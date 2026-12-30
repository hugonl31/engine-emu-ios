#include "game.hpp"
// speak 261
Value f2(Value spot6_7017, Value el2_7018) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7017; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7017; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7019 = (truthy(spot6_7017) ? glue({get(spot6_7017, NM(7), SITE(11)), TX(1), get(spot6_7017, NM(4), SITE(12)), TX(1), get(spot6_7017, NM(8), SITE(13)), TX(1), get(spot6_7017, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7019, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7019);
Value B12_7020 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7021 = ({ const Value t25 = spot6_7017; !truthy(t25) ? t25 : ({ const Value t24 = el2_7018; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7022 = (truthy(spot6_7017) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7021, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7017, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7017, NM(4), SITE(23)))); })), get(spot6_7017, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7021, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7017, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7017, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7017, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7022, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7022);
(void)({ const Value t35 = get(B12_7020, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7017))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7017)) {
(void)({ const Value t39 = ({ const Value t37 = k_7022; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B12_7020}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// X 10388
Value f127(Value a2_7934, Value x_7922, Box* ox_7932, double m3_7920, Value dir_7921) { 
return add(x_7922, Value(((num(add(a2_7934, ox_7932->v)) * m3_7920) * num(dir_7921))));
}
Value w127(const Call& c) { (void)c; const Value x_7922 = c.fn->held_()[0]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7920 = num(c.fn->held_()[2]); const Value dir_7921 = c.fn->held_()[3]; return Value(f127(c[0], x_7922, ox_7932, m3_7920, dir_7921)); }
// churchAt 12470
Value f211(Value world_8694, Value type_8695, Value rows3_8696, Value every_8697, Value z_8698, Value g_8699, Value G16_8700) { Globals& G = *now_; 
double X_8701 = (num(add(g_8699, Value(0.5))) * num(G16_8700)); Value c2_8702 = ({ const Value t2635 = world_8694; ({ const Value t2636[] = {Value(X_8701)}; invoke(t2635, NM(87), SITE(1710), t2636, uint32_t(1)); }); });
if (!equal(get(c2_8702, NM(89), SITE(1711)), type_8695)) {
return null;
}
Value id_8703 = glue({get(world_8694, NM(106), SITE(1712)), TX(115), Value(double(i32(num(get(c2_8702, NM(98), SITE(1713)))) | i32(0.0))), TX(115), type_8695});
Value l_8704 = ({ const Value t2637 = G.made_499; ({ const Value t2638[] = {id_8703}; invoke(t2637, NM(176), SITE(1714), t2638, uint32_t(1)); }); });
if (!truthy(l_8704)) {
{
Value dom_8705 = ({ const Value t2639 = type_8695; ({ const Value t2640[] = {TX(116)}; invoke(t2639, NM(354), SITE(1715), t2640, uint32_t(1)); }); }); Value all6_8706 = ({ const Value t2641 = G.NAMES2_497; ({ const Value t2642[] = {Value(function(w212, "", 1, {type_8695}, 2))}; invoke(t2641, NM(52), SITE(1716), t2642, uint32_t(1)); }); }); double L3_8707 = ({ Value t2643 = get(c2_8702, NM(75), SITE(1717)); (num(t2643) - num(get(c2_8702, NM(98), SITE(1718)))); }); Value n3_8708 = ({ const Value t2644[] = {Value(Jround((L3_8707 / num(every_8697)))), Value(1.0), (truthy(dom_8705) ? Value(5.0) : lengthOf(all6_8706, SITE(1719)))}; call(G.clamp4_220, undefined, t2644, uint32_t(3)); }); Value R3_8711 = f214(({ Arr* t2645 = array(1); spread(t2645, G.RHINE_498); Value{t2645}; }), world_8694, dom_8705, c2_8702); Value o_8712 = f214(({ const Value t2646 = all6_8706; ({ const Value t2647[] = {Value(function(w216, "", 1, {}, 2))}; invoke(t2646, NM(52), SITE(1720), t2647, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702); Value order3_8713 = (!truthy(dom_8705) ? f214(all6_8706, world_8694, dom_8705, c2_8702) : (equal(type_8695, TX(117)) ? listed({element(R3_8711, 0.0), element(o_8712, 0.0), element(R3_8711, 1.0), element(o_8712, 1.0), element(o_8712, 2.0)}) : listed({element(R3_8711, 2.0), element(o_8712, 3.0), element(o_8712, 4.0), element(o_8712, 5.0), element(o_8712, 6.0)})));
(void)(l_8704 = Value(array()));
{ double k_8721 = 0.0;
for (; less(Value(k_8721), n3_8708, 0); (k_8721 = (k_8721 + 1.0))) {
(void)({ const Value t2649 = l_8704; ({ const Value t2650[] = {made(SHAPE(29), {({ Value t2653 = get(c2_8702, NM(98), SITE(1721)); add(t2653, Value(((({ double t2652 = (k_8721 + 0.5); (t2652 + (0.56 * (num(({ double t2651 = (2.0 + (equal(type_8695, TX(118)) ? 4.0 : 0.0)); f213(t2651, Value(k_8721), world_8694, dom_8705, c2_8702); })) - 0.5))); }) * L3_8707) / num(n3_8708)))); }), element(rows3_8696, double(i32(({ Value t2654 = f213(3.0, Value(k_8721), world_8694, dom_8705, c2_8702); (num(t2654) * num(lengthOf(rows3_8696, SITE(1722)))); })) | i32(0.0))), element(order3_8713, k_8721)})}; invoke(t2649, NM(2), SITE(1723), t2650, uint32_t(1)); }); });
} }
if (less(get(G.made_499, NM(177), SITE(1724)), Value(40.0), 1)) {
(void)({ const Value t2655 = G.made_499; invoke(t2655, NM(178), SITE(1725), nullptr, uint32_t(0)); });
}
(void)({ const Value t2656 = G.made_499; ({ const Value t2657[] = {id_8703, l_8704}; invoke(t2656, NM(179), SITE(1726), t2657, uint32_t(2)); }); });
}
}
return ({ const Value t2663 = ({ Value t2659; t2659 = ({ const Value t2662 = ({ const Value t2660 = l_8704; ({ const Value t2661[] = {Value(function(w217, "", 1, {z_8698, G16_8700, g_8699}, 2))}; invoke(t2660, NM(355), SITE(1727), t2661, uint32_t(1)); }); }); if (t2662.none()) goto L2658; get(t2662, NM(56), SITE(1728)); }); L2658: t2659; }); truthy(t2663) ? t2663 : null; });
}
// again3 19293
Value f337(Value what_9709, Value x2_9710, Value put__9539) { 
return ({ const Value t4916 = put__9539; ({ const Value t4917[] = {Value(function(w338, "", 1, {what_9709, x2_9710}, 2))}; invoke(t4916, NM(55), SITE(3069), t4917, uint32_t(1)); }); });
}
// function 19398
Value w358(const Call& c) { (void)c;     Value a2_9771 = c[0]; Value b_9772 = c[1]; 
return Value(({ Value t4955 = get(a2_9771, NM(7), SITE(3095)); (num(t4955) - num(get(b_9772, NM(7), SITE(3096)))); }));
}
// room8 19033
double f386(Value c2_9866, Box* REG_9423) { 
Value R3_9867 = element(REG_9423->v, get(c2_9866, NM(89), SITE(3222)));
return (truthy(get(R3_9867, NM(417), SITE(3227))) ? 1000000000.0 : ({ double t5106 = ((num((truthy(get(R3_9867, NM(414), SITE(3225))) ? Value(Jmin(num(get(R3_9867, NM(288), SITE(3223))), 4.5)) : get(R3_9867, NM(288), SITE(3224)))) / 100.0) * 0.7); (t5106 * Jmax(200.0, (num(get(c2_9866, NM(171), SITE(3226))) - 1300.0))); }));
}
// owns 19055
Value f402(Value c2_9894, Value what_9895, Box* owners_9447, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
return ({ const Value t5145 = ({ const Value t5141 = G.MANY3_363; ({ const Value t5142[] = {what_9895}; invoke(t5141, NM(57), SITE(3247), t5142, uint32_t(1)); }); }); truthy(t5145) ? t5145 : Value(({ Value t5144 = ({ Value t5143 = get(c2_9894, NM(356), SITE(3248)); f400(t5143, f392(what_9895), owners_9447, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); }); equal(t5144, get(c2_9894, NM(110), SITE(3249))); })); });
}
// find2 19413
Value f405(Value s2_9898, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
if (truthy(({ const Value t5150 = ({ const Value t5149 = here3_9459->v; !truthy(t5149) ? t5149 : Value(less(s2_9898, get(here3_9459->v, NM(98), SITE(3252)), 3)); }); !truthy(t5150) ? t5150 : Value(less(s2_9898, get(here3_9459->v, NM(75), SITE(3253)), 0)); }))) {
return here3_9459->v;
}
double j_9899 = std::floor((num(s2_9898) / G.J2_662)); Value l_9900 = f368(Value(j_9899), journeys9_9430, JOURNEYS_9424, seed2_9420);
double i_9901 = (num(lengthOf(l_9900, SITE(3254))) - 1.0);
while (((i_9901 > 0.0) && less(get(element(l_9900, i_9901), NM(98), SITE(3255)), s2_9898, 1))) {
(i_9901 = (i_9901 - 1.0));
}
return (here3_9459->v = f404(f373(j_9899, i_9901, N8_9438), chapters_9432, build9_9456));
}
Value w405(const Call& c) { (void)c; Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f405(c[0], here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// peak 24494
Value f508(Value sd_10585, Value n3_10586, Value i_10587, Value R3_10588, Value dx_10589) { Globals& G = *now_; 
double X_10591 = (Jround((({ Value t6638 = ({ Value t6637 = add(i_10587, Value(0.22)); add(t6637, Value((0.56 * num(f509(0.0, sd_10585, n3_10586, i_10587))))); }); (num(t6638) * num(get(R3_10588, NM(303), SITE(4487)))); }) / num(dx_10589))) * num(dx_10589)); Value kind3_10592 = ((!truthy(get(R3_10588, NM(15), SITE(4490))) && less(f509(6.0, sd_10585, n3_10586, i_10587), Value(0.07), 0)) ? TX(314) : ((!truthy(get(R3_10588, NM(15), SITE(4489))) && less(f509(6.0, sd_10585, n3_10586, i_10587), Value(0.17), 0)) ? TX(315) : (truthy(({ const Value t6639 = get(R3_10588, NM(15), SITE(4488)); !truthy(t6639) ? t6639 : Value(less(f509(6.0, sd_10585, n3_10586, i_10587), Value(0.5), 0)); })) ? TX(316) : TX(2))));
return made(SHAPE(83), {Value(X_10591), ({ Value t6641 = ({ const Value t6640[] = {get(R3_10588, NM(450), SITE(4491)), get(R3_10588, NM(428), SITE(4492)), Value(Jpow(num(f509(1.0, sd_10585, n3_10586, i_10587)), 1.15))}; call(G.mix3_221, undefined, t6640, uint32_t(3)); }); add(t6641, Value((equal(kind3_10592, TX(315)) ? 260.0 : 0.0))); }), Value(({ double t6644 = ({ Value t6643 = get(R3_10588, NM(303), SITE(4493)); (num(t6643) * num(({ const Value t6642[] = {Value(0.62), Value(1.02), f509(2.0, sd_10585, n3_10586, i_10587)}; call(G.mix3_221, undefined, t6642, uint32_t(3)); }))); }); (t6644 * (equal(kind3_10592, TX(315)) ? 0.8 : 1.0)); })), Value(({ double t6647 = ({ Value t6646 = get(R3_10588, NM(303), SITE(4494)); (num(t6646) * num(({ const Value t6645[] = {Value(0.62), Value(1.02), f509(3.0, sd_10585, n3_10586, i_10587)}; call(G.mix3_221, undefined, t6645, uint32_t(3)); }))); }); (t6647 * (equal(kind3_10592, TX(315)) ? 0.72 : 1.0)); })), (equal(kind3_10592, TX(315)) ? Value(0.72) : (truthy(get(R3_10588, NM(15), SITE(4495))) ? Value(1.5) : ({ const Value t6648[] = {Value(0.82), Value(1.05), f509(4.0, sd_10585, n3_10586, i_10587)}; call(G.mix3_221, undefined, t6648, uint32_t(3)); }))), kind3_10592, i_10587, f509(5.0, sd_10585, n3_10586, i_10587)});
}
// function 25062
Value w524(const Call& c) { (void)c;     Value q2_10859 = c[0]; 
return q2_10859;
}
// fill 27920
Value w709(const Call& c) { (void)c;   Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_11624 = c[0]; 
(void)({ const Value t10551 = col_11624; set(c2_11605->v, NM(25), t10551, SITE(6807)); t10551; });
(void)({ const Value t10552 = c2_11605->v; invoke(t10552, NM(161), SITE(6808), nullptr, uint32_t(0)); });
return undefined;
}
// function 31406
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12850 = c[0]; 
Value o_12851 = ({ const Value t13887 = S37_12850; ({ const Value t13888[] = {({ Obj* t13889 = object(3); copyInto(t13889, ({ const Value t13890 = S37_12850; ({ const Value t13891[] = {TX(671)}; invoke(t13890, NM(909), SITE(8812), t13891, uint32_t(1)); }); })); t13889->put(NM(143), Value(2.0)); t13889->put(NM(144), TX(922)); Value{t13889}; }), ({ const Value t13892 = S37_12850; ({ const Value t13893[] = {TX(12), TX(9)}; invoke(t13892, NM(919), SITE(8813), t13893, uint32_t(2)); }); })}; invoke(t13887, NM(920), SITE(8814), t13888, uint32_t(2)); }); }); Value d_12852 = ({ const Value t13894 = S37_12850; ({ const Value t13895[] = {TX(695), o_12851}; invoke(t13894, NM(921), SITE(8815), t13895, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13896 = o_12851; ({ const Value t13897[] = {get(S37_12850, NM(7), SITE(8816)), get(S37_12850, NM(108), SITE(8817)), made(SHAPE(181), {Value(0.8)})}; invoke(t13896, NM(918), SITE(8818), t13897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13898[] = {S37_12850, d_12852, Value(2.0)}; call(G.sniff_6067, undefined, t13898, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13899[] = {S37_12850, d_12852, Value(true)}; call(G.pee_6068, undefined, t13899, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13900 = o_12851; ({ const Value t13901[] = {TX(789), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t13900, NM(922), SITE(8819), t13901, uint32_t(3)); }); })});
Value big3_12853 = ({ const Value t13902 = S37_12850; ({ const Value t13903[] = {TX(684), TX(9)}; invoke(t13902, NM(920), SITE(8820), t13903, uint32_t(2)); }); }); Value e_12854 = ({ const Value t13904 = S37_12850; ({ const Value t13905[] = {({ const Value t13906[] = {S37_12850}; call(G.breed_1128, undefined, t13906, uint32_t(1)); }), big3_12853}; invoke(t13904, NM(921), SITE(8821), t13905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13907 = big3_12853; ({ const Value t13908[] = {add(get(S37_12850, NM(7), SITE(8822)), Value(2.2)), get(S37_12850, NM(108), SITE(8823))}; invoke(t13907, NM(918), SITE(8824), t13908, uint32_t(2)); }); })});
(void)({ const Value t13909[] = {S37_12850, d_12852, Value((-14.0))}; call(G.bark_1129, undefined, t13909, uint32_t(3)); });
(void)({ const bool t13910 = true; set(d_12852, NM(923), Value(t13910), SITE(8825)); t13910; });
{ double i_12855 = 0.0;
for (; (i_12855 < 3.0); (i_12855 = (i_12855 + 1.0))) {
{
(void)(co_await Each{({ const Value t13912 = d_12852; ({ const Value t13913[] = {add(get(S37_12850, NM(7), SITE(8826)), Value(0.9)), Value((num(get(S37_12850, NM(108), SITE(8827))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t13912, NM(918), SITE(8828), t13913, uint32_t(3)); }); })});
(void)({ const Value t13914[] = {S37_12850, d_12852, Value((-16.0))}; call(G.bark_1129, undefined, t13914, uint32_t(3)); });
(void)(co_await Each{({ const Value t13915 = d_12852; ({ const Value t13916[] = {add(get(S37_12850, NM(7), SITE(8829)), Value(0.5)), Value((num(get(S37_12850, NM(108), SITE(8830))) - 0.1))}; invoke(t13915, NM(918), SITE(8831), t13916, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13917 = S37_12850; ({ const Value t13918[] = {({ const Value t13919 = big3_12853; ({ const Value t13920[] = {TX(792), Value(2.0)}; invoke(t13919, NM(922), SITE(8832), t13920, uint32_t(2)); }); }), ({ const Value t13921 = o_12851; ({ const Value t13922[] = {TX(923), Value(2.0)}; invoke(t13921, NM(922), SITE(8833), t13922, uint32_t(2)); }); })}; invoke(t13917, NM(270), SITE(8834), t13918, uint32_t(2)); }); })});
(void)({ const bool t13923 = false; set(d_12852, NM(923), Value(t13923), SITE(8835)); t13923; });
(void)({ const Value t13924 = S37_12850; ({ const Value t13925[] = {({ const Value t13926 = big3_12853; ({ const Value t13927[] = {Value(1.0)}; invoke(t13926, NM(924), SITE(8836), t13927, uint32_t(1)); }); })}; invoke(t13924, NM(317), SITE(8837), t13925, uint32_t(1)); }); });
(void)({ e_12854; undefined; });
(void)(co_await Each{({ const Value t13928 = o_12851; ({ const Value t13929[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t13928, NM(924), SITE(8838), t13929, uint32_t(2)); }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32286
Value w1046(const Call& c) { (void)c;   const Value S37_13156 = c.fn->held_()[0];  Value a2_13162 = c[0]; Value i_13163 = c[1]; 
return ({ const Value t15825 = a2_13162; ({ const Value t15826[] = {Value(({ Value t15827 = add(get(S37_13156, NM(7), SITE(10140)), Value(1.2)); (num(t15827) - (num(i_13163) * 0.8)); })), get(S37_13156, NM(108), SITE(10141))}; invoke(t15825, NM(918), SITE(10142), t15826, uint32_t(2)); }); });
}
// police 32586
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13261 = c[0]; Value x_13262 = c[1]; Value t16449 = c[2]; if (t16449.undef()) t16449 = Value(false); Value loud_13263 = t16449; 
double s2_13264 = (truthy(loud_13263) ? ({ ({ const Value t16450 = S37_13261; ({ const Value t16451[] = {TX(737), Value((-8.0)), made(SHAPE(197), {Value((num(element(get(S37_13261, NM(322), SITE(10546)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t16450, NM(902), SITE(10547), t16451, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13264; undefined; });
Value v_13265 = (co_await Each{({ const Value t16452 = S37_13261; ({ const Value t16453[] = {made(SHAPE(214), {TX(932), ({ const Value t16455 = ({ Value t16454 = G.COPS_1098; element(t16454, get(get(S37_13261, NM(939), SITE(10548)), NM(78), SITE(10549))); }); truthy(t16455) ? t16455 : TX(310); }), x_13262, loud_13263})}; invoke(t16452, NM(930), SITE(10550), t16453, uint32_t(1)); }); })});
if (!truthy(v_13265)) {
co_return null;
}
(void)({ const Value t16458 = ({ const Value t16457 = loud_13263; !truthy(t16457) ? t16457 : ({ const Value t16456[] = {S37_13261, TX(1062), v_13265, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t16456, uint32_t(4)); }); }); set(v_13265, NM(72), t16458, SITE(10551)); t16458; });
co_return v_13265;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33060
Value w1156(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13405 = c.fn->held_()[0];  Value a2_13416 = c[0]; Value i_13417 = c[1]; 
return ({ const Value t17707 = a2_13416; ({ const Value t17708[] = {Value(({ double t17709 = (num(D9_13405) - 2.4); (t17709 - (num(i_13417) * 0.7)); })), get(G.Z_1125, NM(111), SITE(11371))}; invoke(t17707, NM(918), SITE(11372), t17708, uint32_t(2)); }); });
}
// function 33770
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13566 = c[0]; 
Value a2_13567 = ({ const Value t18998 = S37_13566; ({ const Value t18999[] = {({ Obj* t19000 = object(6); copyInto(t19000, ({ const Value t19001 = S37_13566; ({ const Value t19002[] = {TX(672)}; invoke(t19001, NM(909), SITE(12314), t19002, uint32_t(1)); }); })); t19000->put(NM(130), TX(1161)); t19000->put(NM(131), TX(1161)); t19000->put(NM(140), Value(0.0)); t19000->put(NM(141), Value(0.0)); t19000->put(NM(143), Value(0.0)); Value{t19000}; }), TX(12)}; invoke(t18998, NM(920), SITE(12315), t18999, uint32_t(2)); }); }); Value c2_13568 = listed({({ const Value t19003 = S37_13566; ({ const Value t19004[] = {({ const Value t19005 = S37_13566; invoke(t19005, NM(953), SITE(12316), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19003, NM(920), SITE(12317), t19004, uint32_t(2)); }); }), ({ const Value t19006 = S37_13566; ({ const Value t19007[] = {({ const Value t19008 = S37_13566; invoke(t19008, NM(953), SITE(12318), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19006, NM(920), SITE(12319), t19007, uint32_t(2)); }); })});
(void)({ const Value t19009 = element(c2_13568, 0.0); const Value t19011 = get(t19009, NM(7), SITE(12320)); const double t19012 = (num(t19011) - 5.0); set(t19009, NM(7), Value(t19012), SITE(12321)); t19012; });
(void)({ const Value t19013 = element(c2_13568, 1.0); const Value t19015 = get(t19013, NM(7), SITE(12322)); const double t19016 = (num(t19015) - 7.0); set(t19013, NM(7), Value(t19016), SITE(12323)); t19016; });
(void)({ const Value t19017 = S37_13566; ({ const Value t19018[] = {TX(1053), Value((-8.0)), element(c2_13568, 0.0)}; invoke(t19017, NM(902), SITE(12324), t19018, uint32_t(3)); }); });
(void)({ const Value t19019 = S37_13566; ({ const Value t19020[] = {TX(1162), Value((-12.0)), a2_13567}; invoke(t19019, NM(902), SITE(12325), t19020, uint32_t(3)); }); });
Value hide_13569 = ({ const Value t19021 = S37_13566; ({ const Value t19022[] = {Value(0.5)}; invoke(t19021, NM(221), SITE(12326), t19022, uint32_t(1)); }); });
(void)({ const Value t19023 = S37_13566; ({ const Value t19024[] = {({ const Value t19025 = S37_13566; ({ Arr* t19026 = array(1); spread(t19026, ({ const Value t19027 = c2_13568; ({ const Value t19028[] = {Value(function(w1232, "", 2, {S37_13566}, 2))}; invoke(t19027, NM(16), SITE(12327), t19028, uint32_t(1)); }); })); const Value t19026r = invoke(t19025, NM(270), SITE(12328), t19026->a, uint32_t(t19026->n)); keep(t19026); t19026r; }); })}; invoke(t19023, NM(317), SITE(12329), t19024, uint32_t(1)); }); });
if (truthy(hide_13569)) {
{
(void)(co_await Each{({ const Value t19029 = a2_13567; ({ const Value t19030[] = {Value((num(get(S37_13566, NM(7), SITE(12330))) - 1.0)), get(S37_13566, NM(108), SITE(12331)), made(SHAPE(181), {Value(4.6)})}; invoke(t19029, NM(918), SITE(12332), t19030, uint32_t(3)); }); })});
Value b_13572 = ({ const Value t19031 = S37_13566; ({ const Value t19032[] = {TX(930), Value((num(get(S37_13566, NM(7), SITE(12333))) - 0.4)), Value((num(get(S37_13566, NM(108), SITE(12334))) - 0.1))}; invoke(t19031, NM(927), SITE(12335), t19032, uint32_t(3)); }); });
(void)({ const bool t19033 = true; set(a2_13567, NM(952), Value(t19033), SITE(12336)); t19033; });
(void)(co_await Each{({ const Value t19034 = S37_13566; ({ const Value t19035[] = {Value(4.5)}; invoke(t19034, NM(856), SITE(12337), t19035, uint32_t(1)); }); })});
(void)({ const Value t19036 = c2_13568; ({ const Value t19037[] = {Value(function(w1233, "", 2, {}, 2))}; invoke(t19036, NM(21), SITE(12338), t19037, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19038 = S37_13566; ({ Arr* t19039 = array(1); spread(t19039, ({ const Value t19040 = c2_13568; ({ const Value t19041[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19040, NM(16), SITE(12339), t19041, uint32_t(1)); }); })); const Value t19039r = invoke(t19038, NM(270), SITE(12340), t19039->a, uint32_t(t19039->n)); keep(t19039); t19039r; }); })});
(void)({ const Value t19042 = S37_13566; ({ const Value t19043[] = {TX(1016), Value((-10.0)), b_13572}; invoke(t19042, NM(902), SITE(12341), t19043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19044 = S37_13566; ({ const Value t19045[] = {Value(1.4)}; invoke(t19044, NM(856), SITE(12342), t19045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19046 = S37_13566; ({ Arr* t19047 = array(1); spread(t19047, ({ const Value t19048 = c2_13568; ({ const Value t19049[] = {Value(function(w1235, "", 2, {b_13572, S37_13566}, 2))}; invoke(t19048, NM(16), SITE(12343), t19049, uint32_t(1)); }); })); const Value t19047r = invoke(t19046, NM(270), SITE(12344), t19047->a, uint32_t(t19047->n)); keep(t19047); t19047r; }); })});
(void)({ const bool t19050 = false; set(a2_13567, NM(952), Value(t19050), SITE(12345)); t19050; });
(void)({ const bool t19051 = true; set(b_13572, NM(928), Value(t19051), SITE(12346)); t19051; });
(void)({ const Value t19053 = ({ const Value t19052 = TX(790); set(a2_13567, NM(113), t19052, SITE(12347)); t19052; }); set(a2_13567, NM(458), t19053, SITE(12348)); t19053; });
(void)(co_await Each{({ const Value t19054 = S37_13566; ({ const Value t19055[] = {Value(1.6)}; invoke(t19054, NM(856), SITE(12349), t19055, uint32_t(1)); }); })});
(void)({ const double t19056 = 0.0; set(a2_13567, NM(458), Value(t19056), SITE(12350)); t19056; });
(void)(co_await Each{({ const Value t19057[] = {S37_13566, element(c2_13568, 0.0), a2_13567}; call(G.cuff_6058, undefined, t19057, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19058 = S37_13566; ({ const Value t19059[] = {({ const Value t19060 = a2_13567; ({ const Value t19061[] = {Value((-1.0)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t19060, NM(924), SITE(12351), t19061, uint32_t(2)); }); }), ({ const Value t19062 = element(c2_13568, 0.0); ({ const Value t19063[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19062, NM(924), SITE(12352), t19063, uint32_t(2)); }); }), ({ const Value t19064 = element(c2_13568, 1.0); ({ const Value t19065[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19064, NM(924), SITE(12353), t19065, uint32_t(2)); }); })}; invoke(t19058, NM(270), SITE(12354), t19059, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19066 = S37_13566; ({ const Value t19067[] = {({ const Value t19068 = a2_13567; ({ const Value t19069[] = {Value(1.0), made(SHAPE(181), {Value(4.6)})}; invoke(t19068, NM(924), SITE(12355), t19069, uint32_t(2)); }); })}; invoke(t19066, NM(317), SITE(12356), t19067, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19070 = S37_13566; ({ const Value t19071[] = {Value(4.0)}; invoke(t19070, NM(856), SITE(12357), t19071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19072 = element(c2_13568, 1.0); ({ const Value t19073[] = {TX(1040), Value(4.0)}; invoke(t19072, NM(922), SITE(12358), t19073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19074 = element(c2_13568, 0.0); ({ const Value t19075[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t19074, NM(922), SITE(12359), t19075, uint32_t(3)); }); })});
(void)({ const Value t19076 = S37_13566; ({ const Value t19077[] = {TX(1067), Value((-14.0)), element(c2_13568, 0.0)}; invoke(t19076, NM(902), SITE(12360), t19077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19078 = S37_13566; ({ Arr* t19079 = array(1); spread(t19079, ({ const Value t19080 = c2_13568; ({ const Value t19081[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19080, NM(16), SITE(12361), t19081, uint32_t(1)); }); })); const Value t19079r = invoke(t19078, NM(270), SITE(12362), t19079->a, uint32_t(t19079->n)); keep(t19079); t19079r; }); })});
}
}
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34080
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13662 = c[0]; 
Value a2_13663 = ({ const Value t19544 = S37_13662; ({ const Value t19545[] = {({ const Value t19546 = S37_13662; ({ const Value t19547[] = {TX(672), TX(912), TX(689)}; invoke(t19546, NM(919), SITE(12633), t19547, uint32_t(3)); }); }), ({ const Value t19548 = S37_13662; ({ const Value t19549[] = {TX(12), TX(9)}; invoke(t19548, NM(919), SITE(12634), t19549, uint32_t(2)); }); })}; invoke(t19544, NM(920), SITE(12635), t19545, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19550 = a2_13663; ({ const Value t19551[] = {Value((num(get(G.WC_1083, NM(861), SITE(12636))) - 0.5)), get(G.Z_1125, NM(341), SITE(12637)), made(SHAPE(191), {Value(true)})}; invoke(t19550, NM(918), SITE(12638), t19551, uint32_t(3)); }); })});
{ double i_13665 = 0.0;
for (; (i_13665 < 3.0); (i_13665 = (i_13665 + 1.0))) {
{
(void)({ const double t19553 = 1.0; set(a2_13663, NM(114), Value(t19553), SITE(12639)); t19553; });
(void)({ const Value t19554 = S37_13662; ({ const Value t19555[] = {TX(1210), Value((-22.0)), a2_13663}; invoke(t19554, NM(902), SITE(12640), t19555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19556 = a2_13663; ({ const Value t19557[] = {TX(1148), Value(0.9)}; invoke(t19556, NM(922), SITE(12641), t19557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19558 = a2_13663; ({ const Value t19559[] = {TX(708), ({ const Value t19560 = S37_13662; ({ const Value t19561[] = {Value(2.0), Value(4.0)}; invoke(t19560, NM(115), SITE(12642), t19561, uint32_t(2)); }); })}; invoke(t19558, NM(922), SITE(12643), t19559, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19562 = a2_13663; ({ const Value t19563[] = {TX(1053), Value((-20.0))}; invoke(t19562, NM(967), SITE(12644), t19563, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19564 = a2_13663; ({ const Value t19565[] = {TX(923), Value(2.4)}; invoke(t19564, NM(922), SITE(12645), t19565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19566 = a2_13663; ({ const Value t19567[] = {Value(16.5), get(G.Z_1125, NM(533), SITE(12646)), made(SHAPE(191), {Value(true)})}; invoke(t19566, NM(918), SITE(12647), t19567, uint32_t(3)); }); })});
(void)({ const Value t19568 = S37_13662; ({ const Value t19569[] = {TX(1204), Value((-27.0)), a2_13663}; invoke(t19568, NM(902), SITE(12648), t19569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19570 = a2_13663; ({ const Value t19571[] = {TX(1206), Value(8.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19570, NM(922), SITE(12649), t19571, uint32_t(3)); }); })});
Value o_13664 = ({ const Value t19572 = S37_13662; ({ const Value t19573[] = {TX(671), get(G.WC_1083, NM(861), SITE(12650)), get(G.Z_1125, NM(341), SITE(12651))}; invoke(t19572, NM(448), SITE(12652), t19573, uint32_t(3)); }); });
(void)({ const double t19574 = 1.0; set(o_13664, NM(114), Value(t19574), SITE(12653)); t19574; });
(void)({ const Value t19575 = S37_13662; ({ const Value t19576[] = {TX(1127), Value((-24.0)), o_13664}; invoke(t19575, NM(902), SITE(12654), t19576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19577 = o_13664; ({ const Value t19578[] = {TX(762), Value(2.0)}; invoke(t19577, NM(922), SITE(12655), t19578, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19579 = o_13664; ({ const Value t19580[] = {TX(792), Value(2.4)}; invoke(t19579, NM(922), SITE(12656), t19580, uint32_t(2)); }); })});
(void)({ const Value t19581 = S37_13662; ({ const Value t19582[] = {({ const Value t19583 = o_13664; ({ const Value t19584[] = {Value((-1.0))}; invoke(t19583, NM(924), SITE(12657), t19584, uint32_t(1)); }); })}; invoke(t19581, NM(317), SITE(12658), t19582, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19585 = a2_13663; ({ const Value t19586[] = {TX(926), Value(2.0)}; invoke(t19585, NM(922), SITE(12659), t19586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19587 = a2_13663; ({ const Value t19588[] = {Value(1.0)}; invoke(t19587, NM(924), SITE(12660), t19588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34859
Value w1356(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13933 = c.fn->held_()[0]; const Value at14_13939 = c.fn->held_()[1];  Value a2_13940 = c[0]; Value i_13941 = c[1]; 
return ({ const Value t21336[] = {S37_13933, a2_13940, add(at14_13939, Value(((num(i_13941) - 1.0) * 0.9))), ({ const Value t21337 = S37_13933; ({ const Value t21338[] = {Value(0.3), Value(0.6)}; invoke(t21337, NM(115), SITE(13776), t21338, uint32_t(2)); }); })}; call(G.leap_6065, undefined, t21336, uint32_t(4)); });
}
// function 36639
Value w1437(const Call& c) { (void)c;     Value a2_14201 = c[0]; 
return ({ const Value t22925 = a2_14201; ({ const Value t22926[] = {Value(1.0)}; invoke(t22925, NM(924), SITE(14826), t22926, uint32_t(1)); }); });
}
// function 36684
Value w1448(const Call& c) { (void)c;     Value a2_14230 = c[0]; 
return ({ const Value t23063 = a2_14230; ({ const Value t23064[] = {TX(789), Value(3.0)}; invoke(t23063, NM(922), SITE(14913), t23064, uint32_t(2)); }); });
}
// function 36685
Value w1449(const Call& c) { (void)c;   const Value S37_14224 = c.fn->held_()[0];  Value a2_14231 = c[0]; 
return ({ const Value t23065 = a2_14231; ({ const Value t23066[] = {({ const Value t23067 = S37_14224; ({ const Value t23068[] = {TX(1115), TX(789), TX(1331)}; invoke(t23067, NM(919), SITE(14914), t23068, uint32_t(3)); }); }), Value(7.0)}; invoke(t23065, NM(922), SITE(14915), t23066, uint32_t(2)); }); });
}
// function 45958
Value w1696(const Call& c) { (void)c;     Value t_15946 = c[0]; 
return ({ const Value t27496[] = {element(({ const Value t27497 = t_15946; ({ const Value t27498[] = {TX(1)}; invoke(t27497, NM(20), SITE(18243), t27498, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(18242)), undefined, t27496, uint32_t(1)); });
}
// function 49075
Value w1747(const Call& c) { (void)c;   const Value stop2_16910 = c.fn->held_()[0];   
return ({ const Value t29054 = stop2_16910; invoke(t29054, NM(1217), SITE(19002), nullptr, uint32_t(0)); });
}
// function 50162
Value w1764(const Call& c) { (void)c;   const double top2_16987 = num(c.fn->held_()[0]);  Value p_16992 = c[0]; 
return Value(less(element(p_16992, 1.0), Value((top2_16987 - 0.14)), 1));
}
// function 52295
Value w1788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17120 = c.fn->held_()[0]; const Value A3_17121 = c.fn->held_()[1]; const Value o_17119 = c.fn->held_()[2];  Value p_17122 = c[0]; 
return ({ const Value t29617 = get(G.W2_1582, NM(1278), SITE(19297)); const Value t29618 = element(t29617, element(q2_17120, 0.0)); ({ const Value t29619[] = {p_17122, made(SHAPE(332), {get(A3_17121, NM(532), SITE(19298)), get(A3_17121, NM(534), SITE(19299)), get(element(get(A3_17121, NM(583), SITE(19300)), 0.0), NM(126), SITE(19301))}), ({ const Value t29620 = get(o_17119, NM(169), SITE(19302)); truthy(t29620) ? t29620 : Value(0.0); }), Value(0.0), made(SHAPE(333), {Value(!!truthy(get(o_17119, NM(336), SITE(19303)))), ({ const Value t29621 = get(o_17119, NM(122), SITE(19304)); truthy(t29621) ? t29621 : Value(0.0); }), Value(1.0), get(o_17119, NM(1021), SITE(19305)), ({ const Value t29622 = get(o_17119, NM(1279), SITE(19306)); truthy(t29622) ? t29622 : Value(0.0); }), get(o_17119, NM(276), SITE(19307))})}; call(t29618, t29617, t29619, uint32_t(5)); }); });
}
// Yb 52345
double f1802(Value e_17190, Value X_17191, Value q2_17124, double mid5_17150, Value dip2_17149, Value sd_17147) { Globals& G = *now_; 
return ({ double t29939 = ({ double t29936 = ({ double t29935 = (num(e_17190) * 1.35); (t29935 + (0.7 * num(({ const Value t29934[] = {get(q2_17124, NM(110), SITE(19441)), e_17190}; call(G.hash_224, undefined, t29934, uint32_t(2)); })))); }); (t29936 + ((num(X_17191) - mid5_17150) * num(dip2_17149))); }); (t29939 + (0.5 * num(({ const Value t29937[] = {sd_17147, Value(995.0), Value(({ double t29938 = (num(X_17191) / 14.0); (t29938 + (num(e_17190) * 0.3)); }))}; call(G.noise_225, undefined, t29937, uint32_t(3)); })))); });
}
// function 52457
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const double line8_17276 = num(c.fn->held_()[1]); const Value S37_17275 = c.fn->held_()[2];  Value X_17279 = c[0]; Value t_17280 = c[1]; Value i_17281 = c[2]; 
double r_17282 = (0.05 + (0.17 * Jpow(num(({ const Value t29987[] = {sd_17147, Value(1032.0), i_17281}; call(G.hash_224, undefined, t29987, uint32_t(3)); })), 2.2))); double v_17283 = ({ double t29990 = (line8_17276 + (0.5 * num(({ const Value t29988[] = {sd_17147, Value(1010.0), Value((num(X_17279) / 13.0))}; call(G.noise_225, undefined, t29988, uint32_t(3)); })))); (t29990 + ((num(({ const Value t29989[] = {sd_17147, Value(1033.0), i_17281}; call(G.hash_224, undefined, t29989, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_17283 < (num(t_17280) - 0.6))) {
(void)({ const Value t29991 = S37_17275; ({ const Value t29992[] = {listed({X_17279, Value(v_17283), Value(r_17282), i_17281})}; invoke(t29991, NM(2), SITE(19454), t29992, uint32_t(1)); }); });
}
return undefined;
}
// laneSign 53419
Value f1932(Value K_18001, Value e_18002, Value board9_18003, Value txt_18004, Value z_18005) { Globals& G = *now_; 
const Value t31011 = K_18001; needObject(t31011); Value c2_18006 = get(t31011, NM(128), SITE(20200)); Value css12_18007 = get(t31011, NM(233), SITE(20201)); Value mixc16_18008 = get(t31011, NM(234), SITE(20202)); Value L3_18009 = get(t31011, NM(171), SITE(20203)); Value WHITE32_18010 = get(t31011, NM(1023), SITE(20204)); Value PX_18011 = get(t31011, NM(296), SITE(20205)); Value box10_18012 = get(t31011, NM(82), SITE(20206)); Value right_18013 = get(t31011, NM(300), SITE(20207)); bool US2_18014 = equal(get(get(get(K_18001, NM(119), SITE(20208)), NM(78), SITE(20209)), NM(1313), SITE(20210)), TX(1756)); double A3_18015 = ({ Value t31012 = get(e_18002, NM(100), SITE(20211)); Jmax(num(t31012), num(get(e_18002, NM(504), SITE(20212)))); }); bool less2_18016 = ({ Value t31013 = get(e_18002, NM(504), SITE(20213)); less(t31013, get(e_18002, NM(100), SITE(20214)), 0); }); bool miles_18017 = equal(get(get(K_18001, NM(121), SITE(20215)), NM(865), SITE(20216)), TX(659));
for (Walk t31014((less2_18016 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31014.next();) { Value d_18018 = t31014.now();
{
double X_18019 = (num(get(e_18002, NM(77), SITE(20217))) - num(d_18018)); Value x_18020 = ({ const Value t31015[] = {Value(X_18019), z_18005}; call(PX_18011, undefined, t31015, uint32_t(2)); });
if ((less(x_18020, Value((num(get(box10_18012, NM(7), SITE(20218))) - 60.0)), 0) || less(x_18020, add(right_18013, Value(60.0)), 1))) {
continue;
}
Value lum2_18021 = ({ const Value t31016[] = {Value(({ double t31018 = (0.55 + (0.45 * (1.0 - num(get(L3_18009, NM(326), SITE(20219)))))); (t31018 + (0.4 * num(({ const Value t31017 = get(K_18001, NM(1314), SITE(20220)); truthy(t31017) ? t31017 : Value(0.0); })))); }))}; call(G.clamp11_1606, undefined, t31016, uint32_t(1)); }); const Value t31024 = listOf(({ const Value t31019[] = {Value(X_18019), z_18005, Value(1.8), Value((US2_18014 ? 12.0 : 28.0)), Value((US2_18014 ? 12.0 : 34.0)), ({ const Value t31020[] = {(US2_18014 ? ({ const Value t31021[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18021}; call(mixc16_18008, undefined, t31021, uint32_t(3)); }) : ({ const Value t31022[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18021}; call(mixc16_18008, undefined, t31022, uint32_t(3)); }))}; call(css12_18007, undefined, t31020, uint32_t(1)); }), ({ const Value t31023[] = {(US2_18014 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE32_18010), Value(0.85)}; call(css12_18007, undefined, t31023, uint32_t(2)); })}; call(board9_18003, undefined, t31019, uint32_t(7)); })); Value cx_18022 = element(t31024, 0.0); Value cy_18023 = element(t31024, 1.0); Value ink_18024 = ({ const Value t31025[] = {(US2_18014 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE32_18010), Value(0.95)}; call(css12_18007, undefined, t31025, uint32_t(2)); }); double w_18025 = (US2_18014 ? 5.0 : 6.0); double top2_18026 = (num(cy_18023) - (US2_18014 ? 9.0 : 13.0)); Value bot_18027 = add(cy_18023, Value((US2_18014 ? 9.0 : 7.0)));
if (US2_18014) {
{
(void)({ const Value t31026 = c2_18006; invoke(t31026, NM(159), SITE(20221), nullptr, uint32_t(0)); });
for (Walk t31027(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31027.next();) { const Value t31028 = listOf(t31027.now()); Value i_18028 = element(t31028, 0.0); Value j_18029 = element(t31028, 1.0);
(void)({ const Value t31029 = c2_18006; ({ const Value t31030[] = {add(cx_18022, Value((num(i_18028) * 17.5))), add(cy_18023, Value((num(j_18029) * 17.5)))}; invoke(t31029, NM(165), SITE(20222), t31030, uint32_t(2)); }); });
}
(void)({ const Value t31031 = c2_18006; invoke(t31031, NM(164), SITE(20223), nullptr, uint32_t(0)); });
(void)({ const Value t31034 = ({ const Value t31032[] = {({ const Value t31033[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18021}; call(mixc16_18008, undefined, t31033, uint32_t(3)); })}; call(css12_18007, undefined, t31032, uint32_t(1)); }); set(c2_18006, NM(25), t31034, SITE(20224)); t31034; });
(void)({ const Value t31035 = c2_18006; invoke(t31035, NM(161), SITE(20225), nullptr, uint32_t(0)); });
(void)({ const Value t31037 = ({ const Value t31036[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18007, undefined, t31036, uint32_t(2)); }); set(c2_18006, NM(158), t31037, SITE(20226)); t31037; });
(void)({ const double t31038 = 1.0; set(c2_18006, NM(162), Value(t31038), SITE(20227)); t31038; });
(void)({ const Value t31039 = c2_18006; invoke(t31039, NM(163), SITE(20228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31040 = ink_18024; set(c2_18006, NM(158), t31040, SITE(20229)); t31040; });
(void)({ const double t31041 = 1.7; set(c2_18006, NM(162), Value(t31041), SITE(20230)); t31041; });
(void)({ const Value t31042 = c2_18006; invoke(t31042, NM(159), SITE(20231), nullptr, uint32_t(0)); });
{ double l_18030 = 0.0;
for (; (l_18030 < A3_18015); (l_18030 = (l_18030 + 1.0))) {
{
Value x02_18031 = add(cx_18022, Value(((l_18030 - ((A3_18015 - 1.0) / 2.0)) * w_18025))); bool gone2_18032 = (l_18030 == 0.0);
if (!gone2_18032) {
{
(void)({ const Value t31044 = c2_18006; ({ const Value t31045[] = {x02_18031, bot_18027}; invoke(t31044, NM(166), SITE(20232), t31045, uint32_t(2)); }); });
(void)({ const Value t31046 = c2_18006; ({ const Value t31047[] = {x02_18031, Value(top2_18026)}; invoke(t31046, NM(165), SITE(20233), t31047, uint32_t(2)); }); });
(void)({ const Value t31048 = c2_18006; ({ const Value t31049[] = {Value((num(x02_18031) - 2.0)), Value((top2_18026 + 3.0))}; invoke(t31048, NM(166), SITE(20234), t31049, uint32_t(2)); }); });
(void)({ const Value t31050 = c2_18006; ({ const Value t31051[] = {x02_18031, Value(top2_18026)}; invoke(t31050, NM(165), SITE(20235), t31051, uint32_t(2)); }); });
(void)({ const Value t31052 = c2_18006; ({ const Value t31053[] = {add(x02_18031, Value(2.0)), Value((top2_18026 + 3.0))}; invoke(t31052, NM(165), SITE(20236), t31053, uint32_t(2)); }); });
}
} else {
if (less2_18016) {
{
(void)({ const Value t31054 = c2_18006; ({ const Value t31055[] = {x02_18031, bot_18027}; invoke(t31054, NM(166), SITE(20237), t31055, uint32_t(2)); }); });
(void)({ const Value t31056 = c2_18006; ({ const Value t31057[] = {x02_18031, cy_18023}; invoke(t31056, NM(165), SITE(20238), t31057, uint32_t(2)); }); });
(void)({ const Value t31058 = c2_18006; ({ const Value t31059[] = {add(x02_18031, Value((w_18025 * 0.8))), Value((num(cy_18023) - 4.0))}; invoke(t31058, NM(165), SITE(20239), t31059, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t31060 = c2_18006; ({ const Value t31061[] = {add(x02_18031, Value((w_18025 * 0.8))), Value((num(bot_18027) - 3.0))}; invoke(t31060, NM(166), SITE(20240), t31061, uint32_t(2)); }); });
(void)({ const Value t31062 = c2_18006; ({ const Value t31063[] = {x02_18031, cy_18023}; invoke(t31062, NM(165), SITE(20241), t31063, uint32_t(2)); }); });
(void)({ const Value t31064 = c2_18006; ({ const Value t31065[] = {x02_18031, Value(top2_18026)}; invoke(t31064, NM(165), SITE(20242), t31065, uint32_t(2)); }); });
(void)({ const Value t31066 = c2_18006; ({ const Value t31067[] = {Value((num(x02_18031) - 2.0)), Value((top2_18026 + 3.0))}; invoke(t31066, NM(166), SITE(20243), t31067, uint32_t(2)); }); });
(void)({ const Value t31068 = c2_18006; ({ const Value t31069[] = {x02_18031, Value(top2_18026)}; invoke(t31068, NM(165), SITE(20244), t31069, uint32_t(2)); }); });
(void)({ const Value t31070 = c2_18006; ({ const Value t31071[] = {add(x02_18031, Value(2.0)), Value((top2_18026 + 3.0))}; invoke(t31070, NM(165), SITE(20245), t31071, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t31072 = c2_18006; invoke(t31072, NM(163), SITE(20246), nullptr, uint32_t(0)); });
if (!US2_18014) {
(void)({ const Value t31073[] = {(less2_18016 ? (miles_18017 ? (equal(d_18018, Value(400.0)) ? TX(1757) : TX(1758)) : add(d_18018, TX(1759))) : TX(2)), cx_18022, add(cy_18023, Value(14.4)), ({ const Value t31074[] = {WHITE32_18010, Value(0.95)}; call(css12_18007, undefined, t31074, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18004, undefined, t31073, uint32_t(6)); });
}
(void)({ const double t31075 = 1.0; set(c2_18006, NM(45), Value(t31075), SITE(20247)); t31075; });
}
}
return undefined;
}
// tan 55267
double f1977(Value X_18837, Value box10_18568, Box* w_18572, Box* f3_18588) { 
return (({ double t33529 = (num(X_18837) - num(get(box10_18568, NM(7), SITE(21689)))); (t33529 - (num(w_18572->v) / 2.0)); }) / num(f3_18588->v));
}
Value w1977(const Call& c) { (void)c; const Value box10_18568 = c.fn->held_()[0]; Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1977(c[0], box10_18568, w_18572, f3_18588)); }
// tarOf 55913
Value f1998(Box* frost_18656, Box* L3_18624, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
return ({ const Value t33948[] = {f2232(({ const Value t33949 = L3_18624->v; ({ const Value t33950[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33949, NM(267), SITE(21944), t33950, uint32_t(1)); }); }), Value(0.3), snowy7_18655, white2_18618), get(L3_18624->v, NM(48), SITE(21945)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18624->v, NM(326), SITE(21946)))))))}; call(G.mixc2_1626, undefined, t33948, uint32_t(3)); });
}
// pt 57279
Value f2094(double u_19822, double w__19823, Value x_19775, double K_19818, double S37_19817, double m3_19770, Value y_19776) { 
return listed({add(x_19775, Value((((u_19822 * K_19818) - (w__19823 * S37_19817)) * m3_19770))), Value((num(y_19776) - (((4.0 + (u_19822 * S37_19817)) + (w__19823 * K_19818)) * m3_19770)))});
}
// sign4 58218
Value f2163(Value i_20280, Value hot4_20281, Value world_18569, Box* f3_18588, Box* dz_18580, Box* PX_18603, Value box10_18568, Box* right_18602, Box* L3_18624, Box* c2_18567, Box* near13_18709, Box* board9_18802, Value st4_18570, Box* PY_18604, Box* line8_18662, Box* pale2_18661, Box* smear_18667, Box* RG_18581, Box* land_18585, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
bool US2_20282 = equal(get(get(world_18569, NM(78), SITE(23875)), NM(1313), SITE(23876)), TX(1756));
Value z_20283 = f2261(get(i_20280, NM(77), SITE(23877)), world_18569, land_18585); double K_20284 = (num(f3_18588->v) / num(add(z_20283, dz_18580->v)));
if (equal(get(i_20280, NM(56), SITE(23878)), TX(40))) {
for (Walk t37371(({ const Value t37372[] = {get(world_18569, NM(78), SITE(23879))}; call(G.boardsOf_676, undefined, t37372, uint32_t(1)); })); t37371.next();) { Value d_20299 = t37371.now();
{
Box* X_20300 = box(Value((({ Value t37373 = get(i_20280, NM(77), SITE(23880)); (num(t37373) - num(get(G.STOP_672, NM(100), SITE(23881)))); }) - num(d_20299))));
if (truthy(({ const Value t37374 = near13_18709->v; ({ const Value t37375[] = {Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(X_20300), 0)}, 2))}; invoke(t37374, NM(55), SITE(23882), t37375, uint32_t(1)); }); }))) {
(void)(X_20300->v = Value((num(X_20300->v) - 26.0)));
}
if (!f2164(X_20300->v, MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
continue;
}
Value a2_20301 = f2165(X_20300->v, L3_18624, hot4_20281); bool last4_20302 = (equal(d_20299, Value(300.0)) && !truthy(({ const Value t37376[] = {get(world_18569, NM(78), SITE(23883))}; call(G.countsDown_675, undefined, t37376, uint32_t(1)); }))); double W8_20303 = (less(d_20299, Value(300.0), 1) ? 44.0 : (last4_20302 ? (US2_20282 ? 58.0 : 34.0) : 13.0)); const Value t37382 = listOf(({ Value t37380 = X_20300->v; Value t37381 = ({ const Value t37377[] = {({ const Value t37378[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_20301}; call(G.mixc2_1626, undefined, t37378, uint32_t(3)); })}; call(G.css2_1625, undefined, t37377, uint32_t(1)); }); f2161(t37380, z_20283, Value(1.5), Value(W8_20303), Value(((last4_20302 && US2_20282) ? 26.0 : 17.0)), t37381, ({ const Value t37379[] = {G.WHITE8_1699, Value((0.8 * num(a2_20301)))}; call(G.css2_1625, undefined, t37379, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20304 = element(t37382, 0.0); Value y_20305 = element(t37382, 1.0);
if (less(d_20299, Value(300.0), 1)) {
{
(void)f2170((num(x_20304) - 15.0), y_20305, a2_20301, c2_18567);
(void)({ Value t37384 = (equal(get(st4_18570, NM(865), SITE(23884)), TX(659)) ? add((equal(d_20299, Value(2000.0)) ? TX(1831) : TX(1832)), TX(1833)) : add(Value((num(d_20299) / 1000.0)), TX(1834))); Value t37385 = add(x_20304, Value(7.0)); Value t37386 = add(y_20305, Value(4.0)); f2166(t37384, t37385, t37386, ({ const Value t37383[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37383, uint32_t(2)); }), 10.5, MISSING, c2_18567); });
}
} else {
if (last4_20302) {
{
double h5_20307 = (US2_20282 ? (-5.0) : 0.0); Value q2_20308 = add(x_20304, Value((US2_20282 ? 10.0 : 7.0)));
(void)({ double t37387 = (US2_20282 ? (num(x_20304) - 9.0) : (num(x_20304) - 8.0)); f2170(t37387, add(y_20305, Value(h5_20307)), a2_20301, c2_18567); });
(void)({ Value t37390 = c2_18567->v; ({ const Value t37389 = ({ const Value t37388[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37388, uint32_t(2)); }); set(t37390, NM(158), t37389, SITE(23885)); t37389; }); });
(void)({ const double t37391 = 1.8; set(c2_18567->v, NM(162), Value(t37391), SITE(23886)); t37391; });
(void)({ const Value t37392 = c2_18567->v; invoke(t37392, NM(159), SITE(23887), nullptr, uint32_t(0)); });
(void)({ const Value t37393 = c2_18567->v; ({ const Value t37394[] = {Value((num(q2_20308) - 4.0)), add(add(y_20305, Value(h5_20307)), Value(4.0))}; invoke(t37393, NM(166), SITE(23888), t37394, uint32_t(2)); }); });
(void)({ const Value t37395 = c2_18567->v; ({ const Value t37396[] = {add(q2_20308, Value(4.0)), Value((num(add(y_20305, Value(h5_20307))) - 4.0))}; invoke(t37395, NM(165), SITE(23889), t37396, uint32_t(2)); }); });
(void)({ const Value t37397 = c2_18567->v; ({ const Value t37398[] = {Value((num(q2_20308) - 1.5)), Value((num(add(y_20305, Value(h5_20307))) - 4.0))}; invoke(t37397, NM(166), SITE(23890), t37398, uint32_t(2)); }); });
(void)({ const Value t37399 = c2_18567->v; ({ const Value t37400[] = {add(q2_20308, Value(4.0)), Value((num(add(y_20305, Value(h5_20307))) - 4.0))}; invoke(t37399, NM(165), SITE(23891), t37400, uint32_t(2)); }); });
(void)({ const Value t37401 = c2_18567->v; ({ const Value t37402[] = {add(q2_20308, Value(4.0)), add(add(y_20305, Value(h5_20307)), Value(1.5))}; invoke(t37401, NM(165), SITE(23892), t37402, uint32_t(2)); }); });
(void)({ const Value t37403 = c2_18567->v; invoke(t37403, NM(163), SITE(23893), nullptr, uint32_t(0)); });
if (US2_20282) {
(void)({ Value t37405 = add(y_20305, Value(9.5)); f2166(TX(1835), x_20304, t37405, ({ const Value t37404[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37404, uint32_t(2)); }), 9.5, MISSING, c2_18567); });
}
}
} else {
{
(void)({ Value t37408 = c2_18567->v; ({ const Value t37407 = ({ const Value t37406[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37406, uint32_t(2)); }); set(t37408, NM(158), t37407, SITE(23894)); t37407; }); });
(void)({ const double t37409 = 1.5; set(c2_18567->v, NM(162), Value(t37409), SITE(23895)); t37409; });
(void)({ const Value t37410 = c2_18567->v; invoke(t37410, NM(159), SITE(23896), nullptr, uint32_t(0)); });
{ double e_20309 = 0.0;
for (; ({ double t37412 = e_20309; (t37412 < (num(d_20299) / 100.0)); }); (e_20309 = (e_20309 + 1.0))) {
{
(void)({ const Value t37413 = c2_18567->v; ({ const Value t37414[] = {Value((num(x_20304) - 3.5)), Value(({ Value t37415 = add(y_20305, Value(5.0)); (num(t37415) - (e_20309 * 4.4)); }))}; invoke(t37413, NM(166), SITE(23897), t37414, uint32_t(2)); }); });
(void)({ const Value t37416 = c2_18567->v; ({ const Value t37417[] = {add(x_20304, Value(3.5)), Value(({ Value t37418 = add(y_20305, Value(2.0)); (num(t37418) - (e_20309 * 4.4)); }))}; invoke(t37416, NM(165), SITE(23898), t37417, uint32_t(2)); }); });
}
} }
(void)({ const Value t37419 = c2_18567->v; invoke(t37419, NM(163), SITE(23899), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t37420 = 1.0; set(c2_18567->v, NM(45), Value(t37420), SITE(23900)); t37420; });
}
}
}
if ((equal(get(i_20280, NM(56), SITE(23901)), TX(195)) && US2_20282)) {
{
if (!f2164(get(i_20280, NM(77), SITE(23902)), MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
return undefined;
}
Value a2_20310 = f2165(get(i_20280, NM(77), SITE(23903)), L3_18624, hot4_20281); Value n3_20311 = (equal(get(st4_18570, NM(865), SITE(23906)), TX(659)) ? Value((Jround(((num(get(i_20280, NM(167), SITE(23904))) / 1.609) / 5.0)) * 5.0)) : get(i_20280, NM(167), SITE(23905))); const Value t37424 = listOf(({ Value t37423 = get(i_20280, NM(77), SITE(23907)); f2161(t37423, z_20283, Value(1.9), Value(19.0), Value(24.0), ({ const Value t37421[] = {({ const Value t37422[] = {get(L3_18624->v, NM(78), SITE(23908)), G.WHITE8_1699, Value((0.82 * num(a2_20310)))}; call(G.mixc2_1626, undefined, t37422, uint32_t(3)); })}; call(G.css2_1625, undefined, t37421, uint32_t(1)); }), TX(1836), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20312 = element(t37424, 0.0); Value y_20313 = element(t37424, 1.0);
(void)f2166(TX(1837), x_20312, Value((num(y_20313) - 5.4)), TX(1836), 5.0, 700.0, c2_18567);
(void)f2166(TX(1838), x_20312, Value((num(y_20313) - 0.6)), TX(1836), 5.0, 700.0, c2_18567);
(void)({ Value t37425 = add(y_20313, Value(9.4)); f2166(n3_20311, x_20312, t37425, TX(1836), (less(n3_20311, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_18567); });
(void)({ const double t37426 = 1.0; set(c2_18567->v, NM(45), Value(t37426), SITE(23909)); t37426; });
return undefined;
}
}
if ((equal(get(i_20280, NM(56), SITE(23910)), TX(195)) && f2164(get(i_20280, NM(77), SITE(23911)), MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580))) {
{
Value a2_20314 = f2165(get(i_20280, NM(77), SITE(23912)), L3_18624, hot4_20281); Value x_20315 = f2216(get(i_20280, NM(77), SITE(23913)), z_20283, carX_18598, s2_18590, f3_18588, dz_18580); double y_20316 = f2217(({ const Value t37427 = world_18569; ({ const Value t37428[] = {get(i_20280, NM(77), SITE(23914))}; invoke(t37427, NM(40), SITE(23915), t37428, uint32_t(1)); }); }), z_20283, yh_18600, H0_18597, f3_18588, dz_18580); double yy_20317 = (y_20316 - (2.5 * K_20284)); double R3_20318 = 8.6;
(void)({ Value t37432 = c2_18567->v; ({ const Value t37431 = ({ const Value t37429[] = {({ const Value t37430[] = {line8_18662->v, pale2_18661->v, Value(0.45)}; call(G.mixc2_1626, undefined, t37430, uint32_t(3)); }), Value(0.9)}; call(G.css2_1625, undefined, t37429, uint32_t(2)); }); set(t37432, NM(158), t37431, SITE(23916)); t37431; }); });
(void)({ const double t37433 = Jmax(1.4, (0.07 * K_20284)); set(c2_18567->v, NM(162), Value(t37433), SITE(23917)); t37433; });
(void)({ const Value t37434 = c2_18567->v; invoke(t37434, NM(159), SITE(23918), nullptr, uint32_t(0)); });
(void)({ const Value t37435 = c2_18567->v; ({ const Value t37436[] = {x_20315, Value(y_20316)}; invoke(t37435, NM(166), SITE(23919), t37436, uint32_t(2)); }); });
(void)({ const Value t37437 = c2_18567->v; ({ const Value t37438[] = {x_20315, Value((yy_20317 + R3_20318))}; invoke(t37437, NM(165), SITE(23920), t37438, uint32_t(2)); }); });
(void)({ const Value t37439 = c2_18567->v; invoke(t37439, NM(163), SITE(23921), nullptr, uint32_t(0)); });
(void)({ Value t37442 = c2_18567->v; ({ const double t37441 = (1.0 - (0.5 * num(({ const Value t37440[] = {Value(((num(smear_18667->v) * K_20284) / 30.0))}; call(G.clamp4_220, undefined, t37440, uint32_t(1)); })))); set(t37442, NM(45), Value(t37441), SITE(23922)); t37441; }); });
(void)({ const Value t37443 = c2_18567->v; invoke(t37443, NM(159), SITE(23923), nullptr, uint32_t(0)); });
(void)({ const Value t37444 = c2_18567->v; ({ const Value t37445[] = {x_20315, Value(yy_20317), Value(R3_20318), Value(0.0), Value(G.TAU33_1688)}; invoke(t37444, NM(175), SITE(23924), t37445, uint32_t(5)); }); });
(void)({ Value t37449 = c2_18567->v; ({ const Value t37448 = ({ const Value t37446[] = {({ const Value t37447[] = {get(L3_18624->v, NM(78), SITE(23925)), G.WHITE8_1699, Value((0.82 * num(a2_20314)))}; call(G.mixc2_1626, undefined, t37447, uint32_t(3)); })}; call(G.css2_1625, undefined, t37446, uint32_t(1)); }); set(t37449, NM(25), t37448, SITE(23926)); t37448; }); });
(void)({ const Value t37450 = c2_18567->v; invoke(t37450, NM(161), SITE(23927), nullptr, uint32_t(0)); });
if (truthy(get(i_20280, NM(167), SITE(23928)))) {
{
(void)({ Value t37454 = c2_18567->v; ({ const Value t37453 = ({ const Value t37451[] = {({ const Value t37452[] = {get(L3_18624->v, NM(78), SITE(23929)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_20314}; call(G.mixc2_1626, undefined, t37452, uint32_t(3)); })}; call(G.css2_1625, undefined, t37451, uint32_t(1)); }); set(t37454, NM(158), t37453, SITE(23930)); t37453; }); });
(void)({ const double t37455 = 2.2; set(c2_18567->v, NM(162), Value(t37455), SITE(23931)); t37455; });
(void)({ const Value t37456 = c2_18567->v; invoke(t37456, NM(159), SITE(23932), nullptr, uint32_t(0)); });
(void)({ const Value t37457 = c2_18567->v; ({ const Value t37458[] = {x_20315, Value(yy_20317), Value((R3_20318 - 1.2)), Value(0.0), Value(G.TAU33_1688)}; invoke(t37457, NM(175), SITE(23933), t37458, uint32_t(5)); }); });
(void)({ const Value t37459 = c2_18567->v; invoke(t37459, NM(163), SITE(23934), nullptr, uint32_t(0)); });
(void)({ Value t37460 = (equal(get(st4_18570, NM(865), SITE(23937)), TX(659)) ? Value((Jround(((num(get(i_20280, NM(167), SITE(23935))) / 1.609) / 5.0)) * 5.0)) : get(i_20280, NM(167), SITE(23936))); f2166(t37460, x_20315, Value((yy_20317 + 3.8)), TX(1836), (less(get(i_20280, NM(167), SITE(23938)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_18567); });
}
} else {
{
(void)({ const Value t37461 = TX(333); set(c2_18567->v, NM(158), t37461, SITE(23939)); t37461; });
(void)({ const double t37462 = 1.0; set(c2_18567->v, NM(162), Value(t37462), SITE(23940)); t37462; });
(void)({ const Value t37463 = c2_18567->v; invoke(t37463, NM(159), SITE(23941), nullptr, uint32_t(0)); });
for (Walk t37464(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t37464.next();) { Value q2_20319 = t37464.now();
{
(void)({ const Value t37465 = c2_18567->v; ({ const Value t37466[] = {add(Value((num(x_20315) - 5.0)), q2_20319), Value(((yy_20317 + 5.0) + (num(q2_20319) * 0.5)))}; invoke(t37465, NM(166), SITE(23942), t37466, uint32_t(2)); }); });
(void)({ const Value t37467 = c2_18567->v; ({ const Value t37468[] = {add(add(x_20315, Value(5.0)), q2_20319), Value(((yy_20317 - 5.0) + (num(q2_20319) * 0.5)))}; invoke(t37467, NM(165), SITE(23943), t37468, uint32_t(2)); }); });
}
}
(void)({ const Value t37469 = c2_18567->v; invoke(t37469, NM(163), SITE(23944), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37470 = 1.0; set(c2_18567->v, NM(45), Value(t37470), SITE(23945)); t37470; });
}
}

if (equal(get(i_20280, NM(56), SITE(23946)), TX(175))) {
(void)({ Value t37475 = get(i_20280, NM(77), SITE(23947)); Value t37476 = get(i_20280, NM(64), SITE(23948)); f2168(t37475, t37476, (equal(get(st4_18570, NM(865), SITE(23953)), TX(659)) ? add(({ const Value t37471 = Value(Jround((num(get(i_20280, NM(40), SITE(23949))) * 3.281))); ({ const Value t37472[] = {TX(1839)}; invoke(t37471, NM(1454), SITE(23950), t37472, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37473 = get(i_20280, NM(40), SITE(23951)); ({ const Value t37474[] = {TX(1839)}; invoke(t37473, NM(1454), SITE(23952), t37474, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23954)), TX(52))) {
{
Value id_20330 = get(get(world_18569, NM(78), SITE(23955)), NM(49), SITE(23956));
(void)({ Value t37477 = get(i_20280, NM(77), SITE(23957)); Value t37478 = get(i_20280, NM(64), SITE(23958)); Value t37479 = (equal(id_20330, TX(35)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_20330, TX(42)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2168(t37477, t37478, null, t37479, (equal(id_20330, TX(35)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
}
if (equal(get(i_20280, NM(56), SITE(23959)), TX(173))) {
(void)({ Value t37484 = get(i_20280, NM(77), SITE(23960)); Value t37485 = add(TX(1841), get(i_20280, NM(115), SITE(23961))); f2168(t37484, t37485, (equal(get(st4_18570, NM(865), SITE(23966)), TX(659)) ? add(({ const Value t37480 = Value(Jround((num(get(i_20280, NM(40), SITE(23962))) * 3.281))); ({ const Value t37481[] = {TX(1839)}; invoke(t37480, NM(1454), SITE(23963), t37481, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37482 = get(i_20280, NM(40), SITE(23964)); ({ const Value t37483[] = {TX(1839)}; invoke(t37482, NM(1454), SITE(23965), t37483, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23967)), TX(56))) {
(void)({ double t37486 = (num(get(i_20280, NM(77), SITE(23968))) - 45.0); f2168(Value(t37486), get(i_20280, NM(64), SITE(23969)), undefined, undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23970)), TX(47))) {
(void)({ double t37491 = (num(get(i_20280, NM(77), SITE(23971))) - 130.0); Value t37492 = get(i_20280, NM(64), SITE(23972)); f2168(Value(t37491), t37492, (equal(get(st4_18570, NM(865), SITE(23979)), TX(659)) ? add(({ const Value t37487 = Value((num(get(i_20280, NM(58), SITE(23973))) / 1609.0)); ({ const Value t37488[] = {Value(1.0)}; invoke(t37487, NM(174), SITE(23974), t37488, uint32_t(1)); }); }), TX(1833)) : (less(get(i_20280, NM(58), SITE(23978)), Value(950.0), 1) ? add(({ const Value t37489 = Value((num(get(i_20280, NM(58), SITE(23975))) / 1000.0)); ({ const Value t37490[] = {Value(1.0)}; invoke(t37489, NM(174), SITE(23976), t37490, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(get(i_20280, NM(58), SITE(23977))) / 10.0)) * 10.0)), TX(1759)))), undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23980)), TX(41))) {
for (Walk t37493(listed({Value(1000.0), Value(300.0)})); t37493.next();) { Value e_20331 = t37493.now();
{
double X_20332 = (({ Value t37494 = get(i_20280, NM(77), SITE(23981)); (num(t37494) - num(get(G.STOP_672, NM(100), SITE(23982)))); }) - num(e_20331));
if (!f2164(Value(X_20332), 90.0, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
continue;
}
Value q2_20333 = f2165(Value(X_20332), L3_18624, hot4_20281); Value t_20334 = (equal(e_20331, Value(1000.0)) ? (equal(get(st4_18570, NM(865), SITE(23983)), TX(659)) ? TX(1842) : TX(1843)) : (equal(get(st4_18570, NM(865), SITE(23984)), TX(659)) ? TX(1844) : TX(1845))); const Value t37499 = listOf(({ Value t37498 = ({ const Value t37495[] = {({ const Value t37496[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_20333}; call(G.mixc2_1626, undefined, t37496, uint32_t(3)); })}; call(G.css2_1625, undefined, t37495, uint32_t(1)); }); f2161(Value(X_20332), z_20283, Value(1.6), Value((US2_20282 ? 66.0 : 56.0)), Value((US2_20282 ? 26.0 : 17.0)), t37498, ({ const Value t37497[] = {G.WHITE8_1699, Value((0.7 * num(q2_20333)))}; call(G.css2_1625, undefined, t37497, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20335 = element(t37499, 0.0); Value y_20336 = element(t37499, 1.0);
if (US2_20282) {
{
(void)({ double t37501 = (num(y_20336) - 1.0); f2166(TX(1846), x_20335, Value(t37501), ({ const Value t37500[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37500, uint32_t(2)); }), 10.5, MISSING, c2_18567); });
(void)({ Value t37503 = add(y_20336, Value(9.5)); f2166(t_20334, x_20335, t37503, ({ const Value t37502[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37502, uint32_t(2)); }), 9.5, MISSING, c2_18567); });
}
} else {
{
(void)({ double t37505 = (num(x_20335) - 20.0); Value t37506 = add(y_20336, Value(4.8)); f2166(TX(1440), Value(t37505), t37506, ({ const Value t37504[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37504, uint32_t(2)); }), 13.0, 700.0, c2_18567); });
(void)f2169((num(x_20335) - 6.0), y_20336, q2_20333, c2_18567);
(void)({ Value t37508 = add(x_20335, Value(14.0)); Value t37509 = add(y_20336, Value(4.0)); f2166(t_20334, t37508, t37509, ({ const Value t37507[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37507, uint32_t(2)); }), 10.0, MISSING, c2_18567); });
}
}
(void)({ const double t37510 = 1.0; set(c2_18567->v, NM(45), Value(t37510), SITE(23985)); t37510; });
}
}
}
if ((((equal(get(i_20280, NM(56), SITE(23986)), TX(41)) || equal(get(i_20280, NM(56), SITE(23987)), TX(176))) && f2164(Value((num(get(i_20280, NM(77), SITE(23988))) - 20.0)), MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) && !truthy(get(element(RG_18581->v, get(({ const Value t37511 = world_18569; ({ const Value t37512[] = {get(i_20280, NM(77), SITE(23989))}; invoke(t37511, NM(87), SITE(23990), t37512, uint32_t(1)); }); }), NM(89), SITE(23991))), NM(127), SITE(23992))))) {
{
bool wide4_20337 = (US2_20282 && equal(get(i_20280, NM(56), SITE(23993)), TX(41))); const Value t37518 = listOf(({ double t37516 = (num(get(i_20280, NM(77), SITE(23994))) - 20.0); Value t37517 = ({ const Value t37513[] = {({ const Value t37514[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2165(get(i_20280, NM(77), SITE(23995)), L3_18624, hot4_20281)}; call(G.mixc2_1626, undefined, t37514, uint32_t(3)); })}; call(G.css2_1625, undefined, t37513, uint32_t(1)); }); f2161(Value(t37516), z_20283, Value(1.5), Value((wide4_20337 ? 54.0 : 15.0)), Value(15.0), t37517, ({ const Value t37515[] = {G.WHITE8_1699, Value(0.7)}; call(G.css2_1625, undefined, t37515, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20338 = element(t37518, 0.0); Value y_20339 = element(t37518, 1.0);
if (equal(get(i_20280, NM(56), SITE(23996)), TX(41))) {
(void)({ Value t37520 = add(y_20339, Value((wide4_20337 ? 3.8 : 4.6))); f2166((wide4_20337 ? TX(1846) : TX(1440)), x_20338, t37520, ({ const Value t37519[] = {G.WHITE8_1699, Value(0.95)}; call(G.css2_1625, undefined, t37519, uint32_t(2)); }), (wide4_20337 ? 10.5 : 13.0), MISSING, c2_18567); });
} else {
{
(void)({ Value t37523 = c2_18567->v; ({ const Value t37522 = ({ const Value t37521[] = {G.WHITE8_1699, Value(0.95)}; call(G.css2_1625, undefined, t37521, uint32_t(2)); }); set(t37523, NM(158), t37522, SITE(23997)); t37522; }); });
(void)({ const double t37524 = 1.1; set(c2_18567->v, NM(162), Value(t37524), SITE(23998)); t37524; });
(void)({ const Value t37525 = c2_18567->v; invoke(t37525, NM(159), SITE(23999), nullptr, uint32_t(0)); });
(void)({ const Value t37526 = c2_18567->v; ({ const Value t37527[] = {Value((num(x_20338) - 5.0)), add(y_20339, Value(3.5))}; invoke(t37526, NM(166), SITE(24000), t37527, uint32_t(2)); }); });
(void)({ const Value t37528 = c2_18567->v; ({ const Value t37529[] = {Value((num(x_20338) - 1.5)), Value((num(y_20339) - 2.5))}; invoke(t37528, NM(165), SITE(24001), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_18567->v; ({ const Value t37531[] = {add(x_20338, Value(1.0)), add(y_20339, Value(1.0))}; invoke(t37530, NM(165), SITE(24002), t37531, uint32_t(2)); }); });
(void)({ const Value t37532 = c2_18567->v; ({ const Value t37533[] = {add(x_20338, Value(2.8)), Value((num(y_20339) - 1.0))}; invoke(t37532, NM(165), SITE(24003), t37533, uint32_t(2)); }); });
(void)({ const Value t37534 = c2_18567->v; ({ const Value t37535[] = {add(x_20338, Value(5.4)), add(y_20339, Value(3.5))}; invoke(t37534, NM(165), SITE(24004), t37535, uint32_t(2)); }); });
(void)({ const Value t37536 = c2_18567->v; invoke(t37536, NM(163), SITE(24005), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37537 = 1.0; set(c2_18567->v, NM(45), Value(t37537), SITE(24006)); t37537; });
}
}
return undefined;
}
Value w2163(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_18802 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18570 = c.fn->held_()[10]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2163(c[0], c[1], world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, L3_18624, c2_18567, near13_18709, board9_18802, st4_18570, PY_18604, line8_18662, pale2_18661, smear_18667, RG_18581, land_18585, carX_18598, s2_18590, yh_18600, H0_18597)); }
// txt 58223
Value f2166(Value t_20293, Value x_20294, Value y_20295, Value col_20296, double size2_20297, double w2_20298, Box* c2_18567) { Globals& G = *now_; if (missing(size2_20297)) size2_20297 = 11.0; if (missing(w2_20298)) w2_20298 = 600.0; 
(void)({ Value t37543 = c2_18567->v; ({ const Value t37542 = ({ const Value t37541[] = {Value(size2_20297), Value(w2_20298)}; call(G.F_31, undefined, t37541, uint32_t(2)); }); set(t37543, NM(24), t37542, SITE(24009)); t37542; }); });
(void)({ const Value t37544 = TX(11); set(c2_18567->v, NM(28), t37544, SITE(24010)); t37544; });
(void)({ const Value t37545 = col_20296; set(c2_18567->v, NM(25), t37545, SITE(24011)); t37545; });
(void)({ const Value t37546 = c2_18567->v; ({ const Value t37547[] = {t_20293, x_20294, y_20295}; invoke(t37546, NM(29), SITE(24012), t37547, uint32_t(3)); }); });
(void)({ const Value t37548 = TX(12); set(c2_18567->v, NM(28), t37548, SITE(24013)); t37548; });
return undefined;
}
// tone 58479
Value w2185(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20411 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20407 = c.fn->held_()[2]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20406 = c.fn->held_()[4]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18570 = c.fn->held_()[7]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_20436 = c[0]; 
return ({ const Value t37881[] = {f2181(q3_20436, kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.hexOf2_1687, undefined, t37881, uint32_t(1)); });
}
// skip 58645
bool f2200(double X_20519, double z2_20520, Value world_18569, Value V3_18705, Box* X02_18701, double dX_18700, double M7_18703, Value bridges_18710, Box* tunnels_18711, bool town2_20500, Box* near13_18709, Value open__20501, Box* stop2_18713) { Globals& G = *now_; if (missing(z2_20520)) z2_20520 = 0.0; 
if (truthy(({ const Value t38441 = ({ const bool t38438 = (f2201(X_20519, town2_20500, open__20501, stop2_18713) || (z2_20520 > (num(f2266(X_20519, stop2_18713)) - 0.5))); t38438 ? Value(t38438) : ({ Value t38434; t38434 = ({ const Value t38435 = get(world_18569, NM(78), SITE(24533)); const Value t38436 = get(t38435, NM(886), SITE(24534)); if (t38436.none()) goto L38433; ({ const Value t38437[] = {world_18569, Value(X_20519)}; call(t38436, t38435, t38437, uint32_t(2)); }); }); L38433: t38434; }); }); truthy(t38441) ? t38441 : ({ const Value t38440 = get(get(world_18569, NM(78), SITE(24535)), NM(127), SITE(24536)); !truthy(t38440) ? t38440 : Value(less(element(V3_18705, ({ const Value t38439[] = {Value(Jround(((X_20519 - num(X02_18701->v)) / dX_18700))), Value(0.0), Value(M7_18703)}; call(G.clamp4_220, undefined, t38439, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t38442(bridges_18710); t38442.next();) { Value b2_20521 = t38442.now();
if (((X_20519 > (num(get(b2_20521, NM(77), SITE(24537))) - 1.0)) && less(Value(X_20519), add(get(b2_20521, NM(75), SITE(24538)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t38443(tunnels_18711->v); t38443.next();) { Value t_20522 = t38443.now();
if (((X_20519 > (num(get(t_20522, NM(77), SITE(24539))) - 8.0)) && less(Value(X_20519), add(get(t_20522, NM(75), SITE(24540)), Value(8.0)), 0))) {
return true;
}
}
if (town2_20500) {
{
for (Walk t38444(near13_18709->v); t38444.next();) { Value i_20523 = t38444.now();
if ((equal(get(i_20523, NM(56), SITE(24541)), TX(196)) && (std::fabs((X_20519 - num(get(i_20523, NM(77), SITE(24542))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// keep4 55061
Value f2249(Value key7_20771, Value x_20772, Value y_20773, Value m3_20774, Value b_20775, Value paint4_20776, Value mk_20777, Value STILL_18675, Box* c2_18567, Value still__18676, Value box10_18568, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* right_18602, Value world_18569, Box* land_18585, Box* s2_18590, Box* v_18577, Box* vel_18576, Box* f3_18588, Box* k_18587, Box* dz_18580, Box* PX_18603, Box* PY_18604, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { 

return (truthy(STILL_18675) ? ({ const Value t38593 = STILL_18675; ({ const Value t38594[] = {c2_18567->v, key7_20771, x_20772, y_20773, m3_20774, b_20775, still__18676, Value(function(w2251, "", 1, {st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), paint4_20776, mk_20777}, 2)), Value(function(w2252, "", 1, {mk_20777, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2)), Value(((num(y_20773) - num(get(box10_18568, NM(8), SITE(24613)))) / num(m3_20774)))}; invoke(t38593, NM(307), SITE(24614), t38594, uint32_t(10)); }); }) : f2250(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), paint4_20776, mk_20777));
}
Value w2249(const Call& c) { (void)c; const Value STILL_18675 = c.fn->held_()[0]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__18676 = c.fn->held_()[2]; const Value box10_18568 = c.fn->held_()[3]; const Value st4_18570 = c.fn->held_()[4]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18569 = c.fn->held_()[13]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2249(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_18675, c2_18567, still__18676, box10_18568, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// function 55063
Value w2251(const Call& c) { (void)c;   const Value st4_18570 = c.fn->held_()[0]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18568 = c.fn->held_()[9]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18569 = c.fn->held_()[11]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_20776 = c.fn->held_()[79]; const Value mk_20777 = c.fn->held_()[80];  Value K_20780 = c[0]; 
return f2250(({ const Value t38600 = K_20780; truthy(t38600) ? t38600 : f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); }), paint4_20776, mk_20777);
}
// outline3 62302
Value f2403(Value c2_21556, Value Q2_21569, Value o_21555, Value y_21552) { 
(void)({ const Value t39991 = c2_21556; invoke(t39991, NM(159), SITE(25628), nullptr, uint32_t(0)); });
(void)({ const Value t39992 = Q2_21569; ({ const Value t39993[] = {Value(function(w2404, "", 2, {c2_21556}, 2))}; invoke(t39992, NM(21), SITE(25629), t39993, uint32_t(1)); }); });
(void)({ const Value t39994 = c2_21556; ({ const Value t39995[] = {({ Value t39999 = element(({ const Value t39996 = Q2_21569; ({ const Value t39997[] = {Value((-1.0))}; invoke(t39996, NM(53), SITE(25630), t39997, uint32_t(1)); }); }), 0.0); add(t39999, ({ const Value t39998 = get(o_21555, NM(1117), SITE(25631)); truthy(t39998) ? t39998 : Value(0.0); })); }), ({ Value t40001 = add(y_21552, Value(5.0)); add(t40001, ({ const Value t40000 = get(o_21555, NM(1117), SITE(25632)); truthy(t40000) ? t40000 : Value(0.0); })); })}; invoke(t39994, NM(165), SITE(25633), t39995, uint32_t(2)); }); });
(void)({ const Value t40002 = c2_21556; ({ const Value t40003[] = {Value(({ Value t40005 = element(element(Q2_21569, 0.0), 0.0); (num(t40005) - num(({ const Value t40004 = get(o_21555, NM(1117), SITE(25634)); truthy(t40004) ? t40004 : Value(0.0); }))); })), ({ Value t40007 = add(y_21552, Value(5.0)); add(t40007, ({ const Value t40006 = get(o_21555, NM(1117), SITE(25635)); truthy(t40006) ? t40006 : Value(0.0); })); })}; invoke(t40002, NM(165), SITE(25636), t40003, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_21556; invoke(t40008, NM(164), SITE(25637), nullptr, uint32_t(0)); });
return undefined;
}
// at14 64035
Value f2465(double e_22046, double j_22047, Value z_22048, Value sd_22039, Value zs_22040) { Globals& G = *now_; 
double G16_22049 = (5.6 + (num(z_22048) * 0.034));
return listed({Value((((j_22047 + (0.5 * double(i32(e_22046) & i32(1.0)))) + (0.5 * (num(({ const Value t40935[] = {sd_22039, Value(1790.0), Value(e_22046), Value(j_22047)}; call(G.hash_224, undefined, t40935, uint32_t(4)); })) - 0.5))) * G16_22049)), add(z_22048, Value(({ double t40937 = ((num(element(zs_22040, Jmin(13.0, (e_22046 + 1.0)))) - num(z_22048)) * 0.4); (t40937 * (num(({ const Value t40936[] = {sd_22039, Value(1791.0), Value(e_22046), Value(j_22047)}; call(G.hash_224, undefined, t40936, uint32_t(4)); })) - 0.5)); })))});
}
// function 64489
Value w2512(const Call& c) { (void)c;   const double a2_22388 = num(c.fn->held_()[0]); const double w_22389 = num(c.fn->held_()[1]);  Value K2_22408 = c[0]; Value P15_22409 = c[1]; 
(void)({ const Value t41533 = P15_22409; ({ const Value t41534[] = {Value(14.0), Value(function(w2513, "", 1, {Value(a2_22388), Value(w_22389), K2_22408}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41533, NM(258), SITE(26559), t41534, uint32_t(4)); }); });
(void)({ const Value t41535 = P15_22409; ({ const Value t41536[] = {Value((a2_22388 + (w_22389 / 2.0))), Value(3.0), Value((w_22389 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t41535, NM(259), SITE(26560), t41536, uint32_t(5)); }); });
return undefined;
}
// function 72156
Value w2667(const Call& c) { (void)c;   const double out10_23481 = num(c.fn->held_()[0]); const Value K_23468 = c.fn->held_()[1];  Value f3_23495 = c[0]; 
if ((out10_23481 < 0.02)) {
return undefined;
}
const Value t43985 = K_23468; needObject(t43985); Value c2_23496 = get(t43985, NM(128), SITE(28067)); Value a2_23497 = get(c2_23496, NM(45), SITE(28068));
(void)({ const double t43986 = (num(a2_23497) * out10_23481); set(c2_23496, NM(45), Value(t43986), SITE(28069)); t43986; });
(void)call(f3_23495, undefined, nullptr, uint32_t(0));
(void)({ const Value t43987 = a2_23497; set(c2_23496, NM(45), t43987, SITE(28070)); t43987; });
return undefined;
}
// strip5 73350
Value f2727(Value l_23920, double a2_23921, double b_23922, Value c2_23867) { 
(void)({ const Value t44793 = c2_23867; invoke(t44793, NM(159), SITE(28554), nullptr, uint32_t(0)); });
for (Walk t44794(l_23920); t44794.next();) { Value q2_23923 = t44794.now();
{
(void)({ const Value t44795 = q2_23923; ({ const Value t44796[] = {Value(function(w2728, "", 2, {c2_23867, q2_23923, Value(a2_23921)}, 2))}; invoke(t44795, NM(21), SITE(28555), t44796, uint32_t(1)); }); });
{ double i_23926 = (num(lengthOf(q2_23923, SITE(28556))) - 1.0);
for (; (i_23926 >= 0.0); (i_23926 = (i_23926 - 1.0))) {
(void)({ const Value t44798 = c2_23867; ({ const Value t44799[] = {element(element(q2_23923, i_23926), 0.0), ({ Value t44803 = element(element(q2_23923, i_23926), 1.0); add(t44803, Value(({ double t44802 = Jmin(num(element(element(q2_23923, i_23926), 3.0)), 11.0); (t44802 * (truthy(({ const double t44801 = i_23926; !truthy(t44801) ? Value(t44801) : Value(({ double t44800 = i_23926; (t44800 < (num(lengthOf(q2_23923, SITE(28557))) - 1.0)); })); })) ? b_23922 : 0.0)); }))); })}; invoke(t44798, NM(165), SITE(28558), t44799, uint32_t(2)); }); });
} }
(void)({ const Value t44804 = c2_23867; invoke(t44804, NM(164), SITE(28559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// canal 81667
Value f2897(Value K_25511) { Globals& G = *now_; 
const Value t48252 = K_25511; needObject(t48252); Value c2_25512 = get(t48252, NM(128), SITE(30469)); Value css12_25513 = get(t48252, NM(233), SITE(30470)); Value mixc16_25514 = get(t48252, NM(234), SITE(30471)); Value L3_25515 = get(t48252, NM(171), SITE(30472)); Value PX_25516 = get(t48252, NM(296), SITE(30473)); Value PY_25517 = get(t48252, NM(297), SITE(30474)); Value world_25518 = get(t48252, NM(119), SITE(30475)); Value box10_25519 = get(t48252, NM(82), SITE(30476)); Value right_25520 = get(t48252, NM(300), SITE(30477)); Value f3_25521 = get(t48252, NM(181), SITE(30478)); Value dz_25522 = get(t48252, NM(285), SITE(30479)); double st4_25523 = 8.0; double z1_25524 = 79.0; double z0_25525 = 56.5; double m3_25526 = (num(f3_25521) / num(add(Value(z1_25524), dz_25522))); double a2_25527 = (std::floor((({ Value t48255 = get(K_25511, NM(77), SITE(30480)); (num(t48255) - (({ Value t48254 = ({ const Value t48253[] = {get(K_25511, NM(77), SITE(30481)), Value(z1_25524)}; call(PX_25516, undefined, t48253, uint32_t(2)); }); (num(t48254) - num(get(box10_25519, NM(7), SITE(30482)))); }) / m3_25526)); }) / st4_25523)) - 2.0); double b_25528 = (std::ceil((num(({ Value t48257 = get(K_25511, NM(77), SITE(30483)); add(t48257, Value(((num(right_25520) - num(({ const Value t48256[] = {get(K_25511, NM(77), SITE(30484)), Value(z1_25524)}; call(PX_25516, undefined, t48256, uint32_t(2)); }))) / m3_25526))); })) / st4_25523)) + 2.0);
Box* l_25531 = box(Value(array()));
Value water5_25532 = (truthy(get(L3_25515, NM(321), SITE(30488))) ? ({ const Value t48258[] = {get(L3_25515, NM(274), SITE(30485)), get(L3_25515, NM(13), SITE(30486)), Value(0.35)}; call(mixc16_25514, undefined, t48258, uint32_t(3)); }) : get(L3_25515, NM(274), SITE(30487)));

{ double i_25541 = a2_25527;
for (; (i_25541 <= b_25528); (i_25541 = (i_25541 + 1.0))) {
{
double X_25542 = (i_25541 * st4_25523);
if (f2899(X_25542, K_25511)) {
(void)({ const Value t48260 = l_25531->v; ({ const Value t48261[] = {Value(X_25542)}; invoke(t48260, NM(2), SITE(30489), t48261, uint32_t(1)); }); });
} else {
(void)f2900(l_25531, c2_25512, PX_25516, z1_25524, PY_25517, z0_25525, css12_25513, mixc16_25514, water5_25532, L3_25515, K_25511, world_25518);
}
}
} }
(void)f2900(l_25531, c2_25512, PX_25516, z1_25524, PY_25517, z0_25525, css12_25513, mixc16_25514, water5_25532, L3_25515, K_25511, world_25518);
(void)({ const Value t48262 = c2_25512; invoke(t48262, NM(159), SITE(30490), nullptr, uint32_t(0)); });
{ double e_25543 = 0.0;
for (; (e_25543 < 3.0); (e_25543 = (e_25543 + 1.0))) {
{
double z_25544 = (75.0 - (e_25543 * 6.0)); double m22_25545 = (num(f3_25521) / num(add(Value(z_25544), dz_25522)));
{ double i_25546 = (a2_25527 * 3.0);
for (; (i_25546 <= (b_25528 * 3.0)); (i_25546 = (i_25546 + 1.0))) {
{
double X_25547 = ((num(({ double t48266 = i_25546; add(Value(t48266), ({ const Value t48265[] = {get(world_25518, NM(106), SITE(30491)), Value((1680.0 + e_25543)), Value(i_25546)}; call(G.hash_224, undefined, t48265, uint32_t(3)); })); })) * st4_25523) / 3.0); Value n3_25548 = ({ const Value t48267[] = {get(world_25518, NM(106), SITE(30492)), Value((1683.0 + e_25543)), Value((X_25547 / 26.0))}; call(G.noise_225, undefined, t48267, uint32_t(3)); });
if ((less(n3_25548, Value(0.12), 0) || !f2899(X_25547, K_25511))) {
continue;
}
Value x_25549 = ({ const Value t48268[] = {Value(X_25547), Value(z_25544)}; call(PX_25516, undefined, t48268, uint32_t(2)); }); Value y_25550 = ({ const Value t48269[] = {f2898(Value(X_25547), K_25511, world_25518), Value(z_25544)}; call(PY_25517, undefined, t48269, uint32_t(2)); }); double w_25551 = ((0.3 + (0.3 * num(({ const Value t48270[] = {get(world_25518, NM(106), SITE(30493)), Value(1686.0), Value(i_25546), Value(e_25543)}; call(G.hash_224, undefined, t48270, uint32_t(4)); })))) * m22_25545);
(void)({ const Value t48271 = c2_25512; ({ const Value t48272[] = {add(x_25549, Value(w_25551)), y_25550}; invoke(t48271, NM(166), SITE(30494), t48272, uint32_t(2)); }); });
(void)({ const Value t48273 = c2_25512; ({ const Value t48274[] = {x_25549, y_25550, Value(w_25551), Value(Jmax(0.7, (w_25551 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48273, NM(160), SITE(30495), t48274, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t48279 = ({ const Value t48275[] = {({ const Value t48276[] = {({ const Value t48277 = L3_25515; ({ const Value t48278[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t48277, NM(267), SITE(30496), t48278, uint32_t(1)); }); }), get(L3_25515, NM(78), SITE(30497)), Value(0.15)}; call(mixc16_25514, undefined, t48276, uint32_t(3)); })}; call(css12_25513, undefined, t48275, uint32_t(1)); }); set(c2_25512, NM(25), t48279, SITE(30498)); t48279; });
(void)({ const Value t48280 = c2_25512; invoke(t48280, NM(161), SITE(30499), nullptr, uint32_t(0)); });
return undefined;
}
// function 87122
Value w2995(const Call& c) { Globals& G = *now_; (void)c;   const Value t_26442 = c.fn->held_()[0]; const Value X_26440 = c.fn->held_()[1]; const Value back5_26445 = c.fn->held_()[2];  Value g_26463 = c[0]; 
double q2_26464 = (num(t_26442) - num(get(g_26463, NM(122), SITE(31608))));
return Value(((({ double t50393 = (num(get(g_26463, NM(8), SITE(31609))) * q2_26464); (t50393 - (((G.G7_2633 / 2.0) * q2_26464) * q2_26464)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t50394 = get(g_26463, NM(83), SITE(31610)); add(t50394, Value((num(get(g_26463, NM(7), SITE(31611))) * q2_26464))); })) - num(X_26440)))), back5_26445, 0)));
}
// kiosk 88791
Value w3034(const Call& c) { (void)c;   const Value U2_26683 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]); const Value kiosk2_26689 = c.fn->held_()[3];  Value k_26721 = c[0]; 
return ({ const Value t50972 = U2_26683; ({ const Value t50973[] = {TX(2110), Value(X_26685), Value(z_26686), Value(3.0), Value(3.0), k_26721, kiosk2_26689}; invoke(t50972, NM(936), SITE(32055), t50973, uint32_t(7)); }); });
}
// function 88927
Value w3042(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26781 = c.fn->held_()[0];  Value B12_26789 = c[0]; 
return ({ const Value t51139 = G.TOWER2_2697; const Value t51140 = element(t51139, get(D9_26781, NM(56), SITE(32180))); ({ const Value t51141[] = {B12_26789, get(D9_26781, NM(4), SITE(32181)), get(D9_26781, NM(182), SITE(32182)), get(D9_26781, NM(1598), SITE(32183))}; call(t51140, t51139, t51141, uint32_t(4)); }); });
}
// x 89008
Value f3056(double i_26894, Value PX_26877, double i0_26882, double dx_26881, Value z_26871) { 
return ({ const Value t51349[] = {Value(((i0_26882 + i_26894) * dx_26881)), z_26871}; call(PX_26877, undefined, t51349, uint32_t(2)); });
}
// y 90131
Value f3176(double X_27642, double h4_27643, Value K_27626, Value Q2_27627, double z_27628) { 
return ({ const Value t53295 = K_27626; ({ const Value t53296[] = {add(({ const Value t53297 = Q2_27627; ({ const Value t53298[] = {Value(X_27642)}; invoke(t53297, NM(364), SITE(33453), t53298, uint32_t(1)); }); }), Value(h4_27643)), Value(z_27628)}; invoke(t53295, NM(297), SITE(33454), t53296, uint32_t(2)); }); });
}
// high4 94655
Value f3401(double v_29358, Value R3_29329, Value land_29323, Value n3_29310, Value K_29309, Value i0_29312) { Globals& G = *now_; 
double j_29359 = std::floor(v_29358);
return ({ const Value t56986[] = {f3402(j_29359, R3_29329, land_29323, n3_29310, K_29309, i0_29312), f3402((j_29359 + 1.0), R3_29329, land_29323, n3_29310, K_29309, i0_29312), Value((v_29358 - j_29359))}; call(G.mix3_221, undefined, t56986, uint32_t(3)); });
}
// function 95533
Value w3483(const Call& c) { (void)c;     Value v_29950 = c[0]; 
return Value((num(v_29950) * 0.94));
}
// function 95547
Value w3488(const Call& c) { (void)c;     Value v_29971 = c[0]; 
return Value((num(v_29971) * 0.8));
}
// trails 98065
Value f3629(Value K_31047) { Globals& G = *now_; 
const Value t61444 = K_31047; needObject(t61444); Value c2_31048 = get(t61444, NM(128), SITE(37938)); Value L3_31049 = get(t61444, NM(171), SITE(37939)); Value css12_31050 = get(t61444, NM(233), SITE(37940)); Value PX_31051 = get(t61444, NM(296), SITE(37941)); Value PY_31052 = get(t61444, NM(297), SITE(37942)); Value world_31053 = get(t61444, NM(119), SITE(37943)); Value f3_31054 = get(t61444, NM(181), SITE(37944)); Value dz_31055 = get(t61444, NM(285), SITE(37945)); double n3_31056 = ({ Value t61447 = ({ const Value t61445[] = {K_31047}; call(G.eve3_2962, undefined, t61445, uint32_t(1)); }); (num(t61447) * num(({ const Value t61446[] = {get(K_31047, NM(370), SITE(37946)), Value(0.55), Value(1.7)}; call(G.ease_223, undefined, t61446, uint32_t(3)); }))); });
if (truthy(({ const bool t61448 = (n3_31056 < 0.02); t61448 ? Value(t61448) : get(get(K_31047, NM(120), SITE(37947)), NM(453), SITE(37948)); }))) {
return undefined;
}
Value t_31057 = ({ const Value t61449 = world_31053; ({ const Value t61450[] = {get(K_31047, NM(77), SITE(37949)), Value(function(w3630, "", 1, {}, 2))}; invoke(t61449, NM(302), SITE(37950), t61450, uint32_t(2)); }); });
if (less(t_31057, Value(0.1), 0)) {
return undefined;
}
double len2_31059 = (5.0 + (16.0 * num(({ const Value t61451[] = {Value((num(get(K_31047, NM(370), SITE(37951))) / 2.0))}; call(G.clamp4_220, undefined, t61451, uint32_t(1)); }))));
(void)({ const Value t61452 = c2_31048; invoke(t61452, NM(31), SITE(37952), nullptr, uint32_t(0)); });
(void)({ const Value t61453 = TX(296); set(c2_31048, NM(220), t61453, SITE(37953)); t61453; });
(void)({ const Value t61457 = ({ const Value t61455 = ({ const Value t61454 = get(K_31047, NM(1645), SITE(37954)); truthy(t61454) ? t61454 : Value(array()); }); ({ const Value t61456[] = {Value(0.0), Value(24.0)}; invoke(t61455, NM(211), SITE(37955), t61456, uint32_t(2)); }); }); ({ const Value t61458[] = {Value(function(w3633, "", 2, {Value(n3_31056), t_31057, PX_31051, Value(len2_31059), K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053}, 2))}; invoke(t61457, NM(21), SITE(37956), t61458, uint32_t(1)); }); });
{ double i_31078 = std::floor(((num(get(K_31047, NM(117), SITE(37957))) - 40.0) / 27.0));
for (; ({ double t61460 = i_31078; (t61460 <= (num(add(get(K_31047, NM(118), SITE(37958)), Value(40.0))) / 27.0)); }); (i_31078 = (i_31078 + 1.0))) {
{
Value u_31079 = ({ const Value t61461[] = {get(world_31053, NM(106), SITE(37959)), Value(4821.0), Value(i_31078)}; call(G.hash_224, undefined, t61461, uint32_t(3)); });
if (less(u_31079, Value(0.62), 1)) {
continue;
}
double X_31080 = (num(({ double t61463 = i_31078; add(Value(t61463), ({ const Value t61462[] = {get(world_31053, NM(106), SITE(37960)), Value(4822.0), Value(i_31078)}; call(G.hash_224, undefined, t61462, uint32_t(3)); })); })) * 27.0);
(void)({ Value t61464 = (less(u_31079, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3632(Value(X_31080), 34.4, 0.68, 0.1, t61464, ((0.5 * n3_31056) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053); });
if (less(u_31079, Value(0.3), 0)) {
(void)({ Value t61465 = G.RED15_2946; f3632(Value((X_31080 + 9.0)), 33.9, 0.8, 0.09, t61465, ((0.5 * n3_31056) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053); });
}
}
} }
(void)({ const Value t61466 = c2_31048; invoke(t61466, NM(38), SITE(37961), nullptr, uint32_t(0)); });
return undefined;
}
// dk 102492
Value f3801(Value v_32497, double f3_32498) { 
return ({ const Value t63721 = v_32497; ({ const Value t63722[] = {Value(function(w3802, "", 1, {Value(f3_32498)}, 2))}; invoke(t63721, NM(16), SITE(39102), t63722, uint32_t(1)); }); });
}
// frameOf 102714
double f3815(Value time_32588, Value die2_32589, Value cheer_32590) { 
double t_32591 = ({ double t63755 = (num(time_32588) * (0.45 + (0.5 * num(die2_32589)))); (t63755 + (num(die2_32589) * 37.0)); }); double k_32592 = std::floor(t_32591); double r_32593 = Jmod(std::fabs((std::sin(((k_32592 * 12.9898) + (num(die2_32589) * 78.233))) * 43758.5453)), 1.0);
if ((r_32593 > (0.1 + (0.86 * num(cheer_32590))))) {
return 0.0;
}
double q2_32594 = Jmod((r_32593 * 7.3), 1.0);
return ((q2_32594 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t63756 = (num(time_32588) * (3.2 + (2.2 * num(die2_32589)))); (t63756 + (num(die2_32589) * 9.0)); })), 2.0)));
}
// function 104710
Value w3831(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value R3_32653 = c.fn->held_()[2];  Value i_32695 = c[0]; Value X_32696 = c[1]; Value h4_32697 = c[2]; 
if (less(({ const Value t64071[] = {Value(0.0)}; call(h4_32697, undefined, t64071, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t64072 = out10_32651; ({ const Value t64073[] = {made(SHAPE(584), {listed({listed({X_32696, L3_32652}), listed({add(X_32696, Value(0.5)), add(Value((-3.0)), ({ const Value t64074[] = {Value(1.0)}; call(h4_32697, undefined, t64074, uint32_t(1)); }))}), listed({add(X_32696, Value(0.2)), R3_32653})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t64072, NM(2), SITE(39247), t64073, uint32_t(1)); }); });
}
return undefined;
}
// join2 105057
Value f3888(double k_33056, Value N8_33031, Box* i_33048, Value n3_33051, Value X_33032) { 
Value m3_33057 = (((k_33056 > 0.0) && (k_33056 < (num(N8_33031) - 1.0))) ? (equal(Value(k_33056), i_33048->v) ? f3887(k_33056, (k_33056 + 1.0), X_33032) : f3887((k_33056 - 1.0), k_33056, X_33032)) : null);
if ((!truthy(m3_33057) || (({ double t64508 = ({ Value t64506 = element(m3_33057, 0.0); (num(t64506) * num(element(n3_33051, 0.0))); }); (t64508 + ({ Value t64507 = element(m3_33057, 1.0); (num(t64507) * num(element(n3_33051, 1.0))); })); }) < 0.3))) {
return n3_33051;
}
Value x_33058 = ({ Value t64509 = element(n3_33051, 0.0); add(t64509, element(m3_33057, 0.0)); }); Value z_33059 = ({ Value t64510 = element(n3_33051, 1.0); add(t64510, element(m3_33057, 1.0)); }); double q3_33060 = (2.0 / ({ double t64511 = (num(x_33058) * num(x_33058)); (t64511 + (num(z_33059) * num(z_33059))); }));
return listed({Value((num(x_33058) * q3_33060)), Value((num(z_33059) * q3_33060))});
}
// function 112729
Value w4321(const Call& c) { (void)c;     Value q2_35751 = c[0]; 
return Value(less(q2_35751, Value(0.0), 3));
}
// function 112898
Value w4353(const Call& c) { (void)c;   const Value q2_35960 = c.fn->held_()[0];  Value x_35963 = c[0]; 
return Value((Jround((num(x_35963) - num(element(get(q2_35960, NM(7), SITE(43017)), 0.0)))) * 4.0));
}
// big 114653
Value f4577(Value q2_37177) { Globals& G = *now_; 
Value s2_37178 = get(q2_37177, NM(77), SITE(44077)); double w_37179 = num(({ const Value t71500 = global(NM(14), SITE(44078)); ({ Arr* t71501 = array(1); spread(t71501, ({ const Value t71502 = s2_37178; ({ const Value t71503[] = {Value(function(w4578, "", 1, {}, 2))}; invoke(t71502, NM(16), SITE(44079), t71503, uint32_t(1)); }); })); const Value t71501r = invoke(t71500, NM(288), SITE(44080), t71501->a, uint32_t(t71501->n)); keep(t71501); t71501r; }); })); Value h4_37180 = element(element(s2_37178, (num(lengthOf(s2_37178, SITE(44081))) - 1.0)), 1.0); Value low9_37181 = element(element(s2_37178, 0.0), 1.0);
return ({ Obj* t71504 = object(10); t71504->put(NM(4), ({ const Value t71505 = get(q2_37177, NM(4), SITE(44082)); truthy(t71505) ? t71505 : Value(Jround((2.0 * w_37179))); })); t71504->put(NM(182), ({ const Value t71506 = get(q2_37177, NM(182), SITE(44083)); truthy(t71506) ? t71506 : h4_37180; })); t71504->put(NM(655), get(q2_37177, NM(655), SITE(44084))); t71504->put(NM(1790), s2_37178); t71504->put(NM(445), ({ const Value t71507 = get(q2_37177, NM(445), SITE(44085)); truthy(t71507) ? t71507 : G.VAN_3646; })); t71504->put(NM(924), ({ const Value t71508[] = {({ const Value t71511 = get(q2_37177, NM(924), SITE(44086)); truthy(t71511) ? t71511 : add((truthy(get(q2_37177, NM(1667), SITE(44090))) ? ({ Value t71510 = ({ Value t71509 = element(get(q2_37177, NM(1667), SITE(44087)), 0.0); add(t71509, element(get(q2_37177, NM(1667), SITE(44088)), 2.0)); }); add(t71510, element(get(q2_37177, NM(1667), SITE(44089)), 4.0)); }) : Value(w_37179)), Value(1.0)); })}; call(G.N4_3622, undefined, t71508, uint32_t(1)); })); copyInto(t71504, (truthy(get(q2_37177, NM(635), SITE(44091))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71504, ({ const Value t71512 = get(q2_37177, NM(1614), SITE(44092)); truthy(t71512) ? t71512 : Value(object()); })); t71504->put(NM(555), Value(function(w4579, "rear", 1, {q2_37177, low9_37181, s2_37178}, 0))); t71504->put(NM(359), Value(function(w4581, "front", 1, {q2_37177, low9_37181, s2_37178}, 0))); Value{t71504}; });
}
// tail2 116094
Value f4587(Value P14_37207, double top2_37208, Value o_37209) { Globals& G = *now_; if (missing(o_37209)) o_37209 = Value(object()); 
Value fr_37210 = ({ const Value t71664[] = {Value((-num(({ const Value t71665 = get(o_37209, NM(4), SITE(44161)); !t71665.none() ? t71665 : Value(124.0); })))), Value((top2_37208 - 16.0)), ({ const Value t71666 = get(o_37209, NM(4), SITE(44162)); !t71666.none() ? t71666 : Value(124.0); }), Value(top2_37208), Value(2.0)}; call(G.bx_3625, undefined, t71664, uint32_t(5)); }); double y_37211 = (top2_37208 - 34.0);
(void)({ const Value t71667 = P14_37207; ({ const Value t71668[] = {({ const Value t71669[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37208 - 16.0)), Value(1.0)}; call(G.bx_3625, undefined, t71669, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71667, NM(96), SITE(44163), t71668, uint32_t(2)); }); });
(void)({ const Value t71670 = P14_37207; ({ const Value t71671[] = {({ const Value t71672[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37208 - 16.0)), Value(1.0)}; call(G.bx_3625, undefined, t71672, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71670, NM(1804), SITE(44164), t71671, uint32_t(4)); }); });
(void)({ const Value t71673 = P14_37207; ({ const Value t71674[] = {({ const Value t71675[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_37208 - 14.0))}; call(G.bx_3625, undefined, t71675, uint32_t(4)); }), TX(2510)}; invoke(t71673, NM(96), SITE(44165), t71674, uint32_t(2)); }); });
(void)({ const Value t71676 = P14_37207; ({ const Value t71677[] = {fr_37210, TX(2510)}; invoke(t71676, NM(181), SITE(44166), t71677, uint32_t(2)); }); });
(void)({ const Value t71678 = P14_37207; ({ const Value t71679[] = {fr_37210, Value((top2_37208 - 16.0)), Value(top2_37208), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71678, NM(236), SITE(44167), t71679, uint32_t(4)); }); });
(void)({ const Value t71680 = P14_37207; ({ const Value t71681[] = {({ const Value t71682[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t71682, uint32_t(5)); }), TX(2532)}; invoke(t71680, NM(181), SITE(44168), t71681, uint32_t(2)); }); });
(void)({ const Value t71683 = P14_37207; ({ const Value t71684[] = {({ const Value t71685[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t71685, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t71683, NM(236), SITE(44169), t71684, uint32_t(4)); }); });
if (!equal(get(o_37209, NM(1158), SITE(44170)), Value(0.0))) {
{ double x_37212 = 4.0;
for (; (x_37212 < 110.0); (void)(x_37212 = (x_37212 + 26.0))) {
(void)({ const Value t71687 = P14_37207; ({ const Value t71688[] = {({ const Value t71689[] = {listed({Value(x_37212), Value(43.0)}), listed({Value((x_37212 + 12.0)), Value(43.0)}), listed({Value((x_37212 + 18.0)), Value(54.0)}), listed({Value((x_37212 + 6.0)), Value(54.0)})}; call(G.pp_3624, undefined, t71689, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t71687, NM(96), SITE(44171), t71688, uint32_t(3)); }); });
} }
}
(void)({ const Value t71690 = P14_37207; ({ const Value t71691[] = {({ const Value t71692[] = {Value(76.0), Value((y_37211 - 1.0)), Value(123.0), Value((y_37211 + 15.0)), Value(2.0)}; call(G.bx_3625, undefined, t71692, uint32_t(5)); }), TX(2510)}; invoke(t71690, NM(96), SITE(44172), t71691, uint32_t(2)); }); });
(void)({ const Value t71693[] = {P14_37207, listed({listed({Value(79.0), Value((y_37211 + 1.0))}), listed({Value(121.0), Value((y_37211 + 1.0))}), listed({Value(121.0), Value((y_37211 + 13.0))}), listed({Value(79.0), Value((y_37211 + 13.0))})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t71693, uint32_t(6)); });
(void)({ const Value t71694 = P14_37207; ({ const Value t71695[] = {({ const Value t71696[] = {listed({Value(108.0), Value((y_37211 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_37211 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_37211 - 1.0)), Value(1.0)})}; call(G.pp_3624, undefined, t71696, uint32_t(3)); }), TX(45)}; invoke(t71694, NM(96), SITE(44173), t71695, uint32_t(2)); }); });
(void)({ const Value t71697[] = {P14_37207, Value((y_37211 + 7.0)), ({ const Value t71698 = get(o_37209, NM(573), SITE(44174)); truthy(t71698) ? t71698 : TX(1830); }), ({ const Value t71699 = get(o_37209, NM(1818), SITE(44175)); !t71699.none() ? t71699 : Value((-44.0)); })}; call(G.plate4_6671, undefined, t71697, uint32_t(4)); });
(void)({ const Value t71700 = P14_37207; ({ const Value t71701[] = {({ const Value t71702[] = {Value(18.0), Value(y_37211), Value(46.0), Value((y_37211 + 14.0)), Value(1.0)}; call(G.bx_3625, undefined, t71702, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t71700, NM(181), SITE(44176), t71701, uint32_t(3)); }); });
return undefined;
}
// function 132134
Value w4658(const Call& c) { Globals& G = *now_; (void)c;   const double X_37594 = num(c.fn->held_()[0]);  Value q2_37600 = c[0]; 
return Value(({ double t72604 = std::fabs((num(get(q2_37600, NM(77), SITE(44613))) - X_37594)); (t72604 < (G.APART_321 + 8.0)); }));
}
// col 137161
Value f4694(Value c2_37849, double a2_37850, Value q2_37830) { if (missing(a2_37850)) a2_37850 = 1.0; 
return glue({TX(85), ({ const Value t73250 = ({ const Value t73248 = q2_37830; ({ const Value t73249[] = {c2_37849}; invoke(t73248, NM(284), SITE(45091), t73249, uint32_t(1)); }); }); ({ const Value t73251[] = {Value(function(w4695, "", 1, {}, 2))}; invoke(t73250, NM(16), SITE(45092), t73251, uint32_t(1)); }); }), TX(1), Value(a2_37850), TX(21)});
}
// leg2 138094
Value f4709(Value c2_38012, Value a2_38013, double i_38014, Value tint4_38015) { Globals& G = *now_; 
Value cloth4_38016 = (({ Value t73397 = tint4_38015; equal(t73397, get(get(a2_38013, NM(91), SITE(45143)), NM(48), SITE(45144))); }) ? get(get(a2_38013, NM(91), SITE(45139)), NM(161), SITE(45140)) : get(get(a2_38013, NM(91), SITE(45141)), NM(337), SITE(45142)));
(void)(tint4_38015 = get(get(a2_38013, NM(91), SITE(45145)), NM(48), SITE(45146)));
Value s2_38017 = get(a2_38013, NM(77), SITE(45147)); double r_38018 = (truthy(i_38014) ? 1.0 : (-1.0)); double b_38019 = (3.0 + (i_38014 * 3.0)); Value f3_38020 = element(s2_38017, (b_38019 + 2.0)); double C1_38021 = std::cos(num(f3_38020)); double S110_38022 = std::sin(num(f3_38020)); double sp_38023 = (r_38018 * 0.1);
(void)({ Value t73398 = element(s2_38017, 0.0); Value t73399 = element(s2_38017, b_38019); Value t73400 = element(s2_38017, (b_38019 + 1.0)); double t73401 = G.TH_4219; f4706(Value(0.0), t73398, t73399, t73400, Value(t73401), Value(G.SH2_4220), Value(1.0)); });
(void)({ Value t73408 = ({ const Value t73402[] = {Value(0.0), Value((r_38018 * 0.08))}; call(G.fx_4254, undefined, t73402, uint32_t(2)); }); Value t73409 = ({ const Value t73403[] = {Value((num(element(s2_38017, 0.0)) - 0.02))}; call(G.fy_4255, undefined, t73403, uint32_t(1)); }); Value t73410 = ({ const Value t73404[] = {element(G.J3_4248, 0.0), Value(sp_38023)}; call(G.fx_4254, undefined, t73404, uint32_t(2)); }); Value t73411 = ({ const Value t73405[] = {element(G.J3_4248, 1.0)}; call(G.fy_4255, undefined, t73405, uint32_t(1)); }); Value t73412 = ({ const Value t73406[] = {element(G.J3_4248, 2.0), Value(sp_38023)}; call(G.fx_4254, undefined, t73406, uint32_t(2)); }); Value t73413 = ({ const Value t73407[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73407, uint32_t(1)); }); f4707(c2_38012, 0.125, t73408, t73409, t73410, t73411, t73412, t73413, tint4_38015, cloth4_38016); });
double q2_38024 = (G.AN_4221 * 0.55); Value bx2_38025 = add(({ Value t73414 = element(G.J3_4248, 2.0); add(t73414, Value((G.BALL_4230 * C1_38021))); }), Value((q2_38024 * S110_38022))); double by3_38026 = (num(({ Value t73415 = element(G.J3_4248, 3.0); add(t73415, Value((G.BALL_4230 * S110_38022))); })) - (q2_38024 * C1_38021)); Value bend3_38027 = ((less(f3_38020, Value((-0.05)), 0) && (by3_38026 < 0.07)) ? Value(0.0) : f3_38020);
(void)({ const Value t73416 = c2_38012; invoke(t73416, NM(159), SITE(45148), nullptr, uint32_t(0)); });
(void)({ const Value t73417 = c2_38012; ({ const Value t73418[] = {({ const Value t73419[] = {add(({ Value t73420 = element(G.J3_4248, 2.0); add(t73420, Value((G.HEEL_4226 * C1_38021))); }), Value((q2_38024 * S110_38022))), Value(sp_38023)}; call(G.fx_4254, undefined, t73419, uint32_t(2)); }), ({ const Value t73421[] = {Value((num(({ Value t73422 = element(G.J3_4248, 3.0); add(t73422, Value((G.HEEL_4226 * S110_38022))); })) - (q2_38024 * C1_38021)))}; call(G.fy_4255, undefined, t73421, uint32_t(1)); })}; invoke(t73417, NM(166), SITE(45149), t73418, uint32_t(2)); }); });
(void)({ const Value t73423 = c2_38012; ({ const Value t73424[] = {({ const Value t73425[] = {bx2_38025, Value((sp_38023 + (r_38018 * 0.02)))}; call(G.fx_4254, undefined, t73425, uint32_t(2)); }), ({ const Value t73426[] = {Value(by3_38026)}; call(G.fy_4255, undefined, t73426, uint32_t(1)); })}; invoke(t73423, NM(165), SITE(45150), t73424, uint32_t(2)); }); });
(void)({ const Value t73427 = c2_38012; ({ const Value t73428[] = {({ const Value t73429[] = {add(bx2_38025, Value((({ double t73430 = G.TOE_4227; (t73430 - G.BALL_4230); }) * std::cos(num(bend3_38027))))), Value((sp_38023 + (r_38018 * 0.03)))}; call(G.fx_4254, undefined, t73429, uint32_t(2)); }), ({ const Value t73431[] = {Value((by3_38026 + (({ double t73432 = G.TOE_4227; (t73432 - G.BALL_4230); }) * std::sin(num(bend3_38027)))))}; call(G.fy_4255, undefined, t73431, uint32_t(1)); })}; invoke(t73427, NM(165), SITE(45151), t73428, uint32_t(2)); }); });
(void)({ const double t73435 = ({ double t73434 = ({ double t73433 = (less(G.Fk_4251, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t73433, (0.075 * num(G.Fk_4251))); }); (t73434 + (less(G.Fk_4251, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_38012, NM(162), Value(t73435), SITE(45152)); t73435; });
(void)({ const Value t73436 = (less(G.Fk_4251, Value(14.0), 0) ? get(get(a2_38013, NM(91), SITE(45153)), NM(1740), SITE(45154)) : tint4_38015); set(c2_38012, NM(158), t73436, SITE(45155)); t73436; });
(void)({ const Value t73437 = c2_38012; invoke(t73437, NM(163), SITE(45156), nullptr, uint32_t(0)); });
if (less(G.Fk_4251, Value(14.0), 3)) {
{
(void)({ const double t73438 = (0.075 * num(G.Fk_4251)); set(c2_38012, NM(162), Value(t73438), SITE(45157)); t73438; });
(void)({ const Value t73439 = get(get(a2_38013, NM(91), SITE(45158)), NM(1740), SITE(45159)); set(c2_38012, NM(158), t73439, SITE(45160)); t73439; });
(void)({ const Value t73440 = c2_38012; invoke(t73440, NM(163), SITE(45161), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// buildable 151051
Value f4878(Value s2_38846, Value c2_38847, Value k_38848, Value need3_38565, Box* stamp3_38568) { Globals& G = *now_; 
Value q2_38849 = element(G.KITS_90, k_38848);
(void)({ const Value t75152[] = {({ const Value t75153 = q2_38849; !truthy(t75153) ? t75153 : element(f4859(s2_38846), k_38848); }), TX(2909)}; call(need3_38565, undefined, t75152, uint32_t(2)); });
(void)({ const Value t75154[] = {({ const Value t75157 = ({ const Value t75156 = c2_38847; !truthy(t75156) ? t75156 : Value(({ Value t75155 = get(c2_38847, NM(110), SITE(46611)); equal(t75155, get(q2_38849, NM(6), SITE(46612))); })); }); !truthy(t75157) ? t75157 : Value(!truthy(get(c2_38847, NM(385), SITE(46613)))); }), TX(2910)}; call(need3_38565, undefined, t75154, uint32_t(2)); });
(void)({ const Value t75158[] = {f4856(s2_38846, c2_38847, stamp3_38568), TX(2811)}; call(need3_38565, undefined, t75158, uint32_t(2)); });
return q2_38849;
}
// function 152673
Value w4969(const Call& c) { (void)c;     Value c2_39120 = c[0]; 
return listed({get(c2_39120, NM(110), SITE(47277)), made(SHAPE(747), {get(get(c2_39120, NM(1169), SITE(47278)), NM(64), SITE(47279)), ({ const Value t75872 = get(c2_39120, NM(1337), SITE(47280)); ({ const Value t75873[] = {Value(function(w4970, "", 1, {}, 2))}; invoke(t75872, NM(16), SITE(47281), t75873, uint32_t(1)); }); }), ({ const Value t75874 = get(c2_39120, NM(1337), SITE(47282)); ({ const Value t75875[] = {Value(function(w4971, "", 1, {}, 2))}; invoke(t75874, NM(16), SITE(47283), t75875, uint32_t(1)); }); }), get(get(c2_39120, NM(1169), SITE(47284)), NM(2020), SITE(47285)), ({ const Value t75876 = get(c2_39120, NM(1337), SITE(47286)); ({ const Value t75877[] = {Value(function(w4972, "", 1, {}, 2))}; invoke(t75876, NM(16), SITE(47287), t75877, uint32_t(1)); }); }), get(c2_39120, NM(982), SITE(47288)), get(get(c2_39120, NM(1169), SITE(47289)), NM(521), SITE(47290)), Value(!!truthy(get(get(c2_39120, NM(1169), SITE(47291)), NM(2021), SITE(47292))))})});
}
// dnf 153007
Value f4989(Value x_39215) { 
return ({ const bool t76124 = looseEqual(get(x_39215, NM(2051), SITE(47494)), null); t76124 ? Value(t76124) : get(x_39215, NM(924), SITE(47495)); });
}
// function 153110
Value w5001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39258 = c.fn->held_()[0];  Value f4_39262 = c[0]; 
return ({ const Value t76242 = ({ const Value t76240 = ({ const Value t76237 = element(G.BEGINS_4638, f4_39262); !truthy(t76237) ? t76237 : Value(!truthy(({ const Value t76236[] = {car3_39258, f4_39262}; call(G.has7_4681, undefined, t76236, uint32_t(2)); }))); }); !truthy(t76240) ? t76240 : Value(({ Value t76239 = element(car3_39258, ({ Value t76238 = G.FIELD4_4639; element(t76238, get(element(G.FAULTS_4632, f4_39262), NM(1785), SITE(47553))); })); less(t76239, element(G.BEGINS_4638, f4_39262), 0); })); }); !truthy(t76242) ? t76242 : Value(less(element(car3_39258, ({ Value t76241 = G.FIELD4_4639; element(t76241, get(element(G.FAULTS_4632, f4_39262), NM(1785), SITE(47554))); })), Value(0.0), 1)); });
}
// function 153392
Value w5043(const Call& c) { (void)c;   const Value s2_39376 = c.fn->held_()[0];  Value l_39388 = c[0]; 
return Value(({ Value t76765 = get(l_39388, NM(517), SITE(48017)); less(t76765, Value(Jmax(1200.0, num(get(s2_39376, NM(885), SITE(48018))))), 2); }));
}
// mayEnter 154583
Value f5084(Value s2_39535, Value key7_39536, Value ref_39537) { Globals& G = *now_; 
Value q2_39538 = f5076(s2_39535, key7_39536);
if (!truthy(q2_39538)) {
return made(SHAPE(787), {TX(3288)});
}
if (truthy(get(q2_39538, NM(910), SITE(48390)))) {
return made(SHAPE(788), {TX(2), null, q2_39538, Value(array())});
}
Value drive3_39539 = (truthy(({ const Value t77191 = Value(toStr(ref_39537)); ({ const Value t77192[] = {TX(2201)}; invoke(t77191, NM(354), SITE(48393), t77192, uint32_t(1)); }); })) ? ({ Value t77190 = get(s2_39535, NM(2032), SITE(48391)); element(t77190, num(element(({ const Value t77188 = Value(toStr(ref_39537)); ({ const Value t77189[] = {TX(115)}; invoke(t77188, NM(20), SITE(48392), t77189, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t77193 = drive3_39539; !truthy(t77193) ? t77193 : Value(!equal(get(drive3_39539, NM(193), SITE(48394)), key7_39536)); }))) {
return made(SHAPE(787), {TX(3289)});
}
Value car3_39540 = (truthy(drive3_39539) ? ({ const Value t77194[] = {s2_39535, drive3_39539}; call(G.lent_4821, undefined, t77194, uint32_t(2)); }) : (equal(ref_39537, TX(3290)) ? get(s2_39535, NM(2026), SITE(48395)) : ({ const Value t77195[] = {s2_39535, ref_39537}; call(G.own7_4714, undefined, t77195, uint32_t(2)); })));
if (!truthy(car3_39540)) {
return made(SHAPE(787), {TX(3291)});
}
double et_39541 = ({ Value t77197 = ({ const Value t77196[] = {car3_39540}; call(G.expected_4707, undefined, t77196, uint32_t(1)); }); Jmin(num(t77197), (f4984(car3_39540, undefined, undefined) * 1.0)); }); Value all6_39542 = ({ Arr* t77198 = array(2); t77198->push(Value(et_39541)); spread(t77198, ({ const Value t77203 = ({ const Value t77201 = ({ const Value t77199 = get(car3_39540, NM(1912), SITE(48396)); ({ const Value t77200[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t77199, NM(52), SITE(48397), t77200, uint32_t(1)); }); }); ({ const Value t77202[] = {Value(function(w5086, "", 1, {}, 2))}; invoke(t77201, NM(16), SITE(48398), t77202, uint32_t(1)); }); }); ({ const Value t77204[] = {Value((-8.0))}; invoke(t77203, NM(211), SITE(48399), t77204, uint32_t(1)); }); })); Value{t77198}; }); double quick2_39543 = (num(({ const Value t77205 = global(NM(14), SITE(48400)); ({ Arr* t77206 = array(1); spread(t77206, all6_39542); const Value t77206r = invoke(t77205, NM(287), SITE(48401), t77206->a, uint32_t(t77206->n)); keep(t77206); t77206r; }); })) * 0.997);
Value off3_39544 = TX(2);
if (less(get(s2_39535, NM(885), SITE(48402)), Value(0.0), 0)) {
(void)(off3_39544 = TX(3292));
} else {
if ((equal(get(q2_39538, NM(263), SITE(48403)), TX(2962)) && less(get(s2_39535, NM(1957), SITE(48404)), Value(1.0), 0))) {
(void)(off3_39544 = TX(2925));
} else {
if (truthy(({ const bool t77208 = equal(get(q2_39538, NM(263), SITE(48405)), TX(2962)); !t77208 ? Value(t77208) : ({ const Value t77207 = get(s2_39535, NM(2024), SITE(48406)); truthy(t77207) ? t77207 : get(s2_39535, NM(2025), SITE(48407)); }); }))) {
(void)(off3_39544 = TX(3293));
} else {
if (truthy(({ const bool t77209 = !equal(get(q2_39538, NM(263), SITE(48408)), TX(2962)); !t77209 ? Value(t77209) : get(s2_39535, NM(2025), SITE(48409)); }))) {
(void)(off3_39544 = TX(3294));
} else {
if (!truthy(({ const Value t77210[] = {s2_39535, car3_39540}; call(G.ready6_4711, undefined, t77210, uint32_t(2)); }))) {
(void)(off3_39544 = (({ Value t77212 = get(car3_39540, NM(924), SITE(48411)); less(t77212, ({ const Value t77211[] = {s2_39535}; call(G.stamp2_4713, undefined, t77211, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(car3_39540, NM(1914), SITE(48410))) ? TX(3295) : TX(2945))));
} else {
if (less(get(get(car3_39540, NM(1695), SITE(48412)), NM(12), SITE(48413)), Value(4.0), 2)) {
(void)(off3_39544 = TX(3296));
} else {
if (truthy(({ const Value t77215 = get(q2_39538, NM(1391), SITE(48414)); !truthy(t77215) ? t77215 : Value(!truthy(({ const Value t77213 = get(q2_39538, NM(1391), SITE(48415)); ({ const Value t77214[] = {get(car3_39540, NM(110), SITE(48416))}; invoke(t77213, NM(277), SITE(48417), t77214, uint32_t(1)); }); }))); }))) {
(void)(off3_39544 = TX(3297));
} else {
if (truthy(({ const Value t77216 = get(q2_39538, NM(1054), SITE(48418)); !truthy(t77216) ? t77216 : Value(less(Value(quick2_39543), get(q2_39538, NM(1054), SITE(48419)), 0)); }))) {
(void)(off3_39544 = glue({TX(3298)}));
} else {
if (truthy(({ const Value t77217 = get(q2_39538, NM(624), SITE(48420)); !truthy(t77217) ? t77217 : Value(less(Value(quick2_39543), get(q2_39538, NM(624), SITE(48421)), 1)); }))) {
(void)(off3_39544 = TX(3299));
} else {
if (truthy(({ const Value t77222 = ({ const Value t77221 = get(q2_39538, NM(2057), SITE(48422)); !truthy(t77221) ? t77221 : ({ Value t77219; t77219 = ({ const Value t77220 = get(get(s2_39535, NM(1925), SITE(48423)), NM(635), SITE(48424)); if (t77220.none()) goto L77218; element(t77220, get(q2_39538, NM(2057), SITE(48425))); }); L77218: t77219; }); }); !truthy(t77222) ? t77222 : Value(!truthy(drive3_39539)); }))) {
(void)(off3_39544 = TX(3300));
} else {
if (truthy(({ const Value t77226 = ({ const Value t77224 = ({ const Value t77223 = get(q2_39538, NM(236), SITE(48426)); !truthy(t77223) ? t77223 : Value(!truthy(drive3_39539)); }); !truthy(t77224) ? t77224 : Value(!equal(ref_39537, TX(3290))); }); !truthy(t77226) ? t77226 : Value(({ Value t77225 = get(get(q2_39538, NM(236), SITE(48427)), NM(930), SITE(48428)); !equal(t77225, get(car3_39540, NM(49), SITE(48429))); })); }))) {
(void)(off3_39544 = TX(3301));
} else {
if (truthy(({ const Value t77227 = get(q2_39538, NM(236), SITE(48430)); !truthy(t77227) ? t77227 : Value(equal(ref_39537, TX(3290))); }))) {
(void)(off3_39544 = TX(3302));
} else {
if (truthy(({ const bool t77229 = equal(get(q2_39538, NM(1745), SITE(48431)), TX(192)); !t77229 ? Value(t77229) : ({ const Value t77228[] = {get(car3_39540, NM(110), SITE(48432))}; call(G.noRoof_4817, undefined, t77228, uint32_t(1)); }); }))) {
(void)(off3_39544 = (equal(get(({ Value t77230 = G.CARS4_4610; element(t77230, get(car3_39540, NM(110), SITE(48433))); }), NM(56), SITE(48434)), TX(3025)) ? TX(3303) : TX(3304)));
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
Value miss_39545 = ({ Value t77232 = ({ const Value t77231[] = {car3_39540, Value(quick2_39543)}; call(G.trapOf_4697, undefined, t77231, uint32_t(2)); }); f4985(s2_39535, car3_39540, Value(quick2_39543), t77232, Value((!truthy(get(car3_39540, NM(1951), SITE(48435))) && !truthy(drive3_39539)))); }); Value parts4_39546 = (truthy(drive3_39539) ? Value(array()) : ({ const Value t77237 = listed({listed({TX(3305), get(q2_39538, NM(2017), SITE(48436))}), listed({TX(3306), (truthy(({ const Value t77234[] = {s2_39535, q2_39538, car3_39540}; call(G.isThere_4818, undefined, t77234, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77233 = get(q2_39538, NM(2094), SITE(48437)); truthy(t77233) ? t77233 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t77236[] = {s2_39535, q2_39538, car3_39540}; call(G.isThere_4818, undefined, t77236, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77235[] = {q2_39538, car3_39540}; call(G.tripFuel_4819, undefined, t77235, uint32_t(2)); }))})}); ({ const Value t77238[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t77237, NM(52), SITE(48438), t77238, uint32_t(1)); }); })); Value fee_39547 = ({ const Value t77239[] = {({ const Value t77240 = parts4_39546; ({ const Value t77241[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t77240, NM(16), SITE(48439), t77241, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t77239, uint32_t(1)); });
if (truthy(({ const bool t77242 = !truthy(off3_39544); !t77242 ? Value(t77242) : lengthOf(miss_39545, SITE(48440)); }))) {
(void)(off3_39544 = glue({get(({ Value t77243 = G.GEAR_4715; element(t77243, element(miss_39545, 0.0)); }), NM(64), SITE(48441)), TX(3307), get(({ Value t77244 = G.GEAR_4715; element(t77244, element(miss_39545, 0.0)); }), NM(2054), SITE(48442)), TX(3308)}));
}
if ((!truthy(off3_39544) && less(get(s2_39535, NM(885), SITE(48443)), fee_39547, 0))) {
(void)(off3_39544 = TX(3201));
}
bool must_39548 = ((!!truthy(({ Value t77246; t77246 = ({ const Value t77247 = get(s2_39535, NM(1959), SITE(48444)); if (t77247.none()) goto L77245; get(t77247, NM(101), SITE(48445)); }); L77245: t77246; })) && ({ Value t77248 = get(get(s2_39535, NM(1959), SITE(48446)), NM(101), SITE(48447)); equal(t77248, get(car3_39540, NM(49), SITE(48448))); })) && equal(get(q2_39538, NM(263), SITE(48449)), TX(2961)));
if (((!truthy(off3_39544) && must_39548) && ({ Value t77250 = get(s2_39535, NM(2029), SITE(48450)); less(t77250, ({ const Value t77249[] = {s2_39535}; call(G.stamp2_4713, undefined, t77249, uint32_t(1)); }), 1); }))) {
(void)(off3_39544 = TX(3309));
}
if (truthy(({ const Value t77254 = ({ const Value t77253 = ({ const bool t77251 = !truthy(off3_39544); !t77251 ? Value(t77251) : get(q2_39538, NM(236), SITE(48451)); }); !truthy(t77253) ? t77253 : Value(({ Value t77252 = get(s2_39535, NM(885), SITE(48452)); less(t77252, get(get(q2_39538, NM(236), SITE(48453)), NM(2066), SITE(48454)), 0); })); }); !truthy(t77254) ? t77254 : Value(!truthy(get(get(q2_39538, NM(236), SITE(48455)), NM(808), SITE(48456)))); }))) {
(void)(off3_39544 = TX(3310));
}
return made(SHAPE(789), {off3_39544, q2_39538, car3_39540, drive3_39539, miss_39545, fee_39547, parts4_39546, Value(must_39548)});
}
// function 154720
Value w5105(const Call& c) { (void)c;   const Value e_39588 = c.fn->held_()[0];  Value k3_39597 = c[0]; 
return Value(({ Value t77505 = ({ Value t77504 = get(e_39588, NM(2100), SITE(48713)); element(t77504, double(i32(num(k3_39597)) ^ i32(1.0))); }); !equal(t77505, get(e_39588, NM(2099), SITE(48714))); }));
}
// geo 157074
Value f5296(Value i_40256, Value sc_40257) { Globals& G = *now_; 
Value A3_40258 = element(G.ART_1313, i_40256); Value first3_40259 = element(get(A3_40258, NM(583), SITE(50776)), 0.0); Value end_40260 = ({ const Value t79787 = get(A3_40258, NM(583), SITE(50777)); ({ const Value t79788[] = {Value((-1.0))}; invoke(t79787, NM(53), SITE(50778), t79788, uint32_t(1)); }); }); Value c2_40261 = get(sc_40257, NM(128), SITE(50779)); Value wb_40262 = get(sc_40257, NM(1118), SITE(50780)); bool rear2_40263 = ({ Value t79789 = get(c2_40261, NM(1915), SITE(50781)); less(t79789, Value((num(wb_40262) * 0.45)), 0); }); const Value t79793 = listOf(({ const Value t79792 = ({ Value t79791 = G.ENGINES_1509; element(t79791, ({ const Value t79790[] = {i_40256}; call(G.engineOf_88, undefined, t79790, uint32_t(1)); })); }); truthy(t79792) ? t79792 : listed({Value(4.0), TX(1621)}); })); Value n3_40264 = element(t79793, 0.0); Value kind3_40265 = element(t79793, 1.0); Value across2_40266 = element(t79793, 2.0); const Value t79795 = listOf(({ const Value t79794[] = {i_40256}; call(G.engineSize_1513, undefined, t79794, uint32_t(1)); })); Value W8_40267 = element(t79795, 0.0); Value H6_40268 = element(t79795, 1.0); Value D9_40269 = ({ Value t79797 = G.DOORS_4187; element(t79797, ({ const Value t79796[] = {i_40256}; call(G.bodyOf_87, undefined, t79796, uint32_t(1)); })); }); Value sill3_40270 = ({ const Value t79798[] = {({ const Value t79803 = ({ const Value t79802 = ({ Value t79800; t79800 = ({ const Value t79801 = get(sc_40257, NM(851), SITE(50782)); if (t79801.none()) goto L79799; get(t79801, NM(528), SITE(50783)); }); L79799: t79800; }); !t79802.none() ? t79802 : get(c2_40261, NM(528), SITE(50784)); }); !t79803.none() ? t79803 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4899, undefined, t79798, uint32_t(3)); }); bool side7_40271 = ((!!truthy(across2_40266) && equal(kind3_40265, TX(1621))) || !!truthy(across2_40266));
Value D22_40272 = ({ const Value t79804 = D9_40269; !truthy(t79804) ? t79804 : (rear2_40263 ? get(D9_40269, NM(776), SITE(50785)) : get(D9_40269, NM(1279), SITE(50786))); }); Value L3_40273 = (truthy(D22_40272) ? ({ const Value t79807 = ({ const Value t79805 = D22_40272; ({ const Value t79806[] = {TX(197)}; invoke(t79805, NM(20), SITE(50787), t79806, uint32_t(1)); }); }); ({ const Value t79808[] = {Value(function(w5297, "", 1, {}, 2))}; invoke(t79807, NM(16), SITE(50788), t79808, uint32_t(1)); }); }) : null); Value lid6_40274 = (truthy(({ const Value t79813 = L3_40273; !truthy(t79813) ? t79813 : Value(less(lengthOf(L3_40273, SITE(50793)), Value(2.0), 1)); })) ? listed({({ const Value t79809 = global(NM(14), SITE(50789)); ({ Arr* t79810 = array(1); spread(t79810, L3_40273); const Value t79810r = invoke(t79809, NM(287), SITE(50790), t79810->a, uint32_t(t79810->n)); keep(t79810); t79810r; }); }), ({ const Value t79811 = global(NM(14), SITE(50791)); ({ Arr* t79812 = array(1); spread(t79812, L3_40273); const Value t79812r = invoke(t79811, NM(288), SITE(50792), t79812->a, uint32_t(t79812->n)); keep(t79812); t79812r; }); })}) : null);
Value box10_40275 = (side7_40271 ? Value((num(get(c2_40261, NM(1915), SITE(50794))) - 0.02)) : (rear2_40263 ? (less(get(c2_40261, NM(1915), SITE(50797)), Value(0.0), 0) ? add(({ Value t79814 = get(c2_40261, NM(1915), SITE(50795)); add(t79814, Value((num(W8_40267) / 2.0))); }), Value(0.36)) : Value((({ Value t79815 = get(c2_40261, NM(1915), SITE(50796)); (num(t79815) - (num(W8_40267) / 2.0)); }) - 0.36))) : Value((({ Value t79816 = get(c2_40261, NM(1915), SITE(50798)); (num(t79816) - (num(W8_40267) / 2.0)); }) - 0.36))));
return made(SHAPE(844), {i_40256, get(c2_40261, NM(1915), SITE(50799)), Value(rear2_40263), Value(side7_40271), W8_40267, H6_40268, ({ const Value t79824 = ({ const Value t79822 = ({ const Value t79820 = ({ const Value t79817 = G.BELOW_4901; ({ const Value t79818[] = {({ const Value t79819[] = {i_40256}; call(G.bodyOf_87, undefined, t79819, uint32_t(1)); })}; invoke(t79817, NM(57), SITE(50800), t79818, uint32_t(1)); }); }); truthy(t79820) ? t79820 : Value(!truthy(lid6_40274)); }); truthy(t79822) ? t79822 : Value(({ Value t79821 = get(c2_40261, NM(1915), SITE(50801)); less(t79821, Value((num(element(lid6_40274, 0.0)) - 0.12)), 0); })); }); truthy(t79824) ? t79824 : Value(({ Value t79823 = get(c2_40261, NM(1915), SITE(50802)); less(t79823, add(element(lid6_40274, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_40257, NM(56), SITE(50803)), TX(1226)) || equal(get(sc_40257, NM(56), SITE(50804)), TX(3888))) || equal(get(sc_40257, NM(56), SITE(50805)), TX(1159)))), get(c2_40261, NM(56), SITE(50806)), Value((equal(get(sc_40257, NM(56), SITE(50807)), TX(2525)) || equal(get(sc_40257, NM(56), SITE(50808)), TX(2977)))), Value((num(({ Value t79825 = get(A3_40258, NM(534), SITE(50809)); add(t79825, get(A3_40258, NM(532), SITE(50810))); })) / 2.0)), get(A3_40258, NM(534), SITE(50811)), get(A3_40258, NM(532), SITE(50812)), lengthOf(A3_40258, SITE(50813)), get(A3_40258, NM(40), SITE(50814)), wb_40262, sill3_40270, box10_40275, Value(((rear2_40263 && less(get(c2_40261, NM(1915), SITE(50815)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_40260, first3_40259, Value((num(lengthOf(get(A3_40258, NM(583), SITE(50816)), SITE(50817))) - 1.0)), listed({add(({ Value t79826 = get(first3_40259, NM(7), SITE(50818)); add(t79826, get(first3_40259, NM(126), SITE(50819))); }), Value(0.22)), Value((({ Value t79827 = get(end_40260, NM(7), SITE(50820)); (num(t79827) - num(get(end_40260, NM(126), SITE(50821)))); }) - 0.2))}), Value(less(get(c2_40261, NM(1917), SITE(50822)), Value(0.0), 1)), (truthy(({ const Value t79834 = D9_40269; !truthy(t79834) ? t79834 : (rear2_40263 ? get(D9_40269, NM(776), SITE(50830)) : get(D9_40269, NM(1279), SITE(50831))); })) ? ({ const Value t79828 = global(NM(14), SITE(50823)); ({ Arr* t79829 = array(1); spread(t79829, ({ const Value t79832 = ({ const Value t79830 = (rear2_40263 ? get(D9_40269, NM(776), SITE(50824)) : get(D9_40269, NM(1279), SITE(50825))); ({ const Value t79831[] = {TX(197)}; invoke(t79830, NM(20), SITE(50826), t79831, uint32_t(1)); }); }); ({ const Value t79833[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t79832, NM(16), SITE(50827), t79833, uint32_t(1)); }); })); const Value t79829r = invoke(t79828, NM(288), SITE(50828), t79829->a, uint32_t(t79829->n)); keep(t79829); t79829r; }); }) : Value((num(get(A3_40258, NM(40), SITE(50829))) * 0.7))), (truthy(get(sc_40257, NM(851), SITE(50836))) ? listed({get(get(sc_40257, NM(851), SITE(50832)), NM(222), SITE(50833)), get(get(sc_40257, NM(851), SITE(50834)), NM(223), SITE(50835))}) : null), ({ const Value t79835 = get(sc_40257, NM(851), SITE(50837)); truthy(t79835) ? t79835 : null; })});
}
// function 157838
Value w5364(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1]; const Value X_40525 = c.fn->held_()[2]; const Value P14_40522 = c.fn->held_()[3];  Value p2_40551 = c[0]; 
double L3_40552 = (num(w_40527) / num(k_40524));
(void)({ const Value t80392 = p2_40551; ({ const Value t80393[] = {Value(0.0), Value(0.0), Value(L3_40552), Value(0.2), TX(3976)}; invoke(t80392, NM(126), SITE(51183), t80393, uint32_t(5)); }); });
(void)({ const Value t80394 = p2_40551; ({ const Value t80395[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_40552), Value(0.02)})}), TX(3977), Value(0.012)}; invoke(t80394, NM(183), SITE(51184), t80395, uint32_t(3)); }); });
{ double a2_40553 = (Jmod((num(({ const Value t80397[] = {get(P14_40522, NM(128), SITE(51185))}; call(X_40525, undefined, t80397, uint32_t(1)); })) / num(k_40524)), 1.5) - 1.5);
for (; (a2_40553 < L3_40552); (void)(a2_40553 = (a2_40553 + 1.5))) {
{
(void)({ const Value t80398 = p2_40551; ({ const Value t80399[] = {Value((a2_40553 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3978)}; invoke(t80398, NM(126), SITE(51186), t80399, uint32_t(5)); }); });
(void)({ const Value t80400 = p2_40551; ({ const Value t80401[] = {listed({listed({Value((a2_40553 + 0.16)), Value((-0.4))}), listed({Value((a2_40553 + 0.52)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80400, NM(183), SITE(51187), t80401, uint32_t(3)); }); });
(void)({ const Value t80402 = p2_40551; ({ const Value t80403[] = {listed({listed({Value((a2_40553 + 0.02)), Value((-0.4))}), listed({Value((a2_40553 - 0.34)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80402, NM(183), SITE(51188), t80403, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 158418
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40714 = truthy(c.fn->held_()[0]); const bool fresh4_40720 = truthy(c.fn->held_()[1]);  Value p2_40727 = c[0]; 
return (clu_40714 ? ({ const Value t80825[] = {p2_40727, made(SHAPE(851), {Value(fresh4_40720)})}; call(G.clutch_1515, undefined, t80825, uint32_t(2)); }) : ({ const Value t80826[] = {p2_40727}; call(G.gears_1552, undefined, t80826, uint32_t(1)); }));
}
// function 161273
Value w5733(const Call& c) { (void)c;   const Value c2_41661 = c.fn->held_()[0];  Value q2_41666 = c[0]; 
return Value(({ Value t83328 = get(q2_41666, NM(49), SITE(52830)); equal(t83328, ({ Value t83326; t83326 = ({ const Value t83327 = c2_41661; if (t83327.none()) goto L83325; get(t83327, NM(49), SITE(52831)); }); L83325: t83326; })); }));
}
// at 161701
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42022 = c.fn->held_()[0]; const double mx_42029 = num(c.fn->held_()[1]); const double F6_42026 = num(c.fn->held_()[2]); const double y02_42028 = num(c.fn->held_()[3]); const double X_42027 = num(c.fn->held_()[4]); const Value HITS_42030 = c.fn->held_()[5]; const double up6_42025 = num(c.fn->held_()[6]); const bool lift6_42024 = truthy(c.fn->held_()[7]);  Value t_42031 = c[0]; 
Value down5_42032 = ({ const Value t83919[] = {t_42031, Value(0.75), Value(1.3)}; call(G.S21_5141, undefined, t83919, uint32_t(3)); }); Value u_42033 = ({ const Value t83920[] = {t_42031, Value(1.8), Value(2.7)}; call(G.S21_5141, undefined, t83920, uint32_t(3)); }); Value m3_42034 = ({ Value t83921 = get(c2_42022, NM(909), SITE(53190)); Value t83922 = listed({listed({Value(0.0), Value(mx_42029), TX(1418), made(SHAPE(104), {TX(3938)})}), listed({Value(0.75), Value(mx_42029), TX(4082)}), listed({Value(1.7), Value(mx_42029), TX(1418)}), listed({Value(2.8), Value(mx_42029), TX(1418), made(SHAPE(104), {TX(3932)})})}); f5320(t_42031, t83921, t83922, made(SHAPE(967), {Value((-1.0)), Value(F6_42026)})); }); Value y_42035 = (less(t_42031, Value(1.7), 0) ? ({ const Value t83923[] = {Value(y02_42028), Value((F6_42026 + 0.02)), Value(Jpow(num(({ const Value t83924[] = {Value(((num(t_42031) - 0.75) / 0.53))}; call(G.clamp40_5138, undefined, t83924, uint32_t(1)); })), 2.0))}; call(G.mix27_5137, undefined, t83923, uint32_t(3)); }) : ({ const Value t83925[] = {Value((F6_42026 + 1.0)), Value(y02_42028), u_42033}; call(G.mix27_5137, undefined, t83925, uint32_t(3)); }));
if (truthy(({ const Value t83926[] = {t_42031, Value(1.7), Value(2.8)}; call(G.on8_5142, undefined, t83926, uint32_t(3)); }))) {
(void)({ Value t83927 = add(y_42035, Value(0.06)); f5321(m3_42034, Value((X_42027 + 0.35)), t83927, made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_42031, Value(0.75), 0)) {
(void)f5321(m3_42034, Value((X_42027 + 0.4)), Value((Jmin((y02_42028 - 0.02), (F6_42026 + 1.86)) - num(({ const Value t83928[] = {t_42031, HITS_42030, Value(0.16)}; call(G.blow2_4922, undefined, t83928, uint32_t(3)); })))), undefined);
} else {
if (less(t_42031, Value(2.8), 1)) {
(void)f5321(m3_42034, Value((X_42027 + 0.4)), Value((Jmin((y02_42028 + 0.05), (F6_42026 + 1.9)) + (0.035 * num(({ const Value t83929[] = {t_42031, Value(2.82)}; call(G.swing2_4918, undefined, t83929, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42025)}), Value(up6_42025), Value(!lift6_42024), listed({m3_42034}), listed({Value(function(w5815, "", 1, {t_42031, Value(X_42027), y_42035, down5_42032, HITS_42030, Value(F6_42026)}, 2))})});
}
// fx 164473
Value w5931(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42517 = c.fn->held_()[0]; const Value e_42511 = c.fn->held_()[1];  Value x_42520 = c[0]; Value V3_42521 = c[1]; 
{ double n3_42522 = 0.0;
for (; (n3_42522 < 8.0); (n3_42522 = (n3_42522 + 1.0))) {
{
Value f3_42523 = f58(t_42517, 0.9, n3_42522, Value(8.0), undefined);
(void)({ const Value t84823[] = {x_42520, Value(({ Value t84827 = ({ const Value t84824 = V3_42521; ({ const Value t84825[] = {get(e_42511, NM(7), SITE(53841))}; invoke(t84824, NM(83), SITE(53842), t84825, uint32_t(1)); }); }); (num(t84827) - ({ double t84826 = (num(f3_42523) * 0.9); (t84826 * num(get(V3_42521, NM(135), SITE(53843)))); })); })), Value(({ Value t84830 = get(V3_42521, NM(8), SITE(53844)); (num(t84830) - ({ Value t84829 = ({ Value t84828 = get(e_42511, NM(8), SITE(53845)); add(t84828, Value((num(f3_42523) * 0.35))); }); (num(t84829) * num(get(V3_42521, NM(135), SITE(53846)))); })); })), Value(({ double t84831 = (0.05 + (num(f3_42523) * 0.2)); (t84831 * num(get(V3_42521, NM(135), SITE(53847)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_42523))))}; call(G.puff2_5255, undefined, t84823, uint32_t(6)); });
}
} }
return undefined;
}
// keepBest 172740
bool f6030(Value t_42911) { Globals& G = *now_; if (missing(t_42911)) t_42911 = get(G.host3_5560, NM(939), SITE(54682)); 
Value r_42912 = get(G.S36_5579, NM(336), SITE(54683));
if (truthy(({ const Value t85768 = ({ const Value t85767 = ({ const Value t85766 = ({ const Value t85765 = ({ const Value t85764 = get(G.S36_5579, NM(1783), SITE(54684)); truthy(t85764) ? t85764 : Value(!truthy(r_42912)); }); truthy(t85765) ? t85765 : Value(looseEqual(get(r_42912, NM(2051), SITE(54685)), null)); }); truthy(t85766) ? t85766 : get(r_42912, NM(488), SITE(54686)); }); truthy(t85767) ? t85767 : get(r_42912, NM(1379), SITE(54687)); }); truthy(t85768) ? t85768 : Value(less(get(t_42911, NM(1753), SITE(54688)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t85769 = true; set(r_42912, NM(1379), Value(t85769), SITE(54689)); t85769; });
Value b_42913 = ({ const Value t85770 = G.store4_4336; ({ const Value t85771[] = {get(r_42912, NM(193), SITE(54690)), null}; invoke(t85770, NM(176), SITE(54691), t85771, uint32_t(2)); }); });
if (truthy(({ const Value t85773 = b_42913; !truthy(t85773) ? t85773 : Value(({ Value t85772 = get(b_42913, NM(2051), SITE(54692)); less(t85772, get(r_42912, NM(2051), SITE(54693)), 2); })); }))) {
return false;
}
(void)({ const Value t85774 = G.store4_4336; ({ const Value t85775[] = {get(r_42912, NM(193), SITE(54694)), made(SHAPE(1059), {get(r_42912, NM(2051), SITE(54695)), get(r_42912, NM(1861), SITE(54696)), get(t_42911, NM(1470), SITE(54697)), get(r_42912, NM(2339), SITE(54698)), get(r_42912, NM(982), SITE(54699)), get(r_42912, NM(0), SITE(54700)), get(r_42912, NM(1865), SITE(54701))})}; invoke(t85774, NM(179), SITE(54702), t85775, uint32_t(2)); }); });
return true;
}
// ring5 175450
Value f6086() { Globals& G = *now_; 
Value e_43143 = (truthy(({ const bool t87096 = (equal(get(G.S36_5579, NM(322), SITE(56173)), TX(38)) && equal(get(G.S36_5579, NM(1019), SITE(56174)), TX(38))); !t87096 ? Value(t87096) : get(G.venue_5824, NM(120), SITE(56175)); })) ? get(G.venue_5824, NM(199), SITE(56172)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_43144 = ({ const Value t87097 = e_43143; invoke(t87097, NM(17), SITE(56176), nullptr, uint32_t(0)); });
if (truthy(({ const bool t87099 = equal(k_43144, G.rung_5874); !t87099 ? Value(t87099) : ({ const bool t87098 = !truthy(element(e_43143, 0.0)); t87098 ? Value(t87098) : Value(Jmod((G.rings3_5875 = (G.rings3_5875 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t87100 = !equal(k_43144, G.rung_5874); t87100 ? Value(t87100) : element(e_43143, 0.0); }))) {
{
if ((equal(get(G.S36_5579, NM(1019), SITE(56177)), TX(2787)) && !truthy(element(e_43143, 0.0)))) {
(void)({ const Value t87101 = null; set(G.tour_5823, NM(199), t87101, SITE(56178)); t87101; });
}
(void)({ const Value t87102 = G.host3_5560; ({ const Value t87103[] = {TX(5014), made(SHAPE(1070), {element(e_43143, 0.0), element(e_43143, 1.0), element(e_43143, 2.0), element(e_43143, 3.0)})}; invoke(t87102, NM(2317), SITE(56179), t87103, uint32_t(2)); }); });
}
}
(void)(G.rung_5874 = k_43144);
return undefined;
}
// contains 10
Value w6099(const Call& c) { (void)c;      
return Value(false);
}
// getContext 10
Value w6100(const Call& c) { (void)c;      
return null;
}
// dynoGrid 113
Value w6128(const Call& c) { (void)c;     Value idle5_43208 = c[0]; Value redline_43209 = c[1]; Value t87434 = c[2]; if (t87434.undef()) t87434 = Value(1.0); Value limiter_43210 = t87434; Value t87435 = c[3]; if (t87435.undef()) t87435 = Value(22.0); Value n3_43211 = t87435; 
double a2_43212 = ({ double t87436 = (num(idle5_43208) * 1.3); Jmax(t87436, (num(redline_43209) * 0.2)); }); double b_43213 = (num(redline_43209) * Jmax(1.0, Jmin(num(limiter_43210), 1.2)));
return ({ const Value t87437 = global(NM(154), SITE(56531)); ({ const Value t87438[] = {made(SHAPE(11), {n3_43211}), Value(function(w6129, "", 2, {Value(a2_43212), Value(b_43213), n3_43211}, 2))}; invoke(t87437, NM(100), SITE(56532), t87438, uint32_t(2)); }); });
}
// read 500
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     const Value t87830 = listOf(c[0]); Value k_43306 = element(t87830, 0.0); Value name_43307 = element(t87830, 1.0); Value unit3_43308 = element(t87830, 2.0); Value dec_43309 = element(t87830, 3.0); Value top2_43310 = element(t87830, 4.0); Value t87831 = element(t87830, 5.0); if (t87831.undef()) t87831 = Value(0.0); Value warn_43311 = t87831; Value t87832 = element(t87830, 6.0); if (t87832.undef()) t87832 = Value(0.0); Value alarm_43312 = t87832; Value t87833 = element(t87830, 7.0); if (t87833.undef()) t87833 = Value(0.0); Value low9_43313 = t87833; Value t87834 = element(t87830, 8.0); if (t87834.undef()) t87834 = Value(1.0); Value mul_43314 = t87834; 
if (!truthy(element(get(G.U_21, NM(554), SITE(56961)), unit3_43308))) {
return listed({k_43306, name_43307, unit3_43308, dec_43309, top2_43310, warn_43311, alarm_43312, low9_43313, mul_43314, Value(0.0)});
}

return listed({k_43306, name_43307, ({ const Value t87835 = G.U_21; ({ const Value t87836[] = {unit3_43308}; invoke(t87835, NM(64), SITE(56962), t87836, uint32_t(1)); }); }), ({ const Value t87837 = G.U_21; ({ const Value t87838[] = {unit3_43308, dec_43309}; invoke(t87837, NM(2438), SITE(56963), t87838, uint32_t(2)); }); }), f6163(top2_43310, unit3_43308), ({ const Value t87839 = warn_43311; !truthy(t87839) ? t87839 : f6163(warn_43311, unit3_43308); }), ({ const Value t87840 = alarm_43312; !truthy(t87840) ? t87840 : f6163(alarm_43312, unit3_43308); }), (truthy(({ const Value t87841 = low9_43313; truthy(t87841) ? t87841 : element(element(get(G.U_21, NM(554), SITE(56964)), unit3_43308), 2.0); })) ? f6163(low9_43313, unit3_43308) : Value(0.0)), Value((num(mul_43314) * num(element(element(get(G.U_21, NM(554), SITE(56965)), unit3_43308), 0.0)))), ({ const Value t87842 = element(element(get(G.U_21, NM(554), SITE(56966)), unit3_43308), 2.0); truthy(t87842) ? t87842 : Value(0.0); })});
}
// setCar 686
Value w6194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43407 = c[0]; 
(void)({ const Value t88012 = get(self, NM(760), SITE(57135)); invoke(t88012, NM(178), SITE(57136), nullptr, uint32_t(0)); });
Value all6_43408 = ({ const Value t88013 = global(NM(50), SITE(57137)); ({ const Value t88014[] = {({ const Value t88018 = ({ const Value t88016 = ({ const Value t88015[] = {car3_43407}; call(G.channels_55, undefined, t88015, uint32_t(1)); }); ({ const Value t88017[] = {Value(function(w6195, "", 1, {}, 2))}; invoke(t88016, NM(472), SITE(57138), t88017, uint32_t(1)); }); }); ({ const Value t88019[] = {Value(function(w6196, "", 1, {}, 2))}; invoke(t88018, NM(16), SITE(57139), t88019, uint32_t(1)); }); })}; invoke(t88013, NM(1082), SITE(57140), t88014, uint32_t(1)); }); });
Value want_43409 = ({ const Value t88022 = get(self, NM(2313), SITE(57141)); truthy(t88022) ? t88022 : ({ const Value t88020 = G.SIDE_STD_77; ({ const Value t88021[] = {Value(function(w6197, "", 1, {car3_43407}, 2))}; invoke(t88020, NM(16), SITE(57142), t88021, uint32_t(1)); }); }); });
(void)(want_43409 = ({ const Value t88024 = ({ Arr* t88023 = array(1); spread(t88023, want_43409); Value{t88023}; }); ({ const Value t88025[] = {Value(function(w6198, "", 2, {}, 2))}; invoke(t88024, NM(67), SITE(57143), t88025, uint32_t(1)); }); }));
(void)({ const Value t88032 = ({ const Value t88030 = ({ const Value t88028 = ({ const Value t88026 = want_43409; ({ const Value t88027[] = {Value(function(w6199, "", 1, {car3_43407, all6_43408}, 2))}; invoke(t88026, NM(16), SITE(57144), t88027, uint32_t(1)); }); }); ({ const Value t88029[] = {global(NM(501), SITE(57145))}; invoke(t88028, NM(52), SITE(57146), t88029, uint32_t(1)); }); }); ({ const Value t88031[] = {Value(0.0), Value(8.0)}; invoke(t88030, NM(211), SITE(57147), t88031, uint32_t(2)); }); }); set(self, NM(128), t88032, SITE(57148)); t88032; });
(void)({ const Value t88036 = ({ const Value t88033[] = {({ const Value t88034 = get(self, NM(128), SITE(57149)); ({ const Value t88035[] = {Value(function(w6200, "", 1, {}, 2))}; invoke(t88034, NM(16), SITE(57150), t88035, uint32_t(1)); }); })}; construct(global(NM(454), SITE(57151)), t88033, uint32_t(1)); }); set(self, NM(442), t88036, SITE(57152)); t88036; });
(void)({ const bool t88037 = true; set(get(self, NM(77), SITE(57153)), NM(2362), Value(t88037), SITE(57154)); t88037; });
return undefined;
}
// lines 754
Value w6211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43471 = c[0]; Value t_43472 = c[1]; 
Value B12_43473 = get(self, NM(568), SITE(57231)); double up6_43474 = (truthy(({ const Value t88139 = ({ const bool t88138 = !truthy(B12_43473); !t88138 ? Value(t88138) : get(G.EYE_73, NM(1783), SITE(57232)); }); !truthy(t88139) ? t88139 : get(G.low_60, NM(2366), SITE(57233)); })) ? 37.0 : 0.0); Value w_43475 = get(get(self, NM(77), SITE(57234)), NM(4), SITE(57235)); double h4_43476 = (num(get(get(self, NM(77), SITE(57236)), NM(182), SITE(57237))) - up6_43474); Value one8_43477 = ({ const Value t88141 = ({ const bool t88140 = !!truthy(B12_43473); !t88140 ? Value(t88140) : get(G.low_60, NM(2366), SITE(57238)); }); !truthy(t88141) ? t88141 : Value(less(w_43475, Value(300.0), 1)); }); double cols_43478 = (truthy(one8_43477) ? 6.0 : (truthy(({ const Value t88142 = B12_43473; !truthy(t88142) ? t88142 : Value(less(w_43475, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_43479 = ({ const Value t88143 = B12_43473; truthy(t88143) ? t88143 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); const Value t88145 = listOf((truthy(desk_43479) ? listed({Value(((num(w_43475) - ((truthy(one8_43477) ? 11.0 : 14.0) * (cols_43478 - 1.0))) / cols_43478)), Value(1.0)}) : ({ const Value t88144[] = {w_43475}; call(G.flanks_70, undefined, t88144, uint32_t(1)); }))); Value fw_43480 = element(t88145, 0.0); Value second2_43481 = element(t88145, 1.0); Value cw_43482 = fw_43480;
if (truthy(({ const double t88146 = up6_43474; !truthy(t88146) ? Value(t88146) : Value(!truthy(get(G.HUD_63, NM(2232), SITE(57239)))); }))) {
{
double l_43494 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (num(w_43475) - Jmax(262.0, ({ double t88147 = (num(global(NM(9), SITE(57240))) * 0.335); (t88147 - ((num(global(NM(9), SITE(57241))) - num(w_43475)) / 2.0)); }))) : 0.0); double q2_43495 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_43496 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (((up6_43474 + h4_43476) - 116.5) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t88148 = x_43471; invoke(t88148, NM(31), SITE(57242), nullptr, uint32_t(0)); });
(void)({ const Value t88149 = TX(1871); set(x_43471, NM(33), t88149, SITE(57243)); t88149; });
(void)({ const double t88150 = (4.0 * num(get(get(self, NM(77), SITE(57244)), NM(217), SITE(57245)))); set(x_43471, NM(34), Value(t88150), SITE(57246)); t88150; });
if (less(get(t_43472, NM(1839), SITE(57247)), Value(99.5), 0)) {
(void)({ const Value t88151 = self; ({ const Value t88152[] = {x_43471, TX(5100), Value(l_43494), Value(y_43496), Value(q2_43495), get(t_43472, NM(1839), SITE(57248))}; invoke(t88151, NM(543), SITE(57249), t88152, uint32_t(6)); }); });
}
if (less(get(t_43472, NM(1846), SITE(57250)), Value(99.5), 0)) {
(void)({ const Value t88153 = self; ({ const Value t88154[] = {x_43471, TX(5101), Value(((l_43494 + q2_43495) + 8.0)), Value(y_43496), Value(q2_43495), get(t_43472, NM(1846), SITE(57251))}; invoke(t88153, NM(543), SITE(57252), t88154, uint32_t(6)); }); });
}
(void)({ const Value t88155 = x_43471; invoke(t88155, NM(38), SITE(57253), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_43482)) {
return undefined;
}
double rows3_43483 = (truthy(one8_43477) ? 1.0 : (truthy(desk_43479) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_43476 / 36.0)))))); double n3_43484 = ({ double t88156 = (truthy(desk_43479) ? (cols_43478 * rows3_43483) : (truthy(second2_43481) ? (rows3_43483 * 2.0) : rows3_43483)); Jmin(t88156, num(lengthOf(get(self, NM(128), SITE(57254)), SITE(57255)))); }); double L3_43485 = (truthy(second2_43481) ? std::ceil((n3_43484 / 2.0)) : n3_43484); double side7_43486 = (num(w_43475) - num(cw_43482)); bool squat_43487 = (((!truthy(B12_43473) && !truthy(desk_43479)) && !truthy(get(G.EYE_73, NM(1783), SITE(57256)))) && (rows3_43483 < 4.0)); double ch2_43488 = (squat_43487 ? ((h4_43476 + 16.0) / 4.0) : ({ double t88159 = (truthy(B12_43473) ? (truthy(({ const Value t88157 = one8_43477; truthy(t88157) ? t88157 : Value(!truthy(get(G.low_60, NM(2366), SITE(57257)))); })) ? 54.0 : 46.0) : (truthy(desk_43479) ? 47.0 : (truthy(({ const double t88158 = up6_43474; !truthy(t88158) ? Value(t88158) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_64, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t88159, ((h4_43476 - (truthy(one8_43477) ? 52.0 : (truthy(B12_43473) ? (truthy(get(G.low_60, NM(2366), SITE(57258))) ? 42.0 : 26.0) : 2.0))) / rows3_43483)); })); Value fz_43489 = (truthy(one8_43477) ? Value(15.5) : (truthy(desk_43479) ? ({ const Value t88160[] = {Value((num(cw_43482) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t88160, uint32_t(3)); }) : Value(15.5))); double far7_43490 = (truthy(({ const Value t88163 = ({ const bool t88162 = !truthy(desk_43479); !t88162 ? Value(t88162) : get(G.EYE_73, NM(1783), SITE(57261)); }); !truthy(t88163) ? t88163 : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (num(w_43475) - Jmax(262.0, ({ double t88161 = (num(global(NM(9), SITE(57259))) * 0.335); (t88161 - ((num(global(NM(9), SITE(57260))) - num(w_43475)) / 2.0)); }))) : 0.0); double y02_43491 = (truthy(B12_43473) ? (truthy(get(G.HUD_63, NM(218), SITE(57263))) ? (h4_43476 - 2.0) : ((h4_43476 - (ch2_43488 * rows3_43483)) - (truthy(one8_43477) ? 38.0 : (truthy(get(G.low_60, NM(2366), SITE(57262))) ? 22.0 : 0.0)))) : (up6_43474 + (squat_43487 ? (h4_43476 - (ch2_43488 * 3.0)) : (truthy(({ const double t88164 = up6_43474; !truthy(t88164) ? Value(t88164) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (h4_43476 - (ch2_43488 * L3_43485)) : ((h4_43476 - (ch2_43488 * (truthy(desk_43479) ? 2.0 : L3_43485))) / 2.0))))); Value at14_43492 = (truthy(desk_43479) ? Value(function(w6212, "", 1, {Value(cols_43478), cw_43482, one8_43477, Value(y02_43491), Value(ch2_43488)}, 2)) : Value(function(w6213, "", 1, {Value(far7_43490), Value(L3_43485), w_43475, cw_43482, Value(n3_43484), Value(up6_43474), Value(h4_43476), Value(side7_43486), Value(y02_43491), Value(ch2_43488)}, 2)));
Value grey_43493 = (truthy(({ const Value t88165 = B12_43473; truthy(t88165) ? t88165 : desk_43479; })) ? TX(5097) : call(G.pastel_74, undefined, nullptr, uint32_t(0)));
(void)({ const Value t88166 = TX(1871); set(x_43471, NM(33), t88166, SITE(57264)); t88166; });
(void)({ const double t88167 = (4.0 * num(get(get(self, NM(77), SITE(57265)), NM(217), SITE(57266)))); set(x_43471, NM(34), Value(t88167), SITE(57267)); t88167; });
if (truthy(({ Value t88169; t88169 = ({ const Value t88170 = B12_43473; if (t88170.none()) goto L88168; get(t88170, NM(930), SITE(57268)); }); L88168: t88169; }))) {
{
double top2_43499 = (truthy(({ const Value t88171 = get(G.low_60, NM(2366), SITE(57269)); !truthy(t88171) ? t88171 : Value(!truthy(get(G.HUD_63, NM(218), SITE(57270)))); })) ? (h4_43476 - 22.0) : (y02_43491 - 21.0));
(void)({ const bool t88172 = false; set(B12_43473, NM(2472), Value(t88172), SITE(57271)); t88172; });
bool full_43500 = ((less(get(G.EYE_73, NM(101), SITE(57272)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2366), SITE(57273)))) && !truthy(get(G.HUD_63, NM(218), SITE(57274)))); Value apart4_43501 = ({ const Value t88173 = get(G.HUD_63, NM(847), SITE(57275)); !truthy(t88173) ? t88173 : Value(!truthy(get(G.low_60, NM(2366), SITE(57276)))); });
if ((!truthy(apart4_43501) && (full_43500 || less(get(t_43472, NM(1839), SITE(57277)), Value(99.5), 0)))) {
(void)({ const Value t88174 = B12_43473; ({ const Value t88175[] = {x_43471, Value(0.0), Value(top2_43499), TX(5100), ({ const Value t88176 = get(t_43472, NM(1839), SITE(57278)); !t88176.none() ? t88176 : Value(100.0); }), Value(0.0)}; invoke(t88174, NM(2473), SITE(57279), t88175, uint32_t(6)); }); });
}
if ((!truthy(apart4_43501) && (full_43500 || less(get(t_43472, NM(1846), SITE(57280)), Value(99.5), 0)))) {
(void)({ const Value t88177 = B12_43473; ({ const Value t88178[] = {x_43471, w_43475, Value(top2_43499), TX(5101), ({ const Value t88179 = get(t_43472, NM(1846), SITE(57281)); !t88179.none() ? t88179 : Value(100.0); }), Value(1.0)}; invoke(t88177, NM(2473), SITE(57282), t88178, uint32_t(6)); }); });
}
bool worn4_43502 = ((full_43500 || less(get(t_43472, NM(1839), SITE(57283)), Value(99.5), 0)) || less(get(t_43472, NM(1846), SITE(57284)), Value(99.5), 0)); Value L5_43503 = made(SHAPE(1084), {Value((num(w_43475) / 2.0)), Value((worn4_43502 ? ((num(w_43475) / 2.0) - 54.0) : (num(w_43475) / 2.0))), Value((top2_43499 + (worn4_43502 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_43501)) {
(void)({ const Value t88180 = B12_43473; ({ const Value t88181[] = {x_43471, t_43472, L5_43503, Value(less(get(B12_43473, NM(608), SITE(57285)), Value(0.0), 1))}; invoke(t88180, NM(258), SITE(57286), t88181, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2366), SITE(57287)))) {
{
if (truthy(get(G.HUD_63, NM(218), SITE(57288)))) {
{
(void)({ const double t88182 = 0.0; set(B12_43473, NM(2474), Value(t88182), SITE(57289)); t88182; });
(void)({ const Value t88183 = w_43475; set(B12_43473, NM(2475), t88183, SITE(57290)); t88183; });
}
}
(void)({ const Value t88184 = B12_43473; ({ const Value t88185[] = {x_43471, t_43472, ({ Obj* t88186 = object(2); copyInto(t88186, L5_43503); t88186->put(NM(1869), Value((top2_43499 + (truthy(get(G.HUD_63, NM(218), SITE(57291))) ? (worn4_43502 ? (-2.0) : 8.0) : 22.0)))); Value{t88186}; })}; invoke(t88184, NM(520), SITE(57292), t88185, uint32_t(3)); }); });
}
} else {
{
double v_43504 = std::fabs(Jround(num(({ const Value t88187 = get(self, NM(760), SITE(57293)); ({ const Value t88188[] = {TX(1609), Value(({ Value t88190 = ({ const Value t88189 = get(t_43472, NM(1829), SITE(57294)); truthy(t88189) ? t88189 : Value(0.0); }); (num(t88190) * num(get(G.U_21, NM(135), SITE(57295)))); })), Value(300.0), Value(0.0)}; invoke(t88187, NM(53), SITE(57296), t88188, uint32_t(4)); }); })))); double y_43505 = (top2_43499 + 15.0);
if (less(get(t_43472, NM(1394), SITE(57297)), Value(0.0), 1)) {
{
(void)({ const Value t88192 = ({ const Value t88191[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t88191, uint32_t(2)); }); set(x_43471, NM(24), t88192, SITE(57298)); t88192; });
Value u_43506 = get(({ const Value t88193 = x_43471; ({ const Value t88194[] = {get(G.U_21, NM(115), SITE(57299))}; invoke(t88193, NM(26), SITE(57300), t88194, uint32_t(1)); }); }), NM(27), SITE(57301));
(void)({ const Value t88196 = ({ const Value t88195[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88195, uint32_t(2)); }); set(x_43471, NM(24), t88196, SITE(57302)); t88196; });
Value n4_43507 = get(({ const Value t88197 = x_43471; ({ const Value t88198[] = {TX(5102)}; invoke(t88197, NM(26), SITE(57303), t88198, uint32_t(1)); }); }), NM(27), SITE(57304)); double l_43508 = ({ double t88199 = (num(w_43475) / 2.0); (t88199 - (num(add(add(n4_43507, u_43506), Value(36.0))) / 2.0)); });
(void)({ Value t88201 = (equal(get(t_43472, NM(35), SITE(57307)), Value((-1.0))) ? TX(16) : (!truthy(get(t_43472, NM(35), SITE(57306))) ? TX(17) : get(t_43472, NM(35), SITE(57305)))); Value t88202 = ({ const Value t88200[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t88200, uint32_t(2)); }); f4(x_43471, t88201, Value((l_43508 + 8.0)), Value(y_43505), t88202, get(G.C_30, NM(857), SITE(57308)), TX(11)); });
(void)({ Value t88204 = add(Value((l_43508 + 32.0)), n4_43507); Value t88205 = ({ const Value t88203[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88203, uint32_t(2)); }); f4(x_43471, Value(v_43504), t88204, Value(y_43505), t88205, get(G.C_30, NM(37), SITE(57309)), undefined); });
(void)({ const Value t88206[] = {x_43471, get(G.U_21, NM(115), SITE(57310)), add(Value((l_43508 + 36.0)), n4_43507), Value(y_43505), Value(12.5), get(G.C_30, NM(857), SITE(57311))}; call(G.label_52, undefined, t88206, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(847), SITE(57312)))) {
{
(void)({ const Value t88207 = TX(101); set(x_43471, NM(33), t88207, SITE(57313)); t88207; });
(void)({ const double t88208 = 0.0; set(x_43471, NM(34), Value(t88208), SITE(57314)); t88208; });
return undefined;
}
}
(void)({ const double t88209 = ((num(w_43475) / 2.0) - 90.0); set(B12_43473, NM(2474), Value(t88209), SITE(57315)); t88209; });
(void)({ const double t88210 = ((num(w_43475) / 2.0) + 90.0); set(B12_43473, NM(2475), Value(t88210), SITE(57316)); t88210; });
(void)({ const Value t88211 = B12_43473; ({ const Value t88212[] = {x_43471, t_43472, ({ Obj* t88213 = object(2); copyInto(t88213, L5_43503); t88213->put(NM(1869), Value((top2_43499 - 8.0))); Value{t88213}; })}; invoke(t88211, NM(520), SITE(57317), t88212, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(218), SITE(57318))) && !truthy(({ const double t88214 = up6_43474; !truthy(t88214) ? Value(t88214) : Value(less(get(G.HUD_63, NM(187), SITE(57319)), Value(0.0), 1)); })))) {
(void)({ const Value t88217 = ({ const Value t88215 = get(self, NM(128), SITE(57320)); ({ const Value t88216[] = {Value(0.0), Value(n3_43484)}; invoke(t88215, NM(211), SITE(57321), t88216, uint32_t(2)); }); }); ({ const Value t88218[] = {Value(function(w6214, "", 2, {at14_43492, Value(ch2_43488), t_43472, cw_43482, x_43471, B12_43473, fz_43489, desk_43479, grey_43493, self}, 2))}; invoke(t88217, NM(21), SITE(57322), t88218, uint32_t(1)); }); });
}
(void)({ const double t88219 = 1.0; set(x_43471, NM(45), Value(t88219), SITE(57323)); t88219; });
(void)({ const Value t88220 = TX(101); set(x_43471, NM(33), t88220, SITE(57324)); t88220; });
(void)({ const double t88221 = 0.0; set(x_43471, NM(34), Value(t88221), SITE(57325)); t88221; });
return undefined;
}
// kmh 1035
double f6249(Value r_43673, Value k_43674) { Globals& G = *now_; 
return ({ double t88578 = ((((num(r_43673) * M_PI) / 30.0) / num(k_43674)) * 3.6); (t88578 * num(get(G.U_21, NM(135), SITE(57624)))); });
}
// clear2 1121
Value f6264(Value l2_43773, double H6_43756, Value clk2_43684, Value mix40_43685, Value a0_43740, Value a1_43741, double n3_43755, Value x_43736, Value r_43738, Value q2_43746, Value y_43737, Value st4_43745, Value fit3_43750) { 
return ({ const Value t88670 = l2_43773; ({ const Value t88671[] = {Value(function(w6265, "", 2, {l2_43773, Value(H6_43756), clk2_43684, mix40_43685, a0_43740, a1_43741, Value(n3_43755), x_43736, r_43738, q2_43746, y_43737, st4_43745, fit3_43750}, 2))}; invoke(t88670, NM(304), SITE(57687), t88671, uint32_t(1)); }); });
}
// speedo 1140
Value f6266(Value p_43789, double x_43790, double y_43791, double r_43792, Value max12_43793, Value o_43794, Value figured_43714, Value LEAN0_43704, Value U2_43695) { if (missing(o_43794)) o_43794 = Value(object()); 
Value top2_43795 = f6258(max12_43793, U2_43695); Value a0_43796 = ({ const Value t88676 = get(o_43794, NM(2504), SITE(57688)); !t88676.none() ? t88676 : Value((-130.0)); }); Value a1_43797 = ({ const Value t88677 = get(o_43794, NM(2505), SITE(57689)); !t88677.none() ? t88677 : Value(130.0); }); double q2_43798 = 0.6; double h4_43799 = Jmax((r_43792 * 0.15), (7.0 / num(get(p_43789, NM(135), SITE(57690))))); double room8_43800 = (((((num(a1_43797) - num(a0_43796)) / 180.0) * M_PI) * r_43792) * q2_43798); Value every_43801 = ({ const Value t88680 = ({ const Value t88678 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t88679[] = {Value(function(w6267, "", 1, {Value(room8_43800), top2_43795, Value(h4_43799)}, 2))}; invoke(t88678, NM(355), SITE(57691), t88679, uint32_t(1)); }); }); truthy(t88680) ? t88680 : Value(100.0); });
(void)({ const Value t88681[] = {p_43789, Value(x_43790), Value(y_43791), Value((r_43792 * 0.92)), max12_43793, made(SHAPE(1110), {a0_43796, a1_43797, every_43801, Value(h4_43799), ({ const Value t88682 = get(o_43794, NM(239), SITE(57692)); truthy(t88682) ? t88682 : TX(5162); }), LEAN0_43704, Value((q2_43798 / 0.92)), get(o_43794, NM(1637), SITE(57693)), get(o_43794, NM(88), SITE(57694)), listed({Value(0.14), Value(0.08)}), listed({Value((r_43792 * 0.042)), Value((r_43792 * 0.024))}), Value(0.38)})}; call(figured_43714, undefined, t88681, uint32_t(6)); });
return undefined;
}
// live 1945
Value w6324(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44173 = c[0]; Value S37_44174 = c[1]; Value D9_44175 = c[2]; Value v_44176 = c[3]; 
Value t_44177 = get(v_44176, NM(122), SITE(58368)); Value N8_44178 = TX(5471); Value hub2_44179 = TX(5472);
(void)({ const Value t89844 = listed({({ const Value t89842[] = {t_44177}; call(water5_43689, undefined, t89842, uint32_t(1)); }), ({ const Value t89843[] = {t_44177, D9_44175}; call(fuel2_43690, undefined, t89843, uint32_t(2)); })}); ({ const Value t89845[] = {Value(function(w6325, "", 2, {p_44173, clk2_43684, clamp52_43686, N8_44178, hub2_44179, self}, 2))}; invoke(t89844, NM(21), SITE(58369), t89845, uint32_t(1)); }); });
(void)({ const Value t89851 = listed({listed({TX(5473), ({ const Value t89846 = get(v_44176, NM(101), SITE(58370)); !truthy(t89846) ? t89846 : Value(!truthy(get(t_44177, NM(2321), SITE(58371)))); })}), listed({TX(5473), ({ const Value t89849 = ({ const Value t89847 = get(v_44176, NM(101), SITE(58372)); !truthy(t89847) ? t89847 : get(t_44177, NM(2321), SITE(58373)); }); !truthy(t89849) ? t89849 : Value(less(({ const Value t89848 = get(t_44177, NM(2480), SITE(58374)); truthy(t89848) ? t89848 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89850 = get(v_44176, NM(101), SITE(58375)); !truthy(t89850) ? t89850 : Value(!!truthy(get(t_44177, NM(2521), SITE(58376)))); })}), listed({TX(5473), Value(!!truthy(get(t_44177, NM(552), SITE(58377))))})}); ({ const Value t89852[] = {Value(function(w6326, "", 2, {p_44173}, 2))}; invoke(t89851, NM(21), SITE(58378), t89852, uint32_t(1)); }); });
(void)f6254(p_44173, get(v_44176, NM(899), SITE(58379)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t89853 = p_44173; ({ const Value t89854[] = {get(v_44176, NM(35), SITE(58380)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t89855 = v_44176; ({ const Value t89856[] = {TX(5462), TX(5474)}; invoke(t89855, NM(239), SITE(58381), t89856, uint32_t(2)); }); }), ({ Obj* t89857 = object(2); copyInto(t89857, SANS3_43698); t89857->put(NM(2462), Value(14.0)); Value{t89857}; })}; invoke(t89853, NM(2507), SITE(58382), t89854, uint32_t(6)); }); });
for (Walk t89858(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t89860 = p_44173; ({ const Value t89861[] = {S37_44174, get(v_44176, NM(0), SITE(58383))}; invoke(t89860, NM(1385), SITE(58384), t89861, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t89862[] = {Value(((-126.0) + (252.0 * num(f6259(v_44176, f6255(D9_44175, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89862, uint32_t(1)); })})})); t89858.next();) { const Value t89859 = listOf(t89858.now()); Value X_44187 = element(t89859, 0.0); Value y_44188 = element(t89859, 1.0); Value L3_44189 = element(t89859, 2.0); Value w_44190 = element(t89859, 3.0);
{
(void)({ const Value t89863 = p_44173; ({ const Value t89864[] = {X_44187, y_44188, w_44190, TX(5178), L3_44189, Value(4.0), N8_44178, Value(6.0)}; invoke(t89863, NM(552), SITE(58385), t89864, uint32_t(8)); }); });
(void)({ const Value t89865 = p_44173; ({ const Value t89866[] = {X_44187, y_44188, Value(11.0), hub2_44179}; invoke(t89865, NM(231), SITE(58386), t89866, uint32_t(4)); }); });
(void)({ const Value t89867 = p_44173; ({ const Value t89868[] = {X_44187, y_44188, Value(11.0), Value(0.9), TX(4529)}; invoke(t89867, NM(47), SITE(58387), t89868, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2397
Value w6362(const Call& c) { (void)c;     Value r_44459 = c[0]; 
return Value((std::ceil(((num(r_44459) * 1.1) / 1000.0)) * 1000.0));
}
// function 2970
Value w6416(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44831 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44836 = c.fn->held_()[3]; const Value hub2_44837 = c.fn->held_()[4];  Value f3_44838 = c[0]; Value i_44839 = c[1]; 
const Value t91455 = listOf(element(get(self, NM(1154), SITE(59299)), i_44839)); Value X_44840 = element(t91455, 0.0); Value y_44841 = element(t91455, 1.0);
(void)({ const Value t91456 = p_44831; ({ const Value t91457[] = {X_44840, add(y_44841, Value(5.0)), ({ const Value t91458[] = {Value(((-52.0) + (104.0 * num(({ const Value t91459[] = {f3_44838, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91459, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91458, uint32_t(1)); }), TX(5207), Value(20.0), Value(2.4), N8_44836, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91456, NM(552), SITE(59300), t91457, uint32_t(9)); }); });
(void)({ const Value t91460 = p_44831; ({ const Value t91461[] = {X_44840, add(y_44841, Value(5.0)), Value(4.0), hub2_44837}; invoke(t91460, NM(231), SITE(59301), t91461, uint32_t(4)); }); });
return undefined;
}
// function 4177
Value w6483(const Call& c) { (void)c;   const Value g_45278 = c.fn->held_()[0];  Value s2_45279 = c[0]; 
return ({ const Value t92235 = g_45278; ({ Arr* t92236 = array(1); spread(t92236, s2_45279); const Value t92236r = invoke(t92235, NM(43), SITE(59796), t92236->a, uint32_t(t92236->n)); keep(t92236); t92236r; }); });
}
// back 5428
Value w6605(const Call& c) { Globals& G = *now_; (void)c;     Value p_45906 = c[0]; Value S37_45907 = c[1]; 
(void)({ const Value t94117 = p_45906; ({ const Value t94118[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5472), TX(6067), Value(1.4)}; invoke(t94117, NM(278), SITE(60990), t94118, uint32_t(5)); }); });
(void)({ const Value t94119 = p_45906; ({ const Value t94120[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5651)}; invoke(t94119, NM(278), SITE(60991), t94120, uint32_t(3)); }); });
(void)({ const Value t94121 = p_45906; ({ const Value t94122[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6068)}; invoke(t94121, NM(231), SITE(60992), t94122, uint32_t(4)); }); });
(void)({ const Value t94123 = p_45906; ({ const Value t94124[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6069), TX(6070)}; invoke(t94123, NM(683), SITE(60993), t94124, uint32_t(5)); }); });
(void)({ const Value t94125 = p_45906; ({ const Value t94126[] = {S37_45907, Value(85.0), made(SHAPE(1153), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6071), TX(6071), TX(6072)}), TX(6073)})}; invoke(t94125, NM(2508), SITE(60994), t94126, uint32_t(3)); }); });
(void)({ const Value t94127 = p_45906; ({ const Value t94128[] = {S37_45907, get(S37_45907, NM(1097), SITE(60995)), get(S37_45907, NM(288), SITE(60996)), Value(86.0), Value(2.4), TX(6073)}; invoke(t94127, NM(901), SITE(60997), t94128, uint32_t(6)); }); });
(void)({ const Value t94129 = p_45906; ({ const Value t94130[] = {S37_45907, Value(62.0), Value(13.5), TX(6071), made(SHAPE(1112), {({ Obj* t94131 = object(2); copyInto(t94131, G.SANS_126); t94131->put(NM(122), Value(0.14)); Value{t94131}; }), TX(6074)})}; invoke(t94129, NM(2509), SITE(60998), t94130, uint32_t(5)); }); });
(void)({ const Value t94132 = p_45906; ({ const Value t94133[] = {add(TX(5224), get(S37_45907, NM(2510), SITE(60999))), Value((-42.0)), Value(38.0), Value(8.0), TX(6075)}; invoke(t94132, NM(596), SITE(61000), t94133, uint32_t(5)); }); });
for (Walk t94134(listed({listed({Value(55.0), TX(932)}), listed({Value(105.0), TX(1623)})})); t94134.next();) { const Value t94135 = listOf(t94134.now()); Value px3_45908 = element(t94135, 0.0); Value a2_45909 = element(t94135, 1.0);
{
double y_45910 = (equal(px3_45908, Value(55.0)) ? (-57.0) : (-40.0)); double r_45911 = 24.0;
(void)({ const Value t94136 = p_45906; ({ const Value t94137[] = {px3_45908, Value(y_45910), Value(r_45911), TX(6068)}; invoke(t94136, NM(231), SITE(61001), t94137, uint32_t(4)); }); });
(void)({ const Value t94138 = p_45906; ({ const Value t94139[] = {px3_45908, Value(y_45910), Value((r_45911 - 1.2)), TX(6069), TX(6070)}; invoke(t94138, NM(683), SITE(61002), t94139, uint32_t(5)); }); });
{ double i_45912 = 0.0;
for (; (i_45912 <= 4.0); (i_45912 = (i_45912 + 1.0))) {
{
Value q2_45913 = ({ const Value t94141[] = {Value(((-70.0) + (i_45912 * 35.0)))}; call(G.clk_97, undefined, t94141, uint32_t(1)); }); double c2_45914 = std::cos(num(q2_45913)); double s2_45915 = std::sin(num(q2_45913));
(void)({ const Value t94142 = p_45906; ({ const Value t94143[] = {(equal(px3_45908, Value(55.0)) ? ((i_45912 == 4.0) ? TX(6073) : TX(6071)) : (truthy(i_45912) ? TX(6071) : TX(6073))), Value((truthy(Jmod(i_45912, 2.0)) ? 1.2 : 2.2)), add(px3_45908, Value((c2_45914 * 20.6))), Value(((y_45910 + 5.0) + (s2_45915 * 20.6))), add(px3_45908, Value((c2_45914 * 15.0))), Value(((y_45910 + 5.0) + (s2_45915 * 15.0)))}; invoke(t94142, NM(48), SITE(61003), t94143, uint32_t(6)); }); });
}
} }
(void)({ const Value t94144 = p_45906; ({ const Value t94145[] = {(equal(px3_45908, Value(55.0)) ? TX(5134) : TX(5131)), px3_45908, Value((y_45910 + 15.0)), Value(7.6), TX(6071), made(SHAPE(108), {Value(6.4)})}; invoke(t94144, NM(596), SITE(61004), t94145, uint32_t(6)); }); });
}
}
(void)({ const Value t94146 = p_45906; ({ const Value t94147[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6076), TX(6077), Value(1.4)}; invoke(t94146, NM(82), SITE(61005), t94147, uint32_t(8)); }); });
(void)({ const Value t94148 = p_45906; ({ const Value t94149[] = {TX(5986), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t94148, NM(48), SITE(61006), t94149, uint32_t(6)); }); });
return undefined;
}
// live 5809
Value w6641(const Call& c) { Globals& G = *now_; (void)c;     Value p_46096 = c[0]; Value S37_46097 = c[1]; Value D9_46098 = c[2]; Value v_46099 = c[3]; 
Value t_46100 = get(v_46099, NM(122), SITE(61342));
(void)({ const Value t94674 = listed({({ const Value t94669[] = {t_46100, D9_46098}; call(G.press_118, undefined, t94669, uint32_t(2)); }), ({ const Value t94670[] = {t_46100}; call(G.oilP_114, undefined, t94670, uint32_t(1)); }), ({ const Value t94671[] = {t_46100}; call(G.volt_119, undefined, t94671, uint32_t(1)); }), ({ const Value t94672[] = {t_46100}; call(G.water_116, undefined, t94672, uint32_t(1)); }), ({ const Value t94673[] = {t_46100, D9_46098}; call(G.fuel_117, undefined, t94673, uint32_t(2)); })}); ({ const Value t94675[] = {Value(function(w6642, "", 2, {p_46096}, 2))}; invoke(t94674, NM(21), SITE(61343), t94675, uint32_t(1)); }); });
(void)({ const Value t94676 = p_46096; ({ const Value t94677[] = {get(v_46099, NM(35), SITE(61344)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t94678 = v_46099; ({ const Value t94679[] = {TX(5656), TX(6021)}; invoke(t94678, NM(239), SITE(61345), t94679, uint32_t(2)); }); }), ({ Obj* t94680 = object(2); copyInto(t94680, G.SANS_126); t94680->put(NM(2462), Value(15.0)); Value{t94680}; })}; invoke(t94676, NM(2507), SITE(61346), t94677, uint32_t(6)); }); });
(void)({ const Value t94681 = p_46096; ({ const Value t94682[] = {get(v_46099, NM(899), SITE(61347)), Value(1.0), Value(68.8), Value(10.5), TX(5656), ({ Obj* t94683 = object(2); copyInto(t94683, G.SANS_126); t94683->put(NM(2462), Value(21.0)); Value{t94683}; })}; invoke(t94681, NM(2507), SITE(61348), t94682, uint32_t(6)); }); });
(void)({ const Value t94684 = p_46096; ({ const Value t94685[] = {get(v_46099, NM(2516), SITE(61349)), Value(24.0), Value(69.2), Value(6.0), TX(6019), made(SHAPE(1115), {Value(19.0)})}; invoke(t94684, NM(37), SITE(61350), t94685, uint32_t(6)); }); });
(void)({ const Value t94686 = p_46096; ({ const Value t94687[] = {Value(0.0), Value(4.0), ({ const Value t94688 = p_46096; ({ const Value t94689[] = {S37_46097, get(v_46099, NM(0), SITE(61351))}; invoke(t94688, NM(1385), SITE(61352), t94689, uint32_t(2)); }); }), TX(5178), Value(47.0), Value(4.4), TX(5203), Value(9.0)}; invoke(t94686, NM(552), SITE(61353), t94687, uint32_t(8)); }); });
(void)({ const Value t94690 = p_46096; ({ const Value t94691[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t94692 = p_46096; ({ const Value t94693[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t94692, NM(1047), SITE(61354), t94693, uint32_t(3)); }); })}; invoke(t94690, NM(231), SITE(61355), t94691, uint32_t(4)); }); });
return undefined;
}
// back 5924
Value w6655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46144 = c[0]; Value S37_46145 = c[1]; Value D9_46146 = c[2]; 
(void)({ const Value t94841 = p_46144; ({ const Value t94842[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6196), TX(6197), Value(1.4)}; invoke(t94841, NM(278), SITE(61453), t94842, uint32_t(5)); }); });
(void)({ const Value t94843 = p_46144; ({ const Value t94844[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6198), TX(6199)}; invoke(t94843, NM(82), SITE(61454), t94844, uint32_t(7)); }); });
(void)({ const Value t94845 = p_46144; ({ const Value t94846[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t94847 = p_46144; ({ const Value t94848[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6200), TX(6201)}; invoke(t94847, NM(1062), SITE(61455), t94848, uint32_t(6)); }); }), TX(4055)}; invoke(t94845, NM(278), SITE(61456), t94846, uint32_t(4)); }); });
(void)({ const Value t94849 = get(p_46144, NM(7), SITE(61457)); invoke(t94849, NM(31), SITE(61458), nullptr, uint32_t(0)); });
(void)({ const Value t94850 = get(p_46144, NM(7), SITE(61459)); invoke(t94850, NM(290), SITE(61460), nullptr, uint32_t(0)); });
for (Walk t94851(listed({Value((-1.0)), Value(1.0)})); t94851.next();) { Value m3_46149 = t94851.now();
(void)({ const Value t94852 = p_46144; ({ const Value t94853[] = {TX(6202), Value(1.4), Value((num(m3_46149) * 12.0)), Value((-32.0)), Value((num(m3_46149) * 66.0)), Value(92.0)}; invoke(t94852, NM(48), SITE(61461), t94853, uint32_t(6)); }); });
}
(void)({ const Value t94854 = p_46144; ({ const Value t94855[] = {TX(6203), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t94854, NM(48), SITE(61462), t94855, uint32_t(6)); }); });
(void)({ const Value t94856 = get(p_46144, NM(7), SITE(61463)); invoke(t94856, NM(38), SITE(61464), nullptr, uint32_t(0)); });
(void)({ const Value t94857[] = {Value(26.0), Value(function(w6656, "", 2, {p_46144, S37_46145, self}, 2))}; call(G.rowOf_135, undefined, t94857, uint32_t(2)); });
(void)({ const Value t94858[] = {Value(14.0), Value(function(w6657, "", 2, {p_46144, self}, 2))}; call(G.rowOf_135, undefined, t94858, uint32_t(2)); });
double n3_46147 = ({ Value t94859 = get(S37_46145, NM(288), SITE(61465)); (num(t94859) / num(get(S37_46145, NM(2534), SITE(61466)))); }); double e_46148 = Jmax(num(({ const Value t94860 = p_46144; ({ const Value t94861[] = {S37_46145, Value((108.0 / n3_46147)), Value(9.0), Value(0.75)}; invoke(t94860, NM(304), SITE(61467), t94861, uint32_t(4)); }); })), 1.0);
{ double i_46154 = 0.0;
for (; (i_46154 <= n3_46147); (void)(i_46154 = (i_46154 + e_46148))) {
(void)({ const Value t94863 = p_46144; ({ const Value t94864[] = {Value(({ double t94866 = ({ double t94865 = i_46154; (t94865 * num(get(S37_46145, NM(2534), SITE(61468)))); }); (t94866 / num(get(S37_46145, NM(2510), SITE(61469)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_46154 / n3_46147)))) - 13.0)), Value((79.0 - (98.0 * (i_46154 / n3_46147)))), Value(9.0), (({ double t94868 = ({ double t94867 = i_46154; (t94867 * num(get(S37_46145, NM(2534), SITE(61470)))); }); less(Value(t94868), get(S37_46145, NM(1097), SITE(61471)), 3); }) ? TX(6204) : TX(6205)), ({ Obj* t94869 = object(2); copyInto(t94869, G.SQUARE_129); t94869->put(NM(272), Value(1.0)); Value{t94869}; })}; invoke(t94863, NM(2507), SITE(61472), t94864, uint32_t(6)); }); });
} }
(void)({ const Value t94870 = p_46144; ({ const Value t94871[] = {({ const Value t94872[] = {D9_46146}; call(G.two_120, undefined, t94872, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6206), made(SHAPE(1115), {Value(32.0)})}; invoke(t94870, NM(596), SITE(61473), t94871, uint32_t(6)); }); });
return undefined;
}
// function 5997
Value w6665(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46186 = c.fn->held_()[0]; const Value S37_46187 = c.fn->held_()[1];  Value i_46191 = c[0]; Value f3_46192 = c[1]; 
return ({ const Value t94966 = self; ({ const Value t94967[] = {p_46186, f3_46192, (({ double t94968 = (num(f3_46192) * num(get(S37_46187, NM(288), SITE(61536)))); less(Value(t94968), get(S37_46187, NM(1097), SITE(61537)), 3); }) ? TX(6225) : TX(6226))}; invoke(t94966, NM(1601), SITE(61538), t94967, uint32_t(3)); }); });
}
// function 6069
Value w6679(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46231 = c.fn->held_()[0]; const Value S37_46229 = c.fn->held_()[1]; const Value p_46228 = c.fn->held_()[2];  Value i_46232 = c[0]; Value f3_46233 = c[1]; 
if (truthy(({ const Value t95062 = v_46231; ({ const Value t95063[] = {Value((num(f3_46233) * num(get(S37_46229, NM(288), SITE(61605)))))}; invoke(t95062, NM(204), SITE(61606), t95063, uint32_t(1)); }); }))) {
(void)({ const Value t95064 = self; ({ const Value t95065[] = {p_46228, f3_46233, (({ double t95067 = (num(f3_46233) * num(get(S37_46229, NM(288), SITE(61609)))); less(Value(t95067), get(S37_46229, NM(1097), SITE(61610)), 3); }) ? TX(6244) : (({ double t95066 = (num(f3_46233) * num(get(S37_46229, NM(288), SITE(61607)))); (t95066 > (num(get(S37_46229, NM(1097), SITE(61608))) * 0.78)); }) ? TX(6239) : TX(6242)))}; invoke(t95064, NM(1601), SITE(61611), t95065, uint32_t(3)); }); });
}
return undefined;
}
// unit 6439
Value w6714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(115), SITE(61951));
}
// wide4 6785
Value f6743(Value i_46581, Value x_46568) { 
return get(({ const Value t96069 = x_46568; ({ const Value t96070[] = {element(i_46581, 0.0)}; invoke(t96069, NM(26), SITE(62525), t96070, uint32_t(1)); }); }), NM(27), SITE(62526));
}
// on 7021
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value p_46728 = c[0]; Value v_46729 = c[1]; Value t_46730 = c[2]; Value c2_46731 = c[3]; Value D9_46732 = c[4]; 
if (truthy(get(D9_46732, NM(94), SITE(62702)))) {
{
(void)({ const Value t96273 = p_46728; ({ const Value t96274[] = {get(v_46729, NM(899), SITE(62703)), Value(20.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_163}; invoke(t96273, NM(2439), SITE(62704), t96274, uint32_t(6)); }); });
(void)({ const Value t96275 = p_46728; ({ const Value t96276[] = {get(G.U_21, NM(115), SITE(62705)), Value(20.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96275, NM(2553), SITE(62706), t96276, uint32_t(5)); }); });
(void)({ const Value t96277[] = {p_46728, v_46729, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_176, undefined, t96277, uint32_t(8)); });
(void)({ const Value t96278 = D9_46732; ({ const Value t96279[] = {p_46728, TX(6352), Value(20.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96278, NM(1034), SITE(62707), t96279, uint32_t(6)); }); });
return undefined;
}
}
double r_46733 = 9.2; double y_46734 = (-0.4); double q2_46736 = ({ Value t96280 = get(v_46729, NM(0), SITE(62708)); (num(t96280) / num(get(v_46729, NM(288), SITE(62709)))); });
(void)({ const Value t96281[] = {p_46728, Value(0.0), Value(y_46734), Value(7.9), Value(9.1), f6783(0.0), f6783(({ Value t96282 = get(v_46729, NM(1097), SITE(62710)); (num(t96282) / num(get(v_46729, NM(288), SITE(62711)))); })), TX(1549)}; call(G.wedge_177, undefined, t96281, uint32_t(8)); });
(void)({ const Value t96283[] = {p_46728, Value(0.0), Value(y_46734), Value(7.9), Value(9.1), f6783(({ Value t96284 = get(v_46729, NM(1097), SITE(62712)); (num(t96284) / num(get(v_46729, NM(288), SITE(62713)))); })), f6783(1.0), TX(6353)}; call(G.wedge_177, undefined, t96283, uint32_t(8)); });
if ((q2_46736 > 0.004)) {
(void)({ const Value t96285[] = {p_46728, Value(0.0), Value(y_46734), Value(7.9), Value(9.1), f6783(0.0), f6783(q2_46736), (({ Value t96286 = get(v_46729, NM(0), SITE(62714)); less(t96286, get(v_46729, NM(1097), SITE(62715)), 1); }) ? TX(5846) : TX(5849))}; call(G.wedge_177, undefined, t96285, uint32_t(8)); });
}
{ double i_46738 = 0.0;
for (; ({ double t96288 = i_46738; (t96288 <= (num(get(v_46729, NM(288), SITE(62716))) / 1000.0)); }); (i_46738 = (i_46738 + 1.0))) {
{
Value g_46739 = f6783(({ double t96289 = (i_46738 * 1000.0); (t96289 / num(get(v_46729, NM(288), SITE(62717)))); })); double C5_46740 = std::cos(num(g_46739)); double s2_46741 = std::sin(num(g_46739));
(void)({ const Value t96290 = p_46728; ({ const Value t96291[] = {TX(1513), Value(0.28), Value((C5_46740 * 7.8)), Value((y_46734 + (s2_46741 * 7.8))), Value((C5_46740 * 9.2)), Value((y_46734 + (s2_46741 * 9.2)))}; invoke(t96290, NM(48), SITE(62718), t96291, uint32_t(6)); }); });
(void)({ const Value t96292 = p_46728; ({ const Value t96293[] = {Value(i_46738), Value((C5_46740 * 6.7)), Value((y_46734 + (s2_46741 * 6.7))), Value(1.05), (({ double t96294 = (i_46738 * 1000.0); less(Value(t96294), get(v_46729, NM(1097), SITE(62719)), 3); }) ? TX(5267) : TX(3758)), G.LEAN_163}; invoke(t96292, NM(2439), SITE(62720), t96293, uint32_t(6)); }); });
}
} }
(void)({ const Value t96295 = p_46728; ({ const Value t96296[] = {get(v_46729, NM(35), SITE(62721)), Value(0.0), Value((y_46734 - 0.2)), Value(5.4), TX(5804), made(SHAPE(1135), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t96295, NM(2439), SITE(62722), t96296, uint32_t(6)); }); });
(void)({ const Value t96297 = p_46728; ({ const Value t96298[] = {get(v_46729, NM(899), SITE(62723)), Value(19.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_163}; invoke(t96297, NM(2439), SITE(62724), t96298, uint32_t(6)); }); });
(void)({ const Value t96299 = p_46728; ({ const Value t96300[] = {get(G.U_21, NM(115), SITE(62725)), Value(19.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96299, NM(2553), SITE(62726), t96300, uint32_t(5)); }); });
(void)({ const Value t96301[] = {p_46728, v_46729, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_176, undefined, t96301, uint32_t(8)); });
(void)({ const Value t96302 = D9_46732; ({ const Value t96303[] = {p_46728, TX(6352), Value(19.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96302, NM(1034), SITE(62727), t96303, uint32_t(6)); }); });
return undefined;
}
// zOf 8467
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47455 = c[0]; Value at14_47456 = c[1]; Value dir_47457 = c[2]; 
return (less(dir_47457, Value(0.0), 1) ? Value(({ double t98112 = G.OURS_228; (t98112 + (G.LANE_227 * num(at14_47456))); })) : ({ Value t98115 = ({ const Value t98113[] = {q2_47455}; call(G.base_234, undefined, t98113, uint32_t(1)); }); add(t98115, Value(({ double t98114 = G.LANE_227; (t98114 * ((-num(at14_47456)) - 1.0)); }))); }));
}
// open 8887
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47644 = c[0]; Value X_47645 = c[1]; 
for (Walk t98558(get(K_47644, NM(197), SITE(64776))); t98558.next();) { Value i_47646 = t98558.now();
if ((equal(get(i_47646, NM(56), SITE(64783)), TX(40)) ? (std::fabs((num(X_47645) - num(get(i_47646, NM(77), SITE(64777))))) < 170.0) : ((((({ Value t98559 = get(i_47646, NM(75), SITE(64778)); !equal(t98559, ({ 0.0; undefined; })); }) && !equal(get(i_47646, NM(56), SITE(64779)), TX(176))) && !equal(get(i_47646, NM(56), SITE(64780)), TX(172))) && less(X_47645, Value((num(get(i_47646, NM(77), SITE(64781))) - 14.0)), 1)) && less(X_47645, add(get(i_47646, NM(75), SITE(64782)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// warm 9120
Value w7011(const Call& c) { (void)c;     Value t_47876 = c[0]; 
return Value((Jmod(num(get(t_47876, NM(58), SITE(65082))), 2.0) < 1.0));
}
// flush 10823
Value w7084(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_420) {
{
(void)(G.held_420 = false);
(void)({ const Value t99296 = get(G.P2_404, NM(165), SITE(65351)); ({ const Value t99297[] = {G.c_406, G.px_423, G.py_424}; invoke(t99296, NM(226), SITE(65352), t99297, uint32_t(3)); }); });
(void)(G.ax_421 = G.px_423);
(void)(G.ay_422 = G.py_424);
}
}
return undefined;
}
// stroke 10982
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48193 = c[0]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
if (equal(q2_48193, ({ 0.0; undefined; }))) { (void)({ const Value t99353 = get(G.P2_404, NM(163), SITE(65388)); ({ const Value t99354[] = {self}; invoke(t99353, NM(226), SITE(65389), t99354, uint32_t(1)); }); });
 } else { (void)({ const Value t99355 = get(G.P2_404, NM(163), SITE(65390)); ({ const Value t99356[] = {self, q2_48193}; invoke(t99355, NM(226), SITE(65391), t99356, uint32_t(2)); }); });
 }
return undefined;
}
// function 11931
Value w7171(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48597 = c.fn->held_()[0]; const Value b_48598 = c.fn->held_()[1]; const Value go4_48591 = c.fn->held_()[2];  Value q2_48601 = c[0]; 
return ({ const Value t100341[] = {element(a2_48597, q2_48601), element(b_48598, q2_48601), go4_48591}; call(G.mix3_221, undefined, t100341, uint32_t(3)); });
}
// promenade 12766
Value w7244(const Call& c) { Globals& G = *now_; (void)c;     Value K_48985 = c[0]; Value l_48986 = c[1]; Value T4_48987 = c[2]; 
Value P14_48988 = f126(K_48985, made(SHAPE(33), {get(element(l_48986, 0.0), NM(7), SITE(66679)), get(element(l_48986, 0.0), NM(8), SITE(66680)), get(T4_48987, NM(235), SITE(66681)), ({ const Value t101268[] = {K_48985, get(T4_48987, NM(108), SITE(66682))}; call(G.matAt_511, undefined, t101268, uint32_t(2)); }), get(T4_48987, NM(239), SITE(66683)), get(T4_48987, NM(126), SITE(66684))}), undefined); double w_48989 = ({ double t101272 = ({ Value t101271 = get(({ const Value t101269 = l_48986; ({ const Value t101270[] = {Value((-1.0))}; invoke(t101269, NM(53), SITE(66685), t101270, uint32_t(1)); }); }), NM(7), SITE(66686)); (num(t101271) - num(get(element(l_48986, 0.0), NM(7), SITE(66687)))); }); (t101272 / num(get(T4_48987, NM(235), SITE(66688)))); });
(void)({ const Value t101273 = P14_48988; ({ const Value t101274[] = {({ Arr* t101275 = array(3); t101275->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_48989), Value(1.05)})})); t101275->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_48989), Value(0.6)})})); spread(t101275, ({ const Value t101276 = l_48986; ({ const Value t101277[] = {Value(function(w7246, "", 1, {l_48986, T4_48987}, 2))}; invoke(t101276, NM(16), SITE(66689), t101277, uint32_t(1)); }); })); Value{t101275}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t101273, NM(246), SITE(66690), t101274, uint32_t(3)); }); });
for (Walk t101278(l_48986); t101278.next();) { Value p_48993 = t101278.now();
{
if ((Jmod(num(get(p_48993, NM(110), SITE(66691))), 7.0) == 3.0)) {
{
double u_48994 = f7245(p_48993, l_48986, T4_48987);
(void)({ const Value t101279 = P14_48988; ({ const Value t101280[] = {listed({listed({listed({Value(u_48994), Value(0.0)}), listed({Value(u_48994), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101279, NM(246), SITE(66692), t101280, uint32_t(3)); }); });
(void)({ const Value t101281 = P14_48988; ({ const Value t101282[] = {Value((u_48994 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101281, NM(82), SITE(66693), t101282, uint32_t(5)); }); });
(void)({ const Value t101283 = P14_48988; ({ const Value t101284[] = {Value(u_48994), Value(4.8), Value(3.0), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t101283, NM(257), SITE(66694), t101284, uint32_t(6)); }); });
(void)({ const Value t101285 = P14_48988; ({ const Value t101286[] = {Value(u_48994), Value(4.7), Value(3.6), G.WARM4_392, Value(0.2), Value(0.4)}; invoke(t101285, NM(259), SITE(66695), t101286, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t101287 = (Jmod(num(get(p_48993, NM(110), SITE(66696))), 7.0) == 6.0); !t101287 ? Value(t101287) : Value(double(i32(num(get(T4_48987, NM(236), SITE(66697)))) & i32(1.0))); }))) {
(void)({ const Value t101288 = P14_48988; ({ const Value t101289[] = {Value(f7245(p_48993, l_48986, T4_48987)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_48993, NM(182), SITE(66698)))))), TX(82), Value(double(i32(num(({ Value t101290 = get(p_48993, NM(110), SITE(66699)); add(t101290, get(T4_48987, NM(236), SITE(66700))); }))) & i32(7.0)))}; invoke(t101288, NM(261), SITE(66701), t101289, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 12861
Value w7268(const Call& c) { (void)c;   const Value c2_49065 = c.fn->held_()[0];  Value v_49093 = c[0]; Value e_49094 = c[1]; 
return ({ const Value t101568 = c2_49065; const Value t101569 = element(t101568, (truthy(e_49094) ? TX(102) : TX(103))); ({ const Value t101570[] = {element(v_49093, 0.0), element(v_49093, 1.0)}; call(t101569, t101568, t101570, uint32_t(2)); }); });
}
// shopstreet 12974
Value w7272(const Call& c) { Globals& G = *now_; (void)c;     Value K_49158 = c[0]; Value i_49159 = c[1]; Value T4_49160 = c[2]; 
Value P14_49161 = f126(K_49158, T4_49160, undefined); const Value t101661 = K_49158; needObject(t101661); Value c2_49162 = get(t101661, NM(128), SITE(66943)); Value L3_49163 = get(t101661, NM(171), SITE(66944)); double W8_49164 = 8.4; double D9_49165 = 13.0;
(void)({ const Value t101662 = P14_49161; ({ const Value t101663[] = {listed({listed({Value((-W8_49164)), Value(0.0)}), f7274(Value((-W8_49164)), 0.0, Value(f7273(Value(D9_49165)))), f7274(Value(W8_49164), 0.0, Value(f7273(Value(D9_49165)))), listed({Value(W8_49164), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t101662, NM(245), SITE(66945), t101663, uint32_t(2)); }); });
{
double u_49174 = f7273(Value(D9_49165)); const Value t101664 = listOf(f7274(Value((-W8_49164)), 0.0, Value(u_49174))); Value a2_49175 = element(t101664, 0.0); Value b_49176 = element(t101664, 1.0); const Value t101665 = listOf(f7274(Value(W8_49164), 0.0, Value(u_49174))); Value d_49177 = element(t101665, 0.0);
(void)({ const Value t101666 = P14_49161; ({ const Value t101667[] = {listed({listed({a2_49175, b_49176}), listed({a2_49175, add(b_49176, Value(4.0))}), listed({d_49177, add(b_49176, Value(4.0))}), listed({d_49177, b_49176})}), ({ const Value t101668 = K_49158; ({ const Value t101669[] = {get(get(K_49158, NM(171), SITE(66946)), NM(274), SITE(66947))}; invoke(t101668, NM(233), SITE(66948), t101669, uint32_t(1)); }); })}; invoke(t101666, NM(245), SITE(66949), t101667, uint32_t(2)); }); });
(void)({ const Value t101670 = P14_49161; ({ const Value t101671[] = {listed({listed({Value((-0.7)), b_49176}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_49176})}), ({ const Value t101672[] = {Value(0.86)}; call(G.stone_518, undefined, t101672, uint32_t(1)); })}; invoke(t101670, NM(245), SITE(66950), t101671, uint32_t(2)); }); });
(void)({ const Value t101673 = P14_49161; ({ const Value t101674[] = {Value((-0.35)), b_49176, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t101673, NM(82), SITE(66951), t101674, uint32_t(6)); }); });
for (Walk t101675(listed({Value((-1.35)), Value(0.55)})); t101675.next();) { Value q2_49178 = t101675.now();
{
(void)({ const Value t101676 = P14_49161; ({ const Value t101677[] = {q2_49178, b_49176, Value(0.9), Value((6.2 - num(b_49176))), ({ const Value t101678[] = {Value(0.94)}; call(G.stone_518, undefined, t101678, uint32_t(1)); })}; invoke(t101676, NM(82), SITE(66952), t101677, uint32_t(5)); }); });
(void)({ const Value t101679 = P14_49161; ({ const Value t101680[] = {add(q2_49178, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t101679, NM(82), SITE(66953), t101680, uint32_t(6)); }); });
(void)({ const Value t101681 = P14_49161; ({ const Value t101682[] = {listed({listed({q2_49178, Value(6.2)}), listed({add(q2_49178, Value(0.45)), Value(9.4)}), listed({add(q2_49178, Value(0.9)), Value(6.2)})}), ({ const Value t101683[] = {Value(0.8)}; call(G.stone_518, undefined, t101683, uint32_t(1)); })}; invoke(t101681, NM(245), SITE(66954), t101682, uint32_t(2)); }); });
}
}
}
{ double e_49179 = (D9_49165 - 1.0);
for (; (e_49179 >= 0.0); (e_49179 = (e_49179 - 1.0))) {
for (Walk t101685(listed({Value((-1.0)), Value(1.0)})); t101685.next();) { Value d_49180 = t101685.now();
{
double u0_49181 = f7273(Value(e_49179)); double u1_49182 = f7273(Value((e_49179 + 1.0))); double h4_49183 = (12.0 + (5.0 * num(({ const Value t101686[] = {get(i_49159, NM(106), SITE(66955)), Value(e_49179), add(d_49180, Value(2.0))}; call(G.hash_224, undefined, t101686, uint32_t(3)); })))); Value q2_49184 = ({ Value t101688 = G.TINTS_519; element(t101688, double(i32((num(({ const Value t101687[] = {get(i_49159, NM(106), SITE(66956)), Value(e_49179), add(d_49180, Value(5.0))}; call(G.hash_224, undefined, t101687, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_49185 = f7274(Value((num(d_49180) * W8_49164)), 0.0, Value(u0_49181)); Value B12_49186 = f7274(Value((num(d_49180) * W8_49164)), h4_49183, Value(u0_49181)); Value C5_49187 = f7274(Value((num(d_49180) * W8_49164)), h4_49183, Value(u1_49182)); Value E2_49188 = f7274(Value((num(d_49180) * W8_49164)), 0.0, Value(u1_49182));
(void)({ const Value t101689 = P14_49161; ({ const Value t101690[] = {listed({A3_49185, B12_49186, C5_49187, E2_49188}), q2_49184}; invoke(t101689, NM(245), SITE(66957), t101690, uint32_t(2)); }); });
(void)({ const Value t101691 = P14_49161; ({ const Value t101692[] = {listed({A3_49185, B12_49186, C5_49187, E2_49188}), Value((less(d_49180, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t101691, NM(250), SITE(66958), t101692, uint32_t(2)); }); });
Value s2_49189 = listed({({ double t101694 = (num(d_49180) * W8_49164); f7274(Value(t101694), 0.3, ({ const Value t101693[] = {Value(u0_49181), Value(u1_49182), Value(0.1)}; call(G.mix3_221, undefined, t101693, uint32_t(3)); })); }), ({ double t101696 = (num(d_49180) * W8_49164); f7274(Value(t101696), 3.2, ({ const Value t101695[] = {Value(u0_49181), Value(u1_49182), Value(0.1)}; call(G.mix3_221, undefined, t101695, uint32_t(3)); })); }), ({ double t101698 = (num(d_49180) * W8_49164); f7274(Value(t101698), 3.2, ({ const Value t101697[] = {Value(u0_49181), Value(u1_49182), Value(0.9)}; call(G.mix3_221, undefined, t101697, uint32_t(3)); })); }), ({ double t101700 = (num(d_49180) * W8_49164); f7274(Value(t101700), 0.3, ({ const Value t101699[] = {Value(u0_49181), Value(u1_49182), Value(0.9)}; call(G.mix3_221, undefined, t101699, uint32_t(3)); })); })});
(void)({ const Value t101701 = P14_49161; ({ const Value t101702[] = {s2_49189, ({ const Value t101703 = K_49158; ({ const Value t101704[] = {({ const Value t101705 = K_49158; ({ const Value t101706[] = {({ const Value t101707 = L3_49163; ({ const Value t101708[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101707, NM(267), SITE(66959), t101708, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t101711 = (0.85 * num(({ const Value t101709 = L3_49163; ({ const Value t101710[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101709, NM(101), SITE(66960), t101710, uint32_t(4)); }); }))); (t101711 * ((less(get(K_49158, NM(102), SITE(66961)), Value(21.5), 1) || less(get(K_49158, NM(102), SITE(66962)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t101705, NM(234), SITE(66963), t101706, uint32_t(3)); }); })}; invoke(t101703, NM(233), SITE(66964), t101704, uint32_t(1)); }); }), Value((e_49179 < 4.0))}; invoke(t101701, NM(245), SITE(66965), t101702, uint32_t(3)); }); });
(void)({ const Value t101712 = P14_49161; ({ const Value t101713[] = {listed({({ double t101715 = (num(d_49180) * W8_49164); f7274(Value(t101715), 3.3, ({ const Value t101714[] = {Value(u0_49181), Value(u1_49182), Value(0.06)}; call(G.mix3_221, undefined, t101714, uint32_t(3)); })); }), ({ double t101717 = (num(d_49180) * W8_49164); f7274(Value(t101717), 4.0, ({ const Value t101716[] = {Value(u0_49181), Value(u1_49182), Value(0.06)}; call(G.mix3_221, undefined, t101716, uint32_t(3)); })); }), ({ double t101719 = (num(d_49180) * W8_49164); f7274(Value(t101719), 4.0, ({ const Value t101718[] = {Value(u0_49181), Value(u1_49182), Value(0.94)}; call(G.mix3_221, undefined, t101718, uint32_t(3)); })); }), ({ double t101721 = (num(d_49180) * W8_49164); f7274(Value(t101721), 3.3, ({ const Value t101720[] = {Value(u0_49181), Value(u1_49182), Value(0.94)}; call(G.mix3_221, undefined, t101720, uint32_t(3)); })); })}), ({ Value t101722 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t101722, Jmod(num(add(add(Value((e_49179 * 2.0)), d_49180), Value(7.0))), 5.0)); }), Value(false)}; invoke(t101712, NM(245), SITE(66966), t101713, uint32_t(3)); }); });
if ((e_49179 < 6.0)) {
{ double f3_49190 = 0.0;
for (; (f3_49190 < 3.0); (f3_49190 = (f3_49190 + 1.0))) {
{ double k_49191 = 0.0;
for (; (k_49191 < 2.0); (k_49191 = (k_49191 + 1.0))) {
{
Value g_49192 = ({ const Value t101725[] = {Value(u0_49181), Value(u1_49182), Value((0.2 + (k_49191 * 0.42)))}; call(G.mix3_221, undefined, t101725, uint32_t(3)); }); Value g2_49193 = ({ const Value t101726[] = {Value(u0_49181), Value(u1_49182), Value((0.4 + (k_49191 * 0.42)))}; call(G.mix3_221, undefined, t101726, uint32_t(3)); }); double y_49194 = (5.0 + (f3_49190 * 3.0));
if (((y_49194 + 1.8) > h4_49183)) {
continue;
}
(void)({ const Value t101727 = P14_49161; ({ const Value t101728[] = {listed({f7274(Value((num(d_49180) * W8_49164)), y_49194, g_49192), f7274(Value((num(d_49180) * W8_49164)), (y_49194 + 1.7), g_49192), f7274(Value((num(d_49180) * W8_49164)), (y_49194 + 1.7), g2_49193), f7274(Value((num(d_49180) * W8_49164)), y_49194, g2_49193)}), ({ const Value t101729 = K_49158; ({ const Value t101730[] = {({ const Value t101731 = K_49158; ({ const Value t101732[] = {({ const Value t101733 = L3_49163; ({ const Value t101734[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t101733, NM(267), SITE(66967), t101734, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t101735 = L3_49163; ({ const Value t101736[] = {({ const Value t101737[] = {get(i_49159, NM(106), SITE(66968)), Value(e_49179), Value(f3_49190)}; call(G.hash_224, undefined, t101737, uint32_t(3)); }), ({ const Value t101738[] = {get(i_49159, NM(106), SITE(66969)), Value(e_49179), Value((f3_49190 + 4.0))}; call(G.hash_224, undefined, t101738, uint32_t(3)); })}; invoke(t101735, NM(269), SITE(66970), t101736, uint32_t(2)); }); }))))}; invoke(t101731, NM(234), SITE(66971), t101732, uint32_t(3)); }); })}; invoke(t101729, NM(233), SITE(66972), t101730, uint32_t(1)); }); }), Value(false)}; invoke(t101727, NM(245), SITE(66973), t101728, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_49168 = ({ const Value t101739[] = {K_49158}; call(G.doyOf_400, undefined, t101739, uint32_t(1)); }); bool xmas_49169 = (less(doy_49168, Value(328.0), 1) || less(doy_49168, Value(6.0), 0));
for (Walk t101740(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t101740.next();) { Value e_49195 = t101740.now();
{
double u_49196 = f7273(e_49195); Value l_49197 = Value(array());
{ double k_49198 = 0.0;
for (; (k_49198 <= 12.0); (k_49198 = (k_49198 + 1.0))) {
(void)({ const Value t101742 = l_49197; ({ const Value t101743[] = {({ double t101744 = ((-W8_49164) + (((2.0 * W8_49164) * k_49198) / 12.0)); f7274(Value(t101744), (8.6 - (1.4 * std::sin(((k_49198 / 12.0) * M_PI)))), Value(u_49196)); })}; invoke(t101742, NM(2), SITE(66974), t101743, uint32_t(1)); }); });
} }
(void)({ const Value t101745 = P14_49161; ({ const Value t101746[] = {listed({l_49197}), get(P14_49161, NM(239), SITE(66975)), Value(0.8)}; invoke(t101745, NM(246), SITE(66976), t101746, uint32_t(3)); }); });
if (xmas_49169) {
{ double k_49199 = 1.0;
for (; (k_49199 < 12.0); (k_49199 = (k_49199 + 1.0))) {
{
(void)({ const Value t101748 = P14_49161; ({ Arr* t101749 = array(4); spread(t101749, element(l_49197, k_49199)); t101749->push(Value(Jmax(1.2, ((0.3 * num(get(P14_49161, NM(235), SITE(66977)))) * (1.0 - u_49196))))); t101749->push(({ Value t101750 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t101750, Jmod(k_49199, 3.0)); })); t101749->push(Value(0.95)); const Value t101749r = invoke(t101748, NM(257), SITE(66978), t101749->a, uint32_t(t101749->n)); keep(t101749); t101749r; }); });
}
} }
}
}
}
if (less(get(get(K_49158, NM(171), SITE(66979)), NM(352), SITE(66980)), Value((-12.0)), 1)) {
{ double e_49200 = 0.0;
for (; (e_49200 < 16.0); (e_49200 = (e_49200 + 1.0))) {
{
double u_49201 = f7273(Value(((6.4 * (1.0 - (e_49200 / 16.0))) + 0.1))); Value v_49202 = ({ const Value t101752[] = {K_49158, Value(0.8), Value(0.3), ({ const Value t101753[] = {Value(e_49200), Value(4.0)}; call(G.hash_224, undefined, t101753, uint32_t(2)); })}; call(G.toFro_399, undefined, t101752, uint32_t(4)); }); const Value t101756 = listOf(f7274(({ double t101755 = (((num(({ const Value t101754[] = {Value(e_49200), get(i_49159, NM(106), SITE(66981))}; call(G.hash_224, undefined, t101754, uint32_t(2)); })) - 0.5) * W8_49164) * 1.7); add(Value(t101755), get(v_49202, NM(7), SITE(66982))); }), 0.0, Value(u_49201))); Value x_49203 = element(t101756, 0.0); Value y_49204 = element(t101756, 1.0); double k_49205 = (1.0 - u_49201); const Value t101759 = listOf(listed({({ const Value t101757 = P14_49161; ({ const Value t101758[] = {x_49203}; invoke(t101757, NM(83), SITE(66983), t101758, uint32_t(1)); }); })})); Value X_49206 = element(t101759, 0.0); double h4_49207 = ((1.72 * k_49205) * num(get(P14_49161, NM(235), SITE(66984))));
for (Walk t101760(listed({Value((-1.0)), Value(1.0)})); t101760.next();) { Value q2_49208 = t101760.now();
{
(void)({ const Value t101761 = c2_49162; invoke(t101761, NM(159), SITE(66985), nullptr, uint32_t(0)); });
(void)({ const Value t101762 = c2_49162; ({ const Value t101763[] = {add(X_49206, Value(((num(q2_49208) * h4_49207) * 0.02))), Value((num(({ const Value t101764 = P14_49161; ({ const Value t101765[] = {y_49204}; invoke(t101764, NM(241), SITE(66986), t101765, uint32_t(1)); }); })) - (h4_49207 * 0.5)))}; invoke(t101762, NM(166), SITE(66987), t101763, uint32_t(2)); }); });
(void)({ const Value t101766 = c2_49162; ({ const Value t101767[] = {add(X_49206, Value(({ double t101769 = (num(q2_49208) * h4_49207); (t101769 * (0.05 + (0.05 * std::fabs(std::sin(({ double t101768 = (num(get(K_49158, NM(123), SITE(66988))) * 2.6); (t101768 + e_49200); })))))); }))), ({ const Value t101770 = P14_49161; ({ const Value t101771[] = {y_49204}; invoke(t101770, NM(241), SITE(66989), t101771, uint32_t(1)); }); })}; invoke(t101766, NM(165), SITE(66990), t101767, uint32_t(2)); }); });
(void)({ const Value t101774 = ({ const Value t101772 = P14_49161; ({ const Value t101773[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t101772, NM(173), SITE(66991), t101773, uint32_t(1)); }); }); set(c2_49162, NM(158), t101774, SITE(66992)); t101774; });
(void)({ const double t101775 = Jmax(0.8, (h4_49207 * 0.085)); set(c2_49162, NM(162), Value(t101775), SITE(66993)); t101775; });
(void)({ const Value t101776 = c2_49162; invoke(t101776, NM(163), SITE(66994), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101777 = c2_49162; invoke(t101777, NM(159), SITE(66995), nullptr, uint32_t(0)); });
(void)({ const Value t101778 = c2_49162; ({ const Value t101779[] = {X_49206, Value((num(({ const Value t101780 = P14_49161; ({ const Value t101781[] = {y_49204}; invoke(t101780, NM(241), SITE(66996), t101781, uint32_t(1)); }); })) - (h4_49207 * 0.65))), Value((h4_49207 * 0.12)), Value((h4_49207 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t101778, NM(160), SITE(66997), t101779, uint32_t(7)); }); });
(void)({ const Value t101785 = ({ const Value t101782 = P14_49161; ({ const Value t101783[] = {({ Value t101784 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t101784, Jmod(e_49200, 5.0)); })}; invoke(t101782, NM(173), SITE(66998), t101783, uint32_t(1)); }); }); set(c2_49162, NM(25), t101785, SITE(66999)); t101785; });
(void)({ const Value t101786 = c2_49162; invoke(t101786, NM(161), SITE(67000), nullptr, uint32_t(0)); });
(void)({ const Value t101787 = c2_49162; invoke(t101787, NM(159), SITE(67001), nullptr, uint32_t(0)); });
(void)({ const Value t101788 = c2_49162; ({ const Value t101789[] = {X_49206, Value((num(({ const Value t101790 = P14_49161; ({ const Value t101791[] = {y_49204}; invoke(t101790, NM(241), SITE(67002), t101791, uint32_t(1)); }); })) - (h4_49207 * 0.92))), Value((h4_49207 * 0.085)), Value(0.0), Value(G.TAU7_390)}; invoke(t101788, NM(175), SITE(67003), t101789, uint32_t(5)); }); });
(void)({ const Value t101794 = ({ const Value t101792 = P14_49161; ({ const Value t101793[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t101792, NM(173), SITE(67004), t101793, uint32_t(1)); }); }); set(c2_49162, NM(25), t101794, SITE(67005)); t101794; });
(void)({ const Value t101795 = c2_49162; invoke(t101795, NM(161), SITE(67006), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t101796[] = {K_49158, i_49159, Value((num(get(i_49159, NM(108), SITE(67007))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(104), {TX(623)})}), listed({Value((-1.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49158, NM(123), SITE(67008))) * 5.0))})}), listed({Value(3.4), made(SHAPE(551), {TX(59)})}), listed({Value(6.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people_525, undefined, t101796, uint32_t(4)); });
(void)({ const Value t101797 = P14_49161; ({ const Value t101798[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t101797, NM(259), SITE(67009), t101798, uint32_t(5)); }); });
for (Walk t101799(listed({Value((-1.0)), Value(1.0)})); t101799.next();) { Value d_49209 = t101799.now();
{
double a2_49210 = (less(d_49209, Value(0.0), 0) ? ((-W8_49164) - 15.0) : W8_49164);
(void)({ double t101800 = (16.5 + (2.0 * num(d_49209))); double t101801 = double(i32(num(add(get(i_49159, NM(106), SITE(67010)), d_49209))) & i32(1023.0)); f226(P14_49161, a2_49210, 15.0, t101800, t101801, get(P14_49161, NM(235), SITE(67011)), Value(true)); });
(void)({ const Value t101802 = P14_49161; ({ const Value t101803[] = {Value((a2_49210 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t101804 = K_49158; ({ const Value t101805[] = {({ const Value t101806 = K_49158; ({ const Value t101807[] = {({ const Value t101808 = L3_49163; ({ const Value t101809[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101808, NM(267), SITE(67012), t101809, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t101810 = L3_49163; ({ const Value t101811[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101810, NM(101), SITE(67013), t101811, uint32_t(4)); }); }))))}; invoke(t101806, NM(234), SITE(67014), t101807, uint32_t(3)); }); })}; invoke(t101804, NM(233), SITE(67015), t101805, uint32_t(1)); }); })}; invoke(t101802, NM(82), SITE(67016), t101803, uint32_t(5)); }); });
(void)({ const Value t101812 = P14_49161; ({ const Value t101813[] = {Value(a2_49210), Value(3.1), Value(15.0), Value(1.3), (less(d_49209, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t101812, NM(82), SITE(67017), t101813, uint32_t(5)); }); });
(void)({ const Value t101814 = P14_49161; ({ const Value t101815[] = {(less(d_49209, Value(0.0), 0) ? TX(6479) : TX(6480)), Value((a2_49210 + 7.5)), Value(3.34), Value(1.12)}; invoke(t101814, NM(37), SITE(67018), t101815, uint32_t(4)); }); });
}
}
return undefined;
}
// ibex 14112
Value w7350(const Call& c) { (void)c;     Value K_49656 = c[0]; Value q2_49657 = c[1]; 
(void)({ const Value t102958 = K_49656; ({ const Value t102959[] = {q2_49657, TX(479), made(SHAPE(236), {Value(10.0)})}; invoke(t102958, NM(1446), SITE(67844), t102959, uint32_t(3)); }); });
return undefined;
}
// alphorn 14458
Value w7366(const Call& c) { (void)c;     Value K_49806 = c[0]; Value q2_49807 = c[1]; Value T4_49808 = c[2]; 
const Value t103534 = K_49806; needObject(t103534); Value c2_49809 = get(t103534, NM(128), SITE(68296)); const Value t103535 = T4_49808; needObject(t103535); Value m3_49810 = get(t103535, NM(235), SITE(68297));
{ double j_49811 = 0.0;
for (; (j_49811 < 3.0); (j_49811 = (j_49811 + 1.0))) {
{
double X_49812 = (num(({ Value t103537 = get(q2_49807, NM(77), SITE(68298)); add(t103537, Value((j_49811 * 4.6))); })) - 4.0); const Value t103540 = listOf(({ const Value t103538 = T4_49808; ({ const Value t103539[] = {Value(X_49812)}; invoke(t103538, NM(53), SITE(68299), t103539, uint32_t(1)); }); })); Value x_49813 = element(t103540, 0.0); Value y_49814 = element(t103540, 1.0);
(void)({ const Value t103541 = K_49806; ({ const Value t103542[] = {Value(X_49812), get(q2_49807, NM(108), SITE(68300)), made(SHAPE(1258), {TX(6542), TX(971), Value(2.0), TX(971), TX(623), Value(1.0)})}; invoke(t103541, NM(125), SITE(68301), t103542, uint32_t(3)); }); });
(void)({ const Value t103545 = ({ const Value t103543 = T4_49808; ({ const Value t103544[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t103543, NM(161), SITE(68302), t103544, uint32_t(1)); }); }); set(c2_49809, NM(158), t103545, SITE(68303)); t103545; });
(void)({ const Value t103546 = TX(82); set(c2_49809, NM(157), t103546, SITE(68304)); t103546; });
(void)({ const double t103547 = Jmax(1.2, (0.09 * num(m3_49810))); set(c2_49809, NM(162), Value(t103547), SITE(68305)); t103547; });
(void)({ const Value t103548 = c2_49809; invoke(t103548, NM(159), SITE(68306), nullptr, uint32_t(0)); });
(void)({ const Value t103549 = c2_49809; ({ const Value t103550[] = {add(x_49813, Value((0.2 * num(m3_49810)))), Value((num(y_49814) - (1.48 * num(m3_49810))))}; invoke(t103549, NM(166), SITE(68307), t103550, uint32_t(2)); }); });
(void)({ const Value t103551 = c2_49809; ({ const Value t103552[] = {add(x_49813, Value((2.9 * num(m3_49810)))), Value((num(y_49814) - (0.2 * num(m3_49810))))}; invoke(t103551, NM(165), SITE(68308), t103552, uint32_t(2)); }); });
(void)({ const Value t103553 = c2_49809; invoke(t103553, NM(163), SITE(68309), nullptr, uint32_t(0)); });
(void)({ const double t103554 = Jmax(1.8, (0.2 * num(m3_49810))); set(c2_49809, NM(162), Value(t103554), SITE(68310)); t103554; });
(void)({ const Value t103555 = c2_49809; invoke(t103555, NM(159), SITE(68311), nullptr, uint32_t(0)); });
(void)({ const Value t103556 = c2_49809; ({ const Value t103557[] = {add(x_49813, Value((2.5 * num(m3_49810)))), Value((num(y_49814) - (0.32 * num(m3_49810))))}; invoke(t103556, NM(166), SITE(68312), t103557, uint32_t(2)); }); });
(void)({ const Value t103558 = c2_49809; ({ const Value t103559[] = {add(x_49813, Value((3.1 * num(m3_49810)))), y_49814, add(x_49813, Value((3.4 * num(m3_49810)))), Value((num(y_49814) - (0.42 * num(m3_49810))))}; invoke(t103558, NM(212), SITE(68313), t103559, uint32_t(4)); }); });
(void)({ const Value t103560 = c2_49809; invoke(t103560, NM(163), SITE(68314), nullptr, uint32_t(0)); });
(void)({ const Value t103561 = TX(666); set(c2_49809, NM(157), t103561, SITE(68315)); t103561; });
}
} }
(void)({ double t103563 = ({ Value t103562 = get(T4_49808, NM(7), SITE(68316)); (num(t103562) - (7.0 * num(m3_49810))); }); Value t103564 = get(T4_49808, NM(8), SITE(68317)); f230(K_49806, Value(t103563), t103564, m3_49810, 5.0, get(q2_49807, NM(110), SITE(68318))); });
return undefined;
}
// dogsled 14554
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value K_49851 = c[0]; Value q2_49852 = c[1]; Value T4_49853 = c[2]; 
Value a2_49854 = ({ const Value t103701[] = {K_49851, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t103702 = T4_49853; ({ const Value t103703[] = {Value(1.0)}; invoke(t103702, NM(126), SITE(68421), t103703, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103701, uint32_t(5)); }); const Value t103704 = K_49851; needObject(t103704); Value c2_49855 = get(t103704, NM(128), SITE(68422)); const Value t103705 = T4_49853; needObject(t103705); Value m3_49856 = get(t103705, NM(235), SITE(68423)); Value d_49857 = get(a2_49854, NM(114), SITE(68424));
{ double j_49860 = 0.0;
for (; (j_49860 < 6.0); (j_49860 = (j_49860 + 1.0))) {
(void)({ const Value t103707 = K_49851; ({ const Value t103708[] = {TX(513), ({ Value t103711 = ({ Value t103709 = get(q2_49852, NM(77), SITE(68425)); add(t103709, get(a2_49854, NM(7), SITE(68426))); }); add(t103711, Value((num(d_49857) * ({ double t103710 = (2.4 + (double(i32(j_49860) >> (u32(1.0) & 31)) * 1.5)); (t103710 + (double(i32(j_49860) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t103712 = get(q2_49852, NM(108), SITE(68427)); (num(t103712) - (double(i32(j_49860) & i32(1.0)) * 0.5)); })), made(SHAPE(399), {d_49857, Value(({ double t103713 = (num(get(a2_49854, NM(80), SITE(68428))) * 4.0); (t103713 + j_49860); })), (truthy(double(i32(j_49860) & i32(1.0))) ? TX(6558) : TX(6559)), Value((num(get(K_49851, NM(123), SITE(68429))) * 6.0))})}; invoke(t103707, NM(946), SITE(68430), t103708, uint32_t(4)); }); });
} }
const Value t103717 = listOf(({ const Value t103714 = T4_49853; ({ const Value t103715[] = {({ Value t103716 = get(q2_49852, NM(77), SITE(68431)); add(t103716, get(a2_49854, NM(7), SITE(68432))); })}; invoke(t103714, NM(53), SITE(68433), t103715, uint32_t(1)); }); })); Value x_49858 = element(t103717, 0.0); Value y_49859 = element(t103717, 1.0);
(void)({ const Value t103720 = ({ const Value t103718 = T4_49853; ({ const Value t103719[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t103718, NM(161), SITE(68434), t103719, uint32_t(1)); }); }); set(c2_49855, NM(158), t103720, SITE(68435)); t103720; });
(void)({ const double t103721 = Jmax(1.2, (0.1 * num(m3_49856))); set(c2_49855, NM(162), Value(t103721), SITE(68436)); t103721; });
(void)({ const Value t103722 = c2_49855; invoke(t103722, NM(159), SITE(68437), nullptr, uint32_t(0)); });
(void)({ const Value t103723 = c2_49855; ({ const Value t103724[] = {Value((num(x_49858) - ((num(d_49857) * 1.4) * num(m3_49856)))), y_49859}; invoke(t103723, NM(166), SITE(68438), t103724, uint32_t(2)); }); });
(void)({ const Value t103725 = c2_49855; ({ const Value t103726[] = {add(x_49858, Value(((num(d_49857) * 1.0) * num(m3_49856)))), y_49859}; invoke(t103725, NM(165), SITE(68439), t103726, uint32_t(2)); }); });
(void)({ const Value t103727 = c2_49855; ({ const Value t103728[] = {add(x_49858, Value(((num(d_49857) * 1.5) * num(m3_49856)))), Value((num(y_49859) - (0.1 * num(m3_49856)))), add(x_49858, Value(((num(d_49857) * 1.3) * num(m3_49856)))), Value((num(y_49859) - (0.6 * num(m3_49856))))}; invoke(t103727, NM(212), SITE(68440), t103728, uint32_t(4)); }); });
(void)({ const Value t103729 = c2_49855; ({ const Value t103730[] = {Value((num(x_49858) - ((num(d_49857) * 1.0) * num(m3_49856)))), Value((num(y_49859) - (0.4 * num(m3_49856))))}; invoke(t103729, NM(165), SITE(68441), t103730, uint32_t(2)); }); });
(void)({ const Value t103731 = c2_49855; ({ const Value t103732[] = {Value((num(x_49858) - ((num(d_49857) * 1.0) * num(m3_49856)))), y_49859}; invoke(t103731, NM(166), SITE(68442), t103732, uint32_t(2)); }); });
(void)({ const Value t103733 = c2_49855; ({ const Value t103734[] = {Value((num(x_49858) - ((num(d_49857) * 1.2) * num(m3_49856)))), Value((num(y_49859) - (1.1 * num(m3_49856))))}; invoke(t103733, NM(165), SITE(68443), t103734, uint32_t(2)); }); });
(void)({ const Value t103735 = c2_49855; invoke(t103735, NM(163), SITE(68444), nullptr, uint32_t(0)); });
(void)({ const Value t103736 = K_49851; ({ const Value t103737[] = {Value(({ Value t103739 = ({ Value t103738 = get(q2_49852, NM(77), SITE(68445)); add(t103738, get(a2_49854, NM(7), SITE(68446))); }); (num(t103739) - (num(d_49857) * 1.4)); })), get(q2_49852, NM(108), SITE(68447)), ({ Obj* t103740 = object(4); copyInto(t103740, ({ const Value t103741 = K_49851; ({ const Value t103742[] = {get(q2_49852, NM(110), SITE(68448))}; invoke(t103741, NM(353), SITE(68449), t103742, uint32_t(1)); }); })); t103740->put(NM(114), d_49857); t103740->put(NM(143), Value(3.0)); t103740->put(NM(144), element(G.HATS_554, 0.0)); Value{t103740}; })}; invoke(t103736, NM(125), SITE(68450), t103737, uint32_t(3)); }); });
return undefined;
}
// function 15041
Value w7394(const Call& c) { (void)c;   const Value name_50034 = c.fn->held_()[0];  Value q2_50036 = c[0]; 
return ({ const Value t104402 = element(q2_50036, 0.0); ({ const Value t104403[] = {({ const Value t104404 = name_50034; truthy(t104404) ? t104404 : TX(2); })}; invoke(t104402, NM(210), SITE(68970), t104403, uint32_t(1)); }); });
}
// paddle 15919
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value K_50508 = c[0]; Value i_50509 = c[1]; Value T4_50510 = c[2]; 
Value A3_50511 = ({ const Value t105735[] = {K_50508, i_50509, T4_50510, Value(4.0), Value(520.0)}; call(G.afloat_574, undefined, t105735, uint32_t(5)); });
if (!truthy(A3_50511)) {
return undefined;
}
Value P14_50512 = ({ Value t105736 = get(A3_50511, NM(830), SITE(69758)); f126(K_50508, t105736, made(SHAPE(183), {get(A3_50511, NM(114), SITE(69759))})); });
(void)({ const Value t105737[] = {K_50508, P14_50512, Value((-31.0)), Value(34.0)}; call(G.wake2_573, undefined, t105737, uint32_t(4)); });
(void)({ const Value t105738 = P14_50512; ({ const Value t105739[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t105738, NM(245), SITE(69760), t105739, uint32_t(2)); }); });
(void)({ const Value t105740 = P14_50512; ({ const Value t105741[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_50511, NM(235), SITE(69761))))))}; invoke(t105740, NM(246), SITE(69762), t105741, uint32_t(3)); }); });
(void)({ const Value t105742 = P14_50512; ({ const Value t105743[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t105742, NM(82), SITE(69763), t105743, uint32_t(5)); }); });
(void)({ const Value t105744 = P14_50512; ({ const Value t105745[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_50509, NM(106), SITE(69764)), made(SHAPE(427), {Value(1.0)})}; invoke(t105744, NM(254), SITE(69765), t105745, uint32_t(10)); }); });
(void)({ const Value t105746 = P14_50512; ({ const Value t105747[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105746, NM(82), SITE(69766), t105747, uint32_t(5)); }); });
(void)({ const Value t105748 = P14_50512; ({ const Value t105749[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_50512, NM(239), SITE(69767)), Value(0.8)}; invoke(t105748, NM(246), SITE(69768), t105749, uint32_t(3)); }); });
(void)({ const Value t105750 = P14_50512; ({ const Value t105751[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t105750, NM(245), SITE(69769), t105751, uint32_t(2)); }); });
(void)({ const Value t105752 = P14_50512; ({ const Value t105753[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t105752, NM(245), SITE(69770), t105753, uint32_t(2)); }); });
Value l_50513 = Value(array());
{ double e_50514 = 0.0;
for (; (e_50514 < 7.0); (e_50514 = (e_50514 + 1.0))) {
{
double u_50515 = ((e_50514 / 6.0) * M_PI);
(void)({ const Value t105755 = l_50513; ({ const Value t105756[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_50515) * 4.2))), Value((1.2 + (std::sin(u_50515) * 3.6)))})})}; invoke(t105755, NM(2), SITE(69771), t105756, uint32_t(1)); }); });
}
} }
(void)({ const Value t105757 = P14_50512; ({ const Value t105758[] = {l_50513, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t105757, NM(246), SITE(69772), t105758, uint32_t(3)); }); });
(void)({ const Value t105759 = P14_50512; ({ const Value t105760[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t105759, NM(82), SITE(69773), t105760, uint32_t(5)); }); });
(void)({ const Value t105761 = P14_50512; ({ const Value t105762[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t105761, NM(82), SITE(69774), t105762, uint32_t(5)); }); });
(void)({ const Value t105763 = P14_50512; ({ const Value t105764[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t105763, NM(82), SITE(69775), t105764, uint32_t(6)); }); });
(void)({ const Value t105765 = P14_50512; ({ const Value t105766[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t105765, NM(260), SITE(69776), t105766, uint32_t(8)); }); });
{ double e_50516 = 0.0;
for (; (e_50516 < 13.0); (e_50516 = (e_50516 + 1.0))) {
if (((less(({ const Value t105768 = T4_50510; ({ const Value t105769[] = {Value(5.0), Value(e_50516)}; invoke(t105768, NM(126), SITE(69777), t105769, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_50508, NM(120), SITE(69778)), NM(103), SITE(69779)), Value(0.1), 0)) && less(get(get(K_50508, NM(171), SITE(69780)), NM(352), SITE(69781)), Value((-3.0)), 1))) {
(void)({ const Value t105770 = P14_50512; ({ const Value t105771[] = {Value(((-23.0) + (e_50516 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t105772 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t105772, Jmod(e_50516, 4.0)); }), Value(false)}; invoke(t105770, NM(82), SITE(69782), t105771, uint32_t(6)); }); });
}
} }
(void)({ const Value t105773 = P14_50512; ({ const Value t105774[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_50512, NM(239), SITE(69783)), Value(0.8)}; invoke(t105773, NM(246), SITE(69784), t105774, uint32_t(3)); }); });
(void)({ const Value t105775[] = {K_50508, P14_50512, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_403, undefined, t105775, uint32_t(5)); });
return undefined;
}
// rhine 16435
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50796 = c[0]; Value X_50797 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t106754[] = {sd_50796, Value(1425.0), Value((num(X_50797) / 2400.0))}; call(G.noise_225, undefined, t106754, uint32_t(3)); })))));
}
// species 17466
Value w7577(const Call& c) { (void)c;     Value r_51266 = c[0]; 
return (less(r_51266, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : (less(r_51266, Value(0.85), 0) ? listed({TX(105), Value(12.0), Value(21.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// q2 17790
Value f7598(Value u_51329, Value K_51321) { Globals& G = *now_; 
return ({ const Value t107732 = K_51321; ({ const Value t107733[] = {({ const Value t107734 = K_51321; ({ const Value t107735[] = {({ const Value t107736 = get(K_51321, NM(171), SITE(70987)); ({ const Value t107737[] = {u_51329}; invoke(t107736, NM(267), SITE(70988), t107737, uint32_t(1)); }); }), G.WARM4_392, Value((0.5 * num(({ const Value t107738 = get(K_51321, NM(171), SITE(70989)); ({ const Value t107739[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107738, NM(101), SITE(70990), t107739, uint32_t(4)); }); }))))}; invoke(t107734, NM(234), SITE(70991), t107735, uint32_t(3)); }); }), Value(0.75)}; invoke(t107732, NM(233), SITE(70992), t107733, uint32_t(2)); }); });
}
// row2 19950
Value w7700(const Call& c) { (void)c;     Value a2_51859 = c[0]; Value b_51860 = c[1]; Value n3_51861 = c[2]; Value y_51862 = c[3]; 
return ({ const Value t109128 = global(NM(154), SITE(71839)); ({ const Value t109129[] = {made(SHAPE(11), {n3_51861}), Value(function(w7701, "", 2, {a2_51859, b_51860, n3_51861, y_51862}, 2))}; invoke(t109128, NM(100), SITE(71840), t109129, uint32_t(2)); }); });
}
// wait 21245
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52076 = c[0]; 
return Value((3600.0 * num(({ Value t109700 = get(q2_52076, NM(1549), SITE(72356)); add(t109700, Value(({ double t109699 = ({ Value t109697 = get(q2_52076, NM(304), SITE(72357)); (num(t109697) - num(get(q2_52076, NM(1549), SITE(72358)))); }); (t109699 * (-std::log((1.0 - (0.985 * num(({ const Value t109698 = self; invoke(t109698, NM(1269), SITE(72359), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// z 22359
Value w7886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52652 = c[0]; 
return ({ const Value t111204 = get(get(self, NM(830), SITE(73943)), NM(4), SITE(73944)); ({ const Value t111205[] = {get(o_52652, NM(77), SITE(73945)), get(o_52652, NM(53), SITE(73946)), get(o_52652, NM(114), SITE(73947))}; invoke(t111204, NM(108), SITE(73948), t111205, uint32_t(3)); }); });
}
// late 22863
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52960 = c[0]; 
return ({ Value t111891 = ({ const Value t111888 = o_52960; Value t111887 = get(t111888, NM(1644), SITE(74598)); if (t111887.none()) { t111887 = Value((2.1 + (1.3 * num(({ const Value t111889 = get(self, NM(830), SITE(74600)); invoke(t111889, NM(1269), SITE(74601), nullptr, uint32_t(0)); }))))); set(t111888, NM(1644), t111887, SITE(74599)); } t111887; }); add(t111891, (less(get(o_52960, NM(58), SITE(74602)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t111890[] = {o_52960}; call(G.tailOf_789, undefined, t111890, uint32_t(1)); })) : Value(0.0))); });
}
// lanes 24291
Value w8018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53575 = c[0]; Value dt_53576 = c[1]; Value s2_53577 = c[2]; Value v_53578 = c[3]; const Value t114120 = c[4]; needObject(t114120); Value want_53579 = get(t114120, NM(2313), SITE(77214)); Value lead_53580 = get(t114120, NM(926), SITE(77215)); Value lv_53581 = get(t114120, NM(1115), SITE(77216)); Value odd3_53582 = get(t114120, NM(2688), SITE(77217)); Value gap3_53583 = get(t114120, NM(303), SITE(77218)); Value idler_53584 = get(t114120, NM(2689), SITE(77219)); Value inLane2_53585 = get(t114120, NM(2806), SITE(77220)); Value hold4_53586 = get(t114120, NM(499), SITE(77221)); Value m3_53587 = get(t114120, NM(235), SITE(77222)); Value me_53588 = get(t114120, NM(846), SITE(77223)); Value q2_53589 = get(t114120, NM(554), SITE(77224)); Value N8_53590 = get(t114120, NM(172), SITE(77225)); 
if (truthy(get(o_53575, NM(2737), SITE(77226)))) {
{
if (({ Value t114121 = get(o_53575, NM(1993), SITE(77227)); !equal(t114121, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_53593 = ({ const Value t114122 = self; ({ const Value t114123[] = {o_53575, Value((-num(get(q2_53589, NM(235), SITE(77228))))), G.F2_827}; invoke(t114122, NM(91), SITE(77229), t114123, uint32_t(3)); }); });
if ((less(get(S37_53593, NM(359), SITE(77230)), Value(45.0), 1) && less(get(S37_53593, NM(533), SITE(77231)), Value(4.0), 1))) {
{
(void)({ const double t114124 = 0.0; set(o_53575, NM(2737), Value(t114124), SITE(77232)); t114124; });
(void)({ const double t114125 = 0.0; set(o_53575, NM(519), Value(t114125), SITE(77233)); t114125; });
(void)({ const Value t114126 = ({ 0.0; undefined; }); set(o_53575, NM(2736), t114126, SITE(77234)); t114126; });
}
}
return undefined;
}
}
if ((less(get(o_53575, NM(114), SITE(77235)), Value(0.0), 0) && !truthy(m3_53587))) {
{
(void)({ const double t114127 = 0.0; set(o_53575, NM(519), Value(t114127), SITE(77236)); t114127; });
return undefined;
}
}
if (!equal(get(o_53575, NM(2748), SITE(77237)), N8_53590)) {
{
(void)({ const Value t114128 = N8_53590; set(o_53575, NM(2748), t114128, SITE(77238)); t114128; });
if (({ Value t114129 = get(o_53575, NM(519), SITE(77239)); less(t114129, Value((num(N8_53590) - 1.0)), 1); })) {
{
(void)({ const double t114130 = Jmax(0.0, (num(N8_53590) - 1.0)); set(o_53575, NM(519), Value(t114130), SITE(77240)); t114130; });
(void)({ const double t114131 = 0.0; set(o_53575, NM(2302), Value(t114131), SITE(77241)); t114131; });
}
}
}
}
if (truthy(get(o_53575, NM(503), SITE(77242)))) {
{
if (((({ Value t114132 = get(o_53575, NM(519), SITE(77243)); less(t114132, get(o_53575, NM(1271), SITE(77244)), 1); }) && ({ Value t114138 = get(({ const Value t114133 = self; ({ const Value t114134[] = {o_53575, ({ const Value t114135 = self; ({ const Value t114136[] = {o_53575, Value((num(get(o_53575, NM(519), SITE(77245))) - 1.0)), q2_53589}; invoke(t114135, NM(447), SITE(77246), t114136, uint32_t(3)); }); }), G.F2_827}; invoke(t114133, NM(91), SITE(77247), t114134, uint32_t(3)); }); }), NM(359), SITE(77248)); less(t114138, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t114137 = get(o_53575, NM(167), SITE(77249)); (num(t114137) - num(get(G.F2_827, NM(2795), SITE(77250)))); })), 2.0) / 5.0))), 1); })) && ({ Value t114140 = get(G.F2_827, NM(533), SITE(77251)); less(t114140, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t114139 = get(G.F2_827, NM(2794), SITE(77252)); (num(t114139) - num(get(o_53575, NM(167), SITE(77253)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t114141 = o_53575; const Value t114143 = get(t114141, NM(519), SITE(77254)); const double t114144 = (num(t114143) - 1.0); set(t114141, NM(519), Value(t114144), SITE(77255)); t114144; });
(void)({ const double t114145 = 0.0; set(o_53575, NM(2302), Value(t114145), SITE(77256)); t114145; });
}
}
if (({ Value t114146 = get(o_53575, NM(519), SITE(77257)); less(t114146, get(o_53575, NM(1271), SITE(77258)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t114148 = ({ Value t114147 = get(o_53575, NM(2730), SITE(77259)); !equal(t114147, ({ 0.0; undefined; })); }); t114148 ? Value(t114148) : get(o_53575, NM(15), SITE(77260)); }))) {
return undefined;
}
double dv2_53591 = (num(get(o_53575, NM(167), SITE(77261))) - num(lv_53581)); bool ours3_53592 = less(get(o_53575, NM(114), SITE(77262)), Value(0.0), 1);
if (truthy(({ const Value t114156 = ({ const Value t114154 = ({ const Value t114153 = ({ const bool t114149 = !ours3_53592; !t114149 ? Value(t114149) : m3_53587; }); !truthy(t114153) ? t114153 : Value(({ Value t114152 = ({ const Value t114150 = self; ({ const Value t114151[] = {get(self, NM(924), SITE(77263))}; invoke(t114150, NM(479), SITE(77264), t114151, uint32_t(1)); }); }); less(t114152, Value((num(get(q2_53589, NM(115), SITE(77265))) - 0.6)), 1); })); }); !truthy(t114154) ? t114154 : Value(less(get(o_53575, NM(77), SITE(77266)), s2_53577, 1)); }); !truthy(t114156) ? t114156 : Value(({ double t114155 = (num(get(o_53575, NM(77), SITE(77267))) - num(s2_53577)); (t114155 < (60.0 + (num(add(get(o_53575, NM(167), SITE(77268)), Value(Jmax(0.0, num(v_53578))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t114167 = ({ const Value t114166 = ({ const Value t114165 = ({ const Value t114164 = ({ const Value t114163 = ({ const Value t114161 = ({ const Value t114160 = ({ const Value t114159 = ({ const Value t114158 = ({ const bool t114157 = ((ours3_53592 && !truthy(m3_53587)) && equal(get(o_53575, NM(519), SITE(77269)), Value(0.0))); !t114157 ? Value(t114157) : inLane2_53585; }); !truthy(t114158) ? t114158 : Value(!truthy(odd3_53582)); }); !truthy(t114159) ? t114159 : Value(less(v_53578, Value(2.0), 1)); }); !truthy(t114160) ? t114160 : Value(less(v_53578, Value(23.0), 0)); }); !truthy(t114161) ? t114161 : Value(less(gap3_53583, Value(0.0), 1)); }); !truthy(t114163) ? t114163 : Value((less(({ const Value t114162[] = {o_53575}; call(G.halfOf_798, undefined, t114162, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_53583, Value((14.0 + (num(get(o_53575, NM(167), SITE(77270))) * 3.5))), 0) : (less(gap3_53583, Value((9.0 + (num(get(o_53575, NM(167), SITE(77271))) * 1.8))), 0) && less(lead_53580, Value((num(gap3_53583) - 1.0)), 1)))); }); !truthy(t114164) ? t114164 : Value((std::fabs(num(get(self, NM(924), SITE(77272)))) < 0.3)); }); !truthy(t114165) ? t114165 : Value(less(get(self, NM(1462), SITE(77273)), Value(0.3), 0)); }); !truthy(t114166) ? t114166 : Value(less(want_53579, add(v_53578, Value(1.6)), 1)); }); !truthy(t114167) ? t114167 : Value(!equal(get(o_53575, NM(135), SITE(77274)), TX(1969))); }))) {
{
(void)({ const Value t114169 = add(({ const Value t114168 = get(o_53575, NM(542), SITE(77275)); truthy(t114168) ? t114168 : Value(0.0); }), dt_53576); set(o_53575, NM(542), t114169, SITE(77276)); t114169; });
if (((({ Value t114173 = get(o_53575, NM(542), SITE(77277)); less(t114173, ({ const Value t114171 = o_53575; Value t114170 = get(t114171, NM(2807), SITE(77278)); if (t114170.none()) { t114170 = Value((1.6 + (3.5 * num(({ const Value t114172 = self; invoke(t114172, NM(1269), SITE(77280), nullptr, uint32_t(0)); }))))); set(t114171, NM(2807), t114170, SITE(77279)); } t114170; }), 1); }) && !truthy(get(get(self, NM(552), SITE(77281)), NM(2760), SITE(77282)))) && !truthy(({ const Value t114174 = get(self, NM(183), SITE(77283)); ({ const Value t114175[] = {Value(function(w8019, "", 1, {o_53575, s2_53577}, 2))}; invoke(t114174, NM(55), SITE(77284), t114175, uint32_t(1)); }); })))) {
{
double up6_53595 = Jmax(3.4, (({ Value t114176 = get(o_53575, NM(596), SITE(77285)); Jmin(num(t114176), Jmax(num(want_53579), num(add(v_53578, Value(4.5))))); }) - num(v_53578))); Value D9_53596 = add(({ Value t114177 = add(gap3_53583, get(o_53575, NM(58), SITE(77286))); add(t114177, get(self, NM(58), SITE(77287))); }), Value(7.0)); const Value t114180 = listOf(({ const Value t114178 = self; ({ const Value t114179[] = {o_53575, D9_53596, Value(up6_53595), Value((num(get(o_53575, NM(167), SITE(77288))) - num(v_53578)))}; invoke(t114178, NM(2808), SITE(77289), t114179, uint32_t(4)); }); })); Value T4_53597 = element(t114180, 0.0); Value side7_53598 = element(t114180, 1.0); double lim9_53599 = ((num(({ const Value t114183 = get(({ const Value t114181 = get(self, NM(80), SITE(77290)); ({ const Value t114182[] = {add(s2_53577, Value(150.0))}; invoke(t114181, NM(53), SITE(77291), t114182, uint32_t(1)); }); }), NM(468), SITE(77292)); truthy(t114183) ? t114183 : Value(90.0); })) / 3.6) * 1.05); Value end_53600 = add(add(s2_53577, Value((num(v_53578) * num(add(T4_53597, Value((num(side7_53598) * 0.5))))))), Value(8.0)); Value c2_53601 = ({ const Value t114184 = get(self, NM(80), SITE(77293)); ({ const Value t114185[] = {add(s2_53577, Value(40.0))}; invoke(t114184, NM(53), SITE(77294), t114185, uint32_t(1)); }); }); Value e_53602 = ({ const Value t114186 = get(self, NM(80), SITE(77295)); ({ const Value t114187[] = {add(end_53600, Value(30.0))}; invoke(t114186, NM(53), SITE(77296), t114187, uint32_t(1)); }); });
bool ok2_53603 = ((({ double t114188 = (num(add(Value((num(add(T4_53597, side7_53598)) * lim9_53599)), end_53600)) - num(s2_53577)); (t114188 < (num(get(self, NM(337), SITE(77297))) - 10.0)); }) && !truthy(({ const Value t114193 = ({ const Value t114192 = ({ const Value t114191 = ({ const Value t114190 = ({ const bool t114189 = less(get(c2_53601, NM(481), SITE(77298)), Value((1.0 / 170.0)), 1); t114189 ? Value(t114189) : get(c2_53601, NM(403), SITE(77299)); }); truthy(t114190) ? t114190 : get(c2_53601, NM(453), SITE(77300)); }); truthy(t114191) ? t114191 : Value(less(get(c2_53601, NM(1856), SITE(77301)), Value(1.0), 1)); }); truthy(t114192) ? t114192 : get(e_53602, NM(453), SITE(77302)); }); truthy(t114193) ? t114193 : Value(less(get(e_53602, NM(481), SITE(77303)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_53586));
Value S_2_53604 = ({ const bool t114196 = ok2_53603; !t114196 ? Value(t114196) : ({ const Value t114194 = self; ({ const Value t114195[] = {o_53575, Value(1.0), G.F2_827}; invoke(t114194, NM(91), SITE(77304), t114195, uint32_t(3)); }); }); });
if ((ok2_53603 && (less(get(S_2_53604, NM(533), SITE(77305)), Value(12.0), 0) || less(get(S_2_53604, NM(359), SITE(77306)), Value(60.0), 0)))) {
(void)(ok2_53603 = false);
}
Value slim4_53605 = ({ const Value t114197[] = {o_53575}; call(G.slimmer_823, undefined, t114197, uint32_t(1)); });
if (ok2_53603) {
{
for (Walk t114198(get(self, NM(183), SITE(77307))); t114198.next();) { Value q3_53606 = t114198.now();
if (truthy(({ const bool t114216 = !truthy(get(q3_53606, NM(523), SITE(77308))); !t114216 ? Value(t114216) : ({ const Value t114215 = ({ const Value t114212 = ({ const Value t114206 = ({ const bool t114204 = less(get(q3_53606, NM(114), SITE(77309)), Value(0.0), 0); !t114204 ? Value(t114204) : ({ const Value t114203 = ({ const Value t114201 = ({ const bool t114199 = !truthy(slim4_53605); t114199 ? Value(t114199) : get(q3_53606, NM(593), SITE(77310)); }); truthy(t114201) ? t114201 : Value(({ Value t114200 = get(q3_53606, NM(2730), SITE(77311)); !equal(t114200, ({ 0.0; undefined; })); })); }); truthy(t114203) ? t114203 : Value(less(({ Value t114202 = get(q3_53606, NM(53), SITE(77312)); add(t114202, get(get(q3_53606, NM(554), SITE(77313)), NM(235), SITE(77314))); }), Value(0.15), 1)); }); }); !truthy(t114206) ? t114206 : Value(({ Value t114205 = get(q3_53606, NM(77), SITE(77315)); less(t114205, Value((num(get(o_53575, NM(77), SITE(77316))) - 8.0)), 1); })); }); !truthy(t114212) ? t114212 : Value(({ double t114211 = ({ Value t114210 = get(q3_53606, NM(77), SITE(77317)); (num(t114210) - ({ double t114209 = ({ Value t114208 = get(q3_53606, NM(167), SITE(77318)); Jmax(num(t114208), Jmin(num(({ const Value t114207 = get(q3_53606, NM(2313), SITE(77319)); truthy(t114207) ? t114207 : Value(0.0); })), lim9_53599)); }); (t114209 * num(add(T4_53597, side7_53598))); })); }); less(Value(t114211), add(end_53600, Value(12.0)), 0); })); }); truthy(t114215) ? t114215 : Value((((((less(get(q3_53606, NM(114), SITE(77320)), Value(0.0), 1) && !equal(q3_53606, o_53575)) && less(get(q3_53606, NM(53), SITE(77321)), Value(0.6), 0)) && less(get(q3_53606, NM(77), SITE(77322)), s2_53577, 1)) && ({ double t114213 = (num(get(q3_53606, NM(77), SITE(77323))) - num(s2_53577)); (t114213 < (((num(v_53578) * num(T4_53597)) * 0.4) + 24.0)); })) && ({ Value t114214 = get(q3_53606, NM(167), SITE(77324)); less(t114214, add(v_53578, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_53603 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t114219 = ok2_53603; !t114219 ? Value(t114219) : ({ const Value t114217 = get(self, NM(2729), SITE(77325)); ({ const Value t114218[] = {Value(function(w8020, "", 1, {o_53575, end_53600}, 2))}; invoke(t114217, NM(55), SITE(77326), t114218, uint32_t(1)); }); }); }))) {
(void)(ok2_53603 = false);
}
if (ok2_53603) {
{
if (truthy(slim4_53605)) {
(void)({ const bool t114220 = true; set(o_53575, NM(773), Value(t114220), SITE(77327)); t114220; });
} else {
(void)({ const double t114221 = 1.0; set(o_53575, NM(519), Value(t114221), SITE(77328)); t114221; });
}
(void)({ const double t114222 = 0.0; set(o_53575, NM(2302), Value(t114222), SITE(77329)); t114222; });
(void)({ const double t114223 = 0.0; set(o_53575, NM(542), Value(t114223), SITE(77330)); t114223; });
(void)({ const Value t114224 = add(T4_53597, Value(3.0)); set(o_53575, NM(2803), t114224, SITE(77331)); t114224; });
(void)({ const double t114225 = 0.0; set(o_53575, NM(2701), Value(t114225), SITE(77332)); t114225; });
(void)({ const Value t114227 = add(({ const Value t114226 = get(self, NM(2809), SITE(77333)); truthy(t114226) ? t114226 : Value(0.0); }), Value(1.0)); set(self, NM(2809), t114227, SITE(77334)); t114227; });
return undefined;
}
}
(void)({ const Value t114228 = add(get(o_53575, NM(542), SITE(77335)), Value(0.4)); set(o_53575, NM(2807), t114228, SITE(77336)); t114228; });
}
}
return undefined;
}
} else {
if (less(get(o_53575, NM(542), SITE(77337)), Value(0.0), 1)) {
(void)({ const double t114229 = Jmax(0.0, (num(get(o_53575, NM(542), SITE(77338))) - num(dt_53576))); set(o_53575, NM(542), Value(t114229), SITE(77339)); t114229; });
}
}
if (((({ Value t114230 = get(o_53575, NM(519), SITE(77340)); less(t114230, Value((num(N8_53590) - 1.0)), 0); }) && (equal(get(o_53575, NM(519), SITE(77341)), Value(0.0)) || (((equal(get(o_53575, NM(519), SITE(77342)), Value(1.0)) && !truthy(get(o_53575, NM(593), SITE(77343)))) && less(get(o_53575, NM(2302), SITE(77344)), Value(2.0), 1)) && (std::fabs(({ Value t114233 = get(o_53575, NM(53), SITE(77345)); (num(t114233) - num(({ const Value t114231 = self; ({ const Value t114232[] = {o_53575, Value(1.0), q2_53589}; invoke(t114231, NM(447), SITE(77346), t114232, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_53587) && equal(get(o_53575, NM(519), SITE(77347)), Value(0.0))))) {
{
Value L3_53608 = add(get(o_53575, NM(519), SITE(77348)), Value(1.0));
if (truthy(({ const Value t114236 = lengthOf(get(self, NM(2729), SITE(77349)), SITE(77350)); !truthy(t114236) ? t114236 : ({ const Value t114234 = get(self, NM(2729), SITE(77351)); ({ const Value t114235[] = {Value(function(w8021, "", 1, {m3_53587, o_53575}, 2))}; invoke(t114234, NM(55), SITE(77352), t114235, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t114243 = ({ const Value t114242 = ({ const bool t114241 = (!truthy(({ const bool t114237 = less(want_53579, add(lv_53581, Value(1.5)), 1); t114237 ? Value(t114237) : odd3_53582; })) || less(lead_53580, Value(((24.0 + (({ Value t114238 = get(o_53575, NM(167), SITE(77353)); (num(t114238) * num(get(o_53575, NM(303), SITE(77354)))); }) * 1.35)) + (Jmax(0.0, dv2_53591) * 7.0))), 1)); t114241 ? Value(t114241) : ({ const Value t114240 = ({ const Value t114239 = hold4_53586; !truthy(t114239) ? t114239 : Value(!truthy(odd3_53582)); }); !truthy(t114240) ? t114240 : Value(!truthy(get(o_53575, NM(2720), SITE(77355)))); }); }); truthy(t114242) ? t114242 : Value(less(get(o_53575, NM(2302), SITE(77356)), Value(1.5), 0)); }); truthy(t114243) ? t114243 : Value((less(get(o_53575, NM(2700), SITE(77357)), Value(0.0), 1) && !truthy(odd3_53582))); }))) {
{
if (less(L3_53608, Value(1.0), 1)) {
(void)({ const Value t114244 = self; ({ const Value t114245[] = {o_53575, dt_53576, s2_53577, v_53578, made(SHAPE(1360), {want_53579, odd3_53582, idler_53584, inLane2_53585, m3_53587, me_53588, q2_53589})}; invoke(t114244, NM(764), SITE(77358), t114245, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_53609 = ({ const Value t114246 = self; ({ const Value t114247[] = {o_53575, (truthy(m3_53587) ? ({ const Value t114248 = self; ({ const Value t114249[] = {o_53575, L3_53608, q2_53589}; invoke(t114248, NM(447), SITE(77359), t114249, uint32_t(3)); }); }) : Value(1.0)), G.F2_827}; invoke(t114246, NM(91), SITE(77360), t114247, uint32_t(3)); }); }); double dl_53610 = Jmax(1.5, (num(want_53579) - num(lv_53581))); double td_53611 = ((num(add(add(Value(Jmin(num(lead_53580), 60.0)), get(o_53575, NM(58), SITE(77361))), Value(25.0))) / dl_53610) + 3.0);
if (truthy(({ const Value t114251 = ({ const bool t114250 = ours3_53592; !t114250 ? Value(t114250) : inLane2_53585; }); !truthy(t114251) ? t114251 : Value(!truthy(odd3_53582)); }))) {
{
double ds_53613 = ({ double t114252 = ((num(get(o_53575, NM(77), SITE(77362))) - num(s2_53577)) - num(me_53588)); (t114252 - (num(get(o_53575, NM(58), SITE(77363))) / 2.0)); });
if ((((ds_53613 > (-2.0)) && less(v_53578, add(get(o_53575, NM(167), SITE(77364)), Value(0.5)), 1)) && ((ds_53613 / (num(v_53578) - num(get(o_53575, NM(167), SITE(77365))))) < (td_53611 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_53587)) {
{
if (truthy(({ const bool t114257 = ((!ours3_53592 && less(get(q2_53589, NM(115), SITE(77366)), Value(2.0), 0)) && less(({ const Value t114253 = self; ({ const Value t114254[] = {o_53575, L3_53608, q2_53589}; invoke(t114253, NM(447), SITE(77367), t114254, uint32_t(3)); }); }), Value((-1.5)), 1)); !t114257 ? Value(t114257) : ({ const Value t114255 = get(self, NM(183), SITE(77368)); ({ const Value t114256[] = {Value(function(w8022, "", 1, {o_53575}, 2))}; invoke(t114255, NM(55), SITE(77369), t114256, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t114260 = get(B12_53609, NM(359), SITE(77370)); less(t114260, Value(({ double t114259 = (6.0 + (0.3 * num(get(o_53575, NM(167), SITE(77371))))); (t114259 + (Jmax(0.0, ({ Value t114258 = get(o_53575, NM(167), SITE(77372)); (num(t114258) - num(get(B12_53609, NM(2795), SITE(77373)))); })) * 5.0)); })), 0); }) || (({ Value t114261 = get(B12_53609, NM(2795), SITE(77374)); less(t114261, add(lv_53581, Value(0.8)), 0); }) && ({ Value t114262 = get(B12_53609, NM(359), SITE(77375)); less(t114262, add(lead_53580, Value(60.0)), 0); }))) || ({ Value t114268 = get(B12_53609, NM(533), SITE(77376)); less(t114268, Value(({ double t114267 = (5.0 + (0.25 * num(get(o_53575, NM(167), SITE(77377))))); (t114267 + (({ Value t114266 = get(B12_53609, NM(2794), SITE(77382)); less(t114266, get(o_53575, NM(167), SITE(77383)), 1); }) ? ({ double t114265 = (({ Value t114263 = get(B12_53609, NM(2794), SITE(77378)); (num(t114263) - num(get(o_53575, NM(167), SITE(77379)))); }) * 1.4); (t114265 + (Jpow(({ Value t114264 = get(B12_53609, NM(2794), SITE(77380)); (num(t114264) - num(get(o_53575, NM(167), SITE(77381)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_53608, Value(1.0), 1)) {
(void)({ const Value t114269 = self; ({ const Value t114270[] = {o_53575, dt_53576, s2_53577, v_53578, made(SHAPE(1360), {want_53579, odd3_53582, idler_53584, inLane2_53585, m3_53587, me_53588, q2_53589})}; invoke(t114269, NM(764), SITE(77384), t114270, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t114272 = (!ours3_53592 || less(get(self, NM(924), SITE(77385)), Value(0.3), 1)); t114272 ? Value(t114272) : ({ const Value t114271 = get(get(self, NM(1194), SITE(77386)), NM(2716), SITE(77387)); !truthy(t114271) ? t114271 : Value(!truthy(get(o_53575, NM(2720), SITE(77388)))); }); }))) {
return undefined;
}
double past_53615 = (truthy(odd3_53582) ? (({ double t114275 = ({ double t114273 = Jmax(0.0, (num(gap3_53583) - 40.0)); (t114273 / Jmax(3.0, (num(get(o_53575, NM(167), SITE(77389))) - num(v_53578)))); }); (t114275 + (num(add(({ Value t114274 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_53583)))), get(self, NM(58), SITE(77390))); add(t114274, get(o_53575, NM(58), SITE(77391))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_53578))))); }) + 1.0) : 0.0); Value need3_53616 = (truthy(odd3_53582) ? ({ Value t114276 = add(Value((30.0 + Jmax(0.0, num(gap3_53583)))), get(self, NM(58), SITE(77392))); add(t114276, get(o_53575, NM(58), SITE(77393))); }) : Value(({ double t114277 = (num(add(add(get(o_53575, NM(167), SITE(77394)), Value(dl_53610)), Value(25.0))) * Jmin(12.0, td_53611)); (t114277 + (truthy(get(o_53575, NM(2720), SITE(77395))) ? 0.0 : 40.0)); })));
const Value t114281 = listOf(({ const Value t114278 = self; ({ const Value t114279[] = {o_53575, add(({ Value t114280 = add(Value(Jmin(num(lead_53580), 60.0)), get(o_53575, NM(58), SITE(77396))); add(t114280, get(self, NM(58), SITE(77397))); }), Value(12.0)), Value(dl_53610), Value(dv2_53591)}; invoke(t114278, NM(2808), SITE(77398), t114279, uint32_t(4)); }); })); Value T_2_53617 = element(t114281, 0.0); Value S_2_53618 = element(t114281, 1.0); double L__53619 = ((num(({ const Value t114284 = get(({ const Value t114282 = get(self, NM(80), SITE(77399)); ({ const Value t114283[] = {add(get(o_53575, NM(77), SITE(77400)), Value(150.0))}; invoke(t114282, NM(53), SITE(77401), t114283, uint32_t(1)); }); }), NM(468), SITE(77402)); truthy(t114284) ? t114284 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_53582) && !truthy(get(o_53575, NM(2720), SITE(77403)))) && ({ double t114287 = ({ Value t114285 = add(T_2_53617, S_2_53618); (num(t114285) * num(add(add(Value(L__53619), lv_53581), Value(dl_53610)))); }); (t114287 > (({ Value t114286 = get(self, NM(337), SITE(77404)); (num(t114286) - (num(get(o_53575, NM(77), SITE(77405))) - num(s2_53577))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t114291 = ({ const Value t114288 = odd3_53582; !truthy(t114288) ? t114288 : Value(less(v_53578, Value((-0.3)), 1)); }); !truthy(t114291) ? t114291 : Value(({ Value t114290 = add(Value((past_53615 * L__53619)), need3_53616); less(t114290, Value(({ Value t114289 = get(self, NM(337), SITE(77406)); (num(t114289) - (num(get(o_53575, NM(77), SITE(77407))) - num(s2_53577))); })), 1); })); }))) {
return undefined;
}
for (Walk t114292(get(self, NM(183), SITE(77408))); t114292.next();) { Value q3_53621 = t114292.now();
if (((!equal(q3_53621, o_53575) && !truthy(get(q3_53621, NM(523), SITE(77409)))) && (less(get(q3_53621, NM(114), SITE(77420)), Value(0.0), 0) ? (({ Value t114293 = get(q3_53621, NM(77), SITE(77410)); less(t114293, Value((num(get(o_53575, NM(77), SITE(77411))) - 8.0)), 1); }) && ({ double t114295 = ({ Value t114294 = get(q3_53621, NM(77), SITE(77412)); (num(t114294) - num(get(o_53575, NM(77), SITE(77413)))); }); less(Value(t114295), add(need3_53616, Value((past_53615 * Jmax(8.0, num(get(q3_53621, NM(167), SITE(77414))))))), 0); })) : ((less(get(q3_53621, NM(53), SITE(77415)), Value(0.3), 1) && (std::fabs(({ Value t114296 = get(q3_53621, NM(77), SITE(77416)); (num(t114296) - num(get(o_53575, NM(77), SITE(77417)))); })) < 40.0)) && !truthy(({ const Value t114297 = get(o_53575, NM(2720), SITE(77418)); !truthy(t114297) ? t114297 : get(q3_53621, NM(2720), SITE(77419)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_53582) && less(get(o_53575, NM(77), SITE(77421)), s2_53577, 0)) && ((num(s2_53577) - num(get(o_53575, NM(77), SITE(77422)))) > (60.0 + (dv2_53591 * 9.0))))) {
return undefined;
}
Value c2_53620 = ({ const Value t114298 = get(self, NM(80), SITE(77423)); ({ const Value t114299[] = {add(get(o_53575, NM(77), SITE(77424)), Value(120.0))}; invoke(t114298, NM(53), SITE(77425), t114299, uint32_t(1)); }); });
if (truthy(({ const bool t114304 = (!truthy(odd3_53582) && !truthy(get(o_53575, NM(2720), SITE(77426)))); !t114304 ? Value(t114304) : ({ const Value t114303 = ({ const Value t114302 = ({ const Value t114301 = ({ const bool t114300 = less(get(c2_53620, NM(481), SITE(77427)), Value((1.0 / 350.0)), 1); t114300 ? Value(t114300) : get(c2_53620, NM(403), SITE(77428)); }); truthy(t114301) ? t114301 : get(c2_53620, NM(453), SITE(77429)); }); truthy(t114302) ? t114302 : get(c2_53620, NM(99), SITE(77430)); }); truthy(t114303) ? t114303 : Value(less(get(c2_53620, NM(1856), SITE(77431)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t114305 = L3_53608; set(o_53575, NM(519), t114305, SITE(77432)); t114305; });
(void)({ const double t114306 = 0.0; set(o_53575, NM(2302), Value(t114306), SITE(77433)); t114306; });
(void)({ const double t114312 = (truthy(({ const Value t114311 = ({ const Value t114309 = ({ const Value t114308 = m3_53587; !truthy(t114308) ? t114308 : Value(!truthy(get(o_53575, NM(593), SITE(77435)))); }); !truthy(t114309) ? t114309 : Value(!truthy(get(o_53575, NM(1194), SITE(77436)))); }); !truthy(t114311) ? t114311 : Value(less(({ const Value t114310 = self; invoke(t114310, NM(1269), SITE(77437), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t114307 = self; invoke(t114307, NM(1269), SITE(77434), nullptr, uint32_t(0)); })))) : 0.0); set(o_53575, NM(2701), Value(t114312), SITE(77438)); t114312; });
}
} else {
if (truthy(get(o_53575, NM(519), SITE(77439)))) {
(void)({ const Value t114313 = self; ({ const Value t114314[] = {o_53575, dt_53576, s2_53577, v_53578, made(SHAPE(1360), {want_53579, odd3_53582, idler_53584, inLane2_53585, m3_53587, me_53588, q2_53589})}; invoke(t114313, NM(764), SITE(77440), t114314, uint32_t(5)); }); });
}
}
return undefined;
}
// fill 24966
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value t_53793 = c[0]; 
return made(SHAPE(1391), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t114659[] = {Value((num(t_53793) * 0.5))}; call(G.sin2_844, undefined, t114659, uint32_t(1)); }))))});
}
// cradle 24980
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value t_53805 = c[0]; 
return made(SHAPE(1393), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t114675[] = {Value((num(t_53805) * 1.8))}; call(G.sin2_844, undefined, t114675, uint32_t(1)); })))), Value(0.3)});
}
// golf 24986
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value t_53809 = c[0]; 
double u_53810 = Jmod(num(t_53809), 5.0); double a2_53811 = ({ Value t114681 = ({ const Value t114679[] = {Value(u_53810), Value(0.8), Value(1.8)}; call(G.ease2_854, undefined, t114679, uint32_t(3)); }); (num(t114681) * (1.0 - num(({ const Value t114680[] = {Value(u_53810), Value(2.1), Value(2.3)}; call(G.ease2_854, undefined, t114680, uint32_t(3)); })))); }); double b_53812 = ({ Value t114684 = ({ const Value t114682[] = {Value(u_53810), Value(2.1), Value(2.5)}; call(G.ease2_854, undefined, t114682, uint32_t(3)); }); (num(t114684) * (1.0 - num(({ const Value t114683[] = {Value(u_53810), Value(3.6), Value(4.4)}; call(G.ease2_854, undefined, t114683, uint32_t(3)); })))); });
return made(SHAPE(1372), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_53811)) + (0.25 * b_53812))), Value((((-0.4) + (0.55 * a2_53811)) + (0.6 * b_53812)))}), listed({Value(((0.28 - (0.5 * a2_53811)) + (0.25 * b_53812))), Value((((-0.38) + (0.5 * a2_53811)) + (0.58 * b_53812)))}), Value((0.25 - (0.4 * b_53812)))});
}
// keep 29078
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value m3_54148 = c[0]; Value k_54149 = c[1]; Value f3_54150 = c[2]; 
Value v_54151 = ({ const Value t115237 = m3_54148; ({ const Value t115238[] = {k_54149}; invoke(t115237, NM(176), SITE(77896), t115238, uint32_t(1)); }); });
if (({ Value t115239 = v_54151; equal(t115239, ({ 0.0; undefined; })); })) {
{
if (({ Value t115240 = get(m3_54148, NM(177), SITE(77897)); less(t115240, Value(G.KEEP2_978), 1); })) {
(void)({ const Value t115241 = m3_54148; invoke(t115241, NM(178), SITE(77898), nullptr, uint32_t(0)); });
}
(void)({ const Value t115242 = m3_54148; ({ const Value t115243[] = {k_54149, (v_54151 = call(f3_54150, undefined, nullptr, uint32_t(0)))}; invoke(t115242, NM(179), SITE(77899), t115243, uint32_t(2)); }); });
}
}
return v_54151;
}
// function 29536
Value w8300(const Call& c) { (void)c;   const Value v_54427 = c.fn->held_()[0];  Value i_54428 = c[0]; 
return ({ const Value t115809[] = {({ const Value t115810 = v_54427; ({ const Value t115811[] = {i_54428, add(i_54428, Value(2.0))}; invoke(t115810, NM(211), SITE(78322), t115811, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78321)), undefined, t115809, uint32_t(2)); });
}
// step 29609
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54459 = c[0]; 
Value D9_54460 = get(get(self, NM(221), SITE(78367)), NM(862), SITE(78368)); Value near13_54461 = (truthy(get(get(self, NM(873), SITE(78375)), NM(917), SITE(78376))) ? ({ const Value t115868 = ({ const Value t115867 = get(self, NM(873), SITE(78369)); invoke(t115867, NM(270), SITE(78370), nullptr, uint32_t(0)); }); ({ const Value t115869[] = {Value(function(w8314, "", 1, {}, 2))}; invoke(t115868, NM(55), SITE(78371), t115869, uint32_t(1)); }); }) : ({ const Value t115871 = ({ const Value t115870 = get(self, NM(873), SITE(78372)); invoke(t115870, NM(270), SITE(78373), nullptr, uint32_t(0)); }); ({ const Value t115872[] = {Value(function(w8315, "", 1, {D9_54460}, 2))}; invoke(t115871, NM(55), SITE(78374), t115872, uint32_t(1)); }); }));
(void)({ const Value t115875 = ({ const Value t115873[] = {({ Value t115874 = get(self, NM(371), SITE(78377)); add(t115874, Value((truthy(near13_54461) ? (num(dt_54459) / 0.45) : ((-num(dt_54459)) / 0.7)))); })}; call(G.clamp5_1047, undefined, t115873, uint32_t(1)); }); set(self, NM(371), t115875, SITE(78378)); t115875; });
(void)({ const Value t115878 = ({ const Value t115876 = get(self, NM(554), SITE(78379)); ({ const Value t115877[] = {Value(function(w8316, "", 1, {}, 2))}; invoke(t115876, NM(52), SITE(78380), t115877, uint32_t(1)); }); }); set(self, NM(554), t115878, SITE(78381)); t115878; });
if (truthy(({ Value t115880; t115880 = ({ const Value t115881 = get(self, NM(2817), SITE(78382)); if (t115881.none()) goto L115879; get(t115881, NM(928), SITE(78383)); }); L115879: t115880; }))) {
(void)({ const Value t115882 = null; set(self, NM(2817), t115882, SITE(78384)); t115882; });
}
(void)({ const Value t115885 = ({ const Value t115883 = get(self, NM(959), SITE(78385)); ({ const Value t115884[] = {Value(function(w8317, "", 1, {}, 2))}; invoke(t115883, NM(16), SITE(78386), t115884, uint32_t(1)); }); }); set(self, NM(959), t115885, SITE(78387)); t115885; });
(void)({ const Value t115888 = ({ const Value t115886[] = {Value(0.0), Value((num(({ const Value t115887 = get(self, NM(2818), SITE(78388)); truthy(t115887) ? t115887 : Value(0.0); })) - num(dt_54459)))}; call(G.max6_1041, undefined, t115886, uint32_t(2)); }); set(self, NM(2818), t115888, SITE(78389)); t115888; });
return undefined;
}
// function 29737
Value w8333(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2818), SITE(78632))));
}
// function 29760
Value w8335(const Call& c) { (void)c;   const Value busy3_54515 = c.fn->held_()[0]; const Value S37_54511 = c.fn->held_()[1]; const Value T4_54517 = c.fn->held_()[2];   
return ({ const Value t116141 = call(busy3_54515, undefined, nullptr, uint32_t(0)); truthy(t116141) ? t116141 : Value(less(get(S37_54511, NM(122), SITE(78636)), T4_54517, 1)); });
}
// busker 31284
Value w8430(const Call& c) { (void)c;     Value o_54893 = c[0]; 
return Value(function(w8431, "", 1, {o_54893}, 0));
}
// through 37094
static Sleeper g8586(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_55358 = c[0]; 
const Value t120297 = self; needObject(t120297); Value S37_55359 = get(t120297, NM(601), SITE(81860)); Value D9_55360 = get(get(get(self, NM(873), SITE(81861)), NM(929), SITE(81862)), NM(861), SITE(81863)); Value X_55361 = add(D9_55360, Value(((Jmod(num(get(self, NM(49), SITE(81864))), 3.0) - 1.0) * 0.22))); Value step4_55362 = Value(function(w8587, "step4", 2, {}, 0)); Value R3_55363 = get(get(self, NM(873), SITE(81865)), NM(419), SITE(81866));
if (!truthy(into2_55358)) {
{
(void)({ const bool t120298 = false; set(self, NM(431), Value(t120298), SITE(81867)); t120298; });
(void)({ const double t120299 = 1.0; set(self, NM(977), Value(t120299), SITE(81868)); t120299; });
(void)({ const Value t120300 = X_55361; set(self, NM(7), t120300, SITE(81869)); t120300; });
(void)({ const double t120301 = 25.5; set(self, NM(108), Value(t120301), SITE(81870)); t120301; });
(void)({ const Value t120302 = self; invoke(t120302, NM(523), SITE(81871), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t120303 = S37_55359; ({ const Value t120304[] = {Value(2.6)}; invoke(t120303, NM(856), SITE(81872), t120304, uint32_t(1)); }); })});
}
}
(void)({ const double t120305 = 2.0; set(self, NM(977), Value(t120305), SITE(81873)); t120305; });
(void)(co_await Each{({ const Value t120306 = S37_55359; ({ const Value t120307[] = {Value(function(w8588, "", 0, {R3_55363}, 2)), Value(4.0)}; invoke(t120306, NM(935), SITE(81874), t120307, uint32_t(2)); }); })});
if (truthy(into2_55358)) {
{
(void)(co_await Each{({ const Value t120308[] = {self, Value(25.5)}; call(step4_55362, undefined, t120308, uint32_t(2)); })});
(void)({ const double t120309 = 1.0; set(self, NM(977), Value(t120309), SITE(81875)); t120309; });
(void)({ const Value t120310 = X_55361; set(self, NM(7), t120310, SITE(81876)); t120310; });
(void)({ const double t120311 = 1.0; set(self, NM(114), Value(t120311), SITE(81877)); t120311; });
(void)(co_await Each{({ const Value t120312 = S37_55359; ({ const Value t120313[] = {Value(function(w8589, "", 0, {R3_55363}, 2)), Value(6.0)}; invoke(t120312, NM(935), SITE(81878), t120313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120314 = S37_55359; ({ const Value t120315[] = {Value(2.6)}; invoke(t120314, NM(856), SITE(81879), t120315, uint32_t(1)); }); })});
(void)({ const bool t120316 = true; set(self, NM(431), Value(t120316), SITE(81880)); t120316; });
(void)({ const Value t120317 = D9_55360; set(self, NM(7), t120317, SITE(81881)); t120317; });
(void)({ const Value t120318 = get(G.IN_1049, NM(359), SITE(81882)); set(self, NM(108), t120318, SITE(81883)); t120318; });
}
} else {
(void)(co_await Each{({ const Value t120319[] = {self, Value(24.35)}; call(step4_55362, undefined, t120319, uint32_t(2)); })});
}
(void)({ const double t120320 = 0.0; set(self, NM(977), Value(t120320), SITE(81884)); t120320; });
co_return undefined;
}
Value w8586(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8586(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 37476
Value w8638(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0]; const Value L3_55500 = c.fn->held_()[1];   
(void)({ const bool t120812 = false; set(g_55499, NM(499), Value(t120812), SITE(82292)); t120812; });
(void)({ const Value t120813 = get(g_55499, NM(122), SITE(82293)); set(g_55499, NM(75), t120813, SITE(82294)); t120813; });
(void)({ const Value t120814 = L3_55500; ({ const Value t120815[] = {TX(4726), Value((-16.0)), self, Value(0.8)}; invoke(t120814, NM(902), SITE(82295), t120815, uint32_t(4)); }); });
return undefined;
}
// function 37600
Value w8651(const Call& c) { (void)c;     Value a2_55562 = c[0]; 
return Value(((((!truthy(get(a2_55562, NM(936), SITE(82474))) && !truthy(get(a2_55562, NM(431), SITE(82475)))) && !truthy(get(a2_55562, NM(952), SITE(82476)))) && !truthy(get(a2_55562, NM(928), SITE(82477)))) && less(get(a2_55562, NM(108), SITE(82478)), Value(24.0), 0)));
}
// function 37685
Value w8656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_55589 = c.fn->held_()[0];  Value g_55592 = c[0]; 
return ({ const Value t121177 = ({ const bool t121173 = less(get(g_55592, NM(122), SITE(82647)), Value(0.0), 0); t121173 ? Value(t121173) : get(g_55592, NM(928), SITE(82648)); }); !truthy(t121177) ? t121177 : ({ const Value t121174[] = {g_55592, ({ Value t121175 = get(a2_55589, NM(7), SITE(82649)); add(t121175, get(get(self, NM(929), SITE(82650)), NM(77), SITE(82651))); }), get(a2_55589, NM(108), SITE(82652)), Value(((num(({ const Value t121176[] = {g_55592}; call(G.width_1011, undefined, t121176, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1178, undefined, t121174, uint32_t(5)); }); });
}
// disc 38126
Value w8751(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value line8_55866 = c.fn->held_()[4]; const Value x_55863 = c.fn->held_()[5]; const Value d_55868 = c.fn->held_()[6]; const Value y_55864 = c.fn->held_()[7];  Value u_55885 = c[0]; Value v_55886 = c[1]; Value r_55887 = c[2]; Value col_55888 = c[3]; Value t121888 = c[4]; if (t121888.undef()) t121888 = Value(true); Value ink_55889 = t121888; 
(void)({ const Value t121889 = c2_55867; invoke(t121889, NM(159), SITE(83306), nullptr, uint32_t(0)); });
(void)({ const Value t121890 = c2_55867; ({ const Value t121891[] = {f8746(u_55885, x_55863, m3_55865, d_55868), Value(f8747(v_55886, y_55864, m3_55865)), Value((num(r_55887) * num(m3_55865))), Value(0.0), Value(G.TAU19_1165)}; invoke(t121890, NM(175), SITE(83307), t121891, uint32_t(5)); }); });
(void)({ const Value t121892 = col_55888; set(c2_55867, NM(25), t121892, SITE(83308)); t121892; });
(void)({ const Value t121893 = c2_55867; invoke(t121893, NM(161), SITE(83309), nullptr, uint32_t(0)); });
if (truthy(ink_55889)) {
{
(void)({ const Value t121894 = line8_55866; set(c2_55867, NM(158), t121894, SITE(83310)); t121894; });
(void)({ const double t121895 = 0.8; set(c2_55867, NM(162), Value(t121895), SITE(83311)); t121895; });
(void)({ const Value t121896 = c2_55867; invoke(t121896, NM(163), SITE(83312), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skateboard 38391
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value K_56255 = c[0]; Value a2_56256 = c[1]; Value x_56257 = c[2]; Value y_56258 = c[3]; Value m3_56259 = c[4]; Value t_56260 = c[5]; 
Value P14_56261 = ({ const Value t122356[] = {K_56255, a2_56256, x_56257, y_56258, m3_56259}; call(G.pen2_1184, undefined, t122356, uint32_t(5)); });
(void)({ const Value t122357 = P14_56261; ({ const Value t122358[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t122359[] = {TX(430)}; call(t_56260, undefined, t122359, uint32_t(1)); }), Value(0.035)}; invoke(t122357, NM(48), SITE(83516), t122358, uint32_t(3)); }); });
(void)({ const Value t122360 = P14_56261; ({ const Value t122361[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t122362[] = {TX(80)}; call(t_56260, undefined, t122362, uint32_t(1)); }), Value(false)}; invoke(t122360, NM(231), SITE(83517), t122361, uint32_t(5)); }); });
(void)({ const Value t122363 = P14_56261; ({ const Value t122364[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t122365[] = {TX(80)}; call(t_56260, undefined, t122365, uint32_t(1)); }), Value(false)}; invoke(t122363, NM(231), SITE(83518), t122364, uint32_t(5)); }); });
return undefined;
}
// siren 38474
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value K_56325 = c[0]; Value a2_56326 = c[1]; Value x_56327 = c[2]; Value y_56328 = c[3]; Value m3_56329 = c[4]; 
Value P14_56330 = ({ const Value t122491[] = {K_56325, a2_56326, x_56327, y_56328, m3_56329}; call(G.pen2_1184, undefined, t122491, uint32_t(5)); }); bool b_56331 = (Jmod((num(get(K_56325, NM(123), SITE(83598))) * 3.0), 1.0) < 0.5);
for (Walk t122492(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_56331 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t122492.next();) { const Value t122493 = listOf(t122492.now()); Value d_56332 = element(t122493, 0.0); Value q2_56333 = element(t122493, 1.0);
{
(void)({ const Value t122494 = P14_56330; ({ const Value t122495[] = {d_56332, ({ const Value t122496 = get(a2_56326, NM(182), SITE(83599)); truthy(t122496) ? t122496 : Value(1.55); }), Value(0.5), ({ const Value t122497 = K_56325; ({ const Value t122498[] = {q2_56333, Value(((less(d_56332, Value(0.0), 1) == b_56331) ? 0.3 : 0.08))}; invoke(t122497, NM(233), SITE(83600), t122498, uint32_t(2)); }); }), Value(false)}; invoke(t122494, NM(231), SITE(83601), t122495, uint32_t(5)); }); });
(void)({ const Value t122499 = P14_56330; ({ const Value t122500[] = {d_56332, ({ const Value t122501 = get(a2_56326, NM(182), SITE(83602)); truthy(t122501) ? t122501 : Value(1.55); }), Value(0.09), ({ const Value t122502 = K_56325; ({ const Value t122503[] = {q2_56333, Value(((less(d_56332, Value(0.0), 1) == b_56331) ? 1.0 : 0.4))}; invoke(t122502, NM(233), SITE(83603), t122503, uint32_t(2)); }); }), Value(false)}; invoke(t122499, NM(231), SITE(83604), t122500, uint32_t(5)); }); });
}
}
return undefined;
}
// horn 38518
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value K_56376 = c[0]; Value a2_56377 = c[1]; Value x_56378 = c[2]; Value y_56379 = c[3]; Value m3_56380 = c[4]; Value t_56381 = c[5]; 
Value P14_56382 = ({ const Value t122566[] = {K_56376, a2_56377, x_56378, y_56379, m3_56380}; call(G.pen2_1184, undefined, t122566, uint32_t(5)); });
(void)({ const Value t122567 = P14_56382; ({ const Value t122568[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t122569[] = {TX(428)}; call(t_56381, undefined, t122569, uint32_t(1)); }), Value(0.09)}; invoke(t122567, NM(48), SITE(83643), t122568, uint32_t(3)); }); });
(void)({ const Value t122570 = P14_56382; ({ const Value t122571[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t122572[] = {TX(428)}; call(t_56381, undefined, t122572, uint32_t(1)); })}; invoke(t122570, NM(278), SITE(83644), t122571, uint32_t(2)); }); });
return undefined;
}
// flag 38530
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_56396 = c[0]; Value a2_56397 = c[1]; Value x_56398 = c[2]; Value y_56399 = c[3]; Value m3_56400 = c[4]; Value t_56401 = c[5]; 
Value P14_56402 = ({ const Value t122592[] = {K_56396, a2_56397, x_56398, y_56399, m3_56400}; call(G.pen2_1184, undefined, t122592, uint32_t(5)); });
(void)({ const Value t122593 = P14_56402; ({ const Value t122594[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t122595[] = {TX(1965)}; call(t_56401, undefined, t122595, uint32_t(1)); })}; invoke(t122593, NM(48), SITE(83653), t122594, uint32_t(2)); }); });
(void)({ const Value t122596 = P14_56402; ({ const Value t122597[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_56396, NM(123), SITE(83654))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_56396, NM(123), SITE(83655))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t122598[] = {({ const Value t122599 = get(a2_56397, NM(149), SITE(83656)); truthy(t122599) ? t122599 : TX(838); })}; call(t_56401, undefined, t122598, uint32_t(1)); }), Value(false)}; invoke(t122596, NM(278), SITE(83657), t122597, uint32_t(3)); }); });
return undefined;
}
// function 39915
Value w8872(const Call& c) { (void)c;   const Value K_56708 = c.fn->held_()[0]; const Value p_56715 = c.fn->held_()[1]; const Value q2_56714 = c.fn->held_()[2];   
return ({ const Value t123587 = K_56708; ({ const Value t123588[] = {get(p_56715, NM(135), SITE(84511)), get(q2_56714, NM(83), SITE(84512)), get(q2_56714, NM(108), SITE(84513)), get(p_56715, NM(112), SITE(84514))}; invoke(t123587, NM(946), SITE(84515), t123588, uint32_t(4)); }); });
}
// function 41477
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     const Value t123976 = listOf(c[0]); Value n3_56939 = element(t123976, 0.0); Value c2_56940 = element(t123976, 1.0); 
return made(SHAPE(1491), {n3_56939, c2_56940, G.SILVER_1246, TX(6846)});
}
// function 44720
Value w8969(const Call& c) { (void)c;     Value a2_57117 = c[0]; 
return ({ const Value t124353 = ({ const Value t124351 = a2_57117; ({ const Value t124352[] = {TX(1)}; invoke(t124351, NM(20), SITE(84920), t124352, uint32_t(1)); }); }); ({ const Value t124354[] = {global(NM(1043), SITE(84921))}; invoke(t124353, NM(16), SITE(84922), t124354, uint32_t(1)); }); });
}
// function 44748
Value w8986(const Call& c) { (void)c;     Value t_57150 = c[0]; 
return ({ const Value t124440[] = {element(({ const Value t124441 = t_57150; ({ const Value t124442[] = {TX(1)}; invoke(t124441, NM(20), SITE(84968), t124442, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(84967)), undefined, t124440, uint32_t(1)); });
}
// rgb4 44762
Value w8998(const Call& c) { (void)c;     Value h4_57166 = c[0]; 
return ({ const Value t124508 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124509[] = {Value(function(w8999, "", 1, {h4_57166}, 2))}; invoke(t124508, NM(16), SITE(85003), t124509, uint32_t(1)); }); });
}
// function 44762
Value w8999(const Call& c) { (void)c;   const Value h4_57166 = c.fn->held_()[0];  Value n3_57167 = c[0]; 
return ({ const Value t124510[] = {({ const Value t124511 = h4_57166; ({ const Value t124512[] = {n3_57167, add(n3_57167, Value(2.0))}; invoke(t124511, NM(211), SITE(85005), t124512, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85004)), undefined, t124510, uint32_t(2)); });
}
// television 46174
Value w9079(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1533;
}
// soft_ 46236
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value x_57239 = c[0]; Value a2_57240 = c[1]; Value b_57241 = c[2]; 
(void)(x_57239 = ({ const Value t124606[] = {Value(({ double t124607 = (num(x_57239) - num(a2_57240)); (t124607 / (num(b_57241) - num(a2_57240))); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t124606, uint32_t(3)); }));
return Value(({ double t124609 = ({ Value t124608 = x_57239; (num(t124608) * num(x_57239)); }); (t124609 * (3.0 - (2.0 * num(x_57239)))); }));
}
// function 46346
Value w9127(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0];   
return Value((num(o_57344) - 0.3));
}
// function 46582
Value w9172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57602 = c.fn->held_()[0]; const Value dirt2_57609 = c.fn->held_()[1]; const Value j_57601 = c.fn->held_()[2]; const Value line8_57606 = c.fn->held_()[3];  Value h4_57615 = c[0]; 
Value X_57616 = add(S03_57602, Value(({ Value t125323 = ({ const Value t125322[] = {Value(0.0)}; call(h4_57615, undefined, t125322, uint32_t(1)); }); (num(t125323) * G.CELL7_1338); })));
double n3_57617 = double(i32((10.0 + (12.0 * num(({ const Value t125324[] = {Value(1.0)}; call(h4_57615, undefined, t125324, uint32_t(1)); }))))) | i32(0.0)); double c2_57618 = (less(({ const Value t125325[] = {Value(2.0)}; call(h4_57615, undefined, t125325, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_227); double u_57619 = (0.55 + (0.28 * num(({ const Value t125326[] = {Value(3.0)}; call(h4_57615, undefined, t125326, uint32_t(1)); }))));
if ((!truthy(({ const Value t125327[] = {X_57616}; call(dirt2_57609, undefined, t125327, uint32_t(1)); })) || !truthy(({ const Value t125328[] = {add(X_57616, Value((n3_57617 * u_57619)))}; call(dirt2_57609, undefined, t125328, uint32_t(1)); })))) {
return undefined;
}
{ double i_57620 = 0.0;
for (; (i_57620 < n3_57617); (i_57620 = (i_57620 + 1.0))) {
{
Value m3_57621 = ({ const Value t125330[] = {Value(((M_PI * (i_57620 + 0.5)) / n3_57617))}; call(G.sin8_1347, undefined, t125330, uint32_t(1)); }); double a2_57622 = ({ double t125333 = (1.5 * (0.5 + (0.5 * num(m3_57621)))); (t125333 * (0.8 + (0.3 * num(({ const Value t125331 = self; ({ const Value t125332[] = {Value(207.0), j_57601, Value(i_57620)}; invoke(t125331, NM(182), SITE(85360), t125332, uint32_t(3)); }); }))))); });
(void)({ const Value t125334[] = {listed({listed({X_57616, Value((c2_57618 - a2_57622))}), listed({({ Value t125337 = X_57616; add(t125337, Value(((num(({ const Value t125335 = self; ({ const Value t125336[] = {Value(208.0), j_57601, Value(i_57620)}; invoke(t125335, NM(182), SITE(85361), t125336, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_57618 + (a2_57622 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1512), {Value(1.0)})}; call(line8_57606, undefined, t125334, uint32_t(4)); });
(void)(X_57616 = ({ Value t125340 = X_57616; add(t125340, Value((u_57619 * (0.85 + (0.3 * num(({ const Value t125338 = self; ({ const Value t125339[] = {Value(209.0), j_57601, Value(i_57620)}; invoke(t125338, NM(182), SITE(85362), t125339, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 47795
Value w9261(const Call& c) { (void)c;     const Value t126260 = listOf(c[0]); Value z_58311 = element(t126260, 0.0); Value gap3_58312 = element(t126260, 1.0); Value w_58313 = element(t126260, 2.0); 
return made(SHAPE(1533), {TX(6928), z_58311, gap3_58312, w_58313, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// function 47802
Value w9262(const Call& c) { (void)c;     const Value t126261 = listOf(c[0]); Value z_58314 = element(t126261, 0.0); Value gap3_58315 = element(t126261, 1.0); Value far7_58316 = element(t126261, 2.0); Value i_58317 = c[1]; 
return made(SHAPE(1534), {TX(1600), z_58314, gap3_58315, (truthy(far7_58316) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_58316) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_58316) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_58317});
}
// barrel 49388
Value w9358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58804 = c[0]; Value col_58805 = c[1]; Value y_58806 = c[2]; Value t128006 = c[3]; if (t128006.undef()) t128006 = Value(0.0); Value lid6_58807 = t128006; 
(void)({ const Value t128007 = col_58805; set(c2_58804, NM(25), t128007, SITE(87150)); t128007; });
(void)({ const Value t128008 = c2_58804; invoke(t128008, NM(159), SITE(87151), nullptr, uint32_t(0)); });
(void)({ const Value t128009 = c2_58804; ({ const Value t128010[] = {Value((-0.24)), add(y_58806, Value(0.06))}; invoke(t128009, NM(166), SITE(87152), t128010, uint32_t(2)); }); });
(void)({ const Value t128011 = c2_58804; ({ const Value t128012[] = {Value((-0.31)), add(y_58806, Value(1.0))}; invoke(t128011, NM(165), SITE(87153), t128012, uint32_t(2)); }); });
(void)({ const Value t128013 = c2_58804; ({ const Value t128014[] = {Value(0.31), add(y_58806, Value(1.0))}; invoke(t128013, NM(165), SITE(87154), t128014, uint32_t(2)); }); });
(void)({ const Value t128015 = c2_58804; ({ const Value t128016[] = {Value(0.24), add(y_58806, Value(0.06))}; invoke(t128015, NM(165), SITE(87155), t128016, uint32_t(2)); }); });
(void)({ const Value t128017 = c2_58804; invoke(t128017, NM(164), SITE(87156), nullptr, uint32_t(0)); });
(void)({ const Value t128018 = c2_58804; invoke(t128018, NM(161), SITE(87157), nullptr, uint32_t(0)); });
(void)({ const Value t128019 = c2_58804; invoke(t128019, NM(163), SITE(87158), nullptr, uint32_t(0)); });
(void)({ const Value t128020 = c2_58804; invoke(t128020, NM(31), SITE(87159), nullptr, uint32_t(0)); });
(void)({ const Value t128021 = c2_58804; ({ const Value t128022[] = {Value((-0.33)), add(y_58806, Value(1.0))}; invoke(t128021, NM(180), SITE(87160), t128022, uint32_t(2)); }); });
(void)({ const Value t128023 = c2_58804; ({ const Value t128024[] = {Value((num(lid6_58807) * 1.9))}; invoke(t128023, NM(556), SITE(87161), t128024, uint32_t(1)); }); });
(void)({ const Value t128025 = c2_58804; ({ const Value t128026[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t128025, NM(44), SITE(87162), t128026, uint32_t(4)); }); });
(void)({ const Value t128027 = c2_58804; invoke(t128027, NM(38), SITE(87163), nullptr, uint32_t(0)); });
(void)({ const Value t128028 = c2_58804; invoke(t128028, NM(159), SITE(87164), nullptr, uint32_t(0)); });
(void)({ const Value t128029 = c2_58804; ({ const Value t128030[] = {Value((-0.2)), add(y_58806, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1468)}; invoke(t128029, NM(175), SITE(87165), t128030, uint32_t(5)); }); });
(void)({ const Value t128031 = c2_58804; invoke(t128031, NM(161), SITE(87166), nullptr, uint32_t(0)); });
(void)({ const Value t128032 = c2_58804; invoke(t128032, NM(163), SITE(87167), nullptr, uint32_t(0)); });
return undefined;
}
// lay3 50435
Value f9443(Value z0_59343, Value z1_59344, Value k_59345, Value c2_59302, Value K_59300, Value dX_59340, Value n3_59339, Value PX_59309, Value PY_59310, Value world_59311) { Globals& G = *now_; 
bool on13_59346 = false;
(void)({ const Value t129587 = c2_59302; invoke(t129587, NM(159), SITE(88440), nullptr, uint32_t(0)); });
{ double X_59347 = (std::floor((num(get(K_59300, NM(117), SITE(88441))) / 10.0)) * 10.0);
for (; ({ double t129589 = X_59347; less(Value(t129589), get(K_59300, NM(118), SITE(88442)), 0); }); (void)(X_59347 = (X_59347 + 10.0))) {
{
Value q3_59348 = ({ const Value t129590[] = {Value((X_59347 + 5.0))}; call(k_59345, undefined, t129590, uint32_t(1)); });
if (less(q3_59348, Value(0.3), 0)) {
continue;
}
(void)(on13_59346 = true);
Value i0_59349 = ({ const Value t129591[] = {Value(Jround((({ double t129592 = X_59347; (t129592 - num(get(K_59300, NM(117), SITE(88443)))); }) / num(dX_59340)))), Value(0.0), n3_59339}; call(G.clamp4_220, undefined, t129591, uint32_t(3)); }); Value i1_59350 = ({ const Value t129593[] = {Value(Jround((({ double t129594 = (X_59347 + 10.0); (t129594 - num(get(K_59300, NM(117), SITE(88444)))); }) / num(dX_59340)))), Value(0.0), n3_59339}; call(G.clamp4_220, undefined, t129593, uint32_t(3)); }); Value a2_59351 = ({ Value t129595 = get(K_59300, NM(117), SITE(88445)); add(t129595, Value((num(i0_59349) * num(dX_59340)))); }); Value b_59352 = ({ Value t129596 = get(K_59300, NM(117), SITE(88446)); add(t129596, Value((num(i1_59350) * num(dX_59340)))); });
(void)({ const Value t129597 = c2_59302; ({ const Value t129598[] = {({ const Value t129599[] = {a2_59351, ({ const Value t129600[] = {i0_59349}; call(z0_59343, undefined, t129600, uint32_t(1)); })}; call(PX_59309, undefined, t129599, uint32_t(2)); }), ({ const Value t129601[] = {({ const Value t129602 = world_59311; ({ const Value t129603[] = {a2_59351}; invoke(t129602, NM(40), SITE(88447), t129603, uint32_t(1)); }); }), ({ const Value t129604[] = {i0_59349}; call(z0_59343, undefined, t129604, uint32_t(1)); })}; call(PY_59310, undefined, t129601, uint32_t(2)); })}; invoke(t129597, NM(166), SITE(88448), t129598, uint32_t(2)); }); });
(void)({ const Value t129605 = c2_59302; ({ const Value t129606[] = {({ const Value t129607[] = {b_59352, ({ const Value t129608[] = {i1_59350}; call(z0_59343, undefined, t129608, uint32_t(1)); })}; call(PX_59309, undefined, t129607, uint32_t(2)); }), ({ const Value t129609[] = {({ const Value t129610 = world_59311; ({ const Value t129611[] = {b_59352}; invoke(t129610, NM(40), SITE(88449), t129611, uint32_t(1)); }); }), ({ const Value t129612[] = {i1_59350}; call(z0_59343, undefined, t129612, uint32_t(1)); })}; call(PY_59310, undefined, t129609, uint32_t(2)); })}; invoke(t129605, NM(165), SITE(88450), t129606, uint32_t(2)); }); });
(void)({ const Value t129613 = c2_59302; ({ const Value t129614[] = {({ const Value t129615[] = {b_59352, ({ const Value t129616[] = {i1_59350}; call(z1_59344, undefined, t129616, uint32_t(1)); })}; call(PX_59309, undefined, t129615, uint32_t(2)); }), ({ const Value t129617[] = {({ const Value t129618 = world_59311; ({ const Value t129619[] = {b_59352}; invoke(t129618, NM(40), SITE(88451), t129619, uint32_t(1)); }); }), ({ const Value t129620[] = {i1_59350}; call(z1_59344, undefined, t129620, uint32_t(1)); })}; call(PY_59310, undefined, t129617, uint32_t(2)); })}; invoke(t129613, NM(165), SITE(88452), t129614, uint32_t(2)); }); });
(void)({ const Value t129621 = c2_59302; ({ const Value t129622[] = {({ const Value t129623[] = {a2_59351, ({ const Value t129624[] = {i0_59349}; call(z1_59344, undefined, t129624, uint32_t(1)); })}; call(PX_59309, undefined, t129623, uint32_t(2)); }), ({ const Value t129625[] = {({ const Value t129626 = world_59311; ({ const Value t129627[] = {a2_59351}; invoke(t129626, NM(40), SITE(88453), t129627, uint32_t(1)); }); }), ({ const Value t129628[] = {i0_59349}; call(z1_59344, undefined, t129628, uint32_t(1)); })}; call(PY_59310, undefined, t129625, uint32_t(2)); })}; invoke(t129621, NM(165), SITE(88454), t129622, uint32_t(2)); }); });
}
} }
if (on13_59346) {
(void)({ const Value t129629 = c2_59302; invoke(t129629, NM(161), SITE(88455), nullptr, uint32_t(0)); });
}
return undefined;
}
// boxstand 51252
Value w9512(const Call& c) { (void)c;     Value p_60136 = c[0]; Value h4_60137 = c[1]; 
(void)({ const Value t130811 = p_60136; ({ const Value t130812[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_60137}), listed({Value((-0.17)), h4_60137})}), TX(6975)}; invoke(t130811, NM(221), SITE(89426), t130812, uint32_t(2)); }); });
(void)({ const Value t130813 = p_60136; ({ const Value t130814[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_60137) - 0.07))}), listed({Value((-0.1)), Value((num(h4_60137) - 0.07))})}), TX(6976), Value(0.0)}; invoke(t130813, NM(221), SITE(89427), t130814, uint32_t(3)); }); });
(void)({ const Value t130815 = p_60136; ({ const Value t130816[] = {Value((-0.19)), Value((num(h4_60137) - 0.025)), Value(0.38), Value(0.025), TX(210), Value(1.0), Value(0.008)}; invoke(t130815, NM(126), SITE(89428), t130816, uint32_t(7)); }); });
return undefined;
}
// function 52276
Value w9643(const Call& c) { (void)c;     Value n3_60539 = c[0]; 
return made(SHAPE(79), {Value((2.44 + (num(n3_60539) * 0.228))), Value(1.02)});
}
// dice4 52706
Value w9651(const Call& c) { (void)c;     Box* seed2_60550 = box(c[0]); 
return Value(function(w9652, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_60550), 0)}, 2));
}
// function 52938
Value w9679(const Call& c) { (void)c;     Value p_60770 = c[0]; Value q3_60771 = c[1]; 
return (({ double t132410 = ({ Value t132408 = get(q3_60771, NM(96), SITE(90410)); (num(t132408) - num(get(q3_60771, NM(95), SITE(90411)))); }); (t132410 > ({ Value t132409 = get(p_60770, NM(96), SITE(90412)); (num(t132409) - num(get(p_60770, NM(95), SITE(90413)))); })); }) ? q3_60771 : p_60770);
}
// function 60467
Value w9916(const Call& c) { (void)c;   const double a2_62147 = num(c.fn->held_()[0]);  Value __62148 = c[0]; Value e_62149 = c[1]; 
return listed({listed({Value(((a2_62147 + 0.3) + (num(e_62149) * 0.3))), Value(0.0)}), listed({Value(((a2_62147 + 0.22) + (num(e_62149) * 0.31))), Value(1.74)})});
}
// skirack 61602
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K_62736 = c[0]; Value q2_62737 = c[1]; Value T4_62738 = c[2]; 
if (!truthy(({ const Value t136906[] = {K_62736}; call(G.snowy3_1855, undefined, t136906, uint32_t(1)); }))) {
return undefined;
}
Value P14_62739 = f126(K_62736, T4_62738, undefined);
(void)({ const Value t136907 = P14_62739; ({ const Value t136908[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t136907, NM(246), SITE(93173), t136908, uint32_t(3)); }); });
{ double e_62740 = 0.0;
for (; (e_62740 < 11.0); (e_62740 = (e_62740 + 1.0))) {
(void)({ const Value t136910 = P14_62739; ({ const Value t136911[] = {listed({listed({listed({Value(((-2.7) + (e_62740 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_62740 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_62740 * 0.5))), Value(1.85)})})}), ({ Value t136912 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t136912, double(i32(e_62740) & i32(3.0))); }), Value(1.6)}; invoke(t136910, NM(246), SITE(93174), t136911, uint32_t(3)); }); });
} }
if (truthy(({ const Value t136913[] = {K_62736}; call(G.out4_1853, undefined, t136913, uint32_t(1)); }))) {
(void)({ const Value t136914[] = {K_62736, q2_62737, Value(4.0), made(SHAPE(1304), {Value((-1.0)), TX(628), Value(3.0), TX(6586)})}; call(G.one3_1856, undefined, t136914, uint32_t(4)); });
}
return undefined;
}
// liner 65761
Value w10385(const Call& c) { (void)c;     Value P14_64260 = c[0]; Value a2_64261 = c[1]; Value b_64262 = c[2]; Value len2_64263 = c[3]; Value q2_64264 = c[4]; Value s2_64265 = c[5]; Value t140485 = c[6]; if (t140485.undef()) t140485 = Value(object()); Value o_64266 = t140485; 
double h4_64267 = (num(len2_64263) * 0.094); Value W8_64268 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_64269 = add(b_64262, Value((num(len2_64263) * 0.075)));
(void)({ const Value t140486 = P14_64260; ({ const Value t140487[] = {listed({listed({a2_64261, add(y_64269, Value((h4_64267 * 0.5)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.12)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.11))), y_64269}), listed({add(a2_64261, Value((num(len2_64263) * 0.7))), y_64269}), listed({add(a2_64261, len2_64263), add(y_64269, Value((h4_64267 * 0.72)))}), listed({add(a2_64261, len2_64263), add(y_64269, Value((h4_64267 * 0.86)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.8))), add(y_64269, Value(h4_64267))}), listed({add(a2_64261, Value((num(len2_64263) * 0.1))), add(y_64269, Value(h4_64267))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.8)))})}), W8_64268}; invoke(t140486, NM(245), SITE(95351), t140487, uint32_t(2)); }); });
(void)({ const Value t140488 = P14_64260; ({ const Value t140489[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.11))), y_64269}), listed({add(a2_64261, Value((num(len2_64263) * 0.7))), y_64269}), listed({add(a2_64261, len2_64263), add(y_64269, Value((h4_64267 * 0.72)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.7))), add(y_64269, Value((h4_64267 * 0.36)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.36)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t140488, NM(245), SITE(95352), t140489, uint32_t(3)); }); });
(void)({ const Value t140490 = P14_64260; ({ const Value t140491[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.83))), add(y_64269, Value((h4_64267 * 0.9)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.93))), add(y_64269, Value((h4_64267 * 2.75)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.99))), add(y_64269, Value((h4_64267 * 2.75)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.975))), add(y_64269, Value((h4_64267 * 0.85)))})}), q2_64264}; invoke(t140490, NM(245), SITE(95353), t140491, uint32_t(2)); }); });
(void)({ const Value t140492 = P14_64260; ({ const Value t140493[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.87))), add(y_64269, Value((h4_64267 * 0.8)))}), listed({add(a2_64261, Value((num(len2_64263) * 1.0))), add(y_64269, Value((h4_64267 * 1.05)))}), listed({add(a2_64261, Value((num(len2_64263) * 1.03))), add(y_64269, Value((h4_64267 * 1.0)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.95))), add(y_64269, Value((h4_64267 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t140492, NM(245), SITE(95354), t140493, uint32_t(2)); }); });
(void)({ const Value t140494 = P14_64260; ({ const Value t140495[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.36))), add(y_64269, Value((h4_64267 * 0.3)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.5))), Value((num(y_64269) - (h4_64267 * 0.1)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.62))), add(y_64269, Value((h4_64267 * 0.06)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.56))), add(y_64269, Value((h4_64267 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t140494, NM(245), SITE(95355), t140495, uint32_t(2)); }); });
(void)({ const Value t140496 = P14_64260; ({ const Value t140497[] = {add(a2_64261, Value((num(len2_64263) * 0.33))), Value((num(y_64269) - (h4_64267 * 0.52))), Value((num(len2_64263) * 0.085)), Value((h4_64267 * 0.46)), (truthy(get(o_64266, NM(3011), SITE(95356))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t140496, NM(82), SITE(95357), t140497, uint32_t(5)); }); });
(void)({ const Value t140498 = P14_64260; ({ const Value t140499[] = {add(a2_64261, Value((num(len2_64263) * 0.06))), add(y_64269, Value((h4_64267 * 0.55))), Value((num(len2_64263) * 0.78)), Value((h4_64267 * 0.16)), (truthy(get(o_64266, NM(3011), SITE(95358))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_64264), Value(false)}; invoke(t140498, NM(82), SITE(95359), t140499, uint32_t(6)); }); });
for (Walk t140500(listed({Value(0.1), Value(0.5)})); t140500.next();) { Value u_64270 = t140500.now();
{
(void)({ const Value t140501 = P14_64260; ({ const Value t140502[] = {listed({listed({listed({add(a2_64261, Value((num(len2_64263) * num(u_64270)))), y_64269}), listed({add(a2_64261, Value((num(len2_64263) * num(u_64270)))), add(b_64262, Value((num(len2_64263) * 0.02)))})})}), get(P14_64260, NM(239), SITE(95360)), Value(1.0)}; invoke(t140501, NM(246), SITE(95361), t140502, uint32_t(3)); }); });
(void)({ const Value t140503 = P14_64260; ({ const Value t140504[] = {add(a2_64261, Value((num(len2_64263) * num(u_64270)))), add(b_64262, Value((num(len2_64263) * 0.016))), Value((num(len2_64263) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t140503, NM(231), SITE(95362), t140504, uint32_t(5)); }); });
}
}
(void)({ s2_64265; undefined; });
return undefined;
}
// function 66267
Value w10434(const Call& c) { (void)c;   const Value K_64586 = c.fn->held_()[0]; const Value i_64587 = c.fn->held_()[1];  Value X_64593 = c[0]; 
return ({ const Value t141422 = get(K_64586, NM(78), SITE(95891)); ({ const Value t141423[] = {X_64593, Value((num(get(i_64587, NM(108), SITE(95892))) - 1.0))}; invoke(t141422, NM(53), SITE(95893), t141423, uint32_t(2)); }); });
}
// function 67083
Value w10512(const Call& c) { (void)c;     Value a2_65078 = c[0]; 
return listed({listed({a2_65078, Value(0.0)}), listed({a2_65078, Value(2.7)})});
}
// tractorold 68286
Value w10657(const Call& c) { (void)c;     Value K_65864 = c[0]; Value q2_65865 = c[1]; Value T4_65866 = c[2]; 
Value P14_65867 = f126(K_65864, T4_65866, made(SHAPE(183), {Value((less(({ const Value t144732 = T4_65866; ({ const Value t144733[] = {Value(1.0)}; invoke(t144732, NM(126), SITE(97945), t144733, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_65868 = ({ Value t144734 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t144734, Jmod(std::fabs(num(get(q2_65865, NM(110), SITE(97946)))), 3.0)); });
(void)({ const Value t144735 = T4_65866; ({ const Value t144736[] = {get(T4_65866, NM(7), SITE(97947)), get(T4_65866, NM(8), SITE(97948)), Value(1.8)}; invoke(t144735, NM(315), SITE(97949), t144736, uint32_t(3)); }); });
(void)({ const Value t144737 = P14_65867; ({ const Value t144738[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_65868}; invoke(t144737, NM(82), SITE(97950), t144738, uint32_t(5)); }); });
(void)({ const Value t144739 = P14_65867; ({ const Value t144740[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_65867, NM(239), SITE(97951)), Value(1.6)}; invoke(t144739, NM(246), SITE(97952), t144740, uint32_t(3)); }); });
(void)({ const Value t144741 = P14_65867; ({ const Value t144742[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_65867, NM(239), SITE(97953)), Value(2.2)}; invoke(t144741, NM(246), SITE(97954), t144742, uint32_t(3)); }); });
(void)({ const Value t144743 = P14_65867; ({ const Value t144744[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_65868}; invoke(t144743, NM(82), SITE(97955), t144744, uint32_t(5)); }); });
(void)({ const Value t144745 = P14_65867; ({ const Value t144746[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144745, NM(231), SITE(97956), t144746, uint32_t(4)); }); });
(void)({ const Value t144747 = P14_65867; ({ const Value t144748[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_65868}; invoke(t144747, NM(231), SITE(97957), t144748, uint32_t(4)); }); });
(void)({ const Value t144749 = P14_65867; ({ const Value t144750[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144749, NM(231), SITE(97958), t144750, uint32_t(4)); }); });
(void)({ const Value t144751 = P14_65867; ({ const Value t144752[] = {Value(1.3), Value(0.42), Value(0.2), c2_65868}; invoke(t144751, NM(231), SITE(97959), t144752, uint32_t(4)); }); });
return undefined;
}
// function 68445
Value w10679(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65970 = c.fn->held_()[0]; const Value a2_65966 = c.fn->held_()[1]; const Value d_65968 = c.fn->held_()[2]; const Value b_65967 = c.fn->held_()[3]; const Value e_65969 = c.fn->held_()[4]; const Value K2_65974 = c.fn->held_()[5]; const Value v_65973 = c.fn->held_()[6];  Value k_65976 = c[0]; 
double u_65977 = (num(add(k_65976, Value(0.5))) / num(n3_65970));
return listed({({ const Value t145010[] = {a2_65966, d_65968, Value(u_65977)}; call(G.mix3_221, undefined, t145010, uint32_t(3)); }), ({ const Value t145011[] = {b_65967, e_65969, Value(u_65977)}; call(G.mix3_221, undefined, t145011, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t145012 = (num(get(K2_65974, NM(123), SITE(98146))) * num(v_65973)); (t145012 - (num(k_65976) * 0.85)); })))))});
}
// oldtower 68860
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_66225 = c[0]; Value i_66226 = c[1]; Value T4_66227 = c[2]; 
Value P14_66228 = ({ const Value t145774[] = {K_66225, T4_66227}; call(G.kit4_2081, undefined, t145774, uint32_t(2)); }); double H6_66229 = 92.0; Value d_66230 = get(get(K_66225, NM(171), SITE(98586)), NM(203), SITE(98587)); Value C5_66231 = ({ Value t145776 = G.NEON2_1886; element(t145776, ({ Value t145775 = G.COLS2_1919; element(t145775, Jmod(num(get(i_66226, NM(106), SITE(98588))), 6.0)); })); });
(void)({ const Value t145777 = P14_66228; ({ const Value t145778[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_66229 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t145777, NM(82), SITE(98589), t145778, uint32_t(5)); }); });
(void)({ const Value t145779 = P14_66228; ({ const Value t145780[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_66226, NM(106), SITE(98590))}; invoke(t145779, NM(254), SITE(98591), t145780, uint32_t(9)); }); });
(void)({ const Value t145781 = P14_66228; ({ const Value t145782[] = {Value((-16.0)), Value((H6_66229 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t145781, NM(82), SITE(98592), t145782, uint32_t(5)); }); });
(void)({ const Value t145783[] = {K_66225, P14_66228, ({ Value t145784 = listed({TX(7894), TX(7895), TX(7896)}); element(t145784, Jmod(num(get(i_66226, NM(106), SITE(98593))), 3.0)); }), Value(0.0), Value((H6_66229 + 1.4)), Value(5.2), C5_66231}; call(G.word_2088, undefined, t145783, uint32_t(7)); });
(void)({ const Value t145785[] = {K_66225, P14_66228, listed({listed({listed({Value((-16.0)), Value((H6_66229 + 8.0))}), listed({Value(16.0), Value((H6_66229 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_66229 - 1.0))}), listed({Value(16.0), Value((H6_66229 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_66229 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_66229 - 1.0))})})}), C5_66231, Value(1.8)}; call(G.tube3_1891, undefined, t145785, uint32_t(5)); });
(void)({ const Value t145786[] = {K_66225, P14_66228, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_66229)}), listed({Value(15.0), Value(H6_66229)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2086, undefined, t145786, uint32_t(5)); });
(void)({ const Value t145787 = P14_66228; ({ const Value t145788[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t145787, NM(82), SITE(98594), t145788, uint32_t(5)); }); });
{ double e_66232 = 0.0;
for (; (e_66232 < 4.0); (e_66232 = (e_66232 + 1.0))) {
(void)({ const Value t145790[] = {K_66225, P14_66228, Value((-39.0)), Value((1.6 + (e_66232 * 1.7))), Value(39.0), Value((1.6 + (e_66232 * 1.7))), Value(34.0), (truthy(double(i32(e_66232) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2087, undefined, t145790, uint32_t(9)); });
} }
(void)({ const Value t145791 = P14_66228; ({ const Value t145792[] = {Value(0.0), Value((H6_66229 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t145791, NM(257), SITE(98595), t145792, uint32_t(5)); }); });
if (less(d_66230, Value(0.02), 1)) {
(void)({ const Value t145793 = P14_66228; ({ const Value t145794[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_392, Value(0.3)}; invoke(t145793, NM(259), SITE(98596), t145794, uint32_t(5)); }); });
}
return undefined;
}
// function 68893
Value w10714(const Call& c) { (void)c;     Value __66254 = c[0]; Value e_66255 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66255) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_66255) * 1.8))), Value(1.05)})});
}
// species 69520
Value w10746(const Call& c) { (void)c;     Value r_66410 = c[0]; 
return (less(r_66410, Value(0.3), 0) ? listed({TX(7904), Value(4.0), Value(11.0)}) : (less(r_66410, Value(0.46), 0) ? listed({TX(7905), Value(2.4), Value(4.6)}) : (less(r_66410, Value(0.66), 0) ? listed({TX(7720), Value(3.0), Value(6.5)}) : (less(r_66410, Value(0.82), 0) ? listed({TX(7540), Value(0.7), Value(1.6)}) : listed({TX(7538), Value(1.0), Value(2.2)})))));
}
// quiver 69907
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66632 = c[0]; 
Value L3_66634 = Value(array()); Value W8_66635 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t146459(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t146459.next();) { Value d_66648 = t146459.now();
(void)f10786(0.0, 0.46, (num(d_66648) * 0.5), 0.19, 2.0, W8_66635, L3_66634, s2_66632);
}
return ({ const Value t146460[] = {L3_66634, W8_66635}; call(G.many2_2115, undefined, t146460, uint32_t(2)); });
}
// busstop 70477
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_67016 = c[0]; Value q2_67017 = c[1]; Value T4_67018 = c[2]; 
Value P14_67019 = ({ const Value t147090[] = {K_67016, q2_67017, T4_67018}; call(G.straight2_2158, undefined, t147090, uint32_t(3)); });
(void)({ const Value t147091[] = {K_67016, P14_67019, Value(0.0), Value(3.4), Value(2.3), ({ const Value t147092 = T4_67018; ({ const Value t147093[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147092, NM(161), SITE(99259), t147093, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147091, uint32_t(6)); });
(void)({ const Value t147094 = P14_67019; ({ const Value t147095[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t147096 = T4_67018; ({ const Value t147097[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147096, NM(161), SITE(99260), t147097, uint32_t(1)); }); })}; invoke(t147094, NM(82), SITE(99261), t147095, uint32_t(5)); }); });
{ double j_67020 = 0.0;
for (; ({ double t147100 = j_67020; less(Value(t147100), ({ const Value t147099[] = {T4_67018, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2159, undefined, t147099, uint32_t(4)); }), 0); }); (j_67020 = (j_67020 + 1.0))) {
if ((j_67020 < 2.0)) { (void)({ const Value t147101 = K_67016; ({ const Value t147102[] = {Value(({ double t147103 = (num(get(q2_67017, NM(77), SITE(99262))) - 0.9); (t147103 + (j_67020 * 1.1)); })), get(q2_67017, NM(108), SITE(99263)), ({ Obj* t147104 = object(2); copyInto(t147104, ({ const Value t147105 = K_67016; ({ const Value t147106[] = {({ Value t147107 = get(q2_67017, NM(110), SITE(99264)); add(t147107, Value(j_67020)); })}; invoke(t147105, NM(353), SITE(99265), t147106, uint32_t(1)); }); })); t147104->put(NM(113), TX(866)); Value{t147104}; })}; invoke(t147101, NM(125), SITE(99266), t147102, uint32_t(3)); }); });
 } else { if ((j_67020 == 2.0)) { (void)({ Value t147109 = add(get(q2_67017, NM(77), SITE(99267)), Value(2.3)); Value t147110 = get(q2_67017, NM(108), SITE(99268)); Value t147111 = ({ Value t147108 = get(q2_67017, NM(110), SITE(99269)); add(t147108, Value(j_67020)); }); f2610(K_67016, t147109, t147110, t147111, made(SHAPE(183), {Value(1.0)})); });
 } else { (void)({ const Value t147112 = K_67016; ({ const Value t147113[] = {Value((num(get(q2_67017, NM(77), SITE(99270))) - 2.4)), get(q2_67017, NM(108), SITE(99271)), ({ Obj* t147114 = object(2); copyInto(t147114, ({ const Value t147115 = K_67016; ({ const Value t147116[] = {({ Value t147117 = get(q2_67017, NM(110), SITE(99272)); add(t147117, Value(j_67020)); })}; invoke(t147115, NM(353), SITE(99273), t147116, uint32_t(1)); }); })); t147114->put(NM(113), ((std::sin((num(get(K_67016, NM(123), SITE(99274))) * 0.4)) > 0.4) ? TX(59) : TX(61))); Value{t147114}; })}; invoke(t147112, NM(125), SITE(99275), t147113, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t147118 = get(q2_67017, NM(77), SITE(99276)); (num(t147118) - num(get(K_67016, NM(77), SITE(99277)))); })) < 60.0) && less(({ const Value t147119 = T4_67018; ({ const Value t147120[] = {Value(5.0)}; invoke(t147119, NM(126), SITE(99278), t147120, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t147121 = K_67016; ({ const Value t147122[] = {add(get(q2_67017, NM(77), SITE(99279)), Value(3.2)), Value((num(get(q2_67017, NM(108), SITE(99280))) - 0.4)), ({ Obj* t147123 = object(2); copyInto(t147123, ({ const Value t147124 = K_67016; ({ const Value t147125[] = {add(get(q2_67017, NM(110), SITE(99281)), Value(8.0))}; invoke(t147124, NM(353), SITE(99282), t147125, uint32_t(1)); }); })); t147123->put(NM(113), TX(959)); Value{t147123}; })}; invoke(t147121, NM(125), SITE(99283), t147122, uint32_t(3)); }); });
}
(void)({ const Value t147126 = P14_67019; ({ const Value t147127[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t147128 = T4_67018; ({ const Value t147129[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t147128, NM(161), SITE(99284), t147129, uint32_t(1)); }); })}; invoke(t147126, NM(82), SITE(99285), t147127, uint32_t(5)); }); });
return undefined;
}
// function 70780
Value w10932(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67229 = c.fn->held_()[0]; const Value q2_67230 = c.fn->held_()[1]; const Value T4_67231 = c.fn->held_()[2];   
{ double j_67236 = 0.0;
for (; (j_67236 < 2.0); (j_67236 = (j_67236 + 1.0))) {
(void)({ const Value t147871 = K_67229; ({ const Value t147872[] = {Value(({ double t147873 = (num(get(q2_67230, NM(77), SITE(99751))) - 1.5); (t147873 + (j_67236 * 3.0)); })), get(q2_67230, NM(108), SITE(99752)), ({ Obj* t147874 = object(3); copyInto(t147874, ({ const Value t147875 = K_67229; ({ const Value t147876[] = {({ Value t147877 = get(q2_67230, NM(110), SITE(99753)); add(t147877, Value(j_67236)); })}; invoke(t147875, NM(353), SITE(99754), t147876, uint32_t(1)); }); })); t147874->put(NM(113), TX(866)); t147874->put(NM(114), Value((truthy(j_67236) ? (-1.0) : 1.0))); Value{t147874}; })}; invoke(t147871, NM(125), SITE(99755), t147872, uint32_t(3)); }); });
} }
(void)({ const Value t147878[] = {K_67229, q2_67230, made(SHAPE(1738), {({ Value t147881 = listed({TX(1959), TX(2056), TX(1284)}); element(t147881, double(i32((num(({ const Value t147879 = T4_67231; ({ const Value t147880[] = {Value(3.0)}; invoke(t147879, NM(126), SITE(99756), t147880, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67230, NM(77), SITE(99757)), Value(6.0)), Value(4.8), TX(7984)})}; call(G.van_2172, undefined, t147878, uint32_t(3)); });
return undefined;
}
// shoes 72438
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68002 = c[0]; 
const Value t150219 = S37_68002; needObject(t150219); Value P14_68003 = get(t150219, NM(633), SITE(101342)); Value mat5_68004 = get(t150219, NM(240), SITE(101343)); Value r_68005 = get(t150219, NM(126), SITE(101344));
(void)({ const Value t150220 = P14_68003; ({ const Value t150221[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150222[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_68004, undefined, t150222, uint32_t(1)); })}; invoke(t150220, NM(245), SITE(101345), t150221, uint32_t(2)); }); });
(void)({ const Value t150223 = S37_68002; ({ const Value t150224[] = {Value(function(w11094, "", 0, {P14_68003, mat5_68004, S37_68002}, 2))}; invoke(t150223, NM(1034), SITE(101346), t150224, uint32_t(1)); }); });
(void)({ const Value t150225[] = {S37_68002, Value((-0.7))}; call(G.seller_2215, undefined, t150225, uint32_t(2)); });
(void)({ const Value t150226[] = {S37_68002, listed({Value(1.2)})}; call(G.buyers_2216, undefined, t150226, uint32_t(2)); });
if (less(({ const Value t150227[] = {Value(9.0)}; call(r_68005, undefined, t150227, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150228[] = {S37_68002, Value(1.6), ({ const Value t150229 = S37_68002; ({ const Value t150230[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150229, NM(919), SITE(101347), t150230, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150228, uint32_t(3)); });
}
return undefined;
}
// boat 73781
Value w11195(const Call& c) { (void)c;     Value K_68435 = c[0]; Value P14_68436 = c[1]; Value a2_68437 = c[2]; Value len2_68438 = c[3]; Value q2_68439 = c[4]; Value t151195 = c[5]; if (t151195.undef()) t151195 = Value(object()); Value o_68440 = t151195; 
Value h4_68441 = ({ const Value t151196 = get(o_68440, NM(428), SITE(101876)); truthy(t151196) ? t151196 : Value(0.5); });
(void)({ const Value t151197 = P14_68436; ({ const Value t151198[] = {listed({listed({Value((num(a2_68437) - (num(len2_68438) / 2.0))), Value((num(h4_68441) * 1.5))}), listed({Value((num(a2_68437) - (num(len2_68438) * 0.38))), Value((-0.05)), a2_68437, Value((-0.1))}), listed({add(a2_68437, Value((num(len2_68438) * 0.38))), Value((-0.05)), add(a2_68437, Value((num(len2_68438) / 2.0))), Value((num(h4_68441) * 1.7))}), listed({add(a2_68437, Value((num(len2_68438) * 0.36))), Value((num(h4_68441) * 0.75)), a2_68437, Value((num(h4_68441) * 0.7))}), listed({Value((num(a2_68437) - (num(len2_68438) * 0.36))), Value((num(h4_68441) * 0.7)), Value((num(a2_68437) - (num(len2_68438) / 2.0))), Value((num(h4_68441) * 1.5))})}), q2_68439}; invoke(t151197, NM(481), SITE(101877), t151198, uint32_t(2)); }); });
return undefined;
}
// silk 75729
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_69526 = c[0]; Value P14_69527 = c[1]; Value a2_69528 = c[2]; Value b_69529 = c[3]; Value q2_69530 = c[4]; Value t154345 = c[5]; if (t154345.undef()) t154345 = Value(0.3); Value s2_69531 = t154345; 
const Value t154346 = K_69526; needObject(t154346); Value c2_69532 = get(t154346, NM(128), SITE(103979)); Value x_69533 = ({ const Value t154347 = P14_69527; ({ const Value t154348[] = {a2_69528}; invoke(t154347, NM(83), SITE(103980), t154348, uint32_t(1)); }); }); Value y_69534 = ({ Value t154352 = ({ const Value t154349 = P14_69527; ({ const Value t154350[] = {b_69529}; invoke(t154349, NM(241), SITE(103981), t154350, uint32_t(1)); }); }); add(t154352, Value((0.5 * std::sin(({ double t154351 = (num(get(K_69526, NM(123), SITE(103982))) * 1.3); (t154351 + (num(a2_69528) * 2.0)); }))))); }); Value n3_69535 = get(get(K_69526, NM(171), SITE(103983)), NM(203), SITE(103984));
if (less(n3_69535, Value(0.02), 1)) {
(void)({ const Value t154353[] = {K_69526, x_69533, y_69534, Value((1.3 * num(get(P14_69527, NM(235), SITE(103985))))), q2_69530, Value((0.4 * num(n3_69535)))}; call(G.glow2_2239, undefined, t154353, uint32_t(6)); });
}
(void)({ const Value t154354 = c2_69532; invoke(t154354, NM(159), SITE(103986), nullptr, uint32_t(0)); });
(void)({ const Value t154355 = c2_69532; ({ const Value t154356[] = {x_69533, y_69534, Value(({ double t154357 = (num(s2_69531) * 0.82); (t154357 * num(get(P14_69527, NM(235), SITE(103987)))); })), Value((num(s2_69531) * num(get(P14_69527, NM(235), SITE(103988))))), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t154355, NM(160), SITE(103989), t154356, uint32_t(7)); }); });
(void)({ const Value t154366 = ({ const Value t154358 = K_69526; ({ const Value t154359[] = {({ const Value t154360 = K_69526; ({ const Value t154361[] = {({ const Value t154362 = get(K_69526, NM(171), SITE(103990)); ({ const Value t154363[] = {q2_69530}; invoke(t154362, NM(267), SITE(103991), t154363, uint32_t(1)); }); }), ({ const Value t154364 = K_69526; ({ const Value t154365[] = {q2_69530, G.WHITE13_2305, Value(0.25)}; invoke(t154364, NM(234), SITE(103992), t154365, uint32_t(3)); }); }), n3_69535}; invoke(t154360, NM(234), SITE(103993), t154361, uint32_t(3)); }); }), Value(0.96)}; invoke(t154358, NM(233), SITE(103994), t154359, uint32_t(2)); }); }); set(c2_69532, NM(25), t154366, SITE(103995)); t154366; });
(void)({ const Value t154367 = c2_69532; invoke(t154367, NM(161), SITE(103996), nullptr, uint32_t(0)); });
if (less(get(P14_69527, NM(235), SITE(103997)), Value(5.0), 1)) {
{
(void)({ const Value t154368 = get(P14_69527, NM(239), SITE(103998)); set(c2_69532, NM(158), t154368, SITE(103999)); t154368; });
(void)({ const Value t154369 = c2_69532; invoke(t154369, NM(163), SITE(104000), nullptr, uint32_t(0)); });
(void)({ const Value t154370 = P14_69527; ({ const Value t154371[] = {listed({listed({listed({a2_69528, Value((num(b_69529) - num(s2_69531)))}), listed({a2_69528, Value(((num(b_69529) - num(s2_69531)) - 0.28))})})}), ({ const Value t154372 = K_69526; ({ const Value t154373[] = {({ const Value t154374 = get(K_69526, NM(171), SITE(104001)); ({ const Value t154375[] = {q2_69530}; invoke(t154374, NM(267), SITE(104002), t154375, uint32_t(1)); }); })}; invoke(t154372, NM(233), SITE(104003), t154373, uint32_t(1)); }); }), Value(0.8)}; invoke(t154370, NM(246), SITE(104004), t154371, uint32_t(3)); }); });
}
}
return undefined;
}
// berghouse 78312
Value w11504(const Call& c) { Globals& G = *now_; (void)c;     Value K_70929 = c[0]; Value i_70930 = c[1]; Value T4_70931 = c[2]; 
Value P14_70932 = ({ const Value t158558[] = {K_70929, T4_70931, ({ const Value t158559[] = {T4_70931}; call(G.flip_2350, undefined, t158559, uint32_t(1)); })}; call(G.P02_2347, undefined, t158558, uint32_t(3)); }); const Value t158560 = T4_70931; needObject(t158560); Value r_70933 = get(t158560, NM(126), SITE(106455)); Value st4_70934 = ({ const Value t158561 = T4_70931; ({ const Value t158562[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t158561, NM(240), SITE(106456), t158562, uint32_t(1)); }); }); Value roof4_70935 = ({ const Value t158563 = T4_70931; ({ const Value t158564[] = {({ Value t158566 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t158566, double(i32((num(({ const Value t158565[] = {Value(2.0)}; call(r_70933, undefined, t158565, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158563, NM(240), SITE(106457), t158564, uint32_t(1)); }); });
(void)({ const Value t158567 = P14_70932; ({ const Value t158568[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_70934}; invoke(t158567, NM(82), SITE(106458), t158568, uint32_t(5)); }); });
(void)({ const Value t158569 = P14_70932; ({ const Value t158570[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_70935}; invoke(t158569, NM(245), SITE(106459), t158570, uint32_t(2)); }); });
for (Walk t158571(listed({Value((-7.5)), Value(7.5)})); t158571.next();) { Value a2_70936 = t158571.now();
{
(void)({ const Value t158572 = P14_70932; ({ const Value t158573[] = {listed({listed({Value((num(a2_70936) - 3.0)), Value(0.0)}), listed({Value((num(a2_70936) - 3.0)), Value(3.6)}), listed({a2_70936, Value(6.6)}), listed({add(a2_70936, Value(3.0)), Value(3.6)}), listed({add(a2_70936, Value(3.0)), Value(0.0)})}), st4_70934}; invoke(t158572, NM(245), SITE(106460), t158573, uint32_t(2)); }); });
(void)({ const Value t158574 = P14_70932; ({ const Value t158575[] = {listed({listed({listed({Value((num(a2_70936) - 3.5)), Value(3.2)}), listed({a2_70936, Value(6.9)}), listed({add(a2_70936, Value(3.5)), Value(3.2)})})}), roof4_70935, Value(Jmax(1.4, (0.4 * num(get(T4_70931, NM(235), SITE(106461))))))}; invoke(t158574, NM(246), SITE(106462), t158575, uint32_t(3)); }); });
(void)({ const Value t158576 = P14_70932; ({ const Value t158577[] = {Value((num(a2_70936) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t158578[] = {K_70929, ({ const Value t158579[] = {add(a2_70936, Value(20.0))}; call(r_70933, undefined, t158579, uint32_t(1)); })}; call(G.pane3_2237, undefined, t158578, uint32_t(2)); })}; invoke(t158576, NM(82), SITE(106463), t158577, uint32_t(5)); }); });
}
}
(void)({ const Value t158580 = P14_70932; ({ const Value t158581[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_70935}; invoke(t158580, NM(245), SITE(106464), t158581, uint32_t(2)); }); });
(void)({ const Value t158582 = P14_70932; ({ const Value t158583[] = {({ const Value t158584 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t158585[] = {Value(function(w11505, "", 1, {}, 2))}; invoke(t158584, NM(16), SITE(106465), t158585, uint32_t(1)); }); }), ({ const Value t158586 = T4_70931; ({ const Value t158587[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t158586, NM(240), SITE(106466), t158587, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70931, NM(235), SITE(106467))))))}; invoke(t158582, NM(246), SITE(106468), t158583, uint32_t(3)); }); });
(void)({ const Value t158588 = P14_70932; ({ const Value t158589[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t158590 = T4_70931; ({ const Value t158591[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t158590, NM(240), SITE(106469), t158591, uint32_t(1)); }); })}; invoke(t158588, NM(82), SITE(106470), t158589, uint32_t(5)); }); });
(void)({ const Value t158592 = P14_70932; ({ const Value t158593[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t158594[] = {K_70929, ({ const Value t158595[] = {Value(5.0)}; call(r_70933, undefined, t158595, uint32_t(1)); })}; call(G.pane3_2237, undefined, t158594, uint32_t(2)); })}; invoke(t158592, NM(82), SITE(106471), t158593, uint32_t(5)); }); });
(void)({ const Value t158596 = P14_70932; ({ const Value t158597[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_70934}; invoke(t158596, NM(82), SITE(106472), t158597, uint32_t(5)); }); });
(void)({ const Value t158598[] = {K_70929, P14_70932, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2154, undefined, t158598, uint32_t(6)); });
for (Walk t158599(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t158599.next();) { Value a2_70938 = t158599.now();
(void)({ Value t158602 = ({ Value t158600 = get(i_70930, NM(77), SITE(106473)); add(t158600, Value((num(get(P14_70932, NM(114), SITE(106474))) * num(a2_70938)))); }); Value t158603 = add(get(i_70930, NM(108), SITE(106475)), Value(1.0)); double t158604 = (12.0 + (3.0 * num(({ const Value t158601[] = {add(a2_70938, Value(60.0))}; call(r_70933, undefined, t158601, uint32_t(1)); })))); double t158605 = double(i32(num(a2_70938)) & i32(7.0)); f2606(K_70929, TX(7997), t158602, t158603, Value(t158604), Value(t158605), get(T4_70931, NM(240), SITE(106476)), undefined, undefined); });
}
if (less(get(get(K_70929, NM(171), SITE(106477)), NM(203), SITE(106478)), Value(0.01), 1)) {
(void)({ const Value t158606[] = {K_70929, P14_70932, listed({listed({Value(0.0), Value(2.7)})}), G.WARM14_2343, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158606, uint32_t(6)); });
}
return undefined;
}
// up6 78467
Value f11524(Value a2_71044, Value b_71045, Value k_71046, Value j_71047, Value K_71036, Value q2_71037) { 
Value w_71048 = add(get(K_71036, NM(123), SITE(106665)), j_71047);
(void)({ const Value t158870 = K_71036; ({ const Value t158871[] = {TX(696), add(get(q2_71037, NM(77), SITE(106666)), a2_71044), get(q2_71037, NM(108), SITE(106667)), made(SHAPE(1798), {Value((truthy(double(i32(num(j_71047)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_71048, k_71046, ({ Value t158872 = listed({TX(1818), TX(7447), TX(8117), TX(7504)}); element(t158872, Jmod(num(j_71047), 4.0)); }), b_71045})}; invoke(t158870, NM(946), SITE(106668), t158871, uint32_t(4)); }); });
return undefined;
}
// isTown 80176
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_71444 = c[0]; Value X_71445 = c[1]; Value t159749 = c[2]; if (t159749.undef()) t159749 = Value(45.0); Value e_71446 = t159749; 
return ({ const Value t159750[] = {K_71444, Value((num(X_71445) - Jmax(0.0, (num(e_71446) - 61.0)))), add(X_71445, Value(Jmax(0.0, (num(e_71446) - 86.0))))}; call(G.homeAt_308, undefined, t159750, uint32_t(3)); });
}
// r 80247
Value f11653(double n3_71474, Value K_71462, Value i_71464) { Globals& G = *now_; 
return ({ const Value t159816[] = {get(get(K_71462, NM(119), SITE(107215)), NM(106), SITE(107216)), Value((3400.0 + n3_71474)), i_71464}; call(G.hash_224, undefined, t159816, uint32_t(3)); });
}
// early 80438
Value w11684(const Call& c) { (void)c;     Value e_71599 = c[0]; 
return Value((less(get(e_71599, NM(203), SITE(107384)), Value(0.75), 0) && less(get(e_71599, NM(323), SITE(107385)), Value(24.0), 0)));
}
// species 80932
Value w11713(const Call& c) { (void)c;     Value r_71689 = c[0]; 
return (less(r_71689, Value(0.34), 0) ? listed({TX(7516), Value(7.0), Value(13.0)}) : (less(r_71689, Value(0.62), 0) ? listed({TX(8153), Value(6.0), Value(12.0)}) : (less(r_71689, Value(0.8), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : listed({TX(8155), Value(1.0), Value(2.4)}))));
}
// parasail 82073
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_72049 = c[0]; Value i_72050 = c[1]; Value T4_72051 = c[2]; 
const Value t161013 = K_72049; needObject(t161013); Value c2_72052 = get(t161013, NM(128), SITE(107867)); Value css12_72053 = get(t161013, NM(233), SITE(107868)); Value L3_72054 = get(t161013, NM(171), SITE(107869)); Value time_72055 = get(t161013, NM(123), SITE(107870)); double a2_72056 = (1.0 - num(({ const Value t161014[] = {get(L3_72054, NM(203), SITE(107871)), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t161014, uint32_t(3)); })));
if (((a2_72056 < 0.02) || less(get(get(K_72049, NM(120), SITE(107872)), NM(103), SITE(107873)), Value(0.3), 1))) {
return undefined;
}
double q__72057 = ({ double t161017 = (num(time_72055) * 0.045); (t161017 + (num(({ const Value t161015 = T4_72051; ({ const Value t161016[] = {Value(2.0)}; invoke(t161015, NM(126), SITE(107874), t161016, uint32_t(1)); }); })) * 6.0)); }); double u_72058 = (130.0 * std::sin(q__72057)); double lean5_72059 = std::cos(q__72057); double dir_72060 = ((lean5_72059 < 0.0) ? (-1.0) : 1.0); Value z_72061 = get(i_72050, NM(108), SITE(107875)); double m3_72062 = ({ Value t161018 = get(K_72049, NM(181), SITE(107876)); (num(t161018) / num(add(z_72061, get(K_72049, NM(285), SITE(107877))))); }); Value P14_72063 = ({ const Value t161019[] = {K_72049, ({ const Value t161020 = K_72049; ({ const Value t161021[] = {add(get(i_72050, NM(77), SITE(107878)), Value(u_72058)), z_72061}; invoke(t161020, NM(296), SITE(107879), t161021, uint32_t(2)); }); }), ({ const Value t161022 = K_72049; ({ const Value t161023[] = {Value(0.0), z_72061}; invoke(t161022, NM(297), SITE(107880), t161023, uint32_t(2)); }); }), Value((m3_72062 * 1.4)), get(T4_72051, NM(48), SITE(107881)), Value(dir_72060)}; call(G.pen5_2238, undefined, t161019, uint32_t(6)); });
(void)({ const Value t161024 = c2_72052; invoke(t161024, NM(31), SITE(107882), nullptr, uint32_t(0)); });
(void)({ const double t161025 = a2_72056; set(c2_72052, NM(45), Value(t161025), SITE(107883)); t161025; });
(void)({ const double t161026 = 0.9; set(c2_72052, NM(162), Value(t161026), SITE(107884)); t161026; });
(void)({ const Value t161027[] = {K_72049, P14_72063, Value(0.0), Value(9.0), ({ const Value t161028 = T4_72051; ({ const Value t161029[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161028, NM(240), SITE(107885), t161029, uint32_t(1)); }); }), made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2463, undefined, t161027, uint32_t(6)); });
(void)({ const Value t161030 = P14_72063; ({ const Value t161031[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t161032[] = {G.WHITE15_2465, Value((0.5 * std::fabs(lean5_72059)))}; call(css12_72053, undefined, t161032, uint32_t(2)); }), Value(false)}; invoke(t161030, NM(245), SITE(107886), t161031, uint32_t(3)); }); });
double x_72064 = ((-26.0) * std::fabs(lean5_72059)); double y_72065 = (22.0 + (1.5 * std::sin((num(time_72055) * 0.5))));
(void)({ const Value t161033 = P14_72063; ({ const Value t161034[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_72064), Value(y_72065)})}), listed({listed({Value(x_72064), Value(y_72065)}), listed({Value((x_72064 - 4.6)), Value((y_72065 + 7.0))})}), listed({listed({Value(x_72064), Value(y_72065)}), listed({Value((x_72064 + 4.6)), Value((y_72065 + 7.0))})}), listed({listed({Value(x_72064), Value(y_72065)}), listed({Value(x_72064), Value((y_72065 + 8.4))})})}), ({ const Value t161035[] = {get(K_72049, NM(48), SITE(107887)), Value(0.5)}; call(css12_72053, undefined, t161035, uint32_t(2)); }), Value(0.7)}; invoke(t161033, NM(246), SITE(107888), t161034, uint32_t(3)); }); });
{ double e_72066 = 0.0;
for (; (e_72066 < 6.0); (e_72066 = (e_72066 + 1.0))) {
{

(void)({ const Value t161037 = P14_72063; ({ const Value t161038[] = {listed({f11786(e_72066, x_72064, y_72065), f11786((e_72066 + 0.5), x_72064, y_72065), f11786((e_72066 + 1.0), x_72064, y_72065), listed({Value((x_72064 + (((e_72066 + 1.0) - 3.0) * 1.5))), Value((y_72065 + 7.4))}), listed({Value((x_72064 + ((e_72066 - 3.0) * 1.5))), Value((y_72065 + 7.4))})}), ({ const Value t161039 = T4_72051; ({ const Value t161040[] = {({ Value t161043 = G.SHADE_2472; element(t161043, ((Jmod(num(({ double t161042 = e_72066; add(Value(t161042), get(i_72050, NM(106), SITE(107890))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t161041 = get(i_72050, NM(106), SITE(107889)); add(t161041, Value((double(i32(e_72066) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t161039, NM(240), SITE(107891), t161040, uint32_t(1)); }); }), Value(false)}; invoke(t161037, NM(245), SITE(107892), t161038, uint32_t(3)); }); });
}
} }
(void)({ const Value t161044 = P14_72063; ({ const Value t161045[] = {Value((x_72064 - 0.3)), Value((y_72065 - 1.4)), Value(0.6), Value(1.4), ({ const Value t161046 = T4_72051; ({ const Value t161047[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t161046, NM(240), SITE(107893), t161047, uint32_t(1)); }); }), Value(false)}; invoke(t161044, NM(82), SITE(107894), t161045, uint32_t(6)); }); });
(void)({ const Value t161048 = c2_72052; invoke(t161048, NM(38), SITE(107895), nullptr, uint32_t(0)); });
return undefined;
}
// photographer 82967
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K_72692 = c[0]; Value q2_72693 = c[1]; Value T4_72694 = c[2]; 
(void)({ const Value t163114 = K_72692; ({ const Value t163115[] = {Value((num(get(q2_72693, NM(77), SITE(109121))) - 2.6)), get(q2_72693, NM(108), SITE(109122)), ({ Obj* t163116 = object(3); copyInto(t163116, ({ const Value t163117 = K_72692; ({ const Value t163118[] = {get(q2_72693, NM(110), SITE(109123))}; invoke(t163117, NM(353), SITE(109124), t163118, uint32_t(1)); }); })); t163116->put(NM(57), TX(624)); t163116->put(NM(114), Value(1.0)); Value{t163116}; })}; invoke(t163114, NM(125), SITE(109125), t163115, uint32_t(3)); }); });
(void)({ const Value t163119 = K_72692; ({ const Value t163120[] = {add(get(q2_72693, NM(77), SITE(109126)), Value(1.6)), get(q2_72693, NM(108), SITE(109127)), ({ Obj* t163121 = object(6); copyInto(t163121, ({ const Value t163122 = K_72692; ({ const Value t163123[] = {add(get(q2_72693, NM(110), SITE(109128)), Value(3.0))}; invoke(t163122, NM(353), SITE(109129), t163123, uint32_t(1)); }); })); t163121->put(NM(130), TX(8296)); t163121->put(NM(131), TX(8296)); t163121->put(NM(113), TX(959)); t163121->put(NM(123), Value((num(get(K_72692, NM(123), SITE(109130))) * 0.3))); t163121->put(NM(114), Value((-1.0))); Value{t163121}; })}; invoke(t163119, NM(125), SITE(109131), t163120, uint32_t(3)); }); });
Value P14_72695 = ({ const Value t163124[] = {K_72692, T4_72694}; call(G.small6_2477, undefined, t163124, uint32_t(2)); });
(void)({ const Value t163125 = P14_72695; ({ const Value t163126[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_72694, NM(239), SITE(109132)), Value(1.0)}; invoke(t163125, NM(246), SITE(109133), t163126, uint32_t(3)); }); });
(void)({ const Value t163127 = P14_72695; ({ const Value t163128[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t163129 = T4_72694; ({ const Value t163130[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163129, NM(161), SITE(109134), t163130, uint32_t(1)); }); })}; invoke(t163127, NM(245), SITE(109135), t163128, uint32_t(2)); }); });
return undefined;
}
// fruitstand 83192
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_72870 = c[0]; Value q2_72871 = c[1]; Value T4_72872 = c[2]; 
Value P14_72873 = ({ const Value t163645[] = {K_72870, T4_72872}; call(G.small6_2477, undefined, t163645, uint32_t(2)); }); Value f3_72874 = get(T4_72872, NM(161), SITE(109499)); const Value t163646 = T4_72872; needObject(t163646); Value r_72875 = get(t163646, NM(126), SITE(109500));
(void)({ const Value t163647 = T4_72872; ({ const Value t163648[] = {get(T4_72872, NM(7), SITE(109501)), get(T4_72872, NM(8), SITE(109502)), Value(3.0)}; invoke(t163647, NM(315), SITE(109503), t163648, uint32_t(3)); }); });
(void)({ const Value t163649 = P14_72873; ({ const Value t163650[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t163651[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_72874, undefined, t163651, uint32_t(1)); }), Value(1.6)}; invoke(t163649, NM(246), SITE(109504), t163650, uint32_t(3)); }); });
(void)({ const Value t163652 = P14_72873; ({ const Value t163653[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t163654[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_72874, undefined, t163654, uint32_t(1)); })}; invoke(t163652, NM(245), SITE(109505), t163653, uint32_t(2)); }); });
{ double e_72876 = 0.0;
for (; (e_72876 < 6.0); (e_72876 = (e_72876 + 1.0))) {
if (truthy(double(i32(e_72876) & i32(1.0)))) {
(void)({ const Value t163656 = P14_72873; ({ const Value t163657[] = {listed({listed({Value(((-2.9) + (e_72876 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_72876 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_72876 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_72876 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t163658[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72874, undefined, t163658, uint32_t(1)); }), Value(false)}; invoke(t163656, NM(245), SITE(109506), t163657, uint32_t(3)); }); });
}
} }
(void)({ const Value t163659 = K_72870; ({ const Value t163660[] = {add(get(q2_72871, NM(77), SITE(109507)), Value(0.4)), add(get(q2_72871, NM(108), SITE(109508)), Value(0.6)), ({ Obj* t163661 = object(3); copyInto(t163661, ({ const Value t163662 = K_72870; ({ const Value t163663[] = {get(q2_72871, NM(110), SITE(109509))}; invoke(t163662, NM(353), SITE(109510), t163663, uint32_t(1)); }); })); t163661->put(NM(143), Value(2.0)); t163661->put(NM(144), TX(8318)); Value{t163661}; })}; invoke(t163659, NM(125), SITE(109511), t163660, uint32_t(3)); }); });
(void)({ const Value t163664 = P14_72873; ({ const Value t163665[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t163666[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_72874, undefined, t163666, uint32_t(1)); })}; invoke(t163664, NM(82), SITE(109512), t163665, uint32_t(5)); }); });
{ double e_72877 = 0.0;
for (; (e_72877 < 11.0); (e_72877 = (e_72877 + 1.0))) {
(void)({ const Value t163668 = P14_72873; ({ const Value t163669[] = {Value(((-2.05) + (e_72877 * 0.41))), Value((1.08 + (double(i32(e_72877) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t163670[] = {({ Value t163671 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t163671, Jmod(double(i32((e_72877 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_72874, undefined, t163670, uint32_t(1)); }), Value(false)}; invoke(t163668, NM(231), SITE(109513), t163669, uint32_t(5)); }); });
} }
(void)({ const Value t163672 = P14_72873; ({ const Value t163673[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t163674[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_72874, undefined, t163674, uint32_t(1)); })}; invoke(t163672, NM(82), SITE(109514), t163673, uint32_t(5)); }); });
(void)({ const Value t163675 = P14_72873; ({ const Value t163676[] = {({ Value t163678 = listed({TX(8319), TX(8320), TX(8321), TX(8322)}); element(t163678, double(i32((num(({ const Value t163677[] = {Value(1.0)}; call(r_72875, undefined, t163677, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t163679 = K_72870; ({ const Value t163680[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t163679, NM(233), SITE(109515), t163680, uint32_t(1)); }); })}; invoke(t163675, NM(37), SITE(109516), t163676, uint32_t(5)); }); });
(void)({ const Value t163681[] = {K_72870, made(SHAPE(434), {TX(1284), Value((num(get(q2_72871, NM(77), SITE(109517))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t163682 = G.COATS4_2481; element(t163682, double(i32(num(get(q2_72871, NM(110), SITE(109518)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72871, NM(108), SITE(109519))) - 0.4)), (less(get(q2_72871, NM(108), SITE(109522)), Value(52.0), 0) ? get(get(K_72870, NM(119), SITE(109520)), NM(40), SITE(109521)) : Value(function(w11892, "", 1, {K_72870, q2_72871}, 2)))}; call(G.park_2480, undefined, t163681, uint32_t(4)); });
return undefined;
}
// wallart 84608
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_73372 = c[0]; Value i_73373 = c[1]; Value T4_73374 = c[2]; 
Value P14_73375 = ({ const Value t165022[] = {K_73372, i_73373, T4_73374}; call(G.PT3_2541, undefined, t165022, uint32_t(3)); }); Value mat5_73376 = ({ const Value t165023[] = {K_73372}; call(G.near6_2235, undefined, t165023, uint32_t(1)); }); double k_73377 = Jmod(num(get(i_73373, NM(106), SITE(110321))), 3.0); Value bg_73378 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_73377);
(void)({ const Value t165024 = P14_73375; ({ const Value t165025[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t165026[] = {bg_73378}; call(mat5_73376, undefined, t165026, uint32_t(1)); })}; invoke(t165024, NM(82), SITE(110322), t165025, uint32_t(5)); }); });
(void)({ const Value t165027 = P14_73375; ({ const Value t165028[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t165029[] = {G.CREAM3_2539}; call(mat5_73376, undefined, t165029, uint32_t(1)); })}; invoke(t165027, NM(82), SITE(110323), t165028, uint32_t(5)); }); });

(void)({ const Value t165030 = P14_73375; ({ Arr* t165031 = array(2); t165031->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t165031, f11979(({ const Value t165032 = K_73372; ({ const Value t165033[] = {bg_73378, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t165032, NM(234), SITE(110324), t165033, uint32_t(3)); }); }), false, mat5_73376)); const Value t165031r = invoke(t165030, NM(245), SITE(110325), t165031->a, uint32_t(t165031->n)); keep(t165031); t165031r; }); });
(void)({ const Value t165034 = P14_73375; ({ Arr* t165035 = array(4); t165035->push(Value(12.0)); t165035->push(Value(4.6)); t165035->push(Value(1.7)); spread(t165035, f11979(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_73376)); const Value t165035r = invoke(t165034, NM(231), SITE(110326), t165035->a, uint32_t(t165035->n)); keep(t165035); t165035r; }); });
for (Walk t165036(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t165036.next();) { const Value t165037 = listOf(t165036.now()); Value x_73382 = element(t165037, 0.0); Value h4_73383 = element(t165037, 1.0);
(void)({ double t165039 = double(i32(num(add(get(i_73373, NM(106), SITE(110327)), x_73382))) & i32(1023.0)); f2910(K_73372, P14_73375, x_73382, h4_73383, Value(t165039), ({ const Value t165038[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_73376, undefined, t165038, uint32_t(1)); }), undefined); });
}
(void)({ const Value t165040 = P14_73375; ({ Arr* t165041 = array(4); t165041->push(Value((-4.4))); t165041->push(Value(5.2)); t165041->push(Value(1.0)); spread(t165041, f11979(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_73376)); const Value t165041r = invoke(t165040, NM(231), SITE(110328), t165041->a, uint32_t(t165041->n)); keep(t165041); t165041r; }); });
(void)({ const Value t165042 = P14_73375; ({ Arr* t165043 = array(2); t165043->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t165043, f11979(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_73376)); const Value t165043r = invoke(t165042, NM(245), SITE(110329), t165043->a, uint32_t(t165043->n)); keep(t165043); t165043r; }); });
(void)({ const Value t165044 = P14_73375; ({ Arr* t165045 = array(2); t165045->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t165045, f11979(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_73376)); const Value t165045r = invoke(t165044, NM(245), SITE(110330), t165045->a, uint32_t(t165045->n)); keep(t165045); t165045r; }); });
(void)({ const Value t165046 = P14_73375; ({ Arr* t165047 = array(2); t165047->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t165047, f11979(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_73376)); const Value t165047r = invoke(t165046, NM(245), SITE(110331), t165047->a, uint32_t(t165047->n)); keep(t165047); t165047r; }); });
(void)({ const Value t165048 = P14_73375; ({ const Value t165049[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t165050[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_73376, undefined, t165050, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73375, NM(235), SITE(110332))))))}; invoke(t165048, NM(246), SITE(110333), t165049, uint32_t(3)); }); });
{ double e_73384 = 0.0;
for (; (e_73384 < 3.0); (e_73384 = (e_73384 + 1.0))) {
{
double x_73385 = (5.0 + (e_73384 * 2.3)); double y_73386 = (1.2 + (double(i32(e_73384) & i32(1.0)) * 0.8));
(void)({ const Value t165052 = P14_73375; ({ Arr* t165053 = array(2); t165053->push(listed({listed({Value((x_73385 - 1.0)), Value(y_73386)}), listed({Value(x_73385), Value((y_73386 + 0.9)), Value((x_73385 + 1.0)), Value(y_73386)}), listed({Value(x_73385), Value((y_73386 - 0.7)), Value((x_73385 - 1.0)), Value(y_73386)})})); spread(t165053, f11979(({ Value t165054 = G.LOUD_2574; element(t165054, Jmod((e_73384 + k_73377), 8.0)); }), false, mat5_73376)); const Value t165053r = invoke(t165052, NM(481), SITE(110334), t165053->a, uint32_t(t165053->n)); keep(t165053); t165053r; }); });
(void)({ const Value t165055 = P14_73375; ({ Arr* t165056 = array(2); t165056->push(listed({listed({Value((x_73385 - 0.9)), Value(y_73386)}), listed({Value((x_73385 - 1.6)), Value((y_73386 + 0.5))}), listed({Value((x_73385 - 1.6)), Value((y_73386 - 0.4))})})); spread(t165056, f11979(({ Value t165057 = G.LOUD_2574; element(t165057, Jmod((e_73384 + k_73377), 8.0)); }), false, mat5_73376)); const Value t165056r = invoke(t165055, NM(245), SITE(110335), t165056->a, uint32_t(t165056->n)); keep(t165056); t165056r; }); });
}
} }
if (truthy(({ const Value t165058[] = {K_73372}; call(G.day13_2545, undefined, t165058, uint32_t(1)); }))) {
{
(void)({ const Value t165059 = P14_73375; ({ const Value t165060[] = {({ Arr* t165061 = array(3); t165061->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t165061->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t165061, ({ const Value t165062 = global(NM(154), SITE(110336)); ({ const Value t165063[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11980, "", 2, {}, 2))}; invoke(t165062, NM(100), SITE(110337), t165063, uint32_t(2)); }); })); Value{t165061}; }), ({ const Value t165064[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_73376, undefined, t165064, uint32_t(1)); }), Value(1.2)}; invoke(t165059, NM(246), SITE(110338), t165060, uint32_t(3)); }); });
(void)({ const Value t165065[] = {K_73372, P14_73375, Value(18.8), Value(3.2), ({ const Value t165066[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_73376, undefined, t165066, uint32_t(1)); }), ({ const Value t165067[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73376, undefined, t165067, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165065, uint32_t(7)); });
}
}
(void)({ const Value t165068 = P14_73375; ({ const Value t165069[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t165070[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_73376, undefined, t165070, uint32_t(1)); }), Value(false)}; invoke(t165068, NM(82), SITE(110339), t165069, uint32_t(6)); }); });
return undefined;
}
// at14 84926
Value w12003(const Call& c) { (void)c;   const Value K_73568 = c.fn->held_()[0]; const Value X_73576 = c.fn->held_()[1]; const Value H6_73580 = c.fn->held_()[2];  Value a2_73592 = c[0]; Value z_73593 = c[1]; 
return listed({({ const Value t165822 = K_73568; ({ const Value t165823[] = {add(X_73576, a2_73592), z_73593}; invoke(t165822, NM(296), SITE(110733), t165823, uint32_t(2)); }); }), add(({ const Value t165824 = K_73568; ({ const Value t165825[] = {H6_73580, z_73593}; invoke(t165824, NM(297), SITE(110734), t165825, uint32_t(2)); }); }), Value(1.0))});
}
// canoes 85532
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K_74022 = c[0]; Value q2_74023 = c[1]; Value T4_74024 = c[2]; 
Value f3_74025 = get(T4_74024, NM(161), SITE(111461)); const Value t167203 = listOf(({ const Value t167202[] = {K_74022, T4_74024, Value(1.1), Value(34.0)}; call(G.pace3_2583, undefined, t167202, uint32_t(4)); })); Value u_74026 = element(t167203, 0.0); Value a2_74027 = element(t167203, 1.0); double dir_74028 = (less(({ const Value t167204 = T4_74024; ({ const Value t167205[] = {Value(1.0)}; invoke(t167204, NM(126), SITE(111462), t167205, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t167206[] = {K_74022, a2_74027, Value(function(w12069, "", 0, {q2_74023, Value(dir_74028), u_74026, K_74022, T4_74024, f3_74025}, 2))}; call(G.faded2_2584, undefined, t167206, uint32_t(3)); });
return undefined;
}
// each3 85937
Value w12112(const Call& c) { (void)c;     Value K_74287 = c[0]; Value z_74288 = c[1]; Value G16_74289 = c[2]; Value f3_74290 = c[3]; 
double m3_74291 = ({ Value t167919 = get(K_74287, NM(181), SITE(111860)); (num(t167919) / num(add(z_74288, get(K_74287, NM(285), SITE(111861))))); }); double a2_74292 = (std::floor((num(({ Value t167923 = get(K_74287, NM(77), SITE(111862)); add(t167923, Value(((({ Value t167922 = get(get(K_74287, NM(82), SITE(111863)), NM(7), SITE(111864)); (num(t167922) - num(({ const Value t167920 = K_74287; ({ const Value t167921[] = {get(K_74287, NM(77), SITE(111865)), z_74288}; invoke(t167920, NM(296), SITE(111866), t167921, uint32_t(2)); }); }))); }) - 60.0) / m3_74291))); })) / num(G16_74289))) - 1.0); double b_74293 = std::ceil((num(({ Value t167927 = get(K_74287, NM(77), SITE(111867)); add(t167927, Value(((({ Value t167926 = get(K_74287, NM(300), SITE(111868)); (num(t167926) - num(({ const Value t167924 = K_74287; ({ const Value t167925[] = {get(K_74287, NM(77), SITE(111869)), z_74288}; invoke(t167924, NM(296), SITE(111870), t167925, uint32_t(2)); }); }))); }) + 60.0) / m3_74291))); })) / num(G16_74289)));
{ double i_74294 = a2_74292;
for (; (i_74294 <= b_74293); (i_74294 = (i_74294 + 1.0))) {
(void)({ const Value t167929[] = {Value(i_74294), Value((i_74294 * num(G16_74289))), Value(m3_74291)}; call(f3_74290, undefined, t167929, uint32_t(3)); });
} }
return undefined;
}
// r 88109
Value f12312(double i_75055, Value sd_75043, Value s2_75045) { Globals& G = *now_; 
return ({ const Value t169284[] = {add(sd_75043, Value((num(s2_75045) * 7.0))), Value(61.0), Value(i_75055)}; call(G.hash_224, undefined, t169284, uint32_t(3)); });
}
// flow 88870
Value w12397(const Call& c) { (void)c;     Value t_75405 = c[0]; Value v_75406 = c[1]; Value len2_75407 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_75405) * num(v_75406)), num(len2_75407))), len2_75407)), num(len2_75407)));
}
// seen 91023
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value K_75622 = c[0]; 
return ({ const Value t170516 = ({ const Value t170515[] = {get(K_75622, NM(119), SITE(113427)), Value((num(get(K_75622, NM(117), SITE(113428))) - 30.0)), add(get(K_75622, NM(118), SITE(113429)), Value(30.0))}; call(G.locksNear_2646, undefined, t170515, uint32_t(3)); }); ({ const Value t170517[] = {Value(function(w12481, "", 1, {K_75622}, 2))}; invoke(t170516, NM(52), SITE(113430), t170517, uint32_t(1)); }); });
}
// add5 92102
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value name_76021 = c[0]; Value q2_76022 = c[1]; Value can5_76023 = c[2]; 
for (Walk t171633(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t171633.next();) { Value k_76024 = t171633.now();
if (equal(Value(kindOf(element(q2_76022, k_76024))), TX(100))) {
(void)({ const Value t171635 = ({ const Value t171634[] = {element(q2_76022, k_76024)}; call(G.P23_1876, undefined, t171634, uint32_t(1)); }); put(q2_76022, k_76024, t171635); t171635; });
}
}
(void)({ const Value t171637 = G.CARS_723; const Value t171638 = name_76021; Value t171636 = element(t171637, t171638); if (!truthy(t171636)) { t171636 = q2_76022; put(t171637, t171638, t171636); } t171636; });
(void)({ const Value t171640 = G.CAN_755; const Value t171641 = name_76021; Value t171639 = element(t171640, t171641); if (!truthy(t171639)) { t171639 = can5_76023; put(t171640, t171641, t171639); } t171639; });
return undefined;
}
// function 93966
Value w12703(const Call& c) { Globals& G = *now_; (void)c;   const Value g_76783 = c.fn->held_()[0]; const Value w_76784 = c.fn->held_()[1];  Value d_76785 = c[0]; 
return ({ const Value t173553[] = {g_76783, w_76784, Value(({ Value t173556 = ({ const Value t173554[] = {d_76785, Value(312.0), Value(350.0)}; call(G.ease_223, undefined, t173554, uint32_t(3)); }); Jmax(num(t173556), (1.0 - num(({ const Value t173555[] = {d_76785, Value(78.0), Value(116.0)}; call(G.ease_223, undefined, t173555, uint32_t(3)); })))); }))}; call(G.rgb7_2957, undefined, t173553, uint32_t(3)); });
}
// fadeAt 94794
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value u_77191 = c[0]; Value a2_77192 = c[1]; Value b_77193 = c[2]; Value r_77194 = c[3]; 
return Value(({ Value t174347 = ({ const Value t174345[] = {Value(((num(u_77191) - num(a2_77192)) / num(r_77194)))}; call(G.clamp4_220, undefined, t174345, uint32_t(1)); }); (num(t174347) * num(({ const Value t174346[] = {Value(((num(b_77193) - num(u_77191)) / num(r_77194)))}; call(G.clamp4_220, undefined, t174346, uint32_t(1)); }))); }));
}
// lookAt2 94809
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K_77209 = c[0]; Value X_77210 = c[1]; 
return ({ const Value t174354[] = {get(K_77209, NM(119), SITE(115526)), X_77210}; call(G.lookOf_307, undefined, t174354, uint32_t(2)); });
}
// shine2 95925
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value K_77412 = c[0]; Value X_77413 = c[1]; Value q2_77414 = c[2]; Value k_77415 = c[3]; 
return ({ const Value t174599[] = {K_77412, null, Value(function(w12816, "", 1, {X_77413, q2_77414, k_77415}, 2))}; call(G.alive_1679, undefined, t174599, uint32_t(3)); });
}
// mirror 98278
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value K_78449 = c[0]; Value q2_78450 = c[1]; Value T4_78451 = c[2]; 
Value P14_78452 = ({ const Value t177364[] = {K_78449, T4_78451}; call(G.at7_3108, undefined, t177364, uint32_t(2)); }); Value f3_78453 = ({ const Value t177365[] = {K_78449}; call(G.near6_2235, undefined, t177365, uint32_t(1)); }); Value o_78454 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two7_78455 = (less(({ const Value t177366 = T4_78451; ({ const Value t177367[] = {Value(1.0)}; invoke(t177366, NM(126), SITE(117067), t177367, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t177368 = P14_78452; ({ const Value t177369[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t177370[] = {o_78454}; call(f3_78453, undefined, t177370, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_78452, NM(235), SITE(117068))))))}; invoke(t177368, NM(246), SITE(117069), t177369, uint32_t(3)); }); });
{ double e_78456 = 0.0;
for (; (e_78456 < two7_78455); (e_78456 = (e_78456 + 1.0))) {
{
double a2_78457 = ((two7_78455 == 1.0) ? 0.0 : (truthy(e_78456) ? 0.42 : (-0.42)));
(void)({ const Value t177372 = P14_78452; ({ const Value t177373[] = {Value(a2_78457), Value(2.9), Value(0.42), ({ const Value t177374[] = {o_78454}; call(f3_78453, undefined, t177374, uint32_t(1)); })}; invoke(t177372, NM(231), SITE(117070), t177373, uint32_t(4)); }); });
(void)({ const Value t177375 = P14_78452; ({ const Value t177376[] = {Value(a2_78457), Value(2.9), Value(0.35), ({ const Value t177377 = K_78449; ({ const Value t177378[] = {({ const Value t177379 = K_78449; ({ const Value t177380[] = {get(get(K_78449, NM(171), SITE(117071)), NM(274), SITE(117072)), ({ const Value t177381 = get(K_78449, NM(171), SITE(117073)); ({ const Value t177382[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t177381, NM(267), SITE(117074), t177382, uint32_t(1)); }); }), Value(0.4)}; invoke(t177379, NM(234), SITE(117075), t177380, uint32_t(3)); }); })}; invoke(t177377, NM(233), SITE(117076), t177378, uint32_t(1)); }); }), Value(false)}; invoke(t177375, NM(231), SITE(117077), t177376, uint32_t(5)); }); });
(void)({ const Value t177383 = P14_78452; ({ const Value t177384[] = {listed({listed({Value((a2_78457 - 0.33)), Value(2.8)}), listed({Value((a2_78457 + 0.33)), Value(2.86)}), listed({Value((a2_78457 + 0.2)), Value(2.62)}), listed({Value((a2_78457 - 0.2)), Value(2.6)})}), ({ const Value t177385 = K_78449; ({ const Value t177386[] = {({ const Value t177387 = K_78449; ({ const Value t177388[] = {get(get(K_78449, NM(171), SITE(117078)), NM(78), SITE(117079)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t177387, NM(234), SITE(117080), t177388, uint32_t(3)); }); })}; invoke(t177385, NM(233), SITE(117081), t177386, uint32_t(1)); }); }), Value(false)}; invoke(t177383, NM(245), SITE(117082), t177384, uint32_t(3)); }); });
}
} }
(void)({ const Value t177389 = P14_78452; ({ const Value t177390[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t177391[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_78453, undefined, t177391, uint32_t(1)); })}; invoke(t177389, NM(82), SITE(117083), t177390, uint32_t(5)); }); });
return undefined;
}
// deliveryman 98664
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K_78754 = c[0]; Value q2_78755 = c[1]; Value T4_78756 = c[2]; 
(void)({ const Value t178261[] = {K_78754, get(q2_78755, NM(77), SITE(117601)), get(q2_78755, NM(108), SITE(117602)), get(q2_78755, NM(110), SITE(117603)), Value(36.0), Value(1.3), Value(object()), Value(function(w13006, "", 3, {K_78754, q2_78755, T4_78756}, 2))}; call(G.goes_3073, undefined, t178261, uint32_t(8)); });
return undefined;
}
// streetsign 98705
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K_78775 = c[0]; Value q2_78776 = c[1]; Value T4_78777 = c[2]; 
Value P14_78778 = ({ const Value t178390[] = {K_78775, T4_78777}; call(G.at7_3108, undefined, t178390, uint32_t(2)); }); Value f3_78779 = ({ const Value t178391[] = {K_78775}; call(G.near6_2235, undefined, t178391, uint32_t(1)); });
(void)({ const Value t178392[] = {K_78775, P14_78778, Value(0.0), Value(3.1)}; call(G.mast3_3117, undefined, t178392, uint32_t(4)); });
(void)({ const Value t178393[] = {K_78775, P14_78778, Value(0.0), Value(2.8), ({ const Value t178394[] = {K_78775, get(q2_78776, NM(77), SITE(117671))}; call(G.limitOf_3120, undefined, t178394, uint32_t(2)); })}; call(G.ring2_3116, undefined, t178393, uint32_t(5)); });
Value u_78780 = ({ const Value t178395 = T4_78777; ({ const Value t178396[] = {Value(1.0)}; invoke(t178395, NM(126), SITE(117672), t178396, uint32_t(1)); }); });
if (less(u_78780, Value(0.5), 0)) {
{
(void)({ const Value t178397 = P14_78778; ({ const Value t178398[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t178399[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78779, undefined, t178399, uint32_t(1)); })}; invoke(t178397, NM(231), SITE(117673), t178398, uint32_t(4)); }); });
(void)({ const Value t178400 = P14_78778; ({ const Value t178401[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t178402[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_78779, undefined, t178402, uint32_t(1)); }), Value(false)}; invoke(t178400, NM(231), SITE(117674), t178401, uint32_t(5)); }); });
(void)({ const Value t178403 = P14_78778; ({ const Value t178404[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t178405[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78779, undefined, t178405, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_78778, NM(235), SITE(117675))))))}; invoke(t178403, NM(246), SITE(117676), t178404, uint32_t(3)); }); });
}
} else {
if (less(u_78780, Value(0.75), 0)) {
{
(void)({ const Value t178406 = P14_78778; ({ const Value t178407[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t178408[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78779, undefined, t178408, uint32_t(1)); })}; invoke(t178406, NM(82), SITE(117677), t178407, uint32_t(5)); }); });
(void)({ const Value t178409 = P14_78778; ({ const Value t178410[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t178411[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_78779, undefined, t178411, uint32_t(1)); }), Value(false)}; invoke(t178409, NM(245), SITE(117678), t178410, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 101292
Value w13211(const Call& c) { (void)c;   const Value k_79710 = c.fn->held_()[0];  Value v_79711 = c[0]; 
return Value((num(v_79711) * num(k_79710)));
}
// function 101603
Value w13252(const Call& c) { (void)c;   const Value f3_79947 = c.fn->held_()[0]; const Value b_79948 = c.fn->held_()[1];  Value i_79978 = c[0]; 
return Value((num(({ Value t180828 = element(f3_79947, i_79978); add(t180828, element(b_79948, i_79978)); })) / 2.0));
}
// bars 103533
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K_80732 = c[0]; Value a2_80733 = c[1]; Value b_80734 = c[2]; Value t182139 = c[3]; if (t182139.undef()) t182139 = Value(0.1); Value d_80735 = t182139; 
{ double X_80736 = (std::ceil((num(a2_80733) / 2.5)) * 2.5);
for (; less(Value(X_80736), b_80734, 0); (void)(X_80736 = (X_80736 + 2.5))) {
{
(void)({ const Value t182141 = K_80732; ({ const Value t182142[] = {Value((X_80736 + 0.04)), Value((X_80736 + 2.46)), Value(1.06), Value(1.11), d_80735, get(G.C2_3305, NM(1698), SITE(119851))}; invoke(t182141, NM(341), SITE(119852), t182142, uint32_t(6)); }); });
(void)({ const Value t182143 = K_80732; ({ const Value t182144[] = {Value((X_80736 + 0.04)), Value((X_80736 + 2.46)), Value(0.2), Value(0.24), d_80735, get(G.C2_3305, NM(1698), SITE(119853))}; invoke(t182143, NM(341), SITE(119854), t182144, uint32_t(6)); }); });
{ double i_80737 = 0.0;
for (; (i_80737 <= 8.0); (i_80737 = (i_80737 + 1.0))) {
(void)({ const Value t182146 = K_80732; ({ const Value t182147[] = {Value(({ double t182148 = (X_80736 + 0.04); (t182148 + (i_80737 * 0.3)); })), Value(({ double t182149 = (X_80736 + 0.07); (t182149 + (i_80737 * 0.3)); })), Value(0.2), Value(1.1), d_80735, ({ const Value t182150[] = {get(G.C2_3305, NM(1698), SITE(119855)), Value(0.92)}; call(G.dim6_3304, undefined, t182150, uint32_t(2)); })}; invoke(t182146, NM(341), SITE(119856), t182147, uint32_t(6)); }); });
} }
(void)({ const Value t182151 = K_80732; ({ const Value t182152[] = {Value((X_80736 + 0.3)), Value((X_80736 + 0.34)), Value(0.0), Value(0.2), d_80735, get(G.C2_3305, NM(1698), SITE(119857))}; invoke(t182151, NM(341), SITE(119858), t182152, uint32_t(6)); }); });
(void)({ const Value t182153 = K_80732; ({ const Value t182154[] = {Value((X_80736 + 2.16)), Value((X_80736 + 2.2)), Value(0.0), Value(0.2), d_80735, get(G.C2_3305, NM(1698), SITE(119859))}; invoke(t182153, NM(341), SITE(119860), t182154, uint32_t(6)); }); });
(void)({ const Value t182155 = K_80732; ({ const Value t182156[] = {Value((X_80736 + 0.08)), Value((X_80736 + 2.42)), Value(0.3), Value(1.0), Value((num(d_80735) - 0.02)), ({ const Value t182157[] = {({ Value t182159 = G.TENTS_3306; element(t182159, double(i32((num(({ const Value t182158[] = {Value(83.0), Value(std::floor((X_80736 / 7.5))), add(get(K_80732, NM(77), SITE(119861)), Value(2.0))}; call(G.hash_224, undefined, t182158, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim6_3304, undefined, t182157, uint32_t(2)); })}; invoke(t182155, NM(341), SITE(119862), t182156, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 104077
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81025 = c[0]; Value X_81026 = c[1]; Value near13_81027 = c[2]; Value s2_81028 = c[3]; 
Value n3_81029 = get(K_81025, NM(115), SITE(120259));
(void)({ const Value t182953 = K_81025; ({ const Value t182954[] = {add(X_81026, Value(12.0)), Value(1.0)}; invoke(t182953, NM(53), SITE(120260), t182954, uint32_t(2)); }); });
(void)({ const double t182955 = (0.15 + (0.85 * num(near13_81027))); set(K_81025, NM(524), Value(t182955), SITE(120261)); t182955; });
(void)({ const Value t182956 = K_81025; ({ const Value t182957[] = {X_81026, add(X_81026, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t182956, NM(1688), SITE(120262), t182957, uint32_t(4)); }); });
if (less(near13_81027, Value(0.5), 1)) {
(void)({ const Value t182958 = K_81025; ({ const Value t182959[] = {X_81026, add(X_81026, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t182958, NM(1688), SITE(120263), t182959, uint32_t(5)); }); });
}
(void)({ const double t182960 = 1.0; set(K_81025, NM(524), Value(t182960), SITE(120264)); t182960; });
Value x_81030 = add(X_81026, Value(1.0));
double m3_81031 = Jmod((Jmod(num(n3_81029), 5.0) + 5.0), 5.0);
if (less(near13_81027, Value(0.25), 1)) {
while (({ Value t182961 = x_81030; less(t182961, add(X_81026, Value(23.0)), 0); })) {
{
Value q2_81032 = ({ const Value t182962 = K_81025; invoke(t182962, NM(126), SITE(120265), nullptr, uint32_t(0)); });
if (less(q2_81032, Value(0.22), 0)) {
{
(void)({ const Value t182963 = K_81025; ({ const Value t182964[] = {x_81030, Value(4.4), ({ const Value t182965 = K_81025; ({ const Value t182966[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t182965, NM(919), SITE(120266), t182966, uint32_t(1)); }); })}; invoke(t182963, NM(1689), SITE(120267), t182964, uint32_t(3)); }); });
(void)(x_81030 = add(x_81030, Value(7.0)));
}
} else {
if (less(q2_81032, Value(0.5), 0)) {
{
(void)({ const Value t182967 = K_81025; ({ const Value t182968[] = {x_81030, add(Value(4.0), ({ const Value t182969 = K_81025; invoke(t182969, NM(126), SITE(120268), nullptr, uint32_t(0)); })), ({ const Value t182970 = K_81025; ({ const Value t182971[] = {G.CARS2_3308}; invoke(t182970, NM(919), SITE(120269), t182971, uint32_t(1)); }); }), Value(less(({ const Value t182972 = K_81025; invoke(t182972, NM(126), SITE(120270), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t182967, NM(930), SITE(120271), t182968, uint32_t(4)); }); });
(void)(x_81030 = add(x_81030, Value(5.2)));
}
} else {
if (less(q2_81032, Value(0.66), 0)) {
{
(void)({ const Value t182973 = K_81025; ({ const Value t182974[] = {x_81030, Value(4.0)}; invoke(t182973, NM(53), SITE(120272), t182974, uint32_t(2)); }); });
{ double i_81033 = 0.0;
for (; (i_81033 < 3.0); (i_81033 = (i_81033 + 1.0))) {
{
(void)({ const Value t182976 = K_81025; ({ const Value t182977[] = {({ Value t182978 = x_81030; add(t182978, Value((i_81033 * 1.05))); }), ({ Value t182979 = add(x_81030, Value(1.0)); add(t182979, Value((i_81033 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t182980 = K_81025; ({ const Value t182981[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t182980, NM(919), SITE(120273), t182981, uint32_t(1)); }); })}; invoke(t182976, NM(82), SITE(120274), t182977, uint32_t(7)); }); });
(void)({ const Value t182982 = K_81025; ({ const Value t182983[] = {({ Value t182984 = add(x_81030, Value(0.1)); add(t182984, Value((i_81033 * 1.05))); }), ({ Value t182985 = add(x_81030, Value(0.9)); add(t182985, Value((i_81033 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t182982, NM(341), SITE(120275), t182983, uint32_t(7)); }); });
}
} }
(void)({ const Value t182986 = get(K_81025, NM(258), SITE(120276)); ({ const Value t182987[] = {made(SHAPE(1942), {add(x_81030, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t182986, NM(2), SITE(120277), t182987, uint32_t(1)); }); });
(void)(x_81030 = add(x_81030, Value(4.0)));
}
} else {
{
(void)(x_81030 = add(x_81030, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_81028, Value(0.0), 1) && ((m3_81031 == 1.0) || (m3_81031 == 2.0)))) {
{
(void)({ const Value t182988 = K_81025; ({ const Value t182989[] = {add(X_81026, Value(12.0)), Value(9.0)}; invoke(t182988, NM(53), SITE(120278), t182989, uint32_t(2)); }); });
Value c2_81034 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t182990 = K_81025; ({ const Value t182991[] = {Value((num(X_81026) - 4.0)), add(X_81026, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_81034}; invoke(t182990, NM(82), SITE(120279), t182991, uint32_t(7)); }); });
(void)({ const Value t182992 = K_81025; ({ const Value t182993[] = {Value((num(X_81026) - 4.2)), add(X_81026, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t182994[] = {get(G.C2_3305, NM(1698), SITE(120280)), Value(0.8)}; call(G.dim6_3304, undefined, t182994, uint32_t(2)); })}; invoke(t182992, NM(418), SITE(120281), t182993, uint32_t(7)); }); });
{ double i_81035 = 0.0;
for (; (i_81035 < 3.0); (i_81035 = (i_81035 + 1.0))) {
{
(void)({ const Value t182996 = K_81025; ({ const Value t182997[] = {({ Value t182998 = add(X_81026, Value(1.0)); add(t182998, Value((i_81035 * 9.5))); }), ({ Value t182999 = add(X_81026, Value(6.0)); add(t182999, Value((i_81035 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_81035 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t182996, NM(341), SITE(120282), t182997, uint32_t(6)); }); });
(void)({ const Value t183000 = K_81025; ({ const Value t183001[] = {({ Value t183002 = add(X_81026, Value(7.3)); add(t183002, Value((i_81035 * 9.5))); }), ({ Value t183003 = add(X_81026, Value(9.0)); add(t183003, Value((i_81035 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3305, NM(266), SITE(120283))}; invoke(t183000, NM(341), SITE(120284), t183001, uint32_t(6)); }); });
}
} }
(void)({ Value t183004 = add(X_81026, Value(11.6)); f3821(K_81025, t183004, 5.0, 8.94, (m3_81031 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_81028, Value(0.0), 0) && (m3_81031 == 3.0))) {
{
(void)({ const Value t183005 = K_81025; ({ const Value t183006[] = {add(X_81026, Value(12.0)), Value(10.0)}; invoke(t183005, NM(53), SITE(120285), t183006, uint32_t(2)); }); });
(void)f3820(K_81025, add(X_81026, Value(1.0)), 12.0);
}
} else {
{ double i_81036 = 0.0;
for (; (i_81036 < 2.0); (i_81036 = (i_81036 + 1.0))) {
{
double a2_81037 = ({ double t183008 = (num(X_81026) - 3.0); (t183008 + (i_81036 * 16.5)); }); double h4_81038 = (2.0 + double(i32((num(({ const Value t183009 = K_81025; invoke(t183009, NM(126), SITE(120286), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t183010 = K_81025; ({ const Value t183011[] = {Value((a2_81037 + 6.0)), Value(9.0)}; invoke(t183010, NM(53), SITE(120287), t183011, uint32_t(2)); }); });
{ double j_81039 = 0.0;
for (; (j_81039 < h4_81038); (j_81039 = (j_81039 + 1.0))) {
if (less(({ const Value t183013 = K_81025; invoke(t183013, NM(126), SITE(120288), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t183014 = K_81025; ({ const Value t183015[] = {Value(a2_81037), Value(9.5), Value((j_81039 * 2.6)), ({ const Value t183016 = K_81025; ({ const Value t183017[] = {G.BOXES2_3307}; invoke(t183016, NM(919), SITE(120289), t183017, uint32_t(1)); }); }), Value(6.0)}; invoke(t183014, NM(1699), SITE(120290), t183015, uint32_t(5)); }); });
(void)({ const Value t183018 = K_81025; ({ const Value t183019[] = {Value((a2_81037 + 6.15)), Value(9.5), Value((j_81039 * 2.6)), ({ const Value t183020 = K_81025; ({ const Value t183021[] = {G.BOXES2_3307}; invoke(t183020, NM(919), SITE(120291), t183021, uint32_t(1)); }); }), Value(6.0)}; invoke(t183018, NM(1699), SITE(120292), t183019, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183022 = K_81025; ({ const Value t183023[] = {Value(a2_81037), Value(9.5), Value((j_81039 * 2.6)), ({ const Value t183024 = K_81025; ({ const Value t183025[] = {G.BOXES2_3307}; invoke(t183024, NM(919), SITE(120293), t183025, uint32_t(1)); }); })}; invoke(t183022, NM(1699), SITE(120294), t183023, uint32_t(4)); }); });
}
} }
if ((h4_81038 < 5.0)) {
{ double j_81040 = 0.0;
for (; (j_81040 < (h4_81038 + 1.0)); (j_81040 = (j_81040 + 1.0))) {
(void)({ const Value t183027 = K_81025; ({ const Value t183028[] = {Value((a2_81037 + 1.0)), Value((a2_81037 + 13.2)), Value((j_81040 * 2.6)), Value(((j_81040 * 2.6) + 2.59)), Value(12.4), ({ const Value t183029[] = {({ const Value t183030 = K_81025; ({ const Value t183031[] = {G.BOXES2_3307}; invoke(t183030, NM(919), SITE(120295), t183031, uint32_t(1)); }); }), Value(0.8)}; call(G.dim6_3304, undefined, t183029, uint32_t(2)); })}; invoke(t183027, NM(341), SITE(120296), t183028, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_81029), 2.0) == 0.0)) {
{
(void)({ const Value t183032 = K_81025; ({ const Value t183033[] = {Value((num(X_81026) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1949), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t183032, NM(894), SITE(120297), t183033, uint32_t(4)); }); });
}
}
return undefined;
}
// function 105757
Value w13515(const Call& c) { (void)c;   Box* l_81514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_81517 = c[0]; Value e_81518 = c[1]; 
if (equal(what_81517, TX(2114))) {
(void)({ const Value t184240 = get(l_81514->v, NM(1044), SITE(121045)); ({ const Value t184241[] = {e_81518}; invoke(t184240, NM(2), SITE(121046), t184241, uint32_t(1)); }); });
} else {
if (equal(what_81517, TX(1793))) {
(void)({ Value t184243 = l_81514->v; ({ const Value t184242 = get(e_81518, NM(108), SITE(121047)); set(t184243, NM(1611), t184242, SITE(121048)); t184242; }); });
}
}
return undefined;
}
// function 106074
Value w13589(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_81826 = c.fn->held_()[0]; const Value F6_81831 = c.fn->held_()[1]; const Value s2_81855 = c.fn->held_()[2]; const Value side7_81852 = c.fn->held_()[3];  Value v_81856 = c[0]; 
return ({ const Value t184923 = self; ({ const Value t184924[] = {h4_81826, ({ const Value t184925[] = {s2_81855}; call(F6_81831, undefined, t184925, uint32_t(1)); }), Value((num(side7_81852) * num(({ const Value t184926 = v_81856; truthy(t184926) ? t184926 : Value(0.01); }))))}; invoke(t184923, NM(249), SITE(121451), t184924, uint32_t(3)); }); });
}
// bar3 106227
Value f13621(double d0_82073, double d1_82074, double x02_82075, Value x12_82076, Value col_82077, double y_82078, Value F6_81986, Value g_82050, Value L3_81985, Value pt_81987) { 
Value p_82079 = ({ const Value t185140[] = {add(g_82050, Value(d0_82073))}; call(F6_81986, undefined, t185140, uint32_t(1)); }); Value r_82080 = ({ const Value t185141[] = {add(g_82050, Value(d1_82074))}; call(F6_81986, undefined, t185141, uint32_t(1)); });
(void)({ const Value t185142 = L3_81985; ({ const Value t185143[] = {({ const Value t185144[] = {p_82079, Value(x02_82075), Value(y_82078)}; call(pt_81987, undefined, t185144, uint32_t(3)); }), ({ const Value t185145[] = {p_82079, x12_82076, Value(y_82078)}; call(pt_81987, undefined, t185145, uint32_t(3)); }), ({ const Value t185146[] = {r_82080, x12_82076, Value(y_82078)}; call(pt_81987, undefined, t185146, uint32_t(3)); }), ({ const Value t185147[] = {r_82080, Value(x02_82075), Value(y_82078)}; call(pt_81987, undefined, t185147, uint32_t(3)); }), col_82077, Value(18.0)}; invoke(t185142, NM(1625), SITE(121536), t185143, uint32_t(6)); }); });
return undefined;
}
// function 106408
Value w13664(const Call& c) { (void)c;   const Value h4_82304 = c.fn->held_()[0];  Value s2_82322 = c[0]; 
return Value((less(s2_82322, add(get(h4_82304, NM(95), SITE(121758)), Value(12.0)), 1) && less(s2_82322, Value((num(get(h4_82304, NM(96), SITE(121759))) - 12.0)), 0)));
}
// function 108039
Value w13829(const Call& c) { (void)c;     Value s2_83068 = c[0]; 
return Value((less(get(s2_83068, NM(4), SITE(122699)), Value(1.6), 1) && less(get(s2_83068, NM(182), SITE(122700)), Value(1.4), 1)));
}
// function 110167
Value w13924(const Call& c) { (void)c;   const double mid5_83342 = num(c.fn->held_()[0]);  Value K_83345 = c[0]; 
return f3439(K_83345, mid5_83342, 1700.0);
}
// function 110436
Value w13940(const Call& c) { (void)c;     Value q2_83394 = c[0]; 
return q2_83394;
}
// under 110499
Value w13948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83415 = c[0]; Value z_83416 = c[1]; Value side7_83417 = c[2]; Value h4_83418 = c[3]; 
Value b_83419 = ({ const bool t187437 = less(z_83416, Value(60.0), 0); !t187437 ? Value(t187437) : ({ const Value t187436[] = {get(self, NM(4), SITE(123359)), X_83415}; call(G.at8_3282, undefined, t187436, uint32_t(2)); }); });
if (!truthy(b_83419)) {
return h4_83418;
}
Value H6_83420 = ({ const Value t187438 = get(self, NM(4), SITE(123360)); ({ const Value t187439[] = {X_83415}; invoke(t187438, NM(40), SITE(123361), t187439, uint32_t(1)); }); });
if (less(z_83416, Value(53.0), 0)) {
(void)(h4_83418 = Value(({ Value t187451 = ({ const Value t187440[] = {Value((num(H6_83420) - 0.06)), ({ Value t187447 = (less(side7_83417, Value(0.0), 0) ? ({ const Value t187441 = self; ({ const Value t187442[] = {X_83415, Value(53.0)}; invoke(t187441, NM(3174), SITE(123362), t187442, uint32_t(2)); }); }) : ({ const Value t187443 = self; ({ const Value t187444[] = {X_83415, Value(53.0)}; invoke(t187443, NM(3175), SITE(123363), t187444, uint32_t(2)); }); })); add(t187447, ({ const Value t187445 = get(self, NM(78), SITE(123364)); ({ const Value t187446[] = {X_83415, Value(53.0), side7_83417}; invoke(t187445, NM(306), SITE(123365), t187446, uint32_t(3)); }); })); }), ({ const Value t187448[] = {Value(((num(z_83416) - 45.0) / 8.0))}; call(G.clamp4_220, undefined, t187448, uint32_t(1)); })}; call(G.mix3_221, undefined, t187440, uint32_t(3)); }); (num(t187451) - num(({ const Value t187449 = get(self, NM(78), SITE(123366)); ({ const Value t187450[] = {X_83415, z_83416, side7_83417}; invoke(t187449, NM(306), SITE(123367), t187450, uint32_t(3)); }); }))); })));
}
return Value(({ Value t187453 = h4_83418; Jmin(num(t187453), (num(H6_83420) - ({ Value t187452 = get(self, NM(4), SITE(123368)); f3767(t187452, get(self, NM(78), SITE(123369)), X_83415, z_83416, side7_83417); }))); }));
}
// size2 111499
double f14152(Value q2_84508, Value f3_84495) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_84508) * num(f3_84495))));
}
// at14 111774
Value w14175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_84628 = num(c.fn->held_()[0]); const Value i_84625 = c.fn->held_()[1]; const Value c2_84627 = c.fn->held_()[2]; const Value out10_84626 = c.fn->held_()[3]; const bool wet7_84630 = truthy(c.fn->held_()[4]);  Value e_84635 = c[0]; 
double u_84636 = (num(e_84635) / n3_84628); double X_84637 = ({ Value t189993 = get(i_84625, NM(83), SITE(125944)); (num(t189993) - ({ Value t189992 = get(i_84625, NM(84), SITE(125945)); (num(t189992) * num(({ const Value t189991[] = {get(c2_84627, NM(222), SITE(125946)), get(c2_84627, NM(223), SITE(125947)), Value(u_84636)}; call(G.mix3_221, undefined, t189991, uint32_t(3)); }))); })); }); Value p_84638 = ({ const Value t189994 = self; ({ const Value t189995[] = {Value(X_84637), out10_84626}; invoke(t189994, NM(173), SITE(125948), t189995, uint32_t(2)); }); }); Value edge5_84639 = (less(get(i_84625, NM(84), SITE(125951)), Value(0.0), 0) ? get(p_84638, NM(1664), SITE(125949)) : get(p_84638, NM(1665), SITE(125950))); double lat2_84640 = ({ Value t189997 = get(i_84625, NM(84), SITE(125952)); (num(t189997) * ({ double t189996 = std::fabs(num(get(i_84625, NM(394), SITE(125953)))); Jmax(t189996, num(add(edge5_84639, Value(12.0)))); })); }); Value o_84641 = ({ const Value t189998[] = {p_84638, Value(lat2_84640)}; call(G.bow2_3190, undefined, t189998, uint32_t(2)); }); Value h4_84642 = (wet7_84630 ? Value(1000000000.0) : ({ const Value t189999 = self; ({ const Value t190000[] = {p_84638, get(i_84625, NM(84), SITE(125954)), Value(std::fabs(lat2_84640)), Value(X_84637)}; invoke(t189999, NM(1166), SITE(125955), t190000, uint32_t(4)); }); }));
return made(SHAPE(2034), {({ Value t190001 = get(p_84638, NM(7), SITE(125956)); add(t190001, Value((num(get(p_84638, NM(128), SITE(125957))) * num(o_84641)))); }), ({ Value t190002 = get(p_84638, NM(108), SITE(125958)); add(t190002, Value((num(get(p_84638, NM(115), SITE(125959))) * num(o_84641)))); }), Value(u_84636), Value(Jmax((-40.0), Jmin(0.0, ({ double t190004 = ({ double t190003 = (num(h4_84642) - 0.6); (t190003 - num(get(i_84625, NM(188), SITE(125960)))); }); (t190004 - num(get(c2_84627, NM(224), SITE(125961)))); }))))});
}
// drv 113947
Value w14323(const Call& c) { (void)c;     Value P14_85479 = c[0]; Value q2_85480 = c[1]; 
return Value((equal(({ const Value t191718 = ({ const Value t191717 = get(get(P14_85479, NM(112), SITE(127495)), NM(84), SITE(127496)); truthy(t191717) ? t191717 : get(q2_85480, NM(84), SITE(127497)); }); truthy(t191718) ? t191718 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// back 114361
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85544 = c[0]; 
(void)({ const Value t191955 = P14_85544; ({ const Value t191956[] = {TX(8846), Value(0.5), TX(2505), Value(0.7)}; invoke(t191955, NM(183), SITE(127565), t191956, uint32_t(4)); }); });
(void)({ const Value t191957[] = {P14_85544, TX(8847)}; call(G.line5_3648, undefined, t191957, uint32_t(2)); });
(void)({ const Value t191958 = P14_85544; ({ const Value t191959[] = {({ const Value t191960[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3627, undefined, t191960, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191958, NM(181), SITE(127566), t191959, uint32_t(3)); }); });
(void)({ const Value t191961 = P14_85544; ({ const Value t191962[] = {({ const Value t191963[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3625, undefined, t191963, uint32_t(4)); }), TX(2510), Value(0.6)}; invoke(t191961, NM(181), SITE(127567), t191962, uint32_t(3)); }); });
(void)({ const Value t191964[] = {P14_85544, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8848), Value(false), Value(2.4)}; call(G.lam_6667, undefined, t191964, uint32_t(5)); });
(void)({ const Value t191965 = P14_85544; ({ const Value t191966[] = {TX(1421), ({ const Value t191967[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3625, undefined, t191967, uint32_t(5)); })}; invoke(t191965, NM(257), SITE(127568), t191966, uint32_t(2)); }); });
(void)({ const Value t191968 = P14_85544; ({ const Value t191969[] = {({ const Value t191970[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3625, undefined, t191970, uint32_t(5)); }), TX(8813)}; invoke(t191968, NM(96), SITE(127569), t191969, uint32_t(2)); }); });
return undefined;
}
// first 115508
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85748 = c[0]; Value back5_85749 = c[1]; 
Value t_85750 = TX(8938);
if (truthy(back5_85749)) {
(void)({ const Value t193204[] = {P14_85748, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510), Value(true)}; call(G.ears2_3641, undefined, t193204, uint32_t(7)); });
}
(void)({ const Value t193205 = P14_85748; ({ const Value t193206[] = {TX(8939), Value(2.6), TX(2510), Value(1.0)}; invoke(t193205, NM(1804), SITE(127912), t193206, uint32_t(4)); }); });
Value men_85751 = (truthy(back5_85749) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_85752 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t193207 = men_85751; ({ const Value t193208[] = {Value(function(w14432, "", 2, {P14_85748, back5_85749, hats_85752}, 2))}; invoke(t193207, NM(21), SITE(127913), t193208, uint32_t(1)); }); });
if (truthy(back5_85749)) {
for (Walk t193209(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t193209.next();) { Value x_85758 = t193209.now();
{
(void)({ const Value t193210 = P14_85748; ({ const Value t193211[] = {({ const Value t193212[] = {Value((num(x_85758) - 22.0)), Value(136.0), add(x_85758, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3625, undefined, t193212, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t193210, NM(181), SITE(127914), t193211, uint32_t(2)); }); });
(void)({ const Value t193213 = P14_85748; ({ const Value t193214[] = {({ const Value t193215[] = {Value((num(x_85758) - 22.0)), Value(136.0), add(x_85758, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3625, undefined, t193215, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t193213, NM(236), SITE(127915), t193214, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193216 = P14_85748; ({ const Value t193217[] = {t_85750, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t193216, NM(181), SITE(127916), t193217, uint32_t(2)); }); });
(void)({ const Value t193218 = P14_85748; ({ const Value t193219[] = {t_85750, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193218, NM(236), SITE(127917), t193219, uint32_t(4)); }); });
(void)({ const Value t193220 = P14_85748; ({ const Value t193221[] = {t_85750, Value(0.5), TX(1424), Value(0.5)}; invoke(t193220, NM(183), SITE(127918), t193221, uint32_t(4)); }); });
return undefined;
}
// face 115649
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85780 = c[0]; 
(void)({ const Value t193416 = P14_85780; ({ const Value t193417[] = {({ const Value t193418[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3625, undefined, t193418, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193416, NM(181), SITE(127977), t193417, uint32_t(3)); }); });
(void)({ const Value t193419 = P14_85780; ({ const Value t193420[] = {({ const Value t193421[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3625, undefined, t193421, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193419, NM(181), SITE(127978), t193420, uint32_t(3)); }); });
return undefined;
}
// nose 115776
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85800 = c[0]; 
Value v_85801 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4583(P14_85800, v_85801, TX(12), made(SHAPE(2055), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t193589[] = {P14_85800, ({ Arr* t193590 = array(1); spread(t193590, v_85801); const Value t193590r = call(G.pan2_3627, undefined, t193590->a, uint32_t(t193590->n)); keep(t193590); t193590r; }), Value(function(w14456, "", 0, {P14_85800}, 2))}; call(G.inside9_3632, undefined, t193589, uint32_t(3)); });
(void)({ const Value t193591 = P14_85800; ({ const Value t193592[] = {({ const Value t193593[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3625, undefined, t193593, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t193591, NM(181), SITE(128024), t193592, uint32_t(3)); }); });
(void)({ Value t193595 = ({ const Value t193594[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3625, undefined, t193594, uint32_t(5)); }); f4563(P14_85800, t193595, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t193596 = P14_85800; ({ const Value t193597[] = {TX(1857), ({ const Value t193598[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3625, undefined, t193598, uint32_t(5)); })}; invoke(t193596, NM(257), SITE(128025), t193597, uint32_t(2)); }); });
(void)({ const Value t193599 = P14_85800; ({ const Value t193600[] = {TX(8951), Value(0.6), TX(2505), Value(0.4)}; invoke(t193599, NM(183), SITE(128026), t193600, uint32_t(4)); }); });
(void)({ const Value t193601[] = {P14_85800, ({ const Value t193602[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3627, undefined, t193602, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3650, undefined, t193601, uint32_t(4)); });
(void)({ const Value t193603[] = {P14_85800, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3642, undefined, t193603, uint32_t(4)); });
return undefined;
}
// vannose 117152
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86049 = c[0]; 
(void)({ const Value t194865 = P14_86049; ({ const Value t194866[] = {({ const Value t194867[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3625, undefined, t194867, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194865, NM(181), SITE(128403), t194866, uint32_t(3)); }); });
(void)({ const Value t194868[] = {P14_86049, ({ const Value t194869[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t194869, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3668, undefined, t194868, uint32_t(5)); });
(void)({ const Value t194870 = P14_86049; ({ const Value t194871[] = {TX(9023), Value(2.6), TX(1424), Value(1.0)}; invoke(t194870, NM(1804), SITE(128404), t194871, uint32_t(4)); }); });
Value d_86050 = ({ const Value t194872[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t194872, uint32_t(7)); });
(void)({ const Value t194873 = P14_86049; ({ const Value t194874[] = {d_86050, Value(0.7), TX(2505), Value(0.7)}; invoke(t194873, NM(183), SITE(128405), t194874, uint32_t(4)); }); });
(void)({ const Value t194875 = P14_86049; ({ const Value t194876[] = {d_86050, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194875, NM(236), SITE(128406), t194876, uint32_t(4)); }); });
(void)({ const Value t194877 = P14_86049; ({ const Value t194878[] = {({ const Value t194879[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3625, undefined, t194879, uint32_t(5)); }), TX(2510)}; invoke(t194877, NM(96), SITE(128407), t194878, uint32_t(2)); }); });
(void)({ const Value t194880 = P14_86049; ({ const Value t194881[] = {({ const Value t194882[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3625, undefined, t194882, uint32_t(5)); }), TX(1596)}; invoke(t194880, NM(96), SITE(128408), t194881, uint32_t(2)); }); });
(void)({ const Value t194883 = P14_86049; ({ const Value t194884[] = {({ const Value t194885[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3625, undefined, t194885, uint32_t(5)); }), TX(1596)}; invoke(t194883, NM(96), SITE(128409), t194884, uint32_t(2)); }); });
(void)({ const Value t194886[] = {P14_86049}; call(G.drawbar_3721, undefined, t194886, uint32_t(1)); });
return undefined;
}
// back 118842
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86376 = c[0]; 
for (Walk t196907(listed({Value(0.0), Value(46.0), Value(92.0)})); t196907.next();) { Value x_86377 = t196907.now();
{
Value d_86378 = ({ const Value t196908[] = {listed({Value((num(x_86377) - (truthy(x_86377) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86377, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86377) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196909 = (num(x_86377) * 1.24); (t196909 - (truthy(x_86377) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3624, undefined, t196908, uint32_t(4)); });
(void)({ const Value t196910 = P14_86376; ({ const Value t196911[] = {d_86378, TX(1416)}; invoke(t196910, NM(96), SITE(129061), t196911, uint32_t(2)); }); });
(void)({ const Value t196912 = P14_86376; ({ const Value t196913[] = {glue({TX(1643), add(x_86377, Value(5.5)), TX(8986), ({ const Value t196914[] = {Value(((num(x_86377) * 1.24) + 5.5))}; call(G.N4_3622, undefined, t196914, uint32_t(1)); }), TX(9150)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196912, NM(1804), SITE(129062), t196913, uint32_t(4)); }); });
}
}
(void)({ const Value t196915 = P14_86376; ({ const Value t196916[] = {({ const Value t196917[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196917, uint32_t(5)); }), TX(1355)}; invoke(t196915, NM(181), SITE(129063), t196916, uint32_t(2)); }); });
(void)({ const Value t196918 = P14_86376; ({ const Value t196919[] = {({ const Value t196920[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196920, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196918, NM(183), SITE(129064), t196919, uint32_t(4)); }); });
(void)({ const Value t196921 = P14_86376; ({ const Value t196922[] = {({ const Value t196923[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3627, undefined, t196923, uint32_t(5)); }), TX(1416)}; invoke(t196921, NM(181), SITE(129065), t196922, uint32_t(2)); }); });
(void)({ const Value t196924[] = {P14_86376, ({ const Value t196925[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3624, undefined, t196925, uint32_t(4)); }), Value(function(w14691, "", 0, {P14_86376}, 2))}; call(G.inside9_3632, undefined, t196924, uint32_t(3)); });
(void)({ const Value t196926[] = {P14_86376, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3747, undefined, t196926, uint32_t(5)); });
(void)({ const Value t196927[] = {P14_86376, Value(116.0), Value(92.0)}; call(G.moontail_3745, undefined, t196927, uint32_t(3)); });
return undefined;
}
// front 119344
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86495 = c[0]; 
Value B12_86496 = ({ const Value t197857[] = {G.S62_3763, TX(9369)}; call(G.hull4_3756, undefined, t197857, uint32_t(2)); });
(void)({ const Value t197858 = P14_86495; ({ const Value t197859[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t197858, NM(539), SITE(129389), t197859, uint32_t(3)); }); });
(void)({ const Value t197860 = P14_86495; ({ const Value t197861[] = {({ const Value t197862[] = {TX(9370)}; call(G.m_3755, undefined, t197862, uint32_t(1)); }), TX(1424)}; invoke(t197860, NM(181), SITE(129390), t197861, uint32_t(2)); }); });
(void)({ const Value t197863 = P14_86495; ({ const Value t197864[] = {B12_86496}; invoke(t197863, NM(181), SITE(129391), t197864, uint32_t(1)); }); });
(void)({ const Value t197865[] = {P14_86495, B12_86496, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3759, undefined, t197865, uint32_t(6)); });
(void)({ const Value t197866 = P14_86495; ({ const Value t197867[] = {({ const Value t197868[] = {TX(9371)}; call(G.m_3755, undefined, t197868, uint32_t(1)); }), TX(1424)}; invoke(t197866, NM(181), SITE(129392), t197867, uint32_t(2)); }); });
(void)({ const Value t197869 = P14_86495; ({ const Value t197870[] = {({ const Value t197871[] = {TX(9372)}; call(G.m_3755, undefined, t197871, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197869, NM(236), SITE(129393), t197870, uint32_t(4)); }); });
(void)({ const Value t197872 = P14_86495; ({ const Value t197873[] = {({ const Value t197874[] = {TX(9373)}; call(G.s_3754, undefined, t197874, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197872, NM(1804), SITE(129394), t197873, uint32_t(4)); }); });
(void)({ const Value t197875 = P14_86495; ({ const Value t197876[] = {({ const Value t197877[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3758, undefined, t197877, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t197875, NM(181), SITE(129395), t197876, uint32_t(3)); }); });
(void)({ const Value t197878 = P14_86495; ({ const Value t197879[] = {({ const Value t197880[] = {TX(9374)}; call(G.s_3754, undefined, t197880, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t197878, NM(183), SITE(129396), t197879, uint32_t(4)); }); });
Value K_86497 = ({ const Value t197881[] = {TX(9375)}; call(G.m_3755, undefined, t197881, uint32_t(1)); });
(void)({ const Value t197882 = P14_86495; ({ const Value t197883[] = {K_86497, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t197882, NM(236), SITE(129397), t197883, uint32_t(4)); }); });
(void)({ const Value t197884 = P14_86495; ({ const Value t197885[] = {({ const Value t197886[] = {TX(9376)}; call(G.s_3754, undefined, t197886, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197884, NM(1804), SITE(129398), t197885, uint32_t(4)); }); });
(void)({ const Value t197887 = P14_86495; ({ const Value t197888[] = {TX(9377), Value(0.5), TX(2505), Value(0.85)}; invoke(t197887, NM(183), SITE(129399), t197888, uint32_t(4)); }); });
(void)({ const Value t197889 = P14_86495; ({ const Value t197890[] = {({ const Value t197891[] = {TX(9378)}; call(G.m_3755, undefined, t197891, uint32_t(1)); }), TX(1424)}; invoke(t197889, NM(181), SITE(129400), t197890, uint32_t(2)); }); });
(void)({ const Value t197892 = P14_86495; ({ const Value t197893[] = {({ const Value t197894[] = {TX(9379)}; call(G.s_3754, undefined, t197894, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197892, NM(1804), SITE(129401), t197893, uint32_t(4)); }); });
(void)({ const Value t197895 = P14_86495; ({ const Value t197896[] = {({ const Value t197897[] = {TX(9380)}; call(G.m_3755, undefined, t197897, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.28)})})}; invoke(t197895, NM(236), SITE(129402), t197896, uint32_t(4)); }); });
(void)({ const Value t197898 = P14_86495; ({ const Value t197899[] = {({ const Value t197900[] = {TX(9381)}; call(G.s_3754, undefined, t197900, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t197898, NM(1805), SITE(129403), t197899, uint32_t(4)); }); });
(void)({ const Value t197901 = P14_86495; ({ const Value t197902[] = {({ const Value t197903[] = {TX(9382)}; call(G.s_3754, undefined, t197903, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.38)})})}; invoke(t197901, NM(1805), SITE(129404), t197902, uint32_t(4)); }); });
(void)({ const Value t197904 = P14_86495; ({ const Value t197905[] = {({ const Value t197906[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3757, undefined, t197906, uint32_t(4)); }), TX(1424)}; invoke(t197904, NM(96), SITE(129405), t197905, uint32_t(2)); }); });
(void)({ const Value t197907 = P14_86495; ({ const Value t197908[] = {({ const Value t197909[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3757, undefined, t197909, uint32_t(4)); }), Value(0.6), TX(2549), Value(0.5)}; invoke(t197907, NM(1804), SITE(129406), t197908, uint32_t(4)); }); });
Value R3_86498 = ({ const Value t197910[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3757, undefined, t197910, uint32_t(4)); });
(void)({ const Value t197911 = P14_86495; ({ const Value t197912[] = {TX(180), R3_86498, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t197911, NM(257), SITE(129407), t197912, uint32_t(3)); }); });
(void)({ const Value t197913 = P14_86495; ({ const Value t197914[] = {R3_86498, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t197913, NM(1805), SITE(129408), t197914, uint32_t(4)); }); });
(void)({ const Value t197915 = P14_86495; ({ const Value t197916[] = {({ const Value t197917[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3757, undefined, t197917, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t197915, NM(96), SITE(129409), t197916, uint32_t(2)); }); });
(void)({ const Value t197918 = P14_86495; ({ const Value t197919[] = {({ const Value t197920[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3757, undefined, t197920, uint32_t(4)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t197918, NM(1804), SITE(129410), t197919, uint32_t(4)); }); });
(void)({ const Value t197921 = P14_86495; ({ const Value t197922[] = {({ const Value t197923[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3757, undefined, t197923, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t197921, NM(96), SITE(129411), t197922, uint32_t(3)); }); });
(void)({ const Value t197924 = P14_86495; ({ const Value t197925[] = {({ const Value t197926[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3757, undefined, t197926, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t197924, NM(1804), SITE(129412), t197925, uint32_t(4)); }); });
(void)({ const Value t197927 = P14_86495; ({ const Value t197928[] = {({ const Value t197929[] = {TX(9383)}; call(G.s_3754, undefined, t197929, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197927, NM(1804), SITE(129413), t197928, uint32_t(4)); }); });
(void)({ const Value t197930[] = {P14_86495, B12_86496, Value(41.0), Value(56.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t197930, uint32_t(6)); });
(void)({ const Value t197931 = P14_86495; ({ const Value t197932[] = {({ const Value t197933[] = {TX(9384)}; call(G.s_3754, undefined, t197933, uint32_t(1)); }), TX(1424)}; invoke(t197931, NM(96), SITE(129414), t197932, uint32_t(2)); }); });
(void)({ const Value t197934 = P14_86495; ({ const Value t197935[] = {TX(1857), ({ const Value t197936[] = {TX(9385)}; call(G.s_3754, undefined, t197936, uint32_t(1)); })}; invoke(t197934, NM(257), SITE(129415), t197935, uint32_t(2)); }); });
(void)({ const Value t197937 = P14_86495; ({ const Value t197938[] = {TX(180), ({ const Value t197939[] = {TX(9386)}; call(G.s_3754, undefined, t197939, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t197937, NM(257), SITE(129416), t197938, uint32_t(3)); }); });
(void)({ const Value t197940 = P14_86495; ({ const Value t197941[] = {TX(9387), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t197940, NM(1804), SITE(129417), t197941, uint32_t(4)); }); });
(void)({ const Value t197942 = P14_86495; ({ const Value t197943[] = {({ const Value t197944[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3757, undefined, t197944, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t197942, NM(1804), SITE(129418), t197943, uint32_t(4)); }); });
{ double x_86501 = 67.4;
for (; (x_86501 < 78.0); (void)(x_86501 = (x_86501 + 1.5))) {
(void)({ const Value t197946 = P14_86495; ({ const Value t197947[] = {glue({TX(1643), Value(x_86501), TX(9388)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t197946, NM(1804), SITE(129419), t197947, uint32_t(4)); }); });
} }
(void)({ const Value t197948 = P14_86495; ({ const Value t197949[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t197948, NM(573), SITE(129420), t197949, uint32_t(4)); }); });
Value O2_86499 = ({ const Value t197950[] = {TX(9389)}; call(G.m_3755, undefined, t197950, uint32_t(1)); });
(void)({ const Value t197951 = P14_86495; ({ const Value t197952[] = {O2_86499, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197951, NM(236), SITE(129421), t197952, uint32_t(4)); }); });
(void)({ const Value t197953 = P14_86495; ({ const Value t197954[] = {O2_86499, Value(0.35), TX(2505), Value(0.4)}; invoke(t197953, NM(183), SITE(129422), t197954, uint32_t(4)); }); });
Value I2_86500 = ({ const Value t197955[] = {TX(9390)}; call(G.m_3755, undefined, t197955, uint32_t(1)); });
(void)({ const Value t197956 = P14_86495; ({ const Value t197957[] = {I2_86500, TX(1424)}; invoke(t197956, NM(181), SITE(129423), t197957, uint32_t(2)); }); });
(void)({ const Value t197958 = P14_86495; ({ const Value t197959[] = {({ const Value t197960[] = {TX(9391)}; call(G.m_3755, undefined, t197960, uint32_t(1)); }), TX(1446)}; invoke(t197958, NM(181), SITE(129424), t197959, uint32_t(2)); }); });
(void)({ const Value t197961 = P14_86495; ({ const Value t197962[] = {({ const Value t197963[] = {TX(9392)}; call(G.m_3755, undefined, t197963, uint32_t(1)); }), TX(1355), Value(0.6)}; invoke(t197961, NM(181), SITE(129425), t197962, uint32_t(3)); }); });
(void)({ const Value t197964 = P14_86495; ({ const Value t197965[] = {I2_86500, Value(0.4), TX(2505), Value(0.6)}; invoke(t197964, NM(183), SITE(129426), t197965, uint32_t(4)); }); });
(void)({ const Value t197966 = P14_86495; ({ const Value t197967[] = {({ const Value t197968[] = {TX(9393)}; call(G.s_3754, undefined, t197968, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t197966, NM(1804), SITE(129427), t197967, uint32_t(4)); }); });
(void)({ const Value t197969 = P14_86495; ({ const Value t197970[] = {TX(9394), Value(0.4), TX(2505), Value(0.6)}; invoke(t197969, NM(1804), SITE(129428), t197970, uint32_t(4)); }); });
(void)({ const Value t197971 = P14_86495; ({ const Value t197972[] = {({ const Value t197973[] = {TX(9395)}; call(G.s_3754, undefined, t197973, uint32_t(1)); }), TX(1424)}; invoke(t197971, NM(96), SITE(129429), t197972, uint32_t(2)); }); });
for (Walk t197974(listed({Value(66.4), Value(69.6), Value(72.8)})); t197974.next();) { Value x_86502 = t197974.now();
(void)({ const Value t197975 = P14_86495; ({ const Value t197976[] = {glue({TX(1643), x_86502, TX(9396), add(x_86502, Value(1.6)), TX(9397)}), Value(0.4), TX(2510), Value(1.0)}; invoke(t197975, NM(1804), SITE(129430), t197976, uint32_t(4)); }); });
}
return undefined;
}
// rear 123015
Value w14869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87415 = c[0]; 
Value c2_87416 = ({ const Value t205424[] = {P14_87415}; call(G.under6_3807, undefined, t205424, uint32_t(1)); });
(void)({ const Value t205425 = P14_87415; ({ const Value t205426[] = {TX(10788), Value(1.8), TX(1424), Value(1.0)}; invoke(t205425, NM(1804), SITE(131951), t205426, uint32_t(4)); }); });
(void)({ const Value t205427 = P14_87415; ({ const Value t205428[] = {({ const Value t205429[] = {TX(10789)}; call(G.shut_3781, undefined, t205429, uint32_t(1)); }), TX(1424)}; invoke(t205427, NM(96), SITE(131952), t205428, uint32_t(2)); }); });
(void)({ const Value t205430 = P14_87415; ({ const Value t205431[] = {({ const Value t205432[] = {TX(10790)}; call(G.shut_3781, undefined, t205432, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205430, NM(1805), SITE(131953), t205431, uint32_t(4)); }); });
(void)({ const Value t205433[] = {P14_87415, TX(10791), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205433, uint32_t(5)); });
Value l_87417 = ({ const Value t205434[] = {TX(10792)}; call(G.half2_3779, undefined, t205434, uint32_t(1)); });
(void)({ const Value t205435 = P14_87415; ({ const Value t205436[] = {l_87417, c2_87416}; invoke(t205435, NM(181), SITE(131954), t205436, uint32_t(2)); }); });
(void)({ const Value t205437 = P14_87415; ({ const Value t205438[] = {l_87417, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t205437, NM(236), SITE(131955), t205438, uint32_t(4)); }); });
Value u_87418 = ({ const Value t205439[] = {TX(10793)}; call(G.half2_3779, undefined, t205439, uint32_t(1)); });
(void)({ const Value t205440 = P14_87415; ({ const Value t205441[] = {u_87418}; invoke(t205440, NM(181), SITE(131956), t205441, uint32_t(1)); }); });
(void)({ const Value t205442 = P14_87415; ({ const Value t205443[] = {u_87418, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t205442, NM(236), SITE(131957), t205443, uint32_t(4)); }); });
(void)({ const Value t205444 = P14_87415; ({ const Value t205445[] = {({ const Value t205446[] = {TX(10794)}; call(G.half2_3779, undefined, t205446, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t205444, NM(181), SITE(131958), t205445, uint32_t(3)); }); });
(void)({ const Value t205447[] = {P14_87415, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205447, uint32_t(3)); });
(void)({ const Value t205448[] = {P14_87415, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205448, uint32_t(2)); });
(void)({ const Value t205449[] = {P14_87415, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3797, undefined, t205449, uint32_t(2)); });
(void)({ const Value t205450[] = {P14_87415, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205450, uint32_t(3)); });
(void)({ const Value t205451[] = {P14_87415, Value(122.4)}; call(G.hat2_3800, undefined, t205451, uint32_t(2)); });
(void)({ const Value t205452[] = {P14_87415, ({ const Value t205453[] = {TX(10795)}; call(G.half2_3779, undefined, t205453, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3798, undefined, t205452, uint32_t(4)); });
(void)({ const Value t205454 = P14_87415; ({ const Value t205455[] = {({ const Value t205456[] = {TX(10796)}; call(G.half2_3779, undefined, t205456, uint32_t(1)); }), TX(1424)}; invoke(t205454, NM(181), SITE(131959), t205455, uint32_t(2)); }); });
(void)({ const Value t205457 = P14_87415; ({ const Value t205458[] = {({ const Value t205459[] = {TX(10797)}; call(G.shut_3781, undefined, t205459, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205457, NM(96), SITE(131960), t205458, uint32_t(2)); }); });
(void)({ const Value t205460 = P14_87415; ({ const Value t205461[] = {({ const Value t205462[] = {TX(10797)}; call(G.shut_3781, undefined, t205462, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t205460, NM(1804), SITE(131961), t205461, uint32_t(4)); }); });
(void)({ const Value t205463 = P14_87415; ({ const Value t205464[] = {({ const Value t205465[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3783, undefined, t205465, uint32_t(3)); }), TX(2531)}; invoke(t205463, NM(96), SITE(131962), t205464, uint32_t(2)); }); });
(void)({ const Value t205466 = P14_87415; ({ const Value t205467[] = {({ const Value t205468[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3784, undefined, t205468, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t205466, NM(181), SITE(131963), t205467, uint32_t(2)); }); });
Value e_87419 = ({ const Value t205469[] = {TX(10798)}; call(G.shut_3781, undefined, t205469, uint32_t(1)); });
(void)({ const Value t205470 = P14_87415; ({ const Value t205471[] = {e_87419, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t205470, NM(181), SITE(131964), t205471, uint32_t(2)); }); });
(void)({ const Value t205472 = P14_87415; ({ const Value t205473[] = {e_87419, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205472, NM(236), SITE(131965), t205473, uint32_t(4)); }); });
(void)({ const Value t205474 = P14_87415; ({ const Value t205475[] = {e_87419, Value(0.4), TX(1424), Value(0.7)}; invoke(t205474, NM(183), SITE(131966), t205475, uint32_t(4)); }); });
(void)({ const Value t205476 = P14_87415; ({ const Value t205477[] = {({ const Value t205478[] = {TX(10799)}; call(G.shut_3781, undefined, t205478, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t205476, NM(181), SITE(131967), t205477, uint32_t(2)); }); });
(void)({ const Value t205479 = P14_87415; ({ const Value t205480[] = {({ const Value t205481[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3783, undefined, t205481, uint32_t(3)); }), TX(2531)}; invoke(t205479, NM(181), SITE(131968), t205480, uint32_t(2)); }); });
(void)({ const Value t205482 = P14_87415; ({ const Value t205483[] = {({ const Value t205484[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3783, undefined, t205484, uint32_t(3)); }), TX(1424)}; invoke(t205482, NM(181), SITE(131969), t205483, uint32_t(2)); }); });
(void)({ const Value t205485[] = {P14_87415, Value(32.0), Value(19.0)}; call(G.tread_3804, undefined, t205485, uint32_t(3)); });
(void)({ const Value t205486 = P14_87415; ({ const Value t205487[] = {({ const Value t205488[] = {TX(10800)}; call(G.half2_3779, undefined, t205488, uint32_t(1)); }), TX(1424)}; invoke(t205486, NM(181), SITE(131970), t205487, uint32_t(2)); }); });
(void)({ const Value t205489 = P14_87415; ({ const Value t205490[] = {TX(10801), Value(1.3), TX(1424), Value(1.0)}; invoke(t205489, NM(1804), SITE(131971), t205490, uint32_t(4)); }); });
(void)({ const Value t205491 = P14_87415; ({ const Value t205492[] = {({ const Value t205493[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3783, undefined, t205493, uint32_t(4)); }), TX(1424)}; invoke(t205491, NM(96), SITE(131972), t205492, uint32_t(2)); }); });
(void)({ const Value t205494 = P14_87415; ({ const Value t205495[] = {TX(1857), ({ const Value t205496[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3783, undefined, t205496, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205494, NM(257), SITE(131973), t205495, uint32_t(3)); }); });
(void)({ const Value t205497 = P14_87415; ({ const Value t205498[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t205497, NM(573), SITE(131974), t205498, uint32_t(4)); }); });
(void)({ const Value t205499 = P14_87415; ({ const Value t205500[] = {({ const Value t205501[] = {TX(10802)}; call(G.half2_3779, undefined, t205501, uint32_t(1)); }), TX(10743)}; invoke(t205499, NM(181), SITE(131975), t205500, uint32_t(2)); }); });
Value t_87420 = ({ const Value t205502[] = {TX(10803)}; call(G.half2_3779, undefined, t205502, uint32_t(1)); });
(void)({ const Value t205503 = P14_87415; ({ const Value t205504[] = {t_87420}; invoke(t205503, NM(181), SITE(131976), t205504, uint32_t(1)); }); });
(void)({ const Value t205505 = P14_87415; ({ const Value t205506[] = {t_87420, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205505, NM(236), SITE(131977), t205506, uint32_t(4)); }); });
(void)({ const Value t205507 = P14_87415; ({ const Value t205508[] = {t_87420, Value(0.4), TX(2505), Value(0.7)}; invoke(t205507, NM(183), SITE(131978), t205508, uint32_t(4)); }); });
(void)({ const Value t205509 = P14_87415; ({ const Value t205510[] = {({ const Value t205511[] = {TX(10804)}; call(G.half2_3779, undefined, t205511, uint32_t(1)); }), TX(1424)}; invoke(t205509, NM(181), SITE(131979), t205510, uint32_t(2)); }); });
(void)({ const Value t205512 = P14_87415; ({ const Value t205513[] = {TX(46), ({ const Value t205514[] = {TX(10805)}; call(G.shut_3781, undefined, t205514, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t205512, NM(257), SITE(131980), t205513, uint32_t(3)); }); });
(void)({ const Value t205515 = P14_87415; ({ const Value t205516[] = {({ const Value t205517[] = {TX(10806)}; call(G.arch2_3780, undefined, t205517, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t205515, NM(183), SITE(131981), t205516, uint32_t(4)); }); });
return undefined;
}
// rocker 126866
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88381 = c[0]; Value x_88382 = c[1]; Value y_88383 = c[2]; Value t211983 = c[3]; if (t211983.undef()) t211983 = Value(2.6); Value w_88384 = t211983; Value t211984 = c[4]; if (t211984.undef()) t211984 = Value(4.2); Value h4_88385 = t211984; Value t211985 = c[5]; if (t211985.undef()) t211985 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_88386 = t211985; 
(void)({ const Value t211986 = P14_88381; ({ const Value t211987[] = {({ const Value t211988[] = {x_88382, y_88383, w_88384, h4_88385, Value(0.3)}; call(G.box7_3833, undefined, t211988, uint32_t(5)); }), TX(1424)}; invoke(t211986, NM(181), SITE(134492), t211987, uint32_t(2)); }); });
(void)({ const Value t211989 = P14_88381; ({ const Value t211990[] = {({ const Value t211991[] = {x_88382, y_88383, w_88384, h4_88385, Value(0.3)}; call(G.box7_3833, undefined, t211991, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t211989, NM(183), SITE(134493), t211990, uint32_t(4)); }); });
(void)({ const Value t211992 = P14_88381; ({ const Value t211993[] = {({ const Value t211994[] = {x_88382, y_88383, Value((num(w_88384) - 0.9)), Value((num(h4_88385) - 1.0)), Value(0.2)}; call(G.box7_3833, undefined, t211994, uint32_t(5)); }), Value((num(y_88383) - (num(h4_88385) / 2.0))), add(y_88383, Value((num(h4_88385) / 2.0))), listed({listed({Value(0.0), face4_88386, Value(0.5)}), listed({Value(0.5), face4_88386}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t211992, NM(236), SITE(134494), t211993, uint32_t(4)); }); });
return undefined;
}
// rear 127572
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88605 = c[0]; 
Value D9_88606 = ({ const Value t213225[] = {G.B39_3904}; call(G.sym_3830, undefined, t213225, uint32_t(1)); });
(void)({ const Value t213226 = P14_88605; ({ const Value t213227[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t213226, NM(539), SITE(134972), t213227, uint32_t(3)); }); });
(void)({ const Value t213228[] = {P14_88605, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t213228, uint32_t(4)); });
(void)({ const Value t213229 = P14_88605; ({ const Value t213230[] = {D9_88606}; invoke(t213229, NM(181), SITE(134973), t213230, uint32_t(1)); }); });
(void)({ const Value t213231[] = {P14_88605, D9_88606, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3834, undefined, t213231, uint32_t(5)); });
(void)({ const Value t213232[] = {P14_88605, D9_88606, Value(52.0), Value(60.0), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t213232, uint32_t(7)); });
(void)({ const Value t213233[] = {P14_88605, D9_88606, Value(32.0), Value(38.0), Value(43.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t213233, uint32_t(7)); });
Value W8_88607 = TX(12360);
(void)({ const Value t213234[] = {P14_88605, W8_88607, TX(12361), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t213234, uint32_t(6)); });
{ double y_88612 = 109.0;
for (; (y_88612 < 133.0); (void)(y_88612 = (y_88612 + 2.0))) {
(void)({ const Value t213236 = P14_88605; ({ const Value t213237[] = {glue({TX(1643), Value((-(56.4 - ((y_88612 - 109.0) * 0.37)))), TX(1), Value(y_88612), TX(2528), Value((y_88612 - 1.4)), TX(197), Value((56.4 - ((y_88612 - 109.0) * 0.37))), TX(1), Value(y_88612)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t213236, NM(183), SITE(134974), t213237, uint32_t(4)); }); });
} }
(void)({ const Value t213238 = P14_88605; ({ const Value t213239[] = {TX(12362), Value(0.4), TX(2505), Value(0.35)}; invoke(t213238, NM(1804), SITE(134975), t213239, uint32_t(4)); }); });
(void)({ const Value t213240 = P14_88605; ({ const Value t213241[] = {TX(12363), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213240, NM(236), SITE(134976), t213241, uint32_t(4)); }); });
Value K_88608 = TX(12364);
(void)({ const Value t213242 = P14_88605; ({ const Value t213243[] = {TX(12365), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t213242, NM(236), SITE(134977), t213243, uint32_t(4)); }); });
(void)({ const Value t213244 = P14_88605; ({ const Value t213245[] = {TX(12366), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.34)})})}; invoke(t213244, NM(236), SITE(134978), t213245, uint32_t(4)); }); });
(void)({ const Value t213246 = P14_88605; ({ const Value t213247[] = {K_88608, Value(0.55), TX(2505), Value(0.85)}; invoke(t213246, NM(1804), SITE(134979), t213247, uint32_t(4)); }); });
(void)({ const Value t213248 = P14_88605; ({ const Value t213249[] = {TX(12367), Value(0.35), TX(2505), Value(0.4)}; invoke(t213248, NM(183), SITE(134980), t213249, uint32_t(4)); }); });
(void)({ const Value t213250 = P14_88605; ({ const Value t213251[] = {({ const Value t213252[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3832, undefined, t213252, uint32_t(3)); }), TX(1416)}; invoke(t213250, NM(181), SITE(134981), t213251, uint32_t(2)); }); });
(void)({ const Value t213253 = P14_88605; ({ const Value t213254[] = {({ const Value t213255[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3832, undefined, t213255, uint32_t(3)); }), TX(2549)}; invoke(t213253, NM(181), SITE(134982), t213254, uint32_t(2)); }); });
(void)({ const Value t213256 = P14_88605; ({ const Value t213257[] = {({ const Value t213258[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3833, undefined, t213258, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213256, NM(181), SITE(134983), t213257, uint32_t(3)); }); });
Value L3_88609 = TX(12368);
(void)({ const Value t213259 = P14_88605; ({ const Value t213260[] = {L3_88609, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t213259, NM(96), SITE(134984), t213260, uint32_t(2)); }); });
(void)({ const Value t213261 = P14_88605; ({ const Value t213262[] = {TX(46), TX(12369), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t213261, NM(257), SITE(134985), t213262, uint32_t(3)); }); });
(void)({ const Value t213263 = P14_88605; ({ const Value t213264[] = {TX(1857), TX(12370), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t213263, NM(257), SITE(134986), t213264, uint32_t(3)); }); });
(void)({ const Value t213265 = P14_88605; ({ const Value t213266[] = {TX(2524), TX(12371), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t213265, NM(257), SITE(134987), t213266, uint32_t(3)); }); });
{ double y_88613 = 75.0;
for (; (y_88613 < 84.0); (void)(y_88613 = (y_88613 + 1.4))) {
(void)({ const Value t213268 = P14_88605; ({ const Value t213269[] = {glue({TX(1643), Value((47.0 + ((y_88613 - 73.0) * 0.4))), TX(1), Value(y_88613), TX(12372), Value((y_88613 + 1.0))}), Value(0.2), TX(1424), Value(0.35)}; invoke(t213268, NM(1804), SITE(134988), t213269, uint32_t(4)); }); });
} }
(void)({ const Value t213270 = P14_88605; ({ const Value t213271[] = {L3_88609, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t213270, NM(1805), SITE(134989), t213271, uint32_t(4)); }); });
(void)({ const Value t213272 = P14_88605; ({ const Value t213273[] = {L3_88609, Value(0.5), TX(2505), Value(0.85)}; invoke(t213272, NM(1804), SITE(134990), t213273, uint32_t(4)); }); });
(void)({ const Value t213274 = P14_88605; ({ const Value t213275[] = {TX(12373), Value(0.5), TX(2505), Value(0.7)}; invoke(t213274, NM(1804), SITE(134991), t213275, uint32_t(4)); }); });
(void)({ const Value t213276 = P14_88605; ({ const Value t213277[] = {TX(12374), Value(0.4), TX(2505), Value(0.5)}; invoke(t213276, NM(1804), SITE(134992), t213277, uint32_t(4)); }); });
(void)({ const Value t213278 = P14_88605; ({ const Value t213279[] = {TX(12375), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213278, NM(1805), SITE(134993), t213279, uint32_t(4)); }); });
Value N8_88610 = TX(12376);
(void)({ const Value t213280 = P14_88605; ({ const Value t213281[] = {N8_88610, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t213280, NM(236), SITE(134994), t213281, uint32_t(4)); }); });
(void)({ const Value t213282 = P14_88605; ({ const Value t213283[] = {TX(12377), Value(0.4), TX(2505), Value(0.6)}; invoke(t213282, NM(183), SITE(134995), t213283, uint32_t(4)); }); });
(void)({ const Value t213284 = P14_88605; ({ const Value t213285[] = {({ const Value t213286[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3833, undefined, t213286, uint32_t(5)); }), TX(1424)}; invoke(t213284, NM(181), SITE(134996), t213285, uint32_t(2)); }); });
for (Walk t213287(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t213287.next();) { Value x_88614 = t213287.now();
(void)({ const Value t213288 = P14_88605; ({ const Value t213289[] = {({ const Value t213290[] = {x_88614, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3833, undefined, t213290, uint32_t(4)); }), TX(1416)}; invoke(t213288, NM(181), SITE(134997), t213289, uint32_t(2)); }); });
}
(void)({ const Value t213291 = P14_88605; ({ const Value t213292[] = {TX(12378), Value(0.35), TX(2505), Value(0.45)}; invoke(t213291, NM(183), SITE(134998), t213292, uint32_t(4)); }); });
(void)({ const Value t213293 = P14_88605; ({ const Value t213294[] = {TX(12379), Value(0.4), TX(2505), Value(0.45)}; invoke(t213293, NM(1804), SITE(134999), t213294, uint32_t(4)); }); });
(void)({ const Value t213295 = P14_88605; ({ const Value t213296[] = {TX(12380), Value(0.5), TX(1766), Value(0.8)}; invoke(t213295, NM(183), SITE(135000), t213296, uint32_t(4)); }); });
(void)({ const Value t213297 = P14_88605; ({ const Value t213298[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t213297, NM(573), SITE(135001), t213298, uint32_t(4)); }); });
(void)({ const Value t213299 = P14_88605; ({ const Value t213300[] = {TX(12381), TX(1424)}; invoke(t213299, NM(181), SITE(135002), t213300, uint32_t(2)); }); });
(void)({ const Value t213301 = P14_88605; ({ const Value t213302[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t213301, NM(743), SITE(135003), t213302, uint32_t(5)); }); });
Value G16_88611 = TX(12382);
(void)({ const Value t213303 = P14_88605; ({ const Value t213304[] = {({ const Value t213305[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3833, undefined, t213305, uint32_t(4)); }), TX(1416)}; invoke(t213303, NM(181), SITE(135004), t213304, uint32_t(2)); }); });
(void)({ const Value t213306 = P14_88605; ({ const Value t213307[] = {G16_88611}; invoke(t213306, NM(181), SITE(135005), t213307, uint32_t(1)); }); });
(void)({ const Value t213308 = P14_88605; ({ const Value t213309[] = {G16_88611, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t213308, NM(236), SITE(135006), t213309, uint32_t(4)); }); });
(void)({ const Value t213310 = P14_88605; ({ const Value t213311[] = {G16_88611, Value(0.4), TX(2505), Value(0.65)}; invoke(t213310, NM(183), SITE(135007), t213311, uint32_t(4)); }); });
(void)({ const Value t213312 = P14_88605; ({ const Value t213313[] = {TX(1421), TX(12383)}; invoke(t213312, NM(257), SITE(135008), t213313, uint32_t(2)); }); });
if (!truthy(get(get(P14_88605, NM(112), SITE(135009)), NM(978), SITE(135010)))) {
{
Value U2_88615 = TX(12384); Value T4_88616 = TX(12385);
(void)({ const Value t213314 = P14_88605; ({ const Value t213315[] = {T4_88616}; invoke(t213314, NM(181), SITE(135011), t213315, uint32_t(1)); }); });
(void)({ const Value t213316 = P14_88605; ({ const Value t213317[] = {T4_88616, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t213316, NM(236), SITE(135012), t213317, uint32_t(4)); }); });
(void)({ const Value t213318 = P14_88605; ({ const Value t213319[] = {T4_88616, Value(0.35), TX(2505), Value(0.6)}; invoke(t213318, NM(183), SITE(135013), t213319, uint32_t(4)); }); });
(void)({ const Value t213320 = P14_88605; ({ const Value t213321[] = {U2_88615}; invoke(t213320, NM(96), SITE(135014), t213321, uint32_t(1)); }); });
(void)({ const Value t213322 = P14_88605; ({ const Value t213323[] = {U2_88615, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t213322, NM(1805), SITE(135015), t213323, uint32_t(4)); }); });
(void)({ const Value t213324 = P14_88605; ({ const Value t213325[] = {TX(12386), Value(0.3), TX(2505), Value(0.35)}; invoke(t213324, NM(1804), SITE(135016), t213325, uint32_t(4)); }); });
(void)({ const Value t213326 = P14_88605; ({ const Value t213327[] = {U2_88615, Value(0.4), TX(2505), Value(0.65)}; invoke(t213326, NM(1804), SITE(135017), t213327, uint32_t(4)); }); });
}
}
return undefined;
}
// hole3 130425
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89333 = c[0]; Value pts3_89334 = c[1]; Value t218579 = c[2]; if (t218579.undef()) t218579 = Value(object()); Value o_89335 = t218579; 
Value d_89336 = glue({TX(1643), ({ const Value t218582 = ({ const Value t218580 = pts3_89334; ({ const Value t218581[] = {Value(function(w15176, "", 1, {}, 2))}; invoke(t218580, NM(16), SITE(136915), t218581, uint32_t(1)); }); }); ({ const Value t218583[] = {TX(2502)}; invoke(t218582, NM(17), SITE(136916), t218583, uint32_t(1)); }); }), TX(2503)}); Value ys_89337 = ({ const Value t218584 = pts3_89334; ({ const Value t218585[] = {Value(function(w15177, "", 1, {}, 2))}; invoke(t218584, NM(16), SITE(136917), t218585, uint32_t(1)); }); }); double y02_89338 = num(({ const Value t218586 = global(NM(14), SITE(136918)); ({ Arr* t218587 = array(1); spread(t218587, ys_89337); const Value t218587r = invoke(t218586, NM(287), SITE(136919), t218587->a, uint32_t(t218587->n)); keep(t218587); t218587r; }); })); double y12_89339 = num(({ const Value t218588 = global(NM(14), SITE(136920)); ({ Arr* t218589 = array(1); spread(t218589, ys_89337); const Value t218589r = invoke(t218588, NM(288), SITE(136921), t218589->a, uint32_t(t218589->n)); keep(t218589); t218589r; }); })); bool both_89340 = !truthy(get(o_89335, NM(852), SITE(136922))); Value rim4_89341 = (truthy(({ const Value t218590[] = {P14_89333}; call(G.pale_3954, undefined, t218590, uint32_t(1)); })) ? listed({TX(1424), Value(0.2)}) : listed({TX(1575), Value(0.19)})); Value L3_89342 = (both_89340 ? TX(8821) : TX(3343));
(void)({ const Value t218591 = P14_89333; const Value t218592 = element(t218591, L3_89342); ({ Arr* t218593 = array(3); t218593->push(d_89336); t218593->push(({ const Value t218594 = get(o_89335, NM(3243), SITE(136923)); !t218594.none() ? t218594 : Value(1.7); })); spread(t218593, rim4_89341); const Value t218593r = call(t218592, t218591, t218593->a, uint32_t(t218593->n)); keep(t218593); t218593r; }); });
(void)({ const Value t218595 = P14_89333; const Value t218596 = element(t218595, (both_89340 ? TX(10777) : TX(1356))); ({ const Value t218597[] = {d_89336, Value(y02_89338), Value(y12_89339), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t218598 = get(o_89335, NM(341), SITE(136924)); !t218598.none() ? t218598 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1766), Value(1.0)})})}; call(t218596, t218595, t218597, uint32_t(4)); }); });
(void)({ const Value t218599 = P14_89333; const Value t218600 = element(t218599, L3_89342); ({ const Value t218601[] = {d_89336, Value(0.3), TX(2505), Value(0.7)}; call(t218600, t218599, t218601, uint32_t(4)); }); });


if (truthy(get(o_89335, NM(839), SITE(136925)))) {
{
double w_89360 = (((y12_89339 - y02_89338) / num(get(o_89335, NM(839), SITE(136926)))) * 0.46);
(void)f15179(get(o_89335, NM(839), SITE(136927)), w_89360, TX(1416), 1.0, 0.0, y02_89338, y12_89339, P14_89333, L3_89342, pts3_89334);
(void)f15179(get(o_89335, NM(839), SITE(136928)), (w_89360 * 0.34), TX(1355), 0.8, (w_89360 * 0.3), y02_89338, y12_89339, P14_89333, L3_89342, pts3_89334);
}
}
if (truthy(get(o_89335, NM(1276), SITE(136929)))) {
{
(void)f15179(Value(Jround(((y12_89339 - y02_89338) / num(get(o_89335, NM(1276), SITE(136930)))))), 0.3, TX(2531), 0.34, 0.0, y02_89338, y12_89339, P14_89333, L3_89342, pts3_89334);
Value xs_89361 = ({ const Value t218602 = pts3_89334; ({ const Value t218603[] = {Value(function(w15180, "", 1, {}, 2))}; invoke(t218602, NM(16), SITE(136931), t218603, uint32_t(1)); }); }); double x02_89362 = num(({ const Value t218604 = global(NM(14), SITE(136932)); ({ Arr* t218605 = array(1); spread(t218605, xs_89361); const Value t218605r = invoke(t218604, NM(287), SITE(136933), t218605->a, uint32_t(t218605->n)); keep(t218605); t218605r; }); })); double n3_89363 = Jround(({ double t218608 = (num(({ const Value t218606 = global(NM(14), SITE(136934)); ({ Arr* t218607 = array(1); spread(t218607, xs_89361); const Value t218607r = invoke(t218606, NM(288), SITE(136935), t218607->a, uint32_t(t218607->n)); keep(t218607); t218607r; }); })) - x02_89362); (t218608 / num(get(o_89335, NM(1276), SITE(136936)))); }));
{ double i_89365 = 1.0;
for (; (i_89365 < n3_89363); (i_89365 = (i_89365 + 1.0))) {
{
double x_89366 = (x02_89362 + ({ double t218610 = i_89365; (t218610 * num(get(o_89335, NM(1276), SITE(136937)))); }));
Value a2_89367 = null; Value b_89368 = null;
{ double y_89369 = (y02_89338 + 0.3);
for (; (y_89369 < y12_89339); (void)(y_89369 = (y_89369 + 0.6))) {
{
Value c2_89370 = f15178(y_89369, pts3_89334);
if (truthy(({ const Value t218613 = ({ const Value t218612 = c2_89370; !truthy(t218612) ? t218612 : Value(less(element(c2_89370, 0.0), Value(x_89366), 0)); }); !truthy(t218613) ? t218613 : Value(less(element(c2_89370, 1.0), Value(x_89366), 1)); }))) {
{
(void)({ Value t218614 = a2_89367; if (t218614.none()) { t218614 = Value(y_89369); a2_89367 = t218614; } t218614; });
(void)(b_89368 = Value(y_89369));
}
}
}
} }
if ((!equal(a2_89367, null) && ({ Value t218615 = b_89368; less(t218615, a2_89367, 1); }))) {
(void)({ const Value t218616 = P14_89333; const Value t218617 = element(t218616, L3_89342); ({ const Value t218618[] = {glue({TX(1643), ({ const Value t218619[] = {Value(x_89366)}; call(G.N5_3949, undefined, t218619, uint32_t(1)); }), TX(1), ({ const Value t218620[] = {a2_89367}; call(G.N5_3949, undefined, t218620, uint32_t(1)); }), TX(2502), ({ const Value t218621[] = {Value(x_89366)}; call(G.N5_3949, undefined, t218621, uint32_t(1)); }), TX(1), ({ const Value t218622[] = {b_89368}; call(G.N5_3949, undefined, t218622, uint32_t(1)); })}), Value(0.3), TX(2531), Value(0.34)}; call(t218617, t218616, t218618, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// box8 130474
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89382 = c[0]; Value y02_89383 = c[1]; Value x12_89384 = c[2]; Value y12_89385 = c[3]; Value t218663 = c[4]; if (t218663.undef()) t218663 = Value(2.0); Value r_89386 = t218663; 
return glue({TX(1643), ({ const Value t218664[] = {add(x02_89382, r_89386)}; call(G.N5_3949, undefined, t218664, uint32_t(1)); }), TX(1), ({ const Value t218665[] = {y02_89383}; call(G.N5_3949, undefined, t218665, uint32_t(1)); }), TX(2502), ({ const Value t218666[] = {Value((num(x12_89384) - num(r_89386)))}; call(G.N5_3949, undefined, t218666, uint32_t(1)); }), TX(1), ({ const Value t218667[] = {y02_89383}; call(G.N5_3949, undefined, t218667, uint32_t(1)); }), TX(8817), ({ const Value t218668[] = {x12_89384}; call(G.N5_3949, undefined, t218668, uint32_t(1)); }), TX(1), ({ const Value t218669[] = {y02_89383}; call(G.N5_3949, undefined, t218669, uint32_t(1)); }), TX(197), ({ const Value t218670[] = {x12_89384}; call(G.N5_3949, undefined, t218670, uint32_t(1)); }), TX(1), ({ const Value t218671[] = {add(y02_89383, r_89386)}; call(G.N5_3949, undefined, t218671, uint32_t(1)); }), TX(2502), ({ const Value t218672[] = {x12_89384}; call(G.N5_3949, undefined, t218672, uint32_t(1)); }), TX(1), ({ const Value t218673[] = {Value((num(y12_89385) - num(r_89386)))}; call(G.N5_3949, undefined, t218673, uint32_t(1)); }), TX(8817), ({ const Value t218674[] = {x12_89384}; call(G.N5_3949, undefined, t218674, uint32_t(1)); }), TX(1), ({ const Value t218675[] = {y12_89385}; call(G.N5_3949, undefined, t218675, uint32_t(1)); }), TX(197), ({ const Value t218676[] = {Value((num(x12_89384) - num(r_89386)))}; call(G.N5_3949, undefined, t218676, uint32_t(1)); }), TX(1), ({ const Value t218677[] = {y12_89385}; call(G.N5_3949, undefined, t218677, uint32_t(1)); }), TX(2502), ({ const Value t218678[] = {add(x02_89382, r_89386)}; call(G.N5_3949, undefined, t218678, uint32_t(1)); }), TX(1), ({ const Value t218679[] = {y12_89385}; call(G.N5_3949, undefined, t218679, uint32_t(1)); }), TX(8817), ({ const Value t218680[] = {x02_89382}; call(G.N5_3949, undefined, t218680, uint32_t(1)); }), TX(1), ({ const Value t218681[] = {y12_89385}; call(G.N5_3949, undefined, t218681, uint32_t(1)); }), TX(197), ({ const Value t218682[] = {x02_89382}; call(G.N5_3949, undefined, t218682, uint32_t(1)); }), TX(1), ({ const Value t218683[] = {Value((num(y12_89385) - num(r_89386)))}; call(G.N5_3949, undefined, t218683, uint32_t(1)); }), TX(2502), ({ const Value t218684[] = {x02_89382}; call(G.N5_3949, undefined, t218684, uint32_t(1)); }), TX(1), ({ const Value t218685[] = {add(y02_89383, r_89386)}; call(G.N5_3949, undefined, t218685, uint32_t(1)); }), TX(8817), ({ const Value t218686[] = {x02_89382}; call(G.N5_3949, undefined, t218686, uint32_t(1)); }), TX(1), ({ const Value t218687[] = {y02_89383}; call(G.N5_3949, undefined, t218687, uint32_t(1)); }), TX(197), ({ const Value t218688[] = {add(x02_89382, r_89386)}; call(G.N5_3949, undefined, t218688, uint32_t(1)); }), TX(1), ({ const Value t218689[] = {y02_89383}; call(G.N5_3949, undefined, t218689, uint32_t(1)); }), TX(2503)});
}
// empty 131328
Value w15319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t219847(get(self, NM(3250), SITE(137271))); t219847.next();) { Value q2_90003 = t219847.now();
(void)({ const Value t219848 = self; ({ Arr* t219849 = array(1); spread(t219849, q2_90003); const Value t219849r = invoke(t219848, NM(967), SITE(137272), t219849->a, uint32_t(t219849->n)); keep(t219849); t219849r; }); });
}
(void)({ const double t219850 = 0.0; set(get(self, NM(3250), SITE(137273)), NM(54), Value(t219850), SITE(137274)); t219850; });
return undefined;
}
// run9 132057
Value w15404(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q2_90294 = c.fn->held_()[0]; const Value s2_90281 = c.fn->held_()[1]; const Value T4_90285 = c.fn->held_()[2]; const Value side7_90293 = c.fn->held_()[3]; const Value w_90278 = c.fn->held_()[4]; const Value E2_90286 = c.fn->held_()[5]; const Value hall5_90290 = c.fn->held_()[6];  Value S37_90298 = c[0]; Value z_90299 = c[1]; Value H6_90300 = c[2]; Value X_90301 = c[3]; Value d_90302 = c[4]; Value j_90303 = c[5]; Value off3_90304 = c[6]; Value a0_90305 = c[7]; Value b0_90306 = c[8]; 
{ double e_90307 = 0.0;
for (; ({ double t220771 = e_90307; less(Value(t220771), get(S37_90298, NM(115), SITE(138226)), 0); }); (e_90307 = (e_90307 + 1.0))) {
{
double C5_90308 = (num(X_90301) - ({ double t220772 = (num(d_90302) * e_90307); (t220772 * num(get(S37_90298, NM(169), SITE(138227)))); })); double x02_90309 = (C5_90308 - (num(get(S37_90298, NM(58), SITE(138228))) / 2.0)); double x12_90310 = (C5_90308 + (num(get(S37_90298, NM(58), SITE(138229))) / 2.0));
if ((less(Value(x02_90309), a0_90305, 0) || less(Value(x12_90310), b0_90306, 1))) {
continue;
}
Value f3_90311 = ({ const Value t220773 = Q2_90294; ({ const Value t220774[] = {Value((less(d_90302, Value(0.0), 1) ? x12_90310 : x02_90309))}; invoke(t220773, NM(77), SITE(138230), t220774, uint32_t(1)); }); }); Value r_90312 = ({ const Value t220775 = Q2_90294; ({ const Value t220776[] = {Value((less(d_90302, Value(0.0), 1) ? x02_90309 : x12_90310))}; invoke(t220775, NM(77), SITE(138231), t220776, uint32_t(1)); }); });
if (((Jmax(num(f3_90311), num(r_90312)) < (num(s2_90281) - 30.0)) || less(Value(Jmin(num(f3_90311), num(r_90312))), add(s2_90281, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t220777 = self; ({ const Value t220778[] = {S37_90298, f15405(f3_90311, T4_90285, side7_90293, z_90299, w_90278, off3_90304, E2_90286, H6_90300), f15405(r_90312, T4_90285, side7_90293, z_90299, w_90278, off3_90304, E2_90286, H6_90300), Value(e_90307), j_90303, Value((truthy(hall5_90290) ? 8.0 : 0.0))}; invoke(t220777, NM(2675), SITE(138232), t220778, uint32_t(6)); }); });
}
} }
return undefined;
}
// one8 134466
Value f15613(Value i_91620, Value gl_91612, Value lit6_91608) { 
(void)({ const Value t224340 = gl_91612; ({ const Value t224341[] = {get(i_91620, NM(122), SITE(141306))}; invoke(t224340, NM(919), SITE(141307), t224341, uint32_t(1)); }); });
(void)({ const Value t224342 = gl_91612; ({ const Value t224343[] = {TX(3002), (truthy(({ const Value t224346 = get(i_91620, NM(204), SITE(141309)); !truthy(t224346) ? t224346 : Value(less(element(get(i_91620, NM(204), SITE(141310)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224344 = lit6_91608; ({ const Value t224345[] = {Value(function(w15614, "", 2, {i_91620}, 2))}; invoke(t224344, NM(16), SITE(141308), t224345, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224342, NM(179), SITE(141311), t224343, uint32_t(2)); }); });
(void)({ const Value t224347 = gl_91612; ({ const Value t224348[] = {get(i_91620, NM(444), SITE(141312))}; invoke(t224347, NM(307), SITE(141313), t224348, uint32_t(1)); }); });
return undefined;
}
// g 134930
Value w15666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91986 = c[0]; Value stops2_91987 = c[1]; Value t225141 = c[2]; if (t225141.undef()) t225141 = Value(0.0); Value o_91988 = t225141; 
const Value t225144 = listOf(({ const Value t225142 = self; ({ const Value t225143[] = {t_91986, o_91988}; invoke(t225142, NM(428), SITE(141964), t225143, uint32_t(2)); }); })); Value a2_91989 = element(t225144, 0.0); Value b_91990 = element(t225144, 1.0);
(void)({ const Value t225145 = get(self, NM(633), SITE(141965)); ({ const Value t225146[] = {({ const Value t225147 = self; ({ const Value t225148[] = {t_91986, Value(true), o_91988}; invoke(t225147, NM(217), SITE(141966), t225148, uint32_t(3)); }); }), a2_91989, b_91990, stops2_91987}; invoke(t225145, NM(236), SITE(141967), t225146, uint32_t(4)); }); });
return undefined;
}
// function 135051
Value w15697(const Call& c) { (void)c;     Value p_92166 = c[0]; 
return element(p_92166, 0.0);
}
// door 136003
Value w15757(const Call& c) { (void)c;     Value D9_92355 = c[0]; 
(void)({ const Value t226629 = D9_92355; ({ const Value t226630[] = {({ const Value t226631 = D9_92355; ({ const Value t226632[] = {Value(0.0), Value(60.0)}; invoke(t226631, NM(1169), SITE(142712), t226632, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226629, NM(236), SITE(142713), t226630, uint32_t(2)); }); });
Value I2_92356 = TX(13542);
(void)({ const Value t226633 = D9_92355; ({ const Value t226634[] = {I2_92356, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t226633, NM(181), SITE(142714), t226634, uint32_t(2)); }); });
(void)({ const Value t226635 = D9_92355; ({ const Value t226636[] = {I2_92356, listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226635, NM(236), SITE(142715), t226636, uint32_t(2)); }); });
(void)({ const Value t226637 = D9_92355; ({ const Value t226638[] = {I2_92356, Value(0.5), TX(1424), Value(0.8)}; invoke(t226637, NM(47), SITE(142716), t226638, uint32_t(4)); }); });
(void)({ const Value t226639 = D9_92355; ({ const Value t226640[] = {TX(13612), Value(0.5), TX(1424), Value(0.7)}; invoke(t226639, NM(183), SITE(142717), t226640, uint32_t(4)); }); });
(void)({ const Value t226641 = D9_92355; ({ const Value t226642[] = {TX(13613), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t226641, NM(183), SITE(142718), t226642, uint32_t(4)); }); });
(void)({ const Value t226643 = D9_92355; ({ const Value t226644[] = {({ const Value t226645 = D9_92355; ({ const Value t226646[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t226645, NM(82), SITE(142719), t226646, uint32_t(5)); }); }), TX(1424)}; invoke(t226643, NM(181), SITE(142720), t226644, uint32_t(2)); }); });
(void)({ const Value t226647 = D9_92355; ({ const Value t226648[] = {TX(13614), Value(1.4), TX(2531), Value(1.0), Value(2.0)}; invoke(t226647, NM(183), SITE(142721), t226648, uint32_t(5)); }); });
(void)({ const Value t226649 = D9_92355; ({ const Value t226650[] = {TX(13615), Value(1.2), TX(1424), Value(1.0), Value(3.0)}; invoke(t226649, NM(183), SITE(142722), t226650, uint32_t(5)); }); });
return undefined;
}
// door 136273
Value w15769(const Call& c) { (void)c;     Value D9_92390 = c[0]; 
(void)({ const Value t226937 = D9_92390; ({ const Value t226938[] = {TX(13652), Value(0.4), TX(1424), Value(0.6)}; invoke(t226937, NM(183), SITE(142858), t226938, uint32_t(4)); }); });
Value I2_92391 = TX(13667);
(void)({ const Value t226939 = D9_92390; ({ const Value t226940[] = {I2_92391, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t226939, NM(181), SITE(142859), t226940, uint32_t(2)); }); });
(void)({ const Value t226941 = D9_92390; ({ const Value t226942[] = {I2_92391, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.07)})})}; invoke(t226941, NM(236), SITE(142860), t226942, uint32_t(2)); }); });
(void)({ const Value t226943 = D9_92390; ({ const Value t226944[] = {I2_92391, Value(0.4), TX(1424), Value(0.7)}; invoke(t226943, NM(47), SITE(142861), t226944, uint32_t(4)); }); });
(void)({ const Value t226945 = D9_92390; ({ const Value t226946[] = {TX(13668), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226945, NM(181), SITE(142862), t226946, uint32_t(4)); }); });
(void)({ const Value t226947 = D9_92390; ({ const Value t226948[] = {TX(13669), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t226947, NM(183), SITE(142863), t226948, uint32_t(5)); }); });
(void)({ const Value t226949 = D9_92390; ({ const Value t226950[] = {TX(13670), TX(1424), Value(1.0), Value(1.4)}; invoke(t226949, NM(181), SITE(142864), t226950, uint32_t(4)); }); });
(void)({ const Value t226951 = D9_92390; ({ const Value t226952[] = {TX(13671), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t226951, NM(183), SITE(142865), t226952, uint32_t(5)); }); });
for (Walk t226953(listed({Value(16.0), Value(22.0), Value(28.0)})); t226953.next();) { Value x_92392 = t226953.now();
(void)({ const Value t226954 = D9_92390; ({ const Value t226955[] = {({ const Value t226956 = D9_92390; ({ const Value t226957[] = {x_92392, Value(23.4), add(x_92392, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t226956, NM(82), SITE(142866), t226957, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226954, NM(181), SITE(142867), t226955, uint32_t(4)); }); });
}
(void)({ const Value t226958 = D9_92390; ({ const Value t226959[] = {({ const Value t226960 = D9_92390; ({ const Value t226961[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t226960, NM(15), SITE(142868), t226961, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t226958, NM(181), SITE(142869), t226959, uint32_t(4)); }); });
(void)({ const Value t226962 = D9_92390; ({ const Value t226963[] = {({ const Value t226964 = D9_92390; ({ const Value t226965[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t226964, NM(15), SITE(142870), t226965, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t226962, NM(47), SITE(142871), t226963, uint32_t(5)); }); });
return undefined;
}
// lensOf 137153
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value i_92766 = c[0]; 
return ({ Value t228132; t228132 = ({ const Value t228133 = element(G.BIKES3_4184, i_92766); if (t228133.none()) goto L228131; get(t228133, NM(635), SITE(143826)); }); L228131: t228132; });
}
// constructor 137387
Value w15865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228152 = Value(array()); set(self, NM(183), t228152, SITE(143835)); t228152; });
(void)({ const double t228153 = 0.0; set(self, NM(1275), Value(t228153), SITE(143836)); t228153; });
(void)({ const double t228154 = 0.0; set(self, NM(273), Value(t228154), SITE(143837)); t228154; });
(void)({ const double t228155 = 0.0; set(self, NM(856), Value(t228155), SITE(143838)); t228155; });
(void)({ const double t228156 = 0.0; set(self, NM(123), Value(t228156), SITE(143839)); t228156; });
(void)({ const double t228157 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(115), Value(t228157), SITE(143840)); t228157; });
return self;
}
// function 137572
Value w15879(const Call& c) { (void)c;   const double belt2_92895 = num(c.fn->held_()[0]);  Value p_92900 = c[0]; 
return Value(less(element(p_92900, 1.0), Value(belt2_92895), 0));
}
// breath 138977
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93404 = c[0]; Value dt_93405 = c[1]; Value v_93406 = c[2]; 
Value g_93407 = get(self, NM(3158), SITE(145213)); Value i_93408 = get(self, NM(3420), SITE(145214)); bool run9_93409 = (less(get(t_93404, NM(2321), SITE(145215)), Value(0.0), 1) && less(get(t_93404, NM(1839), SITE(145216)), Value(0.0), 1)); double n3_93410 = ({ Value t230084 = ({ const Value t230082 = get(t_93404, NM(0), SITE(145217)); truthy(t230082) ? t230082 : Value(0.0); }); (num(t230084) / num(({ const Value t230083 = get(i_93408, NM(1844), SITE(145218)); truthy(t230083) ? t230083 : Value(6000.0); }))); }); Value ped_93411 = ({ const Value t230086 = ({ const Value t230085 = get(t_93404, NM(2646), SITE(145219)); !t230085.none() ? t230085 : get(t_93404, NM(547), SITE(145220)); }); !t230086.none() ? t230086 : Value(0.0); }); Value pops_93412 = ({ const Value t230087 = get(get(self, NM(128), SITE(145221)), NM(3476), SITE(145222)); truthy(t230087) ? t230087 : Value(0.0); });
(void)({ const double t230089 = Jmax(0.0, ({ Value t230088 = get(self, NM(3431), SITE(145223)); (num(t230088) - (num(dt_93405) * 5.0)); })); set(self, NM(3431), Value(t230089), SITE(145224)); t230089; });
(void)({ const double t230091 = Jmax(0.0, ({ Value t230090 = get(self, NM(202), SITE(145225)); (num(t230090) - (num(dt_93405) * 6.0)); })); set(self, NM(202), Value(t230091), SITE(145226)); t230091; });
(void)({ const double t230093 = Jmax(0.0, ({ Value t230092 = get(self, NM(3429), SITE(145227)); (num(t230092) - (num(dt_93405) * 3.0)); })); set(self, NM(3429), Value(t230093), SITE(145228)); t230093; });
(void)({ const Value t230095 = (run9_93409 ? add(({ const Value t230094 = get(self, NM(2135), SITE(145229)); truthy(t230094) ? t230094 : Value(0.0); }), dt_93405) : Value(0.0)); set(self, NM(2135), t230095, SITE(145230)); t230095; });
if (!run9_93409) {
{
(void)({ const double t230096 = 0.0; set(self, NM(3423), Value(t230096), SITE(145231)); t230096; });
return undefined;
}
}
Value cold3_93413 = ({ const Value t230097[] = {Value(((52.0 - num(({ const Value t230098 = get(t_93404, NM(2514), SITE(145232)); !t230098.none() ? t230098 : Value(80.0); }))) / 30.0))}; call(G.clamp18_4203, undefined, t230097, uint32_t(1)); });
if (((less(cold3_93413, Value(0.0), 1) && less(v_93406, Value(12.0), 0)) && !truthy(get(i_93408, NM(2021), SITE(145233))))) {
{ Value k_93416 = ({ const Value t230100 = self; ({ const Value t230101[] = {Value(5.0), Value(((7.0 * num(cold3_93413)) + (4.0 * n3_93410))), dt_93405}; invoke(t230100, NM(2796), SITE(145234), t230101, uint32_t(3)); }); });
for (; truthy(({ const double t230102 = num(k_93416); k_93416 = Value((t230102 - 1.0)); t230102; })); ) {
(void)({ const Value t230103 = self; ({ const Value t230104[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_93413)}; invoke(t230103, NM(3446), SITE(145235), t230104, uint32_t(3)); }); });
} }
}
if (truthy(get(i_93408, NM(2021), SITE(145236)))) {
{
Value lack_93417 = ({ const Value t230105[] = {Value((1.1 - ({ Value t230108 = ({ const Value t230106 = get(t_93404, NM(1913), SITE(145237)); truthy(t230106) ? t230106 : Value(0.0); }); (num(t230108) / Jmax(0.3, num(({ const Value t230107 = get(i_93408, NM(1913), SITE(145238)); truthy(t230107) ? t230107 : Value(1.0); })))); })))}; call(G.clamp18_4203, undefined, t230105, uint32_t(1)); }); double soot_93418 = ({ double t230109 = (num(ped_93411) * (0.12 + (0.88 * num(lack_93417)))); (t230109 * (equal(get(self, NM(56), SITE(145239)), TX(1285)) ? 1.0 : 0.35)); });
if ((soot_93418 > 0.05)) {
{ Value k_93419 = ({ const Value t230111 = self; ({ const Value t230112[] = {Value(5.0), Value((34.0 * soot_93418)), dt_93405}; invoke(t230111, NM(2796), SITE(145240), t230112, uint32_t(3)); }); });
for (; truthy(({ const double t230113 = num(k_93419); k_93419 = Value((t230113 - 1.0)); t230113; })); ) {
(void)({ const Value t230114 = self; ({ const Value t230115[] = {Value(2.0), Value((1.3 + soot_93418)), Value((0.55 + (0.7 * soot_93418))), Value((1.0 + n3_93410))}; invoke(t230114, NM(3446), SITE(145241), t230115, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_93408, NM(56), SITE(145242)), TX(3614)) && equal(get(self, NM(909), SITE(145243)), Value(61.0)))) {
{
(void)({ const double t230120 = ((less(ped_93411, Value(0.08), 0) && (n3_93410 > 0.3)) ? Jmin(1.0, num(({ Value t230117 = ({ const Value t230116 = get(self, NM(3477), SITE(145244)); truthy(t230116) ? t230116 : Value(0.0); }); add(t230117, Value((num(dt_93405) * 0.3))); }))) : Jmax(0.0, ({ Value t230119 = ({ const Value t230118 = get(self, NM(3477), SITE(145245)); truthy(t230118) ? t230118 : Value(0.0); }); (num(t230119) - (num(dt_93405) * 0.7)); }))); set(self, NM(3477), Value(t230120), SITE(145246)); t230120; });
Value rich_93420 = (less(ped_93411, Value(0.08), 1) ? get(self, NM(3477), SITE(145247)) : Value(0.0));
{ Value k_93421 = ({ const Value t230122 = self; ({ const Value t230123[] = {Value(5.0), Value(({ double t230125 = ({ double t230124 = (7.0 + (12.0 * num(cold3_93413))); (t230124 + ((10.0 * n3_93410) * (0.4 + (0.6 * num(ped_93411))))); }); (t230125 + (30.0 * num(rich_93420))); })), dt_93405}; invoke(t230122, NM(2796), SITE(145248), t230123, uint32_t(3)); }); });
for (; truthy(({ const double t230126 = num(k_93421); k_93421 = Value((t230126 - 1.0)); t230126; })); ) {
(void)({ const Value t230127 = self; ({ const Value t230128[] = {Value(8.0), add(({ const Value t230129[] = {Value(1.3), Value(2.3)}; call(G.between3_3466, undefined, t230129, uint32_t(2)); }), rich_93420), Value(({ double t230130 = (1.0 + (0.4 * num(cold3_93413))); (t230130 + (0.5 * num(rich_93420))); }))}; invoke(t230127, NM(3446), SITE(145249), t230128, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_93408, NM(56), SITE(145250)), TX(3614))) {
{ Value k_93422 = ({ const Value t230132 = self; ({ const Value t230133[] = {Value(5.0), Value((5.0 + (9.0 * n3_93410))), dt_93405}; invoke(t230132, NM(2796), SITE(145251), t230133, uint32_t(3)); }); });
for (; truthy(({ const double t230134 = num(k_93422); k_93422 = Value((t230134 - 1.0)); t230134; })); ) {
(void)({ const Value t230135 = self; ({ const Value t230136[] = {Value(4.0), ({ const Value t230137[] = {Value(1.2), Value(2.2)}; call(G.between3_3466, undefined, t230137, uint32_t(2)); }), Value((0.9 + (less(cold3_93413, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t230135, NM(3446), SITE(145252), t230136, uint32_t(3)); }); });
} }
}
}
bool lift6_93414 = (less(get(self, NM(3423), SITE(145253)), Value(0.5), 1) && less(ped_93411, Value(0.12), 0)); bool shift_93415 = (less(get(t_93404, NM(2388), SITE(145254)), Value(0.0), 1) && !truthy(get(self, NM(3478), SITE(145255))));
(void)({ const bool t230138 = (less(ped_93411, Value(0.08), 0) && (n3_93410 > 0.55)); set(self, NM(479), Value(t230138), SITE(145256)); t230138; });
if (less(get(t_93404, NM(202), SITE(145257)), Value(0.0), 1)) {
(void)({ const double t230140 = ({ Value t230139 = get(self, NM(202), SITE(145258)); Jmax(num(t230139), num(get(t_93404, NM(202), SITE(145259)))); }); set(self, NM(202), Value(t230140), SITE(145260)); t230140; });
} else {
if (truthy(({ const Value t230144 = pops_93412; !truthy(t230144) ? t230144 : ({ const Value t230143 = ({ const Value t230142 = get(self, NM(479), SITE(145261)); !truthy(t230142) ? t230142 : Value(({ Value t230141 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230141, Value(((num(dt_93405) * 7.0) * num(pops_93412))), 0); })); }); truthy(t230143) ? t230143 : Value(((shift_93415 && (n3_93410 > 0.7)) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t230146 = ({ const Value t230145[] = {Value(0.4), Value(1.0)}; call(G.between3_3466, undefined, t230145, uint32_t(2)); }); set(self, NM(202), t230146, SITE(145262)); t230146; });
if (less(get(self, NM(202), SITE(145263)), Value(0.7), 1)) {
(void)({ const Value t230147 = self; ({ const Value t230148[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t230147, NM(3446), SITE(145264), t230148, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_93414 && equal(get(i_93408, NM(2020), SITE(145265)), TX(2726))) && less(get(t_93404, NM(1913), SITE(145266)), Value(0.35), 1)) && !truthy(get(i_93408, NM(2021), SITE(145267))))) {
{ double k_93423 = 0.0;
for (; (k_93423 < 4.0); (k_93423 = (k_93423 + 1.0))) {
(void)({ const Value t230150 = self; ({ const Value t230151[] = {Value(7.0), ({ Value t230152 = get(self, NM(222), SITE(145268)); add(t230152, (less(get(get(self, NM(128), SITE(145272)), NM(1915), SITE(145273)), Value(1.0), 1) ? Value((num(get(g_93407, NM(532), SITE(145269))) - 0.5)) : get(get(self, NM(128), SITE(145270)), NM(1915), SITE(145271)))); }), Value(0.5), ({ double t230153 = (num(v_93406) - 1.0); add(Value(t230153), call(G.bi_3465, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3464, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t230150, NM(795), SITE(145274), t230151, uint32_t(7)); }); });
} }
}
(void)({ const double t230155 = Jmax(num(ped_93411), ({ Value t230154 = get(self, NM(3423), SITE(145275)); (num(t230154) - (num(dt_93405) * 6.0)); })); set(self, NM(3423), Value(t230155), SITE(145276)); t230155; });
(void)({ const bool t230156 = less(get(t_93404, NM(2388), SITE(145277)), Value(0.0), 1); set(self, NM(3478), Value(t230156), SITE(145278)); t230156; });
if (less(get(self, NM(3430), SITE(145279)), Value(0.0), 1)) {
{
(void)({ const Value t230157 = self; const Value t230159 = get(t230157, NM(3430), SITE(145280)); const double t230160 = (num(t230159) - (num(dt_93405) * 0.9)); set(t230157, NM(3430), Value(t230160), SITE(145281)); t230160; });
if ((less(get(self, NM(3430), SITE(145282)), Value(0.72), 1) || (less(get(self, NM(3430), SITE(145283)), Value(0.2), 1) && less(get(self, NM(3430), SITE(145284)), Value(0.42), 0)))) {
{ Value k_93424 = ({ const Value t230162 = self; ({ const Value t230163[] = {Value(6.0), Value(60.0), dt_93405}; invoke(t230162, NM(2796), SITE(145285), t230163, uint32_t(3)); }); });
for (; truthy(({ const double t230164 = num(k_93424); k_93424 = Value((t230164 - 1.0)); t230164; })); ) {
(void)({ const Value t230165 = self; ({ const Value t230166[] = {Value(1.0), ({ Value t230167 = get(self, NM(222), SITE(145286)); add(t230167, Value((equal(get(self, NM(56), SITE(145289)), TX(1226)) ? (num(get(self, NM(1118), SITE(145287))) * 0.6) : (num(get(g_93407, NM(359), SITE(145288))) - 0.6)))); }), Value((num(get(g_93407, NM(428), SITE(145290))) * 0.72)), Value(({ double t230168 = (num(v_93406) - 1.5); (t230168 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230169[] = {Value(6.0), Value(9.0)}; call(G.between3_3466, undefined, t230169, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t230165, NM(795), SITE(145291), t230166, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// canopy 139086
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93459 = c[0]; Value dt_93460 = c[1]; Value v_93461 = c[2]; 
Value c2_93462 = get(self, NM(1772), SITE(145429));
if (!truthy(c2_93462)) {
return undefined;
}
(void)({ const Value t230345 = c2_93462; const Value t230347 = get(t230345, NM(122), SITE(145430)); const Value t230348 = add(t230347, dt_93460); set(t230345, NM(122), t230348, SITE(145431)); t230348; });
if (truthy(get(c2_93462, NM(2088), SITE(145432)))) {
{
(void)({ const Value t230349 = c2_93462; const Value t230351 = get(t230349, NM(2648), SITE(145433)); const double t230352 = (num(t230351) - ({ Value t230353 = get(c2_93462, NM(2648), SITE(145434)); (num(t230353) * Jmin(1.0, (num(dt_93460) * 1.6))); })); set(t230349, NM(2648), Value(t230352), SITE(145435)); t230352; });
(void)({ const Value t230354 = c2_93462; const Value t230356 = get(t230354, NM(605), SITE(145436)); const Value t230357 = add(t230356, Value((({ double t230358 = ((-G.G13_4200) * 0.22); (t230358 - (num(get(c2_93462, NM(605), SITE(145437))) * 0.9)); }) * num(dt_93460)))); set(t230354, NM(605), t230357, SITE(145438)); t230357; });
(void)({ const Value t230359 = c2_93462; const Value t230361 = get(t230359, NM(7), SITE(145439)); const Value t230362 = add(t230361, Value((num(({ Value t230363 = get(c2_93462, NM(2648), SITE(145440)); add(t230363, Value((num(get(self, NM(273), SITE(145441))) * 0.6))); })) * num(dt_93460)))); set(t230359, NM(7), t230362, SITE(145442)); t230362; });
(void)({ const double t230365 = Jmax(0.12, num(({ Value t230364 = get(c2_93462, NM(8), SITE(145443)); add(t230364, Value((num(get(c2_93462, NM(605), SITE(145444))) * num(dt_93460)))); }))); set(c2_93462, NM(8), Value(t230365), SITE(145445)); t230365; });
(void)({ const Value t230366 = c2_93462; const Value t230368 = get(t230366, NM(95), SITE(145446)); const Value t230369 = add(t230368, Value((num(dt_93460) * (less(get(c2_93462, NM(8), SITE(145447)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t230366, NM(95), t230369, SITE(145448)); t230369; });
return undefined;
}
}
double want_93463 = (truthy(get(self, NM(1981), SITE(145450))) ? 0.0 : ({ Value t230372 = ({ const Value t230370[] = {Value((num(get(c2_93462, NM(122), SITE(145449))) / 0.55))}; call(G.ease9_4205, undefined, t230370, uint32_t(1)); }); (num(t230372) * num(({ const Value t230371[] = {Value(((num(v_93461) - 4.0) / 7.0))}; call(G.clamp18_4203, undefined, t230371, uint32_t(1)); }))); })); double W8_93464 = 2.3; double size2_93465 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t230373 = get(get(self, NM(3420), SITE(145451)), NM(2441), SITE(145452)); truthy(t230373) ? t230373 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_93466 = add(get(get(get(self, NM(3158), SITE(145453)), NM(1772), SITE(145454)), NM(8), SITE(145455)), Value(0.1));
(void)({ const Value t230374 = c2_93462; const Value t230376 = get(t230374, NM(524), SITE(145456)); const Value t230377 = add(t230376, Value(({ double t230378 = (want_93463 - num(get(c2_93462, NM(524), SITE(145457)))); (t230378 * Jmin(1.0, (num(dt_93460) * (less(Value(want_93463), get(c2_93462, NM(524), SITE(145458)), 1) ? 14.0 : 2.2)))); }))); set(t230374, NM(524), t230377, SITE(145459)); t230377; });
(void)({ const Value t230379 = c2_93462; const Value t230381 = get(t230379, NM(3445), SITE(145460)); const Value t230382 = add(t230381, Value((({ double t230387 = ({ double t230383 = (((-num(get(c2_93462, NM(95), SITE(145461)))) * W8_93464) * W8_93464); (t230383 - (num(get(c2_93462, NM(3445), SITE(145462))) * 0.35)); }); (t230387 + ({ double t230386 = ({ double t230385 = (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 7.0); (t230385 * num(({ const Value t230384[] = {Value((num(v_93461) / 30.0))}; call(G.clamp18_4203, undefined, t230384, uint32_t(1)); }))); }); (t230386 * num(get(c2_93462, NM(524), SITE(145463)))); })); }) * num(dt_93460)))); set(t230379, NM(3445), t230382, SITE(145464)); t230382; });
(void)({ const Value t230390 = ({ const Value t230388[] = {({ Value t230389 = get(c2_93462, NM(95), SITE(145465)); add(t230389, Value((num(get(c2_93462, NM(3445), SITE(145466))) * num(dt_93460)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_4203, undefined, t230388, uint32_t(3)); }); set(c2_93462, NM(95), t230390, SITE(145467)); t230390; });
(void)({ const double t230391 = (size2_93465 / 2.0); set(c2_93462, NM(126), Value(t230391), SITE(145468)); t230391; });
bool down5_93467 = (less(get(c2_93462, NM(524), SITE(145469)), Value(0.35), 0) && less(get(c2_93462, NM(122), SITE(145470)), Value(0.6), 1));
(void)({ const double t230393 = Jmin((3.2 + (size2_93465 * 2.2)), (0.5 + ({ Value t230392 = get(c2_93462, NM(122), SITE(145471)); (num(t230392) * Jmax(8.0, (num(v_93461) * 0.7))); }))); set(c2_93462, NM(217), Value(t230393), SITE(145472)); t230393; });
(void)({ const double t230400 = (down5_93467 ? Jmax(0.1, ({ Value t230394 = get(c2_93462, NM(182), SITE(145473)); (num(t230394) - (num(dt_93460) * 1.1)); })) : ({ double t230399 = ((({ Value t230395 = get(c2_93462, NM(126), SITE(145474)); (num(t230395) * num(get(c2_93462, NM(524), SITE(145475)))); }) * 0.9) + 0.05); Jmax(t230399, num(({ const Value t230396[] = {get(c2_93462, NM(182), SITE(145476)), ({ Value t230398 = add(y02_93466, Value(0.25)); add(t230398, Value(({ double t230397 = std::sin(num(get(c2_93462, NM(95), SITE(145477)))); (t230397 * num(get(c2_93462, NM(217), SITE(145478)))); }))); }), Value(Jmin(1.0, (num(dt_93460) * 9.0)))}; call(G.mix13_4204, undefined, t230396, uint32_t(3)); }))); })); set(c2_93462, NM(182), Value(t230400), SITE(145479)); t230400; });
return undefined;
}
// lid 139742
Value w16027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93776 = c[0]; Value ox_93777 = c[1]; Value y_93778 = c[2]; Value k_93779 = c[3]; 
Value q2_93780 = get(self, NM(851), SITE(146316)); bool back5_93781 = ({ Value t231223 = get(get(self, NM(128), SITE(146317)), NM(1915), SITE(146318)); less(t231223, Value((num(get(self, NM(1118), SITE(146319))) * 0.45)), 0); }); Value L3_93782 = (back5_93781 ? get(q2_93780, NM(776), SITE(146320)) : get(q2_93780, NM(1279), SITE(146321)));
if ((!truthy(L3_93782) || less(lengthOf(L3_93782, SITE(146322)), Value(3.0), 0))) {
return undefined;
}
Value nose_93783 = (back5_93781 ? get(q2_93780, NM(534), SITE(146323)) : get(q2_93780, NM(532), SITE(146324))); Value P14_93784 = (truthy(nose_93783) ? ({ const Value t231225 = ({ Arr* t231224 = array(1); spread(t231224, L3_93782); Value{t231224}; }); invoke(t231225, NM(201), SITE(146325), nullptr, uint32_t(0)); }) : L3_93782); double dir_93785 = Jsign(({ Value t231228 = element(({ const Value t231226 = P14_93784; ({ const Value t231227[] = {Value((-1.0))}; invoke(t231226, NM(53), SITE(146326), t231227, uint32_t(1)); }); }), 0.0); (num(t231228) - num(element(element(P14_93784, 0.0), 0.0))); })); double a2_93786 = (({ double t231230 = ({ double t231229 = (-num(get(self, NM(1279), SITE(146327)))); (t231229 * (truthy(nose_93783) ? 42.0 : 47.0)); }); (t231230 * G.D5_4199); }) * dir_93785); double C1_93787 = std::cos(a2_93786); double S110_93788 = std::sin(a2_93786); Value hx7_93789 = add(ox_93777, Value((num(element(element(P14_93784, 0.0), 0.0)) * num(k_93779)))); double hy2_93790 = (num(y_93778) - (num(element(element(P14_93784, 0.0), 1.0)) * num(k_93779))); Value n3_93792 = lengthOf(P14_93784, SITE(146328));
(void)({ const Value t231231 = x_93776; invoke(t231231, NM(31), SITE(146329), nullptr, uint32_t(0)); });
(void)({ const Value t231233 = ({ const Value t231232 = TX(82); set(x_93776, NM(157), t231232, SITE(146330)); t231232; }); set(x_93776, NM(156), t231233, SITE(146331)); t231233; });
{
Value f3_93799 = element(P14_93784, Jround(((num(n3_93792) - 1.0) * 0.72))); Value b_93800 = listed({add(ox_93777, Value((num(({ const Value t231234[] = {element(element(P14_93784, 0.0), 0.0), element(({ const Value t231235 = P14_93784; ({ const Value t231236[] = {Value((-1.0))}; invoke(t231235, NM(53), SITE(146332), t231236, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4204, undefined, t231234, uint32_t(3)); })) * num(k_93779)))), Value((num(y_93778) - ((num(element(f3_93799, 1.0)) - 0.06) * num(k_93779))))}); Value t_93801 = f16028(f3_93799, 0.05, P14_93784, k_93779, hx7_93789, C1_93787, S110_93788, hy2_93790);
(void)({ const Value t231237 = TX(4011); set(x_93776, NM(158), t231237, SITE(146333)); t231237; });
(void)({ const double t231238 = Jmax(1.0, (0.022 * num(k_93779))); set(x_93776, NM(162), Value(t231238), SITE(146334)); t231238; });
(void)({ const Value t231239 = x_93776; invoke(t231239, NM(159), SITE(146335), nullptr, uint32_t(0)); });
(void)({ const Value t231240 = x_93776; ({ Arr* t231241 = array(1); spread(t231241, b_93800); const Value t231241r = invoke(t231240, NM(166), SITE(146336), t231241->a, uint32_t(t231241->n)); keep(t231241); t231241r; }); });
(void)({ const Value t231242 = x_93776; ({ Arr* t231243 = array(1); spread(t231243, t_93801); const Value t231243r = invoke(t231242, NM(165), SITE(146337), t231243->a, uint32_t(t231243->n)); keep(t231243); t231243r; }); });
(void)({ const Value t231244 = x_93776; invoke(t231244, NM(163), SITE(146338), nullptr, uint32_t(0)); });
}
(void)({ const Value t231245 = x_93776; invoke(t231245, NM(159), SITE(146339), nullptr, uint32_t(0)); });
(void)({ const Value t231246 = P14_93784; ({ const Value t231247[] = {Value(function(w16030, "", 2, {x_93776, P14_93784, k_93779, hx7_93789, Value(C1_93787), Value(S110_93788), Value(hy2_93790)}, 2))}; invoke(t231246, NM(21), SITE(146340), t231247, uint32_t(1)); }); });
{ Value i_93804 = n3_93792;
for (; truthy(({ const double t231249 = num(i_93804); i_93804 = Value((t231249 - 1.0)); t231249; })); ) {
(void)({ const Value t231250 = x_93776; ({ Arr* t231251 = array(1); spread(t231251, ({ Value t231252 = element(P14_93784, i_93804); f16028(t231252, f16029(i_93804, n3_93792), P14_93784, k_93779, hx7_93789, C1_93787, S110_93788, hy2_93790); })); const Value t231251r = invoke(t231250, NM(165), SITE(146341), t231251->a, uint32_t(t231251->n)); keep(t231251); t231251r; }); });
} }
(void)({ const Value t231253 = x_93776; invoke(t231253, NM(164), SITE(146342), nullptr, uint32_t(0)); });
(void)({ const Value t231255 = ({ const Value t231254 = get(self, NM(1021), SITE(146343)); truthy(t231254) ? t231254 : G.FILL2_4201; }); set(x_93776, NM(25), t231255, SITE(146344)); t231255; });
(void)({ const Value t231256 = x_93776; invoke(t231256, NM(161), SITE(146345), nullptr, uint32_t(0)); });
(void)({ const Value t231257 = TX(13753); set(x_93776, NM(25), t231257, SITE(146346)); t231257; });
(void)({ const Value t231258 = x_93776; invoke(t231258, NM(161), SITE(146347), nullptr, uint32_t(0)); });
(void)({ const Value t231260 = ({ const Value t231259 = self; invoke(t231259, NM(484), SITE(146348), nullptr, uint32_t(0)); }); set(x_93776, NM(158), t231260, SITE(146349)); t231260; });
(void)({ const double t231261 = 1.1; set(x_93776, NM(162), Value(t231261), SITE(146350)); t231261; });
(void)({ const Value t231262 = x_93776; invoke(t231262, NM(163), SITE(146351), nullptr, uint32_t(0)); });
(void)({ const Value t231263 = TX(1649); set(x_93776, NM(158), t231263, SITE(146352)); t231263; });
(void)({ const double t231264 = 0.8; set(x_93776, NM(162), Value(t231264), SITE(146353)); t231264; });
(void)({ const Value t231265 = x_93776; invoke(t231265, NM(159), SITE(146354), nullptr, uint32_t(0)); });
(void)({ const Value t231268 = ({ const Value t231266 = P14_93784; ({ const Value t231267[] = {Value(1.0), Value((-1.0))}; invoke(t231266, NM(211), SITE(146355), t231267, uint32_t(2)); }); }); ({ const Value t231269[] = {Value(function(w16031, "", 1, {x_93776, P14_93784, k_93779, hx7_93789, Value(C1_93787), Value(S110_93788), Value(hy2_93790)}, 2))}; invoke(t231268, NM(21), SITE(146356), t231269, uint32_t(1)); }); });
(void)({ const Value t231270 = x_93776; invoke(t231270, NM(163), SITE(146357), nullptr, uint32_t(0)); });
(void)({ const Value t231271 = TX(252); set(x_93776, NM(158), t231271, SITE(146358)); t231271; });
(void)({ const double t231272 = Jmax(1.5, (0.035 * num(k_93779))); set(x_93776, NM(162), Value(t231272), SITE(146359)); t231272; });
(void)({ const Value t231273 = x_93776; invoke(t231273, NM(159), SITE(146360), nullptr, uint32_t(0)); });
(void)({ const Value t231274 = P14_93784; ({ const Value t231275[] = {Value(function(w16032, "", 2, {n3_93792, x_93776, ox_93777, k_93779, y_93778}, 2))}; invoke(t231274, NM(21), SITE(146361), t231275, uint32_t(1)); }); });
(void)({ const Value t231276 = x_93776; invoke(t231276, NM(163), SITE(146362), nullptr, uint32_t(0)); });
(void)({ const Value t231277 = x_93776; invoke(t231277, NM(38), SITE(146363), nullptr, uint32_t(0)); });
return undefined;
}
// function 139779
Value w16032(const Call& c) { (void)c;   const Value n3_93792 = c.fn->held_()[0]; const Value x_93776 = c.fn->held_()[1]; const Value ox_93777 = c.fn->held_()[2]; const Value k_93779 = c.fn->held_()[3]; const Value y_93778 = c.fn->held_()[4];  Value p_93806 = c[0]; Value i_93807 = c[1]; 
return ({ const Value t231288 = ({ const Value t231285 = i_93807; !truthy(t231285) ? t231285 : Value(less(i_93807, Value((num(n3_93792) - 1.0)), 0)); }); !truthy(t231288) ? t231288 : ({ const Value t231286 = x_93776; ({ const Value t231287[] = {add(ox_93777, Value((num(element(p_93806, 0.0)) * num(k_93779)))), Value((num(y_93778) - ((num(element(p_93806, 1.0)) - 0.012) * num(k_93779))))}; invoke(t231286, NM(165), SITE(146366), t231287, uint32_t(2)); }); }); });
}
// function 140137
Value w16058(const Call& c) { (void)c;   const Value t_93969 = c.fn->held_()[0];  Value i_93970 = c[0]; 
return ({ const Value t231797 = ({ const Value t231795 = Value(Jmin(255.0, (Jround((num(({ const Value t231792[] = {({ const Value t231793 = t_93969; ({ const Value t231794[] = {i_93970, add(i_93970, Value(2.0))}; invoke(t231793, NM(211), SITE(146758), t231794, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146757)), undefined, t231792, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t231796[] = {Value(16.0)}; invoke(t231795, NM(986), SITE(146759), t231796, uint32_t(1)); }); }); ({ const Value t231798[] = {Value(2.0), TX(10)}; invoke(t231797, NM(987), SITE(146760), t231798, uint32_t(2)); }); });
}
// start 140286
Value w16073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94028 = c[0]; 
Value C5_94029 = get(self, NM(128), SITE(146941)); Value L3_94030 = ({ const Value t231964 = ({ const Value t231963 = construct(G.Loose_3483, nullptr, uint32_t(0)); set(self, NM(509), t231963, SITE(146942)); t231963; }); set(self, NM(94), t231964, SITE(146943)); t231964; });
(void)({ const Value t231965 = self; invoke(t231965, NM(178), SITE(146944), nullptr, uint32_t(0)); });
(void)({ const Value t231967 = ({ const Value t231966 = L3_94030; set(self, NM(509), t231966, SITE(146945)); t231966; }); set(self, NM(94), t231967, SITE(146946)); t231967; });
(void)({ const Value t231968 = global(NM(50), SITE(146947)); ({ const Value t231969[] = {L3_94030, made(SHAPE(2214), {made(SHAPE(2215), {get(C5_94029, NM(182), SITE(146948)), Value(({ Value t231970 = get(C5_94029, NM(359), SITE(146949)); (num(t231970) - num(get(C5_94029, NM(555), SITE(146950)))); })), Value(0.0), get(C5_94029, NM(126), SITE(146951)), Value(({ double t231971 = (num(get(C5_94029, NM(58), SITE(146952))) / 2.0); (t231971 - num(get(C5_94029, NM(555), SITE(146953)))); })), Value(({ double t231972 = ((-num(get(C5_94029, NM(58), SITE(146954)))) / 2.0); (t231972 - num(get(C5_94029, NM(555), SITE(146955)))); }))}), get(C5_94029, NM(56), SITE(146956)), Value((num(get(C5_94029, NM(58), SITE(146957))) / 2.0)), Value((-0.4))})}; invoke(t231968, NM(427), SITE(146958), t231969, uint32_t(2)); }); });
(void)({ const Value t231973 = get(q2_94028, NM(56), SITE(146959)); set(self, NM(56), t231973, SITE(146960)); t231973; });
(void)({ const double t231974 = 0.0; set(self, NM(122), Value(t231974), SITE(146961)); t231974; });
(void)({ const Value t231976 = ({ Obj* t231975 = object(4); t231975->put(NM(12), Value(1000000000.0)); t231975->put(NM(300), Value(1000000000.0)); t231975->put(NM(398), Value(1000000000.0)); copyInto(t231975, q2_94028); Value{t231975}; }); set(self, NM(554), t231976, SITE(146962)); t231976; });
Value n3_94031 = ({ const Value t231977 = get(q2_94028, NM(106), SITE(146963)); !t231977.none() ? t231977 : Value(1.0); });
(void)({ const Value t231980 = ({ const Value t231978 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t231979[] = {Value(function(w16074, "", 1, {n3_94031}, 2))}; invoke(t231978, NM(16), SITE(146964), t231979, uint32_t(1)); }); }); set(self, NM(106), t231980, SITE(146965)); t231980; });
if ((std::fabs(num(element(get(self, NM(106), SITE(146966)), 0.0))) < 0.25)) {
(void)({ Value t231982 = get(self, NM(106), SITE(146968)); ({ const double t231981 = (less(element(get(self, NM(106), SITE(146967)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t231982, Value(0.0), Value(t231981)); t231981; }); });
}
double v_94032 = (num(get(q2_94028, NM(1829), SITE(146969))) / 3.6);
(void)({ const Value t231984 = ({ const Value t231983[] = {Value((num(get(q2_94028, NM(1829), SITE(146970))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4279, undefined, t231983, uint32_t(3)); }); set(self, NM(1307), t231984, SITE(146971)); t231984; });
(void)({ const Value t231985 = made(SHAPE(2216), {Value(0.0), Value(0.0), Value(0.0), Value(v_94032), Value(0.0), Value(0.0), Value((equal(get(q2_94028, NM(56), SITE(146972)), TX(13768)) ? 0.55 : 0.0)), Value((equal(get(q2_94028, NM(56), SITE(146973)), TX(13768)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(235), t231985, SITE(146974)); t231985; });
Value m3_94033 = get(self, NM(235), SITE(146975)); double way3_94034 = (less(element(get(self, NM(106), SITE(146976)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_94028, NM(56), SITE(146977)), TX(2633))) {
{
(void)({ const Value t231987 = ({ const Value t231986[] = {get(q2_94028, NM(1829), SITE(146978)), get(C5_94029, NM(56), SITE(146979))}; call(G.blow_3478, undefined, t231986, uint32_t(2)); }); set(self, NM(1080), t231987, SITE(146980)); t231987; });
}
}
if (equal(get(q2_94028, NM(56), SITE(146981)), TX(4985))) {
{
(void)({ const double t231989 = (way3_94034 * num(({ const Value t231988[] = {Value((1.1 + (v_94032 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4279, undefined, t231988, uint32_t(3)); }))); set(m3_94033, NM(4), Value(t231989), SITE(146982)); t231989; });
(void)({ const double t231990 = ((way3_94034 * v_94032) * 0.05); set(m3_94033, NM(3492), Value(t231990), SITE(146983)); t231990; });
}
}
if (equal(get(q2_94028, NM(56), SITE(146984)), TX(1078))) {
{
double s2_94036 = (({ Value t231991 = get(q2_94028, NM(12), SITE(146985)); less(t231991, get(q2_94028, NM(300), SITE(146986)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t231992 = (s2_94036 * 0.1); set(m3_94033, NM(95), Value(t231992), SITE(146987)); t231992; });
(void)({ const double t231993 = ((s2_94036 * v_94032) * 0.1); set(m3_94033, NM(3492), Value(t231993), SITE(146988)); t231993; });
}
}
if (equal(get(q2_94028, NM(56), SITE(146989)), TX(1110))) {
{ double i_94037 = 0.0;
for (; (i_94037 < 16.0); (i_94037 = (i_94037 + 1.0))) {
(void)({ const Value t231995 = L3_94030; ({ const Value t231996[] = {Value(3.0), ({ Value t231998 = get(C5_94029, NM(1915), SITE(146990)); add(t231998, Value(((num(({ const Value t231997[] = {Value(i_94037)}; call(G.rand_4285, undefined, t231997, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C5_94029, NM(182), SITE(146991))) * 0.5)), Value(((v_94032 + (num(({ const Value t231999[] = {Value((i_94037 + 50.0))}; call(G.rand_4285, undefined, t231999, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t232000[] = {Value((i_94037 + 90.0))}; call(G.rand_4285, undefined, t232000, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t232001[] = {Value((i_94037 + 20.0))}; call(G.rand_4285, undefined, t232001, uint32_t(1)); })), Value(1.2)}; invoke(t231995, NM(795), SITE(146992), t231996, uint32_t(7)); }); });
} }
}
if (equal(get(q2_94028, NM(56), SITE(146993)), TX(1110))) {
{
(void)({ const Value t232002 = L3_94030; ({ const Value t232003[] = {get(G.BIT_3472, NM(715), SITE(146994)), get(C5_94029, NM(1915), SITE(146995)), Value(0.4), Value((v_94032 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t232002, NM(3159), SITE(146996), t232003, uint32_t(7)); }); });
{ double i_94038 = 0.0;
for (; (i_94038 < 6.0); (i_94038 = (i_94038 + 1.0))) {
(void)({ const Value t232005 = L3_94030; ({ const Value t232006[] = {get(G.BIT_3472, NM(3160), SITE(146997)), get(C5_94029, NM(1915), SITE(146998)), Value(0.4), Value((v_94032 * (0.6 + (0.4 * num(({ const Value t232007[] = {Value(i_94038)}; call(G.rand_4285, undefined, t232007, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t232008[] = {Value((i_94038 + 9.0))}; call(G.rand_4285, undefined, t232008, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t232005, NM(3159), SITE(146999), t232006, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_94028, NM(56), SITE(147000)), TX(6745))) {
{ double i_94039 = 0.0;
for (; (i_94039 < 9.0); (i_94039 = (i_94039 + 1.0))) {
(void)({ const Value t232010 = L3_94030; ({ const Value t232011[] = {get(G.BIT_3472, NM(1169), SITE(147001)), get(C5_94029, NM(555), SITE(147002)), Value(0.3), Value((v_94032 * (0.4 + (0.5 * num(({ const Value t232012[] = {Value(i_94039)}; call(G.rand_4285, undefined, t232012, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t232013[] = {Value((i_94039 + 5.0))}; call(G.rand_4285, undefined, t232013, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t232014[] = {Value((i_94039 + 7.0))}; call(G.rand_4285, undefined, t232014, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t232010, NM(3159), SITE(147003), t232011, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 140949
Value w16117(const Call& c) { (void)c;   const Value now4_94448 = c.fn->held_()[0];  Value t_94449 = c[0]; 
return Value(((num(now4_94448) - num(t_94449)) < 60000.0));
}
// there 140996
Value w16122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1385), SITE(147808))) && less(get(self, NM(135), SITE(147809)), Value(1.0), 3)) && !!truthy(get(self, NM(2015), SITE(147810)))) && !!truthy(get(get(get(self, NM(1385), SITE(147811)), NM(979), SITE(147812)), NM(846), SITE(147813)))));
}
// X 141033
double f16129(double v_94494, Value box10_94487, Value m3_94490, Value k_94489) { 
return ({ double t232981 = (num(get(box10_94487, NM(4), SITE(147865))) / 2.0); (t232981 + ((v_94494 - num(m3_94490)) * num(k_94489))); });
}
// shape10 141162
Value w16149(const Call& c) { (void)c;     Value i_94586 = c[0]; 
return i_94586;
}
// function 141911
Value w16216(const Call& c) { Globals& G = *now_; (void)c;   const Value id_94891 = c.fn->held_()[0];  Value k_94892 = c[0]; 
return ({ const Value t234357[] = {id_94891, k_94892}; call(G.mine3_4332, undefined, t234357, uint32_t(2)); });
}
// function 142315
Value w16278(const Call& c) { (void)c;   const Value done2_95030 = c.fn->held_()[0];  Value e_95032 = c[0]; 
if ((equal(get(e_95032, NM(193), SITE(149779)), TX(13949)) && !truthy(get(e_95032, NM(3571), SITE(149780))))) {
{
(void)({ const Value t234869 = e_95032; invoke(t234869, NM(2358), SITE(149781), nullptr, uint32_t(0)); });
(void)({ const Value t234870[] = {Value(true)}; call(done2_95030, undefined, t234870, uint32_t(1)); });
}
} else {
if (equal(get(e_95032, NM(193), SITE(149782)), TX(13950))) {
{
(void)({ const Value t234871 = e_95032; invoke(t234871, NM(3572), SITE(149783), nullptr, uint32_t(0)); });
(void)({ const Value t234872[] = {Value(false)}; call(done2_95030, undefined, t234872, uint32_t(1)); });
}
}
}
return undefined;
}
// function 143263
Value w16351(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_95246 = c.fn->held_()[0];  Value e_95258 = c[0]; 
return Value((((({ Value t235902 = get(e_95258, NM(1041), SITE(150745)); less(t235902, Value((0.36 + (0.7 * num(get(self, NM(1041), SITE(150746)))))), 2); }) && less(get(e_95258, NM(177), SITE(150747)), Value(0.0), 1)) && ({ Value t235903 = get(e_95258, NM(177), SITE(150748)); less(t235903, add(S37_95246, Value(1.0)), 2); })) && ({ double t235907 = ({ Value t235906 = get(self, NM(336), SITE(150749)); (num(t235906) - num(({ const Value t235905 = ({ Value t235904 = get(self, NM(2876), SITE(150750)); element(t235904, get(e_95258, NM(49), SITE(150751))); }); !t235905.none() ? t235905 : Value((-99.0)); }))); }); (t235907 > (G.AGAIN_4379 / 2.0)); })));
}
// function 143333
Value w16372(const Call& c) { (void)c;   const Value young_95304 = c.fn->held_()[0];  Value o_95316 = c[0]; 
return ({ const Value t236093[] = {element(o_95316, 0.0)}; call(young_95304, undefined, t236093, uint32_t(1)); });
}
// airy 143675
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value e_95452 = c[0]; Value a2_95453 = c[1]; Value b_95454 = c[2]; 
return Value(({ Value t236579 = ({ const Value t236577[] = {get(e_95452, NM(273), SITE(151444)), a2_95453, b_95454}; call(G.up3_4386, undefined, t236577, uint32_t(3)); }); (num(t236579) * (1.0 - num(({ const Value t236578[] = {get(e_95452, NM(273), SITE(151445)), Value(9.0), Value(12.0)}; call(G.up3_4386, undefined, t236578, uint32_t(3)); })))); }));
}
// function 143695
Value w16433(const Call& c) { Globals& G = *now_; (void)c;     Value e_95471 = c[0]; 
return Value(({ double t236730 = ({ double t236728 = ({ Value t236725 = ({ Value t236722 = ({ const Value t236719[] = {e_95471, TX(2022)}; call(G.at12_4388, undefined, t236719, uint32_t(2)); }); add(t236722, Value(({ double t236721 = (0.6 * num(({ const Value t236720[] = {e_95471, TX(14003), TX(166)}; call(G.at12_4388, undefined, t236720, uint32_t(3)); }))); (t236721 * num(get(e_95471, NM(1619), SITE(151519)))); }))); }); (num(t236725) * num(({ Value t236724 = ({ double t236723 = (num(get(e_95471, NM(3664), SITE(151520))) * 1.2); add(Value(t236723), get(e_95471, NM(326), SITE(151521))); }); add(t236724, Value((0.25 * num(get(e_95471, NM(263), SITE(151522)))))); }))); }); (t236728 * num(({ const Value t236726 = e_95471; ({ const Value t236727[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t236726, NM(395), SITE(151523), t236727, uint32_t(3)); }); }))); }); (t236730 * num(({ const Value t236729[] = {get(e_95471, NM(104), SITE(151524)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t236729, uint32_t(3)); }))); }));
}
// function 143806
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value e_95574 = c[0]; 
return Value(({ double t237455 = ({ Value t237452 = ({ Value t237449 = ({ const Value t237446[] = {e_95574, TX(2355)}; call(G.at12_4388, undefined, t237446, uint32_t(2)); }); add(t237449, Value(({ Value t237448 = get(e_95574, NM(1619), SITE(151871)); (num(t237448) * num(({ const Value t237447[] = {e_95574, TX(2022)}; call(G.at12_4388, undefined, t237447, uint32_t(2)); }))); }))); }); (num(t237452) * num(({ Value t237451 = ({ Value t237450 = get(e_95574, NM(263), SITE(151872)); add(t237450, get(e_95574, NM(3664), SITE(151873))); }); add(t237451, get(e_95574, NM(3663), SITE(151874))); }))); }); (t237455 * num(({ const Value t237453 = e_95574; ({ const Value t237454[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t237453, NM(395), SITE(151875), t237454, uint32_t(3)); }); }))); }));
}
// function 143830
Value w16558(const Call& c) { Globals& G = *now_; (void)c;     Value e_95596 = c[0]; 
return Value((({ double t237663 = ({ double t237661 = ({ double t237658 = ({ Value t237656 = ({ const Value t237652 = e_95596; ({ const Value t237653[] = {TX(205)}; invoke(t237652, NM(53), SITE(151953), t237653, uint32_t(1)); }); }); (num(t237656) * (truthy(({ const Value t237654 = e_95596; ({ const Value t237655[] = {TX(155)}; invoke(t237654, NM(53), SITE(151954), t237655, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t237658 * num(({ const Value t237657[] = {e_95596, Value(10.5), Value(21.8)}; call(G.hours_4389, undefined, t237657, uint32_t(3)); }))); }); (t237661 * num(({ const Value t237659 = e_95596; ({ const Value t237660[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t237659, NM(395), SITE(151955), t237660, uint32_t(3)); }); }))); }); (t237663 * num(({ const Value t237662[] = {get(e_95596, NM(104), SITE(151956)), Value(15.0), Value(20.0)}; call(G.up3_4386, undefined, t237662, uint32_t(3)); }))); }) * 0.6));
}
// function 143843
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value e_95609 = c[0]; 
return Value((({ double t237770 = ({ Value t237767 = (equal(get(e_95609, NM(78), SITE(151997)), TX(53)) ? ({ const Value t237763[] = {e_95609, TX(2038), TX(7988), TX(14023), TX(14056), TX(14024), TX(14057)}; call(G.at12_4388, undefined, t237763, uint32_t(7)); }) : Value((0.5 * num(({ const Value t237764[] = {e_95609, TX(14031), TX(14033), TX(1903)}; call(G.at12_4388, undefined, t237764, uint32_t(4)); }))))); (num(t237767) * num(add(({ const Value t237765 = e_95609; ({ const Value t237766[] = {Value(1300.0)}; invoke(t237765, NM(197), SITE(151998), t237766, uint32_t(1)); }); }), Value(0.3)))); }); (t237770 * num(({ Value t237769 = ({ Value t237768 = get(e_95609, NM(3663), SITE(151999)); add(t237768, get(e_95609, NM(3664), SITE(152000))); }); add(t237769, Value((0.3 * num(get(e_95609, NM(263), SITE(152001)))))); }))); }) * 0.7));
}
// takes_ 144534
Value w16842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96046 = c[0]; 
return ({ const Value t239878 = get(self, NM(112), SITE(153449)); ({ const Value t239879[] = {k_96046}; invoke(t239878, NM(2808), SITE(153450), t239879, uint32_t(1)); }); });
}
// function 144697
Value w16856(const Call& c) { (void)c;     Value q2_96121 = c[0]; 
return Value(less(element(q2_96121, 2.0), Value(0.03), 1));
}
// scene 144883
Value w16880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240385 = c[0]; if (t240385.undef()) t240385 = Value(object()); const Value t240386 = t240385; needObject(t240386); Value land_96185 = get(t240386, NM(78), SITE(153951)); Value t240387 = get(t240386, NM(197), SITE(153952)); if (t240387.undef()) t240387 = Value(0.0); Value near13_96186 = t240387; Value t240388 = get(t240386, NM(520), SITE(153953)); if (t240388.undef()) t240388 = TX(203); Value state4_96187 = t240388; Value t240389 = get(t240386, NM(3713), SITE(153954)); if (t240389.undef()) t240389 = Value(false); Value filling_96188 = t240389; Value t240390 = get(t240386, NM(521), SITE(153955)); if (t240390.undef()) t240390 = Value(0.0); Value litres_96189 = t240390; Value t240391 = get(t240386, NM(1829), SITE(153956)); if (t240391.undef()) t240391 = Value(0.0); Value kmh_96190 = t240391; Value t240392 = get(t240386, NM(103), SITE(153957)); if (t240392.undef()) t240392 = null; Value rain2_96191 = t240392; Value t240393 = get(t240386, NM(203), SITE(153958)); if (t240393.undef()) t240393 = Value(0.0); Value dark5_96192 = t240393; Value t240394 = get(t240386, NM(104), SITE(153959)); if (t240394.undef()) t240394 = Value(15.0); Value temp_96193 = t240394; Value t240395 = get(t240386, NM(459), SITE(153960)); if (t240395.undef()) t240395 = Value(false); Value sea_96194 = t240395; Value t240396 = get(t240386, NM(1399), SITE(153961)); if (t240396.undef()) t240396 = null; Value guests2_96195 = t240396; Value t240397 = get(t240386, NM(453), SITE(153962)); if (t240397.undef()) t240397 = Value(false); Value tunnel_96196 = t240397; Value t240398 = get(t240386, NM(854), SITE(153963)); if (t240398.undef()) t240398 = Value(false); Value off3_96197 = t240398; Value t240399 = get(t240386, NM(119), SITE(153964)); if (t240399.undef()) t240399 = null; Value world_96198 = t240399; Value t240400 = get(t240386, NM(1754), SITE(153965)); if (t240400.undef()) t240400 = null; Value pos_96199 = t240400; Value t240401 = get(t240386, NM(102), SITE(153966)); if (t240401.undef()) t240401 = null; Value hour_96200 = t240401; Value t240402 = get(t240386, NM(263), SITE(153967)); if (t240402.undef()) t240402 = null; Value day17_96201 = t240402; Value t240403 = get(t240386, NM(490), SITE(153968)); if (t240403.undef()) t240403 = null; Value air_96202 = t240403; Value t240404 = get(t240386, NM(123), SITE(153969)); if (t240404.undef()) t240404 = null; Value time_96203 = t240404; Value t240405 = get(t240386, NM(787), SITE(153970)); if (t240405.undef()) t240405 = Value(false); Value horn3_96204 = t240405; Value t240406 = get(t240386, NM(2408), SITE(153971)); if (t240406.undef()) t240406 = null; Value vehicles_96205 = t240406; Value t240407 = c[1]; if (t240407.undef()) t240407 = null; Value dt_96206 = t240407; 
if (truthy(off3_96197)) {
{
if (!truthy(get(self, NM(854), SITE(153972)))) {
{
(void)({ const Value t240408 = self; invoke(t240408, NM(2378), SITE(153973), nullptr, uint32_t(0)); });
(void)({ const double t240409 = 0.0; set(self, NM(197), Value(t240409), SITE(153974)); t240409; });
}
}
(void)({ const bool t240410 = true; set(self, NM(854), Value(t240410), SITE(153975)); t240410; });
return undefined;
}
}
(void)({ const bool t240411 = false; set(self, NM(854), Value(t240411), SITE(153976)); t240411; });
double wall4_96207 = (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? (num(({ const Value t240412 = global(NM(1028), SITE(153977)); invoke(t240412, NM(939), SITE(153978), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_96206, null)) {
{
(void)(dt_96206 = Value((equal(get(self, NM(1271), SITE(153980)), null) ? 0.0 : (wall4_96207 - num(get(self, NM(1271), SITE(153979)))))));
(void)({ const double t240413 = wall4_96207; set(self, NM(1271), Value(t240413), SITE(153981)); t240413; });
}
}
if (less(dt_96206, Value(1.5), 1)) {
(void)({ const Value t240414 = self; invoke(t240414, NM(2378), SITE(153982), nullptr, uint32_t(0)); });
}
(void)(dt_96206 = ({ const Value t240415[] = {dt_96206, Value(0.0), Value(0.25)}; call(G.lim5_4420, undefined, t240415, uint32_t(3)); }));
(void)({ const Value t240416 = self; const Value t240418 = get(t240416, NM(122), SITE(153983)); const Value t240419 = add(t240418, dt_96206); set(t240416, NM(122), t240419, SITE(153984)); t240419; });
if (((!truthy(get(self, NM(78), SITE(153985))) || (!looseEqual(land_96185, null) && ({ Value t240421 = ({ const Value t240420[] = {land_96185}; call(G.landOf2_4427, undefined, t240420, uint32_t(1)); }); !equal(t240421, get(self, NM(78), SITE(153986))); }))) || (!truthy(get(self, NM(1878), SITE(153987))) && !truthy(get(self, NM(1963), SITE(153988)))))) {
(void)({ const Value t240422 = self; ({ const Value t240423[] = {({ const Value t240424 = land_96185; !t240424.none() ? t240424 : get(self, NM(78), SITE(153989)); })}; invoke(t240422, NM(570), SITE(153990), t240423, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1878), SITE(153991)))) {
return undefined;
}
(void)({ const double t240426 = std::fabs(num(({ const Value t240425 = kmh_96190; truthy(t240425) ? t240425 : Value(0.0); }))); set(self, NM(1829), Value(t240426), SITE(153992)); t240426; });
(void)({ const Value t240429 = ({ const Value t240427[] = {Value(({ const double t240428 = num(near13_96186); truthy(t240428) ? t240428 : 0.0; }))}; call(G.lim5_4420, undefined, t240427, uint32_t(1)); }); set(self, NM(197), t240429, SITE(153993)); t240429; });
if (!looseEqual(rain2_96191, null)) {
{
(void)({ const Value t240431 = ({ const Value t240430[] = {Value(num(rain2_96191))}; call(G.lim5_4420, undefined, t240430, uint32_t(1)); }); set(self, NM(103), t240431, SITE(153994)); t240431; });
(void)({ const Value t240432 = get(self, NM(122), SITE(153995)); set(self, NM(2935), t240432, SITE(153996)); t240432; });
}
} else {
if ((({ Value t240433 = get(self, NM(122), SITE(153997)); (num(t240433) - num(get(self, NM(2935), SITE(153998)))); }) > 2.0)) {
(void)({ const double t240434 = 0.0; set(self, NM(103), Value(t240434), SITE(153999)); t240434; });
}
}
(void)({ const bool t240439 = !!truthy(({ Value t240436; t240436 = ({ const Value t240438 = ({ const Value t240437 = world_96198; if (t240437.none()) goto L240435; get(t240437, NM(410), SITE(154000)); }); if (t240438.none()) goto L240435; get(t240438, NM(2898), SITE(154001)); }); L240435: t240436; })); set(self, NM(1735), Value(t240439), SITE(154002)); t240439; });
{ Value i_96212 = lengthOf(get(self, NM(1358), SITE(154003)), SITE(154004));
for (; truthy(({ const double t240441 = num(i_96212); i_96212 = Value((t240441 - 1.0)); t240441; })); ) {
if (({ Value t240443 = get(({ Value t240442 = get(self, NM(1358), SITE(154005)); element(t240442, i_96212); }), NM(504), SITE(154006)); less(t240443, get(self, NM(122), SITE(154007)), 2); })) {
(void)({ const Value t240444 = get(self, NM(1358), SITE(154008)); ({ const Value t240445[] = {i_96212, Value(1.0)}; invoke(t240444, NM(318), SITE(154009), t240445, uint32_t(2)); }); });
}
} }
Value room8_96208 = (equal(get(self, NM(78), SITE(154012)), TX(1577)) ? ({ const Value t240453 = ({ Value t240447; t240447 = ({ const Value t240449 = ({ const Value t240448 = world_96198; if (t240448.none()) goto L240446; get(t240448, NM(78), SITE(154010)); }); if (t240449.none()) goto L240446; const Value t240450 = get(t240449, NM(1866), SITE(154011)); if (t240450.none()) goto L240446; ({ const Value t240451[] = {world_96198, ({ const Value t240452 = pos_96199; !t240452.none() ? t240452 : Value(0.0); })}; call(t240450, t240449, t240451, uint32_t(2)); }); }); L240446: t240447; }); truthy(t240453) ? t240453 : TX(2); }) : null);
(void)({ const bool t240454 = equal(room8_96208, TX(2)); set(self, NM(917), Value(t240454), SITE(154013)); t240454; });
(void)({ const Value t240459 = (equal(room8_96208, TX(2)) ? Value(0.0) : (equal(room8_96208, TX(655)) ? ({ const Value t240455[] = {({ const Value t240456 = get(world_96198, NM(78), SITE(154014)); ({ const Value t240457[] = {world_96198, ({ const Value t240458 = pos_96199; !t240458.none() ? t240458 : Value(0.0); })}; invoke(t240456, NM(1868), SITE(154015), t240457, uint32_t(2)); }); })}; call(G.lim5_4420, undefined, t240455, uint32_t(1)); }) : Value(1.0))); set(self, NM(344), t240459, SITE(154016)); t240459; });
if (equal(room8_96208, TX(655))) {
for (Walk t240460(({ const Value t240461 = get(world_96198, NM(78), SITE(154017)); ({ const Value t240462[] = {world_96198, ({ const Value t240463 = pos_96199; !t240463.none() ? t240463 : Value(0.0); })}; invoke(t240461, NM(3714), SITE(154018), t240462, uint32_t(2)); }); })); t240460.next();) { Value l_96213 = t240460.now();
{
Value all6_96214 = ({ const Value t240464 = self; ({ const Value t240465[] = {get(l_96213, NM(135), SITE(154019))}; invoke(t240464, NM(904), SITE(154020), t240465, uint32_t(1)); }); });
if (truthy(lengthOf(all6_96214, SITE(154021)))) {
(void)({ const Value t240466 = self; ({ const Value t240467[] = {element(all6_96214, double(i32(({ Value t240469 = ({ const Value t240468 = self; invoke(t240468, NM(1269), SITE(154022), nullptr, uint32_t(0)); }); (num(t240469) * num(lengthOf(all6_96214, SITE(154023)))); })) | i32(0.0))), ({ const Value t240470 = get(l_96213, NM(856), SITE(154024)); truthy(t240470) ? t240470 : Value(0.0); }), get(l_96213, NM(903), SITE(154025)), made(SHAPE(2320), {get(l_96213, NM(741), SITE(154026)), get(l_96213, NM(1589), SITE(154027)), Value(0.2), Value(2.0)})}; invoke(t240466, NM(3622), SITE(154028), t240467, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t240471 = room8_96208; !truthy(t240471) ? t240471 : Value(!equal(room8_96208, TX(655))); }))) {
(void)(tunnel_96196 = Value(false));
}
(void)({ const Value t240472 = self; ({ const Value t240473[] = {state4_96187, filling_96188, Value(({ const double t240474 = num(litres_96189); truthy(t240474) ? t240474 : 0.0; }))}; invoke(t240472, NM(880), SITE(154029), t240473, uint32_t(3)); }); });
(void)({ const Value t240475 = self; ({ const Value t240476[] = {guests2_96195, state4_96187}; invoke(t240475, NM(1399), SITE(154030), t240476, uint32_t(2)); }); });
(void)({ const Value t240477 = self; ({ const Value t240478[] = {state4_96187}; invoke(t240477, NM(2116), SITE(154031), t240478, uint32_t(1)); }); });
Value q2_96209 = ({ const Value t240482 = ({ Value t240480; t240480 = ({ const Value t240481 = get(self, NM(182), SITE(154032)); if (t240481.none()) goto L240479; get(t240481, NM(939), SITE(154033)); }); L240479: t240480; }); truthy(t240482) ? t240482 : Value(object()); }); bool run9_96210 = (less(get(q2_96209, NM(2321), SITE(154034)), Value(0.0), 1) || equal(get(q2_96209, NM(2321), SITE(154035)), Value(true))); double loud_96211 = (run9_96210 ? ({ Value t240489 = ({ const Value t240483[] = {Value(((({ Value t240486 = ({ const Value t240484 = get(q2_96209, NM(0), SITE(154036)); truthy(t240484) ? t240484 : Value(0.0); }); (num(t240486) / num(({ const Value t240485 = get(q2_96209, NM(1844), SITE(154037)); truthy(t240485) ? t240485 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4420, undefined, t240483, uint32_t(1)); }); (num(t240489) * (0.35 + (0.65 * num(({ const Value t240487[] = {({ const Value t240488 = get(q2_96209, NM(2646), SITE(154038)); truthy(t240488) ? t240488 : Value(0.0); })}; call(G.lim5_4420, undefined, t240487, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t240495 = ({ double t240494 = ({ double t240491 = Jpow(num(({ const Value t240490[] = {Value((1.0 - (num(get(self, NM(1829), SITE(154039))) / 62.0)))}; call(G.lim5_4420, undefined, t240490, uint32_t(1)); })), 1.25); (t240491 * (truthy(tunnel_96196) ? 0.0 : 1.0)); }); (t240494 * (1.0 - ({ double t240493 = (0.55 * num(({ const Value t240492[] = {Value((num(get(self, NM(197), SITE(154040))) * 1.2))}; call(G.lim5_4420, undefined, t240492, uint32_t(1)); }))); (t240493 * (truthy(get(self, NM(939), SITE(154041))) ? 1.0 : 0.3)); }))); }); set(self, NM(847), Value(t240495), SITE(154042)); t240495; });
(void)({ const Value t240496 = get(self, NM(3711), SITE(154043)); ({ const Value t240497[] = {made(SHAPE(2321), {get(self, NM(78), SITE(154044)), world_96198, ({ const Value t240498 = pos_96199; !t240498.none() ? t240498 : ({ 0.0; undefined; }); }), ({ const Value t240499 = hour_96200; !t240499.none() ? t240499 : Value((less(dark5_96192, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t240504 = ({ const Value t240503 = day17_96201; !t240503.none() ? t240503 : ({ Value t240501; t240501 = ({ const Value t240502 = world_96198; if (t240502.none()) goto L240500; get(t240502, NM(351), SITE(154045)); }); L240500: t240501; }); }); !t240504.none() ? t240504 : Value(150.0); }), ({ Value t240506; t240506 = ({ const Value t240507 = world_96198; if (t240507.none()) goto L240505; get(t240507, NM(395), SITE(154046)); }); L240505: t240506; }), dark5_96192, temp_96193, get(self, NM(103), SITE(154047)), ({ const Value t240509 = air_96202; truthy(t240509) ? t240509 : made(SHAPE(2322), {temp_96193, get(self, NM(103), SITE(154048)), tunnel_96196, (truthy(sea_96194) ? ({ Value t240508 = made(SHAPE(2323), {TX(155), TX(2024), TX(155), TX(155), TX(155)}); element(t240508, get(self, NM(78), SITE(154049))); }) : ({ 0.0; undefined; }))}); }), time_96203, get(self, NM(1829), SITE(154050)), Value(loud_96211), Value(run9_96210), horn3_96204, get(self, NM(197), SITE(154051)), Value(!!truthy(({ Value t240511; t240511 = ({ const Value t240512 = vehicles_96205; if (t240512.none()) goto L240510; ({ const Value t240513[] = {Value(function(w16881, "", 1, {}, 2))}; invoke(t240512, NM(55), SITE(154052), t240513, uint32_t(1)); }); }); L240510: t240511; })))}), dt_96206}; invoke(t240496, NM(397), SITE(154053), t240497, uint32_t(2)); }); });
{ Value i_96216 = lengthOf(get(self, NM(445), SITE(154054)), SITE(154055));
for (; truthy(({ const double t240515 = num(i_96216); i_96216 = Value((t240515 - 1.0)); t240515; })); ) {
if (({ Value t240517 = get(({ Value t240516 = get(self, NM(445), SITE(154056)); element(t240516, i_96216); }), NM(2710), SITE(154057)); less(t240517, get(self, NM(122), SITE(154058)), 2); })) {
(void)({ const Value t240518 = self; ({ const Value t240519[] = {element(({ const Value t240520 = get(self, NM(445), SITE(154059)); ({ const Value t240521[] = {i_96216, Value(1.0)}; invoke(t240520, NM(318), SITE(154060), t240521, uint32_t(2)); }); }), 0.0)}; invoke(t240518, NM(932), SITE(154061), t240519, uint32_t(1)); }); });
}
} }
(void)({ const Value t240522 = self; ({ const Value t240523[] = {dt_96206}; invoke(t240522, NM(588), SITE(154062), t240523, uint32_t(1)); }); });
return undefined;
}
// function 146192
Value w17017(const Call& c) { (void)c;     Value r_96753 = c[0]; 
return (truthy(get(r_96753, NM(1215), SITE(155872))) ? ({ const Value t242386 = r_96753; invoke(t242386, NM(1216), SITE(155871), nullptr, uint32_t(0)); }) : Value(object()));
}
// pick 146338
Value w17053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96861 = c[0]; Box* g_96862 = box(c[1]); 
if (truthy(({ Value t242663; t242663 = ({ const Value t242664 = get(self, NM(633), SITE(156053)); if (t242664.none()) goto L242662; get(t242664, NM(94), SITE(156054)); }); L242662: t242663; }))) {
return ({ const Value t242674 = ({ const Value t242665 = self; ({ const Value t242666[] = {g_96862->v}; invoke(t242665, NM(3261), SITE(156055), t242666, uint32_t(1)); }); }); truthy(t242674) ? t242674 : (truthy(({ const Value t242673 = ({ Value t242670 = G.ELSE_4454; element(t242670, g_96862->v); }); !truthy(t242673) ? t242673 : Value(!truthy(({ const Value t242671 = G.NOELSE_4460; ({ const Value t242672[] = {g_96862->v}; invoke(t242671, NM(57), SITE(156057), t242672, uint32_t(1)); }); }))); })) ? ({ const Value t242667 = self; ({ const Value t242668[] = {({ Value t242669 = G.ELSE_4454; element(t242669, g_96862->v); })}; invoke(t242667, NM(3261), SITE(156056), t242668, uint32_t(1)); }); }) : null); });
}
Value V3_96863 = element(get(self, NM(167), SITE(156058)), who4_96861);
if (!truthy(V3_96863)) {
return null;
}
if (truthy(({ const Value t242675 = g_96862->v; ({ const Value t242676[] = {TX(2801)}; invoke(t242675, NM(277), SITE(156059), t242676, uint32_t(1)); }); }))) {
{
const Value t242679 = listOf(({ const Value t242677 = g_96862->v; ({ const Value t242678[] = {TX(2801)}; invoke(t242677, NM(20), SITE(156060), t242678, uint32_t(1)); }); })); Value grp_96878 = element(t242679, 0.0); Value c2_96879 = ({ Value t242681; t242681 = ({ const Value t242682 = element(V3_96863, grp_96878); if (t242682.none()) goto L242680; ({ const Value t242683[] = {Value(function(w17054, "", 1, {Value(reinterpret_cast<uint64_t>(g_96862), 0)}, 2))}; invoke(t242682, NM(355), SITE(156061), t242683, uint32_t(1)); }); }); L242680: t242681; });
if (truthy(c2_96879)) {
return c2_96879;
}
(void)(g_96862->v = grp_96878);
}
}
Value l_96864 = element(V3_96863, g_96862->v);
if (!truthy(l_96864)) {
return (truthy(({ Value t242687 = G.ELSE_4454; element(t242687, g_96862->v); })) ? ({ const Value t242684 = self; ({ const Value t242685[] = {who4_96861, ({ Value t242686 = G.ELSE_4454; element(t242686, g_96862->v); })}; invoke(t242684, NM(919), SITE(156062), t242685, uint32_t(2)); }); }) : null);
}
{
Value q2_96881 = ({ const Value t242688 = l_96864; ({ const Value t242689[] = {Value(function(w17055, "", 1, {who4_96861, self}, 2))}; invoke(t242688, NM(52), SITE(156063), t242689, uint32_t(1)); }); });
if (truthy(lengthOf(q2_96881, SITE(156064)))) {
(void)(l_96864 = q2_96881);
}
}
Value lim9_96865 = ({ Value t242690 = G.LIMIT_4453; element(t242690, get(get(self, NM(179), SITE(156065)), NM(1041), SITE(156066))); }); Value tame2_96866 = ({ const Value t242691 = l_96864; ({ const Value t242692[] = {Value(function(w17056, "", 1, {lim9_96865}, 2))}; invoke(t242691, NM(52), SITE(156067), t242692, uint32_t(1)); }); }); double low9_96867 = num(({ const Value t242693 = global(NM(14), SITE(156068)); ({ Arr* t242694 = array(1); spread(t242694, ({ const Value t242695 = l_96864; ({ const Value t242696[] = {Value(function(w17057, "", 1, {}, 2))}; invoke(t242695, NM(16), SITE(156069), t242696, uint32_t(1)); }); })); const Value t242694r = invoke(t242693, NM(287), SITE(156070), t242694->a, uint32_t(t242694->n)); keep(t242694); t242694r; }); }));
(void)(l_96864 = (truthy(lengthOf(tame2_96866, SITE(156072))) ? tame2_96866 : ({ const Value t242697 = l_96864; ({ const Value t242698[] = {Value(function(w17058, "", 1, {Value(low9_96867)}, 2))}; invoke(t242697, NM(52), SITE(156071), t242698, uint32_t(1)); }); })));
Value past_96868 = ({ const Value t242700 = get(self, NM(2757), SITE(156073)); const Value t242701 = add(who4_96861, g_96862->v); Value t242699 = element(t242700, t242701); if (!truthy(t242699)) { t242699 = Value(array()); put(t242700, t242701, t242699); } t242699; }); double rare4_96869 = Jmin(1.0, ({ Value t242708 = lengthOf(l_96864, SITE(156074)); (num(t242708) / num(({ const Value t242707 = ({ Value t242703; t242703 = lengthOf(({ const Value t242705 = ({ const Value t242704 = get(self, NM(270), SITE(156075)); if (t242704.none()) goto L242702; element(t242704, add(who4_96861, g_96862->v)); }); if (t242705.none()) goto L242702; ({ const Value t242706[] = {Value(function(w17059, "", 1, {lim9_96865}, 2))}; invoke(t242705, NM(52), SITE(156076), t242706, uint32_t(1)); }); }), SITE(156077)); L242702: t242703; }); truthy(t242707) ? t242707 : Value(1.0); }))); })); Value ago_96870 = Value(function(w17060, "ago", 1, {past_96868, Value(rare4_96869)}, 2)); Value old3_96871 = ({ Value t242713 = ({ const Value t242711 = ({ const Value t242709 = l_96864; ({ const Value t242710[] = {ago_96870}; invoke(t242709, NM(16), SITE(156078), t242710, uint32_t(1)); }); }); ({ const Value t242712[] = {Value(function(w17061, "", 2, {}, 2))}; invoke(t242711, NM(67), SITE(156079), t242712, uint32_t(1)); }); }); element(t242713, Jmax(0.0, (std::ceil((num(lengthOf(l_96864, SITE(156080))) * 0.3)) - 1.0))); }); Value pool4_96872 = ({ const Value t242714 = l_96864; ({ const Value t242715[] = {Value(function(w17062, "", 1, {ago_96870, old3_96871, past_96868, Value(rare4_96869)}, 2))}; invoke(t242714, NM(52), SITE(156081), t242715, uint32_t(1)); }); }); Value w_96873 = ({ const Value t242716 = pool4_96872; ({ const Value t242717[] = {Value(function(w17063, "", 1, {self}, 2))}; invoke(t242716, NM(16), SITE(156082), t242717, uint32_t(1)); }); });
double r_96874 = ({ Value t242721 = ({ const Value t242718 = self; invoke(t242718, NM(1269), SITE(156083), nullptr, uint32_t(0)); }); (num(t242721) * num(({ const Value t242719 = w_96873; ({ const Value t242720[] = {Value(function(w17064, "", 2, {}, 2)), Value(0.0)}; invoke(t242719, NM(498), SITE(156084), t242720, uint32_t(2)); }); }))); }); double k_96875 = 0.0;
while ((({ double t242722 = k_96875; (t242722 < (num(lengthOf(pool4_96872, SITE(156085))) - 1.0)); }) && ((r_96874 = ({ double t242723 = r_96874; (t242723 - num(element(w_96873, k_96875))); })) > 0.0))) {
(k_96875 = (k_96875 + 1.0));
}
Value id_96876 = get(element(pool4_96872, k_96875), NM(49), SITE(156086)); Value n3_96877 = ({ const Value t242724 = past_96868; ({ const Value t242725[] = {id_96876}; invoke(t242724, NM(357), SITE(156087), t242725, uint32_t(1)); }); });
if (less(n3_96877, Value(0.0), 3)) {
(void)({ const Value t242726 = past_96868; ({ const Value t242727[] = {n3_96877, Value(1.0)}; invoke(t242726, NM(318), SITE(156088), t242727, uint32_t(2)); }); });
}
(void)({ const Value t242728 = past_96868; ({ const Value t242729[] = {id_96876}; invoke(t242728, NM(974), SITE(156089), t242729, uint32_t(1)); }); });
(void)({ const double t242730 = Jmin(num(lengthOf(past_96868, SITE(156090))), 40.0); set(past_96868, NM(54), Value(t242730), SITE(156091)); t242730; });
(void)({ const Value t242731 = self; invoke(t242731, NM(638), SITE(156092), nullptr, uint32_t(0)); });
return element(pool4_96872, k_96875);
}
// write 146445
Value w17091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_96951 = c[0]; Value w_96952 = c[1]; Value cut3_96953 = c[2]; 
if (truthy(cut3_96953)) {
(void)({ const Value t242929 = self; invoke(t242929, NM(1815), SITE(156254), nullptr, uint32_t(0)); });
}
if (less(ms_96951, Value(20.0), 0)) {
(void)({ Value t242931; t242931 = ({ const Value t242932 = self; const Value t242933 = get(t242932, NM(3762), SITE(156255)); if (t242933.none()) goto L242930; ({ Arr* t242934 = array(1); spread(t242934, w_96952); const Value t242934r = call(t242933, t242932, t242934->a, uint32_t(t242934->n)); keep(t242934); t242934r; }); }); L242930: t242931; });
} else {
(void)({ const Value t242937 = ({ const Value t242936 = self; Value t242935 = get(t242936, NM(2188), SITE(156256)); if (!truthy(t242935)) { t242935 = Value(array()); set(t242936, NM(2188), t242935, SITE(156257)); } t242935; }); ({ const Value t242938[] = {({ const Value t242939[] = {Value(function(w17092, "", 0, {w_96952, self}, 2)), ms_96951}; call(global(NM(1030), SITE(156258)), undefined, t242939, uint32_t(2)); })}; invoke(t242937, NM(2), SITE(156259), t242938, uint32_t(1)); }); });
}
return undefined;
}
// function 146486
Value w17103(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96988 = c[0]; 
return ({ const Value t243053 = ({ const Value t243051 = global(NM(50), SITE(156344)); ({ const Value t243052[] = {get(self, NM(939), SITE(156345))}; invoke(t243051, NM(1296), SITE(156346), t243052, uint32_t(1)); }); }); ({ const Value t243054[] = {Value(function(w17104, "", 2, {k2_96988, self}, 2)), Value(0.5)}; invoke(t243053, NM(498), SITE(156347), t243054, uint32_t(2)); }); });
}
// function 146838
Value w17139(const Call& c) { (void)c;     Value q2_97119 = c[0]; 
return Value(less(lengthOf(({ const Value t243435 = q2_97119; ({ const Value t243436[] = {Value(function(w17140, "", 1, {}, 2))}; invoke(t243435, NM(52), SITE(156801), t243436, uint32_t(1)); }); }), SITE(156802)), Value(9.0), 1));
}
// function 148145
Value w17248(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97706 = c.fn->held_()[0]; const Value y_97694 = c.fn->held_()[1]; const double m3_97705 = num(c.fn->held_()[2]); const Value c2_97697 = c.fn->held_()[3]; const Value box10_97698 = c.fn->held_()[4]; const Value s2_97702 = c.fn->held_()[5];  const Value t245446 = listOf(c[0]); Value u_97787 = element(t245446, 0.0); Value v_97788 = element(t245446, 1.0); Value i_97789 = c[1]; 
Value a2_97790 = f17237(({ Value t245448 = ({ Value t245447 = get(G.TOWER3_3324, NM(83), SITE(158389)); add(t245447, get(G.TOWER3_3324, NM(101), SITE(158390))); }); add(t245448, Value((num(u_97787) * num(get(G.TOWER3_3324, NM(126), SITE(158391)))))); }), box10_97698, s2_97702, m3_97705); double b_97791 = (num(y_97694) - (num(({ Value t245449 = get(G.TOWER3_3324, NM(8), SITE(158392)); add(t245449, Value((num(v_97788) * num(get(G.TOWER3_3324, NM(126), SITE(158393)))))); })) * m3_97705));
if (truthy(i_97789)) { (void)({ const Value t245450 = c2_97697; ({ const Value t245451[] = {a2_97790, Value(b_97791)}; invoke(t245450, NM(165), SITE(158394), t245451, uint32_t(2)); }); });
 } else { (void)({ const Value t245452 = c2_97697; ({ const Value t245453[] = {a2_97790, Value(b_97791)}; invoke(t245452, NM(166), SITE(158395), t245453, uint32_t(2)); }); });
 }
return undefined;
}
// P14 148513
Value f17299(Value q2_98108, Value y_98109, Value finish2_98065, double m3_98085, double foot8_98084, Value box10_98069, Value K_98067, Value s2_98071, Value k_98066) { 
return listed({({ Value t246062 = f17293(finish2_98065, box10_98069, K_98067, s2_98071, k_98066); add(t246062, Value((num(q2_98108) * m3_98085))); }), Value((foot8_98084 - (num(y_98109) * m3_98085)))});
}
// constructor 150717
Value w17518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_98983 = c[0]; 
(void)({ const Value t249021 = pad3_98983; set(self, NM(739), t249021, SITE(162149)); t249021; });
(void)({ const double t249022 = 1.0; set(self, NM(1394), Value(t249022), SITE(162150)); t249022; });
(void)({ const Value t249023 = Value(array()); set(self, NM(2779), t249023, SITE(162151)); t249023; });
(void)({ const double t249024 = 0.0; set(self, NM(830), Value(t249024), SITE(162152)); t249024; });
(void)({ const double t249026 = ({ const double t249025 = 0.0; set(self, NM(4), Value(t249025), SITE(162153)); t249025; }); set(self, NM(77), Value(t249026), SITE(162154)); t249026; });
(void)({ const Value t249027 = listed({Value(0.0), Value(0.0)}); set(self, NM(2083), t249027, SITE(162155)); t249027; });
(void)({ const Value t249028 = null; set(self, NM(35), t249028, SITE(162156)); t249028; });
(void)({ const double t249029 = 0.0; set(self, NM(151), Value(t249029), SITE(162157)); t249029; });
(void)({ const double t249030 = 0.0; set(self, NM(135), Value(t249030), SITE(162158)); t249030; });
return self;
}
// hit 150737
Value w17521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_98985 = c[0]; Value s2_98986 = c[1]; Value w_98987 = c[2]; Value t249043 = c[3]; if (t249043.undef()) t249043 = Value(0.0); Value after_98988 = t249043; 
(void)({ const Value t249044 = get(self, NM(2779), SITE(162171)); ({ const Value t249045[] = {made(SHAPE(2442), {({ Value t249046 = get(self, NM(830), SITE(162172)); add(t249046, Value((num(after_98988) / 1000.0))); }), ({ Value t249047 = get(self, NM(830), SITE(162173)); add(t249047, Value((num(add(after_98988, ms_98985)) / 1000.0))); }), s2_98986, w_98987})}; invoke(t249044, NM(2), SITE(162174), t249045, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2779), SITE(162175)), SITE(162176)), Value(12.0), 1)) {
(void)({ const Value t249048 = get(self, NM(2779), SITE(162177)); invoke(t249048, NM(242), SITE(162178), nullptr, uint32_t(0)); });
}
return undefined;
}
// ask 151577
Value w17575(const Call& c) { (void)c;      
return listed({TX(14482), listed({listed({TX(3230), TX(14483), TX(14484)}), listed({TX(2783), TX(14485), TX(14486)})})});
}
// ask 151928
Value w17689(const Call& c) { Globals& G = *now_; (void)c;     Value x_99172 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249268[] = {x_99172}; call(G.know_4577, undefined, t249268, uint32_t(1)); })) ? listed({TX(3680), TX(14899), TX(14900)}) : listed({TX(14901), TX(14902), TX(14903)})), listed({TX(8780), TX(14904), TX(14905)})})});
}
// then 152129
Value w17738(const Call& c) { (void)c;     Value x_99225 = c[0]; Value k_99226 = c[1]; 
return (equal(k_99226, TX(2140)) ? listed({listed({TX(2), TX(15121)}), listed({TX(1392), TX(15122)}), listed({TX(2), TX(15123)})}) : listed({listed({TX(2), TX(15124)})}));
}
// none 152287
Value w17789(const Call& c) { (void)c;      
return TX(15329);
}
// function 152349
Value w17809(const Call& c) { (void)c;     Value x_99296 = c[0]; 
return Value(less(get(x_99296, NM(336), SITE(162656)), Value((-1.0)), 0));
}
// function 152352
Value w17814(const Call& c) { (void)c;     Value x_99301 = c[0]; 
return Value(less(get(x_99301, NM(1997), SITE(162659)), Value(3.0), 1));
}
// title 153521
Value w18017(const Call& c) { (void)c;      
return TX(15386);
}
// function 153711
Value w18104(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99738 = c.fn->held_()[0];  Value f3_99745 = c[0]; 
return Value((({ Value t250196 = get(element(G.FAULTS_4632, f3_99745), NM(525), SITE(163246)); (num(t250196) * num(({ const Value t250195 = element(b_99738, get(element(G.FAULTS_4632, f3_99745), NM(1785), SITE(163247))); truthy(t250195) ? t250195 : Value(0.0); }))); }) * 0.5));
}
// function 154142
Value w18154(const Call& c) { (void)c;     Value l_99910 = c[0]; 
return Value(equal(get(l_99910, NM(217), SITE(163871)), Value(2.0)));
}
// finalName 154456
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value i_99998 = c[0]; Value f3_99999 = c[1]; 
Value w_100000 = (truthy(({ const Value t251280[] = {i_99998}; call(G.bikey_4624, undefined, t251280, uint32_t(1)); })) ? (equal(({ const Value t251279[] = {i_99998}; call(G.bodyOf_87, undefined, t251279, uint32_t(1)); }), Value(12.0)) ? TX(15638) : TX(15639)) : TX(2));
return (truthy(w_100000) ? element(made(SHAPE(2479), {add(TX(15640), w_100000), add(TX(15641), w_100000), add(TX(15642), w_100000)}), f3_99999) : element(made(SHAPE(2479), {TX(15643), TX(15644), TX(15645)}), f3_99999));
}
// partsText 154617
Value w18219(const Call& c) { Globals& G = *now_; (void)c;     Value l_100051 = c[0]; 
return (less(lengthOf(l_100051, SITE(164156)), Value(1.0), 1) ? ({ const Value t251383[] = {({ const Value t251386 = ({ const Value t251384 = l_100051; ({ const Value t251385[] = {Value(function(w18220, "", 1, {}, 2))}; invoke(t251384, NM(16), SITE(164154), t251385, uint32_t(1)); }); }); ({ const Value t251387[] = {TX(2680)}; invoke(t251386, NM(17), SITE(164155), t251387, uint32_t(1)); }); })}; call(G.cap3_4673, undefined, t251383, uint32_t(1)); }) : TX(2));
}
// function 154712
Value w18223(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_100058 = num(c.fn->held_()[0]);  Value i2_100061 = c[0]; 
return ({ const Value t251403 = ({ const Value t251402 = element(G.T3_4615, i2_100061); !truthy(t251402) ? t251402 : Value(((num(element(get(element(G.T3_4615, i2_100061), NM(1860), SITE(164169)), 2.0)) / mine5_100058) > 0.9)); }); !truthy(t251403) ? t251403 : Value(((num(element(get(element(G.T3_4615, i2_100061), NM(1860), SITE(164170)), 2.0)) / mine5_100058) < 1.3)); });
}
// fieldOf 154754
Value w18225(const Call& c) { (void)c;     Value e_100068 = c[0]; Value id_100069 = c[1]; 
return ({ Value t251411; t251411 = ({ const Value t251412 = get(e_100068, NM(2106), SITE(164174)); if (t251412.none()) goto L251410; element(t251412, id_100069); }); L251410: t251411; });
}
// buildPrice 155379
Value w18235(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100090 = c[0]; 
return ({ const Value t251447[] = {Value(({ double t251452 = ({ double t251450 = (num(get(({ Value t251448 = G.CARS4_4610; element(t251448, get(c2_100090, NM(110), SITE(164208))); }), NM(1915), SITE(164209))) * 0.18); (t251450 + (num(get(({ Value t251449 = G.CARS4_4610; element(t251449, get(c2_100090, NM(110), SITE(164210))); }), NM(82), SITE(164211))) * 0.1)); }); (t251452 + (num(get(({ Value t251451 = G.CARS4_4610; element(t251451, get(c2_100090, NM(110), SITE(164212))); }), NM(2016), SITE(164213))) * 0.25)); }))}; call(G.round52_4600, undefined, t251447, uint32_t(1)); });
}
// function 155705
Value w18331(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100301 = c[0]; 
return get(element(G.GEAR_4715, k2_100301), NM(64), SITE(165307));
}
// function 155718
Value w18340(const Call& c) { (void)c;     Value x_100312 = c[0]; 
return Value(!truthy(({ const Value t252564 = regex(TX(16016), ""); ({ const Value t252565[] = {get(get(x_100312, NM(554), SITE(165332)), NM(854), SITE(165333))}; invoke(t252564, NM(210), SITE(165334), t252565, uint32_t(1)); }); })));
}
// function 156788
Value w18521(const Call& c) { (void)c;     Value c2_100679 = c[0]; 
(void)({ const Value t253637 = c2_100679; ({ const Value t253638[] = {TX(3797), Value(function(w18522, "", 1, {c2_100679}, 2))}; invoke(t253637, NM(2211), SITE(166627), t253638, uint32_t(2)); }); });
return undefined;
}
// drawing 156840
Value w18536(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4912;
}
// function 157222
Value w18566(const Call& c) { (void)c;   const Value c2_100842 = c.fn->held_()[0];  Value p_100849 = c[0]; 
return ({ const Value t254094 = p_100849; ({ const Value t254095[] = {add(TX(16236), get(get(c2_100842, NM(77), SITE(167068)), NM(3923), SITE(167069))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_100842, NM(2205), SITE(167070)), NM(135), SITE(167071))))), TX(3911)}; invoke(t254094, NM(122), SITE(167072), t254095, uint32_t(5)); }); });
}
// go 157381
Value w18603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100929 = c[0]; Value t254259 = c[1]; if (t254259.undef()) t254259 = Value(1.15); Value v_100930 = t254259; Value t254260 = c[2]; if (t254260.undef()) t254260 = Value(object()); Value o_100931 = t254260; 
if ((std::fabs((num(x_100929) - num(get(self, NM(7), SITE(167245))))) > 0.03)) {
{
(void)({ const Value t254261 = get(self, NM(135), SITE(167246)); ({ const Value t254262[] = {listed({get(self, NM(122), SITE(167247)), get(self, NM(7), SITE(167248)), TX(61), o_100931})}; invoke(t254261, NM(2), SITE(167249), t254262, uint32_t(1)); }); });
(void)({ const Value t254263 = self; const Value t254265 = get(t254263, NM(122), SITE(167250)); const Value t254266 = add(t254265, Value((std::fabs((num(x_100929) - num(get(self, NM(7), SITE(167251))))) / num(v_100930)))); set(t254263, NM(122), t254266, SITE(167252)); t254266; });
(void)({ const Value t254267 = (truthy(get(o_100931, NM(533), SITE(167255))) ? get(self, NM(114), SITE(167253)) : Value(Jsign((num(x_100929) - num(get(self, NM(7), SITE(167254))))))); set(self, NM(114), t254267, SITE(167256)); t254267; });
(void)({ const Value t254268 = x_100929; set(self, NM(7), t254268, SITE(167257)); t254268; });
}
}
return self;
}
// wood3 157465
Value w18650(const Call& c) { (void)c;     Value p_100958 = c[0]; Value y_100959 = c[1]; 
return ({ const Value t254297 = p_100958; ({ const Value t254298[] = {Value((-0.1)), y_100959, Value(0.14), Value(0.035), TX(4052)}; invoke(t254297, NM(126), SITE(167288), t254298, uint32_t(5)); }); });
}
// highFor 157555
Value w18655(const Call& c) { (void)c;     Value G16_100973 = c[0]; Value t254314 = c[1]; if (t254314.undef()) t254314 = get(G16_100973, NM(200), SITE(167293)); Value H6_100974 = t254314; 
return Value(Jmax(0.42, ({ Value t254315 = add(H6_100974, Value(0.27)); (num(t254315) - num(get(G16_100973, NM(528), SITE(167294)))); })));
}
// on4 157584
Value w18657(const Call& c) { (void)c;     Value t_100978 = c[0]; Value a2_100979 = c[1]; Value b_100980 = c[2]; 
return Value((less(t_100978, a2_100979, 3) && less(t_100978, b_100980, 0)));
}
// function 158627
Value w18808(const Call& c) { (void)c;      
return Value(1.0);
}
// function 159154
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101476 = c[0]; 
const Value t255659 = c2_101476; needObject(t255659); Value P14_101477 = get(t255659, NM(633), SITE(168295)); Value V3_101478 = get(t255659, NM(2205), SITE(168296)); Value s2_101479 = get(c2_101476, NM(77), SITE(168297));
if (equal(get(s2_101479, NM(1346), SITE(168298)), TX(4060))) {
{ Box* n3_101480 = box(Value(0.0));
for (bool t255660 = false;; t255660 = true) { if (t255660) { n3_101480 = box(n3_101480->v); (n3_101480->v = Value((num(n3_101480->v) + 1.0)));
 } if (!less(n3_101480->v, Value(5.0), 0)) break;
{
const Value t255662 = listOf(({ Value t255661 = get(c2_101476, NM(122), SITE(168299)); f59(t255661, Value(0.09), n3_101480->v, Value(7.0)); })); Value u_101481 = element(t255662, 0.0); Value r_101482 = element(t255662, 1.0); Value a2_101483 = ({ Value t255667 = ({ const Value t255663[] = {get(P14_101477, NM(12), SITE(168300)), get(P14_101477, NM(300), SITE(168301)), Value(({ double t255665 = (num(({ const Value t255664[] = {Value(1.0)}; call(r_101482, undefined, t255664, uint32_t(1)); })) * 0.8); (t255665 + (num(u_101481) * 0.2)); }))}; call(G.mix23_5011, undefined, t255663, uint32_t(3)); }); add(t255667, Value((0.2 * std::sin(num(({ Value t255666 = get(c2_101476, NM(122), SITE(168302)); add(t255666, n3_101480->v); })))))); }); double y_101484 = (3.4 * (1.0 - num(u_101481)));
(void)({ const Value t255668 = get(c2_101476, NM(221), SITE(168303)); ({ const Value t255669[] = {({ const Value t255670 = c2_101476; ({ const Value t255671[] = {a2_101483}; invoke(t255670, NM(83), SITE(168304), t255671, uint32_t(1)); }); }), Value(({ Value t255672 = get(V3_101478, NM(8), SITE(168305)); (num(t255672) - (y_101484 * num(get(V3_101478, NM(135), SITE(168306))))); })), Value(function(w18884, "", 1, {r_101482, c2_101476, Value(reinterpret_cast<uint64_t>(n3_101480), 0)}, 2))}; invoke(t255668, NM(53), SITE(168307), t255669, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 159852
Value w18957(const Call& c) { (void)c;     Value c2_101664 = c[0]; 
return ({ const Value t256239 = c2_101664; ({ const Value t256240[] = {TX(3782), Value(function(w18958, "", 1, {c2_101664}, 2))}; invoke(t256239, NM(2211), SITE(168668), t256240, uint32_t(2)); }); });
}
// function 160035
Value w18984(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101727 = c.fn->held_()[0]; const Value run9_101729 = c.fn->held_()[1];  Value p2_101732 = c[0]; 
(void)({ const Value t256425[] = {p2_101732, t_101727, run9_101729}; call(G.mowed_5061, undefined, t256425, uint32_t(3)); });
if (truthy(run9_101729)) {
{ double n3_101733 = 0.0;
for (; (n3_101733 < 3.0); (n3_101733 = (n3_101733 + 1.0))) {
{
Value u_101734 = f58(t_101727, 1.2, n3_101733, Value(3.0), undefined);
(void)({ const Value t256427 = p2_101732; ({ const Value t256428[] = {Value((0.2 + (num(u_101734) * 0.3))), Value((0.4 + (num(u_101734) * 0.4))), Value((0.05 + (num(u_101734) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_101734))))}; invoke(t256427, NM(314), SITE(168836), t256428, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 160144
Value w19017(const Call& c) { (void)c;   const Value w_101819 = c.fn->held_()[0];  Value t_101820 = c[0]; 
return made(SHAPE(2584), {({ const Value t256730 = w_101819; ({ const Value t256731[] = {t_101820}; invoke(t256730, NM(53), SITE(169035), t256731, uint32_t(1)); }); })});
}
// still 160300
Value w19043(const Call& c) { Globals& G = *now_; (void)c;     Value x_101850 = c[0]; Value V3_101851 = c[1]; Value P14_101852 = c[2]; Value s2_101853 = c[3]; Value shop2_101854 = c[4]; 
const Value t256777 = V3_101851; needObject(t256777); Value k_101855 = get(t256777, NM(135), SITE(169060)); Value X_101856 = get(t256777, NM(83), SITE(169061)); Value g_101857 = get(t256777, NM(8), SITE(169062)); Value w_101858 = get(t256777, NM(4), SITE(169063)); Value h4_101859 = get(t256777, NM(182), SITE(169064)); Value B12_101860 = get(V3_101851, NM(88), SITE(169065)); Value R3_101861 = ({ const Value t256778[] = {Value(23.0)}; call(G.rng6_5085, undefined, t256778, uint32_t(1)); }); Value p_101862 = ({ const Value t256779[] = {x_101850, k_101855}; construct(G.Pen2_1493, t256779, uint32_t(2)); }); double L3_101863 = ({ Value t256780 = get(P14_101852, NM(128), SITE(169066)); (num(t256780) - G.HALL3_5091); }); Value E2_101864 = ({ Value t256781 = get(P14_101852, NM(128), SITE(169067)); add(t256781, Value(G.HALL3_5091)); }); Value day17_101865 = ({ const Value t256782[] = {get(s2_101853, NM(102), SITE(169068))}; call(G.dayOf4_4883, undefined, t256782, uint32_t(1)); }); bool truck3_101866 = equal(get(get(shop2_101854, NM(554), SITE(169069)), NM(1928), SITE(169070)), TX(1285)); Value out10_101867 = glue({TX(2404), Value(double(i32(num(({ const Value t256783[] = {Value(16.0), Value(150.0), day17_101865}; call(G.mix25_5078, undefined, t256783, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256784[] = {Value(22.0), Value(178.0), day17_101865}; call(G.mix25_5078, undefined, t256784, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256785[] = {Value(34.0), Value(190.0), day17_101865}; call(G.mix25_5078, undefined, t256785, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t256786 = TX(16547); set(x_101850, NM(25), t256786, SITE(169071)); t256786; });
(void)({ const Value t256787 = x_101850; ({ const Value t256788[] = {Value(0.0), Value(0.0), w_101858, h4_101859}; invoke(t256787, NM(44), SITE(169072), t256788, uint32_t(4)); }); });
(void)({ const Value t256789 = out10_101867; set(x_101850, NM(25), t256789, SITE(169073)); t256789; });
(void)({ const Value t256790 = x_101850; ({ const Value t256791[] = {Value(({ Value t256793 = ({ const Value t256792[] = {Value(L3_101863)}; call(X_101856, undefined, t256792, uint32_t(1)); }); (num(t256793) - (0.6 * num(k_101855))); })), Value(0.0), Value((((num(E2_101864) - L3_101863) + 1.2) * num(k_101855))), B12_101860}; invoke(t256790, NM(44), SITE(169074), t256791, uint32_t(4)); }); });
(void)({ const Value t256794 = p_101862; ({ const Value t256795[] = {({ const Value t256796[] = {Value(L3_101863)}; call(X_101856, undefined, t256796, uint32_t(1)); }), B12_101860, Value(function(w19044, "", 1, {E2_101864, Value(L3_101863), R3_101861, Value(truck3_101866), day17_101865, shop2_101854}, 2))}; invoke(t256794, NM(53), SITE(169075), t256795, uint32_t(3)); }); });
(void)({ const Value t256797 = p_101862; ({ const Value t256798[] = {({ const Value t256799[] = {get(P14_101852, NM(128), SITE(169076))}; call(X_101856, undefined, t256799, uint32_t(1)); }), B12_101860, Value(function(w19050, "", 1, {Value(truck3_101866), shop2_101854}, 2))}; invoke(t256797, NM(53), SITE(169077), t256798, uint32_t(3)); }); });
Value G16_101868 = ({ const Value t256800 = x_101850; ({ const Value t256801[] = {Value(0.0), B12_101860, Value(0.0), g_101857}; invoke(t256800, NM(265), SITE(169078), t256801, uint32_t(4)); }); });
(void)({ const Value t256802 = G16_101868; ({ const Value t256803[] = {Value(0.0), TX(16548)}; invoke(t256802, NM(43), SITE(169079), t256803, uint32_t(2)); }); });
(void)({ const Value t256804 = G16_101868; ({ const Value t256805[] = {Value(1.0), TX(16549)}; invoke(t256804, NM(43), SITE(169080), t256805, uint32_t(2)); }); });
(void)({ const Value t256806 = G16_101868; set(x_101850, NM(25), t256806, SITE(169081)); t256806; });
(void)({ const Value t256807 = x_101850; ({ const Value t256808[] = {({ const Value t256809[] = {Value(L3_101863)}; call(X_101856, undefined, t256809, uint32_t(1)); }), B12_101860, Value(((num(E2_101864) - L3_101863) * num(k_101855))), Value((num(g_101857) - num(B12_101860)))}; invoke(t256807, NM(44), SITE(169082), t256808, uint32_t(4)); }); });
{ double n3_101905 = 0.0;
for (; (n3_101905 < 160.0); (n3_101905 = (n3_101905 + 1.0))) {
{
(void)({ const Value t256811 = (less(call(R3_101861, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16550) : TX(16551)); set(x_101850, NM(25), t256811, SITE(169083)); t256811; });
(void)({ const Value t256812 = x_101850; ({ const Value t256813[] = {({ Value t256816 = ({ const Value t256814[] = {Value(L3_101863)}; call(X_101856, undefined, t256814, uint32_t(1)); }); add(t256816, Value((({ Value t256815 = call(R3_101861, undefined, nullptr, uint32_t(0)); (num(t256815) * (num(E2_101864) - L3_101863)); }) * num(k_101855)))); }), add(B12_101860, Value(({ Value t256817 = call(R3_101861, undefined, nullptr, uint32_t(0)); (num(t256817) * (num(g_101857) - num(B12_101860))); }))), Value(5.0), Value(1.2)}; invoke(t256812, NM(44), SITE(169084), t256813, uint32_t(4)); }); });
}
} }
(void)({ const Value t256818 = TX(16552); set(x_101850, NM(25), t256818, SITE(169085)); t256818; });
(void)({ const Value t256819 = x_101850; ({ const Value t256820[] = {Value(0.0), g_101857, w_101858, Value((num(h4_101859) - num(g_101857)))}; invoke(t256819, NM(44), SITE(169086), t256820, uint32_t(4)); }); });
(void)({ const Value t256821 = TX(16553); set(x_101850, NM(25), t256821, SITE(169087)); t256821; });
(void)({ const Value t256822 = x_101850; ({ const Value t256823[] = {({ const Value t256824[] = {Value(L3_101863)}; call(X_101856, undefined, t256824, uint32_t(1)); }), g_101857, Value(((num(E2_101864) - L3_101863) * num(k_101855))), Value(1.0)}; invoke(t256822, NM(44), SITE(169088), t256823, uint32_t(4)); }); });
(void)({ const Value t256825 = p_101862; ({ const Value t256826[] = {({ const Value t256827[] = {get(P14_101852, NM(128), SITE(169089))}; call(X_101856, undefined, t256827, uint32_t(1)); }), g_101857, Value(function(w19058, "", 1, {shop2_101854, Value(truck3_101866)}, 2))}; invoke(t256825, NM(53), SITE(169090), t256826, uint32_t(3)); }); });
return undefined;
}
// function 160348
Value w19047(const Call& c) { (void)c;   Box* n3_101886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101887 = c[0]; 
(void)({ const Value t256910 = p3_101887; ({ const Value t256911[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4340)}; invoke(t256910, NM(126), SITE(169126), t256911, uint32_t(5)); }); });
(void)({ const Value t256912 = p3_101887; ({ const Value t256913[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16569), Value(0.0)}; invoke(t256912, NM(126), SITE(169127), t256913, uint32_t(6)); }); });
(void)({ const Value t256914 = p3_101887; ({ const Value t256915[] = {Value(0.016), Value(0.027), Value(0.01), TX(1697), Value(0.0)}; invoke(t256914, NM(112), SITE(169128), t256915, uint32_t(5)); }); });
(void)({ const Value t256916 = p3_101887; ({ const Value t256917[] = {glue({TX(16570)}), Value(0.0), ({ Value t256918 = listed({TX(1676), TX(1734), TX(1735)}); element(t256918, Jmod(num(n3_101886->v), 3.0)); }), Value(0.008)}; invoke(t256916, NM(217), SITE(169129), t256917, uint32_t(4)); }); });
return undefined;
}
// function 160685
Value w19100(const Call& c) { (void)c;     Value m3_102062 = c[0]; 
return listed({Value((num(element(m3_102062, 1.0)) / 100.0)), Value((num(element(m3_102062, 2.0)) / 100.0))});
}
// function 160706
Value w19112(const Call& c) { (void)c;   const Value who4_102080 = c.fn->held_()[0];  Value l_102088 = c[0]; Value n3_102089 = c[1]; 
return listed({Value((1.6 + (num(n3_102089) * 3.4))), who4_102080, l_102088});
}
// function 160881
Value w19143(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_102142 = c.fn->held_()[0];  Value p2_102143 = c[0]; 
(void)({ const Value t257557 = p2_102143; ({ const Value t257558[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16652), G.INK13_5082, Value(0.12)}; invoke(t257557, NM(126), SITE(169515), t257558, uint32_t(7)); }); });
(void)({ const Value t257559 = p2_102143; ({ const Value t257560[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16653), Value(0.0), Value(0.06)}; invoke(t257559, NM(126), SITE(169516), t257560, uint32_t(7)); }); });
{ double a2_102144 = (-0.24);
for (; (a2_102144 < 0.3); (void)(a2_102144 = (a2_102144 + 0.12))) {
{
(void)({ const Value t257562 = p2_102143; ({ const Value t257563[] = {listed({listed({Value(a2_102144), Value((-0.25))}), listed({Value(a2_102144), Value(0.29)})}), TX(16654), Value(0.016)}; invoke(t257562, NM(183), SITE(169517), t257563, uint32_t(3)); }); });
(void)({ const Value t257564 = p2_102143; ({ const Value t257565[] = {listed({listed({Value((-0.29)), Value(a2_102144)}), listed({Value(0.29), Value(a2_102144)})}), TX(16655), Value(0.009)}; invoke(t257564, NM(183), SITE(169518), t257565, uint32_t(3)); }); });
}
} }
(void)({ const Value t257566 = p2_102143; ({ const Value t257567[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(210), G.INK13_5082, Value(0.03)}; invoke(t257566, NM(126), SITE(169519), t257567, uint32_t(7)); }); });
(void)({ const Value t257568 = p2_102143; ({ const Value t257569[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4443), G.INK13_5082, Value(0.01)}; invoke(t257568, NM(126), SITE(169520), t257569, uint32_t(7)); }); });
if (truthy(bottle2_102142)) {
(void)({ const Value t257570 = p2_102143; ({ const Value t257571[] = {Value((-0.02)), Value(0.02), Value(function(w19144, "", 1, {}, 2)), Value(0.4)}; invoke(t257570, NM(431), SITE(169521), t257571, uint32_t(4)); }); });
} else {
(void)({ const Value t257572 = p2_102143; ({ const Value t257573[] = {Value(0.02), Value(0.02), Value(function(w19145, "", 1, {}, 2)), Value(0.5)}; invoke(t257572, NM(431), SITE(169522), t257573, uint32_t(4)); }); });
}
return undefined;
}
// function 160897
Value w19145(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102146 = c[0]; 
(void)({ const Value t257584 = p3_102146; ({ const Value t257585[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1637), Value(0.016)}; invoke(t257584, NM(183), SITE(169528), t257585, uint32_t(3)); }); });
(void)({ const Value t257586 = p3_102146; ({ const Value t257587[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1661), Value(0.009)}; invoke(t257586, NM(183), SITE(169529), t257587, uint32_t(3)); }); });
(void)({ const Value t257588 = p3_102146; ({ const Value t257589[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1661), Value(0.0)}; invoke(t257588, NM(126), SITE(169530), t257589, uint32_t(6)); }); });
(void)({ const Value t257590 = p3_102146; ({ const Value t257591[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16541), G.INK13_5082, Value(0.012)}; invoke(t257590, NM(126), SITE(169531), t257591, uint32_t(7)); }); });
(void)({ const Value t257592 = p3_102146; ({ const Value t257593[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5903)}; invoke(t257592, NM(122), SITE(169532), t257593, uint32_t(5)); }); });
return undefined;
}
// mix 161869
Value w19190(const Call& c) { (void)c;     Value c2_102289 = c[0]; 
return f5838(({ Obj* t257779 = object(2); copyInto(t257779, c2_102289); t257779->put(NM(1273), TX(2375)); Value{t257779}; }));
}
// function 162377
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102452 = c[0]; 
const Value t258126 = c2_102452; needObject(t258126); Value P14_102453 = get(t258126, NM(633), SITE(169942)); Value w_102454 = ({ const Value t258127[] = {TX(2884), Value((num(get(P14_102453, NM(12), SITE(169943))) - 0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258127, uint32_t(3)); }); double a2_102455 = (num(get(P14_102453, NM(128), SITE(169944))) - 0.5); Value h4_102456 = ({ const Value t258128[] = {TX(2886), get(P14_102453, NM(447), SITE(169945))}; construct(G.Way2_4924, t258128, uint32_t(2)); }); Value k_102457 = ({ const Value t258129[] = {TX(944), Value((num(get(P14_102453, NM(12), SITE(169946))) - 0.4)), made(SHAPE(922), {Value(9.5), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258129, uint32_t(3)); });
(void)({ const Value t258132 = ({ const Value t258130 = w_102454; ({ const Value t258131[] = {Value(a2_102455), Value(0.95)}; invoke(t258130, NM(918), SITE(169947), t258131, uint32_t(2)); }); }); ({ const Value t258133[] = {Value(1.0)}; invoke(t258132, NM(644), SITE(169948), t258133, uint32_t(1)); }); });
Value t0_102458 = get(w_102454, NM(122), SITE(169949));
(void)({ const Value t258138 = ({ const Value t258136 = ({ const Value t258134 = w_102454; ({ const Value t258135[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(3856)})}; invoke(t258134, NM(922), SITE(169950), t258135, uint32_t(3)); }); }); ({ const Value t258137[] = {Value((num(get(P14_102453, NM(12), SITE(169951))) - 0.5)), Value(1.05)}; invoke(t258136, NM(918), SITE(169952), t258137, uint32_t(2)); }); }); ({ const Value t258139[] = {Value(1.0)}; invoke(t258138, NM(75), SITE(169953), t258139, uint32_t(1)); }); });
Value n0_102459 = add(t0_102458, Value(2.6));
(void)({ const double t258141 = ({ Value t258140 = get(k_102457, NM(122), SITE(169954)); Jmax(num(t258140), num(add(get(w_102454, NM(122), SITE(169955)), Value(0.3)))); }); set(k_102457, NM(122), Value(t258141), SITE(169956)); t258141; });
(void)({ Value t258143 = get(k_102457, NM(135), SITE(169958)); ({ const Value t258142 = listed({Value(0.0), Value((num(get(P14_102453, NM(12), SITE(169957))) - 0.4)), TX(61), made(SHAPE(903), {Value(1.0)})}); put(t258143, Value(0.0), t258142); t258142; }); });
(void)({ const Value t258148 = ({ const Value t258146 = ({ const Value t258144 = k_102457; ({ const Value t258145[] = {Value(a2_102455), Value(0.62), made(SHAPE(104), {TX(626)})}; invoke(t258144, NM(918), SITE(169959), t258145, uint32_t(3)); }); }); ({ const Value t258147[] = {Value((num(get(P14_102453, NM(12), SITE(169960))) - 0.5)), Value(1.3), made(SHAPE(104), {TX(626)})}; invoke(t258146, NM(918), SITE(169961), t258147, uint32_t(3)); }); }); ({ const Value t258149[] = {Value(1.0)}; invoke(t258148, NM(75), SITE(169962), t258149, uint32_t(1)); }); });
(void)({ const Value t258160 = ({ const Value t258158 = ({ const Value t258156 = ({ const Value t258154 = ({ const Value t258152 = ({ const Value t258150 = h4_102456; ({ const Value t258151[] = {Value((num(t0_102458) - 0.6))}; invoke(t258150, NM(935), SITE(169963), t258151, uint32_t(1)); }); }); ({ const Value t258153[] = {Value((-1.0))}; invoke(t258152, NM(644), SITE(169964), t258153, uint32_t(1)); }); }); ({ const Value t258155[] = {TX(762), Value(3.4)}; invoke(t258154, NM(922), SITE(169965), t258155, uint32_t(2)); }); }); ({ const Value t258157[] = {TX(470), Value(1.6)}; invoke(t258156, NM(922), SITE(169966), t258157, uint32_t(2)); }); }); ({ const Value t258159[] = {TX(941), Value(2.0)}; invoke(t258158, NM(922), SITE(169967), t258159, uint32_t(2)); }); }); invoke(t258160, NM(75), SITE(169968), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(({ Value t258161 = get(k_102457, NM(122), SITE(169969)); Jmax(num(t258161), num(get(h4_102456, NM(122), SITE(169970)))); })), listed({listed({add(t0_102458, Value(0.5)), TX(2886), TX(16689)})}), Value(array()), Value(function(w19257, "at", 1, {w_102454, k_102457, t0_102458, Value(a2_102455), P14_102453, h4_102456}, 0))});
}
// function 162412
Value w19263(const Call& c) { (void)c;     Value p2_102485 = c[0]; 
return ({ const Value t258235 = p2_102485; ({ const Value t258236[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258235, NM(315), SITE(170022), t258236, uint32_t(3)); }); });
}
// function 162434
Value w19273(const Call& c) { (void)c;   const Value f3_102505 = c.fn->held_()[0];  Value p2_102508 = c[0]; 
return ({ const Value t258289 = p2_102508; ({ const Value t258290[] = {Value(0.0), Value(0.0), Value(function(w19274, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_102505)) * 5.0)))}; invoke(t258289, NM(431), SITE(170062), t258290, uint32_t(4)); }); });
}
// at 162539
Value w19301(const Call& c) { (void)c;   const Value w_102593 = c.fn->held_()[0]; const double b_102590 = num(c.fn->held_()[1]); const double UP3_102591 = num(c.fn->held_()[2]); const Value t3_102594 = c.fn->held_()[3]; const double DOWN4_102595 = num(c.fn->held_()[4]);  Value t_102598 = c[0]; 
return made(SHAPE(2647), {({ const Value t258528 = w_102593; ({ const Value t258529[] = {t_102598}; invoke(t258528, NM(53), SITE(170252), t258529, uint32_t(1)); }); }), made(SHAPE(247), {Value(f19300(t_102598, b_102590, UP3_102591, t3_102594, DOWN4_102595))}), Value(f19300(t_102598, b_102590, UP3_102591, t3_102594, DOWN4_102595))});
}
// function 163304
Value w19405(const Call& c) { (void)c;   const Value x_102852 = c.fn->held_()[0]; const Value f3_102853 = c.fn->held_()[1];  Value text2_102854 = c[0]; Value X_102855 = c[1]; Value Y_102856 = c[2]; Value max12_102857 = c[3]; 
Value w_102858 = ({ const Value t259336 = get(({ const Value t259334 = x_102852; ({ const Value t259335[] = {text2_102854}; invoke(t259334, NM(26), SITE(170996), t259335, uint32_t(1)); }); }), NM(27), SITE(170997)); truthy(t259336) ? t259336 : Value(0.0); }); Value a2_102859 = get(x_102852, NM(28), SITE(170998)); Value c2_102860 = add(X_102855, Value((equal(a2_102859, TX(11)) ? 0.0 : ((equal(a2_102859, TX(9)) || equal(a2_102859, TX(8714))) ? ((-num(w_102858)) / 2.0) : (num(w_102858) / 2.0)))));
(void)({ const Value t259337 = x_102852; invoke(t259337, NM(31), SITE(170999), nullptr, uint32_t(0)); });
(void)({ const Value t259338 = x_102852; ({ const Value t259339[] = {Value((2.0 * num(c2_102860))), Value(0.0)}; invoke(t259338, NM(180), SITE(171000), t259339, uint32_t(2)); }); });
(void)({ const Value t259340 = x_102852; ({ const Value t259341[] = {Value((-1.0)), Value(1.0)}; invoke(t259340, NM(155), SITE(171001), t259341, uint32_t(2)); }); });
(void)({ const Value t259342 = f3_102853; ({ const Value t259343[] = {x_102852, text2_102854, X_102855, Y_102856}; invoke(t259342, NM(226), SITE(171002), t259343, uint32_t(4)); }); });
(void)({ const Value t259344 = x_102852; invoke(t259344, NM(38), SITE(171003), nullptr, uint32_t(0)); });
return undefined;
}
// puff2 164442
Value w19613(const Call& c) { (void)c;     Value x_103419 = c[0]; Value X_103420 = c[1]; Value Y_103421 = c[2]; Value r_103422 = c[3]; Value col_103423 = c[4]; Value a2_103424 = c[5]; 
Value G16_103425 = ({ const Value t261129 = x_103419; ({ const Value t261130[] = {X_103420, Y_103421, Value(0.0), X_103420, Y_103421, Value(Jmax(1.0, num(r_103422)))}; invoke(t261129, NM(42), SITE(172773), t261130, uint32_t(6)); }); });
(void)({ const Value t261131 = G16_103425; ({ const Value t261132[] = {Value(0.0), glue({TX(85), element(col_103423, 0.0), TX(1), element(col_103423, 1.0), TX(1), element(col_103423, 2.0), TX(1), a2_103424, TX(21)})}; invoke(t261131, NM(43), SITE(172774), t261132, uint32_t(2)); }); });
(void)({ const Value t261133 = G16_103425; ({ const Value t261134[] = {Value(1.0), glue({TX(85), element(col_103423, 0.0), TX(1), element(col_103423, 1.0), TX(1), element(col_103423, 2.0), TX(254)})}; invoke(t261133, NM(43), SITE(172775), t261134, uint32_t(2)); }); });
(void)({ const Value t261135 = G16_103425; set(x_103419, NM(25), t261135, SITE(172776)); t261135; });
(void)({ const Value t261136 = x_103419; ({ const Value t261137[] = {Value((num(X_103420) - num(r_103422))), Value((num(Y_103421) - num(r_103422))), Value((2.0 * num(r_103422))), Value((2.0 * num(r_103422)))}; invoke(t261136, NM(44), SITE(172777), t261137, uint32_t(4)); }); });
return undefined;
}
// sounds 164716
Value w19646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_103498 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103507 = c[0]; Value info_103508 = c[1]; 
Value f3_103509 = ({ const Value t261332[] = {null}; construct(_Film_103498->v, t261332, uint32_t(1)); }); Value l_103510 = ({ const Value t261333[] = {(equal(get(q2_103507, NM(419), SITE(172928)), TX(2884)) ? listed({TX(4191), TX(16840), TX(1132)}) : Value(array()))}; construct(global(NM(454), SITE(172929)), t261333, uint32_t(1)); });
{ try {
(void)({ const Value t261335 = f3_103509; ({ const Value t261336[] = {({ Obj* t261337 = object(2); copyInto(t261337, q2_103507); t261337->put(NM(3420), info_103508); Value{t261337}; })}; invoke(t261335, NM(1034), SITE(172930), t261336, uint32_t(1)); }); });
(void)({ const Value t261338 = f3_103509; ({ const Value t261339[] = {Value(440.0), Value(330.0)}; invoke(t261338, NM(3848), SITE(172931), t261339, uint32_t(2)); }); });
for (Walk t261340(({ const Value t261345 = get(({ const Value t261341 = q2_103507; ({ const Value t261342[] = {({ Obj* t261343 = object(3); copyInto(t261343, ({ const Value t261344 = f3_103509; invoke(t261344, NM(1991), SITE(172932), nullptr, uint32_t(0)); })); t261343->put(NM(419), get(q2_103507, NM(419), SITE(172933))); t261343->put(NM(554), get(f3_103509, NM(554), SITE(172934))); Value{t261343}; })}; invoke(t261341, NM(890), SITE(172935), t261342, uint32_t(1)); }); }), NM(2188), SITE(172936)); truthy(t261345) ? t261345 : Value(array()); })); t261340.next();) { Value c2_103511 = t261340.now();
(void)({ const Value t261346 = l_103510; ({ const Value t261347[] = {element(c2_103511, 1.0)}; invoke(t261346, NM(232), SITE(172937), t261347, uint32_t(1)); }); });
}
}
 catch (Thrown& t261334) { (void)t261334; Value e_103512 = t261334.v;
(void)({ const Value t261348 = global(NM(2280), SITE(172938)); ({ const Value t261349[] = {TX(4620), e_103512}; invoke(t261348, NM(36), SITE(172939), t261349, uint32_t(2)); }); });
} }
return l_103510;
}
// on 165326
Value w19737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103884 = c[0]; Value n3_103885 = c[1]; 
return Value(({ Value t262248 = ({ const Value t262246[] = {get(c2_103884, NM(122), SITE(173448)), element(G.LOTS3_5317, n3_103885), add(element(G.LOTS3_5317, n3_103885), Value(0.16))}; call(G.st_5283, undefined, t262246, uint32_t(3)); }); (num(t262248) * (0.8 + (0.2 * num(({ const Value t262247[] = {get(c2_103884, NM(122), SITE(173449)), add(element(G.LOTS3_5317, n3_103885), Value(0.1)), add(element(G.LOTS3_5317, n3_103885), Value(1.3))}; call(G.st_5283, undefined, t262247, uint32_t(3)); }))))); }));
}
// lamps 165330
Value w19740(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103887 = c[0]; 
Value l_103888 = ({ const Value t262250 = G.lot3_5320; ({ const Value t262251[] = {c2_103887}; invoke(t262250, NM(801), SITE(173451), t262251, uint32_t(1)); }); }); Value P14_103889 = ({ const Value t262252 = G.lot3_5320; ({ const Value t262253[] = {l_103888}; invoke(t262252, NM(881), SITE(173452), t262253, uint32_t(1)); }); }); Value X_103890 = ({ const Value t262254 = G.lot3_5320; ({ const Value t262255[] = {l_103888}; invoke(t262254, NM(379), SITE(173453), t262255, uint32_t(1)); }); }); Value G16_103891 = ({ const Value t262256 = G.lot3_5320; ({ const Value t262257[] = {c2_103887}; invoke(t262256, NM(204), SITE(173454), t262257, uint32_t(1)); }); });
return ({ Arr* t262258 = array(2); spread(t262258, ({ const Value t262259 = P14_103889; ({ const Value t262260[] = {Value(function(w19741, "", 2, {c2_103887}, 2))}; invoke(t262259, NM(472), SITE(173455), t262260, uint32_t(1)); }); })); t262258->push(listed({X_103890, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G16_103891)))})); Value{t262258}; });
}
// cam 165450
Value w19754(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103944 = c[0]; 
return made(SHAPE(197), {Value((truthy(get(c2_103944, NM(450), SITE(173581))) ? 0.0 : ({ double t262446 = (1.1 * num(({ const Value t262444[] = {get(c2_103944, NM(122), SITE(173579)), Value(3.4), Value(G.STOP2_5323)}; call(G.st_5283, undefined, t262444, uint32_t(3)); }))); (t262446 * (1.0 - num(({ const Value t262445[] = {get(c2_103944, NM(122), SITE(173580)), Value((G.GO4_5325 + 0.4)), Value((G.OFF2_5326 - 0.4))}; call(G.st_5283, undefined, t262445, uint32_t(3)); })))); }))), Value(1.0)});
}
// heap 166403
Value w19856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104432 = c[0]; 
const Value t263883 = self; needObject(t263883); Value L3_104433 = get(t263883, NM(171), SITE(174850)); Value w_104434 = get(t263883, NM(4), SITE(174851)); Value low9_104435 = get(t263883, NM(450), SITE(174852)); Value k_104436 = get(L3_104433, NM(135), SITE(174853));
if (truthy(low9_104435)) {
return listed({Value(({ double t263884 = (num(w_104434) / 2.0); (t263884 + (((num(s2_104432) - 2.0) * 0.168) * num(k_104436))); })), add(({ Value t263890 = ({ Value t263886 = get(L3_104433, NM(830), SITE(174854)); add(t263886, Value(({ double t263885 = (0.036 * num(k_104436)); (t263885 * G.F5_5340); }))); }); add(t263890, Value((0.5 * ({ double t263889 = ({ Value t263887 = get(L3_104433, NM(13), SITE(174855)); (num(t263887) - num(get(L3_104433, NM(830), SITE(174856)))); }); (t263889 - ({ double t263888 = (0.066 * num(k_104436)); (t263888 * G.F5_5340); })); })))); }), Value(4.0))});
}
bool back5_104437 = less(s2_104432, Value(3.0), 0);
return (back5_104437 ? listed({Value(({ double t263891 = (num(w_104434) * 0.585); (t263891 + (((num(s2_104432) - 1.0) * 0.16) * num(k_104436))); })), add(({ Value t263893 = get(L3_104433, NM(830), SITE(174857)); add(t263893, Value(({ double t263892 = (0.045 * num(k_104436)); (t263892 * G.F5_5340); }))); }), Value(6.0))}) : listed({Value(({ double t263894 = (num(w_104434) * 0.585); (t263894 + (((num(s2_104432) - 3.5) * 0.16) * num(k_104436))); })), ({ Value t263898 = add(({ Value t263896 = get(L3_104433, NM(830), SITE(174858)); add(t263896, Value(({ double t263895 = (0.045 * num(k_104436)); (t263895 * G.F5_5340); }))); }), Value(8.0)); add(t263898, Value(({ double t263897 = (0.078 * num(k_104436)); (t263897 * G.F5_5340); }))); })}));
}
// steam3 167433
Value w20008(const Call& c) { Globals& G = *now_; (void)c;     Value p_105037 = c[0]; Value t_105038 = c[1]; Value a2_105039 = c[2]; Value y_105040 = c[3]; Value t265265 = c[4]; if (t265265.undef()) t265265 = Value(3.0); Value n3_105041 = t265265; 
return ({ const Value t265266[] = {p_105037, t_105038, a2_105039, y_105040, n3_105041, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5425, undefined, t265266, uint32_t(12)); });
}
// live 167799
Value w20055(const Call& c) { Globals& G = *now_; (void)c;     Value p_105230 = c[0]; Value t_105231 = c[1]; 
double f3_105232 = ({ double t265789 = (0.05 * num(({ const Value t265788[] = {Value((num(t_105231) * 2.3))}; call(G.sin9_5413, undefined, t265788, uint32_t(1)); }))); (t265789 * (less(t_105231, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t265790 = p_105230; ({ const Value t265791[] = {Value(2.13), Value(0.96), Value(function(w20056, "", 1, {Value(f3_105232)}, 2)), Value((-0.02))}; invoke(t265790, NM(431), SITE(175974), t265791, uint32_t(4)); }); });
(void)({ const Value t265792[] = {p_105230, t_105231, TX(2880), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t265793 = object(3); t265793->put(NM(114), Value((-1.0))); t265793->put(NM(113), (less(t_105231, Value(4.0), 0) ? TX(61) : TX(470))); copyInto(t265793, (less(t_105231, Value(4.0), 1) ? made(SHAPE(883), {made(SHAPE(2582), {listed({({ const Value t265794[] = {Value(0.1), Value(0.5), ({ const Value t265795[] = {t_105231, Value(4.0), Value(4.5)}; call(G.st3_5365, undefined, t265795, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265794, uint32_t(3)); }), ({ const Value t265796[] = {Value((-0.4)), Value((-0.22)), ({ const Value t265797[] = {t_105231, Value(4.0), Value(4.5)}; call(G.st3_5365, undefined, t265797, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265796, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t265793}; })}; call(G.walk3_5419, undefined, t265792, uint32_t(5)); });
return undefined;
}
// him2 167904
Value f20079(bool back5_105280, Value p_105274, Value t_105275, double r_105279, double l_105278) { Globals& G = *now_; 
if (back5_105280) {
(void)({ const Value t265905 = p_105274; ({ const Value t265906[] = {Value(0.0), Value(0.12), Value(function(w20080, "", 1, {t_105275, Value(r_105279), Value(l_105278)}, 2))}; invoke(t265905, NM(431), SITE(176024), t265906, uint32_t(3)); }); });
} else {
(void)({ const Value t265907[] = {p_105274, t_105275, TX(4575), listed({listed({Value(0.0), Value(l_105278)}), listed({Value(2.6), Value(r_105279)}), listed({Value(2.7), Value(r_105279)})}), Value(object())}; call(G.walk3_5419, undefined, t265907, uint32_t(5)); });
}
return undefined;
}
// school 168387
Value w20159(const Call& c) { (void)c;     Value q2_105481 = c[0]; 
return made(SHAPE(2758), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17438), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14072), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(933), Value((-13.0)), Value(0.6)})}), Value(function(w20160, "back", 3, {}, 2)), Value(function(w20162, "live", 2, {}, 2))});
}
// function 168576
Value w20188(const Call& c) { (void)c;     Value p3_105572 = c[0]; 
return f5558(p3_105572, undefined);
}
// shows2 168709
Value w20212(const Call& c) { Globals& G = *now_; (void)c;     Value k_105620 = c[0]; 
return Value((equal(k_105620, TX(2763)) || !!truthy(element(G.SHOW2_5444, k_105620))));
}
// tape 169560
Value w20326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267846[] = {Value(1.7), Value(0.1), Value(function(w20327, "", 4, {}, 2)), made(SHAPE(2780), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17662), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT2_5506, undefined, t267846, uint32_t(4)); });
}
// function 169615
Value w20336(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106051 = c[0]; 
(void)({ const Value t267930 = p2_106051; ({ const Value t267931[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t267930, NM(315), SITE(176967), t267931, uint32_t(4)); }); });
(void)({ const Value t267932[] = {p2_106051, Value(0.0), Value(2.3), Value(1.0), TX(17680), Value(0.23)}; call(G.planks3_5439, undefined, t267932, uint32_t(6)); });
(void)({ const Value t267933 = p2_106051; ({ const Value t267934[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16497)}; invoke(t267933, NM(126), SITE(176968), t267934, uint32_t(5)); }); });
for (Walk t267935(listed({Value(1.45), Value(1.78)})); t267935.next();) { Value y_106052 = t267935.now();
{
(void)({ const Value t267936 = p2_106051; ({ const Value t267937[] = {Value(0.1), y_106052, Value(2.1), Value(0.03), TX(3732)}; invoke(t267936, NM(126), SITE(176969), t267937, uint32_t(5)); }); });
{ double i_106053 = 0.0;
for (; (i_106053 < 15.0); (i_106053 = (i_106053 + 1.0))) {
{
(void)({ const Value t267939 = p2_106051; ({ const Value t267940[] = {Value((0.15 + (i_106053 * 0.135))), add(y_106052, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_106053, 4.0) == 3.0) ? TX(1661) : TX(17681)), G.INK21_5463, Value(0.008)}; invoke(t267939, NM(126), SITE(176970), t267940, uint32_t(7)); }); });
(void)({ const Value t267941 = p2_106051; ({ const Value t267942[] = {Value((0.15 + (i_106053 * 0.135))), add(y_106052, Value(0.06)), Value(0.095), Value(0.05), TX(17682), Value(0.0)}; invoke(t267941, NM(126), SITE(176971), t267942, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t267943 = p2_106051; ({ const Value t267944[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17683)}; invoke(t267943, NM(126), SITE(176972), t267944, uint32_t(5)); }); });
for (Walk t267945(listed({Value(0.0), Value(2.23)})); t267945.next();) { Value a2_106054 = t267945.now();
(void)({ const Value t267946 = p2_106051; ({ const Value t267947[] = {a2_106054, Value(1.0), Value(0.07), Value(1.1), TX(17684)}; invoke(t267946, NM(126), SITE(176973), t267947, uint32_t(5)); }); });
}
(void)({ const Value t267948 = p2_106051; ({ const Value t267949[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(16854)}; invoke(t267948, NM(221), SITE(176974), t267949, uint32_t(2)); }); });
{ double i_106055 = 0.0;
for (; (i_106055 < 9.0); (void)(i_106055 = (i_106055 + 2.0))) {
(void)({ const Value t267951 = p2_106051; ({ const Value t267952[] = {listed({listed({Value(((-0.2) + (i_106055 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_106055 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_106055 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_106055 * 0.29))), Value(2.36)})}), TX(17685), Value(0.0)}; invoke(t267951, NM(221), SITE(176975), t267952, uint32_t(3)); }); });
} }
(void)({ const Value t267953 = p2_106051; ({ const Value t267954[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17685)}; invoke(t267953, NM(126), SITE(176976), t267954, uint32_t(5)); }); });
(void)({ const Value t267955 = p2_106051; ({ const Value t267956[] = {TX(17686), Value(1.15), Value(2.47), Value(0.24), TX(3823)}; invoke(t267955, NM(122), SITE(176977), t267956, uint32_t(5)); }); });
(void)({ const Value t267957 = p2_106051; ({ const Value t267958[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17564)}; invoke(t267957, NM(126), SITE(176978), t267958, uint32_t(5)); }); });
(void)({ const Value t267959 = p2_106051; ({ const Value t267960[] = {TX(17687), Value(0.64), Value(0.66), Value(0.115), TX(17682)}; invoke(t267959, NM(122), SITE(176979), t267960, uint32_t(5)); }); });
(void)({ const Value t267961 = p2_106051; ({ const Value t267962[] = {TX(17688), Value(0.64), Value(0.51), Value(0.09), TX(17174)}; invoke(t267961, NM(122), SITE(176980), t267962, uint32_t(5)); }); });
(void)({ const Value t267963 = p2_106051; ({ const Value t267964[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17564)}; invoke(t267963, NM(126), SITE(176981), t267964, uint32_t(5)); }); });
(void)({ const Value t267965 = p2_106051; ({ const Value t267966[] = {TX(2457), Value(1.76), Value(0.66), Value(0.115), TX(3823)}; invoke(t267965, NM(122), SITE(176982), t267966, uint32_t(5)); }); });
(void)({ const Value t267967 = p2_106051; ({ const Value t267968[] = {TX(17689), Value(1.76), Value(0.51), Value(0.09), TX(17174)}; invoke(t267967, NM(122), SITE(176983), t267968, uint32_t(5)); }); });
return undefined;
}
// function 169725
Value w20357(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106089 = c[0]; 
(void)({ const Value t268086 = p2_106089; ({ const Value t268087[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1636), G.INK21_5463, Value(0.03)}; invoke(t268086, NM(126), SITE(177035), t268087, uint32_t(7)); }); });
(void)({ const Value t268088 = p2_106089; ({ const Value t268089[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4480), G.INK21_5463, Value(0.03)}; invoke(t268088, NM(126), SITE(177036), t268089, uint32_t(7)); }); });
(void)({ const Value t268090 = p2_106089; ({ const Value t268091[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17631), G.INK21_5463, Value(0.01)}; invoke(t268090, NM(126), SITE(177037), t268091, uint32_t(7)); }); });
(void)({ const Value t268092 = p2_106089; ({ const Value t268093[] = {TX(17712), Value(0.06), Value(1.13), Value(0.16), TX(17351), TX(11), Value(600.0)}; invoke(t268092, NM(122), SITE(177038), t268093, uint32_t(7)); }); });
{ double i_106090 = 0.0;
for (; (i_106090 < 4.0); (i_106090 = (i_106090 + 1.0))) {
(void)({ const Value t268095 = p2_106089; ({ const Value t268096[] = {Value(((-0.18) + (i_106090 * 0.14))), Value(0.82), Value(0.035), ({ Value t268097 = listed({TX(16854), TX(4236), TX(17567), TX(1661)}); element(t268097, i_106090); }), G.INK21_5463, Value(0.006)}; invoke(t268095, NM(112), SITE(177039), t268096, uint32_t(6)); }); });
} }
return undefined;
}
// function 169989
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106199 = c[0]; 
return ({ const Value t268449[] = {p2_106199}; call(G.pegboard_1528, undefined, t268449, uint32_t(1)); });
}
// function 170526
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106471 = c[0]; 
(void)({ const Value t269141 = p2_106471; ({ const Value t269142[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(17894), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t269141, NM(126), SITE(177499), t269142, uint32_t(8)); }); });
(void)({ const Value t269143 = p2_106471; ({ const Value t269144[] = {TX(17895), Value(0.0), Value(0.092), Value(0.02), TX(3823)}; invoke(t269143, NM(122), SITE(177500), t269144, uint32_t(5)); }); });
(void)({ const Value t269145 = p2_106471; ({ const Value t269146[] = {TX(4154), Value(0.0), Value(0.068), Value(0.014), TX(17174)}; invoke(t269145, NM(122), SITE(177501), t269146, uint32_t(5)); }); });
(void)({ const Value t269147 = p2_106471; ({ const Value t269148[] = {TX(17700), Value(0.0), Value(0.015), Value(0.056), TX(5340)}; invoke(t269147, NM(122), SITE(177502), t269148, uint32_t(5)); }); });
(void)({ const Value t269149 = p2_106471; ({ const Value t269150[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269149, NM(183), SITE(177503), t269150, uint32_t(3)); }); });
(void)({ const Value t269151 = p2_106471; ({ const Value t269152[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269151, NM(183), SITE(177504), t269152, uint32_t(3)); }); });
(void)({ const Value t269153 = p2_106471; ({ const Value t269154[] = {TX(17896), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269153, NM(122), SITE(177505), t269154, uint32_t(7)); }); });
(void)({ const Value t269155 = p2_106471; ({ const Value t269156[] = {TX(17896), Value(0.07), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269155, NM(122), SITE(177506), t269156, uint32_t(7)); }); });
(void)({ const Value t269157[] = {p2_106471, TX(17897), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17636), Value(0.05)}; call(G.hand5_5507, undefined, t269157, uint32_t(7)); });
(void)({ const Value t269158[] = {p2_106471, TX(17655), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17174)}; call(G.hand5_5507, undefined, t269158, uint32_t(6)); });
return undefined;
}
// live 171088
Value w20614(const Call& c) { Globals& G = *now_; (void)c;     Value p_106842 = c[0]; Value t_106843 = c[1]; Value q3_106844 = c[2]; 
double j_106845 = (truthy(get(q3_106844, NM(523), SITE(177920))) ? 0.0 : ({ double t270062 = (std::fabs(num(({ const Value t270060[] = {Value((num(t_106843) * 7.0))}; call(G.sin11_5466, undefined, t270060, uint32_t(1)); }))) * 0.012); (t270062 * (0.6 + (0.4 * num(({ const Value t270061[] = {Value((num(t_106843) * 0.9))}; call(G.sin11_5466, undefined, t270061, uint32_t(1)); }))))); }));
(void)({ double t270066 = ((num(({ const Value t270063[] = {q3_106844, Value(1.2)}; call(G.pit2_5510, undefined, t270063, uint32_t(2)); })) - 0.12) + j_106845); f5983(p_106842, TX(2453), 0.54, Value(t270066), 1.2, made(SHAPE(2854), {t_106843, TX(919), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4680), TX(4680), Value(function(w20615, "what", 1, {}, 2)), TX(4653), ((Jmod(num(t_106843), 5.0) < 3.0) ? TX(4633) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t270064 = q3_106844; ({ const Value t270065[] = {TX(2453), t_106843}; invoke(t270064, NM(2285), SITE(177921), t270065, uint32_t(2)); }); }), Value(!truthy(get(q3_106844, NM(523), SITE(177922)))), Value(0.0)})); });
(void)({ const Value t270067 = p_106842; ({ const Value t270068[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106844, NM(200), SITE(177923))) * 0.16)), TX(17908), G.INK21_5463, Value(0.0), Value(0.005)}; invoke(t270067, NM(126), SITE(177924), t270068, uint32_t(8)); }); });
(void)({ const Value t270069 = p_106842; ({ const Value t270070[] = {Value((-0.1)), Value(((num(get(q3_106844, NM(200), SITE(177925))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(234), Value(0.0)}; invoke(t270069, NM(126), SITE(177926), t270070, uint32_t(6)); }); });
return undefined;
}
// keys 171535
Value w20683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107045 = get(self, NM(182), SITE(178501)); Value f3_107046 = get(self, NM(188), SITE(178502)); Value more7_107047 = lengthOf(get(self, NM(246), SITE(178503)), SITE(178504));
(void)({ const Value t270712 = get(f3_107046, NM(18), SITE(178505)); ({ const Value t270713[] = {TX(18082), Value(((!truthy(more7_107047) && !truthy(get(self, NM(2341), SITE(178506)))) && less(({ const Value t270717 = ({ Value t270715; t270715 = lengthOf(({ const Value t270716 = get(self, NM(517), SITE(178507)); if (t270716.none()) goto L270714; get(t270716, NM(1952), SITE(178508)); }), SITE(178509)); L270714: t270715; }); truthy(t270717) ? t270717 : Value(0.0); }), Value(2.0), 1)))}; invoke(t270712, NM(19), SITE(178510), t270713, uint32_t(2)); }); });
if (truthy(more7_107047)) {
{
if (!equal(get(get(f3_107046, NM(2363), SITE(178511)), NM(4016), SITE(178512)), TX(18083))) {
(void)({ const Value t270718 = glue({TX(18084), get(self, NM(49), SITE(178513)), TX(18085)}); set(f3_107046, NM(2352), t270718, SITE(178514)); t270718; });
}
(void)({ const Value t270719 = TX(18083); set(get(f3_107046, NM(2363), SITE(178515)), NM(4016), t270719, SITE(178516)); t270719; });
return undefined;
}
}
(void)({ const Value t270720 = TX(2); set(get(f3_107046, NM(2363), SITE(178517)), NM(4016), t270720, SITE(178518)); t270720; });
(void)({ const Value t270722 = ({ const Value t270721 = global(NM(1028), SITE(178519)); invoke(t270721, NM(939), SITE(178520), nullptr, uint32_t(0)); }); set(self, NM(1963), t270722, SITE(178521)); t270722; });
if (truthy(get(self, NM(2341), SITE(178522)))) {
(void)({ const Value t270723 = TX(18086); set(f3_107046, NM(2352), t270723, SITE(178523)); t270723; });
} else {
(void)({ const Value t270729 = glue({(truthy(get(get(self, NM(517), SITE(178526)), NM(37), SITE(178527))) ? glue({TX(2707), ({ const Value t270724[] = {get(get(self, NM(517), SITE(178524)), NM(37), SITE(178525))}; call(h4_107045, undefined, t270724, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(18087), ({ const Value t270727 = ({ const Value t270725 = get(get(self, NM(517), SITE(178528)), NM(1952), SITE(178529)); ({ const Value t270726[] = {Value(function(w20684, "", 1, {h4_107045}, 2))}; invoke(t270725, NM(16), SITE(178530), t270726, uint32_t(1)); }); }); ({ const Value t270728[] = {TX(2)}; invoke(t270727, NM(17), SITE(178531), t270728, uint32_t(1)); }); }), TX(2694)}); set(f3_107046, NM(2352), t270729, SITE(178532)); t270729; });
}
(void)({ Value t270731 = get(self, NM(2087), SITE(178535)); ({ const Value t270730 = get(get(self, NM(2087), SITE(178533)), NM(4024), SITE(178534)); set(t270731, NM(2371), t270730, SITE(178536)); t270730; }); });
(void)({ const Value t270732 = self; invoke(t270732, NM(2513), SITE(178537), nullptr, uint32_t(0)); });
return undefined;
}
// $ 172402
Value w20912(const Call& c) { (void)c;     Value q2_107501 = c[0]; 
return ({ const Value t272508 = global(NM(5), SITE(180384)); ({ const Value t272509[] = {q2_107501}; invoke(t272508, NM(2370), SITE(180385), t272509, uint32_t(1)); }); });
}
// buzz 172822
Value w20957(const Call& c) { Globals& G = *now_; (void)c;     Value ms_107556 = c[0]; 
if (truthy(get(get(G.S36_5579, NM(2361), SITE(180600)), NM(3306), SITE(180601)))) {
{
Box* at14_107557 = box(Value(0.0));
if (truthy(({ const Value t272692 = global(NM(154), SITE(180602)); ({ const Value t272693[] = {ms_107556}; invoke(t272692, NM(1466), SITE(180603), t272693, uint32_t(1)); }); }))) {
(void)({ const Value t272694 = ms_107556; ({ const Value t272695[] = {Value(function(w20958, "", 2, {Value(reinterpret_cast<uint64_t>(at14_107557), 0)}, 2))}; invoke(t272694, NM(21), SITE(180604), t272695, uint32_t(1)); }); });
} else {
if (less(ms_107556, Value(30.0), 3)) {
(void)({ const Value t272696 = G.rum_5847; ({ const Value t272697[] = {Value(Jmax(60.0, num(ms_107556))), Value((less(ms_107556, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_107556, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t272696, NM(858), SITE(180605), t272697, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t272701 = get(get(G.S36_5579, NM(2361), SITE(180606)), NM(3306), SITE(180607)); !truthy(t272701) ? t272701 : ({ Value t272699; t272699 = ({ const Value t272700 = get(global(NM(2424), SITE(180608)), NM(4049), SITE(180609)); if (t272700.none()) goto L272698; get(t272700, NM(4050), SITE(180610)); }); L272698: t272699; }); }))) {
{ try {
(void)({ Value t272704; t272704 = ({ const Value t272705 = global(NM(2424), SITE(180611)); const Value t272706 = get(t272705, NM(4051), SITE(180612)); if (t272706.none()) goto L272703; ({ const Value t272707[] = {ms_107556}; call(t272706, t272705, t272707, uint32_t(1)); }); }); L272703: t272704; });
}
 catch (Thrown& t272702) { (void)t272702; 
} }
}
return undefined;
}
// function 173060
Value w20967(const Call& c) { (void)c;      
return f6036(true);
}
// can5 173237
Value w20979(const Call& c) { (void)c;   const Value out10_107600 = c.fn->held_()[0];   
return Value(!!truthy(out10_107600));
}
// by3 173259
bool f20983(double over21_107612, Value room8_107613, double m3_107609) { 
return (over21_107612 > Jmin(m3_107609, (num(room8_107613) / 2.0)));
}
// function 174121
Value w21126(const Call& c) { (void)c;     Value c2_107738 = c[0]; 
return glue({TX(13830), ({ const Value t273713 = c2_107738; ({ const Value t273714[] = {Value(0.0)}; invoke(t273713, NM(150), SITE(181572), t273714, uint32_t(1)); }); }), TX(1387)});
}
// padPart 174166
Value w21159(const Call& c) { (void)c;     const Value t273942 = listOf(c[0]); Value n3_107783 = element(t273942, 0.0); Value x_107784 = element(t273942, 1.0); Value y_107785 = element(t273942, 2.0); Value i_107786 = c[1]; Value side7_107787 = c[2]; 
Value c2_107788 = add(TX(572), n3_107783); bool r_107789 = equal(side7_107787, TX(9)); double ly2_107790 = ((-229.0) + ((19.0 + (42.0 * num(i_107786))) * 1.875)); double ex_107791 = (r_107789 ? 330.0 : 0.0); double bend3_107792 = (r_107789 ? (312.0 - (num((less(i_107786, Value(3.0), 1) ? Value((7.0 - num(i_107786))) : i_107786)) * 5.0)) : (18.0 + (num((less(i_107786, Value(3.0), 1) ? Value((7.0 - num(i_107786))) : i_107786)) * 5.0)));
return glue({TX(18737), Value(ex_107791), TX(1), Value(ly2_107790), TX(197), Value(bend3_107792), TX(1), Value(ly2_107790), TX(197), x_107784, TX(1), y_107785, TX(18738), x_107784, TX(18739), y_107785, TX(18740)});
}
// function 174346
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     const Value t274433 = listOf(c[0]); Value a2_107867 = element(t274433, 0.0); Value c2_107868 = element(t274433, 1.0); 
return listed({a2_107867, ({ const Value t274437 = ({ const Value t274435 = ({ const Value t274434[] = {c2_107868}; call(G.codes_4546, undefined, t274434, uint32_t(1)); }); ({ const Value t274436[] = {Value(function(w21220, "", 1, {}, 2))}; invoke(t274435, NM(52), SITE(182211), t274436, uint32_t(1)); }); }); invoke(t274437, NM(17), SITE(182212), nullptr, uint32_t(0)); })});
}
// site 174731
Value w21261(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(1745), SITE(182293));
}
// function 174792
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value e_107914 = c[0]; 
Value k_107915 = get(e_107914, NM(1258), SITE(182380));
if ((!truthy(({ const Value t274598 = G.held4_5833; ({ const Value t274599[] = {k_107915}; invoke(t274598, NM(496), SITE(182381), t274599, uint32_t(1)); }); })) || !truthy(get(G.S36_5579, NM(2337), SITE(182382))))) {
return undefined;
}
if ((equal(k_107915, TX(18908)) || equal(k_107915, TX(18904)))) {
(void)({ const Value t274600[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274600, uint32_t(1)); });
}
if ((equal(k_107915, TX(18909)) || equal(k_107915, TX(18905)))) {
(void)({ const Value t274601[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274601, uint32_t(1)); });
}
if ((equal(k_107915, TX(18910)) || equal(k_107915, TX(18907)))) {
(void)call(G.upUp_5663, undefined, nullptr, uint32_t(0));
}
if ((equal(k_107915, TX(18911)) || equal(k_107915, TX(18906)))) {
(void)call(G.downUp_5734, undefined, nullptr, uint32_t(0));
}
if (equal(k_107915, TX(18926))) {
(void)({ const Value t274602[] = {Value(false)}; call(G.crank6_5721, undefined, t274602, uint32_t(1)); });
}
if (equal(k_107915, TX(18914))) {
(void)call(G.handUp_5683, undefined, nullptr, uint32_t(0));
}
if (equal(k_107915, TX(18915))) {
(void)({ const Value t274603[] = {Value(false)}; call(G.horn2_5694, undefined, t274603, uint32_t(1)); });
}
if (equal(k_107915, TX(18916))) {
(void)f6073();
}
if (equal(k_107915, TX(18917))) {
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
if (equal(k_107915, TX(18839))) {
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
}
if (equal(k_107915, TX(18912))) {
{
(void)(G.byKey_5660 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 175725
Value w21372(const Call& c) { (void)c;     Value e_107994 = c[0]; 
return ({ const Value t274907 = e_107994; invoke(t274907, NM(2358), SITE(182694), nullptr, uint32_t(0)); });
}
// take2 175786
static Sleeper g21381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_108001 = c[0]; 
{ bool t274938 = false; Value t274937; try {
if (truthy(get(q2_108001, NM(458), SITE(182718)))) {
{
(void)(G.m2_5881 = null);
(void)(G.open10_5882 = Value(0.0));
(void)(G.buf_5884 = Value(array()));
(void)(G.move2_5885 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_108001, NM(371), SITE(182719)))) {
{
(void)(G.m2_5881 = null);
(void)(G.open10_5882 = Value(0.0));
(void)(G.buf_5884 = listed({listed({TX(205), get(get(q2_108001, NM(371), SITE(182720)), NM(115), SITE(182721))})}));
(void)(G.move2_5885 = Value(array()));
if (truthy(get(get(q2_108001, NM(371), SITE(182722)), NM(321), SITE(182723)))) {
(void)({ const Value t274939[] = {Value(1000000000.0)}; call(G.from2_3986, undefined, t274939, uint32_t(1)); });
}
{ bool t274942 = false; Value t274941; try {
if (truthy(({ const Value t274943 = get(global(NM(4078), SITE(182724)), NM(4079), SITE(182725)); !truthy(t274943) ? t274943 : get(global(NM(4078), SITE(182726)), NM(3992), SITE(182727)); }))) {
(void)(co_await Wait{({ const Value t274944 = global(NM(2949), SITE(182728)); ({ const Value t274945[] = {({ const Value t274946 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t274947[] = {Value(function(w21382, "", 1, {}, 2))}; invoke(t274946, NM(16), SITE(182729), t274947, uint32_t(1)); }); })}; invoke(t274944, NM(270), SITE(182730), t274945, uint32_t(1)); }); })});
}
}
 catch (Thrown& t274940) { t274942 = true; t274941 = t274940.v; } if (t274942) { 
} }
(void)(G.m2_5881 = ({ const Value t274948[] = {get(q2_108001, NM(371), SITE(182731)), G.say4_5887}; construct(G.Maker_3988, t274948, uint32_t(2)); }));
(void)call(G.send_5888, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t274949 = get(q2_108001, NM(53), SITE(182732)); !truthy(t274949) ? t274949 : G.m2_5881; }))) {
(void)({ const Value t274950 = G.m2_5881; ({ const Value t274951[] = {get(q2_108001, NM(53), SITE(182733))}; invoke(t274950, NM(53), SITE(182734), t274951, uint32_t(1)); }); });
}
if (truthy(({ const Value t274952 = get(q2_108001, NM(930), SITE(182735)); !truthy(t274952) ? t274952 : G.m2_5881; }))) {
(void)({ const Value t274953 = G.m2_5881; ({ const Value t274954[] = {get(q2_108001, NM(930), SITE(182736))}; invoke(t274953, NM(930), SITE(182737), t274954, uint32_t(1)); }); });
}
if (truthy(({ const Value t274955 = get(q2_108001, NM(321), SITE(182738)); !truthy(t274955) ? t274955 : G.m2_5881; }))) {
{
(void)({ const Value t274956 = G.m2_5881; ({ const Value t274957[] = {get(get(q2_108001, NM(321), SITE(182739)), NM(121), SITE(182740))}; invoke(t274956, NM(490), SITE(182741), t274957, uint32_t(1)); }); });
(void)({ const Value t274958 = G.m2_5881; ({ const Value t274959[] = {get(q2_108001, NM(321), SITE(182742))}; invoke(t274958, NM(4080), SITE(182743), t274959, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t274936) { t274938 = true; t274937 = t274936.v; } if (t274938) { Value e_108004 = t274937;
(void)({ const Value t274960[] = {listed({listed({TX(13384), ({ Value t274964 = add(get(e_108004, NM(2597), SITE(182745)), TX(197)); add(t274964, ({ const Value t274962 = ({ const Value t274961 = get(e_108004, NM(1491), SITE(182746)); truthy(t274961) ? t274961 : TX(2); }); ({ const Value t274963[] = {Value(0.0), Value(500.0)}; invoke(t274962, NM(211), SITE(182747), t274963, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182744)), undefined, t274960, uint32_t(1)); });
} }
co_return undefined;
}
Value w21381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f127, "germanykit.js:7 X"}, {(const void*)w127, "germanykit.js:7 X"},
{(const void*)f211, "germanchurches.js:46 churchAt"},
{(const void*)f337, "road.js:138 again3"},
{(const void*)w358, "road.js:158 function"},
{(const void*)f386, "road.js:43 room8"},
{(const void*)f402, "road.js:52 owns"},
{(const void*)f405, "road.js:164 find2"}, {(const void*)w405, "road.js:164 find2"},
{(const void*)f508, "massif.js:7 peak"},
{(const void*)w524, "figure.js:146 function"},
{(const void*)w709, "wildkin.js:18 fill"},
{(const void*)g896, "stationlocal.js:49 function"}, {(const void*)w896, "stationlocal.js:49 function"},
{(const void*)w1046, "stationlocal.js:137 function"},
{(const void*)g1093, "stationwild.js:8 police"}, {(const void*)w1093, "stationwild.js:8 police"},
{(const void*)w1156, "stationwild.js:39 function"},
{(const void*)g1231, "stationwild.js:64 function"}, {(const void*)w1231, "stationwild.js:64 function"},
{(const void*)g1265, "stationrest.js:53 function"}, {(const void*)w1265, "stationrest.js:53 function"},
{(const void*)w1356, "stationmoonrest.js:38 function"},
{(const void*)w1437, "stationmoon.js:30 function"},
{(const void*)w1448, "stationmoon.js:33 function"},
{(const void*)w1449, "stationmoon.js:33 function"},
{(const void*)w1696, "carart.js:1483 function"},
{(const void*)w1747, "weather.js:197 function"},
{(const void*)w1764, "weatherview.js:22 function"},
{(const void*)w1788, "outside.js:17 function"},
{(const void*)f1802, "roadcut.js:22 Yb"},
{(const void*)w1811, "roadcut.js:39 function"},
{(const void*)f1932, "roadpaint.js:113 laneSign"},
{(const void*)f1977, "roadview.js:214 tan"}, {(const void*)w1977, "roadview.js:214 tan"},
{(const void*)f1998, "roadview.js:332 tarOf"},
{(const void*)f2094, "roadview.js:498 pt"},
{(const void*)f2163, "roadview.js:643 sign4"}, {(const void*)w2163, "roadview.js:643 sign4"},
{(const void*)f2166, "roadview.js:645 txt"},
{(const void*)w2185, "roadview.js:681 tone"},
{(const void*)f2200, "roadview.js:724 skip"},
{(const void*)f2249, "roadview.js:185 keep4"}, {(const void*)w2249, "roadview.js:185 keep4"},
{(const void*)w2251, "roadview.js:185 function"},
{(const void*)f2403, "nevadaview.js:77 outline3"},
{(const void*)f2465, "nevadaland.js:52 at14"},
{(const void*)w2512, "nevadaland.js:140 function"},
{(const void*)w2667, "stalls.js:30 function"},
{(const void*)f2727, "asiaview.js:119 strip5"},
{(const void*)f2897, "floridaview.js:90 canal"},
{(const void*)w2995, "grains.js:13 function"},
{(const void*)w3034, "moontown.js:142 kiosk"},
{(const void*)w3042, "mooncity.js:28 function"},
{(const void*)f3056, "mooncity.js:45 x"},
{(const void*)f3176, "mooncity.js:185 y"},
{(const void*)f3401, "japankit.js:170 high4"},
{(const void*)w3483, "japantokyo.js:161 function"},
{(const void*)w3488, "japantokyo.js:164 function"},
{(const void*)f3629, "japanroad.js:23 trails"},
{(const void*)f3801, "fans.js:31 dk"},
{(const void*)f3815, "fans.js:65 frameOf"},
{(const void*)w3831, "sites.js:315 function"},
{(const void*)f3888, "mend.js:24 join2"},
{(const void*)w4321, "skin.js:15 function"},
{(const void*)w4353, "skin.js:37 function"},
{(const void*)f4577, "traffic.js:150 big"},
{(const void*)f4587, "traffic.js:336 tail2"},
{(const void*)w4658, "moonview.js:39 function"},
{(const void*)f4694, "fork.js:14 col"},
{(const void*)f4709, "scene.js:210 leg2"},
{(const void*)f4878, "builder.js:35 buildable"},
{(const void*)w4969, "career.js:73 function"},
{(const void*)f4989, "career.js:266 dnf"},
{(const void*)w5001, "career.js:324 function"},
{(const void*)w5043, "career.js:423 function"},
{(const void*)f5084, "career.js:694 mayEnter"},
{(const void*)w5105, "career.js:728 function"},
{(const void*)f5296, "shopcar.js:46 geo"},
{(const void*)w5364, "shopollie.js:56 function"},
{(const void*)w5426, "shopollie.js:144 function"},
{(const void*)w5733, "shopshed.js:301 function"},
{(const void*)w5814, "shopacts.js:89 at"},
{(const void*)w5931, "shopbig.js:17 fx"},
{(const void*)f6030, "main.js:106 keepBest"},
{(const void*)f6086, "main.js:618 ring5"},
{(const void*)w6099, "shim.js:2 contains"},
{(const void*)w6100, "shim.js:2 getContext"},
{(const void*)w6128, "tune.js:18 dynoGrid"},
{(const void*)w6162, "draw.js:109 read"},
{(const void*)w6194, "draw.js:183 setCar"},
{(const void*)w6211, "draw.js:197 lines"},
{(const void*)f6249, "draw.js:274 kmh"},
{(const void*)f6264, "dials2.js:16 clear2"},
{(const void*)f6266, "dials2.js:20 speedo"},
{(const void*)w6324, "dials2.js:182 live"},
{(const void*)w6362, "dials2.js:280 max"},
{(const void*)w6416, "dials2.js:400 function"},
{(const void*)w6483, "dials.js:86 function"},
{(const void*)w6605, "dials.js:327 back"},
{(const void*)w6641, "dials.js:396 live"},
{(const void*)w6655, "dials.js:410 back"},
{(const void*)w6665, "dials.js:419 function"},
{(const void*)w6679, "dials.js:428 function"},
{(const void*)w6714, "dials.js:492 unit"},
{(const void*)f6743, "dials.js:575 wide4"},
{(const void*)w6782, "clocks.js:60 on"},
{(const void*)w6962, "roadshape.js:18 zOf"},
{(const void*)w6996, "motion.js:95 open"},
{(const void*)w7011, "shelter.js:8 warm"},
{(const void*)w7084, "form.js:10 flush"},
{(const void*)w7097, "form.js:42 stroke"},
{(const void*)w7171, "germanyview.js:86 function"},
{(const void*)w7244, "germanydom.js:42 promenade"},
{(const void*)w7268, "germanydom.js:66 function"},
{(const void*)w7272, "germanydom.js:80 shopstreet"},
{(const void*)w7350, "alpsview.js:124 ibex"},
{(const void*)w7366, "alpsview.js:140 alphorn"},
{(const void*)w7372, "alpsview.js:145 dogsled"},
{(const void*)w7394, "window.js:6 function"},
{(const void*)w7447, "germanysights.js:106 paddle"},
{(const void*)w7485, "germanyland.js:6 rhine"},
{(const void*)w7577, "germanyregions.js:28 species"},
{(const void*)f7598, "germanylittles.js:12 q2"},
{(const void*)w7700, "roadfine.js:44 row2"},
{(const void*)w7773, "roadfast.js:13 wait"},
{(const void*)w7886, "roadroom.js:23 z"},
{(const void*)w7937, "roadhand.js:65 late"},
{(const void*)w8018, "traffic.js:175 lanes"},
{(const void*)w8111, "figure.js:87 fill"},
{(const void*)w8125, "figure.js:101 cradle"},
{(const void*)w8128, "figure.js:104 golf"},
{(const void*)w8231, "roadside.js:26 keep"},
{(const void*)w8300, "moonsuit.js:18 function"},
{(const void*)w8313, "stationroom.js:24 step"},
{(const void*)w8333, "stationroom.js:52 function"},
{(const void*)w8335, "stationroom.js:54 function"},
{(const void*)w8430, "stationlocal.js:23 busker"},
{(const void*)g8586, "stationlife.js:45 through"}, {(const void*)w8586, "stationlife.js:45 through"},
{(const void*)w8638, "stationlife.js:105 leave"},
{(const void*)w8651, "stationlife.js:124 function"},
{(const void*)w8656, "stationlife.js:136 function"},
{(const void*)w8751, "stationlife.js:247 disc"},
{(const void*)w8798, "stationlife.js:263 skateboard"},
{(const void*)w8806, "stationlife.js:266 siren"},
{(const void*)w8812, "stationlife.js:266 horn"},
{(const void*)w8815, "stationlife.js:266 flag"},
{(const void*)w8872, "roadherd.js:64 function"},
{(const void*)w8917, "paint.js:90 function"},
{(const void*)w8969, "carart.js:1320 function"},
{(const void*)w8986, "carart.js:1333 function"},
{(const void*)w8998, "carart.js:1339 rgb4"},
{(const void*)w8999, "carart.js:1339 function"},
{(const void*)w9079, "shopthings.js:1 television"},
{(const void*)w9092, "roadage.js:47 soft_"},
{(const void*)w9127, "roadage.js:81 function"},
{(const void*)w9172, "roadage.js:142 function"},
{(const void*)w9261, "clouds.js:87 function"},
{(const void*)w9262, "clouds.js:92 function"},
{(const void*)w9358, "wild.js:67 barrel"},
{(const void*)f9443, "weatherview.js:83 lay3"},
{(const void*)w9512, "shopthings.js:49 boxstand"},
{(const void*)w9643, "outside.js:10 function"},
{(const void*)w9651, "roaddust.js:6 dice4"},
{(const void*)w9679, "roadpaint.js:14 function"},
{(const void*)w9916, "alpsvillage.js:82 function"},
{(const void*)w10050, "alpslittles.js:85 skirack"},
{(const void*)w10385, "nevadasights.js:21 liner"},
{(const void*)w10434, "nevadasights.js:75 function"},
{(const void*)w10512, "nevadasights.js:161 function"},
{(const void*)w10657, "nevadalittles.js:174 tractorold"},
{(const void*)w10679, "nevadacity.js:11 function"},
{(const void*)w10710, "nevadacity.js:82 oldtower"},
{(const void*)w10714, "nevadacity.js:89 function"},
{(const void*)w10746, "nevada.js:42 species"},
{(const void*)w10784, "africaplants.js:29 quiver"},
{(const void*)w10892, "africalittles.js:63 busstop"},
{(const void*)w10932, "africalittles.js:98 function"},
{(const void*)w11093, "africamarket.js:28 shoes"},
{(const void*)w11195, "asiaview.js:198 boat"},
{(const void*)w11323, "asiaplaces.js:84 silk"},
{(const void*)w11504, "africaplaces.js:188 berghouse"},
{(const void*)f11524, "africaplaces.js:215 up6"},
{(const void*)w11646, "asiabazaar.js:40 isTown"},
{(const void*)f11653, "asiabazaar.js:52 r"},
{(const void*)w11684, "asia.js:5 early"},
{(const void*)w11713, "asia.js:76 species"},
{(const void*)w11785, "floridaview.js:155 parasail"},
{(const void*)w11862, "floridaview.js:247 photographer"},
{(const void*)w11891, "floridaview.js:279 fruitstand"},
{(const void*)w11978, "floridaplaces.js:167 wallart"},
{(const void*)w12003, "floridaplaces.js:197 at14"},
{(const void*)w12068, "floridaplaces.js:256 canoes"},
{(const void*)w12112, "floridacity.js:10 each3"},
{(const void*)f12312, "moontown.js:30 r"},
{(const void*)w12397, "mooncity.js:8 flow"},
{(const void*)w12480, "moonlockview.js:13 seen"},
{(const void*)w12552, "mooncars.js:4 add5"},
{(const void*)w12703, "japankit.js:21 function"},
{(const void*)w12763, "japankit.js:187 fadeAt"},
{(const void*)w12769, "japantokyo.js:10 lookAt2"},
{(const void*)w12815, "japantokyo.js:224 shine2"},
{(const void*)w12963, "japanlittles.js:53 mirror"},
{(const void*)w13005, "japanlittles.js:91 deliveryman"},
{(const void*)w13009, "japanlittles.js:95 streetsign"},
{(const void*)w13211, "gallery.js:4 function"},
{(const void*)w13252, "rails.js:74 function"},
{(const void*)w13366, "sites.js:133 bars"},
{(const void*)w13414, "sites.js:206 build"},
{(const void*)w13515, "moon.js:17 function"},
{(const void*)w13589, "moon.js:91 function"},
{(const void*)f13621, "moon.js:119 bar3"},
{(const void*)w13664, "moon.js:152 function"},
{(const void*)w13829, "houses.js:8 function"},
{(const void*)w13924, "skyline.js:10 function"},
{(const void*)w13940, "scene.js:29 function"},
{(const void*)w13948, "scene.js:40 under"},
{(const void*)f14152, "scene.js:243 size2"},
{(const void*)w14175, "scene.js:270 at14"},
{(const void*)w14323, "traffic.js:24 drv"},
{(const void*)w14347, "traffic.js:101 back"},
{(const void*)w14431, "traffic.js:267 first"},
{(const void*)w14441, "traffic.js:278 face"},
{(const void*)w14455, "traffic.js:290 nose"},
{(const void*)w14563, "traffic.js:487 vannose"},
{(const void*)w14690, "traffic.js:675 back"},
{(const void*)w14720, "eight.js:184 front"},
{(const void*)w14869, "young.js:650 rear"},
{(const void*)w15041, "cars3.js:8 rocker"},
{(const void*)w15070, "cars3.js:223 rear"},
{(const void*)w15175, "hoods.js:16 hole3"},
{(const void*)w15182, "hoods.js:23 box8"},
{(const void*)w15319, "maker.js:10 empty"},
{(const void*)w15404, "moonview.js:11 run9"},
{(const void*)f15613, "view.js:87 one8"},
{(const void*)w15666, "room.js:30 g"},
{(const void*)w15697, "room.js:68 function"},
{(const void*)w15757, "icons.js:42 door"},
{(const void*)w15769, "cars3.js:44 door"},
{(const void*)w15854, "fork.js:11 lensOf"},
{(const void*)w15865, "heat.js:8 constructor"},
{(const void*)w15879, "scene.js:87 function"},
{(const void*)w15995, "scene.js:451 breath"},
{(const void*)w15999, "scene.js:484 canopy"},
{(const void*)w16027, "scene.js:600 lid"},
{(const void*)w16032, "scene.js:604 function"},
{(const void*)w16058, "scene.js:674 function"},
{(const void*)w16073, "crash.js:32 start"},
{(const void*)w16117, "ride.js:17 function"},
{(const void*)w16122, "ride.js:26 there"},
{(const void*)f16129, "ride.js:46 X"},
{(const void*)w16149, "strip.js:6 shape10"},
{(const void*)w16216, "profile.js:5 function"},
{(const void*)w16278, "garage.js:72 function"},
{(const void*)w16351, "crowd.js:217 function"},
{(const void*)w16372, "crowd.js:245 function"},
{(const void*)w16416, "surroundlife.js:9 airy"},
{(const void*)w16433, "surroundlife.js:28 function"},
{(const void*)w16536, "surroundlife.js:136 function"},
{(const void*)w16558, "surroundlife.js:160 function"},
{(const void*)w16571, "surroundlife.js:173 function"},
{(const void*)w16842, "surround.js:257 takes_"},
{(const void*)w16856, "surround.js:288 function"},
{(const void*)w16880, "station.js:53 scene"},
{(const void*)w17017, "announcer.js:39 function"},
{(const void*)w17053, "announcer.js:76 pick"},
{(const void*)w17091, "announcer.js:107 write"},
{(const void*)w17103, "announcer.js:117 function"},
{(const void*)w17139, "stage.js:75 function"},
{(const void*)w17248, "venue.js:109 function"},
{(const void*)f17299, "venue.js:168 P14"},
{(const void*)w17518, "rumble.js:7 constructor"},
{(const void*)w17521, "rumble.js:11 hit"},
{(const void*)w17575, "story.js:92 ask"},
{(const void*)w17689, "story.js:290 ask"},
{(const void*)w17738, "story.js:369 then"},
{(const void*)w17789, "story.js:448 none"},
{(const void*)w17809, "story.js:507 function"},
{(const void*)w17814, "story.js:510 function"},
{(const void*)w18017, "career.js:488 title"},
{(const void*)w18104, "career.js:555 function"},
{(const void*)w18154, "career.js:599 function"},
{(const void*)w18191, "career.js:642 finalName"},
{(const void*)w18219, "career.js:705 partsText"},
{(const void*)w18223, "career.js:724 function"},
{(const void*)w18225, "career.js:736 fieldOf"},
{(const void*)w18235, "career.js:881 buildPrice"},
{(const void*)w18331, "career.js:1009 function"},
{(const void*)w18340, "career.js:1016 function"},
{(const void*)w18521, "shoprudy.js:71 function"},
{(const void*)w18536, "shopmarta.js:1 drawing"},
{(const void*)w18566, "shopmarta.js:33 function"},
{(const void*)w18603, "shopway.js:23 go"},
{(const void*)w18650, "shopunder.js:10 wood3"},
{(const void*)w18655, "shopunder.js:43 highFor"},
{(const void*)w18657, "shopollie.js:5 on4"},
{(const void*)w18808, "shopollie.js:192 function"},
{(const void*)w18883, "shopdrive.js:67 function"},
{(const void*)w18957, "shophome.js:95 function"},
{(const void*)w18984, "shophome.js:130 function"},
{(const void*)w19017, "shophome.js:141 at"},
{(const void*)w19043, "shopshed.js:41 still"},
{(const void*)w19047, "shopshed.js:49 function"},
{(const void*)w19100, "shopshed.js:101 function"},
{(const void*)w19112, "shopshed.js:109 function"},
{(const void*)w19143, "shopshed.js:177 function"},
{(const void*)w19145, "shopshed.js:177 function"},
{(const void*)w19190, "shopacts.js:170 mix"},
{(const void*)w19256, "shoplife.js:35 function"},
{(const void*)w19263, "shoplife.js:36 function"},
{(const void*)w19273, "shoplife.js:38 function"},
{(const void*)w19301, "shoplife.js:48 at"},
{(const void*)w19405, "shop.js:14 function"},
{(const void*)w19613, "shopbig.js:5 puff2"},
{(const void*)w19646, "shopfilm.js:28 sounds"},
{(const void*)w19737, "firstplaces.js:118 on"},
{(const void*)w19740, "firstplaces.js:119 lamps"},
{(const void*)w19754, "firstplaces.js:142 cam"},
{(const void*)w19856, "firstevening.js:172 heap"},
{(const void*)w20008, "weekcard.js:31 steam3"},
{(const void*)w20055, "weekcard.js:95 live"},
{(const void*)f20079, "weekcard.js:111 him2"},
{(const void*)w20159, "weekcard.js:163 school"},
{(const void*)w20188, "weekcard.js:182 function"},
{(const void*)w20212, "weekcard.js:197 shows2"},
{(const void*)w20326, "storyart.js:94 tape"},
{(const void*)w20336, "storyart.js:98 function"},
{(const void*)w20357, "storyart.js:108 function"},
{(const void*)w20403, "storyart.js:131 function"},
{(const void*)w20497, "storyart.js:183 function"},
{(const void*)w20614, "storyart.js:223 live"},
{(const void*)w20683, "storyview.js:56 keys"},
{(const void*)w20912, "main.js:14 $"},
{(const void*)w20957, "main.js:122 buzz"},
{(const void*)w20967, "main.js:171 function"},
{(const void*)w20979, "main.js:220 can5"},
{(const void*)f20983, "main.js:222 by3"},
{(const void*)w21126, "main.js:355 function"},
{(const void*)w21159, "main.js:379 padPart"},
{(const void*)w21219, "main.js:424 function"},
{(const void*)w21261, "main.js:477 site"},
{(const void*)w21283, "main.js:486 function"},
{(const void*)w21372, "main.js:660 function"},
{(const void*)g21381, "makerwork.js:6 take2"}, {(const void*)w21381, "makerwork.js:6 take2"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
