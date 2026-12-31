#include "game.hpp"
// function 9928
Value w36(const Call& c) { (void)c;     Value p_7776 = c[0]; Value q2_7777 = c[1]; 
return Value(({ const double t450 = ({ Value t448 = get(p_7776, NM(113), SITE(348)); (num(t448) - num(get(q2_7777, NM(113), SITE(349)))); }); truthy(t450) ? t450 : ({ Value t449 = get(p_7776, NM(140), SITE(350)); (num(t449) - num(get(q2_7777, NM(140), SITE(351)))); }); }));
}
// profile 10452
Value f75(Value sh3_8037) { Globals& G = *now_; 
if (truthy(get(sh3_8037, NM(210), SITE(598)))) {
return get(sh3_8037, NM(210), SITE(599));
}
Value o_8038 = ({ const Value t750 = G.LEVELS_423; ({ const Value t751[] = {Value(function(w76, "", 1, {sh3_8037}, 2))}; invoke(t750, NM(16), SITE(600), t751, uint32_t(1)); }); });
{ try {
(void)({ const Value t753 = o_8038; set(sh3_8037, NM(210), t753, SITE(601)); t753; });
}
 catch (Thrown& t752) { (void)t752; 
} }
return o_8038;
}
// function 10509
Value w82(const Call& c) { (void)c;   const Value D10_8084 = c.fn->held_()[0]; const Value ground5_8087 = c.fn->held_()[1]; const Value o_8086 = c.fn->held_()[2]; const Value z_8088 = c.fn->held_()[3]; const double high4_8096 = num(c.fn->held_()[4]); const Value prof_8091 = c.fn->held_()[5]; const double near13_8092 = num(c.fn->held_()[6]); const double reach7_8093 = num(c.fn->held_()[7]); const Value q2_8095 = c.fn->held_()[8]; const double k_8094 = num(c.fn->held_()[9]); const Value S37_8085 = c.fn->held_()[10];  Value e_8101 = c[0]; 
return ({ Value t830 = get(o_8086, NM(113), SITE(671)); Value t831 = get(o_8086, NM(220), SITE(672)); double t832 = ((num(e_8101) * num(get(S37_8085, NM(207), SITE(673)))) * 0.5); f78(D10_8084, ground5_8087, t830, t831, z_8088, high4_8096, prof_8091, near13_8092, reach7_8093, q2_8095, k_8094, t832, ((num(e_8101) * num(get(S37_8085, NM(208), SITE(674)))) / 2.0)); });
}
// disc 11143
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8493 = c.fn->held_()[0]; const Value X_8504 = c.fn->held_()[1]; const Value Y_8505 = c.fn->held_()[2]; const double m3_8498 = num(c.fn->held_()[3]); const Value col_8509 = c.fn->held_()[4]; const bool edge5_8507 = truthy(c.fn->held_()[5]); const Value ink2_8502 = c.fn->held_()[6]; const double w0_8506 = num(c.fn->held_()[7]); const Value x_8500 = c.fn->held_()[8]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8499 = c.fn->held_()[10]; const double y_8501 = num(c.fn->held_()[11]); const Value mat5_8503 = c.fn->held_()[12];  Value a2_8542 = c[0]; Value b_8543 = c[1]; Value r_8544 = c[2]; Value q2_8545 = c[3]; Value t1367 = c[4]; if (t1367.undef()) t1367 = Value(true); Value s2_8546 = t1367; 
(void)({ const Value t1368 = c2_8493; invoke(t1368, NM(179), SITE(930), nullptr, uint32_t(0)); });
(void)({ const Value t1369 = c2_8493; ({ const Value t1370[] = {f140(a2_8542, x_8500, ox_8510, m3_8498, dir_8499), Value(f141(b_8543, y_8501, m3_8498)), Value(Jmax(0.6, (num(r_8544) * m3_8498))), Value(0.0), Value(G.TAU7_457)}; invoke(t1369, NM(195), SITE(931), t1370, uint32_t(5)); }); });
if (truthy(q2_8545)) {
{
(void)({ const Value t1371 = f142(q2_8545, mat5_8503); set(c2_8493, NM(27), t1371, SITE(932)); t1371; });
(void)({ const Value t1372 = c2_8493; invoke(t1372, NM(181), SITE(933), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1373 = s2_8546; !truthy(t1373) ? t1373 : Value((edge5_8507 || !truthy(q2_8545))); }))) {
{
(void)({ const Value t1374 = ink2_8502; set(c2_8493, NM(178), t1374, SITE(934)); t1374; });
(void)({ const double t1375 = w0_8506; set(c2_8493, NM(182), Value(t1375), SITE(935)); t1375; });
(void)({ const Value t1376 = c2_8493; invoke(t1376, NM(183), SITE(936), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 11169
Value w151(const Call& c) { (void)c;   const Value snow2_8508 = c.fn->held_()[0]; const Value mat5_8503 = c.fn->held_()[1];  Value q2_8553 = c[0]; 
return ({ const Value t1390 = snow2_8508; truthy(t1390) ? t1390 : ({ const Value t1388 = ({ const Value t1387 = get(mat5_8503, NM(291), SITE(944)); truthy(t1387) ? t1387 : mat5_8503; }); ({ const Value t1389[] = {q2_8553}; call(t1388, undefined, t1389, uint32_t(1)); }); }); });
}
// hall 16445
Value f282(Value K_9766, Value P15_9767, Value a2_9768, double b_9769, double w_9770, double h4_9771, Value s2_9772, Value on13_9773) { Globals& G = *now_; 
if (less(get(P15_9767, NM(264), SITE(2529)), Value(2.0), 0)) {
return undefined;
}
const Value t3949 = K_9766; needObject(t3949); Value L3_9774 = get(t3949, NM(191), SITE(2530)); Value c2_9775 = get(t3949, NM(159), SITE(2531)); Value G17_9777 = ({ const Value t3950 = c2_9775; ({ const Value t3951[] = {Value(0.0), ({ const Value t3952 = P15_9767; ({ const Value t3953[] = {Value((b_9769 + h4_9771))}; invoke(t3952, NM(270), SITE(2532), t3953, uint32_t(1)); }); }), Value(0.0), ({ const Value t3954 = P15_9767; ({ const Value t3955[] = {Value(b_9769)}; invoke(t3954, NM(270), SITE(2533), t3955, uint32_t(1)); }); })}; invoke(t3950, NM(294), SITE(2534), t3951, uint32_t(4)); }); });
(void)({ const Value t3956 = G17_9777; ({ const Value t3957[] = {Value(0.0), ({ const Value t3958 = K_9766; ({ const Value t3959[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9773)))}; invoke(t3958, NM(262), SITE(2535), t3959, uint32_t(2)); }); })}; invoke(t3956, NM(45), SITE(2536), t3957, uint32_t(2)); }); });
(void)({ const Value t3960 = G17_9777; ({ const Value t3961[] = {Value(0.35), ({ const Value t3962 = K_9766; ({ const Value t3963[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9773)))}; invoke(t3962, NM(262), SITE(2537), t3963, uint32_t(2)); }); })}; invoke(t3960, NM(45), SITE(2538), t3961, uint32_t(2)); }); });
(void)({ const Value t3964 = G17_9777; ({ const Value t3965[] = {Value(1.0), ({ const Value t3966 = K_9766; ({ const Value t3967[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9773)) + 0.06))}; invoke(t3966, NM(262), SITE(2539), t3967, uint32_t(2)); }); })}; invoke(t3964, NM(45), SITE(2540), t3965, uint32_t(2)); }); });
(void)({ const Value t3968 = G17_9777; set(c2_9775, NM(27), t3968, SITE(2541)); t3968; });
(void)({ const Value t3969 = c2_9775; invoke(t3969, NM(179), SITE(2542), nullptr, uint32_t(0)); });
(void)({ const Value t3970 = c2_9775; ({ const Value t3971[] = {({ const Value t3972 = P15_9767; ({ const Value t3973[] = {a2_9768}; invoke(t3972, NM(113), SITE(2543), t3973, uint32_t(1)); }); }), ({ const Value t3974 = P15_9767; ({ const Value t3975[] = {Value((b_9769 + h4_9771))}; invoke(t3974, NM(270), SITE(2544), t3975, uint32_t(1)); }); })}; invoke(t3970, NM(186), SITE(2545), t3971, uint32_t(2)); }); });
(void)({ const Value t3976 = c2_9775; ({ const Value t3977[] = {({ const Value t3978 = P15_9767; ({ const Value t3979[] = {add(a2_9768, Value(w_9770))}; invoke(t3978, NM(113), SITE(2546), t3979, uint32_t(1)); }); }), ({ const Value t3980 = P15_9767; ({ const Value t3981[] = {Value((b_9769 + h4_9771))}; invoke(t3980, NM(270), SITE(2547), t3981, uint32_t(1)); }); })}; invoke(t3976, NM(185), SITE(2548), t3977, uint32_t(2)); }); });
(void)({ const Value t3982 = c2_9775; ({ const Value t3983[] = {({ const Value t3984 = P15_9767; ({ const Value t3985[] = {add(a2_9768, Value(w_9770))}; invoke(t3984, NM(113), SITE(2549), t3985, uint32_t(1)); }); }), ({ const Value t3986 = P15_9767; ({ const Value t3987[] = {Value(b_9769)}; invoke(t3986, NM(270), SITE(2550), t3987, uint32_t(1)); }); })}; invoke(t3982, NM(185), SITE(2551), t3983, uint32_t(2)); }); });
(void)({ const Value t3988 = c2_9775; ({ const Value t3989[] = {({ const Value t3990 = P15_9767; ({ const Value t3991[] = {a2_9768}; invoke(t3990, NM(113), SITE(2552), t3991, uint32_t(1)); }); }), ({ const Value t3992 = P15_9767; ({ const Value t3993[] = {Value(b_9769)}; invoke(t3992, NM(270), SITE(2553), t3993, uint32_t(1)); }); })}; invoke(t3988, NM(185), SITE(2554), t3989, uint32_t(2)); }); });
(void)({ const Value t3994 = c2_9775; invoke(t3994, NM(184), SITE(2555), nullptr, uint32_t(0)); });
(void)({ const Value t3995 = c2_9775; invoke(t3995, NM(181), SITE(2556), nullptr, uint32_t(0)); });

{ Box* x_9794 = box(Value(1.4)); double e_9795 = 0.0;
for (bool t3996 = false;; t3996 = true) { if (t3996) { x_9794 = box(x_9794->v); (e_9795 = (e_9795 + 1.0));
(void)(x_9794->v = add(x_9794->v, Value(3.1)));
 } if (!less(x_9794->v, Value((w_9770 - 1.0)), 0)) break;
{
(void)({ double t3997 = (num(x_9794->v) - 0.5); f286(t3997, (h4_9771 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773); });
Value k_9796 = ({ const Value t3998[] = {s2_9772, Value(e_9795), Value(81.0)}; call(G.hash_259, undefined, t3998, uint32_t(3)); });
if (less(k_9796, Value(0.3), 0)) {
{
(void)({ double t3999 = (num(x_9794->v) - 0.55); f286(t3999, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773); });
(void)({ const Value t4000 = P15_9767; ({ const Value t4001[] = {listed({listed({listed({add(a2_9768, x_9794->v), Value(b_9769)}), listed({add(a2_9768, x_9794->v), Value((b_9769 + 2.3))})})}), f283(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9766, L3_9774, on13_9773), Value(0.8)}; invoke(t4000, NM(275), SITE(2557), t4001, uint32_t(3)); }); });
}
} else {
if (less(k_9796, Value(0.52), 0)) {
{
(void)({ double t4002 = (num(x_9794->v) - 0.3); f286(t4002, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773); });
(void)({ const Value t4003 = P15_9767; ({ const Value t4004[] = {({ const Value t4005 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t4006[] = {Value(function(w288, "", 1, {a2_9768, Value(reinterpret_cast<uint64_t>(x_9794), 0), Value(b_9769)}, 2))}; invoke(t4005, NM(16), SITE(2558), t4006, uint32_t(1)); }); }), f283(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9766, L3_9774, on13_9773), Value(false)}; invoke(t4003, NM(274), SITE(2559), t4004, uint32_t(3)); }); });
}
} else {
if (less(k_9796, Value(0.74), 0)) {
{
(void)({ const Value t4007 = P15_9767; ({ const Value t4008[] = {add(add(a2_9768, x_9794->v), Value(0.1)), Value((b_9769 + 1.36)), Value(0.13), f283(G.SKIN2_702, MISSING, K_9766, L3_9774, on13_9773), Value(false)}; invoke(t4007, NM(261), SITE(2560), t4008, uint32_t(5)); }); });
(void)({ double t4009 = (num(x_9794->v) - 0.12); f286(t4009, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773); });
(void)({ double t4010 = (num(x_9794->v) - 1.0); f286(t4010, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773); });
}
} else {
if (less(k_9796, Value(0.88), 0)) {
(void)({ Value t4011 = x_9794->v; f287(num(t4011), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773); });
}
}
}
}
}
} }
return undefined;
}
// chimney3 18285
Value f303(Value form2_9874, Value r_9857, Value P15_9858, Value w_9864, double H6_9868, bool behind6_9875, Value o_9855) { 
if ((!equal(form2_9874, TX(194)) && less(({ const Value t4397[] = {Value(5.0)}; call(r_9857, undefined, t4397, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4398 = P15_9858; ({ const Value t4399[] = {Value((num(w_9864) * (less(({ const Value t4402[] = {Value(19.0)}; call(r_9857, undefined, t4402, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4400[] = {Value(6.0)}; call(r_9857, undefined, t4400, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4401[] = {Value(6.0)}; call(r_9857, undefined, t4401, uint32_t(1)); }))))))), Value((H6_9868 + (behind6_9875 ? (num(w_9864) * 0.2) : Jmin(2.2, (truthy(get(o_9855, NM(407), SITE(2799))) ? (num(get(o_9855, NM(407), SITE(2798))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9875 ? (2.4 + (num(w_9864) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4398, NM(112), SITE(2800), t4399, uint32_t(5)); }); });
}
return undefined;
}
// kind3 20333
Value f397(Value j_10460, Box* JOURNEYS_10032, Box* seed2_10028) { 
Value n3_10461 = lengthOf(JOURNEYS_10032->v, SITE(3410)); double b_10462 = std::floor((num(j_10460) / num(n3_10461))); Value l_10463 = f395(b_10462, JOURNEYS_10032, seed2_10028); Value last4_10464 = ({ Value t5328 = f395((b_10462 - 1.0), JOURNEYS_10032, seed2_10028); element(t5328, (num(n3_10461) - 1.0)); });
if ((less(n3_10461, Value(2.0), 1) && equal(element(l_10463, 0.0), last4_10464))) {
(void)({ const Value t5329 = listed({element(l_10463, 1.0), element(l_10463, 0.0)}); const Value t5330 = listOf(t5329); ({ const Value t5331 = element(t5330, 0.0); put(l_10463, Value(0.0), t5331); t5331; }); ({ const Value t5332 = element(t5330, 1.0); put(l_10463, Value(1.0), t5332); t5332; }); t5329; });
}
return element(l_10463, (num(j_10460) - (b_10462 * num(n3_10461))));
}
// function 21441
Value w502(const Call& c) { (void)c;     Value p_10965 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_10965, 0.0))))), element(p_10965, 1.0), element(p_10965, 2.0)});
}
// function 22159
Value w538(const Call& c) { (void)c;     Value x_11243 = c[0]; 
return x_11243;
}
// alone 27239
Value f596(Value f4_11826, Box* few2_11773, Value got_11774, Value c2_11747, bool big3_11760, double w_11754, Value line8_11757) { 
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
bool k2_11827 = truthy(few2_11773->v);
(void)(few2_11773->v = Value(false));
(void)call(f4_11826, undefined, nullptr, uint32_t(0));
(void)(few2_11773->v = Value(k2_11827));
return undefined;
}
// area5 27266
Value f601(Value p_11838, Value col_11839, Value ink2_11840, Value c2_11747, bool big3_11760, Value line8_11757, double w_11754, Value got_11774) { if (missing(ink2_11840)) ink2_11840 = Value(true); 
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
(void)({ const Value t8090 = c2_11747; invoke(t8090, NM(179), SITE(5520), nullptr, uint32_t(0)); });
(void)({ const Value t8091 = p_11838; ({ const Value t8092[] = {Value(function(w602, "", 2, {c2_11747}, 2))}; invoke(t8091, NM(21), SITE(5521), t8092, uint32_t(1)); }); });
(void)({ const Value t8093 = c2_11747; invoke(t8093, NM(184), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const Value t8094 = col_11839; set(c2_11747, NM(27), t8094, SITE(5523)); t8094; });
(void)({ const Value t8095 = c2_11747; invoke(t8095, NM(181), SITE(5524), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8096 = ink2_11840; !truthy(t8096) ? t8096 : Value(big3_11760); }))) {
{
(void)({ const Value t8097 = line8_11757; set(c2_11747, NM(178), t8097, SITE(5525)); t8097; });
(void)({ const double t8098 = (0.8 * w_11754); set(c2_11747, NM(182), Value(t8098), SITE(5526)); t8098; });
(void)({ const Value t8099 = c2_11747; invoke(t8099, NM(183), SITE(5527), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w601(const Call& c) { (void)c; const Value c2_11747 = c.fn->held_()[0]; const bool big3_11760 = truthy(c.fn->held_()[1]); const Value line8_11757 = c.fn->held_()[2]; const double w_11754 = num(c.fn->held_()[3]); const Value got_11774 = c.fn->held_()[4]; return Value(f601(c[0], c[1], c[2], c2_11747, big3_11760, line8_11757, w_11754, got_11774)); }
// head 27439
Value f616(Value K_11886, Value o_11887, double R4_11888, Value skin3_11889, Value tint4_11890) { Globals& G = *now_; 
const Value t8207 = K_11886; needObject(t8207); Value c2_11891 = get(t8207, NM(159), SITE(5595)); Value w_11892 = get(t8207, NM(4), SITE(5596)); Value line8_11893 = get(t8207, NM(49), SITE(5597)); Value disc_11894 = get(t8207, NM(261), SITE(5598)); Value area5_11895 = get(t8207, NM(274), SITE(5599)); Value hair_11896 = ({ const Value t8209 = ({ const Value t8208 = get(o_11887, NM(688), SITE(5600)); truthy(t8208) ? t8208 : tint4_11890; }); ({ const Value t8210[] = {({ const Value t8211 = get(o_11887, NM(161), SITE(5601)); truthy(t8211) ? t8211 : TX(88); })}; call(t8209, undefined, t8210, uint32_t(1)); }); }); Value hc_11897 = ({ const Value t8212[] = {({ const Value t8213 = get(o_11887, NM(104), SITE(5602)); truthy(t8213) ? t8213 : TX(414); })}; call(tint4_11890, undefined, t8212, uint32_t(1)); });
if (truthy(get(o_11887, NM(95), SITE(5603)))) {
{
(void)({ const Value t8214 = hair_11896; set(c2_11891, NM(27), t8214, SITE(5604)); t8214; });
(void)({ const Value t8215 = c2_11891; invoke(t8215, NM(179), SITE(5605), nullptr, uint32_t(0)); });
(void)({ const Value t8216 = c2_11891; ({ const Value t8217[] = {Value(((-R4_11888) * 0.55)), Value(((-R4_11888) * 0.75)), Value((R4_11888 * 0.62)), Value((R4_11888 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_1064)}; invoke(t8216, NM(180), SITE(5606), t8217, uint32_t(7)); }); });
(void)({ const Value t8218 = c2_11891; invoke(t8218, NM(181), SITE(5607), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11887, NM(577), SITE(5608)))) {
{
(void)({ const Value t8219 = hair_11896; set(c2_11891, NM(178), t8219, SITE(5609)); t8219; });
(void)({ const double t8220 = (R4_11888 * 0.5); set(c2_11891, NM(182), Value(t8220), SITE(5610)); t8220; });
(void)({ const Value t8221 = c2_11891; invoke(t8221, NM(179), SITE(5611), nullptr, uint32_t(0)); });
(void)({ const Value t8222 = c2_11891; ({ const Value t8223[] = {Value(((-R4_11888) * 0.8)), Value((R4_11888 * 0.3))}; invoke(t8222, NM(186), SITE(5612), t8223, uint32_t(2)); }); });
(void)({ const Value t8224 = c2_11891; ({ const Value t8225[] = {Value(((-R4_11888) * 1.9)), Value(0.0), Value(((-R4_11888) * 1.5)), Value(((-R4_11888) * 1.2))}; invoke(t8224, NM(242), SITE(5613), t8225, uint32_t(4)); }); });
(void)({ const Value t8226 = c2_11891; invoke(t8226, NM(183), SITE(5614), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11887, NM(172), SITE(5615)))) {
{
(void)({ const Value t8227 = hair_11896; set(c2_11891, NM(27), t8227, SITE(5616)); t8227; });
(void)({ const Value t8228 = c2_11891; invoke(t8228, NM(179), SITE(5617), nullptr, uint32_t(0)); });
(void)({ const Value t8229 = c2_11891; ({ const Value t8230[] = {Value(((-R4_11888) * 0.5)), Value(((-R4_11888) * 0.32)), Value((R4_11888 * 0.66)), Value((R4_11888 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_1064)}; invoke(t8229, NM(180), SITE(5618), t8230, uint32_t(7)); }); });
(void)({ const Value t8231 = c2_11891; invoke(t8231, NM(181), SITE(5619), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11887, NM(173), SITE(5620)))) {
(void)({ const Value t8232[] = {Value(((-R4_11888) * 0.9)), Value((R4_11888 * 0.7)), Value((R4_11888 * 0.5)), hair_11896, Value(false)}; call(disc_11894, undefined, t8232, uint32_t(5)); });
}
bool near13_11898 = less(w_11892, Value((1.0 / G.NEAR2_1083)), 0); bool open11_11899 = (((!truthy(get(o_11887, NM(706), SITE(5621))) && !truthy(get(o_11887, NM(707), SITE(5622)))) && !truthy(get(o_11887, NM(708), SITE(5623)))) && !truthy(get(o_11887, NM(709), SITE(5624))));
if ((near13_11898 && open11_11899)) {
{
(void)({ const Value t8233 = c2_11891; invoke(t8233, NM(179), SITE(5625), nullptr, uint32_t(0)); });
(void)({ const Value t8234 = c2_11891; ({ const Value t8235[] = {Value((R4_11888 * 0.9)), Value((R4_11888 * 0.12))}; invoke(t8234, NM(186), SITE(5626), t8235, uint32_t(2)); }); });
(void)({ const Value t8236 = c2_11891; ({ const Value t8237[] = {Value((R4_11888 * 1.12)), Value(((-R4_11888) * 0.1)), Value((R4_11888 * 1.17)), Value(((-R4_11888) * 0.24))}; invoke(t8236, NM(242), SITE(5627), t8237, uint32_t(4)); }); });
(void)({ const Value t8238 = c2_11891; ({ const Value t8239[] = {Value((R4_11888 * 1.1)), Value(((-R4_11888) * 0.36)), Value((R4_11888 * 0.9)), Value(((-R4_11888) * 0.34))}; invoke(t8238, NM(242), SITE(5628), t8239, uint32_t(4)); }); });
(void)({ const Value t8240 = skin3_11889; set(c2_11891, NM(27), t8240, SITE(5629)); t8240; });
(void)({ const Value t8241 = c2_11891; invoke(t8241, NM(181), SITE(5630), nullptr, uint32_t(0)); });
(void)({ const Value t8242 = line8_11893; set(c2_11891, NM(178), t8242, SITE(5631)); t8242; });
(void)({ const double t8243 = (0.8 * num(w_11892)); set(c2_11891, NM(182), Value(t8243), SITE(5632)); t8243; });
(void)({ const Value t8244 = c2_11891; invoke(t8244, NM(183), SITE(5633), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8245[] = {Value(0.0), Value(0.0), Value(R4_11888), skin3_11889}; call(disc_11894, undefined, t8245, uint32_t(4)); });
if ((near13_11898 && open11_11899)) {
{
(void)({ const Value t8246 = c2_11891; invoke(t8246, NM(179), SITE(5634), nullptr, uint32_t(0)); });
(void)({ const Value t8247 = c2_11891; ({ const Value t8248[] = {Value((R4_11888 * 0.92)), Value((R4_11888 * 0.02))}; invoke(t8247, NM(186), SITE(5635), t8248, uint32_t(2)); }); });
(void)({ const Value t8249 = c2_11891; ({ const Value t8250[] = {Value((R4_11888 * 0.92)), Value(((-R4_11888) * 0.3))}; invoke(t8249, NM(185), SITE(5636), t8250, uint32_t(2)); }); });
(void)({ const Value t8251 = skin3_11889; set(c2_11891, NM(178), t8251, SITE(5637)); t8251; });
(void)({ const double t8252 = (R4_11888 * 0.16); set(c2_11891, NM(182), Value(t8252), SITE(5638)); t8252; });
(void)({ const Value t8253 = c2_11891; invoke(t8253, NM(183), SITE(5639), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11887, NM(710), SITE(5640)))) {
{
(void)({ const Value t8254 = hair_11896; set(c2_11891, NM(27), t8254, SITE(5641)); t8254; });
(void)({ const Value t8255 = c2_11891; invoke(t8255, NM(179), SITE(5642), nullptr, uint32_t(0)); });
(void)({ const Value t8256 = c2_11891; ({ const Value t8257[] = {Value((-0.01)), Value(0.01), Value((R4_11888 * 1.07)), Value(0.35), ({ Value t8261 = G.PI3_1070; add(t8261, Value((truthy(({ const Value t8260 = ({ const Value t8259 = ({ const Value t8258 = get(o_11887, NM(95), SITE(5643)); truthy(t8258) ? t8258 : get(o_11887, NM(173), SITE(5644)); }); truthy(t8259) ? t8259 : get(o_11887, NM(577), SITE(5645)); }); truthy(t8260) ? t8260 : get(o_11887, NM(172), SITE(5646)); })) ? 0.75 : 0.55))); })}; invoke(t8256, NM(195), SITE(5647), t8257, uint32_t(5)); }); });
(void)({ const Value t8262 = c2_11891; invoke(t8262, NM(181), SITE(5648), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t8263 = hair_11896; set(c2_11891, NM(178), t8263, SITE(5649)); t8263; });
(void)({ const double t8264 = (R4_11888 * 0.3); set(c2_11891, NM(182), Value(t8264), SITE(5650)); t8264; });
(void)({ const Value t8265 = c2_11891; invoke(t8265, NM(179), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8266 = c2_11891; ({ const Value t8267[] = {Value(0.0), Value(0.0), Value((R4_11888 * 0.92)), Value((num(G.PI3_1070) * 0.8)), Value((num(G.PI3_1070) * 1.2))}; invoke(t8266, NM(195), SITE(5652), t8267, uint32_t(5)); }); });
(void)({ const Value t8268 = c2_11891; invoke(t8268, NM(183), SITE(5653), nullptr, uint32_t(0)); });
}
}
if ((near13_11898 && open11_11899)) {
{
double y_11901 = (truthy(get(o_11887, NM(103), SITE(5654))) ? (-0.13) : 0.06); Value dark5_11902 = TX(422); bool shut3_11903 = (Jmod(num(add(get(K_11886, NM(153), SITE(5655)), Value((R4_11888 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_11887, NM(95), SITE(5656))) && !truthy(get(o_11887, NM(172), SITE(5657)))) && !equal(get(o_11887, NM(103), SITE(5658)), Value(8.0)))) {
{
(void)({ const Value t8269 = c2_11891; invoke(t8269, NM(179), SITE(5659), nullptr, uint32_t(0)); });
(void)({ const Value t8270 = c2_11891; ({ const Value t8271[] = {Value(((-R4_11888) * 0.1)), Value(((-R4_11888) * 0.2)), Value((R4_11888 * 0.14)), Value((R4_11888 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_1064)}; invoke(t8270, NM(180), SITE(5660), t8271, uint32_t(7)); }); });
(void)({ const Value t8272 = skin3_11889; set(c2_11891, NM(27), t8272, SITE(5661)); t8272; });
(void)({ const Value t8273 = c2_11891; invoke(t8273, NM(181), SITE(5662), nullptr, uint32_t(0)); });
(void)({ const Value t8274 = line8_11893; set(c2_11891, NM(178), t8274, SITE(5663)); t8274; });
(void)({ const double t8275 = (0.8 * num(w_11892)); set(c2_11891, NM(182), Value(t8275), SITE(5664)); t8275; });
(void)({ const Value t8276 = c2_11891; invoke(t8276, NM(183), SITE(5665), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11887, NM(711), SITE(5666)))) {
{
if (!shut3_11903) {
{
(void)({ const Value t8277 = c2_11891; invoke(t8277, NM(179), SITE(5667), nullptr, uint32_t(0)); });
(void)({ const Value t8278 = c2_11891; ({ const Value t8279[] = {Value((R4_11888 * 0.64)), Value((R4_11888 * y_11901)), Value((R4_11888 * 0.13)), Value((R4_11888 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_1064)}; invoke(t8278, NM(180), SITE(5668), t8279, uint32_t(7)); }); });
(void)({ const Value t8281 = ({ const Value t8280[] = {TX(423)}; call(tint4_11890, undefined, t8280, uint32_t(1)); }); set(c2_11891, NM(27), t8281, SITE(5669)); t8281; });
(void)({ const Value t8282 = c2_11891; invoke(t8282, NM(181), SITE(5670), nullptr, uint32_t(0)); });
(void)({ const Value t8283 = c2_11891; invoke(t8283, NM(179), SITE(5671), nullptr, uint32_t(0)); });
(void)({ const Value t8284 = c2_11891; ({ const Value t8285[] = {Value((R4_11888 * 0.69)), Value((R4_11888 * y_11901)), Value((R4_11888 * 0.07)), Value(0.0), Value(G.TAU15_1064)}; invoke(t8284, NM(195), SITE(5672), t8285, uint32_t(5)); }); });
(void)({ const Value t8286 = TX(424); set(c2_11891, NM(27), t8286, SITE(5673)); t8286; });
(void)({ const Value t8287 = c2_11891; invoke(t8287, NM(181), SITE(5674), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8288 = c2_11891; invoke(t8288, NM(179), SITE(5675), nullptr, uint32_t(0)); });
(void)({ const Value t8289 = c2_11891; ({ const Value t8290[] = {Value((R4_11888 * 0.5)), Value((R4_11888 * (y_11901 + (shut3_11903 ? 0.0 : 0.09))))}; invoke(t8289, NM(186), SITE(5676), t8290, uint32_t(2)); }); });
(void)({ const Value t8291 = c2_11891; ({ const Value t8292[] = {Value((R4_11888 * 0.64)), Value((R4_11888 * (y_11901 + (shut3_11903 ? (-0.03) : 0.13)))), Value((R4_11888 * 0.8)), Value((R4_11888 * (y_11901 + (shut3_11903 ? 0.0 : 0.06))))}; invoke(t8291, NM(242), SITE(5677), t8292, uint32_t(4)); }); });
(void)({ const Value t8293 = dark5_11902; set(c2_11891, NM(178), t8293, SITE(5678)); t8293; });
(void)({ const double t8294 = (R4_11888 * 0.045); set(c2_11891, NM(182), Value(t8294), SITE(5679)); t8294; });
(void)({ const Value t8295 = c2_11891; invoke(t8295, NM(183), SITE(5680), nullptr, uint32_t(0)); });
(void)({ const Value t8296 = c2_11891; invoke(t8296, NM(179), SITE(5681), nullptr, uint32_t(0)); });
(void)({ const Value t8297 = c2_11891; ({ const Value t8298[] = {Value((R4_11888 * 0.46)), Value((R4_11888 * (y_11901 + 0.24)))}; invoke(t8297, NM(186), SITE(5682), t8298, uint32_t(2)); }); });
(void)({ const Value t8299 = c2_11891; ({ const Value t8300[] = {Value((R4_11888 * 0.64)), Value((R4_11888 * (y_11901 + 0.33))), Value((R4_11888 * 0.84)), Value((R4_11888 * (y_11901 + 0.24)))}; invoke(t8299, NM(242), SITE(5683), t8300, uint32_t(4)); }); });
(void)({ const Value t8301 = hair_11896; set(c2_11891, NM(178), t8301, SITE(5684)); t8301; });
(void)({ const double t8302 = (R4_11888 * 0.08); set(c2_11891, NM(182), Value(t8302), SITE(5685)); t8302; });
(void)({ const Value t8303 = c2_11891; invoke(t8303, NM(183), SITE(5686), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11887, NM(164), SITE(5687)))) {
{
(void)({ const Value t8304 = c2_11891; invoke(t8304, NM(179), SITE(5688), nullptr, uint32_t(0)); });
(void)({ const Value t8305 = c2_11891; ({ const Value t8306[] = {Value((R4_11888 * 0.56)), Value(((-R4_11888) * 0.55))}; invoke(t8305, NM(186), SITE(5689), t8306, uint32_t(2)); }); });
(void)({ const Value t8307 = c2_11891; ({ const Value t8308[] = {Value((R4_11888 * 0.7)), Value(((-R4_11888) * 0.59)), Value((R4_11888 * 0.82)), Value(((-R4_11888) * 0.53))}; invoke(t8307, NM(242), SITE(5690), t8308, uint32_t(4)); }); });
(void)({ const Value t8309 = dark5_11902; set(c2_11891, NM(178), t8309, SITE(5691)); t8309; });
(void)({ const double t8310 = (R4_11888 * 0.055); set(c2_11891, NM(182), Value(t8310), SITE(5692)); t8310; });
(void)({ const Value t8311 = c2_11891; invoke(t8311, NM(183), SITE(5693), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_11887, NM(164), SITE(5694)))) {
{
(void)({ const Value t8312 = hair_11896; set(c2_11891, NM(27), t8312, SITE(5695)); t8312; });
(void)({ const Value t8313 = c2_11891; invoke(t8313, NM(179), SITE(5696), nullptr, uint32_t(0)); });
(void)({ const Value t8314 = c2_11891; ({ const Value t8315[] = {Value((R4_11888 * 0.1)), Value(((-R4_11888) * 0.1)), Value((R4_11888 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t8314, NM(195), SITE(5697), t8315, uint32_t(5)); }); });
(void)({ const Value t8316 = c2_11891; invoke(t8316, NM(181), SITE(5698), nullptr, uint32_t(0)); });
if (less(get(o_11887, NM(164), SITE(5699)), Value(1.0), 1)) {
(void)({ const Value t8317[] = {listed({listed({Value((R4_11888 * 0.9)), Value(((-R4_11888) * 0.4))}), listed({Value((R4_11888 * 0.5)), Value(((-R4_11888) * 2.4))}), listed({Value(((-R4_11888) * 0.1)), Value(((-R4_11888) * 0.9))})}), hair_11896, Value(false)}; call(area5_11895, undefined, t8317, uint32_t(3)); });
}
}
}
if (truthy(get(o_11887, NM(711), SITE(5700)))) {
{
(void)({ const Value t8318 = TX(425); set(c2_11891, NM(178), t8318, SITE(5701)); t8318; });
(void)({ const double t8319 = (R4_11888 * 0.34); set(c2_11891, NM(182), Value(t8319), SITE(5702)); t8319; });
(void)({ const Value t8320 = c2_11891; invoke(t8320, NM(179), SITE(5703), nullptr, uint32_t(0)); });
(void)({ const Value t8321 = c2_11891; ({ const Value t8322[] = {Value((R4_11888 * 0.25)), Value((R4_11888 * 0.18))}; invoke(t8321, NM(186), SITE(5704), t8322, uint32_t(2)); }); });
(void)({ const Value t8323 = c2_11891; ({ const Value t8324[] = {Value((R4_11888 * 0.95)), Value((R4_11888 * 0.18))}; invoke(t8323, NM(185), SITE(5705), t8324, uint32_t(2)); }); });
(void)({ const Value t8325 = c2_11891; invoke(t8325, NM(183), SITE(5706), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11887, NM(712), SITE(5707)))) {
{
(void)({ const Value t8326 = hair_11896; set(c2_11891, NM(178), t8326, SITE(5708)); t8326; });
(void)({ const double t8327 = (R4_11888 * 0.3); set(c2_11891, NM(182), Value(t8327), SITE(5709)); t8327; });
(void)({ const Value t8328 = c2_11891; invoke(t8328, NM(179), SITE(5710), nullptr, uint32_t(0)); });
(void)({ const Value t8329 = c2_11891; ({ const Value t8330[] = {Value((R4_11888 * 0.5)), Value(((-R4_11888) * 0.35))}; invoke(t8329, NM(186), SITE(5711), t8330, uint32_t(2)); }); });
(void)({ const Value t8331 = c2_11891; ({ const Value t8332[] = {Value((R4_11888 * 1.05)), Value(((-R4_11888) * 0.42))}; invoke(t8331, NM(185), SITE(5712), t8332, uint32_t(2)); }); });
(void)({ const Value t8333 = c2_11891; invoke(t8333, NM(183), SITE(5713), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11887, NM(707), SITE(5714)))) {
{
(void)({ const Value t8335 = ({ const Value t8334[] = {TX(426)}; call(tint4_11890, undefined, t8334, uint32_t(1)); }); set(c2_11891, NM(27), t8335, SITE(5715)); t8335; });
(void)({ const Value t8336 = line8_11893; set(c2_11891, NM(178), t8336, SITE(5716)); t8336; });
(void)({ const double t8337 = (0.7 * num(w_11892)); set(c2_11891, NM(182), Value(t8337), SITE(5717)); t8337; });
(void)({ const Value t8338 = c2_11891; invoke(t8338, NM(179), SITE(5718), nullptr, uint32_t(0)); });
(void)({ const Value t8339 = c2_11891; ({ const Value t8340[] = {Value(((-R4_11888) * 0.2)), Value((R4_11888 * 1.2))}; invoke(t8339, NM(186), SITE(5719), t8340, uint32_t(2)); }); });
(void)({ const Value t8341 = c2_11891; ({ const Value t8342[] = {Value((R4_11888 * 0.9)), Value((R4_11888 * 1.05))}; invoke(t8341, NM(185), SITE(5720), t8342, uint32_t(2)); }); });
(void)({ const Value t8343 = c2_11891; ({ const Value t8344[] = {Value((R4_11888 * 1.35)), Value(((-R4_11888) * 0.2))}; invoke(t8343, NM(185), SITE(5721), t8344, uint32_t(2)); }); });
(void)({ const Value t8345 = c2_11891; ({ const Value t8346[] = {Value((R4_11888 * 0.8)), Value(((-R4_11888) * 1.45))}; invoke(t8345, NM(185), SITE(5722), t8346, uint32_t(2)); }); });
(void)({ const Value t8347 = c2_11891; ({ const Value t8348[] = {Value(((-R4_11888) * 0.1)), Value(((-R4_11888) * 0.8))}; invoke(t8347, NM(185), SITE(5723), t8348, uint32_t(2)); }); });
(void)({ const Value t8349 = c2_11891; invoke(t8349, NM(184), SITE(5724), nullptr, uint32_t(0)); });
(void)({ const Value t8350 = c2_11891; invoke(t8350, NM(181), SITE(5725), nullptr, uint32_t(0)); });
(void)({ const Value t8351 = c2_11891; invoke(t8351, NM(183), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8352 = TX(427); set(c2_11891, NM(27), t8352, SITE(5727)); t8352; });
(void)({ const Value t8353 = c2_11891; ({ const Value t8354[] = {Value((R4_11888 * 0.82)), Value((R4_11888 * 0.05)), Value((R4_11888 * 0.36)), Value((R4_11888 * 0.5))}; invoke(t8353, NM(46), SITE(5728), t8354, uint32_t(4)); }); });
}
}
if (truthy(get(o_11887, NM(709), SITE(5729)))) {
{
(void)({ const Value t8355[] = {listed({listed({Value((R4_11888 * 0.55)), Value((R4_11888 * 0.12))}), listed({Value((R4_11888 * 1.12)), Value(((-R4_11888) * 0.1))}), listed({Value((R4_11888 * 1.2)), Value(((-R4_11888) * 0.42))}), listed({Value((R4_11888 * 0.5)), Value(((-R4_11888) * 0.82))})}), ({ const Value t8356[] = {TX(428)}; call(tint4_11890, undefined, t8356, uint32_t(1)); })}; call(area5_11895, undefined, t8355, uint32_t(2)); });
(void)({ const Value t8358 = ({ const Value t8357[] = {TX(429)}; call(tint4_11890, undefined, t8357, uint32_t(1)); }); set(c2_11891, NM(178), t8358, SITE(5730)); t8358; });
(void)({ const double t8359 = (0.8 * num(w_11892)); set(c2_11891, NM(182), Value(t8359), SITE(5731)); t8359; });
(void)({ const Value t8360 = c2_11891; invoke(t8360, NM(179), SITE(5732), nullptr, uint32_t(0)); });
(void)({ const Value t8361 = c2_11891; ({ const Value t8362[] = {Value((R4_11888 * 0.5)), Value(((-R4_11888) * 0.3))}; invoke(t8361, NM(186), SITE(5733), t8362, uint32_t(2)); }); });
(void)({ const Value t8363 = c2_11891; ({ const Value t8364[] = {Value(((-R4_11888) * 0.85)), Value((R4_11888 * 0.1))}; invoke(t8363, NM(185), SITE(5734), t8364, uint32_t(2)); }); });
(void)({ const Value t8365 = c2_11891; invoke(t8365, NM(183), SITE(5735), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11887, NM(708), SITE(5736)))) {
{
(void)({ const Value t8366[] = {listed({listed({Value((R4_11888 * 0.5)), Value((R4_11888 * 0.1))}), listed({Value((R4_11888 * 1.05)), Value((R4_11888 * 0.02))}), listed({Value((R4_11888 * 1.25)), Value(((-R4_11888) * 0.5))}), listed({Value((R4_11888 * 0.4)), Value(((-R4_11888) * 0.9))})}), ({ const Value t8367[] = {TX(430)}; call(tint4_11890, undefined, t8367, uint32_t(1)); })}; call(area5_11895, undefined, t8366, uint32_t(2)); });
(void)({ const Value t8368[] = {Value((R4_11888 * 0.72)), Value(((-R4_11888) * 0.5)), Value((R4_11888 * 0.36)), ({ const Value t8369[] = {TX(431)}; call(tint4_11890, undefined, t8369, uint32_t(1)); })}; call(disc_11894, undefined, t8368, uint32_t(4)); });
(void)({ const Value t8370[] = {Value((R4_11888 * 0.72)), Value(((-R4_11888) * 0.5)), Value((R4_11888 * 0.17)), ({ const Value t8371[] = {TX(432)}; call(tint4_11890, undefined, t8371, uint32_t(1)); }), Value(false)}; call(disc_11894, undefined, t8370, uint32_t(5)); });
}
}
if (truthy(get(o_11887, NM(706), SITE(5737)))) {
{
(void)({ const Value t8372 = TX(433); set(c2_11891, NM(27), t8372, SITE(5738)); t8372; });
(void)({ const Value t8373 = c2_11891; invoke(t8373, NM(179), SITE(5739), nullptr, uint32_t(0)); });
(void)({ const Value t8374 = c2_11891; ({ const Value t8375[] = {Value(0.0), Value(0.0), Value((R4_11888 * 1.1)), Value(0.0), Value(G.TAU15_1064)}; invoke(t8374, NM(195), SITE(5740), t8375, uint32_t(5)); }); });
(void)({ const Value t8376 = c2_11891; invoke(t8376, NM(181), SITE(5741), nullptr, uint32_t(0)); });
(void)({ const Value t8377 = skin3_11889; set(c2_11891, NM(27), t8377, SITE(5742)); t8377; });
(void)({ const Value t8378 = c2_11891; ({ const Value t8379[] = {Value((R4_11888 * 0.3)), Value((R4_11888 * 0.05)), Value((R4_11888 * 0.8)), Value((R4_11888 * 0.35))}; invoke(t8378, NM(46), SITE(5743), t8379, uint32_t(4)); }); });
}
}
if (truthy(get(o_11887, NM(713), SITE(5744)))) {
{
bool u_11904 = less(get(o_11887, NM(713), SITE(5745)), Value(1.0), 1);
(void)({ const Value t8380 = TX(434); set(c2_11891, NM(178), t8380, SITE(5746)); t8380; });
(void)({ const Value t8382 = ({ const Value t8381[] = {Value((R4_11888 * 0.22)), Value((1.1 * num(w_11892)))}; call(G.max2_1068, undefined, t8381, uint32_t(2)); }); set(c2_11891, NM(182), t8382, SITE(5747)); t8382; });
(void)({ const Value t8383 = c2_11891; invoke(t8383, NM(179), SITE(5748), nullptr, uint32_t(0)); });
if (u_11904) {
(void)({ const Value t8384 = c2_11891; ({ const Value t8385[] = {Value(0.0), Value(0.0), Value((R4_11888 * 1.14)), Value(0.25), Value((num(G.PI3_1070) * 0.97))}; invoke(t8384, NM(195), SITE(5749), t8385, uint32_t(5)); }); });
} else {
(void)({ const Value t8386 = c2_11891; ({ const Value t8387[] = {Value((R4_11888 * 0.05)), Value(((-R4_11888) * 1.35)), Value((R4_11888 * 0.75)), Value((num(G.PI3_1070) * 0.95)), Value((G.TAU15_1064 * 0.99))}; invoke(t8386, NM(195), SITE(5750), t8387, uint32_t(5)); }); });
}
(void)({ const Value t8388 = c2_11891; invoke(t8388, NM(183), SITE(5751), nullptr, uint32_t(0)); });
(void)({ const Value t8389[] = {Value((u_11904 ? ((-R4_11888) * 0.22) : ((-R4_11888) * 0.55))), Value((u_11904 ? ((-R4_11888) * 0.06) : ((-R4_11888) * 1.45))), Value((R4_11888 * 0.36)), TX(434)}; call(disc_11894, undefined, t8389, uint32_t(4)); });
}
}
Value H6_11900 = get(o_11887, NM(103), SITE(5752));
if (!truthy(H6_11900)) {
return undefined;
}
(void)({ const Value t8390 = hc_11897; set(c2_11891, NM(27), t8390, SITE(5753)); t8390; });
(void)({ const Value t8391 = line8_11893; set(c2_11891, NM(178), t8391, SITE(5754)); t8391; });
(void)({ const double t8392 = (0.7 * num(w_11892)); set(c2_11891, NM(182), Value(t8392), SITE(5755)); t8392; });
(void)({ const Value t8393 = c2_11891; invoke(t8393, NM(179), SITE(5756), nullptr, uint32_t(0)); });
if ((equal(H6_11900, Value(5.0)) || equal(H6_11900, Value(9.0)))) {
{
double W9_11905 = (equal(H6_11900, Value(9.0)) ? 3.1 : 2.05); double T5_11906 = (equal(H6_11900, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t8394 = c2_11891; ({ const Value t8395[] = {Value(((-R4_11888) * W9_11905)), Value((R4_11888 * 0.75))}; invoke(t8394, NM(186), SITE(5757), t8395, uint32_t(2)); }); });
(void)({ const Value t8396 = c2_11891; ({ const Value t8397[] = {Value(((-R4_11888) * 1.2)), Value((R4_11888 * 0.35)), Value(0.0), Value((R4_11888 * 0.4))}; invoke(t8396, NM(242), SITE(5758), t8397, uint32_t(4)); }); });
(void)({ const Value t8398 = c2_11891; ({ const Value t8399[] = {Value((R4_11888 * 1.2)), Value((R4_11888 * 0.35)), Value((R4_11888 * W9_11905)), Value((R4_11888 * 0.75))}; invoke(t8398, NM(242), SITE(5759), t8399, uint32_t(4)); }); });
(void)({ const Value t8400 = c2_11891; ({ const Value t8401[] = {Value((R4_11888 * 1.2)), Value((R4_11888 * 0.7)), Value((R4_11888 * 0.8)), Value((R4_11888 * 0.75))}; invoke(t8400, NM(242), SITE(5760), t8401, uint32_t(4)); }); });
(void)({ const Value t8402 = c2_11891; ({ const Value t8403[] = {Value((R4_11888 * 0.55)), Value((R4_11888 * T5_11906))}; invoke(t8402, NM(185), SITE(5761), t8403, uint32_t(2)); }); });
(void)({ const Value t8404 = c2_11891; ({ const Value t8405[] = {Value(0.0), Value((R4_11888 * (T5_11906 - 0.25))), Value(((-R4_11888) * 0.55)), Value((R4_11888 * T5_11906))}; invoke(t8404, NM(242), SITE(5762), t8405, uint32_t(4)); }); });
(void)({ const Value t8406 = c2_11891; ({ const Value t8407[] = {Value(((-R4_11888) * 0.8)), Value((R4_11888 * 0.75))}; invoke(t8406, NM(185), SITE(5763), t8407, uint32_t(2)); }); });
(void)({ const Value t8408 = c2_11891; invoke(t8408, NM(184), SITE(5764), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11900, Value(6.0))) {
{
(void)({ const Value t8409 = c2_11891; ({ const Value t8410[] = {Value(((-R4_11888) * 2.0)), Value((R4_11888 * 0.2))}; invoke(t8409, NM(186), SITE(5765), t8410, uint32_t(2)); }); });
(void)({ const Value t8411 = c2_11891; ({ const Value t8412[] = {Value(0.0), Value((R4_11888 * 1.75))}; invoke(t8411, NM(185), SITE(5766), t8412, uint32_t(2)); }); });
(void)({ const Value t8413 = c2_11891; ({ const Value t8414[] = {Value((R4_11888 * 2.0)), Value((R4_11888 * 0.2))}; invoke(t8413, NM(185), SITE(5767), t8414, uint32_t(2)); }); });
(void)({ const Value t8415 = c2_11891; invoke(t8415, NM(184), SITE(5768), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11900, Value(7.0))) {
{
(void)({ const Value t8416 = c2_11891; ({ const Value t8417[] = {Value(0.0), Value((R4_11888 * 0.7)), Value((R4_11888 * 1.25)), Value((R4_11888 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_1064)}; invoke(t8416, NM(180), SITE(5769), t8417, uint32_t(7)); }); });
}
} else {
if (equal(H6_11900, Value(8.0))) {
{
(void)({ const Value t8418 = c2_11891; ({ const Value t8419[] = {Value((-0.01)), Value(0.01), Value((R4_11888 * 1.13)), Value(0.3), add(G.PI3_1070, Value(1.1))}; invoke(t8418, NM(195), SITE(5770), t8419, uint32_t(5)); }); });
(void)({ const Value t8420 = c2_11891; ({ const Value t8421[] = {Value(((-R4_11888) * 0.9)), Value(((-R4_11888) * 1.5))}; invoke(t8420, NM(185), SITE(5771), t8421, uint32_t(2)); }); });
(void)({ const Value t8422 = c2_11891; invoke(t8422, NM(184), SITE(5772), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11900, Value(4.0))) {
{
(void)({ const Value t8423 = c2_11891; ({ const Value t8424[] = {Value(0.0), Value((R4_11888 * 0.1)), Value((R4_11888 * 1.25)), Value((-0.35)), add(G.PI3_1070, Value(0.3))}; invoke(t8423, NM(195), SITE(5773), t8424, uint32_t(5)); }); });
(void)({ const Value t8425 = c2_11891; invoke(t8425, NM(184), SITE(5774), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t8426 = c2_11891; ({ const Value t8427[] = {Value(0.0), Value(0.02), Value((R4_11888 * 1.08)), Value(0.0), G.PI3_1070}; invoke(t8426, NM(195), SITE(5775), t8427, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t8428 = c2_11891; invoke(t8428, NM(181), SITE(5776), nullptr, uint32_t(0)); });
if (equal(H6_11900, Value(2.0))) {
(void)({ const Value t8429 = c2_11891; ({ const Value t8430[] = {Value(((-R4_11888) * 1.8)), Value(0.02), Value((R4_11888 * 3.6)), Value(0.035)}; invoke(t8429, NM(46), SITE(5777), t8430, uint32_t(4)); }); });
}
if (equal(H6_11900, Value(1.0))) {
(void)({ const Value t8431 = c2_11891; ({ const Value t8432[] = {Value(0.0), Value(0.02), Value((R4_11888 * 1.8)), Value(0.03)}; invoke(t8431, NM(46), SITE(5778), t8432, uint32_t(4)); }); });
}
if (equal(H6_11900, Value(3.0))) {
{
(void)({ const Value t8433 = c2_11891; invoke(t8433, NM(179), SITE(5779), nullptr, uint32_t(0)); });
(void)({ const Value t8434 = c2_11891; ({ const Value t8435[] = {Value(0.0), Value((R4_11888 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_1064)}; invoke(t8434, NM(195), SITE(5780), t8435, uint32_t(5)); }); });
(void)({ const Value t8436 = c2_11891; invoke(t8436, NM(181), SITE(5781), nullptr, uint32_t(0)); });
}
}
if ((less(H6_11900, Value(3.0), 1) && less(w_11892, Value(0.12), 0))) {
(void)({ const Value t8437 = c2_11891; invoke(t8437, NM(183), SITE(5782), nullptr, uint32_t(0)); });
}
if ((near13_11898 && equal(H6_11900, Value(3.0)))) {
{
(void)({ const Value t8438 = c2_11891; invoke(t8438, NM(179), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8439 = c2_11891; ({ const Value t8440[] = {Value(0.0), Value(0.02), Value((R4_11888 * 1.08)), Value(0.0), G.PI3_1070}; invoke(t8439, NM(195), SITE(5784), t8440, uint32_t(5)); }); });
(void)({ const Value t8441 = c2_11891; invoke(t8441, NM(184), SITE(5785), nullptr, uint32_t(0)); });
(void)({ const Value t8442 = c2_11891; invoke(t8442, NM(183), SITE(5786), nullptr, uint32_t(0)); });
(void)({ const Value t8443 = c2_11891; ({ const Value t8444[] = {Value(((-R4_11888) * 1.14)), Value(((-R4_11888) * 0.06)), Value((R4_11888 * 2.28)), Value((R4_11888 * 0.34))}; invoke(t8443, NM(46), SITE(5787), t8444, uint32_t(4)); }); });
(void)({ const Value t8445 = c2_11891; ({ const Value t8446[] = {Value(((-R4_11888) * 1.14)), Value(((-R4_11888) * 0.06)), Value((R4_11888 * 2.28)), Value((R4_11888 * 0.34))}; invoke(t8445, NM(388), SITE(5788), t8446, uint32_t(4)); }); });
}
}
return undefined;
}
// hands2 30130
Value f779(double f3_12649, Box* c2_12574, Value paws_12602, Value K_12581, Value hand7_12593) { Globals& G = *now_; 
(void)({ const Value t11539 = c2_12574->v; invoke(t11539, NM(179), SITE(7451), nullptr, uint32_t(0)); });
(void)({ Value t11540 = c2_12574->v; Value t11541 = element(element(paws_12602, f3_12649), 0.0); f715(t11540, t11541, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t11542 = c2_12574->v; Value t11543 = element(element(paws_12602, f3_12649), 1.0); f715(t11542, t11543, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t11544 = K_12581; ({ const Value t11545[] = {(truthy(f3_12649) ? ({ const Value t11546[] = {hand7_12593, TX(551), Value(0.34)}; call(G.blend3_1101, undefined, t11546, uint32_t(3)); }) : hand7_12593)}; invoke(t11544, NM(181), SITE(7452), t11545, uint32_t(1)); }); });
return undefined;
}
// part2 30175
Value f781(Value key7_12651, Value box10_12652, Value f3_12653, Box* c2_12574, Value q2_12579, Value base10_12584, Value fine_12587, Value near13_12586, Value close3_12588, Value al_12589, Box* A3_12609, Value K_12581) { Globals& G = *now_; 
return ({ const Value t11554[] = {c2_12574->v, add(add(add(add(add(key7_12651, (truthy(get(q2_12579, NM(823), SITE(7454))) ? TX(674) : TX(675))), base10_12584), fine_12587), near13_12586), close3_12588), box10_12652, Value(function(w782, "", 1, {Value(reinterpret_cast<uint64_t>(c2_12574), 0), al_12589, Value(reinterpret_cast<uint64_t>(A3_12609), 0), K_12581, f3_12653}, 2))}; call(G.still4_1107, undefined, t11554, uint32_t(4)); });
}
// g 32651
Value f869(Value a2_13323, Value b_13324, Value u_13319) { 
return listed({({ Value t13552 = element(a2_13323, 0.0); add(t13552, Value((({ Value t13551 = element(b_13324, 0.0); (num(t13551) - num(element(a2_13323, 0.0))); }) * num(u_13319)))); }), ({ Value t13554 = element(a2_13323, 1.0); add(t13554, Value((({ Value t13553 = element(b_13324, 1.0); (num(t13553) - num(element(a2_13323, 1.0))); }) * num(u_13319)))); })});
}
// board 33826
Value f973(Value K_13870, Value B13_13871, Value look7_13872, Value P15_13873, Value r_13874) { Globals& G = *now_; 
double x_13875 = G.BOARD2_1324;
for (Walk t14648(listed({Value((-0.95)), Value(0.95)})); t14648.next();) { Value q2_13876 = t14648.now();
(void)({ const Value t14649 = B13_13871; ({ const Value t14650[] = {Value((num(add(Value(x_13875), q2_13876)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t14651[] = {({ const Value t14652 = get(look7_13872, NM(665), SITE(9485)); ({ const Value t14653[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14652, NM(16), SITE(9486), t14653, uint32_t(1)); }); })}; call(P15_13873, undefined, t14651, uint32_t(1)); })}; invoke(t14649, NM(244), SITE(9487), t14650, uint32_t(5)); }); });
}
(void)({ const Value t14654 = B13_13871; ({ const Value t14655[] = {Value((x_13875 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t14656[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_13873, undefined, t14656, uint32_t(1)); })}; invoke(t14654, NM(244), SITE(9488), t14655, uint32_t(5)); }); });
(void)({ const Value t14657 = B13_13871; ({ const Value t14658[] = {listed({listed({Value((x_13875 - 0.8)), Value(0.85)}), listed({Value((x_13875 - 0.8)), Value(1.5)}), listed({Value((x_13875 - 0.3)), Value(1.72)}), listed({Value((x_13875 + 0.2)), Value(1.4)}), listed({Value((x_13875 + 0.8)), Value(1.6)}), listed({Value((x_13875 + 0.8)), Value(0.85)})}), ({ const Value t14659[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_13873, undefined, t14659, uint32_t(1)); }), Value(false)}; invoke(t14657, NM(306), SITE(9489), t14658, uint32_t(3)); }); });
(void)({ const Value t14660 = B13_13871; ({ const Value t14661[] = {listed({listed({listed({Value((x_13875 - 0.8)), Value(1.2)}), listed({Value((x_13875 - 0.2)), Value(1.05)}), listed({Value((x_13875 + 0.3)), Value(1.3)}), listed({Value((x_13875 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t14660, NM(275), SITE(9490), t14661, uint32_t(4)); }); });
(void)({ const Value t14662 = B13_13871; ({ const Value t14663[] = {add(Value((x_13875 - 0.5)), ({ const Value t14664[] = {Value(12.0)}; call(r_13874, undefined, t14664, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t14665 = K_13870; ({ const Value t14666[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t14665, NM(262), SITE(9491), t14666, uint32_t(2)); }); })}; invoke(t14662, NM(261), SITE(9492), t14663, uint32_t(4)); }); });
(void)({ const Value t14667 = B13_13871; ({ const Value t14668[] = {listed({listed({Value((x_13875 - 1.2)), Value(2.16)}), listed({Value(x_13875), Value(2.55)}), listed({Value((x_13875 + 1.2)), Value(2.16)})}), ({ const Value t14669[] = {get(look7_13872, NM(278), SITE(9493))}; call(P15_13873, undefined, t14669, uint32_t(1)); })}; invoke(t14667, NM(306), SITE(9494), t14668, uint32_t(2)); }); });
return undefined;
}
// function 33845
Value w976(const Call& c) { (void)c;     Value y_13889 = c[0]; 
return listed({listed({Value((-19.2)), y_13889}), listed({Value((-18.65)), y_13889})});
}
// function 34205
static Sleeper g991(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13947 = c[0]; 
Value l_13948 = ({ const Value t15159[] = {S37_13947, listed({TX(991), TX(765), TX(40)}), ({ const Value t15160 = S37_13947; ({ const Value t15161[] = {Value(2.0), Value(3.0)}; invoke(t15160, NM(959), SITE(9697), t15161, uint32_t(2)); }); })}; call(G.group2_1348, undefined, t15159, uint32_t(3)); });
(void)({ const Value t15162 = l_13948; ({ const Value t15163[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15162, NM(21), SITE(9698), t15163, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15164 = S37_13947; ({ Arr* t15165 = array(1); spread(t15165, ({ const Value t15166 = l_13948; ({ const Value t15167[] = {Value(function(w993, "", 2, {S37_13947}, 2))}; invoke(t15166, NM(16), SITE(9699), t15167, uint32_t(1)); }); })); const Value t15165r = invoke(t15164, NM(299), SITE(9700), t15165->a, uint32_t(t15165->n)); keep(t15165); t15165r; }); })});
if (truthy(({ const Value t15168 = S37_13947; ({ const Value t15169[] = {Value(0.5)}; invoke(t15168, NM(253), SITE(9701), t15169, uint32_t(1)); }); }))) {
(void)({ const Value t15170 = S37_13947; ({ const Value t15171[] = {TX(1037), Value((-22.0)), element(l_13948, 0.0)}; invoke(t15170, NM(943), SITE(9702), t15171, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15172 = S37_13947; ({ Arr* t15173 = array(1); spread(t15173, ({ const Value t15174 = l_13948; ({ const Value t15175[] = {Value(function(w994, "", 1, {}, 2))}; invoke(t15174, NM(16), SITE(9703), t15175, uint32_t(1)); }); })); const Value t15173r = invoke(t15172, NM(299), SITE(9704), t15173->a, uint32_t(t15173->n)); keep(t15173); t15173r; }); })});
(void)(co_await Each{({ const Value t15176 = S37_13947; ({ Arr* t15177 = array(1); spread(t15177, ({ const Value t15178 = l_13948; ({ const Value t15179[] = {Value(function(w995, "", 1, {}, 2))}; invoke(t15178, NM(16), SITE(9705), t15179, uint32_t(1)); }); })); const Value t15177r = invoke(t15176, NM(299), SITE(9706), t15177->a, uint32_t(t15177->n)); keep(t15177); t15177r; }); })});
co_return undefined;
}
Value w991(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g991(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34814
Value w1106(const Call& c) { (void)c;   const Value p_14177 = c.fn->held_()[0]; const Value d_14178 = c.fn->held_()[1];  Value a2_14179 = c[0]; 
return ({ const Value t16492 = a2_14179; ({ const Value t16493[] = {p_14177, Value(4.4), made(SHAPE(210), {d_14178})}; invoke(t16492, NM(962), SITE(10611), t16493, uint32_t(3)); }); });
}
// function 35157
Value w1165(const Call& c) { (void)c;   const Value S37_14301 = c.fn->held_()[0];   
return ({ const Value t17304 = S37_14301; ({ const Value t17305[] = {({ const Value t17306 = S37_14301; ({ const Value t17307[] = {TX(812), made(SHAPE(238), {TX(1097), TX(1159), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t17306, NM(949), SITE(11160), t17307, uint32_t(2)); }); }), TX(13)}; invoke(t17304, NM(960), SITE(11161), t17305, uint32_t(2)); }); });
}
// function 35338
Value w1193(const Call& c) { (void)c;     Value S38_14362 = c[0]; Value i_14363 = c[1]; 
return (truthy(i_14363) ? TX(766) : TX(991));
}
// function 36271
static Sleeper g1292(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14585 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19675 = S37_14585; ({ const Value t19676[] = {Value(6.0)}; invoke(t19675, NM(894), SITE(12783), t19676, uint32_t(1)); }); })});
if (truthy(get(get(S37_14585, NM(909), SITE(12784)), NM(445), SITE(12785)))) {
(void)({ const Value t19677 = get(get(S37_14585, NM(909), SITE(12786)), NM(445), SITE(12787)); ({ const Value t19678[] = {Value(9.0)}; invoke(t19677, NM(994), SITE(12788), t19678, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19679[] = {S37_14585, Value(2.0)}; call(G.panic_6519, undefined, t19679, uint32_t(2)); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36736
static Sleeper g1346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14727 = c[0]; 
Value a2_14728 = ({ const Value t20502 = S37_14727; ({ const Value t20503[] = {TX(778), ({ const Value t20504 = S37_14727; ({ const Value t20505[] = {TX(13), TX(9)}; invoke(t20504, NM(959), SITE(13312), t20505, uint32_t(2)); }); })}; invoke(t20502, NM(960), SITE(13313), t20503, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20506 = a2_14728; ({ const Value t20507[] = {({ Value t20510 = get(G.WC_1321, NM(899), SITE(13314)); add(t20510, Value((num(({ const Value t20508 = S37_14727; ({ const Value t20509[] = {Value((-1.0)), Value(1.0)}; invoke(t20508, NM(959), SITE(13315), t20509, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1366, NM(366), SITE(13316)), made(SHAPE(219), {({ const Value t20511 = S37_14727; ({ const Value t20512[] = {Value(0.4)}; invoke(t20511, NM(253), SITE(13317), t20512, uint32_t(1)); }); })})}; invoke(t20506, NM(958), SITE(13318), t20507, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20513[] = {S37_14727, a2_14728}; call(G.toilet_6524, undefined, t20513, uint32_t(2)); })});
if (truthy(({ const Value t20514 = S37_14727; ({ const Value t20515[] = {Value(0.4)}; invoke(t20514, NM(253), SITE(13319), t20515, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20516 = a2_14728; ({ const Value t20517[] = {TX(825), Value(3.0)}; invoke(t20516, NM(962), SITE(13320), t20517, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20518 = a2_14728; invoke(t20518, NM(964), SITE(13321), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39104
static Sleeper g1480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15183 = c[0]; 
Value l_15184 = ({ const Value t23349[] = {S37_15183, listed({TX(766), TX(991), TX(1048), TX(40)}), Value(4.0)}; call(G.group5_1379, undefined, t23349, uint32_t(3)); }); Value c2_15185 = element(l_15184, 0.0);
(void)(co_await Each{({ const Value t23350 = S37_15183; ({ Arr* t23351 = array(1); spread(t23351, ({ const Value t23352 = l_15184; ({ const Value t23353[] = {Value(function(w1481, "", 2, {S37_15183}, 2))}; invoke(t23352, NM(16), SITE(15155), t23353, uint32_t(1)); }); })); const Value t23351r = invoke(t23350, NM(299), SITE(15156), t23351->a, uint32_t(t23351->n)); keep(t23351); t23351r; }); })});
(void)({ const double t23354 = 1.0; set(c2_15185, NM(144), Value(t23354), SITE(15157)); t23354; });
(void)({ const Value t23357 = ({ const Value t23355 = l_15184; ({ const Value t23356[] = {Value(1.0)}; invoke(t23355, NM(231), SITE(15158), t23356, uint32_t(1)); }); }); ({ const Value t23358[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t23357, NM(21), SITE(15159), t23358, uint32_t(1)); }); });
{ double i_15189 = 0.0;
for (; (i_15189 < 3.0); (i_15189 = (i_15189 + 1.0))) {
(void)(co_await Each{({ const Value t23360 = S37_15183; ({ Arr* t23361 = array(2); t23361->push(({ const Value t23362 = c2_15185; ({ const Value t23363[] = {TX(714), Value(2.6), made(SHAPE(119), {TX(718)})}; invoke(t23362, NM(962), SITE(15160), t23363, uint32_t(3)); }); })); spread(t23361, ({ const Value t23366 = ({ const Value t23364 = l_15184; ({ const Value t23365[] = {Value(1.0)}; invoke(t23364, NM(231), SITE(15161), t23365, uint32_t(1)); }); }); ({ const Value t23367[] = {Value(function(w1483, "", 1, {S37_15183}, 2))}; invoke(t23366, NM(16), SITE(15162), t23367, uint32_t(1)); }); })); const Value t23361r = invoke(t23360, NM(299), SITE(15163), t23361->a, uint32_t(t23361->n)); keep(t23361); t23361r; }); })});
} }
(void)(co_await Each{({ const Value t23368 = S37_15183; ({ Arr* t23369 = array(2); t23369->push(({ const Value t23370 = c2_15185; ({ const Value t23371[] = {TX(565), Value(2.4)}; invoke(t23370, NM(962), SITE(15164), t23371, uint32_t(2)); }); })); spread(t23369, ({ const Value t23374 = ({ const Value t23372 = l_15184; ({ const Value t23373[] = {Value(1.0)}; invoke(t23372, NM(231), SITE(15165), t23373, uint32_t(1)); }); }); ({ const Value t23375[] = {Value(function(w1484, "", 1, {}, 2))}; invoke(t23374, NM(16), SITE(15166), t23375, uint32_t(1)); }); })); const Value t23369r = invoke(t23368, NM(299), SITE(15167), t23369->a, uint32_t(t23369->n)); keep(t23369); t23369r; }); })});
(void)(co_await Each{({ const Value t23376 = S37_15183; ({ Arr* t23377 = array(1); spread(t23377, ({ const Value t23378 = l_15184; ({ const Value t23379[] = {Value(function(w1485, "", 1, {}, 2))}; invoke(t23378, NM(16), SITE(15168), t23379, uint32_t(1)); }); })); const Value t23377r = invoke(t23376, NM(299), SITE(15169), t23377->a, uint32_t(t23377->n)); keep(t23377); t23377r; }); })});
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 40761
Value f1571(Value K_15492, Value a2_15493, Value x_15494, Value y_15495, double m3_15496) { Globals& G = *now_; 
double roof5_15497 = (equal(({ Value t24468; t24468 = ({ const Value t24470 = ({ const Value t24469 = get(K_15492, NM(909), SITE(15914)); if (t24469.none()) goto L24467; get(t24469, NM(969), SITE(15915)); }); if (t24470.none()) goto L24467; get(t24470, NM(57), SITE(15916)); }); L24467: t24468; }), TX(41)) ? ({ double t24457 = ({ Value t24455 = ({ const Value t24452[] = {Value(((17.0 - num(({ const Value t24453[] = {get(a2_15493, NM(7), SITE(15906))}; call(G.abs7_1405, undefined, t24453, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1409, undefined, t24452, uint32_t(1)); }); (num(t24455) * num(({ const Value t24454[] = {Value(((25.0 - num(get(a2_15493, NM(138), SITE(15907)))) / 2.0))}; call(G.clamp6_1409, undefined, t24454, uint32_t(1)); }))); }); (t24457 * num(({ const Value t24456[] = {Value(((num(get(a2_15493, NM(138), SITE(15908))) - 12.4) / 2.0))}; call(G.clamp6_1409, undefined, t24456, uint32_t(1)); }))); }) : (equal(({ Value t24464; t24464 = ({ const Value t24466 = ({ const Value t24465 = get(K_15492, NM(909), SITE(15911)); if (t24465.none()) goto L24463; get(t24465, NM(969), SITE(15912)); }); if (t24466.none()) goto L24463; get(t24466, NM(57), SITE(15913)); }); L24463: t24464; }), TX(42)) ? (0.15 + ({ double t24462 = (0.65 * num(({ const Value t24458[] = {Value(((num(get(a2_15493, NM(138), SITE(15909))) - 20.0) / 3.0))}; call(G.clamp6_1409, undefined, t24458, uint32_t(1)); }))); (t24462 * num(({ Arr* t24459 = array(1); spread(t24459, ({ const Value t24460 = G.LAMPS3_1322; ({ const Value t24461[] = {Value(function(w1572, "", 1, {a2_15493}, 2))}; invoke(t24460, NM(16), SITE(15910), t24461, uint32_t(1)); }); })); const Value t24459r = call(G.max8_1404, undefined, t24459->a, uint32_t(t24459->n)); keep(t24459); t24459r; }))); })) : 0.25)); Value tint4_15498 = ({ const Value t24471[] = {K_15492, Value(roof5_15497)}; call(G.toner_1423, undefined, t24471, uint32_t(2)); }); Value line8_15499 = (truthy(get(K_15492, NM(908), SITE(15919))) ? TX(1440) : ({ const Value t24472 = K_15492; ({ const Value t24473[] = {get(K_15492, NM(49), SITE(15917)), Value(0.7)}; invoke(t24472, NM(262), SITE(15918), t24473, uint32_t(2)); }); }));
if (truthy(get(a2_15493, NM(1025), SITE(15920)))) {
{
(void)({ const Value t24474 = get(K_15492, NM(159), SITE(15921)); invoke(t24474, NM(35), SITE(15922), nullptr, uint32_t(0)); });
(void)({ const Value t24475 = get(K_15492, NM(159), SITE(15923)); const Value t24477 = get(t24475, NM(30), SITE(15924)); const double t24478 = (num(t24477) * num(({ const Value t24479[] = {get(a2_15493, NM(1025), SITE(15925))}; call(G.clamp6_1409, undefined, t24479, uint32_t(1)); }))); set(t24475, NM(30), Value(t24478), SITE(15926)); t24478; });
}
}
if (truthy(get(a2_15493, NM(976), SITE(15927)))) {
{
(void)({ const Value t24486 = ({ const Value t24485 = ({ Value t24484 = G.THINGS_1430; element(t24484, ({ const Value t24483 = ({ const Value t24482 = ({ const Value t24480[] = {K_15492, a2_15493}; call(G.outside_1424, undefined, t24480, uint32_t(2)); }); !truthy(t24482) ? t24482 : ({ Value t24481 = G.PACKS2_1429; element(t24481, get(a2_15493, NM(976), SITE(15928))); }); }); truthy(t24483) ? t24483 : get(a2_15493, NM(976), SITE(15929)); })); }); truthy(t24485) ? t24485 : Value(function(w1573, "", 0, {}, 2)); }); ({ const Value t24487[] = {K_15492, a2_15493, x_15494, y_15495, Value(m3_15496), tint4_15498, line8_15499}; call(t24486, undefined, t24487, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_15493, NM(986), SITE(15930)))) {
{
Value B13_15501 = ({ Value t24488 = G.BEASTS_1171; element(t24488, get(a2_15493, NM(986), SITE(15931))); }); Value lying5_15502 = get(a2_15493, NM(807), SITE(15932)); Value cloth4_15503 = ({ const bool t24490 = !truthy(get(K_15492, NM(908), SITE(15933))); !t24490 ? Value(t24490) : ({ const Value t24489[] = {K_15492, a2_15493}; call(G.clothes_1425, undefined, t24489, uint32_t(2)); }); });
if (truthy(B13_15501)) {
{
if ((!truthy(get(a2_15493, NM(679), SITE(15934))) && !truthy(get(a2_15493, NM(346), SITE(15935))))) {
(void)({ Value t24495 = x_15494; Value t24496 = y_15495; f1569(K_15492, t24495, t24496, (({ Value t24494 = ({ const Value t24492 = get(B13_15501, NM(325), SITE(15936)); truthy(t24492) ? t24492 : ({ const Value t24491[] = {Value(0.2), Value((num(get(B13_15501, NM(454), SITE(15937))) * 0.7))}; call(G.max8_1404, undefined, t24491, uint32_t(2)); }); }); (num(t24494) * num(({ const Value t24493 = get(a2_15493, NM(163), SITE(15938)); truthy(t24493) ? t24493 : Value(1.0); }))); }) * m3_15496)); });
}
Value o_15504 = made(SHAPE(306), {get(a2_15493, NM(144), SITE(15939)), (({ Value t24503 = get(a2_15493, NM(141), SITE(15948)); equal(t24503, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B13_15501, NM(333), SITE(15947))) ? get(a2_15493, NM(141), SITE(15940)) : Value(({ double t24502 = ({ Value t24501 = get(a2_15493, NM(141), SITE(15941)); (num(t24501) / num(({ const Value t24500 = ({ const Value t24499 = ({ const Value t24497[] = {get(a2_15493, NM(986), SITE(15942)), get(a2_15493, NM(361), SITE(15943)), get(a2_15493, NM(163), SITE(15944))}; call(G.STRIDE_1124, undefined, t24497, uint32_t(3)); }); truthy(t24499) ? t24499 : ({ Value t24498 = G.PACE_1384; element(t24498, get(a2_15493, NM(986), SITE(15945))); }); }); truthy(t24500) ? t24500 : Value((num(get(B13_15501, NM(454), SITE(15946))) * 0.85)); }))); }); (t24502 * G.TAU19_1408); })))), get(a2_15493, NM(50), SITE(15949)), tint4_15498, get(a2_15493, NM(121), SITE(15950)), get(a2_15493, NM(407), SITE(15951)), get(a2_15493, NM(521), SITE(15952)), get(a2_15493, NM(189), SITE(15953)), get(a2_15493, NM(799), SITE(15954)), get(a2_15493, NM(361), SITE(15955)), get(a2_15493, NM(622), SITE(15956)), get(a2_15493, NM(861), SITE(15957)), get(a2_15493, NM(503), SITE(15958)), get(a2_15493, NM(855), SITE(15959)), get(a2_15493, NM(97), SITE(15960)), get(a2_15493, NM(678), SITE(15961)), get(a2_15493, NM(856), SITE(15962)), ({ const Value t24504 = get(a2_15493, NM(804), SITE(15963)); truthy(t24504) ? t24504 : Value(0.0); }), ({ double t24507 = ({ Value t24506 = get(K_15492, NM(153), SITE(15964)); (num(t24506) * num(({ const Value t24505 = get(a2_15493, NM(797), SITE(15965)); truthy(t24505) ? t24505 : Value(5.0); }))); }); add(Value(t24507), get(a2_15493, NM(50), SITE(15966))); }), get(a2_15493, NM(1012), SITE(15967)), get(a2_15493, NM(805), SITE(15968)), lying5_15502, get(a2_15493, NM(163), SITE(15969)), get(K_15492, NM(153), SITE(15970)), Value(0.8), line8_15499});
if (truthy(get(a2_15493, NM(1026), SITE(15971)))) {
{
(void)({ const Value t24508 = get(K_15492, NM(159), SITE(15972)); invoke(t24508, NM(35), SITE(15973), nullptr, uint32_t(0)); });
(void)({ const Value t24509 = get(K_15492, NM(159), SITE(15974)); ({ const Value t24510[] = {x_15494, y_15495}; invoke(t24509, NM(200), SITE(15975), t24510, uint32_t(2)); }); });
(void)({ const Value t24511 = get(K_15492, NM(159), SITE(15976)); ({ const Value t24512[] = {get(a2_15493, NM(1026), SITE(15977))}; invoke(t24511, NM(597), SITE(15978), t24512, uint32_t(1)); }); });
(void)(x_15494 = (y_15495 = Value(0.0)));
}
}
if (truthy(({ const Value t24513 = get(B13_15501, NM(333), SITE(15979)); !truthy(t24513) ? t24513 : Value(!less(get(a2_15493, NM(622), SITE(15980)), Value(0.01), 1)); }))) {
(void)({ const Value t24514 = B13_15501; ({ const Value t24515[] = {get(K_15492, NM(159), SITE(15981)), x_15494, y_15495, Value(m3_15496), ({ Obj* t24516 = object(2); copyInto(t24516, o_15504); t24516->put(NM(312), Value(function(w1574, "tone", 1, {tint4_15498}, 2))); Value{t24516}; })}; invoke(t24514, NM(333), SITE(15982), t24515, uint32_t(5)); }); });
} else {
(void)({ Value t24532 = get(K_15492, NM(159), SITE(15983)); Value t24533 = get(a2_15493, NM(986), SITE(15984)); Value t24534 = x_15494; Value t24535 = y_15495; f800(t24532, t24533, t24534, t24535, Value(m3_15496), ({ Obj* t24517 = object(8); copyInto(t24517, o_15504); copyInto(t24517, (truthy(cloth4_15503) ? made(SHAPE(307), {made(SHAPE(308), {({ const Value t24518[] = {get(cloth4_15503, NM(818), SITE(15985))}; call(tint4_15498, undefined, t24518, uint32_t(1)); }), ({ const Value t24519[] = {get(cloth4_15503, NM(168), SITE(15986))}; call(tint4_15498, undefined, t24519, uint32_t(1)); }), ({ const Value t24521 = get(cloth4_15503, NM(621), SITE(15987)); !truthy(t24521) ? t24521 : ({ const Value t24520[] = {get(cloth4_15503, NM(621), SITE(15988))}; call(tint4_15498, undefined, t24520, uint32_t(1)); }); })})}) : Value(0.0))); t24517->put(NM(181), ({ const Value t24522[] = {(truthy(cloth4_15503) ? get(cloth4_15503, NM(193), SITE(15989)) : get(a2_15493, NM(193), SITE(15990)))}; call(tint4_15498, undefined, t24522, uint32_t(1)); })); t24517->put(NM(340), ({ const Value t24523[] = {({ const Value t24524[] = {(truthy(cloth4_15503) ? get(cloth4_15503, NM(193), SITE(15991)) : get(a2_15493, NM(193), SITE(15992)))}; call(G.dark_1426, undefined, t24524, uint32_t(1)); })}; call(tint4_15498, undefined, t24523, uint32_t(1)); })); t24517->put(NM(800), ({ const Value t24526 = get(a2_15493, NM(800), SITE(15993)); !truthy(t24526) ? t24526 : ({ const Value t24525[] = {get(a2_15493, NM(800), SITE(15994))}; call(tint4_15498, undefined, t24525, uint32_t(1)); }); })); t24517->put(NM(584), (truthy(get(a2_15493, NM(584), SITE(15997))) ? ({ const Value t24527[] = {get(a2_15493, NM(584), SITE(15995))}; call(tint4_15498, undefined, t24527, uint32_t(1)); }) : (truthy(cloth4_15503) ? ({ const Value t24528[] = {get(a2_15493, NM(193), SITE(15996))}; call(tint4_15498, undefined, t24528, uint32_t(1)); }) : ({ 0.0; undefined; })))); t24517->put(NM(829), ({ const Value t24529[] = {TX(568)}; call(tint4_15498, undefined, t24529, uint32_t(1)); })); t24517->put(NM(827), ({ const Value t24531 = get(a2_15493, NM(827), SITE(15998)); !truthy(t24531) ? t24531 : ({ const Value t24530[] = {TX(1441)}; call(tint4_15498, undefined, t24530, uint32_t(1)); }); })); Value{t24517}; })); });
}
if (truthy(get(a2_15493, NM(1026), SITE(15999)))) {
(void)({ const Value t24536 = get(K_15492, NM(159), SITE(16000)); invoke(t24536, NM(40), SITE(16001), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_15493, NM(679), SITE(16002)))) {
(void)({ Value t24538 = x_15494; Value t24539 = y_15495; f1569(K_15492, t24538, t24539, ((0.35 * m3_15496) * num(({ const Value t24537 = get(a2_15493, NM(163), SITE(16003)); truthy(t24537) ? t24537 : Value(1.0); })))); });
}
Value out10_15507 = ({ const Value t24540[] = {K_15492, a2_15493}; call(G.outside_1424, undefined, t24540, uint32_t(2)); });
(void)({ Value t24544 = get(K_15492, NM(159), SITE(16004)); Value t24545 = x_15494; Value t24546 = y_15495; f586(t24544, t24545, t24546, Value(m3_15496), ({ Obj* t24541 = object(6); copyInto(t24541, a2_15493); copyInto(t24541, ({ const Value t24542[] = {K_15492, a2_15493}; call(G.clothes_1425, undefined, t24542, uint32_t(2)); })); t24541->put(NM(317), tint4_15498); t24541->put(NM(49), line8_15499); t24541->put(NM(153), ({ Value t24543 = get(K_15492, NM(153), SITE(16005)); add(t24543, get(a2_15493, NM(50), SITE(16006))); })); t24541->put(NM(152), get(a2_15493, NM(152), SITE(16007))); Value{t24541}; })); });
if (truthy(({ const Value t24547 = get(a2_15493, NM(131), SITE(16008)); !truthy(t24547) ? t24547 : Value(!truthy(out10_15507)); }))) {
{
const Value t24548 = listOf(get(a2_15493, NM(131), SITE(16009))); Value k_15508 = element(t24548, 0.0); Value dx_15509 = element(t24548, 1.0); Value dy_15510 = element(t24548, 2.0); Value col_15511 = element(t24548, 3.0); double h4_15512 = (num(({ const Value t24549 = get(a2_15493, NM(163), SITE(16010)); truthy(t24549) ? t24549 : Value(1.0); })) * m3_15496);
(void)({ Value t24555 = get(K_15492, NM(159), SITE(16011)); Value t24556 = ({ Value t24550 = x_15494; add(t24550, Value(((num(get(a2_15493, NM(144), SITE(16012))) * num(dx_15509)) * h4_15512))); }); double t24557 = ({ Value t24551 = y_15495; (num(t24551) - (num(dy_15510) * h4_15512)); }); f800(t24555, k_15508, t24556, Value(t24557), Value(m3_15496), made(SHAPE(309), {get(a2_15493, NM(144), SITE(16013)), ({ const Value t24552[] = {({ const Value t24553 = col_15511; truthy(t24553) ? t24553 : TX(57); })}; call(tint4_15498, undefined, t24552, uint32_t(1)); }), ({ const Value t24554[] = {TX(92)}; call(tint4_15498, undefined, t24554, uint32_t(1)); }), line8_15499, Value((num(get(K_15492, NM(153), SITE(16014))) * 4.0)), get(K_15492, NM(153), SITE(16015)), get(a2_15493, NM(50), SITE(16016))})); });
}
}
}
}
}
if (truthy(get(a2_15493, NM(1025), SITE(16017)))) {
(void)({ const Value t24558 = get(K_15492, NM(159), SITE(16018)); invoke(t24558, NM(40), SITE(16019), nullptr, uint32_t(0)); });
}
return undefined;
}
// rag 48511
double f1777(double m3_17061) { 
double z_17062 = (std::sin(((m3_17061 * 127.1) + 3.7)) * 43758.5);
return (z_17062 - std::floor(z_17062));
}
// function 48786
Value w1784(const Call& c) { (void)c;   const Value g_17093 = c.fn->held_()[0]; const Value L3_17092 = c.fn->held_()[1]; const Value tone3_16731 = c.fn->held_()[2];  Value c2_17094 = c[0]; Value n3_17095 = c[1]; 
return ({ const Value t28663 = g_17093; ({ const Value t28664[] = {Value((num(n3_17095) / (num(lengthOf(L3_17092, SITE(19073))) - 1.0))), ({ const Value t28665[] = {c2_17094}; call(tone3_16731, undefined, t28665, uint32_t(1)); })}; invoke(t28663, NM(45), SITE(19074), t28664, uint32_t(2)); }); });
}
// billow 49622
static Sleeper g1794(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_17201 = c[0]; Value h4_17202 = c[1]; Value seed2_17203 = c[2]; Value ph_17204 = c[3]; Value roots_17205 = c[4]; Value t28779 = c[5]; if (t28779.undef()) t28779 = Value(object()); const Value t28780 = t28779; needObject(t28780); Value t28781 = get(t28780, NM(982), SITE(19108)); if (t28781.undef()) t28781 = Value(3.0); Value gen_17206 = t28781; Value t28782 = get(t28780, NM(1171), SITE(19109)); if (t28782.undef()) t28782 = Value(7.0); Value kids2_17207 = t28782; Value t28783 = get(t28780, NM(92), SITE(19110)); if (t28783.undef()) t28783 = Value(0.01); Value small11_17208 = t28783; Value t28784 = get(t28780, NM(1172), SITE(19111)); if (t28784.undef()) t28784 = Value(1.0); Value warp_17209 = t28784; Value t28785 = get(t28780, NM(208), SITE(19112)); if (t28785.undef()) t28785 = Value(0.06); Value foot8_17210 = t28785; Value t28786 = get(t28780, NM(803), SITE(19113)); if (t28786.undef()) t28786 = null; Value calm2_17211 = t28786; Value t28787 = get(t28780, NM(895), SITE(19114)); if (t28787.undef()) t28787 = Value(1.0); Value soft9_17212 = t28787; 
double n3_17213 = (num(w_17201) * num(h4_17202)); double W9_17214 = (num(w_17201) / num(h4_17202)); Value S37_17215 = ({ const Value t28789 = ({ const Value t28788[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19115)), t28788, uint32_t(1)); }); ({ const Value t28790[] = {Value((-1.0))}; invoke(t28789, NM(181), SITE(19116), t28790, uint32_t(1)); }); }); Value Z6_17216 = ({ const Value t28791[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19117)), t28791, uint32_t(1)); }); Value wx_17217 = ({ const Value t28792[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19118)), t28792, uint32_t(1)); }); Value wy_17218 = ({ const Value t28793[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19119)), t28793, uint32_t(1)); }); Value ox_17219 = ({ const Value t28794[] = {seed2_17203, Value(1.0)}; call(G.hash_259, undefined, t28794, uint32_t(2)); }); Value oy_17220 = ({ Value t28796 = ({ const Value t28795[] = {seed2_17203, Value(2.0)}; call(G.hash_259, undefined, t28795, uint32_t(2)); }); add(t28796, Value((num(ph_17204) * 0.01))); }); Value r_17221 = ({ const Value t28797[] = {seed2_17203, Value(31.0)}; call(G.dice3_1628, undefined, t28797, uint32_t(2)); });
{ double j_17230 = 0.0;
for (; less(Value(j_17230), h4_17202, 0); (j_17230 = (j_17230 + 1.0))) {
{
double y_17231 = (1.0 - ((j_17230 + 0.5) / num(h4_17202)));
{ double i_17232 = 0.0;
for (; less(Value(i_17232), w_17201, 0); (i_17232 = (i_17232 + 1.0))) {
{
double x_17233 = ((i_17232 + 0.5) / num(h4_17202)); Value a2_17234 = ({ const Value t28800[] = {add(Value((x_17233 * 0.8)), ox_17219), add(Value((y_17231 * 0.8)), oy_17220)}; call(G.fb_1622, undefined, t28800, uint32_t(2)); }); Value b_17235 = ({ const Value t28801[] = {add(add(Value((x_17233 * 0.8)), oy_17220), Value(0.37)), add(Value((y_17231 * 0.8)), ox_17219)}; call(G.fb_1622, undefined, t28801, uint32_t(2)); }); Value c2_17236 = ({ const Value t28802[] = {add(Value((x_17233 * 2.6)), oy_17220), add(Value((y_17231 * 2.6)), ox_17219)}; call(G.fb_1622, undefined, t28802, uint32_t(2)); });
(void)({ double t28806 = ({ double t28804 = (j_17230 * num(w_17201)); (t28804 + i_17232); }); ({ const double t28805 = (x_17233 + (num(warp_17209) * ({ double t28803 = (0.05 * num(a2_17234)); (t28803 + (0.012 * num(c2_17236))); }))); put(wx_17217, Value(t28806), Value(t28805)); t28805; }); });
(void)({ double t28810 = ({ double t28808 = (j_17230 * num(w_17201)); (t28808 + i_17232); }); ({ const double t28809 = (y_17231 + (num(warp_17209) * ({ double t28807 = (0.04 * num(b_17235)); (t28807 - (0.01 * num(c2_17236))); }))); put(wy_17218, Value(t28810), Value(t28809)); t28809; }); });
}
} }
(void)(co_await Rest{Value((num(w_17201) * 0.3))});
}
} }
Value level2_17222 = roots_17205; Value all6_17223 = ({ const Value t28811 = roots_17205; invoke(t28811, NM(231), SITE(19120), nullptr, uint32_t(0)); });
{ double g_17237 = 1.0;
for (; less(Value(g_17237), gen_17206, 0); (g_17237 = (g_17237 + 1.0))) {
{
Value next3_17238 = Value(array());
for (Walk t28813(level2_17222); t28813.next();) { const Value t28814 = listOf(t28813.now()); Value x_17239 = element(t28814, 0.0); Value y_17240 = element(t28814, 1.0); Value z_17241 = element(t28814, 2.0); Value R4_17242 = element(t28814, 3.0);
{
Value c2_17243 = (truthy(calm2_17211) ? ({ const Value t28815[] = {x_17239, y_17240}; call(calm2_17211, undefined, t28815, uint32_t(2)); }) : Value(0.0)); double m3_17244 = Jround((num(kids2_17207) * ((g_17237 == 1.0) ? 1.0 : 0.8)));
{ double k_17245 = 0.0;
for (; (k_17245 < m3_17244); (k_17245 = (k_17245 + 1.0))) {
{
Value a2_17246 = ({ Value t28820 = ({ const Value t28817[] = {Value(0.0), Value(G.TAU24_1612)}; call(r_17221, undefined, t28817, uint32_t(2)); }); add(t28820, Value(({ double t28819 = (num(ph_17204) * 0.03); (t28819 * num(({ const Value t28818[] = {Value((-1.0)), Value(1.0)}; call(r_17221, undefined, t28818, uint32_t(2)); }))); }))); }); double q2_17247 = std::sqrt(num(({ const Value t28821[] = {Value(0.05), Value(1.0)}; call(r_17221, undefined, t28821, uint32_t(2)); }))); double up6_17248 = std::sin(num(a2_17246)); double size2_17249 = (num(R4_17242) * num(({ const Value t28822[] = {Value(0.3), Value(0.6)}; call(r_17221, undefined, t28822, uint32_t(2)); }))); double far7_17250 = (0.8 + (0.1 * num(({ const Value t28823[] = {Value((-1.0)), Value(1.0)}; call(r_17221, undefined, t28823, uint32_t(2)); })))); Value keep4_17251 = call(r_17221, undefined, nullptr, uint32_t(0));
if (((((up6_17248 < (-0.2)) && less(keep4_17251, Value(0.6), 0)) || less(keep4_17251, Value((num(c2_17243) * 0.8)), 0)) || less(Value(size2_17249), small11_17208, 0))) {
continue;
}
Value Y_17252 = add(y_17240, Value((((num(R4_17242) * far7_17250) * q2_17247) * up6_17248)));
if (less(Y_17252, Value((num(foot8_17210) - (size2_17249 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28824 = next3_17238; ({ const Value t28825[] = {listed({add(x_17239, Value((((num(R4_17242) * far7_17250) * q2_17247) * std::cos(num(a2_17246))))), Y_17252, add(z_17241, Value(((num(R4_17242) * far7_17250) * std::sqrt((1.0 - ((q2_17247 * q2_17247) * 0.96)))))), Value(size2_17249)})}; invoke(t28824, NM(2), SITE(19121), t28825, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28826(next3_17238); t28826.next();) { Value q2_17253 = t28826.now();
(void)({ const Value t28827 = all6_17223; ({ const Value t28828[] = {q2_17253}; invoke(t28827, NM(2), SITE(19122), t28828, uint32_t(1)); }); });
}
(void)(level2_17222 = next3_17238);
}
} }
double done2_17224 = 0.0;
for (Walk t28829(all6_17223); t28829.next();) { const Value t28830 = listOf(t28829.now()); Value cx_17254 = element(t28830, 0.0); Value cy_17255 = element(t28830, 1.0); Value cz_17256 = element(t28830, 2.0); Value R4_17257 = element(t28830, 3.0);
{
Value m3_17258 = add(add(R4_17257, Value((0.05 * num(warp_17209)))), Value(0.02)); double i0_17259 = Jmax(0.0, std::floor(((num(cx_17254) - num(m3_17258)) * num(h4_17202)))); double i1_17260 = ({ double t28831 = (num(w_17201) - 1.0); Jmin(t28831, std::ceil((num(add(cx_17254, m3_17258)) * num(h4_17202)))); }); double j0_17261 = Jmax(0.0, std::floor((((1.0 - num(cy_17255)) - num(m3_17258)) * num(h4_17202)))); double j1_17262 = ({ double t28832 = (num(h4_17202) - 1.0); Jmin(t28832, std::ceil((num(add(Value((1.0 - num(cy_17255))), m3_17258)) * num(h4_17202)))); }); double R22_17263 = (num(R4_17257) * num(R4_17257)); double lim9_17264 = Jpow(num(add(R4_17257, Value(0.03))), 2.0); double kz_17265 = (num(R4_17257) * 0.24); double ks_17266 = (0.006 + (num(R4_17257) * 0.05));
{ double j_17267 = j0_17261;
for (; (j_17267 <= j1_17262); (j_17267 = (j_17267 + 1.0))) {
{
{ double o_17268 = ((j_17267 * num(w_17201)) + i0_17259); double e_17269 = ((j_17267 * num(w_17201)) + i1_17260);
for (; (o_17268 <= e_17269); (o_17268 = (o_17268 + 1.0))) {
{
double dx_17270 = (num(element(wx_17217, o_17268)) - num(cx_17254)); double dy_17271 = (num(element(wy_17218, o_17268)) - num(cy_17255)); double d2_17272 = ((dx_17270 * dx_17270) + (dy_17271 * dy_17271));
if ((d2_17272 > lim9_17264)) {
continue;
}
double s2_17273 = (num(R4_17257) - std::sqrt(d2_17272));
(void)({ double t28837 = o_17268; ({ const Value t28836 = (less(element(S37_17215, o_17268), Value((s2_17273 - ks_17266)), 0) ? Value(s2_17273) : (less(element(S37_17215, o_17268), Value((s2_17273 + ks_17266)), 1) ? element(S37_17215, o_17268) : ({ const Value t28835[] = {Value(s2_17273), element(S37_17215, o_17268), Value(ks_17266)}; call(G.join_1629, undefined, t28835, uint32_t(3)); }))); put(S37_17215, Value(t28837), t28836); t28836; }); });
if ((d2_17272 < R22_17263)) {
{
Value z_17274 = add(cz_17256, Value(std::sqrt((R22_17263 - d2_17272))));
(void)({ double t28842 = o_17268; ({ const Value t28841 = (({ Value t28840 = element(Z6_17216, o_17268); less(t28840, Value((num(z_17274) - kz_17265)), 0); }) ? z_17274 : (({ Value t28839 = element(Z6_17216, o_17268); less(t28839, add(z_17274, Value(kz_17265)), 1); }) ? element(Z6_17216, o_17268) : ({ const Value t28838[] = {z_17274, element(Z6_17216, o_17268), Value(kz_17265)}; call(G.join_1629, undefined, t28838, uint32_t(3)); }))); put(Z6_17216, Value(t28842), t28841); t28841; }); });
}
}
}
} }
if (((done2_17224 = (done2_17224 + ((i1_17260 - i0_17259) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_17224)});
(void)(done2_17224 = 0.0);
}
}
}
} }
}
}
Value C6_17225 = ({ const Value t28843[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19123)), t28843, uint32_t(1)); }); Value box10_17226 = Value(function(w1795, "box10", 1, {Value(n3_17213), h4_17202, w_17201, S37_17215, Z6_17216}, 0));
Value B0_17227 = (co_await Each{({ const Value t28844[] = {Value(Jmax(3.0, Jround((num(h4_17202) * 0.075))))}; call(box10_17226, undefined, t28844, uint32_t(1)); })}); Value B1_17228 = (co_await Each{({ const Value t28845[] = {Value(Jmax(2.0, Jround((num(h4_17202) * 0.026))))}; call(box10_17226, undefined, t28845, uint32_t(1)); })}); Value B25_17229 = (co_await Each{({ const Value t28846[] = {Value(Jmax(1.0, Jround((num(h4_17202) * 0.009))))}; call(box10_17226, undefined, t28846, uint32_t(1)); })});
{ double o_17293 = 0.0;
for (; (o_17293 < n3_17213); (o_17293 = (o_17293 + 1.0))) {
{
if (!truthy(element(B1_17228, o_17293))) {
(void)({ double t28849 = o_17293; ({ const Value t28848 = element(B0_17227, o_17293); put(B1_17228, Value(t28849), t28848); t28848; }); });
}
if (!truthy(element(B25_17229, o_17293))) {
(void)({ double t28851 = o_17293; ({ const Value t28850 = element(B1_17228, o_17293); put(B25_17229, Value(t28851), t28850); t28850; }); });
}
Value z_17294 = (less(element(S37_17215, o_17293), Value(0.0), 1) ? element(Z6_17216, o_17293) : element(B25_17229, o_17293));
(void)({ double t28857 = o_17293; ({ const Value t28856 = ({ const Value t28852[] = {Value(({ double t28855 = (1.25 * ({ Value t28853 = element(B0_17227, o_17293); (num(t28853) - num(element(B1_17228, o_17293))); })); (t28855 + (1.5 * ({ Value t28854 = element(B1_17228, o_17293); (num(t28854) - num(element(B25_17229, o_17293))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_255, undefined, t28852, uint32_t(3)); }); put(C6_17225, Value(t28857), t28856); t28856; }); });
(void)({ double t28866 = o_17293; ({ const Value t28865 = ({ Value t28864 = ({ Value t28862 = ({ Value t28859 = element(B0_17227, o_17293); add(t28859, Value((0.8 * ({ Value t28858 = element(B1_17228, o_17293); (num(t28858) - num(element(B0_17227, o_17293))); })))); }); add(t28862, Value(({ double t28861 = (num(soft9_17212) * 0.42); (t28861 * ({ Value t28860 = element(B25_17229, o_17293); (num(t28860) - num(element(B1_17228, o_17293))); })); }))); }); add(t28864, Value(({ double t28863 = (num(soft9_17212) * 0.05); (t28863 * (num(z_17294) - num(element(B25_17229, o_17293)))); }))); }); put(Z6_17216, Value(t28866), t28865); t28865; }); });
}
} }
(void)(co_await Rest{Value((num(w_17201) * 4.0))});
co_return made(SHAPE(338), {S37_17215, Z6_17216, C6_17225});
}
Value w1794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flash 51217
Value f1830(Value K_17939, Value H6_17940, Value q2_17941, double i_17942, double x_17943, double y_17944, double W9_17945, double T5_17946, double al_17947) { Globals& G = *now_; 
const Value t30053 = K_17939; needObject(t30053); Value c2_17948 = get(t30053, NM(159), SITE(19702)); Value L3_17949 = get(t30053, NM(191), SITE(19703)); Value time_17950 = get(t30053, NM(153), SITE(19704)); Value dark5_17951 = ({ const Value t30054[] = {get(L3_17949, NM(223), SITE(19705)), Value(0.25), Value(0.8)}; call(G.ease_258, undefined, t30054, uint32_t(3)); });
if (less(dark5_17951, Value(0.05), 0)) {
return undefined;
}
double P15_17952 = 5.5; double n3_17953 = std::floor(num(({ double t30056 = (num(time_17950) / P15_17952); add(Value(t30056), ({ const Value t30055[] = {get(H6_17940, NM(136), SITE(19706)), Value(3301.0), Value(i_17942)}; call(G.hash_259, undefined, t30055, uint32_t(3)); })); }))); double u_17954 = ({ double t30060 = ((num(({ double t30058 = (num(time_17950) / P15_17952); add(Value(t30058), ({ const Value t30057[] = {get(H6_17940, NM(136), SITE(19707)), Value(3301.0), Value(i_17942)}; call(G.hash_259, undefined, t30057, uint32_t(3)); })); })) - n3_17953) * P15_17952); (t30060 - (4.0 * num(({ const Value t30059[] = {get(H6_17940, NM(136), SITE(19708)), Value(3302.0), Value(i_17942), Value(n3_17953)}; call(G.hash_259, undefined, t30059, uint32_t(4)); })))); });
if (((less(({ const Value t30061[] = {get(H6_17940, NM(136), SITE(19709)), Value(3303.0), Value(i_17942), Value(n3_17953)}; call(G.hash_259, undefined, t30061, uint32_t(4)); }), Value(0.62), 1) || (u_17954 < 0.0)) || (u_17954 > 0.7))) {
return undefined;
}
double k_17955 = ({ double t30068 = ({ double t30066 = (num(({ const Value t30062[] = {Value(u_17954), Value(0.0), Value(0.05)}; call(G.ease_258, undefined, t30062, uint32_t(3)); })) * std::exp(((-u_17954) * 6.0))); (t30066 * (1.0 - ({ double t30065 = (0.6 * num(({ const Value t30063[] = {Value(u_17954), Value(0.08), Value(0.12)}; call(G.ease_258, undefined, t30063, uint32_t(3)); }))); (t30065 * (1.0 - num(({ const Value t30064[] = {Value(u_17954), Value(0.14), Value(0.19)}; call(G.ease_258, undefined, t30064, uint32_t(3)); })))); }))); }); (t30068 + ((0.55 * num(({ const Value t30067[] = {Value(u_17954), Value(0.3), Value(0.35)}; call(G.ease_258, undefined, t30067, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_17954) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_17941, NM(1242), SITE(19710))) || ({ Value t30069 = get(get(q2_17941, NM(1242), SITE(19711)), NM(328), SITE(19712)); !equal(t30069, get(q2_17941, NM(125), SITE(19713))); }))) {
{
double n4_17956 = 144.0; double m3_17957 = 96.0; Value e_17958 = ({ Value t30076 = ({ Value t30071; t30071 = ({ const Value t30072 = get(q2_17941, NM(1242), SITE(19714)); if (t30072.none()) goto L30070; get(t30072, NM(719), SITE(19715)); }); L30070: t30071; }); f1806(Value(n4_17956), Value(m3_17957), t30076, ({ Value t30074; t30074 = ({ const Value t30075 = get(q2_17941, NM(1242), SITE(19716)); if (t30075.none()) goto L30073; get(t30075, NM(265), SITE(19717)); }); L30073: t30074; })); }); Value g_17959 = get(e_17958, NM(265), SITE(19718));
(void)({ const Value t30077 = made(SHAPE(350), {get(e_17958, NM(719), SITE(19719)), g_17959, get(q2_17941, NM(125), SITE(19720))}); set(q2_17941, NM(1242), t30077, SITE(19721)); t30077; });
Value d_17960 = ({ Value t30079; t30079 = ({ const Value t30080 = g_17959; const Value t30081 = get(t30080, NM(672), SITE(19722)); if (t30081.none()) goto L30078; ({ const Value t30082[] = {Value(n4_17956), Value(m3_17957)}; call(t30081, t30080, t30082, uint32_t(2)); }); }); L30078: t30079; });
if (!truthy(({ Value t30084; t30084 = ({ const Value t30085 = d_17960; if (t30085.none()) goto L30083; get(t30085, NM(673), SITE(19723)); }); L30083: t30084; }))) {
return undefined;
}
Value at15_17961 = ({ const Value t30086[] = {get(q2_17941, NM(136), SITE(19724)), Value(3304.0)}; call(G.hash_259, undefined, t30086, uint32_t(2)); }); double X_17962 = (0.5 + (0.16 * num(at15_17961))); double Y_17963 = (0.42 + (0.2 * num(({ const Value t30087[] = {get(q2_17941, NM(136), SITE(19725)), Value(3305.0)}; call(G.hash_259, undefined, t30087, uint32_t(2)); }))));
{ double j_17964 = 0.0;
for (; (j_17964 < m3_17957); (j_17964 = (j_17964 + 1.0))) {
{ double l_17965 = 0.0;
for (; (l_17965 < n4_17956); (l_17965 = (l_17965 + 1.0))) {
{
double o_17966 = (({ double t30093 = ({ double t30091 = double(i32((({ double t30090 = j_17964; (t30090 * num(get(q2_17941, NM(1191), SITE(19726)))); }) / m3_17957)) | i32(0.0)); (t30091 * num(get(q2_17941, NM(663), SITE(19727)))); }); (t30093 + double(i32((({ double t30092 = l_17965; (t30092 * num(get(q2_17941, NM(663), SITE(19728)))); }) / n4_17956)) | i32(0.0))); }) * 4.0); double u2_17967 = ((l_17965 / n4_17956) - X_17962); double v_17968 = (((j_17964 / m3_17957) - Y_17963) * 0.8); double d2_17969 = (((u2_17967 * u2_17967) * 1.5) + (v_17968 * v_17968)); double w_17970 = (((0.72 * std::exp(((-d2_17969) * 60.0))) + (0.3 * std::exp(((-d2_17969) * 16.0)))) - 0.012); double p_17971 = (({ double t30094 = (j_17964 * n4_17956); (t30094 + l_17965); }) * 4.0); Value b_17972 = ({ const Value t30095[] = {Value((w_17970 * ({ double t30097 = ({ double t30096 = (0.62 + ((0.55 * (num(element(get(q2_17941, NM(125), SITE(19729)), (o_17966 + 2.0))) - 128.0)) / 128.0)); (t30096 + ((0.35 * std::fabs((num(element(get(q2_17941, NM(125), SITE(19730)), (o_17966 + 1.0))) - 128.0))) / 128.0)); }); (t30097 + (0.25 * (1.0 - (num(element(get(q2_17941, NM(125), SITE(19731)), (o_17966 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_255, undefined, t30095, uint32_t(3)); });
(void)({ Value t30099 = get(d_17960, NM(673), SITE(19732)); ({ const double t30098 = (196.0 + (55.0 * num(b_17972))); put(t30099, Value(p_17971), Value(t30098)); t30098; }); });
(void)({ Value t30101 = get(d_17960, NM(673), SITE(19733)); ({ const double t30100 = (186.0 + (60.0 * num(b_17972))); put(t30101, Value((p_17971 + 1.0)), Value(t30100)); t30100; }); });
(void)({ Value t30103 = get(d_17960, NM(673), SITE(19734)); ({ const double t30102 = (236.0 + (18.0 * num(b_17972))); put(t30103, Value((p_17971 + 2.0)), Value(t30102)); t30102; }); });
(void)({ Value t30105 = get(d_17960, NM(673), SITE(19736)); ({ const double t30104 = (num(element(get(q2_17941, NM(125), SITE(19735)), o_17966)) * num(b_17972)); put(t30105, Value((p_17971 + 3.0)), Value(t30104)); t30104; }); });
}
} }
} }
(void)({ const Value t30106 = g_17959; ({ const Value t30107[] = {d_17960, Value(0.0), Value(0.0)}; invoke(t30106, NM(674), SITE(19737), t30107, uint32_t(3)); }); });
}
}
(void)({ const Value t30109 = ({ const Value t30108[] = {Value((((0.8 * k_17955) * num(dark5_17951)) * al_17947))}; call(G.clamp4_255, undefined, t30108, uint32_t(1)); }); set(c2_17948, NM(30), t30109, SITE(19738)); t30109; });
(void)({ const Value t30110 = c2_17948; ({ const Value t30111[] = {get(get(q2_17941, NM(1242), SITE(19739)), NM(719), SITE(19740)), Value(x_17943), Value(y_17944), Value(W9_17945), Value(T5_17946)}; invoke(t30110, NM(47), SITE(19741), t30111, uint32_t(5)); }); });
(void)({ const double t30112 = 1.0; set(c2_17948, NM(30), Value(t30112), SITE(19742)); t30112; });
return undefined;
}
// h4 51250
Value f1832(double q3_18009, Value H6_17976, Box* i_17998, Value z_17975) { Globals& G = *now_; 
return ({ const Value t30157[] = {get(H6_17976, NM(136), SITE(19782)), Value((3400.0 + q3_18009)), i_17998->v, z_17975}; call(G.hash_259, undefined, t30157, uint32_t(4)); });
}
// marks 56047
Value f1962(Value K_18880, Value R4_18881) { Globals& G = *now_; 
Box* mid5_18922 = box();
const Value t31802 = K_18880; needObject(t31802); Value c2_18882 = get(t31802, NM(159), SITE(20753)); Value PX_18883 = get(t31802, NM(322), SITE(20754)); Value PY_18884 = get(t31802, NM(323), SITE(20755)); Value world_18885 = get(t31802, NM(149), SITE(20756)); Value css12_18886 = get(t31802, NM(262), SITE(20757)); Value mixc17_18887 = get(t31802, NM(263), SITE(20758)); Value L3_18888 = get(t31802, NM(191), SITE(20759)); Value WHITE34_18889 = get(t31802, NM(1064), SITE(20760)); Value BLACK22_18890 = get(t31802, NM(1065), SITE(20761)); Value smear_18891 = get(t31802, NM(397), SITE(20762)); Value ground5_18892 = get(t31802, NM(391), SITE(20763)); Value v_18893 = get(t31802, NM(187), SITE(20764)); const Value t31803 = R4_18881; needObject(t31803); Value Q5_18894 = get(t31803, NM(1192), SITE(20765)); Value M7_18895 = get(t31803, NM(1334), SITE(20766)); Value X02_18896 = get(t31803, NM(147), SITE(20767)); Value X12_18897 = get(t31803, NM(148), SITE(20768)); Value dX_18898 = get(t31803, NM(1331), SITE(20769)); Value P15_18899 = get(t31803, NM(677), SITE(20770)); Value H6_18900 = get(world_18885, NM(42), SITE(20771)); Value S37_18901 = f558(world_18885, Value((num(add(X02_18896, X12_18897)) / 2.0))); Value land2_18902 = get(world_18885, NM(79), SITE(20772)); bool uniform_18903 = (({ Value t31804 = element(Q5_18894, 0.0); equal(t31804, element(Q5_18894, M7_18895)); }) && ({ Value t31805 = element(Q5_18894, 0.0); equal(t31805, element(Q5_18894, double(i32(num(M7_18895)) >> (u32(1.0) & 31)))); })); Value white2_18905 = ({ const Value t31806[] = {get(L3_18888, NM(49), SITE(20773)), WHITE34_18889, Value(({ double t31807 = (0.45 + (0.3 * num(get(L3_18888, NM(292), SITE(20774))))); (t31807 - (0.27 * num(get(L3_18888, NM(223), SITE(20775))))); }))}; call(mixc17_18887, undefined, t31806, uint32_t(3)); }); Value at15_18907 = Value(function(w1965, "at15", 1, {Q5_18894, X02_18896, dX_18898, M7_18895}, 2));
Value bare6_18908 = get(R4_18881, NM(60), SITE(20776));
Value A_3_18909 = ({ const Value t31808[] = {world_18885}; call(G.ageOf_1609, undefined, t31808, uint32_t(1)); }); Value parts4_18910 = ({ const Value t31809 = A_3_18909; ({ const Value t31810[] = {X02_18896, X12_18897}; invoke(t31809, NM(378), SITE(20777), t31810, uint32_t(2)); }); });

Value kinds4_18914 = Value(array());
{ double k_18957 = std::floor((num(X02_18896) / G.PATCH_970));
for (; less(Value(({ double t31812 = k_18957; (t31812 * G.PATCH_970); })), X12_18897, 0); (k_18957 = (k_18957 + 1.0))) {
{
Value q2_18958 = f558(world_18885, Value(({ double t31813 = k_18957; (t31813 * G.PATCH_970); })));
if (!truthy(({ const Value t31814 = kinds4_18914; ({ const Value t31815[] = {q2_18958}; invoke(t31814, NM(305), SITE(20778), t31815, uint32_t(1)); }); }))) {
(void)({ const Value t31816 = kinds4_18914; ({ const Value t31817[] = {q2_18958}; invoke(t31816, NM(2), SITE(20779), t31817, uint32_t(1)); }); });
}
}
} }


Value loose3_18918 = Value(function(w1974, "loose3", 1, {S37_18901}, 2)); Value rim0_18919 = Value(function(w1975, "rim0", 1, {}, 2)); Value rim1_18920 = Value(function(w1976, "rim1", 1, {}, 2));
(void)({ Value t31818 = Value(function(w1977, "", 1, {rim0_18919, Q5_18894}, 2)); Value t31819 = get(S37_18901, NM(207), SITE(20780)); double t31820 = (0.6 * num(get(element(Q5_18894, double(i32(num(M7_18895)) >> (u32(1.0) & 31))), NM(207), SITE(20781)))); f1968(t31818, t31819, t31820, 1.0, Value(function(w1978, "", 1, {loose3_18918, S37_18901}, 2)), 2.0, parts4_18910, c2_18882, M7_18895, bare6_18908, Q5_18894, PX_18883, PY_18884, H6_18900, X02_18896, dX_18898, css12_18886, smear_18891, A_3_18909, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
(void)({ Value t31821 = Value(function(w1979, "", 1, {rim1_18920, Q5_18894}, 2)); Value t31822 = get(S37_18901, NM(207), SITE(20782)); double t31823 = (0.95 * num(get(element(Q5_18894, double(i32(num(M7_18895)) >> (u32(1.0) & 31))), NM(207), SITE(20783)))); f1968(t31821, t31822, t31823, 1.6, Value(function(w1980, "", 1, {loose3_18918, S37_18901}, 2)), 0.0, parts4_18910, c2_18882, M7_18895, bare6_18908, Q5_18894, PX_18883, PY_18884, H6_18900, X02_18896, dX_18898, css12_18886, smear_18891, A_3_18909, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
if (truthy(f1971(loose3_18918, uniform_18903, Q5_18894, M7_18895))) {
{
(void)f1970(rim0_18919, get(S37_18901, NM(207), SITE(20784)), 0.6, loose3_18918, 1.0, MISSING, kinds4_18914, parts4_18910, smear_18891, v_18893, c2_18882, at15_18907, X02_18896, dX_18898, M7_18895, bare6_18908, world_18885, PX_18883, PY_18884, H6_18900, css12_18886, A_3_18909, Q5_18894, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905);
(void)f1970(rim1_18920, get(S37_18901, NM(207), SITE(20785)), 0.95, loose3_18918, 1.0, MISSING, kinds4_18914, parts4_18910, smear_18891, v_18893, c2_18882, at15_18907, X02_18896, dX_18898, M7_18895, bare6_18908, world_18885, PX_18883, PY_18884, H6_18900, css12_18886, A_3_18909, Q5_18894, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905);
}
}
if (truthy(({ const bool t31824 = !truthy(f1971(Value(function(w1981, "", 1, {}, 2)), uniform_18903, Q5_18894, M7_18895)); t31824 ? Value(t31824) : f1971(Value(function(w1982, "", 1, {}, 2)), uniform_18903, Q5_18894, M7_18895); }))) {
(void)f2020(K_18880, R4_18881);
}
if (truthy(get(S37_18901, NM(844), SITE(20786)))) {
{ Box* l_18998 = box(Value(1.0));
for (bool t31825 = false;; t31825 = true) { if (t31825) { l_18998 = box(l_18998->v); (l_18998->v = Value((num(l_18998->v) + 1.0)));
 } if (!({ Value t31826 = l_18998->v; less(t31826, Value(f1973(TX(1844), M7_18895, Q5_18894)), 0); })) break;
(void)({ Value t31827 = Value(function(w1983, "", 0, {Value(reinterpret_cast<uint64_t>(l_18998), 0)}, 2)); Value t31828 = Value(function(w1984, "", 1, {Value(reinterpret_cast<uint64_t>(l_18998), 0)}, 2)); f1970(t31827, TX(242), 0.75, t31828, num(add(Value(2.0), l_18998->v)), 1.0, kinds4_18914, parts4_18910, smear_18891, v_18893, c2_18882, at15_18907, X02_18896, dX_18898, M7_18895, bare6_18908, world_18885, PX_18883, PY_18884, H6_18900, css12_18886, A_3_18909, Q5_18894, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
} }
}
{ Box* l_19000 = box(Value(1.0));
for (bool t31829 = false;; t31829 = true) { if (t31829) { l_19000 = box(l_19000->v); (l_19000->v = Value((num(l_19000->v) + 1.0)));
 } if (!({ Value t31830 = l_19000->v; less(t31830, Value(f1973(TX(1844), M7_18895, Q5_18894)), 0); })) break;
(void)({ Value t31831 = Value(function(w1985, "", 0, {Value(reinterpret_cast<uint64_t>(l_19000), 0)}, 2)); Value t31832 = Value(function(w1986, "", 1, {Value(reinterpret_cast<uint64_t>(l_19000), 0)}, 2)); f1970(t31831, TX(263), 0.9, t31832, num(add(Value(2.0), l_19000->v)), MISSING, kinds4_18914, parts4_18910, smear_18891, v_18893, c2_18882, at15_18907, X02_18896, dX_18898, M7_18895, bare6_18908, world_18885, PX_18883, PY_18884, H6_18900, css12_18886, A_3_18909, Q5_18894, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
} }
{ Box* l_19002 = box(Value(1.0));
for (bool t31833 = false;; t31833 = true) { if (t31833) { l_19002 = box(l_19002->v); (l_19002->v = Value((num(l_19002->v) + 1.0)));
 } if (!({ Value t31834 = l_19002->v; less(t31834, Value(f1973(TX(1494), M7_18895, Q5_18894)), 0); })) break;
(void)({ Value t31835 = Value(function(w1987, "", 1, {Value(reinterpret_cast<uint64_t>(l_19002), 0)}, 2)); Value t31836 = Value(function(w1988, "", 1, {Value(reinterpret_cast<uint64_t>(l_19002), 0)}, 2)); f1970(t31835, TX(263), 0.8, t31836, num(add(Value(4.0), l_19002->v)), MISSING, kinds4_18914, parts4_18910, smear_18891, v_18893, c2_18882, at15_18907, X02_18896, dX_18898, M7_18895, bare6_18908, world_18885, PX_18883, PY_18884, H6_18900, css12_18886, A_3_18909, Q5_18894, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
} }

mid5_18922->v = Value(function(w1993, "mid5", 1, {}, 2)); Value blind_18923 = get(R4_18881, NM(429), SITE(20787));
if (truthy(f1971(Value(function(w1995, "", 1, {}, 2)), uniform_18903, Q5_18894, M7_18895))) {
{
Value two8_19019 = get(S37_18901, NM(1335), SITE(20788));
{
Value K0_19020 = get(S37_18901, NM(1336), SITE(20789)); Value k_19021 = get(S37_18901, NM(1019), SITE(20790));
if (truthy(({ const Value t31837 = get(S37_18901, NM(72), SITE(20791)); !truthy(t31837) ? t31837 : f1971(Value(function(w1997, "", 1, {}, 2)), uniform_18903, Q5_18894, M7_18895); }))) {
(void)f1989(Value(function(w1998, "", 1, {}, 2)), Q5_18894, c2_18882, PX_18883, X02_18896, dX_18898, mid5_18922, PY_18884, H6_18900, css12_18886, M7_18895, bare6_18908, mixc17_18887, L3_18888);
}
(void)f1970(mid5_18922->v, K0_19020, 0.92, Value(function(w1999, "", 2, {blind_18923}, 2)), MISSING, MISSING, kinds4_18914, parts4_18910, smear_18891, v_18893, c2_18882, at15_18907, X02_18896, dX_18898, M7_18895, bare6_18908, world_18885, PX_18883, PY_18884, H6_18900, css12_18886, A_3_18909, Q5_18894, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905);
for (Walk t31838((truthy(two8_19019) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t31838.next();) { Value e_19028 = t31838.now();
(void)({ Value t31839 = Value(function(w2000, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_18922), 0), Q5_18894, e_19028}, 2)); double t31840 = (truthy(two8_19019) ? 0.95 : 1.5); f1968(t31839, k_19021, 0.9, t31840, Value(function(w2001, "", 2, {blind_18923}, 2)), MISSING, parts4_18910, c2_18882, M7_18895, bare6_18908, Q5_18894, PX_18883, PY_18884, H6_18900, X02_18896, dX_18898, css12_18886, smear_18891, A_3_18909, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
}
for (Walk t31841(listed({Value((-1.0)), Value(1.0)})); t31841.next();) { Value e_19032 = t31841.now();
(void)({ Value t31842 = Value(function(w2002, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_18922), 0), Q5_18894, e_19032}, 2)); Value t31843 = (equal(K0_19020, TX(45)) ? TX(45) : k_19021); f1968(t31842, t31843, 0.85, 1.1, Value(function(w2003, "", 1, {}, 2)), MISSING, parts4_18910, c2_18882, M7_18895, bare6_18908, Q5_18894, PX_18883, PY_18884, H6_18900, X02_18896, dX_18898, css12_18886, smear_18891, A_3_18909, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
}
}
if (!uniform_18903) {
{
(void)({ const Value t31844 = c2_18882; invoke(t31844, NM(179), SITE(20792), nullptr, uint32_t(0)); });
{ double j_19035 = std::floor((num(X02_18896) / 5.0));
for (; less(Value((j_19035 * 5.0)), X12_18897, 0); (j_19035 = (j_19035 + 1.0))) {
{
double X_19036 = (j_19035 * 5.0); Value i_19037 = ({ const Value t31846[] = {Value(Jround(((X_19036 - num(X02_18896)) / num(dX_18898)))), Value(0.0), M7_18895}; call(G.clamp11_1857, undefined, t31846, uint32_t(3)); }); Value q2_19038 = element(Q5_18894, i_19037);
if (truthy(({ const bool t31847 = ((!less(get(q2_19038, NM(4), SITE(20793)), Value(0.02), 1) || less(get(q2_19038, NM(534), SITE(20794)), Value(0.1), 1)) || !f1994(q2_19038)); t31847 ? Value(t31847) : element(bare6_18908, i_19037); }))) {
continue;
}
double z_19039 = f1993(q2_19038);
(void)({ const Value t31848 = c2_18882; ({ const Value t31849[] = {({ const Value t31850[] = {Value(X_19036), Value((z_19039 - 0.3))}; call(PX_18883, undefined, t31850, uint32_t(2)); }), ({ const Value t31851[] = {({ const Value t31852[] = {Value(X_19036)}; call(H6_18900, undefined, t31852, uint32_t(1)); }), Value((z_19039 - 0.3))}; call(PY_18884, undefined, t31851, uint32_t(2)); })}; invoke(t31848, NM(186), SITE(20795), t31849, uint32_t(2)); }); });
(void)({ const Value t31853 = c2_18882; ({ const Value t31854[] = {({ const Value t31855[] = {Value((X_19036 + 2.4)), Value((z_19039 + 0.5))}; call(PX_18883, undefined, t31855, uint32_t(2)); }), ({ const Value t31856[] = {({ const Value t31857[] = {Value(X_19036)}; call(H6_18900, undefined, t31857, uint32_t(1)); }), Value((z_19039 + 0.5))}; call(PY_18884, undefined, t31856, uint32_t(2)); })}; invoke(t31853, NM(185), SITE(20796), t31854, uint32_t(2)); }); });
}
} }
(void)({ const Value t31859 = ({ const Value t31858[] = {f1964(get(S37_18901, NM(1336), SITE(20797)), mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905), Value((0.6 / (1.0 + (num(smear_18891) * 0.8))))}; call(css12_18886, undefined, t31858, uint32_t(2)); }); set(c2_18882, NM(178), t31859, SITE(20798)); t31859; });
(void)({ const double t31860 = 1.2; set(c2_18882, NM(182), Value(t31860), SITE(20799)); t31860; });
(void)({ const Value t31861 = c2_18882; invoke(t31861, NM(183), SITE(20800), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1971(Value(function(w2004, "", 1, {}, 2)), uniform_18903, Q5_18894, M7_18895))) {
{
Value k_19043 = get(S37_18901, NM(1337), SITE(20801));
(void)({ Value t31862 = Value(function(w2007, "", 1, {Q5_18894}, 2)); f1968(t31862, k_19043, 0.75, 1.2, Value(function(w2008, "", 1, {}, 2)), MISSING, parts4_18910, c2_18882, M7_18895, bare6_18908, Q5_18894, PX_18883, PY_18884, H6_18900, X02_18896, dX_18898, css12_18886, smear_18891, A_3_18909, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });
(void)({ Value t31863 = Value(function(w2009, "", 1, {Q5_18894}, 2)); f1968(t31863, k_19043, 0.4, 0.9, Value(function(w2010, "", 1, {}, 2)), MISSING, parts4_18910, c2_18882, M7_18895, bare6_18908, Q5_18894, PX_18883, PY_18884, H6_18900, X02_18896, dX_18898, css12_18886, smear_18891, A_3_18909, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905); });

Value grass3_19045 = Value(function(w2014, "grass3", 1, {}, 2)); Value wall5_19046 = Value(function(w2015, "wall5", 1, {}, 2));
(void)({ Value t31864 = Value(function(w2016, "", 1, {}, 2)); f2011(grass3_19045, t31864, Value(function(w2017, "", 1, {}, 2)), 0.0, 0.0, c2_18882, Q5_18894, PX_18883, X02_18896, dX_18898, PY_18884, P15_18899, M7_18895); });
(void)({ const Value t31867 = ({ const Value t31865[] = {(truthy(get(R4_18881, NM(154), SITE(20803))) ? ({ const Value t31866[] = {get(R4_18881, NM(1338), SITE(20802)), BLACK22_18890, Value(0.35)}; call(mixc17_18887, undefined, t31866, uint32_t(3)); }) : ground5_18892)}; call(css12_18886, undefined, t31865, uint32_t(1)); }); set(c2_18882, NM(27), t31867, SITE(20804)); t31867; });
(void)({ const Value t31868 = c2_18882; invoke(t31868, NM(181), SITE(20805), nullptr, uint32_t(0)); });
Value zw_19047 = Value(function(w2018, "zw", 1, {}, 2));
if (truthy(f1971(wall5_19046, uniform_18903, Q5_18894, M7_18895))) {
{
(void)f2011(wall5_19046, zw_19047, zw_19047, 0.0, 0.85, c2_18882, Q5_18894, PX_18883, X02_18896, dX_18898, PY_18884, P15_18899, M7_18895);
(void)({ const Value t31873 = ({ const Value t31869[] = {({ const Value t31870[] = {({ const Value t31871 = L3_18888; ({ const Value t31872[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t31871, NM(296), SITE(20806), t31872, uint32_t(1)); }); }), get(L3_18888, NM(79), SITE(20807)), Value(0.22)}; call(mixc17_18887, undefined, t31870, uint32_t(3)); })}; call(css12_18886, undefined, t31869, uint32_t(1)); }); set(c2_18882, NM(27), t31873, SITE(20808)); t31873; });
(void)({ const Value t31874 = c2_18882; invoke(t31874, NM(181), SITE(20809), nullptr, uint32_t(0)); });
(void)f2011(wall5_19046, zw_19047, zw_19047, 0.78, 0.87, c2_18882, Q5_18894, PX_18883, X02_18896, dX_18898, PY_18884, P15_18899, M7_18895);
(void)({ const Value t31879 = ({ const Value t31875[] = {({ const Value t31876[] = {({ const Value t31877 = L3_18888; ({ const Value t31878[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t31877, NM(296), SITE(20810), t31878, uint32_t(1)); }); }), get(L3_18888, NM(79), SITE(20811)), Value(0.15)}; call(mixc17_18887, undefined, t31876, uint32_t(3)); })}; call(css12_18886, undefined, t31875, uint32_t(1)); }); set(c2_18882, NM(27), t31879, SITE(20812)); t31879; });
(void)({ const Value t31880 = c2_18882; invoke(t31880, NM(181), SITE(20813), nullptr, uint32_t(0)); });
Value fade_19072 = ({ const Value t31881[] = {Value((1.0 - (num(smear_18891) / 2.4)))}; call(G.clamp11_1857, undefined, t31881, uint32_t(1)); });
if (less(fade_19072, Value(0.05), 1)) {
{
(void)({ const Value t31882 = c2_18882; invoke(t31882, NM(179), SITE(20814), nullptr, uint32_t(0)); });
{ double X_19073 = (std::ceil((num(X02_18896) / 6.0)) * 6.0);
for (; less(Value(X_19073), X12_18897, 0); (void)(X_19073 = (X_19073 + 6.0))) {
{
Value q2_19074 = f1965(Value(X_19073), Q5_18894, X02_18896, dX_18898, M7_18895);
if (!f2015(q2_19074)) {
continue;
}
double z_19075 = f2018(q2_19074);
(void)({ const Value t31884 = c2_18882; ({ const Value t31885[] = {({ const Value t31886[] = {Value(X_19073), Value(z_19075)}; call(PX_18883, undefined, t31886, uint32_t(2)); }), ({ const Value t31887[] = {({ const Value t31888[] = {Value(X_19073)}; call(H6_18900, undefined, t31888, uint32_t(1)); }), Value(z_19075)}; call(PY_18884, undefined, t31887, uint32_t(2)); })}; invoke(t31884, NM(186), SITE(20815), t31885, uint32_t(2)); }); });
(void)({ const Value t31889 = c2_18882; ({ const Value t31890[] = {({ const Value t31891[] = {Value(X_19073), Value(z_19075)}; call(PX_18883, undefined, t31891, uint32_t(2)); }), ({ const Value t31892[] = {add(({ const Value t31893[] = {Value(X_19073)}; call(H6_18900, undefined, t31893, uint32_t(1)); }), Value(0.8)), Value(z_19075)}; call(PY_18884, undefined, t31892, uint32_t(2)); })}; invoke(t31889, NM(185), SITE(20816), t31890, uint32_t(2)); }); });
}
} }
(void)({ const Value t31895 = ({ const Value t31894[] = {BLACK22_18890, Value((0.3 * num(fade_19072)))}; call(css12_18886, undefined, t31894, uint32_t(2)); }); set(c2_18882, NM(178), t31895, SITE(20817)); t31895; });
(void)({ const double t31896 = 0.9; set(c2_18882, NM(182), Value(t31896), SITE(20818)); t31896; });
(void)({ const Value t31897 = c2_18882; invoke(t31897, NM(183), SITE(20819), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1971(grass3_19045, uniform_18903, Q5_18894, M7_18895))) {
{
if (uniform_18903) {
(void)({ const Value t31898 = R4_18881; ({ const Value t31899[] = {X02_18896, X12_18897, Value(f2018(element(Q5_18894, 0.0))), Value(0.78), Value(1.0)}; invoke(t31898, NM(534), SITE(20820), t31899, uint32_t(5)); }); });
} else {
{
Box* a2_19076 = box(null);

{ double i_19080 = 0.0;
for (; less(Value(i_19080), M7_18895, 2); (i_19080 = (i_19080 + 1.0))) {
{
Value X_19081 = add(X02_18896, Value((i_19080 * num(dX_18898))));
if (f2014(element(Q5_18894, i_19080))) {
(void)({ Value t31901 = a2_19076->v; if (t31901.none()) { t31901 = X_19081; a2_19076->v = t31901; } t31901; });
} else {
(void)f2019(X_19081, a2_19076, R4_18881, zw_19047, at15_18907, Q5_18894, X02_18896, dX_18898, M7_18895);
}
}
} }
(void)f2019(X12_18897, a2_19076, R4_18881, zw_19047, at15_18907, Q5_18894, X02_18896, dX_18898, M7_18895);
}
}
}
}
}
}
(void)f2024(K_18880, R4_18881, f1964(TX(263), mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905), at15_18907);
(void)f2026(K_18880, R4_18881, white2_18905);
(void)({ land2_18902; undefined; });
return undefined;
}
// function 59140
Value w2119(const Call& c) { (void)c;   const double lit7_20338 = num(c.fn->held_()[0]);  Value v2_20413 = c[0]; 
return Value(((num(v2_20413) * lit7_20338) * 0.72));
}
// function 59916
Value w2191(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36778 = c2_19755->v; invoke(t36778, NM(181), SITE(23619), nullptr, uint32_t(0)); });
}
// function 61859
Value w2328(const Call& c) { (void)c;     Value v2_21916 = c[0]; 
return Value(double(i32(num(v2_21916)) | i32(0.0)));
}
// skip 62005
bool f2341(double X_21994, double z2_21995, Value world_19757, Value V4_19894, Box* X02_19890, double dX_19889, double M7_19892, Value bridges_19900, Box* tunnels_19901, bool town2_21974, Box* near13_19899, Value open__21975, Box* stop2_19903) { Globals& G = *now_; if (missing(z2_21995)) z2_21995 = 0.0; 
if (truthy(({ const Value t40144 = ({ const bool t40141 = (f2342(X_21994, town2_21974, open__21975, stop2_19903) || (z2_21995 > (num(f2408(X_21994, stop2_19903)) - 0.5))); t40141 ? Value(t40141) : ({ Value t40137; t40137 = ({ const Value t40138 = get(world_19757, NM(79), SITE(25598)); const Value t40139 = get(t40138, NM(384), SITE(25599)); if (t40139.none()) goto L40136; ({ const Value t40140[] = {world_19757, Value(X_21994)}; call(t40139, t40138, t40140, uint32_t(2)); }); }); L40136: t40137; }); }); truthy(t40144) ? t40144 : ({ const Value t40143 = get(get(world_19757, NM(79), SITE(25600)), NM(158), SITE(25601)); !truthy(t40143) ? t40143 : Value(less(element(V4_19894, ({ const Value t40142[] = {Value(Jround(((X_21994 - num(X02_19890->v)) / dX_19889))), Value(0.0), Value(M7_19892)}; call(G.clamp4_255, undefined, t40142, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t40145(bridges_19900); t40145.next();) { Value b2_21996 = t40145.now();
if (((X_21994 > (num(get(b2_21996, NM(78), SITE(25602))) - 1.0)) && less(Value(X_21994), add(get(b2_21996, NM(76), SITE(25603)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t40146(tunnels_19901->v); t40146.next();) { Value t_21997 = t40146.now();
if (((X_21994 > (num(get(t_21997, NM(78), SITE(25604))) - 8.0)) && less(Value(X_21994), add(get(t_21997, NM(76), SITE(25605)), Value(8.0)), 0))) {
return true;
}
}
if (town2_21974) {
{
for (Walk t40147(near13_19899->v); t40147.next();) { Value i_21998 = t40147.now();
if ((equal(get(i_21998, NM(57), SITE(25606)), TX(230)) && (std::fabs((X_21994 - num(get(i_21998, NM(78), SITE(25607))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// big3 58067
Value f2379(Value v2_22217, Value m3_22218, Value real3_22219, Value st4_19758, Box* f3_19776) { 
return ({ const Value t40253 = ({ const Value t40252 = get(st4_19758, NM(1375), SITE(25659)); !truthy(t40252) ? t40252 : real3_22219; }); truthy(t40253) ? t40253 : Value(Jmax(1.0, (num(v2_22217) / num((truthy(get(st4_19758, NM(1375), SITE(25660))) ? Value(((900.0 * num(m3_22218)) / num(f3_19776->v))) : m3_22218))))); });
}
Value w2379(const Call& c) { (void)c; const Value st4_19758 = c.fn->held_()[0]; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2379(c[0], c[1], c[2], st4_19758, f3_19776)); }
// function 58590
Value w2417(const Call& c) { (void)c;     Value i_22374 = c[0]; 
return Value(less(get(i_22374, NM(138), SITE(25832)), Value(45.0), 1));
}
// draw 58590
Value w2420(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_19836 = c.fn->held_()[0]; const Value st4_19758 = c.fn->held_()[1]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19756 = c.fn->held_()[10]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19757 = c.fn->held_()[12]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t40508[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), rill_19836, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_524, undefined, t40508, uint32_t(4)); });
}
// r 75106
Value f2778(Value n3_24669, Value world_24647, Box* i_24664) { Globals& G = *now_; 
return ({ const Value t45105[] = {get(world_24647, NM(136), SITE(28729)), add(Value(2200.0), n3_24669), i_24664->v}; call(G.hash_259, undefined, t45105, uint32_t(3)); });
}
Value w2778(const Call& c) { (void)c; const Value world_24647 = c.fn->held_()[0]; Box* i_24664 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2778(c[0], world_24647, i_24664)); }
// function 75111
Value w2780(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24646 = c.fn->held_()[0]; const Value P15_24668 = c.fn->held_()[1]; const double X_24665 = num(c.fn->held_()[2]); const double z_24657 = num(c.fn->held_()[3]); Box* i_24664 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t45109 = get(K_24646, NM(159), SITE(28734)); invoke(t45109, NM(35), SITE(28735), nullptr, uint32_t(0)); });
(void)({ const Value t45110 = get(K_24646, NM(159), SITE(28736)); ({ const Value t45111[] = {Value(0.0), Value(({ Value t45115 = ({ const Value t45112 = P15_24668; ({ const Value t45113[] = {Value(0.0)}; invoke(t45112, NM(270), SITE(28737), t45113, uint32_t(1)); }); }); (num(t45115) - num(({ const Value t45114[] = {K_24646, Value((X_24665 + 6.0)), Value((z_24657 - 1.0))}; call(G.floor5_2408, undefined, t45114, uint32_t(3)); }))); }))}; invoke(t45110, NM(200), SITE(28738), t45111, uint32_t(2)); }); });
{ double j_24671 = 0.0;
for (; (j_24671 < 3.0); (j_24671 = (j_24671 + 1.0))) {
(void)({ const Value t45117 = K_24646; ({ const Value t45118[] = {Value(((X_24665 + 4.0) + (j_24671 * 1.7))), Value((z_24657 - 1.0)), ({ Obj* t45119 = object(4); copyInto(t45119, ({ const Value t45120 = K_24646; ({ const Value t45121[] = {({ Value t45122 = i_24664->v; add(t45122, Value(j_24671)); })}; invoke(t45120, NM(378), SITE(28739), t45121, uint32_t(1)); }); })); t45119->put(NM(143), TX(969)); t45119->put(NM(581), TX(1033)); t45119->put(NM(144), Value((truthy(j_24671) ? (-1.0) : 1.0))); Value{t45119}; })}; invoke(t45117, NM(156), SITE(28740), t45118, uint32_t(3)); }); });
} }
(void)({ const Value t45123 = get(K_24646, NM(159), SITE(28741)); invoke(t45123, NM(40), SITE(28742), nullptr, uint32_t(0)); });
return undefined;
}
// function 77070
Value w2893(const Call& c) { (void)c;   const Value c2_25547 = c.fn->held_()[0];  Value p_25572 = c[0]; Value i_25573 = c[1]; 
return ({ const Value t46933 = c2_25547; const Value t46934 = element(t46933, (truthy(i_25573) ? TX(116) : TX(117))); ({ const Value t46935[] = {element(p_25572, 0.0), element(p_25572, 1.0)}; call(t46934, t46933, t46935, uint32_t(2)); }); });
}
// plume 79012
Value f2925(Value K_25871) { Globals& G = *now_; 
const Value t47650 = K_25871; needObject(t47650); Value c2_25872 = get(t47650, NM(159), SITE(30262)); Value L3_25873 = get(t47650, NM(191), SITE(30263)); Value css12_25874 = get(t47650, NM(262), SITE(30264)); Value mixc17_25875 = get(t47650, NM(263), SITE(30265));
for (Walk t47651(({ const Value t47653[] = {get(get(K_25871, NM(149), SITE(30266)), NM(136), SITE(30267)), get(K_25871, NM(78), SITE(30268))}; call(G.cones_2578, undefined, t47653, uint32_t(2)); })); t47651.next();) { const Value t47652 = listOf(t47651.now()); Value cx_25876 = element(t47652, 0.0); Value H6_25877 = element(t47652, 1.0);
{
double on13_25878 = ({ Value t47658 = ({ const Value t47654 = get(K_25871, NM(149), SITE(30269)); ({ const Value t47655[] = {({ const Value t47656[] = {cx_25876, Value((num(get(K_25871, NM(78), SITE(30270))) - 9000.0)), add(get(K_25871, NM(78), SITE(30271)), Value(9000.0))}; call(G.clamp4_255, undefined, t47656, uint32_t(3)); }), Value(function(w2926, "", 1, {}, 2))}; invoke(t47654, NM(328), SITE(30272), t47655, uint32_t(2)); }); }); (num(t47658) * num(({ const Value t47657[] = {Value(std::fabs((num(cx_25876) - num(get(K_25871, NM(78), SITE(30273)))))), Value(13000.0), Value(9000.0)}; call(G.ease_258, undefined, t47657, uint32_t(3)); }))); }); Value x_25879 = ({ const Value t47659 = K_25871; ({ const Value t47660[] = {cx_25876, Value(G.PEAK2_2577)}; invoke(t47659, NM(322), SITE(30274), t47660, uint32_t(2)); }); }); double m3_25880 = ({ Value t47662 = get(K_25871, NM(201), SITE(30275)); (num(t47662) / num(({ double t47661 = G.PEAK2_2577; add(Value(t47661), get(K_25871, NM(313), SITE(30276))); }))); });
if ((((on13_25878 < 0.02) || less(x_25879, Value((num(get(get(K_25871, NM(112), SITE(30277)), NM(7), SITE(30278))) - 90.0)), 0)) || less(x_25879, add(get(K_25871, NM(326), SITE(30279)), Value(90.0)), 1))) {
continue;
}
Value y_25881 = ({ const Value t47663 = K_25871; ({ const Value t47664[] = {({ Value t47667 = ({ const Value t47665 = get(K_25871, NM(79), SITE(30280)); ({ const Value t47666[] = {cx_25876, Value(G.PEAK2_2577)}; invoke(t47665, NM(54), SITE(30281), t47666, uint32_t(2)); }); }); add(t47667, Value((num(H6_25877) * 0.03))); }), Value(G.PEAK2_2577)}; invoke(t47663, NM(323), SITE(30282), t47664, uint32_t(2)); }); }); double T5_25882 = (num(get(K_25871, NM(153), SITE(30283))) * 0.011); double burst_25883 = Jmod(num(({ Value t47669 = get(K_25871, NM(153), SITE(30284)); add(t47669, Value((977.0 * num(({ const Value t47668[] = {get(get(K_25871, NM(149), SITE(30285)), NM(136), SITE(30286)), Value(2305.0)}; call(G.hash_259, undefined, t47668, uint32_t(2)); }))))); })), 260.0); double k_25884 = ((burst_25883 < 26.0) ? std::sin(((burst_25883 / 26.0) * M_PI)) : 0.0);
{ double i_25886 = 0.0;
for (; (i_25886 < 17.0); (i_25886 = (i_25886 + 1.0))) {
{
double u_25887 = Jmod(((i_25886 / 17.0) + T5_25882), 1.0); double w_25888 = (2.0 * num(({ const Value t47671[] = {get(get(K_25871, NM(149), SITE(30287)), NM(136), SITE(30288)), Value(2302.0), Value(((u_25887 * 3.0) + (i_25886 * 0.7)))}; call(G.noise_260, undefined, t47671, uint32_t(3)); }))); double X_25889 = (((90.0 * w_25888) + ((1500.0 * u_25887) * u_25887)) * m3_25880); double Y_25890 = ((90.0 + ((1150.0 * Jpow(u_25887, 0.8)) * (1.0 + (0.3 * k_25884)))) * m3_25880); double R4_25891 = (((120.0 + (430.0 * u_25887)) * m3_25880) * (1.0 + (0.25 * k_25884)));
(void)({ Value t47676 = add(x_25879, Value(X_25889)); double t47677 = (num(y_25881) - Y_25890); Value t47678 = ({ const Value t47672[] = {({ const Value t47673[] = {get(L3_25873, NM(302), SITE(30289)), G.WHITE14_2564, Value((0.5 * num(get(L3_25873, NM(292), SITE(30290)))))}; call(mixc17_25875, undefined, t47673, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_25884) * (1.0 - u_25887))))}; call(mixc17_25875, undefined, t47672, uint32_t(3)); }); double t47679 = ({ double t47675 = (((on13_25878 * 0.8) * (1.0 - u_25887)) * num(({ const Value t47674[] = {Value(u_25887), Value(0.0), Value(0.06)}; call(G.ease_258, undefined, t47674, uint32_t(3)); }))); (t47675 * ((0.5 + (0.5 * num(get(L3_25873, NM(292), SITE(30291))))) + (0.4 * k_25884))); }); f69(c2_25872, t47676, Value(t47677), R4_25891, t47678, Value(t47679), Value(i_25886)); });
}
} }
if (less(get(L3_25873, NM(223), SITE(30292)), Value(0.01), 1)) {
{
(void)({ const Value t47680[] = {K_25871, x_25879, Value((num(y_25881) - (90.0 * m3_25880))), Value(((520.0 + (500.0 * k_25884)) * m3_25880)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t47681 = (on13_25878 * num(get(L3_25873, NM(223), SITE(30293)))); (t47681 * ((0.55 + (0.12 * std::sin((num(get(K_25871, NM(153), SITE(30294))) * 0.9)))) + (0.3 * k_25884))); }))}; call(G.glow3_2493, undefined, t47680, uint32_t(6)); });
if ((k_25884 > 0.02)) {
{
(void)({ const Value t47682 = c2_25872; invoke(t47682, NM(179), SITE(30295), nullptr, uint32_t(0)); });
{ double i_25892 = 0.0;
for (; (i_25892 < 18.0); (i_25892 = (i_25892 + 1.0))) {
{
const Value t47685 = listOf(({ Value t47684 = get(K_25871, NM(153), SITE(30296)); f62(t47684, Value(0.16), Value(i_25892), Value(23.0)); })); Value u_25893 = element(t47685, 0.0); Value r_25894 = element(t47685, 1.0); double a2_25895 = ((num(({ const Value t47686[] = {Value(1.0)}; call(r_25894, undefined, t47686, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_25896 = add(x_25879, Value((((a2_25895 * 520.0) * num(u_25893)) * m3_25880))); double py2_25897 = (num(y_25881) - ({ double t47689 = (({ double t47687 = (900.0 * num(u_25893)); (t47687 - ((1050.0 * num(u_25893)) * num(u_25893))); }) * m3_25880); (t47689 * (0.6 + (0.6 * num(({ const Value t47688[] = {Value(2.0)}; call(r_25894, undefined, t47688, uint32_t(1)); }))))); }));
(void)({ const Value t47690 = c2_25872; ({ const Value t47691[] = {px3_25896, Value(py2_25897), Value(1.3), Value(1.3)}; invoke(t47690, NM(244), SITE(30297), t47691, uint32_t(4)); }); });
}
} }
(void)({ const Value t47693 = ({ const Value t47692[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_25878 * k_25884) * num(get(L3_25873, NM(223), SITE(30298)))))}; call(css12_25874, undefined, t47692, uint32_t(2)); }); set(c2_25872, NM(27), t47693, SITE(30299)); t47693; });
(void)({ const Value t47694 = c2_25872; invoke(t47694, NM(181), SITE(30300), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 79015
Value w2926(const Call& c) { (void)c;     Value q2_25885 = c[0]; 
return ({ const Value t47695 = get(q2_25885, NM(1599), SITE(30301)); truthy(t47695) ? t47695 : Value(0.0); });
}
// function 79511
Value w2966(const Call& c) { (void)c;     Value __26278 = c[0]; Value e_26279 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_26279) * 3.3))}), listed({Value(20.0), Value((num(e_26279) * 3.3))})});
}
// spanishhouse 87690
Value f3113(Value K_27666, Value P15_27667, Value r_27668, Value mat5_27669, Value i_27670, Value W9_27671, Value X_27672) { Globals& G = *now_; 
const Value t51353 = K_27666; needObject(t51353); Value L3_27673 = get(t51353, NM(191), SITE(32296)); Value w_27674 = add(W9_27671, Value(0.03)); double kind3_27675 = double(i32((num(({ const Value t51354[] = {Value(1.0)}; call(r_27668, undefined, t51354, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two8_27676 = (!(kind3_27675 == 3.0) && less(({ const Value t51355[] = {Value(2.0)}; call(r_27668, undefined, t51355, uint32_t(1)); }), Value(0.72), 0)); double h4_27677 = (two8_27676 ? 6.6 : 3.8); Value wall5_27678 = ({ const Value t51356[] = {({ Value t51358 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t51358, double(i32((num(({ const Value t51357[] = {Value(3.0)}; call(r_27668, undefined, t51357, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27669, undefined, t51356, uint32_t(1)); }); Value wood4_27679 = ({ const Value t51359[] = {({ Value t51361 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t51361, double(i32((num(({ const Value t51360[] = {Value(4.0)}; call(r_27668, undefined, t51360, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27669, undefined, t51359, uint32_t(1)); }); Value tile_27680 = ({ const Value t51362[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27669, undefined, t51362, uint32_t(1)); }); bool big3_27681 = less(get(P15_27667, NM(264), SITE(32297)), Value(4.0), 1); Value sh3_27682 = ({ const Value t51363[] = {({ Value t51365 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t51365, double(i32((num(({ const Value t51364[] = {Value(5.0)}; call(r_27668, undefined, t51364, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27669, undefined, t51363, uint32_t(1)); });
if ((kind3_27675 == 4.0)) {
{
(void)({ const Value t51366 = P15_27667; ({ const Value t51367[] = {Value(0.0), Value(0.0), w_27674, Value(3.0), wall5_27678}; invoke(t51366, NM(112), SITE(32298), t51367, uint32_t(5)); }); });
(void)({ const Value t51368 = P15_27667; ({ const Value t51369[] = {Value((-0.05)), Value(2.9), add(w_27674, Value(0.1)), Value(0.35), tile_27680}; invoke(t51368, NM(112), SITE(32299), t51369, uint32_t(5)); }); });
double x_27683 = (num(w_27674) * 0.5);
(void)({ const Value t51370 = P15_27667; ({ const Value t51371[] = {listed({listed({Value((x_27683 - 1.3)), Value(0.0)}), listed({Value((x_27683 - 1.3)), Value(2.3)}), listed({Value((x_27683 - 1.2)), Value(3.6), Value(x_27683), Value(3.7)}), listed({Value((x_27683 + 1.2)), Value(3.6), Value((x_27683 + 1.3)), Value(2.3)}), listed({Value((x_27683 + 1.3)), Value(0.0)})}), wall5_27678}; invoke(t51370, NM(512), SITE(32300), t51371, uint32_t(2)); }); });
(void)({ const Value t51372 = P15_27667; ({ const Value t51373[] = {listed({listed({Value((x_27683 - 0.95)), Value(0.0)}), listed({Value((x_27683 - 0.95)), Value(2.2)}), listed({Value((x_27683 - 0.9)), Value(3.1), Value(x_27683), Value(3.15)}), listed({Value((x_27683 + 0.9)), Value(3.1), Value((x_27683 + 0.95)), Value(2.2)}), listed({Value((x_27683 + 0.95)), Value(0.0)})}), ({ const Value t51374[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_27669, undefined, t51374, uint32_t(1)); })}; invoke(t51372, NM(512), SITE(32301), t51373, uint32_t(2)); }); });
(void)({ const Value t51375 = P15_27667; ({ const Value t51376[] = {({ const Value t51377 = global(NM(174), SITE(32302)); ({ const Value t51378[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3114, "", 2, {Value(x_27683)}, 2))}; invoke(t51377, NM(130), SITE(32303), t51378, uint32_t(2)); }); }), ({ const Value t51379[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_27669, undefined, t51379, uint32_t(1)); }), Value(1.0)}; invoke(t51375, NM(275), SITE(32304), t51376, uint32_t(3)); }); });
{ double e_27686 = 0.0;
for (; (e_27686 < 7.0); (e_27686 = (e_27686 + 1.0))) {
(void)({ const Value t51381 = P15_27667; ({ const Value t51382[] = {({ const Value t51383[] = {Value(({ double t51384 = (num(i_27670) * 7.0); (t51384 + e_27686); })), Value((0.7 + ((e_27686 * num(w_27674)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t51385[] = {Value((30.0 + e_27686))}; call(r_27668, undefined, t51385, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t51383, uint32_t(7)); }), ({ const Value t51386[] = {(truthy(Jmod(e_27686, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_27669, undefined, t51386, uint32_t(1)); }), Value(false)}; invoke(t51381, NM(274), SITE(32305), t51382, uint32_t(3)); }); });
} }
(void)({ double t51388 = (num(w_27674) * 0.16); f3055(K_27666, P15_27667, Value(t51388), Value(8.0), i_27670, ({ const Value t51387[] = {G.LEAF2_2797}; call(mat5_27669, undefined, t51387, uint32_t(1)); }), TX(2142)); });
}
} else {
{
(void)({ const Value t51389 = P15_27667; ({ const Value t51390[] = {Value(0.0), Value(0.0), w_27674, Value(h4_27677), wall5_27678}; invoke(t51389, NM(112), SITE(32306), t51390, uint32_t(5)); }); });
if (less(({ const Value t51391[] = {Value(6.0)}; call(r_27668, undefined, t51391, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_27687 = 0.0;
for (; ({ double t51393 = e_27687; (t51393 < ((num(w_27674) / 1.6) - 1.0)); }); (e_27687 = (e_27687 + 1.0))) {
(void)({ const Value t51394 = P15_27667; ({ const Value t51395[] = {Value((0.2 + (e_27687 * 1.6))), Value(h4_27677), Value(0.8), Value(0.6), wall5_27678}; invoke(t51394, NM(112), SITE(32307), t51395, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51396 = P15_27667; ({ const Value t51397[] = {listed({listed({Value((-0.4)), Value((h4_27677 - 0.1))}), listed({Value(0.8), Value((h4_27677 + 1.9))}), listed({Value((num(w_27674) - 0.8)), Value((h4_27677 + 1.9))}), listed({add(w_27674, Value(0.4)), Value((h4_27677 - 0.1))})}), (less(({ const Value t51399[] = {Value(7.0)}; call(r_27668, undefined, t51399, uint32_t(1)); }), Value(0.6), 0) ? tile_27680 : ({ const Value t51398[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_27669, undefined, t51398, uint32_t(1)); }))}; invoke(t51396, NM(274), SITE(32308), t51397, uint32_t(2)); }); });
}
if (big3_27681) {
{ double e_27688 = 0.0;
for (; (e_27688 < 5.0); (e_27688 = (e_27688 + 1.0))) {
(void)({ const Value t51401 = P15_27667; ({ const Value t51402[] = {({ const Value t51403[] = {Value(({ double t51404 = (num(i_27670) * 9.0); (t51404 + e_27688); })), Value((num(w_27674) * num(({ const Value t51405[] = {Value((40.0 + e_27688))}; call(r_27668, undefined, t51405, uint32_t(1)); })))), Value((h4_27677 * num(({ const Value t51406[] = {Value((45.0 + e_27688))}; call(r_27668, undefined, t51406, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2506, undefined, t51403, uint32_t(7)); }), ({ const Value t51407[] = {K_27666, Value(0.06)}; call(G.dark2_2803, undefined, t51407, uint32_t(2)); }), Value(false)}; invoke(t51401, NM(274), SITE(32309), t51402, uint32_t(3)); }); });
} }
}
if ((kind3_27675 == 1.0)) {
{ double e_27689 = 0.0;
for (; (e_27689 < 3.0); (e_27689 = (e_27689 + 1.0))) {
{
double x_27690 = ((num(w_27674) * (e_27689 + 0.5)) / 3.0);
(void)({ const Value t51409 = P15_27667; ({ const Value t51410[] = {listed({listed({Value((x_27690 - 1.0)), Value(0.0)}), listed({Value((x_27690 - 1.0)), Value(1.9)}), listed({Value((x_27690 - 1.0)), Value(2.8), Value(x_27690), Value(2.85)}), listed({Value((x_27690 + 1.0)), Value(2.8), Value((x_27690 + 1.0)), Value(1.9)}), listed({Value((x_27690 + 1.0)), Value(0.0)})}), ({ const Value t51411 = K_27666; ({ const Value t51412[] = {({ const Value t51413 = K_27666; ({ const Value t51414[] = {({ const Value t51415 = L3_27673; ({ const Value t51416[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t51415, NM(296), SITE(32310), t51416, uint32_t(1)); }); }), G.WARM18_2794, Value((0.6 * num(get(L3_27673, NM(223), SITE(32311)))))}; invoke(t51413, NM(263), SITE(32312), t51414, uint32_t(3)); }); })}; invoke(t51411, NM(262), SITE(32313), t51412, uint32_t(1)); }); })}; invoke(t51409, NM(512), SITE(32314), t51410, uint32_t(2)); }); });
}
} }
} else {
{
double x_27691 = (num(w_27674) * (0.2 + (0.1 * num(({ const Value t51417[] = {Value(8.0)}; call(r_27668, undefined, t51417, uint32_t(1)); })))));
(void)({ const Value t51418 = P15_27667; ({ const Value t51419[] = {Value((x_27691 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_27679}; invoke(t51418, NM(112), SITE(32315), t51419, uint32_t(5)); }); });
if (less(({ const Value t51420[] = {Value(9.0)}; call(r_27668, undefined, t51420, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_27692 = (num(w_27674) * 0.5); double b_27693 = (num(w_27674) * 0.4);
(void)({ const Value t51421 = P15_27667; ({ const Value t51422[] = {Value(a2_27692), Value(0.5), Value(b_27693), Value(1.8), ({ const Value t51423[] = {K_27666, ({ const Value t51424[] = {Value(10.0)}; call(r_27668, undefined, t51424, uint32_t(1)); })}; call(G.glass_2809, undefined, t51423, uint32_t(2)); })}; invoke(t51421, NM(112), SITE(32316), t51422, uint32_t(5)); }); });
(void)({ const Value t51425 = P15_27667; ({ const Value t51426[] = {listed({listed({Value((a2_27692 - 0.2)), Value(2.5)}), listed({Value((a2_27692 - 0.5)), Value(2.0)}), listed({Value(((a2_27692 + b_27693) + 0.5)), Value(2.0)}), listed({Value(((a2_27692 + b_27693) + 0.2)), Value(2.5)})}), ({ const Value t51427[] = {({ Value t51429 = G.SHADE_2733; element(t51429, double(i32((num(({ const Value t51428[] = {Value(11.0)}; call(r_27668, undefined, t51428, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27669, undefined, t51427, uint32_t(1)); })}; invoke(t51425, NM(274), SITE(32317), t51426, uint32_t(2)); }); });
(void)({ const Value t51430 = P15_27667; ({ const Value t51431[] = {({ Value t51433 = listed({TX(2160), TX(2161), TX(2162), TX(2163), TX(2164), TX(2165), TX(2166)}); element(t51433, double(i32((num(({ const Value t51432[] = {Value(12.0)}; call(r_27668, undefined, t51432, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_27692 + (b_27693 / 2.0))), Value(2.66), Value(0.5), ({ const Value t51434[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27669, undefined, t51434, uint32_t(1)); })}; invoke(t51430, NM(39), SITE(32318), t51431, uint32_t(5)); }); });
}
} else {
for (Walk t51435(listed({Value(0.52), Value(0.78)})); t51435.next();) { Value q2_27694 = t51435.now();
{
(void)({ const Value t51436 = P15_27667; ({ const Value t51437[] = {Value((num(w_27674) * num(q2_27694))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t51438[] = {K_27666, ({ const Value t51439[] = {i_27670, Value(double(i32((num(q2_27694) * 9.0)) | i32(0.0)))}; call(G.hash_259, undefined, t51439, uint32_t(2)); })}; call(G.pane3_2491, undefined, t51438, uint32_t(2)); })}; invoke(t51436, NM(112), SITE(32319), t51437, uint32_t(5)); }); });
(void)({ const Value t51440 = P15_27667; ({ const Value t51441[] = {Value(((num(w_27674) * num(q2_27694)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_27682}; invoke(t51440, NM(112), SITE(32320), t51441, uint32_t(5)); }); });
(void)({ const Value t51442 = P15_27667; ({ const Value t51443[] = {Value(((num(w_27674) * num(q2_27694)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_27682}; invoke(t51442, NM(112), SITE(32321), t51443, uint32_t(5)); }); });
}
}
}
}
}
if (two8_27676) {
{
for (Walk t51444(listed({Value(0.18), Value(0.46), Value(0.74)})); t51444.next();) { Value q2_27695 = t51444.now();
{
(void)({ const Value t51445 = P15_27667; ({ const Value t51446[] = {Value((num(w_27674) * num(q2_27695))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t51447[] = {K_27666, ({ const Value t51448[] = {i_27670, Value(double(i32((num(q2_27695) * 20.0)) | i32(0.0)))}; call(G.hash_259, undefined, t51448, uint32_t(2)); })}; call(G.pane3_2491, undefined, t51447, uint32_t(2)); })}; invoke(t51445, NM(112), SITE(32322), t51446, uint32_t(5)); }); });
if (big3_27681) {
{
(void)({ const Value t51449 = P15_27667; ({ const Value t51450[] = {Value(((num(w_27674) * num(q2_27695)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_27682}; invoke(t51449, NM(112), SITE(32323), t51450, uint32_t(5)); }); });
(void)({ const Value t51451 = P15_27667; ({ const Value t51452[] = {Value(((num(w_27674) * num(q2_27695)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_27682}; invoke(t51451, NM(112), SITE(32324), t51452, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t51453[] = {Value(13.0)}; call(r_27668, undefined, t51453, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_27696 = 0.3; double b_27697 = (num(w_27674) - 0.3);
(void)({ const Value t51454 = P15_27667; ({ const Value t51455[] = {listed({listed({listed({Value(a2_27696), Value(3.3)}), listed({Value(a2_27696), Value(3.0)})}), listed({listed({Value(b_27697), Value(3.3)}), listed({Value(b_27697), Value(3.0)})})}), wood4_27679, Value(2.0)}; invoke(t51454, NM(275), SITE(32325), t51455, uint32_t(3)); }); });
(void)({ const Value t51456 = P15_27667; ({ const Value t51457[] = {Value(a2_27696), Value(3.1), Value((b_27697 - a2_27696)), Value(0.24), wood4_27679}; invoke(t51456, NM(112), SITE(32326), t51457, uint32_t(5)); }); });
(void)({ const Value t51458 = P15_27667; ({ const Value t51459[] = {({ Arr* t51460 = array(2); t51460->push(listed({listed({Value(a2_27696), Value(4.2)}), listed({Value(b_27697), Value(4.2)})})); spread(t51460, ({ const Value t51461 = global(NM(174), SITE(32327)); ({ const Value t51462[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3115, "", 2, {Value(a2_27696), Value(b_27697)}, 2))}; invoke(t51461, NM(130), SITE(32328), t51462, uint32_t(2)); }); })); Value{t51460}; }), wood4_27679, Value(1.0)}; invoke(t51458, NM(275), SITE(32329), t51459, uint32_t(3)); }); });
(void)({ const Value t51463 = P15_27667; ({ const Value t51464[] = {({ const Value t51465 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t51466[] = {Value(function(w3116, "", 1, {Value(a2_27696), Value(b_27697)}, 2))}; invoke(t51465, NM(16), SITE(32330), t51466, uint32_t(1)); }); }), wood4_27679, Value(Jmax(1.2, (0.13 * num(get(P15_27667, NM(264), SITE(32331))))))}; invoke(t51463, NM(275), SITE(32332), t51464, uint32_t(3)); }); });
(void)({ const Value t51467 = P15_27667; ({ const Value t51468[] = {listed({listed({Value((a2_27696 - 0.3)), Value(5.9)}), listed({Value(a2_27696), Value(6.5)}), listed({Value(b_27697), Value(6.5)}), listed({Value((b_27697 + 0.3)), Value(5.9)})}), wood4_27679}; invoke(t51467, NM(274), SITE(32333), t51468, uint32_t(2)); }); });
if (less(({ const Value t51469[] = {Value(14.0)}; call(r_27668, undefined, t51469, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_27701 = 0.0;
for (; (e_27701 < 4.0); (e_27701 = (e_27701 + 1.0))) {
(void)({ const Value t51471 = P15_27667; ({ const Value t51472[] = {({ const Value t51473[] = {add(i_27670, Value(e_27701)), Value(((a2_27696 + 1.0) + ((e_27701 * ((b_27697 - a2_27696) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2506, undefined, t51473, uint32_t(7)); }), ({ const Value t51474[] = {(truthy(double(i32(e_27701) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_27669, undefined, t51474, uint32_t(1)); }), Value(false)}; invoke(t51471, NM(274), SITE(32334), t51472, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t51475[] = {Value(15.0)}; call(r_27668, undefined, t51475, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_27673, NM(223), SITE(32335)), Value(0.8), 0))) {
(void)({ const Value t51476[] = {K_27666, add(X_27672, Value((num(w_27674) * 0.4))), i_27670, made(SHAPE(4), {(less(({ const Value t51477[] = {Value(16.0)}; call(r_27668, undefined, t51477, uint32_t(1)); }), Value(0.4), 0) ? TX(969) : TX(70)), Value((less(({ const Value t51478[] = {Value(17.0)}; call(r_27668, undefined, t51478, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2834, undefined, t51476, uint32_t(4)); });
}
(void)({ const Value t51479[] = {K_27666, P15_27667, listed({listed({Value((num(w_27674) * 0.34)), Value(2.7)})}), G.WARM18_2794, Value(1.0), Value(2.2)}; call(G.lampRow_2548, undefined, t51479, uint32_t(6)); });
return undefined;
}
Value w3113(const Call& c) { (void)c;  return Value(f3113(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// y 92525
Value f3198(double X_28330, Value K_28317, Value Q5_28318, double drop3_28321, Value z_28319) { 
return ({ const Value t53005 = K_28317; ({ const Value t53006[] = {Value((num(({ const Value t53007 = Q5_28318; ({ const Value t53008[] = {Value(X_28330)}; invoke(t53007, NM(391), SITE(33330), t53008, uint32_t(1)); }); })) - drop3_28321)), z_28319}; invoke(t53005, NM(323), SITE(33331), t53006, uint32_t(2)); }); });
}
// span 94078
Value w3371(const Call& c) { (void)c;   const Value a2_29398 = c.fn->held_()[0]; const Value b_29399 = c.fn->held_()[1];  Value z_29406 = c[0]; Value pad3_29407 = c[1]; 
return listed({Value((num(a2_29398) - num(pad3_29407))), add(b_29399, pad3_29407)});
}
// paint 94078
Value w3374(const Call& c) { (void)c;     Value q2_29409 = c[0]; 
return q2_29409;
}
// function 95222
Value w3444(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_30022 = c.fn->held_()[0]; Box* i_30024 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30030 = c.fn->held_()[2];  Value c2_30034 = c[0]; 
return ({ Value t56946 = ({ const Value t56945[] = {c2_30034, null}; call(G.FAKE_3094, undefined, t56945, uint32_t(2)); }); Value t56947 = made(SHAPE(539), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t56948 = i_30024->v; f3411(t56946, q2_30022, t56947, t56948, k_30030, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE20_3068); });
}
// r 98901
Value f3606(double n4_31311, Value s2_31297) { Globals& G = *now_; 
return ({ const Value t59774[] = {s2_31297, Value(n4_31311), Value(33.0)}; call(G.hash_259, undefined, t59774, uint32_t(3)); });
}
// behindCity 99518
Value f3676(Value K_31764, Value flat11_31765) { Globals& G = *now_; if (missing(flat11_31765)) flat11_31765 = Value(false); 
Value l_31766 = ({ const Value t60898 = listed({Value((num(get(K_31764, NM(147), SITE(37923))) - 40.0)), get(K_31764, NM(78), SITE(37924)), add(get(K_31764, NM(148), SITE(37925)), Value(40.0))}); ({ const Value t60899[] = {Value(function(w3677, "", 1, {K_31764}, 2))}; invoke(t60898, NM(16), SITE(37926), t60899, uint32_t(1)); }); }); Value has10_31767 = Value(function(w3678, "has10", 0, {l_31766}, 2));
if (truthy(({ const Value t60900[] = {TX(1999)}; call(has10_31767, undefined, t60900, uint32_t(1)); }))) {
(void)({ double t60901 = G.FZ_3277; Value t60902 = listed({TX(1999)}); f3559(K_31764, t60901, 15.0, t60902, get(G.cellOf_3307, NM(618), SITE(37927)), undefined); });
}
if (truthy(({ const Value t60903[] = {TX(411)}; call(has10_31767, undefined, t60903, uint32_t(1)); }))) {
{
(void)({ double t60904 = G.FZ_3277; Value t60905 = listed({TX(411)}); f3559(K_31764, t60904, 38.0, t60905, G.plazaCell_6965, made(SHAPE(568), {Value(function(w3680, "skip", 2, {}, 2))})); });
if (truthy(flat11_31765)) {
return undefined;
}
(void)f3684(K_31764);
(void)f3637(K_31764, Value(function(w3681, "", 1, {K_31764}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t60906[] = {TX(2291)}; call(has10_31767, undefined, t60906, uint32_t(1)); }))) {
(void)({ double t60907 = G.FZ_3277; Value t60908 = listed({TX(2291)}); f3559(K_31764, t60907, 14.0, t60908, get(G.cellOf_3307, NM(1680), SITE(37928)), undefined); });
}
if (truthy(({ const Value t60909[] = {TX(2292)}; call(has10_31767, undefined, t60909, uint32_t(1)); }))) {
(void)({ double t60910 = G.FZ_3277; Value t60911 = listed({TX(2292)}); f3559(K_31764, t60910, 12.0, t60911, get(G.cellOf_3307, NM(1681), SITE(37929)), undefined); });
}
if (truthy(({ const Value t60912[] = {TX(1994)}; call(has10_31767, undefined, t60912, uint32_t(1)); }))) {
(void)({ double t60913 = G.FZ_3277; Value t60914 = listed({TX(1994)}); f3559(K_31764, t60913, 15.0, t60914, get(G.cellOf_3307, NM(1682), SITE(37930)), undefined); });
}
if (truthy(flat11_31765)) {
return undefined;
}
if (truthy(({ const Value t60915[] = {TX(2290)}; call(has10_31767, undefined, t60915, uint32_t(1)); }))) {
(void)f3651(K_31764, undefined);
}
if (truthy(({ const Value t60916[] = {TX(2292), TX(1994), TX(2291)}; call(has10_31767, undefined, t60916, uint32_t(3)); }))) {
(void)f3661(K_31764);
}
return undefined;
}
// function 100088
Value w3722(const Call& c) { (void)c;     Value __32061 = c[0]; Value e_32062 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_32062) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_32062) * 3.0))), Value(9.5)})});
}
// rail3 105129
Value f3889(double k_33511, double y02_33512, double y12_33513, Value col_33514, Value L3_33467, Value R4_33477, Value p_33497, Value q2_33498, Value side7_33505, Value at__33469) { 
return ({ const Value t64753 = L3_33467; ({ const Value t64754[] = {f3884(p_33497, ({ const Value t64755 = f3887(k_33511, side7_33505); ({ const Value t64756[] = {p_33497}; call(t64755, undefined, t64756, uint32_t(1)); }); }), Value(y02_33512), at__33469), f3884(q2_33498, ({ const Value t64757 = f3887(k_33511, side7_33505); ({ const Value t64758[] = {q2_33498}; call(t64757, undefined, t64758, uint32_t(1)); }); }), Value(y02_33512), at__33469), f3884(q2_33498, ({ const Value t64759 = f3887(k_33511, side7_33505); ({ const Value t64760[] = {q2_33498}; call(t64759, undefined, t64760, uint32_t(1)); }); }), Value(y12_33513), at__33469), f3884(p_33497, ({ const Value t64761 = f3887(k_33511, side7_33505); ({ const Value t64762[] = {p_33497}; call(t64761, undefined, t64762, uint32_t(1)); }); }), Value(y12_33513), at__33469), col_33514, Value(3.0)}; invoke(t64753, NM(1660), SITE(39882), t64754, uint32_t(6)); }); });
}
// ro 106371
Value f4038(Value p_34442) { 
return add(get(p_34442, NM(1714), SITE(41115)), Value(1.15));
}
Value w4038(const Call& c) { (void)c;  return Value(f4038(c[0])); }
// plate6 109608
Value f4153(Value X_35341, Value l_35342, Value o_35343, Value w_35344, Value out10_35226) { 
Value c2_35345 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t67771 = listed({listed({Value((num(X_35341) - 0.12)), Value((num(o_35343) - 0.1))}), listed({add(add(X_35341, l_35342), Value(0.1)), Value((num(o_35343) - 0.08))}), listed({add(add(X_35341, l_35342), Value(0.08)), add(add(o_35343, w_35344), Value(0.1))}), listed({Value((num(X_35341) - 0.1)), add(add(o_35343, w_35344), Value(0.08))})}); f4143(t67771, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_35226); });
(void)f4143(listed({listed({X_35341, o_35343}), listed({add(X_35341, l_35342), add(o_35343, Value(0.05))}), listed({Value((num(add(X_35341, l_35342)) - 0.05)), add(o_35343, w_35344)}), listed({add(X_35341, Value(0.04)), Value((num(add(o_35343, w_35344)) - 0.04))})}), c2_35345, 4.0, undefined, out10_35226);
(void)({ Value t67772 = listed({add(X_35341, Value((num(l_35342) * 0.48))), o_35343}); Value t67773 = listed({add(X_35341, Value((num(l_35342) * 0.5))), add(o_35343, w_35344)}); f4144(t67772, t67773, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_35226); });
(void)({ Value t67774 = listed({add(X_35341, Value((num(l_35342) * 0.5))), add(o_35343, Value((num(w_35344) * 0.4)))}); Value t67775 = listed({add(X_35341, Value((num(l_35342) * 0.8))), add(o_35343, Value((num(w_35344) * 0.62)))}); f4144(t67774, t67775, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35226); });
(void)({ Value t67776 = listed({add(X_35341, Value((num(l_35342) * 0.8))), add(o_35343, Value((num(w_35344) * 0.62)))}); Value t67777 = listed({add(X_35341, l_35342), add(o_35343, Value((num(w_35344) * 0.55)))}); f4144(t67776, t67777, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35226); });
(void)({ Value t67778 = listed({listed({add(X_35341, Value((num(l_35342) * 0.1))), add(o_35343, Value((num(w_35344) * 0.2)))}), listed({add(X_35341, Value((num(l_35342) * 0.34))), add(o_35343, Value((num(w_35344) * 0.16)))}), listed({add(X_35341, Value((num(l_35342) * 0.3))), add(o_35343, Value((num(w_35344) * 0.6)))}), listed({add(X_35341, Value((num(l_35342) * 0.14))), add(o_35343, Value((num(w_35344) * 0.5)))})}); f4143(t67778, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_35226); });
return undefined;
}
// function 112604
Value w4308(const Call& c) { (void)c;   const Value bb_36454 = c.fn->held_()[0]; Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_36449 = c.fn->held_()[3]; const Value r4_36443 = c.fn->held_()[4]; const Value rise_36450 = c.fn->held_()[5]; const Value rear2_36452 = c.fn->held_()[6];  Value q3_36467 = c[0]; 
return listed({element(q3_36467, 0.0), element(q3_36467, 1.0), Value(f4306(element(q3_36467, 1.0), B13_36434, D10_36435, o_36449, r4_36443, rise_36450, rear2_36452))});
}
// nor 112684
Value f4333(Value x_36591, double y_36592, double b_36593, Box* ex_36429, Box* eb_36430) { 
Value v_36594 = listed({Value(({ double t70021 = (num(element(ex_36429->v, 0.0)) * num(x_36591)); (t70021 + (num(element(eb_36430->v, 0.0)) * b_36593)); })), Value(y_36592), Value(({ double t70022 = (num(element(ex_36429->v, 1.0)) * num(x_36591)); (t70022 + (num(element(eb_36430->v, 1.0)) * b_36593)); }))}); double g_36595 = num(({ const Value t70025 = ({ const Value t70023 = global(NM(14), SITE(43420)); ({ Arr* t70024 = array(1); spread(t70024, v_36594); const Value t70024r = invoke(t70023, NM(1789), SITE(43421), t70024->a, uint32_t(t70024->n)); keep(t70024); t70024r; }); }); truthy(t70025) ? t70025 : Value(1.0); }));
return ({ const Value t70026 = v_36594; ({ const Value t70027[] = {Value(function(w4334, "", 1, {Value(g_36595)}, 2))}; invoke(t70026, NM(16), SITE(43422), t70027, uint32_t(1)); }); });
}
// r 112987
double f4393(Value z_36910, Value card4_36872, double k_36878, double q2_36884) { 
return Jround((((num(get(card4_36872, NM(257), SITE(43816))) - num(z_36910)) * k_36878) / q2_36884));
}
// line8 114992
Value f4571(Value p_38074, Value X_38062, Value k_38066, Value b_38063, Value e_38061) { 
double d_38075 = 0.006; Value w_38076 = listed({Value((num(element(X_38062, 0.0)) * d_38075)), Value(0.0), Value((num(element(X_38062, 2.0)) * d_38075))});
for (Walk t72601(listed({listed({element(k_38066, 0.0), Value((-1.0))}), listed({element(k_38066, 0.0), Value(1.0)}), listed({p_38074, Value(1.0)}), listed({element(k_38066, 0.0), Value((-1.0))}), listed({p_38074, Value(1.0)}), listed({p_38074, Value((-1.0))})})); t72601.next();) { const Value t72602 = listOf(t72601.now()); Value o_38080 = element(t72602, 0.0); Value g_38081 = element(t72602, 1.0);
(void)f4569(f4572(o_38080, g_38081, w_38076), 0.012, 0.012, b_38063, e_38061);
}
return undefined;
}
// px3 118377
double f4671(Value x_38674, double y_38675, Value high4_38643, Value S37_38642) { Globals& G = *now_; 
return (num(({ double t73485 = (num(({ const Value t73483[] = {Value(Jround(y_38675)), Value(0.0), Value((num(high4_38643) - 1.0))}; call(G.clamp4_255, undefined, t73483, uint32_t(3)); })) * num(S37_38642)); add(Value(t73485), ({ const Value t73484[] = {Value(Jround(num(x_38674))), Value(0.0), Value((num(S37_38642) - 1.0))}; call(G.clamp4_255, undefined, t73484, uint32_t(3)); })); })) * 4.0);
}
// function 118410
Value w4680(const Call& c) { (void)c;     Value v_38715 = c[0]; Value i_38716 = c[1]; 
return (truthy(v_38715) ? i_38716 : Value((-1.0)));
}
// f3 118645
Value f4722(double i2_38939, double H6_38911, Value top3_38914, double k_38909, Value d_38912, double W9_38910) { 
double y_38940 = Jround(((H6_38911 - 2.0) - (num(element(top3_38914, i2_38939)) * k_38909)));
return ({ Value t73679 = element(top3_38914, i2_38939); add(t73679, Value((({ double t73678 = (f4723(y_38940, H6_38911, d_38912, W9_38910, i2_38939) - 1.0); (t73678 + f4723((y_38940 - 1.0), H6_38911, d_38912, W9_38910, i2_38939)); }) / k_38909))); });
}
// plain_ 119223
Value f4841(Value q2_39580, Value put7_39019, Value V4_39018, Value len2_38979) { 
for (Walk t75098(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75098.next();) { Value e_39581 = t75098.now();
(void)({ Value t75099 = element(element(q2_39580, e_39581), 0.0); Value t75100 = listed({Value(0.0), Value(0.0)}); f4764(t75099, t75100, Value(1.0), Value(0.0), element(element(q2_39580, e_39581), 1.0), V4_39018, len2_38979); });
}
return undefined;
}
// front 119709
Value w4915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40019 = c.fn->held_()[0]; const Value low9_40023 = c.fn->held_()[1]; const Value s2_40020 = c.fn->held_()[2]; const Value open11_40024 = c.fn->held_()[3]; const double w_40022 = num(c.fn->held_()[4]); const Value near13_40026 = c.fn->held_()[5];  Value P15_40035 = c[0]; 
(void)({ const Value t75441 = P15_40035; ({ const Value t75442[] = {({ Value t75444 = element(get(q2_40019, NM(157), SITE(46829)), 0.0); add(t75444, ({ const Value t75443 = get(q2_40019, NM(1873), SITE(46830)); truthy(t75443) ? t75443 : Value(0.0); })); }), element(get(q2_40019, NM(157), SITE(46831)), 1.0), Value(({ Value t75446 = element(get(q2_40019, NM(157), SITE(46832)), 2.0); (num(t75446) - num(({ const Value t75445 = get(q2_40019, NM(369), SITE(46833)); truthy(t75445) ? t75445 : Value(0.0); }))); }))}; invoke(t75441, NM(582), SITE(46834), t75442, uint32_t(3)); }); });
(void)({ const Value t75447[] = {P15_40035, Value(({ Value t75448 = element(get(q2_40019, NM(157), SITE(46835)), 0.0); (num(t75448) - (num(element(get(q2_40019, NM(157), SITE(46836)), 2.0)) * 0.3)); })), Value((num(low9_40023) - 5.0))}; call(G.below3_4017, undefined, t75447, uint32_t(3)); });
(void)({ const Value t75449 = P15_40035; ({ const Value t75450[] = {({ const Value t75451[] = {s2_40020}; call(G.shell2_4008, undefined, t75451, uint32_t(1)); })}; invoke(t75449, NM(201), SITE(46837), t75450, uint32_t(1)); }); });
Value v_40036 = get(q2_40019, NM(1874), SITE(46838)); Value H6_40037 = get(q2_40019, NM(1314), SITE(46839));
if (truthy(H6_40037)) {
{
Value d2_40041 = ({ const Value t75452[] = {element(H6_40037, 0.0), element(H6_40037, 1.0), Value((num(element(v_40036, 0.0)) - 1.0)), element(H6_40037, 2.0), Value(6.0), ({ const Value t75453 = element(H6_40037, 3.0); truthy(t75453) ? t75453 : Value(0.0); }), Value(0.0)}; call(G.pan2_4005, undefined, t75452, uint32_t(7)); });
(void)({ const Value t75454 = P15_40035; ({ const Value t75455[] = {d2_40041, element(H6_40037, 0.0), element(v_40036, 0.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(0.25), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t75454, NM(265), SITE(46840), t75455, uint32_t(4)); }); });
(void)({ const Value t75456 = P15_40035; ({ const Value t75457[] = {glue({TX(260), Value((num(element(H6_40037, 2.0)) - 1.0)), TX(1), Value((num(element(v_40036, 0.0)) - 2.0)), TX(2610), add(element(H6_40037, 2.0), Value(1.0)), TX(1), ({ const Value t75458[] = {({ const Value t75459[] = {element(H6_40037, 0.0), element(v_40036, 0.0), Value(0.6)}; call(G.I_4001, undefined, t75459, uint32_t(3)); })}; call(G.N4_4000, undefined, t75458, uint32_t(1)); }), TX(231), add(element(H6_40037, 1.0), Value(2.0)), TX(1), ({ const Value t75460[] = {({ const Value t75461[] = {element(H6_40037, 0.0), element(v_40036, 0.0), Value(0.4)}; call(G.I_4001, undefined, t75461, uint32_t(3)); })}; call(G.N4_4000, undefined, t75460, uint32_t(1)); }), TX(231), element(H6_40037, 1.0), TX(1), add(element(H6_40037, 0.0), Value(2.0))}), Value(0.5), TX(2589), Value(0.6)}; invoke(t75456, NM(569), SITE(46841), t75457, uint32_t(4)); }); });
if (!equal(element(H6_40037, 4.0), Value(0.0))) {
(void)({ const Value t75462 = P15_40035; ({ const Value t75463[] = {glue({TX(260), Value((-num(element(H6_40037, 1.0)))), TX(1), element(H6_40037, 0.0), TX(2613), ({ Value t75465 = element(H6_40037, 0.0); add(t75465, Value((2.0 * num(({ const Value t75464 = element(H6_40037, 3.0); truthy(t75464) ? t75464 : Value(0.0); }))))); }), TX(231), element(H6_40037, 1.0), TX(1), element(H6_40037, 0.0)}), Value(0.5), TX(2589), Value(0.6)}; invoke(t75462, NM(203), SITE(46842), t75463, uint32_t(4)); }); });
}
}
}
bool own9_40038 = equal(({ Value t75467; t75467 = ({ const Value t75468 = get(q2_40019, NM(1875), SITE(46843)); if (t75468.none()) goto L75466; element(t75468, 2.0); }); L75466: t75467; }), TX(1544));
if (own9_40038) {
(void)({ Arr* t75469 = array(2); t75469->push(P15_40035); spread(t75469, get(q2_40019, NM(1875), SITE(46844))); const Value t75469r = call(G.bump2_7179, undefined, t75469->a, uint32_t(t75469->n)); keep(t75469); t75469r; });
}
(void)({ const Value t75470[] = {P15_40035, ({ const Value t75471[] = {s2_40020}; call(G.shell2_4008, undefined, t75471, uint32_t(1)); }), Value(function(w4916, "", 0, {q2_40019, P15_40035}, 2))}; call(G.inside10_4010, undefined, t75470, uint32_t(3)); });
(void)f4893(P15_40035, s2_40020, ({ const Value t75472 = get(q2_40019, NM(163), SITE(46845)); !t75472.none() ? t75472 : Value(1.0); }));
if (truthy(({ const Value t75473 = get(q2_40019, NM(1875), SITE(46846)); !truthy(t75473) ? t75473 : Value(!own9_40038); }))) {
(void)({ Arr* t75474 = array(2); t75474->push(P15_40035); spread(t75474, get(q2_40019, NM(1875), SITE(46847))); const Value t75474r = call(G.bump2_7179, undefined, t75474->a, uint32_t(t75474->n)); keep(t75474); t75474r; });
}
Value d_40039 = ({ Arr* t75475 = array(1); spread(t75475, v_40036); const Value t75475r = call(G.pan2_4005, undefined, t75475->a, uint32_t(t75475->n)); keep(t75475); t75475r; }); double at15_40040 = (({ double t75477 = (-num(({ const Value t75476[] = {P15_40035, q2_40019}; call(G.drv_4015, undefined, t75476, uint32_t(2)); }))); (t75477 * num(element(v_40036, 1.0))); }) * 0.47);
if (truthy(open11_40024)) {
{
(void)({ const Value t75478[] = {P15_40035, ({ const Value t75479[] = {Value((-w_40022)), Value((num(element(v_40036, 0.0)) - 1.0)), Value(w_40022), Value(200.0)}; call(G.bx2_4003, undefined, t75479, uint32_t(4)); }), Value(function(w4917, "", 0, {P15_40035, v_40036, q2_40019, Value(at15_40040)}, 2))}; call(G.inside10_4010, undefined, t75478, uint32_t(3)); });
(void)({ const Value t75480 = P15_40035; ({ const Value t75481[] = {d_40039, element(v_40036, 0.0), element(v_40036, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4013, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t75480, NM(265), SITE(46848), t75481, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t75484 = element(v_40036, 0.0); Value t75485 = ({ Value t75483 = element(v_40036, 2.0); add(t75483, ({ const Value t75482 = element(v_40036, 6.0); truthy(t75482) ? t75482 : Value(0.0); })); }); f4895(P15_40035, d_40039, t75484, t75485, get(q2_40019, NM(1871), SITE(46849))); });
(void)({ const Value t75486[] = {P15_40035, d_40039, Value(function(w4918, "", 0, {P15_40035, v_40036, Value(at15_40040)}, 2))}; call(G.inside10_4010, undefined, t75486, uint32_t(3)); });
}
}
if (!truthy(open11_40024)) {
(void)({ const Value t75487 = P15_40035; ({ const Value t75488[] = {({ const Value t75489[] = {Value((-7.0)), Value((num(element(v_40036, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_40036, 2.0)) - 5.0)), Value(1.5)}; call(G.bx2_4003, undefined, t75489, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t75487, NM(201), SITE(46850), t75488, uint32_t(3)); }); });
}
(void)({ const Value t75490[] = {P15_40035, add(element(v_40036, 0.0), Value(1.4)), element(v_40036, 1.0)}; call(G.wipe2_4020, undefined, t75490, uint32_t(3)); });
(void)({ const Value t75491 = q2_40019; ({ const Value t75492[] = {P15_40035}; invoke(t75491, NM(575), SITE(46851), t75492, uint32_t(1)); }); });
if (!equal(get(q2_40019, NM(1876), SITE(46852)), Value(0.0))) {
(void)({ Arr* t75493 = array(2); t75493->push(P15_40035); spread(t75493, ({ const Value t75501 = get(q2_40019, NM(1876), SITE(46853)); truthy(t75501) ? t75501 : listed({add(({ const Value t75497 = ({ Value t75495; t75495 = ({ const Value t75496 = get(q2_40019, NM(1875), SITE(46854)); if (t75496.none()) goto L75494; element(t75496, 0.0); }); L75494: t75495; }); !t75497.none() ? t75497 : low9_40023; }), Value(8.0)), (equal(({ Value t75499; t75499 = ({ const Value t75500 = get(q2_40019, NM(614), SITE(46855)); if (t75500.none()) goto L75498; element(t75500, 1.0); }); L75498: t75499; }), TX(407)) ? TX(407) : TX(2611))}); })); const Value t75493r = call(G.plate5_7180, undefined, t75493->a, uint32_t(t75493->n)); keep(t75493); t75493r; });
}
if (truthy(({ const bool t75502 = !equal(get(q2_40019, NM(1876), SITE(46856)), Value(0.0)); !t75502 ? Value(t75502) : get(q2_40019, NM(317), SITE(46857)); }))) {
(void)({ Arr* t75503 = array(4); t75503->push(P15_40035); spread(t75503, ({ const Value t75504 = get(q2_40019, NM(1876), SITE(46858)); truthy(t75504) ? t75504 : Value(array()); })); t75503->push(Value(0.0)); t75503->push(get(q2_40019, NM(317), SITE(46859))); const Value t75503r = call(G.plate5_7180, undefined, t75503->a, uint32_t(t75503->n)); keep(t75503); t75503r; });
}
if (!equal(get(q2_40019, NM(838), SITE(46860)), Value(0.0))) {
(void)({ Arr* t75505 = array(4); t75505->push(P15_40035); t75505->push(({ const Value t75509 = ({ Value t75507; t75507 = ({ const Value t75508 = get(q2_40019, NM(838), SITE(46861)); if (t75508.none()) goto L75506; element(t75508, 1.0); }); L75506: t75507; }); !t75509.none() ? t75509 : Value((w_40022 - 5.0)); })); t75505->push(near13_40026); spread(t75505, (truthy(get(q2_40019, NM(838), SITE(46865))) ? listed({add(element(get(q2_40019, NM(838), SITE(46862)), 0.0), Value(4.0)), element(get(q2_40019, NM(838), SITE(46863)), 2.0), ({ const Value t75510 = element(get(q2_40019, NM(838), SITE(46864)), 3.0); truthy(t75510) ? t75510 : TX(1544); })}) : listed({Value(17.0), Value(12.0), TX(1544)}))); const Value t75505r = call(G.ears2_4019, undefined, t75505->a, uint32_t(t75505->n)); keep(t75505); t75505r; });
}
(void)({ const Value t75511 = P15_40035; ({ const Value t75512[] = {({ const Value t75513[] = {s2_40020}; call(G.shell2_4008, undefined, t75513, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.55)}; invoke(t75511, NM(203), SITE(46866), t75512, uint32_t(4)); }); });
(void)({ Value t75515; t75515 = ({ const Value t75516 = q2_40019; const Value t75517 = get(t75516, NM(510), SITE(46867)); if (t75517.none()) goto L75514; ({ const Value t75518[] = {P15_40035, Value(0.0)}; call(t75517, t75516, t75518, uint32_t(2)); }); }); L75514: t75515; });
return undefined;
}
// s2 136874
Value f4972(Value q2_40346) { 
return glue({({ const Value t76528 = element(q2_40346, 0.0); ({ const Value t76529[] = {Value(2.0)}; invoke(t76528, NM(194), SITE(47293), t76529, uint32_t(1)); }); }), TX(1), ({ const Value t76530 = element(q2_40346, 1.0); ({ const Value t76531[] = {Value(2.0)}; invoke(t76530, NM(194), SITE(47294), t76531, uint32_t(1)); }); })});
}
// function 158220
Value w5242(const Call& c) { (void)c;   const Value e_41957 = c.fn->held_()[0];  Value x_41960 = c[0]; 
return Value(!equal(x_41960, e_41957));
}
// step 158232
Value w5246(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41642 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41634 = c.fn->held_()[6]; Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_41660 = c.fn->held_()[8]; const Value hit2_41650 = c.fn->held_()[9]; const Value did_41698 = c.fn->held_()[10]; Box* HANDS2_41636 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_41676 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp54_41669 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41668 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_41659 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_41675 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_41645 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_41677 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_41694 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_41964 = c[0]; Value id_41965 = c[1]; Value step4_41966 = c[2]; Value who4_41967 = c[3]; 
(void)({ const Value t79737[] = {s2_41964}; call(free4_41673, undefined, t79737, uint32_t(1)); });
Value c2_41968 = ({ const Value t79738[] = {s2_41964, id_41965}; call(own9_41648->v, undefined, t79738, uint32_t(2)); }); Value x_41969 = ({ const Value t79742 = ({ Value t79740; t79740 = ({ const Value t79741 = c2_41968; if (t79741.none()) goto L79739; get(t79741, NM(477), SITE(49764)); }); L79739: t79740; }); !truthy(t79742) ? t79742 : f5211(c2_41968); });
(void)({ const Value t79743[] = {({ const Value t79750 = ({ const Value t79746 = x_41969; !truthy(t79746) ? t79746 : Value(({ Value t79745 = get(c2_41968, NM(964), SITE(49765)); less(t79745, ({ const Value t79744[] = {s2_41964}; call(stamp3_41647->v, undefined, t79744, uint32_t(1)); }), 2); })); }); !truthy(t79750) ? t79750 : Value(equal(({ Value t79748; t79748 = ({ const Value t79749 = get(c2_41968, NM(1992), SITE(49766)); if (t79749.none()) goto L79747; get(t79749, NM(115), SITE(49767)); }); L79747: t79748; }), TX(2825))); }), TX(2894)}; call(need3_41644, undefined, t79743, uint32_t(2)); });
(void)({ const Value t79751[] = {Value(!truthy(get(get(c2_41968, NM(1992), SITE(49768)), NM(12), SITE(49769)))), TX(3009)}; call(need3_41644, undefined, t79751, uint32_t(2)); });
(void)({ const Value t79752[] = {Value(equal(get(x_41969, NM(50), SITE(49770)), step4_41966)), TX(3010)}; call(need3_41644, undefined, t79752, uint32_t(2)); });
if (equal(who4_41967, TX(2951))) {
{
(void)({ const Value t79753[] = {get(x_41969, NM(682), SITE(49771)), TX(3011)}; call(need3_41644, undefined, t79753, uint32_t(2)); });
Value p2_41974 = ({ const Value t79754 = get(get(x_41969, NM(682), SITE(49772)), NM(507), SITE(49773)); truthy(t79754) ? t79754 : Value(0.0); }); Value n3_41975 = ({ const Value t79755 = get(get(x_41969, NM(682), SITE(49774)), NM(2034), SITE(49775)); truthy(t79755) ? t79755 : Value(0.0); });
if (truthy(n3_41975)) {
{
(void)({ const Value t79756[] = {Value(less(get(s2_41964, NM(2034), SITE(49776)), Value(0.0), 1)), TX(3008)}; call(need3_41644, undefined, t79756, uint32_t(2)); });
(void)({ const Value t79757[] = {s2_41964, p2_41974}; call(cash3_41642->v, undefined, t79757, uint32_t(2)); });
if (truthy(p2_41974)) {
(void)({ const Value t79758[] = {s2_41964, Value((-num(p2_41974))), TX(3002)}; call(pay2_41641->v, undefined, t79758, uint32_t(3)); });
}
(void)({ const bool t79759 = true; set(get(c2_41968, NM(477), SITE(49777)), NM(682), Value(t79759), SITE(49778)); t79759; });
(void)({ const Value t79760 = global(NM(51), SITE(49779)); ({ const Value t79761[] = {get(c2_41968, NM(1992), SITE(49780)), made(SHAPE(771), {step4_41966, n3_41975, f5223(s2_41964, c2_41968, ({ Obj* t79762 = object(2); copyInto(t79762, x_41969); t79762->put(NM(2034), n3_41975); Value{t79762}; }), TX(2963), clamp54_41669, HANDS2_41636)})}; invoke(t79760, NM(453), SITE(49781), t79761, uint32_t(2)); }); });
(void)({ const Value t79763 = get(K_41634, NM(2053), SITE(49782)); ({ const Value t79764[] = {s2_41964, id_41965}; invoke(t79763, NM(2054), SITE(49783), t79764, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t79765 = true; set(get(c2_41968, NM(477), SITE(49784)), NM(682), Value(t79765), SITE(49785)); t79765; });
(void)({ const Value t79766 = get(get(c2_41968, NM(477), SITE(49786)), NM(898), SITE(49787)); ({ const Value t79767[] = {get(x_41969, NM(50), SITE(49788))}; invoke(t79766, NM(2), SITE(49789), t79767, uint32_t(1)); }); });
(void)({ const Value t79768[] = {s2_41964, glue({({ const Value t79769[] = {get(c2_41968, NM(140), SITE(49790))}; call(The2_41660, undefined, t79769, uint32_t(1)); }), TX(3012)})}; call(note2_41640->v, undefined, t79768, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t79770[] = {({ const Value t79771 = f5226(x_41969); ({ const Value t79772[] = {who4_41967}; invoke(t79771, NM(305), SITE(49791), t79772, uint32_t(1)); }); }), TX(3013)}; call(need3_41644, undefined, t79770, uint32_t(2)); });
Value p_41970 = f5224(x_41969, who4_41967, round53_41668, HANDS2_41636); Value q2_41971 = f5223(s2_41964, c2_41968, x_41969, who4_41967, clamp54_41669, HANDS2_41636);
(void)({ const Value t79773[] = {s2_41964, p_41970}; call(cash3_41642->v, undefined, t79773, uint32_t(2)); });
if (equal(get(x_41969, NM(50), SITE(49792)), TX(60))) {
(void)({ const bool t79774 = false; set(get(c2_41968, NM(477), SITE(49793)), NM(682), Value(t79774), SITE(49794)); t79774; });
}
if (equal(who4_41967, TX(2963))) {
{
(void)({ const Value t79775[] = {Value(less(get(s2_41964, NM(2034), SITE(49795)), Value(0.0), 1)), TX(3008)}; call(need3_41644, undefined, t79775, uint32_t(2)); });
if (truthy(p_41970)) {
(void)({ const Value t79776[] = {s2_41964, Value((-num(p_41970))), TX(3002)}; call(pay2_41641->v, undefined, t79776, uint32_t(3)); });
}
(void)({ const Value t79777 = global(NM(51), SITE(49796)); ({ const Value t79778[] = {get(c2_41968, NM(1992), SITE(49797)), made(SHAPE(771), {step4_41966, get(x_41969, NM(2034), SITE(49798)), q2_41971})}; invoke(t79777, NM(453), SITE(49799), t79778, uint32_t(2)); }); });
(void)({ const Value t79779 = get(K_41634, NM(2053), SITE(49800)); ({ const Value t79780[] = {s2_41964, id_41965}; invoke(t79779, NM(2054), SITE(49801), t79780, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t79781[] = {s2_41964, Value((-num(p_41970))), TX(3014)}; call(pay2_41641->v, undefined, t79781, uint32_t(3)); });
Value bad_41972 = ({ const Value t79782[] = {s2_41964, q2_41971}; call(hit2_41650, undefined, t79782, uint32_t(2)); }); Value t_41973 = f5162(s2_41964, c2_41968, step4_41966, bad_41972, who4_41967, FAULTS2_41637, cap4_41665, the2_41659, canHave2_41675, bodily_41695, known4_41645, stamp3_41647, sponsorOffers2_41677, OWNED2_41694);
(void)({ const Value t79784 = add(({ const Value t79783[] = {s2_41964}; call(stamp3_41647->v, undefined, t79783, uint32_t(1)); }), Value(1.0)); set(c2_41968, NM(964), t79784, SITE(49802)); t79784; });
(void)({ const Value t79785 = listed({who4_41967, get(c2_41968, NM(964), SITE(49803))}); set(c2_41968, NM(54), t79785, SITE(49804)); t79785; });
(void)({ const Value t79786 = glue({get(element(HANDS2_41636->v, who4_41967), NM(65), SITE(49805)), TX(3015), t_41973}); set(c2_41968, NM(1955), t79786, SITE(49806)); t79786; });
(void)({ const Value t79787[] = {s2_41964, who4_41967, (truthy(get(c2_41968, NM(477), SITE(49811))) ? get(({ Value t79788 = G.KITS_121; element(t79788, get(get(c2_41968, NM(477), SITE(49807)), NM(163), SITE(49808))); }), NM(6), SITE(49809)) : get(c2_41968, NM(140), SITE(49810))), get(x_41969, NM(65), SITE(49812)), get(x_41969, NM(574), SITE(49813)), Value(({ Value t79789 = get(x_41969, NM(2034), SITE(49814)); (num(t79789) * G.HOURS3_4996); })), bad_41972}; call(show4_41676->v, undefined, t79787, uint32_t(7)); });
return undefined;
}
// ev 158460
Value f5268(Value n3_42022) { 
return glue({n3_42022, TX(3031), (less(n3_42022, Value(1.0), 1) ? TX(589) : TX(2))});
}
// function 159922
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42229 = c.fn->held_()[0]; Box* n3_42226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_42224 = c.fn->held_()[2]; const Value l_42225 = c.fn->held_()[3]; const Value s2_42223 = c.fn->held_()[4];  Value __42230 = c[0]; Value k_42231 = c[1]; 
Value w_42232 = get(element(G.CLASSES_5075, c2_42229), NM(949), SITE(50378)); double m3_42233 = ({ const double t80374 = num(n3_42226->v); n3_42226->v = Value((t80374 + 1.0)); t80374; });
return made(SHAPE(798), {glue({element(f3_42224, Jmod(m3_42233, 30.0)), TX(231), element(l_42225, Jmod((m3_42233 + (11.0 * std::floor((m3_42233 / 30.0)))), 30.0))}), ({ Value t80375 = element(G.LOCALCARS_5097, c2_42229); element(t80375, Jmod(num(k_42231), num(lengthOf(element(G.LOCALCARS_5097, c2_42229), SITE(50379))))); }), ({ const Value t80376[] = {Value(({ Value t80378 = get(w_42232, NM(1505), SITE(50380)); (num(t80378) * num(({ const Value t80377[] = {s2_42223, Value(0.6), Value(1.5)}; call(G.between5_5034, undefined, t80377, uint32_t(3)); }))); }))}; call(G.r3_5026, undefined, t80376, uint32_t(1)); }), ({ const Value t80379[] = {Value(({ Value t80381 = get(w_42232, NM(2122), SITE(50381)); (num(t80381) * num(({ const Value t80380[] = {s2_42223, Value(0.8), Value(1.3)}; call(G.between5_5034, undefined, t80380, uint32_t(3)); }))); }))}; call(G.r3_5026, undefined, t80379, uint32_t(1)); }), ({ const Value t80382[] = {Value(({ Value t80384 = get(w_42232, NM(216), SITE(50382)); (num(t80384) * num(({ const Value t80383[] = {s2_42223, Value(0.75), Value(1.4)}; call(G.between5_5034, undefined, t80383, uint32_t(3)); }))); }))}; call(G.r3_5026, undefined, t80382, uint32_t(1)); }), ({ const Value t80385[] = {({ const Value t80386[] = {s2_42223, Value(0.99), Value(1.04)}; call(G.between5_5034, undefined, t80386, uint32_t(3)); })}; call(G.r3_5026, undefined, t80385, uint32_t(1)); }), Value(0.01)});
}
// pjob 160297
Value w5370(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42360 = c.fn->held_()[0];   
return (equal(get(get(q2_42360, NM(381), SITE(50718)), NM(163), SITE(50719)), TX(2609)) ? glue({get(get(q2_42360, NM(381), SITE(50705)), NM(949), SITE(50706)), TX(3165), ({ const Value t80820[] = {get(get(q2_42360, NM(381), SITE(50707)), NM(140), SITE(50708))}; call(G.a_5057, undefined, t80820, uint32_t(1)); }), TX(3166), ({ const Value t80821[] = {get(get(q2_42360, NM(381), SITE(50709)), NM(901), SITE(50710))}; call(G.money_5028, undefined, t80821, uint32_t(1)); }), TX(3167)}) : glue({get(({ Value t80822 = G.RIVALS_5092; element(t80822, get(get(q2_42360, NM(381), SITE(50711)), NM(1821), SITE(50712))); }), NM(145), SITE(50713)), TX(3168), get(get(q2_42360, NM(381), SITE(50714)), NM(115), SITE(50715)), TX(3169), ({ const Value t80823[] = {get(get(q2_42360, NM(381), SITE(50716)), NM(901), SITE(50717))}; call(G.money_5028, undefined, t80823, uint32_t(1)); }), TX(2884)}));
}
// function 161786
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42632 = c.fn->held_()[0]; const bool low__42650 = truthy(c.fn->held_()[1]);  Value id_42654 = c[0]; 
return Value((({ Value t81906 = get(element(get(s2_42632, NM(2027), SITE(51711)), id_42654), NM(964), SITE(51712)); less(t81906, ({ const Value t81905[] = {s2_42632}; call(G.stamp2_5142, undefined, t81905, uint32_t(1)); }), 2); }) && !truthy(({ const bool t81909 = low__42650; !t81909 ? Value(t81909) : ({ const Value t81908 = ({ const Value t81907[] = {get(element(G.RIVALS_5092, id_42654), NM(140), SITE(51713))}; call(G.noRoof_5246, undefined, t81907, uint32_t(1)); }); truthy(t81908) ? t81908 : Value(equal(id_42654, TX(2540))); }); }))));
}
// view9 162695
Value w5566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43027 = c[0]; Value t83519 = c[1]; if (t83519.undef()) t83519 = TX(2975); Value screen5_43028 = t83519; Value arg_43029 = c[2]; 
Value v_43030 = (truthy(get(s2_43027, NM(2070), SITE(53413))) ? ({ const Value t83520 = G.V3_5293; ({ const Value t83521[] = {s2_43027}; invoke(t83520, NM(2070), SITE(53404), t83521, uint32_t(1)); }); }) : (truthy(get(s2_43027, NM(510), SITE(53412))) ? ({ const Value t83522 = G.V3_5293; ({ const Value t83523[] = {s2_43027}; invoke(t83522, NM(1380), SITE(53405), t83523, uint32_t(1)); }); }) : (truthy(get(s2_43027, NM(2111), SITE(53411))) ? (equal(get(get(s2_43027, NM(2111), SITE(53408)), NM(1820), SITE(53409)), TX(607)) ? ({ const Value t83524 = G.V3_5293; ({ const Value t83525[] = {s2_43027}; invoke(t83524, NM(49), SITE(53406), t83525, uint32_t(1)); }); }) : ({ const Value t83526 = G.V3_5293; ({ const Value t83527[] = {s2_43027}; invoke(t83526, NM(2240), SITE(53407), t83527, uint32_t(1)); }); })) : ({ const Value t83529 = ({ const Value t83528 = element(G.V3_5293, screen5_43028); truthy(t83528) ? t83528 : get(G.V3_5293, NM(1978), SITE(53410)); }); ({ const Value t83530[] = {s2_43027, arg_43029}; call(t83529, undefined, t83530, uint32_t(2)); }); }))));
(void)({ const Value t83532 = v_43030; Value t83531 = get(t83532, NM(1910), SITE(53414)); if (!truthy(t83531)) { t83531 = ({ const Value t83533[] = {s2_43027}; call(G.base9_5289, undefined, t83533, uint32_t(1)); }); set(t83532, NM(1910), t83531, SITE(53415)); } t83531; });
(void)({ const Value t83535 = v_43030; Value t83534 = get(t83535, NM(2032), SITE(53416)); if (!truthy(t83534)) { t83534 = Value(array()); set(t83535, NM(2032), t83534, SITE(53417)); } t83534; });
for (Walk t83536(get(v_43030, NM(2032), SITE(53418))); t83536.next();) { Value g_43031 = t83536.now();
(void)({ const Value t83539 = ({ const Value t83537 = get(g_43031, NM(2029), SITE(53419)); ({ const Value t83538[] = {Value(function(w5567, "", 1, {s2_43027}, 2))}; invoke(t83537, NM(16), SITE(53420), t83538, uint32_t(1)); }); }); set(g_43031, NM(2029), t83539, SITE(53421)); t83539; });
}
return v_43030;
}
// function 163733
Value w5628(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43274 = c[0]; 
return ({ const Value t84111[] = {p3_43274, Value(5.0)}; call(G.lying_1753, undefined, t84111, uint32_t(2)); });
}
// at 164646
Value w5696(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43525 = c.fn->held_()[0]; const double x_43531 = num(c.fn->held_()[1]); const double d_43530 = num(c.fn->held_()[2]); const double y02_43529 = num(c.fn->held_()[3]); const double X_43528 = num(c.fn->held_()[4]); const Value HITS_43533 = c.fn->held_()[5]; const Value up6_43527 = c.fn->held_()[6]; const double fl_43532 = num(c.fn->held_()[7]);  Value t_43534 = c[0]; 
Value f3_43535 = ({ const Value t84623[] = {Value(((num(t_43534) - 0.75) / 0.33))}; call(G.clamp36_5357, undefined, t84623, uint32_t(1)); }); Value u_43536 = ({ const Value t84624[] = {t_43534, Value(1.9), Value(2.8)}; call(G.S16_5359, undefined, t84624, uint32_t(3)); }); Value m3_43537 = ({ const Value t84625[] = {t_43534, get(c2_43525, NM(949), SITE(54123)), Value(x_43531), Value(d_43530), made(SHAPE(119), {(less(t_43534, Value(0.75), 0) ? TX(4019) : (less(t_43534, Value(2.9), 1) ? TX(4013) : ({ 0.0; undefined; })))})}; call(G.lies2_5366, undefined, t84625, uint32_t(5)); }); Value y_43538 = (less(t_43534, Value(1.7), 0) ? ({ const Value t84626[] = {Value(y02_43529), Value(0.02), Value((num(f3_43535) * num(f3_43535)))}; call(G.mix21_5356, undefined, t84626, uint32_t(3)); }) : ({ const Value t84627[] = {Value(0.1), Value(y02_43529), u_43536}; call(G.mix21_5356, undefined, t84627, uint32_t(3)); }));
if (less(t_43534, Value(0.75), 0)) {
(void)({ const Value t84628[] = {m3_43537, Value((X_43528 + 0.3)), Value(((y02_43529 - 0.04) - num(({ const Value t84629[] = {t_43534, HITS_43533, Value(0.14)}; call(G.blow2_5351, undefined, t84629, uint32_t(3)); }))))}; call(G.reach5_5362, undefined, t84628, uint32_t(3)); });
} else {
if (less(t_43534, Value(2.9), 1)) {
(void)({ const Value t84630[] = {m3_43537, Value((X_43528 + 0.3)), Value(((y02_43529 + 0.04) + (0.03 * num(({ const Value t84631[] = {t_43534, Value(2.95)}; call(G.swing2_5347, undefined, t84631, uint32_t(2)); })))))}; call(G.reach5_5362, undefined, t84630, uint32_t(3)); });
} else {
if (less(t_43534, Value(1.7), 0)) {
(void)({ const Value t84632[] = {m3_43537, Value((X_43528 + 0.36)), Value(0.34)}; call(G.reach5_5362, undefined, t84632, uint32_t(3)); });
} else {
(void)({ const Value t84633[] = {m3_43537, Value((X_43528 + 0.34)), add(y_43538, Value(0.08)), Value(1.0)}; call(G.reach5_5362, undefined, t84633, uint32_t(4)); });
}
}
}
return made(SHAPE(892), {made(SHAPE(273), {up6_43527}), listed({m3_43537}), listed({({ const Value t84634[] = {Value(x_43531), Value(d_43530)}; call(G.board8_5363, undefined, t84634, uint32_t(2)); })}), listed({Value(function(w5697, "", 1, {Value(X_43528), Value(fl_43532), t_43534, y_43538, f3_43535, HITS_43533}, 2))})});
}
// function 164652
Value w5697(const Call& c) { Globals& G = *now_; (void)c;   const double X_43528 = num(c.fn->held_()[0]); const double fl_43532 = num(c.fn->held_()[1]); const Value t_43534 = c.fn->held_()[2]; const Value y_43538 = c.fn->held_()[3]; const Value f3_43535 = c.fn->held_()[4]; const Value HITS_43533 = c.fn->held_()[5];  Value p_43539 = c[0]; 
Value old3_43540 = ({ const Value t84635[] = {Value((X_43528 + 0.1)), Value(fl_43532), ({ const Value t84636[] = {t_43534, Value(1.15), Value(1.75)}; call(G.S16_5359, undefined, t84636, uint32_t(3)); })}; call(G.mix21_5356, undefined, t84635, uint32_t(3)); });
if (less(t_43534, Value(1.15), 0)) {
(void)({ const Value t84637 = p_43539; ({ const Value t84638[] = {old3_43540, y_43538, Value(function(w5698, "", 1, {}, 2)), Value((less(t_43534, Value(0.75), 1) ? ((-0.08) * num(f3_43535)) : ({ double t84643 = (0.03 * std::sin(((num(t_43534) - 0.16) * 60.0))); (t84643 * num(({ const Value t84639 = global(NM(14), SITE(54124)); ({ Arr* t84640 = array(1); spread(t84640, ({ const Value t84641 = HITS_43533; ({ const Value t84642[] = {Value(function(w5699, "", 1, {t_43534}, 2))}; invoke(t84641, NM(16), SITE(54125), t84642, uint32_t(1)); }); })); const Value t84640r = invoke(t84639, NM(250), SITE(54126), t84640->a, uint32_t(t84640->n)); keep(t84640); t84640r; }); }))); })))}; invoke(t84637, NM(457), SITE(54127), t84638, uint32_t(4)); }); });
} else {
(void)({ const Value t84644 = p_43539; ({ const Value t84645[] = {old3_43540, Value(0.02), Value(function(w5700, "", 1, {}, 2)), Value((-0.08))}; invoke(t84644, NM(457), SITE(54128), t84645, uint32_t(4)); }); });
}
if (less(t_43534, Value(1.7), 1)) {
(void)({ const Value t84646 = p_43539; ({ const Value t84647[] = {Value((X_43528 + 0.1)), y_43538, Value(function(w5701, "", 1, {}, 2))}; invoke(t84646, NM(457), SITE(54129), t84647, uint32_t(3)); }); });
}
return undefined;
}
// function 165116
Value w5743(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43602 = c.fn->held_()[0];  Value p2_43702 = c[0]; 
return ({ const Value t85061[] = {p2_43702, made(SHAPE(904), {get(s2_43602, NM(304), SITE(54339))})}; call(G.covered_5399, undefined, t85061, uint32_t(2)); });
}
// function 165259
Value w5760(const Call& c) { Globals& G = *now_; (void)c;     Value p4_43741 = c[0]; 
return ({ const Value t85188[] = {p4_43741, Value(0.1), TX(4153)}; call(G.spanner_1778, undefined, t85188, uint32_t(3)); });
}
// function 168232
Value w6037(const Call& c) { (void)c;   const Value t_44606 = c.fn->held_()[0]; const bool off3_44611 = truthy(c.fn->held_()[1]);  Value p2_44615 = c[0]; 
return f1878(p2_44615, made(SHAPE(972), {Value(less(t_44606, Value(3.6), 1)), Value(off3_44611)}));
}
// function 168301
Value w6066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44686 = c[0]; 
(void)({ const Value t87594 = p2_44686; ({ const Value t87595[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4221), G.INK14_5511, Value(0.03)}; invoke(t87594, NM(157), SITE(55777), t87595, uint32_t(7)); }); });
(void)({ const Value t87596 = p2_44686; ({ const Value t87597[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1754)}; invoke(t87596, NM(157), SITE(55778), t87597, uint32_t(5)); }); });
return undefined;
}
// fx 168372
Value w6083(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_44722 = c.fn->held_()[0]; const Value G17_44710 = c.fn->held_()[1]; const Value t_44721 = c.fn->held_()[2];  Value x_44731 = c[0]; Value V4_44732 = c[1]; 
if (truthy(run9_44722)) {
(void)({ const Value t87704[] = {x_44731, V4_44732, G17_44710, Value(19.0), t_44721, Value(9.0), (less(t_44721, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5528, undefined, t87704, uint32_t(8)); });
}
return undefined;
}
// function 168718
Value w6143(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45011 = c.fn->held_()[0]; const Value ex_45013 = c.fn->held_()[1]; const Value t_45018 = c.fn->held_()[2]; const double out10_45019 = num(c.fn->held_()[3]); const bool big3_45016 = truthy(c.fn->held_()[4]); const Value hx7_45021 = c.fn->held_()[5]; const Value G17_45012 = c.fn->held_()[6]; const Value hy2_45022 = c.fn->held_()[7];  Value p_45023 = c[0]; 
if (equal(what_45011, TX(4011))) {
{
(void)({ const Value t88243 = p_45023; ({ const Value t88244[] = {Value((num(ex_45013) - 0.2)), Value(0.0), Value(function(w6144, "", 1, {t_45018}, 2))}; invoke(t88243, NM(457), SITE(56169), t88244, uint32_t(3)); }); });
if (truthy(({ const Value t88245[] = {t_45018, Value(1.0), Value(3.4)}; call(G.on8_5571, undefined, t88245, uint32_t(3)); }))) {
(void)({ const Value t88246 = p_45023; ({ const Value t88247[] = {listed({listed({add(ex_45013, Value(0.02)), Value(0.17)}), listed({add(ex_45013, Value(0.02)), Value(0.1)})}), TX(4016), Value(0.016)}; invoke(t88246, NM(203), SITE(56170), t88247, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_45019 <= 0.02)) {
return undefined;
}
if (big3_45016) {
{
(void)({ const Value t88248 = p_45023; ({ const Value t88249[] = {add(hx7_45021, Value((0.75 * num(({ const Value t88250[] = {t_45018, Value(2.0), Value(4.0)}; call(G.S21_5570, undefined, t88250, uint32_t(3)); }))))), Value(0.0), Value(function(w6145, "", 1, {G17_45012}, 2))}; invoke(t88248, NM(457), SITE(56171), t88249, uint32_t(3)); }); });
}
} else {
(void)({ const Value t88251 = p_45023; ({ const Value t88252[] = {hx7_45021, hy2_45022, Value(function(w6147, "", 1, {what_45011, t_45018}, 2))}; invoke(t88251, NM(457), SITE(56172), t88252, uint32_t(3)); }); });
}
return undefined;
}
// function 168878
Value w6187(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45162 = c.fn->held_()[0]; const double y_45163 = num(c.fn->held_()[1]); const Value t_45165 = c.fn->held_()[2]; const bool w_45168 = truthy(c.fn->held_()[3]); const Value a2_45167 = c.fn->held_()[4];  Value p_45169 = c[0]; 
(void)({ const Value t88478 = p_45169; ({ const Value t88479[] = {X_45162, Value(y_45163), Value(0.17), Value(0.1), glue({TX(4599), Value((0.85 * (1.0 - num(({ const Value t88480[] = {t_45165, Value(1.0), Value(3.2)}; call(G.S21_5570, undefined, t88480, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t88478, NM(246), SITE(56302), t88479, uint32_t(6)); }); });
if (w_45168) {
(void)({ const Value t88481 = p_45169; ({ const Value t88482[] = {Value((num(a2_45167) - 0.07)), Value((y_45163 - 0.035)), Value(0.14), Value(0.07), TX(4600), Value(1.0), Value(0.01)}; invoke(t88481, NM(157), SITE(56303), t88482, uint32_t(7)); }); });
}
if (w_45168) {
{ double n3_45170 = 0.0;
for (; (n3_45170 < 6.0); (n3_45170 = (n3_45170 + 1.0))) {
{
Value f3_45171 = f61(t_45165, 1.7, n3_45170, Value(6.0), undefined);
(void)({ const Value t88484 = p_45169; ({ const Value t88485[] = {add(X_45162, Value((0.2 * std::sin((n3_45170 * 7.0))))), Value((y_45163 - (num(f3_45171) * (y_45163 - 0.02)))), Value(0.007), glue({TX(4601), Value((0.8 * (1.0 - num(f3_45171)))), TX(22)}), Value(0.0)}; invoke(t88484, NM(142), SITE(56304), t88485, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 171753
Value w6321(const Call& c) { (void)c;   const Value e_45735 = c.fn->held_()[0];  Value c2_45744 = c[0]; 
return Value(({ Value t89500 = get(c2_45744, NM(50), SITE(57072)); equal(t89500, Value(num(get(e_45735, NM(2174), SITE(57073))))); }));
}
// screenful 181046
Value f6405() { Globals& G = *now_; 
Value k_46086 = (truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6184, undefined, nullptr, uint32_t(0))); Value n3_46087 = (truthy(k_46086) ? element(get(G.S36_6008, NM(1077), SITE(58044)), k_46086) : Value(0.0)); Value hands2_46088 = ({ const Value t90519 = get(G.body2_5982, NM(18), SITE(58045)); ({ const Value t90520[] = {TX(4832)}; invoke(t90519, NM(2413), SITE(58046), t90520, uint32_t(1)); }); }); Value see3_46089 = (truthy(({ const bool t90521 = !truthy(k_46086); t90521 ? Value(t90521) : hands2_46088; })) ? Value(0.0) : (equal(n3_46087, Value(3.0)) ? Value(2.0) : get(get(G.S36_6008, NM(2426), SITE(58047)), NM(918), SITE(58048)))); Value veil4_46090 = ({ const Value t90528 = ({ const Value t90525 = ({ const bool t90522 = ((equal(see3_46089, Value(2.0)) && (equal(n3_46087, Value(1.0)) || equal(n3_46087, Value(2.0)))) && equal(get(get(G.S36_6008, NM(2426), SITE(58049)), NM(2427), SITE(58050)), Value(1.0))); !t90522 ? Value(t90522) : get(G.tallScreen_6201, NM(2428), SITE(58051)); }); !truthy(t90525) ? t90525 : Value(!truthy(({ const Value t90523 = get(G.body2_5982, NM(18), SITE(58052)); ({ const Value t90524[] = {TX(4895)}; invoke(t90523, NM(2413), SITE(58053), t90524, uint32_t(1)); }); }))); }); !truthy(t90528) ? t90528 : Value(!truthy(({ const Value t90526 = get(G.body2_5982, NM(18), SITE(58054)); ({ const Value t90527[] = {TX(4896)}; invoke(t90526, NM(2413), SITE(58055), t90527, uint32_t(1)); }); }))); }); bool bare6_46091 = (equal(see3_46089, Value(2.0)) && !truthy(veil4_46090)); Value at15_46092 = add(add(add(add(add(add(n3_46087, TX(583)), see3_46089), TX(583)), k_46086), Value(bare6_46091)), veil4_46090);
{
(void)({ const Value t90529 = get(G.body2_5982, NM(18), SITE(58056)); ({ const Value t90530[] = {TX(4897), Value(equal(get(G.S36_6008, NM(140), SITE(58057)), Value(12.0)))}; invoke(t90529, NM(19), SITE(58058), t90530, uint32_t(2)); }); });
if (({ bool t90533 = equal(get(G.S36_6008, NM(140), SITE(58059)), Value(15.0)); !equal(Value(t90533), ({ const Value t90531 = get(G.body2_5982, NM(18), SITE(58060)); ({ const Value t90532[] = {TX(4898)}; invoke(t90531, NM(2413), SITE(58061), t90532, uint32_t(1)); }); })); })) {
{
(void)({ const Value t90534 = get(G.body2_5982, NM(18), SITE(58062)); ({ const Value t90535[] = {TX(4898), Value(equal(get(G.S36_6008, NM(140), SITE(58063)), Value(15.0)))}; invoke(t90534, NM(19), SITE(58064), t90535, uint32_t(2)); }); });
(void)({ Value t90538 = G.tour_6259; ({ const double t90537 = ({ const double t90536 = 0.0; set(G.strip4_6000, NM(1733), Value(t90536), SITE(58065)); t90536; }); set(t90538, NM(1733), Value(t90537), SITE(58066)); t90537; }); });
(void)({ Value t90541 = get(G.mini_5996, NM(78), SITE(58069)); ({ const bool t90540 = ({ const bool t90539 = true; set(get(G.tach_5994, NM(78), SITE(58067)), NM(2429), Value(t90539), SITE(58068)); t90539; }); set(t90541, NM(2429), Value(t90540), SITE(58070)); t90540; }); });
}
}
Value r_46093 = ({ const bool t90543 = ((less(global(NM(10), SITE(58071)), Value(520.0), 2) && !equal(get(G.S36_6008, NM(347), SITE(58072)), TX(2284))) && !truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0)))); !t90543 ? Value(t90543) : ({ const Value t90542 = hands2_46088; truthy(t90542) ? t90542 : Value((bare6_46091 && less(n3_46087, Value(3.0), 0))); }); });
if (!equal(r_46093, ({ const Value t90544 = get(G.body2_5982, NM(18), SITE(58073)); ({ const Value t90545[] = {TX(4899)}; invoke(t90544, NM(2413), SITE(58074), t90545, uint32_t(1)); }); }))) {
{
(void)({ const Value t90546 = get(G.body2_5982, NM(18), SITE(58075)); ({ const Value t90547[] = {TX(4899), r_46093}; invoke(t90546, NM(19), SITE(58076), t90547, uint32_t(2)); }); });
(void)({ Value t90550 = G.tour_6259; ({ const double t90549 = ({ const double t90548 = 0.0; set(G.strip4_6000, NM(1733), Value(t90548), SITE(58077)); t90548; }); set(t90550, NM(1733), Value(t90549), SITE(58078)); t90549; }); });
(void)({ Value t90553 = get(G.mini_5996, NM(78), SITE(58081)); ({ const bool t90552 = ({ const bool t90551 = true; set(get(G.tach_5994, NM(78), SITE(58079)), NM(2429), Value(t90551), SITE(58080)); t90551; }); set(t90553, NM(2429), Value(t90552), SITE(58082)); t90552; }); });
}
}
}
if (equal(get(G.screenful_7493, NM(54), SITE(58083)), at15_46092)) {
return undefined;
}
(void)({ const Value t90554 = at15_46092; set(G.screenful_7493, NM(54), t90554, SITE(58084)); t90554; });
(void)({ const Value t90555 = n3_46087; set(G.HUD_66, NM(248), t90555, SITE(58085)); t90555; });
(void)({ const Value t90556 = n3_46087; set(get(G.body2_5982, NM(80), SITE(58086)), NM(2430), t90556, SITE(58087)); t90556; });
(void)({ const Value t90557 = see3_46089; set(get(G.body2_5982, NM(80), SITE(58088)), NM(1359), t90557, SITE(58089)); t90557; });
(void)({ const Value t90558 = get(G.body2_5982, NM(18), SITE(58090)); ({ const Value t90559[] = {TX(1835), Value(bare6_46091)}; invoke(t90558, NM(19), SITE(58091), t90559, uint32_t(2)); }); });
(void)({ const Value t90560 = get(G.body2_5982, NM(18), SITE(58092)); ({ const Value t90561[] = {TX(2483), veil4_46090}; invoke(t90560, NM(19), SITE(58093), t90561, uint32_t(2)); }); });
(void)({ const Value t90562 = get(G.body2_5982, NM(18), SITE(58094)); ({ const Value t90563[] = {TX(4900), get(G.HUD_66, NM(215), SITE(58095))}; invoke(t90562, NM(19), SITE(58096), t90563, uint32_t(2)); }); });
(void)({ const Value t90564 = get(G.body2_5982, NM(18), SITE(58097)); ({ const Value t90565[] = {TX(2821), Value((bare6_46091 && equal(see3_46089, Value(2.0))))}; invoke(t90564, NM(19), SITE(58098), t90565, uint32_t(2)); }); });
(void)({ Value t90568 = get(({ const Value t90566[] = {TX(4901)}; call(G.__5981, undefined, t90566, uint32_t(1)); }), NM(2431), SITE(58099)); ({ const Value t90567 = element(G.MUCH_6183, n3_46087); set(t90568, NM(83), t90567, SITE(58100)); t90567; }); });
(void)({ const Value t90570 = ({ const Value t90569[] = {TX(4901)}; call(G.__5981, undefined, t90569, uint32_t(1)); }); ({ const Value t90571[] = {TX(51), add(TX(4902), element(G.MUCH_6183, n3_46087))}; invoke(t90570, NM(81), SITE(58101), t90571, uint32_t(2)); }); });
(void)({ Value t90574 = G.tour_6259; ({ const double t90573 = ({ const double t90572 = 0.0; set(G.strip4_6000, NM(1733), Value(t90572), SITE(58102)); t90572; }); set(t90574, NM(1733), Value(t90573), SITE(58103)); t90573; }); });
(void)({ Value t90577 = get(G.mini_5996, NM(78), SITE(58106)); ({ const bool t90576 = ({ const bool t90575 = true; set(get(G.tach_5994, NM(78), SITE(58104)), NM(2429), Value(t90575), SITE(58105)); t90575; }); set(t90577, NM(2429), Value(t90576), SITE(58107)); t90576; }); });
return undefined;
}
Value w6405(const Call& c) { (void)c;  return Value(f6405()); }
// free3 182289
Value f6438(Value t_46172) { Globals& G = *now_; 
(void)({ Value t91075 = get(G.HUD_66, NM(361), SITE(58636)); ({ const Value t91074 = ({ const Value t91073 = TX(2); set(get(G.HUD_66, NM(361), SITE(58634)), NM(329), t91073, SITE(58635)); t91073; }); set(t91075, NM(153), t91074, SITE(58637)); t91074; }); });
(void)({ const Value t91076[] = {(equal(get(G.S36_6008, NM(1060), SITE(58638)), TX(39)) ? call(G.rivalData_6040, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside5_6296, undefined, t91076, uint32_t(1)); });
if (equal(get(G.S36_6008, NM(1060), SITE(58639)), TX(2870))) {
{
(void)({ Value t91079 = G.ck_6294; ({ const Value t91078 = ({ const Value t91077 = TX(2); set(G.cs_6295, NM(83), t91077, SITE(58640)); t91077; }); set(t91079, NM(83), t91078, SITE(58641)); t91078; }); });
return undefined;
}
}
if (equal(get(G.S36_6008, NM(1060), SITE(58642)), TX(2284))) {
{
Value b_46173 = get(G.stage_6001, NM(2083), SITE(58643));
(void)({ Value t91083 = G.ck_6294; ({ const Value t91082 = (truthy(b_46173) ? glue({({ const Value t91080 = G.U_21; ({ const Value t91081[] = {TX(2753), element(element(b_46173, 0.0), 1.0)}; invoke(t91080, NM(78), SITE(58644), t91081, uint32_t(2)); }); }), TX(2790), element(element(b_46173, 0.0), 0.0)}) : TX(2)); set(t91083, NM(83), t91082, SITE(58645)); t91082; }); });
(void)({ Value t91087 = G.cs_6295; ({ const Value t91086 = (truthy(b_46173) ? glue({({ const Value t91084 = G.U_21; ({ const Value t91085[] = {TX(2756), element(element(b_46173, 1.0), 1.0)}; invoke(t91084, NM(78), SITE(58646), t91085, uint32_t(2)); }); }), TX(2790), element(element(b_46173, 1.0), 0.0)}) : TX(2)); set(t91087, NM(83), t91086, SITE(58647)); t91086; }); });
return undefined;
}
}
(void)({ Value t91092 = G.ck_6294; ({ const Value t91091 = (!looseEqual(get(G.trip3_6297, NM(979), SITE(58651)), null) ? ({ Value t91090 = ({ const Value t91088 = get(G.trip3_6297, NM(979), SITE(58648)); ({ const Value t91089[] = {Value(2.0)}; invoke(t91088, NM(194), SITE(58649), t91089, uint32_t(1)); }); }); add(t91090, glue({TX(5004), Value((less(get(G.U_21, NM(163), SITE(58650)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t91092, NM(83), t91091, SITE(58652)); t91091; }); });
(void)({ Value t91096 = G.cs_6295; ({ const Value t91095 = (less(get(G.trip3_6297, NM(13), SITE(58656)), Value(1.0), 1) ? glue({TX(5005), ({ const Value t91093 = G.U_21; ({ const Value t91094[] = {get(G.trip3_6297, NM(13), SITE(58653))}; invoke(t91093, NM(187), SITE(58654), t91094, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(58655))}) : TX(2)); set(t91096, NM(83), t91095, SITE(58657)); t91095; }); });
return undefined;
}
// createElement 11
Value w6464(const Call& c) { (void)c;   const Value el2_46267 = c.fn->held_()[0]; const Value no_46266 = c.fn->held_()[1];  Value k_46268 = c[0]; 
return (equal(k_46268, TX(19)) ? ({ const Value t91911[] = {Value(1.0), Value(1.0)}; construct(global(NM(1945), SITE(59615)), t91911, uint32_t(2)); }) : f6461(no_46266));
}
// LEAST 22
Value w6471(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_188);
}
// function 567
Value w6541(const Call& c) { (void)c;   const double rows4_46444 = num(c.fn->held_()[0]); Box* row7_46429 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_46449 = c[0]; Value i_46450 = c[1]; 
return ({ Obj* t92445 = object(3); copyInto(t92445, it_46449); t92445->put(NM(193), Value(double(i32((num(i_46450) / rows4_46444)) | i32(0.0)))); t92445->put(NM(8), Value(({ double t92446 = Jmod(num(i_46450), rows4_46444); (t92446 * num(row7_46429->v)); }))); Value{t92445}; });
}
// pos 1171
double f6633(Value q2_46879, Value lowest_46867, Value top3_46864, Value cw_46824) { Globals& G = *now_; 
return (num(({ const Value t93347[] = {Value(({ double t93348 = (num(q2_46879) - num(lowest_46867)); (t93348 / (num(top3_46864) - num(lowest_46867))); }))}; call(G.clamp_34, undefined, t93347, uint32_t(1)); })) * num(cw_46824));
}
// max 2103
Value w6726(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 5679
Value w7016(const Call& c) { Globals& G = *now_; (void)c;     Value p_49213 = c[0]; Value S37_49214 = c[1]; Value D10_49215 = c[2]; Value v_49216 = c[3]; 
(void)({ const Value t99064 = p_49213; ({ const Value t99065[] = {get(v_49216, NM(38), SITE(64562)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t99066 = v_49216; ({ const Value t99067[] = {TX(6143), TX(5451)}; invoke(t99066, NM(268), SITE(64563), t99067, uint32_t(2)); }); }), ({ Obj* t99068 = object(2); copyInto(t99068, G.AIR2_162); t99068->put(NM(2432), Value(16.0)); Value{t99068}; })}; invoke(t99064, NM(2580), SITE(64564), t99065, uint32_t(6)); }); });
(void)({ const Value t99069 = p_49213; ({ const Value t99070[] = {get(v_49216, NM(940), SITE(64565)), Value(1.0), Value(86.5), Value(15.0), TX(6143), ({ Obj* t99071 = object(2); copyInto(t99071, G.AIR2_162); t99071->put(NM(2432), Value(46.0)); Value{t99071}; })}; invoke(t99069, NM(2580), SITE(64566), t99070, uint32_t(6)); }); });
(void)({ const Value t99072 = p_49213; ({ const Value t99073[] = {get(v_49216, NM(2588), SITE(64567)), Value(38.0), Value(87.5), Value(7.6), TX(6144), made(SHAPE(1165), {Value(23.0)})}; invoke(t99072, NM(39), SITE(64568), t99073, uint32_t(6)); }); });
(void)({ const Value t99074 = p_49213; ({ const Value t99075[] = {Value(0.0), Value((-11.0)), ({ const Value t99076 = p_49213; ({ const Value t99077[] = {S37_49214, get(v_49216, NM(0), SITE(64569))}; invoke(t99076, NM(1421), SITE(64570), t99077, uint32_t(2)); }); }), TX(5355), Value(72.0), Value(7.0), TX(6145), Value(24.0)}; invoke(t99074, NM(593), SITE(64571), t99075, uint32_t(8)); }); });
(void)({ const Value t99078 = p_49213; ({ const Value t99079[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6146)}; invoke(t99078, NM(261), SITE(64572), t99079, uint32_t(4)); }); });
(void)({ const Value t99080 = p_49213; ({ const Value t99081[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6147)}; invoke(t99080, NM(261), SITE(64573), t99081, uint32_t(4)); }); });
return undefined;
}
// live 6271
Value w7070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49486 = c[0]; Value S37_49487 = c[1]; Value D10_49488 = c[2]; Value v_49489 = c[3]; 
(void)({ const Value t99916[] = {Value(46.0), Value(function(w7071, "", 2, {v_49489, S37_49487, p_49486, self}, 2))}; call(G.rowOf_166, undefined, t99916, uint32_t(2)); });
(void)({ const Value t99917 = p_49486; ({ const Value t99918[] = {get(v_49489, NM(940), SITE(65105)), Value(24.0), Value(64.0), Value(30.0), TX(6294), TX(6293), made(SHAPE(1166), {Value(3.0), Value(78.0)})}; invoke(t99917, NM(2587), SITE(65106), t99918, uint32_t(7)); }); });
(void)({ const Value t99919 = p_49486; ({ const Value t99920[] = {get(v_49489, NM(2588), SITE(65107)), Value(75.0), Value(73.0), Value(8.6), TX(6290), made(SHAPE(1165), {Value(24.0)})}; invoke(t99919, NM(39), SITE(65108), t99920, uint32_t(6)); }); });
(void)({ const Value t99921 = p_49486; ({ const Value t99922[] = {get(v_49489, NM(38), SITE(65109)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t99923 = v_49489; ({ const Value t99924[] = {TX(6294), TX(6295)}; invoke(t99923, NM(268), SITE(65110), t99924, uint32_t(2)); }); }), TX(6293), made(SHAPE(1165), {Value(32.0)})}; invoke(t99921, NM(2587), SITE(65111), t99922, uint32_t(7)); }); });
Value f3_49490 = (truthy(get(v_49489, NM(131), SITE(65113))) ? ({ const Value t99925[] = {get(v_49489, NM(152), SITE(65112)), D10_49488}; call(G.fuel_148, undefined, t99925, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t99926[] = {Value(6.0), Value(function(w7072, "", 2, {p_49486, f3_49490, v_49489}, 2))}; call(G.rowOf_166, undefined, t99926, uint32_t(2)); });
return undefined;
}
// function 7073
Value w7154(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_49893 = c.fn->held_()[0]; const Value c2_49898 = c.fn->held_()[1]; const Value s2_49896 = c.fn->held_()[2]; const Value face5_49895 = c.fn->held_()[3]; const Value D10_49890 = c.fn->held_()[4]; const Value S37_49891 = c.fn->held_()[5];  Value k_49899 = c[0]; 
(void)({ const Value t101067 = add(({ const Value t101066 = n3_49893; truthy(t101066) ? t101066 : TX(6415); }), TX(6416)); set(c2_49898, NM(37), t101067, SITE(66119)); t101067; });
(void)({ const double t101069 = ({ double t101068 = Jmax(2.0, (5.0 * num(k_49899))); (t101068 * num(get(s2_49896, NM(247), SITE(66120)))); }); set(c2_49898, NM(25), Value(t101069), SITE(66121)); t101069; });
Value p_49900 = ({ const Value t101070[] = {c2_49898, k_49899, n3_49893, face5_49895}; construct(G.Glow_144, t101070, uint32_t(4)); });
(void)({ const Value t101071 = get(self, NM(979), SITE(66122)); set(p_49900, NM(321), t101071, SITE(66123)); t101071; });
(void)({ const Value t101072 = get(self, NM(2444), SITE(66124)); set(p_49900, NM(2179), t101072, SITE(66125)); t101072; });
(void)({ const Value t101073 = get(D10_49890, NM(576), SITE(66126)); ({ const Value t101074[] = {D10_49890, p_49900, S37_49891, self}; invoke(t101073, NM(236), SITE(66127), t101074, uint32_t(4)); }); });
return undefined;
}
// function 7211
Value w7166(const Call& c) { (void)c;     Value c2_49980 = c[0]; 
return element(c2_49980, 0.0);
}
// parts 7318
Value w7179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50046 = c[0]; 
Value q2_50047 = ({ const Value t101361 = G.RGBA_185; ({ const Value t101362[] = {s2_50046}; invoke(t101361, NM(196), SITE(66438), t101362, uint32_t(1)); }); });
if (!truthy(q2_50047)) {
{
if (less(get(G.RGBA_185, NM(197), SITE(66439)), Value(4000.0), 1)) {
(void)({ const Value t101363 = G.RGBA_185; invoke(t101363, NM(198), SITE(66440), nullptr, uint32_t(0)); });
}
(void)({ const Value t101364 = G.RGBA_185; ({ const Value t101365[] = {s2_50046, (q2_50047 = (equal(element(s2_50046, 0.0), TX(1442)) ? ({ Arr* t101366 = array(2); spread(t101366, ({ const Value t101367[] = {s2_50046}; call(G.rgb_183, undefined, t101367, uint32_t(1)); })); t101366->push(Value(1.0)); Value{t101366}; }) : ({ const Value t101374 = ({ const Value t101372 = ({ const Value t101368 = s2_50046; ({ const Value t101369[] = {add(({ const Value t101370 = s2_50046; ({ const Value t101371[] = {TX(1495)}; invoke(t101370, NM(382), SITE(66441), t101371, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t101368, NM(231), SITE(66442), t101369, uint32_t(2)); }); }); ({ const Value t101373[] = {TX(1)}; invoke(t101372, NM(20), SITE(66443), t101373, uint32_t(1)); }); }); ({ const Value t101375[] = {global(NM(1085), SITE(66444))}; invoke(t101374, NM(16), SITE(66445), t101375, uint32_t(1)); }); })))}; invoke(t101364, NM(199), SITE(66446), t101365, uint32_t(2)); }); });
}
}
return q2_50047;
}
// function 7396
Value w7199(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50106 = c.fn->held_()[0]; const Value x_50108 = c.fn->held_()[1]; const Value y_50109 = c.fn->held_()[2]; const Value gap3_50113 = c.fn->held_()[3]; const Value dim15_50112 = c.fn->held_()[4]; const Value w_50110 = c.fn->held_()[5]; const Value col_50111 = c.fn->held_()[6];  const Value t101444 = listOf(c[0]); Value k_50114 = element(t101444, 0.0); Value f3_50115 = element(t101444, 1.0); Value hot3_50116 = element(t101444, 2.0); Value i_50117 = c[1]; 
(void)({ const Value t101445 = p_50106; ({ const Value t101446[] = {k_50114, add(x_50108, Value(0.9)), add(y_50109, Value((num(i_50117) * num(gap3_50113)))), Value(1.6), (truthy(hot3_50116) ? TX(6442) : dim15_50112)}; invoke(t101445, NM(1537), SITE(66498), t101446, uint32_t(5)); }); });
(void)({ const Value t101447[] = {p_50106, add(x_50108, Value(2.4)), Value((num(add(y_50109, Value((num(i_50117) * num(gap3_50113))))) - 0.3)), Value((num(w_50110) - 2.4)), Value(0.6), f3_50115, (truthy(hot3_50116) ? TX(6442) : col_50111)}; call(G.bar_205, undefined, t101447, uint32_t(7)); });
return undefined;
}
// scale 8208
Value w7293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50530 = c[0]; Value c2_50531 = c[1]; Value ink2_50532 = c[2]; 
const Value t102338 = c2_50531; needObject(t102338); Value r_50533 = get(t102338, NM(157), SITE(67314)); Value n3_50534 = get(t102338, NM(574), SITE(67315)); const Value t102339 = listOf(get(c2_50531, NM(78), SITE(67316))); Value lo_50535 = element(t102339, 0.0); Value hi_50536 = element(t102339, 1.0); Value kc_50537 = get(p_50530, NM(2622), SITE(67317)); Value X_50538 = ({ Value t102340 = get(c2_50531, NM(7), SITE(67318)); add(t102340, element(get(c2_50531, NM(892), SITE(67319)), 0.0)); }); Value Y_50539 = ({ Value t102341 = get(c2_50531, NM(270), SITE(67320)); add(t102341, element(get(c2_50531, NM(892), SITE(67321)), 1.0)); }); double ro_50540 = (num(r_50533) * ((less(get(c2_50531, NM(2637), SITE(67325)), Value(0.9), 1) && !truthy(get(c2_50531, NM(112), SITE(67326)))) ? 0.92 : (truthy(({ const Value t102342 = element(get(c2_50531, NM(892), SITE(67323)), 0.0); truthy(t102342) ? t102342 : element(get(c2_50531, NM(892), SITE(67324)), 1.0); })) ? (truthy(get(c2_50531, NM(112), SITE(67322))) ? 1.0 : 0.8) : 0.9))); Value I2_50541 = get(c2_50531, NM(2579), SITE(67327));
(void)({ const Value t102343 = lo_50535; set(c2_50531, NM(1095), t102343, SITE(67328)); t102343; });
(void)({ const Value t102344 = hi_50536; set(c2_50531, NM(668), t102344, SITE(67329)); t102344; });
if (truthy(get(c2_50531, NM(1204), SITE(67330)))) {
{
}
}
if (truthy(get(c2_50531, NM(87), SITE(67331)))) {
{
Value a2_50545 = ({ const Value t102345 = self; ({ const Value t102346[] = {c2_50531, element(get(c2_50531, NM(87), SITE(67332)), 0.0)}; invoke(t102345, NM(2489), SITE(67333), t102346, uint32_t(2)); }); }); Value b_50546 = ({ const Value t102347 = self; ({ const Value t102348[] = {c2_50531, element(get(c2_50531, NM(87), SITE(67334)), 1.0)}; invoke(t102347, NM(2489), SITE(67335), t102348, uint32_t(2)); }); });
(void)({ const Value t102349 = p_50530; ({ const Value t102350[] = {X_50538, Y_50539, Value((ro_50540 - (num(r_50533) * 0.06))), Value(({ double t102351 = (num(r_50533) * 0.1); Jmax(t102351, (1.0 / num(kc_50537))); })), ({ const Value t102352[] = {TX(6514), TX(6515)}; call(ink2_50532, undefined, t102352, uint32_t(2)); }), Value(Jmin(num(a2_50545), num(b_50546))), Value(Jmax(num(a2_50545), num(b_50546)))}; invoke(t102349, NM(48), SITE(67336), t102350, uint32_t(7)); }); });
}
}
double many4_50543 = ((({ double t102354 = ((((std::fabs(({ Value t102353 = element(get(c2_50531, NM(125), SITE(67337)), 1.0); (num(t102353) - num(element(get(c2_50531, NM(125), SITE(67338)), 0.0))); })) * M_PI) / 180.0) * ro_50540) * num(kc_50537)); (t102354 / (num(n3_50534) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_50547 = 0.0;
for (; ({ double t102356 = i_50547; (t102356 <= (num(n3_50534) * many4_50543)); }); (i_50547 = (i_50547 + 1.0))) {
{
Value a2_50548 = ({ const Value t102357 = self; ({ const Value t102358[] = {c2_50531, ({ const Value t102359[] = {lo_50535, hi_50536, Value(((i_50547 / num(n3_50534)) / many4_50543))}; call(G.mix2_180, undefined, t102359, uint32_t(3)); })}; invoke(t102357, NM(2489), SITE(67339), t102358, uint32_t(2)); }); }); double C6_50549 = std::cos(num(a2_50548)); double s2_50550 = std::sin(num(a2_50548)); double l_50551 = (num(r_50533) * (truthy(Jmod(i_50547, many4_50543)) ? 0.09 : 0.16));
(void)({ const Value t102360 = p_50530; ({ const Value t102361[] = {I2_50541, Value(f7294((truthy(Jmod(i_50547, many4_50543)) ? 0.025 : 0.045), r_50533, kc_50537)), add(X_50538, Value((C6_50549 * ro_50540))), add(Y_50539, Value((s2_50550 * ro_50540))), add(X_50538, Value((C6_50549 * (ro_50540 - l_50551)))), add(Y_50539, Value((s2_50550 * (ro_50540 - l_50551))))}; invoke(t102360, NM(49), SITE(67340), t102361, uint32_t(6)); }); });
}
} }
(void)({ const double t102362 = ro_50540; set(c2_50531, NM(2638), Value(t102362), SITE(67341)); t102362; });
return undefined;
}
// at 8670
Value w7354(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103080 = get(G.TICK_239, NM(2370), SITE(68069)); !t103080.none() ? t103080 : ({ const Value t103079 = global(NM(1071), SITE(68070)); invoke(t103079, NM(979), SITE(68071), nullptr, uint32_t(0)); }); });
}
// learn 8682
Value w7356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_50752 = c[0]; 
Value f3_50753 = get(self, NM(485), SITE(68078));
(void)({ const Value t103087 = f3_50753; ({ const Value t103088[] = {d_50752}; invoke(t103087, NM(2), SITE(68079), t103088, uint32_t(1)); }); });
if (less(lengthOf(f3_50753, SITE(68080)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_50754 = ({ const Value t103090 = ({ const Value t103089 = f3_50753; invoke(t103089, NM(231), SITE(68081), nullptr, uint32_t(0)); }); ({ const Value t103091[] = {Value(function(w7357, "", 2, {}, 2))}; invoke(t103090, NM(68), SITE(68082), t103091, uint32_t(1)); }); });
if (({ Value t103092 = lengthOf(f3_50753, SITE(68083)); less(t103092, Value(G.N_240), 1); })) {
(void)({ const Value t103093 = f3_50753; invoke(t103093, NM(271), SITE(68084), nullptr, uint32_t(0)); });
}
return element(l_50754, 1.0);
}
// built 8743
Value w7360(const Call& c) { (void)c;     Value q2_50773 = c[0]; 
if (!truthy(get(q2_50773, NM(145), SITE(68119)))) {
return Value(1.0);
}
double n3_50774 = 0.0;
for (Walk t103131(get(q2_50773, NM(466), SITE(68120))); t103131.next();) { Value i_50775 = t103131.now();
if (!equal(i_50775, ({ 0.0; undefined; }))) {
(n3_50774 = (n3_50774 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t103132 = n3_50774; (t103132 / num(get(q2_50773, NM(145), SITE(68121)))); })));
}
// function 8787
Value w7369(const Call& c) { (void)c;     Value a2_50799 = c[0]; const Value t103210 = listOf(c[1]); Value g_50800 = element(t103210, 2.0); 
return add(a2_50799, g_50800);
}
// patch6 8834
Value f7378(Value cx_50837, Value cy_50838, double rx_50839, double ry_50840, Value c2_50841, double s2_50842, Value x_50814, double a2_50822) { Globals& G = *now_; 
(void)({ const Value t103309 = x_50814; invoke(t103309, NM(35), SITE(68253), nullptr, uint32_t(0)); });
(void)({ const Value t103310 = x_50814; ({ const Value t103311[] = {cx_50837, cy_50838}; invoke(t103310, NM(200), SITE(68254), t103311, uint32_t(2)); }); });
(void)({ const Value t103312 = x_50814; ({ const Value t103313[] = {Value(1.0), Value((ry_50840 / rx_50839))}; invoke(t103312, NM(175), SITE(68255), t103313, uint32_t(2)); }); });
Value w_50843 = ({ const Value t103314 = x_50814; ({ const Value t103315[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_50839)}; invoke(t103314, NM(44), SITE(68256), t103315, uint32_t(6)); }); });
(void)({ const Value t103316 = w_50843; ({ const Value t103317[] = {Value(0.0), ({ const Value t103318[] = {c2_50841, Value((s2_50842 * a2_50822))}; call(G.rgb2_252, undefined, t103318, uint32_t(2)); })}; invoke(t103316, NM(45), SITE(68257), t103317, uint32_t(2)); }); });
(void)({ const Value t103319 = w_50843; ({ const Value t103320[] = {Value(0.45), ({ const Value t103321[] = {c2_50841, Value(((s2_50842 * a2_50822) * 0.62))}; call(G.rgb2_252, undefined, t103321, uint32_t(2)); })}; invoke(t103319, NM(45), SITE(68258), t103320, uint32_t(2)); }); });
(void)({ const Value t103322 = w_50843; ({ const Value t103323[] = {Value(1.0), ({ const Value t103324[] = {c2_50841, Value(0.0)}; call(G.rgb2_252, undefined, t103324, uint32_t(2)); })}; invoke(t103322, NM(45), SITE(68259), t103323, uint32_t(2)); }); });
(void)({ const Value t103325 = w_50843; set(x_50814, NM(27), t103325, SITE(68260)); t103325; });
(void)({ const Value t103326 = x_50814; ({ const Value t103327[] = {Value((-rx_50839)), Value((-rx_50839)), Value((rx_50839 * 2.0)), Value((rx_50839 * 2.0))}; invoke(t103326, NM(46), SITE(68261), t103327, uint32_t(4)); }); });
(void)({ const Value t103328 = x_50814; invoke(t103328, NM(40), SITE(68262), nullptr, uint32_t(0)); });
return undefined;
}
// open 9331
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51079 = c[0]; Value X_51080 = c[1]; 
for (Walk t103810(get(K_51079, NM(217), SITE(68611))); t103810.next();) { Value i_51081 = t103810.now();
if ((equal(get(i_51081, NM(57), SITE(68618)), TX(41)) ? (std::fabs((num(X_51080) - num(get(i_51081, NM(78), SITE(68612))))) < 170.0) : ((((({ Value t103811 = get(i_51081, NM(76), SITE(68613)); !equal(t103811, ({ 0.0; undefined; })); }) && !equal(get(i_51081, NM(57), SITE(68614)), TX(208))) && !equal(get(i_51081, NM(57), SITE(68615)), TX(204))) && less(X_51080, Value((num(get(i_51081, NM(78), SITE(68616))) - 14.0)), 1)) && less(X_51080, add(get(i_51081, NM(76), SITE(68617)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// peopleOf 9626
Value w7446(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51329 = c[0]; Value type_51330 = c[1]; 
Value l_51331 = element(G.OF_330, land2_51329);
return ({ const Value t104191 = ({ const Value t104190 = ({ const Value t104189 = l_51331; !truthy(t104189) ? t104189 : element(l_51331, type_51330); }); truthy(t104190) ? t104190 : element(G.ALL_331, land2_51329); }); truthy(t104191) ? t104191 : TX(2); });
}
// function 10582
Value w7520(const Call& c) { (void)c;   const Value X_51544 = c.fn->held_()[0];  Value q2_51545 = c[0]; 
return Value(((equal(get(q2_51545, NM(57), SITE(69141)), TX(61)) && less(X_51544, get(q2_51545, NM(78), SITE(69142)), 1)) && less(X_51544, get(q2_51545, NM(76), SITE(69143)), 0)));
}
// function 12315
Value w7605(const Call& c) { (void)c;   const Value c2_51865 = c.fn->held_()[0]; const Value X_51866 = c.fn->held_()[1]; const Value Y_51867 = c.fn->held_()[2]; const Value x_51860 = c.fn->held_()[3]; const Value m3_51862 = c.fn->held_()[4]; const Value dir_51864 = c.fn->held_()[5]; const Value y_51861 = c.fn->held_()[6];  const Value t105011 = listOf(c[0]); Value a2_51873 = element(t105011, 0.0); Value b_51874 = element(t105011, 1.0); Value i_51875 = c[1]; 
return ({ const Value t105012 = c2_51865; const Value t105013 = element(t105012, (truthy(i_51875) ? TX(116) : TX(117))); ({ const Value t105014[] = {f7602(a2_51873, x_51860, m3_51862, dir_51864), Value(f7603(b_51874, y_51861, m3_51862))}; call(t105013, t105012, t105014, uint32_t(2)); }); });
}
// draw 13061
Value w7670(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52327 = c[0]; Value r_52328 = c[1]; Value s2_52329 = c[2]; 
(void)({ const Value t106164 = P15_52327; ({ const Value t106165[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_548}; invoke(t106164, NM(112), SITE(70301), t106165, uint32_t(5)); }); });
(void)({ const Value t106166 = P15_52327; ({ const Value t106167[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106166, NM(112), SITE(70302), t106167, uint32_t(5)); }); });
(void)({ const Value t106168 = P15_52327; ({ const Value t106169[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t106170 = P15_52327; ({ const Value t106171[] = {G.COPPER_551}; invoke(t106170, NM(278), SITE(70303), t106171, uint32_t(1)); }); })}; invoke(t106168, NM(274), SITE(70304), t106169, uint32_t(2)); }); });
(void)({ const Value t106172[] = {P15_52327, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_52329, Value(0.3)}; call(G.win_556, undefined, t106172, uint32_t(9)); });
(void)({ const Value t106173[] = {P15_52327, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_52329, Value(1.0)), Value(0.3)}; call(G.win_556, undefined, t106173, uint32_t(9)); });
(void)({ const Value t106174 = P15_52327; ({ const Value t106175[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_548}; invoke(t106174, NM(112), SITE(70305), t106175, uint32_t(5)); }); });
(void)({ const Value t106176[] = {P15_52327, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_52329, Value(2.0)), Value(0.3)}; call(G.win_556, undefined, t106176, uint32_t(9)); });
(void)({ const Value t106177 = P15_52327; ({ const Value t106178[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106177, NM(112), SITE(70306), t106178, uint32_t(5)); }); });
Value l_52330 = Value(array());
{ double e_52331 = 0.0;
for (; (e_52331 <= 12.0); (e_52331 = (e_52331 + 1.0))) {
{
double t_52332 = (M_PI * (1.0 - (e_52331 / 12.0)));
(void)({ const Value t106180 = l_52330; ({ const Value t106181[] = {listed({Value((23.0 + (11.0 * std::cos(t_52332)))), Value((29.6 + (13.0 * std::sin(t_52332))))})}; invoke(t106180, NM(2), SITE(70307), t106181, uint32_t(1)); }); });
}
} }
(void)({ const Value t106182 = P15_52327; ({ const Value t106183[] = {l_52330, ({ const Value t106184 = P15_52327; ({ const Value t106185[] = {G.COPPER_551}; invoke(t106184, NM(278), SITE(70308), t106185, uint32_t(1)); }); })}; invoke(t106182, NM(274), SITE(70309), t106183, uint32_t(2)); }); });
for (Walk t106186(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t106186.next();) { Value a2_52333 = t106186.now();
(void)({ const Value t106187 = P15_52327; ({ const Value t106188[] = {listed({listed({listed({Value((23.0 + (num(a2_52333) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_52333) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t106187, NM(275), SITE(70310), t106188, uint32_t(3)); }); });
}
(void)({ const Value t106189 = P15_52327; ({ const Value t106190[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_548}; invoke(t106189, NM(112), SITE(70311), t106190, uint32_t(5)); }); });
(void)({ const Value t106191[] = {P15_52327, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_52329, Value(0.4)}; call(G.win_556, undefined, t106191, uint32_t(9)); });
(void)({ const Value t106192[] = {P15_52327, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_551, Value(0.3)}; call(G.tri_555, undefined, t106192, uint32_t(7)); });
(void)({ const Value t106193[] = {P15_52327, Value(23.0), Value(51.0)}; call(G.cross_557, undefined, t106193, uint32_t(3)); });
(void)({ const Value t106194 = P15_52327; ({ const Value t106195[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_548}; invoke(t106194, NM(112), SITE(70312), t106195, uint32_t(5)); }); });
(void)({ const Value t106196 = P15_52327; ({ const Value t106197[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_548}; invoke(t106196, NM(274), SITE(70313), t106197, uint32_t(2)); }); });
for (Walk t106198(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t106198.next();) { Value a2_52334 = t106198.now();
(void)({ const Value t106199 = P15_52327; ({ const Value t106200[] = {a2_52334, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t106199, NM(112), SITE(70314), t106200, uint32_t(5)); }); });
}
(void)({ const Value t106201 = P15_52327; ({ const Value t106202[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106201, NM(112), SITE(70315), t106202, uint32_t(5)); }); });
(void)({ const Value t106203[] = {P15_52327, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_52329, Value(3.0)), Value(0.3)}; call(G.win_556, undefined, t106203, uint32_t(9)); });
return undefined;
}
// function 13333
Value w7695(const Call& c) { (void)c;   const double k_52449 = num(c.fn->held_()[0]);  Value e_52455 = c[0]; 
return Value((num(e_52455) * Jmin(1.1, (0.3 + (0.72 * k_52449)))));
}
// function 13540
Value w7720(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52542 = c.fn->held_()[0]; const Value K_52541 = c.fn->held_()[1];  Value z_52547 = c[0]; 
{ double e_52548 = 0.0;
for (; (e_52548 < 6.0); (e_52548 = (e_52548 + 1.0))) {
if (less(({ const Value t106741[] = {get(i_52542, NM(136), SITE(70654)), Value(e_52548), Value(3.0)}; call(G.hash_259, undefined, t106741, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t106742[] = {K_52541, Value(({ double t106743 = (num(get(i_52542, NM(78), SITE(70655))) - 30.0); (t106743 + (e_52548 * 6.2)); })), z_52547, (truthy(double(i32(e_52548) & i32(1.0))) ? TX(2047) : TX(2141))}; call(G.cab_594, undefined, t106742, uint32_t(4)); });
}
} }
return undefined;
}
// roof 14249
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_52987 = c[0]; Value i_52988 = c[1]; Value B13_52989 = c[2]; Value T5_52990 = c[3]; Value box10_52991 = c[4]; 
Value F6_52992 = ({ const Value t107923[] = {Value(22.0)}; call(box10_52991, undefined, t107923, uint32_t(1)); }); Value P15_52993 = get(T5_52990, NM(677), SITE(71414)); double y_52994 = 4.55; double w_52995 = 6.4;
(void)({ const Value t107924[] = {K_52987, B13_52989, F6_52992, T5_52990, Value(w_52995), Value(y_52994), Value(y_52994), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under2_669, undefined, t107924, uint32_t(8)); });
(void)({ const Value t107925 = B13_52989; ({ const Value t107926[] = {Value((-w_52995)), Value(y_52994), Value((2.0 * w_52995)), Value(0.42), ({ const Value t107927[] = {G.SHEET_662}; call(P15_52993, undefined, t107927, uint32_t(1)); })}; invoke(t107925, NM(244), SITE(71415), t107926, uint32_t(5)); }); });
(void)({ const Value t107928 = B13_52989; ({ const Value t107929[] = {Value((-w_52995)), Value((y_52994 + 0.13)), Value((2.0 * w_52995)), Value(0.16), ({ const Value t107930[] = {G.BARN_621}; call(P15_52993, undefined, t107930, uint32_t(1)); }), Value(false)}; invoke(t107928, NM(244), SITE(71416), t107929, uint32_t(6)); }); });
(void)({ const Value t107931[] = {K_52987, B13_52989, T5_52990, Value((-6.0)), Value((y_52994 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_668, undefined, t107931, uint32_t(7)); });
(void)({ const Value t107932 = B13_52989; ({ const Value t107933[] = {TX(137), Value((-3.3)), Value((y_52994 + 0.5)), Value(0.58), ({ const Value t107934 = K_52987; ({ const Value t107935[] = {(less(get(get(K_52987, NM(191), SITE(71417)), NM(223), SITE(71418)), Value(0.3), 1) ? G.BARN_621 : ({ const Value t107936[] = {G.BARN_621}; call(P15_52993, undefined, t107936, uint32_t(1)); }))}; invoke(t107934, NM(262), SITE(71419), t107935, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t107932, NM(39), SITE(71420), t107933, uint32_t(7)); }); });
return undefined;
}
// sleigh 15738
Value w7938(const Call& c) { Globals& G = *now_; (void)c;     Value K_53708 = c[0]; Value q2_53709 = c[1]; Value T5_53710 = c[2]; 
Value a2_53711 = ({ const Value t109945[] = {K_53708, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t109946 = T5_53710; ({ const Value t109947[] = {Value(1.0)}; invoke(t109946, NM(157), SITE(72824), t109947, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t109945, uint32_t(5)); }); Value X_53712 = ({ Value t109948 = get(q2_53709, NM(78), SITE(72825)); add(t109948, get(a2_53711, NM(7), SITE(72826))); }); Value d_53713 = get(a2_53711, NM(144), SITE(72827)); const Value t109949 = K_53708; needObject(t109949); Value c2_53714 = get(t109949, NM(159), SITE(72828)); const Value t109950 = T5_53710; needObject(t109950); Value m3_53715 = get(t109950, NM(264), SITE(72829)); const Value t109953 = listOf(({ const Value t109951 = T5_53710; ({ const Value t109952[] = {Value((num(X_53712) - (num(d_53713) * 3.2)))}; invoke(t109951, NM(54), SITE(72830), t109952, uint32_t(1)); }); })); Value x_53716 = element(t109953, 0.0); Value y_53717 = element(t109953, 1.0);
(void)({ const Value t109954 = K_53708; ({ const Value t109955[] = {TX(1081), X_53712, get(q2_53709, NM(138), SITE(72831)), made(SHAPE(426), {d_53713, Value((num(get(a2_53711, NM(110), SITE(72832))) * 1.6)), TX(6666), get(K_53708, NM(153), SITE(72833))})}; invoke(t109954, NM(986), SITE(72834), t109955, uint32_t(4)); }); });
(void)({ const Value t109956 = c2_53714; invoke(t109956, NM(35), SITE(72835), nullptr, uint32_t(0)); });
(void)({ const Value t109957 = c2_53714; invoke(t109957, NM(179), SITE(72836), nullptr, uint32_t(0)); });
(void)({ const Value t109958 = c2_53714; ({ const Value t109959[] = {Value((num(x_53716) - (4.0 * num(m3_53715)))), Value((num(y_53717) - (4.0 * num(m3_53715)))), Value((8.0 * num(m3_53715))), Value((3.5 * num(m3_53715)))}; invoke(t109958, NM(244), SITE(72837), t109959, uint32_t(4)); }); });
(void)({ const Value t109960 = c2_53714; invoke(t109960, NM(316), SITE(72838), nullptr, uint32_t(0)); });
for (Walk t109961(listed({Value((-0.7)), Value(0.5)})); t109961.next();) { Value e_53718 = t109961.now();
(void)({ const Value t109962 = K_53708; ({ const Value t109963[] = {Value((num(X_53712) - (num(d_53713) * (3.2 - num(e_53718))))), get(q2_53709, NM(138), SITE(72839)), ({ Obj* t109964 = object(6); copyInto(t109964, ({ const Value t109965 = K_53708; ({ const Value t109966[] = {({ Value t109967 = get(q2_53709, NM(140), SITE(72840)); add(t109967, Value((less(e_53718, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t109965, NM(378), SITE(72841), t109966, uint32_t(1)); }); })); t109964->put(NM(143), TX(969)); t109964->put(NM(144), d_53713); t109964->put(NM(103), Value(3.0)); t109964->put(NM(104), ({ Value t109968 = G.HATS_691; element(t109968, (less(e_53718, Value(0.0), 1) ? 1.0 : 3.0)); })); t109964->put(NM(163), Value(0.95)); Value{t109964}; })}; invoke(t109962, NM(156), SITE(72842), t109963, uint32_t(3)); }); });
}
(void)({ const Value t109969 = c2_53714; invoke(t109969, NM(40), SITE(72843), nullptr, uint32_t(0)); });
(void)({ const Value t109970 = get(T5_53710, NM(268), SITE(72844)); set(c2_53714, NM(178), t109970, SITE(72845)); t109970; });
(void)({ const double t109971 = 1.0; set(c2_53714, NM(182), Value(t109971), SITE(72846)); t109971; });
(void)({ const Value t109974 = ({ const Value t109972 = T5_53710; ({ const Value t109973[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t109972, NM(181), SITE(72847), t109973, uint32_t(1)); }); }); set(c2_53714, NM(27), t109974, SITE(72848)); t109974; });
(void)({ const Value t109975 = c2_53714; invoke(t109975, NM(179), SITE(72849), nullptr, uint32_t(0)); });
(void)({ const Value t109976 = c2_53714; ({ const Value t109977[] = {Value((num(x_53716) - ((num(d_53713) * 1.5) * num(m3_53715)))), Value((num(y_53717) - (1.3 * num(m3_53715))))}; invoke(t109976, NM(186), SITE(72850), t109977, uint32_t(2)); }); });
(void)({ const Value t109978 = c2_53714; ({ const Value t109979[] = {Value((num(x_53716) - ((num(d_53713) * 1.4) * num(m3_53715)))), Value((num(y_53717) - (0.35 * num(m3_53715)))), x_53716, Value((num(y_53717) - (0.4 * num(m3_53715))))}; invoke(t109978, NM(242), SITE(72851), t109979, uint32_t(4)); }); });
(void)({ const Value t109980 = c2_53714; ({ const Value t109981[] = {add(x_53716, Value(((num(d_53713) * 1.1) * num(m3_53715)))), Value((num(y_53717) - (0.45 * num(m3_53715))))}; invoke(t109980, NM(185), SITE(72852), t109981, uint32_t(2)); }); });
(void)({ const Value t109982 = c2_53714; ({ const Value t109983[] = {add(x_53716, Value(((num(d_53713) * 1.3) * num(m3_53715)))), Value((num(y_53717) - (1.05 * num(m3_53715))))}; invoke(t109982, NM(185), SITE(72853), t109983, uint32_t(2)); }); });
(void)({ const Value t109984 = c2_53714; ({ const Value t109985[] = {add(x_53716, Value(((num(d_53713) * 0.4) * num(m3_53715)))), Value((num(y_53717) - (0.8 * num(m3_53715))))}; invoke(t109984, NM(185), SITE(72854), t109985, uint32_t(2)); }); });
(void)({ const Value t109986 = c2_53714; ({ const Value t109987[] = {Value((num(x_53716) - ((num(d_53713) * 0.6) * num(m3_53715)))), Value((num(y_53717) - (0.8 * num(m3_53715))))}; invoke(t109986, NM(185), SITE(72855), t109987, uint32_t(2)); }); });
(void)({ const Value t109988 = c2_53714; invoke(t109988, NM(184), SITE(72856), nullptr, uint32_t(0)); });
(void)({ const Value t109989 = c2_53714; invoke(t109989, NM(181), SITE(72857), nullptr, uint32_t(0)); });
(void)({ const Value t109990 = c2_53714; invoke(t109990, NM(183), SITE(72858), nullptr, uint32_t(0)); });
(void)({ const Value t109991 = c2_53714; invoke(t109991, NM(179), SITE(72859), nullptr, uint32_t(0)); });
(void)({ const Value t109992 = c2_53714; ({ const Value t109993[] = {Value((num(x_53716) - ((num(d_53713) * 1.5) * num(m3_53715)))), y_53717}; invoke(t109992, NM(186), SITE(72860), t109993, uint32_t(2)); }); });
(void)({ const Value t109994 = c2_53714; ({ const Value t109995[] = {add(x_53716, Value(((num(d_53713) * 1.3) * num(m3_53715)))), y_53717}; invoke(t109994, NM(185), SITE(72861), t109995, uint32_t(2)); }); });
(void)({ const Value t109996 = c2_53714; ({ const Value t109997[] = {add(x_53716, Value(((num(d_53713) * 1.8) * num(m3_53715)))), Value((num(y_53717) - (0.1 * num(m3_53715)))), add(x_53716, Value(((num(d_53713) * 1.7) * num(m3_53715)))), Value((num(y_53717) - (0.6 * num(m3_53715))))}; invoke(t109996, NM(242), SITE(72862), t109997, uint32_t(4)); }); });
for (Walk t109998(listed({Value((-0.9)), Value(0.7)})); t109998.next();) { Value e_53719 = t109998.now();
{
(void)({ const Value t109999 = c2_53714; ({ const Value t110000[] = {add(x_53716, Value(((num(d_53713) * num(e_53719)) * num(m3_53715)))), y_53717}; invoke(t109999, NM(186), SITE(72863), t110000, uint32_t(2)); }); });
(void)({ const Value t110001 = c2_53714; ({ const Value t110002[] = {add(x_53716, Value(((num(d_53713) * num(e_53719)) * num(m3_53715)))), Value((num(y_53717) - (0.45 * num(m3_53715))))}; invoke(t110001, NM(185), SITE(72864), t110002, uint32_t(2)); }); });
}
}
(void)({ const Value t110003 = c2_53714; ({ const Value t110004[] = {add(x_53716, Value(((num(d_53713) * 1.2) * num(m3_53715)))), Value((num(y_53717) - (0.6 * num(m3_53715))))}; invoke(t110003, NM(186), SITE(72865), t110004, uint32_t(2)); }); });
(void)({ const Value t110005 = c2_53714; ({ const Value t110006[] = {add(x_53716, Value(((num(d_53713) * 3.6) * num(m3_53715)))), Value((num(y_53717) - (1.05 * num(m3_53715))))}; invoke(t110005, NM(185), SITE(72866), t110006, uint32_t(2)); }); });
(void)({ const Value t110007 = c2_53714; invoke(t110007, NM(183), SITE(72867), nullptr, uint32_t(0)); });
return undefined;
}
// conveyor 17144
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value K_54351 = c[0]; Value i_54352 = c[1]; Value T5_54353 = c[2]; 
Value P15_54354 = f139(K_54351, T5_54353, made(SHAPE(210), {Value((less(({ const Value t112038 = T5_54353; ({ const Value t112039[] = {Value(1.0)}; invoke(t112038, NM(157), SITE(74227), t112039, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54355 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_54357 = 26.0; double a0_54358 = (-250.0); double a1_54359 = 250.0; Value up6_54360 = Value(array()); Value lo_54361 = Value(array());
{ double e_54363 = 0.0;
for (; (e_54363 <= n3_54357); (e_54363 = (e_54363 + 1.0))) {
{
Value a2_54364 = ({ const Value t112041[] = {Value(a0_54358), Value(a1_54359), Value((e_54363 / n3_54357))}; call(G.mix3_256, undefined, t112041, uint32_t(3)); });
(void)({ const Value t112042 = up6_54360; ({ const Value t112043[] = {listed({a2_54364, Value((f8011(a2_54364) + 11.0))})}; invoke(t112042, NM(2), SITE(74228), t112043, uint32_t(1)); }); });
(void)({ const Value t112044 = lo_54361; ({ const Value t112045[] = {listed({a2_54364, Value((f8011(a2_54364) - 3.0))})}; invoke(t112044, NM(2), SITE(74229), t112045, uint32_t(1)); }); });
}
} }
(void)({ const Value t112046 = P15_54354; ({ const Value t112047[] = {up6_54360, lo_54361, Value(40.0), q2_54355, Value(0.9)}; invoke(t112046, NM(285), SITE(74230), t112047, uint32_t(5)); }); });
(void)({ const Value t112048 = P15_54354; ({ const Value t112049[] = {listed({up6_54360, lo_54361, ({ const Value t112050 = up6_54360; ({ const Value t112051[] = {Value(function(w8012, "", 1, {}, 2))}; invoke(t112050, NM(16), SITE(74231), t112051, uint32_t(1)); }); })}), q2_54355, Value(Jmax(1.1, (2.0 * num(get(T5_54353, NM(264), SITE(74232))))))}; invoke(t112048, NM(275), SITE(74233), t112049, uint32_t(3)); }); });
for (Walk t112052(listed({Value((-140.0)), Value(110.0)})); t112052.next();) { Value a2_54367 = t112052.now();
{
(void)({ const Value t112053 = P15_54354; ({ const Value t112054[] = {listed({listed({Value((num(a2_54367) - 24.0)), Value(0.0)}), listed({Value((num(a2_54367) - 4.0)), Value((f8011(a2_54367) - 3.0))})}), listed({listed({add(a2_54367, Value(24.0)), Value(0.0)}), listed({add(a2_54367, Value(4.0)), Value((f8011(a2_54367) - 3.0))})}), Value(5.0), q2_54355, Value(1.2)}; invoke(t112053, NM(285), SITE(74234), t112054, uint32_t(5)); }); });
(void)({ const Value t112055 = P15_54354; ({ const Value t112056[] = {Value((num(a2_54367) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t112055, NM(112), SITE(74235), t112056, uint32_t(5)); }); });
}
}
(void)({ const Value t112057 = P15_54354; ({ const Value t112058[] = {Value(250.0), Value((f8011(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_54355}; invoke(t112057, NM(276), SITE(74236), t112058, uint32_t(6)); }); });
(void)({ const Value t112059 = P15_54354; ({ const Value t112060[] = {Value((a0_54358 - 20.0)), Value((f8011(Value(a0_54358)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t112059, NM(112), SITE(74237), t112060, uint32_t(5)); }); });
(void)({ const Value t112061 = P15_54354; ({ const Value t112062[] = {Value((a0_54358 - 18.0)), Value((f8011(Value(a0_54358)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_54352, NM(136), SITE(74238)), made(SHAPE(454), {Value(1.0)})}; invoke(t112061, NM(283), SITE(74239), t112062, uint32_t(10)); }); });
(void)({ const Value t112063 = P15_54354; ({ const Value t112064[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t112063, NM(274), SITE(74240), t112064, uint32_t(2)); }); });
{ double e_54368 = 0.0;
for (; (e_54368 < 12.0); (e_54368 = (e_54368 + 1.0))) {
(void)({ const Value t112066 = P15_54354; ({ const Value t112067[] = {({ const Value t112068[] = {Value(a0_54358), Value(a1_54359), Value((e_54368 / 11.0))}; call(G.mix3_256, undefined, t112068, uint32_t(3)); }), Value((f8011(({ const Value t112069[] = {Value(a0_54358), Value(a1_54359), Value((e_54368 / 11.0))}; call(G.mix3_256, undefined, t112069, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t112066, NM(286), SITE(74241), t112067, uint32_t(6)); }); });
} }
(void)({ const Value t112070 = P15_54354; ({ const Value t112071[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112070, NM(286), SITE(74242), t112071, uint32_t(4)); }); });
return undefined;
}
// species 18963
Value w8160(const Call& c) { (void)c;     Value r_55195 = c[0]; 
return (less(r_55195, Value(0.8), 0) ? listed({TX(91), Value(11.0), Value(20.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// stripes 19105
Value w8169(const Call& c) { (void)c;     Value P15_55214 = c[0]; Value a2_55215 = c[1]; Value b_55216 = c[2]; Value w_55217 = c[3]; Value d_55218 = c[4]; Value h4_55219 = c[5]; Value n3_55220 = c[6]; Value q1_55221 = c[7]; Value q2_55222 = c[8]; 
{ double e_55223 = 0.0;
for (; less(Value(e_55223), n3_55220, 0); (e_55223 = (e_55223 + 1.0))) {
(void)({ const Value t114176 = P15_55214; ({ const Value t114177[] = {listed({listed({add(a2_55215, Value(((num(w_55217) * e_55223) / num(n3_55220)))), add(b_55216, h4_55219)}), listed({add(a2_55215, Value(((num(w_55217) * (e_55223 + 1.0)) / num(n3_55220)))), add(b_55216, h4_55219)}), listed({Value(({ double t114179 = (num(a2_55215) - num(d_55218)); (t114179 + (({ Value t114178 = add(w_55217, Value((2.0 * num(d_55218)))); (num(t114178) * (e_55223 + 1.0)); }) / num(n3_55220))); })), b_55216}), listed({Value(({ double t114181 = (num(a2_55215) - num(d_55218)); (t114181 + (({ Value t114180 = add(w_55217, Value((2.0 * num(d_55218)))); (num(t114180) * e_55223); }) / num(n3_55220))); })), b_55216})}), (truthy(double(i32(e_55223) & i32(1.0))) ? q1_55221 : q2_55222), Value(false)}; invoke(t114176, NM(274), SITE(75556), t114177, uint32_t(3)); }); });
} }
return undefined;
}
// table 19112
Value w8171(const Call& c) { (void)c;     Value P15_55229 = c[0]; Value a2_55230 = c[1]; Value t114186 = c[2]; if (t114186.undef()) t114186 = Value(1.8); Value w_55231 = t114186; 
(void)({ const Value t114187 = P15_55229; ({ const Value t114188[] = {a2_55230, Value(0.7), w_55231, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t114187, NM(112), SITE(75560), t114188, uint32_t(5)); }); });
(void)({ const Value t114189 = P15_55229; ({ const Value t114190[] = {listed({listed({listed({add(a2_55230, Value(0.2)), Value(0.0)}), listed({add(a2_55230, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55230, w_55231)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55230, w_55231)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55230) - 0.3)), Value(0.42)}), listed({add(a2_55230, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55230, w_55231)) - 0.2)), Value(0.42)}), listed({add(add(a2_55230, w_55231), Value(0.3)), Value(0.42)})})}), get(P15_55229, NM(268), SITE(75561)), Value(Jmax(1.0, (0.06 * num(get(P15_55229, NM(264), SITE(75562))))))}; invoke(t114189, NM(275), SITE(75563), t114190, uint32_t(3)); }); });
return undefined;
}
// storknest 19454
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value K_55431 = c[0]; Value q2_55432 = c[1]; Value T5_55433 = c[2]; 
Value P15_55434 = f139(K_55431, T5_55433, undefined); Value doy_55435 = ({ const Value t114725[] = {K_55431}; call(G.doyOf_467, undefined, t114725, uint32_t(1)); }); bool here3_55436 = (less(doy_55435, Value(84.0), 1) && less(doy_55435, Value(238.0), 0));
(void)({ const Value t114726 = P15_55434; ({ const Value t114727[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T5_55433, NM(264), SITE(75879))))))}; invoke(t114726, NM(275), SITE(75880), t114727, uint32_t(3)); }); });
(void)({ const Value t114728 = P15_55434; ({ const Value t114729[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t114728, NM(274), SITE(75881), t114729, uint32_t(2)); }); });
(void)({ const Value t114730 = P15_55434; ({ const Value t114731[] = {({ const Value t114732 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t114733[] = {Value(function(w8202, "", 1, {}, 2))}; invoke(t114732, NM(16), SITE(75882), t114733, uint32_t(1)); }); }), get(P15_55434, NM(268), SITE(75883)), Value(0.7)}; invoke(t114730, NM(275), SITE(75884), t114731, uint32_t(3)); }); });
if (!here3_55436) {
return undefined;
}
for (Walk t114734(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t114734.next();) { const Value t114735 = listOf(t114734.now()); Value a2_55438 = element(t114735, 0.0); Value d_55439 = element(t114735, 1.0);
{
(void)({ const Value t114736 = P15_55434; ({ const Value t114737[] = {listed({listed({listed({a2_55438, Value(9.4)}), listed({a2_55438, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t114736, NM(275), SITE(75885), t114737, uint32_t(3)); }); });
(void)({ const Value t114738 = P15_55434; ({ const Value t114739[] = {a2_55438, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t114738, NM(277), SITE(75886), t114739, uint32_t(5)); }); });
(void)({ const Value t114740 = P15_55434; ({ const Value t114741[] = {listed({listed({Value((num(a2_55438) - (0.42 * num(d_55439)))), Value(10.2)}), listed({Value((num(a2_55438) - (0.72 * num(d_55439)))), Value(10.0)}), listed({Value((num(a2_55438) - (0.2 * num(d_55439)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t114740, NM(274), SITE(75887), t114741, uint32_t(3)); }); });
(void)({ const Value t114742 = P15_55434; ({ const Value t114743[] = {listed({listed({listed({add(a2_55438, Value((0.3 * num(d_55439)))), Value(10.3)}), listed({add(a2_55438, Value((0.36 * num(d_55439)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t114742, NM(275), SITE(75888), t114743, uint32_t(3)); }); });
(void)({ const Value t114744 = P15_55434; ({ const Value t114745[] = {listed({listed({listed({add(a2_55438, Value((0.38 * num(d_55439)))), Value(10.78)}), listed({add(a2_55438, Value((0.85 * num(d_55439)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t114744, NM(275), SITE(75889), t114745, uint32_t(3)); }); });
}
}
return undefined;
}
// valley 19899
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value X_55687 = c[0]; Value z_55688 = c[1]; Value base10_55689 = c[2]; Value k_55690 = c[3]; Value sd_55691 = c[4]; Value w_55692 = c[5]; Value land2_55693 = c[6]; 
Value R4_55694 = ({ const Value t115511[] = {sd_55691, add(Value(1430.0), k_55690), Value((num(X_55687) / ((num(z_55688) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t115511, uint32_t(3)); }); Value q2_55695 = ({ const Value t115512[] = {sd_55691, add(Value(1440.0), k_55690), Value((num(X_55687) / ((num(z_55688) * 0.22) + 90.0)))}; call(G.noise_260, undefined, t115512, uint32_t(3)); }); Value B13_55696 = ({ const Value t115513[] = {w_55692, X_55687}; call(G.far2_542, undefined, t115513, uint32_t(2)); });
Value T5_55697 = ({ const Value t115514[] = {sd_55691, X_55687}; call(G.terrace_792, undefined, t115514, uint32_t(2)); });
if (less(z_55688, Value(60.0), 0)) {
return ({ Value t115517 = ({ const Value t115515[] = {Value(({ double t115516 = (G.WATER_790 + 2.0); Jmax(t115516, (num(base10_55689) - 7.0)); })), Value((num(base10_55689) - 0.5)), T5_55697}; call(G.mix3_256, undefined, t115515, uint32_t(3)); }); add(t115517, Value((0.5 * num(q2_55695)))); });
}
if (less(z_55688, Value(80.0), 0)) {
return ({ Value t115520 = ({ const Value t115518[] = {Value((G.WATER_790 + 2.0)), Value(({ double t115519 = (G.WATER_790 + 2.0); Jmax(t115519, (num(base10_55689) - 5.0)); })), T5_55697}; call(G.mix3_256, undefined, t115518, uint32_t(3)); }); add(t115520, Value((0.6 * num(q2_55695)))); });
}
if (less(z_55688, Value(120.0), 0)) {
return ({ double t115522 = G.WATER_790; add(Value(t115522), (less(({ const Value t115521[] = {sd_55691, Value(1450.0), Value((num(X_55687) / 700.0))}; call(G.noise_260, undefined, t115521, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_55695) : Value((-3.0)))); });
}
if (less(z_55688, Value(200.0), 0)) {
return Value((G.WATER_790 - 4.0));
}
if (less(z_55688, Value(300.0), 0)) {
return Value((less(B13_55696, Value(262.0), 0) ? ({ double t115523 = (G.WATER_790 + 2.5); (t115523 + (1.5 * num(q2_55695))); }) : (G.WATER_790 - 4.0)));
}
if (less(z_55688, Value(600.0), 0)) {
return Value(({ double t115525 = ({ double t115524 = (G.WATER_790 + 6.0); (t115524 + (9.0 * num(add(R4_55694, Value(0.5))))); }); (t115525 + (2.0 * num(q2_55695))); }));
}
Value hill2_55698 = ({ const Value t115526[] = {sd_55691, Value(1460.0), Value((num(X_55687) / 2300.0))}; call(G.noise_260, undefined, t115526, uint32_t(3)); });
if (less(z_55688, Value(1200.0), 0)) {
return Value(({ double t115528 = ({ double t115527 = (G.WATER_790 + 66.0); (t115527 + (30.0 * num(add(R4_55694, Value((num(hill2_55698) * 0.7)))))); }); (t115528 + (7.0 * num(q2_55695))); }));
}
if (less(z_55688, Value(2400.0), 0)) {
return Value(({ double t115530 = ({ double t115529 = (G.WATER_790 + 138.0); (t115529 + (34.0 * num(R4_55694))); }); (t115530 + (9.0 * num(q2_55695))); }));
}
return Value(({ double t115534 = ({ double t115533 = ({ double t115532 = ({ double t115531 = G.WATER_790; (t115531 + (less(z_55688, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t115532 + (22.0 * num(R4_55694))); }); (t115533 + (8.0 * num(q2_55695))); }); (t115534 + (Jmax(0.0, (num(z_55688) - 6000.0)) * 0.004)); }));
}
// countsDown 21011
Value w8268(const Call& c) { (void)c;     Value land2_55763 = c[0]; 
return Value(!truthy(({ const Value t115594 = listed({TX(35), TX(34), TX(79), TX(146)}); ({ const Value t115595[] = {get(land2_55763, NM(50), SITE(76405))}; invoke(t115594, NM(305), SITE(76406), t115595, uint32_t(1)); }); })));
}
// meadow 21042
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55782 = c[0]; Value l_55783 = c[1]; 
double u_55784 = (truthy(({ const Value t115635 = element(l_55783, 0.0); truthy(t115635) ? t115635 : element(l_55783, 2.0); })) ? ({ Value t115634 = ({ const Value t115629[] = {Value(({ Value t115631 = element(c2_55782, 1.0); (num(t115631) - ({ Value t115630 = element(c2_55782, 0.0); Jmax(num(t115630), num(element(c2_55782, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_258, undefined, t115629, uint32_t(3)); }); (num(t115634) * num(({ const Value t115632[] = {Value(({ Value t115633 = element(c2_55782, 1.0); (num(t115633) - num(element(c2_55782, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_258, undefined, t115632, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_55784)) {
return c2_55782;
}
double m3_55785 = ({ double t115637 = (0.5 * num(element(l_55783, 1.0))); (t115637 * (1.0 - num(({ const Value t115636[] = {element(c2_55782, 1.0), Value(84.0), Value(120.0)}; call(G.ease_258, undefined, t115636, uint32_t(3)); })))); });
return listed({Value(({ Value t115638 = element(c2_55782, 0.0); (num(t115638) * (1.0 + (u_55784 * num(add(element(l_55783, 0.0), Value(m3_55785)))))); })), Value(({ Value t115639 = element(c2_55782, 1.0); (num(t115639) * (1.0 + (u_55784 * num(add(element(l_55783, 1.0), Value(m3_55785)))))); })), Value(({ Value t115640 = element(c2_55782, 2.0); (num(t115640) * (1.0 + (u_55784 * num(add(element(l_55783, 2.0), Value((0.8 * m3_55785))))))); }))});
}
// see 22794
Value w8374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56121 = c[0]; Value lane3_56122 = c[1]; 
Value T5_56123 = get(self, NM(561), SITE(76823)); Value q2_56124 = ({ Obj* t116321 = object(2); copyInto(t116321, G.DARK4_943); copyInto(t116321, get(get(self, NM(1192), SITE(76824)), NM(223), SITE(76825))); Value{t116321}; }); bool day17_56125 = !truthy(get(T5_56123, NM(2760), SITE(76826))); Value used_56126 = (truthy(lane3_56122) ? Value(1.0) : ({ const Value t116322[] = {Value(std::exp(((30.0 - num(get(T5_56123, NM(1938), SITE(76827)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_255, undefined, t116322, uint32_t(3)); })); double p_56127 = (num((less(get(o_56121, NM(144), SITE(76829)), Value(0.0), 1) ? Value(0.95) : get(q2_56124, NM(2763), SITE(76828)))) * num(used_56126));
(void)({ const double t116323 = 0.0; set(o_56121, NM(2762), Value(t116323), SITE(76830)); t116323; });
if (less(({ const Value t116324 = self; invoke(t116324, NM(1305), SITE(76831), nullptr, uint32_t(0)); }), Value(p_56127), 1)) {
return undefined;
}
Value r_56128 = ({ const Value t116325 = self; invoke(t116325, NM(1305), SITE(76832), nullptr, uint32_t(0)); });
bool f3_56129 = less(r_56128, (day17_56125 ? Value(0.4) : get(q2_56124, NM(615), SITE(76833))), 0);
if (truthy(({ const bool t116331 = (less(r_56128, Value((1.0 - num((day17_56125 ? Value(0.8) : get(q2_56124, NM(2750), SITE(76834)))))), 1) && ({ Value t116326 = get(T5_56123, NM(153), SITE(76835)); less(t116326, get(self, NM(529), SITE(76836)), 1); })); !t116331 ? Value(t116331) : ({ const Value t116327 = self; ({ const Value t116328[] = {o_56121, ({ const Value t116329[] = {get(q2_56124, NM(2754), SITE(76837)), ({ const Value t116330 = self; invoke(t116330, NM(1305), SITE(76838), nullptr, uint32_t(0)); })}; call(G.pickWay_944, undefined, t116329, uint32_t(2)); }), (day17_56125 ? TX(6797) : TX(1517))}; invoke(t116327, NM(2750), SITE(76839), t116328, uint32_t(3)); }); }); }))) {
{
(void)({ const double t116332 = 1.0; set(o_56121, NM(2762), Value(t116332), SITE(76840)); t116332; });
(void)({ const Value t116335 = ({ Value t116334 = add(get(T5_56123, NM(153), SITE(76841)), Value(0.6)); add(t116334, Value((1.6 * num(({ const Value t116333 = self; invoke(t116333, NM(1305), SITE(76842), nullptr, uint32_t(0)); }))))); }); set(self, NM(529), t116335, SITE(76843)); t116335; });
}
} else {
(void)(f3_56129 = true);
}
if (f3_56129) {
(void)({ const double t116337 = (0.9 + (0.6 * num(({ const Value t116336 = self; invoke(t116336, NM(1305), SITE(76844), nullptr, uint32_t(0)); })))); set(o_56121, NM(224), Value(t116337), SITE(76845)); t116337; });
}
return undefined;
}
// plan 23501
Value w8430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56343 = c[0]; Value v_56344 = c[1]; Value c2_56345 = c[2]; 
Value T5_56346 = get(self, NM(561), SITE(77469)); Value w_56347 = get(T5_56346, NM(4), SITE(77470));
{ Box* x_56348 = box(add(s2_56343, Value(Jmax(1900.0, (num(v_56344) * num(({ const Value t116909 = self; ({ const Value t116910[] = {Value(55.0), Value(100.0)}; invoke(t116909, NM(457), SITE(77471), t116910, uint32_t(2)); }); }))))))); double n3_56349 = 0.0;
for (bool t116908 = false;; t116908 = true) { if (t116908) { x_56348 = box(x_56348->v); (n3_56349 = (n3_56349 + 1.0));
(void)(x_56348->v = add(x_56348->v, Value(130.0)));
 } if (!(n3_56349 < 60.0)) break;
{
bool ok2_56350 = true;
for (Walk t116911(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t116911.next();) { Value a2_56351 = t116911.now();
{
Value q2_56352 = ({ const Value t116912 = get(T5_56346, NM(110), SITE(77472)); ({ const Value t116913[] = {add(x_56348->v, a2_56351)}; invoke(t116912, NM(54), SITE(77473), t116913, uint32_t(1)); }); });
if (truthy(({ const Value t116921 = ({ const Value t116917 = ({ const Value t116916 = ({ const Value t116915 = ({ const Value t116914 = get(q2_56352, NM(129), SITE(77474)); truthy(t116914) ? t116914 : get(q2_56352, NM(481), SITE(77475)); }); truthy(t116915) ? t116915 : Value(less(get(q2_56352, NM(512), SITE(77476)), Value((1.0 / 420.0)), 1)); }); truthy(t116916) ? t116916 : Value((std::fabs(num(get(q2_56352, NM(417), SITE(77477)))) > 0.045)); }); truthy(t116917) ? t116917 : Value(equal(get(q2_56352, NM(438), SITE(77478)), TX(207))); }); truthy(t116921) ? t116921 : Value(({ Value t116920 = get(q2_56352, NM(1111), SITE(77479)); !equal(t116920, get(({ const Value t116918 = get(T5_56346, NM(110), SITE(77480)); ({ const Value t116919[] = {x_56348->v}; invoke(t116918, NM(54), SITE(77481), t116919, uint32_t(1)); }); }), NM(1111), SITE(77482))); })); }))) {
(void)(ok2_56350 = false);
}
}
}
if (truthy(({ const bool t116922 = ok2_56350; !t116922 ? Value(t116922) : get(T5_56346, NM(315), SITE(77483)); }))) {
{
for (Walk t116923(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t116923.next();) { Value a2_56353 = t116923.now();
if (truthy(({ const Value t116931 = ({ const Value t116928 = ({ const Value t116924 = get(T5_56346, NM(315), SITE(77484)); ({ const Value t116925[] = {add(x_56348->v, a2_56353), Value(1.0)}; invoke(t116924, NM(534), SITE(77485), t116925, uint32_t(2)); }); }); truthy(t116928) ? t116928 : ({ const Value t116926 = get(T5_56346, NM(315), SITE(77486)); ({ const Value t116927[] = {add(x_56348->v, a2_56353), Value(1.0)}; invoke(t116926, NM(409), SITE(77487), t116927, uint32_t(2)); }); }); }); truthy(t116931) ? t116931 : Value(less(({ const Value t116929 = get(T5_56346, NM(315), SITE(77488)); ({ const Value t116930[] = {add(x_56348->v, a2_56353), Value(1.0)}; invoke(t116929, NM(1325), SITE(77489), t116930, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_56350 = false);
}
}
}
}
if (truthy(({ const bool t116936 = !ok2_56350; t116936 ? Value(t116936) : ({ const Value t116934 = ({ const Value t116932 = w_56347; ({ const Value t116933[] = {Value((num(x_56348->v) - 420.0)), add(x_56348->v, Value(420.0))}; invoke(t116932, NM(75), SITE(77490), t116933, uint32_t(2)); }); }); ({ const Value t116935[] = {Value(function(w8431, "", 1, {Value(reinterpret_cast<uint64_t>(x_56348), 0)}, 2))}; invoke(t116934, NM(56), SITE(77491), t116935, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t116937 = made(SHAPE(1379), {x_56348->v, get(c2_56345, NM(203), SITE(77492)), null}); set(self, NM(2065), t116937, SITE(77493)); t116937; });
return undefined;
}
} }
return undefined;
}
// touch 25650
Value w8631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57456 = c[0]; 
return Value((num(add(({ Value t119931 = ({ const Value t119929[] = {o_57456}; call(G.halfOf_1016, undefined, t119929, uint32_t(1)); }); add(t119931, ({ const Value t119930[] = {self}; call(G.halfOf_1016, undefined, t119930, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// backache 26970
Value w8704(const Call& c) { Globals& G = *now_; (void)c;     Value t_57908 = c[0]; 
Value a2_57909 = ({ const Value t121530[] = {t_57908, Value(0.1), Value(0.8)}; call(G.ease2_1075, undefined, t121530, uint32_t(3)); });
return made(SHAPE(1428), {Value((num(({ const Value t121531[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t121532[] = {Value((num(t_57908) * 1.4))}; call(G.sin2_1065, undefined, t121532, uint32_t(1)); })))))}; call(G.mix4_1074, undefined, t121531, uint32_t(3)); })) * num(a2_57909))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// scratch 27107
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value t_58001 = c[0]; 
return made(SHAPE(1450), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t121684[] = {Value((num(t_58001) * 13.0))}; call(G.sin2_1065, undefined, t121684, uint32_t(1)); })))))}), G.E_1079, Value(0.12), Value(0.02)});
}
// function 28256
Value w8828(const Call& c) { (void)c;     Value a2_58131 = c[0]; Value b_58132 = c[1]; 
return add(Value((num(a2_58131) * 7.0)), b_58132);
}
// at3 30384
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value l_58216 = c[0]; Value x_58217 = c[1]; 
{ double i_58218 = 0.0;
for (; ({ double t122035 = (i_58218 + 1.0); less(Value(t122035), lengthOf(l_58216, SITE(82652)), 0); }); (i_58218 = (i_58218 + 1.0))) {
{
const Value t122036 = listOf(listed({element(l_58216, i_58218), element(l_58216, (i_58218 + 1.0))})); Value a2_58219 = element(t122036, 0.0); Value b_58220 = element(t122036, 1.0);
if (((({ double t122037 = (num(x_58217) - num(element(a2_58219, 0.0))); (t122037 * (num(x_58217) - num(element(b_58220, 0.0)))); }) <= 0.0) && ({ Value t122038 = element(a2_58219, 0.0); !equal(t122038, element(b_58220, 0.0)); }))) {
return ({ const Value t122039[] = {element(a2_58219, 1.0), element(b_58220, 1.0), Value(({ double t122041 = (num(x_58217) - num(element(a2_58219, 0.0))); (t122041 / ({ Value t122040 = element(b_58220, 0.0); (num(t122040) - num(element(a2_58219, 0.0))); })); }))}; call(G.mix3_256, undefined, t122039, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// function 33218
Value w9074(const Call& c) { (void)c;   const Value i_59151 = c.fn->held_()[0];  Value g2_59162 = c[0]; 
return Value((equal(get(g2_59162, NM(548), SITE(84390)), TX(1211)) && (std::fabs(({ Value t124656 = get(g2_59162, NM(78), SITE(84391)); (num(t124656) - num(get(i_59151, NM(78), SITE(84392)))); })) < 60.0)));
}
// lid 33752
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value B13_59301 = c[0]; Value look7_59302 = c[1]; Value P15_59303 = c[2]; Value a2_59304 = c[3]; Value b_59305 = c[4]; Value y_59306 = c[5]; Value h4_59307 = c[6]; 
Value col_59308 = ({ const Value t125148[] = {get(look7_59302, NM(278), SITE(84945))}; call(P15_59303, undefined, t125148, uint32_t(1)); });
if (equal(get(look7_59302, NM(57), SITE(84946)), TX(194))) {
{
(void)({ const Value t125149 = B13_59301; ({ const Value t125150[] = {Value((num(a2_59304) - 0.4)), y_59306, Value(((num(b_59305) - num(a2_59304)) + 0.8)), Value(0.34), col_59308}; invoke(t125149, NM(244), SITE(84947), t125150, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_59302, NM(57), SITE(84948)), TX(759))) {
{
(void)({ const Value t125151 = B13_59301; ({ const Value t125152[] = {listed({listed({Value((num(a2_59304) - 0.6)), Value((num(y_59306) - 0.18))}), listed({add(a2_59304, Value(0.5)), add(y_59306, Value((num(h4_59307) * 0.9)))}), listed({Value((num(add(a2_59304, b_59305)) / 2.0)), add(y_59306, Value((num(h4_59307) * 1.15)))}), listed({Value((num(b_59305) - 0.5)), add(y_59306, Value((num(h4_59307) * 0.9)))}), listed({add(b_59305, Value(0.6)), Value((num(y_59306) - 0.18))})}), col_59308}; invoke(t125151, NM(306), SITE(84949), t125152, uint32_t(2)); }); });
Value l2_59310 = Value(array());
{ double q2_59311 = 0.0;
for (; (q2_59311 < 11.0); (q2_59311 = (q2_59311 + 1.0))) {
{
double u_59312 = (q2_59311 / 10.0);
(void)({ const Value t125154 = l2_59310; ({ const Value t125155[] = {listed({listed({Value(({ double t125156 = (num(a2_59304) - 0.4); (t125156 + (((num(b_59305) - num(a2_59304)) + 0.8) * u_59312)); })), Value((num(y_59306) - 0.12))}), listed({({ const Value t125157[] = {add(a2_59304, Value(0.7)), Value((num(b_59305) - 0.7)), Value(u_59312)}; call(G.mix3_256, undefined, t125157, uint32_t(3)); }), add(y_59306, Value((num(h4_59307) * 0.85)))})})}; invoke(t125154, NM(2), SITE(84950), t125155, uint32_t(1)); }); });
}
} }
(void)({ const Value t125158 = B13_59301; ({ const Value t125159[] = {l2_59310, Value(0.7), Value(0.35)}; invoke(t125158, NM(275), SITE(84951), t125159, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_59302, NM(57), SITE(84952)), TX(721))) {
{
(void)({ const Value t125160 = B13_59301; ({ const Value t125161[] = {listed({listed({Value((num(a2_59304) - 0.8)), add(y_59306, Value(0.16))}), listed({Value((num(a2_59304) - 0.3)), y_59306}), listed({add(b_59305, Value(0.3)), y_59306}), listed({add(b_59305, Value(0.8)), add(y_59306, Value(0.16))}), listed({Value((num(b_59305) - 0.5)), add(y_59306, h4_59307)}), listed({add(a2_59304, Value(0.5)), add(y_59306, h4_59307)})}), col_59308}; invoke(t125160, NM(306), SITE(84953), t125161, uint32_t(2)); }); });
(void)({ const Value t125162 = B13_59301; ({ const Value t125163[] = {add(a2_59304, Value(0.4)), Value((num(add(y_59306, h4_59307)) - 0.06)), Value(((num(b_59305) - num(a2_59304)) - 0.8)), Value(0.14), ({ const Value t125164[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_59303, undefined, t125164, uint32_t(1)); })}; invoke(t125162, NM(244), SITE(84954), t125163, uint32_t(5)); }); });
}
} else {
(void)({ const Value t125165 = B13_59301; ({ const Value t125166[] = {listed({listed({Value((num(a2_59304) - 0.5)), y_59306}), listed({add(a2_59304, Value(0.2)), add(y_59306, h4_59307)}), listed({Value((num(b_59305) - 0.2)), add(y_59306, h4_59307)}), listed({add(b_59305, Value(0.5)), y_59306})}), col_59308}; invoke(t125165, NM(306), SITE(84955), t125166, uint32_t(2)); }); });
}
Value l_59309 = Value(array());
{ double q2_59313 = 1.0;
for (; (q2_59313 < 4.0); (q2_59313 = (q2_59313 + 1.0))) {
(void)({ const Value t125168 = l_59309; ({ const Value t125169[] = {listed({listed({Value((num(a2_59304) - 0.3)), add(y_59306, Value(((num(h4_59307) * q2_59313) / 4.0)))}), listed({add(b_59305, Value(0.3)), add(y_59306, Value(((num(h4_59307) * q2_59313) / 4.0)))})})}; invoke(t125168, NM(2), SITE(84956), t125169, uint32_t(1)); }); });
} }
(void)({ const Value t125170 = B13_59301; ({ const Value t125171[] = {l_59309, Value(0.7), Value(0.3)}; invoke(t125170, NM(275), SITE(84957), t125171, uint32_t(3)); }); });
if ((less(get(look7_59302, NM(272), SITE(84958)), Value(0.25), 1) && equal(get(look7_59302, NM(57), SITE(84959)), TX(190)))) {
{
double s2_59314 = (0.3 * num(get(look7_59302, NM(272), SITE(84960))));
(void)({ const Value t125172 = B13_59301; ({ const Value t125173[] = {listed({listed({Value((num(a2_59304) - 0.42)), add(y_59306, Value(0.16))}), listed({add(a2_59304, Value(0.16)), add(y_59306, h4_59307)}), listed({add(a2_59304, Value(0.3)), add(add(y_59306, h4_59307), Value(s2_59314))}), listed({Value((num(b_59305) - 0.3)), add(add(y_59306, h4_59307), Value(s2_59314))}), listed({Value((num(b_59305) - 0.16)), add(y_59306, h4_59307)}), listed({add(b_59305, Value(0.42)), add(y_59306, Value(0.16))}), listed({add(b_59305, Value(0.1)), add(y_59306, Value(0.3))}), listed({({ const Value t125174[] = {a2_59304, b_59305, Value(0.7)}; call(G.mix3_256, undefined, t125174, uint32_t(3)); }), add(y_59306, Value(0.2))}), listed({({ const Value t125175[] = {a2_59304, b_59305, Value(0.45)}; call(G.mix3_256, undefined, t125175, uint32_t(3)); }), add(y_59306, Value(0.36))}), listed({({ const Value t125176[] = {a2_59304, b_59305, Value(0.2)}; call(G.mix3_256, undefined, t125176, uint32_t(3)); }), add(y_59306, Value(0.22))})}), get(look7_59302, NM(931), SITE(84961))}; invoke(t125172, NM(306), SITE(84962), t125173, uint32_t(2)); }); });
}
}
return undefined;
}
// function 38905
static Sleeper g9251(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59729 = c[0]; 
Value s2_59730 = ({ const Value t127749 = S37_59729; ({ const Value t127750[] = {TX(13), TX(9)}; invoke(t127749, NM(959), SITE(86815), t127750, uint32_t(2)); }); }); Value a2_59731 = ({ const Value t127751 = S37_59729; ({ const Value t127752[] = {({ const Value t127753 = S37_59729; ({ const Value t127754[] = {TX(40), TX(766), TX(1012)}; invoke(t127753, NM(959), SITE(86816), t127754, uint32_t(3)); }); }), s2_59730}; invoke(t127751, NM(960), SITE(86817), t127752, uint32_t(2)); }); });
(void)({ const Value t127755 = S37_59729; ({ const Value t127756[] = {TX(1322), Value((-20.0)), a2_59731}; invoke(t127755, NM(943), SITE(86818), t127756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127757 = a2_59731; ({ const Value t127758[] = {get(S37_59729, NM(7), SITE(86819)), get(S37_59729, NM(138), SITE(86820)), made(SHAPE(208), {Value(0.9)})}; invoke(t127757, NM(958), SITE(86821), t127758, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127759 = a2_59731; ({ const Value t127760[] = {TX(1045), Value(4.0)}; invoke(t127759, NM(962), SITE(86822), t127760, uint32_t(2)); }); })});
(void)({ const Value t127761 = S37_59729; ({ const Value t127762[] = {TX(1322), Value((-20.0)), a2_59731}; invoke(t127761, NM(943), SITE(86823), t127762, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127763 = a2_59731; ({ const Value t127764[] = {Value((equal(s2_59730, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(208), {Value(0.9)})}; invoke(t127763, NM(964), SITE(86824), t127764, uint32_t(2)); }); })});
co_return undefined;
}
Value w9251(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9251(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38943
Value w9255(const Call& c) { (void)c;   const Value S37_59737 = c.fn->held_()[0];  Value a2_59742 = c[0]; Value i_59743 = c[1]; 
return ({ const Value t127855 = a2_59742; ({ const Value t127856[] = {Value(({ double t127857 = (num(get(S37_59737, NM(7), SITE(86879))) - 1.6); (t127857 + (num(i_59743) * 0.75)); })), ({ Value t127858 = get(S37_59737, NM(138), SITE(86880)); add(t127858, Value((0.05 * double(i32(num(i_59743)) & i32(1.0))))); })}; invoke(t127855, NM(958), SITE(86881), t127856, uint32_t(2)); }); });
}
// do 39836
static Sleeper g9285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_59847 = c[0]; Value t128206 = c[1]; if (t128206.undef()) t128206 = Value(2.0); Value secs2_59848 = t128206; Value t128207 = c[2]; if (t128207.undef()) t128207 = Value(object()); Value o_59849 = t128207; 
if (truthy(({ const bool t128208 = !truthy(get(self, NM(457), SITE(87173))); !t128208 ? Value(t128208) : get(get(self, NM(909), SITE(87174)), NM(957), SITE(87175)); }))) {
{
if (truthy(({ const Value t128209 = G.NOAIR_1414; ({ const Value t128210[] = {pose3_59847}; invoke(t128209, NM(58), SITE(87176), t128210, uint32_t(1)); }); }))) {
{
(void)(pose3_59847 = TX(69));
(void)(o_59849 = ({ Obj* t128211 = object(2); copyInto(t128211, o_59849); t128211->put(NM(58), ({ 0.0; undefined; })); Value{t128211}; }));
}
} else {
(void)(pose3_59847 = ({ const Value t128213 = ({ Value t128212 = G.SIP_1415; element(t128212, pose3_59847); }); truthy(t128213) ? t128213 : pose3_59847; }));
}
}
}
const Value t128214 = o_59849; needObject(t128214); Value dir_59850 = get(t128214, NM(144), SITE(87177)); Value t128215 = get(t128214, NM(3), SITE(87178)); if (t128215.undef()) t128215 = Value(90.0); Value most_59851 = t128215; Value more7_59852 = restOf(t128214, {NM(144), NM(3)});
if ((equal(pose3_59847, TX(769)) && equal(get(o_59849, NM(58), SITE(87179)), TX(783)))) {
(void)({ const Value t128216 = get(self, NM(645), SITE(87180)); ({ const Value t128217[] = {TX(4494), Value((-30.0)), self, Value(0.8)}; invoke(t128216, NM(943), SITE(87181), t128217, uint32_t(4)); }); });
}
if (truthy(dir_59850)) {
(void)({ const Value t128218 = dir_59850; set(self, NM(144), t128218, SITE(87182)); t128218; });
}
if (({ Value t128219 = get(self, NM(143), SITE(87183)); !equal(t128219, pose3_59847); })) {
(void)({ const double t128220 = 0.0; set(self, NM(152), Value(t128220), SITE(87184)); t128220; });
}
(void)({ const Value t128221 = pose3_59847; set(self, NM(143), t128221, SITE(87185)); t128221; });
Value was_59853 = Value(object());
for (Keys t128222(more7_59852); t128222.next();) { Value k_59855 = t128222.now();
{
(void)({ const Value t128223 = element(self, k_59855); put(was_59853, k_59855, t128223); t128223; });
(void)({ const Value t128224 = element(more7_59852, k_59855); put(self, k_59855, t128224); t128224; });
}
}
Value t_59854 = Value(0.0);
while ((equal(Value(kindOf(secs2_59848)), TX(125)) ? (!truthy(call(secs2_59848, undefined, nullptr, uint32_t(0))) && less(t_59854, most_59851, 0)) : less(t_59854, secs2_59848, 0))) {
(void)(t_59854 = ({ Value t128225 = t_59854; add(t128225, (co_await Rest{undefined})); }));
}
(void)({ const Value t128226 = global(NM(51), SITE(87186)); ({ const Value t128227[] = {self, was_59853}; invoke(t128226, NM(453), SITE(87187), t128227, uint32_t(2)); }); });
if (!truthy(get(o_59849, NM(954), SITE(87188)))) {
{
(void)({ const Value t128229 = ({ const Value t128228 = get(self, NM(486), SITE(87189)); truthy(t128228) ? t128228 : TX(70); }); set(self, NM(143), t128229, SITE(87190)); t128229; });
(void)({ const double t128230 = 0.0; set(self, NM(152), Value(t128230), SITE(87191)); t128230; });
}
}
co_return undefined;
}
Value w9285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 40066
Value w9306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59931 = c[0]; Value t128525 = c[1]; if (t128525.undef()) t128525 = get(self, NM(7), SITE(87429)); Value x_59932 = t128525; Value t128526 = c[2]; if (t128526.undef()) t128526 = get(self, NM(138), SITE(87430)); Value z_59933 = t128526; 
Value a2_59934 = ({ const Value t128527[] = {self, (equal(Value(kindOf(o_59931)), TX(112)) ? ({ const Value t128528 = self; ({ const Value t128529[] = {o_59931}; invoke(t128528, NM(949), SITE(87431), t128529, uint32_t(1)); }); }) : o_59931), x_59932, z_59933}; construct(G.Actor_1418, t128527, uint32_t(4)); });
(void)({ const Value t128530 = get(self, NM(203), SITE(87432)); ({ const Value t128531[] = {a2_59934}; invoke(t128530, NM(2), SITE(87433), t128531, uint32_t(1)); }); });
return a2_59934;
}
// car 40144
static Sleeper g9320(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t128624 = c[0]; if (t128624.undef()) t128624 = Value(object()); Value o_59979 = t128624; 
Value g_59980 = ({ const Value t128625 = get(get(self, NM(909), SITE(87516)), NM(1435), SITE(87517)); ({ const Value t128626[] = {({ Obj* t128627 = object(3); t128627->put(NM(529), Value(true)); t128627->put(NM(548), TX(1211)); copyInto(t128627, o_59979); Value{t128627}; })}; invoke(t128625, NM(2902), SITE(87518), t128626, uint32_t(1)); }); });
if (!truthy(g_59980)) {
co_return null;
}
(void)({ const Value t128628 = get(self, NM(1427), SITE(87519)); ({ const Value t128629[] = {g_59980}; invoke(t128628, NM(2), SITE(87520), t128629, uint32_t(1)); }); });
(void)({ const Value t128630 = self; set(g_59980, NM(2065), t128630, SITE(87521)); t128630; });
(void)(co_await Each{({ const Value t128631 = self; ({ const Value t128632[] = {Value(function(w9321, "", 0, {g_59980}, 2)), Value(75.0)}; invoke(t128631, NM(975), SITE(87522), t128632, uint32_t(2)); }); })});
if (less(get(g_59980, NM(152), SITE(87523)), Value(0.0), 0)) {
{
(void)({ const bool t128633 = false; set(g_59980, NM(529), Value(t128633), SITE(87524)); t128633; });
co_return null;
}
}
(void)(co_await Each{({ const Value t128634 = self; ({ const Value t128635[] = {Value(0.8)}; invoke(t128634, NM(894), SITE(87525), t128635, uint32_t(1)); }); })});
co_return ({ const Value t128636 = self; ({ const Value t128637[] = {g_59980}; invoke(t128636, NM(2922), SITE(87526), t128637, uint32_t(1)); }); });
}
Value w9320(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9320(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dark 40796
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60341 = c[0]; 
return add(TX(1442), ({ const Value t129733 = ({ const Value t129731 = ({ const Value t129730[] = {q2_60341}; call(G.hx4_1410, undefined, t129730, uint32_t(1)); }); ({ const Value t129732[] = {Value(function(w9438, "", 1, {}, 2))}; invoke(t129731, NM(16), SITE(88575), t129732, uint32_t(1)); }); }); ({ const Value t129734[] = {TX(2)}; invoke(t129733, NM(17), SITE(88576), t129734, uint32_t(1)); }); }));
}
// bin 41016
Value w9479(const Call& c) { Globals& G = *now_; (void)c;     Value K_60632 = c[0]; Value a2_60633 = c[1]; Value x_60634 = c[2]; Value y_60635 = c[3]; Value m3_60636 = c[4]; Value t_60637 = c[5]; Value line8_60638 = c[6]; 
Value P15_60639 = ({ const Value t130071[] = {K_60632, a2_60633, x_60634, y_60635, m3_60636, line8_60638}; call(G.pen2_1427, undefined, t130071, uint32_t(6)); });
if (truthy(get(a2_60633, NM(985), SITE(88727)))) {
(void)({ const Value t130072 = P15_60639; ({ const Value t130073[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t130074[] = {TX(6967)}; call(t_60637, undefined, t130074, uint32_t(1)); })}; invoke(t130072, NM(112), SITE(88728), t130073, uint32_t(5)); }); });
} else {
{
(void)({ const Value t130075 = P15_60639; ({ const Value t130076[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t130077[] = {TX(6967)}; call(t_60637, undefined, t130077, uint32_t(1)); })}; invoke(t130075, NM(112), SITE(88729), t130076, uint32_t(5)); }); });
(void)({ const Value t130078 = P15_60639; ({ const Value t130079[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t130080[] = {TX(6968)}; call(t_60637, undefined, t130080, uint32_t(1)); })}; invoke(t130078, NM(112), SITE(88730), t130079, uint32_t(5)); }); });
}
}
return undefined;
}
// crate 41045
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value K_60686 = c[0]; Value a2_60687 = c[1]; Value x_60688 = c[2]; Value y_60689 = c[3]; Value m3_60690 = c[4]; Value t_60691 = c[5]; Value line8_60692 = c[6]; 
Value P15_60693 = ({ const Value t130123[] = {K_60686, a2_60687, x_60688, y_60689, m3_60690, line8_60692}; call(G.pen2_1427, undefined, t130123, uint32_t(6)); });
(void)({ const Value t130124 = P15_60693; ({ const Value t130125[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t130126[] = {TX(525)}; call(t_60691, undefined, t130126, uint32_t(1)); })}; invoke(t130124, NM(112), SITE(88744), t130125, uint32_t(5)); }); });
{ double i_60694 = 0.0;
for (; (i_60694 < 5.0); (i_60694 = (i_60694 + 1.0))) {
(void)({ const Value t130128 = P15_60693; ({ const Value t130129[] = {Value(((-0.26) + (i_60694 * 0.13))), Value(0.36), Value(0.07), ({ const Value t130130[] = {({ const Value t130132 = get(a2_60687, NM(170), SITE(88745)); truthy(t130132) ? t130132 : ({ Value t130131 = listed({TX(502), TX(526), TX(504)}); element(t130131, Jmod(i_60694, 3.0)); }); })}; call(t_60691, undefined, t130130, uint32_t(1)); }), Value(false)}; invoke(t130128, NM(261), SITE(88746), t130129, uint32_t(5)); }); });
} }
return undefined;
}
// near13 42579
bool f9559(double c2_61171, Value q2_61151) { Globals& G = *now_; 
return (({ double t131427 = std::fabs((num(get(q2_61151, NM(138), SITE(89741))) - c2_61171)); (t131427 < G.CLEAR3_1456); }) || (equal(get(q2_61151, NM(1060), SITE(89742)), TX(1449)) && ({ double t131430 = ({ double t131428 = (num(get(q2_61151, NM(926), SITE(89743))) - c2_61171); (t131428 * (num(get(q2_61151, NM(138), SITE(89744))) - c2_61171)); }); (t131430 <= ({ double t131429 = G.CLEAR3_1456; (t131429 * std::fabs((num(get(q2_61151, NM(138), SITE(89745))) - c2_61171))); })); })));
}
// draw 44164
Value w9595(const Call& c) { (void)c;     Value x_61320 = c[0]; Value w_61321 = c[1]; Value h4_61322 = c[2]; Value r_61323 = c[3]; 
double W9_61324 = 160.0; double H6_61325 = Jround(((160.0 * num(h4_61322)) / num(w_61321))); Value o_61326 = ({ const Value t131671 = x_61320; ({ const Value t131672[] = {Value(W9_61324), Value(H6_61325)}; invoke(t131671, NM(672), SITE(89912), t131672, uint32_t(2)); }); }); Value q2_61327 = ({ const Value t131673 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t131674[] = {Value(function(w9596, "", 0, {r_61323}, 2))}; invoke(t131673, NM(16), SITE(89913), t131674, uint32_t(1)); }); });
{ double j_61329 = 0.0;
for (; (j_61329 < H6_61325); (j_61329 = (j_61329 + 1.0))) {
{ double i_61330 = 0.0;
for (; (i_61330 < W9_61324); (i_61330 = (i_61330 + 1.0))) {
{
double u_61331 = (i_61330 / 26.0); double v_61332 = (j_61329 / 26.0);
for (Walk t131677(q2_61327); t131677.next();) { const Value t131678 = listOf(t131677.now()); Value a2_61336 = element(t131678, 0.0); Value b_61337 = element(t131678, 1.0); Value c3_61338 = element(t131678, 2.0); Value d_61339 = element(t131678, 3.0);
{
double U2_61340 = ({ double t131679 = u_61331; (t131679 + (0.8 * std::sin(num(add(Value(((v_61332 * num(c3_61338)) * 1.4)), a2_61336))))); });
(void)(v_61332 = ({ double t131680 = v_61332; (t131680 + (0.8 * std::sin(num(add(Value(((u_61331 * num(d_61339)) * 1.4)), b_61337))))); }));
(void)(u_61331 = U2_61340);
}
}
double t_61333 = ({ double t131681 = (u_61331 * 0.55); (t131681 + (v_61332 * 0.4)); }); double k_61334 = (({ double t131682 = (j_61329 * W9_61324); (t131682 + i_61330); }) * 4.0); double dark5_61335 = (0.62 + (0.2 * std::sin(v_61332)));
(void)({ const double t131683 = ((255.0 * dark5_61335) * (0.36 + (0.34 * std::cos((6.283 * t_61333))))); put(get(o_61326, NM(673), SITE(89914)), Value(k_61334), Value(t131683)); t131683; });
(void)({ const double t131684 = ((255.0 * dark5_61335) * (0.36 + (0.34 * std::cos((6.283 * (t_61333 + 0.33)))))); put(get(o_61326, NM(673), SITE(89915)), Value((k_61334 + 1.0)), Value(t131684)); t131684; });
(void)({ const double t131685 = ((255.0 * dark5_61335) * (0.45 + (0.36 * std::cos((6.283 * (t_61333 + 0.62)))))); put(get(o_61326, NM(673), SITE(89916)), Value((k_61334 + 2.0)), Value(t131685)); t131685; });
(void)({ const double t131686 = 255.0; put(get(o_61326, NM(673), SITE(89917)), Value((k_61334 + 3.0)), Value(t131686)); t131686; });
}
} }
} }
Value c2_61328 = ({ const Value t131687 = global(NM(5), SITE(89918)); ({ const Value t131688[] = {TX(19)}; invoke(t131687, NM(41), SITE(89919), t131688, uint32_t(1)); }); });
(void)({ const double t131689 = W9_61324; set(c2_61328, NM(29), Value(t131689), SITE(89920)); t131689; });
(void)({ const double t131690 = H6_61325; set(c2_61328, NM(42), Value(t131690), SITE(89921)); t131690; });
(void)({ const Value t131693 = ({ const Value t131691 = c2_61328; ({ const Value t131692[] = {TX(20)}; invoke(t131691, NM(43), SITE(89922), t131692, uint32_t(1)); }); }); ({ const Value t131694[] = {o_61326, Value(0.0), Value(0.0)}; invoke(t131693, NM(674), SITE(89923), t131694, uint32_t(3)); }); });
(void)({ const Value t131695 = TX(1589); set(x_61320, NM(1147), t131695, SITE(89924)); t131695; });
(void)({ const Value t131696 = x_61320; ({ const Value t131697[] = {c2_61328, Value(0.0), Value(0.0), w_61321, h4_61322}; invoke(t131696, NM(47), SITE(89925), t131697, uint32_t(5)); }); });
return undefined;
}
// function 47464
Value w9654(const Call& c) { (void)c;   const Value c2_61570 = c.fn->held_()[0];  const Value t132164 = listOf(c[0]); Value x_61580 = element(t132164, 0.0); Value y_61581 = element(t132164, 1.0); Value i_61582 = c[1]; 
return (truthy(i_61582) ? ({ const Value t132165 = c2_61570; ({ const Value t132166[] = {x_61580, y_61581}; invoke(t132165, NM(185), SITE(90133), t132166, uint32_t(2)); }); }) : ({ const Value t132167 = c2_61570; ({ const Value t132168[] = {x_61580, y_61581}; invoke(t132167, NM(186), SITE(90134), t132168, uint32_t(2)); }); }));
}
// silencer 49014
Value w9771(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1768;
}
// look 49126
Value w9803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61752 = c[0]; Value t132541 = c[1]; if (t132541.undef()) t132541 = Value(1.0); Value side7_61753 = t132541; 
Value n3_61754 = ({ const Value t132542[] = {Value((num(s2_61752) / G.STEP5_1585))}; call(G.floor4_1588, undefined, t132542, uint32_t(1)); }); double k_61755 = ({ double t132543 = (num(n3_61754) * 2.0); (t132543 + (less(side7_61753, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t132544 = self; ({ const Value t132545[] = {get(self, NM(191), SITE(90386)), Value(k_61755), Value(function(w9804, "", 0, {n3_61754, side7_61753, self}, 2)), Value(1500.0)}; invoke(t132544, NM(682), SITE(90387), t132545, uint32_t(4)); }); });
}
// function 49319
Value w9847(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_61846 = num(c.fn->held_()[0]); const Value on13_61869 = c.fn->held_()[1]; const Value w_61844 = c.fn->held_()[2]; const Value far7_61856 = c.fn->held_()[3]; const Value near13_61855 = c.fn->held_()[4]; const Value j_61842 = c.fn->held_()[5]; const Value line8_61853 = c.fn->held_()[6]; const double wide4_61936 = num(c.fn->held_()[7]); const Value free4_61854 = c.fn->held_()[8]; const Value N8_61847 = c.fn->held_()[9]; const Value out10_61843 = c.fn->held_()[10];  Value h4_61983 = c[0]; 
double X_61984 = (S03_61846 + ({ Value t132992 = ({ const Value t132991[] = {Value(0.0)}; call(h4_61983, undefined, t132991, uint32_t(1)); }); (num(t132992) * G.CELL7_1584); }));
if (!truthy(({ double t132993 = (X_61984 - 3.0); f9839(Value(t132993), Value((X_61984 + 3.0)), free4_61854, N8_61847); }))) {
return undefined;
}
Value Q5_61985 = ({ const Value t132994 = w_61844; ({ const Value t132995[] = {Value(X_61984)}; invoke(t132994, NM(146), SITE(90601), t132995, uint32_t(1)); }); }); double e_61986 = (less(get(Q5_61985, NM(534), SITE(90603)), Value(0.5), 1) ? ({ double t132996 = G.LANE_263; (t132996 * (num(get(Q5_61985, NM(145), SITE(90602))) - 0.5)); }) : f9831(Value(X_61984), w_61844)); Value p_61987 = Value(array());
double o_61988 = (less(({ const Value t132997[] = {Value(1.0)}; call(h4_61983, undefined, t132997, uint32_t(1)); }), Value(0.7), 0) ? (f9830(Value(X_61984), w_61844) + 0.05) : (G.LANE_263 * 0.5));
double end_61989 = (less(({ const Value t133001[] = {Value(2.0)}; call(h4_61983, undefined, t133001, uint32_t(1)); }), Value(0.5), 0) ? (e_61986 - 0.05) : ({ double t133000 = o_61988; (t133000 + ({ double t132999 = (e_61986 - o_61988); (t132999 * (0.35 + (0.5 * num(({ const Value t132998[] = {Value(3.0)}; call(h4_61983, undefined, t132998, uint32_t(1)); }))))); })); }));
{ double k_61990 = 0.0;
for (; ((k_61990 < 14.0) && (o_61988 < end_61989)); (k_61990 = (k_61990 + 1.0))) {
{
(void)({ const Value t133003 = p_61987; ({ const Value t133004[] = {listed({Value(X_61984), ({ const Value t133005[] = {Value(o_61988), Value((f9831(Value(X_61984), w_61844) - 0.05))}; call(G.min9_1590, undefined, t133005, uint32_t(2)); })})}; invoke(t133003, NM(2), SITE(90604), t133004, uint32_t(1)); }); });
(void)(X_61984 = ({ double t133011 = X_61984; (t133011 + ((num(({ const Value t133006 = self; ({ const Value t133007[] = {Value(200.0), Value(({ double t133008 = (num(j_61842) * 16.0); (t133008 + k_61990); })), ({ const Value t133009[] = {Value((num(({ const Value t133010[] = {Value(4.0)}; call(h4_61983, undefined, t133010, uint32_t(1)); })) * 999.0))}; call(G.floor4_1588, undefined, t133009, uint32_t(1)); })}; invoke(t133006, NM(202), SITE(90605), t133007, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_61988 = ({ double t133017 = o_61988; (t133017 + (0.45 + (0.6 * num(({ const Value t133012 = self; ({ const Value t133013[] = {Value(201.0), Value(({ double t133014 = (num(j_61842) * 16.0); (t133014 + k_61990); })), ({ const Value t133015[] = {Value((num(({ const Value t133016[] = {Value(4.0)}; call(h4_61983, undefined, t133016, uint32_t(1)); })) * 999.0))}; call(G.floor4_1588, undefined, t133015, uint32_t(1)); })}; invoke(t133012, NM(202), SITE(90606), t133013, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t133018 = p_61987; ({ const Value t133019[] = {listed({Value(X_61984), ({ const Value t133020[] = {Value(o_61988), Value(end_61989), Value((f9831(Value(X_61984), w_61844) - 0.05))}; call(G.min9_1590, undefined, t133020, uint32_t(3)); })})}; invoke(t133018, NM(2), SITE(90607), t133019, uint32_t(1)); }); });
(void)({ double t133022 = (wide4_61936 * (0.8 + (0.5 * num(({ const Value t133021[] = {Value(5.0)}; call(h4_61983, undefined, t133021, uint32_t(1)); }))))); f9828(p_61987, Value(t133022), Value(0.46), made(SHAPE(1569), {Value(1.0)}), out10_61843); });
return undefined;
}
// function 49468
Value w9877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62154 = c[0]; Value u_62155 = c[1]; 
return (less(u_62155, Value(0.6), 0) ? Value(0.0) : ({ const Value t133320 = ({ const Value t133318 = self; ({ const Value t133319[] = {X_62154, Value((-1.0)), Value(0.0)}; invoke(t133318, NM(548), SITE(90684), t133319, uint32_t(3)); }); }); !t133320.none() ? t133320 : Value(0.0); }));
}
// make6 50772
Value w9971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_62856 = c.fn->held_()[0]; const Value cw_62857 = c.fn->held_()[1]; const Value ch2_62858 = c.fn->held_()[2]; const Value seed2_62859 = c.fn->held_()[3]; const Value p_62860 = c.fn->held_()[4];  Value key8_62867 = c[0]; Value ph_62868 = c[1]; 
Value q3_62869 = made(SHAPE(1596), {key8_62867, kind3_62856, cw_62857, ch2_62858, seed2_62859, p_62860, null, null, ph_62868, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t134337 = G.LOOK5_1673; element(t134337, element(G.KIN2_1674, kind3_62856)); })});
(void)({ const Value t134338 = get(self, NM(466), SITE(90954)); ({ const Value t134339[] = {key8_62867, q3_62869}; invoke(t134338, NM(199), SITE(90955), t134339, uint32_t(2)); }); });
return q3_62869;
}
// broken 52167
Value w10052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63287 = c[0]; Value col_63288 = c[1]; Value y_63289 = c[2]; 
(void)({ const Value t135824 = c2_63287; invoke(t135824, NM(179), SITE(92394), nullptr, uint32_t(0)); });
(void)({ const Value t135825 = c2_63287; ({ const Value t135826[] = {Value(0.0), y_63289}; invoke(t135825, NM(186), SITE(92395), t135826, uint32_t(2)); }); });
(void)({ const Value t135827 = c2_63287; ({ const Value t135828[] = {Value(0.0), Value((num(y_63289) - 0.8))}; invoke(t135827, NM(185), SITE(92396), t135828, uint32_t(2)); }); });
(void)({ const Value t135829 = c2_63287; ({ const Value t135830[] = {Value(0.0), Value((num(y_63289) - 0.9)), Value(0.08), Value((num(y_63289) - 0.9))}; invoke(t135829, NM(242), SITE(92397), t135830, uint32_t(4)); }); });
(void)({ const Value t135831 = c2_63287; invoke(t135831, NM(183), SITE(92398), nullptr, uint32_t(0)); });
(void)({ const Value t135832 = c2_63287; invoke(t135832, NM(179), SITE(92399), nullptr, uint32_t(0)); });
(void)({ const Value t135833 = c2_63287; ({ const Value t135834[] = {Value(0.0), y_63289}; invoke(t135833, NM(186), SITE(92400), t135834, uint32_t(2)); }); });
(void)({ const Value t135835 = c2_63287; ({ const Value t135836[] = {Value((-0.3)), add(y_63289, Value(0.05)), Value((-0.52)), add(y_63289, Value(0.42))}; invoke(t135835, NM(242), SITE(92401), t135836, uint32_t(4)); }); });
(void)({ const Value t135837 = c2_63287; ({ const Value t135838[] = {Value((-0.34)), add(y_63289, Value(0.3))}; invoke(t135837, NM(185), SITE(92402), t135838, uint32_t(2)); }); });
(void)({ const Value t135839 = c2_63287; ({ const Value t135840[] = {Value((-0.2)), add(y_63289, Value(0.5))}; invoke(t135839, NM(185), SITE(92403), t135840, uint32_t(2)); }); });
(void)({ const Value t135841 = c2_63287; ({ const Value t135842[] = {Value(0.0), add(y_63289, Value(0.28))}; invoke(t135841, NM(185), SITE(92404), t135842, uint32_t(2)); }); });
(void)({ const Value t135843 = c2_63287; ({ const Value t135844[] = {Value(0.2), add(y_63289, Value(0.5))}; invoke(t135843, NM(185), SITE(92405), t135844, uint32_t(2)); }); });
(void)({ const Value t135845 = c2_63287; ({ const Value t135846[] = {Value(0.34), add(y_63289, Value(0.3))}; invoke(t135845, NM(185), SITE(92406), t135846, uint32_t(2)); }); });
(void)({ const Value t135847 = c2_63287; ({ const Value t135848[] = {Value(0.52), add(y_63289, Value(0.42))}; invoke(t135847, NM(185), SITE(92407), t135848, uint32_t(2)); }); });
(void)({ const Value t135849 = c2_63287; ({ const Value t135850[] = {Value(0.3), add(y_63289, Value(0.05)), Value(0.0), y_63289}; invoke(t135849, NM(242), SITE(92408), t135850, uint32_t(4)); }); });
(void)({ const Value t135851 = c2_63287; invoke(t135851, NM(184), SITE(92409), nullptr, uint32_t(0)); });
(void)({ const Value t135852 = col_63288; set(c2_63287, NM(27), t135852, SITE(92410)); t135852; });
(void)({ const Value t135853 = c2_63287; invoke(t135853, NM(181), SITE(92411), nullptr, uint32_t(0)); });
(void)({ const Value t135854 = c2_63287; invoke(t135854, NM(183), SITE(92412), nullptr, uint32_t(0)); });
return undefined;
}
// function 52878
Value w10105(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63549 = c.fn->held_()[0]; const Value z_63556 = c.fn->held_()[1];  Value col_63559 = c[0]; Value a2_63560 = c[1]; 
return ({ const Value t136895 = self; ({ const Value t136896[] = {K_63549, z_63556, col_63559, a2_63560}; invoke(t136895, NM(296), SITE(93198), t136896, uint32_t(4)); }); });
}
// real 57023
Value w10425(const Call& c) { (void)c;     Value sky2_65469 = c[0]; 
return ({ Obj* t140714 = object(2); copyInto(t140714, sky2_65469); t140714->put(NM(291), ({ Obj* t140715 = object(2); copyInto(t140715, get(sky2_65469, NM(291), SITE(95873))); t140715->put(NM(1657), ({ const Value t140716 = get(get(sky2_65469, NM(291), SITE(95874)), NM(1657), SITE(95875)); !t140716.none() ? t140716 : get(get(sky2_65469, NM(291), SITE(95876)), NM(352), SITE(95877)); })); Value{t140715}; })); Value{t140714}; });
}
// sailboats 63467
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_66569 = c[0]; Value i_66570 = c[1]; Value T5_66571 = c[2]; 
(void)({ const Value t143398 = get(K_66569, NM(159), SITE(97528)); invoke(t143398, NM(35), SITE(97529), nullptr, uint32_t(0)); });
(void)({ const Value t143399 = G.sights3_714; ({ const Value t143400[] = {K_66569, i_66570, T5_66571}; invoke(t143399, NM(3051), SITE(97530), t143400, uint32_t(3)); }); });
(void)({ const Value t143401 = get(K_66569, NM(159), SITE(97531)); invoke(t143401, NM(40), SITE(97532), nullptr, uint32_t(0)); });
return undefined;
}
// bath 64271
Value w10693(const Call& c) { Globals& G = *now_; (void)c;     Value e_67064 = c[0]; 
return ({ const bool t144481 = (less(get(e_67064, NM(358), SITE(98210)), Value(160.0), 1) && less(get(e_67064, NM(358), SITE(98211)), Value(250.0), 0)); !t144481 ? Value(t144481) : ({ const Value t144480[] = {e_67064}; call(G.day2_2093, undefined, t144480, uint32_t(1)); }); });
}
// species 64319
Value w10700(const Call& c) { (void)c;     Value r_67087 = c[0]; 
return (less(r_67087, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_67087, Value(0.85), 0) ? listed({TX(7513), Value(9.0), Value(16.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// scooters 64608
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_67162 = c[0]; Value q2_67163 = c[1]; Value T5_67164 = c[2]; 
Value P15_67165 = f139(K_67162, T5_67164, undefined);
{ double e_67166 = 0.0;
for (; (e_67166 < 4.0); (e_67166 = (e_67166 + 1.0))) {
{
double a2_67167 = ((-4.0) + (e_67166 * 1.9)); Value c2_67168 = ({ Value t144605 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t144605, double(i32(num(({ double t144604 = e_67166; add(Value(t144604), get(q2_67163, NM(140), SITE(98311))); }))) & i32(3.0))); });
for (Walk t144606(listed({Value((-0.55)), Value(0.6)})); t144606.next();) { Value b_67169 = t144606.now();
(void)({ const Value t144607 = P15_67165; ({ const Value t144608[] = {add(Value(a2_67167), b_67169), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144607, NM(261), SITE(98312), t144608, uint32_t(4)); }); });
}
(void)({ const Value t144609 = P15_67165; ({ const Value t144610[] = {listed({listed({Value((a2_67167 - 0.9)), Value(0.4)}), listed({Value((a2_67167 - 0.75)), Value(0.85)}), listed({Value((a2_67167 - 0.1)), Value(0.8)}), listed({Value((a2_67167 + 0.05)), Value(0.38)}), listed({Value((a2_67167 + 0.35)), Value(0.36)}), listed({Value((a2_67167 + 0.5)), Value(1.02)}), listed({Value((a2_67167 + 0.64)), Value(0.98)}), listed({Value((a2_67167 + 0.55)), Value(0.24)}), listed({Value((a2_67167 - 0.3)), Value(0.22)})}), c2_67168}; invoke(t144609, NM(274), SITE(98313), t144610, uint32_t(2)); }); });
(void)({ const Value t144611 = P15_67165; ({ const Value t144612[] = {listed({listed({Value((a2_67167 - 0.75)), Value(0.85)}), listed({Value((a2_67167 - 0.7)), Value(0.98)}), listed({Value((a2_67167 - 0.05)), Value(0.95)}), listed({Value((a2_67167 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t144611, NM(274), SITE(98314), t144612, uint32_t(2)); }); });
(void)({ const Value t144613 = P15_67165; ({ const Value t144614[] = {listed({listed({listed({Value((a2_67167 + 0.5)), Value(1.02)}), listed({Value((a2_67167 + 0.36)), Value(1.12)})})}), get(P15_67165, NM(268), SITE(98315)), Value(1.1)}; invoke(t144613, NM(275), SITE(98316), t144614, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144615[] = {K_67162}; call(G.out4_2108, undefined, t144615, uint32_t(1)); }))) {
{
(void)({ const Value t144616[] = {K_67162, q2_67163, Value(4.0), made(SHAPE(214), {Value((-1.0)), TX(717)})}; call(G.one3_2111, undefined, t144616, uint32_t(4)); });
(void)({ const Value t144617[] = {K_67162, q2_67163, Value(4.9), made(SHAPE(1343), {Value((-1.0)), TX(1063)}), Value(1.0)}; call(G.one3_2111, undefined, t144617, uint32_t(5)); });
}
}
return undefined;
}
// cypress 65291
Value w10785(const Call& c) { (void)c;     Value set8_67436 = c[0]; Value h4_67437 = c[1]; Value S37_67438 = c[2]; 
return ({ const Value t145198[] = {Value(4.0), Value(function(w10786, "", 1, {h4_67437}, 2))}; call(set8_67436, undefined, t145198, uint32_t(2)); });
}
// Y 65454
double f10808(Value b_67513, Value y_67505, Value m3_67506) { 
return (num(y_67505) - (num(b_67513) * num(m3_67506)));
}
Value w10808(const Call& c) { (void)c; const Value y_67505 = c.fn->held_()[0]; const Value m3_67506 = c.fn->held_()[1]; return Value(f10808(c[0], y_67505, m3_67506)); }
// paloverde 65653
Value w10839(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145679[] = {Value(5.0), G.paloverde_2156}; call(G.set4_2149, undefined, t145679, uint32_t(2)); });
}
// photo 66873
Value w10937(const Call& c) { (void)c;     Value K_68255 = c[0]; Value q2_68256 = c[1]; Value T5_68257 = c[2]; 
double len2_68258 = 5.0;
(void)({ const Value t147608 = K_68255; ({ const Value t147609[] = {made(SHAPE(461), {({ Value t147612 = listed({TX(2139), TX(402), TX(239), TX(6678)}); element(t147612, double(i32((num(({ const Value t147610 = T5_68257; ({ const Value t147611[] = {Value(1.0)}; invoke(t147610, NM(157), SITE(100160), t147611, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_68256, NM(78), SITE(100161))) - 6.0)), Value(1.0), Value(0.0), Value(len2_68258), ({ Value t147615 = listed({TX(7647), TX(7648), TX(7649), TX(7650)}); element(t147615, double(i32((num(({ const Value t147613 = T5_68257; ({ const Value t147614[] = {Value(2.0)}; invoke(t147613, NM(157), SITE(100162), t147614, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68256, NM(138), SITE(100163)), get(get(K_68255, NM(149), SITE(100164)), NM(42), SITE(100165))}; invoke(t147608, NM(1510), SITE(100166), t147609, uint32_t(3)); }); });
{ double j_68259 = 0.0;
for (; ({ double t147619 = j_68259; (t147619 < (2.0 + double(i32((num(({ const Value t147617 = T5_68257; ({ const Value t147618[] = {Value(3.0)}; invoke(t147617, NM(157), SITE(100167), t147618, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68259 = (j_68259 + 1.0))) {
(void)({ const Value t147620 = K_68255; ({ const Value t147621[] = {({ Value t147622 = get(q2_68256, NM(78), SITE(100168)); add(t147622, Value((j_68259 * 1.5))); }), ({ Value t147623 = get(q2_68256, NM(138), SITE(100169)); add(t147623, Value((0.3 * j_68259))); }), ({ Obj* t147624 = object(6); copyInto(t147624, ({ const Value t147625 = K_68255; ({ const Value t147626[] = {({ Value t147627 = get(q2_68256, NM(140), SITE(100170)); add(t147627, Value(j_68259)); })}; invoke(t147625, NM(378), SITE(100171), t147626, uint32_t(1)); }); })); t147624->put(NM(103), Value((less(({ const Value t147628 = T5_68257; ({ const Value t147629[] = {Value((6.0 + j_68259))}; invoke(t147628, NM(157), SITE(100172), t147629, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147624->put(NM(104), TX(7651)); t147624->put(NM(143), ((j_68259 == 1.0) ? TX(1063) : TX(70))); t147624->put(NM(58), ((j_68259 == 0.0) ? TX(718) : ({ 0.0; undefined; }))); t147624->put(NM(144), Value((truthy(j_68259) ? (-1.0) : 1.0))); Value{t147624}; })}; invoke(t147620, NM(156), SITE(100173), t147621, uint32_t(3)); }); });
} }
return undefined;
}
// mesa2 67276
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68461 = c[0]; Value X_68462 = c[1]; Value z_68463 = c[2]; 
return ({ const Value t148133[] = {({ Value t148136 = ({ const Value t148134[] = {sd_68461, Value((1760.0 + double(i32((num(z_68463) / 700.0)) | i32(0.0)))), Value((num(X_68462) / ((num(z_68463) * 0.55) + 300.0)))}; call(G.noise_260, undefined, t148134, uint32_t(3)); }); add(t148136, Value((0.1 * num(({ const Value t148135[] = {sd_68461, Value(1761.0), Value((num(X_68462) / ((num(z_68463) * 0.07) + 40.0)))}; call(G.noise_260, undefined, t148135, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_258, undefined, t148133, uint32_t(3)); });
}
// function 67849
Value w11019(const Call& c) { (void)c;   const Value q2_68661 = c.fn->held_()[0];  Value o_68664 = c[0]; 
return Value(((std::fabs(({ Value t148414 = get(o_68664, NM(78), SITE(100602)); (num(t148414) - num(get(q2_68661, NM(78), SITE(100603)))); })) < 170.0) || ({ Value t148415 = get(o_68664, NM(115), SITE(100604)); equal(t148415, get(q2_68661, NM(115), SITE(100605))); })));
}
// day4 68146
Value w11038(const Call& c) { (void)c;     Value e_68717 = c[0]; 
return Value(less(get(e_68717, NM(223), SITE(100691)), Value(0.6), 0));
}
// mod 69081
Value w11084(const Call& c) { (void)c;     Value a2_68819 = c[0]; Value n3_68820 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_68819), num(n3_68820))), n3_68820)), num(n3_68820)));
}
// adobe 69353
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_69057 = c[0]; Value i_69058 = c[1]; Value T5_69059 = c[2]; 
Value P15_69060 = ({ const Value t149102[] = {K_69057, T5_69059, made(SHAPE(210), {Value((less(({ const Value t149103 = T5_69059; ({ const Value t149104[] = {Value(1.0)}; invoke(t149103, NM(157), SITE(101002), t149104, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149102, uint32_t(3)); }); Value q2_69061 = ({ Value t149105 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t149105, Jmod(num(get(i_69058, NM(136), SITE(101003))), 3.0)); });
for (Walk t149106(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t149106.next();) { const Value t149107 = listOf(t149106.now()); Value a2_69062 = element(t149107, 0.0); Value b_69063 = element(t149107, 1.0); Value w_69064 = element(t149107, 2.0); Value h4_69065 = element(t149107, 3.0);
{
(void)({ const Value t149108 = P15_69060; ({ const Value t149109[] = {listed({listed({Value((num(a2_69062) - 0.25)), Value((num(b_69063) - 0.3))}), listed({a2_69062, Value((num(add(b_69063, h4_69065)) - 0.3))}), listed({add(a2_69062, Value(0.5)), add(b_69063, h4_69065)}), listed({Value((num(add(a2_69062, w_69064)) - 0.5)), add(b_69063, h4_69065)}), listed({add(a2_69062, w_69064), Value((num(add(b_69063, h4_69065)) - 0.3))}), listed({add(add(a2_69062, w_69064), Value(0.25)), Value((num(b_69063) - 0.3))})}), q2_69061}; invoke(t149108, NM(274), SITE(101004), t149109, uint32_t(2)); }); });
(void)({ const Value t149110 = P15_69060; ({ const Value t149111[] = {({ const Value t149112 = global(NM(174), SITE(101005)); ({ const Value t149113[] = {made(SHAPE(12), {Value(Jround((num(w_69064) / 1.6)))}), Value(function(w11124, "", 2, {a2_69062, b_69063, h4_69065}, 2))}; invoke(t149112, NM(130), SITE(101006), t149113, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_69060, NM(264), SITE(101007))))))}; invoke(t149110, NM(275), SITE(101008), t149111, uint32_t(3)); }); });
}
}
(void)({ const Value t149114 = P15_69060; ({ const Value t149115[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t149114, NM(112), SITE(101009), t149115, uint32_t(5)); }); });
(void)({ const Value t149116 = P15_69060; ({ const Value t149117[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_69058, NM(136), SITE(101010)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149116, NM(283), SITE(101011), t149117, uint32_t(10)); }); });
(void)({ const Value t149118 = P15_69060; ({ const Value t149119[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_69058, NM(136), SITE(101012)), Value(1.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149118, NM(283), SITE(101013), t149119, uint32_t(10)); }); });
(void)({ const Value t149120 = P15_69060; ({ const Value t149121[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_69058, NM(136), SITE(101014)), Value(2.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149120, NM(283), SITE(101015), t149121, uint32_t(10)); }); });
(void)({ const Value t149122 = P15_69060; ({ const Value t149123[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_69058, NM(136), SITE(101016)), Value(3.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149122, NM(283), SITE(101017), t149123, uint32_t(10)); }); });
(void)({ const Value t149124 = P15_69060; ({ const Value t149125[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t149124, NM(275), SITE(101018), t149125, uint32_t(3)); }); });
(void)({ const Value t149126 = P15_69060; ({ const Value t149127[] = {({ Arr* t149128 = array(3); t149128->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t149128->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t149128, ({ const Value t149129 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t149130[] = {Value(function(w11125, "", 1, {}, 2))}; invoke(t149129, NM(16), SITE(101019), t149130, uint32_t(1)); }); })); Value{t149128}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t149126, NM(275), SITE(101020), t149127, uint32_t(3)); }); });
(void)({ const Value t149131 = P15_69060; ({ const Value t149132[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_69061}; invoke(t149131, NM(274), SITE(101021), t149132, uint32_t(2)); }); });
(void)({ const Value t149133 = P15_69060; ({ const Value t149134[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t149133, NM(261), SITE(101022), t149134, uint32_t(5)); }); });
{ double e_69069 = 0.0;
for (; (e_69069 < 6.0); (e_69069 = (e_69069 + 1.0))) {
(void)({ const Value t149136 = P15_69060; ({ const Value t149137[] = {Value(0.7), Value((2.2 - (e_69069 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t149136, NM(261), SITE(101023), t149137, uint32_t(5)); }); });
} }
(void)({ const Value t149138[] = {K_69057, i_69058, Value((num(get(i_69058, NM(138), SITE(101024))) - 1.0)), listed({listed({Value((-20.0)), TX(1386), ({ Value t149139 = G.PAINT_2306; element(t149139, Jmod(num(get(i_69058, NM(136), SITE(101025))), 7.0)); })})})}; call(G.cars2_2303, undefined, t149138, uint32_t(4)); });
(void)({ const Value t149140[] = {K_69057, i_69058, Value((num(get(i_69058, NM(138), SITE(101026))) - 1.0)), listed({listed({Value((num(get(P15_69060, NM(144), SITE(101027))) * 21.0)), made(SHAPE(4), {TX(719), Value(1.0)})})})}; call(G.people3_2302, undefined, t149140, uint32_t(4)); });
return undefined;
}
// archdam 69780
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value K_69313 = c[0]; Value i_69314 = c[1]; Value T5_69315 = c[2]; 
Value o_69316 = ({ const Value t149882[] = {K_69313, i_69314, T5_69315, Value(40.0)}; call(G.across_2018, undefined, t149882, uint32_t(4)); });
if (!truthy(o_69316)) {
return undefined;
}
Value up6_69317 = (truthy(get(i_69314, NM(1657), SITE(101492))) ? Value(0.0) : ({ const Value t149883[] = {K_69313, get(i_69314, NM(78), SITE(101488)), get(o_69316, NM(138), SITE(101489)), get(get(o_69316, NM(120), SITE(101490)), NM(448), SITE(101491))}; call(G.hidden_2304, undefined, t149883, uint32_t(4)); }));
if (less(up6_69317, Value(60.0), 1)) {
return undefined;
}
Value P15_69318 = ({ const Value t149884[] = {K_69313, ({ Obj* t149885 = object(2); copyInto(t149885, get(o_69316, NM(561), SITE(101493))); t149885->put(NM(8), Value(({ Value t149886 = get(get(o_69316, NM(561), SITE(101494)), NM(8), SITE(101495)); (num(t149886) - (num(up6_69317) * num(get(get(o_69316, NM(561), SITE(101496)), NM(264), SITE(101497))))); }))); Value{t149885}; }), made(SHAPE(1329), {Value(Jmax(1.0, (0.95 / num(get(get(o_69316, NM(561), SITE(101498)), NM(264), SITE(101499)))))), Value((less(({ const Value t149887 = T5_69315; ({ const Value t149888[] = {Value(1.0)}; invoke(t149887, NM(157), SITE(101500), t149888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149884, uint32_t(3)); }); Value rock3_69319 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_69320 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t149889 = P15_69318; ({ const Value t149890[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_69318, NM(264), SITE(101501))))))}; invoke(t149889, NM(275), SITE(101502), t149890, uint32_t(3)); }); });
Value arch4_69321 = Value(array()); Value st4_69322 = Value(array());
{ double e_69323 = 0.0;
for (; (e_69323 <= 20.0); (e_69323 = (e_69323 + 1.0))) {
{
double u_69324 = (((e_69323 / 20.0) * 2.0) - 1.0); double y_69325 = (14.0 + (58.0 * (1.0 - (u_69324 * u_69324))));
(void)({ const Value t149892 = arch4_69321; ({ const Value t149893[] = {listed({Value((u_69324 * 118.0)), Value(y_69325)})}; invoke(t149892, NM(2), SITE(101503), t149893, uint32_t(1)); }); });
if ((Jmod(e_69323, 2.0) == 0.0)) {
(void)({ const Value t149894 = st4_69322; ({ const Value t149895[] = {listed({listed({Value((u_69324 * 118.0)), Value(y_69325)}), listed({Value((u_69324 * 118.0)), Value(78.0)})})}; invoke(t149894, NM(2), SITE(101504), t149895, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149896 = P15_69318; ({ const Value t149897[] = {listed({arch4_69321}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_69318, NM(264), SITE(101505))))))}; invoke(t149896, NM(275), SITE(101506), t149897, uint32_t(3)); }); });
(void)({ const Value t149898 = P15_69318; ({ const Value t149899[] = {st4_69322, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t149898, NM(275), SITE(101507), t149899, uint32_t(3)); }); });
for (Walk t149900(listed({Value((-1.0)), Value(1.0)})); t149900.next();) { Value d_69326 = t149900.now();
{
Value l_69327 = listed({listed({Value((num(d_69326) * 260.0)), Value((-20.0))})});
{ double e_69328 = 0.0;
for (; (e_69328 <= 10.0); (e_69328 = (e_69328 + 1.0))) {
(void)({ const Value t149902 = l_69327; ({ const Value t149903[] = {listed({Value((num(d_69326) * (250.0 - (e_69328 * 17.0)))), Value(({ double t149905 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_69328 / 10.0) * 0.62) + 0.02))))); (t149905 * (0.8 + (0.3 * num(({ const Value t149904[] = {get(i_69314, NM(136), SITE(101508)), Value(e_69328), add(d_69326, Value(1.0))}; call(G.hash_259, undefined, t149904, uint32_t(3)); }))))); }))})}; invoke(t149902, NM(2), SITE(101509), t149903, uint32_t(1)); }); });
} }
(void)({ const Value t149906 = l_69327; ({ const Value t149907[] = {listed({Value((num(d_69326) * 72.0)), Value(40.0)}), listed({Value((num(d_69326) * 66.0)), Value(18.0)}), listed({Value((num(d_69326) * 62.0)), Value((-20.0))})}; invoke(t149906, NM(2), SITE(101510), t149907, uint32_t(3)); }); });
(void)({ const Value t149908[] = {K_69313, P15_69318, l_69327, rock3_69319, Value(9.0), Value(0.13)}; call(G.beds_2308, undefined, t149908, uint32_t(6)); });
(void)({ const Value t149909 = P15_69318; ({ const Value t149910[] = {listed({listed({Value((num(d_69326) * 66.0)), Value((-2.0))}), listed({Value((num(d_69326) * 66.0)), Value(9.0)}), listed({Value((num(d_69326) * 250.0)), Value(9.0)}), listed({Value((num(d_69326) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t149909, NM(274), SITE(101511), t149910, uint32_t(3)); }); });
}
}
(void)({ const Value t149911 = P15_69318; ({ const Value t149912[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_69320}; invoke(t149911, NM(274), SITE(101512), t149912, uint32_t(2)); }); });
(void)({ const Value t149913 = P15_69318; ({ const Value t149914[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t149913, NM(112), SITE(101513), t149914, uint32_t(5)); }); });
for (Walk t149915(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t149915.next();) { Value a2_69329 = t149915.now();
{
(void)({ const Value t149916 = P15_69318; ({ const Value t149917[] = {Value((num(a2_69329) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_69320, Value(7.6)}; invoke(t149916, NM(284), SITE(101514), t149917, uint32_t(6)); }); });
(void)({ const Value t149918 = P15_69318; ({ const Value t149919[] = {Value((num(a2_69329) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t149918, NM(112), SITE(101515), t149919, uint32_t(5)); }); });
(void)({ const Value t149920 = P15_69318; ({ const Value t149921[] = {listed({listed({Value((num(a2_69329) - 3.0)), Value(25.0)}), listed({Value((num(a2_69329) - 1.4)), Value(28.6)}), listed({add(a2_69329, Value(1.4)), Value(28.6)}), listed({add(a2_69329, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t149920, NM(274), SITE(101516), t149921, uint32_t(2)); }); });
(void)({ const Value t149922 = P15_69318; ({ const Value t149923[] = {Value((num(a2_69329) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_69314, NM(136), SITE(101517)), a2_69329), made(SHAPE(454), {Value(1.0)})}; invoke(t149922, NM(283), SITE(101518), t149923, uint32_t(10)); }); });
(void)({ const Value t149924 = P15_69318; ({ const Value t149925[] = {listed({listed({Value((num(a2_69329) - 4.0)), Value(0.0)}), listed({Value((num(a2_69329) - 4.0)), Value(24.0)}), listed({add(a2_69329, Value(4.0)), Value(24.0)}), listed({add(a2_69329, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t149924, NM(281), SITE(101519), t149925, uint32_t(3)); }); });
}
}
{ double e_69330 = 0.0;
for (; (e_69330 < 9.0); (e_69330 = (e_69330 + 1.0))) {
(void)({ const Value t149927 = P15_69318; ({ const Value t149928[] = {Value(((-64.0) + (e_69330 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t149927, NM(286), SITE(101520), t149928, uint32_t(4)); }); });
} }
(void)({ const Value t149929[] = {K_69313, P15_69318, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_470, undefined, t149929, uint32_t(6)); });
return undefined;
}
// tent 70678
Value w11257(const Call& c) { (void)c;     Value P15_69884 = c[0]; Value a2_69885 = c[1]; Value w_69886 = c[2]; Value h4_69887 = c[3]; Value q2_69888 = c[4]; 
(void)({ const Value t151460 = P15_69884; ({ const Value t151461[] = {listed({listed({Value((num(a2_69885) - (num(w_69886) / 2.0))), Value(0.0)}), listed({Value((num(a2_69885) - (num(w_69886) * 0.14))), h4_69887}), listed({add(a2_69885, Value((num(w_69886) * 0.16))), h4_69887}), listed({add(a2_69885, Value((num(w_69886) / 2.0))), Value(0.0)})}), q2_69888}; invoke(t151460, NM(274), SITE(102469), t151461, uint32_t(2)); }); });
(void)({ const Value t151462 = P15_69884; ({ const Value t151463[] = {listed({listed({Value((num(a2_69885) - (num(w_69886) * 0.12))), Value(0.0)}), listed({a2_69885, Value((num(h4_69887) * 0.8))}), listed({add(a2_69885, Value((num(w_69886) * 0.14))), Value(0.0)})}), ({ const Value t151464 = q2_69888; ({ const Value t151465[] = {Value(function(w11258, "", 1, {}, 2))}; invoke(t151464, NM(16), SITE(102470), t151465, uint32_t(1)); }); }), Value(false)}; invoke(t151462, NM(274), SITE(102471), t151463, uint32_t(3)); }); });
return undefined;
}
// movieset 70957
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_70072 = c[0]; Value q2_70073 = c[1]; Value T5_70074 = c[2]; 
Value P15_70075 = f139(K_70072, T5_70074, undefined);
(void)({ const Value t151883 = P15_70075; ({ const Value t151884[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t151883, NM(275), SITE(102749), t151884, uint32_t(3)); }); });
double u_70076 = ((-3.6) + (1.8 * std::sin((num(get(K_70072, NM(153), SITE(102750))) * 0.25))));
(void)({ const Value t151885 = P15_70075; ({ const Value t151886[] = {Value((u_70076 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t151885, NM(112), SITE(102751), t151886, uint32_t(5)); }); });
(void)({ const Value t151887 = P15_70075; ({ const Value t151888[] = {listed({listed({listed({Value(u_70076), Value(0.4)}), listed({Value(u_70076), Value(1.3)})})}), get(P15_70075, NM(268), SITE(102752)), Value(1.4)}; invoke(t151887, NM(275), SITE(102753), t151888, uint32_t(3)); }); });
(void)({ const Value t151889 = P15_70075; ({ const Value t151890[] = {Value((u_70076 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t151889, NM(112), SITE(102754), t151890, uint32_t(5)); }); });
(void)({ const Value t151891 = P15_70075; ({ const Value t151892[] = {Value((u_70076 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t151891, NM(261), SITE(102755), t151892, uint32_t(4)); }); });
(void)({ const Value t151893 = P15_70075; ({ const Value t151894[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_70075, NM(268), SITE(102756)), Value(1.0)}; invoke(t151893, NM(275), SITE(102757), t151894, uint32_t(3)); }); });
(void)({ const Value t151895 = P15_70075; ({ const Value t151896[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t151895, NM(274), SITE(102758), t151896, uint32_t(2)); }); });
(void)({ const Value t151897 = P15_70075; ({ const Value t151898[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t151897, NM(112), SITE(102759), t151898, uint32_t(5)); }); });
(void)({ const Value t151899[] = {K_70072, q2_70073, Value((u_70076 - 0.8)), made(SHAPE(1699), {TX(719), Value(1.0), Value(1.0)})}; call(G.one4_2322, undefined, t151899, uint32_t(4)); });
(void)({ const Value t151900[] = {K_70072, q2_70073, Value((-7.4)), made(SHAPE(1699), {TX(969), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2322, undefined, t151900, uint32_t(5)); });
(void)({ const Value t151901[] = {K_70072, q2_70073, Value(4.4), made(SHAPE(1723), {TX(70), Value((-1.0)), Value(2.0), TX(7957), TX(1085)}), Value(2.0)}; call(G.one4_2322, undefined, t151901, uint32_t(5)); });
(void)({ const Value t151902[] = {K_70072, q2_70073, Value(1.6), made(SHAPE(4), {TX(1063), Value(1.0)}), Value(3.0)}; call(G.one4_2322, undefined, t151902, uint32_t(5)); });
(void)({ const Value t151903 = K_70072; ({ const Value t151904[] = {TX(2030), add(get(q2_70073, NM(78), SITE(102760)), Value(8.6)), get(q2_70073, NM(138), SITE(102761)), made(SHAPE(1724), {Value((-1.0)), TX(1261), TX(2033), Value((num(get(K_70072, NM(153), SITE(102762))) * 2.0))})}; invoke(t151903, NM(986), SITE(102763), t151904, uint32_t(4)); }); });
return undefined;
}
// parachutes 71492
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_70385 = c[0]; Value q2_70386 = c[1]; Value T5_70387 = c[2]; 
Value P15_70388 = f139(K_70385, T5_70387, undefined);
{ double e_70389 = 0.0;
for (; (e_70389 < 5.0); (e_70389 = (e_70389 + 1.0))) {
{
const Value t152676 = listOf(({ Value t152675 = get(K_70385, NM(153), SITE(103225)); f62(t152675, Value(0.018), Value(e_70389), Value(43.0)); })); Value u_70390 = element(t152676, 0.0); Value r_70391 = element(t152676, 1.0); double al_70392 = ({ Value t152679 = ({ const Value t152677[] = {u_70390, Value(0.0), Value(0.05)}; call(G.ease_258, undefined, t152677, uint32_t(3)); }); (num(t152679) * (1.0 - num(({ const Value t152678[] = {u_70390, Value(0.92), Value(1.0)}; call(G.ease_258, undefined, t152678, uint32_t(3)); })))); }); double a2_70393 = ({ double t152683 = ({ double t152681 = ((-44.0) + (82.0 * num(({ const Value t152680[] = {Value(1.0)}; call(r_70391, undefined, t152680, uint32_t(1)); })))); (t152681 + (14.0 * num(u_70390))); }); (t152683 + (2.0 * std::sin(({ double t152682 = (num(get(K_70385, NM(153), SITE(103226))) * 0.4); (t152682 + e_70389); })))); }); double b_70394 = (78.0 * (1.0 - num(u_70390)));
if ((al_70392 < 0.02)) {
continue;
}
(void)({ const Value t152684 = get(K_70385, NM(159), SITE(103227)); const Value t152686 = get(t152684, NM(30), SITE(103228)); const double t152687 = (num(t152686) * al_70392); set(t152684, NM(30), Value(t152687), SITE(103229)); t152687; });
(void)({ const Value t152688 = P15_70388; ({ const Value t152689[] = {listed({listed({Value((a2_70393 - 3.4)), Value((b_70394 + 5.0))}), listed({Value((a2_70393 - 2.6)), Value((b_70394 + 6.8))}), listed({Value(a2_70393), Value((b_70394 + 7.6))}), listed({Value((a2_70393 + 2.6)), Value((b_70394 + 6.8))}), listed({Value((a2_70393 + 3.4)), Value((b_70394 + 5.0))}), listed({Value((a2_70393 + 1.6)), Value((b_70394 + 5.5))}), listed({Value(a2_70393), Value((b_70394 + 5.1))}), listed({Value((a2_70393 - 1.6)), Value((b_70394 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t152688, NM(274), SITE(103230), t152689, uint32_t(2)); }); });
(void)({ const Value t152690 = P15_70388; ({ const Value t152691[] = {listed({listed({listed({Value((a2_70393 - 3.4)), Value((b_70394 + 5.0))}), listed({Value(a2_70393), Value((b_70394 + 1.5))})}), listed({listed({Value((a2_70393 + 3.4)), Value((b_70394 + 5.0))}), listed({Value(a2_70393), Value((b_70394 + 1.5))})}), listed({listed({Value(a2_70393), Value((b_70394 + 5.1))}), listed({Value(a2_70393), Value((b_70394 + 1.5))})})}), get(P15_70388, NM(268), SITE(103231)), Value(0.6)}; invoke(t152690, NM(275), SITE(103232), t152691, uint32_t(3)); }); });
(void)({ const Value t152692 = P15_70388; ({ const Value t152693[] = {listed({listed({listed({Value(a2_70393), Value(b_70394)}), listed({Value(a2_70393), Value((b_70394 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T5_70387, NM(264), SITE(103233))))))}; invoke(t152692, NM(275), SITE(103234), t152693, uint32_t(3)); }); });
(void)({ const Value t152694 = get(K_70385, NM(159), SITE(103235)); const Value t152696 = get(t152694, NM(30), SITE(103236)); const double t152697 = (num(t152696) / al_70392); set(t152694, NM(30), Value(t152697), SITE(103237)); t152697; });
}
} }
return undefined;
}
// function 71643
Value w11368(const Call& c) { (void)c;   const Value K_70480 = c.fn->held_()[0]; const Value q2_70481 = c.fn->held_()[1];  Value X12_70489 = c[0]; 
return ({ const Value t152928 = get(K_70480, NM(79), SITE(103381)); ({ const Value t152929[] = {X12_70489, get(q2_70481, NM(138), SITE(103382))}; invoke(t152928, NM(54), SITE(103383), t152929, uint32_t(2)); }); });
}
// blackpyramid 71907
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_70692 = c[0]; Value i_70693 = c[1]; Value T5_70694 = c[2]; 
Value P15_70695 = ({ const Value t153374[] = {K_70692, T5_70694}; call(G.kit4_2338, undefined, t153374, uint32_t(2)); }); double H6_70696 = 107.0; double W9_70697 = 98.0; Value c2_70698 = get(K_70692, NM(159), SITE(103682)); Value d_70699 = get(get(K_70692, NM(191), SITE(103683)), NM(223), SITE(103684)); Value L3_70700 = get(K_70692, NM(191), SITE(103685)); double sun_70701 = ({ Value t153376 = ({ const Value t153375[] = {K_70692}; call(G.sunSide_2170, undefined, t153375, uint32_t(1)); }); (num(t153376) * num(get(P15_70695, NM(144), SITE(103686)))); });
if (less(d_70699, Value(0.1), 1)) {
{
Value g_70704 = ({ const Value t153377 = c2_70698; ({ const Value t153378[] = {Value(0.0), ({ const Value t153379 = P15_70695; ({ const Value t153380[] = {Value(H6_70696)}; invoke(t153379, NM(270), SITE(103687), t153380, uint32_t(1)); }); }), Value(0.0), ({ const Value t153381 = P15_70695; ({ const Value t153382[] = {Value((H6_70696 + 420.0))}; invoke(t153381, NM(270), SITE(103688), t153382, uint32_t(1)); }); })}; invoke(t153377, NM(294), SITE(103689), t153378, uint32_t(4)); }); });
(void)({ const Value t153383 = g_70704; ({ const Value t153384[] = {Value(0.0), ({ const Value t153385 = K_70692; ({ const Value t153386[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_70699)))}; invoke(t153385, NM(262), SITE(103690), t153386, uint32_t(2)); }); })}; invoke(t153383, NM(45), SITE(103691), t153384, uint32_t(2)); }); });
(void)({ const Value t153387 = g_70704; ({ const Value t153388[] = {Value(0.35), ({ const Value t153389 = K_70692; ({ const Value t153390[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_70699)))}; invoke(t153389, NM(262), SITE(103692), t153390, uint32_t(2)); }); })}; invoke(t153387, NM(45), SITE(103693), t153388, uint32_t(2)); }); });
(void)({ const Value t153391 = g_70704; ({ const Value t153392[] = {Value(1.0), ({ const Value t153393 = K_70692; ({ const Value t153394[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t153393, NM(262), SITE(103694), t153394, uint32_t(2)); }); })}; invoke(t153391, NM(45), SITE(103695), t153392, uint32_t(2)); }); });
for (Walk t153395(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t153395.next();) { const Value t153396 = listOf(t153395.now()); Value w0_70705 = element(t153396, 0.0); Value w1_70706 = element(t153396, 1.0);
{
(void)({ const Value t153397 = P15_70695; ({ const Value t153398[] = {listed({listed({Value((-num(w0_70705))), Value((H6_70696 - 1.0))}), listed({Value((-num(w1_70706))), Value((H6_70696 + 420.0))}), listed({w1_70706, Value((H6_70696 + 420.0))}), listed({w0_70705, Value((H6_70696 - 1.0))})})}; invoke(t153397, NM(273), SITE(103696), t153398, uint32_t(1)); }); });
(void)({ const Value t153399 = g_70704; set(c2_70698, NM(27), t153399, SITE(103697)); t153399; });
(void)({ const double t153400 = (less(w0_70705, Value(1.0), 1) ? 0.4 : 1.0); set(c2_70698, NM(30), Value(t153400), SITE(103698)); t153400; });
(void)({ const Value t153401 = c2_70698; invoke(t153401, NM(181), SITE(103699), nullptr, uint32_t(0)); });
}
}
(void)({ const double t153402 = 1.0; set(c2_70698, NM(30), Value(t153402), SITE(103700)); t153402; });
}
}
(void)({ const Value t153403 = P15_70695; ({ const Value t153404[] = {listed({listed({Value((-W9_70697)), Value((-30.0))}), listed({Value((-W9_70697)), Value(0.0)}), listed({Value(0.0), Value(H6_70696)}), listed({Value(W9_70697), Value(0.0)}), listed({Value(W9_70697), Value((-30.0))})}), ({ const Value t153405 = K_70692; ({ const Value t153406[] = {({ const Value t153407 = K_70692; ({ const Value t153408[] = {({ const Value t153409 = K_70692; ({ const Value t153410[] = {get(i_70693, NM(138), SITE(103701)), ({ const Value t153411 = L3_70700; ({ const Value t153412[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t153411, NM(296), SITE(103702), t153412, uint32_t(1)); }); })}; invoke(t153409, NM(312), SITE(103703), t153410, uint32_t(2)); }); }), get(L3_70700, NM(302), SITE(103704)), Value(0.16)}; invoke(t153407, NM(263), SITE(103705), t153408, uint32_t(3)); }); })}; invoke(t153405, NM(262), SITE(103706), t153406, uint32_t(1)); }); })}; invoke(t153403, NM(274), SITE(103707), t153404, uint32_t(2)); }); });
(void)({ const Value t153413 = P15_70695; ({ const Value t153414[] = {((sun_70701 > 0.0) ? listed({listed({Value(0.0), Value(H6_70696)}), listed({Value((-W9_70697)), Value(0.0)}), listed({Value(((-W9_70697) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_70696)}), listed({Value(W9_70697), Value(0.0)}), listed({Value((W9_70697 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t153413, NM(279), SITE(103708), t153414, uint32_t(2)); }); });
(void)({ const Value t153415 = P15_70695; ({ const Value t153416[] = {listed({listed({Value(0.0), Value(H6_70696)}), listed({Value((sun_70701 * W9_70697)), Value(0.0)}), listed({Value(((sun_70701 * W9_70697) * 0.72)), Value(0.0)})})}; invoke(t153415, NM(273), SITE(103709), t153416, uint32_t(1)); }); });
(void)({ const Value t153421 = ({ const Value t153417 = K_70692; ({ const Value t153418[] = {({ const Value t153419 = K_70692; ({ const Value t153420[] = {get(L3_70700, NM(302), SITE(103710)), G.WHITE2_458, Value(0.5)}; invoke(t153419, NM(263), SITE(103711), t153420, uint32_t(3)); }); }), Value((0.16 * num(get(L3_70700, NM(292), SITE(103712)))))}; invoke(t153417, NM(262), SITE(103713), t153418, uint32_t(2)); }); }); set(c2_70698, NM(27), t153421, SITE(103714)); t153421; });
(void)({ const Value t153422 = c2_70698; invoke(t153422, NM(181), SITE(103715), nullptr, uint32_t(0)); });
Value l_70702 = Value(array());
{ double y_70707 = 5.0;
for (; (y_70707 < (H6_70696 - 4.0)); (void)(y_70707 = (y_70707 + 7.0))) {
(void)({ const Value t153424 = l_70702; ({ const Value t153425[] = {listed({listed({Value(((-W9_70697) * (1.0 - (y_70707 / H6_70696)))), Value(y_70707)}), listed({Value((W9_70697 * (1.0 - (y_70707 / H6_70696)))), Value(y_70707)})})}; invoke(t153424, NM(2), SITE(103716), t153425, uint32_t(1)); }); });
} }
{ double e_70708 = (-5.0);
for (; (e_70708 <= 5.0); (e_70708 = (e_70708 + 1.0))) {
(void)({ const Value t153427 = l_70702; ({ const Value t153428[] = {listed({listed({Value(((e_70708 * W9_70697) / 5.5)), Value(0.0)}), listed({Value((((e_70708 * W9_70697) / 5.5) * 0.12)), Value((H6_70696 * 0.88))})})}; invoke(t153427, NM(2), SITE(103717), t153428, uint32_t(1)); }); });
} }
(void)({ const Value t153429 = P15_70695; ({ const Value t153430[] = {l_70702, ({ const Value t153431 = K_70692; ({ const Value t153432[] = {({ const Value t153433 = K_70692; ({ const Value t153434[] = {get(L3_70700, NM(302), SITE(103718)), G.BLACK2_460, Value(0.3)}; invoke(t153433, NM(263), SITE(103719), t153434, uint32_t(3)); }); }), Value(0.3)}; invoke(t153431, NM(262), SITE(103720), t153432, uint32_t(2)); }); }), Value(0.7)}; invoke(t153429, NM(275), SITE(103721), t153430, uint32_t(3)); }); });
if (less(d_70699, Value(0.02), 1)) {
{
{ double f3_70710 = 0.0;
for (; (f3_70710 < 13.0); (f3_70710 = (f3_70710 + 1.0))) {
{
double y_70711 = (5.0 + (f3_70710 * 7.0)); double w_70712 = ((W9_70697 * (1.0 - (y_70711 / H6_70696))) - 4.0); double n3_70713 = std::floor((w_70712 / 5.0));
{ double e_70714 = (-n3_70713);
for (; (e_70714 <= n3_70713); (e_70714 = (e_70714 + 1.0))) {
{
Value h4_70715 = ({ const Value t153437[] = {get(i_70693, NM(136), SITE(103722)), Value(f3_70710), Value(e_70714)}; call(G.hash_259, undefined, t153437, uint32_t(3)); });
if (less(h4_70715, Value(0.3), 0)) {
(void)({ const Value t153438 = P15_70695; ({ const Value t153439[] = {Value(((e_70714 * 5.0) + 1.2)), Value((y_70711 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_70695, NM(264), SITE(103723)))))), G.WARM4_459, Value(0.75), ({ const Value t153440[] = {Value(f3_70710), Value(e_70714)}; call(G.hash_259, undefined, t153440, uint32_t(2)); })}; invoke(t153438, NM(286), SITE(103724), t153439, uint32_t(6)); }); });
}
}
} }
}
} }
double u_70709 = Jmod((num(get(K_70692, NM(153), SITE(103725))) * 0.35), 1.0);
for (Walk t153441(listed({Value((-1.0)), Value(1.0)})); t153441.next();) { Value s2_70716 = t153441.now();
{
(void)({ const Value t153442[] = {K_70692, P15_70695, listed({listed({listed({Value((num(s2_70716) * W9_70697)), Value(0.0)}), listed({Value(0.0), Value(H6_70696)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_2146, undefined, t153442, uint32_t(5)); });
{ double e_70717 = 0.0;
for (; (e_70717 < 9.0); (e_70717 = (e_70717 + 1.0))) {
{
double v_70718 = ((e_70717 + u_70709) / 9.0);
(void)({ const Value t153444 = P15_70695; ({ const Value t153445[] = {Value(((num(s2_70716) * W9_70697) * (1.0 - v_70718))), Value((H6_70696 * v_70718)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t153444, NM(286), SITE(103726), t153445, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t153446 = P15_70695; ({ const Value t153447[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t153446, NM(274), SITE(103727), t153447, uint32_t(2)); }); });
(void)({ const Value t153448 = P15_70695; ({ const Value t153449[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t153448, NM(279), SITE(103728), t153449, uint32_t(2)); }); });
{ double e_70719 = 0.0;
for (; (e_70719 < 7.0); (e_70719 = (e_70719 + 1.0))) {
(void)({ const Value t153451 = P15_70695; ({ const Value t153452[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_70719 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_70719 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t153451, NM(275), SITE(103729), t153452, uint32_t(3)); }); });
} }
(void)({ const Value t153453[] = {K_70692, P15_70695, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2343, undefined, t153453, uint32_t(5)); });
Value S37_70703 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t153454 = P15_70695; ({ const Value t153455[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_70703}; invoke(t153454, NM(274), SITE(103730), t153455, uint32_t(2)); }); });
(void)({ const Value t153456 = P15_70695; ({ const Value t153457[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_70703}; invoke(t153456, NM(274), SITE(103731), t153457, uint32_t(2)); }); });
(void)({ const Value t153458 = P15_70695; ({ const Value t153459[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t153458, NM(274), SITE(103732), t153459, uint32_t(2)); }); });
(void)({ const Value t153460 = P15_70695; ({ const Value t153461[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_70703}; invoke(t153460, NM(274), SITE(103733), t153461, uint32_t(2)); }); });
(void)({ const Value t153462 = P15_70695; ({ const Value t153463[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t153462, NM(275), SITE(103734), t153463, uint32_t(3)); }); });
{ double e_70720 = 0.0;
for (; (e_70720 < 4.0); (e_70720 = (e_70720 + 1.0))) {
(void)({ const Value t153465 = P15_70695; ({ const Value t153466[] = {listed({listed({listed({Value((29.0 + e_70720)), Value((28.0 - (e_70720 * 2.4)))}), listed({Value((31.4 + (e_70720 * 0.6))), Value((17.0 + e_70720))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t153465, NM(275), SITE(103735), t153466, uint32_t(3)); }); });
} }
(void)({ const Value t153467 = P15_70695; ({ const Value t153468[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t153467, NM(279), SITE(103736), t153468, uint32_t(2)); }); });
(void)({ const Value t153469[] = {K_70692, P15_70695, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2343, undefined, t153469, uint32_t(5)); });
(void)({ const Value t153470 = P15_70695; ({ const Value t153471[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t153470, NM(112), SITE(103737), t153471, uint32_t(5)); }); });
(void)({ const Value t153472 = P15_70695; ({ const Value t153473[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_70693, NM(136), SITE(103738)), made(SHAPE(451), {Value(1.0), Value(0.8)})}; invoke(t153472, NM(283), SITE(103739), t153473, uint32_t(10)); }); });
for (Walk t153474(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t153474.next();) { Value a2_70721 = t153474.now();
(void)({ const Value t153475[] = {P15_70695, a2_70721, Value(0.0), Value((12.0 + double(i32(num(a2_70721)) & i32(3.0)))), Value(double(i32(num(a2_70721)) & i32(15.0)))}; call(G.palm2_2022, undefined, t153475, uint32_t(5)); });
}
return undefined;
}
// behind3 72641
Value w11453(const Call& c) { (void)c;     Value K_71060 = c[0]; 
(void)f2694(K_71060);
(void)f2714(K_71060);
return undefined;
}
// wheel5 74302
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_71937 = c[0]; Value P15_71938 = c[1]; Value x_71939 = c[2]; Value y_71940 = c[3]; Value r_71941 = c[4]; Value n3_71942 = c[5]; Value col_71943 = c[6]; 
Value t_71944 = ({ const Value t156238 = K_71937; ({ const Value t156239[] = {TX(8134), Value((num(({ const Value t156240[] = {get(get(K_71937, NM(150), SITE(105299)), NM(344), SITE(105300)), Value(0.8), Value(9.0)}; call(G.clamp4_255, undefined, t156240, uint32_t(3)); })) * 0.32))}; invoke(t156238, NM(390), SITE(105301), t156239, uint32_t(2)); }); }); Value l_71945 = Value(array());
{ double j_71946 = 0.0;
for (; less(Value(j_71946), n3_71942, 0); (j_71946 = (j_71946 + 1.0))) {
{
Value a2_71947 = add(t_71944, Value((({ double t156242 = j_71946; (t156242 * G.TAU38_2402); }) / num(n3_71942))));
(void)({ const Value t156243 = l_71945; ({ const Value t156244[] = {listed({listed({add(x_71939, Value(((std::cos(num(a2_71947)) * num(r_71941)) * 0.22))), add(y_71940, Value(((std::sin(num(a2_71947)) * num(r_71941)) * 0.24)))}), listed({add(x_71939, Value((std::cos(num(a2_71947)) * num(r_71941)))), add(y_71940, Value(((std::sin(num(a2_71947)) * num(r_71941)) * 1.06)))})})}; invoke(t156243, NM(2), SITE(105302), t156244, uint32_t(1)); }); });
}
} }
(void)({ const Value t156245 = P15_71938; ({ const Value t156246[] = {l_71945, col_71943, Value(Jmax(1.1, (((0.3 * num(get(P15_71938, NM(264), SITE(105303)))) * num(r_71941)) / 1.6)))}; invoke(t156245, NM(275), SITE(105304), t156246, uint32_t(3)); }); });
(void)({ const Value t156247 = get(K_71937, NM(159), SITE(105305)); invoke(t156247, NM(179), SITE(105306), nullptr, uint32_t(0)); });
(void)({ const Value t156248 = get(K_71937, NM(159), SITE(105307)); ({ const Value t156249[] = {({ const Value t156250 = P15_71938; ({ const Value t156251[] = {x_71939}; invoke(t156250, NM(113), SITE(105308), t156251, uint32_t(1)); }); }), ({ const Value t156252 = P15_71938; ({ const Value t156253[] = {y_71940}; invoke(t156252, NM(270), SITE(105309), t156253, uint32_t(1)); }); }), Value(({ double t156254 = (num(r_71941) * 0.72); (t156254 * num(get(P15_71938, NM(264), SITE(105310)))); })), Value(({ double t156255 = (num(r_71941) * 0.76); (t156255 * num(get(P15_71938, NM(264), SITE(105311)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t156248, NM(180), SITE(105312), t156249, uint32_t(7)); }); });
(void)({ const Value t156256 = get(K_71937, NM(159), SITE(105313)); invoke(t156256, NM(183), SITE(105314), nullptr, uint32_t(0)); });
return undefined;
}
// shops 74503
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K_72093 = c[0]; Value i_72094 = c[1]; Value T5_72095 = c[2]; 
if (!truthy(({ const Value t156677[] = {K_72093, i_72094, Value((-24.0)), Value(26.0)}; call(G.wide2_2436, undefined, t156677, uint32_t(4)); }))) {
return undefined;
}
double x_72096 = (-20.0);
{ Box* e_72097 = box(Value(0.0));
for (bool t156678 = false;; t156678 = true) { if (t156678) { e_72097 = box(e_72097->v); (e_72097->v = Value((num(e_72097->v) + 1.0)));
 } if (!less(e_72097->v, Value(4.0), 0)) break;
{
Value P15_72098 = ({ const Value t156679[] = {K_72093, i_72094, T5_72095, Value(x_72096)}; call(G.at6_2435, undefined, t156679, uint32_t(4)); }); double w_72099 = ({ Value t156681 = Value(function(w11689, "", 1, {i_72094, Value(reinterpret_cast<uint64_t>(e_72097), 0)}, 2)); Value t156682 = get(T5_72095, NM(269), SITE(105596)); Value t156683 = ({ Value t156680 = get(i_72094, NM(136), SITE(105597)); add(t156680, e_72097->v); }); f2768(K_72093, P15_72098, t156681, t156682, t156683, get(i_72094, NM(78), SITE(105598))); });
(void)(x_72096 = ({ double t156686 = x_72096; (t156686 + ((w_72099 + 1.4) + (2.0 * num(({ const Value t156684 = T5_72095; ({ const Value t156685[] = {add(e_72097->v, Value(5.0))}; invoke(t156684, NM(157), SITE(105599), t156685, uint32_t(1)); }); }))))); }));
}
} }
{ double j_72101 = 0.0;
for (; (j_72101 < 5.0); (j_72101 = (j_72101 + 1.0))) {
(void)({ const Value t156688 = K_72093; ({ const Value t156689[] = {Value(({ double t156693 = ({ double t156690 = (num(get(i_72094, NM(78), SITE(105600))) - 17.0); (t156690 + (j_72101 * 8.0)); }); (t156693 + (num(({ const Value t156691 = T5_72095; ({ const Value t156692[] = {Value((30.0 + j_72101))}; invoke(t156691, NM(157), SITE(105601), t156692, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_72094, NM(138), SITE(105602))) - 1.4)), ({ Obj* t156694 = object(3); copyInto(t156694, ({ const Value t156695 = K_72093; ({ const Value t156696[] = {Value(Jmod(num(({ Value t156697 = get(i_72094, NM(136), SITE(105603)); add(t156697, Value(j_72101)); })), 71.0))}; invoke(t156695, NM(378), SITE(105604), t156696, uint32_t(1)); }); })); t156694->put(NM(143), ({ Value t156698 = listed({TX(70), TX(969), TX(68), TX(70), TX(1063)}); element(t156698, j_72101); })); t156694->put(NM(144), Value((truthy(double(i32(j_72101) & i32(1.0))) ? (-1.0) : 1.0))); Value{t156694}; })}; invoke(t156688, NM(156), SITE(105605), t156689, uint32_t(3)); }); });
} }
(void)({ const Value t156699 = K_72093; ({ const Value t156700[] = {made(SHAPE(1808), {TX(1389), add(get(i_72094, NM(78), SITE(105606)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6693), Value(0.0), Value(1.0), Value(true), TX(8124)}), Value((num(get(i_72094, NM(138), SITE(105607))) - 2.5)), get(get(K_72093, NM(149), SITE(105608)), NM(42), SITE(105609))}; invoke(t156699, NM(1510), SITE(105610), t156700, uint32_t(3)); }); });
return undefined;
}
// windpump 74543
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_72119 = c[0]; Value i_72120 = c[1]; Value T5_72121 = c[2]; 
if (!truthy(({ const Value t156763[] = {K_72119, i_72120, Value((-16.0)), Value(16.0)}; call(G.wide2_2436, undefined, t156763, uint32_t(4)); }))) {
return undefined;
}
Value P15_72122 = ({ const Value t156764[] = {K_72119, i_72120, T5_72121}; call(G.at6_2435, undefined, t156764, uint32_t(3)); });
(void)({ const Value t156765[] = {K_72119, P15_72122, get(T5_72121, NM(269), SITE(105665)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t156766 = T5_72121; ({ const Value t156767[] = {Value(1.0)}; invoke(t156766, NM(157), SITE(105666), t156767, uint32_t(1)); }); })))))}; call(G.pumpWheel_2438, undefined, t156765, uint32_t(5)); });
(void)({ const Value t156768[] = {K_72119, P15_72122, get(T5_72121, NM(269), SITE(105667)), Value(2.4), Value(7.0)}; call(G.dam_2439, undefined, t156768, uint32_t(5)); });
(void)({ const Value t156769 = P15_72122; ({ const Value t156770[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T5_72121, NM(49), SITE(105668)), Value(1.4)}; invoke(t156769, NM(275), SITE(105669), t156770, uint32_t(3)); }); });
(void)({ const Value t156771 = P15_72122; ({ const Value t156772[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t156773 = T5_72121; ({ const Value t156774[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t156773, NM(269), SITE(105670), t156774, uint32_t(1)); }); })}; invoke(t156771, NM(112), SITE(105671), t156772, uint32_t(5)); }); });
Value k_72123 = (equal(get(get(K_72119, NM(150), SITE(105672)), NM(403), SITE(105673)), TX(8141)) ? TX(1336) : TX(1260));
(void)({ const Value t156775[] = {K_72119, ({ const Value t156776[] = {K_72119, get(i_72120, NM(136), SITE(105674)), Value((-2.0))}; call(G.day10_2398, undefined, t156776, uint32_t(3)); }), Value(function(w11694, "", 0, {K_72119, k_72123, i_72120}, 2))}; call(G.show_2400, undefined, t156775, uint32_t(3)); });
(void)({ Value t156777 = add(get(i_72120, NM(78), SITE(105675)), Value(12.0)); Value t156778 = get(i_72120, NM(138), SITE(105676)); Value t156779 = get(i_72120, NM(136), SITE(105677)); f2750(K_72119, TX(2120), t156777, t156778, Value(5.0), t156779, get(T5_72121, NM(269), SITE(105678)), undefined, undefined); });
return undefined;
}
// taxirank 74884
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K_72318 = c[0]; Value i_72319 = c[1]; Value T5_72320 = c[2]; 
if (!truthy(({ const Value t157471[] = {K_72318, i_72319, Value((-30.0)), Value(30.0)}; call(G.wide2_2436, undefined, t157471, uint32_t(4)); }))) {
return undefined;
}
Value P15_72321 = ({ const Value t157472[] = {K_72318, i_72319, T5_72320}; call(G.at6_2435, undefined, t157472, uint32_t(3)); }); Value n3_72322 = ({ const Value t157473[] = {K_72318, get(i_72319, NM(136), SITE(106191))}; call(G.lamp4_2399, undefined, t157473, uint32_t(2)); });
{ double e_72323 = 0.0;
for (; (e_72323 < 7.0); (e_72323 = (e_72323 + 1.0))) {
(void)({ const Value t157475 = K_72318; ({ const Value t157476[] = {made(SHAPE(1808), {TX(1154), Value(({ double t157478 = ({ double t157477 = (num(get(i_72319, NM(78), SITE(106192))) - 21.0); (t157477 + (e_72323 * 6.4)); }); (t157478 + double(i32(e_72323) & i32(1.0))); })), Value(((Jmod(e_72323, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t157481 = listed({TX(7897), TX(7897), TX(8152), TX(8153)}); element(t157481, double(i32((num(({ const Value t157479 = T5_72320; ({ const Value t157480[] = {Value(e_72323)}; invoke(t157479, NM(157), SITE(106193), t157480, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t157482 = T5_72320; ({ const Value t157483[] = {Value((e_72323 + 10.0))}; invoke(t157482, NM(157), SITE(106194), t157483, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8127) : null)}), ({ Value t157484 = add(get(i_72319, NM(138), SITE(106195)), Value(1.0)); add(t157484, Value((Jmod(e_72323, 2.0) * 3.0))); }), get(get(K_72318, NM(149), SITE(106196)), NM(42), SITE(106197))}; invoke(t157475, NM(1510), SITE(106198), t157476, uint32_t(3)); }); });
} }
(void)({ const Value t157485 = P15_72321; ({ const Value t157486[] = {({ const Value t157487 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t157488[] = {Value(function(w11723, "", 1, {}, 2))}; invoke(t157487, NM(16), SITE(106199), t157488, uint32_t(1)); }); }), ({ const Value t157489 = T5_72320; ({ const Value t157490[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t157489, NM(269), SITE(106200), t157490, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_72321, NM(264), SITE(106201))))))}; invoke(t157485, NM(275), SITE(106202), t157486, uint32_t(3)); }); });
(void)({ const Value t157491 = P15_72321; ({ const Value t157492[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t157493 = T5_72320; ({ const Value t157494[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t157493, NM(269), SITE(106203), t157494, uint32_t(1)); }); })}; invoke(t157491, NM(274), SITE(106204), t157492, uint32_t(2)); }); });
if (less(n3_72322, Value(0.01), 1)) {
for (Walk t157495(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t157495.next();) { Value a2_72325 = t157495.now();
(void)({ const Value t157496[] = {K_72318, ({ const Value t157497 = P15_72321; ({ const Value t157498[] = {a2_72325}; invoke(t157497, NM(113), SITE(106205), t157498, uint32_t(1)); }); }), ({ const Value t157499 = P15_72321; ({ const Value t157500[] = {Value(4.1)}; invoke(t157499, NM(270), SITE(106206), t157500, uint32_t(1)); }); }), Value((4.0 * num(get(P15_72321, NM(264), SITE(106207))))), G.WARM12_2404, Value((0.4 * num(n3_72322)))}; call(G.glow2_2145, undefined, t157496, uint32_t(6)); });
}
}
(void)({ const Value t157501 = P15_72321; ({ const Value t157502[] = {TX(8154), Value(0.0), Value(4.5), Value(0.66), ({ const Value t157503 = K_72318; ({ const Value t157504[] = {G.WHITE11_2403, Value(0.9)}; invoke(t157503, NM(262), SITE(106208), t157504, uint32_t(2)); }); })}; invoke(t157501, NM(39), SITE(106209), t157502, uint32_t(5)); }); });
{ double j_72326 = 0.0;
for (; (j_72326 < 9.0); (j_72326 = (j_72326 + 1.0))) {
(void)({ const Value t157506 = K_72318; ({ const Value t157507[] = {Value(({ double t157511 = ({ double t157508 = (num(get(i_72319, NM(78), SITE(106210))) - 22.0); (t157508 + (j_72326 * 5.2)); }); (t157511 + (num(({ const Value t157509 = T5_72320; ({ const Value t157510[] = {Value((30.0 + j_72326))}; invoke(t157509, NM(157), SITE(106211), t157510, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72319, NM(138), SITE(106212))) - 1.0)), ({ Obj* t157512 = object(4); copyInto(t157512, ({ const Value t157513 = K_72318; ({ const Value t157514[] = {Value(Jmod(num(({ Value t157515 = get(i_72319, NM(136), SITE(106213)); add(t157515, Value(j_72326)); })), 97.0))}; invoke(t157513, NM(378), SITE(106214), t157514, uint32_t(1)); }); })); t157512->put(NM(143), ({ Value t157516 = listed({TX(70), TX(1063), TX(68), TX(70), TX(969)}); element(t157516, Jmod(j_72326, 5.0)); })); t157512->put(NM(58), ((Jmod(j_72326, 4.0) == 3.0) ? TX(81) : ({ 0.0; undefined; }))); t157512->put(NM(144), Value((truthy(double(i32(j_72326) & i32(1.0))) ? (-1.0) : 1.0))); Value{t157512}; })}; invoke(t157506, NM(156), SITE(106215), t157507, uint32_t(3)); }); });
} }
return undefined;
}
// lit7 75482
Value f11753(Value q2_72503, Value K_72488, Value T5_72491, Value L3_72499) { 
return ({ const Value t158111 = K_72488; ({ const Value t158112[] = {({ const Value t158113 = K_72488; ({ const Value t158114[] = {({ const Value t158115 = T5_72491; ({ const Value t158116[] = {q2_72503}; invoke(t158115, NM(677), SITE(106568), t158116, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_72499, NM(223), SITE(106569)))))}; invoke(t158113, NM(263), SITE(106570), t158114, uint32_t(3)); }); })}; invoke(t158111, NM(262), SITE(106571), t158112, uint32_t(1)); }); });
}
// function 76188
Value w11851(const Call& c) { (void)c;   const Value K_72801 = c.fn->held_()[0]; const Value z_72805 = c.fn->held_()[1];  Value X_72818 = c[0]; 
return ({ const Value t159008 = get(K_72801, NM(79), SITE(107108)); ({ const Value t159009[] = {X_72818, Value((num(z_72805) - 1.4))}; invoke(t159008, NM(54), SITE(107109), t159009, uint32_t(2)); }); });
}
// function 77948
Value w11981(const Call& c) { (void)c;     Value a2_73689 = c[0]; 
return listed({a2_73689, Value(7.0)});
}
// glasshouses 79973
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74593 = c[0]; Value i_74594 = c[1]; Value T5_74595 = c[2]; 
const Value t163878 = T5_74595; needObject(t163878); Value r_74596 = get(t163878, NM(157), SITE(110145)); const Value t163879 = K_74593; needObject(t163879); Value L3_74597 = get(t163879, NM(191), SITE(110146)); Value c2_74598 = get(t163879, NM(159), SITE(110147)); Value P15_74599 = ({ const Value t163880[] = {K_74593, T5_74595}; call(G.P0_2568, undefined, t163880, uint32_t(2)); }); double n3_74600 = 9.0;
{ double y_74601 = 2.0;
for (; (y_74601 >= 0.0); (y_74601 = (y_74601 - 1.0))) {
{
double b_74602 = (y_74601 * 3.4);
{ double e_74603 = 0.0;
for (; (e_74603 < n3_74600); (e_74603 = (e_74603 + 1.0))) {
{
double a2_74604 = ({ double t163883 = ((e_74603 - (n3_74600 / 2.0)) * 8.4); (t163883 + (y_74601 * 2.0)); }); Value k_74605 = ({ const Value t163884[] = {get(i_74594, NM(136), SITE(110148)), Value(y_74601), Value(e_74603)}; call(G.hash_259, undefined, t163884, uint32_t(3)); }); Value q2_74606 = (less(k_74605, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_74605, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t163885 = P15_74599; ({ const Value t163886[] = {listed({listed({Value(a2_74604), Value(b_74602)}), listed({Value(a2_74604), Value((b_74602 + 2.4))}), listed({Value((a2_74604 + 0.4)), Value((b_74602 + 4.4)), Value((a2_74604 + 4.0)), Value((b_74602 + 4.5))}), listed({Value((a2_74604 + 7.6)), Value((b_74602 + 4.4)), Value((a2_74604 + 8.0)), Value((b_74602 + 2.4))}), listed({Value((a2_74604 + 8.0)), Value(b_74602)})}), ({ const Value t163887 = K_74593; ({ const Value t163888[] = {({ const Value t163889 = K_74593; ({ const Value t163890[] = {({ const Value t163891 = K_74593; ({ const Value t163892[] = {({ const Value t163893 = L3_74597; ({ const Value t163894[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t163893, NM(296), SITE(110149), t163894, uint32_t(1)); }); }), get(L3_74597, NM(302), SITE(110150)), Value(0.25)}; invoke(t163891, NM(263), SITE(110151), t163892, uint32_t(3)); }); }), q2_74606, Value(({ double t163897 = (0.75 * num(get(L3_74597, NM(223), SITE(110152)))); (t163897 * num(({ const Value t163895 = L3_74597; ({ const Value t163896[] = {k_74605, Value(0.4)}; invoke(t163895, NM(298), SITE(110153), t163896, uint32_t(2)); }); }))); }))}; invoke(t163889, NM(263), SITE(110154), t163890, uint32_t(3)); }); })}; invoke(t163887, NM(262), SITE(110155), t163888, uint32_t(1)); }); })}; invoke(t163885, NM(512), SITE(110156), t163886, uint32_t(2)); }); });
if (less(get(T5_74595, NM(264), SITE(110157)), Value(1.8), 1)) {
(void)({ const Value t163898 = P15_74599; ({ const Value t163899[] = {listed({listed({listed({Value((a2_74604 + 2.6)), Value(b_74602)}), listed({Value((a2_74604 + 2.6)), Value((b_74602 + 4.3))})}), listed({listed({Value((a2_74604 + 5.4)), Value(b_74602)}), listed({Value((a2_74604 + 5.4)), Value((b_74602 + 4.3))})}), listed({listed({Value(a2_74604), Value((b_74602 + 2.4))}), listed({Value((a2_74604 + 8.0)), Value((b_74602 + 2.4))})})}), ({ const Value t163900 = K_74593; ({ const Value t163901[] = {get(K_74593, NM(49), SITE(110158)), Value(0.3)}; invoke(t163900, NM(262), SITE(110159), t163901, uint32_t(2)); }); }), Value(0.7)}; invoke(t163898, NM(275), SITE(110160), t163899, uint32_t(3)); }); });
}
(void)({ const Value t163902 = P15_74599; ({ const Value t163903[] = {Value((a2_74604 + 0.5)), Value((b_74602 + 0.1)), Value(7.0), Value(0.9), ({ const Value t163904 = T5_74595; ({ const Value t163905[] = {({ Value t163908 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t163908, Jmod(num(({ double t163907 = ({ double t163906 = e_74603; (t163906 + y_74601); }); add(Value(t163907), get(i_74594, NM(136), SITE(110161))); })), 4.0)); })}; invoke(t163904, NM(269), SITE(110162), t163905, uint32_t(1)); }); }), Value(false)}; invoke(t163902, NM(112), SITE(110163), t163903, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_74597, NM(223), SITE(110164)), Value(0.01), 1)) {
(void)({ const Value t163909[] = {K_74593, ({ const Value t163910 = P15_74599; ({ const Value t163911[] = {Value(0.0)}; invoke(t163910, NM(113), SITE(110165), t163911, uint32_t(1)); }); }), ({ const Value t163912 = P15_74599; ({ const Value t163913[] = {Value(6.0)}; invoke(t163912, NM(270), SITE(110166), t163913, uint32_t(1)); }); }), Value((40.0 * num(get(T5_74595, NM(264), SITE(110167))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_74597, NM(223), SITE(110168)))))}; call(G.glow3_2493, undefined, t163909, uint32_t(6)); });
}
(void)({ r_74596; undefined; });
(void)({ c2_74598; undefined; });
return undefined;
}
// berg 80774
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value X_75204 = c[0]; Value z_75205 = c[1]; Value base10_75206 = c[2]; Value k_75207 = c[3]; Value sd_75208 = c[4]; 
Value n3_75209 = ({ const Value t165480[] = {sd_75208, k_75207, X_75204, z_75205}; call(G.roll_2613, undefined, t165480, uint32_t(4)); }); double off3_75210 = Jmax(0.0, (num(z_75205) - 45.0)); Value a2_75211 = ({ const Value t165481[] = {sd_75208, k_75207, Value((num(X_75204) / ((num(z_75205) * 0.3) + 420.0)))}; call(G.ridge4_2614, undefined, t165481, uint32_t(3)); }); Value low9_75212 = ({ Value t165483 = add(base10_75206, Value(((num(({ const Value t165482[] = {Value(off3_75210), Value(10.0), Value(260.0)}; call(G.ease_258, undefined, t165482, uint32_t(3)); })) * 9.0) * num(n3_75209)))); add(t165483, Value(((Jmin(off3_75210, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_75211)))), n3_75209))))); });
if (less(z_75205, Value(2600.0), 0)) {
return low9_75212;
}
Value cut3_75213 = ({ const Value t165484[] = {sd_75208, add(k_75207, Value(300.0)), Value((num(X_75204) / ((num(z_75205) * 0.07) + 260.0)))}; call(G.noise_260, undefined, t165484, uint32_t(3)); }); double top3_75214 = (less(z_75205, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_75212, ({ const Value t165485[] = {Value((150.0 * num(a2_75211))), Value((top3_75214 * ({ double t165490 = ({ double t165488 = (0.8 + (0.16 * num(({ const Value t165486[] = {cut3_75213, Value((-0.2)), Value(0.1)}; call(G.ease_258, undefined, t165486, uint32_t(3)); })))); (t165488 + (0.12 * num(({ const Value t165487[] = {cut3_75213, Value(0.24), Value(0.38)}; call(G.ease_258, undefined, t165487, uint32_t(3)); })))); }); (t165490 - (0.3 * num(({ const Value t165489[] = {Value((-num(cut3_75213))), Value(0.28), Value(0.5)}; call(G.ease_258, undefined, t165489, uint32_t(3)); })))); }))), ({ const Value t165491[] = {Value(std::log(num(z_75205))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_258, undefined, t165491, uint32_t(3)); })}; call(G.mix3_256, undefined, t165485, uint32_t(3)); }));
}
// citygate 81554
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value K_75494 = c[0]; Value i_75495 = c[1]; Value T5_75496 = c[2]; 
Value P15_75497 = ({ const Value t166338[] = {K_75494, i_75495, T5_75496}; call(G.PT2_2607, undefined, t166338, uint32_t(3)); }); Value q2_75498 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_75499 = ({ const Value t166339 = T5_75496; ({ const Value t166340[] = {q2_75498}; invoke(t166339, NM(269), SITE(111609), t166340, uint32_t(1)); }); }); Value pale2_75500 = ({ const Value t166341 = T5_75496; ({ const Value t166342[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t166341, NM(269), SITE(111610), t166342, uint32_t(1)); }); });
(void)({ const Value t166343 = P15_75497; ({ const Value t166344[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_75499}; invoke(t166343, NM(112), SITE(111611), t166344, uint32_t(5)); }); });
(void)({ const Value t166345 = P15_75497; ({ const Value t166346[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_75499}; invoke(t166345, NM(112), SITE(111612), t166346, uint32_t(5)); }); });

(void)f12220((-16.0), (-7.0), 7.0, P15_75497, col_75499);
(void)f12220(7.0, 16.0, 7.0, P15_75497, col_75499);
(void)f12220((-7.0), 7.0, 10.4, P15_75497, col_75499);
{ double e_75506 = 0.0;
for (; (e_75506 < 3.0); (e_75506 = (e_75506 + 1.0))) {
(void)({ const Value t166348 = P15_75497; ({ const Value t166349[] = {listed({listed({Value(((-3.4) - (e_75506 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_75506 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_75506 * 0.7))), Value((7.0 + (e_75506 * 0.6))), Value(0.0), Value((7.6 + (e_75506 * 0.6)))}), listed({Value((4.7 + (e_75506 * 0.7))), Value((7.0 + (e_75506 * 0.6))), Value((3.4 + (e_75506 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_75506 * 0.7))), Value(0.0)})}), (truthy(e_75506) ? null : ({ const Value t166350 = K_75494; ({ const Value t166351[] = {({ const Value t166352 = K_75494; ({ const Value t166353[] = {({ const Value t166354 = get(K_75494, NM(191), SITE(111613)); ({ const Value t166355[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t166354, NM(296), SITE(111614), t166355, uint32_t(1)); }); }), G.OIL_2605, Value((0.4 * num(get(get(K_75494, NM(191), SITE(111615)), NM(223), SITE(111616)))))}; invoke(t166352, NM(263), SITE(111617), t166353, uint32_t(3)); }); })}; invoke(t166350, NM(262), SITE(111618), t166351, uint32_t(1)); }); })), pale2_75500}; invoke(t166348, NM(512), SITE(111619), t166349, uint32_t(3)); }); });
} }
(void)({ const Value t166356 = P15_75497; ({ const Value t166357[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_75500, Value(1.0)}; invoke(t166356, NM(275), SITE(111620), t166357, uint32_t(3)); }); });
for (Walk t166358(listed({Value((-12.0)), Value(12.0)})); t166358.next();) { Value a2_75507 = t166358.now();
(void)({ Value t166361 = add(get(i_75495, NM(78), SITE(111621)), a2_75507); double t166362 = (num(get(i_75495, NM(138), SITE(111622))) - 0.4); double t166363 = double(i32(num(a2_75507)) & i32(7.0)); Value t166364 = get(T5_75496, NM(269), SITE(111623)); Value t166365 = ({ 0.0; undefined; }); f2750(K_75494, TX(8253), t166361, Value(t166362), Value(8.0), Value(t166363), t166364, t166365, ({ const Value t166359 = P15_75497; ({ const Value t166360[] = {Value(0.0)}; invoke(t166359, NM(270), SITE(111624), t166360, uint32_t(1)); }); })); });
}
if (less(get(get(K_75494, NM(191), SITE(111625)), NM(223), SITE(111626)), Value(0.01), 1)) {
(void)({ const Value t166366[] = {K_75494, P15_75497, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2605, Value(1.0), Value(4.0)}; call(G.lampRow_2548, undefined, t166366, uint32_t(6)); });
}
return undefined;
}
// function 82232
Value w12309(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76061 = c.fn->held_()[0]; const Value b_76062 = c.fn->held_()[1]; const Value most_76063 = c.fn->held_()[2];  Value d_76064 = c[0]; 
return ({ const Value t167844[] = {a2_76061, b_76062, Value((num(({ const Value t167845[] = {d_76064}; call(G.rainNorth_2661, undefined, t167845, uint32_t(1)); })) * num(most_76063)))}; call(G.rgb6_2641, undefined, t167844, uint32_t(3)); });
}
// function 83526
Value w12360(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76140 = c.fn->held_()[0];   
(void)({ const Value t167967 = S37_76140; ({ const Value t167968[] = {Value((-2.5)), made(SHAPE(1822), {Value(0.1), TX(719), Value(1.0), Value(1.0)})}; invoke(t167967, NM(156), SITE(112586), t167968, uint32_t(2)); }); });
(void)({ const Value t167969[] = {S37_76140, Value(0.9), Value(0.0)}; call(G.table7_2676, undefined, t167969, uint32_t(3)); });
(void)({ const Value t167970[] = {S37_76140, Value(2.6), Value(1.0)}; call(G.table7_2676, undefined, t167970, uint32_t(3)); });
return undefined;
}
// function 83820
Value w12406(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76269 = c.fn->held_()[0]; const Value i_76275 = c.fn->held_()[1];  Value n3_76278 = c[0]; 
return (equal(n3_76278, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t168371[] = {sd_76269, Value(2101.0), i_76275}; call(G.hash_259, undefined, t168371, uint32_t(3)); }))))) : (equal(n3_76278, Value(7.0)) ? Value(0.9) : ({ const Value t168372[] = {sd_76269, add(Value(2100.0), n3_76278), i_76275}; call(G.hash_259, undefined, t168372, uint32_t(3)); })));
}
// N3 83976
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76380 = c[0]; Value k_76381 = c[1]; Value X_76382 = c[2]; Value a2_76383 = c[3]; Value b_76384 = c[4]; Value c2_76385 = c[5]; 
return Value(({ double t168672 = ({ double t168670 = (num(({ const Value t168668[] = {sd_76380, k_76381, Value((num(X_76382) / num(a2_76383)))}; call(G.noise_260, undefined, t168668, uint32_t(3)); })) * 0.6); (t168670 + (num(({ const Value t168669[] = {sd_76380, add(k_76381, Value(40.0)), Value((num(X_76382) / num(b_76384)))}; call(G.noise_260, undefined, t168669, uint32_t(3)); })) * 0.27)); }); (t168672 + (num(({ const Value t168671[] = {sd_76380, add(k_76381, Value(80.0)), Value((num(X_76382) / num(c2_76385)))}; call(G.noise_260, undefined, t168671, uint32_t(3)); })) * 0.13)); }));
}
// mm 84032
Value w12445(const Call& c) { (void)c;      
return listed({listed({TX(8347), TX(8348), TX(8349), TX(8350), TX(8351), TX(8352), TX(8353), TX(8354)}), listed({TX(8355), TX(8356), TX(8357), TX(8358), TX(8359), TX(8360), TX(8361), TX(8362)})});
}
// palmetto 85020
Value w12507(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169027[] = {G.palmetto_2752}; call(G.soft4_2755, undefined, t169027, uint32_t(1)); });
}
// function 86219
Value w12583(const Call& c) { (void)c;     Value x_77258 = c[0]; 
return listed({listed({x_77258, Value(0.4)}), listed({x_77258, Value(6.9)})});
}
// PT3 87246
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value K_77817 = c[0]; Value i_77818 = c[1]; Value T5_77819 = c[2]; Value t172716 = c[3]; if (t172716.undef()) t172716 = Value(1.0); Value dir_77820 = t172716; 
(void)({ const double t172717 = 0.9; set(get(K_77817, NM(159), SITE(115469)), NM(182), Value(t172717), SITE(115470)); t172717; });
return ({ const Value t172718[] = {K_77817, get(T5_77819, NM(113), SITE(115471)), add(({ const Value t172719 = K_77817; ({ const Value t172720[] = {({ const Value t172721 = get(K_77817, NM(149), SITE(115472)); ({ const Value t172722[] = {get(i_77818, NM(78), SITE(115473))}; invoke(t172721, NM(42), SITE(115474), t172722, uint32_t(1)); }); }), get(i_77818, NM(138), SITE(115475))}; invoke(t172719, NM(323), SITE(115476), t172720, uint32_t(2)); }); }), Value(2.0)), get(T5_77819, NM(264), SITE(115477)), get(T5_77819, NM(49), SITE(115478)), dir_77820}; call(G.pen5_2492, undefined, t172718, uint32_t(6)); });
}
// function 88283
Value w12737(const Call& c) { (void)c;   const Value K_78227 = c.fn->held_()[0]; const Value i_78228 = c.fn->held_()[1];  Value X_78243 = c[0]; 
return ({ const Value t173872 = get(K_78227, NM(79), SITE(116064)); ({ const Value t173873[] = {X_78243, get(i_78228, NM(138), SITE(116065))}; invoke(t173872, NM(54), SITE(116066), t173873, uint32_t(2)); }); });
}
// crawler 88854
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K_78645 = c[0]; Value i_78646 = c[1]; Value T5_78647 = c[2]; 
const Value t175222 = T5_78647; needObject(t175222); Value mat5_78648 = get(t175222, NM(269), SITE(116753)); Value r_78649 = get(t175222, NM(157), SITE(116754)); Value m3_78650 = get(t175222, NM(264), SITE(116755)); Value u_78651 = element(({ const Value t175223[] = {({ Value t175225 = get(K_78645, NM(153), SITE(116756)); add(t175225, Value((num(({ const Value t175224[] = {Value(1.0)}; call(r_78649, undefined, t175224, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2770, undefined, t175223, uint32_t(3)); }), 0.0); Value P15_78652 = ({ const Value t175226[] = {K_78645, ({ Value t175227 = get(T5_78647, NM(113), SITE(116757)); add(t175227, Value((num(u_78651) * num(m3_78650)))); }), add(get(T5_78647, NM(8), SITE(116758)), Value(1.0)), m3_78650, get(T5_78647, NM(49), SITE(116759))}; call(G.pen5_2492, undefined, t175226, uint32_t(5)); }); Value st4_78653 = ({ const Value t175228[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_78648, undefined, t175228, uint32_t(1)); }); Value or_78654 = ({ const Value t175229[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_78648, undefined, t175229, uint32_t(1)); }); Value w_78655 = ({ const Value t175230[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78648, undefined, t175230, uint32_t(1)); });
for (Walk t175231(listed({Value((-17.0)), Value(9.0)})); t175231.next();) { Value x_78656 = t175231.now();
{
(void)({ const Value t175232 = P15_78652; ({ const Value t175233[] = {x_78656, Value(0.4), Value(9.0), Value(3.0), ({ const Value t175234[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_78648, undefined, t175234, uint32_t(1)); })}; invoke(t175232, NM(112), SITE(116760), t175233, uint32_t(5)); }); });
(void)({ const Value t175235 = P15_78652; ({ const Value t175236[] = {listed({listed({listed({add(x_78656, Value(0.6)), Value(1.9)}), listed({add(x_78656, Value(8.4)), Value(1.9)})})}), ({ const Value t175237[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78648, undefined, t175237, uint32_t(1)); }), Value(1.4)}; invoke(t175235, NM(275), SITE(116761), t175236, uint32_t(3)); }); });
}
}
(void)({ const Value t175238 = P15_78652; ({ const Value t175239[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_78653}; invoke(t175238, NM(112), SITE(116762), t175239, uint32_t(5)); }); });
(void)({ const Value t175240 = P15_78652; ({ const Value t175241[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_78653}; invoke(t175240, NM(112), SITE(116763), t175241, uint32_t(5)); }); });
if (less(m3_78650, Value(0.7), 1)) {
(void)({ const Value t175242 = P15_78652; ({ const Value t175243[] = {({ const Value t175244[] = {P15_78652, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2841, undefined, t175244, uint32_t(6)); }), ({ const Value t175245[] = {K_78645, Value(0.2)}; call(G.dark2_2803, undefined, t175245, uint32_t(2)); }), Value(0.8)}; invoke(t175242, NM(275), SITE(116764), t175243, uint32_t(3)); }); });
}
(void)({ const Value t175246 = P15_78652; ({ const Value t175247[] = {({ Arr* t175248 = array(4); t175248->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t175248->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t175248, ({ const Value t175249 = global(NM(174), SITE(116765)); ({ const Value t175250[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12791, "", 2, {}, 2))}; invoke(t175249, NM(130), SITE(116766), t175250, uint32_t(2)); }); })); spread(t175248, ({ const Value t175251 = global(NM(174), SITE(116767)); ({ const Value t175252[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12792, "", 2, {}, 2))}; invoke(t175251, NM(130), SITE(116768), t175252, uint32_t(2)); }); })); Value{t175248}; }), st4_78653, Value(Jmax(1.1, (0.9 * num(m3_78650))))}; invoke(t175246, NM(275), SITE(116769), t175247, uint32_t(3)); }); });
(void)({ const Value t175253 = P15_78652; ({ const Value t175254[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_78653, Value(Jmax(1.1, (1.2 * num(m3_78650))))}; invoke(t175253, NM(275), SITE(116770), t175254, uint32_t(3)); }); });
(void)({ const Value t175255 = P15_78652; ({ const Value t175256[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_78654}; invoke(t175255, NM(274), SITE(116771), t175256, uint32_t(2)); }); });
(void)({ const Value t175257 = P15_78652; ({ const Value t175258[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_78655}; invoke(t175257, NM(274), SITE(116772), t175258, uint32_t(2)); }); });
(void)({ const Value t175259 = P15_78652; ({ const Value t175260[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_78655}; invoke(t175259, NM(274), SITE(116773), t175260, uint32_t(2)); }); });
for (Walk t175261(listed({Value((-2.6)), Value(11.9)})); t175261.next();) { Value x_78661 = t175261.now();
{
(void)({ const Value t175262 = P15_78652; ({ const Value t175263[] = {x_78661, Value(15.0), Value(3.9), Value(50.0), w_78655}; invoke(t175262, NM(112), SITE(116774), t175263, uint32_t(5)); }); });
(void)({ const Value t175264 = P15_78652; ({ const Value t175265[] = {listed({listed({x_78661, Value(65.0)}), listed({add(x_78661, Value(1.95)), Value(71.0)}), listed({add(x_78661, Value(3.9)), Value(65.0)})}), w_78655}; invoke(t175264, NM(274), SITE(116775), t175265, uint32_t(2)); }); });
(void)({ const Value t175266 = P15_78652; ({ const Value t175267[] = {x_78661, Value(40.0), Value(3.9), Value(1.4), ({ const Value t175268[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_78648, undefined, t175268, uint32_t(1)); }), Value(false)}; invoke(t175266, NM(112), SITE(116776), t175267, uint32_t(6)); }); });
}
}
(void)({ const Value t175269 = P15_78652; ({ const Value t175270[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t175271[] = {K_78645, Value(0.1)}; call(G.dark2_2803, undefined, t175271, uint32_t(2)); }), Value(false)}; invoke(t175269, NM(274), SITE(116777), t175270, uint32_t(3)); }); });
(void)({ const Value t175272 = P15_78652; ({ const Value t175273[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t175274[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_78648, undefined, t175274, uint32_t(1)); }), Value(false)}; invoke(t175272, NM(274), SITE(116778), t175273, uint32_t(3)); }); });
if (less(get(get(K_78645, NM(191), SITE(116779)), NM(223), SITE(116780)), Value(0.01), 1)) {
{
(void)({ const Value t175275[] = {K_78645, ({ const Value t175276 = P15_78652; ({ const Value t175277[] = {Value(5.0)}; invoke(t175276, NM(113), SITE(116781), t175277, uint32_t(1)); }); }), ({ const Value t175278 = P15_78652; ({ const Value t175279[] = {Value(50.0)}; invoke(t175278, NM(270), SITE(116782), t175279, uint32_t(1)); }); }), Value((56.0 * num(m3_78650))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_78645, NM(191), SITE(116783)), NM(223), SITE(116784)))))}; call(G.glow3_2493, undefined, t175275, uint32_t(6)); });
(void)({ const Value t175280[] = {K_78645, P15_78652, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED14_2796}; call(G.lampRow_2548, undefined, t175280, uint32_t(4)); });
}
}
return undefined;
}
// tubers 89086
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_78817 = c[0]; Value q2_78818 = c[1]; Value T5_78819 = c[2]; 
Value f3_78820 = get(T5_78819, NM(181), SITE(117063)); const Value t175754 = listOf(({ const Value t175753[] = {K_78817, T5_78819, Value(0.5), Value(30.0)}; call(G.pace3_2844, undefined, t175753, uint32_t(4)); })); Value u_78821 = element(t175754, 0.0); Value a2_78822 = element(t175754, 1.0);
(void)({ const Value t175755[] = {K_78817, a2_78822, Value(function(w12820, "", 0, {q2_78818, u_78821, K_78817, T5_78819, f3_78820}, 2))}; call(G.faded2_2845, undefined, t175755, uint32_t(3)); });
return undefined;
}
// r 89643
Value f12879(double n3_79141, Value i_79125, Box* e_79132) { Globals& G = *now_; 
return ({ const Value t176636[] = {get(i_79125, NM(136), SITE(117573)), e_79132->v, Value(n3_79141)}; call(G.hash_259, undefined, t176636, uint32_t(3)); });
}
// function 90118
Value w12918(const Call& c) { (void)c;     Value e_79231 = c[0]; 
return Value(less(get(get(e_79231, NM(150), SITE(117651)), NM(133), SITE(117652)), Value(0.3), 0));
}
// function 90236
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value e_79238 = c[0]; 
return ({ const Value t176777 = ({ const Value t176776 = ({ const Value t176775[] = {e_79238}; call(G.night6_2877, undefined, t176775, uint32_t(1)); }); !truthy(t176776) ? t176776 : Value(less(get(e_79238, NM(358), SITE(117659)), Value(70.0), 1)); }); !truthy(t176777) ? t176777 : Value(less(get(e_79238, NM(358), SITE(117660)), Value(170.0), 0)); });
}
// domesNear 91051
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value w_79421 = c[0]; Value a2_79422 = c[1]; Value b_79423 = c[2]; 
Value l_79424 = construct(global(NM(482), SITE(117886)), nullptr, uint32_t(0));
for (Walk t177038(listed({a2_79422, Value((num(add(a2_79422, b_79423)) / 2.0)), b_79423})); t177038.next();) { Value s2_79425 = t177038.now();
{
Value c2_79426 = ({ const Value t177039[] = {w_79421, s2_79425}; call(G.chapter_2922, undefined, t177039, uint32_t(2)); });
if (truthy(({ const Value t177043 = ({ const Value t177041 = get(c2_79426, NM(884), SITE(117887)); !truthy(t177041) ? t177041 : Value(less(({ Value t177040 = get(get(c2_79426, NM(884), SITE(117888)), NM(1099), SITE(117889)); add(t177040, get(get(c2_79426, NM(884), SITE(117890)), NM(120), SITE(117891))); }), a2_79422, 1)); }); !truthy(t177043) ? t177043 : Value(less(Value(({ Value t177042 = get(get(c2_79426, NM(884), SITE(117892)), NM(1099), SITE(117893)); (num(t177042) - num(get(get(c2_79426, NM(884), SITE(117894)), NM(120), SITE(117895)))); })), b_79423, 0)); }))) {
(void)({ const Value t177044 = l_79424; ({ const Value t177045[] = {get(c2_79426, NM(884), SITE(117896))}; invoke(t177044, NM(240), SITE(117897), t177045, uint32_t(1)); }); });
}
}
}
return ({ Arr* t177046 = array(1); spread(t177046, l_79424); Value{t177046}; });
}
// garden 91809
Value w13071(const Call& c) { (void)c;     Value r_79918 = c[0]; 
return Value((less(r_79918, Value(0.45), 0) ? 8.0 : 5.2));
}
// parasol 91964
Value w13097(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79998 = c[0]; Value w_79999 = c[1]; Value h4_80000 = c[2]; Value sd_80001 = c[3]; 
Value q2_80002 = ({ Value t178232 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t178232, Jmod(num(sd_80001), 3.0)); });
(void)({ const Value t178233 = B13_79998; ({ const Value t178234[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE18_2961, Value(0.06)}; invoke(t178233, NM(49), SITE(118409), t178234, uint32_t(3)); }); });
(void)({ const Value t178235 = B13_79998; ({ const Value t178236[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_80002}; invoke(t178235, NM(274), SITE(118410), t178236, uint32_t(2)); }); });
(void)({ const Value t178237 = B13_79998; ({ const Value t178238[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t178237, NM(274), SITE(118411), t178238, uint32_t(3)); }); });
(void)({ const Value t178239 = B13_79998; ({ const Value t178240[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t178239, NM(112), SITE(118412), t178240, uint32_t(6)); }); });
return undefined;
}
// lawn 92097
Value w13116(const Call& c) { (void)c;     Value E2_80076 = c[0]; 
if (less(get(E2_80076, NM(963), SITE(118558)), Value(0.25), 0)) {
return undefined;
}
Value p_80077 = listed({TX(723), TX(1030), TX(1318), TX(723), TX(8676)});
{ double k_80078 = 0.0;
for (; (k_80078 < 4.0); (k_80078 = (k_80078 + 1.0))) {
if (less(({ const Value t178435 = E2_80076; ({ const Value t178436[] = {Value((5.0 + k_80078))}; invoke(t178435, NM(157), SITE(118559), t178436, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t178437 = E2_80076; ({ const Value t178438[] = {Value((1.0 + k_80078)), Value(((-2.4) + (k_80078 * 1.5))), made(SHAPE(1907), {element(p_80077, Jmod((({ double t178439 = k_80078; (t178439 + Jmod(num(get(E2_80076, NM(140), SITE(118560))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_80078) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t178437, NM(949), SITE(118561), t178438, uint32_t(3)); }); });
}
} }
return undefined;
}
// remember 92431
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value w_80214 = c[0]; Value k_80215 = c[1]; Value make6_80216 = c[2]; 
Value m3_80217 = ({ const Value t178731 = G.places_3003; ({ const Value t178732[] = {w_80214}; invoke(t178731, NM(196), SITE(118769), t178732, uint32_t(1)); }); });
if (!truthy(m3_80217)) {
(void)({ const Value t178733 = G.places_3003; ({ const Value t178734[] = {w_80214, (m3_80217 = construct(global(NM(422), SITE(118770)), nullptr, uint32_t(0)))}; invoke(t178733, NM(199), SITE(118771), t178734, uint32_t(2)); }); });
}
Value q2_80218 = ({ const Value t178735 = m3_80217; ({ const Value t178736[] = {k_80215}; invoke(t178735, NM(196), SITE(118772), t178736, uint32_t(1)); }); });
if (!truthy(q2_80218)) {
{
if (less(get(m3_80217, NM(197), SITE(118773)), Value(24.0), 1)) {
(void)({ const Value t178737 = m3_80217; ({ const Value t178738[] = {get(({ const Value t178740 = ({ const Value t178739 = m3_80217; invoke(t178739, NM(468), SITE(118774), nullptr, uint32_t(0)); }); invoke(t178740, NM(525), SITE(118775), nullptr, uint32_t(0)); }), NM(526), SITE(118776))}; invoke(t178737, NM(527), SITE(118777), t178738, uint32_t(1)); }); });
}
(void)({ const Value t178741 = m3_80217; ({ const Value t178742[] = {k_80215, (q2_80218 = call(make6_80216, undefined, nullptr, uint32_t(0)))}; invoke(t178741, NM(199), SITE(118778), t178742, uint32_t(2)); }); });
}
}
return q2_80218;
}
// function 96258
Value w13348(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81056 = c.fn->held_()[0];  Value a2_81065 = c[0]; 
return ({ const Value t180913 = K_81056; ({ const Value t180914[] = {G.BLACK19_3149, a2_81065}; invoke(t180913, NM(262), SITE(120078), t180914, uint32_t(2)); }); });
}
// H6 96661
double f13366(double x_81150, double W9_81146) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t181167[] = {Value(x_81150), Value(((-W9_81146) * 0.2)), Value(W9_81146)}; call(G.ease_258, undefined, t181167, uint32_t(3)); })), 1.6)));
}
// rail 99036
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value K_82166 = c[0]; Value P15_82167 = c[1]; Value r_82168 = c[2]; Value i_82169 = c[3]; Value G17_82170 = c[4]; Value X_82171 = c[5]; 
double n3_82172 = ((std::fabs(num(i_82169)) * 4.0) + 9.0);
if (less(({ const Value t183101[] = {Value(1.0)}; call(r_82168, undefined, t183101, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t183102[] = {K_82166, P15_82167, Value(0.0), G17_82170, Value(n3_82172), X_82171, Value((7.0 + double(i32((num(({ const Value t183103[] = {Value(2.0)}; call(r_82168, undefined, t183103, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3304, undefined, t183102, uint32_t(8)); });
} else {
(void)({ const Value t183104[] = {K_82166, X_82171, G17_82170, Value(function(w13552, "", 0, {K_82166, P15_82167, G17_82170, Value(n3_82172), X_82171, r_82168}, 2)), Value(function(w13553, "", 0, {K_82166, P15_82167, G17_82170, Value(n3_82172), X_82171, r_82168}, 2))}; call(G.pair_3306, undefined, t183104, uint32_t(5)); });
}
return undefined;
}
// grove 100637
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K_82455 = c[0]; Value i_82456 = c[1]; Value T5_82457 = c[2]; 
Value P15_82458 = ({ const Value t183634[] = {K_82455, T5_82457}; call(G.at7_3331, undefined, t183634, uint32_t(2)); }); Value s2_82459 = get(i_82456, NM(136), SITE(121482));
(void)({ const Value t183635[] = {K_82455, P15_82458, listed({listed({Value((-13.0)), Value(14.0), TX(2344)}), listed({Value((-7.0)), Value(20.0), TX(2413)}), listed({Value((-2.0)), Value(23.0), TX(2413)}), listed({Value(3.0), Value(21.0), TX(2413)}), listed({Value(8.0), Value(18.0), TX(2344)}), listed({Value(13.0), Value(15.0), TX(2413)}), listed({Value(17.0), Value(9.0), TX(8731)}), listed({Value((-18.0)), Value(9.0), TX(8731)})}), s2_82459}; call(G.trees_3336, undefined, t183635, uint32_t(4)); });
(void)f3697(K_82455, P15_82458, 2.0, 6.0, made(SHAPE(1963), {s2_82459, Value(false)}));
(void)({ const Value t183636[] = {K_82455, P15_82458, Value((-4.4)), Value(4.2), G.VERM_3209, Value(object())}; call(G.torii_3235, undefined, t183636, uint32_t(6)); });
(void)({ const Value t183637[] = {K_82455, P15_82458, Value(7.0), Value(1.8)}; call(G.lantern_3325, undefined, t183637, uint32_t(4)); });
return undefined;
}
// onsenhotel 101044
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K_82767 = c[0]; Value i_82768 = c[1]; Value T5_82769 = c[2]; 
Value P15_82770 = ({ const Value t184550[] = {K_82767, T5_82769}; call(G.at7_3331, undefined, t184550, uint32_t(2)); }); Value f3_82771 = ({ const Value t184551[] = {K_82767}; call(G.near6_2489, undefined, t184551, uint32_t(1)); }); Value s2_82772 = get(i_82768, NM(136), SITE(121958)); const Value t184552 = K_82767; needObject(t184552); Value L3_82773 = get(t184552, NM(191), SITE(121959)); double fl_82774 = (7.0 + double(i32((num(({ const Value t184553 = T5_82769; ({ const Value t184554[] = {Value(1.0)}; invoke(t184553, NM(157), SITE(121960), t184554, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_82775 = (fl_82774 * 3.2);
(void)({ const Value t184555 = P15_82770; ({ const Value t184556[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_82775), ({ const Value t184557[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_82771, undefined, t184557, uint32_t(1)); })}; invoke(t184555, NM(112), SITE(121961), t184556, uint32_t(5)); }); });
{ double e_82776 = 1.0;
for (; (e_82776 < fl_82774); (e_82776 = (e_82776 + 1.0))) {
{
(void)({ const Value t184559 = P15_82770; ({ const Value t184560[] = {Value((-17.3)), Value(((e_82776 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t184561[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_82771, undefined, t184561, uint32_t(1)); }), Value(false)}; invoke(t184559, NM(112), SITE(121962), t184560, uint32_t(6)); }); });
}
} }
(void)({ const Value t184562[] = {K_82767, P15_82770, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_82775 - 4.4)), Value(11.0), Value((fl_82774 - 1.0)), s2_82772, made(SHAPE(558), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3231, undefined, t184562, uint32_t(10)); });
(void)({ const Value t184563[] = {K_82767, P15_82770, Value(0.0), Value(34.0), Value(h4_82775), Value(2.6), ({ const Value t184564[] = {({ Value t184566 = G.TILE5_3319; element(t184566, ({ const Value t184565[] = {s2_82772, Value(3.0)}; call(G.mod2_3278, undefined, t184565, uint32_t(2)); })); })}; call(f3_82771, undefined, t184564, uint32_t(1)); }), made(SHAPE(1969), {Value(1.2), TX(195)})}; call(G.roof2_3233, undefined, t184563, uint32_t(8)); });
(void)({ const Value t184567[] = {K_82767, P15_82770, Value((-8.0)), Value((h4_82775 - 2.9)), Value(16.0), Value(2.6), ({ Value t184569 = listed({TX(8777), TX(8778), TX(8779), TX(8780)}); element(t184569, ({ const Value t184568[] = {s2_82772, Value(4.0)}; call(G.mod2_3278, undefined, t184568, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(557), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate4_3230, undefined, t184567, uint32_t(9)); });
(void)({ const Value t184570 = P15_82770; ({ const Value t184571[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t184572 = K_82767; ({ const Value t184573[] = {({ const Value t184574 = K_82767; ({ const Value t184575[] = {({ const Value t184576 = L3_82773; ({ const Value t184577[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t184576, NM(296), SITE(121963), t184577, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t184578[] = {K_82767}; call(G.eve3_3224, undefined, t184578, uint32_t(1)); })))))}; invoke(t184574, NM(263), SITE(121964), t184575, uint32_t(3)); }); })}; invoke(t184572, NM(262), SITE(121965), t184573, uint32_t(1)); }); })}; invoke(t184570, NM(112), SITE(121966), t184571, uint32_t(5)); }); });
(void)({ const Value t184579 = P15_82770; ({ const Value t184580[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t184581[] = {element(G.TILE5_3319, 0.0)}; call(f3_82771, undefined, t184581, uint32_t(1)); })}; invoke(t184579, NM(274), SITE(121967), t184580, uint32_t(2)); }); });
(void)({ const Value t184582 = P15_82770; ({ const Value t184583[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t184584[] = {element(G.WOOD4_3320, 1.0)}; call(f3_82771, undefined, t184584, uint32_t(1)); }), Value(2.0)}; invoke(t184582, NM(275), SITE(121968), t184583, uint32_t(3)); }); });
(void)({ const Value t184585[] = {K_82767, P15_82770, Value(13.0), Value((h4_82775 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_82772}; call(G.steam_3273, undefined, t184585, uint32_t(8)); });
(void)({ const Value t184586[] = {K_82767, P15_82770, listed({listed({Value((-20.0)), Value(8.0), TX(2337)}), listed({Value(20.0), Value(7.0), TX(2376)}), listed({Value((-23.0)), Value(6.0), TX(2337)})}), s2_82772}; call(G.trees_3336, undefined, t184586, uint32_t(4)); });
(void)({ const Value t184587[] = {K_82767, Value((num(get(i_82768, NM(78), SITE(121969))) - 11.0)), Value((num(get(i_82768, NM(138), SITE(121970))) - 3.4)), TX(1942), Value(1.0), s2_82772}; call(G.park3_3334, undefined, t184587, uint32_t(6)); });
(void)({ const Value t184588 = K_82767; ({ const Value t184589[] = {add(get(i_82768, NM(78), SITE(121971)), Value(3.0)), Value((num(get(i_82768, NM(138), SITE(121972))) - 0.6)), ({ Obj* t184590 = object(3); copyInto(t184590, ({ const Value t184591 = K_82767; ({ const Value t184592[] = {s2_82772}; invoke(t184591, NM(378), SITE(121973), t184592, uint32_t(1)); }); })); t184590->put(NM(91), TX(8781)); t184590->put(NM(97), TX(8781)); Value{t184590}; })}; invoke(t184588, NM(156), SITE(121974), t184589, uint32_t(3)); }); });
return undefined;
}
// function 101893
Value w13722(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83287 = c.fn->held_()[0]; const Value q2_83288 = c.fn->held_()[1]; const Value C6_83291 = c.fn->held_()[2]; Box* e_83293 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_83295 = c[0]; Value d_83296 = c[1]; Value u_83297 = c[2]; 
return ({ const Value t186059 = K_83287; ({ const Value t186060[] = {TX(1015), X_83295, get(q2_83288, NM(138), SITE(122747)), made(SHAPE(1666), {d_83296, Value((num(u_83297) * 9.0)), element(C6_83291, ({ const Value t186061[] = {({ Value t186062 = get(q2_83288, NM(140), SITE(122748)); add(t186062, e_83293->v); }), Value(5.0)}; call(G.mod2_3278, undefined, t186061, uint32_t(2)); }))})}; invoke(t186059, NM(986), SITE(122749), t186060, uint32_t(4)); }); });
}
// function 103177
Value w13854(const Call& c) { (void)c;   const Value a2_84068 = c.fn->held_()[0]; const Value b_84069 = c.fn->held_()[1]; const Value f3_84070 = c.fn->held_()[2];  Value e_84071 = c[0]; 
Value d_84072 = ({ const Value t188261 = ({ const Value t188260 = get(e_84071, NM(292), SITE(124023)); !t188260.none() ? t188260 : get(e_84071, NM(358), SITE(124024)); }); !t188261.none() ? t188261 : Value(0.0); });
return ({ const bool t188263 = (less(a2_84068, b_84069, 2) ? (less(d_84072, a2_84068, 3) && less(d_84072, b_84069, 2)) : (less(d_84072, a2_84068, 3) || less(d_84072, b_84069, 2))); !t188263 ? Value(t188263) : ({ const Value t188262[] = {e_84071}; call(f3_84070, undefined, t188262, uint32_t(1)); }); });
}
// ribs2 103183
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84083 = c[0]; Value k_84084 = c[1]; Value X_84085 = c[2]; Value a2_84086 = c[3]; 
Value r_84087 = ({ const Value t188270[] = {sd_84083, k_84084, X_84085, a2_84086}; call(G.ridge6_3420, undefined, t188270, uint32_t(4)); });
return Value(({ double t188272 = ((num(r_84087) * num(r_84087)) * 0.62); (t188272 + ((0.38 * Jpow(num(({ const Value t188271[] = {sd_84083, add(k_84084, Value(31.0)), X_84085, Value((num(a2_84086) * 0.34))}; call(G.ridge6_3420, undefined, t188271, uint32_t(4)); })), 2.0)) * num(r_84087))); }));
}
// species 103364
Value w13878(const Call& c) { (void)c;     Value r_84187 = c[0]; 
return (less(r_84187, Value(0.55), 0) ? listed({TX(2337), Value(5.0), Value(9.0)}) : (less(r_84187, Value(0.8), 0) ? listed({TX(2344), Value(6.0), Value(10.0)}) : listed({TX(2396), Value(5.0), Value(7.0)})));
}
// function 106342
Value w14073(const Call& c) { (void)c;   const Value s2_85107 = c.fn->held_()[0];  Value g_85108 = c[0]; 
return Value((less(s2_85107, get(g_85108, NM(78), SITE(125024)), 1) && less(s2_85107, get(g_85108, NM(76), SITE(125025)), 0)));
}
// function 106481
Value w14085(const Call& c) { (void)c;   const Value z_85163 = c.fn->held_()[0];  Value i_85164 = c[0]; 
return Value((equal(get(i_85164, NM(115), SITE(125107)), TX(213)) ? less(z_85163, Value((num(get(i_85164, NM(138), SITE(125105))) - 120.0)), 1) : (std::fabs((num(get(i_85164, NM(138), SITE(125106))) - num(z_85163))) < 42.0)));
}
// box10 106639
Value f14116(double u0_85382, double u1_85383, double y02_85384, double y12_85385, double w2_85386, Value c3_85387, Value roof5_85388, double back5_85350, Value L3_85341, double near13_85349, Value m3_85346, Value U2_85344, Value V4_85345) { if (missing(roof5_85388)) roof5_85388 = f14113(c3_85387, 1.12); 
(void)f14115(Value(u0_85382), Value(u1_85383), y02_85384, y12_85385, w2_85386, c3_85387, MISSING, MISSING, L3_85341, near13_85349, m3_85346, U2_85344, V4_85345);
double u_85389 = ((back5_85350 > 0.0) ? u1_85383 : u0_85382);
(void)({ const Value t190324 = L3_85341; ({ const Value t190325[] = {f14112(Value(u_85389), Value(y02_85384), Value((-w2_85386)), m3_85346, U2_85344, V4_85345), f14112(Value(u_85389), Value(y02_85384), Value(w2_85386), m3_85346, U2_85344, V4_85345), f14112(Value(u_85389), Value(y12_85385), Value(w2_85386), m3_85346, U2_85344, V4_85345), f14112(Value(u_85389), Value(y12_85385), Value((-w2_85386)), m3_85346, U2_85344, V4_85345), f14113(c3_85387, 0.8), Value(3.0)}; invoke(t190324, NM(1660), SITE(125323), t190325, uint32_t(6)); }); });
(void)({ const Value t190326 = L3_85341; ({ const Value t190327[] = {f14112(Value(u0_85382), Value(y12_85385), Value((-w2_85386)), m3_85346, U2_85344, V4_85345), f14112(Value(u1_85383), Value(y12_85385), Value((-w2_85386)), m3_85346, U2_85344, V4_85345), f14112(Value(u1_85383), Value(y12_85385), Value(w2_85386), m3_85346, U2_85344, V4_85345), f14112(Value(u0_85382), Value(y12_85385), Value(w2_85386), m3_85346, U2_85344, V4_85345), roof5_85388, Value(3.0)}; invoke(t190326, NM(1660), SITE(125324), t190327, uint32_t(6)); }); });
return undefined;
}
// P15 108089
Value f14195(double t_85910, double q2_85911, Value y_85912, Value X_85897, Value d_85898) { 
return listed({add(X_85897, Value((std::cos(t_85910) * q2_85911))), y_85912, add(d_85898, Value((std::sin(t_85910) * q2_85911)))});
}
// function 108502
Value w14245(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value bam_86134 = c.fn->held_()[1];  Value X_86241 = c[0]; Value i_86242 = c[1]; Value h4_86243 = c[2]; 
Value c2_86244 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_86245 = add(X_86241, Value(1.9));
(void)f14228(X_86241, 0.22, 1.5, 0.04, K_86129, bam_86134);
{ double e_86246 = 0.0;
for (; (e_86246 < 4.0); (e_86246 = (e_86246 + 1.0))) {
{
Value u_86247 = add(X_86241, Value((e_86246 * 0.475))); double y_86248 = (0.12 + (0.06 * std::sin((num(u_86247) * 2.1))));
(void)({ const Value t191806 = K_86129; ({ const Value t191807[] = {listed({listed({u_86247, Value(y_86248), Value((0.2 + (0.05 * double(i32(e_86246) & i32(1.0)))))}), listed({add(u_86247, Value(0.475)), Value((y_86248 + 0.02)), Value((0.25 - (0.05 * double(i32(e_86246) & i32(1.0)))))}), listed({add(u_86247, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_86246) & i32(1.0)))))}), listed({u_86247, Value(1.2), Value((0.2 + (0.05 * double(i32(e_86246) & i32(1.0)))))})}), element(c2_86244, Jmod(({ double t191808 = (num(i_86242) * 4.0); (t191808 + e_86246); }), 4.0))}; invoke(t191806, NM(688), SITE(126012), t191807, uint32_t(2)); }); });
}
} }
(void)({ const Value t191809 = K_86129; ({ const Value t191810[] = {X_86241, E2_86245, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t191809, NM(366), SITE(126013), t191810, uint32_t(6)); }); });
return undefined;
}
// up 108933
Value w14268(const Call& c) { (void)c;      
return TX(8932);
}
// function 109073
Value w14278(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value SHEET4_86428 = c.fn->held_()[1];  Value q2_86467 = c[0]; 
return ({ const Value t192779 = K_86420; ({ const Value t192780[] = {q2_86467, Value(3.1), element(SHEET4_86428, 3.0)}; invoke(t192779, NM(1588), SITE(126516), t192780, uint32_t(3)); }); });
}
// grey 110080
Value w14319(const Call& c) { (void)c;     Value sc_86645 = c[0]; Value k_86646 = c[1]; Value lies3_86647 = c[2]; 
return ({ const Value t193251 = sc_86645; ({ const Value t193252[] = {listed({Value((206.0 * num(k_86646))), Value((194.0 * num(k_86646))), Value((168.0 * num(k_86646)))}), lies3_86647}; invoke(t193251, NM(309), SITE(126811), t193252, uint32_t(2)); }); });
}
// F6 110927
Value f14403(Value s2_87022, Value cache2_87011, Value sc_87002, Value out10_87004) { 
Value f3_87023 = ({ const Value t193932 = cache2_87011; ({ const Value t193933[] = {s2_87022}; invoke(t193932, NM(196), SITE(127367), t193933, uint32_t(1)); }); });
if (!truthy(f3_87023)) {
(void)({ const Value t193934 = cache2_87011; ({ const Value t193935[] = {s2_87022, (f3_87023 = ({ const Value t193936 = sc_87002; ({ const Value t193937[] = {s2_87022, out10_87004}; invoke(t193936, NM(193), SITE(127368), t193937, uint32_t(2)); }); }))}; invoke(t193934, NM(199), SITE(127369), t193935, uint32_t(2)); }); });
}
return f3_87023;
}
Value w14403(const Call& c) { (void)c; const Value cache2_87011 = c.fn->held_()[0]; const Value sc_87002 = c.fn->held_()[1]; const Value out10_87004 = c.fn->held_()[2]; return Value(f14403(c[0], cache2_87011, sc_87002, out10_87004)); }
// function 111223
Value w14476(const Call& c) { (void)c;     Value f3_87412 = c[0]; 
return add(get(f3_87412, NM(1714), SITE(127633)), Value(0.5));
}
// function 112563
Value w14681(const Call& c) { Globals& G = *now_; (void)c;   const Value o_88425 = c.fn->held_()[0]; const Value k_88428 = c.fn->held_()[1];  Value v_88429 = c[0]; Value i_88430 = c[1]; 
return ({ const Value t195943[] = {element(o_88425, i_88430), v_88429, k_88428}; call(G.mix3_256, undefined, t195943, uint32_t(3)); });
}
// wander 115686
Value w14831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88871 = c[0]; Value o_88872 = c[1]; 
Value u_88873 = ({ const Value t197070[] = {o_88872, Value(120.0), Value(900.0)}; call(G.ease_258, undefined, t197070, uint32_t(3)); }); Value sd_88874 = get(get(self, NM(4), SITE(129582)), NM(136), SITE(129583));
return Value((less(u_88873, Value(0.0), 1) ? (num(u_88873) * ({ double t197075 = ({ double t197073 = (760.0 * num(({ const Value t197071[] = {sd_88874, Value(625.0), Value((num(o_88872) / 640.0)), Value((num(s2_88871) / 1900.0))}; call(G.noise2_261, undefined, t197071, uint32_t(4)); }))); (t197073 + (330.0 * num(({ const Value t197072[] = {sd_88874, Value(626.0), Value((num(o_88872) / 230.0)), Value((num(s2_88871) / 520.0))}; call(G.noise2_261, undefined, t197072, uint32_t(4)); })))); }); (t197075 + (90.0 * num(({ const Value t197074[] = {sd_88874, Value(627.0), Value((num(o_88872) / 90.0)), Value((num(s2_88871) / 200.0))}; call(G.noise2_261, undefined, t197074, uint32_t(4)); })))); })) : 0.0));
}
// function 116172
Value w14896(const Call& c) { (void)c;     Value i_89373 = c[0]; 
return Value((equal(get(i_89373, NM(57), SITE(130601)), TX(41)) || (equal(get(i_89373, NM(57), SITE(130602)), TX(42)) && ({ Value t198319 = get(i_89373, NM(136), SITE(130603)); !equal(t198319, ({ 0.0; undefined; })); }))));
}
// function 116285
Value w14916(const Call& c) { (void)c;   const Value X2_89463 = c.fn->held_()[0];  Value t_89466 = c[0]; 
return Value((less(X2_89463, add(get(t_89466, NM(78), SITE(130774)), Value(40.0)), 1) && less(X2_89463, Value((num(get(t_89466, NM(76), SITE(130775))) - 40.0)), 0)));
}
// keep4 116293
Value f14921(Value p_89476, Value l_89477, Value K_89471, Value fine_89332, Value D10_89331, Value side7_89398) { 
return ({ const Value t198495 = K_89471; ({ const Value t198496[] = {f14920(get(p_89476, NM(78), SITE(130786)), fine_89332, D10_89331, side7_89398), ({ const Value t198497 = l_89477; ({ const Value t198498[] = {Value(function(w14922, "", 1, {}, 2))}; invoke(t198497, NM(16), SITE(130787), t198498, uint32_t(1)); }); })}; invoke(t198495, NM(199), SITE(130788), t198496, uint32_t(2)); }); });
}
// P15 116855
Value f15032(Value X_89981, double k_89982, Value C6_89871, Value at15_89863, Value side7_89883, Value q2_89964) { 
Value p_89983 = ({ const Value t199212[] = {X_89981}; call(C6_89871, undefined, t199212, uint32_t(1)); });
return ({ const Value t199213[] = {p_89983, Value((num(side7_89883) * ({ double t199214 = (num(f15030(p_89983, side7_89883)) - 0.05); (t199214 + ((f15029(X_89981, q2_89964) + 0.05) * k_89982)); }))), add(get(p_89983, NM(220), SITE(131399)), Value(0.015))}; call(at15_89863, undefined, t199213, uint32_t(3)); });
}
// things 116992
Value w15053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90181 = c[0]; Value P15_90182 = c[1]; const Value t199509 = c[2]; needObject(t199509); Value tun_90183 = get(t199509, NM(1710), SITE(131653)); Value bri_90184 = get(t199509, NM(1711), SITE(131654)); Value town2_90185 = get(t199509, NM(129), SITE(131655)); Value stops2_90186 = get(t199509, NM(1712), SITE(131656)); 
Value w_90187 = get(self, NM(4), SITE(131657)); Value st4_90188 = get(self, NM(151), SITE(131658)); Value w2_90189 = get(st4_90188, NM(4), SITE(131659)); Value a2_90190 = get(out10_90181, NM(78), SITE(131660)); Value b_90191 = add(a2_90190, get(out10_90181, NM(59), SITE(131661))); Value ch2_90192 = ({ const Value t199510 = w2_90189; ({ const Value t199511[] = {add(a2_90190, Value(50.0))}; invoke(t199510, NM(117), SITE(131662), t199511, uint32_t(1)); }); }); Value free4_90194 = Value(function(w15055, "free4", 2, {w_90187, tun_90183, bri_90184, self}, 2));
for (Walk t199512(get(out10_90181, NM(75), SITE(131663))); t199512.next();) { Value i_90204 = t199512.now();
{
Value sg_90205 = Value(function(w15058, "sg", 1, {a2_90190, b_90191, i_90204, out10_90181, self}, 2));
if ((((equal(get(i_90204, NM(57), SITE(131664)), TX(228)) || equal(get(i_90204, NM(57), SITE(131665)), TX(207))) || equal(get(i_90204, NM(57), SITE(131666)), TX(61))) || equal(get(i_90204, NM(57), SITE(131667)), TX(205)))) {
(void)({ const Value t199513[] = {get(i_90204, NM(78), SITE(131668))}; call(sg_90205, undefined, t199513, uint32_t(1)); });
}
if (equal(get(i_90204, NM(57), SITE(131669)), TX(65))) {
(void)({ const Value t199514[] = {Value((num(get(i_90204, NM(78), SITE(131670))) - 45.0))}; call(sg_90205, undefined, t199514, uint32_t(1)); });
}
if (equal(get(i_90204, NM(57), SITE(131671)), TX(48))) {
(void)({ const Value t199515[] = {Value((num(get(i_90204, NM(78), SITE(131672))) - 130.0))}; call(sg_90205, undefined, t199515, uint32_t(1)); });
}
if ((equal(get(i_90204, NM(57), SITE(131673)), TX(208)) && !truthy(get(get(({ const Value t199516 = w_90187; ({ const Value t199517[] = {get(i_90204, NM(78), SITE(131674))}; invoke(t199516, NM(117), SITE(131675), t199517, uint32_t(1)); }); }), NM(120), SITE(131676)), NM(158), SITE(131677))))) {
(void)({ const Value t199518[] = {Value((num(get(i_90204, NM(78), SITE(131678))) - 20.0))}; call(sg_90205, undefined, t199518, uint32_t(1)); });
}
}
}
if (!truthy(get(w_90187, NM(122), SITE(131679)))) {
for (Walk t199519(f562(w_90187, a2_90190, b_90191)); t199519.next();) { Value i_90207 = t199519.now();
(void)f15054(made(SHAPE(630), {TX(1330), i_90207, get(i_90207, NM(78), SITE(131680)), Value(1.0)}), out10_90181);
}
}
if (!truthy(get(w_90187, NM(122), SITE(131681)))) {
{
for (Walk t199520(({ const Value t199521 = w_90187; ({ const Value t199522[] = {Value((num(a2_90190) - 10.0)), add(b_90191, Value(460.0))}; invoke(t199521, NM(431), SITE(131682), t199522, uint32_t(2)); }); })); t199520.next();) { Value e_90208 = t199520.now();
if (less(get(e_90208, NM(144), SITE(131683)), Value(0.0), 1)) {
for (Walk t199523((({ Value t199524 = get(e_90208, NM(533), SITE(131684)); less(t199524, get(e_90208, NM(130), SITE(131685)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t199523.next();) { Value d_90209 = t199523.now();
{
double X_90210 = (num(get(e_90208, NM(78), SITE(131686))) - num(d_90209));
if (((less(Value(X_90210), a2_90190, 3) && less(Value(X_90210), b_90191, 0)) && !truthy(({ const Value t199525 = tun_90183; ({ const Value t199526[] = {Value(function(w15059, "", 1, {Value(X_90210)}, 2))}; invoke(t199525, NM(56), SITE(131687), t199526, uint32_t(1)); }); })))) {
(void)f15054(made(SHAPE(2081), {TX(1330), e_90208, Value(1.0), Value(X_90210), Value(1.0)}), out10_90181);
}
}
}
}
}
}
}
for (Walk t199527(({ const Value t199528 = w_90187; ({ const Value t199529[] = {b_90191, add(b_90191, Value(2400.0))}; invoke(t199528, NM(75), SITE(131688), t199529, uint32_t(2)); }); })); t199527.next();) { Value i_90212 = t199527.now();
if (equal(get(i_90212, NM(57), SITE(131689)), TX(41))) {
{
for (Walk t199530(({ const Value t199531[] = {get(w_90187, NM(79), SITE(131690))}; call(G.boardsOf_815, undefined, t199531, uint32_t(1)); })); t199530.next();) { Value d_90213 = t199530.now();
{
double X_90214 = (({ Value t199532 = get(i_90212, NM(78), SITE(131691)); (num(t199532) - num(get(G.STOP_811, NM(130), SITE(131692)))); }) - num(d_90213));
if (((less(Value(X_90214), a2_90190, 3) && less(Value(X_90214), b_90191, 0)) && !truthy(({ const Value t199535 = get(self, NM(350), SITE(131693)); !truthy(t199535) ? t199535 : ({ const Value t199533 = get(self, NM(350), SITE(131694)); ({ const Value t199534[] = {Value(X_90214)}; invoke(t199533, NM(3285), SITE(131695), t199534, uint32_t(1)); }); }); })))) {
(void)f15054(made(SHAPE(630), {TX(1330), i_90212, Value(X_90214), Value(1.0)}), out10_90181);
}
}
}
}
} else {
if (equal(get(i_90212, NM(57), SITE(131696)), TX(42))) {
for (Walk t199536(listed({Value(1000.0), Value(300.0)})); t199536.next();) { Value d_90215 = t199536.now();
{
double X_90216 = (({ Value t199537 = get(i_90212, NM(78), SITE(131697)); (num(t199537) - num(get(G.STOP_811, NM(130), SITE(131698)))); }) - num(d_90215));
if ((less(Value(X_90216), a2_90190, 3) && less(Value(X_90216), b_90191, 0))) {
(void)f15054(made(SHAPE(630), {TX(1330), i_90212, Value(X_90216), Value(1.0)}), out10_90181);
}
}
}
}
}
}
for (Walk t199538(({ const Value t199539 = w2_90189; ({ const Value t199540[] = {a2_90190, b_90191, TX(204)}; invoke(t199539, NM(75), SITE(131699), t199540, uint32_t(3)); }); })); t199538.next();) { Value i_90217 = t199538.now();
{
Value g_90218 = ({ const Value t199541 = self; ({ const Value t199542[] = {i_90217}; invoke(t199541, NM(969), SITE(131700), t199542, uint32_t(1)); }); });
if (truthy(({ const Value t199556 = ({ const Value t199552 = ({ const bool t199548 = (((less(get(g_90218, NM(78), SITE(131701)), a2_90190, 0) || less(get(g_90218, NM(78), SITE(131702)), b_90191, 3)) || ({ Value t199545 = get(g_90218, NM(138), SITE(131703)); less(t199545, Value((truthy(({ const Value t199543 = G.ALONG_3958; ({ const Value t199544[] = {get(g_90218, NM(115), SITE(131704))}; invoke(t199543, NM(58), SITE(131705), t199544, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_90218, NM(115), SITE(131706)), TX(213))); t199548 ? Value(t199548) : ({ const Value t199547 = get(self, NM(1107), SITE(131707)); !truthy(t199547) ? t199547 : ({ const Value t199546[] = {g_90218}; call(G.isTrain_400, undefined, t199546, uint32_t(1)); }); }); }); truthy(t199552) ? t199552 : ({ const Value t199551 = ({ const Value t199549 = get(w_90187, NM(122), SITE(131708)); !truthy(t199549) ? t199549 : Value(less(get(g_90218, NM(138), SITE(131709)), Value(120.0), 0)); }); !truthy(t199551) ? t199551 : ({ const Value t199550[] = {w_90187, get(g_90218, NM(78), SITE(131710))}; call(G.near11_3885, undefined, t199550, uint32_t(2)); }); }); }); truthy(t199556) ? t199556 : ({ const bool t199555 = less(get(g_90218, NM(138), SITE(131711)), Value(200.0), 0); !t199555 ? Value(t199555) : ({ const Value t199553 = tun_90183; ({ const Value t199554[] = {Value(function(w15060, "", 1, {g_90218}, 2))}; invoke(t199553, NM(56), SITE(131712), t199554, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_90219 = ({ const Value t199557 = self; ({ const Value t199558[] = {g_90218, w2_90189}; invoke(t199557, NM(3286), SITE(131713), t199558, uint32_t(2)); }); });
if (truthy(z_90219)) {
(void)f15054(made(SHAPE(2082), {TX(4270), (equal(z_90219, get(g_90218, NM(138), SITE(131714))) ? g_90218 : ({ Obj* t199559 = object(2); copyInto(t199559, g_90218); t199559->put(NM(138), z_90219); Value{t199559}; })), get(g_90218, NM(78), SITE(131715)), z_90219, Value((truthy(get(g_90218, NM(217), SITE(131716))) ? 1.0 : (-1.0)))}), out10_90181);
}
}
}
for (Walk t199560(({ const Value t199561 = st4_90188; ({ const Value t199562[] = {a2_90190, b_90191}; invoke(t199561, NM(1713), SITE(131717), t199562, uint32_t(2)); }); })); t199560.next();) { Value q2_90221 = t199560.now();
{
if (truthy(({ const bool t199566 = (less(get(q2_90221, NM(138), SITE(131718)), Value(420.0), 1) || less(get(q2_90221, NM(138), SITE(131719)), Value(30.0), 0)); t199566 ? Value(t199566) : ({ const Value t199565 = ({ const Value t199563 = get(w_90187, NM(122), SITE(131720)); !truthy(t199563) ? t199563 : Value(less(get(q2_90221, NM(138), SITE(131721)), Value(80.0), 0)); }); !truthy(t199565) ? t199565 : ({ const Value t199564[] = {w_90187, get(q2_90221, NM(78), SITE(131722))}; call(G.near11_3885, undefined, t199564, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t199567[] = {get(q2_90221, NM(78), SITE(131723)), Value(12.0)}; call(free4_90194, undefined, t199567, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_90221, NM(1419), SITE(131724))) && !truthy(({ const Value t199572 = ({ const Value t199568 = G.HUTS_3569; ({ const Value t199569[] = {get(q2_90221, NM(65), SITE(131725))}; invoke(t199568, NM(58), SITE(131726), t199569, uint32_t(1)); }); }); !truthy(t199572) ? t199572 : Value(less(({ const Value t199570 = self; ({ const Value t199571[] = {get(q2_90221, NM(78), SITE(131727)), get(q2_90221, NM(138), SITE(131728)), Value((-1.0)), Value(7.0), out10_90181}; invoke(t199570, NM(3287), SITE(131729), t199571, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f15054(made(SHAPE(2082), {TX(8994), q2_90221, get(q2_90221, NM(78), SITE(131730)), get(q2_90221, NM(138), SITE(131731)), Value((-1.0))}), out10_90181);
}
}
}
if (!truthy(get(w_90187, NM(122), SITE(131732)))) {
for (Walk t199573(listed({Value((-1.0)), Value(1.0)})); t199573.next();) { Value side7_90222 = t199573.now();
for (Walk t199574(({ const Value t199575 = st4_90188; ({ const Value t199576[] = {a2_90190, b_90191, side7_90222}; invoke(t199575, NM(1396), SITE(131733), t199576, uint32_t(3)); }); })); t199574.next();) { Value q2_90223 = t199574.now();
{
(void)f15054(made(SHAPE(2082), {TX(8994), q2_90223, get(q2_90223, NM(78), SITE(131734)), get(q2_90223, NM(138), SITE(131735)), side7_90222}), out10_90181);
if (truthy(({ const Value t199577 = G.PROPS_3955; ({ const Value t199578[] = {get(q2_90223, NM(65), SITE(131736))}; invoke(t199577, NM(58), SITE(131737), t199578, uint32_t(1)); }); }))) {
(void)f15054(made(SHAPE(2083), {TX(8994), q2_90223, get(q2_90223, NM(78), SITE(131738)), get(q2_90223, NM(138), SITE(131739)), side7_90222, Value(1.0)}), out10_90181);
}
}
}
}
}
if (truthy(get(w_90187, NM(122), SITE(131740)))) {
for (Walk t199579(({ const Value t199581[] = {get(w_90187, NM(122), SITE(131741)), a2_90190, b_90191}; call(G.boards9_3894, undefined, t199581, uint32_t(3)); })); t199579.next();) { const Value t199580 = listOf(t199579.now()); Value X_90224 = element(t199580, 0.0); Value text2_90225 = element(t199580, 1.0); Value warn_90226 = element(t199580, 2.0);
for (Walk t199582(listed({Value((-1.0)), Value(1.0)})); t199582.next();) { Value side7_90227 = t199582.now();
(void)f15054(made(SHAPE(2084), {TX(752), add(get(get(w_90187, NM(122), SITE(131742)), NM(78), SITE(131743)), X_90224), text2_90225, warn_90226, side7_90227, Value(1.0)}), out10_90181);
}
}
}
double ma_90195 = (num(({ Value t199583 = get(ch2_90192, NM(128), SITE(131744)); add(t199583, get(ch2_90192, NM(76), SITE(131745))); })) - num(b_90191)); double mb_90196 = (num(({ Value t199584 = get(ch2_90192, NM(128), SITE(131746)); add(t199584, get(ch2_90192, NM(76), SITE(131747))); })) - num(a2_90190));
if ((((std::fabs((((ma_90195 + mb_90196) / 2.0) - num(add(a2_90190, Value(50.0))))) > 1600.0) && less(Value(ma_90195), get(ch2_90192, NM(128), SITE(131748)), 1)) && less(Value(mb_90196), get(ch2_90192, NM(76), SITE(131749)), 0))) {
{

for (Walk t199585(({ const Value t199586 = st4_90188; ({ const Value t199587[] = {Value(ma_90195), Value(mb_90196)}; invoke(t199586, NM(1713), SITE(131750), t199587, uint32_t(2)); }); })); t199585.next();) { Value q2_90230 = t199585.now();
if (truthy(({ const Value t199616 = ({ const Value t199610 = ({ const Value t199607 = ({ const Value t199605 = ({ const Value t199601 = ({ const Value t199600 = ({ const Value t199599 = ({ const bool t199593 = !truthy(get(q2_90230, NM(1419), SITE(131751))); !t199593 ? Value(t199593) : ({ const bool t199592 = !truthy(({ const Value t199588 = get(self, NM(114), SITE(131752)); ({ const Value t199589[] = {get(q2_90230, NM(65), SITE(131753))}; invoke(t199588, NM(1425), SITE(131754), t199589, uint32_t(1)); }); })); t199592 ? Value(t199592) : ({ const Value t199590 = get(self, NM(114), SITE(131755)); ({ const Value t199591[] = {Value(f15061(q2_90230, ch2_90192)), get(q2_90230, NM(138), SITE(131756)), Value(1.0)}; invoke(t199590, NM(1468), SITE(131757), t199591, uint32_t(3)); }); }); }); }); !truthy(t199599) ? t199599 : ({ const bool t199598 = !truthy(({ const Value t199594 = G.ASTRIDE_1207; ({ const Value t199595[] = {get(q2_90230, NM(65), SITE(131758))}; invoke(t199594, NM(58), SITE(131759), t199595, uint32_t(1)); }); })); t199598 ? Value(t199598) : ({ const Value t199596 = get(self, NM(114), SITE(131760)); ({ const Value t199597[] = {Value(f15061(q2_90230, ch2_90192)), Value(1.0)}; invoke(t199596, NM(398), SITE(131761), t199597, uint32_t(2)); }); }); }); }); !truthy(t199600) ? t199600 : Value(less(get(q2_90230, NM(138), SITE(131762)), Value(36.0), 1)); }); !truthy(t199601) ? t199601 : Value(less(get(q2_90230, NM(138), SITE(131763)), Value(420.0), 0)); }); !truthy(t199605) ? t199605 : Value(!truthy(({ const Value t199604 = ({ const Value t199602 = get(w_90187, NM(122), SITE(131764)); !truthy(t199602) ? t199602 : Value(less(get(q2_90230, NM(138), SITE(131765)), Value(80.0), 0)); }); !truthy(t199604) ? t199604 : ({ const Value t199603[] = {w_90187, Value(f15061(q2_90230, ch2_90192))}; call(G.near11_3885, undefined, t199603, uint32_t(2)); }); }))); }); !truthy(t199607) ? t199607 : ({ const Value t199606[] = {Value(f15061(q2_90230, ch2_90192)), Value(14.0)}; call(free4_90194, undefined, t199606, uint32_t(2)); }); }); !truthy(t199610) ? t199610 : Value(!truthy(({ const Value t199608 = stops2_90186; ({ const Value t199609[] = {Value(function(w15062, "", 1, {q2_90230, ch2_90192}, 2))}; invoke(t199608, NM(56), SITE(131766), t199609, uint32_t(1)); }); }))); }); !truthy(t199616) ? t199616 : Value(!truthy(({ const Value t199615 = ({ const Value t199611 = G.HUTS_3569; ({ const Value t199612[] = {get(q2_90230, NM(65), SITE(131767))}; invoke(t199611, NM(58), SITE(131768), t199612, uint32_t(1)); }); }); !truthy(t199615) ? t199615 : Value(less(({ const Value t199613 = self; ({ const Value t199614[] = {Value(f15061(q2_90230, ch2_90192)), get(q2_90230, NM(138), SITE(131769)), Value(1.0), Value(7.0), out10_90181}; invoke(t199613, NM(3287), SITE(131770), t199614, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f15054(made(SHAPE(2082), {TX(8994), q2_90230, Value(f15061(q2_90230, ch2_90192)), get(q2_90230, NM(138), SITE(131771)), Value(1.0)}), out10_90181);
}
}
for (Walk t199617(({ const Value t199618 = w2_90189; ({ const Value t199619[] = {Value(ma_90195), Value(mb_90196), TX(204)}; invoke(t199618, NM(75), SITE(131772), t199619, uint32_t(3)); }); })); t199617.next();) { Value i_90232 = t199617.now();
{
if (truthy(({ const bool t199623 = !truthy(({ const Value t199620 = G.MANY3_428; ({ const Value t199621[] = {get(i_90232, NM(115), SITE(131773))}; invoke(t199620, NM(58), SITE(131774), t199621, uint32_t(1)); }); })); t199623 ? Value(t199623) : ({ const Value t199622[] = {i_90232}; call(G.isTrain_400, undefined, t199622, uint32_t(1)); }); }))) {
continue;
}
Value g_90233 = ({ const Value t199624 = self; ({ const Value t199625[] = {i_90232}; invoke(t199624, NM(969), SITE(131775), t199625, uint32_t(1)); }); });
if (truthy(({ const Value t199634 = ({ const Value t199631 = ({ const bool t199629 = (less(get(g_90233, NM(138), SITE(131776)), Value(420.0), 1) || equal(get(g_90233, NM(115), SITE(131777)), TX(213))); t199629 ? Value(t199629) : ({ const Value t199628 = ({ const Value t199626 = get(w_90187, NM(122), SITE(131778)); !truthy(t199626) ? t199626 : Value(less(get(g_90233, NM(138), SITE(131779)), Value(120.0), 0)); }); !truthy(t199628) ? t199628 : ({ const Value t199627[] = {w_90187, Value(f15061(g_90233, ch2_90192))}; call(G.near11_3885, undefined, t199627, uint32_t(2)); }); }); }); truthy(t199631) ? t199631 : Value(!truthy(({ const Value t199630[] = {Value(f15061(g_90233, ch2_90192)), Value(40.0)}; call(free4_90194, undefined, t199630, uint32_t(2)); }))); }); truthy(t199634) ? t199634 : ({ const Value t199632 = stops2_90186; ({ const Value t199633[] = {Value(function(w15063, "", 1, {g_90233, ch2_90192}, 2))}; invoke(t199632, NM(56), SITE(131780), t199633, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t199635 = G.ABOVEWOOD_3957; ({ const Value t199636[] = {get(g_90233, NM(115), SITE(131781))}; invoke(t199635, NM(58), SITE(131782), t199636, uint32_t(1)); }); })) && less(({ const Value t199637 = self; ({ const Value t199638[] = {Value(f15061(g_90233, ch2_90192)), get(g_90233, NM(138), SITE(131783)), Value(1.0), Value(16.0), out10_90181}; invoke(t199637, NM(3287), SITE(131784), t199638, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f15054(made(SHAPE(2082), {TX(4270), g_90233, Value(f15061(g_90233, ch2_90192)), get(g_90233, NM(138), SITE(131785)), Value(1.0)}), out10_90181);
}
}
}
}
Value G17_90197 = get(get(get(get(self, NM(151), SITE(131786)), NM(4), SITE(131787)), NM(79), SITE(131788)), NM(3069), SITE(131789));
if (truthy(G17_90197)) {
{
for (Walk t199639(({ const Value t199640 = w2_90189; ({ const Value t199641[] = {a2_90190, b_90191, TX(61)}; invoke(t199640, NM(75), SITE(131790), t199641, uint32_t(3)); }); })); t199639.next();) { Value t_90235 = t199639.now();
for (Walk t199642(({ const Value t199643[] = {w2_90189, t_90235}; call(G17_90197, undefined, t199643, uint32_t(2)); })); t199642.next();) { Value q2_90236 = t199642.now();
if ((less(get(q2_90236, NM(78), SITE(131791)), a2_90190, 3) && less(get(q2_90236, NM(78), SITE(131792)), b_90191, 0))) {
(void)f15054(made(SHAPE(2082), {TX(4270), q2_90236, get(q2_90236, NM(78), SITE(131793)), get(q2_90236, NM(138), SITE(131794)), Value((-1.0))}), out10_90181);
}
}
}
}
}
Value seen2_90198 = construct(global(NM(482), SITE(131795)), nullptr, uint32_t(0));
for (Walk t199644(listed({a2_90190, Value((num(b_90191) - 0.1)), add(b_90191, Value(100.0)), add(b_90191, Value(200.0)), add(b_90191, Value(400.0))})); t199644.next();) { Value X_90237 = t199644.now();
{
Value c2_90238 = ({ const Value t199645 = w2_90189; ({ const Value t199646[] = {X_90237}; invoke(t199645, NM(117), SITE(131796), t199646, uint32_t(1)); }); });
if (truthy(({ const Value t199647 = seen2_90198; ({ const Value t199648[] = {get(c2_90238, NM(128), SITE(131797))}; invoke(t199647, NM(58), SITE(131798), t199648, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t199649 = seen2_90198; ({ const Value t199650[] = {get(c2_90238, NM(128), SITE(131799))}; invoke(t199649, NM(240), SITE(131800), t199650, uint32_t(1)); }); });
for (Walk t199651(({ const Value t199653[] = {get(w_90187, NM(79), SITE(131801)), ({ const Value t199654 = get(c2_90238, NM(120), SITE(131802)); truthy(t199654) ? t199654 : Value(object()); })}; call(G.backsOf_3734, undefined, t199653, uint32_t(2)); })); t199651.next();) { const Value t199652 = listOf(t199651.now()); Value zr_90239 = element(t199652, 0.0); Value z_90240 = element(t199652, 1.0); Value W9_90241 = element(t199652, 2.0); Value high4_90242 = element(t199652, 3.0); Value only2_90243 = element(t199652, 4.0);
for (Walk t199655(listed({Value((-1.0)), Value(1.0)})); t199655.next();) { Value side7_90244 = t199655.now();
{ Value X2_90245 = Value((std::ceil((num(a2_90190) / num(W9_90241))) * num(W9_90241)));
for (; less(X2_90245, b_90191, 0); (void)(X2_90245 = add(X2_90245, W9_90241))) {
{
Value m3_90246 = ({ Value t199657 = X2_90245; add(t199657, Value((num(W9_90241) / 2.0))); });
if (truthy(({ const bool t199662 = ((less(m3_90246, get(c2_90238, NM(128), SITE(131803)), 0) || less(m3_90246, get(c2_90238, NM(76), SITE(131804)), 3)) || (less(z_90240, Value(240.0), 0) && !truthy(({ const Value t199658[] = {m3_90246, Value((num(W9_90241) / 2.0))}; call(free4_90194, undefined, t199658, uint32_t(2)); })))); t199662 ? Value(t199662) : ({ const bool t199661 = (less(side7_90244, Value(0.0), 1) && less(z_90240, Value(140.0), 0)); !t199661 ? Value(t199661) : ({ const Value t199659 = stops2_90186; ({ const Value t199660[] = {Value(function(w15064, "", 1, {m3_90246, W9_90241}, 2))}; invoke(t199659, NM(56), SITE(131805), t199660, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f15054(made(SHAPE(2085), {TX(753), zr_90239, z_90240, W9_90241, high4_90242, only2_90243, X2_90245, ({ Value t199665 = (less(side7_90244, Value(0.0), 0) ? X2_90245 : Value((({ Value t199664 = ({ Value t199663 = get(c2_90238, NM(128), SITE(131806)); add(t199663, get(c2_90238, NM(76), SITE(131807))); }); (num(t199664) - num(X2_90245)); }) - num(W9_90241)))); add(t199665, Value((num(W9_90241) / 2.0))); }), side7_90244}), out10_90181);
}
} }
}
}
}
}
for (Walk t199666(f33(w_90187, a2_90190, b_90191)); t199666.next();) { Value t_90248 = t199666.now();
for (Walk t199667(listed({Value((-1.0)), Value(1.0)})); t199667.next();) { Value side7_90249 = t199667.now();
{ Box* X_90250 = box(Value((std::ceil((num(a2_90190) / 50.0)) * 50.0)));
for (bool t199668 = false;; t199668 = true) { if (t199668) { X_90250 = box(X_90250->v); (void)(X_90250->v = add(X_90250->v, Value(50.0)));
 } if (!less(X_90250->v, b_90191, 0)) break;
{
double p_90251 = ({ double t199670 = ({ Value t199669 = get(t_90248, NM(125), SITE(131808)); (num(t199669) - (truthy(element(get(t_90248, NM(127), SITE(131809)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t199670, num(X_90250->v)); }); double q2_90252 = ({ Value t199672 = ({ Value t199671 = get(t_90248, NM(126), SITE(131810)); add(t199671, Value((truthy(element(get(t_90248, NM(127), SITE(131811)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t199672), num(add(X_90250->v, Value(50.0)))); });
if (truthy(({ const bool t199677 = (((q2_90252 - p_90251) < 2.0) || !truthy(({ const Value t199673[] = {add(X_90250->v, Value(25.0)), Value(40.0)}; call(free4_90194, undefined, t199673, uint32_t(2)); }))); t199677 ? Value(t199677) : ({ const bool t199676 = less(side7_90249, Value(0.0), 1); !t199676 ? Value(t199676) : ({ const Value t199674 = stops2_90186; ({ const Value t199675[] = {Value(function(w15065, "", 1, {Value(reinterpret_cast<uint64_t>(X_90250), 0)}, 2))}; invoke(t199674, NM(56), SITE(131812), t199675, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_90253 = (less(side7_90249, Value(0.0), 0) ? X_90250->v : ({ const Value t199678[] = {t_90248, X_90250->v, Value(50.0)}; call(G.mirrored_374, undefined, t199678, uint32_t(3)); })); double M7_90254 = num(add(X_90250->v, Value(25.0))); Value e0_90255 = ({ const Value t199680 = element(get(t_90248, NM(127), SITE(131813)), 0.0); !truthy(t199680) ? t199680 : Value(({ Value t199679 = get(t_90248, NM(125), SITE(131814)); less(t199679, X_90250->v, 3); })); }); Value e1_90256 = ({ const Value t199682 = element(get(t_90248, NM(127), SITE(131815)), 1.0); !truthy(t199682) ? t199682 : Value(({ Value t199681 = get(t_90248, NM(126), SITE(131816)); less(t199681, add(X_90250->v, Value(50.0)), 2); })); }); Value cut3_90257 = (truthy(({ const Value t199683 = e0_90255; truthy(t199683) ? t199683 : e1_90256; })) ? (less(side7_90249, Value(0.0), 0) ? listed({Value((p_90251 - M7_90254)), Value((q2_90252 - M7_90254)), e0_90255, e1_90256}) : listed({Value((M7_90254 - q2_90252)), Value((M7_90254 - p_90251)), e1_90256, e0_90255})) : null);
(void)f15054(({ Obj* t199684 = object(7); t199684->put(NM(57), TX(2054)); t199684->put(NM(113), X_90250->v); t199684->put(NM(1841), X2_90253); t199684->put(NM(114), side7_90249); t199684->put(NM(127), cut3_90257); t199684->put(NM(217), Value(1.0)); copyInto(t199684, ((less(side7_90249, Value(0.0), 0) && equal(get(t_90248, NM(121), SITE(131817)), TX(2290))) ? made(SHAPE(830), {Value(G.BEHIND_3918)}) : Value(object()))); Value{t199684}; }), out10_90181);
Value G18_90258 = ({ const Value t199685[] = {w_90187, add(X2_90253, Value(25.0))}; call(G.stalls2_3959, undefined, t199685, uint32_t(2)); });
if (truthy(G18_90258)) {
(void)f15054(made(SHAPE(2086), {TX(3715), X_90250->v, X2_90253, side7_90249, G18_90258, Value(1.0)}), out10_90181);
}
}
} }
}
}
if (truthy(get(get(w_90187, NM(79), SITE(131818)), NM(123), SITE(131819)))) {
{
for (Walk t199686(f33(w_90187, a2_90190, b_90191)); t199686.next();) { Value t_90260 = t199686.now();
if (equal(get(t_90260, NM(121), SITE(131820)), TX(411))) {
{
Value c2_90261 = ({ const Value t199687 = w2_90189; ({ const Value t199688[] = {Value((num(({ Value t199689 = get(t_90260, NM(125), SITE(131821)); add(t199689, get(t_90260, NM(126), SITE(131822))); })) / 2.0))}; invoke(t199687, NM(117), SITE(131823), t199688, uint32_t(1)); }); }); double X_90262 = (num(({ Value t199690 = get(c2_90261, NM(128), SITE(131824)); add(t199690, get(c2_90261, NM(76), SITE(131825))); })) / 2.0);
if ((less(Value(X_90262), a2_90190, 3) && less(Value(X_90262), b_90191, 0))) {
(void)f15054(made(SHAPE(2082), {TX(4270), made(SHAPE(2087), {TX(204), TX(8995), Value(X_90262), Value(62.0), Value(4.0)}), Value(X_90262), Value(62.0), Value((-1.0))}), out10_90181);
}
}
}
}
}
}
return undefined;
}
// land2 117471
Value w15109(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_90540 = c.fn->held_()[0]; const Value sg_90543 = c.fn->held_()[1];  Value X_90559 = c[0]; Value o_90560 = c[1]; 
Value p_90561 = ({ const Value t200472 = self; ({ const Value t200473[] = {X_90559, out10_90540}; invoke(t200472, NM(193), SITE(132863), t200473, uint32_t(2)); }); });
return (({ double t200476 = (num(o_90560) * num(sg_90543)); less(Value(t200476), add((less(sg_90543, Value(0.0), 0) ? get(p_90561, NM(1698), SITE(132866)) : get(p_90561, NM(1699), SITE(132867))), Value(1.0)), 0); }) ? get(p_90561, NM(220), SITE(132864)) : ({ const Value t200474 = self; ({ const Value t200475[] = {p_90561, sg_90543, Value(std::fabs(num(o_90560))), X_90559}; invoke(t200474, NM(1204), SITE(132865), t200475, uint32_t(4)); }); }));
}
// function 117510
Value w15117(const Call& c) { (void)c;   const Value r0_90601 = c.fn->held_()[0];   
return r0_90601;
}
// function 118085
Value w15168(const Call& c) { (void)c;     Value e_90958 = c[0]; 
return listed({get(e_90958, NM(140), SITE(133887)), get(e_90958, NM(2272), SITE(133888))});
}
// raw 118245
Value f15199(Value c2_91088) { 
return glue({TX(2489), ({ const Value t201732 = c2_91088; ({ const Value t201733[] = {Value(function(w15200, "", 1, {}, 2))}; invoke(t201732, NM(16), SITE(134104), t201733, uint32_t(1)); }); }), TX(22)});
}
// function 118245
Value w15200(const Call& c) { (void)c;     Value n3_91089 = c[0]; 
return Value(Jround((num(n3_91089) * 0.92)));
}
// beam 120087
Value w15278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91354 = c[0]; Value x_91355 = c[1]; Value y02_91356 = c[2]; Value y12_91357 = c[3]; Value l_91358 = c[4]; Value t202354 = c[5]; if (t202354.undef()) t202354 = l_91358; Value r_91359 = t202354; 
(void)({ const Value t202355 = P15_91354; ({ const Value t202356[] = {({ const Value t202357[] = {Value((-num(x_91355))), Value((num(y02_91356) - 3.0)), x_91355, add(y02_91356, Value(1.0)), Value(1.0)}; call(G.bx2_4003, undefined, t202357, uint32_t(5)); }), TX(2594)}; invoke(t202355, NM(201), SITE(134325), t202356, uint32_t(2)); }); });
for (Walk t202358(listed({listed({Value((-1.0)), l_91358}), listed({Value(1.0), r_91359})})); t202358.next();) { const Value t202359 = listOf(t202358.now()); Value k_91360 = element(t202359, 0.0); Value col_91361 = element(t202359, 1.0);
{
Value d_91362 = (less(k_91360, Value(0.0), 0) ? ({ const Value t202360[] = {Value((-num(x_91355))), y02_91356, Value((-6.0)), y12_91357, Value(3.0)}; call(G.bx2_4003, undefined, t202360, uint32_t(5)); }) : ({ const Value t202361[] = {Value(6.0), y02_91356, x_91355, y12_91357, Value(3.0)}; call(G.bx2_4003, undefined, t202361, uint32_t(5)); }));
(void)({ const Value t202362 = P15_91354; ({ const Value t202363[] = {d_91362, col_91361}; invoke(t202362, NM(201), SITE(134326), t202363, uint32_t(2)); }); });
(void)({ const Value t202364 = P15_91354; ({ const Value t202365[] = {d_91362, y02_91356, y12_91357, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t202364, NM(265), SITE(134327), t202365, uint32_t(4)); }); });
(void)({ const Value t202366 = P15_91354; ({ const Value t202367[] = {d_91362, Value(0.4), TX(242), Value(0.7)}; invoke(t202366, NM(203), SITE(134328), t202367, uint32_t(4)); }); });
}
}
(void)({ const Value t202368 = P15_91354; ({ const Value t202369[] = {({ const Value t202370[] = {Value((-6.0)), y02_91356, Value(6.0), Value((num(y12_91357) - 1.0)), Value(1.0)}; call(G.bx2_4003, undefined, t202370, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t202368, NM(201), SITE(134329), t202369, uint32_t(3)); }); });
return undefined;
}
// lid 120160
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91370 = c[0]; 
(void)({ const Value t202424[] = {P15_91370, G.WAGON_4033, ({ const Value t202425 = get(get(P15_91370, NM(142), SITE(134345)), NM(605), SITE(134346)); truthy(t202425) ? t202425 : TX(351); })}; call(G.livery_4036, undefined, t202424, uint32_t(3)); });
return undefined;
}
// function 120930
Value w15339(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91514 = c.fn->held_()[0];   
(void)({ const Value t203333 = P15_91514; ({ const Value t203334[] = {({ const Value t203335[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx2_4003, undefined, t203335, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t203333, NM(201), SITE(134605), t203334, uint32_t(2)); }); });
for (Walk t203336(listed({Value(22.0), Value(70.0)})); t203336.next();) { Value x_91516 = t203336.now();
for (Walk t203337(listed({Value((-1.0)), Value(1.0)})); t203337.next();) { Value k_91517 = t203337.now();
(void)({ const Value t203338 = P15_91514; ({ const Value t203339[] = {({ const Value t203340[] = {Value(((num(k_91517) * num(x_91516)) - 13.0)), Value(232.0), Value(((num(k_91517) * num(x_91516)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx2_4003, undefined, t203340, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t203338, NM(201), SITE(134606), t203339, uint32_t(3)); }); });
}
}
(void)({ const Value t203341 = P15_91514; ({ const Value t203342[] = {({ const Value t203343[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx2_4003, undefined, t203343, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t203341, NM(201), SITE(134607), t203342, uint32_t(3)); }); });
return undefined;
}
// function 121029
Value w15346(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91524 = c.fn->held_()[0];   
for (Walk t203388(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t203388.next();) { Value x_91525 = t203388.now();
(void)({ const Value t203389 = P15_91524; ({ const Value t203390[] = {({ const Value t203391[] = {Value((num(x_91525) - 12.0)), Value(138.0), add(x_91525, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx2_4003, undefined, t203391, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t203389, NM(201), SITE(134618), t203390, uint32_t(3)); }); });
}
return undefined;
}
// nose 121424
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91597 = c[0]; 
Value v_91598 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4927(P15_91597, v_91598, TX(13), made(SHAPE(2120), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t203906[] = {P15_91597, ({ Arr* t203907 = array(1); spread(t203907, v_91598); const Value t203907r = call(G.pan2_4005, undefined, t203907->a, uint32_t(t203907->n)); keep(t203907); t203907r; }), Value(function(w15381, "", 0, {P15_91597}, 2))}; call(G.inside10_4010, undefined, t203906, uint32_t(3)); });
(void)({ const Value t203908 = P15_91597; ({ const Value t203909[] = {({ const Value t203910[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx2_4003, undefined, t203910, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t203908, NM(201), SITE(134768), t203909, uint32_t(3)); }); });
(void)({ Value t203912 = ({ const Value t203911[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx2_4003, undefined, t203911, uint32_t(5)); }); f4907(P15_91597, t203912, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t203913 = P15_91597; ({ const Value t203914[] = {TX(1946), ({ const Value t203915[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx2_4003, undefined, t203915, uint32_t(5)); })}; invoke(t203913, NM(286), SITE(134769), t203914, uint32_t(2)); }); });
(void)({ const Value t203916 = P15_91597; ({ const Value t203917[] = {TX(9134), Value(0.6), TX(2589), Value(0.4)}; invoke(t203916, NM(203), SITE(134770), t203917, uint32_t(4)); }); });
(void)({ const Value t203918[] = {P15_91597, ({ const Value t203919[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_4005, undefined, t203919, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4028, undefined, t203918, uint32_t(4)); });
(void)({ const Value t203920[] = {P15_91597, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_4020, undefined, t203920, uint32_t(4)); });
return undefined;
}
// back 122269
Value w15442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91727 = c[0]; 
(void)({ const Value t204609 = P15_91727; ({ const Value t204610[] = {({ const Value t204611[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx2_4003, undefined, t204611, uint32_t(5)); }), Value(1.2), TX(2589), Value(0.8)}; invoke(t204609, NM(203), SITE(134965), t204610, uint32_t(4)); }); });
(void)f4945(P15_91727, 126.0, 146.0, MISSING);
Value f3_91728 = ({ const Value t204612[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_4005, undefined, t204612, uint32_t(5)); });
(void)({ const Value t204613 = P15_91727; ({ const Value t204614[] = {f3_91728, TX(2616)}; invoke(t204613, NM(201), SITE(134966), t204614, uint32_t(2)); }); });
(void)({ const Value t204615 = P15_91727; ({ const Value t204616[] = {f3_91728, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204615, NM(265), SITE(134967), t204616, uint32_t(4)); }); });
(void)({ const Value t204617 = P15_91727; ({ const Value t204618[] = {f3_91728, Value(0.7), TX(242), Value(0.7)}; invoke(t204617, NM(203), SITE(134968), t204618, uint32_t(4)); }); });
(void)({ const Value t204619 = P15_91727; ({ const Value t204620[] = {({ const Value t204621[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx2_4003, undefined, t204621, uint32_t(5)); }), TX(2615)}; invoke(t204619, NM(201), SITE(134969), t204620, uint32_t(2)); }); });
(void)({ const Value t204622 = P15_91727; ({ const Value t204623[] = {({ const Value t204624[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4004, undefined, t204624, uint32_t(4)); }), TX(2615)}; invoke(t204622, NM(201), SITE(134970), t204623, uint32_t(2)); }); });
(void)({ const Value t204625 = P15_91727; ({ const Value t204626[] = {({ const Value t204627[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4004, undefined, t204627, uint32_t(4)); }), Value(0.8), TX(242), Value(0.7)}; invoke(t204625, NM(203), SITE(134971), t204626, uint32_t(4)); }); });
(void)({ const Value t204628 = P15_91727; ({ const Value t204629[] = {({ const Value t204630[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx2_4003, undefined, t204630, uint32_t(5)); }), TX(2594)}; invoke(t204628, NM(201), SITE(134972), t204629, uint32_t(2)); }); });
(void)({ const Value t204631 = P15_91727; ({ const Value t204632[] = {({ const Value t204633[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx2_4003, undefined, t204633, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t204631, NM(201), SITE(134973), t204632, uint32_t(2)); }); });
(void)({ const Value t204634 = P15_91727; ({ const Value t204635[] = {({ const Value t204636[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_4002, undefined, t204636, uint32_t(3)); }), TX(46)}; invoke(t204634, NM(201), SITE(134974), t204635, uint32_t(2)); }); });
(void)({ const Value t204637 = P15_91727; ({ const Value t204638[] = {({ const Value t204639[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_4002, undefined, t204639, uint32_t(3)); }), TX(263)}; invoke(t204637, NM(201), SITE(134975), t204638, uint32_t(2)); }); });
(void)f4944(P15_91727, 104.0, made(SHAPE(2127), {Value((-45.0))}));
return undefined;
}
// lamps 122505
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91785 = c[0]; 
(void)({ const Value t204934 = P16_91785; ({ const Value t204935[] = {({ const Value t204936[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx2_4003, undefined, t204936, uint32_t(5)); }), TX(2594)}; invoke(t204934, NM(126), SITE(135074), t204935, uint32_t(2)); }); });
for (Walk t204937(listed({Value(82.0), Value(103.0)})); t204937.next();) { Value x_91786 = t204937.now();
(void)f4906(P16_91785, TX(212), x_91786, 105.0, 8.6, TX(1523), undefined);
}
(void)({ const Value t204938 = P16_91785; ({ const Value t204939[] = {TX(1946), ({ const Value t204940[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx2_4003, undefined, t204940, uint32_t(5)); })}; invoke(t204938, NM(286), SITE(135075), t204939, uint32_t(2)); }); });
return undefined;
}
// back 123103
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91900 = c[0]; 
(void)({ const Value t205569 = P15_91900; ({ const Value t205570[] = {({ const Value t205571[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4003, undefined, t205571, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205569, NM(201), SITE(135270), t205570, uint32_t(2)); }); });
(void)({ const Value t205572 = P15_91900; ({ const Value t205573[] = {TX(9231), Value(0.7), TX(2589), Value(0.6)}; invoke(t205572, NM(203), SITE(135271), t205573, uint32_t(4)); }); });
Value e_91901 = ({ const Value t205574[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_4002, undefined, t205574, uint32_t(6)); });
(void)({ const Value t205575 = P15_91900; ({ const Value t205576[] = {({ const Value t205577[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx2_4003, undefined, t205577, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205575, NM(201), SITE(135272), t205576, uint32_t(2)); }); });
(void)({ const Value t205578 = P15_91900; ({ const Value t205579[] = {e_91901, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205578, NM(201), SITE(135273), t205579, uint32_t(2)); }); });
(void)({ const Value t205580 = P15_91900; ({ const Value t205581[] = {e_91901, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t205580, NM(265), SITE(135274), t205581, uint32_t(4)); }); });
(void)({ const Value t205582 = P15_91900; ({ const Value t205583[] = {e_91901, Value(0.6), TX(242), Value(0.8)}; invoke(t205582, NM(203), SITE(135275), t205583, uint32_t(4)); }); });
(void)({ const Value t205584 = P15_91900; ({ const Value t205585[] = {({ const Value t205586[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx2_4003, undefined, t205586, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t205584, NM(201), SITE(135276), t205585, uint32_t(3)); }); });
(void)({ const Value t205587 = P15_91900; ({ const Value t205588[] = {({ const Value t205589[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_4002, undefined, t205589, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205587, NM(201), SITE(135277), t205588, uint32_t(2)); }); });
{ double i_91902 = 0.0;
for (; (i_91902 < 3.0); (i_91902 = (i_91902 + 1.0))) {
{
double a2_91903 = ((i_91902 * 2.094) + 0.5);
(void)({ const Value t205591 = P15_91900; ({ const Value t205592[] = {({ const Value t205593[] = {Value((9.0 * std::cos(a2_91903))), Value((72.0 + (9.0 * std::sin(a2_91903)))), Value(8.0), Value(5.6)}; call(G.ov2_4004, undefined, t205593, uint32_t(4)); }), TX(2615)}; invoke(t205591, NM(201), SITE(135278), t205592, uint32_t(2)); }); });
}
} }
(void)({ const Value t205594 = P15_91900; ({ const Value t205595[] = {({ const Value t205596[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov2_4004, undefined, t205596, uint32_t(3)); }), TX(2594)}; invoke(t205594, NM(201), SITE(135279), t205595, uint32_t(2)); }); });
(void)({ const Value t205597 = P15_91900; ({ const Value t205598[] = {({ const Value t205599[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx2_4003, undefined, t205599, uint32_t(5)); }), TX(2594)}; invoke(t205597, NM(201), SITE(135280), t205598, uint32_t(2)); }); });
(void)({ const Value t205600[] = {P15_91900, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9211), Value(false), Value(1.4)}; call(G.lam_7176, undefined, t205600, uint32_t(5)); });
(void)({ const Value t205601 = P15_91900; ({ const Value t205602[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t205601, NM(614), SITE(135281), t205602, uint32_t(4)); }); });
for (Walk t205603(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205603.next();) { Value x_91904 = t205603.now();
(void)({ const Value t205604 = P15_91900; ({ const Value t205605[] = {({ const Value t205606[] = {Value((num(x_91904) - 4.0)), Value(38.0), add(x_91904, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx2_4003, undefined, t205606, uint32_t(5)); }), TX(46)}; invoke(t205604, NM(201), SITE(135282), t205605, uint32_t(2)); }); });
}
return undefined;
}
// first 123615
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92016 = c[0]; Value back5_92017 = c[1]; 
Value r_92018 = ({ const Value t206304[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t206304, uint32_t(7)); });
if (truthy(back5_92017)) {
{
(void)({ const Value t206305 = P15_92016; ({ const Value t206306[] = {({ const Value t206307[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4002, undefined, t206307, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206305, NM(201), SITE(135548), t206306, uint32_t(2)); }); });
(void)({ const Value t206308 = P15_92016; ({ const Value t206309[] = {({ const Value t206310[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_4005, undefined, t206310, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t206308, NM(201), SITE(135549), t206309, uint32_t(3)); }); });
(void)({ const Value t206311[] = {P15_92016, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_4118, undefined, t206311, uint32_t(3)); });
(void)({ const Value t206312 = P15_92016; ({ const Value t206313[] = {({ const Value t206314[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx2_4003, undefined, t206314, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t206312, NM(126), SITE(135550), t206313, uint32_t(2)); }); });
(void)({ const Value t206315[] = {P15_92016, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_4118, undefined, t206315, uint32_t(3)); });
(void)({ const Value t206316[] = {P15_92016, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_4118, undefined, t206316, uint32_t(3)); });
for (Walk t206317(listed({Value(142.0), Value(168.0)})); t206317.next();) { Value y_92019 = t206317.now();
(void)({ const Value t206318 = P15_92016; ({ const Value t206319[] = {glue({TX(9289), y_92019, TX(9290), y_92019}), Value(2.0), TX(2632), Value(0.9)}; invoke(t206318, NM(569), SITE(135551), t206319, uint32_t(4)); }); });
}
}
}
(void)({ const Value t206320 = P15_92016; ({ const Value t206321[] = {({ const Value t206322[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx2_4003, undefined, t206322, uint32_t(5)); }), TX(1544)}; invoke(t206320, NM(126), SITE(135552), t206321, uint32_t(2)); }); });
(void)({ const Value t206323 = P15_92016; ({ const Value t206324[] = {TX(9291), Value(1.0), TX(242), Value(0.4)}; invoke(t206323, NM(569), SITE(135553), t206324, uint32_t(4)); }); });
(void)({ const Value t206325 = P15_92016; ({ const Value t206326[] = {r_92018, TX(1544)}; invoke(t206325, NM(201), SITE(135554), t206326, uint32_t(2)); }); });
(void)({ const Value t206327 = P15_92016; ({ const Value t206328[] = {r_92018, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.5), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206327, NM(265), SITE(135555), t206328, uint32_t(4)); }); });
(void)({ const Value t206329 = P15_92016; ({ const Value t206330[] = {r_92018, Value(0.6), TX(2589), Value(0.7)}; invoke(t206329, NM(203), SITE(135556), t206330, uint32_t(4)); }); });
(void)({ const Value t206331 = P15_92016; ({ const Value t206332[] = {({ const Value t206333[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx2_4003, undefined, t206333, uint32_t(5)); }), TX(2645)}; invoke(t206331, NM(201), SITE(135557), t206332, uint32_t(2)); }); });
{ double x_92020 = 10.0;
for (; (x_92020 < 80.0); (void)(x_92020 = (x_92020 + 14.0))) {
(void)({ const Value t206335 = P15_92016; ({ const Value t206336[] = {({ const Value t206337[] = {Value(x_92020), Value(209.0), Value(2.4)}; call(G.ov2_4004, undefined, t206337, uint32_t(3)); }), ((Jmod(x_92020, 28.0) == 10.0) ? TX(1525) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t206335, NM(126), SITE(135558), t206336, uint32_t(2)); }); });
} }
return undefined;
}
// q2 125969
Value f15678(double r_92541, double w_92542, double c2_92537, double t_92538) { Globals& G = *now_; 
return glue({({ const Value t210277[] = {Value(((c2_92537 * r_92541) - (t_92538 * w_92542)))}; call(G.n2_4132, undefined, t210277, uint32_t(1)); }), TX(1), ({ const Value t210278[] = {Value(((t_92538 * r_92541) + (c2_92537 * w_92542)))}; call(G.n2_4132, undefined, t210278, uint32_t(1)); }), TX(1497)});
}
// t 126777
Value f15717(Value m3_92812, Value n3_92813, Value o_92814, Value c2_92815, Value q2_92802, Value p_92801, double l_92806) { 
return (truthy(c2_92815) ? listed({Value(({ Value t211824 = element(q2_92802, 0.0); (num(t211824) - num(element(p_92801, 0.0))); })), Value(({ Value t211825 = element(q2_92802, 1.0); (num(t211825) - num(element(p_92801, 1.0))); }))}) : listed({Value((({ double t211828 = ({ Value t211826 = element(o_92814, 0.0); (num(t211826) - num(element(m3_92812, 0.0))); }); (t211828 / ({ double t211827 = f15716(m3_92812, n3_92813); (t211827 + f15716(n3_92813, o_92814)); })); }) * l_92806)), Value((({ double t211831 = ({ Value t211829 = element(o_92814, 1.0); (num(t211829) - num(element(m3_92812, 1.0))); }); (t211831 / ({ double t211830 = f15716(m3_92812, n3_92813); (t211830 + f15716(n3_92813, o_92814)); })); }) * l_92806))}));
}
// rear 129379
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93424 = c[0]; 
Value D10_93425 = ({ const Value t216951[] = {G.B10_4222}; call(G.sym_4210, undefined, t216951, uint32_t(1)); });
(void)({ const Value t216952 = P15_93424; ({ const Value t216953[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t216952, NM(582), SITE(139135), t216953, uint32_t(3)); }); });
(void)({ const Value t216954[] = {P15_93424, Value(124.0), Value(14.0), Value(33.0)}; call(G.under9_4216, undefined, t216954, uint32_t(4)); });
(void)({ const Value t216955 = P15_93424; ({ const Value t216956[] = {D10_93425}; invoke(t216955, NM(201), SITE(139136), t216956, uint32_t(1)); }); });
(void)({ const Value t216957[] = {P15_93424, D10_93425, Value(87.0), Value(25.0), Value(144.0)}; call(G.round12_4214, undefined, t216957, uint32_t(5)); });
(void)({ const Value t216958[] = {P15_93424, D10_93425, Value(57.0), Value(62.6), Value(65.4), TX(1456), Value(0.55)}; call(G.band6_4215, undefined, t216958, uint32_t(7)); });
(void)({ const Value t216959[] = {P15_93424, D10_93425, Value(34.0), Value(46.0), Value(58.0), TX(1517), Value(0.4)}; call(G.band6_4215, undefined, t216959, uint32_t(7)); });
(void)({ const Value t216960[] = {P15_93424, TX(11185), TX(11186), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_4217, undefined, t216960, uint32_t(6)); });
(void)({ const Value t216961 = P15_93424; ({ const Value t216962[] = {TX(11187), Value(0.4), TX(2589), Value(0.3)}; invoke(t216961, NM(569), SITE(139137), t216962, uint32_t(4)); }); });
(void)({ const Value t216963 = P15_93424; ({ const Value t216964[] = {TX(11188), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.4), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t216963, NM(265), SITE(139138), t216964, uint32_t(4)); }); });
(void)({ const Value t216965 = P15_93424; ({ const Value t216966[] = {TX(11189), Value(0.5), TX(2589), Value(0.55)}; invoke(t216965, NM(203), SITE(139139), t216966, uint32_t(4)); }); });
(void)({ const Value t216967 = P15_93424; ({ const Value t216968[] = {TX(11190), Value(0.55), TX(2589), Value(0.85)}; invoke(t216967, NM(569), SITE(139140), t216968, uint32_t(4)); }); });
(void)({ const Value t216969 = P15_93424; ({ const Value t216970[] = {TX(11191), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.5), TX(1517), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.22)})})}; invoke(t216969, NM(1869), SITE(139141), t216970, uint32_t(4)); }); });
(void)({ const Value t216971 = P15_93424; ({ const Value t216972[] = {({ const Value t216973[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_4212, undefined, t216973, uint32_t(3)); }), TX(1517)}; invoke(t216971, NM(201), SITE(139142), t216972, uint32_t(2)); }); });
(void)({ const Value t216974 = P15_93424; ({ const Value t216975[] = {({ const Value t216976[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_4212, undefined, t216976, uint32_t(3)); }), TX(2632)}; invoke(t216974, NM(201), SITE(139143), t216975, uint32_t(2)); }); });
(void)({ const Value t216977 = P15_93424; ({ const Value t216978[] = {TX(11192), Value(0.9), TX(242)}; invoke(t216977, NM(203), SITE(139144), t216978, uint32_t(3)); }); });
(void)({ const Value t216979 = P15_93424; ({ const Value t216980[] = {TX(11193), Value(0.7), TX(242), Value(0.9)}; invoke(t216979, NM(203), SITE(139145), t216980, uint32_t(4)); }); });
(void)({ const Value t216981 = P15_93424; ({ const Value t216982[] = {({ const Value t216983[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_4212, undefined, t216983, uint32_t(4)); }), TX(242)}; invoke(t216981, NM(201), SITE(139146), t216982, uint32_t(2)); }); });
Value L3_93426 = TX(11194);
(void)({ const Value t216984 = P15_93424; ({ const Value t216985[] = {L3_93426, TX(242)}; invoke(t216984, NM(126), SITE(139147), t216985, uint32_t(2)); }); });
(void)({ const Value t216986 = P15_93424; ({ const Value t216987[] = {TX(47), TX(11195), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t216986, NM(286), SITE(139148), t216987, uint32_t(3)); }); });
Value C6_93427 = TX(11196);
(void)({ const Value t216988 = P15_93424; ({ const Value t216989[] = {C6_93427, TX(1692)}; invoke(t216988, NM(126), SITE(139149), t216989, uint32_t(2)); }); });
(void)({ const Value t216990 = P15_93424; ({ const Value t216991[] = {TX(1946), TX(11197), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t216990, NM(286), SITE(139150), t216991, uint32_t(3)); }); });
(void)({ const Value t216992 = P15_93424; ({ const Value t216993[] = {TX(2608), TX(11198)}; invoke(t216992, NM(286), SITE(139151), t216993, uint32_t(2)); }); });
(void)({ const Value t216994 = P15_93424; ({ const Value t216995[] = {({ const Value t216996[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_4212, undefined, t216996, uint32_t(3)); }), TX(1525), Value(0.6)}; invoke(t216994, NM(126), SITE(139152), t216995, uint32_t(3)); }); });
(void)({ const Value t216997 = P15_93424; ({ const Value t216998[] = {({ const Value t216999[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_4212, undefined, t216999, uint32_t(3)); }), TX(2616), Value(0.5)}; invoke(t216997, NM(126), SITE(139153), t216998, uint32_t(3)); }); });
(void)({ const Value t217000 = P15_93424; ({ const Value t217001[] = {C6_93427, Value(0.4), TX(9000), Value(0.9)}; invoke(t217000, NM(569), SITE(139154), t217001, uint32_t(4)); }); });
(void)({ const Value t217002 = P15_93424; ({ const Value t217003[] = {({ const Value t217004[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_4212, undefined, t217004, uint32_t(3)); }), Value(0.5), TX(9000), Value(0.9)}; invoke(t217002, NM(569), SITE(139155), t217003, uint32_t(4)); }); });
(void)({ const Value t217005 = P15_93424; ({ const Value t217006[] = {({ const Value t217007[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_4212, undefined, t217007, uint32_t(3)); }), TX(9000), Value(0.35)}; invoke(t217005, NM(126), SITE(139156), t217006, uint32_t(3)); }); });
(void)({ const Value t217008 = P15_93424; ({ const Value t217009[] = {({ const Value t217010[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_4212, undefined, t217010, uint32_t(3)); }), Value(0.5), TX(9000), Value(0.8)}; invoke(t217008, NM(569), SITE(139157), t217009, uint32_t(4)); }); });
(void)({ const Value t217011 = P15_93424; ({ const Value t217012[] = {({ const Value t217013[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_4212, undefined, t217013, uint32_t(3)); }), TX(9000), Value(0.3)}; invoke(t217011, NM(126), SITE(139158), t217012, uint32_t(3)); }); });
(void)({ const Value t217014 = P15_93424; ({ const Value t217015[] = {L3_93426, Value(0.5), TX(2589), Value(0.8)}; invoke(t217014, NM(569), SITE(139159), t217015, uint32_t(4)); }); });
(void)({ const Value t217016 = P15_93424; ({ const Value t217017[] = {TX(11199), Value(0.5), TX(2589), Value(0.75)}; invoke(t217016, NM(569), SITE(139160), t217017, uint32_t(4)); }); });
Value N8_93428 = TX(11200);
(void)({ const Value t217018 = P15_93424; ({ const Value t217019[] = {N8_93428, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1517), Value(0.25)}), listed({Value(0.8), TX(1517), Value(0.75)}), listed({Value(1.0), TX(1857), Value(0.85)})})}; invoke(t217018, NM(265), SITE(139161), t217019, uint32_t(4)); }); });
(void)({ const Value t217020 = P15_93424; ({ const Value t217021[] = {N8_93428, Value(0.4), TX(2589), Value(0.5)}; invoke(t217020, NM(203), SITE(139162), t217021, uint32_t(4)); }); });
(void)({ const Value t217022 = P15_93424; ({ const Value t217023[] = {({ const Value t217024[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_4213, undefined, t217024, uint32_t(5)); }), TX(242)}; invoke(t217022, NM(201), SITE(139163), t217023, uint32_t(2)); }); });
(void)({ const Value t217025 = P15_93424; ({ const Value t217026[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t217025, NM(614), SITE(139164), t217026, uint32_t(4)); }); });
(void)({ const Value t217027 = P15_93424; ({ const Value t217028[] = {TX(11201), TX(242)}; invoke(t217027, NM(201), SITE(139165), t217028, uint32_t(2)); }); });
(void)({ const Value t217029 = P15_93424; ({ const Value t217030[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t217029, NM(786), SITE(139166), t217030, uint32_t(5)); }); });
(void)({ const Value t217031 = P15_93424; ({ const Value t217032[] = {TX(11202), Value(0.5), TX(2589), Value(0.6)}; invoke(t217031, NM(569), SITE(139167), t217032, uint32_t(4)); }); });
Value G17_93429 = TX(11203);
(void)({ const Value t217033 = P15_93424; ({ const Value t217034[] = {G17_93429}; invoke(t217033, NM(201), SITE(139168), t217034, uint32_t(1)); }); });
(void)({ const Value t217035 = P15_93424; ({ const Value t217036[] = {G17_93429, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.6), TX(1544), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t217035, NM(265), SITE(139169), t217036, uint32_t(4)); }); });
(void)({ const Value t217037 = P15_93424; ({ const Value t217038[] = {TX(11204), Value(0.5), TX(2589), Value(0.8)}; invoke(t217037, NM(203), SITE(139170), t217038, uint32_t(4)); }); });
(void)({ const Value t217039 = P15_93424; ({ const Value t217040[] = {TX(1522), TX(11205)}; invoke(t217039, NM(286), SITE(139171), t217040, uint32_t(2)); }); });
if (!truthy(get(get(P15_93424, NM(142), SITE(139172)), NM(1019), SITE(139173)))) {
{
Value U2_93430 = TX(11206);
(void)({ const Value t217041 = P15_93424; ({ const Value t217042[] = {U2_93430}; invoke(t217041, NM(126), SITE(139174), t217042, uint32_t(1)); }); });
(void)({ const Value t217043 = P15_93424; ({ const Value t217044[] = {TX(11206), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.45), TX(1857), Value(0.15)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t217043, NM(1868), SITE(139175), t217044, uint32_t(4)); }); });
(void)({ const Value t217045 = P15_93424; ({ const Value t217046[] = {TX(11207), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.45), TX(1857), Value(0.15)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t217045, NM(1868), SITE(139176), t217046, uint32_t(4)); }); });
(void)({ const Value t217047 = P15_93424; ({ const Value t217048[] = {U2_93430, Value(0.4), TX(2589), Value(0.6)}; invoke(t217047, NM(569), SITE(139177), t217048, uint32_t(4)); }); });
Value W9_93431 = TX(11208);
(void)({ const Value t217049 = P15_93424; ({ const Value t217050[] = {W9_93431}; invoke(t217049, NM(201), SITE(139178), t217050, uint32_t(1)); }); });
(void)({ const Value t217051 = P15_93424; ({ const Value t217052[] = {W9_93431, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.5), TX(1517), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.75)})})}; invoke(t217051, NM(265), SITE(139179), t217052, uint32_t(4)); }); });
(void)({ const Value t217053 = P15_93424; ({ const Value t217054[] = {W9_93431, Value(0.4), TX(2589), Value(0.6)}; invoke(t217053, NM(203), SITE(139180), t217054, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 130294
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93594 = c[0]; 
(void)({ const Value t218505 = P15_93594; ({ const Value t218506[] = {TX(11540), Value(1.6), TX(242), Value(1.0)}; invoke(t218505, NM(203), SITE(139762), t218506, uint32_t(4)); }); });
(void)({ const Value t218507 = P15_93594; ({ const Value t218508[] = {TX(11541), Value(0.7), TX(2632), Value(0.95)}; invoke(t218507, NM(203), SITE(139763), t218508, uint32_t(4)); }); });
(void)({ const Value t218509 = P15_93594; ({ const Value t218510[] = {TX(11542), Value(0.7), TX(2632), Value(0.95)}; invoke(t218509, NM(203), SITE(139764), t218510, uint32_t(4)); }); });
(void)({ const Value t218511 = P15_93594; ({ const Value t218512[] = {TX(11543), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218511, NM(201), SITE(139765), t218512, uint32_t(2)); }); });
(void)({ const Value t218513 = P15_93594; ({ const Value t218514[] = {TX(11544), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t218513, NM(265), SITE(139766), t218514, uint32_t(4)); }); });
(void)({ const Value t218515 = P15_93594; ({ const Value t218516[] = {({ const Value t218517[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4213, undefined, t218517, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t218515, NM(201), SITE(139767), t218516, uint32_t(2)); }); });
(void)({ const Value t218518 = P15_93594; ({ const Value t218519[] = {({ const Value t218520[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4213, undefined, t218520, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t218518, NM(203), SITE(139768), t218519, uint32_t(4)); }); });
(void)({ const Value t218521[] = {P15_93594, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2616)}; call(G.vent4_4238, undefined, t218521, uint32_t(5)); });
(void)({ const Value t218522 = P15_93594; ({ const Value t218523[] = {({ const Value t218524[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_4213, undefined, t218524, uint32_t(5)); }), TX(242)}; invoke(t218522, NM(201), SITE(139769), t218523, uint32_t(2)); }); });
(void)({ const Value t218525 = listed({listed({TX(46), Value(27.6)}), listed({TX(46), Value(29.2)}), listed({TX(263), Value(30.8)}), listed({TX(263), Value(32.4)})}); ({ const Value t218526[] = {Value(function(w15865, "", 2, {P15_93594}, 2))}; invoke(t218525, NM(21), SITE(139770), t218526, uint32_t(1)); }); });
(void)({ const Value t218527 = P15_93594; ({ const Value t218528[] = {({ const Value t218529[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_4213, undefined, t218529, uint32_t(5)); }), TX(242)}; invoke(t218527, NM(201), SITE(139771), t218528, uint32_t(2)); }); });
(void)({ const Value t218530 = P15_93594; ({ const Value t218531[] = {({ const Value t218532[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_4213, undefined, t218532, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t218530, NM(201), SITE(139772), t218531, uint32_t(2)); }); });
for (Walk t218533(listed({Value(37.8), Value(56.2)})); t218533.next();) { Value x_93599 = t218533.now();
(void)({ const Value t218534 = P15_93594; ({ const Value t218535[] = {({ const Value t218536[] = {x_93599, Value((-26.0)), Value(1.7)}; call(G.ell_4212, undefined, t218536, uint32_t(3)); }), TX(2632)}; invoke(t218534, NM(201), SITE(139773), t218535, uint32_t(2)); }); });
}
Value H6_93595 = TX(11545);
(void)({ const Value t218537 = P15_93594; ({ const Value t218538[] = {H6_93595, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t218537, NM(201), SITE(139774), t218538, uint32_t(2)); }); });
(void)({ const Value t218539 = P15_93594; ({ const Value t218540[] = {H6_93595, Value(0.5), TX(242), Value(0.8)}; invoke(t218539, NM(203), SITE(139775), t218540, uint32_t(4)); }); });
(void)({ const Value t218541 = P15_93594; ({ const Value t218542[] = {TX(11546), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t218541, NM(201), SITE(139776), t218542, uint32_t(2)); }); });
(void)({ const Value t218543 = P15_93594; ({ const Value t218544[] = {TX(11547)}; invoke(t218543, NM(201), SITE(139777), t218544, uint32_t(1)); }); });
(void)({ const Value t218545 = P15_93594; ({ const Value t218546[] = {TX(11547), TX(1517), Value(0.6)}; invoke(t218545, NM(201), SITE(139778), t218546, uint32_t(3)); }); });
(void)({ const Value t218547 = P15_93594; ({ const Value t218548[] = {TX(11548), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t218547, NM(203), SITE(139779), t218548, uint32_t(4)); }); });
(void)({ const Value t218549[] = {P15_93594, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_4218, undefined, t218549, uint32_t(5)); });
return undefined;
}
// rear 132292
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94122 = c[0]; 
(void)({ const Value t221982 = P15_94122; ({ const Value t221983[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t221982, NM(582), SITE(141121), t221983, uint32_t(3)); }); });
(void)({ const Value t221984 = P15_94122; ({ const Value t221985[] = {TX(12222), TX(242)}; invoke(t221984, NM(201), SITE(141122), t221985, uint32_t(2)); }); });
Value s2_94123 = TX(12223);
(void)({ const Value t221986 = P15_94122; ({ const Value t221987[] = {s2_94123, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t221986, NM(201), SITE(141123), t221987, uint32_t(2)); }); });
(void)({ const Value t221988 = P15_94122; ({ const Value t221989[] = {s2_94123, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t221988, NM(265), SITE(141124), t221989, uint32_t(4)); }); });
(void)({ const Value t221990 = P15_94122; ({ const Value t221991[] = {s2_94123, Value(0.4), TX(242), Value(0.8)}; invoke(t221990, NM(203), SITE(141125), t221991, uint32_t(4)); }); });
Value half5_94124 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_94125 = ({ Arr* t221992 = array(7); t221992->push(listed({Value(0.0), Value(27.4)})); t221992->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t221992->push(listed({Value(35.6), Value(30.8)})); t221992->push(listed({Value(42.0), Value(33.4)})); t221992->push(listed({Value(47.6), Value(31.2)})); t221992->push(listed({Value(50.0), Value(27.0)})); spread(t221992, half5_94124); Value{t221992}; });
(void)({ const Value t221993[] = {P15_94122, ({ const Value t221994[] = {o_94125}; call(G.hull5_4242, undefined, t221994, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2145), {Value(0.5), Value(0.4)})}; call(G.shell3_4246, undefined, t221993, uint32_t(5)); });
(void)({ const Value t221995[] = {P15_94122, TX(12224), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.28)}), listed({Value(0.78), TX(1517), Value(0.12)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; call(G.side4_4250, undefined, t221995, uint32_t(5)); });
(void)({ const Value t221996 = P15_94122; ({ const Value t221997[] = {TX(12225), Value(0.5), TX(1456), Value(0.25)}; invoke(t221996, NM(203), SITE(141126), t221997, uint32_t(4)); }); });
Value g_94126 = ({ const Value t221998[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4242, undefined, t221998, uint32_t(1)); });
(void)({ const Value t221999 = P15_94122; ({ const Value t222000[] = {g_94126, TX(242)}; invoke(t221999, NM(201), SITE(141127), t222000, uint32_t(2)); }); });
Value q2_94127 = ({ const Value t222001[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4242, undefined, t222001, uint32_t(1)); });
(void)({ const Value t222002 = P15_94122; ({ const Value t222003[] = {q2_94127, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t222002, NM(265), SITE(141128), t222003, uint32_t(4)); }); });
(void)({ const Value t222004 = P15_94122; ({ const Value t222005[] = {({ const Value t222006[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_4244, undefined, t222006, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t222004, NM(126), SITE(141129), t222005, uint32_t(3)); }); });
{ double y_94131 = 105.0;
for (; (y_94131 < 123.0); (void)(y_94131 = (y_94131 + 1.7))) {
(void)({ const Value t222008 = P15_94122; ({ const Value t222009[] = {glue({TX(9511), Value(y_94131), TX(12226), Value(y_94131)}), Value(0.15), TX(242), Value(0.4)}; invoke(t222008, NM(203), SITE(141130), t222009, uint32_t(4)); }); });
} }
(void)({ const Value t222010 = P15_94122; ({ const Value t222011[] = {TX(12227), TX(242)}; invoke(t222010, NM(201), SITE(141131), t222011, uint32_t(2)); }); });
(void)({ const Value t222012 = P15_94122; ({ const Value t222013[] = {TX(12228), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t222012, NM(203), SITE(141132), t222013, uint32_t(4)); }); });
(void)({ const Value t222014 = P15_94122; ({ const Value t222015[] = {({ const Value t222016[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_4244, undefined, t222016, uint32_t(5)); }), TX(242)}; invoke(t222014, NM(201), SITE(141133), t222015, uint32_t(2)); }); });
(void)({ const Value t222017 = P15_94122; ({ const Value t222018[] = {TX(12229), Value(0.45), TX(2589), Value(0.7)}; invoke(t222017, NM(569), SITE(141134), t222018, uint32_t(4)); }); });
(void)({ const Value t222019 = P15_94122; ({ const Value t222020[] = {({ const Value t222021[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_4242, undefined, t222021, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1517), Value(0.25)}), listed({Value(0.6), TX(1456), Value(0.15)}), listed({Value(0.75), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t222019, NM(265), SITE(141135), t222020, uint32_t(4)); }); });
(void)({ const Value t222022 = P15_94122; ({ const Value t222023[] = {TX(12230), Value(0.4), TX(1517), Value(0.5)}; invoke(t222022, NM(203), SITE(141136), t222023, uint32_t(4)); }); });
(void)({ const Value t222024 = P15_94122; ({ const Value t222025[] = {TX(12231), Value(0.9), TX(242), Value(0.85)}; invoke(t222024, NM(203), SITE(141137), t222025, uint32_t(4)); }); });
(void)({ const Value t222026 = P15_94122; ({ const Value t222027[] = {TX(12232), Value(0.6), TX(242), Value(0.8)}; invoke(t222026, NM(569), SITE(141138), t222027, uint32_t(4)); }); });
Value t_94128 = TX(12233);
(void)({ const Value t222028 = P15_94122; ({ const Value t222029[] = {t_94128, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t222028, NM(126), SITE(141139), t222029, uint32_t(2)); }); });
(void)({ const Value t222030 = P15_94122; ({ const Value t222031[] = {TX(47), TX(12234), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t222030, NM(286), SITE(141140), t222031, uint32_t(3)); }); });
(void)({ const Value t222032 = P15_94122; ({ const Value t222033[] = {TX(192), TX(12235), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222032, NM(286), SITE(141141), t222033, uint32_t(3)); }); });
(void)({ const Value t222034 = P15_94122; ({ const Value t222035[] = {TX(192), TX(12236), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222034, NM(286), SITE(141142), t222035, uint32_t(3)); }); });
if (!truthy(({ const Value t222036[] = {P15_94122, TX(192)}; call(G.on2_4248, undefined, t222036, uint32_t(2)); }))) {
{
(void)({ const Value t222037 = P15_94122; ({ const Value t222038[] = {TX(12234), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t222037, NM(1869), SITE(141143), t222038, uint32_t(4)); }); });
}
}
{ double i_94132 = 0.0;
for (; (i_94132 < 6.0); (i_94132 = (i_94132 + 1.0))) {
(void)({ const Value t222040 = P15_94122; ({ const Value t222041[] = {glue({TX(260), Value((56.0 + (i_94132 * 1.6))), TX(1), Value((82.0 + (i_94132 * 1.7))), TX(2610), Value((60.0 + i_94132)), TX(1), Value((83.0 + (i_94132 * 1.4))), TX(231), Value((64.0 + (i_94132 * 0.4))), TX(1), Value((83.4 + (i_94132 * 1.3))), TX(231), Value((70.0 - (i_94132 * 0.3))), TX(1), Value((82.6 + (i_94132 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t222040, NM(569), SITE(141144), t222041, uint32_t(4)); }); });
} }
(void)({ const Value t222042 = P15_94122; ({ const Value t222043[] = {t_94128, Value(0.4), TX(242), Value(0.7)}; invoke(t222042, NM(569), SITE(141145), t222043, uint32_t(4)); }); });
Value r_94129 = TX(12237);
(void)({ const Value t222044 = P15_94122; ({ const Value t222045[] = {r_94129, TX(1517), Value(0.55)}; invoke(t222044, NM(126), SITE(141146), t222045, uint32_t(3)); }); });
(void)({ const Value t222046 = P15_94122; ({ const Value t222047[] = {TX(12238), TX(242)}; invoke(t222046, NM(126), SITE(141147), t222047, uint32_t(2)); }); });
(void)({ const Value t222048 = P15_94122; ({ const Value t222049[] = {TX(2608), TX(12239), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t222048, NM(286), SITE(141148), t222049, uint32_t(3)); }); });
(void)({ const Value t222050 = P15_94122; ({ const Value t222051[] = {TX(1946), TX(12240), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t222050, NM(286), SITE(141149), t222051, uint32_t(3)); }); });
for (Walk t222052(listed({Value(44.0), Value(47.2)})); t222052.next();) { Value x_94133 = t222052.now();
(void)({ const Value t222053 = P15_94122; ({ const Value t222054[] = {glue({TX(260), x_94133, TX(12241), x_94133, TX(12242)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t222053, NM(569), SITE(141150), t222054, uint32_t(4)); }); });
}
Value f3_94130 = TX(12243);
(void)({ const Value t222055 = P15_94122; ({ const Value t222056[] = {f3_94130, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.2), TX(1517), Value(0.15)}), listed({Value(0.7), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.9)})})}; invoke(t222055, NM(265), SITE(141151), t222056, uint32_t(4)); }); });
(void)({ const Value t222057 = P15_94122; ({ const Value t222058[] = {f3_94130, Value(0.4), TX(2589), Value(0.6)}; invoke(t222057, NM(203), SITE(141152), t222058, uint32_t(4)); }); });
(void)({ const Value t222059 = P15_94122; ({ const Value t222060[] = {({ const Value t222061[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_4244, undefined, t222061, uint32_t(5)); }), TX(242)}; invoke(t222059, NM(201), SITE(141153), t222060, uint32_t(2)); }); });
(void)({ const Value t222062 = P15_94122; ({ const Value t222063[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t222062, NM(614), SITE(141154), t222063, uint32_t(4)); }); });
(void)({ const Value t222064 = P15_94122; ({ const Value t222065[] = {TX(12244), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t222064, NM(126), SITE(141155), t222065, uint32_t(2)); }); });
(void)({ const Value t222066 = P15_94122; ({ const Value t222067[] = {TX(12245), Value(0.5), TX(2589), Value(0.8)}; invoke(t222066, NM(569), SITE(141156), t222067, uint32_t(4)); }); });
(void)({ const Value t222068 = P15_94122; ({ const Value t222069[] = {({ const Value t222070[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4245, undefined, t222070, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t222068, NM(126), SITE(141157), t222069, uint32_t(2)); }); });
(void)({ const Value t222071 = P15_94122; ({ const Value t222072[] = {({ const Value t222073[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4245, undefined, t222073, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t222071, NM(126), SITE(141158), t222072, uint32_t(2)); }); });
(void)({ const Value t222074 = P15_94122; ({ const Value t222075[] = {({ const Value t222076[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4245, undefined, t222076, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.45)})})}; invoke(t222074, NM(1869), SITE(141159), t222075, uint32_t(4)); }); });
(void)({ const Value t222077 = P15_94122; ({ const Value t222078[] = {({ const Value t222079[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_4245, undefined, t222079, uint32_t(3)); }), TX(242)}; invoke(t222077, NM(126), SITE(141160), t222078, uint32_t(2)); }); });
(void)({ const Value t222080 = P15_94122; ({ const Value t222081[] = {({ const Value t222082[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4245, undefined, t222082, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t222080, NM(569), SITE(141161), t222081, uint32_t(4)); }); });
(void)({ const Value t222083 = P15_94122; ({ const Value t222084[] = {TX(12246), Value(0.35), TX(2589), Value(0.4)}; invoke(t222083, NM(569), SITE(141162), t222084, uint32_t(4)); }); });
return undefined;
}
// bonnet 132689
Value w15981(const Call& c) { (void)c;     Value P15_94261 = c[0]; 
Value N8_94262 = TX(12349);
(void)({ const Value t222572 = P15_94261; ({ const Value t222573[] = {N8_94262, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t222572, NM(265), SITE(141358), t222573, uint32_t(4)); }); });
(void)({ const Value t222574 = P15_94261; ({ const Value t222575[] = {TX(12350), Value(0.4), TX(2589), Value(0.6)}; invoke(t222574, NM(203), SITE(141359), t222575, uint32_t(4)); }); });
(void)({ const Value t222576 = P15_94261; ({ const Value t222577[] = {TX(12351), Value(0.9), TX(1517), Value(0.3)}; invoke(t222576, NM(203), SITE(141360), t222577, uint32_t(4)); }); });
(void)({ const Value t222578 = P15_94261; ({ const Value t222579[] = {TX(12352), Value(0.4), TX(2589), Value(0.4)}; invoke(t222578, NM(203), SITE(141361), t222579, uint32_t(4)); }); });
for (Walk t222580(listed({Value(6.0), Value(46.0)})); t222580.next();) { Value x_94263 = t222580.now();
(void)({ const Value t222581 = P15_94261; ({ const Value t222582[] = {glue({TX(260), Value((num(x_94263) - 6.0)), TX(12353), add(x_94263, Value(6.0)), TX(12353), add(x_94263, Value(7.0)), TX(12354), Value((num(x_94263) - 7.0)), TX(12355)}), TX(242), Value(0.55)}; invoke(t222581, NM(201), SITE(141362), t222582, uint32_t(3)); }); });
}
(void)({ const Value t222583 = P15_94261; ({ const Value t222584[] = {TX(12356), Value(0.8), TX(2632), Value(0.9)}; invoke(t222583, NM(203), SITE(141363), t222584, uint32_t(4)); }); });
return undefined;
}
// T44 135432
Value w16074(const Call& c) { (void)c;     Value P15_94932 = c[0]; 
return ({ const Value t227729 = get(get(P15_94932, NM(142), SITE(143233)), NM(609), SITE(143234)); truthy(t227729) ? t227729 : (truthy(get(get(P15_94932, NM(142), SITE(143235)), NM(1097), SITE(143236))) ? TX(2645) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 136171
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95236 = c[0]; Value L3_95237 = c[1]; Value X_95238 = c[2]; 
const Value t229100 = listOf(({ const Value t229099[] = {P15_95236, L3_95237, X_95238, made(SHAPE(2152), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_4333, undefined, t229099, uint32_t(4)); })); Value x_95239 = element(t229100, 0.0); Value y_95240 = element(t229100, 1.0);
(void)({ const Value t229101[] = {P15_95236, ({ const Value t229102[] = {Value((num(x_95239) * 0.72)), Value(0.0), Value((num(x_95239) * 0.22)), y_95240}; call(G.between4_4344, undefined, t229102, uint32_t(4)); }), Value(0.0), y_95240, Value(0.04)}; call(G.raise_4336, undefined, t229101, uint32_t(5)); });
(void)({ const Value t229103[] = {P15_95236, glue({TX(260), ({ const Value t229104[] = {Value((num(x_95239) * 0.72))}; call(G.N5_4329, undefined, t229104, uint32_t(1)); }), TX(6781), ({ const Value t229105[] = {Value((num(x_95239) * 0.52))}; call(G.N5_4329, undefined, t229105, uint32_t(1)); }), TX(1), ({ const Value t229106[] = {Value((num(y_95240) * 0.4))}; call(G.N5_4329, undefined, t229106, uint32_t(1)); }), TX(241), ({ const Value t229107[] = {Value((num(x_95239) * 0.22))}; call(G.N5_4329, undefined, t229107, uint32_t(1)); }), TX(1), ({ const Value t229108[] = {y_95240}; call(G.N5_4329, undefined, t229108, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_4335, undefined, t229103, uint32_t(4)); });
(void)({ const Value t229109[] = {P15_95236, Value((num(x_95239) * 1.95)), Value((num(x_95239) * 1.8)), Value(0.0), add(L3_95237, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229109, uint32_t(8)); });
(void)({ const Value t229110[] = {P15_95236, glue({TX(260), ({ const Value t229111[] = {Value((num(x_95239) * 1.62))}; call(G.N5_4329, undefined, t229111, uint32_t(1)); }), TX(6781), ({ const Value t229112[] = {Value((num(x_95239) * 1.32))}; call(G.N5_4329, undefined, t229112, uint32_t(1)); }), TX(1), ({ const Value t229113[] = {y_95240}; call(G.N5_4329, undefined, t229113, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_4335, undefined, t229110, uint32_t(4)); });
return undefined;
}
// function 136647
Value w16176(const Call& c) { (void)c;   const Value s2_95533 = c.fn->held_()[0];  Value i_95534 = c[0]; 
return ({ const Value t229775[] = {({ const Value t229776 = s2_95533; ({ const Value t229777[] = {i_95534, add(i_95534, Value(2.0))}; invoke(t229776, NM(231), SITE(143810), t229777, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(143809)), undefined, t229775, uint32_t(2)); });
}
// function 136696
Value w16191(const Call& c) { (void)c;     Value v_95575 = c[0]; 
return Value(Jround((num(v_95575) * 20.0)));
}
// function 137207
Value w16273(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_95880 = c[0]; 
(void)({ const Value t230473 = global(NM(2351), SITE(144411)); ({ const Value t230474[] = {TX(13574), get(e_95880, NM(2665), SITE(144412))}; invoke(t230473, NM(32), SITE(144413), t230474, uint32_t(2)); }); });
(void)({ const Value t230475 = self; invoke(t230475, NM(475), SITE(144414), nullptr, uint32_t(0)); });
return undefined;
}
// A_2 137693
Value w16326(const Call& c) { (void)c;     Value K_96079 = c[0]; Value X_96080 = c[1]; 
return ({ const Value t231075 = get(K_96079, NM(149), SITE(144977)); ({ const Value t231076[] = {X_96080}; invoke(t231075, NM(42), SITE(144978), t231076, uint32_t(1)); }); });
}
// at15 138727
Value f16404(Value q2_96685, Value e_96679) { 
return listed({Value(({ Value t232517 = get(q2_96685, NM(7), SITE(146152)); (num(t232517) - num(element(e_96679, 0.0))); })), Value(({ Value t232518 = get(q2_96685, NM(8), SITE(146153)); (num(t232518) - num(element(e_96679, 1.0))); })), Value(({ Value t232519 = get(q2_96685, NM(138), SITE(146154)); (num(t232519) - num(element(e_96679, 2.0))); }))});
}
// put5 139921
Value w16484(const Call& c) { (void)c;     Value o_97179 = c[0]; Value k_97180 = c[1]; 
double g_97181 = (num(({ Value t233713 = ({ Value t233712 = element(o_97179, 0.0); add(t233712, element(o_97179, 1.0)); }); add(t233713, element(o_97179, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_97179, 0.0)) * 0.9) + (g_97181 * 0.1)) * num(k_97180)) * 0.99) + 5.0)), Value(((((num(element(o_97179, 1.0)) * 0.9) + (g_97181 * 0.1)) * num(k_97180)) + 6.0)), Value((((((num(element(o_97179, 2.0)) * 0.9) + (g_97181 * 0.1)) * num(k_97180)) * 0.97) + 6.0))});
}
// function 139947
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value o_97187 = c[0]; 
return ({ const Value t233762[] = {o_97187, Value(0.84)}; call(G.put5_4514, undefined, t233762, uint32_t(2)); });
}
// look 140095
Value w16517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97289 = c[0]; Value cock_97290 = c[1]; Value hood_97291 = c[2]; Value back5_97292 = c[3]; Value off3_97293 = c[4]; Value up6_97294 = c[5]; 
Value W9_97295 = get(st4_97289, NM(1475), SITE(147357));
if (!truthy(W9_97295)) {
return null;
}
Value e_97296 = (truthy(({ const Value t233996 = cock_97290; truthy(t233996) ? t233996 : hood_97291; })) ? listed({off3_97293, up6_97294, Value((-num(back5_97292)))}) : listed({Value(0.0), up6_97294, Value((-num(back5_97292)))})); Value q2_97297 = Value(object());
Value J4_97298 = ({ const Value t233997 = W9_97295; ({ const Value t233998[] = {(truthy(cock_97290) ? TX(13619) : (truthy(hood_97291) ? TX(2480) : TX(401))), e_97296, q2_97297}; invoke(t233997, NM(121), SITE(147358), t233998, uint32_t(3)); }); });
if (!truthy(J4_97298)) {
return null;
}
if (truthy(({ const Value t233999 = cock_97290; !truthy(t233999) ? t233999 : Value(equal(get(get(W9_97295, NM(159), SITE(147359)), NM(57), SITE(147360)), TX(1327))); }))) {
(void)(J4_97298 = ({ const Value t234000 = W9_97295; ({ const Value t234001[] = {J4_97298, e_97296, Value(({ Value t234002 = get(get(W9_97295, NM(538), SITE(147361)), NM(254), SITE(147362)); (num(t234002) - num(get(get(W9_97295, NM(159), SITE(147363)), NM(596), SITE(147364)))); }))}; invoke(t234000, NM(3414), SITE(147365), t234001, uint32_t(3)); }); }));
}
Value a2_97299 = get(({ const Value t234003 = get(self, NM(1468), SITE(147366)); ({ const Value t234004[] = {get(st4_97289, NM(78), SITE(147367)), Value(object())}; invoke(t234003, NM(54), SITE(147368), t234004, uint32_t(2)); }); }), NM(125), SITE(147369)); double c2_97300 = std::cos(num(a2_97299)); double s2_97301 = std::sin(num(a2_97299)); Value E2_97302 = get(self, NM(846), SITE(147370));
(void)({ const Value t234005 = E2_97302; const Value t234006 = Value(0.0); const Value t234007 = element(t234005, t234006); const Value t234008 = add(t234007, Value(({ double t234009 = (c2_97300 * num(get(J4_97298, NM(157), SITE(147371)))); (t234009 + (s2_97301 * num(get(J4_97298, NM(201), SITE(147372))))); }))); put(t234005, t234006, t234008); t234008; });
(void)({ const Value t234010 = E2_97302; const Value t234011 = Value(1.0); const Value t234012 = element(t234010, t234011); const Value t234013 = add(t234012, get(J4_97298, NM(568), SITE(147373))); put(t234010, t234011, t234013); t234013; });
(void)({ const Value t234014 = E2_97302; const Value t234015 = Value(2.0); const Value t234016 = element(t234014, t234015); const Value t234017 = add(t234016, Value(({ double t234018 = (s2_97301 * num(get(J4_97298, NM(157), SITE(147374)))); (t234018 - (c2_97300 * num(get(J4_97298, NM(201), SITE(147375))))); }))); put(t234014, t234015, t234017); t234017; });
return J4_97298;
}
// function 140544
Value w16563(const Call& c) { Globals& G = *now_; (void)c;   const Value K_97480 = c.fn->held_()[0]; const Value seen2_97484 = c.fn->held_()[1];  Value q2_97501 = c[0]; 
return ({ const bool t234950 = ({ double t234947 = ({ Value t234946 = ({ Value t234945 = get(q2_97501, NM(78), SITE(148276)); add(t234945, Value((G.PIECE_3929 * 1.5))); }); (num(t234946) - num(get(K_97480, NM(78), SITE(148277)))); }); (t234947 > (num(seen2_97484) * 0.82)); }); !t234950 ? Value(t234950) : ({ const Value t234948 = get(q2_97501, NM(466), SITE(148278)); ({ const Value t234949[] = {Value(function(w16564, "", 1, {}, 2))}; invoke(t234948, NM(56), SITE(148279), t234949, uint32_t(1)); }); }); });
}
// farSpot 140945
Value w16598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97822 = c[0]; Value e_97823 = c[1]; 
Value T5_97824 = get(self, NM(1468), SITE(148862));
if ((!equal(get(q2_97822, NM(131), SITE(148863)), T5_97824) || ({ Value t235660 = get(q2_97822, NM(128), SITE(148864)); !equal(t235660, get(T5_97824, NM(128), SITE(148865))); }))) {
{
Value p_97825 = ({ const Value t235661 = T5_97824; ({ const Value t235662[] = {get(q2_97822, NM(113), SITE(148866)), Value(object())}; invoke(t235661, NM(54), SITE(148867), t235662, uint32_t(2)); }); }); Value l_97826 = ({ const Value t235663[] = {({ const Value t235664 = T5_97824; ({ const Value t235665[] = {get(q2_97822, NM(113), SITE(148868)), Value(object())}; invoke(t235664, NM(1022), SITE(148869), t235665, uint32_t(2)); }); }), Value((30.0 - num(get(q2_97822, NM(138), SITE(148870)))))}; call(G.bow2_3457, undefined, t235663, uint32_t(2)); });
(void)({ const Value t235666 = T5_97824; set(q2_97822, NM(131), t235666, SITE(148871)); t235666; });
(void)({ const Value t235667 = get(T5_97824, NM(128), SITE(148872)); set(q2_97822, NM(128), t235667, SITE(148873)); t235667; });
(void)({ const Value t235668 = get(p_97825, NM(125), SITE(148874)); set(q2_97822, NM(125), t235668, SITE(148875)); t235668; });
(void)({ const Value t235670 = ({ Value t235669 = get(p_97825, NM(7), SITE(148876)); add(t235669, Value((std::cos(num(get(p_97825, NM(125), SITE(148877)))) * num(l_97826)))); }); set(q2_97822, NM(7), t235670, SITE(148878)); t235670; });
(void)({ const Value t235672 = ({ Value t235671 = get(p_97825, NM(138), SITE(148879)); add(t235671, Value((std::sin(num(get(p_97825, NM(125), SITE(148880)))) * num(l_97826)))); }); set(q2_97822, NM(1322), t235672, SITE(148881)); t235672; });
if (truthy(get(q2_97822, NM(681), SITE(148882)))) {
{
double R4_97827 = Jmax(400.0, (({ Value t235673 = get(q2_97822, NM(255), SITE(148883)); (num(t235673) - num(get(q2_97822, NM(254), SITE(148884)))); }) * 0.4)); Value A3_97828 = ({ const Value t235674 = T5_97824; ({ const Value t235675[] = {Value((num(get(q2_97822, NM(113), SITE(148885))) - R4_97827)), Value(object())}; invoke(t235674, NM(54), SITE(148886), t235675, uint32_t(2)); }); }); Value B13_97829 = ({ const Value t235676 = T5_97824; ({ const Value t235677[] = {add(get(q2_97822, NM(113), SITE(148887)), Value(R4_97827)), Value(object())}; invoke(t235676, NM(54), SITE(148888), t235677, uint32_t(2)); }); }); double a2_97830 = ({ const double t235681 = ({ double t235680 = ({ Value t235678 = get(B13_97829, NM(7), SITE(148889)); (num(t235678) - num(get(A3_97828, NM(7), SITE(148890)))); }); std::atan2(t235680, ({ Value t235679 = get(A3_97828, NM(138), SITE(148891)); (num(t235679) - num(get(B13_97829, NM(138), SITE(148892)))); })); }); set(q2_97822, NM(125), Value(t235681), SITE(148893)); t235681; });
double far7_97831 = 0.0;
{ double e2_97833 = (-1.0);
for (; (e2_97833 <= 1.0); (void)(e2_97833 = (e2_97833 + 0.1))) {
{
Value w_97834 = ({ const Value t235683 = T5_97824; ({ const Value t235684[] = {({ Value t235685 = get(q2_97822, NM(113), SITE(148894)); add(t235685, Value((e2_97833 * R4_97827))); }), Value(object())}; invoke(t235683, NM(54), SITE(148895), t235684, uint32_t(2)); }); });
(void)(far7_97831 = ({ double t235689 = far7_97831; Jmin(t235689, ({ double t235688 = (({ Value t235686 = get(w_97834, NM(7), SITE(148896)); (num(t235686) - num(get(p_97825, NM(7), SITE(148897)))); }) * std::cos(a2_97830)); (t235688 + (({ Value t235687 = get(w_97834, NM(138), SITE(148898)); (num(t235687) - num(get(p_97825, NM(138), SITE(148899)))); }) * std::sin(a2_97830))); })); }));
}
} }
double o_97832 = ({ double t235690 = (30.0 - num(get(q2_97822, NM(138), SITE(148900)))); Jmin(t235690, (far7_97831 - 300.0)); });
(void)({ const Value t235691 = add(get(p_97825, NM(7), SITE(148901)), Value((std::cos(a2_97830) * o_97832))); set(q2_97822, NM(7), t235691, SITE(148902)); t235691; });
(void)({ const Value t235692 = add(get(p_97825, NM(138), SITE(148903)), Value((std::sin(a2_97830) * o_97832))); set(q2_97822, NM(1322), t235692, SITE(148904)); t235692; });
}
}
}
}
return listed({Value(({ Value t235693 = get(q2_97822, NM(7), SITE(148905)); (num(t235693) - num(element(e_97823, 0.0))); })), Value(({ Value t235694 = get(q2_97822, NM(220), SITE(148906)); (num(t235694) - num(element(e_97823, 1.0))); })), Value(({ Value t235695 = get(q2_97822, NM(1322), SITE(148907)); (num(t235695) - num(element(e_97823, 2.0))); }))});
}
// at15 140988
Value f16604(double i_97851, Value shut3_97845, Value a2_97844, Value n3_97846) { 
return (truthy(shut3_97845) ? element(a2_97844, Jmod(num(add(Value(i_97851), n3_97846)), num(n3_97846))) : element(a2_97844, Jmax(0.0, Jmin((num(n3_97846) - 1.0), i_97851))));
}
// function 141171
Value w16648(const Call& c) { (void)c;     Value p_98092 = c[0]; 
return element(p_98092, 1.0);
}
// blades 143139
Value w16795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98616 = c[0]; 
return (equal(side7_98616, TX(1522)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_98616, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// heads 143889
Value w16862(const Call& c) { Globals& G = *now_; (void)c;     Value o_98907 = c[0]; 
return ({ const Value t239188[] = {o_98907, Value(G.STAND2_4635), Value((-2.0)), Value((-4.0)), TX(47), TX(47)}; call(G.pose2_4651, undefined, t239188, uint32_t(6)); });
}
// kick 143891
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value o_98908 = c[0]; Value u_98909 = c[1]; 
(void)({ const Value t239189[] = {o_98908, Value(G.STAND2_4635), Value(0.0), Value(14.0), TX(2194), TX(2194)}; call(G.pose2_4651, undefined, t239189, uint32_t(6)); });
double b_98910 = ({ Value t239192 = ({ const Value t239190[] = {Value((num(u_98909) * 3.4))}; call(G.ease9_4615, undefined, t239190, uint32_t(1)); }); (num(t239192) * (1.0 - num(({ const Value t239191[] = {Value(((num(u_98909) * 6.0) - 2.4))}; call(G.ease9_4615, undefined, t239191, uint32_t(1)); })))); }); double f3_98911 = ({ Value t239195 = ({ const Value t239193[] = {Value(((num(u_98909) * 6.0) - 2.4))}; call(G.ease9_4615, undefined, t239193, uint32_t(1)); }); (num(t239195) * (1.0 - num(({ const Value t239194[] = {Value(((num(u_98909) * 3.0) - 2.0))}; call(G.ease9_4615, undefined, t239194, uint32_t(1)); })))); });
(void)({ const double t239196 = (((6.0 * b_98910) - (9.0 * f3_98911)) * G.D6_4609); put(o_98908, Value(1.0), Value(t239196)); t239196; });
(void)({ const double t239197 = (((-0.34) * b_98910) + (0.5 * f3_98911)); put(o_98908, Value(6.0), Value(t239197)); t239197; });
(void)({ const double t239198 = ((G.AN_4631 + (0.2 * b_98910)) + (0.2 * f3_98911)); put(o_98908, Value(7.0), Value(t239198)); t239198; });
(void)({ const double t239199 = ((((-42.0) * b_98910) + (14.0 * f3_98911)) * G.D6_4609); put(o_98908, Value(8.0), Value(t239199)); t239199; });
(void)({ const double t239200 = (0.05 + (0.22 * f3_98911)); put(o_98908, Value(9.0), Value(t239200)); t239200; });
(void)({ const double t239201 = (0.03 - (0.2 * f3_98911)); put(o_98908, Value(11.0), Value(t239201)); t239201; });
return undefined;
}
// beckon 143957
Value w16872(const Call& c) { Globals& G = *now_; (void)c;     Value o_98934 = c[0]; Value u_98935 = c[1]; 
(void)({ const Value t239261[] = {o_98934, Value(G.STAND2_4635), Value(0.0), Value(0.0), TX(1063), TX(1063)}; call(G.pose2_4651, undefined, t239261, uint32_t(6)); });
double s2_98936 = std::sin(((num(u_98935) * G.TAU63_4608) * 0.9));
(void)({ const Value t239262 = o_98934; const Value t239263 = Value(10.0); const Value t239264 = element(t239262, t239263); const double t239265 = (num(t239264) - (0.16 + (0.16 * s2_98936))); put(t239262, t239263, Value(t239265)); t239265; });
(void)({ const Value t239266 = o_98934; const Value t239267 = Value(12.0); const Value t239268 = element(t239266, t239267); const double t239269 = (num(t239268) - (0.16 + (0.16 * s2_98936))); put(t239266, t239267, Value(t239269)); t239269; });
(void)({ const Value t239270 = o_98934; const Value t239271 = Value(9.0); const Value t239272 = element(t239270, t239271); const Value t239273 = add(t239272, Value(0.1)); put(t239270, t239271, t239273); t239273; });
(void)({ const Value t239274 = o_98934; const Value t239275 = Value(11.0); const Value t239276 = element(t239274, t239275); const Value t239277 = add(t239276, Value(0.1)); put(t239274, t239275, t239277); t239277; });
return undefined;
}
// writes 145092
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99310 = c[0]; Value dt_99311 = c[1]; Value v_99312 = c[2]; Value w_99313 = c[3]; 
Value R4_99314 = get(self, NM(1887), SITE(152171)); Value g_99315 = get(self, NM(3231), SITE(152172)); Value x_99316 = ({ Value t240703 = get(self, NM(254), SITE(152173)); add(t240703, ({ const Value t240702 = get(self, NM(370), SITE(152174)); truthy(t240702) ? t240702 : Value(0.0); })); }); double m3_99317 = (num(({ Value t240704 = get(g_99315, NM(575), SITE(152175)); add(t240704, get(g_99315, NM(577), SITE(152176))); })) / 2.0); Value lock2_99318 = ({ const Value t240705 = get(t_99310, NM(1018), SITE(152177)); truthy(t240705) ? t240705 : Value(0.0); }); Value hot3_99319 = ({ const Value t240706[] = {Value(((num(({ const Value t240707 = get(t_99310, NM(2463), SITE(152178)); !t240707.none() ? t240707 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_4613, undefined, t240706, uint32_t(3)); }); double over22_99320 = (truthy(get(self, NM(2058), SITE(152179))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_99313)) - std::fabs(num(v_99312)))) * (((num(w_99313) * num(v_99312)) < (-0.5)) ? 0.0 : 1.0))); bool two8_99321 = equal(get(self, NM(57), SITE(152180)), TX(1327)); bool foot8_99322 = less(({ const Value t240708 = get(t_99310, NM(578), SITE(152181)); truthy(t240708) ? t240708 : Value(0.0); }), Value(0.05), 1); Value tar5_99323 = ({ const Value t240709 = get(self, NM(1423), SITE(152182)); !t240709.none() ? t240709 : Value((truthy(get(self, NM(60), SITE(152183))) ? 0.0 : 1.0)); });
(void)({ const Value t240710 = R4_99314; ({ const Value t240711[] = {dt_99311}; invoke(t240710, NM(423), SITE(152184), t240711, uint32_t(1)); }); });
{ double a2_99324 = 0.0;
for (; (a2_99324 < 2.0); (a2_99324 = (a2_99324 + 1.0))) {
{
Value d_99325 = (truthy(a2_99324) ? get(g_99315, NM(386), SITE(152185)) : get(g_99315, NM(596), SITE(152186))); bool spins_99326 = (truthy(a2_99324) ? less(get(self, NM(1922), SITE(152187)), Value(0.0), 1) : !equal(get(self, NM(1922), SITE(152188)), Value(1.0))); bool held6_99327 = (foot8_99322 || (two8_99321 ? (a2_99324 == 1.0) : (a2_99324 == 0.0)));
(void)({ const Value t240713 = R4_99314; ({ const Value t240714[] = {Value(a2_99324), add(x_99316, d_99325), ({ Value t240718 = ({ const Value t240715 = get(self, NM(114), SITE(152189)); truthy(t240715) ? t240715 : Value(0.0); }); add(t240718, Value(({ Value t240717 = ({ const Value t240716 = get(self, NM(390), SITE(152190)); truthy(t240716) ? t240716 : Value(0.0); }); (num(t240717) * (num(d_99325) - m3_99317)); }))); }), (truthy(get(self, NM(2058), SITE(152191))) ? Value(0.0) : ({ const Value t240719[] = {(held6_99327 ? lock2_99318 : Value(0.0)), Value((spins_99326 ? over22_99320 : 0.0)), Value(std::fabs(num(v_99312))), hot3_99319, tar5_99323}; call(G.black_4445, undefined, t240719, uint32_t(5)); })), dt_99311}; invoke(t240713, NM(3570), SITE(152192), t240714, uint32_t(5)); }); });
}
} }
return undefined;
}
// opening 145799
Value w16974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99688 = c[0]; Value ox_99689 = c[1]; Value y_99690 = c[2]; Value k_99691 = c[3]; 
Value q2_99692 = get(self, NM(891), SITE(153215)); const Value t241786 = listOf(get(self, NM(581), SITE(153216))); Value sx_99693 = element(t241786, 0.0); Value sy_99694 = element(t241786, 1.0);
(void)({ const Value t241787 = x_99688; invoke(t241787, NM(35), SITE(153217), nullptr, uint32_t(0)); });
(void)({ const Value t241788 = x_99688; invoke(t241788, NM(179), SITE(153218), nullptr, uint32_t(0)); });
(void)({ const Value t241789 = self; ({ const Value t241790[] = {x_99688, ox_99689, y_99690, k_99691}; invoke(t241789, NM(1121), SITE(153219), t241790, uint32_t(4)); }); });
(void)({ const Value t241791 = TX(329); set(x_99688, NM(27), t241791, SITE(153220)); t241791; });
(void)({ const Value t241792 = x_99688; invoke(t241792, NM(181), SITE(153221), nullptr, uint32_t(0)); });
(void)({ const Value t241793 = x_99688; invoke(t241793, NM(35), SITE(153222), nullptr, uint32_t(0)); });
(void)({ const Value t241794 = x_99688; invoke(t241794, NM(316), SITE(153223), nullptr, uint32_t(0)); });
(void)({ const Value t241795 = TX(13933); set(x_99688, NM(27), t241795, SITE(153224)); t241795; });
(void)({ const Value t241796 = x_99688; ({ const Value t241797[] = {f16975(get(q2_99692, NM(254), SITE(153225)), ox_99689, k_99691), Value(f16976(Value((num(get(q2_99692, NM(13), SITE(153226))) - 0.05)), y_99690, k_99691)), Value((({ Value t241798 = get(q2_99692, NM(255), SITE(153227)); (num(t241798) - num(get(q2_99692, NM(254), SITE(153228)))); }) * num(k_99691))), Value(((({ Value t241799 = get(q2_99692, NM(13), SITE(153229)); (num(t241799) - num(get(q2_99692, NM(699), SITE(153230)))); }) - 0.02) * num(k_99691)))}; invoke(t241796, NM(46), SITE(153231), t241797, uint32_t(4)); }); });
(void)({ const Value t241800 = TX(91); set(x_99688, NM(177), t241800, SITE(153232)); t241800; });
(void)({ const Value t241801 = TX(91); set(x_99688, NM(176), t241801, SITE(153233)); t241801; });
for (Walk t241802(listed({listed({TX(1619), Value(0.19)}), listed({TX(3972), Value(0.15)})})); t241802.next();) { const Value t241803 = listOf(t241802.now()); Value c2_99699 = element(t241803, 0.0); Value w_99700 = element(t241803, 1.0);
{
(void)({ const Value t241804 = c2_99699; set(x_99688, NM(178), t241804, SITE(153234)); t241804; });
(void)({ const double t241805 = (num(w_99700) * num(k_99691)); set(x_99688, NM(182), Value(t241805), SITE(153235)); t241805; });
(void)({ const Value t241806 = x_99688; invoke(t241806, NM(179), SITE(153236), nullptr, uint32_t(0)); });
(void)({ const Value t241807 = x_99688; ({ const Value t241808[] = {f16975(add(sx_99693, Value(0.3)), ox_99689, k_99691), Value(f16976(Value((num(sy_99694) - 0.12)), y_99690, k_99691))}; invoke(t241807, NM(186), SITE(153237), t241808, uint32_t(2)); }); });
(void)({ const Value t241809 = x_99688; ({ const Value t241810[] = {f16975(Value((num(sx_99693) - 0.1)), ox_99689, k_99691), Value(f16976(Value((num(sy_99694) - 0.17)), y_99690, k_99691))}; invoke(t241809, NM(185), SITE(153238), t241810, uint32_t(2)); }); });
(void)({ const Value t241811 = x_99688; ({ const Value t241812[] = {f16975(Value((num(sx_99693) - 0.27)), ox_99689, k_99691), Value(f16976(add(sy_99694, Value(0.38)), y_99690, k_99691))}; invoke(t241811, NM(185), SITE(153239), t241812, uint32_t(2)); }); });
(void)({ const Value t241813 = x_99688; invoke(t241813, NM(183), SITE(153240), nullptr, uint32_t(0)); });
(void)({ const double t241814 = ((num(w_99700) * 0.72) * num(k_99691)); set(x_99688, NM(182), Value(t241814), SITE(153241)); t241814; });
(void)({ const Value t241815 = x_99688; invoke(t241815, NM(179), SITE(153242), nullptr, uint32_t(0)); });
(void)({ const Value t241816 = x_99688; ({ const Value t241817[] = {f16975(Value((num(sx_99693) - 0.3)), ox_99689, k_99691), Value(f16976(add(sy_99694, Value(0.58)), y_99690, k_99691))}; invoke(t241816, NM(186), SITE(153243), t241817, uint32_t(2)); }); });
(void)({ const Value t241818 = x_99688; ({ const Value t241819[] = {f16975(Value((num(sx_99693) - 0.31)), ox_99689, k_99691), Value(f16976(add(sy_99694, Value(0.64)), y_99690, k_99691))}; invoke(t241818, NM(185), SITE(153244), t241819, uint32_t(2)); }); });
(void)({ const Value t241820 = x_99688; invoke(t241820, NM(183), SITE(153245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241821 = TX(3995); set(x_99688, NM(178), t241821, SITE(153246)); t241821; });
(void)({ const double t241822 = Jmax(1.0, (0.03 * num(k_99691))); set(x_99688, NM(182), Value(t241822), SITE(153247)); t241822; });
(void)({ const Value t241823 = x_99688; invoke(t241823, NM(179), SITE(153248), nullptr, uint32_t(0)); });
(void)({ const Value t241824 = x_99688; ({ const Value t241825[] = {f16975(add(sx_99693, Value(0.5)), ox_99689, k_99691), Value(f16976(add(sy_99694, Value(0.12)), y_99690, k_99691))}; invoke(t241824, NM(186), SITE(153249), t241825, uint32_t(2)); }); });
(void)({ const Value t241826 = x_99688; ({ const Value t241827[] = {f16975(add(sx_99693, Value(0.37)), ox_99689, k_99691), Value(f16976(add(sy_99694, Value(0.45)), y_99690, k_99691))}; invoke(t241826, NM(185), SITE(153250), t241827, uint32_t(2)); }); });
(void)({ const Value t241828 = x_99688; invoke(t241828, NM(183), SITE(153251), nullptr, uint32_t(0)); });
(void)({ const Value t241829 = TX(2713); set(x_99688, NM(27), t241829, SITE(153252)); t241829; });
(void)({ const Value t241830 = x_99688; invoke(t241830, NM(179), SITE(153253), nullptr, uint32_t(0)); });
(void)({ const Value t241831 = x_99688; ({ const Value t241832[] = {f16975(add(get(q2_99692, NM(255), SITE(153254)), Value(0.1)), ox_99689, k_99691), Value(f16976(add(get(q2_99692, NM(699), SITE(153255)), Value(0.02)), y_99690, k_99691))}; invoke(t241831, NM(186), SITE(153256), t241832, uint32_t(2)); }); });
(void)({ const Value t241833 = x_99688; ({ const Value t241834[] = {f16975(add(sx_99693, Value(0.6)), ox_99689, k_99691), Value(f16976(get(q2_99692, NM(699), SITE(153257)), y_99690, k_99691))}; invoke(t241833, NM(185), SITE(153258), t241834, uint32_t(2)); }); });
(void)({ const Value t241835 = x_99688; ({ const Value t241836[] = {f16975(add(sx_99693, Value(0.66)), ox_99689, k_99691), Value(f16976(Value((num(sy_99694) - 0.05)), y_99690, k_99691))}; invoke(t241835, NM(185), SITE(153259), t241836, uint32_t(2)); }); });
(void)({ const Value t241837 = x_99688; ({ const Value t241838[] = {f16975(add(get(q2_99692, NM(255), SITE(153260)), Value(0.1)), ox_99689, k_99691), Value(f16976(Value((num(sy_99694) - 0.2)), y_99690, k_99691))}; invoke(t241837, NM(185), SITE(153261), t241838, uint32_t(2)); }); });
(void)({ const Value t241839 = x_99688; invoke(t241839, NM(181), SITE(153262), nullptr, uint32_t(0)); });
(void)({ const Value t241841 = ({ const Value t241840 = get(self, NM(1062), SITE(153263)); truthy(t241840) ? t241840 : G.FILL2_4611; }); set(x_99688, NM(27), t241841, SITE(153264)); t241841; });
(void)({ const Value t241842 = x_99688; ({ const Value t241843[] = {f16975(Value((num(get(q2_99692, NM(254), SITE(153265))) - 0.1)), ox_99689, k_99691), Value(f16976(add(get(q2_99692, NM(571), SITE(153266)), Value(0.045)), y_99690, k_99691)), Value(((({ Value t241844 = get(q2_99692, NM(255), SITE(153267)); (num(t241844) - num(get(q2_99692, NM(254), SITE(153268)))); }) + 0.2) * num(k_99691))), Value((0.06 * num(k_99691)))}; invoke(t241842, NM(46), SITE(153269), t241843, uint32_t(4)); }); });
(void)({ const Value t241845 = TX(4192); set(x_99688, NM(27), t241845, SITE(153270)); t241845; });
(void)({ const Value t241846 = x_99688; ({ const Value t241847[] = {f16975(Value((num(get(q2_99692, NM(254), SITE(153271))) - 0.1)), ox_99689, k_99691), Value(f16976(add(get(q2_99692, NM(571), SITE(153272)), Value(0.045)), y_99690, k_99691)), Value(((({ Value t241848 = get(q2_99692, NM(255), SITE(153273)); (num(t241848) - num(get(q2_99692, NM(254), SITE(153274)))); }) + 0.2) * num(k_99691))), Value((0.06 * num(k_99691)))}; invoke(t241846, NM(46), SITE(153275), t241847, uint32_t(4)); }); });
(void)({ const Value t241849 = x_99688; invoke(t241849, NM(40), SITE(153276), nullptr, uint32_t(0)); });
(void)({ const Value t241850 = x_99688; invoke(t241850, NM(179), SITE(153277), nullptr, uint32_t(0)); });
(void)({ const Value t241851 = self; ({ const Value t241852[] = {x_99688, ox_99689, y_99690, k_99691}; invoke(t241851, NM(1121), SITE(153278), t241852, uint32_t(4)); }); });
(void)({ const Value t241854 = ({ const Value t241853 = self; invoke(t241853, NM(515), SITE(153279), nullptr, uint32_t(0)); }); set(x_99688, NM(178), t241854, SITE(153280)); t241854; });
(void)({ const double t241855 = 1.0; set(x_99688, NM(182), Value(t241855), SITE(153281)); t241855; });
(void)({ const Value t241856 = TX(91); set(x_99688, NM(176), t241856, SITE(153282)); t241856; });
(void)({ const Value t241857 = x_99688; invoke(t241857, NM(183), SITE(153283), nullptr, uint32_t(0)); });
(void)({ const Value t241858 = x_99688; invoke(t241858, NM(40), SITE(153284), nullptr, uint32_t(0)); });
return undefined;
}
// draw 147184
Value w17080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100428 = c[0]; Value box10_100429 = c[1]; Value st4_100430 = c[2]; Value q2_100431 = c[3]; Value flat11_100432 = c[4]; 
Value on13_100433 = ({ const bool t243669 = less(get(self, NM(163), SITE(154867)), Value(1.0), 3); !t243669 ? Value(t243669) : ({ const Value t243668 = self; invoke(t243668, NM(1441), SITE(154868), nullptr, uint32_t(0)); }); }); Value r_100434 = (truthy(on13_100433) ? ({ const Value t243670 = self; ({ const Value t243671[] = {x_100428, box10_100429, st4_100430, q2_100431}; invoke(t243670, NM(424), SITE(154869), t243671, uint32_t(4)); }); }) : null);
(void)({ const bool t243672 = !!truthy(r_100434); set(self, NM(1164), Value(t243672), SITE(154870)); t243672; });
if (truthy(r_100434)) {
return r_100434;
}
Value f3_100435 = call(flat11_100432, undefined, nullptr, uint32_t(0));
if (!truthy(on13_100433)) {
(void)({ const Value t243673 = self; ({ const Value t243674[] = {x_100428, box10_100429, st4_100430, q2_100431}; invoke(t243673, NM(424), SITE(154871), t243674, uint32_t(4)); }); });
}
return f3_100435;
}
// X 147220
double f17085(double v_100461, Value box10_100454, Value m3_100457, Value k_100456) { 
return ({ double t243729 = (num(get(box10_100454, NM(4), SITE(154917))) / 2.0); (t243729 + ((v_100461 - num(m3_100457)) * num(k_100456))); });
}
// setCar 147378
Value w17108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100558 = c[0]; Value car3_100559 = c[1]; Value track3_100560 = c[2]; 
if (truthy(get(self, NM(3617), SITE(155266)))) {
(void)({ const double t244041 = 0.0; set(get(self, NM(3617), SITE(155267)), NM(145), Value(t244041), SITE(155268)); t244041; });
}
(void)({ const Value t244042 = i_100558; set(self, NM(140), t244042, SITE(155269)); t244042; });
(void)({ const Value t244043 = car3_100559; set(self, NM(970), t244043, SITE(155270)); t244043; });
(void)({ const Value t244044 = track3_100560; set(self, NM(1468), t244044, SITE(155271)); t244044; });
(void)({ const Value t244046 = ({ const Value t244045[] = {i_100558}; call(G.shape10_4715, undefined, t244045, uint32_t(1)); }); set(self, NM(57), t244046, SITE(155272)); t244046; });
(void)({ const double t244047 = 0.0; set(self, NM(2290), Value(t244047), SITE(155273)); t244047; });
(void)({ const Value t244048 = get(self, NM(2065), SITE(155274)); ({ const Value t244049[] = {i_100558, ({ Obj* t244050 = object(2); copyInto(t244050, car3_100559); t244050->put(NM(1468), track3_100560); Value{t244050}; })}; invoke(t244048, NM(2384), SITE(155275), t244049, uint32_t(2)); }); });
return undefined;
}
// function 148510
Value w17233(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_101023 = num(c.fn->held_()[0]); const Value inp_101021 = c.fn->held_()[1]; const Value t_100992 = c.fn->held_()[2]; const Value k_101022 = c.fn->held_()[3];   
if ((g_101023 >= 0.0)) {
(void)({ Value t245677 = get(t_100992, NM(2382), SITE(156907)); ({ const double t245676 = num(get(inp_101021, NM(526), SITE(156906))); put(t245677, Value(g_101023), Value(t245676)); t245676; }); });
} else {
(void)({ const double t245678 = num(get(inp_101021, NM(526), SITE(156908))); put(t_100992, k_101022, Value(t245678)); t245678; });
}
(void)({ const Value t245679 = self; invoke(t245679, NM(35), SITE(156909), nullptr, uint32_t(0)); });
return undefined;
}
// mix 149871
Value w17368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101425 = c[0]; Value dt_101426 = c[1]; 
if ((!truthy(({ const Value t247363 = self; invoke(t247363, NM(3728), SITE(158559), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(202), SITE(158560)), NM(2068), SITE(158561)), NM(549), SITE(158562)), TX(14191)))) {
return undefined;
}
(void)({ const Value t247364 = self; invoke(t247364, NM(3544), SITE(158563), nullptr, uint32_t(0)); });
Value here3_101427 = ({ const Value t247365 = self; invoke(t247365, NM(150), SITE(158564), nullptr, uint32_t(0)); }); Value S37_101428 = get(self, NM(3678), SITE(158565)); Value c2_101429 = get(self, NM(2068), SITE(158566)); Value a2_101430 = get(c2_101429, NM(3724), SITE(158567));
double x_101431 = (Jmax(0.0, (std::fabs((num(({ const Value t247366 = get(t_101425, NM(1819), SITE(158568)); truthy(t247366) ? t247366 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_101432 = Jmax(0.42, (1.0 / (1.0 + (x_101431 * x_101431)))); double loud_101433 = (truthy(get(t_101425, NM(2390), SITE(158572))) ? ({ Value t247373 = ({ const Value t247367[] = {Value(({ Value t247370 = ({ const Value t247368 = get(t_101425, NM(0), SITE(158569)); truthy(t247368) ? t247368 : Value(0.0); }); (num(t247370) / num(({ const Value t247369 = get(t_101425, NM(1919), SITE(158570)); truthy(t247369) ? t247369 : Value(7000.0); }))); }))}; call(G.lim2_4791, undefined, t247367, uint32_t(1)); }); (num(t247373) * (0.3 + (0.7 * num(({ const Value t247371[] = {({ const Value t247372 = get(t_101425, NM(2712), SITE(158571)); truthy(t247372) ? t247372 : Value(0.0); })}; call(G.lim2_4791, undefined, t247371, uint32_t(1)); }))))); }) : 0.0); bool talk3_101434 = less(({ const Value t247374 = get(t_101425, NM(2356), SITE(158573)); truthy(t247374) ? t247374 : Value(0.0); }), Value(0.0), 1); double open11_101435 = (equal(get(self, NM(769), SITE(158574)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t247376 = add(({ const Value t247375 = get(self, NM(405), SITE(158575)); truthy(t247375) ? t247375 : Value(0.0); }), dt_101426); set(self, NM(405), t247376, SITE(158576)); t247376; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t247377 = 0.0; set(self, NM(405), Value(t247377), SITE(158577)); t247377; });
(void)({ const double t247379 = (num(({ const Value t247378 = get(self, NM(435), SITE(158578)); !t247378.none() ? t247378 : Value(0.0); })) - 0.05); set(self, NM(435), Value(t247379), SITE(158579)); t247379; });
if (less(get(self, NM(435), SITE(158580)), Value(0.0), 2)) {
{
(void)({ const double t247380 = (1.5 + (3.0 * chance())); set(self, NM(435), Value(t247380), SITE(158581)); t247380; });
(void)({ const double t247381 = ((chance() * 2.0) - 1.0); set(self, NM(3760), Value(t247381), SITE(158582)); t247381; });
}
}
(void)({ const Value t247387 = ({ Value t247386 = ({ const Value t247382 = get(self, NM(1292), SITE(158583)); truthy(t247382) ? t247382 : Value(0.0); }); add(t247386, Value((({ Value t247385 = ({ const Value t247383 = get(self, NM(3760), SITE(158584)); truthy(t247383) ? t247383 : Value(0.0); }); (num(t247385) - num(({ const Value t247384 = get(self, NM(1292), SITE(158585)); truthy(t247384) ? t247384 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1292), t247387, SITE(158586)); t247387; });
Value w_101436 = get(self, NM(1292), SITE(158587));
(void)({ const Value t247388 = get(get(self, NM(964), SITE(158588)), NM(671), SITE(158589)); ({ const Value t247389[] = {Value(({ double t247391 = (((((num(get(self, NM(2397), SITE(158590))) * open11_101435) * (0.35 + (0.65 * near13_101432))) * (talk3_101434 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_101433))) * 1.4); (t247391 * num(({ const Value t247390[] = {Value((2.6 * num(w_101436)))}; call(G.db_4792, undefined, t247390, uint32_t(1)); }))); })), a2_101430, Value(0.12)}; invoke(t247388, NM(3726), SITE(158591), t247389, uint32_t(3)); }); });
(void)({ const Value t247392 = get(get(self, NM(312), SITE(158592)), NM(3744), SITE(158593)); ({ const Value t247393[] = {Value(({ double t247394 = ((equal(get(self, NM(769), SITE(158594)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_101432))); (t247394 * (1.0 + (0.3 * num(w_101436)))); })), a2_101430, Value(0.15)}; invoke(t247392, NM(3726), SITE(158595), t247393, uint32_t(3)); }); });
Value kind3_101437 = (truthy(here3_101427) ? element(listed({TX(2), TX(1117), TX(14192), TX(81)}), S37_101428) : TX(2));
if (truthy(({ const bool t247402 = !equal(({ const Value t247398 = ({ Value t247396; t247396 = ({ const Value t247397 = get(self, NM(612), SITE(158596)); if (t247397.none()) goto L247395; get(t247397, NM(57), SITE(158597)); }); L247395: t247396; }); truthy(t247398) ? t247398 : TX(2); }), kind3_101437); t247402 ? Value(t247402) : ({ Value t247400; t247400 = ({ const Value t247401 = get(self, NM(612), SITE(158598)); if (t247401.none()) goto L247399; get(t247401, NM(2208), SITE(158599)); }); L247399: t247400; }); }))) {
{
if (truthy(get(self, NM(612), SITE(158600)))) {
{
(void)({ const Value t247403 = self; ({ const Value t247404[] = {get(self, NM(612), SITE(158601)), Value(0.0), Value(2.0), Value(true)}; invoke(t247403, NM(1025), SITE(158602), t247404, uint32_t(4)); }); });
if (truthy(get(get(self, NM(612), SITE(158603)), NM(2208), SITE(158604)))) {
(void)({ const Value t247405 = add(get(self, NM(152), SITE(158605)), Value(20.0)); set(self, NM(3761), t247405, SITE(158606)); t247405; });
}
(void)({ const Value t247406 = null; set(self, NM(612), t247406, SITE(158607)); t247406; });
}
}
if (truthy(({ const Value t247410 = ({ const Value t247407 = kind3_101437; !truthy(t247407) ? t247407 : Value(!truthy(get(self, NM(3301), SITE(158608)))); }); !truthy(t247410) ? t247410 : Value(({ Value t247409 = get(self, NM(152), SITE(158609)); less(t247409, ({ const Value t247408 = get(self, NM(3761), SITE(158610)); truthy(t247408) ? t247408 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t247411 = true; set(self, NM(3301), Value(t247411), SITE(158611)); t247411; });
(void)({ const Value t247414 = ({ const Value t247412 = self; ({ const Value t247413[] = {kind3_101437}; invoke(t247412, NM(977), SITE(158612), t247413, uint32_t(1)); }); }); ({ const Value t247415[] = {Value(function(w17369, "", 1, {self}, 2))}; invoke(t247414, NM(1255), SITE(158613), t247415, uint32_t(1)); }); });
}
}
}
}
Value want_101438 = ({ const Value t247416 = self; invoke(t247416, NM(315), SITE(158614), nullptr, uint32_t(0)); });
if (truthy(({ Value t247418; t247418 = ({ const Value t247419 = get(self, NM(612), SITE(158615)); if (t247419.none()) goto L247417; get(t247419, NM(671), SITE(158616)); }); L247417: t247418; }))) {
(void)({ const Value t247420 = get(get(get(self, NM(612), SITE(158617)), NM(671), SITE(158618)), NM(671), SITE(158619)); ({ const Value t247421[] = {get(want_101438, NM(612), SITE(158620)), a2_101430, Value((less(get(self, NM(2214), SITE(158622)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3682), SITE(158621))) ? 0.5 : 0.6)))}; invoke(t247420, NM(3726), SITE(158623), t247421, uint32_t(3)); }); });
}
for (Keys t247422(G.LAYER_4793); t247422.next();) { Value k_101440 = t247422.now();
{
Value L3_101441 = ({ const Value t247424 = get(self, NM(521), SITE(158624)); const Value t247425 = k_101440; Value t247423 = element(t247424, t247425); if (!truthy(t247423)) { t247423 = made(SHAPE(2358), {null, Value(0.0), Value((-99.0))}); put(t247424, t247425, t247423); } t247423; }); Value up6_101442 = element(want_101438, k_101440); Value soon2_101443 = ({ const bool t247430 = less(up6_101442, Value(0.003), 1); t247430 ? Value(t247430) : ({ const Value t247429 = here3_101427; !truthy(t247429) ? t247429 : ({ const Value t247426 = G.LAYER_4793; const Value t247427 = element(t247426, k_101440); ({ const Value t247428[] = {self}; call(t247427, t247426, t247428, uint32_t(1)); }); }); }); });
if (truthy(({ Value t247432; t247432 = ({ const Value t247433 = get(L3_101441, NM(126), SITE(158625)); if (t247433.none()) goto L247431; get(t247433, NM(2208), SITE(158626)); }); L247431: t247432; }))) {
{
(void)({ const Value t247434 = null; set(L3_101441, NM(126), t247434, SITE(158627)); t247434; });
(void)({ const Value t247435 = add(get(self, NM(152), SITE(158628)), Value(20.0)); set(L3_101441, NM(1592), t247435, SITE(158629)); t247435; });
}
}
if (truthy(({ const Value t247439 = ({ const Value t247437 = ({ const Value t247436 = soon2_101443; !truthy(t247436) ? t247436 : Value(!truthy(get(L3_101441, NM(126), SITE(158630)))); }); !truthy(t247437) ? t247437 : Value(!truthy(get(L3_101441, NM(963), SITE(158631)))); }); !truthy(t247439) ? t247439 : Value(({ Value t247438 = get(self, NM(152), SITE(158632)); less(t247438, get(L3_101441, NM(1592), SITE(158633)), 1); })); }))) {
{
(void)({ const bool t247440 = true; set(L3_101441, NM(963), Value(t247440), SITE(158634)); t247440; });
(void)({ const Value t247443 = ({ const Value t247441 = self; ({ const Value t247442[] = {k_101440}; invoke(t247441, NM(977), SITE(158635), t247442, uint32_t(1)); }); }); ({ const Value t247444[] = {Value(function(w17370, "", 1, {L3_101441, self}, 2))}; invoke(t247443, NM(1255), SITE(158636), t247444, uint32_t(1)); }); });
}
}
if (truthy(({ Value t247446; t247446 = ({ const Value t247447 = get(L3_101441, NM(126), SITE(158637)); if (t247447.none()) goto L247445; get(t247447, NM(671), SITE(158638)); }); L247445: t247446; }))) {
{
(void)({ const Value t247448 = get(get(get(L3_101441, NM(126), SITE(158639)), NM(671), SITE(158640)), NM(671), SITE(158641)); ({ const Value t247449[] = {up6_101442, a2_101430, Value(0.5)}; invoke(t247448, NM(3726), SITE(158642), t247449, uint32_t(3)); }); });
if (truthy(soon2_101443)) {
(void)({ const Value t247450 = get(self, NM(152), SITE(158643)); set(L3_101441, NM(54), t247450, SITE(158644)); t247450; });
} else {
if ((({ Value t247451 = get(self, NM(152), SITE(158645)); (num(t247451) - num(get(L3_101441, NM(54), SITE(158646)))); }) > 25.0)) {
{
(void)({ const Value t247452 = self; ({ const Value t247453[] = {get(L3_101441, NM(126), SITE(158647)), Value(0.0), Value(0.5), Value(true)}; invoke(t247452, NM(1025), SITE(158648), t247453, uint32_t(4)); }); });
(void)({ const Value t247454 = null; set(L3_101441, NM(126), t247454, SITE(158649)); t247454; });
}
}
}
}
}
}
}
return undefined;
}
// function 150117
Value w17540(const Call& c) { Globals& G = *now_; (void)c;     Value e_101625 = c[0]; 
return Value((({ Value t248719 = (equal(get(e_101625, NM(79), SITE(159242)), TX(62)) ? ({ const Value t248711[] = {e_101625, TX(14228), TX(14214)}; call(G.at13_4799, undefined, t248711, uint32_t(3)); }) : ({ Value t248717 = ({ const Value t248712 = e_101625; ({ const Value t248713[] = {TX(187)}; invoke(t248712, NM(54), SITE(159238), t248713, uint32_t(1)); }); }); add(t248717, Value((equal(get(e_101625, NM(79), SITE(159241)), TX(146)) ? ({ Value t248716 = ({ const Value t248714 = e_101625; ({ const Value t248715[] = {TX(233)}; invoke(t248714, NM(54), SITE(159239), t248715, uint32_t(1)); }); }); (num(t248716) * (equal(get(e_101625, NM(403), SITE(159240)), TX(2168)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t248719) * num(({ const Value t248718[] = {get(e_101625, NM(1185), SITE(159243)), Value(0.35), Value(0.6)}; call(G.up3_4797, undefined, t248718, uint32_t(3)); }))); }) * 2.0));
}
// function 150169
Value w17581(const Call& c) { Globals& G = *now_; (void)c;     Value e_101669 = c[0]; 
return Value(({ Value t248912 = get(e_101669, NM(887), SITE(159351)); (num(t248912) * num(({ const Value t248910 = ({ const Value t248909[] = {Value(8.6), Value(16.4)}; call(G.run6_4816, undefined, t248909, uint32_t(2)); }); ({ const Value t248911[] = {e_101669}; call(t248910, undefined, t248911, uint32_t(1)); }); }))); }));
}
// function 150251
Value w17614(const Call& c) { (void)c;     Value e_101707 = c[0]; 
return Value((({ Value t249057 = ({ Value t249055 = ({ const Value t249051 = e_101707; ({ const Value t249052[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t249051, NM(421), SITE(159405), t249052, uint32_t(3)); }); }); add(t249055, Value((0.8 * num(({ const Value t249053 = e_101707; ({ const Value t249054[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t249053, NM(421), SITE(159406), t249054, uint32_t(3)); }); }))))); }); (num(t249057) * num(({ Value t249056 = get(e_101707, NM(292), SITE(159407)); add(t249056, Value((0.5 * num(get(e_101707, NM(351), SITE(159408)))))); }))); }) * 1.1));
}
// function 150252
Value w17615(const Call& c) { (void)c;     Value e_101708 = c[0]; 
return Value((({ double t249064 = ({ Value t249062 = ({ const Value t249058 = e_101708; ({ const Value t249059[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t249058, NM(421), SITE(159409), t249059, uint32_t(3)); }); }); (num(t249062) * num(({ const Value t249060 = e_101708; ({ const Value t249061[] = {TX(239), TX(14197), TX(1890)}; invoke(t249060, NM(54), SITE(159410), t249061, uint32_t(3)); }); }))); }); (t249064 * num(({ Value t249063 = get(e_101708, NM(292), SITE(159411)); add(t249063, get(e_101708, NM(3763), SITE(159412))); }))); }) * 0.7));
}
// function 150282
Value w17644(const Call& c) { (void)c;     Value e_101737 = c[0]; 
return Value((({ double t249287 = ({ Value t249284 = ({ const Value t249280 = e_101737; ({ const Value t249281[] = {TX(1920)}; invoke(t249280, NM(54), SITE(159530), t249281, uint32_t(1)); }); }); (num(t249284) * num(({ const Value t249282 = e_101737; ({ const Value t249283[] = {Value((-3.0)), Value(2.0)}; invoke(t249282, NM(404), SITE(159531), t249283, uint32_t(2)); }); }))); }); (t249287 * num(add(Value(0.25), ({ const Value t249285 = e_101737; ({ const Value t249286[] = {Value(55.0), Value(210.0)}; invoke(t249285, NM(421), SITE(159532), t249286, uint32_t(2)); }); })))); }) * 1.6));
}
// function 150311
Value w17671(const Call& c) { (void)c;     Value e_101764 = c[0]; 
return Value((({ Value t249452 = ({ const Value t249448 = e_101764; ({ const Value t249449[] = {TX(214), TX(1890), TX(8141)}; invoke(t249448, NM(54), SITE(159626), t249449, uint32_t(3)); }); }); (num(t249452) * num(({ const Value t249450 = e_101764; ({ const Value t249451[] = {Value((-2.0)), Value(3.0)}; invoke(t249450, NM(404), SITE(159627), t249451, uint32_t(2)); }); }))); }) * 0.8));
}
// cue 151525
Value w17880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102353 = c[0]; Value wait_102354 = c[1]; Value dB_102355 = c[2]; Value t251934 = c[3]; if (t251934.undef()) t251934 = Value(object()); const Value t251935 = t251934; needObject(t251935); Value t251936 = get(t251935, NM(784), SITE(161764)); if (t251936.undef()) t251936 = Value(0.0); Value pan3_102356 = t251936; Value t251937 = get(t251935, NM(362), SITE(161765)); if (t251937.undef()) t251937 = Value(0.0); Value far7_102357 = t251937; Value t251938 = get(t251935, NM(1624), SITE(161766)); if (t251938.undef()) t251938 = null; Value rate_102358 = t251938; Value t251939 = get(t251935, NM(2169), SITE(161767)); if (t251939.undef()) t251939 = TX(2); Value group7_102359 = t251939; Value t251940 = get(t251935, NM(3708), SITE(161768)); if (t251940.undef()) t251940 = Value(1.0); Value pri_102360 = t251940; Value t251941 = get(t251935, NM(247), SITE(161769)); if (t251941.undef()) t251941 = Value(0.0); Value d_102361 = t251941; Value t251942 = get(t251935, NM(464), SITE(161770)); if (t251942.undef()) t251942 = Value(0.0); Value bend3_102362 = t251942; Value t251943 = get(t251935, NM(2400), SITE(161771)); if (t251943.undef()) t251943 = Value(false); Value radio3_102363 = t251943; 
if ((!truthy(element(get(self, NM(3676), SITE(161772)), k_102353)) || less(get(self, NM(149), SITE(161773)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t251944 = get(self, NM(473), SITE(161774)); ({ const Value t251945[] = {made(SHAPE(2408), {k_102353, add(get(self, NM(152), SITE(161775)), wait_102354), dB_102355, ({ const Value t251946[] = {pan3_102356, Value((-1.0)), Value(1.0)}; call(G.lim5_4831, undefined, t251946, uint32_t(3)); }), far7_102357, ({ const Value t251948 = rate_102358; !t251948.none() ? t251948 : Value((0.985 + (0.03 * num(({ const Value t251947 = self; invoke(t251947, NM(1305), SITE(161776), nullptr, uint32_t(0)); }))))); }), group7_102359, pri_102360, d_102361, bend3_102362, radio3_102363})}; invoke(t251944, NM(2), SITE(161777), t251945, uint32_t(1)); }); });
if (truthy(({ const Value t251950 = ({ const Value t251949 = self; invoke(t251949, NM(3728), SITE(161778), nullptr, uint32_t(0)); }); !truthy(t251950) ? t251950 : Value(equal(get(get(get(self, NM(202), SITE(161779)), NM(2068), SITE(161780)), NM(549), SITE(161781)), TX(14191))); }))) {
(void)({ const Value t251951 = self; ({ const Value t251952[] = {k_102353}; invoke(t251951, NM(1244), SITE(161782), t251952, uint32_t(1)); }); });
}
return undefined;
}
// eddies 151748
Value w17906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102431 = c[0]; Value seed2_102432 = c[1]; Value t252235 = c[2]; if (t252235.undef()) t252235 = Value(0.0); Value h4_102433 = t252235; 
Value t_102434 = get(self, NM(152), SITE(162115)); double n3_102435 = ({ double t252240 = ({ double t252238 = (std::sin(({ double t252236 = (num(t_102434) * 1.27); (t252236 + (num(seed2_102432) * 5.0)); })) * 0.4); (t252238 + (std::sin(({ double t252237 = (num(t_102434) * 3.1); (t252237 + (num(seed2_102432) * 11.0)); })) * 0.3)); }); (t252240 + (std::sin(({ double t252239 = (num(t_102434) * 0.43); (t252239 + (num(seed2_102432) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t252245 = Jmin(1.0, (num(d_102431) / 800.0)); (t252245 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t252244 = ({ Value t252242; t252242 = ({ const Value t252243 = get(get(self, NM(3809), SITE(162116)), NM(246), SITE(162117)); if (t252243.none()) goto L252241; get(t252243, NM(301), SITE(162118)); }); L252241: t252242; }); !t252244.none() ? t252244 : Value(3.0); })))))); }) * ((0.9 * n3_102435) - 0.35))));
}
// breeze 152011
Value w17924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102550 = c[0]; 
Value e_102551 = get(get(self, NM(3809), SITE(162496)), NM(246), SITE(162497)); Value c2_102552 = get(self, NM(2068), SITE(162498));
if (!truthy(e_102551)) {
return undefined;
}
Value q2_102553 = get(self, NM(3848), SITE(162499));
if ((!truthy(q2_102553) || !equal(get(q2_102553, NM(328), SITE(162500)), c2_102552))) {
(void)(q2_102553 = ({ const Value t252661 = ({ const Value t252659 = self; ({ const Value t252660[] = {c2_102552}; invoke(t252659, NM(3849), SITE(162501), t252660, uint32_t(1)); }); }); set(self, NM(3848), t252661, SITE(162502)); t252661; }));
}

double leaf4_102555 = ({ Value t252667 = ({ const Value t252662 = e_102551; ({ const Value t252663[] = {TX(1943), TX(8381), TX(2130)}; invoke(t252662, NM(54), SITE(162503), t252663, uint32_t(3)); }); }); (num(t252667) * (truthy(({ const Value t252666 = ({ const Value t252664 = e_102551; ({ const Value t252665[] = {Value(118.0), Value(300.0)}; invoke(t252664, NM(421), SITE(162504), t252665, uint32_t(2)); }); }); truthy(t252666) ? t252666 : Value(!equal(get(e_102551, NM(79), SITE(162505)), TX(36))); })) ? 1.0 : 0.35)); }); Value w_102556 = get(e_102551, NM(301), SITE(162506)); Value t_102557 = ({ Value t252671 = get(self, NM(152), SITE(162507)); add(t252671, ({ const Value t252669 = self; Value t252668 = get(t252669, NM(1292), SITE(162508)); if (t252668.none()) { t252668 = Value((5000.0 * num(({ const Value t252670 = self; invoke(t252670, NM(1305), SITE(162510), nullptr, uint32_t(0)); })))); set(t252669, NM(1292), t252668, SITE(162509)); } t252668; })); }); double hand7_102560 = (truthy(get(self, NM(1800), SITE(162511))) ? (1.0 - num(({ const Value t252672[] = {Value(((num(w_102556) - 4.0) / 3.0))}; call(G.lim5_4831, undefined, t252672, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t252673[] = {Value(((num(w_102556) - 8.0) / 6.0))}; call(G.lim5_4831, undefined, t252673, uint32_t(1)); }))))); bool moon3_102561 = equal(get(self, NM(79), SITE(162512)), TX(408)); double all6_102562 = (truthy(get(self, NM(957), SITE(162520))) ? 0.0 : (moon3_102561 ? ({ Value t252675 = ({ const Value t252674[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3809), SITE(162513)), NM(838), SITE(162514))))))}; call(G.db2_4832, undefined, t252674, uint32_t(1)); }); (num(t252675) * num(get(self, NM(887), SITE(162515)))); }) : ({ double t252680 = (num(({ const Value t252676[] = {Value(({ double t252679 = ({ double t252678 = ((-41.0) + (9.0 * num(({ const Value t252677[] = {Value((num(w_102556) / 6.0))}; call(G.lim5_4831, undefined, t252677, uint32_t(1)); })))); (t252678 - (4.0 * num(get(e_102551, NM(351), SITE(162516))))); }); (t252679 + (8.0 * num(get(get(self, NM(3809), SITE(162517)), NM(838), SITE(162518))))); }))}; call(G.db2_4832, undefined, t252676, uint32_t(1)); })) * hand7_102560); (t252680 * num(get(self, NM(887), SITE(162519)))); })));
(void)({ const Value t252681 = get(get(q2_102553, NM(668), SITE(162521)), NM(3744), SITE(162522)); ({ const Value t252682[] = {Value((moon3_102561 ? 90.0 : (truthy(leaf4_102555) ? 520.0 : 230.0))), a2_102550, Value(2.0)}; invoke(t252681, NM(3726), SITE(162523), t252682, uint32_t(3)); }); });
(void)({ const Value t252683 = get(get(q2_102553, NM(1095), SITE(162524)), NM(3744), SITE(162525)); ({ const Value t252684[] = {Value(((moon3_102561 ? 420.0 : (truthy(leaf4_102555) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f17926(1.0, 3.1, t_102557)))))), a2_102550, Value(0.6)}; invoke(t252683, NM(3726), SITE(162526), t252684, uint32_t(3)); }); });
(void)({ Value t252687 = get(q2_102553, NM(478), SITE(162527)); f17925(t252687, ((all6_102562 * 0.55) * num(({ const Value t252685[] = {Value(({ double t252686 = ((-4.0) + (12.0 * f17927(2.0, 6.1, t_102557))); (t252686 + (4.0 * num(f17926(3.0, 1.7, t_102557)))); }))}; call(G.db2_4832, undefined, t252685, uint32_t(1)); }))), 0.2, a2_102550); });
(void)({ Value t252690 = get(q2_102553, NM(203), SITE(162528)); f17925(t252690, ((all6_102562 * 0.75) * num(({ const Value t252688[] = {Value(({ double t252689 = ((-3.0) + (11.0 * f17927(4.0, 7.3, t_102557))); (t252689 + (3.0 * num(f17926(5.0, 0.9, t_102557)))); }))}; call(G.db2_4832, undefined, t252688, uint32_t(1)); }))), 0.18, a2_102550); });
(void)({ Value t252693 = get(q2_102553, NM(157), SITE(162529)); f17925(t252693, ((all6_102562 * 0.75) * num(({ const Value t252691[] = {Value(({ double t252692 = ((-3.0) + (11.0 * f17927(6.0, 8.7, t_102557))); (t252692 + (3.0 * num(f17926(7.0, 1.1, t_102557)))); }))}; call(G.db2_4832, undefined, t252691, uint32_t(1)); }))), 0.18, a2_102550); });
(void)({ Value t252700 = get(q2_102553, NM(375), SITE(162530)); f17925(t252700, ({ double t252699 = ({ double t252696 = (all6_102562 * (moon3_102561 ? 0.06 : (truthy(leaf4_102555) ? 1.5 : (truthy(({ const Value t252694 = e_102551; ({ const Value t252695[] = {TX(1838), TX(222), TX(1835), TX(233)}; invoke(t252694, NM(54), SITE(162531), t252695, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t252696 * (truthy(get(e_102551, NM(3775), SITE(162532))) ? 0.1 : 1.0)); }); (t252699 * num(({ const Value t252697[] = {Value(({ double t252698 = ((-8.0) + (15.0 * f17927(4.0, 7.3, t_102557))); (t252698 + (6.0 * num(f17926(9.0, 0.7, t_102557)))); }))}; call(G.db2_4832, undefined, t252697, uint32_t(1)); }))); }), 0.15, a2_102550); });
return undefined;
}
// function 152425
Value w17972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_102749 = c[0]; 
(void)({ const Value t253222 = ({ const Value t253220 = global(NM(51), SITE(163026)); ({ const Value t253221[] = {d_102749}; invoke(t253220, NM(52), SITE(163027), t253221, uint32_t(1)); }); }); set(self, NM(1020), t253222, SITE(163028)); t253222; });
return undefined;
}
// function 152573
Value w18004(const Call& c) { (void)c;   const Value n3_102843 = c.fn->held_()[0];  Value e_102844 = c[0]; 
return ({ const Value t253531 = global(NM(2351), SITE(163256)); ({ const Value t253532[] = {TX(14309), n3_102843, e_102844}; invoke(t253531, NM(32), SITE(163257), t253532, uint32_t(3)); }); });
}
// idle 152741
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_102987 = restArgs(c, 0); 
if (truthy(({ const Value t253919 = ({ const bool t253912 = (!truthy(get(self, NM(1955), SITE(163532))) || !truthy(get(get(self, NM(199), SITE(163533)), NM(2356), SITE(163534)))); t253912 ? Value(t253912) : ({ const Value t253911 = self; invoke(t253911, NM(963), SITE(163535), nullptr, uint32_t(0)); }); }); truthy(t253919) ? t253919 : Value(({ double t253918 = ({ Value t253914 = ({ const Value t253913 = global(NM(1071), SITE(163536)); invoke(t253913, NM(979), SITE(163537), nullptr, uint32_t(0)); }); (num(t253914) - num(get(self, NM(2179), SITE(163538)))); }); (t253918 < ({ double t253917 = (num(({ Value t253915 = G.IDLE2_4863; element(t253915, get(get(self, NM(199), SITE(163539)), NM(2356), SITE(163540))); })) * 1000.0); (t253917 * (0.7 + (num(({ const Value t253916 = self; invoke(t253916, NM(1305), SITE(163541), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t253924 = ({ const Value t253920 = groups_102987; ({ const Value t253921[] = {TX(69)}; invoke(t253920, NM(305), SITE(163542), t253921, uint32_t(1)); }); }); !truthy(t253924) ? t253924 : ({ const Value t253922 = self; ({ const Value t253923[] = {TX(69), Value(0.3)}; invoke(t253922, NM(3859), SITE(163543), t253923, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t253929 = ({ Value t253926; t253926 = get(({ const Value t253927 = get(self, NM(677), SITE(163544)); if (t253927.none()) goto L253925; get(t253927, NM(560), SITE(163545)); }), NM(2144), SITE(163546)); L253925: t253926; }); !truthy(t253929) ? t253929 : Value(less(({ const Value t253928 = self; invoke(t253928, NM(1305), SITE(163547), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_102989 = ({ const Value t253930 = self; ({ const Value t253931[] = {TX(14317)}; invoke(t253930, NM(3352), SITE(163548), t253931, uint32_t(1)); }); });
if (truthy(c2_102989)) {
{
(void)({ const Value t253932 = self; ({ const Value t253933[] = {listed({c2_102989}), Value(false), get(get(self, NM(677), SITE(163549)), NM(50), SITE(163550))}; invoke(t253932, NM(932), SITE(163551), t253933, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_102988 = ({ const Value t253934 = groups_102987; ({ const Value t253935[] = {Value(function(w18064, "", 1, {self}, 2))}; invoke(t253934, NM(53), SITE(163552), t253935, uint32_t(1)); }); });
if (truthy(lengthOf(g_102988, SITE(163553)))) {
{
Value n3_102991 = ({ const Value t253936 = g_102988; ({ const Value t253937[] = {Value(function(w18065, "", 1, {self}, 2))}; invoke(t253936, NM(16), SITE(163554), t253937, uint32_t(1)); }); });
double r_102992 = ({ Value t253941 = ({ const Value t253938 = self; invoke(t253938, NM(1305), SITE(163555), nullptr, uint32_t(0)); }); (num(t253941) * num(({ const Value t253939 = n3_102991; ({ const Value t253940[] = {Value(function(w18068, "", 2, {}, 2)), Value(0.0)}; invoke(t253939, NM(469), SITE(163556), t253940, uint32_t(2)); }); }))); }); double j_102993 = 0.0;
while ((({ double t253942 = j_102993; (t253942 < (num(lengthOf(g_102988, SITE(163557))) - 1.0)); }) && ((r_102992 = ({ double t253943 = r_102992; (t253943 - num(element(n3_102991, j_102993))); })) > 0.0))) {
(j_102993 = (j_102993 + 1.0));
}
Value k_102994 = element(g_102988, j_102993); Value who4_102995 = ({ const Value t253944 = self; ({ const Value t253945[] = {k_102994}; invoke(t253944, NM(3858), SITE(163558), t253945, uint32_t(1)); }); }); Value c2_102996 = ({ const Value t253946 = self; ({ const Value t253947[] = {who4_102995, k_102994}; invoke(t253946, NM(959), SITE(163559), t253947, uint32_t(2)); }); });
if (truthy(c2_102996)) {
(void)({ const Value t253948 = self; ({ const Value t253949[] = {listed({c2_102996}), Value(false), who4_102995}; invoke(t253948, NM(932), SITE(163560), t253949, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t253951 = ({ const Value t253950 = global(NM(1071), SITE(163561)); invoke(t253950, NM(979), SITE(163562), nullptr, uint32_t(0)); }); set(self, NM(2179), t253951, SITE(163563)); t253951; });
}
return undefined;
}
// function 152753
Value w18066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_102997 = c.fn->held_()[0];  Value a2_102998 = c[0]; Value v_102999 = c[1]; 
return add(a2_102998, ({ const Value t253962 = ({ Value t253959; t253959 = lengthOf(({ const Value t253960 = element(v_102999, k2_102997); if (t253960.none()) goto L253958; ({ const Value t253961[] = {Value(function(w18067, "", 1, {self}, 2))}; invoke(t253960, NM(53), SITE(163569), t253961, uint32_t(1)); }); }), SITE(163570)); L253958: t253959; }); truthy(t253962) ? t253962 : Value(0.0); }));
}
// function 153462
Value w18125(const Call& c) { (void)c;   const Value n3_103300 = c.fn->held_()[0];  Value m3_103301 = c[0]; Value q2_103302 = c[1]; 
Value v_103303 = (truthy(n3_103300) ? Value(({ Value t254859 = element(q2_103302, 1.0); f18117(t254859, element(q2_103302, 0.0)); })) : element(q2_103302, 1.0));
return (less(v_103303, element(m3_103301, 1.0), 1) ? listed({element(q2_103302, 0.0), v_103303}) : m3_103301);
}
// function 154281
Value w18192(const Call& c) { (void)c;   const double g_103656 = num(c.fn->held_()[0]); const Value L3_103654 = c.fn->held_()[1]; const Value q2_103653 = c.fn->held_()[2];  Value v_103659 = c[0]; Value i_103660 = c[1]; 
return Value((1.1 * ({ double t256052 = (num(v_103659) * (1.0 - (0.6 * g_103656))); (t256052 + (({ double t256051 = (g_103656 * num(element(get(L3_103654, NM(302), SITE(165382)), i_103660))); (t256051 * num(element(q2_103653, i_103660))); }) / 230.0)); })));
}
// keepRight 154904
Value w18276(const Call& c) { Globals& G = *now_; (void)c;     Value D10_104195 = c[0]; Value T5_104196 = c[1]; Value v_104197 = c[2]; 
Value f3_104198 = get(D10_104195, NM(467), SITE(166204));
(void)({ const Value t257081 = ({ const bool t257080 = !truthy(get(D10_104195, NM(457), SITE(166205))); !t257080 ? Value(t257080) : ({ const bool t257079 = less(get(T5_104196, NM(964), SITE(166206)), Value(0.7), 1); t257079 ? Value(t257079) : ({ const bool t257078 = less(get(T5_104196, NM(964), SITE(166207)), Value(0.2), 1); !t257078 ? Value(t257078) : ({ const Value t257076 = get(T5_104196, NM(203), SITE(166208)); ({ const Value t257077[] = {Value(function(w18277, "", 1, {T5_104196, v_104197}, 2))}; invoke(t257076, NM(56), SITE(166209), t257077, uint32_t(1)); }); }); }); }); }); set(D10_104195, NM(1223), t257081, SITE(166210)); t257081; });
if (truthy(({ const Value t257084 = ({ const Value t257082 = get(D10_104195, NM(1223), SITE(166211)); !truthy(t257082) ? t257082 : get(D10_104195, NM(390), SITE(166212)); }); !truthy(t257084) ? t257084 : Value(({ Value t257083 = get(f3_104198, NM(3885), SITE(166213)); less(t257083, Value(Jmax(6.0, (num(v_104197) * 0.3))), 0); })); }))) {
(void)({ const Value t257085 = D10_104195; invoke(t257085, NM(443), SITE(166214), nullptr, uint32_t(0)); });
}
(void)({ const Value t257090 = ({ const bool t257089 = less(v_104197, Value(0.0), 1); !t257089 ? Value(t257089) : (truthy(get(D10_104195, NM(457), SITE(166221))) ? Value((less(get(D10_104195, NM(892), SITE(166215)), Value(2.6), 0) && ({ Value t257086 = get(f3_104198, NM(12), SITE(166216)); less(t257086, get(G.STOP_811, NM(533), SITE(166217)), 1); }))) : ({ const Value t257088 = get(D10_104195, NM(390), SITE(166218)); !truthy(t257088) ? t257088 : Value((equal(get(f3_104198, NM(549), SITE(166219)), TX(239)) || ({ Value t257087 = get(f3_104198, NM(3885), SITE(166220)); less(t257087, Value((num(v_104197) * 12.0)), 0); }))); })); }); set(T5_104196, NM(973), t257090, SITE(166222)); t257090; });
(void)({ const Value t257091 = (truthy(get(D10_104195, NM(457), SITE(166226))) ? (less(get(D10_104195, NM(892), SITE(166223)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T5_104196, NM(973), SITE(166225))) ? Value(Jmax(0.0, num(get(f3_104198, NM(3885), SITE(166224))))) : ({ 0.0; undefined; }))); set(T5_104196, NM(109), t257091, SITE(166227)); t257091; });
if (truthy(get(T5_104196, NM(973), SITE(166228)))) {
{
(void)({ const bool t257092 = false; set(T5_104196, NM(12), Value(t257092), SITE(166229)); t257092; });
(void)({ const double t257093 = 0.0; set(T5_104196, NM(958), Value(t257093), SITE(166230)); t257093; });
(void)({ const double t257094 = 0.0; set(get(T5_104196, NM(593), SITE(166231)), NM(548), Value(t257094), SITE(166232)); t257094; });
}
}
if (!truthy(({ const Value t257096 = get(T5_104196, NM(973), SITE(166233)); !truthy(t257096) ? t257096 : ({ const Value t257095 = get(D10_104195, NM(457), SITE(166234)); truthy(t257095) ? t257095 : Value(less(get(f3_104198, NM(3885), SITE(166235)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_104199 = null;
for (Walk t257097(get(T5_104196, NM(203), SITE(166236))); t257097.next();) { Value o_104201 = t257097.now();
if (((((less(get(o_104201, NM(144), SITE(166237)), Value(0.0), 1) && !truthy(get(o_104201, NM(552), SITE(166238)))) && less(get(o_104201, NM(54), SITE(166239)), Value(0.6), 0)) && less(get(o_104201, NM(54), SITE(166240)), Value((-1.3)), 1)) && ({ Value t257098 = get(o_104201, NM(78), SITE(166241)); less(t257098, get(T5_104196, NM(78), SITE(166242)), 1); }))) {
{
double d_104202 = ({ double t257101 = ({ Value t257099 = get(o_104201, NM(78), SITE(166243)); (num(t257099) - num(get(T5_104196, NM(78), SITE(166244)))); }); (t257101 - (num(({ Value t257100 = get(o_104201, NM(59), SITE(166245)); add(t257100, get(T5_104196, NM(59), SITE(166246))); })) / 2.0)); });
if (((d_104202 < 90.0) && (!truthy(r_104199) || less(Value(d_104202), get(r_104199, NM(247), SITE(166247)), 0)))) {
(void)(r_104199 = made(SHAPE(2469), {Value(d_104202), get(o_104201, NM(187), SITE(166248))}));
}
}
}
}
return r_104199;
}
// function 156592
Value w18443(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_104705 = c.fn->held_()[0]; const Value x_104680 = c.fn->held_()[1]; const double n3_104915 = num(c.fn->held_()[2]); const Value range3_104740 = c.fn->held_()[3]; const double e_104707 = num(c.fn->held_()[4]); const double y2_104908 = num(c.fn->held_()[5]); Box* X_104917 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_104722 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_104723 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_104725 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_104909 = c.fn->held_()[10]; const double gap3_104916 = num(c.fn->held_()[11]);  const Value t259746 = listOf(c[0]); Value s2_104926 = element(t259746, 0.0); Value c2_104927 = element(t259746, 3.0); Value sign4_104928 = element(t259746, 4.0); Value k_104929 = c[1]; 
(void)({ const Value t259748 = ({ const Value t259747 = c2_104927; truthy(t259747) ? t259747 : soft9_104705; }); set(x_104680, NM(27), t259748, SITE(169346)); t259748; });
if (truthy(({ const bool t259750 = equal(k_104929, Value(n3_104915)); !t259750 ? Value(t259750) : ({ const double t259749 = n3_104915; truthy(t259749) ? Value(t259749) : Value(equal(s2_104926, range3_104740)); }); }))) {
{
(void)({ const Value t259751 = TX(9); set(x_104680, NM(31), t259751, SITE(169347)); t259751; });
(void)({ const Value t259752[] = {x_104680, s2_104926, Value(e_104707), Value(y2_104908), Value((equal(c2_104927, get(G.C_30, NM(32), SITE(169348))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259752, uint32_t(5)); });
(void)({ const Value t259753 = TX(13); set(x_104680, NM(31), t259753, SITE(169349)); t259753; });
}
} else {
{
if (truthy(({ const Value t259754 = sign4_104928; !truthy(t259754) ? t259754 : s2_104926; }))) {
(void)({ const Value t259755[] = {X_104917->v, Value(y2_104908)}; call(sign4_104928, undefined, t259755, uint32_t(2)); });
}
if (truthy(({ const Value t259756 = pour_104722->v; !truthy(t259756) ? t259756 : Value(equal(s2_104926, fuel2_104723->v)); }))) {
{
(void)({ const Value t259757[] = {X_104917->v, Value(y2_104908)}; call(level2_104725->v, undefined, t259757, uint32_t(2)); });
(void)({ const Value t259758 = TX(12); set(x_104680, NM(27), t259758, SITE(169350)); t259758; });
}
}
(void)({ const Value t259759[] = {x_104680, s2_104926, ({ Value t259760 = X_104917->v; add(t259760, Value((truthy(sign4_104928) ? 16.0 : 0.0))); }), Value(y2_104908), Value((equal(c2_104927, get(G.C_30, NM(32), SITE(169351))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259759, uint32_t(5)); });
}
}
(void)(X_104917->v = ({ Value t259761 = X_104917->v; add(t259761, add(f18438(element(L3_104909, k_104929), x_104680), Value(gap3_104916))); }));
return undefined;
}
// function 157079
Value w18484(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260179 = self; ({ const Value t260180[] = {Value(1.0)}; invoke(t260179, NM(390), SITE(169671), t260180, uint32_t(1)); }); });
}
// ask 158834
Value w18668(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2569), TX(14926), TX(14927)}), listed({TX(8670), TX(14928), TX(14929)}), listed({TX(39), TX(14930), TX(14931)})})});
}
// only 159098
Value w18756(const Call& c) { (void)c;     Value x_105638 = c[0]; 
return Value(equal(get(get(x_105638, NM(201), SITE(170752)), NM(473), SITE(170753)), TX(3047)));
}
// none 159308
Value w18804(const Call& c) { (void)c;      
return TX(15497);
}
// SATURDAY 159883
Value w18912(const Call& c) { (void)c;     Value w_105840 = c[0]; 
return ((Jmod(num(w_105840), 2.0) == 0.0) ? ((equal(w_105840, Value(8.0)) || equal(w_105840, Value(16.0))) ? listed({TX(623), TX(3338)}) : listed({TX(623)})) : ({ const Value t261505 = element(made(SHAPE(2536), {listed({TX(3247)}), listed({TX(3109)}), listed({TX(3247), TX(2535)}), listed({TX(3247), TX(3109)}), listed({TX(3247)}), listed({TX(3254), TX(3109)}), listed({TX(3247)}), listed({TX(3247), TX(3109), TX(2535)}), listed({TX(3247), TX(3362)}), listed({TX(3308), TX(3254)})}), w_105840); truthy(t261505) ? t261505 : listed({TX(3247)}); }));
}
// he 159912
Value w18915(const Call& c) { (void)c;     Value r_105845 = c[0]; 
return (equal(get(r_105845, NM(3987), SITE(171038)), TX(1447)) ? TX(15615) : TX(15616));
}
// noRuns 160075
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value car3_105938 = c[0]; Value t261676 = c[1]; if (t261676.undef()) t261676 = Value(2.0); Value dist_105939 = t261676; Value t261677 = c[2]; if (t261677.undef()) t261677 = TX(2); Value ground5_105940 = t261677; 
Value l_105941 = ({ const Value t261682 = ({ const Value t261681 = ({ Value t261679; t261679 = ({ const Value t261680 = car3_105938; if (t261680.none()) goto L261678; get(t261680, NM(1990), SITE(171160)); }); L261678: t261679; }); truthy(t261681) ? t261681 : Value(array()); }); ({ const Value t261683[] = {Value(function(w18960, "", 1, {}, 2))}; invoke(t261682, NM(53), SITE(171161), t261683, uint32_t(1)); }); }); Value same_105942 = ({ const Value t261684 = l_105941; ({ const Value t261685[] = {Value(function(w18961, "", 1, {dist_105939}, 2))}; invoke(t261684, NM(53), SITE(171162), t261685, uint32_t(1)); }); }); Value here3_105943 = ({ const Value t261686 = same_105942; ({ const Value t261687[] = {Value(function(w18962, "", 1, {ground5_105940}, 2))}; invoke(t261686, NM(53), SITE(171163), t261687, uint32_t(1)); }); });
if (!truthy(lengthOf(l_105941, SITE(171164)))) {
return glue({TX(15620), ({ const Value t261688[] = {({ Value t261690; t261690 = ({ const Value t261691 = car3_105938; if (t261691.none()) goto L261689; get(t261691, NM(140), SITE(171165)); }); L261689: t261690; })}; call(G.ride5_5054, undefined, t261688, uint32_t(1)); }), TX(15621)});
}
if (!truthy(lengthOf(same_105942, SITE(171166)))) {
return glue({TX(15622), element(G.OVER4_5137, dist_105939), TX(2884)});
}
if (!truthy(lengthOf(here3_105943, SITE(171167)))) {
return (equal(ground5_105940, TX(14379)) ? TX(15623) : TX(15624));
}
return (truthy(({ const Value t261692 = here3_105943; ({ const Value t261693[] = {Value(function(w18963, "", 1, {}, 2))}; invoke(t261692, NM(56), SITE(171168), t261693, uint32_t(1)); }); })) ? TX(15625) : TX(15626));
}
// b 160627
Value w19069(const Call& c) { Globals& G = *now_; (void)c;     Value r_106102 = c[0]; 
return listed({add(TX(15665), ({ const Value t261982[] = {r_106102}; call(G.him_5099, undefined, t261982, uint32_t(1)); })), TX(15666)});
}
// function 160799
Value w19148(const Call& c) { (void)c;   const Value id_106171 = c.fn->held_()[0];  Value x_106177 = c[0]; 
return Value(({ Value t262152 = get(x_106177, NM(50), SITE(171523)); equal(t262152, Value(num(id_106171))); }));
}
// spray 160852
Value w19159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106202 = c[0]; Value id_106203 = c[1]; Value v_106204 = c[2]; 
(void)({ const Value t262228[] = {s2_106202}; call(G.free2_5216, undefined, t262228, uint32_t(1)); });
Value c2_106205 = ({ const Value t262229[] = {s2_106202, id_106203}; call(G.own8_5143, undefined, t262229, uint32_t(2)); });
(void)({ const Value t262230[] = {({ const Value t262234 = ({ const Value t262231 = c2_106205; !truthy(t262231) ? t262231 : Value(!truthy(get(c2_106205, NM(1992), SITE(171596)))); }); !truthy(t262234) ? t262234 : Value(({ Value t262233 = get(c2_106205, NM(964), SITE(171597)); less(t262233, ({ const Value t262232[] = {s2_106202}; call(G.stamp2_5142, undefined, t262232, uint32_t(1)); }), 2); })); }), TX(2894)}; call(G.need2_5215, undefined, t262230, uint32_t(2)); });
(void)({ const Value t262235[] = {(equal(Value(kindOf(v_106204)), TX(1846)) ? element(({ Value t262236 = G.PAINTS_1500; element(t262236, get(c2_106205, NM(140), SITE(171598))); }), v_106204) : (truthy(({ const Value t262242 = v_106204; ({ const Value t262243[] = {TX(4540)}; invoke(t262242, NM(379), SITE(171601), t262243, uint32_t(1)); }); })) ? ({ Value t262239 = G.WILD3_1503; element(t262239, ({ const Value t262237 = v_106204; ({ const Value t262238[] = {Value(2.0)}; invoke(t262237, NM(231), SITE(171599), t262238, uint32_t(1)); }); })); }) : ({ const Value t262240 = G.PLAIN3_1505; ({ const Value t262241[] = {Value(function(w19160, "", 1, {v_106204}, 2))}; invoke(t262240, NM(56), SITE(171600), t262241, uint32_t(1)); }); }))), TX(15720)}; call(G.need2_5215, undefined, t262235, uint32_t(2)); });
(void)({ const Value t262244[] = {Value(!equal(v_106204, ({ const Value t262245[] = {c2_106205}; call(G.coatOf_5118, undefined, t262245, uint32_t(1)); }))), TX(15721)}; call(G.need2_5215, undefined, t262244, uint32_t(2)); });
Value p_106206 = ({ const Value t262246[] = {get(c2_106205, NM(140), SITE(171602)), v_106204}; call(G.sprayPrice_5119, undefined, t262246, uint32_t(2)); }); Value n3_106207 = get(({ const Value t262247[] = {get(c2_106205, NM(140), SITE(171603)), v_106204}; call(G.paintOf2_1507, undefined, t262247, uint32_t(2)); }), NM(145), SITE(171604));
(void)({ const Value t262248[] = {s2_106202, p_106206}; call(G.cash_5218, undefined, t262248, uint32_t(2)); });
(void)f5333(s2_106202, Value((-num(p_106206))), TX(143));
(void)({ const Value t262249 = v_106204; set(c2_106205, NM(1062), t262249, SITE(171605)); t262249; });
(void)({ const Value t262250[] = {s2_106202, TX(15722), get(c2_106205, NM(140), SITE(171606)), n3_106207, listed({TX(143), TX(3053)}), Value(6.0), Value(false)}; call(G.show3_5212, undefined, t262250, uint32_t(7)); });
(void)({ const Value t262251[] = {s2_106202, (truthy(({ const bool t262258 = equal(Value(kindOf(v_106204)), TX(112)); !t262258 ? Value(t262258) : ({ const Value t262256 = v_106204; ({ const Value t262257[] = {TX(4540)}; invoke(t262256, NM(379), SITE(171610), t262257, uint32_t(1)); }); }); })) ? glue({({ const Value t262252[] = {get(c2_106205, NM(140), SITE(171607))}; call(G.The_5050, undefined, t262252, uint32_t(1)); }), TX(15723), n3_106207, TX(15724)}) : glue({({ const Value t262253[] = {get(c2_106205, NM(140), SITE(171608))}; call(G.The_5050, undefined, t262253, uint32_t(1)); }), TX(15725), ({ const Value t262254 = n3_106207; invoke(t262254, NM(2056), SITE(171609), nullptr, uint32_t(0)); }), TX(15726), ({ const Value t262255[] = {p_106206}; call(G.money_5028, undefined, t262255, uint32_t(1)); }), TX(15727)}))}; call(G.note_5105, undefined, t262251, uint32_t(2)); });
return undefined;
}
// function 160985
Value w19172(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106245 = c.fn->held_()[0]; const Value c2_106247 = c.fn->held_()[1];  Value x_106251 = c[0]; 
return ({ const Value t262462[] = {s2_106245, c2_106247, x_106251}; call(G.spell2_5172, undefined, t262462, uint32_t(3)); });
}
// function 161274
Value w19203(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106346 = c.fn->held_()[0];  Value c3_106359 = c[0]; 
return ({ const Value t263073 = ({ const Value t263072[] = {s2_106346, c3_106359}; call(G.fit2_5207, undefined, t263072, uint32_t(2)); }); !truthy(t263073) ? t263073 : Value((f5337(c3_106359) > 1200.0)); });
}
// price 161557
Value w19229(const Call& c) { (void)c;      
return Value(750.0);
}
// function 162722
Value w19332(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106629 = c[0]; 
return ({ const Value t263736[] = {get(c2_106629, NM(140), SITE(172860))}; call(G.roadable_5115, undefined, t263736, uint32_t(1)); });
}
// function 162835
Value w19399(const Call& c) { (void)c;   const Value c2_106734 = c.fn->held_()[0]; const Value gone2_106738 = c.fn->held_()[1];  Value f3_106775 = c[0]; 
return ({ const Value t264590 = listed({TX(2963), TX(2969)}); ({ const Value t264591[] = {Value(function(w19400, "", 1, {c2_106734, f3_106775, gone2_106738}, 2))}; invoke(t264590, NM(16), SITE(173696), t264591, uint32_t(1)); }); });
}
// lose 162936
Value w19455(const Call& c) { (void)c;     Value s2_106873 = c[0]; Value n3_106874 = c[1]; 
(void)({ Value t264932 = get(s2_106873, NM(2060), SITE(174065)); ({ const Value t264931 = ({ const Value t264929 = ({ const Value t264928 = get(get(s2_106873, NM(2060), SITE(174062)), NM(1395), SITE(174063)); truthy(t264928) ? t264928 : Value(array()); }); ({ const Value t264930[] = {Value(function(w19456, "", 1, {n3_106874}, 2))}; invoke(t264929, NM(53), SITE(174064), t264930, uint32_t(1)); }); }); set(t264932, NM(1395), t264931, SITE(174066)); t264931; }); });
return undefined;
}
// leave 163033
Value w19486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_106898 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t265085 = get(self, NM(3625), SITE(174230)); needObject(t265085); Value S37_106935 = get(t265085, NM(645), SITE(174231)); Value host4_106936 = get(t265085, NM(2266), SITE(174232)); Value r_106937 = get(S37_106935, NM(1847), SITE(174233)); Value t_106938 = get(host4_106936, NM(979), SITE(174234));
if (truthy(({ const bool t265086 = !truthy(r_106937); t265086 ? Value(t265086) : get(r_106937, NM(964), SITE(174235)); }))) {
return undefined;
}
if (truthy(get(r_106937, NM(438), SITE(174236)))) {
{
(void)({ const Value t265087 = self; ({ const Value t265088[] = {r_106937, t_106938}; invoke(t265087, NM(1888), SITE(174237), t265088, uint32_t(2)); }); });
Value km_106939 = ({ const Value t265089 = self; ({ const Value t265090[] = {r_106937}; invoke(t265089, NM(362), SITE(174238), t265090, uint32_t(1)); }); });
if (truthy(({ const bool t265097 = ((less(km_106939, Value(0.3), 1) || less(get(r_106937, NM(2145), SITE(174239)), Value(0.2), 1)) || (({ Value t265091 = get(r_106937, NM(4017), SITE(174240)); !equal(t265091, ({ 0.0; undefined; })); }) && ({ Value t265092 = get(t_106938, NM(1914), SITE(174241)); less(t265092, Value((num(get(get(r_106937, NM(970), SITE(174242)), NM(1914), SITE(174243))) - 1.0)), 0); }))); t265097 ? Value(t265097) : ({ const Value t265096 = ({ const Value t265095 = ({ const Value t265093[] = {get(get(r_106937, NM(970), SITE(174244)), NM(140), SITE(174245))}; call(G.doomOf_124, undefined, t265093, uint32_t(1)); }); !truthy(t265095) ? t265095 : ({ const Value t265094[] = {get(get(self, NM(3625), SITE(174246)), NM(645), SITE(174247)), r_106937}; call(G.settled_5304, undefined, t265094, uint32_t(2)); }); }); !truthy(t265096) ? t265096 : Value(less(get(t_106938, NM(1921), SITE(174248)), Value(0.0), 2)); }); }))) {
(void)({ const Value t265098 = self; ({ const Value t265099[] = {r_106937, made(SHAPE(2636), {km_106939, get(r_106937, NM(2145), SITE(174249)), get(r_106937, NM(2146), SITE(174250)), get(r_106937, NM(4017), SITE(174251)), Value((truthy(get(r_106937, NM(145), SITE(174254))) ? ({ Value t265100 = get(r_106937, NM(1340), SITE(174252)); (num(t265100) / num(get(r_106937, NM(145), SITE(174253)))); }) : 0.0)), get(t_106938, NM(1914), SITE(174255)), get(t_106938, NM(1921), SITE(174256)), get(t_106938, NM(1755), SITE(174257)), Value((less(get(t_106938, NM(1998), SITE(174258)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_106938, NM(2147), SITE(174259)), Value(0.0), 1)), ({ Arr* t265101 = array(1); spread(t265101, get(r_106937, NM(1980), SITE(174260))); Value{t265101}; }), get(self, NM(79), SITE(174261))})}; invoke(t265098, NM(443), SITE(174262), t265099, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t265105 = !truthy(get(r_106937, NM(2408), SITE(174263))); !t265105 ? Value(t265105) : ({ const bool t265104 = less(get(t_106938, NM(1820), SITE(174264)), Value(1.0), 3); t265104 ? Value(t265104) : ({ const Value t265102 = self; ({ const Value t265103[] = {r_106937, t_106938}; invoke(t265102, NM(510), SITE(174265), t265103, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t265106 = self; ({ const Value t265107[] = {r_106937, ({ const Value t265108 = self; ({ const Value t265109[] = {t_106938}; invoke(t265108, NM(2416), SITE(174266), t265109, uint32_t(1)); }); })}; invoke(t265106, NM(443), SITE(174267), t265107, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t265114 = ({ const Value t265110 = get(r_106937, NM(438), SITE(174268)); !truthy(t265110) ? t265110 : Value(!truthy(get(r_106937, NM(2408), SITE(174269)))); }); !truthy(t265114) ? t265114 : ({ Value t265112; t265112 = ({ const Value t265113 = get(r_106937, NM(1649), SITE(174270)); if (t265113.none()) goto L265111; get(t265113, NM(1535), SITE(174271)); }); L265111: t265112; }); }))) {
(void)({ const Value t265115 = (truthy(get(get(r_106937, NM(1649), SITE(174272)), NM(79), SITE(174273))) ? TX(16425) : TX(16426)); set(_Runs_106898->v, NM(1549), t265115, SITE(174274)); t265115; });
}
(void)({ const bool t265116 = true; set(r_106937, NM(964), Value(t265116), SITE(174275)); t265116; });
(void)({ const Value t265117 = self; invoke(t265117, NM(40), SITE(174276), nullptr, uint32_t(0)); });
return undefined;
}
// wear 163176
Value w19501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106987 = get(get(get(get(self, NM(3625), SITE(174522)), NM(645), SITE(174523)), NM(1847), SITE(174524)), NM(970), SITE(174525));
return listed({get(c2_106987, NM(1914), SITE(174526)), get(c2_106987, NM(1921), SITE(174527)), get(c2_106987, NM(1755), SITE(174528)), get(c2_106987, NM(1998), SITE(174529))});
}
// function 163831
Value w19546(const Call& c) { (void)c;     Value c2_107079 = c[0]; 
return ({ const Value t265533 = c2_107079; ({ const Value t265534[] = {TX(3867), Value(function(w19547, "", 1, {c2_107079}, 2))}; invoke(t265533, NM(2285), SITE(174832), t265534, uint32_t(2)); }); });
}
// function 163892
Value w19566(const Call& c) { (void)c;   const Value c2_107120 = c.fn->held_()[0];  Value p_107121 = c[0]; 
return ({ const Value t265631 = p_107121; ({ const Value t265632[] = {Value(0.0), Value(0.0), Value(function(w19567, "", 1, {c2_107120}, 2)), Value(0.0), Value(0.9)}; invoke(t265631, NM(457), SITE(174933), t265632, uint32_t(5)); }); });
}
// function 164600
Value w19700(const Call& c) { (void)c;   const Value x_107409 = c.fn->held_()[0]; const Value pull2_107411 = c.fn->held_()[1];  Value p_107412 = c[0]; 
(void)({ const Value t266301 = p_107412; ({ const Value t266302[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t266301, NM(340), SITE(175602), t266302, uint32_t(3)); }); });
for (Walk t266303(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t266303.next();) { const Value t266304 = listOf(t266303.now()); Value a2_107413 = element(t266304, 0.0); Value r_107414 = element(t266304, 1.0);
(void)({ const Value t266305 = p_107412; ({ const Value t266306[] = {({ Value t266307 = add(x_107409, a2_107413); add(t266307, Value((0.012 * num(pull2_107411)))); }), Value(0.0), Value(function(w19701, "", 1, {}, 2)), add(r_107414, Value((0.05 * num(pull2_107411))))}; invoke(t266305, NM(457), SITE(175603), t266306, uint32_t(4)); }); });
}
return undefined;
}
// function 165213
Value w19741(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107542 = c.fn->held_()[0]; const Value G17_107541 = c.fn->held_()[1];  Value p2_107548 = c[0]; 
(void)({ const Value t266741 = p2_107548; ({ const Value t266742[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t266741, NM(340), SITE(175829), t266742, uint32_t(3)); }); });
(void)({ const Value t266743[] = {p2_107548, add(up6_107542, get(G17_107541, NM(571), SITE(175830)))}; call(G.boxstand_1755, undefined, t266743, uint32_t(2)); });
return undefined;
}
// function 165613
Value w19813(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107748 = c[0]; 
(void)({ const Value t267149 = p2_107748; ({ const Value t267150[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_5386}; invoke(t267149, NM(142), SITE(176184), t267150, uint32_t(4)); }); });
(void)({ const Value t267151 = p2_107748; ({ const Value t267152[] = {Value(0.0), Value(0.0), Value(0.02), TX(4341), Value(0.0)}; invoke(t267151, NM(142), SITE(176185), t267152, uint32_t(5)); }); });
(void)({ const Value t267153 = p2_107748; ({ const Value t267154[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_5386, Value(0.005)}; invoke(t267153, NM(203), SITE(176186), t267154, uint32_t(3)); }); });
return undefined;
}
// function 165701
Value w19842(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107811 = c[0]; 
const Value t267371 = c2_107811; needObject(t267371); Value P15_107812 = get(t267371, NM(677), SITE(176334)); Value r_107813 = ({ const Value t267372[] = {TX(2967), Value((num(get(P15_107812, NM(12), SITE(176335))) - 0.5))}; construct(G.Way2_5353, t267372, uint32_t(2)); }); Value h4_107814 = ({ const Value t267373[] = {TX(2968), get(P15_107812, NM(475), SITE(176336))}; construct(G.Way2_5353, t267373, uint32_t(2)); }); Value has10_107815 = made(SHAPE(122), {TX(60), TX(4325)});
(void)({ const Value t267376 = ({ const Value t267374 = r_107813; ({ const Value t267375[] = {Value((num(get(P15_107812, NM(475), SITE(176337))) - 0.72)), Value(1.0), has10_107815}; invoke(t267374, NM(958), SITE(176338), t267375, uint32_t(3)); }); }); ({ const Value t267377[] = {Value(1.0)}; invoke(t267376, NM(688), SITE(176339), t267377, uint32_t(1)); }); });
Value t0_107816 = get(r_107813, NM(152), SITE(176340));
(void)({ const Value t267384 = ({ const Value t267382 = ({ const Value t267380 = ({ const Value t267378 = r_107813; ({ const Value t267379[] = {TX(1024), Value(3.4), has10_107815}; invoke(t267378, NM(962), SITE(176341), t267379, uint32_t(3)); }); }); ({ const Value t267381[] = {TX(886), Value(1.8)}; invoke(t267380, NM(962), SITE(176342), t267381, uint32_t(2)); }); }); ({ const Value t267383[] = {Value((num(get(P15_107812, NM(12), SITE(176343))) - 0.5)), Value(1.1), made(SHAPE(119), {TX(4019)})}; invoke(t267382, NM(958), SITE(176344), t267383, uint32_t(3)); }); }); ({ const Value t267385[] = {Value(1.0)}; invoke(t267384, NM(76), SITE(176345), t267385, uint32_t(1)); }); });
(void)({ const Value t267398 = ({ const Value t267396 = ({ const Value t267394 = ({ const Value t267392 = ({ const Value t267390 = ({ const Value t267388 = ({ const Value t267386 = h4_107814; ({ const Value t267387[] = {Value((num(t0_107816) - 0.3))}; invoke(t267386, NM(975), SITE(176346), t267387, uint32_t(1)); }); }); ({ const Value t267389[] = {Value((-1.0))}; invoke(t267388, NM(688), SITE(176347), t267389, uint32_t(1)); }); }); ({ const Value t267391[] = {TX(1045), Value(3.4)}; invoke(t267390, NM(962), SITE(176348), t267391, uint32_t(2)); }); }); ({ const Value t267393[] = {TX(1024), Value(2.4), has10_107815}; invoke(t267392, NM(962), SITE(176349), t267393, uint32_t(3)); }); }); ({ const Value t267395[] = {Value(1.0)}; invoke(t267394, NM(688), SITE(176350), t267395, uint32_t(1)); }); }); ({ const Value t267397[] = {TX(856), Value(1.4)}; invoke(t267396, NM(962), SITE(176351), t267397, uint32_t(2)); }); }); invoke(t267398, NM(76), SITE(176352), nullptr, uint32_t(0)); });
return made(SHAPE(2669), {add(({ const Value t267399[] = {r_107813, h4_107814}; call(G.longest_5354, undefined, t267399, uint32_t(2)); }), Value(0.3)), TX(16654), listed({listed({add(t0_107816, Value(0.3)), TX(2967), TX(16655)}), listed({add(t0_107816, Value(3.6)), TX(2968), TX(16656)})}), Value(array()), Value(function(w19843, "at", 1, {h4_107814, r_107813}, 2))});
}
// function 165731
Value w19854(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166855
Value w19979(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108037 = c.fn->held_()[0]; const Value h4_108038 = c.fn->held_()[1]; const Value up6_108044 = c.fn->held_()[2]; const Value d_108041 = c.fn->held_()[3]; const Value wet7_108042 = c.fn->held_()[4]; const Value s2_108039 = c.fn->held_()[5]; const Value t_108040 = c.fn->held_()[6];  Value p2_108048 = c[0]; 
(void)({ const Value t268087 = p2_108048; ({ const Value t268088[] = {Value(0.0), Value(0.0), w_108037, h4_108038, ({ const Value t268089[] = {up6_108044}; call(G.css11_5448, undefined, t268089, uint32_t(1)); }), Value(0.0)}; invoke(t268087, NM(157), SITE(176863), t268088, uint32_t(6)); }); });
if ((less(d_108041, Value(0.35), 0) && !truthy(wet7_108042))) {
{
{ double n3_108053 = 0.0;
for (; (n3_108053 < 7.0); (n3_108053 = (n3_108053 + 1.0))) {
(void)({ const Value t268091 = p2_108048; ({ const Value t268092[] = {Value(((Jmod((n3_108053 * 37.0), 100.0) / 100.0) * num(w_108037))), Value((num(h4_108038) * (0.62 + (Jmod((n3_108053 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16766), Value(0.0)}; invoke(t268091, NM(157), SITE(176864), t268092, uint32_t(6)); }); });
} }
if (truthy(get(s2_108039, NM(1108), SITE(176865)))) {
{
double u_108054 = Jmod(num(t_108040), 5.0);
if ((u_108054 < 0.5)) {
(void)({ const Value t268093 = p2_108048; ({ const Value t268094[] = {listed({listed({Value(({ double t268095 = (num(w_108037) * 0.1); (t268095 + (u_108054 * num(w_108037))); })), Value(((num(h4_108038) * 0.95) - (u_108054 * 0.2)))}), listed({Value((({ double t268096 = (num(w_108037) * 0.1); (t268096 + (u_108054 * num(w_108037))); }) - 0.12)), Value((((num(h4_108038) * 0.95) - (u_108054 * 0.2)) + 0.05))})}), TX(342), Value(0.008)}; invoke(t268093, NM(203), SITE(176866), t268094, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t268097 = p2_108048; ({ const Value t268098[] = {listed({listed({Value((num(w_108037) * 0.3)), Value((num(h4_108038) * 0.62))}), listed({Value((num(w_108037) * 0.72)), Value((num(h4_108038) * 0.92))}), listed({Value((num(w_108037) * 1.2)), Value((num(h4_108038) * 0.62))})}), f19976((equal(wet7_108042, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_108041), Value(0.0)}; invoke(t268097, NM(253), SITE(176867), t268098, uint32_t(3)); }); });
(void)({ const Value t268099 = p2_108048; ({ const Value t268100[] = {Value((num(w_108037) * 0.36)), Value(0.0), w_108037, Value((num(h4_108038) * 0.63)), f19976(listed({Value(196.0), Value(180.0), Value(150.0)}), d_108041), Value(0.0)}; invoke(t268099, NM(157), SITE(176868), t268100, uint32_t(6)); }); });
(void)({ const Value t268101 = p2_108048; ({ const Value t268102[] = {Value((num(w_108037) * 0.8)), Value((num(h4_108038) * 0.74)), Value(0.07), Value(0.2), f19976(listed({Value(128.0), Value(78.0), Value(62.0)}), d_108041), Value(0.0)}; invoke(t268101, NM(157), SITE(176869), t268102, uint32_t(6)); }); });
bool lit7_108049 = less(d_108041, Value(0.5), 0);
(void)({ const Value t268103 = p2_108048; ({ const Value t268104[] = {Value((num(w_108037) * 0.5)), Value((num(h4_108038) * 0.2)), Value(0.3), Value(0.28), (lit7_108049 ? TX(16767) : f19976(listed({Value(90.0), Value(106.0), Value(116.0)}), d_108041)), f19976(listed({Value(240.0), Value(236.0), Value(224.0)}), d_108041), Value(0.0), Value(0.02)}; invoke(t268103, NM(157), SITE(176870), t268104, uint32_t(8)); }); });
double a2_108050 = (0.5 + (0.5 * std::sin((num(t_108040) * 0.17)))); Value there2_108051 = ({ const Value t268105 = get(s2_108039, NM(3554), SITE(176871)); truthy(t268105) ? t268105 : Value(((Jmod(num(t_108040), 47.0) > 20.0) && (Jmod(num(t_108040), 47.0) < 34.0))); });
if (truthy(there2_108051)) {
{
(void)({ const Value t268106 = p2_108048; ({ const Value t268107[] = {Value((((num(w_108037) * 0.5) + 0.1) + (a2_108050 * 0.08))), Value(((num(h4_108038) * 0.2) + 0.1)), Value(0.042), (lit7_108049 ? TX(16768) : f19976(listed({Value(190.0), Value(150.0), Value(124.0)}), d_108041)), Value(0.0)}; invoke(t268106, NM(142), SITE(176872), t268107, uint32_t(5)); }); });
(void)({ const Value t268108 = p2_108048; ({ const Value t268109[] = {Value((((num(w_108037) * 0.5) + 0.04) + (a2_108050 * 0.08))), Value((num(h4_108038) * 0.2)), Value(0.12), Value(0.07), (lit7_108049 ? TX(16768) : f19976(listed({Value(110.0), Value(96.0), Value(120.0)}), d_108041)), Value(0.0)}; invoke(t268108, NM(157), SITE(176873), t268109, uint32_t(6)); }); });
}
}
(void)({ const Value t268110 = p2_108048; ({ const Value t268111[] = {listed({listed({Value((num(w_108037) * 0.5)), Value(((num(h4_108038) * 0.2) + 0.28))}), listed({Value((num(w_108037) * 0.5)), Value((num(h4_108038) * 0.2))}), listed({Value(({ double t268112 = (num(w_108037) * 0.5); (t268112 + (truthy(there2_108051) ? 0.03 : 0.07)); })), Value(((num(h4_108038) * 0.2) + 0.28))})}), f19976(listed({Value(222.0), Value(214.0), Value(196.0)}), d_108041), Value(0.0)}; invoke(t268110, NM(253), SITE(176874), t268111, uint32_t(3)); }); });
(void)({ const Value t268113 = p2_108048; ({ const Value t268114[] = {glue({TX(16769), Value((num(h4_108038) * 0.26)), TX(1623), Value((num(w_108037) * 0.08)), TX(231), Value((num(h4_108038) * 0.36)), TX(231), Value((num(w_108037) * 0.16)), TX(231), Value((num(h4_108038) * 0.27)), TX(1623), Value((num(w_108037) * 0.26)), TX(231), Value((num(h4_108038) * 0.34)), TX(231), Value((num(w_108037) * 0.34)), TX(231), Value((num(h4_108038) * 0.24)), TX(16770)}), f19976((equal(wet7_108042, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_108039, NM(1380), SITE(176875)), TX(4141)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_108041), Value(0.0)}; invoke(t268113, NM(247), SITE(176876), t268114, uint32_t(3)); }); });
double sw_108052 = (std::sin((num(t_108040) * 1.2)) * 0.06);
(void)({ const Value t268115 = p2_108048; ({ const Value t268116[] = {listed({listed({Value(0.0), Value((num(h4_108038) * 0.58))}), listed({Value((num(w_108037) * 0.36)), Value((num(h4_108038) * 0.56))})}), f19976(listed({Value(210.0), Value(210.0), Value(206.0)}), d_108041), Value(0.005)}; invoke(t268115, NM(203), SITE(176877), t268116, uint32_t(3)); }); });
if (!truthy(wet7_108042)) {
for (Walk t268117(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16771)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16772)})})); t268117.next();) { const Value t268118 = listOf(t268117.now()); Value x_108055 = element(t268118, 0.0); Value c2_108056 = element(t268118, 1.0); Value q2_108057 = element(t268118, 2.0);
(void)({ const Value t268119 = p2_108048; ({ const Value t268120[] = {x_108055, Value((num(h4_108038) * 0.57)), Value(function(w19980, "", 1, {q2_108057, c2_108056, d_108041}, 2)), Value(sw_108052)}; invoke(t268119, NM(457), SITE(176878), t268120, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t268121 = get(s2_108039, NM(4054), SITE(176879)); !truthy(t268121) ? t268121 : Value(!truthy(wet7_108042)); }))) {
{
double u_108059 = Jmod((num(t_108040) * 0.012), 1.0);
(void)({ const Value t268122 = p2_108048; ({ const Value t268123[] = {Value((num(w_108037) * (0.1 + (u_108059 * 0.3)))), Value((num(h4_108038) * 0.27)), Value(function(w19981, "", 1, {d_108041}, 2))}; invoke(t268122, NM(457), SITE(176880), t268123, uint32_t(3)); }); });
}
}
if (equal(wet7_108042, Value(1.0))) {
{ double n3_108061 = 0.0;
for (; (n3_108061 < 24.0); (n3_108061 = (n3_108061 + 1.0))) {
{
double a3_108062 = ((Jmod((n3_108061 * 61.0), 100.0) / 100.0) * num(w_108037)); double b_108063 = (num(h4_108038) - Jmod(({ double t268125 = ((Jmod((n3_108061 * 37.0), 100.0) / 100.0) * num(h4_108038)); (t268125 + (num(t_108040) * 2.6)); }), num(h4_108038)));
(void)({ const Value t268126 = p2_108048; ({ const Value t268127[] = {listed({listed({Value(a3_108062), Value(b_108063)}), listed({Value((a3_108062 - 0.008)), Value((b_108063 - 0.05))})}), TX(3856), Value(0.004)}; invoke(t268126, NM(203), SITE(176881), t268127, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_108042, Value(2.0))) {
{ double n3_108064 = 0.0;
for (; (n3_108064 < 24.0); (n3_108064 = (n3_108064 + 1.0))) {
(void)({ const Value t268129 = p2_108048; ({ const Value t268130[] = {Value(Jmod(({ double t268132 = ((Jmod((n3_108064 * 61.0), 100.0) / 100.0) * num(w_108037)); (t268132 + (0.03 * std::sin(({ double t268131 = (num(t_108040) * 0.8); (t268131 + n3_108064); })))); }), num(w_108037))), Value((num(h4_108038) - Jmod(({ double t268133 = ((Jmod((n3_108064 * 37.0), 100.0) / 100.0) * num(h4_108038)); (t268133 + (num(t_108040) * 0.22)); }), num(h4_108038)))), Value(0.012), Value(0.012), TX(3857), Value(0.0)}; invoke(t268129, NM(157), SITE(176882), t268130, uint32_t(6)); }); });
} }
}
if (equal(wet7_108042, Value(3.0))) {
(void)({ const Value t268134 = p2_108048; ({ const Value t268135[] = {Value(0.0), Value(0.0), w_108037, h4_108038, ({ const Value t268136[] = {({ const Value t268137[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_108041}; call(G.mixc16_5447, undefined, t268137, uint32_t(3)); }), Value(0.55)}; call(G.css11_5448, undefined, t268136, uint32_t(2)); }), Value(0.0)}; invoke(t268134, NM(157), SITE(176883), t268135, uint32_t(6)); }); });
}
return undefined;
}
// cheese 167381
Value w20087(const Call& c) { (void)c;     Value p_108284 = c[0]; Value t268749 = c[1]; if (t268749.undef()) t268749 = Value(0.3); Value r_108285 = t268749; Value cut3_108286 = c[2]; 
(void)({ const Value t268750 = p_108284; ({ const Value t268751[] = {Value(0.0), Value(0.0), r_108285, TX(16812)}; invoke(t268750, NM(142), SITE(177362), t268751, uint32_t(4)); }); });
(void)({ const Value t268752 = p_108284; ({ const Value t268753[] = {Value(0.0), Value(0.0), Value((num(r_108285) * 0.9)), TX(4533), Value(0.0)}; invoke(t268752, NM(142), SITE(177363), t268753, uint32_t(5)); }); });
(void)({ const Value t268754 = p_108284; ({ const Value t268755[] = {TX(16813), Value(0.0), Value(((-num(r_108285)) * 0.16)), Value((num(r_108285) * 0.34)), TX(16814), TX(11), Value(600.0)}; invoke(t268754, NM(152), SITE(177364), t268755, uint32_t(7)); }); });
(void)({ const Value t268756 = p_108284; ({ const Value t268757[] = {Value(0.0), Value(0.0), Value((num(r_108285) * 0.72)), Value(0.2), Value(5.9), TX(16815), Value(0.008)}; invoke(t268756, NM(195), SITE(177365), t268757, uint32_t(7)); }); });
if (truthy(cut3_108286)) {
(void)({ const Value t268758 = p_108284; ({ const Value t268759[] = {Value((-num(r_108285))), Value((-num(r_108285))), Value((num(r_108285) * 2.0)), r_108285, TX(15), Value(0.0)}; invoke(t268758, NM(157), SITE(177366), t268759, uint32_t(6)); }); });
}
return undefined;
}
// function 167792
Value w20152(const Call& c) { (void)c;   const double top3_108502 = num(c.fn->held_()[0]);  Value q2_108512 = c[0]; 
return Value(less(element(q2_108512, 1.0), Value((top3_108502 - 0.06)), 1));
}
// function 169835
Value w20390(const Call& c) { (void)c;   const Value file2_109098 = c.fn->held_()[0];  Value r_109102 = c[0]; 
if (!truthy(get(r_109102, NM(1251), SITE(178703)))) {
throw Thrown{({ Value t270667 = add(file2_109098, TX(231)); add(t270667, get(r_109102, NM(2702), SITE(178704))); })};
}
return ({ const Value t270668 = r_109102; invoke(t270668, NM(3729), SITE(178705), nullptr, uint32_t(0)); });
}
// function 170409
Value w20452(const Call& c) { (void)c;   const Value x_109296 = c.fn->held_()[0]; const Value f3_109297 = c.fn->held_()[1];  Value text2_109298 = c[0]; Value X_109299 = c[1]; Value Y_109300 = c[2]; Value max12_109301 = c[3]; 
Value w_109302 = ({ const Value t271335 = get(({ const Value t271333 = x_109296; ({ const Value t271334[] = {text2_109298}; invoke(t271333, NM(28), SITE(179309), t271334, uint32_t(1)); }); }), NM(29), SITE(179310)); truthy(t271335) ? t271335 : Value(0.0); }); Value a2_109303 = get(x_109296, NM(31), SITE(179311)); Value c2_109304 = add(X_109299, Value((equal(a2_109303, TX(11)) ? 0.0 : ((equal(a2_109303, TX(9)) || equal(a2_109303, TX(255))) ? ((-num(w_109302)) / 2.0) : (num(w_109302) / 2.0)))));
(void)({ const Value t271336 = x_109296; invoke(t271336, NM(35), SITE(179312), nullptr, uint32_t(0)); });
(void)({ const Value t271337 = x_109296; ({ const Value t271338[] = {Value((2.0 * num(c2_109304))), Value(0.0)}; invoke(t271337, NM(200), SITE(179313), t271338, uint32_t(2)); }); });
(void)({ const Value t271339 = x_109296; ({ const Value t271340[] = {Value((-1.0)), Value(1.0)}; invoke(t271339, NM(175), SITE(179314), t271340, uint32_t(2)); }); });
(void)({ const Value t271341 = f3_109297; ({ const Value t271342[] = {x_109296, text2_109298, X_109299, Y_109300}; invoke(t271341, NM(236), SITE(179315), t271342, uint32_t(4)); }); });
(void)({ const Value t271343 = x_109296; invoke(t271343, NM(40), SITE(179316), nullptr, uint32_t(0)); });
return undefined;
}
// ctx 170626
Value w20481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2742), {get(self, NM(473), SITE(179719)), get(self, NM(451), SITE(179720)), get(get(self, NM(187), SITE(179721)), NM(145), SITE(179722)), ({ const Value t271737 = get(get(self, NM(595), SITE(179723)), NM(1062), SITE(179724)); truthy(t271737) ? t271737 : Value(0.0); }), get(get(self, NM(187), SITE(179725)), NM(950), SITE(179726))});
}
// extras 170986
Value w20544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109596 = c[0]; Value where_109597 = c[1]; 
const Value t272492 = c2_109596; needObject(t272492); Value p_109598 = get(t272492, NM(253), SITE(180499)); Value P15_109599 = get(t272492, NM(677), SITE(180500)); Value V4_109600 = get(t272492, NM(560), SITE(180501)); Value X_109601 = get(t272492, NM(113), SITE(180502)); Value s2_109602 = get(t272492, NM(78), SITE(180503)); Value t_109603 = get(t272492, NM(152), SITE(180504)); Value B13_109604 = get(V4_109600, NM(118), SITE(180505)); Value k_109605 = get(V4_109600, NM(163), SITE(180506)); Value at15_109606 = Value(function(w20545, "at15", 3, {p_109598, X_109601, B13_109604, k_109605}, 2));
if (truthy(({ Value t272493 = G.PLACE5_5553; element(t272493, get(self, NM(445), SITE(180507))); }))) {
(void)({ Value t272495; t272495 = ({ const Value t272497 = ({ Value t272496 = G.PLACE5_5553; element(t272496, get(self, NM(445), SITE(180508))); }); const Value t272498 = get(t272497, NM(3581), SITE(180509)); if (t272498.none()) goto L272494; ({ const Value t272499[] = {c2_109596, where_109597, at15_109606}; call(t272498, t272497, t272499, uint32_t(3)); }); }); L272494: t272495; });
} else {
if (equal(get(self, NM(445), SITE(180510)), TX(2967))) {
{
if (equal(where_109597, TX(1181))) {
{
if (truthy(get(s2_109602, NM(937), SITE(180511)))) {
(void)({ Value t272500 = add(get(get(get(P15_109599, NM(54), SITE(180512)), NM(1477), SITE(180513)), NM(7), SITE(180514)), Value(0.16)); f20545(t272500, Value(0.0), Value(function(w20546, "", 1, {t_109603}, 2)), p_109598, X_109601, B13_109604, k_109605); });
} else {
(void)({ Value t272501 = add(get(get(get(P15_109599, NM(54), SITE(180515)), NM(1477), SITE(180516)), NM(7), SITE(180517)), Value(0.16)); f20545(t272501, Value(0.0), Value(function(w20548, "", 1, {}, 2)), p_109598, X_109601, B13_109604, k_109605); });
}
}
}
if (truthy(({ const bool t272502 = equal(where_109597, TX(755)); !t272502 ? Value(t272502) : get(s2_109602, NM(4091), SITE(180518)); }))) {
{
double u_109615 = Jmod((num(t_109603) * 0.05), 1.0); Value a2_109616 = ({ const Value t272503[] = {add(element(get(P15_109599, NM(401), SITE(180519)), 1.0), Value(0.5)), add(get(P15_109599, NM(326), SITE(180520)), Value(0.3)), Value(u_109615)}; call(G.mix29_5636, undefined, t272503, uint32_t(3)); }); double y_109617 = (0.62 + (0.1 * std::sin((u_109615 * 9.0))));
(void)({ const Value t272504 = p_109598; ({ const Value t272505[] = {({ const Value t272506[] = {a2_109616}; call(X_109601, undefined, t272506, uint32_t(1)); }), ({ Value t272507 = get(V4_109600, NM(8), SITE(180521)); add(t272507, Value((y_109617 * num(k_109605)))); }), Value(function(w20550, "", 1, {t_109603}, 2))}; invoke(t272504, NM(54), SITE(180522), t272505, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t272508 = equal(where_109597, TX(755)); !t272508 ? Value(t272508) : get(s2_109602, NM(351), SITE(180523)); }))) {
(void)({ const Value t272509 = p_109598; ({ const Value t272510[] = {({ const Value t272511[] = {add(get(P15_109599, NM(475), SITE(180524)), Value(0.7))}; call(X_109601, undefined, t272511, uint32_t(1)); }), get(V4_109600, NM(8), SITE(180525)), Value(function(w20551, "", 1, {t_109603}, 2))}; invoke(t272509, NM(54), SITE(180526), t272510, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_109597, TX(1181))) {
(void)({ Value t272512 = get(get(get(P15_109599, NM(54), SITE(180527)), NM(4067), SITE(180528)), NM(7), SITE(180529)); Value t272513 = get(get(get(P15_109599, NM(54), SITE(180530)), NM(4067), SITE(180531)), NM(8), SITE(180532)); f20545(t272512, t272513, Value(function(w20553, "", 1, {s2_109602}, 2)), p_109598, X_109601, B13_109604, k_109605); });
}
if (truthy(({ const bool t272514 = equal(where_109597, TX(1181)); !t272514 ? Value(t272514) : get(s2_109602, NM(4094), SITE(180533)); }))) {
(void)({ Value t272515 = add(get(P15_109599, NM(2257), SITE(180534)), Value(0.6)); f20545(t272515, Value(1.6), Value(function(w20554, "", 1, {}, 2)), p_109598, X_109601, B13_109604, k_109605); });
}
Value w_109622 = get(get(P15_109599, NM(54), SITE(180535)), NM(2258), SITE(180536));
if (truthy(({ const bool t272516 = equal(where_109597, TX(1181)); !t272516 ? Value(t272516) : get(s2_109602, NM(4095), SITE(180537)); }))) {
(void)({ Value t272518 = ({ Value t272517 = get(w_109622, NM(7), SITE(180538)); add(t272517, Value((num(get(w_109622, NM(4), SITE(180539))) * 0.62))); }); Value t272519 = add(get(w_109622, NM(8), SITE(180540)), Value(0.3)); f20545(t272518, t272519, Value(function(w20555, "", 1, {}, 2)), p_109598, X_109601, B13_109604, k_109605); });
}
if (truthy(({ const bool t272520 = equal(where_109597, TX(1181)); !t272520 ? Value(t272520) : get(s2_109602, NM(2737), SITE(180541)); }))) {
(void)({ Value t272522 = ({ Value t272521 = get(w_109622, NM(7), SITE(180542)); add(t272521, Value((num(get(w_109622, NM(4), SITE(180543))) * 0.3))); }); Value t272523 = add(get(w_109622, NM(8), SITE(180544)), Value(0.5)); f20545(t272522, t272523, Value(function(w20556, "", 1, {}, 2)), p_109598, X_109601, B13_109604, k_109605); });
}
if (truthy(({ const Value t272525 = ({ const bool t272524 = equal(where_109597, TX(755)); !t272524 ? Value(t272524) : get(s2_109602, NM(4097), SITE(180545)); }); !truthy(t272525) ? t272525 : Value(!truthy(get(self, NM(361), SITE(180546)))); }))) {
{
double L3_109628 = (({ Value t272526 = get(P15_109599, NM(326), SITE(180547)); (num(t272526) - num(get(P15_109599, NM(12), SITE(180548)))); }) + 1.0); double a2_109629 = ({ double t272527 = (num(get(P15_109599, NM(12), SITE(180549))) - 0.4); (t272527 + Jmod((num(t_109603) * 0.16), L3_109628)); });
(void)({ const Value t272528 = p_109598; ({ const Value t272529[] = {({ const Value t272530[] = {Value(a2_109629)}; call(X_109601, undefined, t272530, uint32_t(1)); }), get(V4_109600, NM(8), SITE(180550)), Value(function(w20557, "", 1, {t_109603}, 2))}; invoke(t272528, NM(54), SITE(180551), t272529, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 171331
Value w20618(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_109771 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_109772 = c[0]; 
(void)({ const Value t272997 = p2_109772; ({ const Value t272998[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t272999 = listed({TX(4220), TX(1724), TX(4221), TX(3933)}); element(t272999, n3_109771->v); }), G.INK15_5655, Value(0.01)}; invoke(t272997, NM(157), SITE(180979), t272998, uint32_t(7)); }); });
(void)({ const Value t273000 = p2_109772; ({ const Value t273001[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4197), Value(0.0)}; invoke(t273000, NM(157), SITE(180980), t273001, uint32_t(6)); }); });
return undefined;
}
// function 171337
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109775 = c[0]; 
(void)({ const Value t273004 = p2_109775; ({ const Value t273005[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t273004, NM(340), SITE(180983), t273005, uint32_t(3)); }); });
(void)({ const Value t273006 = p2_109775; ({ const Value t273007[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4220)}; invoke(t273006, NM(253), SITE(180984), t273007, uint32_t(2)); }); });
(void)({ const Value t273008 = p2_109775; ({ const Value t273009[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(287), Value(0.012)}; invoke(t273008, NM(195), SITE(180985), t273009, uint32_t(7)); }); });
(void)({ const Value t273010 = p2_109775; ({ const Value t273011[] = {TX(17062), TX(17063), G.INK15_5655, Value(0.008)}; invoke(t273010, NM(247), SITE(180986), t273011, uint32_t(4)); }); });
return undefined;
}
// look5 171402
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value P15_109817 = c[0]; Value G17_109818 = c[1]; Value t273089 = c[2]; if (t273089.undef()) t273089 = Value(1.32); Value more7_109819 = t273089; 
Value a2_109820 = add(({ const Value t273090[] = {P15_109817}; call(G.spot4_5666, undefined, t273090, uint32_t(1)); }), more7_109819); double w_109821 = ((num(a2_109820) - num(get(G17_109818, NM(577), SITE(181045)))) + 0.35);
return listed({Value((num(add(get(G17_109818, NM(577), SITE(181046)), a2_109820)) / 2.0)), Value(1.15), ({ const Value t273091[] = {Value((({ Value t273092 = get(P15_109817, NM(326), SITE(181047)); (num(t273092) - num(get(P15_109817, NM(12), SITE(181048)))); }) / w_109821)), Value(1.0), Value(1.4)}; call(G.clamp45_5652, undefined, t273091, uint32_t(3)); })});
}
// ends 171838
Value w20695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273359 = get(self, NM(361), SITE(181262)); invoke(t273359, NM(958), SITE(181263), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 172314
Value w20763(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110230 = c[0]; 
Value L3_110231 = ({ const Value t274040 = G.barn_5745; ({ const Value t274041[] = {c2_110230}; invoke(t274040, NM(241), SITE(181643), t274041, uint32_t(1)); }); }); double o_110232 = (truthy(get(c2_110230, NM(131), SITE(181644))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM26_5717, Value((1.25 * num(L3_110231)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM26_5717, Value((0.5 * num(L3_110231)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM26_5717, Value((0.62 * num(L3_110231)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5718, Value((0.75 * o_110232))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5718, Value((0.5 * o_110232))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_110232))})});
}
// end 172373
Value w20774(const Call& c) { (void)c;     Value l_110287 = c[0]; 
return ({ Value t274125 = get(({ const Value t274121 = l_110287; ({ const Value t274122[] = {Value((-1.0))}; invoke(t274121, NM(54), SITE(181684), t274122, uint32_t(1)); }); }), NM(264), SITE(181685)); add(t274125, Value((num(lengthOf(get(({ const Value t274123 = l_110287; ({ const Value t274124[] = {Value((-1.0))}; invoke(t274123, NM(54), SITE(181686), t274124, uint32_t(1)); }); }), NM(1421), SITE(181687)), SITE(181688))) / 2.0))); });
}
// skip 172856
Value w20842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(131), SITE(182184))) || ({ Value t274846 = get(self, NM(152), SITE(182185)); less(t274846, ({ Value t274845 = G.END_5774; element(t274845, get(self, NM(131), SITE(182186))); }), 3); }))) {
return undefined;
}
(void)({ Value t274848; t274848 = ({ const Value t274849 = get(get(self, NM(3625), SITE(182187)), NM(943), SITE(182188)); if (t274849.none()) goto L274847; invoke(t274849, NM(4076), SITE(182189), nullptr, uint32_t(0)); }); L274847: t274848; });
(void)({ const Value t274851 = ({ Value t274850 = G.END_5774; element(t274850, get(self, NM(131), SITE(182190))); }); set(self, NM(152), t274851, SITE(182191)); t274851; });
(void)({ const double t274852 = 99.0; set(self, NM(3721), Value(t274852), SITE(182192)); t274852; });
if ((equal(get(self, NM(131), SITE(182193)), TX(3097)) && !truthy(get(self, NM(361), SITE(182194))))) {
{
(void)({ const bool t274853 = true; set(self, NM(361), Value(t274853), SITE(182195)); t274853; });
(void)({ const double t274854 = (G.START4_5736 + 0.4); set(self, NM(4108), Value(t274854), SITE(182196)); t274854; });
(void)({ const double t274855 = 6.0; set(self, NM(2212), Value(t274855), SITE(182197)); t274855; });
}
}
(void)({ const bool t274856 = true; set(self, NM(1309), Value(t274856), SITE(182198)); t274856; });
(void)({ const Value t274857 = self; invoke(t274857, NM(2030), SITE(182199), nullptr, uint32_t(0)); });
return undefined;
}
// function 173573
Value w20922(const Call& c) { (void)c;   const double w_110901 = num(c.fn->held_()[0]);  Value p_110940 = c[0]; 
(void)({ const Value t276011 = p_110940; ({ const Value t276012[] = {Value((((-w_110901) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17413), Value(0.0062)}; invoke(t276011, NM(246), SITE(183224), t276012, uint32_t(7)); }); });
(void)({ const Value t276013 = p_110940; ({ const Value t276014[] = {Value((((-w_110901) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17414), Value(0.004)}; invoke(t276013, NM(246), SITE(183225), t276014, uint32_t(7)); }); });
return undefined;
}
// sheet10 173588
Value w20926(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_110959 = num(c.fn->held_()[0]); const double h4_110960 = num(c.fn->held_()[1]);  Value r_110988 = c[0]; Value col_110989 = c[1]; Value z_110990 = c[2]; Value more7_110991 = c[3]; 
return ({ const Value t276051 = self; ({ const Value t276052[] = {Value(2.0), z_110990, Value(function(w20927, "", 1, {Value(w_110959), Value(h4_110960), col_110989, more7_110991, r_110988}, 2))}; invoke(t276051, NM(1230), SITE(183248), t276052, uint32_t(3)); }); });
}
// function 173956
Value w20976(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111119 = c.fn->held_()[0];  Value p2_111120 = c[0]; 
(void)({ const Value t276433 = p2_111120; ({ const Value t276434[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276433, NM(340), SITE(183551), t276434, uint32_t(4)); }); });
(void)({ const Value t276435 = p2_111120; ({ const Value t276436[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6300)}; invoke(t276435, NM(253), SITE(183552), t276436, uint32_t(2)); }); });
(void)({ const Value t276437 = p2_111120; ({ const Value t276438[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t276439 = p2_111120; ({ const Value t276440[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17457)}), listed({Value(0.5), TX(17458)}), listed({Value(1.0), TX(17459)})}; invoke(t276439, NM(265), SITE(183553), t276440, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t276437, NM(157), SITE(183554), t276438, uint32_t(7)); }); });
(void)({ const Value t276441 = p2_111120; ({ const Value t276442[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17460), G.INK19_5790, Value(0.0), Value(0.0016)}; invoke(t276441, NM(157), SITE(183555), t276442, uint32_t(8)); }); });
(void)({ const Value t276443 = p2_111120; ({ const Value t276444[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w20977, "", 1, {q2_111119}, 2))}; invoke(t276443, NM(316), SITE(183556), t276444, uint32_t(5)); }); });
(void)({ const Value t276445 = p2_111120; ({ const Value t276446[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1800), Value(0.003)}; invoke(t276445, NM(203), SITE(183557), t276446, uint32_t(3)); }); });
(void)({ const Value t276447 = p2_111120; ({ const Value t276448[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13924), Value(0.003)}; invoke(t276447, NM(203), SITE(183558), t276448, uint32_t(3)); }); });
return undefined;
}
// draw 174418
Value w21038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(118), SITE(183998)))) {
(void)({ const Value t277123 = self; invoke(t277123, NM(4116), SITE(183999), nullptr, uint32_t(0)); });
}
const Value t277124 = self; needObject(t277124); Value x_111400 = get(t277124, NM(7), SITE(184000)); Value k_111401 = get(t277124, NM(163), SITE(184001)); Value P15_111402 = get(t277124, NM(677), SITE(184002)); Value t_111403 = get(t277124, NM(152), SITE(184003)); Value p_111404 = ({ const Value t277125[] = {x_111400, k_111401}; construct(G.Pen7_5813, t277125, uint32_t(2)); }); Value live3_111405 = get(self, NM(963), SITE(184004)); Value arm3_111406 = (truthy(live3_111405) ? ({ const Value t277126 = self; invoke(t277126, NM(1040), SITE(184005), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t277127 = true; set(p_111404, NM(872), Value(t277127), SITE(184006)); t277127; });
(void)({ const Value t277128 = x_111400; ({ const Value t277129[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277128, NM(567), SITE(184007), t277129, uint32_t(6)); }); });
(void)({ const Value t277130 = TX(110); set(x_111400, NM(237), t277130, SITE(184008)); t277130; });
(void)({ const Value t277131 = self; ({ const Value t277132[] = {x_111400}; invoke(t277131, NM(1313), SITE(184009), t277132, uint32_t(1)); }); });
(void)({ const Value t277133 = x_111400; ({ const Value t277134[] = {get(self, NM(118), SITE(184010)), Value(0.0), Value(0.0)}; invoke(t277133, NM(47), SITE(184011), t277134, uint32_t(3)); }); });
(void)({ const Value t277135 = p_111404; ({ const Value t277136[] = {Value(0.0), get(self, NM(256), SITE(184012)), Value(function(w21039, "", 1, {P15_111402, live3_111405, t_111403, arm3_111406, self}, 2))}; invoke(t277135, NM(54), SITE(184013), t277136, uint32_t(3)); }); });
(void)({ const Value t277137 = TX(1957); set(x_111400, NM(237), t277137, SITE(184014)); t277137; });
(void)({ const Value t277138 = x_111400; ({ const Value t277139[] = {get(self, NM(241), SITE(184015)), Value(0.0), Value(0.0)}; invoke(t277138, NM(47), SITE(184016), t277139, uint32_t(3)); }); });
(void)({ const Value t277140 = TX(110); set(x_111400, NM(237), t277140, SITE(184017)); t277140; });
return undefined;
}
// back 174708
Value w21079(const Call& c) { Globals& G = *now_; (void)c;     Value p_111611 = c[0]; Value w_111612 = c[1]; Value h4_111613 = c[2]; 
(void)({ const Value t277553[] = {p_111611, w_111612, h4_111613, TX(17586), TX(17587)}; call(G.night10_5856, undefined, t277553, uint32_t(5)); });
{ double i_111614 = 0.0;
for (; (i_111614 < 16.0); (i_111614 = (i_111614 + 1.0))) {
(void)({ const Value t277555 = p_111611; ({ const Value t277556[] = {Value((i_111614 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t277557[] = {Value(1.0), Value(i_111614)}; call(G.hash_259, undefined, t277557, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t277558[] = {Value(2.0), Value(i_111614)}; call(G.hash_259, undefined, t277558, uint32_t(2)); }))))), TX(17588), Value(0.0)}; invoke(t277555, NM(142), SITE(184205), t277556, uint32_t(5)); }); });
} }
{ double i_111615 = 0.0;
for (; (i_111615 < 9.0); (i_111615 = (i_111615 + 1.0))) {
(void)({ const Value t277560 = p_111611; ({ const Value t277561[] = {Value(({ double t277563 = (0.6 + (i_111615 * 1.2)); (t277563 + (0.5 * num(({ const Value t277562[] = {Value(3.0), Value(i_111615)}; call(G.hash_259, undefined, t277562, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t277564[] = {Value(4.0), Value(i_111615)}; call(G.hash_259, undefined, t277564, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_111615, 3.0)) ? TX(4190) : TX(17589)), Value(0.0)}; invoke(t277560, NM(157), SITE(184206), t277561, uint32_t(6)); }); });
} }
(void)({ const Value t277565 = p_111611; ({ const Value t277566[] = {Value((-0.1)), Value(0.3), add(w_111612, Value(0.2)), Value(0.32), TX(17590), Value(0.0)}; invoke(t277565, NM(157), SITE(184207), t277566, uint32_t(6)); }); });
(void)({ const Value t277567[] = {p_111611, w_111612, TX(17591), Value(0.34)}; call(G.tarmac2_5858, undefined, t277567, uint32_t(4)); });
(void)({ const Value t277568 = p_111611; ({ const Value t277569[] = {Value((-0.1)), Value(0.3), add(w_111612, Value(0.2)), Value(0.025), TX(3785), Value(0.0)}; invoke(t277568, NM(157), SITE(184208), t277569, uint32_t(6)); }); });
{ double a2_111616 = 0.3;
for (; less(Value(a2_111616), w_111612, 0); (void)(a2_111616 = (a2_111616 + 1.35))) {
(void)({ const Value t277571 = p_111611; ({ const Value t277572[] = {Value(a2_111616), Value(0.34), Value(0.07), Value(0.44), TX(4797)}; invoke(t277571, NM(157), SITE(184209), t277572, uint32_t(5)); }); });
} }
(void)({ const Value t277573 = p_111611; ({ const Value t277574[] = {Value((-0.1)), Value(0.62), add(w_111612, Value(0.2)), Value(0.17), ({ const Value t277575 = p_111611; ({ const Value t277576[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4797)}), listed({Value(0.5), TX(4385)}), listed({Value(1.0), TX(1719)})}; invoke(t277575, NM(265), SITE(184210), t277576, uint32_t(7)); }); })}; invoke(t277573, NM(157), SITE(184211), t277574, uint32_t(5)); }); });
(void)({ const Value t277577 = p_111611; ({ const Value t277578[] = {Value((-0.1)), Value(0.695), add(w_111612, Value(0.2)), Value(0.02), TX(1730), Value(0.0)}; invoke(t277577, NM(157), SITE(184212), t277578, uint32_t(6)); }); });
(void)({ const Value t277579 = p_111611; ({ const Value t277580[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4243)}; invoke(t277579, NM(157), SITE(184213), t277580, uint32_t(5)); }); });
(void)({ const Value t277581 = p_111611; ({ const Value t277582[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4243)}; invoke(t277581, NM(157), SITE(184214), t277582, uint32_t(5)); }); });
(void)({ const Value t277583 = p_111611; ({ const Value t277584[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17542), G.INK21_5837, Value(0.04)}; invoke(t277583, NM(157), SITE(184215), t277584, uint32_t(7)); }); });
(void)({ const Value t277585 = p_111611; ({ const Value t277586[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4246), Value(0.03), Value(0.02)}; invoke(t277585, NM(157), SITE(184216), t277586, uint32_t(8)); }); });
(void)({ const Value t277587 = p_111611; ({ const Value t277588[] = {TX(17592), Value(0.8), Value(1.6), Value(0.3), TX(17593)}; invoke(t277587, NM(152), SITE(184217), t277588, uint32_t(5)); }); });
return undefined;
}
// back 175007
Value w21124(const Call& c) { Globals& G = *now_; (void)c;     Value p_111720 = c[0]; Value w_111721 = c[1]; Value h4_111722 = c[2]; 
return ({ const Value t277900[] = {p_111720, w_111721, h4_111722, made(SHAPE(2822), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5863, undefined, t277900, uint32_t(4)); });
}
// live 175134
Value w21145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_111774 = c.fn->held_()[0];  Value p_111782 = c[0]; Value t_111783 = c[1]; 
double a2_111784 = 4.9; double l_111785 = ((a2_111784 - (num(({ const Value t278042[] = {get(q2_111774, NM(2769), SITE(184402))}; call(G.long3_5849, undefined, t278042, uint32_t(1)); })) / 2.0)) - 0.25); double up6_111786 = (num(({ const Value t278043[] = {t_111783, Value(4.6), Value(5.4)}; call(G.st3_5794, undefined, t278043, uint32_t(3)); })) * 0.75); Value c2_111787 = ({ const Value t278044[] = {self, get(q2_111774, NM(2769), SITE(184403)), get(p_111782, NM(163), SITE(184404))}; call(G.sheeted_5872, undefined, t278044, uint32_t(3)); });
(void)({ const Value t278045 = p_111782; ({ const Value t278046[] = {Value(a2_111784), Value((num(({ const Value t278047[] = {get(q2_111774, NM(2769), SITE(184405))}; call(G.long3_5849, undefined, t278047, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t278045, NM(340), SITE(184406), t278046, uint32_t(4)); }); });
if (truthy(up6_111786)) {
(void)({ const Value t278048[] = {p_111782, get(q2_111774, NM(2769), SITE(184407)), Value(a2_111784), Value(1.0)}; call(G.auto_5851, undefined, t278048, uint32_t(4)); });
}
double lift6_111788 = ((l_111785 + 0.1) + (0.9 * up6_111786));
if (truthy(up6_111786)) {
{
(void)({ const Value t278049 = get(p_111782, NM(7), SITE(184408)); invoke(t278049, NM(35), SITE(184409), nullptr, uint32_t(0)); });
(void)({ const Value t278050 = get(p_111782, NM(7), SITE(184410)); invoke(t278050, NM(179), SITE(184411), nullptr, uint32_t(0)); });
(void)({ const Value t278051 = get(p_111782, NM(7), SITE(184412)); ({ const Value t278052[] = {Value((lift6_111788 + (0.3 * up6_111786))), Value((-0.3))}; invoke(t278051, NM(186), SITE(184413), t278052, uint32_t(2)); }); });
(void)({ const Value t278053 = get(p_111782, NM(7), SITE(184414)); ({ const Value t278054[] = {Value((lift6_111788 + (0.75 * up6_111786))), Value(0.55)}; invoke(t278053, NM(185), SITE(184415), t278054, uint32_t(2)); }); });
(void)({ const Value t278055 = get(p_111782, NM(7), SITE(184416)); ({ const Value t278056[] = {Value((l_111785 + 0.2)), Value(1.05)}; invoke(t278055, NM(185), SITE(184417), t278056, uint32_t(2)); }); });
(void)({ const Value t278057 = get(p_111782, NM(7), SITE(184418)); ({ const Value t278058[] = {Value((l_111785 - 0.4)), Value(2.6)}; invoke(t278057, NM(185), SITE(184419), t278058, uint32_t(2)); }); });
(void)({ const Value t278059 = get(p_111782, NM(7), SITE(184420)); ({ const Value t278060[] = {Value(11.0), Value(2.6)}; invoke(t278059, NM(185), SITE(184421), t278060, uint32_t(2)); }); });
(void)({ const Value t278061 = get(p_111782, NM(7), SITE(184422)); ({ const Value t278062[] = {Value(11.0), Value((-0.3))}; invoke(t278061, NM(185), SITE(184423), t278062, uint32_t(2)); }); });
(void)({ const Value t278063 = get(p_111782, NM(7), SITE(184424)); invoke(t278063, NM(184), SITE(184425), nullptr, uint32_t(0)); });
(void)({ const Value t278064 = get(p_111782, NM(7), SITE(184426)); invoke(t278064, NM(316), SITE(184427), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t278065[] = {p_111782, Value(a2_111784), Value(0.0), Value(function(w21146, "", 2, {c2_111787}, 2))}; call(G.px2_5719, undefined, t278065, uint32_t(4)); });
if (truthy(up6_111786)) {
{
(void)({ const Value t278066 = get(p_111782, NM(7), SITE(184428)); invoke(t278066, NM(40), SITE(184429), nullptr, uint32_t(0)); });
(void)({ const Value t278067 = p_111782; ({ const Value t278068[] = {listed({listed({Value((lift6_111788 + (0.3 * up6_111786))), Value((-0.02))}), listed({Value((lift6_111788 + (0.75 * up6_111786))), Value(0.55)}), listed({Value((l_111785 + 0.25)), Value(1.05)}), listed({Value((l_111785 + 0.12)), Value(0.92)}), listed({Value((l_111785 + 0.3)), Value(0.62)})}), TX(17655), G.INK21_5837}; invoke(t278067, NM(253), SITE(184430), t278068, uint32_t(3)); }); });
}
}
double f3_111789 = ({ double t278070 = (0.05 * num(({ const Value t278069[] = {Value((num(t_111783) * 3.1))}; call(G.sin9_5842, undefined, t278069, uint32_t(1)); }))); (t278070 * (less(t_111783, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t278071 = p_111782; ({ const Value t278072[] = {listed({listed({Value(((a2_111784 + (num(({ const Value t278073[] = {get(q2_111774, NM(2769), SITE(184431))}; call(G.long3_5849, undefined, t278073, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_111784 + (num(({ const Value t278074[] = {get(q2_111774, NM(2769), SITE(184432))}; call(G.long3_5849, undefined, t278074, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_111784 + (num(({ const Value t278075[] = {get(q2_111774, NM(2769), SITE(184433))}; call(G.long3_5849, undefined, t278075, uint32_t(1)); })) / 2.0)) + 0.42) + f3_111789)), Value((0.14 + f3_111789))}), listed({Value(((a2_111784 + (num(({ const Value t278076[] = {get(q2_111774, NM(2769), SITE(184434))}; call(G.long3_5849, undefined, t278076, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17656), G.INK21_5837}; invoke(t278071, NM(253), SITE(184435), t278072, uint32_t(3)); }); });
(void)({ const Value t278077[] = {p_111782, t_111783, TX(3397), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_111785 - 0.32))}), listed({Value(9.0), Value((l_111785 - 0.32))})}), (less(t_111783, Value(4.4), 0) ? made(SHAPE(578), {TX(69)}) : made(SHAPE(927), {made(SHAPE(1436), {listed({({ const Value t278078[] = {Value(0.2), Value(0.5), Value((up6_111786 / 0.75))}; call(G.mix38_5839, undefined, t278078, uint32_t(3)); }), ({ const Value t278079[] = {Value((-0.5)), Value((-0.36)), Value((up6_111786 / 0.75))}; call(G.mix38_5839, undefined, t278079, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_5848, undefined, t278077, uint32_t(5)); });
return undefined;
}
// function 175449
Value w21201(const Call& c) { (void)c;     Value p2_111916 = c[0]; 
(void)({ const Value t278456 = p2_111916; ({ const Value t278457[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t278456, NM(340), SITE(184558), t278457, uint32_t(3)); }); });
(void)({ const Value t278458 = p2_111916; ({ const Value t278459[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5674), Value(0.035)}; invoke(t278458, NM(203), SITE(184559), t278459, uint32_t(3)); }); });
for (Walk t278460(listed({Value((-0.3)), Value(0.3)})); t278460.next();) { Value d_111917 = t278460.now();
(void)({ const Value t278461 = p2_111916; ({ const Value t278462[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_111917, Value(0.0)})}), TX(5674), Value(0.03)}; invoke(t278461, NM(203), SITE(184560), t278462, uint32_t(3)); }); });
}
(void)({ const Value t278463 = p2_111916; ({ const Value t278464[] = {Value(0.02), Value(2.02), Value(function(w21202, "", 1, {}, 2)), Value((-0.3))}; invoke(t278463, NM(457), SITE(184561), t278464, uint32_t(4)); }); });
return undefined;
}
// photo 175733
Value w21245(const Call& c) { (void)c;     Value q2_112035 = c[0]; 
return made(SHAPE(2840), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17758)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17758)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17758)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17758)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17758)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17758)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17758)})}), listed({listed({Value(1.1), TX(786), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(786), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4598), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4481), Value((-11.0)), Value(0.1)})}), Value(function(w21246, "back", 1, {}, 2)), Value(function(w21248, "live", 2, {}, 2))});
}
// function 176384
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112352 = c[0]; 
(void)({ const Value t279468 = p2_112352; ({ const Value t279469[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17866), G.INK22_5892, Value(0.01)}; invoke(t279468, NM(157), SITE(185060), t279469, uint32_t(7)); }); });
(void)({ const Value t279470 = p2_112352; ({ const Value t279471[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4558), Value(0.0)}; invoke(t279470, NM(157), SITE(185061), t279471, uint32_t(6)); }); });
return undefined;
}
// function 176392
Value w21323(const Call& c) { (void)c;     Value p_112354 = c[0]; 
return ({ const Value t279473 = p_112354; ({ const Value t279474[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t279473, NM(239), SITE(185062), t279474, uint32_t(5)); }); });
}
// function 176401
Value w21326(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112361 = c[0]; 
return ({ const Value t279508[] = {p2_112361}; call(G.bench_1776, undefined, t279508, uint32_t(1)); });
}
// live 176778
Value w21393(const Call& c) { (void)c;     Value p_112521 = c[0]; Value t_112522 = c[1]; Value q2_112523 = c[2]; 
(void)({ const Value t280024 = p_112521; ({ const Value t280025[] = {Value(3.5), Value(0.0), Value(function(w21394, "", 1, {q2_112523}, 2))}; invoke(t280024, NM(457), SITE(185334), t280025, uint32_t(3)); }); });
(void)({ const Value t280026 = q2_112523; ({ const Value t280027[] = {p_112521, t_112522, TX(2540), Value(4.95), made(SHAPE(2863), {Value(1.0), TX(969), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t280026, NM(2053), SITE(185335), t280027, uint32_t(6)); }); });
return undefined;
}
// back 177304
Value w21483(const Call& c) { Globals& G = *now_; (void)c;     Value p_112728 = c[0]; Value w_112729 = c[1]; Value h4_112730 = c[2]; 
(void)({ const Value t280718[] = {p_112728, w_112729, h4_112730, TX(18092), TX(18093)}; call(G.night10_5856, undefined, t280718, uint32_t(5)); });
(void)({ const Value t280719[] = {p_112728, w_112729, h4_112730, Value(2.0), Value(30.0)}; call(G.stars_5904, undefined, t280719, uint32_t(5)); });
(void)({ const Value t280720 = p_112728; ({ const Value t280721[] = {Value((-0.1)), Value(0.3), add(w_112729, Value(0.2)), Value(0.5), TX(18094), Value(0.0)}; invoke(t280720, NM(157), SITE(185621), t280721, uint32_t(6)); }); });
{ double i_112731 = 0.0;
for (; (i_112731 < 26.0); (i_112731 = (i_112731 + 1.0))) {
(void)({ const Value t280723 = p_112728; ({ const Value t280724[] = {Value((num(({ const Value t280725[] = {Value(i_112731), Value(1.0)}; call(G.hash_259, undefined, t280725, uint32_t(2)); })) * num(w_112729))), Value((0.34 + (0.4 * num(({ const Value t280726[] = {Value(i_112731), Value(2.0)}; call(G.hash_259, undefined, t280726, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18095), Value(0.0)}; invoke(t280723, NM(157), SITE(185622), t280724, uint32_t(6)); }); });
} }
(void)({ const Value t280727 = p_112728; ({ const Value t280728[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17899)}; invoke(t280727, NM(253), SITE(185623), t280728, uint32_t(2)); }); });
{ double i_112732 = 0.0;
for (; (i_112732 < 9.0); (i_112732 = (i_112732 + 1.0))) {
(void)({ const Value t280730 = p_112728; ({ const Value t280731[] = {Value((5.7 + (Jmod(i_112732, 5.0) * 0.5))), Value((1.5 + (double(i32((i_112732 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t280732 = listed({TX(17546), TX(4242), TX(17866), TX(18096)}); element(t280732, Jmod(i_112732, 4.0)); })}; invoke(t280730, NM(157), SITE(185624), t280731, uint32_t(5)); }); });
} }
(void)({ const Value t280733 = p_112728; ({ const Value t280734[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4153), Value(0.12)}; invoke(t280733, NM(284), SITE(185625), t280734, uint32_t(3)); }); });
(void)({ const Value t280735 = p_112728; ({ const Value t280736[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4153), Value(0.12)}; invoke(t280735, NM(284), SITE(185626), t280736, uint32_t(3)); }); });
(void)({ const Value t280737 = p_112728; ({ const Value t280738[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4153), Value(0.14)}; invoke(t280737, NM(284), SITE(185627), t280738, uint32_t(3)); }); });
(void)({ const Value t280739 = p_112728; ({ const Value t280740[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18097), Value(0.05)}; invoke(t280739, NM(284), SITE(185628), t280740, uint32_t(3)); }); });
(void)({ const Value t280741 = p_112728; ({ const Value t280742[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17757), G.INK22_5892, Value(0.02)}; invoke(t280741, NM(157), SITE(185629), t280742, uint32_t(7)); }); });
(void)({ const Value t280743[] = {p_112728, w_112729, TX(18098), Value(0.36)}; call(G.tarmac2_5858, undefined, t280743, uint32_t(4)); });
(void)({ const Value t280744 = p_112728; ({ const Value t280745[] = {Value((-0.1)), Value(0.36), add(w_112729, Value(0.2)), Value(0.1), TX(4314)}; invoke(t280744, NM(157), SITE(185630), t280745, uint32_t(5)); }); });
{ double a2_112733 = 0.0;
for (; less(Value(a2_112733), w_112729, 0); (void)(a2_112733 = (a2_112733 + 0.5))) {
(void)({ const Value t280747 = p_112728; ({ const Value t280748[] = {Value(a2_112733), Value(0.36), Value(0.25), Value(0.1), TX(4558), Value(0.0)}; invoke(t280747, NM(157), SITE(185631), t280748, uint32_t(6)); }); });
} }
(void)({ const Value t280749[] = {p_112728, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5907, undefined, t280749, uint32_t(4)); });
for (Walk t280750(listed({Value(0.6), Value(7.2)})); t280750.next();) { Value a2_112734 = t280750.now();
{
(void)({ const Value t280751 = p_112728; ({ const Value t280752[] = {Value((num(a2_112734) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5674)}; invoke(t280751, NM(157), SITE(185632), t280752, uint32_t(5)); }); });
(void)({ const Value t280753 = p_112728; ({ const Value t280754[] = {Value((num(a2_112734) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5674)}; invoke(t280753, NM(157), SITE(185633), t280754, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178266
Value w21679(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113350 = c[0]; 
(void)({ const Value t282177 = p2_113350; ({ const Value t282178[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18165), G.INK22_5892, Value(0.002), Value(0.0016)}; invoke(t282177, NM(157), SITE(186311), t282178, uint32_t(8)); }); });
(void)({ const Value t282179 = p2_113350; ({ const Value t282180[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18320), Value(0.002)}; invoke(t282179, NM(203), SITE(186312), t282180, uint32_t(3)); }); });
(void)({ const Value t282181 = p2_113350; ({ const Value t282182[] = {TX(17887), Value((-0.01)), Value(0.045), Value(0.06), TX(5442)}; invoke(t282181, NM(152), SITE(186313), t282182, uint32_t(5)); }); });
(void)({ const Value t282183[] = {p2_113350, TX(18321), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1730)}; call(G.hand5_5936, undefined, t282183, uint32_t(6)); });
(void)({ const Value t282184 = p2_113350; ({ const Value t282185[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1730), Value(0.003)}; invoke(t282184, NM(203), SITE(186314), t282185, uint32_t(3)); }); });
return undefined;
}
// busy 178324
Value w21689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(247), SITE(186342))) && !truthy(get(self, NM(1730), SITE(186343)))) && !truthy(get(self, NM(552), SITE(186344)))) && less(get(self, NM(1938), SITE(186345)), Value(45.0), 0)));
}
// function 179208
Value w21831(const Call& c) { (void)c;   const Value id_113662 = c.fn->held_()[0];  Value x_113669 = c[0]; 
return Value(equal(get(get(x_113669, NM(80), SITE(187805)), NM(1903), SITE(187806)), id_113662));
}
// function 179629
Value w21972(const Call& c) { Globals& G = *now_; (void)c;     Value o_113970 = c[0]; 
return get(({ Value t284574 = get(element(G.cars5_5986, o_113970), NM(1370), SITE(188770)); element(t284574, get(G.S36_6008, NM(1370), SITE(188771))); }), NM(1937), SITE(188772));
}
// function 179663
Value w21980(const Call& c) { (void)c;   const Value c2_113983 = c.fn->held_()[0];  Value b_113984 = c[0]; 
return Value(({ Value t284619 = get(b_113984, NM(140), SITE(188822)); equal(t284619, get(c2_113983, NM(140), SITE(188823))); }));
}
// raceLine 181286
Value w22169(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_6008, NM(1847), SITE(189893)), NM(438), SITE(189894))) ? TX(18784) : glue({get(({ Value t285723 = G.DIST2_24; element(t285723, get(G.S36_6008, NM(1370), SITE(189891))); }), NM(65), SITE(189892)), TX(18785)}));
}
// function 181340
Value w22212(const Call& c) { (void)c;     Value a2_114236 = c[0]; 
return element(a2_114236, 1.0);
}
// function 181364
Value w22224(const Call& c) { (void)c;     const Value t286087 = listOf(c[0]); Value n3_114260 = element(t286087, 0.0); Value i_114261 = element(t286087, 1.0); 
return glue({TX(2784), n3_114260, TX(2785), ({ const Value t286094 = ({ const Value t286092 = ({ const Value t286090 = ({ const Value t286088 = listed({listed({TX(13), i_114261, TX(1473)}), listed({TX(9), i_114261, TX(4873)}), listed({TX(884), add(i_114261, Value(1.0)), TX(1473)}), listed({TX(2808), add(i_114261, Value(1.0)), TX(4873)})}); ({ const Value t286089[] = {Value(function(w22225, "", 1, {}, 2))}; invoke(t286088, NM(16), SITE(190269), t286089, uint32_t(1)); }); }); ({ const Value t286091[] = {Value(function(w22226, "", 1, {}, 2))}; invoke(t286090, NM(53), SITE(190270), t286091, uint32_t(1)); }); }); ({ const Value t286093[] = {Value(function(w22227, "", 1, {}, 2))}; invoke(t286092, NM(16), SITE(190271), t286093, uint32_t(1)); }); }); ({ const Value t286095[] = {TX(2)}; invoke(t286094, NM(17), SITE(190272), t286095, uint32_t(1)); }); }), TX(2786)});
}
// venue 181908
Value w22314(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_6260;
}
// site 181908
Value w22315(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6008, NM(1810), SITE(190659));
}
// blip 181914
Value w22322(const Call& c) { Globals& G = *now_; (void)c;     Value on13_114357 = c[0]; 
return ({ const Value t286577 = G.runs4_6267; ({ const Value t286578[] = {on13_114357}; invoke(t286577, NM(4138), SITE(190692), t286578, uint32_t(1)); }); });
}
// function 181923
Value w22333(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286607 = ({ const Value t286606 = get(G.S36_6008, NM(2405), SITE(190715)); !truthy(t286606) ? t286606 : get(G.host3_5989, NM(2068), SITE(190716)); }); truthy(t286607) ? t286607 : null; });
}
// back 182112
Value w22395(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.hello_6207)) {
return ({ const Value t286786 = G.hello_6207; ({ const Value t286787[] = {Value((-1.0))}; invoke(t286786, NM(390), SITE(190834), t286787, uint32_t(1)); }); });
}
if ((!truthy(get(G.S36_6008, NM(2405), SITE(190835))) && !truthy(G.sheet9_6210))) {
return undefined;
}
if (truthy(G.sheet9_6210)) {
(void)f6414(G.sheet9_6210, undefined);
} else {
if (truthy(call(G.open9_6270, undefined, nullptr, uint32_t(0)))) {
(void)f6390(false);
} else {
if (truthy(call(G.ended_6050, undefined, nullptr, uint32_t(0)))) {
return ({ f6390(true); (({ const Value t286788[] = {call(G.first2_6277, undefined, nullptr, uint32_t(0))}; call(G.point_6275, undefined, t286788, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t286790 = equal(get(G.S36_6008, NM(347), SITE(190836)), TX(4879)); !t286790 ? Value(t286790) : ({ const Value t286789 = G.career_6268; invoke(t286789, NM(576), SITE(190837), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t286791[] = {call(G.first2_6277, undefined, nullptr, uint32_t(0))}; call(G.point_6275, undefined, t286791, uint32_t(1)); });
} else {
(void)f6421(get(G.S36_6008, NM(1060), SITE(190838)), undefined);
}
}
}
}
(void)({ const Value t286792[] = {null}; call(G.point_6275, undefined, t286792, uint32_t(1)); });
return undefined;
}
// chips 182842
Value w22416(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2989), {get(G.CHIP_43, NM(311), SITE(190983)), (equal(get(G.S36_6008, NM(1060), SITE(190986)), TX(39)) ? get(G.strip4_6000, NM(1509), SITE(190984)) : get(G.tour_6259, NM(1509), SITE(190985))), ({ Value t286907; t286907 = ({ const Value t286908 = (equal(get(G.S36_6008, NM(1060), SITE(190989)), TX(39)) ? get(G.strip4_6000, NM(1509), SITE(190987)) : get(G.tour_6259, NM(1509), SITE(190988))); if (t286908.none()) goto L286906; get(t286908, NM(1421), SITE(190990)); }); L286906: t286907; }), ({ const Value t286909 = Value(function(w22417, "", 1, {}, 2)); ({ const Value t286910[] = {(equal(get(G.S36_6008, NM(1060), SITE(190991)), TX(39)) ? G.strip4_6000 : G.tour_6259)}; call(t286909, undefined, t286910, uint32_t(1)); }); })});
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w36, "townfolk.js:25 function"},
{(const void*)f75, "shadows.js:17 profile"},
{(const void*)w82, "shadows.js:37 function"},
{(const void*)w149, "germanykit.js:14 disc"},
{(const void*)w151, "germanykit.js:16 roof"},
{(const void*)f282, "window.js:20 hall"},
{(const void*)f303, "germanyland.js:117 chimney3"},
{(const void*)f397, "road.js:24 kind3"},
{(const void*)w502, "loads.js:48 function"},
{(const void*)w538, "roadcars.js:96 function"},
{(const void*)f596, "figure.js:156 alone"},
{(const void*)f601, "figure.js:159 area5"}, {(const void*)w601, "figure.js:159 area5"},
{(const void*)f616, "figure.js:184 head"},
{(const void*)f779, "wildkin.js:48 hands2"},
{(const void*)f781, "wildkin.js:55 part2"},
{(const void*)f869, "stationkinds.js:142 g"},
{(const void*)f973, "restplace.js:84 board"},
{(const void*)w976, "restplace.js:89 function"},
{(const void*)g991, "stationlocal.js:58 function"}, {(const void*)w991, "stationlocal.js:58 function"},
{(const void*)w1106, "stationlocal.js:126 function"},
{(const void*)w1165, "stationlocal.js:163 function"},
{(const void*)w1193, "stationwild.js:18 function"},
{(const void*)g1292, "stationwild.js:58 function"}, {(const void*)w1292, "stationwild.js:58 function"},
{(const void*)g1346, "stationrest.js:52 function"}, {(const void*)w1346, "stationrest.js:52 function"},
{(const void*)g1480, "stationmoon.js:16 function"}, {(const void*)w1480, "stationmoon.js:16 function"},
{(const void*)f1571, "stationlife.js:235 draw"},
{(const void*)f1777, "carart.js:1446 rag"},
{(const void*)w1784, "carart.js:1478 function"},
{(const void*)g1794, "cloudpaint.js:49 billow"}, {(const void*)w1794, "cloudpaint.js:49 billow"},
{(const void*)f1830, "clouds.js:233 flash"},
{(const void*)f1832, "clouds.js:248 h4"},
{(const void*)f1962, "roadpaint.js:56 marks"},
{(const void*)w2119, "roadview.js:388 function"},
{(const void*)w2191, "roadview.js:507 function"},
{(const void*)w2328, "roadview.js:765 function"},
{(const void*)f2341, "roadview.js:807 skip"},
{(const void*)f2379, "roadview.js:210 big3"}, {(const void*)w2379, "roadview.js:210 big3"},
{(const void*)w2417, "roadview.js:304 function"},
{(const void*)w2420, "roadview.js:304 draw"},
{(const void*)f2778, "africaview.js:97 r"}, {(const void*)w2778, "africaview.js:97 r"},
{(const void*)w2780, "africaview.js:97 function"},
{(const void*)w2893, "asiaview.js:163 function"},
{(const void*)f2925, "asiaplaces.js:32 plume"},
{(const void*)w2926, "asiaplaces.js:33 function"},
{(const void*)w2966, "asiaplaces.js:125 function"},
{(const void*)f3113, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3113, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3198, "mooncity.js:42 y"},
{(const void*)w3371, "mooncity.js:247 span"},
{(const void*)w3374, "mooncity.js:247 paint"},
{(const void*)w3444, "moonlockview.js:121 function"},
{(const void*)f3606, "japantokyo.js:135 r"},
{(const void*)f3676, "japantokyo.js:230 behindCity"},
{(const void*)w3722, "japansights.js:43 function"},
{(const void*)f3889, "bridges.js:19 rail3"},
{(const void*)f4038, "gallery.js:15 ro"}, {(const void*)w4038, "gallery.js:15 ro"},
{(const void*)f4153, "sites.js:323 plate6"},
{(const void*)w4308, "form3.js:145 function"},
{(const void*)f4333, "form3.js:116 nor"},
{(const void*)f4393, "form3.js:199 r"},
{(const void*)f4571, "meet.js:128 line8"},
{(const void*)f4671, "skin.js:18 px3"},
{(const void*)w4680, "skin.js:22 function"},
{(const void*)f4722, "solid.js:20 f3"},
{(const void*)f4841, "solid.js:98 plain_"},
{(const void*)w4915, "traffic.js:55 front"},
{(const void*)f4972, "out.js:79 s2"},
{(const void*)w5242, "builder.js:46 function"},
{(const void*)w5246, "builder.js:47 step"},
{(const void*)f5268, "builder.js:98 ev"},
{(const void*)w5331, "career.js:179 function"},
{(const void*)w5370, "career.js:363 pjob"},
{(const void*)w5448, "career.js:717 function"},
{(const void*)w5566, "career.js:953 view9"},
{(const void*)w5628, "shoprudy.js:39 function"},
{(const void*)w5696, "shopunder.js:37 at"},
{(const void*)w5697, "shopunder.js:39 function"},
{(const void*)w5743, "shopollie.js:72 function"},
{(const void*)w5760, "shopollie.js:94 function"},
{(const void*)w6037, "shopshed.js:263 function"},
{(const void*)w6066, "shopshed.js:280 function"},
{(const void*)w6083, "shopshed.js:296 fx"},
{(const void*)w6143, "shopacts.js:56 function"},
{(const void*)w6187, "shopacts.js:123 function"},
{(const void*)w6321, "shopbig.js:74 function"},
{(const void*)f6405, "main.js:314 screenful"}, {(const void*)w6405, "main.js:314 screenful"},
{(const void*)f6438, "main.js:540 free3"},
{(const void*)w6464, "shim.js:2 createElement"},
{(const void*)w6471, "clocks.js:1 LEAST"},
{(const void*)w6541, "draw.js:130 function"},
{(const void*)f6633, "draw.js:296 pos"},
{(const void*)w6726, "dials2.js:137 max"},
{(const void*)w7016, "dials.js:313 live"},
{(const void*)w7070, "dials.js:408 live"},
{(const void*)w7154, "dials.js:562 function"},
{(const void*)w7166, "dials.js:593 function"},
{(const void*)w7179, "clocks.js:8 parts"},
{(const void*)w7199, "clocks.js:40 function"},
{(const void*)w7293, "clocks.js:297 scale"},
{(const void*)w7354, "beat.js:6 at"},
{(const void*)w7356, "beat.js:11 learn"},
{(const void*)w7360, "ready.js:9 built"},
{(const void*)w7369, "ready.js:21 function"},
{(const void*)f7378, "ready.js:39 patch6"},
{(const void*)w7423, "motion.js:95 open"},
{(const void*)w7446, "peoples.js:10 peopleOf"},
{(const void*)w7520, "many.js:27 function"},
{(const void*)w7605, "germanyview.js:6 function"},
{(const void*)w7670, "germanchurches.js:29 draw"},
{(const void*)w7695, "germanydom.js:20 function"},
{(const void*)w7720, "germanydom.js:58 function"},
{(const void*)w7816, "germanystation.js:51 roof"},
{(const void*)w7938, "alpsview.js:146 sleigh"},
{(const void*)w8010, "germanysights.js:97 conveyor"},
{(const void*)w8160, "germanyregions.js:48 species"},
{(const void*)w8169, "germanylittles.js:6 stripes"},
{(const void*)w8171, "germanylittles.js:8 table"},
{(const void*)w8201, "germanylittles.js:67 storknest"},
{(const void*)w8241, "europe.js:17 valley"},
{(const void*)w8268, "road.js:256 countsDown"},
{(const void*)w8274, "meadow.js:13 meadow"},
{(const void*)w8374, "roadhorn.js:49 see"},
{(const void*)w8430, "roadfast.js:66 plan"},
{(const void*)w8631, "traffic.js:65 touch"},
{(const void*)w8704, "figure.js:32 backache"},
{(const void*)w8783, "figure.js:112 scratch"},
{(const void*)w8828, "fauna.js:114 function"},
{(const void*)w8844, "wildkin.js:89 at3"},
{(const void*)w9074, "roadstop.js:136 function"},
{(const void*)w9105, "restplace.js:73 lid"},
{(const void*)g9251, "stationplays.js:124 function"}, {(const void*)w9251, "stationplays.js:124 function"},
{(const void*)w9255, "stationplays.js:127 function"},
{(const void*)g9285, "stationlife.js:49 do"}, {(const void*)w9285, "stationlife.js:49 do"},
{(const void*)w9306, "stationlife.js:86 put"},
{(const void*)g9320, "stationlife.js:105 car"}, {(const void*)w9320, "stationlife.js:105 car"},
{(const void*)w9437, "stationlife.js:242 dark"},
{(const void*)w9479, "stationlife.js:263 bin"},
{(const void*)w9486, "stationlife.js:263 crate"},
{(const void*)f9559, "roadherd.js:50 near13"},
{(const void*)w9595, "paint.js:76 draw"},
{(const void*)w9654, "carart.js:1294 function"},
{(const void*)w9771, "shopthings.js:1 silencer"},
{(const void*)w9803, "roadage.js:57 look"},
{(const void*)w9847, "roadage.js:116 function"},
{(const void*)w9877, "roadage.js:151 function"},
{(const void*)w9971, "clouds.js:130 make6"},
{(const void*)w10052, "wild.js:54 broken"},
{(const void*)w10105, "wild.js:139 function"},
{(const void*)w10425, "light.js:195 real"},
{(const void*)w10577, "alpssights.js:105 sailboats"},
{(const void*)w10693, "alpsregions.js:5 bath"},
{(const void*)w10700, "alpsregions.js:16 species"},
{(const void*)w10727, "alpslittles.js:21 scooters"},
{(const void*)w10785, "alps.js:65 cypress"},
{(const void*)f10808, "nevadaview.js:12 Y"}, {(const void*)w10808, "nevadaview.js:12 Y"},
{(const void*)w10839, "nevadaview.js:42 paloverde"},
{(const void*)w10937, "nevadaview.js:288 photo"},
{(const void*)w10976, "nevadaland.js:11 mesa2"},
{(const void*)w11019, "nevadaland.js:125 function"},
{(const void*)w11038, "nevadaregions.js:6 day4"},
{(const void*)w11084, "lap.js:3 mod"},
{(const void*)w11123, "nevadasights.js:40 adobe"},
{(const void*)w11165, "nevadasights.js:84 archdam"},
{(const void*)w11257, "nevadalittles.js:22 tent"},
{(const void*)w11292, "nevadalittles.js:72 movieset"},
{(const void*)w11352, "nevadalittles.js:139 parachutes"},
{(const void*)w11368, "nevadalittles.js:161 function"},
{(const void*)w11407, "nevadacity.js:19 blackpyramid"},
{(const void*)w11453, "nevadacity.js:145 behind3"},
{(const void*)w11660, "africaview.js:8 wheel5"},
{(const void*)w11688, "africaview.js:34 shops"},
{(const void*)w11693, "africaview.js:39 windpump"},
{(const void*)w11722, "africaview.js:66 taxirank"},
{(const void*)f11753, "africaview.js:162 lit7"},
{(const void*)w11851, "africamarket.js:78 function"},
{(const void*)w11981, "asiaview.js:302 function"},
{(const void*)w12101, "asiaplaces.js:189 glasshouses"},
{(const void*)w12179, "africaplaces.js:30 berg"},
{(const void*)w12219, "africaplaces.js:158 citygate"},
{(const void*)w12309, "africa.js:32 function"},
{(const void*)w12360, "asiabazaar.js:14 function"},
{(const void*)w12406, "asiabazaar.js:58 function"},
{(const void*)w12429, "asia.js:7 N3"},
{(const void*)w12445, "asia.js:33 mm"},
{(const void*)w12507, "floridaview.js:31 palmetto"},
{(const void*)w12583, "floridaview.js:214 function"},
{(const void*)w12672, "floridaplaces.js:7 PT3"},
{(const void*)w12737, "floridaplaces.js:179 function"},
{(const void*)w12790, "floridaplaces.js:231 crawler"},
{(const void*)w12819, "floridaplaces.js:258 tubers"},
{(const void*)f12879, "floridacity.js:48 r"},
{(const void*)w12918, "florida.js:65 function"},
{(const void*)w12925, "florida.js:76 function"},
{(const void*)w12991, "moonplace.js:44 domesNear"},
{(const void*)w13071, "moontown.js:46 garden"},
{(const void*)w13097, "moontown.js:69 parasol"},
{(const void*)w13116, "moontown.js:95 lawn"},
{(const void*)w13150, "mooncity.js:14 remember"},
{(const void*)w13348, "dreamview.js:23 function"},
{(const void*)f13366, "dreamview.js:111 H6"},
{(const void*)w13551, "japantokyo.js:154 rail"},
{(const void*)w13601, "japanplaces.js:18 grove"},
{(const void*)w13640, "japanplaces.js:56 onsenhotel"},
{(const void*)w13722, "japanlittles.js:59 function"},
{(const void*)w13854, "japan.js:5 function"},
{(const void*)w13857, "japan.js:8 ribs2"},
{(const void*)w13878, "japan.js:55 species"},
{(const void*)w14073, "gallery.js:6 function"},
{(const void*)w14085, "rails.js:20 function"},
{(const void*)f14116, "rails.js:76 box10"},
{(const void*)f14195, "sites.js:92 P15"},
{(const void*)w14245, "sites.js:147 function"},
{(const void*)w14268, "sites.js:206 up"},
{(const void*)w14278, "sites.js:228 function"},
{(const void*)w14319, "canyon.js:33 grey"},
{(const void*)f14403, "moon.js:45 F6"}, {(const void*)w14403, "moon.js:45 F6"},
{(const void*)w14476, "moon.js:112 function"},
{(const void*)w14681, "form3.js:104 function"},
{(const void*)w14831, "scene.js:59 wander"},
{(const void*)w14896, "scene.js:177 function"},
{(const void*)w14916, "scene.js:191 function"},
{(const void*)f14921, "scene.js:194 keep4"},
{(const void*)f15032, "scene.js:286 P15"},
{(const void*)w15053, "scene.js:323 things"},
{(const void*)w15109, "scene.js:400 land2"},
{(const void*)w15117, "scene.js:408 function"},
{(const void*)w15168, "sky.js:61 function"},
{(const void*)f15199, "pen.js:35 raw"},
{(const void*)w15200, "pen.js:35 function"},
{(const void*)w15278, "traffic.js:116 beam"},
{(const void*)w15282, "traffic.js:130 lid"},
{(const void*)w15339, "traffic.js:238 function"},
{(const void*)w15346, "traffic.js:254 function"},
{(const void*)w15380, "traffic.js:291 nose"},
{(const void*)w15442, "traffic.js:416 back"},
{(const void*)w15460, "traffic.js:437 lamps"},
{(const void*)w15511, "traffic.js:517 back"},
{(const void*)w15539, "traffic.js:581 first"},
{(const void*)f15678, "eight.js:509 q2"},
{(const void*)f15717, "young.js:16 t"},
{(const void*)w15833, "street.js:110 rear"},
{(const void*)w15864, "street.js:410 dash"},
{(const void*)w15956, "icons.js:664 rear"},
{(const void*)w15981, "cars3.js:82 bonnet"},
{(const void*)w16074, "groupc.js:9 T44"},
{(const void*)w16119, "hoods.js:39 draw"},
{(const void*)w16176, "ends.js:4 function"},
{(const void*)w16191, "out.js:17 function"},
{(const void*)w16273, "mirror.js:12 function"},
{(const void*)w16326, "herd.js:40 A_2"},
{(const void*)f16404, "sunmap.js:22 at15"},
{(const void*)w16484, "hall.js:3 put5"},
{(const void*)w16492, "hall.js:10 function"},
{(const void*)w16517, "view.js:27 look"},
{(const void*)w16563, "view.js:93 function"},
{(const void*)w16598, "view.js:174 farSpot"},
{(const void*)f16604, "room.js:12 at15"},
{(const void*)w16648, "room.js:68 function"},
{(const void*)w16795, "glass.js:7 blades"},
{(const void*)w16862, "scene.js:143 heads"},
{(const void*)w16863, "scene.js:144 kick"},
{(const void*)w16872, "scene.js:153 beckon"},
{(const void*)w16947, "scene.js:440 writes"},
{(const void*)w16974, "scene.js:598 opening"},
{(const void*)w17080, "ride.js:29 draw"},
{(const void*)f17085, "ride.js:47 X"},
{(const void*)w17108, "strip.js:14 setCar"},
{(const void*)w17233, "garage.js:65 function"},
{(const void*)w17368, "crowd.js:302 mix"},
{(const void*)w17540, "surroundlife.js:180 function"},
{(const void*)w17581, "surroundlife.js:210 function"},
{(const void*)w17614, "surround.js:48 function"},
{(const void*)w17615, "surround.js:49 function"},
{(const void*)w17644, "surround.js:79 function"},
{(const void*)w17671, "surround.js:107 function"},
{(const void*)w17880, "station.js:138 cue"},
{(const void*)w17906, "station.js:175 eddies"},
{(const void*)w17924, "station.js:216 breeze"},
{(const void*)w17972, "announcer.js:27 function"},
{(const void*)w18004, "announcer.js:67 function"},
{(const void*)w18063, "announcer.js:117 idle"},
{(const void*)w18066, "announcer.js:117 function"},
{(const void*)w18125, "stage.js:122 function"},
{(const void*)w18192, "venue.js:88 function"},
{(const void*)w18276, "roaddock.js:16 keepRight"},
{(const void*)w18443, "tour.js:251 function"},
{(const void*)w18484, "hello.js:31 function"},
{(const void*)w18668, "story.js:174 ask"},
{(const void*)w18756, "story.js:326 only"},
{(const void*)w18804, "story.js:405 none"},
{(const void*)w18912, "career.js:146 SATURDAY"},
{(const void*)w18915, "career.js:170 he"},
{(const void*)w18959, "career.js:245 noRuns"},
{(const void*)w19069, "career.js:489 b"},
{(const void*)w19148, "career.js:554 function"},
{(const void*)w19159, "career.js:559 spray"},
{(const void*)w19172, "career.js:569 function"},
{(const void*)w19203, "career.js:602 function"},
{(const void*)w19229, "career.js:638 price"},
{(const void*)w19332, "career.js:967 function"},
{(const void*)w19399, "career.js:1020 function"},
{(const void*)w19455, "career.js:1064 lose"},
{(const void*)w19486, "careerrun.js:42 leave"},
{(const void*)w19501, "careerrun.js:81 wear"},
{(const void*)w19546, "shoprudy.js:62 function"},
{(const void*)w19566, "shoprudy.js:70 function"},
{(const void*)w19700, "shopunder.js:23 function"},
{(const void*)w19741, "shopollie.js:85 function"},
{(const void*)w19813, "shopollie.js:178 function"},
{(const void*)w19842, "shopollie.js:186 function"},
{(const void*)w19854, "shopollie.js:192 function"},
{(const void*)w19979, "shophome.js:77 function"},
{(const void*)w20087, "shopshed.js:34 cheese"},
{(const void*)w20152, "shopshed.js:101 function"},
{(const void*)w20390, "shopvoice.js:46 function"},
{(const void*)w20452, "shop.js:14 function"},
{(const void*)w20481, "shop.js:51 ctx"},
{(const void*)w20544, "shop.js:110 extras"},
{(const void*)w20618, "shopdeal.js:42 function"},
{(const void*)w20620, "shopdeal.js:43 function"},
{(const void*)w20637, "shopdeal.js:58 look5"},
{(const void*)w20695, "shopfilm.js:30 ends"},
{(const void*)w20763, "firstplaces.js:86 lamps"},
{(const void*)w20774, "firstplaces.js:103 end"},
{(const void*)w20842, "firstevening.js:52 skip"},
{(const void*)w20922, "firstevening.js:181 function"},
{(const void*)w20926, "firstevening.js:186 sheet10"},
{(const void*)w20976, "tin.js:86 function"},
{(const void*)w21038, "lastweek.js:80 draw"},
{(const void*)w21079, "weekcard.js:65 back"},
{(const void*)w21124, "weekcard.js:110 back"},
{(const void*)w21145, "weekcard.js:123 live"},
{(const void*)w21201, "weekcard.js:157 function"},
{(const void*)w21245, "weekcard.js:188 photo"},
{(const void*)w21321, "storyart.js:57 function"},
{(const void*)w21323, "storyart.js:58 function"},
{(const void*)w21326, "storyart.js:60 function"},
{(const void*)w21393, "storyart.js:101 live"},
{(const void*)w21483, "storyart.js:143 back"},
{(const void*)w21679, "storyart.js:229 function"},
{(const void*)w21689, "storyart.js:244 busy"},
{(const void*)w21831, "careerview.js:162 function"},
{(const void*)w21972, "main.js:39 function"},
{(const void*)w21980, "main.js:56 function"},
{(const void*)w22169, "main.js:355 raceLine"},
{(const void*)w22212, "main.js:383 function"},
{(const void*)w22224, "main.js:396 function"},
{(const void*)w22314, "main.js:482 venue"},
{(const void*)w22315, "main.js:482 site"},
{(const void*)w22322, "main.js:483 blip"},
{(const void*)w22333, "main.js:483 function"},
{(const void*)w22395, "main.js:510 back"},
{(const void*)w22416, "main.js:661 chips"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
