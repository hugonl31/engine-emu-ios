#include "game.hpp"
// ink 15931
Value f272(Value q2_9605, double up6_9606, Value K_9591, Value L3_9599, Value on13_9598) { if (missing(up6_9606)) up6_9606 = 0.7; 
return ({ const Value t3943 = K_9591; ({ const Value t3944[] = {({ const Value t3945 = K_9591; ({ const Value t3946[] = {({ const Value t3947 = L3_9599; ({ const Value t3948[] = {({ const Value t3949 = q2_9605; ({ const Value t3950[] = {Value(function(w273, "", 2, {}, 2))}; invoke(t3949, NM(16), SITE(2512), t3950, uint32_t(1)); }); })}; invoke(t3947, NM(282), SITE(2513), t3948, uint32_t(1)); }); }), ({ const Value t3951 = q2_9605; ({ const Value t3952[] = {Value(function(w274, "", 1, {Value(up6_9606)}, 2))}; invoke(t3951, NM(16), SITE(2514), t3952, uint32_t(1)); }); }), on13_9598}; invoke(t3945, NM(249), SITE(2515), t3946, uint32_t(3)); }); })}; invoke(t3943, NM(248), SITE(2516), t3944, uint32_t(1)); }); });
}
// safe 19789
double f307(Value w_9844, Value s2_9845) { Globals& G = *now_; 
Value f3_9846 = ({ const Value t4459 = ({ const Value t4457 = ({ const Value t4455 = w_9844; ({ const Value t4456[] = {Value((num(s2_9845) - (60.0 * G.KM_761))), add(s2_9845, Value((60.0 * G.KM_761))), TX(40)}; invoke(t4455, NM(74), SITE(2835), t4456, uint32_t(3)); }); }); ({ const Value t4458[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4457, NM(52), SITE(2836), t4458, uint32_t(1)); }); }); ({ const Value t4460[] = {Value(function(w309, "", 2, {s2_9845}, 2))}; invoke(t4459, NM(67), SITE(2837), t4460, uint32_t(1)); }); });
for (Walk t4461(f3_9846); t4461.next();) { Value i_9850 = t4461.now();
{ double p_9851 = (num(get(i_9850, NM(77), SITE(2838))) - 1500.0);
for (; ({ double t4463 = p_9851; (t4463 > (num(get(i_9850, NM(77), SITE(2839))) - 3500.0)); }); (void)(p_9851 = (p_9851 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4464 = w_9844; ({ const Value t4465[] = {Value(p_9851), Value(12.0)}; invoke(t4464, NM(53), SITE(2840), t4465, uint32_t(2)); }); }), NM(407), SITE(2841)))) < 0.035) && !truthy(({ const Value t4468 = ({ const Value t4466 = w_9844; ({ const Value t4467[] = {Value((p_9851 - 200.0)), Value((p_9851 + 300.0))}; invoke(t4466, NM(74), SITE(2842), t4467, uint32_t(2)); }); }); ({ const Value t4469[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4468, NM(55), SITE(2843), t4469, uint32_t(1)); }); })))) {
return p_9851;
}
} }
}
return 1200.0;
}
// houses 20752
Value f473(Value c2_10647, Value q2_10648, Value T5_10649, Value k_10650) { Globals& G = *now_; 
if (truthy(({ const Value t5762 = ({ const Value t5761 = ({ const Value t5760 = ({ const Value t5759 = get(q2_10648, NM(359), SITE(3768)); truthy(t5759) ? t5759 : get(q2_10648, NM(556), SITE(3769)); }); truthy(t5760) ? t5760 : get(q2_10648, NM(291), SITE(3770)); }); truthy(t5761) ? t5761 : Value(isIn(k_10650, G.RIDER_840)); }); truthy(t5762) ? t5762 : Value(equal(k_10650, TX(231))); }))) {
return undefined;
}
Value sill3_10651 = ({ const Value t5764 = ({ const Value t5763 = get(q2_10648, NM(557), SITE(3771)); truthy(t5763) ? t5763 : element(G.SILL_832, k_10650); }); truthy(t5764) ? t5764 : Value(0.0); });
(void)({ const Value t5766 = ({ const Value t5765[] = {TX(232)}; call(T5_10649, undefined, t5765, uint32_t(1)); }); set(c2_10647, NM(25), t5766, SITE(3772)); t5766; });
(void)({ const Value t5767 = c2_10647; invoke(t5767, NM(174), SITE(3773), nullptr, uint32_t(0)); });
for (Walk t5768(get(q2_10648, NM(4), SITE(3774))); t5768.next();) { const Value t5769 = listOf(t5768.now()); Value x_10652 = element(t5769, 0.0); Value r_10653 = element(t5769, 1.0);
{
Value R4_10654 = add(r_10653, ({ const Value t5770 = get(q2_10648, NM(558), SITE(3775)); !t5770.none() ? t5770 : Value(0.13); })); Value y_10655 = add(r_10653, Value(0.03)); double u_10656 = std::asin(num(({ const Value t5771[] = {Value(0.9), Value((num(({ const Value t5772[] = {Value(0.0), Value((num(sill3_10651) - num(y_10655)))}; call(G.max_818, undefined, t5772, uint32_t(2)); })) / num(R4_10654)))}; call(G.min_817, undefined, t5771, uint32_t(2)); })));
(void)({ const Value t5773 = c2_10647; ({ const Value t5774[] = {add(x_10652, Value((num(R4_10654) * num(({ const Value t5775[] = {Value(u_10656)}; call(G.cos_822, undefined, t5775, uint32_t(1)); }))))), add(y_10655, Value((num(R4_10654) * num(({ const Value t5776[] = {Value(u_10656)}; call(G.sin_821, undefined, t5776, uint32_t(1)); })))))}; invoke(t5773, NM(181), SITE(3776), t5774, uint32_t(2)); }); });
(void)({ const Value t5777 = c2_10647; ({ const Value t5778[] = {x_10652, y_10655, R4_10654, Value(u_10656), Value((M_PI - u_10656))}; invoke(t5777, NM(190), SITE(3777), t5778, uint32_t(5)); }); });
(void)({ const Value t5779 = c2_10647; invoke(t5779, NM(179), SITE(3778), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5780 = sill3_10651; !truthy(t5780) ? t5780 : Value(equal(lengthOf(get(q2_10648, NM(4), SITE(3779)), SITE(3780)), Value(2.0))); }))) {
{
const Value t5781 = listOf(get(q2_10648, NM(4), SITE(3781))); Value a2_10657 = element(t5781, 0.0); Value b_10658 = element(t5781, 1.0);
(void)({ const Value t5782 = c2_10647; ({ const Value t5783[] = {element(a2_10657, 0.0), Value((num(sill3_10651) - 0.06)), Value(({ Value t5784 = element(b_10658, 0.0); (num(t5784) - num(element(a2_10657, 0.0))); })), Value(0.16)}; invoke(t5782, NM(229), SITE(3782), t5783, uint32_t(4)); }); });
}
}
(void)({ const Value t5785 = c2_10647; invoke(t5785, NM(176), SITE(3783), nullptr, uint32_t(0)); });
return undefined;
}
// basket 27062
Value w646(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value disc_11546 = c.fn->held_()[4];   
(void)({ const Value t8489[] = {listed({listed({Value((num(x_11550) - 0.16)), add(y_11551, Value(0.04))}), listed({add(x_11550, Value(0.2)), add(y_11551, Value(0.04))}), listed({add(x_11550, Value(0.14)), Value((num(y_11551) - 0.14))}), listed({Value((num(x_11550) - 0.1)), Value((num(y_11551) - 0.14))})}), ({ const Value t8490[] = {TX(447)}; call(tint4_11542, undefined, t8490, uint32_t(1)); })}; call(area5_11545, undefined, t8489, uint32_t(2)); });
for (Walk t8491(listed({listed({Value((-0.08)), TX(448)}), listed({Value(0.02), TX(449)}), listed({Value(0.12), TX(450)})})); t8491.next();) { const Value t8492 = listOf(t8491.now()); Value a2_11600 = element(t8492, 0.0); Value q2_11601 = element(t8492, 1.0);
(void)({ const Value t8493[] = {add(x_11550, a2_11600), add(y_11551, Value(0.07)), Value(0.055), ({ const Value t8494[] = {q2_11601}; call(tint4_11542, undefined, t8494, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8493, uint32_t(5)); });
}
return undefined;
}
// on13 27959
Value f706(Value f3_11899, Box* c2_11631) { 
return Value(function(w707, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11631), 0), f3_11899}, 2));
}
// function 29589
Value w752(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_12314 = c.fn->held_()[0]; Box* A3_12328 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_12309 = c.fn->held_()[2]; Box* c2_12304 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_12312 = c.fn->held_()[4]; const Value close3_12315 = c.fn->held_()[5];   
if (truthy(fine_12314)) {
{
(void)({ Value t11628 = c2_12304->v; ({ const double t11627 = ({ Value t11626 = A3_12328->v; (num(t11626) * num(get(K_12309, NM(202), SITE(7520)))); }); set(t11628, NM(45), Value(t11627), SITE(7521)); t11627; }); });
(void)({ Value t11630 = c2_12304->v; ({ const Value t11629 = get(K_12309, NM(48), SITE(7522)); set(t11630, NM(173), t11629, SITE(7523)); t11629; }); });
(void)({ Value t11632 = c2_12304->v; ({ const double t11631 = (num(get(K_12309, NM(857), SITE(7524))) * 2.0); set(t11632, NM(177), Value(t11631), SITE(7525)); t11631; }); });
(void)({ const Value t11633 = c2_12304->v; ({ const Value t11634[] = {get(G.IG_1102, NM(121), SITE(7526))}; invoke(t11633, NM(178), SITE(7527), t11634, uint32_t(1)); }); });
(void)({ Value t11636 = c2_12304->v; ({ const Value t11635 = A3_12328->v; set(t11636, NM(45), t11635, SITE(7528)); t11635; }); });
(void)({ Value t11639 = c2_12304->v; ({ const Value t11638 = ({ const Value t11637[] = {base10_12312, TX(633), Value(0.5)}; call(G.blend3_1040, undefined, t11637, uint32_t(3)); }); set(t11639, NM(25), t11638, SITE(7529)); t11638; }); });
(void)({ const Value t11640 = c2_12304->v; ({ const Value t11641[] = {get(G.IG_1102, NM(839), SITE(7530))}; invoke(t11640, NM(176), SITE(7531), t11641, uint32_t(1)); }); });
}
}
(void)({ const Value t11642 = base10_12312; set(c2_12304->v, NM(25), t11642, SITE(7532)); t11642; });
(void)({ const Value t11643 = c2_12304->v; ({ const Value t11644[] = {get(G.IG_1102, NM(121), SITE(7533))}; invoke(t11643, NM(176), SITE(7534), t11644, uint32_t(1)); }); });
if (truthy(fine_12314)) {
{
(void)({ Value t11647 = c2_12304->v; ({ const Value t11646 = ({ const Value t11645[] = {base10_12312, TX(642), Value(0.5)}; call(G.blend3_1040, undefined, t11645, uint32_t(3)); }); set(t11647, NM(25), t11646, SITE(7535)); t11646; }); });
(void)({ const Value t11648 = c2_12304->v; ({ const Value t11649[] = {get(G.IG_1102, NM(864), SITE(7536))}; invoke(t11648, NM(176), SITE(7537), t11649, uint32_t(1)); }); });
(void)({ Value t11652 = c2_12304->v; ({ const Value t11651 = ({ const Value t11650[] = {base10_12312, TX(642), Value(0.24)}; call(G.blend3_1040, undefined, t11650, uint32_t(3)); }); set(t11652, NM(25), t11651, SITE(7538)); t11651; }); });
(void)({ const Value t11653 = c2_12304->v; ({ const Value t11654[] = {get(G.IG_1102, NM(865), SITE(7539))}; invoke(t11653, NM(176), SITE(7540), t11654, uint32_t(1)); }); });
Value g_12356 = ({ const Value t11655 = c2_12304->v; ({ const Value t11656[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11655, NM(280), SITE(7541), t11656, uint32_t(4)); }); });
(void)({ const Value t11657 = g_12356; ({ const Value t11658[] = {Value(0.0), TX(643)}; invoke(t11657, NM(43), SITE(7542), t11658, uint32_t(2)); }); });
(void)({ const Value t11659 = g_12356; ({ const Value t11660[] = {Value(0.35), TX(541)}; invoke(t11659, NM(43), SITE(7543), t11660, uint32_t(2)); }); });
(void)({ const Value t11661 = g_12356; ({ const Value t11662[] = {Value(1.0), TX(644)}; invoke(t11661, NM(43), SITE(7544), t11662, uint32_t(2)); }); });
(void)({ const Value t11663 = g_12356; set(c2_12304->v, NM(25), t11663, SITE(7545)); t11663; });
(void)({ const Value t11664 = c2_12304->v; ({ const Value t11665[] = {get(G.IG_1102, NM(121), SITE(7546))}; invoke(t11664, NM(176), SITE(7547), t11665, uint32_t(1)); }); });
}
}
if (truthy(close3_12315)) {
{
(void)({ const Value t11666 = c2_12304->v; invoke(t11666, NM(174), SITE(7548), nullptr, uint32_t(0)); });
{ double i_12357 = 0.0;
for (; (i_12357 < 46.0); (i_12357 = (i_12357 + 1.0))) {
{
double X_12358 = (0.16 - (0.5 * num(({ const Value t11668[] = {Value(i_12357), Value(3.0)}; call(G.hash_228, undefined, t11668, uint32_t(2)); })))); Value Y_12359 = ({ const Value t11669[] = {Value(0.07), Value((num(({ const Value t11670[] = {G.TOP2_1098, Value(X_12358)}; call(G.at3_1100, undefined, t11670, uint32_t(2)); })) - 0.035)), ({ const Value t11671[] = {Value(i_12357), Value(4.0)}; call(G.hash_228, undefined, t11671, uint32_t(2)); })}; call(G.mix3_225, undefined, t11669, uint32_t(3)); });
(void)({ const Value t11672 = c2_12304->v; ({ const Value t11673[] = {Value(X_12358), Y_12359}; invoke(t11672, NM(181), SITE(7549), t11673, uint32_t(2)); }); });
(void)({ const Value t11674 = c2_12304->v; ({ const Value t11675[] = {Value((X_12358 - 0.008)), Value((num(Y_12359) - 0.002))}; invoke(t11674, NM(180), SITE(7550), t11675, uint32_t(2)); }); });
}
} }
(void)({ const Value t11676 = K_12309; ({ const Value t11677[] = {TX(645), Value(0.008)}; invoke(t11676, NM(322), SITE(7551), t11677, uint32_t(2)); }); });
}
}
return undefined;
}
// beast 29979
Value f761(Value c2_12452, Value name_12453, Value x_12454, Value y_12455, Value m3_12456_p, Value o_12457) { Globals& G = *now_; Box* m3_12456 = box(m3_12456_p); if (missing(o_12457)) o_12457 = Value(object()); 
if (truthy(element(G.SITS_1073, name_12453))) {
return ({ Value t11914 = ({ const Value t11912 = get(o_12457, NM(867), SITE(7657)); truthy(t11912) ? t11912 : element(G.SITS_1073, name_12453); }); Value t11915 = m3_12456->v; f677(c2_12452, t11914, x_12454, y_12455, t11915, ({ Obj* t11913 = object(2); copyInto(t11913, o_12457); t11913->put(NM(798), Value(1.0)); Value{t11913}; })); });
}
if (truthy(element(G.KIN_1057, name_12453))) {
return f677(c2_12452, name_12453, x_12454, y_12455, m3_12456->v, o_12457);
}
if (truthy(element(G.FOWL_1075, name_12453))) {
return f716(c2_12452, name_12453, x_12454, y_12455, m3_12456->v, o_12457);
}
if (truthy(({ const Value t11916 = element(G.WILD_1106, name_12453); !truthy(t11916) ? t11916 : Value(!truthy(get(o_12457, NM(671), SITE(7658)))); }))) {
return ({ const Value t11917 = G.WILD_1106; const Value t11918 = element(t11917, name_12453); ({ const Value t11919[] = {c2_12452, x_12454, y_12455, m3_12456->v, o_12457}; call(t11918, t11917, t11919, uint32_t(5)); }); });
}
Value q2_12458 = ({ const Value t11920[] = {element(G.BEASTS_1110, name_12453)}; call(G.ready2_1111, undefined, t11920, uint32_t(1)); });
if (!truthy(q2_12458)) {
return undefined;
}
(void)(m3_12456->v = Value(({ Value t11922 = m3_12456->v; (num(t11922) * num(({ const Value t11921 = get(o_12457, NM(158), SITE(7659)); truthy(t11921) ? t11921 : Value(1.0); }))); })));
double w_12459 = ({ Value t11924 = ({ const Value t11923 = get(o_12457, NM(4), SITE(7660)); truthy(t11923) ? t11923 : Value(0.8); }); (num(t11924) / num(m3_12456->v)); }); bool step4_12460 = ({ Value t11925 = get(o_12457, NM(136), SITE(7661)); !equal(t11925, ({ 0.0; undefined; })); }); bool big3_12461 = (less(m3_12456->v, Value(5.0), 1) && !truthy(get(o_12457, NM(132), SITE(7662))));
(void)({ const Value t11926 = c2_12452; invoke(t11926, NM(31), SITE(7663), nullptr, uint32_t(0)); });
(void)({ const Value t11927 = c2_12452; ({ const Value t11928[] = {x_12454, y_12455}; invoke(t11927, NM(195), SITE(7664), t11928, uint32_t(2)); }); });
if (truthy(get(o_12457, NM(184), SITE(7665)))) {
(void)({ const Value t11929 = c2_12452; ({ const Value t11930[] = {Value((-num(get(o_12457, NM(184), SITE(7666)))))}; invoke(t11929, NM(583), SITE(7667), t11930, uint32_t(1)); }); });
}
(void)({ const Value t11931 = c2_12452; ({ const Value t11932[] = {Value(({ Value t11934 = ({ const Value t11933 = get(o_12457, NM(139), SITE(7668)); truthy(t11933) ? t11933 : Value(1.0); }); (num(t11934) * num(m3_12456->v)); })), Value((-num(m3_12456->v)))}; invoke(t11931, NM(170), SITE(7669), t11932, uint32_t(2)); }); });
(void)({ const Value t11936 = ({ const Value t11935 = TX(86); set(c2_12452, NM(172), t11935, SITE(7670)); t11935; }); set(c2_12452, NM(171), t11936, SITE(7671)); t11936; });
Value al_12462 = get(c2_12452, NM(45), SITE(7672));
if (truthy(({ const Value t11937 = get(o_12457, NM(793), SITE(7673)); !truthy(t11937) ? t11937 : get(q2_12458, NM(92), SITE(7674)); }))) {
(void)({ const Value t11938 = c2_12452; ({ const Value t11939[] = {Value(0.0), Value(((-num(({ const Value t11940 = global(NM(14), SITE(7675)); ({ Arr* t11941 = array(1); spread(t11941, ({ const Value t11942 = get(q2_12458, NM(92), SITE(7676)); ({ const Value t11943[] = {Value(function(w762, "", 1, {}, 2))}; invoke(t11942, NM(16), SITE(7677), t11943, uint32_t(1)); }); })); const Value t11941r = invoke(t11940, NM(302), SITE(7678), t11941->a, uint32_t(t11941->n)); keep(t11941); t11941r; }); }))) * 0.82))}; invoke(t11938, NM(195), SITE(7679), t11939, uint32_t(2)); }); });
}

if (truthy(get(q2_12458, NM(92), SITE(7680)))) {
{ double i_12478 = 0.0;
for (; ({ double t11945 = i_12478; less(Value(t11945), lengthOf(get(q2_12458, NM(92), SITE(7681)), SITE(7682)), 0); }); (void)(i_12478 = (i_12478 + 2.0))) {
(void)f763(i_12478, true, q2_12458, o_12457, c2_12452, m3_12456, step4_12460, big3_12461);
} }
}
if (truthy(get(o_12457, NM(791), SITE(7683)))) {
{
(void)({ const Value t11946 = c2_12452; invoke(t11946, NM(31), SITE(7684), nullptr, uint32_t(0)); });
(void)({ const Value t11947 = c2_12452; ({ const Value t11948[] = {Value(0.2), Value((num(get(q2_12458, NM(444), SITE(7685))) * 0.55))}; invoke(t11947, NM(195), SITE(7686), t11948, uint32_t(2)); }); });
(void)({ const Value t11949 = c2_12452; ({ const Value t11950[] = {Value((0.36 * num(get(o_12457, NM(791), SITE(7687)))))}; invoke(t11949, NM(583), SITE(7688), t11950, uint32_t(1)); }); });
(void)({ const Value t11951 = c2_12452; ({ const Value t11952[] = {Value((-0.2)), Value(((-num(get(q2_12458, NM(444), SITE(7689)))) * 0.55))}; invoke(t11951, NM(195), SITE(7690), t11952, uint32_t(2)); }); });
}
}
if (truthy(get(q2_12458, NM(147), SITE(7691)))) {
{
const Value t11953 = listOf(get(q2_12458, NM(147), SITE(7692))); Value X_12479 = element(t11953, 0.0); Value Y_12480 = element(t11953, 1.0); Value dx_12481 = element(t11953, 2.0); Value dy_12482 = element(t11953, 3.0); Value T5_12483 = element(t11953, 4.0); double s2_12484 = ({ double t11955 = ((std::sin((num(({ const Value t11954 = get(o_12457, NM(783), SITE(7693)); truthy(t11954) ? t11954 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_12482))); (t11955 + (truthy(get(o_12457, NM(783), SITE(7694))) ? 0.02 : 0.0)); });
(void)({ const Value t11956 = c2_12452; invoke(t11956, NM(174), SITE(7695), nullptr, uint32_t(0)); });
(void)({ const Value t11957 = c2_12452; ({ const Value t11958[] = {X_12479, Y_12480}; invoke(t11957, NM(181), SITE(7696), t11958, uint32_t(2)); }); });
(void)({ const Value t11959 = c2_12452; ({ const Value t11960[] = {add(X_12479, Value((num(dx_12481) * 1.2))), add(Y_12480, Value((num(dy_12482) * 0.4))), add(add(X_12479, dx_12481), Value(s2_12484)), add(Y_12480, dy_12482)}; invoke(t11959, NM(227), SITE(7697), t11960, uint32_t(4)); }); });
(void)({ const Value t11961 = get(o_12457, NM(176), SITE(7698)); set(c2_12452, NM(173), t11961, SITE(7699)); t11961; });
(void)({ const double t11962 = Jmax(num(T5_12483), (0.9 / num(m3_12456->v))); set(c2_12452, NM(177), Value(t11962), SITE(7700)); t11962; });
(void)({ const Value t11963 = c2_12452; invoke(t11963, NM(178), SITE(7701), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12457, NM(791), SITE(7702)))) {
(void)({ const Value t11964 = c2_12452; invoke(t11964, NM(38), SITE(7703), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_12458, NM(92), SITE(7704)))) {
{ double i_12485 = 1.0;
for (; ({ double t11966 = i_12485; less(Value(t11966), lengthOf(get(q2_12458, NM(92), SITE(7705)), SITE(7706)), 0); }); (void)(i_12485 = (i_12485 + 2.0))) {
(void)f763(i_12485, false, q2_12458, o_12457, c2_12452, m3_12456, step4_12460, big3_12461);
} }
}
if (truthy(get(o_12457, NM(791), SITE(7707)))) {
{
(void)({ const Value t11967 = c2_12452; invoke(t11967, NM(31), SITE(7708), nullptr, uint32_t(0)); });
(void)({ const Value t11968 = c2_12452; ({ const Value t11969[] = {Value(0.2), Value((num(get(q2_12458, NM(444), SITE(7709))) * 0.55))}; invoke(t11968, NM(195), SITE(7710), t11969, uint32_t(2)); }); });
(void)({ const Value t11970 = c2_12452; ({ const Value t11971[] = {Value((0.36 * num(get(o_12457, NM(791), SITE(7711)))))}; invoke(t11970, NM(583), SITE(7712), t11971, uint32_t(1)); }); });
(void)({ const Value t11972 = c2_12452; ({ const Value t11973[] = {Value((-0.2)), Value(((-num(get(q2_12458, NM(444), SITE(7713)))) * 0.55))}; invoke(t11972, NM(195), SITE(7714), t11973, uint32_t(2)); }); });
}
}
double dip2_12464 = ({ Value t11976 = ({ const Value t11974 = get(o_12457, NM(790), SITE(7715)); truthy(t11974) ? t11974 : Value(0.0); }); (num(t11976) * num(({ const Value t11975 = get(q2_12458, NM(868), SITE(7716)); truthy(t11975) ? t11975 : Value(0.0); }))); }); double long5_12465 = (1.0 + ({ Value t11979 = ({ const Value t11977 = get(o_12457, NM(790), SITE(7717)); truthy(t11977) ? t11977 : Value(0.0); }); (num(t11979) * num(({ const Value t11978 = get(q2_12458, NM(90), SITE(7718)); truthy(t11978) ? t11978 : Value(0.0); }))); })); double turn5_12466 = ({ double t11983 = ({ double t11982 = (-num(({ const Value t11980 = get(o_12457, NM(790), SITE(7719)); truthy(t11980) ? t11980 : Value(0.0); }))); (t11982 * num(({ const Value t11981 = get(q2_12458, NM(790), SITE(7720)); truthy(t11981) ? t11981 : Value(0.0); }))); }); (t11983 + (step4_12460 ? (std::sin((num(get(o_12457, NM(136), SITE(7721))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11984 = get(o_12457, NM(176), SITE(7722)); set(c2_12452, NM(25), t11984, SITE(7723)); t11984; });
(void)({ const Value t11985 = get(o_12457, NM(48), SITE(7724)); set(c2_12452, NM(173), t11985, SITE(7725)); t11985; });
(void)({ const double t11986 = (w_12459 * 2.0); set(c2_12452, NM(177), Value(t11986), SITE(7726)); t11986; });
if (big3_12461) {
{
(void)({ const double t11987 = (num(al_12462) * 0.7); set(c2_12452, NM(45), Value(t11987), SITE(7727)); t11987; });
(void)({ const Value t11988 = c2_12452; ({ const Value t11989[] = {get(q2_12458, NM(121), SITE(7728))}; invoke(t11988, NM(178), SITE(7729), t11989, uint32_t(1)); }); });
if (truthy(get(q2_12458, NM(197), SITE(7730)))) {
{
(void)({ const Value t11990 = c2_12452; invoke(t11990, NM(31), SITE(7731), nullptr, uint32_t(0)); });
(void)({ const Value t11991 = c2_12452; ({ const Value t11992[] = {element(get(q2_12458, NM(236), SITE(7732)), 0.0), Value((num(element(get(q2_12458, NM(236), SITE(7733)), 1.0)) - dip2_12464))}; invoke(t11991, NM(195), SITE(7734), t11992, uint32_t(2)); }); });
(void)({ const Value t11993 = c2_12452; ({ const Value t11994[] = {Value(1.0), Value(long5_12465)}; invoke(t11993, NM(170), SITE(7735), t11994, uint32_t(2)); }); });
(void)({ const Value t11995 = c2_12452; ({ const Value t11996[] = {Value(turn5_12466)}; invoke(t11995, NM(583), SITE(7736), t11996, uint32_t(1)); }); });
(void)({ const Value t11997 = c2_12452; ({ const Value t11998[] = {get(q2_12458, NM(197), SITE(7737))}; invoke(t11997, NM(178), SITE(7738), t11998, uint32_t(1)); }); });
(void)({ const Value t11999 = c2_12452; invoke(t11999, NM(38), SITE(7739), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12000 = al_12462; set(c2_12452, NM(45), t12000, SITE(7740)); t12000; });
}
}
(void)({ const Value t12001 = c2_12452; ({ const Value t12002[] = {get(q2_12458, NM(121), SITE(7741))}; invoke(t12001, NM(176), SITE(7742), t12002, uint32_t(1)); }); });
if (less(m3_12456->v, Value(16.0), 1)) {
{
(void)({ const Value t12004 = ({ const Value t12003[] = {c2_12452, q2_12458}; call(G.veil_1119, undefined, t12003, uint32_t(2)); }); set(c2_12452, NM(25), t12004, SITE(7743)); t12004; });
(void)({ const Value t12005 = c2_12452; ({ const Value t12006[] = {get(q2_12458, NM(121), SITE(7744))}; invoke(t12005, NM(176), SITE(7745), t12006, uint32_t(1)); }); });
}
}
Value see3_12467 = ({ const bool t12008 = (({ Value t12007 = m3_12456->v; (num(t12007) * num(get(q2_12458, NM(444), SITE(7746)))); }) > 9.0); !t12008 ? Value(t12008) : element(G.EYES_1115, name_12453); });
if (truthy(({ const Value t12009 = see3_12467; !truthy(t12009) ? t12009 : Value(!truthy(get(q2_12458, NM(197), SITE(7747)))); }))) {
(void)({ const Value t12010[] = {c2_12452, see3_12467, m3_12456->v, o_12457}; call(G.eye_1120, undefined, t12010, uint32_t(4)); });
}
if (truthy(get(o_12457, NM(671), SITE(7748)))) {
{
Value e_12486 = get(q2_12458, NM(444), SITE(7749)); bool sits_12487 = !truthy(get(q2_12458, NM(92), SITE(7750))); Value Y_12488 = ({ const Value t12011 = get(q2_12458, NM(562), SITE(7751)); truthy(t12011) ? t12011 : Value((0.8 * num(e_12486))); });
(void)({ const Value t12012 = c2_12452; invoke(t12012, NM(174), SITE(7752), nullptr, uint32_t(0)); });
if (sits_12487) {
{
(void)({ const Value t12013 = c2_12452; ({ const Value t12014[] = {Value(((-0.3) * num(e_12486))), Value((0.5 * num(e_12486)))}; invoke(t12013, NM(181), SITE(7753), t12014, uint32_t(2)); }); });
(void)({ const Value t12015 = c2_12452; ({ const Value t12016[] = {Value(((-0.12) * num(e_12486))), Value((0.74 * num(e_12486)))}; invoke(t12015, NM(180), SITE(7754), t12016, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t12017 = c2_12452; ({ const Value t12018[] = {Value(((-0.28) * num(e_12486))), add(Y_12488, Value(0.01))}; invoke(t12017, NM(181), SITE(7755), t12018, uint32_t(2)); }); });
(void)({ const Value t12019 = c2_12452; ({ const Value t12020[] = {Value((0.06 * num(e_12486))), add(Y_12488, Value(0.015))}; invoke(t12019, NM(180), SITE(7756), t12020, uint32_t(2)); }); });
}
}
(void)({ const Value t12021 = get(get(o_12457, NM(671), SITE(7757)), NM(163), SITE(7758)); set(c2_12452, NM(173), t12021, SITE(7759)); t12021; });
(void)({ const double t12023 = ({ double t12022 = ((0.075 * num(e_12486)) + 0.015); Jmax(t12022, (1.2 / num(m3_12456->v))); }); set(c2_12452, NM(177), Value(t12023), SITE(7760)); t12023; });
(void)({ const Value t12024 = c2_12452; invoke(t12024, NM(178), SITE(7761), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12026 = ({ const Value t12025 = get(get(o_12457, NM(671), SITE(7762)), NM(607), SITE(7763)); !truthy(t12025) ? t12025 : Value(big3_12461); }); !truthy(t12026) ? t12026 : Value(!sits_12487); }))) {
{
(void)({ const Value t12027 = c2_12452; invoke(t12027, NM(174), SITE(7764), nullptr, uint32_t(0)); });
(void)({ const Value t12028 = c2_12452; ({ const Value t12029[] = {Value(((-0.4) * num(e_12486))), Value((0.6 * num(e_12486)))}; invoke(t12028, NM(181), SITE(7765), t12029, uint32_t(2)); }); });
(void)({ const Value t12030 = c2_12452; ({ const Value t12031[] = {Value((0.36 * num(e_12486))), Value((0.57 * num(e_12486)))}; invoke(t12030, NM(180), SITE(7766), t12031, uint32_t(2)); }); });
(void)({ const Value t12032 = get(get(o_12457, NM(671), SITE(7767)), NM(607), SITE(7768)); set(c2_12452, NM(173), t12032, SITE(7769)); t12032; });
(void)({ const double t12034 = ({ double t12033 = (0.03 * num(e_12486)); Jmax(t12033, (0.8 / num(m3_12456->v))); }); set(c2_12452, NM(177), Value(t12034), SITE(7770)); t12034; });
(void)({ const Value t12035 = c2_12452; invoke(t12035, NM(178), SITE(7771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12036 = TX(86); set(c2_12452, NM(172), t12036, SITE(7772)); t12036; });
}
}
if (truthy(({ const Value t12038 = ({ const Value t12037 = get(q2_12458, NM(250), SITE(7773)); !truthy(t12037) ? t12037 : get(o_12457, NM(786), SITE(7774)); }); !truthy(t12038) ? t12038 : Value(!truthy(get(o_12457, NM(671), SITE(7775)))); }))) {
{
(void)({ const Value t12039 = get(o_12457, NM(786), SITE(7776)); set(c2_12452, NM(25), t12039, SITE(7777)); t12039; });
(void)({ const Value t12040 = c2_12452; ({ const Value t12041[] = {get(q2_12458, NM(250), SITE(7778))}; invoke(t12040, NM(176), SITE(7779), t12041, uint32_t(1)); }); });
}
}
(void)({ const double t12042 = w_12459; set(c2_12452, NM(177), Value(t12042), SITE(7780)); t12042; });
if (truthy(({ const Value t12043 = get(q2_12458, NM(869), SITE(7781)); !truthy(t12043) ? t12043 : Value(big3_12461); }))) {
(void)({ const Value t12044 = c2_12452; ({ const Value t12045[] = {get(q2_12458, NM(869), SITE(7782))}; invoke(t12044, NM(178), SITE(7783), t12045, uint32_t(1)); }); });
}
if (truthy(get(q2_12458, NM(822), SITE(7784)))) {
for (Walk t12046(get(q2_12458, NM(822), SITE(7785))); t12046.next();) { const Value t12047 = listOf(t12046.now()); Value X_12489 = element(t12047, 0.0); Value Y_12490 = element(t12047, 1.0); Value R4_12491 = element(t12047, 2.0);
{
if (truthy(({ const Value t12048 = get(o_12457, NM(793), SITE(7786)); !truthy(t12048) ? t12048 : Value(less(Y_12490, Value((num(get(q2_12458, NM(444), SITE(7787))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t12049 = c2_12452; invoke(t12049, NM(174), SITE(7788), nullptr, uint32_t(0)); });
(void)({ const Value t12050 = c2_12452; ({ const Value t12051[] = {X_12489, Y_12490, R4_12491, Value(0.0), Value(G.TAU18_1107)}; invoke(t12050, NM(190), SITE(7789), t12051, uint32_t(5)); }); });
(void)({ const Value t12052 = get(o_12457, NM(176), SITE(7790)); set(c2_12452, NM(25), t12052, SITE(7791)); t12052; });
(void)({ const Value t12053 = c2_12452; invoke(t12053, NM(176), SITE(7792), nullptr, uint32_t(0)); });
if (big3_12461) {
(void)({ const Value t12054 = c2_12452; invoke(t12054, NM(178), SITE(7793), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_12458, NM(197), SITE(7794)))) {
{
(void)({ const Value t12055 = c2_12452; invoke(t12055, NM(31), SITE(7795), nullptr, uint32_t(0)); });
(void)({ const Value t12056 = c2_12452; ({ const Value t12057[] = {element(get(q2_12458, NM(236), SITE(7796)), 0.0), Value((num(element(get(q2_12458, NM(236), SITE(7797)), 1.0)) - dip2_12464))}; invoke(t12056, NM(195), SITE(7798), t12057, uint32_t(2)); }); });
(void)({ const Value t12058 = c2_12452; ({ const Value t12059[] = {Value(1.0), Value(long5_12465)}; invoke(t12058, NM(170), SITE(7799), t12059, uint32_t(2)); }); });
(void)({ const Value t12060 = c2_12452; ({ const Value t12061[] = {Value(turn5_12466)}; invoke(t12060, NM(583), SITE(7800), t12061, uint32_t(1)); }); });
(void)({ const Value t12064 = ({ const Value t12063 = get(o_12457, NM(570), SITE(7801)); truthy(t12063) ? t12063 : (truthy(get(q2_12458, NM(218), SITE(7805))) ? ({ const Value t12062 = get(o_12457, NM(786), SITE(7802)); truthy(t12062) ? t12062 : get(o_12457, NM(176), SITE(7803)); }) : get(o_12457, NM(176), SITE(7804))); }); set(c2_12452, NM(25), t12064, SITE(7806)); t12064; });
(void)({ const Value t12065 = c2_12452; ({ const Value t12066[] = {get(q2_12458, NM(197), SITE(7807))}; invoke(t12065, NM(176), SITE(7808), t12066, uint32_t(1)); }); });
if (truthy(({ const bool t12067 = big3_12461; !t12067 ? Value(t12067) : element(G.FACE2_1118, name_12453); }))) {
{
const Value t12068 = listOf(element(G.FACE2_1118, name_12453)); Value f3_12492 = element(t12068, 0.0); Value X_12493 = element(t12068, 1.0); Value Y_12494 = element(t12068, 2.0); Value R4_12495 = element(t12068, 3.0);
(void)({ const Value t12069 = TX(657); set(c2_12452, NM(25), t12069, SITE(7809)); t12069; });
(void)({ const Value t12070 = c2_12452; ({ const Value t12071[] = {({ const Value t12073 = f3_12492; Value t12072 = get(t12073, NM(236), SITE(7810)); if (!truthy(t12072)) { t12072 = ({ const Value t12074[] = {get(f3_12492, NM(232), SITE(7812))}; call(G.P7_1109, undefined, t12074, uint32_t(1)); }); set(t12073, NM(236), t12072, SITE(7811)); } t12072; })}; invoke(t12070, NM(176), SITE(7813), t12071, uint32_t(1)); }); });
(void)({ const Value t12075 = c2_12452; invoke(t12075, NM(174), SITE(7814), nullptr, uint32_t(0)); });
(void)({ const Value t12076 = c2_12452; ({ const Value t12077[] = {X_12493, Y_12494, R4_12495, Value(0.0), Value(G.TAU18_1107)}; invoke(t12076, NM(190), SITE(7815), t12077, uint32_t(5)); }); });
(void)({ const Value t12078 = TX(658); set(c2_12452, NM(25), t12078, SITE(7816)); t12078; });
(void)({ const Value t12079 = c2_12452; invoke(t12079, NM(176), SITE(7817), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12458, NM(815), SITE(7818)))) {
{
(void)({ const double t12080 = Jmax(0.075, (1.5 / num(m3_12456->v))); set(c2_12452, NM(177), Value(t12080), SITE(7819)); t12080; });
(void)({ const Value t12082 = ({ const Value t12081 = get(o_12457, NM(815), SITE(7820)); truthy(t12081) ? t12081 : get(o_12457, NM(48), SITE(7821)); }); set(c2_12452, NM(173), t12082, SITE(7822)); t12082; });
(void)({ const Value t12083 = c2_12452; ({ const Value t12084[] = {get(q2_12458, NM(815), SITE(7823))}; invoke(t12083, NM(178), SITE(7824), t12084, uint32_t(1)); }); });
}
}
if (truthy(see3_12467)) {
(void)({ const Value t12085[] = {c2_12452, see3_12467, m3_12456->v, o_12457}; call(G.eye_1120, undefined, t12085, uint32_t(4)); });
}
if (truthy(get(q2_12458, NM(797), SITE(7825)))) {
{
(void)({ const double t12086 = Jmax(w_12459, 0.03); set(c2_12452, NM(177), Value(t12086), SITE(7826)); t12086; });
(void)({ const Value t12088 = ({ const Value t12087 = get(o_12457, NM(815), SITE(7827)); truthy(t12087) ? t12087 : get(o_12457, NM(48), SITE(7828)); }); set(c2_12452, NM(173), t12088, SITE(7829)); t12088; });
(void)({ const Value t12089 = c2_12452; ({ const Value t12090[] = {get(q2_12458, NM(797), SITE(7830))}; invoke(t12089, NM(178), SITE(7831), t12090, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12091 = get(q2_12458, NM(813), SITE(7832)); !truthy(t12091) ? t12091 : get(o_12457, NM(813), SITE(7833)); }))) {
{
(void)({ const Value t12092 = get(o_12457, NM(813), SITE(7834)); set(c2_12452, NM(25), t12092, SITE(7835)); t12092; });
(void)({ const Value t12093 = c2_12452; invoke(t12093, NM(174), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const Value t12094 = c2_12452; ({ const Value t12095[] = {element(get(q2_12458, NM(813), SITE(7837)), 0.0), element(get(q2_12458, NM(813), SITE(7838)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_12456->v)))), Value(0.0), Value(G.TAU18_1107)}; invoke(t12094, NM(190), SITE(7839), t12095, uint32_t(5)); }); });
(void)({ const Value t12096 = c2_12452; invoke(t12096, NM(176), SITE(7840), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12457, NM(671), SITE(7841)))) {
{
const Value t12101 = listOf(({ const Value t12098 = q2_12458; Value t12097 = get(t12098, NM(870), SITE(7842)); if (!truthy(t12097)) { t12097 = ({ const Value t12099[] = {({ const Value t12100 = get(q2_12458, NM(871), SITE(7844)); truthy(t12100) ? t12100 : TX(2); })}; call(G.dome_1112, undefined, t12099, uint32_t(1)); }); set(t12098, NM(870), t12097, SITE(7843)); } t12097; })); Value X_12496 = element(t12101, 0.0); Value Y_12497 = element(t12101, 1.0); Value R4_12498 = element(t12101, 2.0);
(void)({ const Value t12102 = c2_12452; invoke(t12102, NM(174), SITE(7845), nullptr, uint32_t(0)); });
(void)({ const Value t12103 = c2_12452; ({ const Value t12104[] = {X_12496, Y_12497, R4_12498, Value(0.0), Value(G.TAU18_1107)}; invoke(t12103, NM(190), SITE(7846), t12104, uint32_t(5)); }); });
(void)({ const Value t12105 = TX(561); set(c2_12452, NM(25), t12105, SITE(7847)); t12105; });
(void)({ const Value t12106 = c2_12452; invoke(t12106, NM(176), SITE(7848), nullptr, uint32_t(0)); });
(void)({ const Value t12107 = TX(366); set(c2_12452, NM(173), t12107, SITE(7849)); t12107; });
(void)({ const double t12108 = Jmax(0.011, (0.8 / num(m3_12456->v))); set(c2_12452, NM(177), Value(t12108), SITE(7850)); t12108; });
(void)({ const Value t12109 = c2_12452; invoke(t12109, NM(178), SITE(7851), nullptr, uint32_t(0)); });
if (big3_12461) {
{
(void)({ const Value t12110 = c2_12452; invoke(t12110, NM(174), SITE(7852), nullptr, uint32_t(0)); });
(void)({ const Value t12111 = c2_12452; ({ const Value t12112[] = {X_12496, Y_12497, Value((num(R4_12498) * 0.8)), Value(1.75), Value(2.65)}; invoke(t12111, NM(190), SITE(7853), t12112, uint32_t(5)); }); });
(void)({ const Value t12113 = TX(367); set(c2_12452, NM(173), t12113, SITE(7854)); t12113; });
(void)({ const double t12114 = Jmax(0.014, (0.9 / num(m3_12456->v))); set(c2_12452, NM(177), Value(t12114), SITE(7855)); t12114; });
(void)({ const Value t12115 = c2_12452; invoke(t12115, NM(178), SITE(7856), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12116 = c2_12452; invoke(t12116, NM(38), SITE(7857), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12457, NM(791), SITE(7858)))) {
(void)({ const Value t12117 = c2_12452; invoke(t12117, NM(38), SITE(7859), nullptr, uint32_t(0)); });
}
(void)({ const Value t12118 = c2_12452; invoke(t12118, NM(38), SITE(7860), nullptr, uint32_t(0)); });
return undefined;
}
Value w761(const Call& c) { (void)c;  return Value(f761(c[0], c[1], c[2], c[3], c[4], c[5])); }
// tame 30260
Value f770(Value land2_12565) { 
if (truthy(({ const Value t12250 = get(land2_12565, NM(874), SITE(7945)); truthy(t12250) ? t12250 : get(land2_12565, NM(875), SITE(7946)); }))) {
return land2_12565;
}
(void)({ const bool t12251 = true; set(land2_12565, NM(875), Value(t12251), SITE(7947)); t12251; });
for (Keys t12252(get(land2_12565, NM(408), SITE(7948))); t12252.next();) { Value k_12566 = t12252.now();
{
Value R4_12567 = element(get(land2_12565, NM(408), SITE(7949)), k_12566);
if (truthy(get(R4_12567, NM(875), SITE(7950)))) {
continue;
}
(void)({ const bool t12253 = true; set(R4_12567, NM(875), Value(t12253), SITE(7951)); t12253; });
for (Walk t12254(listed({TX(670), TX(671), TX(672)})); t12254.next();) { Value n3_12568 = t12254.now();
if (truthy(element(R4_12567, n3_12568))) {
(void)({ const Value t12255 = f767(element(R4_12567, n3_12568), true); put(R4_12567, n3_12568, t12255); t12255; });
}
}
if (truthy(get(R4_12567, NM(876), SITE(7952)))) {
(void)({ const Value t12258 = ({ const Value t12256 = get(R4_12567, NM(876), SITE(7953)); ({ const Value t12257[] = {Value(function(w771, "", 1, {}, 2))}; invoke(t12256, NM(16), SITE(7954), t12257, uint32_t(1)); }); }); set(R4_12567, NM(876), t12258, SITE(7955)); t12258; });
}
if (truthy(get(R4_12567, NM(212), SITE(7956)))) {
(void)({ const Value t12261 = ({ const Value t12259 = get(R4_12567, NM(212), SITE(7957)); ({ const Value t12260[] = {Value(function(w772, "", 1, {}, 2))}; invoke(t12259, NM(16), SITE(7958), t12260, uint32_t(1)); }); }); set(R4_12567, NM(212), t12261, SITE(7959)); t12261; });
}
if (truthy(get(R4_12567, NM(685), SITE(7960)))) {
(void)({ const Value t12264 = ({ const Value t12262 = get(R4_12567, NM(685), SITE(7961)); ({ const Value t12263[] = {Value(function(w773, "", 2, {}, 2))}; invoke(t12262, NM(16), SITE(7962), t12263, uint32_t(1)); }); }); set(R4_12567, NM(685), t12264, SITE(7963)); t12264; });
}
}
}
if (truthy(get(land2_12565, NM(877), SITE(7964)))) {
(void)f769(get(land2_12565, NM(877), SITE(7965)));
}
return land2_12565;
}
Value w770(const Call& c) { (void)c;  return Value(f770(c[0])); }
// function 31902
Value w845(const Call& c) { (void)c;   const Value far7_13025 = c.fn->held_()[0]; const Value i_13008 = c.fn->held_()[1];  Value X_13046 = c[0]; 
return Value((num(f841(X_13046, i_13008)) - 0.2));
}
// boxes 31939
Value f850(Value K_13083, Value i_13084, Value ink_13085, Value level2_13086) { 
const Value t13476 = K_13083; needObject(t13476); Value c2_13087 = get(t13476, NM(154), SITE(8742)); Value world_13088 = get(t13476, NM(144), SITE(8743)); Value css12_13089 = get(t13476, NM(248), SITE(8744)); Value mixc17_13090 = get(t13476, NM(249), SITE(8745)); Value PX_13091 = get(t13476, NM(311), SITE(8746)); Value PY_13092 = get(t13476, NM(312), SITE(8747)); Value f3_13093 = get(t13476, NM(196), SITE(8748)); Value dz_13094 = get(t13476, NM(300), SITE(8749)); Value line8_13095 = get(t13476, NM(48), SITE(8750));
return Value(function(w852, "", 1, {f3_13093, dz_13094, PX_13091, i_13084, PY_13092, K_13083, c2_13087, css12_13089, ink_13085, mixc17_13090, line8_13095, level2_13086, world_13088}, 2));
}
// shopFront 32025
Value f866(Value K_13160, Value i_13161, Value me_13162, Value live3_13163) { Globals& G = *now_; 
const Value t13603 = K_13160; needObject(t13603); Value c2_13164 = get(t13603, NM(154), SITE(8825)); Value world_13165 = get(t13603, NM(144), SITE(8826)); Value css12_13166 = get(t13603, NM(248), SITE(8827)); Value mixc17_13167 = get(t13603, NM(249), SITE(8828)); Value L3_13168 = get(t13603, NM(186), SITE(8829)); Value PX_13169 = get(t13603, NM(311), SITE(8830)); Value dz_13170 = get(t13603, NM(300), SITE(8831)); Value line8_13171 = get(t13603, NM(48), SITE(8832)); Value ink_13172 = ({ const Value t13604[] = {({ const Value t13605[] = {line8_13171, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13167, undefined, t13605, uint32_t(3)); }), Value(0.9)}; call(css12_13166, undefined, t13604, uint32_t(2)); }); Value out10_13173 = Value(array());
(void)({ PX_13169; undefined; });
Value box10_13174 = f850(K_13160, i_13161, ink_13172, undefined);
Value look7_13175 = ({ const Value t13606 = get(get(world_13165, NM(78), SITE(8833)), NM(540), SITE(8834)); truthy(t13606) ? t13606 : Value(object()); }); Value own9_13176 = ({ const Value t13611 = ({ const Value t13610 = ({ Value t13608 = G.LOOK3_1248; element(t13608, ({ const Value t13607[] = {get(get(world_13165, NM(78), SITE(8835)), NM(49), SITE(8836)), i_13161}; call(G.kindOf_603, undefined, t13607, uint32_t(2)); })); }); truthy(t13610) ? t13610 : ({ Value t13609 = G.LOOK3_1248; element(t13609, get(i_13161, NM(116), SITE(8837))); }); }); truthy(t13611) ? t13611 : get(G.LOOK3_1248, NM(540), SITE(8838)); }); Value P15_13177 = Value(function(w867, "P15", 1, {mixc17_13167, L3_13168}, 2)); Value T5_13178 = made(SHAPE(112), {P15_13177, ink_13172, Value(function(w868, "glow", 0, {css12_13166, L3_13168}, 2)), get(L3_13168, NM(218), SITE(8839)), Value(function(w869, "r", 1, {i_13161}, 2)), ({ const Value t13612[] = {get(K_13160, NM(144), SITE(8840)), i_13161, ({ const Value t13613 = get(look7_13175, NM(906), SITE(8841)); truthy(t13613) ? t13613 : G.ACCENT_1235; })}; call(G.accentOf_613, undefined, t13612, uint32_t(3)); })});
(void)({ const Value t13614 = live3_13163; set(T5_13178, NM(818), t13614, SITE(8842)); t13614; });
(void)({ const Value t13615 = Value(function(w870, "", 1, {world_13165, i_13161, K_13160, T5_13178, live3_13163, box10_13174}, 2)); set(T5_13178, NM(435), t13615, SITE(8843)); t13615; });
{
Value B13_13185 = ({ const Value t13616[] = {get(G.AT_1230, NM(377), SITE(8844))}; call(box10_13174, undefined, t13616, uint32_t(1)); });
if (truthy(({ const Value t13617 = B13_13185; ({ Arr* t13618 = array(1); spread(t13618, (equal(({ const Value t13619[] = {get(get(world_13165, NM(78), SITE(8845)), NM(49), SITE(8846)), i_13161}; call(G.kindOf_603, undefined, t13619, uint32_t(2)); }), TX(137)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-14.0)), Value(24.0)}))); const Value t13618r = invoke(t13617, NM(905), SITE(8847), t13618->a, uint32_t(t13618->n)); keep(t13618); t13618r; }); }))) {
(void)({ const Value t13620 = out10_13173; ({ const Value t13621[] = {listed({get(G.AT_1230, NM(377), SITE(8848)), Value(function(w871, "", 0, {world_13165, i_13161, look7_13175, own9_13176, K_13160, B13_13185, T5_13178}, 2))})}; invoke(t13620, NM(2), SITE(8849), t13621, uint32_t(1)); }); });
}
}
{
Value B13_13186 = ({ const Value t13622[] = {get(G.AT_1230, NM(907), SITE(8850))}; call(box10_13174, undefined, t13622, uint32_t(1)); });
if (truthy(({ const Value t13623 = B13_13186; ({ const Value t13624[] = {Value((-19.0)), Value(19.0)}; invoke(t13623, NM(905), SITE(8851), t13624, uint32_t(2)); }); }))) {
(void)({ const Value t13625 = out10_13173; ({ const Value t13626[] = {listed({get(G.AT_1230, NM(907), SITE(8852)), Value(function(w872, "", 0, {K_13160, i_13161, B13_13186, T5_13178, look7_13175, me_13162}, 2))})}; invoke(t13625, NM(2), SITE(8853), t13626, uint32_t(1)); }); });
}
}
{
double z_13187 = 26.3; Value B13_13188 = ({ const Value t13627[] = {Value(z_13187)}; call(box10_13174, undefined, t13627, uint32_t(1)); }); double x_13189 = (-58.0);
if (truthy(({ const Value t13628 = B13_13188; ({ const Value t13629[] = {Value((x_13189 - 3.0)), Value((x_13189 + 3.0))}; invoke(t13628, NM(905), SITE(8854), t13629, uint32_t(2)); }); }))) {
(void)({ const Value t13630 = out10_13173; ({ const Value t13631[] = {listed({Value(z_13187), Value(function(w873, "", 0, {look7_13175, K_13160, i_13161, B13_13188, T5_13178, Value(x_13189)}, 2))})}; invoke(t13630, NM(2), SITE(8855), t13631, uint32_t(1)); }); });
}
}
{
Value B13_13190 = ({ const Value t13632[] = {get(G.AT_1230, NM(264), SITE(8856))}; call(box10_13174, undefined, t13632, uint32_t(1)); });
if (truthy(({ const Value t13633 = B13_13190; ({ const Value t13634[] = {Value((-20.0)), Value(20.0)}; invoke(t13633, NM(905), SITE(8857), t13634, uint32_t(2)); }); }))) {
(void)({ const Value t13635 = out10_13173; ({ const Value t13636[] = {listed({get(G.AT_1230, NM(264), SITE(8858)), Value(function(w874, "", 0, {world_13165, i_13161, K_13160, T5_13178, box10_13174, look7_13175, own9_13176, B13_13190}, 2))})}; invoke(t13635, NM(2), SITE(8859), t13636, uint32_t(1)); }); });
}
}
return out10_13173;
}
// function 33538
static Sleeper g1001(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13668 = c[0]; 
Value o_13669 = ({ const Value t15357 = S37_13668; ({ const Value t15358[] = {TX(804), TX(12)}; invoke(t15357, NM(947), SITE(9879), t15358, uint32_t(2)); }); }); Value h4_13670 = ({ const Value t15359 = S37_13668; ({ const Value t15360[] = {TX(1033), o_13669, made(SHAPE(222), {({ const Value t15361 = S37_13668; ({ const Value t15362[] = {TX(1034), TX(1035), TX(1036)}; invoke(t15361, NM(946), SITE(9880), t15362, uint32_t(3)); }); }), TX(1037)})}; invoke(t15359, NM(948), SITE(9881), t15360, uint32_t(3)); }); });
(void)({ const double t15363 = (-1.6); set(h4_13670, NM(965), Value(t15363), SITE(9882)); t15363; });
(void)(co_await Each{({ const Value t15364 = o_13669; ({ const Value t15365[] = {add(get(S37_13668, NM(7), SITE(9883)), Value(1.8)), get(S37_13668, NM(133), SITE(9884)), made(SHAPE(207), {Value(1.0)})}; invoke(t15364, NM(945), SITE(9885), t15365, uint32_t(3)); }); })});
(void)({ const double t15366 = (-1.0); set(o_13669, NM(139), Value(t15366), SITE(9886)); t15366; });
Value b_13671 = ({ const Value t15367 = S37_13668; ({ const Value t15368[] = {TX(1038), add(get(S37_13668, NM(7), SITE(9887)), Value(0.9)), Value((num(get(S37_13668, NM(133), SITE(9888))) - 0.05))}; invoke(t15367, NM(954), SITE(9889), t15368, uint32_t(3)); }); });
(void)({ const Value t15369 = S37_13668; ({ const Value t15370[] = {TX(1039), Value((-22.0)), b_13671}; invoke(t15369, NM(930), SITE(9890), t15370, uint32_t(3)); }); });
(void)({ const bool t15371 = true; set(h4_13670, NM(950), Value(t15371), SITE(9891)); t15371; });
(void)(co_await Each{({ const Value t15372 = h4_13670; ({ const Value t15373[] = {Value((num(get(S37_13668, NM(7), SITE(9892))) - 0.35)), Value((num(get(S37_13668, NM(133), SITE(9893))) - 0.08)), made(SHAPE(207), {Value(0.7)})}; invoke(t15372, NM(945), SITE(9894), t15373, uint32_t(3)); }); })});
(void)({ const double t15374 = 1.0; set(h4_13670, NM(139), Value(t15374), SITE(9895)); t15374; });
(void)({ const double t15375 = 1.0; set(h4_13670, NM(790), Value(t15375), SITE(9896)); t15375; });
(void)(co_await Each{({ const Value t15376 = o_13669; ({ const Value t15377[] = {TX(807), ({ const Value t15378 = S37_13668; ({ const Value t15379[] = {Value(8.0), Value(14.0)}; invoke(t15378, NM(140), SITE(9897), t15379, uint32_t(2)); }); })}; invoke(t15376, NM(949), SITE(9898), t15377, uint32_t(2)); }); })});
if (truthy(({ const Value t15380 = S37_13668; ({ const Value t15381[] = {Value(0.6)}; invoke(t15380, NM(236), SITE(9899), t15381, uint32_t(1)); }); }))) {
(void)({ const Value t15382 = S37_13668; ({ const Value t15383[] = {TX(1033), Value((-14.0)), h4_13670}; invoke(t15382, NM(930), SITE(9900), t15383, uint32_t(3)); }); });
}
(void)({ const double t15384 = 0.0; set(h4_13670, NM(790), Value(t15384), SITE(9901)); t15384; });
if (truthy(({ const Value t15385 = S37_13668; ({ const Value t15386[] = {Value(0.5)}; invoke(t15385, NM(236), SITE(9902), t15386, uint32_t(1)); }); }))) {
{
Value p_13672 = ({ const Value t15387 = S37_13668; ({ const Value t15388[] = {TX(28), Value((num(get(h4_13670, NM(7), SITE(9903))) - 1.0)), get(S37_13668, NM(133), SITE(9904)), Value(160.0), made(SHAPE(223), {Value(2.2)})}; invoke(t15387, NM(960), SITE(9905), t15388, uint32_t(5)); }); });
(void)({ p_13672; undefined; });
(void)({ const Value t15389 = S37_13668; ({ const Value t15390[] = {TX(1040), Value((-26.0)), h4_13670}; invoke(t15389, NM(930), SITE(9906), t15390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15391 = o_13669; ({ const Value t15392[] = {TX(837), Value(2.0)}; invoke(t15391, NM(949), SITE(9907), t15392, uint32_t(2)); }); })});
}
}
(void)({ const bool t15393 = true; set(b_13671, NM(955), Value(t15393), SITE(9908)); t15393; });
(void)({ const bool t15394 = false; set(h4_13670, NM(950), Value(t15394), SITE(9909)); t15394; });
(void)(co_await Each{({ const Value t15395 = o_13669; ({ const Value t15396[] = {Value(1.0), made(SHAPE(207), {Value(1.0)})}; invoke(t15395, NM(951), SITE(9910), t15396, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33621
Value w1012(const Call& c) { (void)c;     Value b_13695 = c[0]; 
return Value(({ const double t15549 = (-1.0); set(b_13695, NM(139), Value(t15549), SITE(10008)); t15549; }));
}
// function 34132
static Sleeper g1098(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13871 = c[0]; 
Value s2_13872 = ({ const Value t16622 = S37_13871; ({ const Value t16623[] = {Value((-1.0)), Value(1.0)}; invoke(t16622, NM(946), SITE(10779), t16623, uint32_t(2)); }); }); Value o_13873 = ({ const Value t16624 = S37_13871; ({ const Value t16625[] = {TX(932), null, made(SHAPE(224), {(less(s2_13872, Value(0.0), 1) ? Value((num(element(get(S37_13871, NM(337), SITE(10780)), 0.0)) - 2.0)) : add(element(get(S37_13871, NM(337), SITE(10781)), 1.0), Value(2.0))), get(S37_13871, NM(133), SITE(10782))})}; invoke(t16624, NM(948), SITE(10783), t16625, uint32_t(3)); }); });
(void)({ const Value t16626 = s2_13872; set(o_13873, NM(139), t16626, SITE(10784)); t16626; });
Value a2_13874 = ({ const Value t16627 = S37_13871; ({ const Value t16628[] = {TX(727), (less(s2_13872, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t16627, NM(947), SITE(10785), t16628, uint32_t(2)); }); });
(void)({ const Value t16629 = TX(793); set(a2_13874, NM(57), t16629, SITE(10786)); t16629; });
(void)(co_await Each{({ const Value t16630 = S37_13871; ({ const Value t16631[] = {({ const Value t16632 = o_13873; ({ const Value t16633[] = {Value((num(get(S37_13871, NM(7), SITE(10787))) - num(s2_13872))), get(S37_13871, NM(133), SITE(10788)), made(SHAPE(207), {Value(1.4)})}; invoke(t16632, NM(945), SITE(10789), t16633, uint32_t(3)); }); }), ({ const Value t16634 = a2_13874; ({ const Value t16635[] = {({ Value t16636 = get(S37_13871, NM(7), SITE(10790)); add(t16636, Value((num(s2_13872) * 0.4))); }), get(S37_13871, NM(133), SITE(10791))}; invoke(t16634, NM(945), SITE(10792), t16635, uint32_t(2)); }); })}; invoke(t16630, NM(285), SITE(10793), t16631, uint32_t(2)); }); })});
(void)({ const double t16637 = (-num(s2_13872)); set(a2_13874, NM(139), Value(t16637), SITE(10794)); t16637; });
(void)({ const double t16638 = 0.2; set(o_13873, NM(790), Value(t16638), SITE(10795)); t16638; });
(void)(co_await Each{({ const Value t16639 = a2_13874; ({ const Value t16640[] = {TX(63), Value(2.4)}; invoke(t16639, NM(949), SITE(10796), t16640, uint32_t(2)); }); })});
(void)({ const Value t16641 = ({ 0.0; undefined; }); set(a2_13874, NM(57), t16641, SITE(10797)); t16641; });
(void)({ const Value t16642 = S37_13871; ({ const Value t16643[] = {TX(1042), Value((-14.0)), a2_13874}; invoke(t16642, NM(930), SITE(10798), t16643, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16644 = a2_13874; ({ const Value t16645[] = {TX(983), Value(1.6)}; invoke(t16644, NM(949), SITE(10799), t16645, uint32_t(2)); }); })});
(void)({ const Value t16646 = S37_13871; ({ const Value t16647[] = {({ const Value t16648 = Value(function(w1099, "", 0, {o_13873, s2_13872, S37_13871}, 0)); call(t16648, undefined, nullptr, uint32_t(0)); })}; invoke(t16646, NM(332), SITE(10800), t16647, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16649 = a2_13874; ({ const Value t16650[] = {Value((-num(s2_13872))), made(SHAPE(218), {Value(true)})}; invoke(t16649, NM(951), SITE(10801), t16650, uint32_t(2)); }); })});
co_return undefined;
}
Value w1098(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1098(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34153
Value w1100(const Call& c) { (void)c;     Value S37_13875 = c[0]; 
return ({ const Value t16654 = S37_13875; ({ const Value t16655[] = {Value(3.0), Value(4.0)}; invoke(t16654, NM(946), SITE(10807), t16655, uint32_t(2)); }); });
}
// function 34948
Value w1215(const Call& c) { (void)c;     Value a2_14130 = c[0]; 
return ({ const Value t18455 = a2_14130; ({ const Value t18456[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t18455, NM(951), SITE(11989), t18456, uint32_t(2)); }); });
}
// function 35274
static Sleeper g1236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14195 = c.fn->held_()[0]; const Value f3_14189 = c.fn->held_()[1]; const Value S37_14186 = c.fn->held_()[2];  
(void)({ const Value t19183 = TX(1204); set(b_14195, NM(973), t19183, SITE(12493)); t19183; });
(void)(co_await Each{({ const Value t19184 = b_14195; ({ const Value t19185[] = {({ Value t19188 = get(f3_14189, NM(7), SITE(12494)); add(t19188, ({ const Value t19186 = S37_14186; ({ const Value t19187[] = {Value((-1.8)), Value(1.4)}; invoke(t19186, NM(140), SITE(12495), t19187, uint32_t(2)); }); })); }), get(b_14195, NM(133), SITE(12496)), made(SHAPE(207), {Value(1.8)})}; invoke(t19184, NM(945), SITE(12497), t19185, uint32_t(3)); }); })});
(void)({ const Value t19189 = TX(1205); set(b_14195, NM(973), t19189, SITE(12498)); t19189; });
(void)({ const double t19190 = 1.0; set(b_14195, NM(790), Value(t19190), SITE(12499)); t19190; });
(void)(co_await Each{({ const Value t19191 = S37_14186; ({ const Value t19192[] = {({ const Value t19193 = S37_14186; ({ const Value t19194[] = {Value(2.0), Value(5.0)}; invoke(t19193, NM(140), SITE(12500), t19194, uint32_t(2)); }); })}; invoke(t19191, NM(881), SITE(12501), t19192, uint32_t(1)); }); })});
(void)({ const double t19195 = 0.0; set(b_14195, NM(790), Value(t19195), SITE(12502)); t19195; });
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35333
static Sleeper g1247(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14199 = c.fn->held_()[0]; const Value a2_14205 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19258 = S37_14199; ({ const Value t19259[] = {Value(6.0)}; invoke(t19258, NM(881), SITE(12555), t19259, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19260 = a2_14205; ({ const Value t19261[] = {Value(1.0)}; invoke(t19260, NM(951), SITE(12556), t19261, uint32_t(1)); }); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35502
Value w1264(const Call& c) { (void)c;   const Value S37_14233 = c.fn->held_()[0];  Value m3_14244 = c[0]; Value i_14245 = c[1]; 
return ({ const Value t19596 = Value(function(w1265, "", 0, {S37_14233, i_14245, m3_14244}, 0)); call(t19596, undefined, nullptr, uint32_t(0)); });
}
// function 35520
static Sleeper g1267(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14250 = c.fn->held_()[0]; const Value v_14247 = c.fn->held_()[1]; Box* i_14249 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_14246 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19633 = a2_14250; ({ const Value t19634[] = {Value(({ double t19635 = (num(get(v_14247, NM(7), SITE(12826))) - 3.2); (t19635 + (num(i_14249->v) * 0.95)); })), Value((num(get(v_14247, NM(109), SITE(12827))) - 0.1))}; invoke(t19633, NM(945), SITE(12828), t19634, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19636 = a2_14250; ({ const Value t19637[] = {({ const Value t19638 = S37_14246; ({ const Value t19639[] = {TX(775), TX(1109), TX(729), TX(1006)}; invoke(t19638, NM(946), SITE(12829), t19639, uint32_t(4)); }); }), Value(3.0)}; invoke(t19636, NM(949), SITE(12830), t19637, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19640 = a2_14250; ({ const Value t19641[] = {({ const Value t19642 = S37_14246; ({ const Value t19643[] = {TX(64), TX(63), TX(718), TX(62)}; invoke(t19642, NM(946), SITE(12831), t19643, uint32_t(4)); }); }), Value(14.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t19640, NM(949), SITE(12832), t19641, uint32_t(3)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35957
Value w1324(const Call& c) { (void)c;     Value a2_14393 = c[0]; 
return ({ const Value t20476 = a2_14393; ({ const Value t20477[] = {Value((-1.0))}; invoke(t20476, NM(951), SITE(13332), t20477, uint32_t(1)); }); });
}
// function 36004
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14413 = c[0]; 
Value o_14414 = ({ const Value t20583 = S37_14413; ({ const Value t20584[] = {TX(727), TX(12)}; invoke(t20583, NM(947), SITE(13400), t20584, uint32_t(2)); }); }); Value d_14415 = ({ const Value t20585 = S37_14413; ({ const Value t20586[] = {({ const Value t20587[] = {S37_14413}; call(G.breed_1308, undefined, t20587, uint32_t(1)); }), o_14414, made(SHAPE(210), {Value(false)})}; invoke(t20585, NM(948), SITE(13401), t20586, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20588 = o_14414; ({ const Value t20589[] = {Value((num(get(S37_14413, NM(7), SITE(13402))) - 2.0)), get(S37_14413, NM(133), SITE(13403))}; invoke(t20588, NM(945), SITE(13404), t20589, uint32_t(2)); }); })});
(void)({ const bool t20590 = true; set(d_14415, NM(950), Value(t20590), SITE(13405)); t20590; });
(void)({ const Value t20591 = TX(807); set(o_14414, NM(138), t20591, SITE(13406)); t20591; });
{ double i_14416 = 0.0;
for (; (i_14416 < 4.0); (i_14416 = (i_14416 + 1.0))) {
{
(void)(co_await Each{({ const Value t20593 = d_14415; ({ const Value t20594[] = {({ Value t20597 = get(S37_14413, NM(7), SITE(13407)); add(t20597, ({ const Value t20595 = S37_14413; ({ const Value t20596[] = {Value((-3.0)), Value(4.0)}; invoke(t20595, NM(140), SITE(13408), t20596, uint32_t(2)); }); })); }), ({ Value t20600 = get(S37_14413, NM(133), SITE(13409)); add(t20600, ({ const Value t20598 = S37_14413; ({ const Value t20599[] = {Value((-0.3)), Value(0.3)}; invoke(t20598, NM(140), SITE(13410), t20599, uint32_t(2)); }); })); }), made(SHAPE(207), {({ const Value t20601 = S37_14413; ({ const Value t20602[] = {Value(2.5), Value(5.0)}; invoke(t20601, NM(140), SITE(13411), t20602, uint32_t(2)); }); })})}; invoke(t20593, NM(945), SITE(13412), t20594, uint32_t(3)); }); })});
if (truthy(({ const Value t20603 = S37_14413; ({ const Value t20604[] = {Value(0.5)}; invoke(t20603, NM(236), SITE(13413), t20604, uint32_t(1)); }); }))) {
(void)({ const Value t20605[] = {S37_14413, d_14415, Value((-17.0))}; call(G.bark_1309, undefined, t20605, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t20606[] = {S37_14413, d_14415, Value(1.0)}; call(G.sniff_6408, undefined, t20606, uint32_t(3)); })});
(void)({ const bool t20607 = true; set(d_14415, NM(950), Value(t20607), SITE(13414)); t20607; });
}
} }
(void)({ const Value t20608 = S37_14413; ({ const Value t20609[] = {TX(1274), Value((-20.0)), o_14414}; invoke(t20608, NM(930), SITE(13415), t20609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20610 = o_14414; ({ const Value t20611[] = {TX(834), Value(1.4)}; invoke(t20610, NM(949), SITE(13416), t20611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20612 = d_14415; ({ const Value t20613[] = {add(get(o_14414, NM(7), SITE(13417)), Value(0.7)), Value((num(get(S37_14413, NM(133), SITE(13418))) - 0.1)), made(SHAPE(207), {Value(5.0)})}; invoke(t20612, NM(945), SITE(13419), t20613, uint32_t(3)); }); })});
(void)({ const bool t20614 = false; set(d_14415, NM(950), Value(t20614), SITE(13420)); t20614; });
(void)(co_await Each{({ const Value t20615 = o_14414; ({ const Value t20616[] = {TX(1171), Value(1.4)}; invoke(t20615, NM(949), SITE(13421), t20616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20617 = o_14414; ({ const Value t20618[] = {Value((-1.0))}; invoke(t20617, NM(951), SITE(13422), t20618, uint32_t(1)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 37107
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14760 = c[0]; Value car3_14761 = c[1]; 
(void)(co_await Each{({ const Value t22824 = S37_14760; ({ const Value t22825[] = {({ const Value t22826 = S37_14760; ({ const Value t22827[] = {Value(2.0), Value(6.0)}; invoke(t22826, NM(140), SITE(14864), t22827, uint32_t(2)); }); })}; invoke(t22824, NM(881), SITE(14865), t22825, uint32_t(1)); }); })});
Value o_14762 = ({ const Value t22828 = car3_14761; ({ const Value t22829[] = {({ const Value t22830 = S37_14760; ({ const Value t22831[] = {TX(943), TX(715), TX(762), TX(714)}; invoke(t22830, NM(946), SITE(14866), t22831, uint32_t(4)); }); }), Value(0.8)}; invoke(t22828, NM(951), SITE(14867), t22829, uint32_t(2)); }); }); Value L3_14763 = get(get(S37_14760, NM(966), SITE(14868)), NM(78), SITE(14869)); Value k_14764 = (truthy(({ const Value t22835 = S37_14760; ({ const Value t22836[] = {Value(0.8)}; invoke(t22835, NM(236), SITE(14871), t22836, uint32_t(1)); }); })) ? ({ const Value t22832[] = {S37_14760}; call(G.breed_1308, undefined, t22832, uint32_t(1)); }) : ({ const Value t22833 = S37_14760; ({ const Value t22834[] = {((equal(L3_14763, TX(42)) || equal(L3_14763, TX(35))) ? listed({TX(739), TX(967), TX(764), TX(761)}) : (equal(L3_14763, TX(136)) ? listed({TX(967), TX(761), TX(764), TX(967)}) : (equal(L3_14763, TX(74)) ? listed({TX(1084), TX(967), TX(1085), TX(1086)}) : (equal(L3_14763, TX(33)) ? listed({TX(641), TX(967), TX(1075), TX(761)}) : (equal(L3_14763, TX(34)) ? listed({TX(1076), TX(967), TX(1353), TX(739)}) : listed({TX(739), TX(1084), TX(967)}))))))}; invoke(t22833, NM(946), SITE(14870), t22834, uint32_t(1)); }); })); Value d_14765 = ({ const Value t22837 = S37_14760; ({ const Value t22838[] = {k_14764, o_14762}; invoke(t22837, NM(948), SITE(14872), t22838, uint32_t(2)); }); }); Value spot6_14766 = ({ const Value t22839 = S37_14760; ({ const Value t22840[] = {Value(({ Value t22843 = get(car3_14761, NM(7), SITE(14873)); (num(t22843) - num(({ const Value t22841 = S37_14760; ({ const Value t22842[] = {Value(3.0), Value(7.0)}; invoke(t22841, NM(140), SITE(14874), t22842, uint32_t(2)); }); }))); })), ({ Value t22846 = get(car3_14761, NM(7), SITE(14875)); add(t22846, ({ const Value t22844 = S37_14760; ({ const Value t22845[] = {Value(3.0), Value(7.0)}; invoke(t22844, NM(140), SITE(14876), t22845, uint32_t(2)); }); })); })}; invoke(t22839, NM(946), SITE(14877), t22840, uint32_t(2)); }); }); Value z_14767 = (truthy(({ const Value t22847 = S37_14760; ({ const Value t22848[] = {Value(0.6)}; invoke(t22847, NM(236), SITE(14880), t22848, uint32_t(1)); }); })) ? get(G.Z_1305, NM(1001), SITE(14878)) : get(G.Z_1305, NM(562), SITE(14879)));
if (truthy(({ const Value t22849 = S37_14760; ({ const Value t22850[] = {Value(0.4)}; invoke(t22849, NM(236), SITE(14881), t22850, uint32_t(1)); }); }))) {
(void)({ const Value t22851[] = {S37_14760, d_14765}; call(G.bark_1309, undefined, t22851, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t22852 = o_14762; ({ const Value t22853[] = {(equal(z_14767, get(G.Z_1305, NM(562), SITE(14882))) ? Value((less(spot6_14766, Value(0.0), 0) ? Jmin(num(spot6_14766), (-12.0)) : Jmax(num(spot6_14766), 17.5))) : spot6_14766), z_14767}; invoke(t22852, NM(945), SITE(14883), t22853, uint32_t(2)); }); })});
(void)({ const Value t22854 = TX(63); set(o_14762, NM(138), t22854, SITE(14884)); t22854; });
(void)({ const Value t22855 = TX(63); set(o_14762, NM(57), t22855, SITE(14885)); t22855; });
(void)(co_await Each{({ const Value t22856[] = {S37_14760, d_14765, ({ const Value t22857 = S37_14760; ({ const Value t22858[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22857, NM(946), SITE(14886), t22858, uint32_t(3)); }); })}; call(G.sniff_6408, undefined, t22856, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22859[] = {S37_14760, d_14765}; call(G.pee_6409, undefined, t22859, uint32_t(2)); })});
if (truthy(({ const Value t22860 = S37_14760; ({ const Value t22861[] = {Value(0.4)}; invoke(t22860, NM(236), SITE(14887), t22861, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22862[] = {S37_14760, d_14765, Value(1.0)}; call(G.sniff_6408, undefined, t22862, uint32_t(3)); })});
Value p_14768 = (co_await Each{({ const Value t22863[] = {S37_14760, d_14765, Value((truthy(({ const Value t22864 = G.SMALL2_1307; ({ const Value t22865[] = {k_14764}; invoke(t22864, NM(57), SITE(14888), t22865, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6410, undefined, t22863, uint32_t(3)); })});
(void)({ const Value t22866 = TX(65); set(o_14762, NM(138), t22866, SITE(14889)); t22866; });
(void)({ const Value t22867 = ({ 0.0; undefined; }); set(o_14762, NM(57), t22867, SITE(14890)); t22867; });
(void)(co_await Each{({ const Value t22868[] = {S37_14760, o_14762, p_14768}; call(G.pickup_6411, undefined, t22868, uint32_t(3)); })});
}
}
(void)({ const Value t22869 = TX(65); set(o_14762, NM(138), t22869, SITE(14891)); t22869; });
(void)({ const Value t22870 = ({ 0.0; undefined; }); set(o_14762, NM(57), t22870, SITE(14892)); t22870; });
(void)({ const bool t22871 = false; set(d_14765, NM(950), Value(t22871), SITE(14893)); t22871; });
if (truthy(({ const Value t22872 = S37_14760; ({ const Value t22873[] = {Value(0.35)}; invoke(t22872, NM(236), SITE(14894), t22873, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22874 = o_14762; ({ const Value t22875[] = {add(get(car3_14761, NM(7), SITE(14895)), Value(1.8)), get(car3_14761, NM(109), SITE(14896))}; invoke(t22874, NM(945), SITE(14897), t22875, uint32_t(2)); }); })});
Value b_14769 = ({ const Value t22876 = S37_14760; ({ const Value t22877[] = {TX(880), add(get(o_14762, NM(7), SITE(14898)), Value(0.6)), Value((num(get(o_14762, NM(133), SITE(14899))) - 0.05))}; invoke(t22876, NM(954), SITE(14900), t22877, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22878 = o_14762; ({ const Value t22879[] = {TX(389), Value(1.2), made(SHAPE(118), {TX(859)})}; invoke(t22878, NM(949), SITE(14901), t22879, uint32_t(3)); }); })});
(void)({ const bool t22880 = true; set(d_14765, NM(950), Value(t22880), SITE(14902)); t22880; });
(void)(co_await Each{({ const Value t22881 = d_14765; ({ const Value t22882[] = {Value((num(get(b_14769, NM(7), SITE(14903))) - 0.5)), Value((num(get(o_14762, NM(133), SITE(14904))) - 0.06))}; invoke(t22881, NM(945), SITE(14905), t22882, uint32_t(2)); }); })});
(void)({ const double t22883 = 1.0; set(d_14765, NM(139), Value(t22883), SITE(14906)); t22883; });
(void)({ const double t22884 = 0.9; set(d_14765, NM(790), Value(t22884), SITE(14907)); t22884; });
(void)({ const Value t22885 = S37_14760; ({ const Value t22886[] = {TX(970), Value((-26.0)), d_14765}; invoke(t22885, NM(930), SITE(14908), t22886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22887 = o_14762; ({ const Value t22888[] = {TX(807), ({ const Value t22889 = S37_14760; ({ const Value t22890[] = {Value(4.0), Value(8.0)}; invoke(t22889, NM(140), SITE(14909), t22890, uint32_t(2)); }); })}; invoke(t22887, NM(949), SITE(14910), t22888, uint32_t(2)); }); })});
(void)({ const double t22891 = 0.0; set(d_14765, NM(790), Value(t22891), SITE(14911)); t22891; });
(void)({ const bool t22892 = false; set(d_14765, NM(950), Value(t22892), SITE(14912)); t22892; });
(void)({ const bool t22893 = true; set(b_14769, NM(955), Value(t22893), SITE(14913)); t22893; });
}
}
(void)(co_await Each{({ const Value t22894 = car3_14761; ({ const Value t22895[] = {o_14762, Value(0.8)}; invoke(t22894, NM(958), SITE(14914), t22895, uint32_t(2)); }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38362
Value w1467(const Call& c) { (void)c;   const Value S37_14858 = c.fn->held_()[0];  Value a2_14861 = c[0]; Value i_14862 = c[1]; 
return ({ const Value t23416 = a2_14861; ({ const Value t23417[] = {Value(({ double t23418 = (num(get(S37_14858, NM(7), SITE(15246))) - 1.8); (t23418 + (num(i_14862) * 1.2)); })), get(S37_14858, NM(133), SITE(15247))}; invoke(t23416, NM(945), SITE(15248), t23417, uint32_t(2)); }); });
}
// function 38443
static Sleeper g1476(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14892 = c[0]; 
Value t_14893 = ({ const Value t23589 = S37_14892; ({ const Value t23590[] = {TX(943), TX(12)}; invoke(t23589, NM(947), SITE(15374), t23590, uint32_t(2)); }); }); Value l_14894 = ({ const Value t23591[] = {S37_14892, listed({TX(715), TX(969), TX(714)}), Value(3.0)}; call(G.group4_1318, undefined, t23591, uint32_t(3)); });
(void)({ const Value t23592 = ({ 0.0; undefined; }); set(t_14893, NM(57), t23592, SITE(15375)); t23592; });
(void)({ const Value t23593 = TX(1384); set(t_14893, NM(683), t23593, SITE(15376)); t23593; });
(void)({ const Value t23594 = l_14894; ({ const Value t23595[] = {Value(function(w1477, "", 1, {}, 2))}; invoke(t23594, NM(21), SITE(15377), t23595, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23596 = S37_14892; ({ Arr* t23597 = array(2); t23597->push(({ const Value t23598 = t_14893; ({ const Value t23599[] = {add(get(S37_14892, NM(7), SITE(15378)), Value(2.2)), get(S37_14892, NM(133), SITE(15379))}; invoke(t23598, NM(945), SITE(15380), t23599, uint32_t(2)); }); })); spread(t23597, ({ const Value t23600 = l_14894; ({ const Value t23601[] = {Value(function(w1478, "", 2, {S37_14892}, 2))}; invoke(t23600, NM(16), SITE(15381), t23601, uint32_t(1)); }); })); const Value t23597r = invoke(t23596, NM(285), SITE(15382), t23597->a, uint32_t(t23597->n)); keep(t23597); t23597r; }); })});
(void)({ const double t23602 = (-1.0); set(t_14893, NM(139), Value(t23602), SITE(15383)); t23602; });
(void)({ const Value t23603 = l_14894; ({ const Value t23604[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t23603, NM(21), SITE(15384), t23604, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23605 = S37_14892; ({ Arr* t23606 = array(2); t23606->push(({ const Value t23607 = t_14893; ({ const Value t23608[] = {TX(62), Value(4.0)}; invoke(t23607, NM(949), SITE(15385), t23608, uint32_t(2)); }); })); spread(t23606, ({ const Value t23609 = l_14894; ({ const Value t23610[] = {Value(function(w1480, "", 1, {}, 2))}; invoke(t23609, NM(16), SITE(15386), t23610, uint32_t(1)); }); })); const Value t23606r = invoke(t23605, NM(285), SITE(15387), t23606->a, uint32_t(t23606->n)); keep(t23606); t23606r; }); })});
(void)(co_await Each{({ const Value t23611[] = {S37_14892, t_14893, add(get(S37_14892, NM(7), SITE(15388)), Value(0.6)), Value(0.12)}; call(G.bound_6421, undefined, t23611, uint32_t(4)); })});
(void)({ const double t23612 = (-1.0); set(t_14893, NM(139), Value(t23612), SITE(15389)); t23612; });
for (Walk t23613(l_14894); t23613.next();) { Value a2_14900 = t23613.now();
{
Value x_14901 = get(a2_14900, NM(7), SITE(15390));
(void)(co_await Each{({ const Value t23614[] = {S37_14892, a2_14900, add(x_14901, Value(1.6)), ({ const Value t23615 = S37_14892; ({ const Value t23616[] = {Value(0.3), Value(0.9)}; invoke(t23615, NM(140), SITE(15391), t23616, uint32_t(2)); }); })}; call(G.bound_6421, undefined, t23614, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23617 = a2_14900; ({ const Value t23618[] = {({ const Value t23619 = S37_14892; ({ const Value t23620[] = {TX(860), TX(983), TX(776)}; invoke(t23619, NM(946), SITE(15392), t23620, uint32_t(3)); }); }), Value(1.6)}; invoke(t23617, NM(949), SITE(15393), t23618, uint32_t(2)); }); })});
(void)({ const double t23621 = (-1.0); set(a2_14900, NM(139), Value(t23621), SITE(15394)); t23621; });
(void)(co_await Each{({ const Value t23622 = a2_14900; ({ const Value t23623[] = {x_14901, get(S37_14892, NM(133), SITE(15395))}; invoke(t23622, NM(945), SITE(15396), t23623, uint32_t(2)); }); })});
(void)({ const double t23624 = 1.0; set(a2_14900, NM(139), Value(t23624), SITE(15397)); t23624; });
}
}
(void)({ const Value t23625 = S37_14892; ({ const Value t23626[] = {TX(777), Value((-20.0)), element(l_14894, 0.0)}; invoke(t23625, NM(930), SITE(15398), t23626, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23627 = S37_14892; ({ Arr* t23628 = array(2); t23628->push(({ const Value t23629 = t_14893; ({ const Value t23630[] = {TX(861), Value(2.0)}; invoke(t23629, NM(949), SITE(15399), t23630, uint32_t(2)); }); })); spread(t23628, ({ const Value t23631 = l_14894; ({ const Value t23632[] = {Value(function(w1481, "", 1, {}, 2))}; invoke(t23631, NM(16), SITE(15400), t23632, uint32_t(1)); }); })); const Value t23628r = invoke(t23627, NM(285), SITE(15401), t23628->a, uint32_t(t23628->n)); keep(t23628); t23628r; }); })});
(void)(co_await Each{({ const Value t23633 = S37_14892; ({ Arr* t23634 = array(2); t23634->push(({ const Value t23635 = t_14893; ({ const Value t23636[] = {Value(1.0)}; invoke(t23635, NM(951), SITE(15402), t23636, uint32_t(1)); }); })); spread(t23634, ({ const Value t23637 = l_14894; ({ const Value t23638[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t23637, NM(16), SITE(15403), t23638, uint32_t(1)); }); })); const Value t23634r = invoke(t23633, NM(285), SITE(15404), t23634->a, uint32_t(t23634->n)); keep(t23634); t23634r; }); })});
co_return undefined;
}
Value w1476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// limb6 41301
Value f1554(Value i_15279, Value l_15280, bool far7_15281, Value q2_15197, Value C6_15200, Value c2_15191, bool big3_15202) { 
Value f3_15282 = (truthy(get(q2_15197, NM(291), SITE(16240))) ? (far7_15281 ? get(C6_15200, NM(1036), SITE(16236)) : get(C6_15200, NM(291), SITE(16237))) : (far7_15281 ? get(C6_15200, NM(330), SITE(16238)) : get(C6_15200, NM(196), SITE(16239))));
(void)f1543(l_15280, c2_15191);
(void)({ const Value t24649 = f3_15282; set(c2_15191, NM(25), t24649, SITE(16241)); t24649; });
(void)({ const Value t24650 = c2_15191; invoke(t24650, NM(176), SITE(16242), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24652 = ({ const Value t24651 = get(q2_15197, NM(1037), SITE(16243)); truthy(t24651) ? t24651 : get(q2_15197, NM(1038), SITE(16244)); }); truthy(t24652) ? t24652 : get(q2_15197, NM(864), SITE(16245)); }))) {
{
(void)({ const Value t24653 = c2_15191; invoke(t24653, NM(31), SITE(16246), nullptr, uint32_t(0)); });
(void)({ const Value t24654 = c2_15191; invoke(t24654, NM(305), SITE(16247), nullptr, uint32_t(0)); });
Value H6_15283 = element(element(get(q2_15197, NM(92), SITE(16248)), i_15279), 1.0);
if (truthy(get(q2_15197, NM(1037), SITE(16249)))) {
{
(void)({ const Value t24655 = (far7_15281 ? get(C6_15200, NM(1039), SITE(16250)) : element(C6_15200, element(get(q2_15197, NM(1037), SITE(16251)), 0.0))); set(c2_15191, NM(25), t24655, SITE(16252)); t24655; });
(void)({ const Value t24656 = c2_15191; ({ const Value t24657[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_15283) * num(element(get(q2_15197, NM(1037), SITE(16253)), 1.0))) + 0.1))}; invoke(t24656, NM(44), SITE(16254), t24657, uint32_t(4)); }); });
}
}
if (truthy(get(q2_15197, NM(1038), SITE(16255)))) {
{
(void)({ const Value t24658 = get(C6_15200, NM(232), SITE(16256)); set(c2_15191, NM(25), t24658, SITE(16257)); t24658; });
(void)({ const Value t24659 = c2_15191; ({ const Value t24660[] = {Value((-3.0)), Value((num(H6_15283) * 0.42)), Value(6.0), Value((num(H6_15283) * 0.16))}; invoke(t24659, NM(44), SITE(16258), t24660, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t24661 = get(q2_15197, NM(864), SITE(16259)); !truthy(t24661) ? t24661 : Value(big3_15202); }))) {
{
(void)({ const Value t24662 = get(C6_15200, NM(232), SITE(16260)); set(c2_15191, NM(173), t24662, SITE(16261)); t24662; });
(void)({ const double t24663 = (num(get(q2_15197, NM(864), SITE(16262))) * 0.5); set(c2_15191, NM(177), Value(t24663), SITE(16263)); t24663; });
(void)({ const Value t24664 = c2_15191; invoke(t24664, NM(174), SITE(16264), nullptr, uint32_t(0)); });
{ Value h4_15284 = Value(0.08);
for (; ({ Value t24667 = h4_15284; less(t24667, Value((num(H6_15283) * 0.95)), 0); }); (void)(h4_15284 = ({ Value t24665 = h4_15284; add(t24665, get(q2_15197, NM(864), SITE(16265))); }))) {
{
(void)({ const Value t24668 = c2_15191; ({ const Value t24669[] = {Value((-3.0)), h4_15284}; invoke(t24668, NM(181), SITE(16266), t24669, uint32_t(2)); }); });
(void)({ const Value t24670 = c2_15191; ({ const Value t24671[] = {Value(3.0), h4_15284}; invoke(t24670, NM(180), SITE(16267), t24671, uint32_t(2)); }); });
}
} }
(void)({ const Value t24672 = c2_15191; invoke(t24672, NM(178), SITE(16268), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24673 = c2_15191; invoke(t24673, NM(38), SITE(16269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paint4 41819
Value f1565(Value col2_15372, Value dark5_15373, Value mixc17_15358, Value kind3_15348, Value L3_15359, double g_15353) { if (missing(dark5_15373)) dark5_15373 = Value(0.55); 
return ({ const Value t24984[] = {((equal(kind3_15348, TX(350)) || equal(kind3_15348, TX(355))) ? ({ const Value t24985 = L3_15359; ({ const Value t24986[] = {col2_15372}; invoke(t24985, NM(282), SITE(16622), t24986, uint32_t(1)); }); }) : col2_15372), get(L3_15359, NM(78), SITE(16623)), Value(((num(dark5_15373) * num(get(L3_15359, NM(218), SITE(16624)))) * (1.0 - Jmin(1.0, g_15353))))}; call(mixc17_15358, undefined, t24984, uint32_t(3)); });
}
Value w1565(const Call& c) { (void)c; const Value mixc17_15358 = c.fn->held_()[0]; const Value kind3_15348 = c.fn->held_()[1]; const Value L3_15359 = c.fn->held_()[2]; const double g_15353 = num(c.fn->held_()[3]); return Value(f1565(c[0], c[1], mixc17_15358, kind3_15348, L3_15359, g_15353)); }
// pinMark 41904
Value f1569(Value c2_15406, double x_15407, double y_15408, Value col_15409) { 
(void)({ const Value t25040 = col_15409; set(c2_15406, NM(173), t25040, SITE(16655)); t25040; });
(void)({ const double t25041 = 2.0; set(c2_15406, NM(177), Value(t25041), SITE(16656)); t25041; });
(void)({ const Value t25042 = c2_15406; invoke(t25042, NM(174), SITE(16657), nullptr, uint32_t(0)); });
(void)({ const Value t25043 = c2_15406; ({ const Value t25044[] = {Value((x_15407 - 4.0)), Value((y_15408 + 5.5))}; invoke(t25043, NM(181), SITE(16658), t25044, uint32_t(2)); }); });
(void)({ const Value t25045 = c2_15406; ({ const Value t25046[] = {Value((x_15407 - 4.0)), Value((y_15408 - 1.5))}; invoke(t25045, NM(180), SITE(16659), t25046, uint32_t(2)); }); });
(void)({ const Value t25047 = c2_15406; ({ const Value t25048[] = {Value(x_15407), Value((y_15408 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t25047, NM(190), SITE(16660), t25048, uint32_t(5)); }); });
(void)({ const Value t25049 = c2_15406; ({ const Value t25050[] = {Value((x_15407 + 4.0)), Value((y_15408 + 2.5))}; invoke(t25049, NM(180), SITE(16661), t25050, uint32_t(2)); }); });
(void)({ const Value t25051 = c2_15406; invoke(t25051, NM(178), SITE(16662), nullptr, uint32_t(0)); });
(void)({ const Value t25052 = c2_15406; invoke(t25052, NM(174), SITE(16663), nullptr, uint32_t(0)); });
(void)({ const Value t25053 = c2_15406; ({ const Value t25054[] = {Value((x_15407 + 1.0)), Value((y_15408 + 1.5))}; invoke(t25053, NM(181), SITE(16664), t25054, uint32_t(2)); }); });
(void)({ const Value t25055 = c2_15406; ({ const Value t25056[] = {Value((x_15407 + 4.0)), Value((y_15408 + 5.5))}; invoke(t25055, NM(180), SITE(16665), t25056, uint32_t(2)); }); });
(void)({ const Value t25057 = c2_15406; ({ const Value t25058[] = {Value((x_15407 + 7.0)), Value((y_15408 + 1.5))}; invoke(t25057, NM(180), SITE(16666), t25058, uint32_t(2)); }); });
(void)({ const Value t25059 = c2_15406; invoke(t25059, NM(179), SITE(16667), nullptr, uint32_t(0)); });
(void)({ const Value t25060 = col_15409; set(c2_15406, NM(25), t25060, SITE(16668)); t25060; });
(void)({ const Value t25061 = c2_15406; invoke(t25061, NM(176), SITE(16669), nullptr, uint32_t(0)); });
return undefined;
}
// wheel6 47628
Value f1737(Value w_16668, Value n3_16669, Value o_16345, Value ctx_16340, Value roll4_16367, Value dir_16349, Value p_16348, Value lv_16353, double W9_16365, double u_16366, Value base10_16368, Value P15_16357, Value rubber2_16380, Value ink_16359, Value tone3_16358, double fin2_16355, Value a2_16346, bool bare6_16356, bool tiny_16364) { Globals& G = *now_; 
if (truthy(({ const bool t28105 = (less(n3_16669, Value(0.0), 1) && equal(n3_16669, get(o_16345, NM(1151), SITE(18744)))); t28105 ? Value(t28105) : ({ Value t28102; t28102 = ({ const Value t28103 = get(o_16345, NM(879), SITE(18745)); if (t28103.none()) goto L28101; ({ const Value t28104[] = {n3_16669}; invoke(t28103, NM(292), SITE(18746), t28104, uint32_t(1)); }); }); L28101: t28102; }); }))) {
return undefined;
}
bool burst_16670 = equal(n3_16669, get(o_16345, NM(667), SITE(18747))); double low9_16671 = (burst_16670 ? (Jmax(0.0, (({ Value t28106 = get(w_16668, NM(152), SITE(18748)); (num(t28106) - num(get(w_16668, NM(221), SITE(18749)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t28107 = ctx_16340; invoke(t28107, NM(31), SITE(18750), nullptr, uint32_t(0)); });
(void)({ const Value t28108 = ctx_16340; ({ const Value t28109[] = {Value((num(get(w_16668, NM(7), SITE(18751))) * 100.0)), Value(((num(get(w_16668, NM(152), SITE(18752))) * 100.0) - low9_16671))}; invoke(t28108, NM(195), SITE(18753), t28109, uint32_t(2)); }); });
double R4_16672 = (num(get(w_16668, NM(152), SITE(18754))) * 100.0); double r_16673 = (num(get(w_16668, NM(221), SITE(18755))) * 100.0);
(void)({ const Value t28110 = ctx_16340; invoke(t28110, NM(174), SITE(18756), nullptr, uint32_t(0)); });
if (burst_16670) {
{
double N8_16684 = 26.0; double q2_16685 = (num((truthy(n3_16669) ? ({ const Value t28111 = get(o_16345, NM(1152), SITE(18757)); !t28111.none() ? t28111 : roll4_16367; }) : roll4_16367)) * num(dir_16349)); double floor9_16686 = (low9_16671 - R4_16672);
{ double m3_16690 = 0.0;
for (; (m3_16690 < N8_16684); (m3_16690 = (m3_16690 + 1.0))) {
{
double e_16691 = ((-q2_16685) + (({ double t28113 = m3_16690; (t28113 * G.TAU23_1468); }) / N8_16684)); double l2_16692 = (r_16673 + ((R4_16672 - r_16673) * ((Jmod(m3_16690, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1738(m3_16690))))));
(void)({ const Value t28114 = ctx_16340; ({ const Value t28115[] = {Value((std::cos(e_16691) * l2_16692)), Value(Jmax(floor9_16686, (std::sin(e_16691) * l2_16692)))}; invoke(t28114, NM(180), SITE(18758), t28115, uint32_t(2)); }); });
}
} }
(void)({ const Value t28116 = ctx_16340; invoke(t28116, NM(179), SITE(18759), nullptr, uint32_t(0)); });
(void)({ const Value t28117 = ctx_16340; ({ const Value t28118[] = {Value(((-r_16673) * 1.02)), Value(floor9_16686)}; invoke(t28117, NM(181), SITE(18760), t28118, uint32_t(2)); }); });
(void)({ const Value t28119 = ctx_16340; ({ const Value t28120[] = {Value(((-r_16673) * 1.06)), Value((floor9_16686 + 5.5)), Value(((-r_16673) * 0.7)), Value((floor9_16686 + 6.0))}; invoke(t28119, NM(227), SITE(18761), t28120, uint32_t(4)); }); });
(void)({ const Value t28121 = ctx_16340; ({ const Value t28122[] = {Value((r_16673 * 0.7)), Value((floor9_16686 + 6.0))}; invoke(t28121, NM(180), SITE(18762), t28122, uint32_t(2)); }); });
(void)({ const Value t28123 = ctx_16340; ({ const Value t28124[] = {Value((r_16673 * 1.06)), Value((floor9_16686 + 5.5)), Value((r_16673 * 1.02)), Value(floor9_16686)}; invoke(t28123, NM(227), SITE(18763), t28124, uint32_t(4)); }); });
(void)({ const Value t28125 = ctx_16340; invoke(t28125, NM(179), SITE(18764), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t28127 = ({ const Value t28126 = get(element(get(p_16348, NM(1113), SITE(18765)), n3_16669), NM(1100), SITE(18766)); !truthy(t28126) ? t28126 : Value(equal(get(w_16668, NM(56), SITE(18767)), TX(1622))); }); !truthy(t28127) ? t28127 : lv_16353; }))) {
{
(void)({ const Value t28128 = ctx_16340; invoke(t28128, NM(31), SITE(18768), nullptr, uint32_t(0)); });
(void)({ const Value t28129 = ctx_16340; ({ const Value t28130[] = {Value(((-num(roll4_16367)) * num(dir_16349)))}; invoke(t28129, NM(583), SITE(18769), t28130, uint32_t(1)); }); });
(void)({ const Value t28131[] = {ctx_16340, Value(R4_16672)}; call(G.knobs_1495, undefined, t28131, uint32_t(2)); });
(void)({ const Value t28132 = ctx_16340; invoke(t28132, NM(38), SITE(18770), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t28133 = ctx_16340; ({ const Value t28134[] = {Value(0.0), Value(0.0), Value(Jmax(r_16673, (R4_16672 - ((W9_16365 / u_16366) / 2.0)))), Value(0.0), Value(G.TAU23_1468)}; invoke(t28133, NM(190), SITE(18771), t28134, uint32_t(5)); }); });
}
}
Value see3_16674 = get(element(get(p_16348, NM(1113), SITE(18772)), n3_16669), NM(1100), SITE(18773));
if (truthy(see3_16674)) {
{
(void)({ const Value t28135 = ctx_16340; ({ const Value t28136[] = {Value((r_16673 - 0.4)), Value(0.0)}; invoke(t28135, NM(181), SITE(18774), t28136, uint32_t(2)); }); });
(void)({ const Value t28137 = ctx_16340; ({ const Value t28138[] = {Value(0.0), Value(0.0), Value((r_16673 - 0.4)), Value(0.0), Value(G.TAU23_1468)}; invoke(t28137, NM(190), SITE(18775), t28138, uint32_t(5)); }); });
}
}
(void)({ const Value t28139 = G.TYRE_1472; set(ctx_16340, NM(25), t28139, SITE(18776)); t28139; });
(void)({ const Value t28140 = base10_16368; set(ctx_16340, NM(45), t28140, SITE(18777)); t28140; });
(void)({ const Value t28141 = ctx_16340; ({ const Value t28142[] = {(truthy(see3_16674) ? TX(230) : TX(1623))}; invoke(t28141, NM(176), SITE(18778), t28142, uint32_t(1)); }); });
(void)({ const Value t28144 = (truthy(P15_16357) ? ({ const Value t28143[] = {Value(R4_16672)}; call(rubber2_16380, undefined, t28143, uint32_t(1)); }) : ink_16359); set(ctx_16340, NM(173), t28144, SITE(18779)); t28144; });
(void)f1687(Value((W9_16365 * 0.85)), Value(0.8), u_16366, ctx_16340, base10_16368);
(void)({ const Value t28145 = ctx_16340; invoke(t28145, NM(178), SITE(18780), nullptr, uint32_t(0)); });
(void)({ const Value t28148 = (truthy(P15_16357) ? ({ const Value t28146[] = {({ const Value t28147[] = {get(P15_16357, NM(221), SITE(18781)), TX(1545), Value(0.25)}; call(G.mix5_1500, undefined, t28147, uint32_t(3)); })}; call(tone3_16358, undefined, t28146, uint32_t(1)); }) : ink_16359); set(ctx_16340, NM(173), t28148, SITE(18782)); t28148; });
if (truthy(({ const Value t28151 = ({ const Value t28150 = ({ const Value t28149 = P15_16357; !truthy(t28149) ? t28149 : lv_16353; }); !truthy(t28150) ? t28150 : Value(!burst_16670); }); !truthy(t28151) ? t28151 : Value(((R4_16672 - r_16673) > 2.0)); }))) {
{
Value g_16693 = ({ const Value t28152 = ctx_16340; ({ const Value t28153[] = {Value(0.0), Value(0.0), Value(r_16673), Value(0.0), Value(0.0), Value(R4_16672)}; invoke(t28152, NM(42), SITE(18783), t28153, uint32_t(6)); }); });
for (Walk t28154(listed({listed({Value(0.0), TX(1624)}), listed({Value(0.12), TX(1596)}), listed({Value(0.42), TX(1625)}), listed({Value(0.66), TX(256)}), listed({Value(0.8), TX(267)}), listed({Value(0.9), TX(1626)}), listed({Value(1.0), TX(1587)})})); t28154.next();) { const Value t28155 = listOf(t28154.now()); Value t_16694 = element(t28155, 0.0); Value h4_16695 = element(t28155, 1.0);
(void)({ const Value t28156 = g_16693; ({ const Value t28157[] = {t_16694, ({ const Value t28158[] = {h4_16695}; call(tone3_16358, undefined, t28158, uint32_t(1)); })}; invoke(t28156, NM(43), SITE(18784), t28157, uint32_t(2)); }); });
}
(void)({ const Value t28159 = ctx_16340; invoke(t28159, NM(174), SITE(18785), nullptr, uint32_t(0)); });
(void)({ const Value t28160 = ctx_16340; ({ const Value t28161[] = {Value(0.0), Value(0.0), Value((R4_16672 - 0.4)), Value(0.0), Value(G.TAU23_1468)}; invoke(t28160, NM(190), SITE(18786), t28161, uint32_t(5)); }); });
(void)({ const Value t28162 = ctx_16340; ({ const Value t28163[] = {Value(r_16673), Value(0.0)}; invoke(t28162, NM(181), SITE(18787), t28163, uint32_t(2)); }); });
(void)({ const Value t28164 = ctx_16340; ({ const Value t28165[] = {Value(0.0), Value(0.0), Value(r_16673), Value(0.0), Value(G.TAU23_1468)}; invoke(t28164, NM(190), SITE(18788), t28165, uint32_t(5)); }); });
(void)({ const double t28167 = ({ double t28166 = (num(base10_16368) * (equal(lv_16353, Value(2.0)) ? 1.0 : 0.8)); (t28166 * (truthy(see3_16674) ? 0.8 : 1.0)); }); set(ctx_16340, NM(45), Value(t28167), SITE(18789)); t28167; });
(void)({ const Value t28168 = g_16693; set(ctx_16340, NM(25), t28168, SITE(18790)); t28168; });
(void)({ const Value t28169 = ctx_16340; ({ const Value t28170[] = {TX(230)}; invoke(t28169, NM(176), SITE(18791), t28170, uint32_t(1)); }); });
if (equal(lv_16353, Value(2.0))) {
{
(void)({ const Value t28171 = ctx_16340; invoke(t28171, NM(174), SITE(18792), nullptr, uint32_t(0)); });
(void)({ const Value t28172 = ctx_16340; ({ const Value t28173[] = {Value(0.0), Value(0.0), Value((r_16673 + ((R4_16672 - r_16673) * 0.72))), Value(0.0), Value(G.TAU23_1468)}; invoke(t28172, NM(190), SITE(18793), t28173, uint32_t(5)); }); });
(void)f1687(Value(0.7), Value((0.3 * fin2_16355)), u_16366, ctx_16340, base10_16368);
(void)({ const Value t28175 = ({ const Value t28174[] = {TX(1627)}; call(tone3_16358, undefined, t28174, uint32_t(1)); }); set(ctx_16340, NM(173), t28175, SITE(18794)); t28175; });
(void)({ const Value t28176 = ctx_16340; invoke(t28176, NM(178), SITE(18795), nullptr, uint32_t(0)); });
(void)({ const Value t28179 = ({ const Value t28177[] = {({ const Value t28178[] = {get(P15_16357, NM(221), SITE(18796)), TX(1545), Value(0.25)}; call(G.mix5_1500, undefined, t28178, uint32_t(3)); })}; call(tone3_16358, undefined, t28177, uint32_t(1)); }); set(ctx_16340, NM(173), t28179, SITE(18797)); t28179; });
}
}
}
}
if (truthy(({ const Value t28181 = ({ const bool t28180 = equal(get(w_16668, NM(56), SITE(18798)), TX(1628)); !t28180 ? Value(t28180) : P15_16357; }); !truthy(t28181) ? t28181 : Value(!burst_16670); }))) {
{
(void)({ const Value t28182 = ctx_16340; invoke(t28182, NM(174), SITE(18799), nullptr, uint32_t(0)); });
(void)({ const Value t28183 = ctx_16340; ({ const Value t28184[] = {Value(0.0), Value(0.0), Value((((R4_16672 * 0.86) + r_16673) / 2.0)), Value(0.0), Value(G.TAU23_1468)}; invoke(t28183, NM(190), SITE(18800), t28184, uint32_t(5)); }); });
(void)({ const double t28185 = ((R4_16672 * 0.86) - r_16673); set(ctx_16340, NM(177), Value(t28185), SITE(18801)); t28185; });
(void)({ const Value t28186 = base10_16368; set(ctx_16340, NM(45), t28186, SITE(18802)); t28186; });
(void)({ const Value t28188 = ({ const Value t28187[] = {TX(1629)}; call(tone3_16358, undefined, t28187, uint32_t(1)); }); set(ctx_16340, NM(173), t28188, SITE(18803)); t28188; });
(void)({ const Value t28189 = ctx_16340; invoke(t28189, NM(178), SITE(18804), nullptr, uint32_t(0)); });
(void)({ const Value t28192 = ({ const Value t28190[] = {({ const Value t28191[] = {get(P15_16357, NM(221), SITE(18805)), TX(1545), Value(0.25)}; call(G.mix5_1500, undefined, t28191, uint32_t(3)); })}; call(tone3_16358, undefined, t28190, uint32_t(1)); }); set(ctx_16340, NM(173), t28192, SITE(18806)); t28192; });
}
} else {
if (truthy(({ const Value t28194 = ({ const bool t28193 = equal(get(w_16668, NM(56), SITE(18807)), TX(1628)); !t28193 ? Value(t28193) : lv_16353; }); !truthy(t28194) ? t28194 : Value(!burst_16670); }))) {
{
(void)({ const Value t28195 = ctx_16340; invoke(t28195, NM(174), SITE(18808), nullptr, uint32_t(0)); });
(void)({ const Value t28196 = ctx_16340; ({ const Value t28197[] = {Value(0.0), Value(0.0), Value((((R4_16672 * 0.86) + r_16673) / 2.0)), Value(0.0), Value(G.TAU23_1468)}; invoke(t28196, NM(190), SITE(18809), t28197, uint32_t(5)); }); });
(void)({ const double t28198 = ((R4_16672 * 0.86) - r_16673); set(ctx_16340, NM(177), Value(t28198), SITE(18810)); t28198; });
(void)({ const double t28199 = (num(base10_16368) * 0.2); set(ctx_16340, NM(45), Value(t28199), SITE(18811)); t28199; });
(void)({ const Value t28200 = ctx_16340; invoke(t28200, NM(178), SITE(18812), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t28203 = ({ const Value t28202 = ({ const bool t28201 = equal(get(w_16668, NM(56), SITE(18813)), TX(1622)); !t28201 ? Value(t28201) : lv_16353; }); !truthy(t28202) ? t28202 : Value(!burst_16670); }); !truthy(t28203) ? t28203 : Value(!truthy(see3_16674)); }))) {
{
(void)({ const Value t28204 = ctx_16340; invoke(t28204, NM(31), SITE(18814), nullptr, uint32_t(0)); });
(void)({ const Value t28205 = ctx_16340; ({ const Value t28206[] = {Value(((-num(roll4_16367)) * num(dir_16349)))}; invoke(t28205, NM(583), SITE(18815), t28206, uint32_t(1)); }); });
(void)({ const Value t28207 = ctx_16340; invoke(t28207, NM(174), SITE(18816), nullptr, uint32_t(0)); });
(void)({ const Value t28208 = ctx_16340; ({ const Value t28209[] = {Value(0.0), Value(0.0), Value((R4_16672 - 1.0)), Value(0.0), Value(G.TAU23_1468)}; invoke(t28208, NM(190), SITE(18817), t28209, uint32_t(5)); }); });
(void)({ const Value t28210 = ctx_16340; ({ const Value t28211[] = {listed({Value(2.2), Value(3.4)})}; invoke(t28210, NM(1153), SITE(18818), t28211, uint32_t(1)); }); });
(void)({ const double t28212 = 2.6; set(ctx_16340, NM(177), Value(t28212), SITE(18819)); t28212; });
(void)({ const Value t28213 = TX(706); set(ctx_16340, NM(172), t28213, SITE(18820)); t28213; });
(void)({ const double t28214 = (num(base10_16368) * 0.45); set(ctx_16340, NM(45), Value(t28214), SITE(18821)); t28214; });
(void)({ const Value t28215 = ctx_16340; invoke(t28215, NM(178), SITE(18822), nullptr, uint32_t(0)); });
(void)({ const Value t28216 = ctx_16340; invoke(t28216, NM(38), SITE(18823), nullptr, uint32_t(0)); });
}
}
bool lead_16675 = (less(n3_16669, Value(0.0), 1) && equal(n3_16669, Value((num(lengthOf(get(a2_16346, NM(610), SITE(18824)), SITE(18825))) - 1.0)))); Value angle_16676 = ((lead_16675 && ({ Value t28218 = get(o_16345, NM(1152), SITE(18830)); !equal(t28218, ({ 0.0; undefined; })); })) ? get(o_16345, NM(1152), SITE(18826)) : Value(({ double t28217 = (num(roll4_16367) * num(get(element(get(a2_16346, NM(610), SITE(18827)), 0.0), NM(152), SITE(18828)))); (t28217 / num(get(w_16668, NM(152), SITE(18829)))); })));
(void)({ Value t28220; t28220 = ({ const Value t28221 = G.drawCar_6463; const Value t28222 = get(t28221, NM(1154), SITE(18831)); if (t28222.none()) goto L28219; ({ const Value t28223[] = {n3_16669, angle_16676, (lead_16675 ? ({ const Value t28224 = get(o_16345, NM(1155), SITE(18832)); !t28224.none() ? t28224 : get(o_16345, NM(1156), SITE(18833)); }) : get(o_16345, NM(1156), SITE(18834)))}; call(t28222, t28221, t28223, uint32_t(3)); }); }); L28219: t28220; });
(void)({ const Value t28225 = ctx_16340; ({ const Value t28226[] = {Value(((-num(angle_16676)) * num(dir_16349)))}; invoke(t28225, NM(583), SITE(18835), t28226, uint32_t(1)); }); });
if (truthy(({ const Value t28227 = see3_16674; !truthy(t28227) ? t28227 : P15_16357; }))) {
{
(void)({ Value t28230 = element(get(p_16348, NM(1113), SITE(18836)), n3_16669); Value t28231 = ({ const Value t28229 = (lead_16675 ? ({ const Value t28228 = get(o_16345, NM(1155), SITE(18837)); !t28228.none() ? t28228 : get(o_16345, NM(1156), SITE(18838)); }) : get(o_16345, NM(1156), SITE(18839))); truthy(t28229) ? t28229 : Value(0.0); }); f1724(t28230, r_16673, t28231, (num(angle_16676) * num(dir_16349)), ctx_16340, tone3_16358, u_16366, base10_16368, lv_16353, fin2_16355, P15_16357); });
(void)({ const Value t28232 = ctx_16340; invoke(t28232, NM(38), SITE(18840), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t28233 = ctx_16340; ({ const Value t28234[] = {Value(r_16673), Value(r_16673)}; invoke(t28233, NM(170), SITE(18841), t28234, uint32_t(2)); }); });
double l_16677 = (1.0 / (u_16366 * r_16673)); Value metal_16678 = ({ const Value t28235 = P15_16357; !truthy(t28235) ? t28235 : (truthy(get(P15_16357, NM(1071), SITE(18844))) ? get(P15_16357, NM(221), SITE(18842)) : get(P15_16357, NM(221), SITE(18843))); });
if (((r_16673 * u_16366) > 1.6)) {
{
(void)({ const Value t28236 = ctx_16340; invoke(t28236, NM(174), SITE(18845), nullptr, uint32_t(0)); });
(void)({ const Value t28237 = ctx_16340; ({ const Value t28238[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t28237, NM(190), SITE(18846), t28238, uint32_t(5)); }); });
(void)({ const double t28239 = ((equal(lv_16353, Value(2.0)) ? 0.9 : 0.8) * l_16677); set(ctx_16340, NM(177), Value(t28239), SITE(18847)); t28239; });
(void)({ const double t28240 = (num(base10_16368) * 0.7); set(ctx_16340, NM(45), Value(t28240), SITE(18848)); t28240; });
(void)({ const Value t28241 = ctx_16340; invoke(t28241, NM(178), SITE(18849), nullptr, uint32_t(0)); });
}
}
Value sp_16679 = element(get(p_16348, NM(1113), SITE(18850)), n3_16669); bool fine_16680 = (equal(lv_16353, Value(2.0)) || ((r_16673 * u_16366) > G.NEAR3_1467));
if (truthy(({ const Value t28243 = ({ const Value t28242 = P15_16357; !truthy(t28242) ? t28242 : element(sp_16679, 2.0); }); !truthy(t28243) ? t28243 : Value(fine_16680); }))) {
(void)f1720(sp_16679, metal_16678, roll4_16367, dir_16349, base10_16368, ctx_16340, o_16345, tone3_16358, lv_16353, fin2_16355, P15_16357);
} else {
if (truthy(({ const Value t28245 = ({ const Value t28244 = P15_16357; !truthy(t28244) ? t28244 : Value(fine_16680); }); !truthy(t28245) ? t28245 : get(sp_16679, NM(1099), SITE(18851)); }))) {
(void)f1717(sp_16679, metal_16678, l_16677, ({ const Value t28247 = (lead_16675 ? ({ const Value t28246 = get(o_16345, NM(1155), SITE(18852)); !t28246.none() ? t28246 : get(o_16345, NM(1156), SITE(18853)); }) : get(o_16345, NM(1156), SITE(18854))); truthy(t28247) ? t28247 : Value(0.0); }), ctx_16340, tone3_16358, base10_16368, o_16345, roll4_16367, dir_16349);
} else {
if (truthy(({ const Value t28248 = P15_16357; !truthy(t28248) ? t28248 : Value(fine_16680); }))) {
{
(void)({ const Value t28249 = ctx_16340; invoke(t28249, NM(174), SITE(18855), nullptr, uint32_t(0)); });
(void)({ const Value t28250 = ctx_16340; ({ const Value t28251[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t28250, NM(190), SITE(18856), t28251, uint32_t(5)); }); });
(void)({ const Value t28254 = ({ const Value t28252[] = {({ const Value t28253[] = {TX(232), metal_16678, Value(0.16)}; call(G.mix5_1500, undefined, t28253, uint32_t(3)); })}; call(tone3_16358, undefined, t28252, uint32_t(1)); }); set(ctx_16340, NM(25), t28254, SITE(18857)); t28254; });
(void)({ const Value t28255 = base10_16368; set(ctx_16340, NM(45), t28255, SITE(18858)); t28255; });
(void)({ const Value t28256 = ctx_16340; invoke(t28256, NM(176), SITE(18859), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t28258 = ({ const Value t28257 = P15_16357; !truthy(t28257) ? t28257 : element(sp_16679, 2.0); }); !truthy(t28258) ? t28258 : Value(fine_16680); }))) {
} else {
if (truthy(({ const Value t28259 = element(sp_16679, 2.0); !truthy(t28259) ? t28259 : Value(fine_16680); }))) {
{
(void)({ const Value t28260 = ctx_16340; invoke(t28260, NM(174), SITE(18860), nullptr, uint32_t(0)); });
(void)({ const Value t28261 = ctx_16340; ({ const Value t28262[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t28261, NM(190), SITE(18861), t28262, uint32_t(5)); }); });
(void)({ const Value t28263 = base10_16368; set(ctx_16340, NM(45), t28263, SITE(18862)); t28263; });
(void)({ const Value t28264 = (bare6_16356 ? TX(1496) : G.RIM_1474); set(ctx_16340, NM(25), t28264, SITE(18863)); t28264; });
(void)({ const Value t28265 = ctx_16340; invoke(t28265, NM(176), SITE(18864), nullptr, uint32_t(0)); });
if ((!bare6_16356 && less(element(sp_16679, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t28266 = G.VOID_1473; set(ctx_16340, NM(25), t28266, SITE(18865)); t28266; });
(void)({ const Value t28267 = ctx_16340; ({ const Value t28268[] = {element(sp_16679, 0.0)}; invoke(t28267, NM(176), SITE(18866), t28268, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t28272 = ({ const Value t28270 = ({ const Value t28269 = P15_16357; !truthy(t28269) ? t28269 : element(sp_16679, 2.0); }); !truthy(t28270) ? t28270 : Value(fine_16680); }); !truthy(t28272) ? t28272 : Value(!truthy((lead_16675 ? ({ const Value t28271 = get(o_16345, NM(1155), SITE(18867)); !t28271.none() ? t28271 : get(o_16345, NM(1156), SITE(18868)); }) : get(o_16345, NM(1156), SITE(18869))))); }))) {
(void)({ const Value t28273 = TX(1581); set(ctx_16340, NM(173), t28273, SITE(18870)); t28273; });
}
(void)({ const double t28274 = ((equal(lv_16353, Value(2.0)) ? 0.8 : 0.75) * l_16677); set(ctx_16340, NM(177), Value(t28274), SITE(18871)); t28274; });
double strong_16681 = (num(base10_16368) * (truthy(lv_16353) ? (truthy(element(sp_16679, 2.0)) ? 0.8 : 0.7) : (tiny_16364 ? 0.4 : 0.55))); Value blur3_16682 = ({ const Value t28276 = (lead_16675 ? ({ const Value t28275 = get(o_16345, NM(1155), SITE(18872)); !t28275.none() ? t28275 : get(o_16345, NM(1156), SITE(18873)); }) : get(o_16345, NM(1156), SITE(18874))); truthy(t28276) ? t28276 : Value(0.0); });
double small11_16683 = (truthy(({ const Value t28280 = ({ const Value t28279 = P15_16357; !truthy(t28279) ? t28279 : Value(!fine_16680); }); !truthy(t28280) ? t28280 : Value(((r_16673 * u_16366) > 1.6)); })) ? (truthy(({ const Value t28277 = regex(TX(1630), ""); ({ const Value t28278[] = {get(w_16668, NM(56), SITE(18877))}; invoke(t28277, NM(225), SITE(18878), t28278, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_16668, NM(56), SITE(18876)), TX(354)) ? 2.0 : (truthy(get(sp_16679, NM(1099), SITE(18875))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t28282 = ({ const Value t28281 = P15_16357; !truthy(t28281) ? t28281 : Value(fine_16680); }); !truthy(t28282) ? t28282 : get(sp_16679, NM(1099), SITE(18879)); }))) {
} else {
if (truthy(blur3_16682)) {
{
(void)({ const Value t28283 = ctx_16340; invoke(t28283, NM(174), SITE(18880), nullptr, uint32_t(0)); });
(void)({ const Value t28284 = ctx_16340; ({ const Value t28285[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU23_1468)}; invoke(t28284, NM(190), SITE(18881), t28285, uint32_t(5)); }); });
(void)({ const Value t28286 = ink_16359; set(ctx_16340, NM(25), t28286, SITE(18882)); t28286; });
(void)({ const double t28287 = ((num(base10_16368) * 0.13) * num(blur3_16682)); set(ctx_16340, NM(45), Value(t28287), SITE(18883)); t28287; });
(void)({ const Value t28288 = ctx_16340; invoke(t28288, NM(176), SITE(18884), nullptr, uint32_t(0)); });
(void)({ const Value t28289 = ctx_16340; invoke(t28289, NM(174), SITE(18885), nullptr, uint32_t(0)); });
for (Walk t28290(listed({Value(0.34), Value(0.66)})); t28290.next();) { Value q2_16696 = t28290.now();
{
(void)({ const Value t28291 = ctx_16340; ({ const Value t28292[] = {q2_16696, Value(0.0)}; invoke(t28291, NM(181), SITE(18886), t28292, uint32_t(2)); }); });
(void)({ const Value t28293 = ctx_16340; ({ const Value t28294[] = {Value(0.0), Value(0.0), q2_16696, Value(0.0), Value(G.TAU23_1468)}; invoke(t28293, NM(190), SITE(18887), t28294, uint32_t(5)); }); });
}
}
(void)({ const double t28295 = ((strong_16681 * 0.34) * num(blur3_16682)); set(ctx_16340, NM(45), Value(t28295), SITE(18888)); t28295; });
(void)({ const Value t28296 = ctx_16340; invoke(t28296, NM(178), SITE(18889), nullptr, uint32_t(0)); });
if (less(blur3_16682, Value(0.99), 0)) {
for (Walk t28297(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t28297.next();) { const Value t28298 = listOf(t28297.now()); Value a3_16697 = element(t28298, 0.0); Value q2_16698 = element(t28298, 1.0);
{
(void)({ const Value t28299 = ctx_16340; invoke(t28299, NM(31), SITE(18890), nullptr, uint32_t(0)); });
(void)({ const Value t28300 = ctx_16340; ({ const Value t28301[] = {Value(((num(a3_16697) * num(dir_16349)) * num(blur3_16682)))}; invoke(t28300, NM(583), SITE(18891), t28301, uint32_t(1)); }); });
(void)({ const double t28303 = ({ double t28302 = (strong_16681 * (1.0 - num(blur3_16682))); (t28302 * num((truthy(a3_16697) ? q2_16698 : Value((1.0 - (0.4 * num(blur3_16682))))))); }); set(ctx_16340, NM(45), Value(t28303), SITE(18892)); t28303; });
(void)({ const Value t28304 = ctx_16340; ({ const Value t28305[] = {element(sp_16679, (fine_16680 ? 0.0 : 1.0))}; invoke(t28304, NM(178), SITE(18893), t28305, uint32_t(1)); }); });
(void)({ const Value t28306 = ctx_16340; invoke(t28306, NM(38), SITE(18894), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t28309 = P15_16357; !truthy(t28309) ? t28309 : ({ const Value t28308 = ({ const Value t28307 = element(sp_16679, 4.0); !truthy(t28307) ? t28307 : Value(fine_16680); }); truthy(t28308) ? t28308 : Value(small11_16683); }); }))) {
{
(void)({ const double t28310 = strong_16681; set(ctx_16340, NM(45), Value(t28310), SITE(18895)); t28310; });
(void)({ const Value t28311 = ctx_16340; ({ const Value t28312[] = {element(sp_16679, (fine_16680 ? 0.0 : 1.0))}; invoke(t28311, NM(178), SITE(18896), t28312, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_16683)) {
{
bool L3_16699 = (small11_16683 == 1.0);
for (Walk t28313((L3_16699 ? listed({listed({Value(0.93), TX(1631)}), listed({Value(0.62), TX(1603)}), listed({Value(0.5), TX(1632)}), listed({Value(0.2), TX(1633)})}) : ((small11_16683 == 3.0) ? listed({listed({Value(0.98), TX(1634)}), listed({Value(0.8), TX(1603)}), listed({Value(0.2), TX(1634)})}) : listed({listed({Value(0.95), TX(240)}), listed({Value(0.6), TX(1631)})})))); t28313.next();) { const Value t28314 = listOf(t28313.now()); Value q2_16700 = element(t28314, 0.0); Value h4_16701 = element(t28314, 1.0);
{
(void)({ const Value t28315 = ctx_16340; invoke(t28315, NM(174), SITE(18897), nullptr, uint32_t(0)); });
(void)({ const Value t28316 = ctx_16340; ({ const Value t28317[] = {Value(0.0), Value(0.0), q2_16700, Value(0.0), Value(G.TAU23_1468)}; invoke(t28316, NM(190), SITE(18898), t28317, uint32_t(5)); }); });
(void)({ const Value t28319 = ({ const Value t28318[] = {h4_16701}; call(tone3_16358, undefined, t28318, uint32_t(1)); }); set(ctx_16340, NM(25), t28319, SITE(18899)); t28319; });
(void)({ const Value t28320 = base10_16368; set(ctx_16340, NM(45), t28320, SITE(18900)); t28320; });
(void)({ const Value t28321 = ctx_16340; invoke(t28321, NM(176), SITE(18901), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t28325 = ({ const Value t28324 = ({ const Value t28322 = regex(TX(1630), ""); ({ const Value t28323[] = {get(w_16668, NM(56), SITE(18902))}; invoke(t28322, NM(225), SITE(18903), t28323, uint32_t(1)); }); }); !truthy(t28324) ? t28324 : P15_16357; }); !truthy(t28325) ? t28325 : Value(fine_16680); }))) {
(void)({ bool t28326 = equal(get(w_16668, NM(56), SITE(18904)), TX(1635)); f1732(t28326, l_16677, (num(angle_16676) * num(dir_16349)), blur3_16682, ctx_16340, tone3_16358, base10_16368); });
}
if (truthy(({ const Value t28328 = ({ const bool t28327 = equal(get(w_16668, NM(56), SITE(18905)), TX(354)); !t28327 ? Value(t28327) : P15_16357; }); !truthy(t28328) ? t28328 : Value(fine_16680); }))) {
{
Value g_16702 = ({ const Value t28329 = ctx_16340; ({ const Value t28330[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t28329, NM(42), SITE(18906), t28330, uint32_t(6)); }); });
(void)({ const Value t28331 = g_16702; ({ const Value t28332[] = {Value(0.0), ({ const Value t28333[] = {TX(1636)}; call(tone3_16358, undefined, t28333, uint32_t(1)); })}; invoke(t28331, NM(43), SITE(18907), t28332, uint32_t(2)); }); });
(void)({ const Value t28334 = g_16702; ({ const Value t28335[] = {Value(0.42), ({ const Value t28336[] = {TX(1637)}; call(tone3_16358, undefined, t28336, uint32_t(1)); })}; invoke(t28334, NM(43), SITE(18908), t28335, uint32_t(2)); }); });
(void)({ const Value t28337 = g_16702; ({ const Value t28338[] = {Value(0.8), ({ const Value t28339[] = {TX(1638)}; call(tone3_16358, undefined, t28339, uint32_t(1)); })}; invoke(t28337, NM(43), SITE(18909), t28338, uint32_t(2)); }); });
(void)({ const Value t28340 = g_16702; ({ const Value t28341[] = {Value(1.0), ({ const Value t28342[] = {TX(1632)}; call(tone3_16358, undefined, t28342, uint32_t(1)); })}; invoke(t28340, NM(43), SITE(18910), t28341, uint32_t(2)); }); });
(void)({ const Value t28343 = base10_16368; set(ctx_16340, NM(45), t28343, SITE(18911)); t28343; });
(void)({ const Value t28344 = g_16702; set(ctx_16340, NM(25), t28344, SITE(18912)); t28344; });
(void)({ const Value t28345 = ctx_16340; invoke(t28345, NM(174), SITE(18913), nullptr, uint32_t(0)); });
(void)({ const Value t28346 = ctx_16340; ({ const Value t28347[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU23_1468)}; invoke(t28346, NM(190), SITE(18914), t28347, uint32_t(5)); }); });
(void)({ const Value t28348 = ctx_16340; invoke(t28348, NM(176), SITE(18915), nullptr, uint32_t(0)); });
(void)({ const Value t28349 = TX(1610); set(ctx_16340, NM(173), t28349, SITE(18916)); t28349; });
(void)({ const double t28350 = (0.8 * l_16677); set(ctx_16340, NM(177), Value(t28350), SITE(18917)); t28350; });
(void)({ const Value t28351 = ctx_16340; invoke(t28351, NM(178), SITE(18918), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28352 = ctx_16340; invoke(t28352, NM(38), SITE(18919), nullptr, uint32_t(0)); });
return undefined;
}
Value w1737(const Call& c) { (void)c; const Value o_16345 = c.fn->held_()[0]; const Value ctx_16340 = c.fn->held_()[1]; const Value roll4_16367 = c.fn->held_()[2]; const Value dir_16349 = c.fn->held_()[3]; const Value p_16348 = c.fn->held_()[4]; const Value lv_16353 = c.fn->held_()[5]; const double W9_16365 = num(c.fn->held_()[6]); const double u_16366 = num(c.fn->held_()[7]); const Value base10_16368 = c.fn->held_()[8]; const Value P15_16357 = c.fn->held_()[9]; const Value rubber2_16380 = c.fn->held_()[10]; const Value ink_16359 = c.fn->held_()[11]; const Value tone3_16358 = c.fn->held_()[12]; const double fin2_16355 = num(c.fn->held_()[13]); const Value a2_16346 = c.fn->held_()[14]; const bool bare6_16356 = truthy(c.fn->held_()[15]); const bool tiny_16364 = truthy(c.fn->held_()[16]); return Value(f1737(c[0], c[1], o_16345, ctx_16340, roll4_16367, dir_16349, p_16348, lv_16353, W9_16365, u_16366, base10_16368, P15_16357, rubber2_16380, ink_16359, tone3_16358, fin2_16355, a2_16346, bare6_16356, tiny_16364)); }
// surface 54967
Value f1890(Value K_18308, Value R4_18309) { Globals& G = *now_; 
const Value t31179 = K_18308; needObject(t31179); Value c2_18310 = get(t31179, NM(154), SITE(20354)); Value PX_18311 = get(t31179, NM(311), SITE(20355)); Value PY_18312 = get(t31179, NM(312), SITE(20356)); Value world_18313 = get(t31179, NM(144), SITE(20357)); Value css12_18314 = get(t31179, NM(248), SITE(20358)); Value mixc17_18315 = get(t31179, NM(249), SITE(20359)); Value L3_18316 = get(t31179, NM(186), SITE(20360)); Value smear_18317 = get(t31179, NM(387), SITE(20361)); Value WHITE33_18318 = get(t31179, NM(1051), SITE(20362)); Value BLACK22_18319 = get(t31179, NM(1052), SITE(20363)); Value H6_18320 = get(world_18313, NM(40), SITE(20364)); Value X02_18321 = get(R4_18309, NM(142), SITE(20365)); Value X12_18322 = get(R4_18309, NM(143), SITE(20366)); Value calm2_18323 = ({ const Value t31180[] = {Value((1.0 - (num(smear_18317) / 2.4)))}; call(G.clamp11_1795, undefined, t31180, uint32_t(1)); }); double shown3_18324 = (1.0 - (0.75 * num(({ const Value t31181[] = {Value(((num(({ const Value t31182 = get(K_18308, NM(347), SITE(20367)); truthy(t31182) ? t31182 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1795, undefined, t31181, uint32_t(1)); })))); Value wet7_18325 = ({ const Value t31183[] = {({ const Value t31184 = get(get(K_18308, NM(145), SITE(20368)), NM(508), SITE(20369)); truthy(t31184) ? t31184 : Value(0.0); })}; call(G.clamp11_1795, undefined, t31183, uint32_t(1)); }); Value A3_18326 = ({ const Value t31185[] = {world_18313}; call(G.ageOf_1547, undefined, t31185, uint32_t(1)); }); Value near13_18327 = Value(function(w1891, "near13", 1, {world_18313}, 2)); Value far7_18328 = Value(function(w1892, "far7", 1, {world_18313}, 2)); Value all6_18330 = made(SHAPE(362), {Value(array()), Value(array())});
Value parts4_18331 = ({ const Value t31186 = A3_18326; ({ const Value t31187[] = {X02_18321, X12_18322}; invoke(t31186, NM(368), SITE(20370), t31187, uint32_t(2)); }); }); Value solid__18332 = ({ const Value t31188 = parts4_18331; ({ const Value t31189[] = {Value(function(w1894, "", 1, {}, 2))}; invoke(t31188, NM(52), SITE(20371), t31189, uint32_t(1)); }); });
for (Walk t31190(solid__18332); t31190.next();) { const Value t31191 = t31190.now(); needObject(t31191); Value a2_18340 = get(t31191, NM(120), SITE(20372)); Value b_18341 = get(t31191, NM(121), SITE(20373)); Value k_18342 = get(t31191, NM(158), SITE(20374));
if (({ Value t31195 = get(k_18342, NM(208), SITE(20375)); !equal(t31195, ({ Value t31193; t31193 = ({ const Value t31194 = get(G.R0_1802, NM(158), SITE(20376)); if (t31194.none()) goto L31192; get(t31194, NM(208), SITE(20377)); }); L31192: t31193; })); })) {
{
(void)({ const Value t31196 = c2_18310; invoke(t31196, NM(174), SITE(20378), nullptr, uint32_t(0)); });
(void)({ const Value t31197[] = {K_18308, R4_18309, a2_18340, b_18341, Value(function(w1896, "", 1, {near13_18327, world_18313}, 2)), Value(function(w1897, "", 1, {far7_18328, world_18313}, 2))}; call(G.piece_1800, undefined, t31197, uint32_t(6)); });
(void)({ const Value t31199 = ({ const Value t31198[] = {f1893(get(k_18342, NM(306), SITE(20379)), K_18308)}; call(css12_18314, undefined, t31198, uint32_t(1)); }); set(c2_18310, NM(25), t31199, SITE(20380)); t31199; });
(void)({ const Value t31200 = c2_18310; invoke(t31200, NM(176), SITE(20381), nullptr, uint32_t(0)); });
}
}
}
for (Walk t31201(({ const Value t31202 = world_18313; ({ const Value t31203[] = {X02_18321, X12_18322}; invoke(t31202, NM(420), SITE(20382), t31203, uint32_t(2)); }); })); t31201.next();) { Value t_18345 = t31201.now();
if (equal(get(t_18345, NM(66), SITE(20383)), TX(28))) {
(void)({ double t31204 = Jmax(num(X02_18321), num(get(t_18345, NM(120), SITE(20384)))); f1913(K_18308, R4_18309, t_18345, t31204, Jmin(num(X12_18322), num(get(t_18345, NM(121), SITE(20385))))); });
}
}
if ((shown3_18324 > 0.05)) {
{

Value fade_18347 = construct(global(NM(412), SITE(20386)), nullptr, uint32_t(0));
for (Walk t31205(({ const Value t31206 = A3_18326; ({ const Value t31207[] = {X02_18321, X12_18322}; invoke(t31206, NM(1317), SITE(20387), t31207, uint32_t(2)); }); })); t31205.next();) { Value q2_18366 = t31205.now();
if (({ Value t31208 = get(q2_18366, NM(1318), SITE(20388)); equal(t31208, ({ 0.0; undefined; })); })) {
{
(void)f1900(listed({q2_18366}), q2_18366, c2_18310, K_18308, R4_18309, PX_18311, css12_18314, shown3_18324, parts4_18331);
if (truthy(get(q2_18366, NM(504), SITE(20389)))) {
(void)({ const Value t31209 = get(all6_18330, NM(236), SITE(20390)); ({ const Value t31210[] = {listed({listed({get(q2_18366, NM(120), SITE(20391)), ({ const Value t31211 = q2_18366; ({ const Value t31212[] = {get(q2_18366, NM(120), SITE(20392))}; invoke(t31211, NM(899), SITE(20393), t31212, uint32_t(1)); }); })}), listed({get(q2_18366, NM(121), SITE(20394)), ({ const Value t31213 = q2_18366; ({ const Value t31214[] = {get(q2_18366, NM(121), SITE(20395))}; invoke(t31213, NM(899), SITE(20396), t31214, uint32_t(1)); }); })})})}; invoke(t31209, NM(2), SITE(20397), t31210, uint32_t(1)); }); });
}
}
} else {
{
Value k_18367 = get(q2_18366, NM(53), SITE(20398));
if (!truthy(({ const Value t31215 = fade_18347; ({ const Value t31216[] = {k_18367}; invoke(t31215, NM(57), SITE(20399), t31216, uint32_t(1)); }); }))) {
(void)({ const Value t31217 = fade_18347; ({ const Value t31218[] = {k_18367, Value(array())}; invoke(t31217, NM(194), SITE(20400), t31218, uint32_t(2)); }); });
}
(void)({ const Value t31221 = ({ const Value t31219 = fade_18347; ({ const Value t31220[] = {k_18367}; invoke(t31219, NM(191), SITE(20401), t31220, uint32_t(1)); }); }); ({ const Value t31222[] = {q2_18366}; invoke(t31221, NM(2), SITE(20402), t31222, uint32_t(1)); }); });
}
}
}
for (Walk t31223(({ const Value t31224 = fade_18347; invoke(t31224, NM(1319), SITE(20403), nullptr, uint32_t(0)); })); t31223.next();) { Value l_18368 = t31223.now();
(void)f1900(l_18368, element(l_18368, 0.0), c2_18310, K_18308, R4_18309, PX_18311, css12_18314, shown3_18324, parts4_18331);
}
for (Walk t31225(solid__18332); t31225.next();) { const Value t31226 = t31225.now(); needObject(t31226); Value a2_18369 = get(t31226, NM(120), SITE(20404)); Value b_18370 = get(t31226, NM(121), SITE(20405)); Value k_18371 = get(t31226, NM(158), SITE(20406));
if ((equal(get(k_18371, NM(66), SITE(20407)), TX(32)) && less(b_18370, a2_18369, 1))) {
(void)f1911(K_18308, R4_18309, a2_18369, b_18370, calm2_18323, near13_18327, far7_18328);
}
}
Value by3_18349 = construct(global(NM(412), SITE(20408)), nullptr, uint32_t(0)); Value lines5_18350 = construct(global(NM(412), SITE(20409)), nullptr, uint32_t(0)); double sm_18351 = (num(smear_18317) * 0.35); Value thin2_18352 = ({ const Value t31227[] = {Value((1.0 - (num(smear_18317) / 7.0))), Value(0.25)}; call(G.clamp11_1795, undefined, t31227, uint32_t(2)); });
{ double j_18372 = std::floor(({ double t31229 = (num(X02_18321) - 80.0); (t31229 / G.CELL7_1522); }));
for (; less(Value(({ double t31230 = j_18372; (t31230 * G.CELL7_1522); })), X12_18322, 0); (j_18372 = (j_18372 + 1.0))) {
for (Walk t31231(({ const Value t31232 = A3_18326; ({ const Value t31233[] = {Value(j_18372)}; invoke(t31232, NM(1040), SITE(20410), t31233, uint32_t(1)); }); })); t31231.next();) { Value m3_18373 = t31231.now();
{
if (truthy(({ const Value t31237 = ({ const Value t31235 = get(m3_18373, NM(119), SITE(20411)); truthy(t31235) ? t31235 : Value(({ Value t31234 = get(m3_18373, NM(121), SITE(20412)); less(t31234, Value((num(X02_18321) - 1.0)), 0); })); }); truthy(t31237) ? t31237 : Value(({ Value t31236 = get(m3_18373, NM(120), SITE(20413)); less(t31236, add(X12_18322, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_18373, NM(147), SITE(20414)), TX(1801))) {
{
Value a2_18374 = (truthy(get(m3_18373, NM(485), SITE(20417))) ? calm2_18323 : (truthy(get(m3_18373, NM(192), SITE(20416))) ? ({ const Value t31238[] = {Value((1.15 - (num(smear_18317) / ((2.2 * num(get(m3_18373, NM(192), SITE(20415)))) + 0.8))))}; call(G.clamp11_1795, undefined, t31238, uint32_t(1)); }) : thin2_18352));
if (less(a2_18374, Value(0.06), 0)) {
continue;
}
Value k_18375 = f1898(get(m3_18373, NM(120), SITE(20418)), parts4_18331); Value key7_18376 = ({ Value t31242 = add(({ Value t31241 = add(get(k_18375, NM(208), SITE(20419)), TX(529)); add(t31241, ({ const Value t31239 = get(m3_18373, NM(196), SITE(20420)); ({ const Value t31240[] = {Value(function(w1902, "", 1, {}, 2))}; invoke(t31239, NM(16), SITE(20421), t31240, uint32_t(1)); }); })); }), TX(529)); add(t31242, Value(Jround((num(a2_18374) * 6.0)))); });
Value g_18377 = ({ const Value t31243 = by3_18349; ({ const Value t31244[] = {key7_18376}; invoke(t31243, NM(191), SITE(20422), t31244, uint32_t(1)); }); });
if (!truthy(g_18377)) {
(void)({ const Value t31245 = by3_18349; ({ const Value t31246[] = {key7_18376, (g_18377 = (equal(get(k_18375, NM(56), SITE(20428)), TX(28)) ? made(SHAPE(363), {(less(element(get(m3_18373, NM(196), SITE(20423)), 0.0), Value(1.0), 0) ? BLACK22_18319 : WHITE33_18318), Value(({ double t31247 = (num(a2_18374) * std::fabs((1.0 - num(element(get(m3_18373, NM(196), SITE(20424)), 0.0))))); (t31247 * (less(element(get(m3_18373, NM(196), SITE(20425)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(363), {f1893(({ const Value t31248 = get(k_18375, NM(306), SITE(20426)); ({ const Value t31249[] = {Value(function(w1903, "", 2, {m3_18373}, 2))}; invoke(t31248, NM(16), SITE(20427), t31249, uint32_t(1)); }); }), K_18308), a2_18374, Value(array())})))}; invoke(t31245, NM(194), SITE(20429), t31246, uint32_t(2)); }); });
}
(void)({ const Value t31250 = get(g_18377, NM(198), SITE(20430)); ({ const Value t31251[] = {m3_18373}; invoke(t31250, NM(2), SITE(20431), t31251, uint32_t(1)); }); });
if (truthy(({ const bool t31252 = (less(get(m3_18373, NM(221), SITE(20432)), Value(0.5), 1) && !truthy(get(m3_18373, NM(90), SITE(20433)))); t31252 ? Value(t31252) : get(m3_18373, NM(90), SITE(20434)); }))) {
(void)({ const Value t31253 = get(all6_18330, NM(581), SITE(20435)); ({ const Value t31254[] = {m3_18373}; invoke(t31253, NM(2), SITE(20436), t31254, uint32_t(1)); }); });
}
}
} else {
{
Value a2_18381 = (truthy(get(m3_18373, NM(485), SITE(20437))) ? calm2_18323 : ({ const Value t31255[] = {Value((1.1 - (num(smear_18317) / 9.0)))}; call(G.clamp11_1795, undefined, t31255, uint32_t(1)); }));
if (less(a2_18381, Value(0.06), 0)) {
continue;
}
double px3_18382 = (({ Value t31256 = get(m3_18373, NM(4), SITE(20438)); (num(t31256) * num(get(K_18308, NM(196), SITE(20439)))); }) / 32.0); double wide4_18383 = ({ double t31257 = (truthy(get(m3_18373, NM(485), SITE(20440))) ? 0.95 : 0.7); Jmax(t31257, (truthy(get(m3_18373, NM(485), SITE(20441))) ? px3_18382 : (px3_18382 * 0.32))); }); Value key7_18384 = ({ Value t31258 = add(add(add(Value(Jround((num(element(get(m3_18373, NM(196), SITE(20442)), 0.0)) * 12.0))), TX(529)), Value(Jround((wide4_18383 * 4.0)))), TX(529)); add(t31258, Value(Jround((num(a2_18381) * 8.0)))); });
Value g_18385 = ({ const Value t31259 = lines5_18350; ({ const Value t31260[] = {key7_18384}; invoke(t31259, NM(191), SITE(20443), t31260, uint32_t(1)); }); });
if (!truthy(g_18385)) {
(void)({ const Value t31261 = lines5_18350; ({ const Value t31262[] = {key7_18384, (g_18385 = made(SHAPE(364), {element(get(m3_18373, NM(196), SITE(20444)), 0.0), Value(wide4_18383), Value((num(a2_18381) * Jmin(1.0, (truthy(get(m3_18373, NM(485), SITE(20445))) ? 1.0 : (0.45 + (px3_18382 * 0.32)))))), Value(array())}))}; invoke(t31261, NM(194), SITE(20446), t31262, uint32_t(2)); }); });
}
(void)({ const Value t31263 = get(g_18385, NM(198), SITE(20447)); ({ const Value t31264[] = {m3_18373}; invoke(t31263, NM(2), SITE(20448), t31264, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t31265(({ const Value t31266 = by3_18349; invoke(t31266, NM(1319), SITE(20449), nullptr, uint32_t(0)); })); t31265.next();) { Value g_18393 = t31265.now();
{
(void)({ const Value t31267 = c2_18310; invoke(t31267, NM(174), SITE(20450), nullptr, uint32_t(0)); });
for (Walk t31268(get(g_18393, NM(198), SITE(20451))); t31268.next();) { Value m3_18394 = t31268.now();
{
(void)f1904(m3_18394, sm_18351, c2_18310, PX_18311, PY_18312, H6_18320);
(void)({ const Value t31269 = c2_18310; invoke(t31269, NM(179), SITE(20452), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31271 = ({ const Value t31270[] = {get(g_18393, NM(154), SITE(20453)), Value((num(get(g_18393, NM(120), SITE(20454))) * shown3_18324))}; call(css12_18314, undefined, t31270, uint32_t(2)); }); set(c2_18310, NM(25), t31271, SITE(20455)); t31271; });
(void)({ const Value t31272 = c2_18310; invoke(t31272, NM(176), SITE(20456), nullptr, uint32_t(0)); });
if (less(wet7_18325, Value(0.2), 1)) {
{
(void)({ const Value t31273 = c2_18310; invoke(t31273, NM(174), SITE(20457), nullptr, uint32_t(0)); });
bool any2_18395 = false;
for (Walk t31274(get(g_18393, NM(198), SITE(20458))); t31274.next();) { Value m3_18396 = t31274.now();
if (truthy(get(m3_18396, NM(468), SITE(20459)))) {
{
(void)f1904(m3_18396, sm_18351, c2_18310, PX_18311, PY_18312, H6_18320);
(void)({ const Value t31275 = c2_18310; invoke(t31275, NM(179), SITE(20460), nullptr, uint32_t(0)); });
(void)(any2_18395 = true);
}
}
}
if (any2_18395) {
{
(void)({ const Value t31279 = ({ const Value t31276[] = {({ const Value t31277[] = {get(L3_18316, NM(289), SITE(20461)), WHITE33_18318, Value(0.1)}; call(mixc17_18315, undefined, t31277, uint32_t(3)); }), Value((({ double t31278 = (0.2 * num(wet7_18325)); (t31278 * num(get(g_18393, NM(120), SITE(20462)))); }) * shown3_18324))}; call(css12_18314, undefined, t31276, uint32_t(2)); }); set(c2_18310, NM(25), t31279, SITE(20463)); t31279; });
(void)({ const Value t31280 = c2_18310; invoke(t31280, NM(176), SITE(20464), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t31282 = less(calm2_18323, Value(0.12), 1); !t31282 ? Value(t31282) : ({ const Value t31281 = lengthOf(get(all6_18330, NM(236), SITE(20465)), SITE(20466)); truthy(t31281) ? t31281 : lengthOf(get(all6_18330, NM(581), SITE(20467)), SITE(20468)); }); }))) {
{
(void)({ const Value t31283 = c2_18310; invoke(t31283, NM(174), SITE(20469), nullptr, uint32_t(0)); });
for (Walk t31284(get(all6_18330, NM(236), SITE(20470))); t31284.next();) { Value p_18397 = t31284.now();
for (Walk t31285(({ const Value t31288 = p_18397; invoke(t31288, NM(51), SITE(20471), nullptr, uint32_t(0)); })); t31285.next();) { const Value t31286 = listOf(t31285.now()); Value i_18398 = element(t31286, 0.0); const Value t31287 = listOf(element(t31286, 1.0)); Value X_18399 = element(t31287, 0.0); Value o_18400 = element(t31287, 1.0);
(void)({ const Value t31289 = c2_18310; const Value t31290 = element(t31289, (truthy(i_18398) ? TX(106) : TX(107))); ({ const Value t31291[] = {({ const Value t31292[] = {X_18399, add(Value(G.OURS_233), o_18400)}; call(PX_18311, undefined, t31292, uint32_t(2)); }), f1895(X_18399, o_18400, PY_18312, H6_18320)}; call(t31290, t31289, t31291, uint32_t(2)); }); });
}
}
for (Walk t31293(get(all6_18330, NM(581), SITE(20472))); t31293.next();) { Value m3_18401 = t31293.now();
{
(void)f1904(m3_18401, sm_18351, c2_18310, PX_18311, PY_18312, H6_18320);
(void)({ const Value t31294 = c2_18310; invoke(t31294, NM(179), SITE(20473), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31296 = ({ const Value t31295[] = {BLACK22_18319, Value(((0.3 * num(calm2_18323)) * shown3_18324))}; call(css12_18314, undefined, t31295, uint32_t(2)); }); set(c2_18310, NM(173), t31296, SITE(20474)); t31296; });
(void)({ const double t31297 = 0.8; set(c2_18310, NM(177), Value(t31297), SITE(20475)); t31297; });
(void)({ const Value t31298 = c2_18310; invoke(t31298, NM(178), SITE(20476), nullptr, uint32_t(0)); });
}
}
for (Walk t31299(({ const Value t31300 = lines5_18350; invoke(t31300, NM(1319), SITE(20477), nullptr, uint32_t(0)); })); t31299.next();) { Value g_18402 = t31299.now();
{
(void)({ const Value t31301 = c2_18310; invoke(t31301, NM(174), SITE(20478), nullptr, uint32_t(0)); });
for (Walk t31302(get(g_18402, NM(198), SITE(20479))); t31302.next();) { Value m3_18403 = t31302.now();
(void)f1904(m3_18403, MISSING, c2_18310, PX_18311, PY_18312, H6_18320);
}
(void)({ const Value t31306 = ({ const Value t31303[] = {(less(get(g_18402, NM(196), SITE(20482)), Value(1.0), 1) ? ({ const Value t31304[] = {get(L3_18316, NM(48), SITE(20480)), WHITE33_18318, Value((0.4 * num(get(L3_18316, NM(278), SITE(20481)))))}; call(mixc17_18315, undefined, t31304, uint32_t(3)); }) : BLACK22_18319), Value((({ double t31305 = (std::fabs((1.0 - num(get(g_18402, NM(196), SITE(20483))))) * 0.85); (t31305 * num(get(g_18402, NM(120), SITE(20484)))); }) * shown3_18324))}; call(css12_18314, undefined, t31303, uint32_t(2)); }); set(c2_18310, NM(173), t31306, SITE(20485)); t31306; });
(void)({ const Value t31307 = get(g_18402, NM(4), SITE(20486)); set(c2_18310, NM(177), t31307, SITE(20487)); t31307; });
(void)({ const Value t31308 = c2_18310; invoke(t31308, NM(178), SITE(20488), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R4_18309, NM(149), SITE(20489))) || less(calm2_18323, Value(2.0), 0))) {
for (Walk t31309(solid__18332); t31309.next();) { const Value t31310 = t31309.now(); needObject(t31310); Value a2_18404 = get(t31310, NM(120), SITE(20490)); Value b_18405 = get(t31310, NM(121), SITE(20491)); Value k_18406 = get(t31310, NM(158), SITE(20492));
{
Value Q4_18407 = ({ const Value t31311 = world_18313; ({ const Value t31312[] = {Value((num(add(a2_18404, b_18405)) / 2.0))}; invoke(t31311, NM(141), SITE(20493), t31312, uint32_t(1)); }); }); double n3_18408 = std::floor(num(add(get(Q4_18407, NM(140), SITE(20494)), Value(0.02)))); double m3_18409 = std::floor(num(add(get(Q4_18407, NM(250), SITE(20495)), Value(0.02)))); bool pale2_18410 = (equal(get(k_18406, NM(56), SITE(20496)), TX(32)) || equal(get(k_18406, NM(56), SITE(20497)), TX(1802)));
if (less(get(k_18406, NM(568), SITE(20498)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t31313 = c2_18310; invoke(t31313, NM(174), SITE(20499), nullptr, uint32_t(0)); });
{ double l_18414 = 0.0;
for (; (l_18414 < (n3_18408 + m3_18409)); (l_18414 = (l_18414 + 1.0))) {
for (Walk t31315(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t31315.next();) { Value e_18415 = t31315.now();
{
Value z_18416 = f1906(l_18414, n3_18408, world_18313);
(void)({ const Value t31316[] = {K_18308, R4_18309, a2_18404, b_18405, Value(function(w1909, "", 1, {z_18416, e_18415}, 2)), Value(function(w1910, "", 1, {z_18416, e_18415}, 2))}; call(G.piece_1800, undefined, t31316, uint32_t(6)); });
}
}
} }
(void)({ const Value t31318 = ({ const Value t31317[] = {(pale2_18410 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_18319), Value((((pale2_18410 ? 0.11 : 0.085) * num(get(k_18406, NM(568), SITE(20500)))) * shown3_18324))}; call(css12_18314, undefined, t31317, uint32_t(2)); }); set(c2_18310, NM(25), t31318, SITE(20501)); t31318; });
(void)({ const Value t31319 = c2_18310; invoke(t31319, NM(176), SITE(20502), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 55007
Value w1902(const Call& c) { (void)c;     Value v_18378 = c[0]; 
return Value(Jround((num(v_18378) * 24.0)));
}
// slabs 55079
Value f1911(Value K_18419, Value R4_18420, Value a2_18421, Value b_18422, Value calm2_18423, Value near13_18424, Value far7_18425) { Globals& G = *now_; 
const Value t31373 = K_18419; needObject(t31373); Value c2_18426 = get(t31373, NM(154), SITE(20539)); Value PX_18427 = get(t31373, NM(311), SITE(20540)); Value PY_18428 = get(t31373, NM(312), SITE(20541)); Value world_18429 = get(t31373, NM(144), SITE(20542)); Value css12_18430 = get(t31373, NM(248), SITE(20543)); Value BLACK22_18431 = get(t31373, NM(1052), SITE(20544)); Value H6_18432 = get(world_18429, NM(40), SITE(20545)); Value Q4_18433 = ({ const Value t31374 = world_18429; ({ const Value t31375[] = {Value((num(add(a2_18421, b_18422)) / 2.0))}; invoke(t31374, NM(141), SITE(20546), t31375, uint32_t(1)); }); });
(void)({ const Value t31376 = c2_18426; invoke(t31376, NM(174), SITE(20547), nullptr, uint32_t(0)); });
{ double l_18434 = 1.0;
for (; ({ double t31378 = l_18434; less(Value(t31378), add(get(Q4_18433, NM(140), SITE(20548)), Value(0.5)), 0); }); (l_18434 = (l_18434 + 1.0))) {
(void)({ const Value t31379[] = {K_18419, R4_18420, Value(({ double t31381 = G.OURS_233; (t31381 + ({ double t31380 = G.LANE_232; (t31380 * (l_18434 - 0.5)); })); })), Value(function(w1912, "", 1, {R4_18420, a2_18421, b_18422}, 2))}; call(G.path2_1796, undefined, t31379, uint32_t(4)); });
} }
(void)({ const Value t31383 = ({ const Value t31382[] = {BLACK22_18431, Value(0.28)}; call(css12_18430, undefined, t31382, uint32_t(2)); }); set(c2_18426, NM(173), t31383, SITE(20549)); t31383; });
(void)({ const double t31384 = 0.8; set(c2_18426, NM(177), Value(t31384), SITE(20550)); t31384; });
(void)({ const Value t31385 = c2_18426; invoke(t31385, NM(178), SITE(20551), nullptr, uint32_t(0)); });
if (less(calm2_18423, Value(0.03), 1)) {
{
(void)({ const Value t31386 = c2_18426; invoke(t31386, NM(174), SITE(20552), nullptr, uint32_t(0)); });
{ double X_18437 = (std::ceil((num(a2_18421) / 5.0)) * 5.0);
for (; less(Value(X_18437), b_18422, 2); (void)(X_18437 = (X_18437 + 5.0))) {
{
Value n3_18438 = ({ const Value t31388[] = {Value(X_18437)}; call(near13_18424, undefined, t31388, uint32_t(1)); }); Value e_18439 = ({ const Value t31389[] = {Value(X_18437)}; call(far7_18425, undefined, t31389, uint32_t(1)); }); Value y_18440 = ({ const Value t31390[] = {Value(X_18437)}; call(H6_18432, undefined, t31390, uint32_t(1)); });
(void)({ const Value t31391 = c2_18426; ({ const Value t31392[] = {({ const Value t31393[] = {Value(X_18437), n3_18438}; call(PX_18427, undefined, t31393, uint32_t(2)); }), ({ const Value t31394[] = {y_18440, n3_18438}; call(PY_18428, undefined, t31394, uint32_t(2)); })}; invoke(t31391, NM(181), SITE(20553), t31392, uint32_t(2)); }); });
(void)({ const Value t31395 = c2_18426; ({ const Value t31396[] = {({ const Value t31397[] = {Value(X_18437), e_18439}; call(PX_18427, undefined, t31397, uint32_t(2)); }), ({ const Value t31398[] = {y_18440, e_18439}; call(PY_18428, undefined, t31398, uint32_t(2)); })}; invoke(t31395, NM(180), SITE(20554), t31396, uint32_t(2)); }); });
}
} }
(void)({ const Value t31400 = ({ const Value t31399[] = {BLACK22_18431, Value((0.52 * num(calm2_18423)))}; call(css12_18430, undefined, t31399, uint32_t(2)); }); set(c2_18426, NM(173), t31400, SITE(20555)); t31400; });
(void)({ const double t31401 = 1.15; set(c2_18426, NM(177), Value(t31401), SITE(20556)); t31401; });
(void)({ const Value t31402 = c2_18426; invoke(t31402, NM(178), SITE(20557), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55274
Value w1959(const Call& c) { (void)c;     Value q2_18652 = c[0]; 
return Value((f1957(q2_18652) && f1955(q2_18652)));
}
// on13 55367
bool f1982(Value i_18717, Value R4_18710) { 
return (less(get(element(get(R4_18710, NM(1182), SITE(20794)), i_18717), NM(202), SITE(20795)), Value(0.5), 2) && less(get(element(get(R4_18710, NM(1182), SITE(20796)), i_18717), NM(1330), SITE(20797)), Value(0.4), 1));
}
Value w1982(const Call& c) { (void)c; const Value R4_18710 = c.fn->held_()[0]; return Value(f1982(c[0], R4_18710)); }
// function 55368
Value w1984(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_18710 = c.fn->held_()[0];  Value i_18719 = c[0]; 
return ({ const Value t31806[] = {element(get(R4_18710, NM(1182), SITE(20799)), i_18719)}; call(G.nearOf_242, undefined, t31806, uint32_t(1)); });
}
// at15 57471
Value f2042(double u_19707, Value v2_19708, Value w__19709, double al_19710, Value g_19687, Value sky3_19683, Value body3_19681, Value rim4_19682, double full_19684, double hide_19686) { Globals& G = *now_; 
return ({ const Value t34516 = g_19687; ({ const Value t34517[] = {Value(u_19707), ({ const Value t34518[] = {({ const Value t34519[] = {sky3_19683, ({ const Value t34520[] = {body3_19681, rim4_19682, v2_19708}; call(G.mixc2_1814, undefined, t34520, uint32_t(3)); }), Value((full_19684 * num(w__19709)))}; call(G.mixc2_1814, undefined, t34519, uint32_t(3)); }), Value((al_19710 * hide_19686))}; call(G.css2_1813, undefined, t34518, uint32_t(2)); })}; invoke(t34516, NM(43), SITE(22437), t34517, uint32_t(2)); }); });
}
// cirrus 57482
Value f2043(Value deg_19711, Value tan_19712, Box* time_19397, Value st4_19385, Box* k_19402, Box* dz_19395, Box* f3_19403, Box* s2_19405, Box* carX_19413, Value box10_19383, Box* right_19417, Value world_19384, Box* L3_19439, Box* PX_19418, Box* yh_19415, Box* c2_19382, Box* here3_19410) { Globals& G = *now_; 
double z_19713 = 34000.0; double G17_19714 = 9000.0; double drift_19715 = ({ double t34521 = (num(time_19397->v) * 9.0); (t34521 + (num(get(st4_19385, NM(147), SITE(22438))) * 14000.0)); }); double more7_19716 = (2.0 + std::ceil(((({ double t34522 = ((210.0 * num(k_19402->v)) / 11.0); (t34522 * num(add(Value(z_19713), dz_19395->v))); }) / num(f3_19403->v)) / G17_19714))); double a2_19717 = (std::floor((({ Value t34524 = add(s2_19405->v, Value(drift_19715)); (num(t34524) - (({ double t34523 = (num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(22439)))); (t34523 * num(add(Value(z_19713), dz_19395->v))); }) / num(f3_19403->v))); }) / G17_19714)) - more7_19716); double b_19718 = (std::ceil((num(({ Value t34526 = add(s2_19405->v, Value(drift_19715)); add(t34526, Value((({ double t34525 = (num(right_19417->v) - num(carX_19413->v)); (t34525 * num(add(Value(z_19713), dz_19395->v))); }) / num(f3_19403->v)))); })) / G17_19714)) + more7_19716); double lean5_19719 = (0.06 + (0.1 * num(({ const Value t34527[] = {get(world_19384, NM(131), SITE(22440)), Value(920.0), Value(std::floor((num(get(st4_19385, NM(147), SITE(22441))) / 24.0)))}; call(G.hash_228, undefined, t34527, uint32_t(3)); }))));
{ Box* i_19720 = box(Value(a2_19717));
for (bool t34528 = false;; t34528 = true) { if (t34528) { i_19720 = box(i_19720->v); (i_19720->v = Value((num(i_19720->v) + 1.0)));
 } if (!less(i_19720->v, Value(b_19718), 2)) break;
{ Box* j_19721 = box(Value(0.0));
for (bool t34529 = false;; t34529 = true) { if (t34529) { j_19721 = box(j_19721->v); (j_19721->v = Value((num(j_19721->v) + 1.0)));
 } if (!less(j_19721->v, Value(4.0), 0)) break;
{
Value come_19723 = ({ const Value t34530[] = {Value((({ double t34531 = (num(get(L3_19439->v, NM(444), SITE(22442))) * 1.1); (t34531 - num(f2044(0.0, world_19384, i_19720, j_19721))); }) / 0.25))}; call(G.clamp4_224, undefined, t34530, uint32_t(1)); });
if (less(come_19723, Value(0.0), 2)) {
continue;
}
Value X_19724 = f2318(Value(((num(({ Value t34532 = i_19720->v; add(t34532, f2044(1.0, world_19384, i_19720, j_19721)); })) * G17_19714) - drift_19715)), Value(z_19713), carX_19413, s2_19405, f3_19403, dz_19395); double Y2_19725 = (num(yh_19415->v) - ({ double t34533 = (num(yh_19415->v) - num(get(box10_19383, NM(8), SITE(22443)))); (t34533 * (0.34 + (0.62 * num(f2044(2.0, world_19384, i_19720, j_19721))))); })); double W9_19726 = (((60.0 + (150.0 * num(f2044(3.0, world_19384, i_19720, j_19721)))) * num(k_19402->v)) / 11.0);
if ((({ Value t34534 = add(X_19724, Value(W9_19726)); less(t34534, get(box10_19383, NM(7), SITE(22444)), 0); }) || less(Value((num(X_19724) - W9_19726)), right_19417->v, 1))) {
continue;
}
const Value t34540 = listOf(({ const Value t34535 = L3_19439->v; ({ const Value t34536[] = {({ const Value t34537[] = {({ const Value t34538[] = {X_19724, get(box10_19383, NM(7), SITE(22445)), right_19417->v}; call(G.clamp4_224, undefined, t34538, uint32_t(3)); })}; call(tan_19712, undefined, t34537, uint32_t(1)); }), ({ const Value t34539[] = {Value(Y2_19725)}; call(deg_19711, undefined, t34539, uint32_t(1)); }), Value(1.0)}; invoke(t34535, NM(201), SITE(22446), t34536, uint32_t(3)); }); })); Value rim4_19727 = element(t34540, 1.0); Value g_19728 = ({ const Value t34541 = c2_19382->v; ({ const Value t34542[] = {Value((num(X_19724) - W9_19726)), Value(0.0), add(X_19724, Value(W9_19726)), Value(0.0)}; invoke(t34541, NM(280), SITE(22447), t34542, uint32_t(4)); }); }); double A4_19729 = ({ double t34548 = ({ double t34545 = ({ double t34544 = ({ double t34543 = (0.2 * num(come_19723)); (t34543 * (0.5 + (0.5 * num(f2044(4.0, world_19384, i_19720, j_19721))))); }); (t34544 * (1.0 - (0.6 * num(get(L3_19439->v, NM(341), SITE(22448)))))); }); (t34545 * (1.0 - num(get(L3_19439->v, NM(1175), SITE(22449))))); }); (t34548 * (1.0 - num(({ const Value t34546[] = {({ const Value t34547 = get(here3_19410->v, NM(204), SITE(22450)); truthy(t34547) ? t34547 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t34546, uint32_t(3)); })))); });
(void)({ const Value t34549 = g_19728; ({ const Value t34550[] = {Value(0.0), ({ const Value t34551[] = {rim4_19727, Value(0.0)}; call(G.css2_1813, undefined, t34551, uint32_t(2)); })}; invoke(t34549, NM(43), SITE(22451), t34550, uint32_t(2)); }); });
(void)({ const Value t34552 = g_19728; ({ const Value t34553[] = {Value(0.35), ({ const Value t34554[] = {rim4_19727, Value(A4_19729)}; call(G.css2_1813, undefined, t34554, uint32_t(2)); })}; invoke(t34552, NM(43), SITE(22452), t34553, uint32_t(2)); }); });
(void)({ const Value t34555 = g_19728; ({ const Value t34556[] = {Value(0.6), ({ const Value t34557[] = {rim4_19727, Value((A4_19729 * 0.7))}; call(G.css2_1813, undefined, t34557, uint32_t(2)); })}; invoke(t34555, NM(43), SITE(22453), t34556, uint32_t(2)); }); });
(void)({ const Value t34558 = g_19728; ({ const Value t34559[] = {Value(1.0), ({ const Value t34560[] = {rim4_19727, Value(0.0)}; call(G.css2_1813, undefined, t34560, uint32_t(2)); })}; invoke(t34558, NM(43), SITE(22454), t34559, uint32_t(2)); }); });
(void)({ const Value t34561 = g_19728; set(c2_19382->v, NM(173), t34561, SITE(22455)); t34561; });
{ double e_19731 = 0.0;
for (; (e_19731 < 4.0); (e_19731 = (e_19731 + 1.0))) {
{
double o_19732 = ((({ double t34563 = (e_19731 - 1.5); (t34563 * (1.6 + (3.0 * num(f2044(5.0, world_19384, i_19720, j_19721))))); }) * num(k_19402->v)) / 14.0); double h0_19733 = ((W9_19726 * lean5_19719) * (0.6 + (0.8 * num(({ const Value t34564[] = {get(world_19384, NM(131), SITE(22456)), Value(928.0), ({ double t34565 = (num(i_19720->v) * 9.0); add(Value(t34565), j_19721->v); }), Value(e_19731)}; call(G.hash_228, undefined, t34564, uint32_t(4)); })))));
(void)({ Value t34569 = c2_19382->v; ({ const double t34568 = (((0.7 + (1.7 * num(({ const Value t34566[] = {get(world_19384, NM(131), SITE(22457)), Value(929.0), ({ double t34567 = (num(i_19720->v) * 9.0); add(Value(t34567), j_19721->v); }), Value(e_19731)}; call(G.hash_228, undefined, t34566, uint32_t(4)); })))) * num(k_19402->v)) / 14.0); set(t34569, NM(177), Value(t34568), SITE(22458)); t34568; }); });
(void)({ const Value t34570 = c2_19382->v; invoke(t34570, NM(174), SITE(22459), nullptr, uint32_t(0)); });
(void)({ const Value t34571 = c2_19382->v; ({ const Value t34572[] = {Value((num(X_19724) - W9_19726)), Value(((Y2_19725 + (o_19732 * 0.5)) + (h0_19733 * 0.4)))}; invoke(t34571, NM(181), SITE(22460), t34572, uint32_t(2)); }); });
(void)({ const Value t34573 = c2_19382->v; ({ const Value t34574[] = {Value((num(X_19724) - (W9_19726 * 0.1))), Value((Y2_19725 + o_19732)), add(X_19724, Value(W9_19726)), Value(((Y2_19725 + (o_19732 * 1.7)) - h0_19733))}; invoke(t34573, NM(227), SITE(22461), t34574, uint32_t(4)); }); });
(void)({ const Value t34575 = c2_19382->v; invoke(t34575, NM(178), SITE(22462), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// low9 58039
Value f2059(Value i_19852, Value k2_19853, Box* PX_19418, Box* X02_19517, double dX_19516, Value zc_19841, Value way3_19835, double m3_19842, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value world_19384, Value P15_19520, Value V4_19521, Box* yh_19415, Box* H0_19412) { 
return listed({({ Value t34915 = f2318(add(X02_19517->v, Value((num(i_19852) * dX_19516))), zc_19841, carX_19413, s2_19405, f3_19403, dz_19395); add(t34915, Value(({ double t34914 = ((num(way3_19835) * m3_19842) * num(k2_19853)); (t34914 * f2057(i_19852, way3_19835, X02_19517, dX_19516, world_19384, P15_19520, V4_19521)); }))); }), Value(f2319(Value(f2056(i_19852, P15_19520, V4_19521)), zc_19841, yh_19415, H0_19412, f3_19403, dz_19395))});
}
// function 58831
Value w2136(const Call& c) { (void)c;      
return made(SHAPE(360), {({ const Value t36312 = ({ const Value t36311[] = {Value(512.0)}; construct(global(NM(1311), SITE(23375)), t36311, uint32_t(1)); }); ({ const Value t36313[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t36312, NM(176), SITE(23376), t36313, uint32_t(1)); }); }), Value(array())});
}
// fill 59707
Value f2192(Value o_20887, Value a2_20888, Box* tone3_19482, Value z_20872, Box* L3_19439, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; if (missing(a2_20888)) a2_20888 = Value(1.0); 
return ({ const Value t37678[] = {({ const Value t37679[] = {f2339(z_20872, ({ const Value t37680 = L3_19439->v; ({ const Value t37681[] = {o_20887}; invoke(t37680, NM(282), SITE(24159), t37681, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(24160)), Value((0.35 * num(get(L3_19439->v, NM(218), SITE(24161)))))}; call(G.mixc2_1814, undefined, t37679, uint32_t(3)); }), a2_20888}; call(G.css2_1813, undefined, t37678, uint32_t(2)); });
}
Value w2192(const Call& c) { (void)c; Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20872 = c.fn->held_()[1]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19385 = c.fn->held_()[5]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2192(c[0], c[1], tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); }
// tone 61024
Value w2426(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_19648 = num(c.fn->held_()[0]); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_19647 = c.fn->held_()[3]; Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_19385 = c.fn->held_()[6]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_22244 = c[0]; 
return ({ const Value t40386 = tones_19647; const Value t40387 = q2_22244; Value t40385 = element(t40386, t40387); if (!truthy(t40385)) { t40385 = ({ const Value t40388[] = {({ const Value t40389[] = {({ const Value t40390[] = {({ const Value t40391[] = {Value(kin3_19648), f2339(Value(0.0), ({ const Value t40392 = L3_19439->v; ({ const Value t40393[] = {({ const Value t40394[] = {q2_22244}; call(G.hex3_1812, undefined, t40394, uint32_t(1)); })}; invoke(t40392, NM(282), SITE(25768), t40393, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), ({ const Value t40395[] = {q2_22244}; call(G.hex3_1812, undefined, t40395, uint32_t(1)); })}; call(G.den_294, undefined, t40391, uint32_t(3)); }), G.BLACK7_1892, Value(0.06)}; call(G.mixc2_1814, undefined, t40390, uint32_t(3)); }), ({ const Value t40396[] = {q2_22244}; call(G.hex3_1812, undefined, t40396, uint32_t(1)); }), Value(((0.34 * num(get(L3_19439->v, NM(218), SITE(25769)))) * (1.0 - kin3_19648)))}; call(G.mixc2_1814, undefined, t40389, uint32_t(3)); })}; call(G.hexOf2_1875, undefined, t40388, uint32_t(1)); }); put(t40386, t40387, t40385); } t40385; });
}
// on 64498
Value f2498(Value K_22638, Value o_22639, Value z_22640, Value H6_22641, double n3_22642, Value draw4_22643) { 
const Value t41225 = K_22638; needObject(t41225); Value c2_22644 = get(t41225, NM(154), SITE(26429)); Value L3_22645 = get(t41225, NM(186), SITE(26430)); Value l_22646 = ({ Value t41227 = get(o_22639, NM(158), SITE(26431)); Value t41228 = ({ const Value t41226 = get(o_22639, NM(582), SITE(26432)); truthy(t41226) ? t41226 : TX(2); }); Value t41229 = get(o_22639, NM(77), SITE(26433)); f490(t41227, t41228, t41229, get(o_22639, NM(139), SITE(26434)), H6_22641); }); Value p_22647 = element(l_22646, n3_22642);
if (!truthy(p_22647)) {
return undefined;
}
double m3_22648 = ({ Value t41230 = get(K_22638, NM(196), SITE(26435)); (num(t41230) / num(add(z_22640, get(K_22638, NM(300), SITE(26436))))); }); Value dim15_22649 = Value(function(w2499, "dim15", 1, {K_22638, L3_22645}, 2));
(void)({ const Value t41231 = c2_22644; invoke(t41231, NM(31), SITE(26437), nullptr, uint32_t(0)); });
(void)({ const Value t41232 = c2_22644; ({ const Value t41233[] = {({ const Value t41234 = K_22638; ({ const Value t41235[] = {get(p_22647, NM(108), SITE(26438)), z_22640}; invoke(t41234, NM(311), SITE(26439), t41235, uint32_t(2)); }); }), ({ const Value t41236 = K_22638; ({ const Value t41237[] = {get(p_22647, NM(197), SITE(26440)), z_22640}; invoke(t41236, NM(312), SITE(26441), t41237, uint32_t(2)); }); })}; invoke(t41232, NM(195), SITE(26442), t41233, uint32_t(2)); }); });
(void)({ const Value t41238 = c2_22644; ({ const Value t41239[] = {Value((-num(get(p_22647, NM(120), SITE(26443)))))}; invoke(t41238, NM(583), SITE(26444), t41239, uint32_t(1)); }); });
(void)({ const Value t41240 = c2_22644; ({ const Value t41241[] = {Value((num(get(o_22639, NM(139), SITE(26445))) * m3_22648)), Value((-m3_22648))}; invoke(t41240, NM(170), SITE(26446), t41241, uint32_t(2)); }); });
(void)({ const Value t41242 = TX(86); set(c2_22644, NM(171), t41242, SITE(26447)); t41242; });
(void)({ const Value t41245 = ({ const Value t41243 = K_22638; ({ const Value t41244[] = {get(K_22638, NM(48), SITE(26448)), Value(0.8)}; invoke(t41243, NM(248), SITE(26449), t41244, uint32_t(2)); }); }); set(c2_22644, NM(173), t41245, SITE(26450)); t41245; });
(void)({ const double t41246 = (0.9 / m3_22648); set(c2_22644, NM(177), Value(t41246), SITE(26451)); t41246; });
(void)({ const Value t41247[] = {c2_22644, dim15_22649, (truthy(n3_22642) ? element(get(get(element(l_22646, 0.0), NM(581), SITE(26452)), NM(452), SITE(26453)), 0.0) : Value(0.0)), get(p_22647, NM(581), SITE(26454))}; call(draw4_22643, undefined, t41247, uint32_t(4)); });
(void)({ const Value t41248 = c2_22644; invoke(t41248, NM(38), SITE(26455), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 64773
Value f2505(Value q2_22691, Value mixc17_22668, Value L3_22666, Value glowK_22675, Value K_22659, Value z_22671) { 
return f2504(({ const Value t41416[] = {({ const Value t41417[] = {({ const Value t41418 = L3_22666; ({ const Value t41419[] = {q2_22691}; invoke(t41418, NM(282), SITE(26564), t41419, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_22675)))}; call(mixc17_22668, undefined, t41417, uint32_t(3)); }), get(L3_22666, NM(78), SITE(26565)), Value((0.24 * (1.0 - num(get(L3_22666, NM(278), SITE(26566))))))}; call(mixc17_22668, undefined, t41416, uint32_t(3)); }), mixc17_22668, L3_22666, K_22659, z_22671);
}
// free4 65056
Value f2533(double X_22915, Value busy3_22905) { 
return ({ const Value t41737 = busy3_22905; ({ const Value t41738[] = {Value(function(w2534, "", 2, {Value(X_22915)}, 2)), Value(1.0)}; invoke(t41737, NM(459), SITE(26775), t41738, uint32_t(2)); }); });
}
// boards11 66107
Value f2549(double a2_23016, double b_23017, double h0_23018, double h1_23019, bool all6_23011, Value P15_23000, Value K_22999) { Globals& G = *now_; 
if (!all6_23011) {
return undefined;
}
Value l_23020 = Value(array());
{ double y_23021 = (h0_23018 + 0.4);
for (; (y_23021 < h1_23019); (void)(y_23021 = (y_23021 + 0.5))) {
(void)({ const Value t42135 = l_23020; ({ const Value t42136[] = {listed({listed({Value(a2_23016), Value(y_23021)}), listed({Value(b_23017), Value(y_23021)})})}; invoke(t42135, NM(2), SITE(26978), t42136, uint32_t(1)); }); });
} }
(void)({ const Value t42137 = P15_23000; ({ const Value t42138[] = {l_23020, ({ const Value t42139 = K_22999; ({ const Value t42140[] = {G.BLACK8_2074, Value(0.13)}; invoke(t42139, NM(248), SITE(26979), t42140, uint32_t(2)); }); }), Value(0.6)}; invoke(t42137, NM(261), SITE(26980), t42138, uint32_t(3)); }); });
return undefined;
}
// function 74341
Value w2757(const Call& c) { (void)c;     Value R4_24462 = c[0]; 
return ({ const Value t45218 = get(R4_24462, NM(436), SITE(28849)); truthy(t45218) ? t45218 : Value(0.0); });
}
// basket2 74745
Value f2779(Value S37_24660, double x_24661, double y_24662, double w_24663, double h4_24664, Value col_24665) { Globals& G = *now_; if (missing(col_24665)) col_24665 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t45499 = S37_24660; needObject(t45499); Value P15_24666 = get(t45499, NM(663), SITE(29050)); Value mat5_24667 = get(t45499, NM(255), SITE(29051));
(void)({ const Value t45500 = P15_24666; ({ const Value t45501[] = {listed({listed({Value((x_24661 - (w_24663 * 0.38))), Value(y_24662)}), listed({Value((x_24661 - (w_24663 / 2.0))), Value((y_24662 + h4_24664))}), listed({Value((x_24661 + (w_24663 / 2.0))), Value((y_24662 + h4_24664))}), listed({Value((x_24661 + (w_24663 * 0.38))), Value(y_24662)})}), ({ const Value t45502[] = {col_24665}; call(mat5_24667, undefined, t45502, uint32_t(1)); })}; invoke(t45500, NM(260), SITE(29052), t45501, uint32_t(2)); }); });
if (truthy(get(S37_24660, NM(30), SITE(29053)))) {
(void)({ const Value t45503 = P15_24666; ({ const Value t45504[] = {listed({listed({listed({Value((x_24661 - (w_24663 * 0.45))), Value((y_24662 + (h4_24664 * 0.5)))}), listed({Value((x_24661 + (w_24663 * 0.45))), Value((y_24662 + (h4_24664 * 0.5)))})})}), ({ const Value t45505[] = {S37_24660, Value(0.22)}; call(G.K__2397, undefined, t45505, uint32_t(2)); }), Value(0.7)}; invoke(t45503, NM(261), SITE(29054), t45504, uint32_t(3)); }); });
}
return undefined;
}
// function 75868
Value w2825(const Call& c) { (void)c;     Value a2_24960 = c[0]; Value b_24961 = c[1]; 
return Value(({ Value t46103 = element(b_24961, 2.0); (num(t46103) - num(element(a2_24960, 2.0))); }));
}
// plume 78083
Value f2885(Value K_25519) { Globals& G = *now_; 
const Value t47381 = K_25519; needObject(t47381); Value c2_25520 = get(t47381, NM(154), SITE(30151)); Value L3_25521 = get(t47381, NM(186), SITE(30152)); Value css12_25522 = get(t47381, NM(248), SITE(30153)); Value mixc17_25523 = get(t47381, NM(249), SITE(30154));
for (Walk t47382(({ const Value t47384[] = {get(get(K_25519, NM(144), SITE(30155)), NM(131), SITE(30156)), get(K_25519, NM(77), SITE(30157))}; call(G.cones_2512, undefined, t47384, uint32_t(2)); })); t47382.next();) { const Value t47383 = listOf(t47382.now()); Value cx_25524 = element(t47383, 0.0); Value H6_25525 = element(t47383, 1.0);
{
double on13_25526 = ({ Value t47389 = ({ const Value t47385 = get(K_25519, NM(144), SITE(30158)); ({ const Value t47386[] = {({ const Value t47387[] = {cx_25524, Value((num(get(K_25519, NM(77), SITE(30159))) - 9000.0)), add(get(K_25519, NM(77), SITE(30160)), Value(9000.0))}; call(G.clamp4_224, undefined, t47387, uint32_t(3)); }), Value(function(w2886, "", 1, {}, 2))}; invoke(t47385, NM(317), SITE(30161), t47386, uint32_t(2)); }); }); (num(t47389) * num(({ const Value t47388[] = {Value(std::fabs((num(cx_25524) - num(get(K_25519, NM(77), SITE(30162)))))), Value(13000.0), Value(9000.0)}; call(G.ease_227, undefined, t47388, uint32_t(3)); }))); }); Value x_25527 = ({ const Value t47390 = K_25519; ({ const Value t47391[] = {cx_25524, Value(G.PEAK2_2511)}; invoke(t47390, NM(311), SITE(30163), t47391, uint32_t(2)); }); }); double m3_25528 = ({ Value t47393 = get(K_25519, NM(196), SITE(30164)); (num(t47393) / num(({ double t47392 = G.PEAK2_2511; add(Value(t47392), get(K_25519, NM(300), SITE(30165))); }))); });
if ((((on13_25526 < 0.02) || less(x_25527, Value((num(get(get(K_25519, NM(107), SITE(30166)), NM(7), SITE(30167))) - 90.0)), 0)) || less(x_25527, add(get(K_25519, NM(315), SITE(30168)), Value(90.0)), 1))) {
continue;
}
Value y_25529 = ({ const Value t47394 = K_25519; ({ const Value t47395[] = {({ Value t47398 = ({ const Value t47396 = get(K_25519, NM(78), SITE(30169)); ({ const Value t47397[] = {cx_25524, Value(G.PEAK2_2511)}; invoke(t47396, NM(53), SITE(30170), t47397, uint32_t(2)); }); }); add(t47398, Value((num(H6_25525) * 0.03))); }), Value(G.PEAK2_2511)}; invoke(t47394, NM(312), SITE(30171), t47395, uint32_t(2)); }); }); double T5_25530 = (num(get(K_25519, NM(148), SITE(30172))) * 0.011); double burst_25531 = Jmod(num(({ Value t47400 = get(K_25519, NM(148), SITE(30173)); add(t47400, Value((977.0 * num(({ const Value t47399[] = {get(get(K_25519, NM(144), SITE(30174)), NM(131), SITE(30175)), Value(2305.0)}; call(G.hash_228, undefined, t47399, uint32_t(2)); }))))); })), 260.0); double k_25532 = ((burst_25531 < 26.0) ? std::sin(((burst_25531 / 26.0) * M_PI)) : 0.0);
{ double i_25534 = 0.0;
for (; (i_25534 < 17.0); (i_25534 = (i_25534 + 1.0))) {
{
double u_25535 = Jmod(((i_25534 / 17.0) + T5_25530), 1.0); double w_25536 = (2.0 * num(({ const Value t47402[] = {get(get(K_25519, NM(144), SITE(30176)), NM(131), SITE(30177)), Value(2302.0), Value(((u_25535 * 3.0) + (i_25534 * 0.7)))}; call(G.noise_229, undefined, t47402, uint32_t(3)); }))); double X_25537 = (((90.0 * w_25536) + ((1500.0 * u_25535) * u_25535)) * m3_25528); double Y_25538 = ((90.0 + ((1150.0 * Jpow(u_25535, 0.8)) * (1.0 + (0.3 * k_25532)))) * m3_25528); double R4_25539 = (((120.0 + (430.0 * u_25535)) * m3_25528) * (1.0 + (0.25 * k_25532)));
(void)({ Value t47407 = add(x_25527, Value(X_25537)); double t47408 = (num(y_25529) - Y_25538); Value t47409 = ({ const Value t47403[] = {({ const Value t47404[] = {get(L3_25521, NM(289), SITE(30178)), G.WHITE14_2498, Value((0.5 * num(get(L3_25521, NM(278), SITE(30179)))))}; call(mixc17_25523, undefined, t47404, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_25532) * (1.0 - u_25535))))}; call(mixc17_25523, undefined, t47403, uint32_t(3)); }); double t47410 = ({ double t47406 = (((on13_25526 * 0.8) * (1.0 - u_25535)) * num(({ const Value t47405[] = {Value(u_25535), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t47405, uint32_t(3)); }))); (t47406 * ((0.5 + (0.5 * num(get(L3_25521, NM(278), SITE(30180))))) + (0.4 * k_25532))); }); f68(c2_25520, t47407, Value(t47408), R4_25539, t47409, Value(t47410), Value(i_25534)); });
}
} }
if (less(get(L3_25521, NM(218), SITE(30181)), Value(0.01), 1)) {
{
(void)({ const Value t47411[] = {K_25519, x_25527, Value((num(y_25529) - (90.0 * m3_25528))), Value(((520.0 + (500.0 * k_25532)) * m3_25528)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t47412 = (on13_25526 * num(get(L3_25521, NM(218), SITE(30182)))); (t47412 * ((0.55 + (0.12 * std::sin((num(get(K_25519, NM(148), SITE(30183))) * 0.9)))) + (0.3 * k_25532))); }))}; call(G.glow3_2428, undefined, t47411, uint32_t(6)); });
if ((k_25532 > 0.02)) {
{
(void)({ const Value t47413 = c2_25520; invoke(t47413, NM(174), SITE(30184), nullptr, uint32_t(0)); });
{ double i_25540 = 0.0;
for (; (i_25540 < 18.0); (i_25540 = (i_25540 + 1.0))) {
{
const Value t47416 = listOf(({ Value t47415 = get(K_25519, NM(148), SITE(30185)); f61(t47415, Value(0.16), Value(i_25540), Value(23.0)); })); Value u_25541 = element(t47416, 0.0); Value r_25542 = element(t47416, 1.0); double a2_25543 = ((num(({ const Value t47417[] = {Value(1.0)}; call(r_25542, undefined, t47417, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_25544 = add(x_25527, Value((((a2_25543 * 520.0) * num(u_25541)) * m3_25528))); double py2_25545 = (num(y_25529) - ({ double t47420 = (({ double t47418 = (900.0 * num(u_25541)); (t47418 - ((1050.0 * num(u_25541)) * num(u_25541))); }) * m3_25528); (t47420 * (0.6 + (0.6 * num(({ const Value t47419[] = {Value(2.0)}; call(r_25542, undefined, t47419, uint32_t(1)); }))))); }));
(void)({ const Value t47421 = c2_25520; ({ const Value t47422[] = {px3_25544, Value(py2_25545), Value(1.3), Value(1.3)}; invoke(t47421, NM(229), SITE(30186), t47422, uint32_t(4)); }); });
}
} }
(void)({ const Value t47424 = ({ const Value t47423[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_25526 * k_25532) * num(get(L3_25521, NM(218), SITE(30187)))))}; call(css12_25522, undefined, t47423, uint32_t(2)); }); set(c2_25520, NM(25), t47424, SITE(30188)); t47424; });
(void)({ const Value t47425 = c2_25520; invoke(t47425, NM(176), SITE(30189), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// tree3 85301
Value f3015(Value K_26816, Value P15_26817, Value a2_26818, Value h4_26819, Value s2_26820, Value col_26821, Value kind3_26822) { Globals& G = *now_; if (missing(kind3_26822)) kind3_26822 = TX(2090); 
Value g_26823 = element(({ const Value t50013 = G.TREES_2706; const Value t50014 = kind3_26822; Value t50012 = element(t50013, t50014); if (!truthy(t50012)) { t50012 = ({ const Value t50015 = G.shapes6_2690; const Value t50016 = element(t50015, kind3_26822); call(t50016, t50015, nullptr, uint32_t(0)); }); put(t50013, t50014, t50012); } t50012; }), Jmod(std::fabs(num(s2_26820)), 4.0)); Value l_26824 = ({ const Value t50018 = ({ const bool t50017 = ((num(get(P15_26817, NM(250), SITE(31630))) * num(h4_26819)) < 62.0); !t50017 ? Value(t50017) : get(g_26823, NM(580), SITE(31631)); }); truthy(t50018) ? t50018 : g_26823; }); const Value t50019 = K_26816; needObject(t50019); Value c2_26825 = get(t50019, NM(154), SITE(31632));
(void)({ const Value t50020 = c2_26825; invoke(t50020, NM(174), SITE(31633), nullptr, uint32_t(0)); });
for (Walk t50021(get(l_26824, NM(223), SITE(31634))); t50021.next();) { Value q2_26826 = t50021.now();
(void)({ const Value t50022 = q2_26826; ({ const Value t50023[] = {Value(function(w3016, "", 2, {c2_26825, P15_26817, a2_26818, h4_26819}, 2))}; invoke(t50022, NM(21), SITE(31635), t50023, uint32_t(1)); }); });
}
(void)({ const Value t50024 = col_26821; set(c2_26825, NM(25), t50024, SITE(31636)); t50024; });
(void)({ const Value t50025 = c2_26825; invoke(t50025, NM(176), SITE(31637), nullptr, uint32_t(0)); });
if (truthy(get(g_26823, NM(224), SITE(31638)))) {
{
(void)({ const Value t50026 = c2_26825; invoke(t50026, NM(174), SITE(31639), nullptr, uint32_t(0)); });
(void)({ const Value t50027 = get(g_26823, NM(224), SITE(31640)); ({ const Value t50028[] = {Value(function(w3017, "", 2, {c2_26825, P15_26817, a2_26818, h4_26819}, 2))}; invoke(t50027, NM(21), SITE(31641), t50028, uint32_t(1)); }); });
(void)({ const Value t50035 = ({ const Value t50029 = K_26816; ({ const Value t50030[] = {({ const Value t50031 = K_26816; ({ const Value t50032[] = {({ const Value t50033 = get(K_26816, NM(186), SITE(31642)); ({ const Value t50034[] = {(equal(kind3_26822, TX(2091)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t50033, NM(282), SITE(31643), t50034, uint32_t(1)); }); }), get(get(K_26816, NM(186), SITE(31644)), NM(78), SITE(31645)), Value(0.14)}; invoke(t50031, NM(249), SITE(31646), t50032, uint32_t(3)); }); })}; invoke(t50029, NM(248), SITE(31647), t50030, uint32_t(1)); }); }); set(c2_26825, NM(25), t50035, SITE(31648)); t50035; });
(void)({ const Value t50036 = c2_26825; invoke(t50036, NM(176), SITE(31649), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_26817, NM(250), SITE(31650))) * num(h4_26819)) > 40.0) && !equal(kind3_26822, TX(2092)))) {
{
(void)({ const Value t50037 = c2_26825; invoke(t50037, NM(174), SITE(31651), nullptr, uint32_t(0)); });
for (Walk t50038(get(l_26824, NM(223), SITE(31652))); t50038.next();) { Value q2_26833 = t50038.now();
(void)({ const Value t50039 = q2_26833; ({ const Value t50040[] = {Value(function(w3018, "", 2, {c2_26825, P15_26817, a2_26818, h4_26819}, 2))}; invoke(t50039, NM(21), SITE(31653), t50040, uint32_t(1)); }); });
}
(void)({ const Value t50043 = ({ const Value t50041 = K_26816; ({ const Value t50042[] = {get(K_26816, NM(48), SITE(31654)), Value(0.28)}; invoke(t50041, NM(248), SITE(31655), t50042, uint32_t(2)); }); }); set(c2_26825, NM(173), t50043, SITE(31656)); t50043; });
(void)({ const double t50044 = 0.8; set(c2_26825, NM(177), Value(t50044), SITE(31657)); t50044; });
(void)({ const Value t50045 = c2_26825; invoke(t50045, NM(178), SITE(31658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86124
Value w3044(const Call& c) { (void)c;   const double a2_26995 = num(c.fn->held_()[0]); const double w_26996 = num(c.fn->held_()[1]);  Value __27012 = c[0]; Value e_27013 = c[1]; 
return Value(((a2_26995 - 0.5) + ((num(e_27013) * (w_26996 + 1.0)) / 4.0)));
}
// spanishhouse 86760
Value f3073(Value K_27314, Value P15_27315, Value r_27316, Value mat5_27317, Value i_27318, Value W9_27319, Value X_27320) { Globals& G = *now_; 
const Value t51084 = K_27314; needObject(t51084); Value L3_27321 = get(t51084, NM(186), SITE(32185)); Value w_27322 = add(W9_27319, Value(0.03)); double kind3_27323 = double(i32((num(({ const Value t51085[] = {Value(1.0)}; call(r_27316, undefined, t51085, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two8_27324 = (!(kind3_27323 == 3.0) && less(({ const Value t51086[] = {Value(2.0)}; call(r_27316, undefined, t51086, uint32_t(1)); }), Value(0.72), 0)); double h4_27325 = (two8_27324 ? 6.6 : 3.8); Value wall5_27326 = ({ const Value t51087[] = {({ Value t51089 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t51089, double(i32((num(({ const Value t51088[] = {Value(3.0)}; call(r_27316, undefined, t51088, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27317, undefined, t51087, uint32_t(1)); }); Value wood4_27327 = ({ const Value t51090[] = {({ Value t51092 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t51092, double(i32((num(({ const Value t51091[] = {Value(4.0)}; call(r_27316, undefined, t51091, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27317, undefined, t51090, uint32_t(1)); }); Value tile_27328 = ({ const Value t51093[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27317, undefined, t51093, uint32_t(1)); }); bool big3_27329 = less(get(P15_27315, NM(250), SITE(32186)), Value(4.0), 1); Value sh3_27330 = ({ const Value t51094[] = {({ Value t51096 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t51096, double(i32((num(({ const Value t51095[] = {Value(5.0)}; call(r_27316, undefined, t51095, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27317, undefined, t51094, uint32_t(1)); });
if ((kind3_27323 == 4.0)) {
{
(void)({ const Value t51097 = P15_27315; ({ const Value t51098[] = {Value(0.0), Value(0.0), w_27322, Value(3.0), wall5_27326}; invoke(t51097, NM(107), SITE(32187), t51098, uint32_t(5)); }); });
(void)({ const Value t51099 = P15_27315; ({ const Value t51100[] = {Value((-0.05)), Value(2.9), add(w_27322, Value(0.1)), Value(0.35), tile_27328}; invoke(t51099, NM(107), SITE(32188), t51100, uint32_t(5)); }); });
double x_27331 = (num(w_27322) * 0.5);
(void)({ const Value t51101 = P15_27315; ({ const Value t51102[] = {listed({listed({Value((x_27331 - 1.3)), Value(0.0)}), listed({Value((x_27331 - 1.3)), Value(2.3)}), listed({Value((x_27331 - 1.2)), Value(3.6), Value(x_27331), Value(3.7)}), listed({Value((x_27331 + 1.2)), Value(3.6), Value((x_27331 + 1.3)), Value(2.3)}), listed({Value((x_27331 + 1.3)), Value(0.0)})}), wall5_27326}; invoke(t51101, NM(501), SITE(32189), t51102, uint32_t(2)); }); });
(void)({ const Value t51103 = P15_27315; ({ const Value t51104[] = {listed({listed({Value((x_27331 - 0.95)), Value(0.0)}), listed({Value((x_27331 - 0.95)), Value(2.2)}), listed({Value((x_27331 - 0.9)), Value(3.1), Value(x_27331), Value(3.15)}), listed({Value((x_27331 + 0.9)), Value(3.1), Value((x_27331 + 0.95)), Value(2.2)}), listed({Value((x_27331 + 0.95)), Value(0.0)})}), ({ const Value t51105[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_27317, undefined, t51105, uint32_t(1)); })}; invoke(t51103, NM(501), SITE(32190), t51104, uint32_t(2)); }); });
(void)({ const Value t51106 = P15_27315; ({ const Value t51107[] = {({ const Value t51108 = global(NM(169), SITE(32191)); ({ const Value t51109[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3074, "", 2, {Value(x_27331)}, 2))}; invoke(t51108, NM(125), SITE(32192), t51109, uint32_t(2)); }); }), ({ const Value t51110[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_27317, undefined, t51110, uint32_t(1)); }), Value(1.0)}; invoke(t51106, NM(261), SITE(32193), t51107, uint32_t(3)); }); });
{ double e_27334 = 0.0;
for (; (e_27334 < 7.0); (e_27334 = (e_27334 + 1.0))) {
(void)({ const Value t51112 = P15_27315; ({ const Value t51113[] = {({ const Value t51114[] = {Value(({ double t51115 = (num(i_27318) * 7.0); (t51115 + e_27334); })), Value((0.7 + ((e_27334 * num(w_27322)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t51116[] = {Value((30.0 + e_27334))}; call(r_27316, undefined, t51116, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t51114, uint32_t(7)); }), ({ const Value t51117[] = {(truthy(Jmod(e_27334, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_27317, undefined, t51117, uint32_t(1)); }), Value(false)}; invoke(t51112, NM(260), SITE(32194), t51113, uint32_t(3)); }); });
} }
(void)({ double t51119 = (num(w_27322) * 0.16); f3015(K_27314, P15_27315, Value(t51119), Value(8.0), i_27318, ({ const Value t51118[] = {G.LEAF2_2731}; call(mat5_27317, undefined, t51118, uint32_t(1)); }), TX(2101)); });
}
} else {
{
(void)({ const Value t51120 = P15_27315; ({ const Value t51121[] = {Value(0.0), Value(0.0), w_27322, Value(h4_27325), wall5_27326}; invoke(t51120, NM(107), SITE(32195), t51121, uint32_t(5)); }); });
if (less(({ const Value t51122[] = {Value(6.0)}; call(r_27316, undefined, t51122, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_27335 = 0.0;
for (; ({ double t51124 = e_27335; (t51124 < ((num(w_27322) / 1.6) - 1.0)); }); (e_27335 = (e_27335 + 1.0))) {
(void)({ const Value t51125 = P15_27315; ({ const Value t51126[] = {Value((0.2 + (e_27335 * 1.6))), Value(h4_27325), Value(0.8), Value(0.6), wall5_27326}; invoke(t51125, NM(107), SITE(32196), t51126, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51127 = P15_27315; ({ const Value t51128[] = {listed({listed({Value((-0.4)), Value((h4_27325 - 0.1))}), listed({Value(0.8), Value((h4_27325 + 1.9))}), listed({Value((num(w_27322) - 0.8)), Value((h4_27325 + 1.9))}), listed({add(w_27322, Value(0.4)), Value((h4_27325 - 0.1))})}), (less(({ const Value t51130[] = {Value(7.0)}; call(r_27316, undefined, t51130, uint32_t(1)); }), Value(0.6), 0) ? tile_27328 : ({ const Value t51129[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_27317, undefined, t51129, uint32_t(1)); }))}; invoke(t51127, NM(260), SITE(32197), t51128, uint32_t(2)); }); });
}
if (big3_27329) {
{ double e_27336 = 0.0;
for (; (e_27336 < 5.0); (e_27336 = (e_27336 + 1.0))) {
(void)({ const Value t51132 = P15_27315; ({ const Value t51133[] = {({ const Value t51134[] = {Value(({ double t51135 = (num(i_27318) * 9.0); (t51135 + e_27336); })), Value((num(w_27322) * num(({ const Value t51136[] = {Value((40.0 + e_27336))}; call(r_27316, undefined, t51136, uint32_t(1)); })))), Value((h4_27325 * num(({ const Value t51137[] = {Value((45.0 + e_27336))}; call(r_27316, undefined, t51137, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2441, undefined, t51134, uint32_t(7)); }), ({ const Value t51138[] = {K_27314, Value(0.06)}; call(G.dark2_2737, undefined, t51138, uint32_t(2)); }), Value(false)}; invoke(t51132, NM(260), SITE(32198), t51133, uint32_t(3)); }); });
} }
}
if ((kind3_27323 == 1.0)) {
{ double e_27337 = 0.0;
for (; (e_27337 < 3.0); (e_27337 = (e_27337 + 1.0))) {
{
double x_27338 = ((num(w_27322) * (e_27337 + 0.5)) / 3.0);
(void)({ const Value t51140 = P15_27315; ({ const Value t51141[] = {listed({listed({Value((x_27338 - 1.0)), Value(0.0)}), listed({Value((x_27338 - 1.0)), Value(1.9)}), listed({Value((x_27338 - 1.0)), Value(2.8), Value(x_27338), Value(2.85)}), listed({Value((x_27338 + 1.0)), Value(2.8), Value((x_27338 + 1.0)), Value(1.9)}), listed({Value((x_27338 + 1.0)), Value(0.0)})}), ({ const Value t51142 = K_27314; ({ const Value t51143[] = {({ const Value t51144 = K_27314; ({ const Value t51145[] = {({ const Value t51146 = L3_27321; ({ const Value t51147[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t51146, NM(282), SITE(32199), t51147, uint32_t(1)); }); }), G.WARM18_2728, Value((0.6 * num(get(L3_27321, NM(218), SITE(32200)))))}; invoke(t51144, NM(249), SITE(32201), t51145, uint32_t(3)); }); })}; invoke(t51142, NM(248), SITE(32202), t51143, uint32_t(1)); }); })}; invoke(t51140, NM(501), SITE(32203), t51141, uint32_t(2)); }); });
}
} }
} else {
{
double x_27339 = (num(w_27322) * (0.2 + (0.1 * num(({ const Value t51148[] = {Value(8.0)}; call(r_27316, undefined, t51148, uint32_t(1)); })))));
(void)({ const Value t51149 = P15_27315; ({ const Value t51150[] = {Value((x_27339 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_27327}; invoke(t51149, NM(107), SITE(32204), t51150, uint32_t(5)); }); });
if (less(({ const Value t51151[] = {Value(9.0)}; call(r_27316, undefined, t51151, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_27340 = (num(w_27322) * 0.5); double b_27341 = (num(w_27322) * 0.4);
(void)({ const Value t51152 = P15_27315; ({ const Value t51153[] = {Value(a2_27340), Value(0.5), Value(b_27341), Value(1.8), ({ const Value t51154[] = {K_27314, ({ const Value t51155[] = {Value(10.0)}; call(r_27316, undefined, t51155, uint32_t(1)); })}; call(G.glass_2743, undefined, t51154, uint32_t(2)); })}; invoke(t51152, NM(107), SITE(32205), t51153, uint32_t(5)); }); });
(void)({ const Value t51156 = P15_27315; ({ const Value t51157[] = {listed({listed({Value((a2_27340 - 0.2)), Value(2.5)}), listed({Value((a2_27340 - 0.5)), Value(2.0)}), listed({Value(((a2_27340 + b_27341) + 0.5)), Value(2.0)}), listed({Value(((a2_27340 + b_27341) + 0.2)), Value(2.5)})}), ({ const Value t51158[] = {({ Value t51160 = G.SHADE_2667; element(t51160, double(i32((num(({ const Value t51159[] = {Value(11.0)}; call(r_27316, undefined, t51159, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27317, undefined, t51158, uint32_t(1)); })}; invoke(t51156, NM(260), SITE(32206), t51157, uint32_t(2)); }); });
(void)({ const Value t51161 = P15_27315; ({ const Value t51162[] = {({ Value t51164 = listed({TX(2119), TX(2120), TX(2121), TX(2122), TX(2123), TX(2124), TX(2125)}); element(t51164, double(i32((num(({ const Value t51163[] = {Value(12.0)}; call(r_27316, undefined, t51163, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_27340 + (b_27341 / 2.0))), Value(2.66), Value(0.5), ({ const Value t51165[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27317, undefined, t51165, uint32_t(1)); })}; invoke(t51161, NM(37), SITE(32207), t51162, uint32_t(5)); }); });
}
} else {
for (Walk t51166(listed({Value(0.52), Value(0.78)})); t51166.next();) { Value q2_27342 = t51166.now();
{
(void)({ const Value t51167 = P15_27315; ({ const Value t51168[] = {Value((num(w_27322) * num(q2_27342))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t51169[] = {K_27314, ({ const Value t51170[] = {i_27318, Value(double(i32((num(q2_27342) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t51170, uint32_t(2)); })}; call(G.pane3_2426, undefined, t51169, uint32_t(2)); })}; invoke(t51167, NM(107), SITE(32208), t51168, uint32_t(5)); }); });
(void)({ const Value t51171 = P15_27315; ({ const Value t51172[] = {Value(((num(w_27322) * num(q2_27342)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_27330}; invoke(t51171, NM(107), SITE(32209), t51172, uint32_t(5)); }); });
(void)({ const Value t51173 = P15_27315; ({ const Value t51174[] = {Value(((num(w_27322) * num(q2_27342)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_27330}; invoke(t51173, NM(107), SITE(32210), t51174, uint32_t(5)); }); });
}
}
}
}
}
if (two8_27324) {
{
for (Walk t51175(listed({Value(0.18), Value(0.46), Value(0.74)})); t51175.next();) { Value q2_27343 = t51175.now();
{
(void)({ const Value t51176 = P15_27315; ({ const Value t51177[] = {Value((num(w_27322) * num(q2_27343))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t51178[] = {K_27314, ({ const Value t51179[] = {i_27318, Value(double(i32((num(q2_27343) * 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t51179, uint32_t(2)); })}; call(G.pane3_2426, undefined, t51178, uint32_t(2)); })}; invoke(t51176, NM(107), SITE(32211), t51177, uint32_t(5)); }); });
if (big3_27329) {
{
(void)({ const Value t51180 = P15_27315; ({ const Value t51181[] = {Value(((num(w_27322) * num(q2_27343)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_27330}; invoke(t51180, NM(107), SITE(32212), t51181, uint32_t(5)); }); });
(void)({ const Value t51182 = P15_27315; ({ const Value t51183[] = {Value(((num(w_27322) * num(q2_27343)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_27330}; invoke(t51182, NM(107), SITE(32213), t51183, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t51184[] = {Value(13.0)}; call(r_27316, undefined, t51184, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_27344 = 0.3; double b_27345 = (num(w_27322) - 0.3);
(void)({ const Value t51185 = P15_27315; ({ const Value t51186[] = {listed({listed({listed({Value(a2_27344), Value(3.3)}), listed({Value(a2_27344), Value(3.0)})}), listed({listed({Value(b_27345), Value(3.3)}), listed({Value(b_27345), Value(3.0)})})}), wood4_27327, Value(2.0)}; invoke(t51185, NM(261), SITE(32214), t51186, uint32_t(3)); }); });
(void)({ const Value t51187 = P15_27315; ({ const Value t51188[] = {Value(a2_27344), Value(3.1), Value((b_27345 - a2_27344)), Value(0.24), wood4_27327}; invoke(t51187, NM(107), SITE(32215), t51188, uint32_t(5)); }); });
(void)({ const Value t51189 = P15_27315; ({ const Value t51190[] = {({ Arr* t51191 = array(2); t51191->push(listed({listed({Value(a2_27344), Value(4.2)}), listed({Value(b_27345), Value(4.2)})})); spread(t51191, ({ const Value t51192 = global(NM(169), SITE(32216)); ({ const Value t51193[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3075, "", 2, {Value(a2_27344), Value(b_27345)}, 2))}; invoke(t51192, NM(125), SITE(32217), t51193, uint32_t(2)); }); })); Value{t51191}; }), wood4_27327, Value(1.0)}; invoke(t51189, NM(261), SITE(32218), t51190, uint32_t(3)); }); });
(void)({ const Value t51194 = P15_27315; ({ const Value t51195[] = {({ const Value t51196 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t51197[] = {Value(function(w3076, "", 1, {Value(a2_27344), Value(b_27345)}, 2))}; invoke(t51196, NM(16), SITE(32219), t51197, uint32_t(1)); }); }), wood4_27327, Value(Jmax(1.2, (0.13 * num(get(P15_27315, NM(250), SITE(32220))))))}; invoke(t51194, NM(261), SITE(32221), t51195, uint32_t(3)); }); });
(void)({ const Value t51198 = P15_27315; ({ const Value t51199[] = {listed({listed({Value((a2_27344 - 0.3)), Value(5.9)}), listed({Value(a2_27344), Value(6.5)}), listed({Value(b_27345), Value(6.5)}), listed({Value((b_27345 + 0.3)), Value(5.9)})}), wood4_27327}; invoke(t51198, NM(260), SITE(32222), t51199, uint32_t(2)); }); });
if (less(({ const Value t51200[] = {Value(14.0)}; call(r_27316, undefined, t51200, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_27349 = 0.0;
for (; (e_27349 < 4.0); (e_27349 = (e_27349 + 1.0))) {
(void)({ const Value t51202 = P15_27315; ({ const Value t51203[] = {({ const Value t51204[] = {add(i_27318, Value(e_27349)), Value(((a2_27344 + 1.0) + ((e_27349 * ((b_27345 - a2_27344) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2441, undefined, t51204, uint32_t(7)); }), ({ const Value t51205[] = {(truthy(double(i32(e_27349) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_27317, undefined, t51205, uint32_t(1)); }), Value(false)}; invoke(t51202, NM(260), SITE(32223), t51203, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t51206[] = {Value(15.0)}; call(r_27316, undefined, t51206, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_27321, NM(218), SITE(32224)), Value(0.8), 0))) {
(void)({ const Value t51207[] = {K_27314, add(X_27320, Value((num(w_27322) * 0.4))), i_27318, made(SHAPE(4), {(less(({ const Value t51208[] = {Value(16.0)}; call(r_27316, undefined, t51208, uint32_t(1)); }), Value(0.4), 0) ? TX(921) : TX(65)), Value((less(({ const Value t51209[] = {Value(17.0)}; call(r_27316, undefined, t51209, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2768, undefined, t51207, uint32_t(4)); });
}
(void)({ const Value t51210[] = {K_27314, P15_27315, listed({listed({Value((num(w_27322) * 0.34)), Value(2.7)})}), G.WARM18_2728, Value(1.0), Value(2.2)}; call(G.lampRow_2482, undefined, t51210, uint32_t(6)); });
return undefined;
}
Value w3073(const Call& c) { (void)c;  return Value(f3073(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 89935
Value w3119(const Call& c) { (void)c;   const Value q2_27606 = c.fn->held_()[0]; Box* k_27695 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_27696 = c[0]; 
return Value(({ double t52264 = ({ double t52261 = ({ double t52260 = ({ Value t52259 = ({ Value t52258 = get(q2_27606, NM(1609), SITE(32881)); element(t52258, k_27695->v); }); (num(t52259) - num(get(o_27696, NM(77), SITE(32882)))); }); (t52260 * num(get(o_27696, NM(139), SITE(32883)))); }); (t52261 - (num(get(o_27696, NM(58), SITE(32884))) / 2.0)); }); (t52264 < ({ double t52263 = (14.0 + (num(get(o_27696, NM(182), SITE(32885))) * 2.0)); (t52263 + (({ Value t52262 = get(o_27696, NM(182), SITE(32886)); (num(t52262) * num(get(o_27696, NM(182), SITE(32887)))); }) / 3.0)); })); }));
}
// kiosk 91404
Value w3139(const Call& c) { (void)c;   const Value U2_27794 = c.fn->held_()[0]; const double X_27796 = num(c.fn->held_()[1]); const double z_27797 = num(c.fn->held_()[2]); const Value kiosk2_27800 = c.fn->held_()[3];  Value k_27832 = c[0]; 
return ({ const Value t52417 = U2_27794; ({ const Value t52418[] = {TX(2152), Value(X_27796), Value(z_27797), Value(3.0), Value(3.0), k_27832, kiosk2_27800}; invoke(t52417, NM(963), SITE(32994), t52418, uint32_t(7)); }); });
}
// avenue2 91679
Value f3164(Value K_28030, Value Q4_28031, Value z_28032, double share8_28033) { Globals& G = *now_; if (missing(share8_28033)) share8_28033 = 0.6; 
if (truthy(get(K_28030, NM(1619), SITE(33298)))) {
{
(void)({ const Value t52858 = K_28030; ({ const Value t52859[] = {TX(2155), made(SHAPE(493), {z_28032, Value(share8_28033)})}; invoke(t52858, NM(1619), SITE(33299), t52859, uint32_t(2)); }); });
return undefined;
}
}
const Value t52860 = K_28030; needObject(t52860); Value c2_28034 = get(t52860, NM(154), SITE(33300)); Value time_28035 = get(t52860, NM(148), SITE(33301)); const Value t52862 = listOf(({ const Value t52861[] = {K_28030, z_28032, Value(4.0)}; call(G.span3_2932, undefined, t52861, uint32_t(3)); })); Value x02_28036 = element(t52862, 0.0); Value x12_28037 = element(t52862, 1.0); double G17_28038 = 17.0;
for (Walk t52863(listed({Value(1.0), Value((-1.0))})); t52863.next();) { Value d_28039 = t52863.now();
{
double v_28040 = (num(d_28039) * (11.0 + (3.0 * num(({ const Value t52864[] = {get(Q4_28031, NM(131), SITE(33302)), Value(double(i32(num(z_28032)) | i32(0.0))), add(d_28039, Value(2.0))}; call(G.hash_228, undefined, t52864, uint32_t(3)); }))))); double off3_28041 = (v_28040 * num(time_28035)); Value l_28042 = Value(array());
{ double i_28044 = std::floor(((num(x02_28036) - off3_28041) / G17_28038));
for (; ({ double t52866 = i_28044; (t52866 <= std::ceil(((num(x12_28037) - off3_28041) / G17_28038))); }); (i_28044 = (i_28044 + 1.0))) {
{
if (less(({ const Value t52867[] = {get(Q4_28031, NM(131), SITE(33303)), add(Value(7210.0), d_28039), Value(double(i32(num(z_28032)) | i32(0.0))), Value(i_28044)}; call(G.hash_228, undefined, t52867, uint32_t(4)); }), Value(share8_28033), 1)) {
continue;
}
double X_28045 = ({ double t52869 = ((i_28044 * G17_28038) + off3_28041); (t52869 + (6.0 * num(({ const Value t52868[] = {get(Q4_28031, NM(131), SITE(33304)), Value(7212.0), Value(i_28044)}; call(G.hash_228, undefined, t52868, uint32_t(3)); })))); });
if ((less(Value(X_28045), add(({ const Value t52870 = Q4_28031; ({ const Value t52871[] = {z_28032}; invoke(t52870, NM(120), SITE(33305), t52871, uint32_t(1)); }); }), Value(4.0)), 0) || (X_28045 > (num(({ const Value t52872 = Q4_28031; ({ const Value t52873[] = {z_28032}; invoke(t52872, NM(121), SITE(33306), t52873, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t52874 = l_28042; ({ const Value t52875[] = {({ const Value t52876 = K_28030; ({ const Value t52877[] = {Value(X_28045), z_28032}; invoke(t52876, NM(311), SITE(33307), t52877, uint32_t(2)); }); }), ({ const Value t52878 = K_28030; ({ const Value t52879[] = {add(({ const Value t52880 = Q4_28031; ({ const Value t52881[] = {Value(X_28045)}; invoke(t52880, NM(381), SITE(33308), t52881, uint32_t(1)); }); }), Value(0.8)), Value((num(z_28032) - num(d_28039)))}; invoke(t52878, NM(312), SITE(33309), t52879, uint32_t(2)); }); })}; invoke(t52874, NM(2), SITE(33310), t52875, uint32_t(2)); }); });
}
} }
(void)({ const Value t52884 = ({ const Value t52882 = K_28030; ({ const Value t52883[] = {(less(d_28039, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t52882, NM(248), SITE(33311), t52883, uint32_t(2)); }); }); set(c2_28034, NM(25), t52884, SITE(33312)); t52884; });
double e_28043 = Jmax(1.2, ({ double t52885 = (0.7 * num(get(K_28030, NM(196), SITE(33313)))); (t52885 / num(add(z_28032, get(K_28030, NM(300), SITE(33314))))); }));
{ double i_28046 = 0.0;
for (; ({ double t52887 = i_28046; less(Value(t52887), lengthOf(l_28042, SITE(33315)), 0); }); (void)(i_28046 = (i_28046 + 2.0))) {
(void)({ const Value t52888 = c2_28034; ({ const Value t52889[] = {element(l_28042, i_28046), element(l_28042, (i_28046 + 1.0)), Value((e_28043 * 1.5)), Value(e_28043)}; invoke(t52888, NM(44), SITE(33316), t52889, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// look 92131
Value w3217(const Call& c) { (void)c;     Value id_28327 = c[0]; 
return ({ Obj* t53571 = object(6); copyInto(t53571, f3170(id_28327)); t53571->put(NM(88), ({ Value t53572 = listed({TX(2172), TX(2173), TX(2158)}); element(t53572, Jmod(num(id_28327), 3.0)); })); t53571->put(NM(89), Value(0.0)); t53571->put(NM(161), Value(0.0)); t53571->put(NM(163), Value(0.0)); t53571->put(NM(158), Value(0.97)); Value{t53571}; });
}
// function 93547
Value w3365(const Call& c) { (void)c;   const Value c2_29279 = c.fn->held_()[0];  Value p_29328 = c[0]; Value i_29329 = c[1]; 
return ({ const Value t55872 = c2_29279; const Value t55873 = element(t55872, (truthy(i_29329) ? TX(106) : TX(107))); ({ const Value t55874[] = {element(p_29328, 0.0), element(p_29328, 1.0)}; call(t55873, t55872, t55874, uint32_t(2)); }); });
}
// rockRoof 94005
Value f3377(Value K_29477, Value q2_29478, double a2_29479, double b_29480) { Globals& G = *now_; 
const Value t56171 = K_29477; needObject(t56171); Value c2_29481 = get(t56171, NM(154), SITE(35341)); Value f3_29482 = get(t56171, NM(196), SITE(35342)); Value dz_29483 = get(t56171, NM(300), SITE(35343)); Value PX_29484 = get(t56171, NM(311), SITE(35344)); Value PY_29485 = get(t56171, NM(312), SITE(35345)); double m3_29486 = (num(f3_29482) / num(add(G.Z0_2998, dz_29483)));
(void)({ const Value t56172 = c2_29481; invoke(t56172, NM(174), SITE(35346), nullptr, uint32_t(0)); });
(void)({ const Value t56173 = c2_29481; ({ const Value t56174[] = {({ const Value t56175[] = {Value(a2_29479), G.Z0_2998}; call(PX_29484, undefined, t56175, uint32_t(2)); }), ({ const Value t56176[] = {({ Value t56177 = f3378(a2_29479, K_29477); add(t56177, Value(G.H3_3000)); }), G.Z0_2998}; call(PY_29485, undefined, t56176, uint32_t(2)); })}; invoke(t56173, NM(181), SITE(35347), t56174, uint32_t(2)); }); });
(void)({ const Value t56178 = c2_29481; ({ const Value t56179[] = {({ const Value t56180[] = {Value(b_29480), G.Z0_2998}; call(PX_29484, undefined, t56180, uint32_t(2)); }), ({ const Value t56181[] = {({ Value t56182 = f3378(b_29480, K_29477); add(t56182, Value(G.H3_3000)); }), G.Z0_2998}; call(PY_29485, undefined, t56181, uint32_t(2)); })}; invoke(t56178, NM(180), SITE(35348), t56179, uint32_t(2)); }); });
(void)({ const Value t56183 = c2_29481; ({ const Value t56184[] = {({ const Value t56185[] = {Value(b_29480), G.Z0_2998}; call(PX_29484, undefined, t56185, uint32_t(2)); }), ({ const Value t56186[] = {add(({ Value t56187 = f3378(b_29480, K_29477); add(t56187, Value(G.H3_3000)); }), Value(1.0)), G.Z0_2998}; call(PY_29485, undefined, t56186, uint32_t(2)); })}; invoke(t56183, NM(180), SITE(35349), t56184, uint32_t(2)); }); });
(void)({ const Value t56188 = c2_29481; ({ const Value t56189[] = {({ const Value t56190[] = {Value(a2_29479), G.Z0_2998}; call(PX_29484, undefined, t56190, uint32_t(2)); }), ({ const Value t56191[] = {add(({ Value t56192 = f3378(a2_29479, K_29477); add(t56192, Value(G.H3_3000)); }), Value(1.0)), G.Z0_2998}; call(PY_29485, undefined, t56191, uint32_t(2)); })}; invoke(t56188, NM(180), SITE(35350), t56189, uint32_t(2)); }); });
(void)({ const Value t56193 = c2_29481; invoke(t56193, NM(179), SITE(35351), nullptr, uint32_t(0)); });
(void)({ const Value t56195 = ({ const Value t56194[] = {K_29477, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3008, undefined, t56194, uint32_t(3)); }); set(c2_29481, NM(25), t56195, SITE(35352)); t56195; });
(void)({ const Value t56196 = c2_29481; invoke(t56196, NM(176), SITE(35353), nullptr, uint32_t(0)); });
(void)({ const Value t56199 = ({ const Value t56197 = K_29477; ({ const Value t56198[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t56197, NM(248), SITE(35354), t56198, uint32_t(2)); }); }); set(c2_29481, NM(173), t56199, SITE(35355)); t56199; });
(void)({ const double t56200 = 1.0; set(c2_29481, NM(177), Value(t56200), SITE(35356)); t56200; });
(void)({ const Value t56201 = c2_29481; invoke(t56201, NM(178), SITE(35357), nullptr, uint32_t(0)); });
(void)({ const Value t56202 = c2_29481; invoke(t56202, NM(174), SITE(35358), nullptr, uint32_t(0)); });
{ double X_29489 = (std::ceil((a2_29479 / 3.0)) * 3.0);
for (; (X_29489 < b_29480); (void)(X_29489 = (X_29489 + 3.0))) {
{
(void)({ const Value t56204 = c2_29481; ({ const Value t56205[] = {({ const Value t56206[] = {Value(X_29489), G.Z0_2998}; call(PX_29484, undefined, t56206, uint32_t(2)); }), ({ const Value t56207[] = {add(({ Value t56208 = f3378(X_29489, K_29477); add(t56208, Value(G.H3_3000)); }), Value(0.5)), G.Z0_2998}; call(PY_29485, undefined, t56207, uint32_t(2)); })}; invoke(t56204, NM(181), SITE(35359), t56205, uint32_t(2)); }); });
(void)({ const Value t56209 = c2_29481; ({ const Value t56210[] = {({ const Value t56211[] = {Value((X_29489 + 0.6)), G.Z0_2998}; call(PX_29484, undefined, t56211, uint32_t(2)); }), ({ const Value t56212[] = {add(({ Value t56213 = f3378(X_29489, K_29477); add(t56213, Value(G.H3_3000)); }), Value(2.4)), G.Z0_2998}; call(PY_29485, undefined, t56212, uint32_t(2)); })}; invoke(t56209, NM(180), SITE(35360), t56210, uint32_t(2)); }); });
}
} }
(void)({ const Value t56216 = ({ const Value t56214 = K_29477; ({ const Value t56215[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t56214, NM(248), SITE(35361), t56215, uint32_t(2)); }); }); set(c2_29481, NM(173), t56216, SITE(35362)); t56216; });
(void)({ const double t56217 = Jmax(1.0, (0.07 * m3_29486)); set(c2_29481, NM(177), Value(t56217), SITE(35363)); t56217; });
(void)({ const Value t56218 = c2_29481; invoke(t56218, NM(178), SITE(35364), nullptr, uint32_t(0)); });
return undefined;
}
// G17 94141
Value f3390(double X_29570, Value K_29557) { 
return ({ const Value t56453 = get(K_29557, NM(144), SITE(35477)); ({ const Value t56454[] = {Value(X_29570)}; invoke(t56453, NM(40), SITE(35478), t56454, uint32_t(1)); }); });
}
// function 96169
Value w3472(const Call& c) { (void)c;   const double i_30162 = num(c.fn->held_()[0]); const Value K_30158 = c.fn->held_()[1];  Value e_30176 = c[0]; 
return Value(Jmod(num(add(Value(f3471(i_30162, K_30158)), e_30176)), 5.0));
}
// function 98001
Value w3577(const Call& c) { (void)c;   const Value a2_30974 = c.fn->held_()[0]; const Value w_30975 = c.fn->held_()[1]; const double g_30984 = num(c.fn->held_()[2]);  Value __30992 = c[0]; Value e_30993 = c[1]; 
return listed({listed({({ Value t59576 = add(a2_30974, Value(1.0)); add(t59576, Value(({ double t59575 = (num(e_30993) * (num(w_30975) - 2.0)); (t59575 / Jround((num(w_30975) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t59578 = add(a2_30974, Value(1.0)); add(t59578, Value(({ double t59577 = (num(e_30993) * (num(w_30975) - 2.0)); (t59577 / Jround((num(w_30975) / 3.0))); }))); }), Value((g_30984 - 1.0))})});
}
// plazaCell 98427
Value f3618(Value K_31270, Value P15_31271, Value r_31272, Value i_31273, Value G17_31274, Value X_31275, Value l_31276) { Globals& G = *now_; 
double n3_31277 = ((std::fabs(num(i_31273)) * 4.0) + 11.0); Value f3_31278 = ({ const Value t60340[] = {K_31270}; call(G.near6_2424, undefined, t60340, uint32_t(1)); }); Value u_31279 = ({ const Value t60341[] = {Value(1.0)}; call(r_31272, undefined, t60341, uint32_t(1)); });
if (less(u_31279, Value(0.56), 0)) {
{
(void)({ const Value t60342[] = {K_31270, P15_31271, Value(0.4), Value(({ double t60344 = (num(G17_31274) - 3.0); (t60344 - (6.0 * num(({ const Value t60343[] = {Value(2.0)}; call(r_31272, undefined, t60343, uint32_t(1)); })))); })), Value(n3_31277), X_31275, Value((6.0 + double(i32((num(({ const Value t60345[] = {Value(3.0)}; call(r_31272, undefined, t60345, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3237, undefined, t60342, uint32_t(7)); });
return undefined;
}
}
if (less(u_31279, Value(0.72), 0)) {
{
(void)({ const Value t60346[] = {K_31270, X_31275, G17_31274, Value(function(w3619, "", 0, {K_31270, P15_31271, G17_31274, Value(n3_31277), X_31275, r_31272}, 2)), Value(function(w3620, "", 0, {K_31270, P15_31271, G17_31274, Value(n3_31277), X_31275, r_31272}, 2))}; call(G.pair_3239, undefined, t60346, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t60347 = P15_31271; ({ const Value t60348[] = {Value(0.0), Value(0.0), G17_31274, Value(0.35), ({ const Value t60349[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_31278, undefined, t60349, uint32_t(1)); })}; invoke(t60347, NM(107), SITE(37627), t60348, uint32_t(5)); }); });
{ double e_31280 = 0.0;
for (; (e_31280 < 4.0); (e_31280 = (e_31280 + 1.0))) {
(void)({ const Value t60351[] = {K_31270, P15_31271, Value((3.0 + ((e_31280 * num(G17_31274)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t60352[] = {Value(n3_31277), Value(e_31280)}; call(G.hash_228, undefined, t60352, uint32_t(2)); }))))), (truthy(double(i32(e_31280) & i32(1.0))) ? TX(2302) : TX(2303)), ({ const Value t60353[] = {Value((n3_31277 + e_31280)), Value(6.0)}; call(G.mod2_3211, undefined, t60353, uint32_t(2)); })}; call(G.grow2_3198, undefined, t60351, uint32_t(6)); });
} }
if (less(u_31279, Value(0.86), 0)) {
{
(void)({ const Value t60354 = P15_31271; ({ const Value t60355[] = {listed({listed({Value((num(G17_31274) * 0.4)), Value(0.35)}), listed({Value((num(G17_31274) * 0.44)), Value(4.8)}), listed({Value((num(G17_31274) * 0.5)), Value(5.4)}), listed({Value((num(G17_31274) * 0.53)), Value(3.0)}), listed({Value((num(G17_31274) * 0.6)), Value(4.0)}), listed({Value((num(G17_31274) * 0.56)), Value(0.35)})}), ({ const Value t60356[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_31278, undefined, t60356, uint32_t(1)); })}; invoke(t60354, NM(260), SITE(37628), t60355, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t60357 = P15_31271; ({ const Value t60358[] = {Value((num(G17_31274) * 0.3)), Value(0.35), Value((num(G17_31274) * 0.4)), Value(0.5), ({ const Value t60359[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_31278, undefined, t60359, uint32_t(1)); })}; invoke(t60357, NM(107), SITE(37629), t60358, uint32_t(5)); }); });
{ double e_31281 = 0.0;
for (; (e_31281 < 7.0); (e_31281 = (e_31281 + 1.0))) {
{
double x_31282 = (num(G17_31274) * (0.33 + (0.055 * e_31281))); double k_31283 = (1.4 + (1.1 * Jpow(std::sin(({ double t60361 = (num(get(K_31270, NM(148), SITE(37630))) * 0.7); (t60361 + (e_31281 * 0.9)); })), 2.0)));
(void)({ const Value t60362 = P15_31271; ({ const Value t60363[] = {listed({listed({listed({Value(x_31282), Value(0.8)}), listed({Value(x_31282), Value((0.8 + k_31283))})})}), ({ const Value t60364 = K_31270; ({ const Value t60365[] = {({ const Value t60366 = K_31270; ({ const Value t60367[] = {get(get(K_31270, NM(186), SITE(37631)), NM(289), SITE(37632)), G.WHITE24_3137, Value(0.6)}; invoke(t60366, NM(249), SITE(37633), t60367, uint32_t(3)); }); }), Value(0.7)}; invoke(t60364, NM(248), SITE(37634), t60365, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_31271, NM(250), SITE(37635))))))}; invoke(t60362, NM(261), SITE(37636), t60363, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3618(const Call& c) { (void)c;  return Value(f3618(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// free4 98493
Value f3625(double p_31334, Value q2_31335, Value K_31315) { Globals& G = *now_; 
return ({ const Value t60521 = ({ const Value t60518 = ({ const Value t60511 = listed({TX(1958), TX(357), TX(2249), TX(2250), TX(2251), TX(1953)}); ({ const Value t60512[] = {({ Value t60514; t60514 = ({ const Value t60516 = ({ const Value t60515[] = {K_31315, Value(p_31334)}; call(G.lookAt2_3214, undefined, t60515, uint32_t(2)); }); if (t60516.none()) goto L60513; get(t60516, NM(116), SITE(37723)); }); L60513: t60514; })}; invoke(t60511, NM(292), SITE(37724), t60512, uint32_t(1)); }); }); !truthy(t60518) ? t60518 : ({ const Value t60517[] = {K_31315, q2_31335}; call(G.lookAt2_3214, undefined, t60517, uint32_t(2)); }); }); !truthy(t60521) ? t60521 : Value(!truthy(({ const Value t60519 = get(K_31315, NM(212), SITE(37725)); ({ const Value t60520[] = {Value(function(w3626, "", 1, {Value(p_31334), q2_31335}, 2))}; invoke(t60519, NM(55), SITE(37726), t60520, uint32_t(1)); }); }))); });
}
// function 98619
Value w3647(const Call& c) { (void)c;     Value q2_31442 = c[0]; 
return Value((num(({ const Value t60702 = ({ const Value t60701 = get(q2_31442, NM(1594), SITE(37877)); truthy(t60701) ? t60701 : get(q2_31442, NM(1662), SITE(37878)); }); truthy(t60702) ? t60702 : Value(0.0); })) * 0.7));
}
// function 98867
Value w3667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_31579 = c[0]; Value P15_31580 = c[1]; Value r_31581 = c[2]; Value i_31582 = c[3]; Value G17_31583 = c[4]; Value X_31584 = c[5]; 
double n3_31585 = ((std::fabs(num(i_31582)) * 3.0) + 1.0);
if (less(({ const Value t61078[] = {Value(1.0)}; call(r_31581, undefined, t61078, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t61079 = P15_31580; ({ const Value t61080[] = {Value(0.0), Value(0.0), G17_31583, Value(2.0), ({ const Value t61082 = ({ const Value t61081[] = {K2_31579}; call(G.near6_2424, undefined, t61081, uint32_t(1)); }); ({ const Value t61083[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t61082, undefined, t61083, uint32_t(1)); }); })}; invoke(t61079, NM(107), SITE(38031), t61080, uint32_t(5)); }); });
(void)({ const Value t61084 = P15_31580; ({ const Value t61085[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G17_31583) - 0.1)), Value(2.5)}), listed({add(G17_31583, Value(0.2)), Value(2.0)})}), ({ const Value t61087 = ({ const Value t61086[] = {K2_31579}; call(G.near6_2424, undefined, t61086, uint32_t(1)); }); ({ const Value t61088[] = {element(G.TILE5_3252, 0.0)}; call(t61087, undefined, t61088, uint32_t(1)); }); })}; invoke(t61084, NM(260), SITE(38032), t61085, uint32_t(2)); }); });
(void)({ const Value t61089[] = {K2_31579, P15_31580, Value(4.0), Value(6.5), TX(2296), ({ const Value t61090[] = {Value(n3_31585), Value(6.0)}; call(G.mod2_3211, undefined, t61090, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3198, undefined, t61089, uint32_t(8)); });
(void)({ const Value t61091[] = {K2_31579, P15_31580, Value(9.6), Value(6.0), TX(2335), ({ const Value t61092[] = {Value((n3_31585 + 1.0)), Value(6.0)}; call(G.mod2_3211, undefined, t61092, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3198, undefined, t61091, uint32_t(8)); });
(void)({ const Value t61093 = P15_31580; ({ const Value t61094[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t61096 = ({ const Value t61095[] = {K2_31579}; call(G.near6_2424, undefined, t61095, uint32_t(1)); }); ({ const Value t61097[] = {element(G.WOOD4_3253, 1.0)}; call(t61096, undefined, t61097, uint32_t(1)); }); })}; invoke(t61093, NM(107), SITE(38033), t61094, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t61098[] = {Value(1.0)}; call(r_31581, undefined, t61098, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3664(K2_31579, P15_31580, 0.4, (num(G17_31583) - 0.8), n3_31585, X_31584);
}
} else {
{
(void)f3658(K2_31579, P15_31580, 0.0, (num(G17_31583) * 0.5), n3_31585, X_31584, undefined);
(void)({ double t61099 = (num(G17_31583) * 0.5); f3658(K2_31579, P15_31580, t61099, (num(G17_31583) * 0.5), (n3_31585 + 1.0), X_31584, undefined); });
}
}
}
return undefined;
}
// f3 99594
Value f3717(Value q2_32043, Value K_32029, Value o_32033) { 
return ({ const Value t62584 = K_32029; ({ const Value t62585[] = {({ const Value t62586 = K_32029; ({ const Value t62587[] = {({ const Value t62588 = K_32029; ({ const Value t62589[] = {get(o_32033, NM(133), SITE(38730)), ({ const Value t62590 = get(K_32029, NM(186), SITE(38731)); ({ const Value t62591[] = {q2_32043}; invoke(t62590, NM(282), SITE(38732), t62591, uint32_t(1)); }); })}; invoke(t62588, NM(299), SITE(38733), t62589, uint32_t(2)); }); }), get(get(K_32029, NM(186), SITE(38734)), NM(78), SITE(38735)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_32029, NM(186), SITE(38736)), NM(278), SITE(38737)))))))}; invoke(t62586, NM(249), SITE(38738), t62587, uint32_t(3)); }); })}; invoke(t62584, NM(248), SITE(38739), t62585, uint32_t(1)); }); });
}
// pick7 103746
Value f3787(Value l_32601, Value u_32602) { 
return element(l_32601, double(i32((num(u_32602) * num(lengthOf(l_32601, SITE(39276))))) | i32(0.0)));
}
// tone3 103863
Value f3802(double up6_32748, double dn_32749, double e_32750, double k_32728, Value lit7_32722, Value leaf4_32714, Value r_32715, Value sc_32703, Value base10_32726, double top3_32724) { 
double s2_32751 = (({ double t63817 = ({ double t63816 = (k_32728 * num(lit7_32722)); (t63816 * (truthy(leaf4_32714) ? (0.84 + (0.32 * num(({ const Value t63815[] = {Value((41.0 + e_32750))}; call(r_32715, undefined, t63815, uint32_t(1)); })))) : 1.0)); }); (t63817 * (truthy(leaf4_32714) ? (0.74 + (0.32 * up6_32748)) : (0.7 + (0.36 * up6_32748)))); }) * (1.0 - (0.1 * dn_32749)));
return ({ const Value t63818 = sc_32703; ({ const Value t63819[] = {listed({Value((num(element(base10_32726, 0.0)) * s2_32751)), Value((num(element(base10_32726, 1.0)) * s2_32751)), Value((num(element(base10_32726, 2.0)) * s2_32751))}), Value((top3_32724 * up6_32748))}; invoke(t63818, NM(296), SITE(39356), t63819, uint32_t(2)); }); });
}
// pt 104249
Value f3871(Value X_33314, Value o_33315, Value y_33316, Value C6_33311, Value sc_33302, Value out10_33304) { Globals& G = *now_; 
Value p_33317 = ({ const Value t64672 = C6_33311; ({ const Value t64673[] = {X_33314}; invoke(t64672, NM(191), SITE(39906), t64673, uint32_t(1)); }); });
if (!truthy(p_33317)) {
(void)({ const Value t64674 = C6_33311; ({ const Value t64675[] = {X_33314, (p_33317 = ({ const Value t64676 = sc_33302; ({ const Value t64677[] = {X_33314, out10_33304}; invoke(t64676, NM(188), SITE(39907), t64677, uint32_t(2)); }); }))}; invoke(t64674, NM(194), SITE(39908), t64675, uint32_t(2)); }); });
}
Value v_33318 = ({ const Value t64678[] = {p_33317, o_33315}; call(G.bow2_3387, undefined, t64678, uint32_t(2)); });
return listed({({ Value t64679 = get(p_33317, NM(7), SITE(39909)); add(t64679, Value((num(get(p_33317, NM(154), SITE(39910))) * num(v_33318)))); }), Value((num(y_33316) - num(get(out10_33304, NM(8), SITE(39911))))), ({ Value t64680 = get(p_33317, NM(133), SITE(39912)); add(t64680, Value((num(get(p_33317, NM(140), SITE(39913))) * num(v_33318)))); })});
}
// function 104322
Value w3876(const Call& c) { (void)c;     Value b_33373 = c[0]; 
return Value((!truthy(get(b_33373, NM(388), SITE(40161))) && less(get(b_33373, NM(469), SITE(40162)), Value(7.0), 1)));
}
// function 104470
Value w3899(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33528 = c[0]; 
return ({ const Value t65174[] = {sc_33512, get(e_33528, NM(1016), SITE(40326))}; call(G.G__3462, undefined, t65174, uint32_t(2)); });
}
// F6 105307
Value f3989(Value s2_34058, Value C6_34049, Value sc_34037, Value out10_34039) { 
Value p_34059 = ({ const Value t65976 = C6_34049; ({ const Value t65977[] = {s2_34058}; invoke(t65976, NM(191), SITE(40896), t65977, uint32_t(1)); }); });
if (!truthy(p_34059)) {
(void)({ const Value t65978 = C6_34049; ({ const Value t65979[] = {s2_34058, (p_34059 = ({ const Value t65980 = sc_34037; ({ const Value t65981[] = {s2_34058, out10_34039}; invoke(t65980, NM(188), SITE(40897), t65981, uint32_t(2)); }); }))}; invoke(t65978, NM(194), SITE(40898), t65979, uint32_t(2)); }); });
}
return p_34059;
}
// dk 106288
Value f4064(Value v_34694, double f3_34695) { 
return ({ const Value t66991 = v_34694; ({ const Value t66992[] = {Value(function(w4065, "", 1, {Value(f3_34695)}, 2))}; invoke(t66991, NM(16), SITE(41386), t66992, uint32_t(1)); }); });
}
// nor 111482
Value f4260(Value x_36037, double y_36038, double b_36039, Box* ex_35874, Box* eb_35875) { 
Value v_36040 = listed({Value(({ double t69465 = (num(element(ex_35874->v, 0.0)) * num(x_36037)); (t69465 + (num(element(eb_35875->v, 0.0)) * b_36039)); })), Value(y_36038), Value(({ double t69466 = (num(element(ex_35874->v, 1.0)) * num(x_36037)); (t69466 + (num(element(eb_35875->v, 1.0)) * b_36039)); }))}); double g_36041 = num(({ const Value t69469 = ({ const Value t69467 = global(NM(14), SITE(43085)); ({ Arr* t69468 = array(1); spread(t69468, v_36040); const Value t69468r = invoke(t69467, NM(1770), SITE(43086), t69468->a, uint32_t(t69468->n)); keep(t69468); t69468r; }); }); truthy(t69469) ? t69469 : Value(1.0); }));
return ({ const Value t69470 = v_36040; ({ const Value t69471[] = {Value(function(w4261, "", 1, {Value(g_36041)}, 2))}; invoke(t69470, NM(16), SITE(43087), t69471, uint32_t(1)); }); });
}
// sheet 112127
Value w4371(const Call& c) { (void)c;   const Value at15_36630 = c.fn->held_()[0]; const Value f3_36627 = c.fn->held_()[1]; const Value lots_36632 = c.fn->held_()[2]; const Value out10_36621 = c.fn->held_()[3]; const Value off3_36623 = c.fn->held_()[4]; const Value cols2_36628 = c.fn->held_()[5]; const Value sc_36619 = c.fn->held_()[6]; const Value mid5_36622 = c.fn->held_()[7]; const double sg_36624 = num(c.fn->held_()[8]); const Value walk6_36626 = c.fn->held_()[9];  Value x_36663 = c[0]; Value b_36664 = c[1]; Value low9_36665 = c[2]; 
Value q2_36666 = f4366(x_36663, b_36664, off3_36623, cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621);
Value y_36667 = Value(0.0);
if (truthy(low9_36665)) {
(void)(y_36667 = f4367(x_36663, b_36664, walk6_36626, sc_36619, off3_36623, mid5_36622, sg_36624, cols2_36628, out10_36621));
} else {
{
Value s2_36668 = null;
for (Walk t70223(get(f3_36627, NM(198), SITE(43726))); t70223.next();) { Value e_36669 = t70223.now();
if (((less(x_36663, Value((num(get(e_36669, NM(237), SITE(43727))) - 1.0)), 1) && less(x_36663, add(get(e_36669, NM(238), SITE(43728)), Value(1.0)), 0)) && !truthy(({ const Value t70225 = s2_36668; !truthy(t70225) ? t70225 : Value(({ Value t70224 = get(s2_36668, NM(240), SITE(43729)); less(t70224, get(e_36669, NM(240), SITE(43730)), 1); })); })))) {
(void)(s2_36668 = e_36669);
}
}
(void)(y_36667 = ({ const Value t70232 = ({ const Value t70231 = s2_36668; !truthy(t70231) ? t70231 : ({ Value t70227; t70227 = ({ const Value t70230 = ({ const Value t70228 = lots_36632; ({ const Value t70229[] = {get(s2_36668, NM(1774), SITE(43731))}; invoke(t70228, NM(191), SITE(43732), t70229, uint32_t(1)); }); }); if (t70230.none()) goto L70226; element(t70230, 3.0); }); L70226: t70227; }); }); truthy(t70232) ? t70232 : f4367(x_36663, b_36664, walk6_36626, sc_36619, off3_36623, mid5_36622, sg_36624, cols2_36628, out10_36621); }));
}
}
return listed({element(q2_36666, 0.0), Value(({ Value t70233 = y_36667; (num(t70233) - num(get(out10_36621, NM(8), SITE(43733)))); })), element(q2_36666, 1.0)});
}
// w 113807
double f4509(double y_37538) { 
return (3.4 - ((2.7 * y_37538) / 30.0));
}
// out10 114090
double f4550(double b_37817, double H6_37806, Value n3_37807, Value sd_37777, Value C6_37780, Value X_37794, double z_37786) { Globals& G = *now_; 
return ({ double t72401 = (Jmin(9.0, (H6_37806 * 0.07)) * ((num(n3_37807) - 1.0) - b_37817)); (t72401 + (Jmin(5.0, (H6_37806 * 0.06)) * num(({ const Value t72400[] = {add(sd_37777, get(C6_37780, NM(208), SITE(45130))), Value((1631.0 + b_37817)), Value(((num(X_37794) / 26.0) + z_37786))}; call(G.noise_229, undefined, t72400, uint32_t(3)); })))); });
}
// function 117081
Value w4628(const Call& c) { (void)c;     Value v_38289 = c[0]; 
return v_38289;
}
// function 117717
Value w4763(const Call& c) { (void)c;     Value p_38947 = c[0]; Value q2_38948 = c[1]; 
return ((!truthy(p_38947) || ({ Value t74413 = element(q2_38948, 0.0); less(t74413, element(p_38947, 0.0), 1); })) ? q2_38948 : p_38947);
}
// inset 139655
Value f4961(Value a2_40252, Value e_40253) { 
if (!truthy(e_40253)) {
return a2_40252;
}
Value n3_40254 = lengthOf(a2_40252, SITE(47537));
return ({ const Value t76757 = a2_40252; ({ const Value t76758[] = {Value(function(w4962, "", 2, {a2_40252, n3_40254, e_40253}, 2))}; invoke(t76757, NM(16), SITE(47538), t76758, uint32_t(1)); }); });
}
// function 150525
Value w5064(const Call& c) { (void)c;   const Value n3_40931 = c.fn->held_()[0]; const Value left_40929 = c.fn->held_()[1];  Value q3_40937 = c[0]; 
return Value(({ double t78139 = (num(element(n3_40931, get(q3_40937, NM(22), SITE(48369)))) * 2.0); less(Value(t78139), lengthOf(left_40929, SITE(48370)), 1); }));
}
// dream 156491
Value w5183(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_41065 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_41067 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_41411 = c[0]; Value id_41412 = c[1]; Value who4_41413 = c[2]; 
(void)({ const Value t79186[] = {s2_41411}; call(free4_41087, undefined, t79186, uint32_t(1)); });
Value c2_41414 = ({ const Value t79187[] = {s2_41411, id_41412}; call(own9_41062->v, undefined, t79187, uint32_t(2)); }); Value k_41415 = ({ const Value t79188 = c2_41414; !truthy(t79188) ? t79188 : f5149(s2_41411, c2_41414, die2_41067); });
(void)({ const Value t79189[] = {({ const Value t79190 = k_41415; !truthy(t79190) ? t79190 : f5138(s2_41411, c2_41414, stamp3_41061); }), TX(2955)}; call(need3_41058, undefined, t79189, uint32_t(2)); });
(void)({ const Value t79191[] = {element(get(element(G.DOOMED_95, k_41415), NM(1213), SITE(49413)), who4_41413), TX(2986)}; call(need3_41058, undefined, t79191, uint32_t(2)); });
Value d_41416 = ({ const Value t79193 = get(s2_41411, NM(1982), SITE(49416)); Value t79192 = get(t79193, NM(1985), SITE(49414)); if (!truthy(t79192)) { t79192 = made(SHAPE(766), {k_41415, get(c2_41414, NM(49), SITE(49417)), TX(59), Value(array()), Value(0.0)}); set(t79193, NM(1985), t79192, SITE(49415)); } t79192; });
(void)({ const Value t79194[] = {Value((equal(get(d_41416, NM(1518), SITE(49418)), TX(59)) && !truthy(({ const Value t79195 = get(d_41416, NM(2019), SITE(49419)); ({ const Value t79196[] = {who4_41413}; invoke(t79195, NM(292), SITE(49420), t79196, uint32_t(1)); }); })))), TX(2987)}; call(need3_41058, undefined, t79194, uint32_t(2)); });
(void)({ const Value t79197 = get(d_41416, NM(2019), SITE(49421)); ({ const Value t79198[] = {who4_41413}; invoke(t79197, NM(2), SITE(49422), t79198, uint32_t(1)); }); });
if (less(lengthOf(get(d_41416, NM(2019), SITE(49423)), SITE(49424)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t79199 = TX(2837); set(d_41416, NM(1518), t79199, SITE(49425)); t79199; });
(void)({ const Value t79203 = ({ Value t79202 = add(({ const Value t79200[] = {s2_41411}; call(stamp3_41061->v, undefined, t79200, uint32_t(1)); }), Value(3.0)); add(t79202, Value(std::floor(num(({ const Value t79201[] = {s2_41411, Value(0.0), Value(4.0)}; call(between6_41065->v, undefined, t79201, uint32_t(3)); }))))); }); set(d_41416, NM(53), t79203, SITE(49426)); t79203; });
(void)({ const Value t79204[] = {s2_41411, glue({TX(2988), get(element(G.DOOMED_95, k_41415), NM(95), SITE(49427)), TX(2989)})}; call(note2_41054->v, undefined, t79204, uint32_t(2)); });
return undefined;
}
// week2 157776
Value f5218(Value s2_41523, Box* begin4_41477, Box* ctx_41469, Value D10_41467, Box* CATCH_41472, Box* SPARE_41474, Box* TELL_41473, Box* FIXED_41475, Box* n3_41468) { 
(void)f5214(s2_41523, CATCH_41472, D10_41467, SPARE_41474, TELL_41473, FIXED_41475);
Value x_41524 = f5231(s2_41523, n3_41468, D10_41467);
if (truthy(({ const Value t79411 = ({ const bool t79410 = (less(get(x_41524, NM(140), SITE(49635)), Value(8.0), 3) && less(get(x_41524, NM(140), SITE(49636)), Value(18.0), 0)); !t79410 ? Value(t79410) : get(get(x_41524, NM(196), SITE(49637)), NM(74), SITE(49638)); }); !truthy(t79411) ? t79411 : Value(!truthy(get(get(x_41524, NM(196), SITE(49639)), NM(903), SITE(49640)))); }))) {
{
(void)({ const double t79412 = 1.0; set(get(x_41524, NM(196), SITE(49641)), NM(903), Value(t79412), SITE(49642)); t79412; });
(void)({ const Value t79413 = D10_41467; ({ const Value t79414[] = {s2_41523, TX(3029)}; invoke(t79413, NM(495), SITE(49643), t79414, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5218(const Call& c) { (void)c; Box* begin4_41477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2]; Box* CATCH_41472 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_41474 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_41473 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_41475 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5218(c[0], begin4_41477, ctx_41469, D10_41467, CATCH_41472, SPARE_41474, TELL_41473, FIXED_41475, n3_41468)); }
// function 157660
Value w5233(const Call& c) { (void)c;     Value a2_41568 = c[0]; Value b_41569 = c[1]; 
return Value(({ Value t79519 = element(a2_41568, 1.0); (num(t79519) - num(element(b_41569, 1.0))); }));
}
// drop3 158497
double f5306(Value f3_41824, Value v_41825, Value start3_41801) { 
return (looseEqual(v_41825, null) ? 0.0 : Jmax(0.0, (num(element(start3_41801, f3_41824)) - num(v_41825))));
}
// p 160088
Value f5402(Value s2_42146) { 
return ({ const Value t81445 = ({ Value t81443; t81443 = ({ const Value t81444 = get(s2_42146, NM(2004), SITE(51502)); if (t81444.none()) goto L81442; get(t81444, NM(2179), SITE(51503)); }); L81442: t81443; }); truthy(t81445) ? t81445 : Value(0.0); });
}
// work 160665
Value w5441(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42331 = c.fn->held_()[0];   
(void)f5261(s2_42331, Value(G.WINTERPAY_4978), TX(3646));
(void)({ const Value t82439[] = {s2_42331, ({ const Value t82440[] = {s2_42331, TX(3647), listed({TX(3648), TX(3649), glue({TX(3650), (truthy(lengthOf(get(s2_42331, NM(1417), SITE(52593)), SITE(52594))) ? glue({TX(2980), ({ const Value t82441[] = {get(element(get(s2_42331, NM(1417), SITE(52591)), 0.0), NM(135), SITE(52592))}; call(G.ride5_4943, undefined, t82441, uint32_t(1)); })}) : TX(3651)), TX(3652)})})}; call(G.say3_4926, undefined, t82440, uint32_t(3)); })}; call(G.note_4994, undefined, t82439, uint32_t(2)); });
return undefined;
}
// function 162477
Value w5600(const Call& c) { (void)c;   const Value u_42842 = c.fn->held_()[0];  Value p2_42844 = c[0]; 
(void)({ const Value t83763 = p2_42844; ({ const Value t83764[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t83765 = p2_42844; ({ const Value t83766[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1687)}), listed({Value(1.0), TX(1683)})}; invoke(t83765, NM(251), SITE(53554), t83766, uint32_t(6)); }); })}; invoke(t83763, NM(152), SITE(53555), t83764, uint32_t(5)); }); });
{ double n3_42845 = 0.0;
for (; (n3_42845 < 6.0); (n3_42845 = (n3_42845 + 1.0))) {
{
(void)({ const Value t83768 = p2_42844; ({ const Value t83769[] = {Value(((-0.27) + (n3_42845 * 0.105))), Value(0.1), Value(0.016), TX(1687), Value(0.0)}; invoke(t83768, NM(137), SITE(53556), t83769, uint32_t(5)); }); });
if (less(u_42842, Value(0.3), 0)) {
(void)({ const Value t83770 = p2_42844; ({ const Value t83771[] = {Value(((-0.31) + (n3_42845 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3822), Value(0.0)}; invoke(t83770, NM(152), SITE(53557), t83771, uint32_t(6)); }); });
}
}
} }
if (less(u_42842, Value(0.15), 1)) {
(void)({ const Value t83772 = p2_42844; ({ const Value t83773[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1680)}; invoke(t83772, NM(236), SITE(53558), t83773, uint32_t(2)); }); });
}
if (less(u_42842, Value(0.3), 1)) {
(void)({ const Value t83774 = p2_42844; ({ const Value t83775[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1712)}; invoke(t83774, NM(152), SITE(53559), t83775, uint32_t(5)); }); });
}
if (less(u_42842, Value(0.45), 1)) {
{ double n3_42846 = 0.0;
for (; (n3_42846 < 6.0); (n3_42846 = (n3_42846 + 1.0))) {
(void)({ const Value t83777 = p2_42844; ({ const Value t83778[] = {glue({TX(1694), Value(((-0.28) + (n3_42846 * 0.105))), TX(3958), Value(((-0.27) + (n3_42846 * 0.105))), TX(1698), Value(((-0.2) + (n3_42846 * 0.08))), TX(3959)}), Value(0.0), TX(3960), Value(0.03)}; invoke(t83777, NM(232), SITE(53560), t83778, uint32_t(4)); }); });
} }
}
if (less(u_42842, Value(0.6), 1)) {
(void)({ const Value t83779 = p2_42844; ({ const Value t83780[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3952), Value(1.0), Value(0.025)}; invoke(t83779, NM(152), SITE(53561), t83780, uint32_t(7)); }); });
}
if (less(u_42842, Value(0.72), 1)) {
{ double n3_42847 = 0.0;
for (; (n3_42847 < 6.0); (n3_42847 = (n3_42847 + 1.0))) {
(void)({ const Value t83782 = p2_42844; ({ const Value t83783[] = {Value(((-0.27) + (n3_42847 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3822), Value(0.0)}; invoke(t83782, NM(152), SITE(53562), t83783, uint32_t(6)); }); });
} }
}
if (less(u_42842, Value(0.85), 1)) {
{
(void)({ const Value t83784 = p2_42844; ({ const Value t83785[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1687)}; invoke(t83784, NM(137), SITE(53563), t83785, uint32_t(4)); }); });
(void)({ const Value t83786 = p2_42844; ({ const Value t83787[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1687)}; invoke(t83786, NM(137), SITE(53564), t83787, uint32_t(4)); }); });
(void)({ const Value t83788 = p2_42844; ({ const Value t83789[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1688), Value(0.014)}; invoke(t83788, NM(198), SITE(53565), t83789, uint32_t(3)); }); });
}
}
return undefined;
}
// view 163735
Value w5712(const Call& c) { (void)c;   const Value near13_43246 = c.fn->held_()[0]; const Value all6_43247 = c.fn->held_()[1];  Value t_43248 = c[0]; 
return (less(t_43248, Value(8.7), 0) ? near13_43246 : all6_43247);
}
// function 164247
Value w5754(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43411 = c[0]; 
(void)({ const Value t85236 = p2_43411; ({ const Value t85237[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t85236, NM(330), SITE(54312), t85237, uint32_t(3)); }); });
(void)({ const Value t85238 = p2_43411; ({ const Value t85239[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t85240[] = {TX(4207)}; call(dim15_43303, undefined, t85240, uint32_t(1)); }), G.INK12_5330, Value(0.03)}; invoke(t85238, NM(152), SITE(54313), t85239, uint32_t(7)); }); });
(void)({ const Value t85241 = p2_43411; ({ const Value t85242[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t85243[] = {TX(4208)}; call(dim15_43303, undefined, t85243, uint32_t(1)); }), G.INK12_5330, Value(0.02)}; invoke(t85241, NM(152), SITE(54314), t85242, uint32_t(7)); }); });
(void)({ const Value t85244 = p2_43411; ({ const Value t85245[] = {TX(4209), Value(0.26), Value(0.1), Value(0.07), ({ const Value t85246[] = {TX(4208)}; call(dim15_43303, undefined, t85246, uint32_t(1)); })}; invoke(t85244, NM(147), SITE(54315), t85245, uint32_t(5)); }); });
return undefined;
}
// function 166129
Value w5886(const Call& c) { (void)c;     Value p2_43763 = c[0]; 
(void)({ const Value t86402 = p2_43763; ({ const Value t86403[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4211)}; invoke(t86402, NM(236), SITE(54932), t86403, uint32_t(2)); }); });
return undefined;
}
// at 166141
Value w5889(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43769 = c.fn->held_()[0]; const Value t0_43772 = c.fn->held_()[1]; const Value w_43768 = c.fn->held_()[2]; const Value c3_43775 = c.fn->held_()[3]; const bool v_43770 = truthy(c.fn->held_()[4]); const Value d_43765 = c.fn->held_()[5]; const Value G17_43767 = c.fn->held_()[6]; const double hx7_43778 = num(c.fn->held_()[7]); const double hy2_43779 = num(c.fn->held_()[8]); const Value l_43777 = c.fn->held_()[9]; const Value c22_43774 = c.fn->held_()[10];  Value t_43781 = c[0]; 
Value m3_43782 = ({ const Value t86421 = y_43769; ({ const Value t86422[] = {t_43781}; invoke(t86421, NM(53), SITE(54955), t86422, uint32_t(1)); }); });
if ((({ Value t86423 = get(m3_43782, NM(136), SITE(54956)); equal(t86423, ({ 0.0; undefined; })); }) && less(t_43781, t0_43772, 1))) {
{
(void)({ const double t86424 = 0.0; set(m3_43782, NM(133), Value(t86424), SITE(54957)); t86424; });
if (less(t_43781, add(t0_43772, Value(0.9)), 0)) {
(void)({ Value t86425 = add(element(w_43768, 0.0), Value(0.04)); f5603(m3_43782, t86425, add(element(w_43768, 1.0), Value(0.04)), undefined); });
}
if (less(t_43781, c3_43775, 1)) {
{
(void)({ const Value t86426 = (v_43770 ? TX(1044) : TX(983)); set(m3_43782, NM(138), t86426, SITE(54958)); t86426; });
}
}
}
}
return made(SHAPE(931), {({ const Value t86427[] = {d_43765}; call(G.low7_5423, undefined, t86427, uint32_t(1)); }), listed({m3_43782}), listed({({ const Value t86428[] = {d_43765, G17_43767, get(({ const Value t86429[] = {d_43765}; call(G.low7_5423, undefined, t86429, uint32_t(1)); }), NM(184), SITE(54959))}; call(G.ghost_5426, undefined, t86428, uint32_t(3)); })}), listed({Value(function(w5890, "", 1, {t_43781, t0_43772, G17_43767, c3_43775, Value(hx7_43778), Value(hy2_43779), l_43777, c22_43774, d_43765}, 2))})});
}
// function 166411
Value w5969(const Call& c) { (void)c;     Value p3_44033 = c[0]; 
return ({ const Value t86796 = p3_44033; ({ const Value t86797[] = {Value(0.0), Value(0.28), Value(function(w5970, "", 1, {}, 2))}; invoke(t86796, NM(447), SITE(55237), t86797, uint32_t(3)); }); });
}
// function 166411
Value w5970(const Call& c) { (void)c;     Value p4_44034 = c[0]; 
return f1822(p4_44034, undefined);
}
// function 166478
Value w5994(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44100 = c[0]; 
(void)({ const Value t86911 = p2_44100; ({ const Value t86912[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4183), G.INK14_5400, Value(0.03)}; invoke(t86911, NM(152), SITE(55318), t86912, uint32_t(7)); }); });
(void)({ const Value t86913 = p2_44100; ({ const Value t86914[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1712)}; invoke(t86913, NM(152), SITE(55319), t86914, uint32_t(5)); }); });
return undefined;
}
// function 166848
Value w6059(const Call& c) { (void)c;   const Value w_44373 = c.fn->held_()[0]; const Value G17_44371 = c.fn->held_()[1]; const Value n3_44372 = c.fn->held_()[2]; const Value c2_44370 = c.fn->held_()[3];  Value p2_44392 = c[0]; 
(void)({ const Value t87493 = p2_44392; ({ const Value t87494[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t87493, NM(330), SITE(55677), t87494, uint32_t(3)); }); });
(void)({ const Value t87495 = p2_44392; ({ const Value t87496[] = {Value(0.0), get(w_44373, NM(152), SITE(55678)), Value(function(w6060, "", 1, {G17_44371, n3_44372, c2_44370}, 2))}; invoke(t87495, NM(447), SITE(55679), t87496, uint32_t(3)); }); });
return undefined;
}
// hoisting 166915
Value f6077(Value c2_44443, Value G17_44444, Value y_44445, double dx_44446, double pump_44447) { Globals& G = *now_; 
const Value t87582 = ({ const Value t87581[] = {G17_44444}; call(G.arch3_5468, undefined, t87581, uint32_t(1)); }); needObject(t87582); Value d_44448 = get(t87582, NM(232), SITE(55718)); Value post2_44449 = get(t87582, NM(913), SITE(55719)); Value out10_44450 = get(t87582, NM(951), SITE(55720)); Value hook_44451 = add(add(y_44445, get(G17_44444, NM(215), SITE(55721))), Value(0.2)); double arm3_44452 = std::asin(num(({ const Value t87583[] = {Value(((num(add(hook_44451, Value(0.1))) - 1.42) / Jmax(num(out10_44450), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp42_5456, undefined, t87583, uint32_t(3)); }))); double L3_44453 = ((num(out10_44450) / std::cos(arm3_44452)) - 0.2); Value X_44454 = add(post2_44449, Value((num(d_44448) * dx_44446)));
return made(SHAPE(1012), {X_44454, d_44448, Value(function(w6078, "draw", 2, {X_44454, Value(arm3_44452), Value(L3_44453), Value(pump_44447), y_44445, G17_44444, d_44448, out10_44450}, 2)), Value((num(X_44454) - (num(d_44448) * num(out10_44450))))});
}
// swapBelow 167127
Value f6128(Value c2_44639, Value i1_44640, Value i2_44641) { Globals& G = *now_; 
const Value t87895 = c2_44639; needObject(t87895); Value G17_44642 = get(t87895, NM(441), SITE(55904)); Value d_44643 = ({ const Value t87896[] = {G17_44642}; call(G.side6_5466, undefined, t87896, uint32_t(1)); }); double up6_44644 = (equal(get(c2_44639, NM(936), SITE(55905)), TX(2931)) ? 1.62 : 0.0); double F6_44645 = (truthy(up6_44644) ? 0.0 : (-G.DEEP5_5207)); Value X_44646 = get(G17_44642, NM(1972), SITE(55906)); double y02_44647 = (up6_44644 + 0.22); double y12_44648 = (F6_44645 + 0.98); double s2_44649 = ({ const double t87897 = Jsign((num(get(G17_44642, NM(154), SITE(55907))) - num(X_44646))); truthy(t87897) ? t87897 : 1.0; }); Value mx_44650 = add(X_44646, Value((s2_44649 * 0.62))); Value far7_44651 = (less(d_44643, Value(0.0), 1) ? get(G17_44642, NM(561), SITE(55908)) : get(G17_44642, NM(563), SITE(55909))); double away3_44652 = 1.05;
return made(SHAPE(907), {TX(2787), listed({Value(3.75), Value(8.7)}), Value(function(w6129, "view", 1, {X_44646, Value(s2_44649), Value(up6_44644), G17_44642}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_44639, NM(936), SITE(55910)), TX(2787)}), listed({Value(8.7), get(c2_44639, NM(936), SITE(55911)), TX(2795)}), listed({Value(11.3), get(c2_44639, NM(936), SITE(55912)), TX(4127)})}), ({ Arr* t87898 = array(8); t87898->push(listed({Value(0.02), TX(3975)})); t87898->push(listed({Value(0.96), TX(3976), Value(0.0), Value(0.5), Value(2.05)})); t87898->push(listed({Value(2.36), TX(3982), Value(0.0), Value(0.5), Value(3.54)})); t87898->push(listed({Value(3.86), TX(3982), Value(0.0), Value(0.5), Value(4.94)})); spread(t87898, ({ const Value t87899[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(227)}; call(G.cue_5241, undefined, t87899, uint32_t(2)); })); spread(t87898, ({ const Value t87900[] = {({ const Value t87901[] = {Value(6.72), Value(7.9)}; call(G.backs2_5237, undefined, t87901, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87900, uint32_t(2)); })); t87898->push(listed({Value(7.95), TX(3976), Value((-2.0)), Value(0.5), Value(8.44)})); t87898->push(listed({Value(11.4), TX(836)})); Value{t87898}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6130, "at", 1, {c2_44639, d_44643, G17_44642, far7_44651, Value(y02_44647), Value(y12_44648), Value(s2_44649), Value(away3_44652), mx_44650, Value(F6_44645), X_44646, Value(up6_44644), i1_44640, i2_44641}, 0))});
}
// function 169446
Value w6167(const Call& c) { (void)c;     Value q2_44831 = c[0]; 
return element(q2_44831, 1.0);
}
// no 9
Value f6387() { 
return undefined;
}
Value w6387(const Call& c) { (void)c;  return Value(f6387()); }
// flanks 664
Value w6479(const Call& c) { Globals& G = *now_; (void)c;     Value w_45896 = c[0]; 
return (truthy(get(G.HUD_63, NM(233), SITE(59771))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t91820[] = {w_45896}; call(G.flank_73, undefined, t91820, uint32_t(1)); }), (truthy(({ const Value t91822 = get(G.low_60, NM(2413), SITE(59770)); !truthy(t91822) ? t91822 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t91821[] = {w_45896}; call(G.flank_73, undefined, t91821, uint32_t(1)); }))}));
}
// live 1679
Value w6596(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value fuel2_46203 = c.fn->held_()[2]; const Value water5_46202 = c.fn->held_()[3]; const Value oilP2_46200 = c.fn->held_()[4]; const Value volt2_46205 = c.fn->held_()[5]; const Value U2_46208 = c.fn->held_()[6]; const Value num22_46206 = c.fn->held_()[7]; const Value SANS3_46211 = c.fn->held_()[8]; const Value TOP13_46219 = c.fn->held_()[9]; const Value bodyOf3_46209 = c.fn->held_()[10];  Value p_46536 = c[0]; Value S37_46537 = c[1]; Value D10_46538 = c[2]; Value v_46539 = c[3]; 
Value t_46540 = get(v_46539, NM(147), SITE(60825)); Value R4_46541 = TX(5435); Value I2_46542 = TX(5436);
(void)({ const Value t93302 = p_46536; ({ const Value t93303[] = {Value((-105.0)), Value((-36.0)), ({ const Value t93304[] = {Value((320.0 - (100.0 * num(({ const Value t93305[] = {Value((1.0 - num(({ const Value t93306[] = {t_46540, D10_46538}; call(fuel2_46203, undefined, t93306, uint32_t(2)); }))))}; call(clamp54_46199, undefined, t93305, uint32_t(1)); })))))}; call(clk2_46197, undefined, t93304, uint32_t(1)); }), TX(990), Value(35.0), Value(2.0), R4_46541, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t93302, NM(579), SITE(60826), t93303, uint32_t(9)); }); });
(void)({ const Value t93307 = p_46536; ({ const Value t93308[] = {Value((-105.0)), Value((-36.0)), ({ const Value t93309[] = {Value((140.0 - (100.0 * num(({ const Value t93310[] = {({ const Value t93311[] = {t_46540}; call(water5_46202, undefined, t93311, uint32_t(1)); })}; call(clamp54_46199, undefined, t93310, uint32_t(1)); })))))}; call(clk2_46197, undefined, t93309, uint32_t(1)); }), TX(990), Value(35.0), Value(2.0), R4_46541, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t93307, NM(579), SITE(60827), t93308, uint32_t(9)); }); });
(void)({ const Value t93312 = p_46536; ({ const Value t93313[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1761)}; invoke(t93312, NM(246), SITE(60828), t93313, uint32_t(4)); }); });
(void)({ const Value t93314 = p_46536; ({ const Value t93315[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4570)}; invoke(t93314, NM(47), SITE(60829), t93315, uint32_t(5)); }); });
(void)({ const Value t93316 = p_46536; ({ const Value t93317[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t93318[] = {t_46540}; call(oilP2_46200, undefined, t93318, uint32_t(1)); }), R4_46541}; invoke(t93316, NM(2563), SITE(60830), t93317, uint32_t(7)); }); });
(void)({ const Value t93319 = p_46536; ({ const Value t93320[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t93321[] = {t_46540}; call(volt2_46205, undefined, t93321, uint32_t(1)); }), R4_46541}; invoke(t93319, NM(2563), SITE(60831), t93320, uint32_t(7)); }); });
if (truthy(get(v_46539, NM(126), SITE(60832)))) {
(void)({ const Value t93322 = p_46536; ({ const Value t93323[] = {Value(toStr(Value(Jround(num(({ const Value t93324 = U2_46208; ({ const Value t93325[] = {TX(5006), ({ const Value t93326 = get(t_46540, NM(2371), SITE(60833)); !t93326.none() ? t93326 : Value(20.0); })}; invoke(t93324, NM(317), SITE(60834), t93325, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5175), TX(5437), made(SHAPE(1157), {Value(3.0), Value(32.0)})}; invoke(t93322, NM(2565), SITE(60835), t93323, uint32_t(7)); }); });
}
(void)({ const Value t93327[] = {p_46536, get(v_46539, NM(927), SITE(60836)), Value(105.0), Value((-7.0)), Value(13.5), I2_46542, Value(34.0)}; call(num22_46206, undefined, t93327, uint32_t(7)); });
(void)({ const Value t93328 = p_46536; ({ const Value t93329[] = {get(v_46539, NM(35), SITE(60837)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t93330 = v_46539; ({ const Value t93331[] = {I2_46542, TX(5438)}; invoke(t93330, NM(254), SITE(60838), t93331, uint32_t(2)); }); }), ({ Obj* t93332 = object(2); copyInto(t93332, SANS3_46211); t93332->put(NM(2510), Value(20.0)); Value{t93332}; })}; invoke(t93328, NM(2557), SITE(60839), t93329, uint32_t(6)); }); });
for (Walk t93333(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t93335[] = {Value(((-128.0) + (256.0 * num(f6551(v_46539, f6547(D10_46538, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93335, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t93336 = p_46536; ({ const Value t93337[] = {S37_46537, get(v_46539, NM(0), SITE(60840))}; invoke(t93336, NM(1411), SITE(60841), t93337, uint32_t(2)); }); }), Value(54.0)})})); t93333.next();) { const Value t93334 = listOf(t93333.now()); Value x_46543 = element(t93334, 0.0); Value y_46544 = element(t93334, 1.0); Value w_46545 = element(t93334, 2.0); Value L3_46546 = element(t93334, 3.0);
{
(void)({ const Value t93338 = p_46536; ({ const Value t93339[] = {x_46543, y_46544, w_46545, TX(5223), L3_46546, Value(4.0), R4_46541, Value(0.0)}; invoke(t93338, NM(579), SITE(60842), t93339, uint32_t(8)); }); });
(void)({ const Value t93340 = p_46536; ({ const Value t93341[] = {x_46543, y_46544, Value((truthy(x_46543) ? 7.4 : 10.0)), TX(1761)}; invoke(t93340, NM(246), SITE(60843), t93341, uint32_t(4)); }); });
(void)({ const Value t93342 = p_46536; ({ const Value t93343[] = {x_46543, y_46544, Value((truthy(x_46543) ? 7.4 : 10.0)), Value(1.0), TX(4570)}; invoke(t93342, NM(47), SITE(60844), t93343, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2847
Value w6692(const Call& c) { (void)c;     Value r_47251 = c[0]; 
return Value((std::ceil(((num(r_47251) * 1.1) / 1000.0)) * 1000.0));
}
// X 5919
Value w6940(const Call& c) { (void)c;     Value f3_48640 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_48640))));
}
// live 5977
Value w6953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48684 = c[0]; Value S37_48685 = c[1]; Value D10_48686 = c[2]; Value v_48687 = c[3]; 
Value x_48688 = get(p_48684, NM(7), SITE(64180));
if (truthy(get(v_48687, NM(126), SITE(64181)))) {
{
(void)({ const double t98762 = Jmod(num(({ Value t98761 = ({ const Value t98758 = get(D10_48686, NM(537), SITE(64182)); truthy(t98758) ? t98758 : Value(0.0); }); add(t98761, Value(({ Value t98760 = ({ const Value t98759[] = {Value((num(get(v_48687, NM(1883), SITE(64183))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_100, undefined, t98759, uint32_t(3)); }); (num(t98760) * num(get(v_48687, NM(2460), SITE(64184)))); }))); })), 1.0); set(D10_48686, NM(537), Value(t98762), SITE(64185)); t98762; });
{ double i_48690 = 0.0;
for (; (i_48690 < 4.0); (i_48690 = (i_48690 + 1.0))) {
{
double f3_48691 = Jpow((num(({ double t98764 = i_48690; add(Value(t98764), get(D10_48686, NM(537), SITE(64186))); })) / 4.0), 2.0); double y_48692 = ((-32.0) + (122.0 * f3_48691)); double h4_48693 = (2.0 + (15.0 * f3_48691));
(void)({ const Value t98765 = p_48684; ({ const Value t98766[] = {Value(((-0.6) - (2.0 * f3_48691))), Value(y_48692), Value((1.2 + (4.0 * f3_48691))), Value(Jmin(h4_48693, (89.0 - y_48692))), TX(6254)}; invoke(t98765, NM(229), SITE(64187), t98766, uint32_t(5)); }); });
}
} }
(void)({ const Value t98767 = p_48684; ({ const Value t98768[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6246), TX(6250), Value(1.8)}; invoke(t98767, NM(293), SITE(64188), t98768, uint32_t(5)); }); });
(void)({ const Value t98769 = p_48684; ({ const Value t98770[] = {TX(6250), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t98769, NM(48), SITE(64189), t98770, uint32_t(6)); }); });
for (Walk t98771(listed({Value((-1.0)), Value(1.0)})); t98771.next();) { Value m3_48694 = t98771.now();
{
(void)({ const Value t98772 = p_48684; ({ const Value t98773[] = {Value(((num(m3_48694) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_48687, NM(147), SITE(64190)), NM(564), SITE(64191)), Value(0.05), 1) ? TX(6255) : TX(6250))}; invoke(t98772, NM(229), SITE(64192), t98773, uint32_t(5)); }); });
(void)({ const Value t98774 = p_48684; ({ const Value t98775[] = {Value(((num(m3_48694) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6250)}; invoke(t98774, NM(229), SITE(64193), t98775, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t98776[] = {Value(26.0), Value(function(w6954, "", 2, {v_48687, S37_48685, p_48684, self}, 2))}; call(G.rowOf_139, undefined, t98776, uint32_t(2)); });
Value b_48689 = (truthy(get(v_48687, NM(225), SITE(64196))) ? Value(1.0) : (truthy(get(v_48687, NM(126), SITE(64195))) ? ({ const Value t98777[] = {({ const Value t98778[] = {get(v_48687, NM(147), SITE(64194)), D10_48686}; call(G.press_122, undefined, t98778, uint32_t(2)); })}; call(G.clamp2_100, undefined, t98777, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t98779[] = {Value(14.0), Value(function(w6955, "", 2, {b_48689, p_48684, self}, 2))}; call(G.rowOf_139, undefined, t98779, uint32_t(2)); });
(void)({ const Value t98780 = p_48684; ({ const Value t98781[] = {get(v_48687, NM(2588), SITE(64197)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6256), TX(6257), made(SHAPE(1157), {Value(4.0), Value(60.0)})}; invoke(t98780, NM(2565), SITE(64198), t98781, uint32_t(7)); }); });
(void)({ const Value t98782 = p_48684; ({ const Value t98783[] = {get(v_48687, NM(927), SITE(64199)), Value(30.0), Value((-69.0)), Value(27.0), TX(6256), TX(6257), made(SHAPE(1157), {Value(3.0), Value(58.0)})}; invoke(t98782, NM(2565), SITE(64200), t98783, uint32_t(7)); }); });
(void)({ const Value t98784 = p_48684; ({ const Value t98785[] = {get(v_48687, NM(2566), SITE(64201)), Value(75.0), Value((-60.0)), Value(8.4), TX(6251), made(SHAPE(1156), {Value(26.0)})}; invoke(t98784, NM(37), SITE(64202), t98785, uint32_t(6)); }); });
(void)({ const Value t98786 = p_48684; ({ const Value t98787[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6258), TX(6247), Value(1.2)}; invoke(t98786, NM(107), SITE(64203), t98787, uint32_t(8)); }); });
(void)({ const Value t98788 = p_48684; ({ const Value t98789[] = {get(v_48687, NM(35), SITE(64204)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t98790 = v_48687; ({ const Value t98791[] = {TX(6256), TX(6259)}; invoke(t98790, NM(254), SITE(64205), t98791, uint32_t(2)); }); }), TX(6253), made(SHAPE(1156), {Value(28.0)})}; invoke(t98788, NM(2565), SITE(64206), t98789, uint32_t(7)); }); });
return undefined;
}
// norm 7417
Value w7096(const Call& c) { Globals& G = *now_; (void)c;     Value i_49359 = c[0]; 
Value P15_49360 = element(G.PANELS_184, i_49359);
if (!truthy(P15_49360)) {
return Value(array());
}
const Value t100368 = P15_49360; needObject(t100368); Value list5_49361 = get(t100368, NM(74), SITE(65589)); Value look7_49362 = restOf(t100368, {NM(74)});
return ({ const Value t100369 = list5_49361; ({ const Value t100370[] = {Value(function(w7097, "", 1, {look7_49362}, 2))}; invoke(t100369, NM(16), SITE(65590), t100370, uint32_t(1)); }); });
}
// function 7671
Value w7144(const Call& c) { (void)c;     Value c2_49522 = c[0]; 
return listed({get(c2_49522, NM(7), SITE(66004)), get(c2_49522, NM(256), SITE(66005)), get(c2_49522, NM(152), SITE(66006)), ({ const Value t100778 = ({ const Value t100777 = get(c2_49522, NM(140), SITE(66007)); truthy(t100777) ? t100777 : ({ Value t100775; t100775 = ({ const Value t100776 = get(c2_49522, NM(2606), SITE(66008)); if (t100776.none()) goto L100774; element(t100776, 0.0); }); L100774: t100775; }); }); truthy(t100778) ? t100778 : get(c2_49522, NM(254), SITE(66009)); })});
}
// tints 7691
Value w7145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t100779 = get(self, NM(186), SITE(66010)); ({ const Value t100780[] = {Value(function(w7146, "", 1, {}, 2))}; invoke(t100779, NM(16), SITE(66011), t100780, uint32_t(1)); }); });
}
// lone 7816
Value w7162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49658 = c[0]; Value c2_49659 = c[1]; Value ink_49660 = c[2]; 
const Value t101017 = c2_49659; needObject(t101017); Value r_49661 = get(t101017, NM(152), SITE(66217)); Value k_49662 = get(t101017, NM(158), SITE(66218)); const Value t101018 = listOf(get(c2_49659, NM(77), SITE(66219))); Value lo_49663 = element(t101018, 0.0); Value hi_49664 = element(t101018, 1.0); Value kc_49665 = get(p_49658, NM(2600), SITE(66220)); Value X_49666 = ({ Value t101019 = get(c2_49659, NM(7), SITE(66221)); add(t101019, element(get(c2_49659, NM(879), SITE(66222)), 0.0)); }); Value Y_49667 = ({ Value t101020 = get(c2_49659, NM(256), SITE(66223)); add(t101020, element(get(c2_49659, NM(879), SITE(66224)), 1.0)); }); double least_49668 = (G.LEAST2_161 / num(kc_49665)); double h4_49669 = Jmax((num(r_49661) * num(({ const Value t101021 = get(c2_49659, NM(2612), SITE(66225)); truthy(t101021) ? t101021 : Value(0.24); }))), least_49668); Value I2_49670 = get(c2_49659, NM(2556), SITE(66226));
(void)({ const Value t101022 = k_49662; set(self, NM(53), t101022, SITE(66227)); t101022; });
if ((h4_49669 > (num(r_49661) * 0.42))) {
return undefined;
}
Value lab2_49671 = get(c2_49659, NM(2618), SITE(66228));
if (!truthy(lab2_49671)) {
(void)(lab2_49671 = (equal(k_49662, TX(5115)) ? listed({listed({lo_49663, TX(4081)}), listed({Value((num(add(lo_49663, hi_49664)) / 2.0)), TX(5199)}), listed({hi_49664, TX(5187)})}) : (equal(k_49662, TX(6464)) ? listed({listed({Value(8.0), TX(5189)}), listed({Value(12.0), TX(6445)}), listed({Value(16.0), TX(5191)})}) : (equal(k_49662, TX(4943)) ? ({ const Value t101024 = ({ Arr* t101023 = array(5); t101023->push(listed({Value(std::ceil(num(lo_49663))), Value(toStr(Value(std::fabs(std::ceil(num(lo_49663))))))})); t101023->push(listed({Value(0.0), TX(10)})); t101023->push(listed({Value(1.0), TX(4641)})); spread(t101023, (less(hi_49664, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5656)})}) : Value(array()))); spread(t101023, (less(hi_49664, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6446)})}) : Value(array()))); Value{t101023}; }); ({ const Value t101025[] = {Value(function(w7163, "", 3, {}, 2))}; invoke(t101024, NM(52), SITE(66229), t101025, uint32_t(1)); }); }) : listed({listed({lo_49663, Value(toStr(lo_49663))}), listed({hi_49664, Value(toStr(hi_49664))})})))));
}
if (((equal(k_49662, TX(5115)) && !truthy(get(c2_49659, NM(2618), SITE(66230)))) && less(({ const Value t101026 = G.U_21; ({ const Value t101027[] = {TX(5006), Value(100.0)}; invoke(t101026, NM(317), SITE(66231), t101027, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_49671 = listed({listed({lo_49663, TX(5581)}), listed({Value((num(add(lo_49663, hi_49664)) / 2.0)), TX(6465)}), listed({hi_49664, TX(6466)})}));
}
if ((equal(k_49662, TX(5117)) && equal(({ const Value t101028 = G.U_21; ({ const Value t101029[] = {TX(5090)}; invoke(t101028, NM(64), SITE(66232), t101029, uint32_t(1)); }); }), TX(6467)))) {
(void)(lab2_49671 = ({ const Value t101030 = lab2_49671; ({ const Value t101031[] = {Value(function(w7165, "", 1, {}, 2))}; invoke(t101030, NM(16), SITE(66233), t101031, uint32_t(1)); }); }));
}
Value put7_49672 = Value(array());
for (Walk t101032(lab2_49671); t101032.next();) { const Value t101033 = listOf(t101032.now()); Value v_49679 = element(t101033, 0.0); Value s2_49680 = element(t101033, 1.0);
{
Value a2_49681 = ({ const Value t101034 = self; ({ const Value t101035[] = {c2_49659, v_49679}; invoke(t101034, NM(2470), SITE(66234), t101035, uint32_t(2)); }); }); double C6_49682 = std::cos(num(a2_49681)); double q2_49683 = std::sin(num(a2_49681)); double wd_49684 = ((num(lengthOf(s2_49680, SITE(66235))) * 0.72) * h4_49669); double R4_49685 = (({ Value t101036 = get(c2_49659, NM(2617), SITE(66236)); (num(t101036) - (num(r_49661) * 0.2)); }) - (((std::fabs(C6_49682) * wd_49684) + (std::fabs(q2_49683) * h4_49669)) / 2.0)); Value e_49686 = listed({s2_49680, add(X_49666, Value((C6_49682 * R4_49685))), add(Y_49667, Value((q2_49683 * R4_49685))), Value(wd_49684)});
if (truthy(({ const Value t101037 = put7_49672; ({ const Value t101038[] = {Value(function(w7166, "", 1, {e_49686, Value(wd_49684), Value(h4_49669)}, 2))}; invoke(t101037, NM(319), SITE(66237), t101038, uint32_t(1)); }); }))) {
(void)({ const Value t101039 = put7_49672; ({ const Value t101040[] = {e_49686}; invoke(t101039, NM(2), SITE(66238), t101040, uint32_t(1)); }); });
}
}
}
for (Walk t101041(put7_49672); t101041.next();) { const Value t101042 = listOf(t101041.now()); Value s2_49688 = element(t101042, 0.0); Value a2_49689 = element(t101042, 1.0); Value b_49690 = element(t101042, 2.0);
(void)({ const Value t101043 = self; ({ const Value t101044[] = {p_49658, s2_49688, a2_49689, b_49690, Value(h4_49669), I2_49670, ({ Obj* t101045 = object(2); copyInto(t101045, get(c2_49659, NM(146), SITE(66239))); t101045->put(NM(2534), Value(0.0)); Value{t101045}; })}; invoke(t101043, NM(1787), SITE(66240), t101044, uint32_t(7)); }); });
}
bool top3_49673 = (std::fabs(({ Value t101046 = element(get(c2_49659, NM(120), SITE(66241)), 1.0); (num(t101046) - num(element(get(c2_49659, NM(120), SITE(66242)), 0.0))); })) > 200.0);
if (truthy(({ const Value t101048 = ({ const Value t101047 = get(c2_49659, NM(1528), SITE(66243)); !truthy(t101047) ? t101047 : Value(!equal(get(c2_49659, NM(2469), SITE(66244)), Value(0.0))); }); !truthy(t101048) ? t101048 : Value(!truthy(get(c2_49659, NM(107), SITE(66245)))); }))) {
{
double hi__49691 = ({ double t101050 = (num(r_49661) * 0.42); Jmin(t101050, ({ double t101049 = (num(r_49661) * 0.3); Jmax(t101049, (7.0 / num(kc_49665))); })); }); Value m3_49692 = ({ const Value t101051[] = {Value(((num(({ Value t101052 = element(get(c2_49659, NM(120), SITE(66246)), 0.0); add(t101052, element(get(c2_49659, NM(120), SITE(66247)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_154, undefined, t101051, uint32_t(1)); }); double d_49693 = (truthy(({ const Value t101054 = ({ const bool t101053 = top3_49673; t101053 ? Value(t101053) : element(get(c2_49659, NM(879), SITE(66248)), 0.0); }); truthy(t101054) ? t101054 : element(get(c2_49659, NM(879), SITE(66249)), 1.0); })) ? 0.5 : 0.52); Value iy_49694 = add(Y_49667, Value((num(({ const Value t101059 = ({ Value t101056; t101056 = ({ const Value t101057 = get(c2_49659, NM(2469), SITE(66250)); if (t101057.none()) goto L101055; element(t101057, 1.0); }); L101055: t101056; }); !t101059.none() ? t101059 : Value(((std::sin(num(m3_49692)) * d_49693) * (truthy(({ const Value t101058 = element(get(c2_49659, NM(879), SITE(66251)), 0.0); truthy(t101058) ? t101058 : element(get(c2_49659, NM(879), SITE(66252)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_49661))));
(void)({ const Value t101060 = p_49658; ({ const Value t101061[] = {get(c2_49659, NM(1528), SITE(66253)), add(X_49666, Value((num(({ const Value t101066 = ({ Value t101063; t101063 = ({ const Value t101064 = get(c2_49659, NM(2469), SITE(66254)); if (t101064.none()) goto L101062; element(t101064, 0.0); }); L101062: t101063; }); !t101066.none() ? t101066 : Value(((std::cos(num(m3_49692)) * d_49693) * (truthy(({ const Value t101065 = element(get(c2_49659, NM(879), SITE(66255)), 0.0); truthy(t101065) ? t101065 : element(get(c2_49659, NM(879), SITE(66256)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_49661)))), iy_49694, Value(hi__49691), ({ const Value t101067[] = {get(c2_49659, NM(254), SITE(66257)), get(c2_49659, NM(140), SITE(66258)), Value(0.85)}; call(ink_49660, undefined, t101067, uint32_t(3)); })}; invoke(t101060, NM(1528), SITE(66259), t101061, uint32_t(5)); }); });
if (equal(k_49662, TX(6468))) {
(void)({ const Value t101068 = p_49658; ({ const Value t101069[] = {TX(1493), add(X_49666, Value((num(r_49661) * 0.34))), iy_49694, Value((hi__49691 * 0.8)), ({ const Value t101070[] = {get(c2_49659, NM(254), SITE(66260)), get(c2_49659, NM(140), SITE(66261)), Value(0.85)}; call(ink_49660, undefined, t101070, uint32_t(3)); })}; invoke(t101068, NM(2602), SITE(66262), t101069, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t101073 = ({ const Value t101072 = ({ const Value t101071 = get(c2_49659, NM(1528), SITE(66263)); !truthy(t101071) ? t101071 : Value(!equal(get(c2_49659, NM(2469), SITE(66264)), Value(0.0))); }); !truthy(t101072) ? t101072 : get(c2_49659, NM(107), SITE(66265)); }); !truthy(t101073) ? t101073 : Value(less(element(get(c2_49659, NM(107), SITE(66266)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t101074 = p_49658; ({ const Value t101075[] = {get(c2_49659, NM(1528), SITE(66267)), X_49666, ({ Value t101076 = get(c2_49659, NM(256), SITE(66268)); add(t101076, Value((num(element(get(c2_49659, NM(107), SITE(66269)), 1.0)) * 0.27))); }), Value(({ double t101077 = (num(element(get(c2_49659, NM(107), SITE(66270)), 1.0)) * 0.3); Jmax(t101077, (7.0 / num(kc_49665))); })), ({ const Value t101078[] = {get(c2_49659, NM(254), SITE(66271)), get(c2_49659, NM(140), SITE(66272)), Value(0.85)}; call(ink_49660, undefined, t101078, uint32_t(3)); })}; invoke(t101074, NM(1528), SITE(66273), t101075, uint32_t(5)); }); });
} else {
if (((equal(k_49662, TX(4943)) && !equal(get(c2_49659, NM(2469), SITE(66274)), Value(0.0))) && ({ double t101079 = ((num(r_49661) * 0.3) * num(kc_49665)); (t101079 > G.LEAST2_161); }))) {
(void)({ const Value t101080 = p_49658; ({ const Value t101081[] = {TX(5190), X_49666, add(Y_49667, Value((num(r_49661) * 0.56))), Value(Jmax((num(r_49661) * 0.2), least_49668)), ({ const Value t101082[] = {get(c2_49659, NM(254), SITE(66275)), get(c2_49659, NM(140), SITE(66276)), Value(0.85)}; call(ink_49660, undefined, t101082, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t101080, NM(2602), SITE(66277), t101081, uint32_t(8)); }); });
}
}
}
return undefined;
}
// function 7827
Value w7166(const Call& c) { (void)c;   const Value e_49686 = c.fn->held_()[0]; const double wd_49684 = num(c.fn->held_()[1]); const double h4_49669 = num(c.fn->held_()[2]);  Value o_49687 = c[0]; 
return Value((({ double t101090 = std::fabs(({ Value t101089 = element(o_49687, 1.0); (num(t101089) - num(element(e_49686, 1.0))); })); (t101090 > ((num(add(element(o_49687, 3.0), Value(wd_49684))) / 2.0) + (h4_49669 * 0.42))); }) || (std::fabs(({ Value t101091 = element(o_49687, 2.0); (num(t101091) - num(element(e_49686, 2.0))); })) > (h4_49669 * 1.14))));
}
// wordAt 9231
Value w7331(const Call& c) { Globals& G = *now_; (void)c;     Value w_50463 = c[0]; Value X_50464 = c[1]; Value what_50465 = c[2]; 
Value s2_50466 = ({ Value t102886 = G.SAY2_306; element(t102886, ({ const Value t102885[] = {w_50463, X_50464}; call(G.peopleAt_302, undefined, t102885, uint32_t(2)); })); });
return (truthy(s2_50466) ? element(s2_50466, what_50465) : ({ 0.0; undefined; }));
}
// to 9730
Value w7358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50544 = c[0]; 
double d_50545 = (num(t_50544) - num(({ const Value t102995 = get(self, NM(147), SITE(67926)); !t102995.none() ? t102995 : t_50544; })));
(void)({ const Value t102996 = t_50544; set(self, NM(147), t102996, SITE(67927)); t102996; });
(void)({ const double t102997 = (((d_50545 > 0.0) && (d_50545 < 0.3)) ? d_50545 : 0.0); set(self, NM(2460), Value(t102997), SITE(67928)); t102997; });
({ const Value t102998 = self; const Value t103000 = get(t102998, NM(140), SITE(67929)); const double t103001 = (num(t103000) + 1.0); set(t102998, NM(140), Value(t103001), SITE(67930)); t103001; });
if (less(get(get(self, NM(250), SITE(67931)), NM(192), SITE(67932)), Value(400.0), 1)) {
(void)({ const Value t103002 = get(self, NM(250), SITE(67933)); invoke(t103002, NM(193), SITE(67934), nullptr, uint32_t(0)); });
}
return self;
}
// n 9759
Value w7363(const Call& c) { (void)c;      
return Value(11.0);
}
// parse 10400
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50692 = c[0]; 
if (!equal(Value(kindOf(f3_50692)), TX(104))) {
return listed({null, Value((truthy(({ const Value t103197 = f3_50692; !truthy(t103197) ? t103197 : ({ const Value t103196 = get(f3_50692, NM(882), SITE(68037)); truthy(t103196) ? t103196 : ({ const Value t103194 = G.SOFT_411; ({ const Value t103195[] = {f3_50692}; invoke(t103194, NM(57), SITE(68038), t103195, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_50692, 0.0), TX(1395))) {
return listed({({ const Value t103198 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103199[] = {Value(function(w7394, "", 1, {f3_50692}, 2))}; invoke(t103198, NM(16), SITE(68039), t103199, uint32_t(1)); }); }), Value((less(lengthOf(f3_50692, SITE(68042)), Value(7.0), 1) ? (num(({ const Value t103200[] = {({ const Value t103201 = f3_50692; ({ const Value t103202[] = {Value(7.0), Value(9.0)}; invoke(t103201, NM(226), SITE(68041), t103202, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68040)), undefined, t103200, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_50693 = ({ const Value t103209 = ({ const Value t103207 = ({ const Value t103203 = f3_50692; ({ const Value t103204[] = {add(({ const Value t103205 = f3_50692; ({ const Value t103206[] = {TX(1448)}; invoke(t103205, NM(372), SITE(68043), t103206, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t103203, NM(226), SITE(68044), t103204, uint32_t(2)); }); }); ({ const Value t103208[] = {TX(1)}; invoke(t103207, NM(20), SITE(68045), t103208, uint32_t(1)); }); }); ({ const Value t103210[] = {global(NM(1073), SITE(68046))}; invoke(t103209, NM(16), SITE(68047), t103210, uint32_t(1)); }); });
return listed({({ const Value t103211 = q2_50693; ({ const Value t103212[] = {Value(0.0), Value(3.0)}; invoke(t103211, NM(226), SITE(68048), t103212, uint32_t(2)); }); }), ({ const Value t103213 = element(q2_50693, 3.0); !t103213.none() ? t103213 : Value(1.0); })});
}
// function 10402
Value w7394(const Call& c) { (void)c;   const Value f3_50692 = c.fn->held_()[0];  Value i_50694 = c[0]; 
return ({ const Value t103214[] = {({ const Value t103215 = f3_50692; ({ const Value t103216[] = {i_50694, add(i_50694, Value(2.0))}; invoke(t103215, NM(226), SITE(68050), t103216, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68049)), undefined, t103214, uint32_t(2)); });
}
// level 11445
Value w7443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_50867 = c[0]; Value low9_50868 = c[1]; 
double lo_50869 = 1000000000.0; double hi_50870 = (-1000000000.0);
{ double q2_50875 = (-6.0);
for (; (q2_50875 <= 6.0); (q2_50875 = (q2_50875 + 1.0))) {
{
Value h4_50876 = ({ const Value t103441 = get(self, NM(4), SITE(68239)); ({ const Value t103442[] = {({ Value t103444 = get(b_50867, NM(77), SITE(68240)); add(t103444, Value(({ double t103443 = (q2_50875 / 6.0); (t103443 * num(get(b_50867, NM(360), SITE(68241)))); }))); })}; invoke(t103441, NM(40), SITE(68242), t103442, uint32_t(1)); }); });
(void)(lo_50869 = Jmin(lo_50869, num(h4_50876)));
(void)(hi_50870 = Jmax(hi_50870, num(h4_50876)));
}
} }
Value X3_50871 = ({ const Value t103445 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t103446[] = {Value(function(w7444, "", 1, {b_50867}, 2))}; invoke(t103445, NM(16), SITE(68243), t103446, uint32_t(1)); }); }); double edge5_50872 = num(({ const Value t103447 = global(NM(14), SITE(68244)); ({ Arr* t103448 = array(1); spread(t103448, ({ const Value t103449 = X3_50871; ({ const Value t103450[] = {Value(function(w7445, "", 1, {self}, 2))}; invoke(t103449, NM(16), SITE(68245), t103450, uint32_t(1)); }); })); const Value t103448r = invoke(t103447, NM(303), SITE(68246), t103448->a, uint32_t(t103448->n)); keep(t103448); t103448r; }); })); Value most_50873 = ({ const Value t103451[] = {get(b_50867, NM(212), SITE(68247)), Value(edge5_50872)}; call(G.sill_473, undefined, t103451, uint32_t(2)); }); Value here3_50874 = ({ const Value t103452 = get(self, NM(4), SITE(68248)); ({ const Value t103453[] = {get(b_50867, NM(77), SITE(68249))}; invoke(t103452, NM(40), SITE(68250), t103453, uint32_t(1)); }); });
if (equal(get(b_50867, NM(56), SITE(68251)), TX(2127))) {
{
if (((lo_50869 < 24.0) || (hi_50870 > 420.0))) {
return null;
}
(void)({ const double t103454 = 0.0; set(b_50867, NM(186), Value(t103454), SITE(68252)); t103454; });
}
} else {
{
(void)({ const double t103456 = ({ double t103455 = (num(here3_50874) - (num(low9_50868) * num(most_50873))); Jmin(t103455, (lo_50869 - 1.6)); }); set(b_50867, NM(186), Value(t103456), SITE(68253)); t103456; });
if (((({ double t103457 = (num(here3_50874) - num(get(b_50867, NM(186), SITE(68254)))); (t103457 > (num(most_50873) * 1.05)); }) || ({ double t103459 = ({ double t103458 = hi_50870; (t103458 - num(get(b_50867, NM(186), SITE(68255)))); }); (t103459 > (num(most_50873) * 1.5)); })) || less(get(b_50867, NM(186), SITE(68256)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t103461 = std::sqrt(({ Value t103460 = get(b_50867, NM(212), SITE(68257)); (num(t103460) * num(get(b_50867, NM(352), SITE(68258)))); })); set(b_50867, NM(580), Value(t103461), SITE(68259)); t103461; });
(void)({ const double t103463 = (std::log(({ Value t103462 = get(b_50867, NM(352), SITE(68260)); (num(t103462) / num(get(b_50867, NM(212), SITE(68261)))); })) / 2.0); set(b_50867, NM(115), Value(t103463), SITE(68262)); t103463; });
return b_50867;
}
// lo 12173
Value f7505(double X_51267, Value PY_51228, Value land2_51226, Value n3_51214, Value f3_51234, double dx2_51260, double z2_51255) { 
return ({ const Value t104517[] = {({ Value t104521 = get(({ Value t104518 = get(land2_51226, NM(641), SITE(69013)); element(t104518, add(n3_51214, Value(1.0))); }), NM(197), SITE(69014)); element(t104521, ({ const Value t104519 = land2_51226; ({ const Value t104520[] = {add(n3_51214, Value(1.0)), f3_51234, Value(Jround((X_51267 / dx2_51260)))}; invoke(t104519, NM(1404), SITE(69015), t104520, uint32_t(3)); }); })); }), Value(z2_51255)}; call(PY_51228, undefined, t104517, uint32_t(2)); });
}
// h4 12938
Value f7563(double q2_51569, Value T5_51561, Box* e_51566) { Globals& G = *now_; 
return ({ const Value t105221[] = {get(T5_51561, NM(251), SITE(69395)), e_51566->v, Value((q2_51569 + 60.0))}; call(G.hash_228, undefined, t105221, uint32_t(3)); });
}
// h 13491
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value x_51883 = c[0]; Value o_51884 = c[1]; 
return Value(({ double t106026 = ({ double t106023 = (5.35 - (0.04 * num(x_51883))); (t106023 - (0.06 * (num(o_51884) - 11.8))); }); (t106026 + ({ double t106025 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_51883))), 2.0)); (t106025 * num(({ const Value t106024[] = {Value(((20.0 - num(o_51884)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t106024, uint32_t(3)); }))); })); }));
}
// Y 14239
double f7720(Value b_52282, Value y_52271, Value m3_52272) { 
return (num(y_52271) - (num(b_52282) * num(m3_52272)));
}
// peakcable 14458
Value w7740(const Call& c) { Globals& G = *now_; (void)c;     Value K_52415 = c[0]; Value i_52416 = c[1]; Value T5_52417 = c[2]; 
Value P15_52418 = f128(K_52415, T5_52417, made(SHAPE(209), {Value((less(({ const Value t107462 = T5_52417; ({ const Value t107463[] = {Value(1.0)}; invoke(t107462, NM(152), SITE(70883), t107463, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_52419 = (215.0 + (60.0 * num(({ const Value t107464 = T5_52417; ({ const Value t107465[] = {Value(2.0)}; invoke(t107464, NM(152), SITE(70884), t107465, uint32_t(1)); }); })))); double W9_52420 = 230.0; double peak3_52421 = 330.0; Value l_52424 = Value(array());
{ double a3_52438 = (peak3_52421 - W9_52420);
for (; (a3_52438 <= ((peak3_52421 + W9_52420) + 0.1)); (void)(a3_52438 = (a3_52438 + (W9_52420 / 20.0)))) {
(void)({ const Value t107467 = l_52424; ({ const Value t107468[] = {listed({Value(a3_52438), Value(f7742(a3_52438, peak3_52421, W9_52420, h4_52419, i_52416, K_52415, P15_52418))})}; invoke(t107467, NM(2), SITE(70885), t107468, uint32_t(1)); }); });
} }
Value foot8_52425 = Value(array());
{ double a3_52439 = (peak3_52421 + W9_52420);
for (; (a3_52439 >= ((peak3_52421 - W9_52420) - 0.1)); (void)(a3_52439 = (a3_52439 - (W9_52420 / 6.0)))) {
(void)({ const Value t107470 = foot8_52425; ({ const Value t107471[] = {listed({Value(a3_52439), Value((f7741(Value(a3_52439), K_52415, i_52416, P15_52418) - 2.0))})}; invoke(t107470, NM(2), SITE(70886), t107471, uint32_t(1)); }); });
} }
(void)({ const Value t107472 = P15_52418; ({ const Value t107473[] = {({ Arr* t107474 = array(2); spread(t107474, l_52424); spread(t107474, foot8_52425); Value{t107474}; }), ({ const Value t107475 = K_52415; ({ const Value t107476[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t107475, NM(296), SITE(70887), t107476, uint32_t(2)); }); })}; invoke(t107472, NM(260), SITE(70888), t107473, uint32_t(2)); }); });
(void)({ const Value t107477 = P15_52418; ({ const Value t107478[] = {({ Arr* t107479 = array(5); t107479->push(listed({Value(peak3_52421), Value(f7742(peak3_52421, peak3_52421, W9_52420, h4_52419, i_52416, K_52415, P15_52418))})); spread(t107479, ({ const Value t107480 = l_52424; ({ const Value t107481[] = {Value(function(w7743, "", 1, {Value(peak3_52421)}, 2))}; invoke(t107480, NM(52), SITE(70889), t107481, uint32_t(1)); }); })); t107479->push(listed({Value((peak3_52421 + W9_52420)), Value((f7741(Value((peak3_52421 + W9_52420)), K_52415, i_52416, P15_52418) - 1.0))})); t107479->push(listed({Value((peak3_52421 + 60.0)), Value((f7741(Value((peak3_52421 + 60.0)), K_52415, i_52416, P15_52418) - 1.0))})); t107479->push(listed({Value((peak3_52421 + 26.0)), Value((h4_52419 * 0.5))})); Value{t107479}; }), Value(0.16)}; invoke(t107477, NM(265), SITE(70890), t107478, uint32_t(2)); }); });
Value v_52426 = Value(array());
{ double e_52441 = 0.0;
for (; (e_52441 < 16.0); (e_52441 = (e_52441 + 1.0))) {
{
double a3_52442 = (peak3_52421 + (((num(({ const Value t107483 = T5_52417; ({ const Value t107484[] = {Value(3.0), Value(e_52441)}; invoke(t107483, NM(152), SITE(70891), t107484, uint32_t(2)); }); })) - 0.5) * W9_52420) * 1.5)); double b_52443 = ({ double t107487 = f7742(a3_52442, peak3_52421, W9_52420, h4_52419, i_52416, K_52415, P15_52418); (t107487 * (0.35 + (0.6 * num(({ const Value t107485 = T5_52417; ({ const Value t107486[] = {Value(4.0), Value(e_52441)}; invoke(t107485, NM(152), SITE(70892), t107486, uint32_t(2)); }); }))))); });
if ((b_52443 > (f7741(Value(a3_52442), K_52415, i_52416, P15_52418) + 20.0))) {
(void)({ const Value t107488 = v_52426; ({ const Value t107489[] = {listed({listed({Value(a3_52442), Value(b_52443)}), listed({Value((a3_52442 + 2.0)), Value((b_52443 - 9.0))}), listed({Value((a3_52442 + (6.0 * (num(({ const Value t107490 = T5_52417; ({ const Value t107491[] = {Value(5.0), Value(e_52441)}; invoke(t107490, NM(152), SITE(70893), t107491, uint32_t(2)); }); })) - 0.3)))), Value((b_52443 - 20.0))})})}; invoke(t107488, NM(2), SITE(70894), t107489, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t107492 = P15_52418; ({ const Value t107493[] = {v_52426, ({ const Value t107494 = K_52415; ({ const Value t107495[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t107494, NM(248), SITE(70895), t107495, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_52418, NM(250), SITE(70896))))))}; invoke(t107492, NM(261), SITE(70897), t107493, uint32_t(3)); }); });
if (less(get(K_52415, NM(347), SITE(70898)), Value(0.3), 1)) {
(void)({ const Value t107496[] = {K_52415, P15_52418, ({ const Value t107497 = l_52424; ({ const Value t107498[] = {Value(function(w7744, "", 1, {K_52415, i_52416, P15_52418}, 2))}; invoke(t107497, NM(52), SITE(70899), t107498, uint32_t(1)); }); }), Value(function(w7745, "", 1, {T5_52417, K_52415, i_52416, P15_52418}, 2))}; call(G.cap_652, undefined, t107496, uint32_t(4)); });
}
{ double e_52446 = 0.0;
for (; (e_52446 < 22.0); (e_52446 = (e_52446 + 1.0))) {
{
double a3_52447 = ((peak3_52421 - W9_52420) + (((2.0 * W9_52420) * ({ double t107502 = e_52446; (t107502 + (0.8 * num(({ const Value t107500 = T5_52417; ({ const Value t107501[] = {Value(6.0), Value(e_52446)}; invoke(t107500, NM(152), SITE(70900), t107501, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t107503 = P15_52418; ({ const Value t107504[] = {Value(a3_52447), Value(({ double t107509 = (f7741(Value(a3_52447), K_52415, i_52416, P15_52418) - 0.5); (t107509 + ({ double t107508 = (({ double t107505 = f7742(a3_52447, peak3_52421, W9_52420, h4_52419, i_52416, K_52415, P15_52418); (t107505 - f7741(Value(a3_52447), K_52415, i_52416, P15_52418)); }) * 0.12); (t107508 * num(({ const Value t107506 = T5_52417; ({ const Value t107507[] = {Value(7.0), Value(e_52446)}; invoke(t107506, NM(152), SITE(70901), t107507, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t107510 = T5_52417; ({ const Value t107511[] = {Value(8.0), Value(e_52446)}; invoke(t107510, NM(152), SITE(70902), t107511, uint32_t(2)); }); }))))), TX(109), Value(e_52446)}; invoke(t107503, NM(276), SITE(70903), t107504, uint32_t(5)); }); });
}
} }
double mast4_52427 = 178.0; double top3_52428 = (h4_52419 - 1.0); Value a0_52429 = listed({Value(6.0), Value(8.0)}); Value a1_52430 = listed({Value(mast4_52427), Value((f7742(mast4_52427, peak3_52421, W9_52420, h4_52419, i_52416, K_52415, P15_52418) + 26.0))}); Value a2_52431 = listed({Value((peak3_52421 - 10.0)), Value((top3_52428 + 6.0))});
(void)({ const Value t107512 = P15_52418; ({ const Value t107513[] = {Value((peak3_52421 - 14.0)), Value((h4_52419 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t107512, NM(107), SITE(70904), t107513, uint32_t(5)); }); });
(void)({ const Value t107514 = P15_52418; ({ const Value t107515[] = {listed({listed({Value((peak3_52421 - 16.0)), Value((h4_52419 + 2.0))}), listed({Value((peak3_52421 - 14.0)), Value((h4_52419 + 7.0))}), listed({Value((peak3_52421 + 14.0)), Value((h4_52419 + 4.5))}), listed({Value((peak3_52421 + 17.0)), Value((h4_52419 + 1.5))})}), ({ const Value t107516 = P15_52418; ({ const Value t107517[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t107516, NM(264), SITE(70905), t107517, uint32_t(1)); }); })}; invoke(t107514, NM(260), SITE(70906), t107515, uint32_t(2)); }); });
(void)({ const Value t107518 = P15_52418; ({ const Value t107519[] = {Value((peak3_52421 - 10.0)), Value((h4_52419 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_52416, NM(131), SITE(70907)), made(SHAPE(453), {Value(1.0)})}; invoke(t107518, NM(269), SITE(70908), t107519, uint32_t(10)); }); });
(void)({ const Value t107520 = P15_52418; ({ const Value t107521[] = {listed({listed({Value((mast4_52427 - 4.0)), Value((f7742(mast4_52427, peak3_52421, W9_52420, h4_52419, i_52416, K_52415, P15_52418) - 4.0))}), listed({Value((mast4_52427 - 1.2)), element(a1_52430, 1.0)}), listed({Value((mast4_52427 + 1.2)), element(a1_52430, 1.0)}), listed({Value((mast4_52427 + 4.0)), Value((f7742(mast4_52427, peak3_52421, W9_52420, h4_52419, i_52416, K_52415, P15_52418) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t107520, NM(260), SITE(70909), t107521, uint32_t(2)); }); });
(void)({ const Value t107522 = P15_52418; ({ const Value t107523[] = {listed({listed({listed({Value((mast4_52427 - 5.0)), element(a1_52430, 1.0)}), listed({Value((mast4_52427 + 5.0)), element(a1_52430, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_52418, NM(250), SITE(70910))))))}; invoke(t107522, NM(261), SITE(70911), t107523, uint32_t(3)); }); });
for (Walk t107524(listed({Value(0.0), Value(2.4)})); t107524.next();) { Value o_52453 = t107524.now();
{
Value q2_52454 = Value(array());
{ double e_52455 = 0.0;
for (; (e_52455 <= 26.0); (e_52455 = (e_52455 + 1.0))) {
{
const Value t107526 = listOf(f7747((e_52455 / 26.0), a0_52429, a1_52430, a2_52431)); Value a3_52456 = element(t107526, 0.0); Value b_52457 = element(t107526, 1.0);
(void)({ const Value t107527 = q2_52454; ({ const Value t107528[] = {listed({a3_52456, Value((num(b_52457) - num(o_52453)))})}; invoke(t107527, NM(2), SITE(70912), t107528, uint32_t(1)); }); });
}
} }
(void)({ const Value t107529 = P15_52418; ({ const Value t107530[] = {listed({q2_52454}), get(P15_52418, NM(254), SITE(70913)), Value(0.7)}; invoke(t107529, NM(261), SITE(70914), t107530, uint32_t(3)); }); });
}
}
double u_52434 = ((1.0 - std::cos(num(({ double t107531 = (num(get(K_52415, NM(148), SITE(70915))) / 42.0); add(Value(t107531), get(i_52416, NM(131), SITE(70916))); })))) / 2.0);
if (less(get(get(K_52415, NM(186), SITE(70917)), NM(367), SITE(70918)), Value((-5.0)), 1)) {
for (Walk t107532(listed({listed({Value(u_52434), Value(0.0)}), listed({Value((1.0 - u_52434)), Value(2.4)})})); t107532.next();) { const Value t107533 = listOf(t107532.now()); Value q2_52458 = element(t107533, 0.0); Value o_52459 = element(t107533, 1.0);
{
const Value t107534 = listOf(f7747((0.03 + (0.94 * num(q2_52458))), a0_52429, a1_52430, a2_52431)); Value a3_52460 = element(t107534, 0.0); Value b_52461 = element(t107534, 1.0); double s2_52462 = Jmax(1.0, (1.5 / num(get(P15_52418, NM(250), SITE(70919)))));
(void)({ const Value t107535 = P15_52418; ({ const Value t107536[] = {listed({listed({listed({a3_52460, Value((num(b_52461) - num(o_52459)))}), listed({a3_52460, Value(((num(b_52461) - num(o_52459)) - (3.4 * s2_52462)))})})}), get(P15_52418, NM(254), SITE(70920)), Value(0.8)}; invoke(t107535, NM(261), SITE(70921), t107536, uint32_t(3)); }); });
(void)({ const Value t107537 = P15_52418; ({ const Value t107538[] = {Value((num(a3_52460) - (3.0 * s2_52462))), Value(((num(b_52461) - num(o_52459)) - (6.4 * s2_52462))), Value((6.0 * s2_52462)), Value((3.2 * s2_52462)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t107537, NM(107), SITE(70922), t107538, uint32_t(5)); }); });
(void)({ Value t107541 = get(P15_52418, NM(154), SITE(70923)); ({ const Value t107540 = ({ const Value t107539[] = {K_52415, Value(0.8)}; call(G.css__653, undefined, t107539, uint32_t(2)); }); set(t107541, NM(25), t107540, SITE(70924)); t107540; }); });
(void)({ const Value t107542 = get(P15_52418, NM(154), SITE(70925)); ({ const Value t107543[] = {Value(({ Value t107548 = ({ const Value t107544 = P15_52418; ({ const Value t107545[] = {Value((num(a3_52460) - (2.5 * s2_52462)))}; invoke(t107544, NM(108), SITE(70926), t107545, uint32_t(1)); }); }); Jmin(num(t107548), num(({ const Value t107546 = P15_52418; ({ const Value t107547[] = {add(a3_52460, Value((2.5 * s2_52462)))}; invoke(t107546, NM(108), SITE(70927), t107547, uint32_t(1)); }); }))); })), ({ const Value t107549 = P15_52418; ({ const Value t107550[] = {Value(((num(b_52461) - num(o_52459)) - (3.7 * s2_52462)))}; invoke(t107549, NM(256), SITE(70928), t107550, uint32_t(1)); }); }), Value(((5.0 * s2_52462) * num(get(P15_52418, NM(250), SITE(70929))))), Value(((1.3 * s2_52462) * num(get(P15_52418, NM(250), SITE(70930)))))}; invoke(t107542, NM(44), SITE(70931), t107543, uint32_t(4)); }); });
}
}
}
(void)({ const Value t107551 = P15_52418; ({ const Value t107552[] = {Value((-20.0)), Value((f7741(Value((-20.0)), K_52415, i_52416, P15_52418) - 2.0)), Value(28.0), Value((11.0 - f7741(Value((-20.0)), K_52415, i_52416, P15_52418))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t107551, NM(107), SITE(70932), t107552, uint32_t(5)); }); });
(void)({ const Value t107553 = P15_52418; ({ const Value t107554[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t107555 = P15_52418; ({ const Value t107556[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t107555, NM(264), SITE(70933), t107556, uint32_t(1)); }); })}; invoke(t107553, NM(260), SITE(70934), t107554, uint32_t(2)); }); });
(void)({ const Value t107557 = P15_52418; ({ const Value t107558[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_52416, NM(131), SITE(70935)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t107557, NM(269), SITE(70936), t107558, uint32_t(10)); }); });
(void)({ const Value t107559 = P15_52418; ({ const Value t107560[] = {Value(3.4), Value((f7741(Value(4.0), K_52415, i_52416, P15_52418) - 1.0)), Value(2.0), Value((3.0 - (f7741(Value(4.0), K_52415, i_52416, P15_52418) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t107559, NM(107), SITE(70937), t107560, uint32_t(5)); }); });
return undefined;
}
// lignite 17281
Value w7923(const Call& c) { Globals& G = *now_; (void)c;     Value X_53840 = c[0]; Value z_53841 = c[1]; Value base10_53842 = c[2]; Value k_53843 = c[3]; Value sd_53844 = c[4]; 
Value P15_53845 = ({ const Value t111905[] = {sd_53844, X_53840}; call(G.pit_686, undefined, t111905, uint32_t(2)); }); Value R4_53846 = ({ const Value t111906[] = {sd_53844, add(Value(1430.0), k_53843), Value((num(X_53840) / ((num(z_53841) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t111906, uint32_t(3)); }); Value q2_53847 = ({ const Value t111907[] = {sd_53844, add(Value(1440.0), k_53843), Value((num(X_53840) / ((num(z_53841) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t111907, uint32_t(3)); }); Value flat11_53848 = ({ Value t111909 = ({ Value t111908 = add(base10_53842, Value((5.0 * num(R4_53846)))); add(t111908, Value((1.6 * num(q2_53847)))); }); add(t111909, Value((less(z_53841, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_53841, Value(62.0), 0)) {
return Value(({ double t111910 = (num(base10_53842) - (2.0 * num(P15_53845))); (t111910 + (0.5 * num(q2_53847))); }));
}
if (less(z_53841, Value(80.0), 0)) {
return Value(({ double t111911 = (num(base10_53842) - (6.0 * num(P15_53845))); (t111911 + (0.5 * num(q2_53847))); }));
}
double d_53849 = (less(z_53841, Value(100.0), 0) ? (-9.0) : (less(z_53841, Value(160.0), 0) ? (-14.0) : (less(z_53841, Value(300.0), 0) ? (-26.0) : (less(z_53841, Value(500.0), 0) ? (-50.0) : (less(z_53841, Value(1000.0), 0) ? (-98.0) : (less(z_53841, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R4_53846))) : (14.0 + (20.0 * num(R4_53846)))))))));
return ({ const Value t111912[] = {flat11_53848, ({ Value t111913 = add(base10_53842, Value(d_53849)); add(t111913, Value((1.4 * num(q2_53847)))); }), P15_53845}; call(G.mix3_225, undefined, t111912, uint32_t(3)); });
}
// glazed 20862
Value w8147(const Call& c) { (void)c;     Value q2_54934 = c[0]; 
return ({ const Value t114333 = ({ const Value t114331 = get(q2_54934, NM(121), SITE(75307)); !truthy(t114331) ? t114331 : Value(!truthy(get(q2_54934, NM(291), SITE(75308)))); }); !truthy(t114333) ? t114333 : ({ const Value t114332 = get(q2_54934, NM(251), SITE(75309)); truthy(t114332) ? t114332 : get(q2_54934, NM(570), SITE(75310)); }); });
}
// ask 21992
Value w8197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_55098 = c[0]; 
Value T5_55099 = get(self, NM(550), SITE(75639)); Value s2_55100 = get(T5_55099, NM(77), SITE(75640)); Value me_55101 = ({ const Value t114758 = T5_55099; ({ const Value t114759[] = {Value(({ Value t114760 = get(T5_55099, NM(951), SITE(75641)); Jmax(Jmax(0.0, num(t114760)), num(get(T5_55099, NM(552), SITE(75642)))); }))}; invoke(t114758, NM(499), SITE(75643), t114759, uint32_t(1)); }); }); Value o_55102 = element(({ const Value t114763 = ({ const Value t114761 = get(T5_55099, NM(198), SITE(75644)); ({ const Value t114762[] = {Value(function(w8198, "", 1, {s2_55100, T5_55099, me_55101}, 2))}; invoke(t114761, NM(52), SITE(75645), t114762, uint32_t(1)); }); }); ({ const Value t114764[] = {Value(function(w8199, "", 2, {}, 2))}; invoke(t114763, NM(67), SITE(75646), t114764, uint32_t(1)); }); }), 0.0);
if (!truthy(o_55102)) {
return null;
}
(void)({ const Value t114766 = o_55102; Value t114765 = get(t114766, NM(2745), SITE(75647)); if (t114765.none()) { t114765 = ({ Value t114768 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t114768, std::floor((num(({ const Value t114767 = self; invoke(t114767, NM(1295), SITE(75649), nullptr, uint32_t(0)); })) * 10.0))); }); set(t114766, NM(2745), t114765, SITE(75648)); } t114765; });
if ((({ Value t114770 = get(T5_55099, NM(148), SITE(75650)); (num(t114770) - num(({ const Value t114769 = get(o_55102, NM(2746), SITE(75651)); !t114769.none() ? t114769 : Value((-9.0)); }))); }) < 0.7)) {
return o_55102;
}
(void)({ const Value t114771 = get(T5_55099, NM(148), SITE(75652)); set(o_55102, NM(2746), t114771, SITE(75653)); t114771; });
(void)({ const Value t114773 = add(({ const Value t114772 = get(o_55102, NM(1336), SITE(75654)); truthy(t114772) ? t114772 : Value(0.0); }), Value(1.0)); set(o_55102, NM(1336), t114773, SITE(75655)); t114773; });
if (({ Value t114774 = get(o_55102, NM(1336), SITE(75656)); less(t114774, get(o_55102, NM(2745), SITE(75657)), 0); })) {
return o_55102;
}
double n3_55103 = (6.0 + (4.0 * num(({ const Value t114775 = self; invoke(t114775, NM(1295), SITE(75658), nullptr, uint32_t(0)); }))));
(void)({ const Value t114776 = get(self, NM(2002), SITE(75659)); ({ const Value t114777[] = {made(SHAPE(1357), {o_55102, Value((truthy(slow5_55098) ? (0.9 + (1.4 * num(({ const Value t114778 = self; invoke(t114778, NM(1295), SITE(75660), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t114779 = self; invoke(t114779, NM(1295), SITE(75661), nullptr, uint32_t(0)); })))))), Value(function(w8200, "do", 1, {Value(n3_55103), T5_55099}, 2))})}; invoke(t114776, NM(2), SITE(75662), t114777, uint32_t(1)); }); });
return o_55102;
}
// fresh 23207
Value w8308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t116054 = 0.0; set(get(self, NM(198), SITE(77053)), NM(54), Value(t116054), SITE(77054)); t116054; });
(void)({ Value t116057 = get(self, NM(2798), SITE(77056)); ({ const double t116056 = ({ const double t116055 = 0.0; put(get(self, NM(2798), SITE(77055)), Value(1.0), Value(t116055)); t116055; }); put(t116057, Value(0.0), Value(t116056)); t116056; }); });
return undefined;
}
// step 23449
Value w8326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55685 = c[0]; Value off3_55686 = c[1]; 
Value T5_55687 = get(self, NM(550), SITE(77303));
if (truthy(({ const Value t116288 = off3_55686; truthy(t116288) ? t116288 : Value(less(dt_55685, Value(0.0), 2)); }))) {
return undefined;
}
Value me_55688 = ({ const Value t116289[] = {T5_55687}; call(G.mine_947, undefined, t116289, uint32_t(1)); });
for (Walk t116290(get(T5_55687, NM(198), SITE(77304))); t116290.next();) { Value o_55689 = t116290.now();
{
if (truthy(({ const Value t116294 = get(o_55689, NM(541), SITE(77305)); truthy(t116294) ? t116294 : Value(({ double t116293 = std::fabs(({ Value t116291 = get(o_55689, NM(77), SITE(77306)); (num(t116291) - num(get(T5_55687, NM(77), SITE(77307)))); })); (t116293 > (({ double t116292 = (num(get(o_55689, NM(58), SITE(77308))) / 2.0); (t116292 + (num(get(T5_55687, NM(58), SITE(77309))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_55690 = f527(T5_55687, o_55689, G.B_952);
{ double n3_55691 = 0.0;
for (; ({ double t116296 = n3_55691; less(Value(t116296), lengthOf(l_55690, SITE(77310)), 0); }); (n3_55691 = (n3_55691 + 1.0))) {
{
Value x_55692 = ({ Value t116297 = me_55688; f529(t116297, element(l_55690, n3_55691)); });
if ((!truthy(x_55692) || less(get(x_55692, NM(153), SITE(77311)), Value(0.0), 2))) {
continue;
}
double u_55693 = ({ Value t116299 = get(T5_55687, NM(182), SITE(77312)); (num(t116299) - ({ Value t116298 = get(o_55689, NM(182), SITE(77313)); (num(t116298) * num(get(o_55689, NM(139), SITE(77314)))); })); }); double weight_55694 = (truthy(({ const Value t116302 = G.HEAVY2_954; ({ const Value t116303[] = {get(T5_55687, NM(56), SITE(77320))}; invoke(t116302, NM(57), SITE(77321), t116303, uint32_t(1)); }); })) ? (truthy(get(o_55689, NM(620), SITE(77315))) ? 0.5 : 0.12) : (truthy(({ const Value t116300 = G.LIGHT_955; ({ const Value t116301[] = {get(T5_55687, NM(56), SITE(77318))}; invoke(t116300, NM(57), SITE(77319), t116301, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_55689, NM(620), SITE(77317))) ? 0.85 : (less(get(o_55689, NM(58), SITE(77316)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_55695 = (-num(get(x_55692, NM(109), SITE(77322))));
if (truthy(({ const Value t116308 = ({ const Value t116306 = ({ const bool t116305 = ((less(get(o_55689, NM(139), SITE(77323)), Value(0.0), 1) && ({ double t116304 = n3_55691; (t116304 == (num(lengthOf(l_55690, SITE(77324))) - 1.0)); })) && less(get(x_55692, NM(153), SITE(77325)), Value(0.45), 1)); !t116305 ? Value(t116305) : get(x_55692, NM(376), SITE(77326)); }); !truthy(t116306) ? t116306 : Value((u_55693 > 0.0)); }); !truthy(t116308) ? t116308 : Value(({ Value t116307 = get(x_55692, NM(90), SITE(77327)); less(t116307, Value((1.2 + ((u_55693 * num(dt_55685)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t116310 = o_55689; Value t116309 = get(t116310, NM(2805), SITE(77328)); if (t116309.none()) { t116309 = get(o_55689, NM(182), SITE(77330)); set(t116310, NM(2805), t116309, SITE(77329)); } t116309; });
(void)({ const double t116313 = ({ Value t116312 = add(get(T5_55687, NM(182), SITE(77331)), Value(0.6)); Jmin(num(t116312), num(add(({ Value t116311 = get(o_55689, NM(182), SITE(77332)); add(t116311, Value((60.0 * num(dt_55685)))); }), Value((u_55693 * 0.5))))); }); set(o_55689, NM(182), Value(t116313), SITE(77333)); t116313; });
(void)({ const Value t116314 = o_55689; const Value t116316 = get(t116314, NM(77), SITE(77334)); const Value t116317 = add(t116316, Value(({ Value t116318 = get(x_55692, NM(90), SITE(77335)); Jmin(num(t116318), (16.0 * num(dt_55685))); }))); set(t116314, NM(77), t116317, SITE(77336)); t116317; });
}
}
double part2_55696 = ({ Value t116319 = get(x_55692, NM(153), SITE(77337)); Jmin(num(t116319), (7.0 * num(dt_55685))); }); double ours3_55697 = Jmin((part2_55696 * weight_55694), (5.5 * num(dt_55685))); Value y_55698 = add(get(me_55688, NM(8), SITE(77338)), Value((side7_55695 * ours3_55697))); double a2_55699 = ({ double t116320 = (-num(y_55698)); (t116320 / G.LANE3_949); });
const Value t116323 = listOf(({ const Value t116321 = self; ({ const Value t116322[] = {Value(0.0)}; invoke(t116321, NM(435), SITE(77339), t116322, uint32_t(1)); }); })); Value lo_55700 = element(t116323, 0.0); Value hi_55701 = element(t116323, 1.0); bool free4_55702 = ((side7_55695 > 0.0) ? less(y_55698, add(hi_55701, Value(0.05)), 2) : less(y_55698, Value((num(lo_55700) - 0.05)), 3));
if (free4_55702) {
{
(void)({ const Value t116326 = ((a2_55699 < 0.0) ? Value(((-num(y_55698)) / 2.4)) : ({ const Value t116324 = get(T5_55687, NM(579), SITE(77340)); ({ const Value t116325[] = {Value(a2_55699)}; invoke(t116324, NM(951), SITE(77341), t116325, uint32_t(1)); }); })); set(T5_55687, NM(951), t116326, SITE(77342)); t116326; });
if (((num(get(T5_55687, NM(1488), SITE(77343))) * (-side7_55695)) < 0.0)) {
(void)({ const Value t116327 = T5_55687; const Value t116329 = get(t116327, NM(1488), SITE(77344)); const double t116330 = (num(t116329) * 0.3); set(t116327, NM(1488), Value(t116330), SITE(77345)); t116330; });
}
(void)(me_55688 = ({ const Value t116331[] = {T5_55687}; call(G.mine_947, undefined, t116331, uint32_t(1)); }));
}
}
double his2_55703 = (part2_55696 - (free4_55702 ? ours3_55697 : 0.0));
{
double s2_55704 = ((-side7_55695) * his2_55703);
if (truthy(n3_55691)) {
{
Value g_55705 = get(o_55689, NM(638), SITE(77346)); double L3_55706 = (num(get(element(l_55690, n3_55691), NM(197), SITE(77347))) * 2.0);
if (truthy(g_55705)) {
{
(void)({ const Value t116332 = g_55705; const Value t116334 = get(t116332, NM(563), SITE(77348)); const Value t116335 = add(t116334, Value((s2_55704 * num(get(o_55689, NM(139), SITE(77349)))))); set(t116332, NM(563), t116335, SITE(77350)); t116335; });
(void)({ const Value t116336 = g_55705; const Value t116338 = get(t116336, NM(633), SITE(77351)); const double t116339 = (num(t116338) - ((s2_55704 * num(get(o_55689, NM(139), SITE(77352)))) / (L3_55706 * 0.75))); set(t116336, NM(633), Value(t116339), SITE(77353)); t116339; });
(void)({ const Value t116341 = ({ const Value t116340 = get(g_55705, NM(637), SITE(77354)); !t116340.none() ? t116340 : Value(0.0); }); set(g_55705, NM(637), t116341, SITE(77355)); t116341; });
}
}
}
} else {
{
double k_55707 = (({ Value t116346 = ({ const Value t116342 = get(T5_55687, NM(4), SITE(77356)); ({ const Value t116343[] = {get(o_55689, NM(77), SITE(77357)), add(get(o_55689, NM(53), SITE(77358)), Value(0.01)), get(o_55689, NM(139), SITE(77359))}; invoke(t116342, NM(133), SITE(77360), t116343, uint32_t(3)); }); }); (num(t116346) - num(({ const Value t116344 = get(T5_55687, NM(4), SITE(77361)); ({ const Value t116345[] = {get(o_55689, NM(77), SITE(77362)), get(o_55689, NM(53), SITE(77363)), get(o_55689, NM(139), SITE(77364))}; invoke(t116344, NM(133), SITE(77365), t116345, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t116347 = o_55689; const Value t116349 = get(t116347, NM(53), SITE(77366)); const Value t116350 = add(t116349, Value(((-s2_55704) / ({ const double t116351 = k_55707; truthy(t116351) ? t116351 : 3.7; })))); set(t116347, NM(53), t116350, SITE(77367)); t116350; });
}
}
}
if ((({ Value t116353 = get(T5_55687, NM(148), SITE(77368)); (num(t116353) - num(({ const Value t116352 = get(o_55689, NM(883), SITE(77369)); !t116352.none() ? t116352 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_55708 = ({ const Value t116354[] = {Value(({ double t116356 = (0.12 + (std::fabs(u_55693) * (truthy(({ const Value t116355 = get(x_55692, NM(376), SITE(77370)); !truthy(t116355) ? t116355 : Value(less(get(x_55692, NM(153), SITE(77371)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t116356 + (num(get(x_55692, NM(153), SITE(77372))) * 0.5)); }))}; call(G.clamp4_224, undefined, t116354, uint32_t(1)); });
({ const Value t116357 = self; const Value t116359 = get(t116357, NM(1867), SITE(77373)); const double t116360 = (num(t116359) + 1.0); set(t116357, NM(1867), Value(t116360), SITE(77374)); t116360; });
(void)({ const Value t116361 = made(SHAPE(1382), {hard_55708, Value(side7_55695), Value(std::fabs(u_55693)), o_55689}); set(self, NM(1749), t116361, SITE(77375)); t116361; });
(void)({ const double t116362 = ((-side7_55695) * num(hard_55708)); set(o_55689, NM(2806), Value(t116362), SITE(77376)); t116362; });
}
}
(void)({ const Value t116363 = get(T5_55687, NM(148), SITE(77377)); set(o_55689, NM(883), t116363, SITE(77378)); t116363; });
}
} }
}
}
return undefined;
}
// waits 24069
Value w8393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56060 = c[0]; Value t_56061 = c[1]; 
return ({ const bool t117130 = (less(t_56061, ({ const Value t117125 = self; ({ const Value t117126[] = {o_56060}; invoke(t117125, NM(1668), SITE(78087), t117126, uint32_t(1)); }); }), 1) && less(t_56061, Value(13.0), 0)); !t117130 ? Value(t117130) : ({ const Value t117128 = o_56060; Value t117127 = get(t117128, NM(2822), SITE(78088)); if (t117127.none()) { t117127 = Value(less(({ const Value t117129 = get(self, NM(550), SITE(78090)); invoke(t117129, NM(1295), SITE(78091), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t117128, NM(2822), t117127, SITE(78089)); } t117127; }); });
}
// yawn 26091
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value t_56845 = c[0]; 
double a2_56846 = ({ Value t119847 = ({ const Value t119845[] = {t_56845, Value(0.2), Value(0.9)}; call(G.ease2_1014, undefined, t119845, uint32_t(3)); }); (num(t119847) * (1.0 - num(({ const Value t119846[] = {t_56845, Value(2.4), Value(3.2)}; call(G.ease2_1014, undefined, t119846, uint32_t(3)); })))); });
return made(SHAPE(1409), {Value(((-0.1) * a2_56846)), ({ const Value t119848[] = {G.D3_1017, listed({Value(0.13), Value(0.08)}), Value(a2_56846)}; call(G.mid2_1016, undefined, t119848, uint32_t(3)); }), ({ const Value t119849[] = {G.E_1018, listed({Value((-0.22)), Value(0.4)}), Value(a2_56846)}; call(G.mid2_1016, undefined, t119849, uint32_t(3)); }), Value(((-0.35) * a2_56846))});
}
// hold 26193
Value w8567(const Call& c) { (void)c;      
return made(SHAPE(640), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// photo 26203
Value w8577(const Call& c) { (void)c;      
return made(SHAPE(640), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// pump 26265
Value w8617(const Call& c) { Globals& G = *now_; (void)c;     Value t_56964 = c[0]; 
double u_56965 = (0.5 + (0.5 * num(({ const Value t120048[] = {Value((num(t_56964) * 9.0))}; call(G.sin2_1004, undefined, t120048, uint32_t(1)); }))));
return made(SHAPE(1452), {Value((0.28 + (0.14 * u_56965))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_56965)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// steady 26271
Value w8620(const Call& c) { Globals& G = *now_; (void)c;     Value t_56968 = c[0]; 
return made(SHAPE(1450), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t120050[] = {Value((num(t_56968) * 3.0))}; call(G.sin2_1004, undefined, t120050, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// back 26276
Value w8622(const Call& c) { (void)c;     Value t_56971 = c[0]; 
return made(SHAPE(1452), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// seedOf 27385
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value o_57071 = c[0]; 
return Value((truthy(({ const Value t120231 = ({ const Value t120229 = global(NM(1073), SITE(81292)); ({ const Value t120230[] = {Value(num(get(o_57071, NM(49), SITE(81293))))}; invoke(t120229, NM(1248), SITE(81294), t120230, uint32_t(1)); }); }); !truthy(t120231) ? t120231 : Value(!equal(get(o_57071, NM(49), SITE(81295)), null)); })) ? Jmod(num(({ const Value t120220[] = {({ const Value t120221[] = {get(o_57071, NM(49), SITE(81288))}; call(G.abs2_1030, undefined, t120221, uint32_t(1)); })}; call(G.floor_1034, undefined, t120220, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t120222[] = {({ double t120228 = (num(({ const Value t120223 = get(o_57071, NM(158), SITE(81289)); truthy(t120223) ? t120223 : Value(1.0); })) * 7919.0); add(Value(t120228), ({ const Value t120226 = ({ const Value t120224[] = {({ const Value t120225 = get(o_57071, NM(176), SITE(81290)); truthy(t120225) ? t120225 : TX(292); })}; call(G.rgb3_1038, undefined, t120224, uint32_t(1)); }); ({ const Value t120227[] = {Value(function(w8643, "", 2, {}, 2)), Value(0.0)}; invoke(t120226, NM(459), SITE(81291), t120227, uint32_t(2)); }); })); })}; call(G.floor_1034, undefined, t120222, uint32_t(1)); })), 9973.0)));
}
// inside13 30956
Value f8792(Value S37_57621, Value k_57624) { 
return lengthOf(({ const Value t121398 = get(S37_57621, NM(198), SITE(82153)); ({ const Value t121399[] = {Value(function(w8793, "", 1, {k_57624}, 2))}; invoke(t121398, NM(52), SITE(82154), t121399, uint32_t(1)); }); }), SITE(82155));
}
// at15 31636
Value f8828(double u_57856, double v_57857, Value x_57852, Value d_57853, double a2_57854) { 
return listed({add(x_57852, Value((num(d_57853) * (u_57856 + (a2_57854 * v_57857))))), Value((0.26 + v_57857))});
}
// function 31717
Value w8837(const Call& c) { (void)c;     Value __57906 = c[0]; Value e_57907 = c[1]; 
return listed({listed({Value((5.3 + (num(e_57907) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_57907) * 0.72))), Value(1.5)})});
}
// behind 32575
Value w8903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58199 = c[0]; Value i_58200 = c[1]; Value things21_58201 = c[2]; Value m3_58202 = c[3]; 
Value b_58203 = ({ const Value t123388 = self; ({ const Value t123389[] = {g_58199, i_58200, m3_58202}; invoke(t123388, NM(582), SITE(83568), t123389, uint32_t(3)); }); });
return Value(!truthy(({ const Value t123390 = things21_58201; ({ const Value t123391[] = {Value(function(w8904, "", 1, {b_58203}, 2))}; invoke(t123390, NM(55), SITE(83569), t123391, uint32_t(1)); }); })));
}
// laneZ2 32653
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value d_58222 = c[0]; 
return Value((30.0 - ({ Value t123446 = ({ const Value t123445[] = {d_58222}; call(G.slip_779, undefined, t123445, uint32_t(1)); }); (num(t123446) * num(get(G.STOP_774, NM(879), SITE(83628)))); })));
}
// function 33064
static Sleeper g8935(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58301 = c.fn->held_()[0]; const Value eat_58302 = c.fn->held_()[1]; Value S37_58303 = c[0]; 
Value c2_58304 = ({ const Value t123709 = S37_58303; ({ const Value t123710[] = {TX(1215), get(S37_58303, NM(7), SITE(83820)), get(S37_58303, NM(133), SITE(83821)), ({ Obj* t123711 = object(3); t123711->put(NM(314), Value(1.6)); copyInto(t123711, get(o_58301, NM(935), SITE(83822))); t123711->put(NM(37), ({ const Value t123720 = (({ Value t123716 = get(get(S37_58303, NM(896), SITE(83829)), NM(53), SITE(83830)); equal(t123716, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t123712[] = {get(get(S37_58303, NM(896), SITE(83823)), NM(4), SITE(83824)), get(get(S37_58303, NM(896), SITE(83825)), NM(53), SITE(83826)), ({ Value t123714; t123714 = ({ const Value t123715 = get(o_58301, NM(935), SITE(83827)); if (t123715.none()) goto L123713; get(t123715, NM(37), SITE(83828)); }); L123713: t123714; })}; call(G.wordAt_307, undefined, t123712, uint32_t(3)); })); !t123720.none() ? t123720 : ({ Value t123718; t123718 = ({ const Value t123719 = get(o_58301, NM(935), SITE(83831)); if (t123719.none()) goto L123717; get(t123719, NM(37), SITE(83832)); }); L123717: t123718; }); })); Value{t123711}; })}; invoke(t123709, NM(954), SITE(83833), t123710, uint32_t(4)); }); }); Value a2_58305 = ({ const Value t123721 = S37_58303; ({ const Value t123722[] = {({ const Value t123723 = get(o_58301, NM(936), SITE(83834)); truthy(t123723) ? t123723 : TX(758); }), TX(12), add(get(S37_58303, NM(133), SITE(83835)), Value(0.12))}; invoke(t123721, NM(947), SITE(83836), t123722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t123724 = a2_58305; ({ const Value t123725[] = {Value((num(get(S37_58303, NM(7), SITE(83837))) - 0.3)), add(get(S37_58303, NM(133), SITE(83838)), Value(0.12))}; invoke(t123724, NM(945), SITE(83839), t123725, uint32_t(2)); }); })});
(void)({ const double t123726 = 1.0; set(a2_58305, NM(139), Value(t123726), SITE(83840)); t123726; });
{ double i_58306 = 0.0;
for (; ({ double t123730 = i_58306; less(Value(t123730), ({ const Value t123728 = S37_58303; ({ const Value t123729[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t123728, NM(946), SITE(83841), t123729, uint32_t(3)); }); }), 0); }); (i_58306 = (i_58306 + 1.0))) {
{
Value b_58307 = ({ const Value t123731 = S37_58303; ({ const Value t123732[] = {({ const Value t123733 = get(o_58301, NM(937), SITE(83842)); truthy(t123733) ? t123733 : TX(727); }), TX(9)}; invoke(t123731, NM(947), SITE(83843), t123732, uint32_t(2)); }); });
if (truthy(get(o_58301, NM(930), SITE(83844)))) {
(void)({ const Value t123734 = S37_58303; ({ const Value t123735[] = {get(o_58301, NM(930), SITE(83845)), ({ const Value t123736 = get(o_58301, NM(931), SITE(83846)); truthy(t123736) ? t123736 : Value((-24.0)); }), c2_58304}; invoke(t123734, NM(930), SITE(83847), t123735, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t123737 = S37_58303; ({ const Value t123738[] = {({ const Value t123739 = b_58307; ({ const Value t123740[] = {add(get(S37_58303, NM(7), SITE(83848)), Value(1.5)), get(S37_58303, NM(133), SITE(83849))}; invoke(t123739, NM(945), SITE(83850), t123740, uint32_t(2)); }); }), ({ const Value t123741 = a2_58305; ({ const Value t123742[] = {({ const Value t123743 = S37_58303; ({ const Value t123744[] = {TX(202), TX(735), TX(807), TX(842)}; invoke(t123743, NM(946), SITE(83851), t123744, uint32_t(4)); }); }), ({ const Value t123745 = S37_58303; ({ const Value t123746[] = {Value(4.0), Value(8.0)}; invoke(t123745, NM(140), SITE(83852), t123746, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t123741, NM(949), SITE(83853), t123742, uint32_t(3)); }); })}; invoke(t123737, NM(285), SITE(83854), t123738, uint32_t(2)); }); })});
(void)({ const double t123747 = (-1.0); set(b_58307, NM(139), Value(t123747), SITE(83855)); t123747; });
(void)(co_await Each{({ const Value t123748 = b_58307; ({ const Value t123749[] = {TX(511), Value(1.4)}; invoke(t123748, NM(949), SITE(83856), t123749, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123750 = S37_58303; ({ const Value t123751[] = {({ const Value t123752 = a2_58305; ({ const Value t123753[] = {({ const Value t123754 = get(o_58301, NM(1216), SITE(83857)); truthy(t123754) ? t123754 : TX(202); }), ({ const Value t123755 = S37_58303; ({ const Value t123756[] = {Value(3.0), Value(6.0)}; invoke(t123755, NM(140), SITE(83858), t123756, uint32_t(2)); }); })}; invoke(t123752, NM(949), SITE(83859), t123753, uint32_t(2)); }); }), ({ const Value t123757 = b_58307; ({ const Value t123758[] = {TX(64), ({ const Value t123759 = S37_58303; ({ const Value t123760[] = {Value(3.0), Value(5.0)}; invoke(t123759, NM(140), SITE(83860), t123760, uint32_t(2)); }); })}; invoke(t123757, NM(949), SITE(83861), t123758, uint32_t(2)); }); })}; invoke(t123750, NM(285), SITE(83862), t123751, uint32_t(2)); }); })});
(void)({ const Value t123762 = ({ const Value t123761 = get(o_58301, NM(57), SITE(83863)); truthy(t123761) ? t123761 : TX(880); }); set(b_58307, NM(57), t123762, SITE(83864)); t123762; });
if (truthy(get(o_58301, NM(165), SITE(83865)))) {
(void)({ const Value t123765 = ({ const Value t123763 = S37_58303; ({ const Value t123764[] = {get(o_58301, NM(165), SITE(83866))}; invoke(t123763, NM(946), SITE(83867), t123764, uint32_t(1)); }); }); set(b_58307, NM(165), t123765, SITE(83868)); t123765; });
}
(void)(co_await Each{({ const Value t123766 = b_58307; ({ const Value t123767[] = {({ Value t123770 = get(S37_58303, NM(7), SITE(83869)); add(t123770, ({ const Value t123768 = S37_58303; ({ const Value t123769[] = {Value(2.0), Value(3.0)}; invoke(t123768, NM(140), SITE(83870), t123769, uint32_t(2)); }); })); }), get(S37_58303, NM(133), SITE(83871))}; invoke(t123766, NM(945), SITE(83872), t123767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123771 = b_58307; ({ const Value t123772[] = {eat_58302, ({ const Value t123773 = S37_58303; ({ const Value t123774[] = {Value(6.0), Value(14.0)}; invoke(t123773, NM(140), SITE(83873), t123774, uint32_t(2)); }); })}; invoke(t123771, NM(949), SITE(83874), t123772, uint32_t(2)); }); })});
if (truthy(({ const Value t123775 = S37_58303; ({ const Value t123776[] = {Value(0.35)}; invoke(t123775, NM(236), SITE(83875), t123776, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t123777 = b_58307; ({ const Value t123778[] = {TX(861), Value(1.6)}; invoke(t123777, NM(949), SITE(83876), t123778, uint32_t(2)); }); })});
}
(void)({ const Value t123779 = ({ 0.0; undefined; }); set(b_58307, NM(57), t123779, SITE(83877)); t123779; });
(void)({ const Value t123780 = S37_58303; ({ const Value t123781[] = {({ const Value t123782 = b_58307; ({ const Value t123783[] = {Value(1.0)}; invoke(t123782, NM(951), SITE(83878), t123783, uint32_t(1)); }); })}; invoke(t123780, NM(332), SITE(83879), t123781, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t123784 = a2_58305; ({ const Value t123785[] = {TX(807), Value(3.0)}; invoke(t123784, NM(949), SITE(83880), t123785, uint32_t(2)); }); })});
(void)({ const bool t123786 = true; set(c2_58304, NM(955), Value(t123786), SITE(83881)); t123786; });
(void)(co_await Each{({ const Value t123787 = a2_58305; ({ const Value t123788[] = {Value((-1.0))}; invoke(t123787, NM(951), SITE(83882), t123788, uint32_t(1)); }); })});
co_return undefined;
}
Value w8935(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8935(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34358
Value w8959(const Call& c) { (void)c;   const Value S37_58365 = c.fn->held_()[0]; const Value who4_58366 = c.fn->held_()[1]; const Value from3_58368 = c.fn->held_()[2]; const Value gap3_58369 = c.fn->held_()[3];  Value __58370 = c[0]; Value i_58371 = c[1]; 
Value a2_58372 = ({ const Value t124069 = S37_58365; ({ const Value t124070[] = {(truthy(({ const Value t124074 = global(NM(169), SITE(84081)); ({ const Value t124075[] = {who4_58366}; invoke(t124074, NM(1492), SITE(84082), t124075, uint32_t(1)); }); })) ? ({ const Value t124071 = S37_58365; ({ const Value t124072[] = {who4_58366}; invoke(t124071, NM(946), SITE(84080), t124072, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_58366)), TX(115)) ? ({ const Value t124073[] = {S37_58365, i_58371}; call(who4_58366, undefined, t124073, uint32_t(2)); }) : who4_58366)), from3_58368}; invoke(t124069, NM(947), SITE(84083), t124070, uint32_t(2)); }); });
(void)({ const Value t124076 = a2_58372; const Value t124078 = get(t124076, NM(7), SITE(84084)); const double t124079 = (num(t124078) - ((num(get(a2_58372, NM(139), SITE(84085))) * num(i_58371)) * num(gap3_58369))); set(t124076, NM(7), Value(t124079), SITE(84086)); t124079; });
return a2_58372;
}
// function 35674
Value w8965(const Call& c) { (void)c;   const Value S37_58380 = c.fn->held_()[0]; const Value o_58379 = c.fn->held_()[1]; const Value from3_58383 = c.fn->held_()[2];  Value __58389 = c[0]; Value i_58390 = c[1]; 
Value a2_58391 = ({ const Value t124192 = S37_58380; ({ const Value t124193[] = {({ const Value t124194 = S37_58380; ({ const Value t124195[] = {({ const Value t124196 = get(o_58379, NM(936), SITE(84170)); truthy(t124196) ? t124196 : listed({TX(715), TX(943), TX(1000), TX(765), TX(39), TX(714), TX(762)}); })}; invoke(t124194, NM(946), SITE(84171), t124195, uint32_t(1)); }); }), from3_58383}; invoke(t124192, NM(947), SITE(84172), t124193, uint32_t(2)); }); });
(void)({ const Value t124197 = a2_58391; const Value t124199 = get(t124197, NM(7), SITE(84173)); const double t124200 = (num(t124199) - ((num(get(a2_58391, NM(139), SITE(84174))) * num(i_58390)) * 0.9)); set(t124197, NM(7), Value(t124200), SITE(84175)); t124200; });
return a2_58391;
}
// function 37427
static Sleeper g9007(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58508 = c[0]; 
Value a2_58509 = ({ const Value t124813 = S37_58508; ({ const Value t124814[] = {({ const Value t124815 = S37_58508; ({ const Value t124816[] = {TX(943), TX(715), TX(714)}; invoke(t124815, NM(946), SITE(84635), t124816, uint32_t(3)); }); }), ({ const Value t124817 = S37_58508; ({ const Value t124818[] = {TX(12), TX(9)}; invoke(t124817, NM(946), SITE(84636), t124818, uint32_t(2)); }); })}; invoke(t124813, NM(947), SITE(84637), t124814, uint32_t(2)); }); }); Value c2_58510 = ({ const Value t124819 = S37_58508; ({ const Value t124820[] = {TX(1275), ({ Value t124821 = get(a2_58509, NM(7), SITE(84638)); add(t124821, Value((num(get(a2_58509, NM(139), SITE(84639))) * 0.7))); }), Value((num(get(S37_58508, NM(133), SITE(84640))) - 0.05)), made(SHAPE(216), {({ const Value t124822 = S37_58508; ({ const Value t124823[] = {TX(6822), TX(912), TX(6700)}; invoke(t124822, NM(946), SITE(84641), t124823, uint32_t(3)); }); })})}; invoke(t124819, NM(954), SITE(84642), t124820, uint32_t(4)); }); });
(void)({ const Value t124824 = S37_58508; ({ const Value t124825[] = {({ const Value t124826 = Value(function(w9008, "", 0, {a2_58509, c2_58510}, 0)); call(t124826, undefined, nullptr, uint32_t(0)); })}; invoke(t124824, NM(332), SITE(84643), t124825, uint32_t(1)); }); });
(void)({ const Value t124827 = TX(976); set(a2_58509, NM(138), t124827, SITE(84644)); t124827; });
(void)({ const double t124828 = 1.0; set(a2_58509, NM(668), Value(t124828), SITE(84645)); t124828; });
(void)(co_await Each{({ const Value t124829 = a2_58509; ({ const Value t124830[] = {get(S37_58508, NM(7), SITE(84646)), get(S37_58508, NM(133), SITE(84647)), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t124829, NM(945), SITE(84648), t124830, uint32_t(3)); }); })});
if (truthy(({ const Value t124831 = S37_58508; ({ const Value t124832[] = {Value(0.6)}; invoke(t124831, NM(236), SITE(84649), t124832, uint32_t(1)); }); }))) {
{
(void)({ const Value t124833 = S37_58508; ({ const Value t124834[] = {TX(1276), Value((-22.0)), c2_58510}; invoke(t124833, NM(930), SITE(84650), t124834, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124835 = a2_58509; ({ const Value t124836[] = {TX(202), Value(3.0)}; invoke(t124835, NM(949), SITE(84651), t124836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124837 = a2_58509; ({ const Value t124838[] = {TX(1277), ({ const Value t124839 = S37_58508; ({ const Value t124840[] = {Value(8.0), Value(16.0)}; invoke(t124839, NM(140), SITE(84652), t124840, uint32_t(2)); }); }), made(SHAPE(118), {TX(6823)})}; invoke(t124837, NM(949), SITE(84653), t124838, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124841 = a2_58509; ({ const Value t124842[] = {TX(202), Value(2.0)}; invoke(t124841, NM(949), SITE(84654), t124842, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t124843 = a2_58509; ({ const Value t124844[] = {TX(202), Value(3.0)}; invoke(t124843, NM(949), SITE(84655), t124844, uint32_t(2)); }); })});
}
(void)({ const Value t124845 = TX(976); set(a2_58509, NM(138), t124845, SITE(84656)); t124845; });
(void)(co_await Each{({ const Value t124846 = a2_58509; ({ const Value t124847[] = {Value((equal(get(a2_58509, NM(125), SITE(84657)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t124846, NM(951), SITE(84658), t124847, uint32_t(2)); }); })});
co_return undefined;
}
Value w9007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 38831
Value w9090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_58743 = c[0]; Value o_58744 = c[1]; Value x_58745 = c[2]; Value z_58746 = c[3]; 
(void)({ const Value t126362 = global(NM(50), SITE(85720)); ({ const Value t126363[] = {self, made(SHAPE(1482), {S37_58743, x_58745, z_58746, Value(1.0), TX(65), Value(0.0), Value(({ const Value t126364 = get(S37_58743, NM(896), SITE(85721)); const Value t126366 = get(t126364, NM(2886), SITE(85722)); const double t126367 = (num(t126366) + 1.0); set(t126364, NM(2886), Value(t126367), SITE(85723)); t126367; }))}), o_58744}; invoke(t126362, NM(443), SITE(85724), t126363, uint32_t(3)); }); });
return self;
}
// car 39273
static Sleeper g9135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t126949 = c[0]; if (t126949.undef()) t126949 = Value(object()); Value o_58920 = t126949; 
Value g_58921 = ({ const Value t126950 = get(get(self, NM(896), SITE(86219)), NM(1425), SITE(86220)); ({ const Value t126951[] = {({ Obj* t126952 = object(3); t126952->put(NM(518), Value(true)); t126952->put(NM(537), TX(1163)); copyInto(t126952, o_58920); Value{t126952}; })}; invoke(t126950, NM(2877), SITE(86221), t126951, uint32_t(1)); }); });
if (!truthy(g_58921)) {
co_return null;
}
(void)({ const Value t126953 = get(self, NM(1417), SITE(86222)); ({ const Value t126954[] = {g_58921}; invoke(t126953, NM(2), SITE(86223), t126954, uint32_t(1)); }); });
(void)({ const Value t126955 = self; set(g_58921, NM(2044), t126955, SITE(86224)); t126955; });
(void)(co_await Each{({ const Value t126956 = self; ({ const Value t126957[] = {Value(function(w9136, "", 0, {g_58921}, 2)), Value(75.0)}; invoke(t126956, NM(962), SITE(86225), t126957, uint32_t(2)); }); })});
if (less(get(g_58921, NM(147), SITE(86226)), Value(0.0), 0)) {
{
(void)({ const bool t126958 = false; set(g_58921, NM(518), Value(t126958), SITE(86227)); t126958; });
co_return null;
}
}
(void)(co_await Each{({ const Value t126959 = self; ({ const Value t126960[] = {Value(0.8)}; invoke(t126959, NM(881), SITE(86228), t126960, uint32_t(1)); }); })});
co_return ({ const Value t126961 = self; ({ const Value t126962[] = {g_58921}; invoke(t126961, NM(2897), SITE(86229), t126962, uint32_t(1)); }); });
}
Value w9135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 39316
Value w9148(const Call& c) { (void)c; Value self = c.self;  const Value g_58922 = c.fn->held_()[0]; const Value L3_58923 = c.fn->held_()[1];   
(void)({ const bool t127007 = false; set(g_58922, NM(518), Value(t127007), SITE(86266)); t127007; });
(void)({ const Value t127008 = get(g_58922, NM(147), SITE(86267)); set(g_58922, NM(75), t127008, SITE(86268)); t127008; });
(void)({ const bool t127009 = true; set(g_58922, NM(976), Value(t127009), SITE(86269)); t127009; });
(void)({ const Value t127010 = L3_58923; ({ const Value t127011[] = {TX(4767), Value((-10.0)), self}; invoke(t127010, NM(930), SITE(86270), t127011, uint32_t(3)); }); });
return undefined;
}
// near3 39419
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value g_58972 = c[0]; Value s2_58973 = c[1]; Value z_58974 = c[2]; Value w_58975 = c[3]; Value more7_58976 = c[4]; 
double X_58977 = (num(s2_58973) - num(get(g_58972, NM(77), SITE(86416)))); double Y_58978 = ({ double t127185 = (30.0 - num(z_58974)); (t127185 - num(get(g_58972, NM(879), SITE(86417)))); }); Value a2_58979 = ({ const Value t127186 = get(g_58972, NM(632), SITE(86418)); truthy(t127186) ? t127186 : Value(0.0); }); double c2_58980 = std::cos(num(a2_58979)); double q2_58981 = std::sin(num(a2_58979));
return Value((less(({ const Value t127187[] = {Value(((Y_58978 * c2_58980) - (X_58977 * q2_58981)))}; call(G.abs7_1344, undefined, t127187, uint32_t(1)); }), w_58975, 0) && ({ Value t127189 = ({ const Value t127188[] = {Value(((X_58977 * c2_58980) + (Y_58978 * q2_58981)))}; call(G.abs7_1344, undefined, t127188, uint32_t(1)); }); less(t127189, add(Value((num(get(g_58972, NM(58), SITE(86419))) / 2.0)), more7_58976), 0); })));
}
// trip 39542
Value w9168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59022 = c[0]; 
if (truthy(({ const Value t127396 = ({ const Value t127392 = get(self, NM(1778), SITE(86656)); truthy(t127392) ? t127392 : Value(!truthy(get(self, NM(872), SITE(86657)))); }); truthy(t127396) ? t127396 : Value(!equal(({ Value t127394; t127394 = ({ const Value t127395 = get(self, NM(956), SITE(86658)); if (t127395.none()) goto L127393; get(t127395, NM(56), SITE(86659)); }); L127393: t127394; }), TX(41))); }))) {
return Value(false);
}
Value S37_59023 = ({ const Value t127398 = ({ const Value t127397[] = {self, made(SHAPE(1508), {TX(674), Value((-1.0)), Value(true)}), made(SHAPE(224), {get(get(self, NM(872), SITE(86660)), NM(7), SITE(86661)), get(get(self, NM(872), SITE(86662)), NM(133), SITE(86663))})}; construct(G.Scene_1358, t127397, uint32_t(3)); }); set(self, NM(1778), t127398, SITE(86664)); t127398; });
(void)({ const Value t127399 = kind3_59022; set(S37_59023, NM(56), t127399, SITE(86665)); t127399; });
(void)({ const Value t127400 = self; ({ const Value t127401[] = {S37_59023, ({ const Value t127402[] = {S37_59023, kind3_59022}; call(G.trip2_6400, undefined, t127402, uint32_t(2)); })}; invoke(t127400, NM(351), SITE(86666), t127401, uint32_t(2)); }); });
return Value(true);
}
// crate 40174
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value K_59627 = c[0]; Value a2_59628 = c[1]; Value x_59629 = c[2]; Value y_59630 = c[3]; Value m3_59631 = c[4]; Value t_59632 = c[5]; Value line8_59633 = c[6]; 
Value P15_59634 = ({ const Value t128448[] = {K_59627, a2_59628, x_59629, y_59630, m3_59631, line8_59633}; call(G.pen2_1366, undefined, t128448, uint32_t(6)); });
(void)({ const Value t128449 = P15_59634; ({ const Value t128450[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t128451[] = {TX(471)}; call(t_59632, undefined, t128451, uint32_t(1)); })}; invoke(t128449, NM(107), SITE(87447), t128450, uint32_t(5)); }); });
{ double i_59635 = 0.0;
for (; (i_59635 < 5.0); (i_59635 = (i_59635 + 1.0))) {
(void)({ const Value t128453 = P15_59634; ({ const Value t128454[] = {Value(((-0.26) + (i_59635 * 0.13))), Value(0.36), Value(0.07), ({ const Value t128455[] = {({ const Value t128457 = get(a2_59628, NM(165), SITE(87448)); truthy(t128457) ? t128457 : ({ Value t128456 = listed({TX(448), TX(472), TX(450)}); element(t128456, Jmod(i_59635, 3.0)); }); })}; call(t_59632, undefined, t128455, uint32_t(1)); }), Value(false)}; invoke(t128453, NM(246), SITE(87449), t128454, uint32_t(5)); }); });
} }
return undefined;
}
// propeller 40617
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59908 = c[0]; Value x_59909 = c[1]; Value y_59910 = c[2]; Value m3_59911 = c[3]; Value d_59912 = c[4]; Value o_59913 = c[5]; 
double k_59914 = Jmax(num(m3_59911), 0.8);
(void)({ const Value t129110 = c2_59908; invoke(t129110, NM(31), SITE(87934), nullptr, uint32_t(0)); });
(void)({ const Value t129111 = c2_59908; ({ const Value t129112[] = {x_59909, y_59910}; invoke(t129111, NM(195), SITE(87935), t129112, uint32_t(2)); }); });
(void)({ const Value t129113 = c2_59908; ({ const Value t129114[] = {Value((num(d_59912) * k_59914)), Value(k_59914)}; invoke(t129113, NM(170), SITE(87936), t129114, uint32_t(2)); }); });
(void)({ const Value t129115 = get(o_59913, NM(254), SITE(87937)); set(c2_59908, NM(173), t129115, SITE(87938)); t129115; });
(void)({ const double t129116 = (0.7 / k_59914); set(c2_59908, NM(177), Value(t129116), SITE(87939)); t129116; });
(void)({ const Value t129117 = get(o_59913, NM(254), SITE(87940)); set(c2_59908, NM(25), t129117, SITE(87941)); t129117; });
(void)({ const Value t129118 = c2_59908; invoke(t129118, NM(174), SITE(87942), nullptr, uint32_t(0)); });
for (Walk t129119(listed({Value(2.5), Value(0.4)})); t129119.next();) { Value e_59915 = t129119.now();
{
(void)({ const Value t129120 = c2_59908; ({ const Value t129121[] = {add(e_59915, Value(0.28)), Value(1.25)}; invoke(t129120, NM(181), SITE(87943), t129121, uint32_t(2)); }); });
(void)({ const Value t129122 = c2_59908; ({ const Value t129123[] = {e_59915, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1372)}; invoke(t129122, NM(190), SITE(87944), t129123, uint32_t(5)); }); });
}
}
(void)({ const Value t129124 = c2_59908; invoke(t129124, NM(176), SITE(87945), nullptr, uint32_t(0)); });
(void)({ const Value t129125 = c2_59908; invoke(t129125, NM(174), SITE(87946), nullptr, uint32_t(0)); });
(void)({ const Value t129126 = c2_59908; ({ const Value t129127[] = {Value(2.5), Value(0.5)}; invoke(t129126, NM(181), SITE(87947), t129127, uint32_t(2)); }); });
(void)({ const Value t129128 = c2_59908; ({ const Value t129129[] = {Value(2.5), Value(1.2)}; invoke(t129128, NM(180), SITE(87948), t129129, uint32_t(2)); }); });
(void)({ const Value t129130 = c2_59908; ({ const Value t129131[] = {Value(0.8), Value(0.5)}; invoke(t129130, NM(181), SITE(87949), t129131, uint32_t(2)); }); });
(void)({ const Value t129132 = c2_59908; ({ const Value t129133[] = {Value(0.4), Value(1.2)}; invoke(t129132, NM(180), SITE(87950), t129133, uint32_t(2)); }); });
(void)({ const Value t129134 = c2_59908; invoke(t129134, NM(178), SITE(87951), nullptr, uint32_t(0)); });
(void)({ const Value t129137 = ({ const Value t129135 = o_59913; ({ const Value t129136[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t129135, NM(188), SITE(87952), t129136, uint32_t(1)); }); }); set(c2_59908, NM(25), t129137, SITE(87953)); t129137; });
(void)({ const Value t129138 = c2_59908; invoke(t129138, NM(174), SITE(87954), nullptr, uint32_t(0)); });
(void)({ const Value t129139 = c2_59908; ({ const Value t129140[] = {Value(3.3), Value(0.3)}; invoke(t129139, NM(181), SITE(87955), t129140, uint32_t(2)); }); });
(void)({ const Value t129141 = c2_59908; ({ const Value t129142[] = {Value(3.4), Value((-0.35))}; invoke(t129141, NM(180), SITE(87956), t129142, uint32_t(2)); }); });
(void)({ const Value t129143 = c2_59908; ({ const Value t129144[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t129143, NM(227), SITE(87957), t129144, uint32_t(4)); }); });
(void)({ const Value t129145 = c2_59908; ({ const Value t129146[] = {Value(1.3), Value((-1.2))}; invoke(t129145, NM(180), SITE(87958), t129146, uint32_t(2)); }); });
(void)({ const Value t129147 = c2_59908; ({ const Value t129148[] = {Value((-0.6)), Value((-1.2))}; invoke(t129147, NM(180), SITE(87959), t129148, uint32_t(2)); }); });
(void)({ const Value t129149 = c2_59908; ({ const Value t129150[] = {Value((-3.4)), Value((-0.45))}; invoke(t129149, NM(180), SITE(87960), t129150, uint32_t(2)); }); });
(void)({ const Value t129151 = c2_59908; ({ const Value t129152[] = {Value((-4.3)), Value((-1.75))}; invoke(t129151, NM(180), SITE(87961), t129152, uint32_t(2)); }); });
(void)({ const Value t129153 = c2_59908; ({ const Value t129154[] = {Value((-4.75)), Value((-1.75))}; invoke(t129153, NM(180), SITE(87962), t129154, uint32_t(2)); }); });
(void)({ const Value t129155 = c2_59908; ({ const Value t129156[] = {Value((-4.4)), Value((-0.05))}; invoke(t129155, NM(180), SITE(87963), t129156, uint32_t(2)); }); });
(void)({ const Value t129157 = c2_59908; ({ const Value t129158[] = {Value((-1.0)), Value(0.6)}; invoke(t129157, NM(180), SITE(87964), t129158, uint32_t(2)); }); });
(void)({ const Value t129159 = c2_59908; ({ const Value t129160[] = {Value(2.4), Value(0.6)}; invoke(t129159, NM(180), SITE(87965), t129160, uint32_t(2)); }); });
(void)({ const Value t129161 = c2_59908; invoke(t129161, NM(179), SITE(87966), nullptr, uint32_t(0)); });
(void)({ const Value t129162 = c2_59908; invoke(t129162, NM(176), SITE(87967), nullptr, uint32_t(0)); });
(void)({ const Value t129163 = c2_59908; invoke(t129163, NM(178), SITE(87968), nullptr, uint32_t(0)); });
(void)({ const Value t129166 = ({ const Value t129164 = o_59913; ({ const Value t129165[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t129164, NM(188), SITE(87969), t129165, uint32_t(1)); }); }); set(c2_59908, NM(25), t129166, SITE(87970)); t129166; });
(void)({ const Value t129167 = c2_59908; invoke(t129167, NM(174), SITE(87971), nullptr, uint32_t(0)); });
(void)({ const Value t129168 = c2_59908; ({ const Value t129169[] = {Value(1.7), Value((-0.5))}; invoke(t129168, NM(181), SITE(87972), t129169, uint32_t(2)); }); });
(void)({ const Value t129170 = c2_59908; ({ const Value t129171[] = {Value(1.2), Value((-1.05))}; invoke(t129170, NM(180), SITE(87973), t129171, uint32_t(2)); }); });
(void)({ const Value t129172 = c2_59908; ({ const Value t129173[] = {Value((-0.7)), Value((-1.05))}; invoke(t129172, NM(180), SITE(87974), t129173, uint32_t(2)); }); });
(void)({ const Value t129174 = c2_59908; ({ const Value t129175[] = {Value((-1.0)), Value((-0.5))}; invoke(t129174, NM(180), SITE(87975), t129175, uint32_t(2)); }); });
(void)({ const Value t129176 = c2_59908; invoke(t129176, NM(179), SITE(87976), nullptr, uint32_t(0)); });
(void)({ const Value t129177 = c2_59908; invoke(t129177, NM(176), SITE(87977), nullptr, uint32_t(0)); });
(void)({ const Value t129180 = ({ const Value t129178 = o_59913; ({ const Value t129179[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t129178, NM(188), SITE(87978), t129179, uint32_t(1)); }); }); set(c2_59908, NM(25), t129180, SITE(87979)); t129180; });
(void)({ const Value t129181 = c2_59908; ({ const Value t129182[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t129181, NM(44), SITE(87980), t129182, uint32_t(4)); }); });
(void)({ const Value t129183 = c2_59908; ({ const Value t129184[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t129183, NM(44), SITE(87981), t129184, uint32_t(4)); }); });
(void)({ const double t129185 = 0.5; set(c2_59908, NM(45), Value(t129185), SITE(87982)); t129185; });
(void)({ const Value t129186 = c2_59908; invoke(t129186, NM(174), SITE(87983), nullptr, uint32_t(0)); });
(void)({ const Value t129187 = c2_59908; ({ const Value t129188[] = {Value(3.5), Value((-1.0))}; invoke(t129187, NM(181), SITE(87984), t129188, uint32_t(2)); }); });
(void)({ const Value t129189 = c2_59908; ({ const Value t129190[] = {Value(3.5), Value(1.0)}; invoke(t129189, NM(180), SITE(87985), t129190, uint32_t(2)); }); });
(void)({ const Value t129191 = c2_59908; invoke(t129191, NM(178), SITE(87986), nullptr, uint32_t(0)); });
(void)({ const double t129192 = 1.0; set(c2_59908, NM(45), Value(t129192), SITE(87987)); t129192; });
(void)({ const Value t129193 = c2_59908; invoke(t129193, NM(38), SITE(87988), nullptr, uint32_t(0)); });
if (less(get(o_59913, NM(218), SITE(87989)), Value(0.1), 1)) {
(void)({ const Value t129194[] = {c2_59908, x_59909, y_59910, o_59913}; call(G.blink_1375, undefined, t129194, uint32_t(4)); });
}
return undefined;
}
// function 41682
Value w9373(const Call& c) { (void)c;   const Value q2_60092 = c.fn->held_()[0]; const Value a2_60097 = c.fn->held_()[1]; const Value b_60098 = c.fn->held_()[2]; const Value K_60076 = c.fn->held_()[3]; const double T5_60103 = num(c.fn->held_()[4]);  Value x_60106 = c[0]; Value y_60107 = c[1]; 
return Value(({ double t129751 = f9372(x_60106, q2_60092, a2_60097, b_60098, K_60076, T5_60103); (t129751 - f9372(y_60107, q2_60092, a2_60097, b_60098, K_60076, T5_60103)); }));
}
// function 43317
Value w9413(const Call& c) { (void)c;   const Value g_60285 = c.fn->held_()[0];  const Value t130030 = listOf(c[0]); Value c2_60286 = element(t130030, 0.0); Value p_60287 = element(t130030, 1.0); 
return ({ const Value t130031 = g_60285; ({ const Value t130032[] = {p_60287, c2_60286}; invoke(t130031, NM(43), SITE(88633), t130032, uint32_t(2)); }); });
}
// draw 43389
Value w9423(const Call& c) { (void)c;     Value x_60338 = c[0]; Value w_60339 = c[1]; Value h4_60340 = c[2]; 
Value g_60341 = ({ const Value t130118 = x_60338; ({ const Value t130119[] = {Value(0.0), Value(0.0), Value(0.0), h4_60340}; invoke(t130118, NM(280), SITE(88677), t130119, uint32_t(4)); }); });
(void)({ const Value t130120 = g_60341; ({ const Value t130121[] = {Value(0.0), TX(6985)}; invoke(t130120, NM(43), SITE(88678), t130121, uint32_t(2)); }); });
(void)({ const Value t130122 = g_60341; ({ const Value t130123[] = {Value(1.0), TX(6986)}; invoke(t130122, NM(43), SITE(88679), t130123, uint32_t(2)); }); });
(void)({ const Value t130124 = g_60341; set(x_60338, NM(25), t130124, SITE(88680)); t130124; });
(void)({ const Value t130125 = x_60338; ({ const Value t130126[] = {Value(0.0), Value(0.0), w_60339, h4_60340}; invoke(t130125, NM(44), SITE(88681), t130126, uint32_t(4)); }); });
(void)({ const double t130127 = 1.6; set(x_60338, NM(177), Value(t130127), SITE(88682)); t130127; });
(void)({ const Value t130128 = TX(6987); set(x_60338, NM(173), t130128, SITE(88683)); t130128; });
(void)({ const Value t130129 = x_60338; invoke(t130129, NM(174), SITE(88684), nullptr, uint32_t(0)); });
{ double i_60342 = (-14.0);
for (; (i_60342 <= 28.0); (i_60342 = (i_60342 + 1.0))) {
{
(void)({ const Value t130131 = x_60338; ({ const Value t130132[] = {Value(({ double t130133 = (num(w_60339) * 0.5); (t130133 + (((i_60342 - 7.0) * num(w_60339)) * 0.03)); })), Value((num(h4_60340) * 0.5))}; invoke(t130131, NM(181), SITE(88685), t130132, uint32_t(2)); }); });
(void)({ const Value t130134 = x_60338; ({ const Value t130135[] = {Value(({ double t130136 = (num(w_60339) * 0.5); (t130136 + (((i_60342 - 7.0) * num(w_60339)) * 0.13)); })), h4_60340}; invoke(t130134, NM(180), SITE(88686), t130135, uint32_t(2)); }); });
}
} }
{ double i_60343 = 0.0;
for (; (i_60343 < 9.0); (i_60343 = (i_60343 + 1.0))) {
{
double y_60344 = (num(h4_60340) * (0.5 + (0.5 * Jpow((i_60343 / 8.0), 1.8))));
(void)({ const Value t130138 = x_60338; ({ const Value t130139[] = {Value(0.0), Value(y_60344)}; invoke(t130138, NM(181), SITE(88687), t130139, uint32_t(2)); }); });
(void)({ const Value t130140 = x_60338; ({ const Value t130141[] = {w_60339, Value(y_60344)}; invoke(t130140, NM(180), SITE(88688), t130141, uint32_t(2)); }); });
}
} }
(void)({ const Value t130142 = x_60338; invoke(t130142, NM(178), SITE(88689), nullptr, uint32_t(0)); });
(void)({ const Value t130143 = TX(6988); set(x_60338, NM(173), t130143, SITE(88690)); t130143; });
(void)({ const double t130144 = 2.4; set(x_60338, NM(177), Value(t130144), SITE(88691)); t130144; });
(void)({ const Value t130145 = x_60338; invoke(t130145, NM(174), SITE(88692), nullptr, uint32_t(0)); });
(void)({ const Value t130146 = x_60338; ({ const Value t130147[] = {Value(0.0), Value((num(h4_60340) * 0.5))}; invoke(t130146, NM(181), SITE(88693), t130147, uint32_t(2)); }); });
(void)({ const Value t130148 = x_60338; ({ const Value t130149[] = {w_60339, Value((num(h4_60340) * 0.5))}; invoke(t130148, NM(180), SITE(88694), t130149, uint32_t(2)); }); });
(void)({ const Value t130150 = x_60338; invoke(t130150, NM(178), SITE(88695), nullptr, uint32_t(0)); });
return undefined;
}
// rubyOf 46696
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60553 = c[0]; Value b_60554 = c[1]; 
return ({ const Value t130578 = G.RUBY_1501; const Value t130579 = add(q2_60553, b_60554); Value t130577 = element(t130578, t130579); if (t130577.none()) { t130577 = add(TX(1395), ({ const Value t130585 = ({ const Value t130583 = ({ Arr* t130580 = array(2); spread(t130580, ({ const Value t130581 = listed({q2_60553, b_60554}); ({ const Value t130582[] = {Value(function(w9486, "", 1, {}, 2))}; invoke(t130581, NM(16), SITE(88928), t130582, uint32_t(1)); }); })); t130580->push(Value(1.0)); const Value t130580r = call(G.ruby_1457, undefined, t130580->a, uint32_t(t130580->n)); keep(t130580); t130580r; }); ({ const Value t130584[] = {Value(function(w9488, "", 1, {}, 2))}; invoke(t130583, NM(16), SITE(88929), t130584, uint32_t(1)); }); }); ({ const Value t130586[] = {TX(2)}; invoke(t130585, NM(17), SITE(88930), t130586, uint32_t(1)); }); })); put(t130578, t130579, t130577); } t130577; });
}
// racer 46750
Value w9521(const Call& c) { Globals& G = *now_; (void)c;     Value i_60637 = c[0]; Value coat3_60638 = c[1]; Value bare6_60639 = c[2]; 
return ({ Obj* t130781 = object(4); t130781->put(NM(84), TX(7009)); t130781->put(NM(156), TX(7010)); t130781->put(NM(98), (truthy(bare6_60639) ? null : TX(1618))); copyInto(t130781, ({ const Value t130782[] = {i_60637, coat3_60638}; call(G.dress_1516, undefined, t130782, uint32_t(2)); })); Value{t130781}; });
}
// con 49144
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61500 = c[0]; Value seed2_61501 = c[1]; Value ph_61502 = c[2]; 
Value r_61503 = ({ const Value t132197[] = {seed2_61501, Value(22.0)}; call(G.dice3_1566, undefined, t132197, uint32_t(2)); }); Value a2_61504 = ({ const Value t132198[] = {Value((-0.13)), Value(0.13)}; call(r_61503, undefined, t132198, uint32_t(2)); }); Value w_61505 = ({ const Value t132199[] = {Value(0.05), Value(0.13)}; call(r_61503, undefined, t132199, uint32_t(2)); }); Value s2_61506 = ({ const Value t132200[] = {Value(0.0), Value(9.0)}; call(r_61503, undefined, t132200, uint32_t(2)); }); Value old3_61507 = ({ const Value t132201[] = {Value(0.3), Value(1.0)}; call(r_61503, undefined, t132201, uint32_t(2)); });
return Value(function(w9739, "", 2, {W9_61500, a2_61504, s2_61506, w_61505, ph_61502, old3_61507}, 2));
}
// function 49198
Value w9749(const Call& c) { Globals& G = *now_; (void)c;   const double ca_61585 = num(c.fn->held_()[0]); const double sa_61586 = num(c.fn->held_()[1]); const Value s0_61587 = c.fn->held_()[2]; const Value s1_61588 = c.fn->held_()[3]; const Value ph_61582 = c.fn->held_()[4];  Value U2_61589 = c[0]; Value Z6_61590 = c[1]; Value lod_61591 = c[2]; 
double x_61592 = ({ double t132284 = (num(U2_61589) * ca_61585); (t132284 + (num(Z6_61590) * sa_61586)); }); double y_61593 = ({ double t132285 = ((-num(U2_61589)) * sa_61586); (t132285 + (num(Z6_61590) * ca_61585)); }); Value m3_61594 = ({ const Value t132286[] = {add(Value((x_61592 * 0.07)), s0_61587), ({ Value t132287 = add(Value((y_61593 * 0.16)), s1_61588); add(t132287, Value((num(ph_61582) * 0.004))); })}; call(G.fb_1560, undefined, t132286, uint32_t(2)); }); Value n3_61595 = ({ const Value t132288[] = {add(Value((x_61592 * 0.22)), s1_61588), Value(((y_61593 * 0.55) + (0.2 * num(m3_61594))))}; call(G.fb_1560, undefined, t132288, uint32_t(2)); }); Value f3_61596 = ({ const Value t132289[] = {Value((x_61592 * 0.8)), add(Value((y_61593 * 2.2)), s0_61587)}; call(G.fb_1560, undefined, t132289, uint32_t(2)); });
(void)(G.A_1562 = ({ const Value t132290[] = {Value(({ double t132291 = (0.8 + (0.38 * num(m3_61594))); (t132291 + ((0.22 * num(n3_61595)) * num(lod_61591))); }))}; call(G.clamp4_224, undefined, t132290, uint32_t(1)); }));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = ({ const Value t132292[] = {Value(({ double t132294 = ({ double t132293 = (0.4 + (0.6 * num(m3_61594))); (t132293 + ((0.42 * num(n3_61595)) * num(lod_61591))); }); (t132294 + ((0.12 * num(f3_61596)) * num(lod_61591))); }))}; call(G.clamp4_224, undefined, t132292, uint32_t(1)); }));
return undefined;
}
// nlc 49277
Value w9760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61705 = c[0]; Value ph_61706 = c[1]; 
Value s0_61707 = ({ const Value t132414[] = {s2_61705, Value(7.0)}; call(G.hash_228, undefined, t132414, uint32_t(2)); }); Value s1_61708 = ({ const Value t132415[] = {s2_61705, Value(8.0)}; call(G.hash_228, undefined, t132415, uint32_t(2)); });
return Value(function(w9761, "", 3, {s0_61707, s1_61708, ph_61706}, 2));
}
// function 52103
Value w9931(const Call& c) { (void)c;   const Value c2_62518 = c.fn->held_()[0];  Value p_62590 = c[0]; Value i_62591 = c[1]; 
return ({ const Value t135454 = c2_62518; const Value t135455 = element(t135454, (truthy(i_62591) ? TX(106) : TX(107))); ({ const Value t135456[] = {element(p_62590, 0.0), element(p_62590, 1.0)}; call(t135455, t135454, t135456, uint32_t(2)); }); });
}
// track3 52410
Value f9954(Value z_62788, double w_62789, Value c2_62768, Value R4_62767) { 
(void)({ const Value t135878 = c2_62768; invoke(t135878, NM(174), SITE(92472), nullptr, uint32_t(0)); });
(void)({ const Value t135879 = R4_62767; ({ const Value t135880[] = {({ const Value t135881 = z_62788; ({ const Value t135882[] = {Value(function(w9955, "", 1, {Value(w_62789)}, 2))}; invoke(t135881, NM(16), SITE(92473), t135882, uint32_t(1)); }); })}; invoke(t135879, NM(202), SITE(92474), t135880, uint32_t(1)); }); });
(void)({ const Value t135883 = R4_62767; ({ const Value t135884[] = {({ const Value t135885 = z_62788; ({ const Value t135886[] = {Value(function(w9956, "", 1, {Value(w_62789)}, 2))}; invoke(t135885, NM(16), SITE(92475), t135886, uint32_t(1)); }); })}; invoke(t135883, NM(562), SITE(92476), t135884, uint32_t(1)); }); });
(void)({ const Value t135887 = c2_62768; invoke(t135887, NM(179), SITE(92477), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 53086
Value w10000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63468 = c[0]; Value k_63469 = c[1]; 
(void)({ const Value t136923 = x_63468; set(self, NM(7), t136923, SITE(93332)); t136923; });
(void)({ const Value t136924 = k_63469; set(self, NM(158), t136924, SITE(93333)); t136924; });
(void)({ const bool t136925 = less(k_63469, Value(74.0), 1); set(self, NM(858), Value(t136925), SITE(93334)); t136925; });
return self;
}
// glow 53224
Value w10019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63564 = c[0]; Value b_63565 = c[1]; Value r_63566 = c[2]; Value c2_63567 = c[3]; Value al_63568 = c[4]; Value t137069 = c[5]; if (t137069.undef()) t137069 = r_63566; Value q2_63569 = t137069; 
(void)f1813(get(self, NM(7), SITE(93440)), a2_63564, b_63565, r_63566, q2_63569, c2_63567, al_63568);
return undefined;
}
// stand2 53318
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value p_63618 = c[0]; Value t137193 = c[1]; if (t137193.undef()) t137193 = Value(0.36); Value h4_63619 = t137193; 
(void)({ const Value t137194 = p_63618; ({ const Value t137195[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(7062)}; invoke(t137194, NM(236), SITE(93523), t137195, uint32_t(2)); }); });
(void)({ const Value t137196 = p_63618; ({ const Value t137197[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(7063), Value(0.0)}; invoke(t137196, NM(236), SITE(93524), t137197, uint32_t(3)); }); });
(void)({ const Value t137198 = p_63618; ({ const Value t137199[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_63619) - 0.2))), G.STEEL3_1683}; invoke(t137198, NM(152), SITE(93525), t137199, uint32_t(5)); }); });
(void)({ const Value t137200 = p_63618; ({ const Value t137201[] = {glue({TX(7075), h4_63619, TX(7076), Value((num(h4_63619) - 0.035)), TX(7077), h4_63619, TX(7078), Value((num(h4_63619) - 0.012)), TX(7079)}), TX(1687)}; invoke(t137200, NM(232), SITE(93526), t137201, uint32_t(2)); }); });
return undefined;
}
// hoist 53489
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value p_63653 = c[0]; Value t137304 = c[1]; if (t137304.undef()) t137304 = Value(object()); Value s2_63654 = t137304; 
Value a2_63655 = ({ const Value t137305 = get(s2_63654, NM(1027), SITE(93578)); truthy(t137305) ? t137305 : Value(0.0); }); Value L3_63656 = ({ const Value t137306 = get(s2_63654, NM(951), SITE(93579)); !t137306.none() ? t137306 : Value(1.05); }); Value e_63657 = listed({Value(((-num(add(L3_63656, Value(0.2)))) * std::cos(num(a2_63655)))), Value((1.42 + (num(add(L3_63656, Value(0.2))) * std::sin(num(a2_63655)))))}); Value Y_63658 = TX(4115);
(void)({ const Value t137307 = p_63653; ({ const Value t137308[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t137307, NM(330), SITE(93580), t137308, uint32_t(3)); }); });
(void)({ const Value t137309 = p_63653; ({ const Value t137310[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_63658, Value(0.07)}; invoke(t137309, NM(270), SITE(93581), t137310, uint32_t(3)); }); });
(void)({ const Value t137311 = p_63653; ({ const Value t137312[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_63658, Value(0.075)}; invoke(t137311, NM(270), SITE(93582), t137312, uint32_t(3)); }); });
(void)({ const Value t137313 = p_63653; ({ const Value t137314[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_63658, Value(0.04)}; invoke(t137313, NM(270), SITE(93583), t137314, uint32_t(3)); }); });
for (Walk t137315(listed({Value((-1.27)), Value(0.2)})); t137315.next();) { Value q2_63660 = t137315.now();
(void)({ const Value t137316 = p_63653; ({ const Value t137317[] = {q2_63660, Value(0.045), Value(0.045), TX(233)}; invoke(t137316, NM(137), SITE(93584), t137317, uint32_t(4)); }); });
}
Value m3_63659 = listed({Value(((-0.62) * std::cos(num(a2_63655)))), Value(((1.42 + (0.62 * std::sin(num(a2_63655)))) - 0.04))});
(void)({ const Value t137318 = p_63653; ({ const Value t137319[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t137320[] = {Value(0.06), element(m3_63659, 0.0), Value(0.62)}; call(G.mix6_1676, undefined, t137320, uint32_t(3)); }), ({ const Value t137321[] = {Value(0.62), element(m3_63659, 1.0), Value(0.62)}; call(G.mix6_1676, undefined, t137321, uint32_t(3)); })})}), TX(4163), Value(0.075)}; invoke(t137318, NM(270), SITE(93585), t137319, uint32_t(3)); }); });
(void)({ const Value t137322 = p_63653; ({ const Value t137323[] = {listed({listed({({ const Value t137324[] = {Value(0.06), element(m3_63659, 0.0), Value(0.55)}; call(G.mix6_1676, undefined, t137324, uint32_t(3)); }), ({ const Value t137325[] = {Value(0.62), element(m3_63659, 1.0), Value(0.55)}; call(G.mix6_1676, undefined, t137325, uint32_t(3)); })}), m3_63659}), TX(7094), Value(0.032)}; invoke(t137322, NM(270), SITE(93586), t137323, uint32_t(3)); }); });
(void)({ const Value t137326 = p_63653; ({ const Value t137327[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_63655)))), Value((1.42 + (0.62 * std::sin(num(a2_63655)))))})}), Y_63658, Value(0.085)}; invoke(t137326, NM(270), SITE(93587), t137327, uint32_t(3)); }); });
(void)({ const Value t137328 = p_63653; ({ const Value t137329[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_63655)))), Value((1.42 + (0.6 * std::sin(num(a2_63655)))))}), e_63657}), TX(7095), Value(0.06)}; invoke(t137328, NM(270), SITE(93588), t137329, uint32_t(3)); }); });
(void)({ const Value t137330 = p_63653; ({ const Value t137331[] = {Value(0.0), Value(1.42), Value(0.035), TX(1687)}; invoke(t137330, NM(137), SITE(93589), t137331, uint32_t(4)); }); });
if (({ Value t137332 = get(s2_63654, NM(909), SITE(93590)); !equal(t137332, ({ 0.0; undefined; })); })) {
(void)({ const Value t137333 = p_63653; ({ const Value t137334[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_63654, NM(909), SITE(93591))))))})}), G.STEEL3_1683, Value(0.022)}; invoke(t137333, NM(270), SITE(93592), t137334, uint32_t(3)); }); });
}
return e_63657;
}
// vice 53546
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value p_63680 = c[0]; 
(void)({ const Value t137404 = p_63680; ({ const Value t137405[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5617)}; invoke(t137404, NM(152), SITE(93626), t137405, uint32_t(5)); }); });
(void)({ const Value t137406 = p_63680; ({ const Value t137407[] = {TX(7099), TX(1681)}; invoke(t137406, NM(232), SITE(93627), t137407, uint32_t(2)); }); });
(void)({ const Value t137408 = p_63680; ({ const Value t137409[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1681)}; invoke(t137408, NM(152), SITE(93628), t137409, uint32_t(5)); }); });
(void)({ const Value t137410 = p_63680; ({ const Value t137411[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1683, Value(0.02)}; invoke(t137410, NM(270), SITE(93629), t137411, uint32_t(3)); }); });
(void)({ const Value t137412 = p_63680; ({ const Value t137413[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1683, Value(0.012)}; invoke(t137412, NM(198), SITE(93630), t137413, uint32_t(3)); }); });
(void)({ const Value t137414 = p_63680; ({ const Value t137415[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1683}; invoke(t137414, NM(152), SITE(93631), t137415, uint32_t(5)); }); });
(void)({ const Value t137416 = p_63680; ({ const Value t137417[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1683}; invoke(t137416, NM(152), SITE(93632), t137417, uint32_t(5)); }); });
return undefined;
}
// drainer 53867
Value w10095(const Call& c) { (void)c;     Value p_63833 = c[0]; Value t_63834 = c[1]; 
(void)({ const Value t137939 = p_63833; ({ const Value t137940[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t137939, NM(330), SITE(93923), t137940, uint32_t(3)); }); });
for (Walk t137941(listed({Value((-1.0)), Value(1.0)})); t137941.next();) { Value d_63835 = t137941.now();
(void)({ const Value t137942 = p_63833; ({ const Value t137943[] = {Value((num(d_63835) * 0.24)), Value(0.04), Value(0.04), TX(233)}; invoke(t137942, NM(137), SITE(93924), t137943, uint32_t(4)); }); });
}
(void)({ const Value t137944 = p_63833; ({ const Value t137945[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t137946 = p_63833; ({ const Value t137947[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7219)}), listed({Value(0.4), TX(7097)}), listed({Value(1.0), TX(7220)})}; invoke(t137946, NM(251), SITE(93925), t137947, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t137944, NM(152), SITE(93926), t137945, uint32_t(7)); }); });
(void)({ const Value t137948 = p_63833; ({ const Value t137949[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4348)}; invoke(t137948, NM(152), SITE(93927), t137949, uint32_t(5)); }); });
(void)({ const Value t137950 = p_63833; ({ const Value t137951[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1687)}; invoke(t137950, NM(236), SITE(93928), t137951, uint32_t(2)); }); });
return undefined;
}
// function 54208
Value w10144(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_63961 = c.fn->held_()[0];  Value p2_63965 = c[0]; 
return ({ const Value t138203[] = {p2_63965, Value((num(h4_63961) * 0.085))}; call(G.spud_1756, undefined, t138203, uint32_t(2)); });
}
// path2 54921
Value w10187(const Call& c) { (void)c;     Value K_64176 = c[0]; Value R4_64177 = c[1]; Value z_64178 = c[2]; Value on13_64179 = c[3]; Value t138643 = c[4]; if (t138643.undef()) t138643 = Value(0.0); Value up6_64180 = t138643; 
const Value t138644 = K_64176; needObject(t138644); Value c2_64181 = get(t138644, NM(154), SITE(94410)); Value PX_64182 = get(t138644, NM(311), SITE(94411)); Value PY_64183 = get(t138644, NM(312), SITE(94412));
bool pen7_64184 = false;
{ double i_64185 = 0.0;
for (; ({ double t138646 = i_64185; less(Value(t138646), get(R4_64177, NM(1324), SITE(94413)), 2); }); (i_64185 = (i_64185 + 1.0))) {
{
if (truthy(({ const Value t138648 = on13_64179; !truthy(t138648) ? t138648 : Value(!truthy(({ const Value t138647[] = {Value(i_64185)}; call(on13_64179, undefined, t138647, uint32_t(1)); }))); }))) {
{
(void)(pen7_64184 = false);
continue;
}
}
Value X_64186 = ({ Value t138650 = get(R4_64177, NM(142), SITE(94414)); add(t138650, Value(({ double t138649 = i_64185; (t138649 * num(get(R4_64177, NM(1321), SITE(94415)))); }))); }); Value q2_64187 = (equal(Value(kindOf(z_64178)), TX(1805)) ? z_64178 : ({ const Value t138651[] = {Value(i_64185)}; call(z_64178, undefined, t138651, uint32_t(1)); })); Value x_64188 = ({ const Value t138652[] = {X_64186, q2_64187}; call(PX_64182, undefined, t138652, uint32_t(2)); }); Value y_64189 = ({ const Value t138653[] = {add(({ Value t138654 = get(R4_64177, NM(663), SITE(94416)); element(t138654, i_64185); }), up6_64180), q2_64187}; call(PY_64183, undefined, t138653, uint32_t(2)); });
if (pen7_64184) { (void)({ const Value t138655 = c2_64181; ({ const Value t138656[] = {x_64188, y_64189}; invoke(t138655, NM(180), SITE(94417), t138656, uint32_t(2)); }); });
 } else { (void)({ const Value t138657 = c2_64181; ({ const Value t138658[] = {x_64188, y_64189}; invoke(t138657, NM(181), SITE(94418), t138658, uint32_t(2)); }); });
 }
(void)(pen7_64184 = true);
}
} }
return undefined;
}
// limitMag 55989
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64365 = c[0]; 
return Value(({ Value t138914 = ({ const Value t138912[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t138913[] = {get(L3_64365, NM(367), SITE(94487)), Value((-3.5)), Value((-17.0))}; call(G.ease_227, undefined, t138913, uint32_t(3)); })), 0.72))}; call(G.mix3_225, undefined, t138912, uint32_t(3)); }); (num(t138914) - (1.6 * num(get(L3_64365, NM(340), SITE(94488))))); }));
}
// brink 56608
Value w10260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64557 = c[0]; Value z_64558 = c[1]; 
if (less(z_64558, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_64559 = get(self, NM(4), SITE(94812)); Value RG_64560 = get(self, NM(389), SITE(94813)); Value c2_64561 = ({ const Value t139392 = w_64559; ({ const Value t139393[] = {X_64557}; invoke(t139392, NM(112), SITE(94814), t139393, uint32_t(1)); }); }); double left_64562 = (num(X_64557) - num(get(c2_64561, NM(123), SITE(94815)))); double right_64563 = (num(get(c2_64561, NM(75), SITE(94816))) - num(X_64557)); bool own9_64564 = !!truthy(get(element(RG_64560, get(c2_64561, NM(114), SITE(94817))), NM(153), SITE(94818)));
if ((Jmin(left_64562, right_64563) > 2400.0)) {
return Value((own9_64564 ? 10000.0 : 0.0));
}
bool l_64565 = (left_64562 < right_64563); double d_64566 = (l_64565 ? left_64562 : right_64563); Value o_64567 = ({ const Value t139394 = w_64559; ({ const Value t139395[] = {(l_64565 ? Value((num(get(c2_64561, NM(123), SITE(94819))) - 1.0)) : add(get(c2_64561, NM(75), SITE(94820)), Value(1.0)))}; invoke(t139394, NM(112), SITE(94821), t139395, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_64560, get(o_64567, NM(114), SITE(94822))), NM(153), SITE(94823))) == own9_64564)) {
return Value((own9_64564 ? 10000.0 : 0.0));
}
double id_64568 = Jround(num((l_64565 ? get(c2_64561, NM(123), SITE(94824)) : get(c2_64561, NM(75), SITE(94825))))); Value sd_64569 = get(w_64559, NM(131), SITE(94826)); double e_64570 = ({ double t139402 = ({ double t139399 = (((own9_64564 ? d_64566 : (-d_64566)) - 46.0) - (26.0 * num(({ const Value t139396[] = {sd_64569, Value(1700.0), Value((id_64568 + (num(z_64558) / 60.0)))}; call(G.noise_229, undefined, t139396, uint32_t(3)); })))); (t139399 - ({ double t139398 = (num(z_64558) * 0.3); (t139398 * num(({ const Value t139397[] = {sd_64569, Value(1701.0), Value((id_64568 + (std::log(num(z_64558)) * 2.3)))}; call(G.noise_229, undefined, t139397, uint32_t(3)); }))); })); }); (t139402 - ({ double t139401 = Jmin(9.0, (num(z_64558) * 0.06)); (t139401 * num(({ const Value t139400[] = {sd_64569, Value(1702.0), Value((num(X_64557) / (3.0 + (num(z_64558) * 0.04))))}; call(G.noise_229, undefined, t139400, uint32_t(3)); }))); })); });
return Value(((e_64570 <= 0.0) ? 0.0 : ({ double t139404 = Jmax(500.0, (num(z_64558) * 1.6)); (t139404 * num(({ const Value t139403[] = {Value(e_64570), Value(0.0), Value((40.0 + (num(z_64558) * 0.1)))}; call(G.ease_227, undefined, t139403, uint32_t(3)); }))); })));
}
// malga 62145
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value K_65226 = c[0]; Value i_65227 = c[1]; Value T5_65228 = c[2]; 
Value P15_65229 = f128(K_65226, T5_65228, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t140885 = T5_65228; ({ const Value t140886[] = {Value(1.0)}; invoke(t140885, NM(152), SITE(95699), t140886, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_65230 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t140887 = P15_65229; ({ const Value t140888[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1953, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t140887, NM(90), SITE(95700), t140888, uint32_t(9)); }); });
(void)({ const Value t140889 = P15_65229; ({ const Value t140890[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_65230, Value(false)}; invoke(t140889, NM(107), SITE(95701), t140890, uint32_t(6)); }); });
(void)({ const Value t140891 = P15_65229; ({ const Value t140892[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_65227, NM(131), SITE(95702))}; invoke(t140891, NM(269), SITE(95703), t140892, uint32_t(9)); }); });
(void)({ const Value t140893 = P15_65229; ({ const Value t140894[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t140893, NM(90), SITE(95704), t140894, uint32_t(9)); }); });
(void)({ const Value t140895 = P15_65229; ({ const Value t140896[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_65230}; invoke(t140895, NM(107), SITE(95705), t140896, uint32_t(5)); }); });
(void)({ const Value t140897 = P15_65229; ({ const Value t140898[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_65227, NM(131), SITE(95706)), Value(1.0))}; invoke(t140897, NM(269), SITE(95707), t140898, uint32_t(9)); }); });
(void)({ const Value t140899 = P15_65229; ({ const Value t140900[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_65227, NM(131), SITE(95708)), Value(2.0))}; invoke(t140899, NM(269), SITE(95709), t140900, uint32_t(9)); }); });
(void)({ const Value t140901 = P15_65229; ({ const Value t140902[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t140901, NM(107), SITE(95710), t140902, uint32_t(5)); }); });
(void)({ const Value t140903 = P15_65229; ({ const Value t140904[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t140903, NM(107), SITE(95711), t140904, uint32_t(5)); }); });
(void)({ const Value t140905 = P15_65229; ({ const Value t140906[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t140905, NM(275), SITE(95712), t140906, uint32_t(7)); }); });
(void)({ const Value t140907 = P15_65229; ({ const Value t140908[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_65229, NM(254), SITE(95713)), Value(0.9)}; invoke(t140907, NM(261), SITE(95714), t140908, uint32_t(3)); }); });
(void)({ const Value t140909 = P15_65229; ({ const Value t140910[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t140909, NM(260), SITE(95715), t140910, uint32_t(3)); }); });
{ double e_65231 = 0.0;
for (; (e_65231 < 4.0); (e_65231 = (e_65231 + 1.0))) {
(void)({ const Value t140912 = P15_65229; ({ const Value t140913[] = {Value(((-5.0) + (e_65231 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t140912, NM(107), SITE(95716), t140913, uint32_t(6)); }); });
} }
if (less(get(K_65226, NM(347), SITE(95717)), Value(0.3), 0)) {
(void)({ Value t140915; t140915 = ({ const Value t140916 = K_65226; const Value t140917 = get(t140916, NM(1473), SITE(95718)); if (t140917.none()) goto L140914; ({ const Value t140918[] = {made(SHAPE(1629), {get(i_65227, NM(77), SITE(95719)), get(i_65227, NM(133), SITE(95720)), Value(double(i32(num(get(i_65227, NM(131), SITE(95721)))) & i32(4095.0))), get(T5_65228, NM(152), SITE(95722))}), TX(6593), made(SHAPE(997), {Value(5.0)})}; call(t140917, t140916, t140918, uint32_t(3)); }); }); L140914: t140915; });
}
return undefined;
}
// function 63053
Value w10466(const Call& c) { (void)c;     Value R4_65839 = c[0]; 
return Value((truthy(get(R4_65839, NM(1402), SITE(96759))) ? 1.0 : 0.0));
}
// function 63103
Value w10475(const Call& c) { (void)c;     Value R5_65887 = c[0]; 
return ({ const Value t142605 = get(R5_65887, NM(926), SITE(96769)); truthy(t142605) ? t142605 : Value(0.0); });
}
// between2 63342
Value w10502(const Call& c) { (void)c;     Value a2_65977 = c[0]; Value b_65978 = c[1]; Value u_65979 = c[2]; 
return ({ const Value t142759 = a2_65977; ({ const Value t142760[] = {Value(function(w10503, "", 2, {b_65978, u_65979}, 2))}; invoke(t142759, NM(16), SITE(96886), t142760, uint32_t(1)); }); });
}
// cypress 64361
Value w10593(const Call& c) { (void)c;     Value set8_66348 = c[0]; Value h4_66349 = c[1]; Value S37_66350 = c[2]; 
return ({ const Value t143475[] = {Value(4.0), Value(function(w10594, "", 1, {h4_66349}, 2))}; call(set8_66348, undefined, t143475, uint32_t(2)); });
}
// disc 64554
Value w10620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_66421 = c.fn->held_()[0]; const Value X_66422 = c.fn->held_()[1]; const Value Y_66423 = c.fn->held_()[2]; const Value m3_66418 = c.fn->held_()[3]; const Value ink_66419 = c.fn->held_()[4]; const Value x_66416 = c.fn->held_()[5]; const Value dir_66420 = c.fn->held_()[6]; const Value y_66417 = c.fn->held_()[7];  Value a2_66442 = c[0]; Value b_66443 = c[1]; Value r_66444 = c[2]; Value f3_66445 = c[3]; Value s2_66446 = c[4]; 
(void)({ const Value t143724 = c2_66421; invoke(t143724, NM(174), SITE(97490), nullptr, uint32_t(0)); });
(void)({ const Value t143725 = c2_66421; ({ const Value t143726[] = {f10615(a2_66442, x_66416, m3_66418, dir_66420), Value(f10616(b_66443, y_66417, m3_66418)), Value((num(r_66444) * num(m3_66418))), Value(0.0), Value(G.TAU35_2071)}; invoke(t143725, NM(190), SITE(97491), t143726, uint32_t(5)); }); });
if (truthy(f3_66445)) {
{
(void)({ const Value t143727 = f3_66445; set(c2_66421, NM(25), t143727, SITE(97492)); t143727; });
(void)({ const Value t143728 = c2_66421; invoke(t143728, NM(176), SITE(97493), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_66446)) {
{
(void)({ const Value t143729 = ink_66419; set(c2_66421, NM(173), t143729, SITE(97494)); t143729; });
(void)({ const Value t143730 = c2_66421; invoke(t143730, NM(178), SITE(97495), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// golden 66321
Value w10773(const Call& c) { (void)c;     Value a2_67324 = c[0]; Value b_67325 = c[1]; 
return Value(function(w10774, "", 1, {a2_67324, b_67325}, 2));
}
// typeOf 67000
Value w10831(const Call& c) { (void)c;     Value K_67581 = c[0]; Value t_67582 = c[1]; 
return get(({ const Value t146698 = get(K_67581, NM(144), SITE(99303)); ({ const Value t146699[] = {Value((num(({ Value t146700 = get(t_67582, NM(77), SITE(99304)); add(t146700, get(t_67582, NM(75), SITE(99305))); })) / 2.0))}; invoke(t146698, NM(112), SITE(99306), t146699, uint32_t(1)); }); }), NM(114), SITE(99307));
}
// controltower 69277
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value K_68457 = c[0]; Value i_68458 = c[1]; Value T5_68459 = c[2]; 
(void)({ const Value t148863[] = {K_68457, i_68458, Value(function(w11003, "", 0, {K_68457, T5_68459, i_68458}, 2))}; call(G.rooted_2240, undefined, t148863, uint32_t(3)); });
(void)({ const Value t148864[] = {K_68457, i_68458, Value(Jmax(53.0, (num(get(i_68458, NM(133), SITE(100607))) - 5.0))), listed({listed({Value((-22.0)), TX(1338), TX(6632)}), listed({Value(4.0), TX(1002), TX(7859)})})}; call(G.cars2_2238, undefined, t148864, uint32_t(4)); });
return undefined;
}
// W9 69335
double f11008(double u_68497) { 
return (110.0 + (420.0 * Jpow(u_68497, 0.7)));
}
// guitar 69932
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value K_68912 = c[0]; Value q2_68913 = c[1]; Value T5_68914 = c[2]; 
Value P15_68915 = f128(K_68912, T5_68914, undefined);
(void)({ const Value t150025[] = {P15_68915, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_68913, NM(135), SITE(101349))}; call(G.rockOf_2268, undefined, t150025, uint32_t(6)); });
(void)({ const Value t150026[] = {K_68912, q2_68913, Value(0.0), made(SHAPE(1705), {Value(1.0), TX(799), TX(798), Value(1.0), Value(2.0), TX(7877)})}; call(G.doer_2259, undefined, t150026, uint32_t(4)); });
(void)({ const Value t150027[] = {K_68912, q2_68913, Value(2.6), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t150027, uint32_t(5)); });
if (less(get(get(K_68912, NM(186), SITE(101350)), NM(218), SITE(101351)), Value(0.5), 1)) {
(void)({ const Value t150028[] = {K_68912, P15_68915, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2269, undefined, t150028, uint32_t(5)); });
}
return undefined;
}
// convoy 70548
Value w11152(const Call& c) { Globals& G = *now_; (void)c;     Value K_69275 = c[0]; Value q2_69276 = c[1]; Value T5_69277 = c[2]; 
Value g_69278 = ({ const Value t150906[] = {K_69275, Value(360.0), Value(11.0), ({ const Value t150907 = T5_69277; ({ const Value t150908[] = {Value(1.0)}; invoke(t150907, NM(152), SITE(101871), t150908, uint32_t(1)); }); }), Value((less(({ const Value t150909 = T5_69277; ({ const Value t150910[] = {Value(2.0)}; invoke(t150909, NM(152), SITE(101872), t150910, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t150906, uint32_t(5)); }); double d_69279 = (less(({ const Value t150911 = T5_69277; ({ const Value t150912[] = {Value(2.0)}; invoke(t150911, NM(152), SITE(101873), t150912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_69280 = 0.0;
for (; (e_69280 < 4.0); (e_69280 = (e_69280 + 1.0))) {
(void)({ const Value t150914 = K_69275; ({ const Value t150915[] = {made(SHAPE(420), {(truthy(Jmod(e_69280, 3.0)) ? TX(7935) : TX(1338)), Value(({ Value t150916 = add(get(q2_69276, NM(77), SITE(101874)), g_69278); (num(t150916) - ((d_69279 * e_69280) * 22.0)); })), Value(d_69279), Value(11.0), Value((truthy(Jmod(e_69280, 3.0)) ? 7.0 : 5.4)), TX(7936), Value((num(g_69278) * d_69279))}), get(q2_69276, NM(133), SITE(101875)), Value(function(w11153, "", 1, {K_69275, q2_69276}, 2))}; invoke(t150914, NM(1501), SITE(101876), t150915, uint32_t(3)); }); });
} }
if (less(get(get(K_69275, NM(145), SITE(101877)), NM(508), SITE(101878)), Value(0.3), 0)) {
(void)({ const Value t150917 = K_69275; ({ const Value t150918[] = {Value((num(add(get(q2_69276, NM(77), SITE(101879)), g_69278)) - (d_69279 * 70.0))), Value(function(w11154, "", 1, {K_69275, q2_69276}, 2)), get(q2_69276, NM(133), SITE(101880)), Value(d_69279), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t150917, NM(695), SITE(101881), t150918, uint32_t(9)); }); });
}
return undefined;
}
// bare2 72439
Value w11313(const Call& c) { (void)c;     Value l_70242 = c[0]; 
(void)({ const bool t153067 = true; set(l_70242, NM(291), Value(t153067), SITE(103106)); t153067; });
return l_70242;
}
// walkers 72956
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K_70567 = c[0]; Value q2_70568 = c[1]; Value T5_70569 = c[2]; 
Value n3_70570 = ({ const Value t153589[] = {T5_70569, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2351, undefined, t153589, uint32_t(4)); }); const Value t153591 = listOf(({ const Value t153590[] = {K_70567, q2_70568, T5_70569, Value(34.0), Value(1.2)}; call(G.walkOf_2358, undefined, t153590, uint32_t(5)); })); Value X_70571 = element(t153591, 0.0); Value dir_70572 = element(t153591, 1.0); Value walk6_70573 = element(t153591, 2.0);
{ double j_70574 = 0.0;
for (; less(Value(j_70574), n3_70570, 0); (j_70574 = (j_70574 + 1.0))) {
{
double x_70575 = (num(X_70571) - ((num(dir_70572) * j_70574) * 1.15)); Value i_70576 = ({ Value t153593 = get(q2_70568, NM(135), SITE(103402)); add(t153593, Value((j_70574 * 7.0))); }); Value z_70577 = ({ Value t153594 = get(q2_70568, NM(133), SITE(103403)); add(t153594, Value((0.3 * double(i32(j_70574) & i32(1.0))))); }); Value w_70578 = ({ const Value t153595 = T5_70569; ({ const Value t153596[] = {Value((10.0 + j_70574))}; invoke(t153595, NM(152), SITE(103404), t153596, uint32_t(1)); }); });
if (less(w_70578, Value(0.6), 0)) {
{
(void)f2715(K_70567, Value(x_70575), z_70577, i_70576, made(SHAPE(1282), {dir_70572, add(walk6_70573, Value(j_70574))}));
Value P15_70579 = ({ const Value t153597[] = {K_70567, Value(x_70575), z_70577, get(T5_70569, NM(254), SITE(103405)), dir_70572}; call(G.spot_2344, undefined, t153597, uint32_t(5)); }); Value k_70580 = ({ const Value t153598 = T5_70569; ({ const Value t153599[] = {Value((20.0 + j_70574))}; invoke(t153598, NM(152), SITE(103406), t153599, uint32_t(1)); }); });
if (less(k_70580, Value(0.3), 0)) {
(void)({ const Value t153600[] = {P15_70579, ({ const Value t153601 = T5_70569; ({ const Value t153602[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t153601, NM(176), SITE(103407), t153602, uint32_t(1)); }); }), Value(1.78), ({ const Value t153603 = T5_70569; ({ const Value t153604[] = {({ Value t153605 = G.FRUIT2_2362; element(t153605, Jmod(j_70574, 5.0)); })}; invoke(t153603, NM(176), SITE(103408), t153604, uint32_t(1)); }); })}; call(G.basin_2355, undefined, t153600, uint32_t(4)); });
} else {
if (less(k_70580, Value(0.55), 0)) {
(void)({ const Value t153606[] = {P15_70579, ({ const Value t153607 = T5_70569; ({ const Value t153608[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t153607, NM(176), SITE(103409), t153608, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2356, undefined, t153606, uint32_t(3)); });
} else {
if (less(k_70580, Value(0.75), 0)) {
(void)({ const Value t153609[] = {P15_70579, ({ const Value t153610 = T5_70569; ({ const Value t153611[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t153610, NM(176), SITE(103410), t153611, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2357, undefined, t153609, uint32_t(3)); });
} else {
(void)({ const Value t153612 = P15_70579; ({ const Value t153613[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t153614 = T5_70569; ({ const Value t153615[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t153614, NM(176), SITE(103411), t153615, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_70579, NM(250), SITE(103412))))))}; invoke(t153612, NM(261), SITE(103413), t153613, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t153616 = T5_70569; ({ const Value t153617[] = {Value((30.0 + j_70574))}; invoke(t153616, NM(152), SITE(103414), t153617, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t153618 = K_70567; ({ const Value t153619[] = {Value((x_70575 - (num(dir_70572) * 0.8))), z_70577, ({ Obj* t153620 = object(4); copyInto(t153620, ({ const Value t153621 = K_70567; ({ const Value t153622[] = {add(i_70576, Value(3.0))}; invoke(t153621, NM(368), SITE(103415), t153622, uint32_t(1)); }); })); t153620->put(NM(158), Value(0.6)); t153620->put(NM(139), dir_70572); t153620->put(NM(136), Value((num(walk6_70573) * 1.5))); Value{t153620}; })}; invoke(t153618, NM(151), SITE(103416), t153619, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t153623 = K_70567; ({ const Value t153624[] = {Value(x_70575), z_70577, ({ Obj* t153625 = object(6); copyInto(t153625, ({ const Value t153626 = K_70567; ({ const Value t153627[] = {i_70576}; invoke(t153626, NM(368), SITE(103417), t153627, uint32_t(1)); }); })); t153625->put(NM(139), dir_70572); t153625->put(NM(136), add(walk6_70573, Value(j_70574))); t153625->put(NM(98), Value((less(({ const Value t153628 = T5_70569; ({ const Value t153629[] = {Value((40.0 + j_70574))}; invoke(t153628, NM(152), SITE(103418), t153629, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t153625->put(NM(99), ({ const Value t153630[] = {K_70567, i_70576}; call(G.shirtOf_2354, undefined, t153630, uint32_t(2)); })); t153625->put(NM(57), (less(({ const Value t153631 = T5_70569; ({ const Value t153632[] = {Value((41.0 + j_70574))}; invoke(t153631, NM(152), SITE(103419), t153632, uint32_t(1)); }); }), Value(0.3), 0) ? TX(76) : ({ 0.0; undefined; }))); Value{t153625}; })}; invoke(t153623, NM(151), SITE(103420), t153624, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// top3 73881
double f11524(double a2_71205, double h4_71197, Value i_71188) { Globals& G = *now_; 
return ((h4_71197 * (1.0 - (0.28 * Jpow(std::fabs(a2_71205), 1.6)))) + (6.0 * num(({ const Value t155719[] = {get(i_71188, NM(131), SITE(104853)), Value(3.0), Value((a2_71205 * 5.0))}; call(G.noise_229, undefined, t155719, uint32_t(3)); }))));
}
// function 74580
Value w11558(const Call& c) { (void)c;   const double y_71394 = num(c.fn->held_()[0]);  Value a2_71408 = c[0]; 
return listed({listed({Value((num(a2_71408) * 0.62)), Value((y_71394 + 2.7))}), listed({Value((num(a2_71408) * 1.08)), Value(y_71394)})});
}
// stick3 75449
Value w11683(const Call& c) { (void)c;     Value x02_71830 = c[0]; Value y02_71831 = c[1]; Value x12_71832 = c[2]; Value y12_71833 = c[3]; Value w0_71834 = c[4]; Value t157501 = c[5]; if (t157501.undef()) t157501 = w0_71834; Value w1_71835 = t157501; 
double d_71836 = ({ const double t157503 = ({ double t157502 = (num(x12_71832) - num(x02_71830)); Jhypot(t157502, (num(y12_71833) - num(y02_71831))); }); truthy(t157503) ? t157503 : 1.0; }); double a2_71837 = ((-(num(y12_71833) - num(y02_71831))) / d_71836); double b_71838 = ((num(x12_71832) - num(x02_71830)) / d_71836);
return listed({listed({add(x02_71830, Value((a2_71837 * num(w0_71834)))), add(y02_71831, Value((b_71838 * num(w0_71834))))}), listed({add(x12_71832, Value((a2_71837 * num(w1_71835)))), add(y12_71833, Value((b_71838 * num(w1_71835))))}), listed({Value((num(x12_71832) - (a2_71837 * num(w1_71835)))), Value((num(y12_71833) - (b_71838 * num(w1_71835))))}), listed({Value((num(x02_71830) - (a2_71837 * num(w0_71834)))), Value((num(y02_71831) - (b_71838 * num(w0_71834))))})});
}
// shopAt 76304
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_72039 = c[0]; Value X_72040 = c[1]; Value i_72041 = c[2]; 
return ({ const Value t157848[] = {({ const Value t157850 = ({ const Value t157849[] = {get(K_72039, NM(144), SITE(106051)), X_72040, TX(2025)}; call(G.wordAt_307, undefined, t157849, uint32_t(3)); }); truthy(t157850) ? t157850 : listed({TX(8108)}); }), i_72041}; call(G.pickOf_309, undefined, t157848, uint32_t(2)); });
}
// basketwomen 77493
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value K_72931 = c[0]; Value q2_72932 = c[1]; Value T5_72933 = c[2]; 
bool java_72934 = equal(({ const Value t160500[] = {get(K_72931, NM(144), SITE(107849)), get(q2_72932, NM(77), SITE(107850))}; call(G.peopleAt_302, undefined, t160500, uint32_t(2)); }), TX(895)); double n3_72935 = (2.0 + double(i32((num(({ const Value t160501 = T5_72933; ({ const Value t160502[] = {Value(1.0)}; invoke(t160501, NM(152), SITE(107851), t160502, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_72936 = (less(({ const Value t160503 = T5_72933; ({ const Value t160504[] = {Value(2.0)}; invoke(t160503, NM(152), SITE(107852), t160504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_72937 = (Jmod(num(({ Value t160507 = get(K_72931, NM(148), SITE(107853)); add(t160507, Value((num(({ const Value t160505 = T5_72933; ({ const Value t160506[] = {Value(3.0)}; invoke(t160505, NM(152), SITE(107854), t160506, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_72938 = 0.0;
for (; (j_72938 < n3_72935); (j_72938 = (j_72938 + 1.0))) {
{
Value X_72939 = ({ Value t160509 = get(q2_72932, NM(77), SITE(107855)); add(t160509, Value((dir_72936 * (u_72937 - (j_72938 * 1.7))))); }); double k_72940 = ((j_72938 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t160510 = K_72931; ({ const Value t160511[] = {X_72939, get(q2_72932, NM(133), SITE(107856)), ({ Obj* t160512 = object(6); copyInto(t160512, ({ const Value t160513 = K_72931; ({ const Value t160514[] = {({ Value t160515 = get(q2_72932, NM(135), SITE(107857)); add(t160515, Value(j_72938)); })}; invoke(t160513, NM(368), SITE(107858), t160514, uint32_t(1)); }); })); t160512->put(NM(86), ({ Value t160516 = (java_72934 ? listed({TX(8152), TX(8153), TX(8154)}) : listed({TX(8155), TX(8156), TX(8157)})); element(t160516, Jmod(j_72938, 3.0)); })); t160512->put(NM(92), TX(8158)); t160512->put(NM(136), Value(((u_72937 * 4.0) + j_72938))); t160512->put(NM(139), Value(dir_72936)); t160512->put(NM(158), Value(k_72940)); Value{t160512}; })}; invoke(t160510, NM(151), SITE(107859), t160511, uint32_t(3)); }); });
const Value t160518 = listOf(({ const Value t160517[] = {K_72931, X_72939, get(q2_72932, NM(133), SITE(107860))}; call(G.foot4_2473, undefined, t160517, uint32_t(3)); })); Value x_72941 = element(t160518, 0.0); Value y_72942 = element(t160518, 1.0); Value m3_72943 = element(t160518, 2.0); Value P15_72944 = ({ const Value t160519[] = {K_72931, x_72941, y_72942, Value((num(m3_72943) * k_72940)), get(T5_72933, NM(254), SITE(107861)), Value(dir_72936)}; call(G.pen5_2427, undefined, t160519, uint32_t(6)); }); Value f3_72945 = get(T5_72933, NM(176), SITE(107862));
if (less(m3_72943, Value(3.0), 0)) {
continue;
}
(void)({ const Value t160520 = P15_72944; ({ const Value t160521[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t160522[] = {(java_72934 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_72945, undefined, t160522, uint32_t(1)); })}; invoke(t160520, NM(260), SITE(107863), t160521, uint32_t(2)); }); });
if (!java_72934) {
(void)({ const Value t160523 = P15_72944; ({ const Value t160524[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t160525[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_72945, undefined, t160525, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_72943))))}; invoke(t160523, NM(261), SITE(107864), t160524, uint32_t(3)); }); });
}
(void)({ const Value t160526 = P15_72944; ({ const Value t160527[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t160528[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_72945, undefined, t160528, uint32_t(1)); })}; invoke(t160526, NM(260), SITE(107865), t160527, uint32_t(2)); }); });
(void)({ const Value t160529 = P15_72944; ({ const Value t160530[] = {({ const Value t160531[] = {({ Value t160532 = get(q2_72932, NM(135), SITE(107866)); add(t160532, Value(j_72938)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t160531, uint32_t(7)); }), ({ const Value t160533[] = {(truthy(double(i32(j_72938) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_72945, undefined, t160533, uint32_t(1)); })}; invoke(t160529, NM(260), SITE(107867), t160530, uint32_t(2)); }); });
(void)({ const Value t160534 = P15_72944; ({ const Value t160535[] = {(java_72934 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t160536[] = {(java_72934 ? ({ Value t160537 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t160537, Jmod(j_72938, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_72945, undefined, t160536, uint32_t(1)); })}; invoke(t160534, NM(260), SITE(107868), t160535, uint32_t(2)); }); });
}
} }
return undefined;
}
// coneAt 78059
Value w11859(const Call& c) { (void)c;     Value d_73139 = c[0]; Value h4_73140 = c[1]; Value n3_73141 = c[2]; 
return Value(({ double t161062 = (num(h4_73140) * (less(d_73139, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_73139)))) : ({ double t161061 = std::exp(((-(num(d_73139) - 300.0)) / 1750.0)); (t161061 * (1.0 - (0.05 * num(n3_73141)))); }))); (t161062 - (num(h4_73140) * 0.05)); }));
}
// roof5 78871
Value f11884(double a2_73355, double w_73356, double y_73357, double h4_73358, Value P15_73345, Value green4_73348, Value T5_73344) { 
(void)({ const Value t161703 = P15_73345; ({ const Value t161704[] = {listed({listed({Value((a2_73355 - w_73356)), Value((y_73357 + 0.5))}), listed({Value((a2_73355 - (w_73356 * 0.9))), Value(y_73357), Value((a2_73355 - (w_73356 * 0.74))), Value((y_73357 + h4_73358))}), listed({Value((a2_73355 + (w_73356 * 0.74))), Value((y_73357 + h4_73358))}), listed({Value((a2_73355 + (w_73356 * 0.9))), Value(y_73357), Value((a2_73355 + w_73356)), Value((y_73357 + 0.5))}), listed({Value((a2_73355 + (w_73356 * 0.88))), Value((y_73357 - 0.3))}), listed({Value((a2_73355 - (w_73356 * 0.88))), Value((y_73357 - 0.3))})}), green4_73348}; invoke(t161703, NM(501), SITE(108594), t161704, uint32_t(2)); }); });
for (Walk t161705(listed({Value((-1.0)), Value(1.0)})); t161705.next();) { Value d_73359 = t161705.now();
(void)({ const Value t161706 = P15_73345; ({ const Value t161707[] = {listed({listed({Value((a2_73355 + ((num(d_73359) * w_73356) * 0.7))), Value((y_73357 + h4_73358))}), listed({Value((a2_73355 + ((num(d_73359) * w_73356) * 0.5))), Value(((y_73357 + h4_73358) + 1.2)), Value((a2_73355 + ((num(d_73359) * w_73356) * 0.3))), Value(((y_73357 + h4_73358) + 0.5))}), listed({Value((a2_73355 + ((num(d_73359) * w_73356) * 0.16))), Value((y_73357 + h4_73358)), Value((a2_73355 + ((num(d_73359) * w_73356) * 0.1))), Value(((y_73357 + h4_73358) + 0.7))})}), null, ({ const Value t161708 = T5_73344; ({ const Value t161709[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t161708, NM(255), SITE(108595), t161709, uint32_t(1)); }); })}; invoke(t161706, NM(501), SITE(108596), t161707, uint32_t(3)); }); });
}
(void)({ const Value t161710 = P15_73345; ({ const Value t161711[] = {Value(a2_73355), Value(((y_73357 + h4_73358) + 0.7)), Value(0.32), ({ const Value t161712 = T5_73344; ({ const Value t161713[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t161712, NM(255), SITE(108597), t161713, uint32_t(1)); }); })}; invoke(t161710, NM(246), SITE(108598), t161711, uint32_t(4)); }); });
return undefined;
}
// night4 81244
Value w12090(const Call& c) { (void)c;     Value e_74845 = c[0]; 
return Value(less(get(e_74845, NM(218), SITE(111155)), Value(0.75), 1));
}
// byNorth 81303
Value w12109(const Call& c) { (void)c;     Value a2_74949 = c[0]; Value b_74950 = c[1]; Value t166082 = c[2]; if (t166082.undef()) t166082 = Value(1.0); Value most_74951 = t166082; 
return Value(function(w12110, "", 1, {a2_74949, b_74950, most_74951}, 2));
}
// dry 81650
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value d_74966 = c[0]; 
return Value(((0.3 * num(({ const Value t166092[] = {d_74966}; call(G.green2_2574, undefined, t166092, uint32_t(1)); }))) - 0.05));
}
// function 82890
Value w12207(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75157 = c.fn->held_()[0]; const Value i_75163 = c.fn->held_()[1];  Value n3_75166 = c[0]; 
return (equal(n3_75166, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t166610[] = {sd_75157, Value(2101.0), i_75163}; call(G.hash_228, undefined, t166610, uint32_t(3)); }))))) : (equal(n3_75166, Value(7.0)) ? Value(0.9) : ({ const Value t166611[] = {sd_75157, add(Value(2100.0), n3_75166), i_75163}; call(G.hash_228, undefined, t166611, uint32_t(3)); })));
}
// tapthe 82989
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value K_75229 = c[0]; Value i_75230 = c[1]; Value T5_75231 = c[2]; 
Value P15_75232 = ({ const Value t166819[] = {K_75229, T5_75231, i_75230}; call(G.P03_2626, undefined, t166819, uint32_t(3)); }); Value mat5_75233 = ({ const Value t166820[] = {K_75229}; call(G.near6_2424, undefined, t166820, uint32_t(1)); }); const Value t166821 = K_75229; needObject(t166821); Value L3_75234 = get(t166821, NM(186), SITE(111601)); Value sd_75235 = get(i_75230, NM(131), SITE(111602)); Value wall5_75236 = ({ const Value t166822[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_75233, undefined, t166822, uint32_t(1)); }); double W9_75237 = 46.0; double F6_75238 = 3.2;
(void)({ const Value t166823 = P15_75232; ({ const Value t166824[] = {Value(((-W9_75237) / 2.0)), Value(0.0), Value(W9_75237), Value(((F6_75238 * 5.0) + 1.0)), wall5_75236}; invoke(t166823, NM(107), SITE(111603), t166824, uint32_t(5)); }); });
(void)({ const Value t166825 = P15_75232; ({ const Value t166826[] = {Value((((-W9_75237) / 2.0) - 0.3)), Value(((F6_75238 * 5.0) + 0.8)), Value((W9_75237 + 0.6)), Value(0.5), ({ const Value t166827[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_75233, undefined, t166827, uint32_t(1)); })}; invoke(t166825, NM(107), SITE(111604), t166826, uint32_t(5)); }); });
for (Walk t166828(listed({Value((-8.0)), Value(8.0)})); t166828.next();) { Value a2_75239 = t166828.now();
{
(void)({ const Value t166829 = P15_75232; ({ const Value t166830[] = {Value((num(a2_75239) - 1.6)), Value(0.0), Value(3.2), Value(((F6_75238 * 5.0) + 3.0)), ({ const Value t166831[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_75233, undefined, t166831, uint32_t(1)); })}; invoke(t166829, NM(107), SITE(111605), t166830, uint32_t(5)); }); });
{ double f3_75240 = 0.0;
for (; (f3_75240 < 4.0); (f3_75240 = (f3_75240 + 1.0))) {
(void)({ const Value t166833 = P15_75232; ({ const Value t166834[] = {Value((num(a2_75239) - 0.8)), Value((3.4 + (f3_75240 * F6_75238))), Value(1.6), Value(1.5), ({ const Value t166835 = K_75229; ({ const Value t166836[] = {({ const Value t166837 = K_75229; ({ const Value t166838[] = {({ const Value t166839 = L3_75234; ({ const Value t166840[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t166839, NM(282), SITE(111606), t166840, uint32_t(1)); }); }), G.WARM13_2387, Value((0.5 * num(get(L3_75234, NM(218), SITE(111607)))))}; invoke(t166837, NM(249), SITE(111608), t166838, uint32_t(3)); }); })}; invoke(t166835, NM(248), SITE(111609), t166836, uint32_t(1)); }); })}; invoke(t166833, NM(107), SITE(111610), t166834, uint32_t(5)); }); });
} }
(void)({ const Value t166841 = P15_75232; ({ const Value t166842[] = {Value((num(a2_75239) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t166843 = K_75229; ({ const Value t166844[] = {G.BLACK10_2389, Value(0.5)}; invoke(t166843, NM(248), SITE(111611), t166844, uint32_t(2)); }); })}; invoke(t166841, NM(107), SITE(111612), t166842, uint32_t(5)); }); });
}
}
{ Box* f3_75241 = box(Value(1.0));
for (bool t166845 = false;; t166845 = true) { if (t166845) { f3_75241 = box(f3_75241->v); (f3_75241->v = Value((num(f3_75241->v) + 1.0)));
 } if (!less(f3_75241->v, Value(5.0), 0)) break;
{ Box* e_75242 = box(Value(0.0));
for (bool t166846 = false;; t166846 = true) { if (t166846) { e_75242 = box(e_75242->v); (e_75242->v = Value((num(e_75242->v) + 1.0)));
 } if (!less(e_75242->v, Value(11.0), 0)) break;
{
double x_75243 = ((((-W9_75237) / 2.0) + 0.6) + (num(e_75242->v) * 4.12)); double y_75245 = (num(f3_75241->v) * F6_75238);
if ((std::fabs((std::fabs((x_75243 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t166847 = P15_75232; ({ const Value t166848[] = {Value(x_75243), Value((y_75245 + 0.4)), Value(3.4), Value(2.2), ({ const Value t166849[] = {K_75229, f12218(1.0, sd_75235, f3_75241, e_75242)}; call(G.pane3_2426, undefined, t166849, uint32_t(2)); })}; invoke(t166847, NM(107), SITE(111613), t166848, uint32_t(5)); }); });
if (less(f12218(2.0, sd_75235, f3_75241, e_75242), Value(0.62), 0)) {
{
double o_75247 = (0.25 + (0.5 * num(f12218(3.0, sd_75235, f3_75241, e_75242))));
(void)({ const Value t166850 = P15_75232; ({ const Value t166851[] = {Value((x_75243 - 0.2)), Value((y_75245 - 0.15)), Value(3.8), Value(0.22), ({ const Value t166852[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_75233, undefined, t166852, uint32_t(1)); })}; invoke(t166850, NM(107), SITE(111614), t166851, uint32_t(5)); }); });
(void)({ const Value t166853 = P15_75232; ({ const Value t166854[] = {({ Arr* t166855 = array(3); t166855->push(listed({listed({Value((x_75243 - 0.2)), Value(y_75245)}), listed({Value((x_75243 - 0.2)), Value((y_75245 + 2.2))}), listed({Value((x_75243 + 3.6)), Value((y_75245 + 2.2))}), listed({Value((x_75243 + 3.6)), Value(y_75245)})})); spread(t166855, ({ const Value t166856 = global(NM(169), SITE(111615)); ({ const Value t166857[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12219, "", 2, {Value(x_75243), Value(y_75245)}, 2))}; invoke(t166856, NM(125), SITE(111616), t166857, uint32_t(2)); }); })); t166855->push(listed({listed({Value((x_75243 - 0.2)), Value((y_75245 + 1.1))}), listed({Value((x_75243 + 3.6)), Value((y_75245 + 1.1))})})); Value{t166855}; }), ({ const Value t166858[] = {({ Value t166859 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t166859, double(i32((num(f12218(4.0, sd_75235, f3_75241, e_75242)) * 3.0)) | i32(0.0))); })}; call(mat5_75233, undefined, t166858, uint32_t(1)); }), Value(0.9)}; invoke(t166853, NM(261), SITE(111617), t166854, uint32_t(3)); }); });
(void)({ const Value t166860 = P15_75232; ({ const Value t166861[] = {listed({listed({Value((x_75243 - 0.5)), Value((y_75245 + 2.5))}), listed({Value((x_75243 - 0.3)), Value((y_75245 + 2.75))}), listed({Value((x_75243 + 3.7)), Value((y_75245 + 2.75))}), listed({Value((x_75243 + 3.9)), Value((y_75245 + 2.5))})}), ({ const Value t166862[] = {({ Value t166863 = G.TIN2_2469; element(t166863, double(i32((num(f12218(5.0, sd_75235, f3_75241, e_75242)) * 5.0)) | i32(0.0))); })}; call(mat5_75233, undefined, t166862, uint32_t(1)); })}; invoke(t166860, NM(260), SITE(111618), t166861, uint32_t(2)); }); });
(void)({ o_75247; undefined; });
}
}
if (less(f12218(6.0, sd_75235, f3_75241, e_75242), Value(0.5), 0)) {
(void)({ const Value t166864 = P15_75232; ({ const Value t166865[] = {({ const Value t166866[] = {({ Value t166867 = e_75242->v; add(t166867, Value((num(f3_75241->v) * 9.0))); }), Value(((x_75243 + 0.6) + (2.0 * num(f12218(7.0, sd_75235, f3_75241, e_75242))))), Value((y_75245 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t166866, uint32_t(7)); }), ({ const Value t166868[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_75233, undefined, t166868, uint32_t(1)); })}; invoke(t166864, NM(260), SITE(111619), t166865, uint32_t(2)); }); });
}
if (less(f12218(8.0, sd_75235, f3_75241, e_75242), Value(0.4), 0)) {
(void)({ Value t166870 = made(SHAPE(476), {K_75229, P15_75232, mat5_75233, Value(double(i32(num(({ Value t166869 = add(sd_75235, Value((num(e_75242->v) * 5.0))); add(t166869, f3_75241->v); }))) & i32(4095.0)))}); f2781(t166870, (x_75243 + 1.7), (y_75245 + 1.9), 2.4, 4.0, G.CLOTHS_2391, 0.7); });
}
}
} }
} }
{ Box* e_75250 = box(Value(0.0));
for (bool t166871 = false;; t166871 = true) { if (t166871) { e_75250 = box(e_75250->v); (e_75250->v = Value((num(e_75250->v) + 1.0)));
 } if (!less(e_75250->v, Value(11.0), 0)) break;
{
double x_75251 = ((((-W9_75237) / 2.0) + 0.5) + (num(e_75250->v) * 4.12));
if ((std::fabs((std::fabs((x_75251 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t166872 = P15_75232; ({ const Value t166873[] = {Value(x_75251), Value(0.1), Value(3.6), Value(2.5), ({ const Value t166874 = K_75229; ({ const Value t166875[] = {({ const Value t166876 = K_75229; ({ const Value t166877[] = {({ const Value t166878 = L3_75234; ({ const Value t166879[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t166878, NM(282), SITE(111620), t166879, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_75234, NM(218), SITE(111621)))))}; invoke(t166876, NM(249), SITE(111622), t166877, uint32_t(3)); }); })}; invoke(t166874, NM(248), SITE(111623), t166875, uint32_t(1)); }); })}; invoke(t166872, NM(107), SITE(111624), t166873, uint32_t(5)); }); });
{ double k_75254 = 0.0;
for (; (k_75254 < 4.0); (k_75254 = (k_75254 + 1.0))) {
(void)({ const Value t166881 = P15_75232; ({ const Value t166882[] = {Value(((x_75251 + 0.2) + (k_75254 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f12220(k_75254, sd_75235, e_75250))))), ({ const Value t166883[] = {({ Value t166885 = G.FRUITS_2605; element(t166885, Jmod(num(({ double t166884 = (k_75254 * 3.0); add(Value(t166884), e_75250->v); })), 7.0)); })}; call(mat5_75233, undefined, t166883, uint32_t(1)); }), Value(false)}; invoke(t166881, NM(107), SITE(111625), t166882, uint32_t(6)); }); });
} }
(void)({ const Value t166886 = P15_75232; ({ const Value t166887[] = {listed({listed({Value((x_75251 - 0.2)), Value(2.9)}), listed({Value((x_75251 - 0.4)), Value(2.3)}), listed({Value((x_75251 + 4.0)), Value(2.3)}), listed({Value((x_75251 + 3.8)), Value(2.9)})}), ({ const Value t166888[] = {({ Value t166889 = G.CLOTHS_2391; element(t166889, double(i32((num(f12220(9.0, sd_75235, e_75250)) * 10.0)) | i32(0.0))); })}; call(mat5_75233, undefined, t166888, uint32_t(1)); })}; invoke(t166886, NM(260), SITE(111626), t166887, uint32_t(2)); }); });
}
} }
{ double e_75255 = 0.0;
for (; (e_75255 < 4.0); (e_75255 = (e_75255 + 1.0))) {
{
double x_75256 = ((-18.0) + (e_75255 * 12.0));
(void)({ const Value t166891 = P15_75232; ({ const Value t166892[] = {Value(x_75256), Value(((F6_75238 * 5.0) + 2.4)), Value(0.75), ({ const Value t166893[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_75233, undefined, t166893, uint32_t(1)); })}; invoke(t166891, NM(246), SITE(111627), t166892, uint32_t(4)); }); });
(void)({ const Value t166894 = P15_75232; ({ const Value t166895[] = {Value((x_75256 - 0.75)), Value(((F6_75238 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t166896[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_75233, undefined, t166896, uint32_t(1)); })}; invoke(t166894, NM(107), SITE(111628), t166895, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 83212
Value w12255(const Call& c) { (void)c;     Value r_75351 = c[0]; 
return (less(r_75351, Value(0.44), 0) ? listed({TX(7597), Value(8.0), Value(15.0)}) : (less(r_75351, Value(0.56), 0) ? listed({TX(8308), Value(7.0), Value(12.0)}) : (less(r_75351, Value(0.8), 0) ? listed({TX(1092), Value(2.6), Value(4.8)}) : listed({TX(8310), Value(7.0), Value(13.0)}))));
}
// function 85586
Value w12414(const Call& c) { (void)c;   const Value K_76366 = c.fn->held_()[0]; const Value q2_76367 = c.fn->held_()[1];  Value X_76370 = c[0]; 
return ({ const Value t169909 = get(K_76366, NM(78), SITE(113402)); ({ const Value t169910[] = {X_76370, get(q2_76367, NM(133), SITE(113403))}; invoke(t169909, NM(53), SITE(113404), t169910, uint32_t(2)); }); });
}
// gatorswim 85726
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value K_76460 = c[0]; Value q2_76461 = c[1]; Value T5_76462 = c[2]; 
Value lev_76463 = ({ const Value t170219[] = {K_76460, get(q2_76461, NM(77), SITE(113605))}; call(G.lev__2711, undefined, t170219, uint32_t(2)); }); Value z_76464 = get(q2_76461, NM(133), SITE(113606)); double m3_76465 = ({ Value t170220 = get(K_76460, NM(196), SITE(113607)); (num(t170220) / num(add(z_76464, get(K_76460, NM(300), SITE(113608))))); }); const Value t170225 = listOf(({ const Value t170221[] = {({ Value t170224 = get(K_76460, NM(148), SITE(113609)); add(t170224, Value((num(({ const Value t170222 = T5_76462; ({ const Value t170223[] = {Value(2.0)}; invoke(t170222, NM(152), SITE(113610), t170223, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2704, undefined, t170221, uint32_t(3)); })); Value at15_76466 = element(t170225, 0.0); Value dir_76467 = element(t170225, 1.0); Value P15_76468 = ({ const Value t170226[] = {K_76460, ({ const Value t170227 = K_76460; ({ const Value t170228[] = {add(get(q2_76461, NM(77), SITE(113611)), at15_76466), z_76464}; invoke(t170227, NM(311), SITE(113612), t170228, uint32_t(2)); }); }), ({ const Value t170229 = K_76460; ({ const Value t170230[] = {lev_76463, z_76464}; invoke(t170229, NM(312), SITE(113613), t170230, uint32_t(2)); }); }), Value(m3_76465), get(T5_76462, NM(254), SITE(113614)), dir_76467}; call(G.pen5_2427, undefined, t170226, uint32_t(6)); });
(void)({ const Value t170231 = P15_76468; ({ const Value t170232[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t170233 = T5_76462; ({ const Value t170234[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t170233, NM(176), SITE(113615), t170234, uint32_t(1)); }); })}; invoke(t170231, NM(260), SITE(113616), t170232, uint32_t(2)); }); });
(void)({ const Value t170235 = P15_76468; ({ const Value t170236[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t170237 = K_76460; ({ const Value t170238[] = {({ const Value t170239 = K_76460; ({ const Value t170240[] = {get(get(K_76460, NM(186), SITE(113617)), NM(289), SITE(113618)), G.WHITE16_2660, Value(0.3)}; invoke(t170239, NM(249), SITE(113619), t170240, uint32_t(3)); }); }), Value(0.5)}; invoke(t170237, NM(248), SITE(113620), t170238, uint32_t(2)); }); }), Value(0.8)}; invoke(t170235, NM(261), SITE(113621), t170236, uint32_t(3)); }); });
return undefined;
}
// roosters 85897
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value K_76619 = c[0]; Value q2_76620 = c[1]; Value T5_76621 = c[2]; 
Value f3_76622 = get(T5_76621, NM(176), SITE(113933));
{ double j_76623 = 0.0;
for (; (j_76623 < 5.0); (j_76623 = (j_76623 + 1.0))) {
{
Value X_76624 = ({ Value t170679 = ({ Value t170677 = get(q2_76620, NM(77), SITE(113934)); add(t170677, Value(((num(({ const Value t170675 = T5_76621; ({ const Value t170676[] = {Value(j_76623)}; invoke(t170675, NM(152), SITE(113935), t170676, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t170679, Value((0.4 * std::sin(({ double t170678 = (num(get(K_76619, NM(148), SITE(113936))) * 0.7); (t170678 + (j_76623 * 2.0)); }))))); }); const Value t170681 = listOf(({ const Value t170680[] = {K_76619, X_76624, get(q2_76620, NM(133), SITE(113937))}; call(G.foot4_2473, undefined, t170680, uint32_t(3)); })); Value x_76625 = element(t170681, 0.0); Value y_76626 = element(t170681, 1.0); Value m3_76627 = element(t170681, 2.0); Value P15_76628 = ({ const Value t170682[] = {K_76619, x_76625, y_76626, m3_76627, get(T5_76621, NM(254), SITE(113938)), Value((less(({ const Value t170683 = T5_76621; ({ const Value t170684[] = {Value((10.0 + j_76623))}; invoke(t170683, NM(152), SITE(113939), t170684, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t170682, uint32_t(6)); }); double k_76629 = (truthy(j_76623) ? 0.8 : 1.15); double peck_76630 = (truthy(({ const double t170686 = j_76623; !truthy(t170686) ? Value(t170686) : Value((std::sin(({ double t170685 = (num(get(K_76619, NM(148), SITE(113940))) * 2.2); (t170685 + j_76623); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t170687 = P15_76628; ({ const Value t170688[] = {listed({f12453(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_76629), f12453(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_76629)}), ({ const Value t170689[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_76622, undefined, t170689, uint32_t(1)); }), Value(1.0)}; invoke(t170687, NM(261), SITE(113941), t170688, uint32_t(3)); }); });
(void)({ const Value t170690 = P15_76628; ({ const Value t170691[] = {f12453(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_76630))}), listed({Value(0.26), Value((0.54 - peck_76630))}), listed({Value(0.36), Value((0.48 - peck_76630))}), listed({Value(0.28), Value((0.6 - peck_76630))}), listed({Value(0.14), Value((0.62 - peck_76630)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_76629), ({ const Value t170692[] = {(truthy(j_76623) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_76622, undefined, t170692, uint32_t(1)); }), Value(less(m3_76627, Value(5.0), 1))}; invoke(t170690, NM(501), SITE(113942), t170691, uint32_t(3)); }); });
if (!truthy(j_76623)) {
(void)({ const Value t170693 = P15_76628; ({ const Value t170694[] = {f12453(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_76629), ({ const Value t170695[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_76622, undefined, t170695, uint32_t(1)); })}; invoke(t170693, NM(501), SITE(113943), t170694, uint32_t(2)); }); });
}
(void)({ const Value t170696 = P15_76628; ({ const Value t170697[] = {listed({f12453(listed({listed({Value(0.2), Value((0.62 - peck_76630))}), listed({Value(0.28), Value((0.66 - peck_76630))})}), k_76629)}), ({ const Value t170698[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_76622, undefined, t170698, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_76627))))}; invoke(t170696, NM(261), SITE(113944), t170697, uint32_t(3)); }); });
}
} }
return undefined;
}
// firetower 87633
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value K_77320 = c[0]; Value i_77321 = c[1]; Value T5_77322 = c[2]; 
Value P15_77323 = ({ const Value t172724[] = {K_77320, T5_77322}; call(G.P04_2735, undefined, t172724, uint32_t(2)); }); const Value t172725 = T5_77322; needObject(t172725); Value mat5_77324 = get(t172725, NM(255), SITE(115051)); Value st4_77325 = ({ const Value t172726[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_77324, undefined, t172726, uint32_t(1)); }); double H6_77326 = 30.0;
(void)({ const Value t172727 = P15_77323; ({ const Value t172728[] = {({ Arr* t172729 = array(5); t172729->push(listed({listed({Value((-num(f12560(0.0, H6_77326)))), Value(0.0)}), listed({Value((-num(f12560(H6_77326, H6_77326)))), Value(H6_77326)})})); t172729->push(listed({listed({f12560(0.0, H6_77326), Value(0.0)}), listed({f12560(H6_77326, H6_77326), Value(H6_77326)})})); spread(t172729, ({ const Value t172730 = global(NM(169), SITE(115052)); ({ const Value t172731[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12561, "", 2, {Value(H6_77326)}, 2))}; invoke(t172730, NM(125), SITE(115053), t172731, uint32_t(2)); }); })); spread(t172729, ({ const Value t172732 = global(NM(169), SITE(115054)); ({ const Value t172733[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12562, "", 2, {Value(H6_77326)}, 2))}; invoke(t172732, NM(125), SITE(115055), t172733, uint32_t(2)); }); })); spread(t172729, ({ const Value t172734 = global(NM(169), SITE(115056)); ({ const Value t172735[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12563, "", 2, {Value(H6_77326)}, 2))}; invoke(t172734, NM(125), SITE(115057), t172735, uint32_t(2)); }); })); Value{t172729}; }), st4_77325, Value(1.2)}; invoke(t172727, NM(261), SITE(115058), t172728, uint32_t(3)); }); });
(void)({ const Value t172736 = P15_77323; ({ const Value t172737[] = {listed({({ const Value t172738 = global(NM(169), SITE(115059)); ({ const Value t172739[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12564, "", 2, {}, 2))}; invoke(t172738, NM(125), SITE(115060), t172739, uint32_t(2)); }); })}), ({ const Value t172740[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77324, undefined, t172740, uint32_t(1)); }), Value(1.3)}; invoke(t172736, NM(261), SITE(115061), t172737, uint32_t(3)); }); });
(void)({ const Value t172741 = P15_77323; ({ const Value t172742[] = {Value((-2.4)), Value(H6_77326), Value(4.8), Value(0.3), st4_77325}; invoke(t172741, NM(107), SITE(115062), t172742, uint32_t(5)); }); });
(void)({ const Value t172743 = P15_77323; ({ const Value t172744[] = {Value((-2.1)), Value((H6_77326 + 0.3)), Value(4.2), Value(2.6), ({ const Value t172745[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_77324, undefined, t172745, uint32_t(1)); })}; invoke(t172743, NM(107), SITE(115063), t172744, uint32_t(5)); }); });
(void)({ const Value t172746 = P15_77323; ({ const Value t172747[] = {Value((-1.8)), Value((H6_77326 + 1.2)), Value(3.6), Value(1.1), ({ const Value t172748[] = {K_77320, Value(0.3)}; call(G.pane3_2426, undefined, t172748, uint32_t(2)); })}; invoke(t172746, NM(107), SITE(115064), t172747, uint32_t(5)); }); });
(void)({ const Value t172749 = P15_77323; ({ const Value t172750[] = {listed({listed({Value((-2.8)), Value((H6_77326 + 2.8))}), listed({Value(0.0), Value((H6_77326 + 4.8))}), listed({Value(2.8), Value((H6_77326 + 2.8))})}), ({ const Value t172751[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_77324, undefined, t172751, uint32_t(1)); })}; invoke(t172749, NM(260), SITE(115065), t172750, uint32_t(2)); }); });
(void)({ const Value t172752[] = {K_77320, P15_77323, listed({listed({Value(0.0), Value((H6_77326 + 5.0))})}), G.RED14_2730}; call(G.lampRow_2482, undefined, t172752, uint32_t(4)); });
return undefined;
}
// at15 87990
Value f12599(double a2_77589, double k_77590, double R4_77582, double H6_77583) { if (missing(k_77590)) k_77590 = 1.0; 
return listed({Value(((std::cos(a2_77589) * R4_77582) * k_77590)), Value((H6_77583 + ((std::sin(a2_77589) * R4_77582) * k_77590)))});
}
// tubers 88156
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K_77705 = c[0]; Value q2_77706 = c[1]; Value T5_77707 = c[2]; 
Value f3_77708 = get(T5_77707, NM(176), SITE(115722)); const Value t173993 = listOf(({ const Value t173992[] = {K_77705, T5_77707, Value(0.5), Value(30.0)}; call(G.pace3_2778, undefined, t173992, uint32_t(4)); })); Value u_77709 = element(t173993, 0.0); Value a2_77710 = element(t173993, 1.0);
(void)({ const Value t173994[] = {K_77705, a2_77710, Value(function(w12621, "", 0, {q2_77706, u_77709, K_77705, T5_77707, f3_77708}, 2))}; call(G.faded2_2779, undefined, t173994, uint32_t(3)); });
return undefined;
}
// function 89029
Value w12709(const Call& c) { Globals& G = *now_; (void)c;     Value e_78109 = c[0]; 
return ({ const Value t175003 = ({ const Value t175002[] = {e_78109}; call(G.day15_2810, undefined, t175002, uint32_t(1)); }); !truthy(t175003) ? t175003 : Value(less(get(get(e_78109, NM(145), SITE(116299)), NM(129), SITE(116300)), Value(14.0), 1)); });
}
// species 89428
Value w12733(const Call& c) { (void)c;     Value r_78133 = c[0]; 
return (less(r_78133, Value(0.7), 0) ? listed({TX(2092), Value(11.0), Value(18.0)}) : (less(r_78133, Value(0.86), 0) ? listed({TX(8514), Value(14.0), Value(22.0)}) : listed({TX(2101), Value(6.0), Value(10.0)})));
}
// function 90038
Value w12772(const Call& c) { (void)c;     Value k_78233 = c[0]; 
return Value(!equal(k_78233, TX(178)));
}
// underAt 90084
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value w_78266 = c[0]; Value s2_78267 = c[1]; 
Value t_78268 = get(({ const Value t175213[] = {w_78266, s2_78267}; call(G.chapter_2856, undefined, t175213, uint32_t(2)); }), NM(900), SITE(116507));
return (truthy(({ const Value t175215 = ({ const Value t175214 = t_78268; !truthy(t175214) ? t175214 : Value(less(s2_78267, get(t_78268, NM(77), SITE(116508)), 3)); }); !truthy(t175215) ? t175215 : Value(less(s2_78267, get(t_78268, NM(75), SITE(116509)), 2)); })) ? t_78268 : null);
}
// half5 91516
double f12962(Value z_79121, Value d_79119) { 
return std::sqrt(Jmax(0.0, ({ double t176991 = ({ Value t176990 = get(d_79119, NM(115), SITE(117454)); (num(t176990) * num(get(d_79119, NM(115), SITE(117455)))); }); (t176991 - Jpow((num(z_79121) - num(get(d_79119, NM(1646), SITE(117456)))), 2.0)); })));
}
// printer 94405
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value K_79520 = c[0]; Value i_79521 = c[1]; Value T5_79522 = c[2]; 
Value P15_79523 = ({ const Value t177805[] = {K_79520, i_79521, T5_79522}; call(G.begin2_3092, undefined, t177805, uint32_t(3)); }); Value mat5_79524 = ({ const Value t177806[] = {K_79520, T5_79522}; call(G.matOf_3109, undefined, t177806, uint32_t(2)); }); const Value t177807 = K_79520; needObject(t177807); Value c2_79525 = get(t177807, NM(154), SITE(117933)); Value time_79526 = get(t177807, NM(148), SITE(117934)); Value L3_79527 = get(t177807, NM(186), SITE(117935)); Value wall5_79528 = ({ const Value t177808[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_79524, undefined, t177808, uint32_t(1)); }); double C6_79529 = 420.0; double u_79530 = (Jmod(num(add(time_79526, Value(Jmod(num(get(i_79521, NM(131), SITE(117936))), C6_79529)))), C6_79529) / C6_79529); double h4_79531 = (Jmin(1.0, (u_79530 * 1.15)) * 6.4);
for (Walk t177809(listed({Value((-34.0)), Value((-18.0))})); t177809.next();) { Value x_79539 = t177809.now();
{
(void)f13083(x_79539, 7.0, 9.0, c2_79525, P15_79523, wall5_79528, mat5_79524);
(void)({ const Value t177810 = P15_79523; ({ const Value t177811[] = {listed({listed({Value((num(x_79539) - 1.3)), Value(0.0)}), listed({Value((num(x_79539) - 1.3)), Value(2.4), x_79539, Value(2.5)}), listed({add(x_79539, Value(1.3)), Value(2.4), add(x_79539, Value(1.3)), Value(0.0)})}), ({ const Value t177812 = K_79520; ({ const Value t177813[] = {({ const Value t177814 = K_79520; ({ const Value t177815[] = {({ const Value t177816 = mat5_79524; ({ const Value t177817[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t177816, NM(1654), SITE(117937), t177817, uint32_t(1)); }); }), G.WARM20_2875, Value((0.8 * num(get(L3_79527, NM(218), SITE(117938)))))}; invoke(t177814, NM(249), SITE(117939), t177815, uint32_t(3)); }); })}; invoke(t177812, NM(248), SITE(117940), t177813, uint32_t(1)); }); })}; invoke(t177810, NM(501), SITE(117941), t177811, uint32_t(2)); }); });
if (less(get(L3_79527, NM(218), SITE(117942)), Value(0.02), 1)) {
(void)({ const Value t177818[] = {K_79520, ({ const Value t177819 = P15_79523; ({ const Value t177820[] = {x_79539}; invoke(t177819, NM(108), SITE(117943), t177820, uint32_t(1)); }); }), ({ const Value t177821 = P15_79523; ({ const Value t177822[] = {Value(1.4)}; invoke(t177821, NM(256), SITE(117944), t177822, uint32_t(1)); }); }), Value((5.0 * num(get(P15_79523, NM(250), SITE(117945))))), G.WARM20_2875, Value((0.5 * num(get(L3_79527, NM(218), SITE(117946)))))}; call(G.glow3_2428, undefined, t177818, uint32_t(6)); });
}
}
}
(void)f13083(Value(6.0), 8.0, h4_79531, c2_79525, P15_79523, wall5_79528, mat5_79524);
double X_79533 = (6.0 + ((7.0 * std::sin((num(time_79526) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_79531 / 7.6), 2.0))))));
(void)({ const Value t177823 = P15_79523; ({ const Value t177824[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t177825[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_79524, undefined, t177825, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_79523, NM(250), SITE(117947))))))}; invoke(t177823, NM(261), SITE(117948), t177824, uint32_t(3)); }); });
(void)({ const Value t177826 = P15_79523; ({ const Value t177827[] = {({ const Value t177828 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t177829[] = {Value(function(w13085, "", 1, {}, 2))}; invoke(t177828, NM(16), SITE(117949), t177829, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t177826, NM(261), SITE(117950), t177827, uint32_t(3)); }); });
(void)({ const Value t177830 = P15_79523; ({ const Value t177831[] = {Value((X_79533 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t177832[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_79524, undefined, t177832, uint32_t(1)); })}; invoke(t177830, NM(107), SITE(117951), t177831, uint32_t(5)); }); });
(void)({ const Value t177833 = P15_79523; ({ const Value t177834[] = {listed({listed({listed({Value(X_79533), Value(9.4)}), listed({Value(X_79533), Value((h4_79531 + 0.3))})})}), ({ const Value t177835[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79524, undefined, t177835, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_79523, NM(250), SITE(117952))))))}; invoke(t177833, NM(261), SITE(117953), t177834, uint32_t(3)); }); });
(void)({ const Value t177838 = ({ const Value t177836 = K_79520; ({ const Value t177837[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t177836, NM(248), SITE(117954), t177837, uint32_t(1)); }); }); set(c2_79525, NM(25), t177838, SITE(117955)); t177838; });
(void)({ const Value t177839 = c2_79525; ({ const Value t177840[] = {Value((num(({ const Value t177841 = P15_79523; ({ const Value t177842[] = {Value(X_79533)}; invoke(t177841, NM(108), SITE(117956), t177842, uint32_t(1)); }); })) - 1.4)), ({ const Value t177843 = P15_79523; ({ const Value t177844[] = {Value((h4_79531 + 0.3))}; invoke(t177843, NM(256), SITE(117957), t177844, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t177839, NM(44), SITE(117958), t177840, uint32_t(4)); }); });
(void)({ const Value t177845[] = {K_79520, ({ const Value t177846 = P15_79523; ({ const Value t177847[] = {Value(X_79533)}; invoke(t177846, NM(108), SITE(117959), t177847, uint32_t(1)); }); }), ({ const Value t177848 = P15_79523; ({ const Value t177849[] = {Value(h4_79531)}; invoke(t177848, NM(256), SITE(117960), t177849, uint32_t(1)); }); }), Value((2.2 * num(get(P15_79523, NM(250), SITE(117961))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_2428, undefined, t177845, uint32_t(6)); });
(void)({ const Value t177850 = P15_79523; ({ const Value t177851[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t177852[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_79524, undefined, t177852, uint32_t(1)); })}; invoke(t177850, NM(501), SITE(117962), t177851, uint32_t(2)); }); });
(void)({ const Value t177853[] = {K_79520, P15_79523, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3110, undefined, t177853, uint32_t(6)); });
(void)({ const Value t177854[] = {K_79520, add(get(i_79521, NM(77), SITE(117963)), Value(21.0)), Value((num(get(i_79521, NM(133), SITE(117964))) - 3.0)), made(SHAPE(1922), {Value((-1.0)), TX(666), element(G.HUE2_3101, 2.0)})}; call(G.standing_3038, undefined, t177854, uint32_t(4)); });
return undefined;
}
// surveyor 94642
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value K_79657 = c[0]; Value q2_79658 = c[1]; Value T5_79659 = c[2]; 
Value P15_79660 = ({ const Value t178289[] = {K_79657, T5_79659}; call(G.small8_3093, undefined, t178289, uint32_t(2)); });
(void)({ const Value t178290 = P15_79660; ({ const Value t178291[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t178290, NM(261), SITE(118238), t178291, uint32_t(3)); }); });
(void)({ const Value t178292 = P15_79660; ({ const Value t178293[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t178294 = T5_79659; ({ const Value t178295[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t178294, NM(176), SITE(118239), t178295, uint32_t(1)); }); })}; invoke(t178292, NM(107), SITE(118240), t178293, uint32_t(5)); }); });
(void)({ const Value t178296[] = {K_79657, Value((num(get(q2_79658, NM(77), SITE(118241))) - 0.9)), get(q2_79658, NM(133), SITE(118242)), made(SHAPE(1922), {Value(1.0), TX(666), ({ Value t178297 = G.HUE2_3101; element(t178297, double(i32(num(get(q2_79658, NM(135), SITE(118243)))) & i32(3.0))); })})}; call(G.who_3102, undefined, t178296, uint32_t(4)); });
(void)({ const Value t178298[] = {K_79657, add(get(q2_79658, NM(77), SITE(118244)), Value(13.0)), get(q2_79658, NM(133), SITE(118245)), made(SHAPE(1923), {Value((-1.0)), ({ Value t178299 = G.HUE2_3101; element(t178299, double(i32(num(add(get(q2_79658, NM(135), SITE(118246)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3102, undefined, t178298, uint32_t(4)); });
(void)({ const Value t178300 = P15_79660; ({ const Value t178301[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t178302 = T5_79659; ({ const Value t178303[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t178302, NM(176), SITE(118247), t178303, uint32_t(1)); }); }), Value(1.6)}; invoke(t178300, NM(261), SITE(118248), t178301, uint32_t(3)); }); });
return undefined;
}
// roof 95094
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value K_79869 = c[0]; Value i_79870 = c[1]; Value B13_79871 = c[2]; Value T5_79872 = c[3]; Value box10_79873 = c[4]; 
Value P15_79874 = ({ const Value t179022[] = {K_79869, ({ const Value t179023 = B13_79871; ({ const Value t179024[] = {Value(0.0)}; invoke(t179023, NM(108), SITE(118629), t179024, uint32_t(1)); }); }), ({ const Value t179025 = B13_79871; ({ const Value t179026[] = {Value(0.0)}; invoke(t179025, NM(256), SITE(118630), t179026, uint32_t(1)); }); }), get(B13_79871, NM(250), SITE(118631)), get(T5_79872, NM(254), SITE(118632))}; call(G.pen5_2427, undefined, t179022, uint32_t(5)); }); Value mat5_79875 = Value(function(w13128, "mat5", 1, {K_79869, T5_79872}, 2));
(void)({ const Value t179027 = Value(function(w13129, "", 1, {T5_79872}, 2)); set(mat5_79875, NM(1654), t179027, SITE(118633)); t179027; });
(void)({ const Value t179028 = G.ROOF3_3065; const Value t179029 = element(t179028, ({ const Value t179030[] = {i_79870}; call(G.kindOf6_3057, undefined, t179030, uint32_t(1)); })); ({ const Value t179031[] = {K_79869, i_79870, B13_79871, T5_79872, P15_79874, mat5_79875, ({ const Value t179032[] = {Value(22.0)}; call(box10_79873, undefined, t179032, uint32_t(1)); })}; call(t179029, t179028, t179031, uint32_t(7)); }); });
return undefined;
}
// q2 95846
Value f13176(double p_80115, double w_80116, double u_80112, double v_80113) { 
return listed({Value(((3.6 + (p_80115 * u_80112)) - (w_80116 * v_80113))), Value(((14.0 + (p_80115 * v_80113)) + (w_80116 * u_80112)))});
}
// function 95937
Value w13186(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_80190 = c.fn->held_()[0]; const Value sd_80189 = c.fn->held_()[1]; const Value k_80191 = c.fn->held_()[2];  Value __80192 = c[0]; Value e_80193 = c[1]; 
double a2_80194 = ({ double t179789 = (num(e_80193) / num(n3_80190)); (t179789 * G.TAU53_3080); }); double r_80195 = (0.78 + (0.34 * num(({ const Value t179790[] = {sd_80189, e_80193, k_80191}; call(G.hash_228, undefined, t179790, uint32_t(3)); }))));
return listed({Value((std::cos(a2_80194) * r_80195)), Value(((std::sin(a2_80194) * r_80195) * 0.86))});
}
// function 96237
Value w13211(const Call& c) { (void)c;   const Value g_80340 = c.fn->held_()[0];  Value q2_80341 = c[0]; 
return ({ const Value t180191[] = {q2_80341}; call(g_80340, undefined, t180191, uint32_t(1)); });
}
// halo4 96645
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K_80494 = c[0]; Value P15_80495 = c[1]; Value a2_80496 = c[2]; Value b_80497 = c[3]; Value w_80498 = c[4]; Value h4_80499 = c[5]; Value q2_80500 = c[6]; Value al_80501 = c[7]; 
double n3_80502 = (num(({ const Value t180428[] = {K_80494}; call(G.eve3_3157, undefined, t180428, uint32_t(1)); })) * num(al_80501));
if ((n3_80502 < 0.03)) {
return undefined;
}
const Value t180429 = K_80494; needObject(t180429); Value c2_80503 = get(t180429, NM(154), SITE(119481)); double r_80504 = (Jmax(num(w_80498), num(h4_80499)) * num(get(P15_80495, NM(250), SITE(119482))));
if ((r_80504 < 7.0)) {
return undefined;
}
(void)({ const Value t180430 = c2_80503; invoke(t180430, NM(31), SITE(119483), nullptr, uint32_t(0)); });
(void)({ const Value t180431 = c2_80503; ({ const Value t180432[] = {({ const Value t180433 = P15_80495; ({ const Value t180434[] = {add(a2_80496, Value((num(w_80498) / 2.0)))}; invoke(t180433, NM(108), SITE(119484), t180434, uint32_t(1)); }); }), ({ const Value t180435 = P15_80495; ({ const Value t180436[] = {add(b_80497, Value((num(h4_80499) / 2.0)))}; invoke(t180435, NM(256), SITE(119485), t180436, uint32_t(1)); }); })}; invoke(t180431, NM(195), SITE(119486), t180432, uint32_t(2)); }); });
(void)({ const Value t180437 = c2_80503; ({ const Value t180438[] = {Value((less(w_80498, h4_80499, 3) ? 1.0 : Jmax(0.35, ((num(w_80498) / num(h4_80499)) * 1.6)))), Value((less(w_80498, h4_80499, 3) ? Jmax(0.35, ((num(h4_80499) / num(w_80498)) * 1.6)) : 1.0))}; invoke(t180437, NM(170), SITE(119487), t180438, uint32_t(2)); }); });
(void)({ const Value t180439[] = {K_80494, Value((r_80504 * 0.85)), q2_80500, Value(n3_80502)}; call(G.soft6_3161, undefined, t180439, uint32_t(4)); });
(void)({ const Value t180440 = c2_80503; invoke(t180440, NM(38), SITE(119488), nullptr, uint32_t(0)); });
return undefined;
}
// panes4 96670
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value K_80523 = c[0]; Value P15_80524 = c[1]; Value a2_80525 = c[2]; Value b_80526 = c[3]; Value w_80527 = c[4]; Value h4_80528 = c[5]; Value cols2_80529 = c[6]; Value rows4_80530 = c[7]; Value seed2_80531 = c[8]; Value t180473 = c[9]; if (t180473.undef()) t180473 = Value(object()); Value o_80532 = t180473; 
const Value t180474 = K_80523; needObject(t180474); Value c2_80533 = get(t180474, NM(154), SITE(119507)); Value L3_80534 = get(t180474, NM(186), SITE(119508)); Value q2_80535 = Value(object()); double ww_80536 = (num(w_80527) / num(cols2_80529)); double hh_80537 = (num(h4_80528) / num(rows4_80530)); double W9_80538 = ({ double t180476 = (ww_80536 * num(({ const Value t180475 = get(o_80532, NM(4), SITE(119509)); truthy(t180475) ? t180475 : Value(0.66); }))); (t180476 * num(get(P15_80524, NM(250), SITE(119510)))); }); double H6_80539 = ({ double t180478 = (hh_80537 * num(({ const Value t180477 = get(o_80532, NM(197), SITE(119511)); truthy(t180477) ? t180477 : Value(0.52); }))); (t180478 * num(get(P15_80524, NM(250), SITE(119512)))); });
if (((W9_80538 < 0.6) || (H6_80539 < 0.5))) {
return undefined;
}
{ double e_80542 = 0.0;
for (; less(Value(e_80542), rows4_80530, 0); (e_80542 = (e_80542 + 1.0))) {
{ double k_80543 = 0.0;
for (; less(Value(k_80543), cols2_80529, 0); (k_80543 = (k_80543 + 1.0))) {
{
Value v_80544 = ({ const Value t180481[] = {seed2_80531, Value(((e_80542 * 31.0) + 7.0)), Value(k_80543)}; call(G.hash_228, undefined, t180481, uint32_t(3)); }); double g_80545 = std::floor((num(v_80544) * 6.0));
(void)({ const Value t180485 = ({ const Value t180483 = q2_80535; const Value t180484 = Value(g_80545); Value t180482 = element(t180483, t180484); if (!truthy(t180482)) { t180482 = Value(array()); put(t180483, t180484, t180482); } t180482; }); ({ const Value t180486[] = {Value((num(({ const Value t180487 = P15_80524; ({ const Value t180488[] = {add(a2_80525, Value((ww_80536 * (k_80543 + 0.5))))}; invoke(t180487, NM(108), SITE(119513), t180488, uint32_t(1)); }); })) - (W9_80538 / 2.0))), ({ const Value t180489 = P15_80524; ({ const Value t180490[] = {add(b_80526, Value((hh_80537 * ({ double t180492 = (e_80542 + 0.5); (t180492 + (num(({ const Value t180491 = get(o_80532, NM(197), SITE(119514)); truthy(t180491) ? t180491 : Value(0.52); })) / 2.0)); }))))}; invoke(t180489, NM(256), SITE(119515), t180490, uint32_t(1)); }); })}; invoke(t180485, NM(2), SITE(119516), t180486, uint32_t(2)); }); });
}
} }
} }
Value dark5_80540 = ({ const Value t180493 = get(o_80532, NM(218), SITE(119517)); truthy(t180493) ? t180493 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_80541 = ({ const Value t180494 = get(o_80532, NM(1668), SITE(119518)); !t180494.none() ? t180494 : Value(0.5); });
for (Keys t180495(q2_80535); t180495.next();) { Value g_80546 = t180495.now();
{
Value on13_80547 = ({ const Value t180496[] = {K_80523, Value(((num(g_80546) + 0.5) / 6.0)), Value((0.1 + (num(late3_80541) * (0.2 + (0.13 * num(g_80546))))))}; call(G.windows2_3158, undefined, t180496, uint32_t(3)); });
(void)({ const Value t180497 = c2_80533; invoke(t180497, NM(174), SITE(119519), nullptr, uint32_t(0)); });
{ double i_80548 = 0.0;
for (; ({ double t180499 = i_80548; less(Value(t180499), lengthOf(element(q2_80535, g_80546), SITE(119520)), 0); }); (void)(i_80548 = (i_80548 + 2.0))) {
(void)({ const Value t180500 = c2_80533; ({ const Value t180501[] = {({ Value t180502 = element(q2_80535, g_80546); element(t180502, i_80548); }), ({ Value t180503 = element(q2_80535, g_80546); element(t180503, (i_80548 + 1.0)); }), Value(W9_80538), Value(H6_80539)}; invoke(t180500, NM(229), SITE(119521), t180501, uint32_t(4)); }); });
} }
(void)({ const Value t180514 = ({ const Value t180504 = K_80523; ({ const Value t180505[] = {({ const Value t180506 = K_80523; ({ const Value t180507[] = {({ const Value t180508 = K_80523; ({ const Value t180509[] = {({ const Value t180510 = L3_80534; ({ const Value t180511[] = {dark5_80540}; invoke(t180510, NM(282), SITE(119522), t180511, uint32_t(1)); }); }), get(L3_80534, NM(289), SITE(119523)), ({ Value t180513 = ({ const Value t180512 = get(o_80532, NM(336), SITE(119524)); !t180512.none() ? t180512 : Value(0.2); }); add(t180513, Value((0.06 * num(g_80546)))); })}; invoke(t180508, NM(249), SITE(119525), t180509, uint32_t(3)); }); }), ((Jmod(num(g_80546), 3.0) == 1.0) ? G.COOL5_3139 : (looseEqual(g_80546, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM24_3138)), Value((0.92 * num(on13_80547)))}; invoke(t180506, NM(249), SITE(119526), t180507, uint32_t(3)); }); })}; invoke(t180504, NM(248), SITE(119527), t180505, uint32_t(1)); }); }); set(c2_80533, NM(25), t180514, SITE(119528)); t180514; });
(void)({ const Value t180515[] = {Value(function(w13266, "", 0, {c2_80533}, 2))}; call(G.plain_468, undefined, t180515, uint32_t(1)); });
}
}
return undefined;
}
// pencil 97904
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value l_81030 = restArgs(c, 0); 
return ({ Arr* t181324 = array(3); t181324->push(TX(4671)); t181324->push(G.pencil__6830); spread(t181324, l_81030); const Value t181324r = call(G.whole_3215, undefined, t181324->a, uint32_t(t181324->n)); keep(t181324); t181324r; });
}
// koiriver 99814
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value K_81421 = c[0]; Value i_81422 = c[1]; Value T5_81423 = c[2]; 
Value P15_81424 = ({ const Value t182144[] = {K_81421, T5_81423}; call(G.at7_3264, undefined, t182144, uint32_t(2)); }); Value f3_81425 = ({ const Value t182145[] = {K_81421}; call(G.near6_2424, undefined, t182145, uint32_t(1)); }); Value s2_81426 = get(i_81422, NM(131), SITE(120295));
(void)({ const Value t182146 = P15_81424; ({ const Value t182147[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t182148[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_81425, undefined, t182148, uint32_t(1)); })}; invoke(t182146, NM(260), SITE(120296), t182147, uint32_t(2)); }); });
(void)({ const Value t182149 = P15_81424; ({ const Value t182150[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t182151[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_81425, undefined, t182151, uint32_t(1)); }), Value(false)}; invoke(t182149, NM(107), SITE(120297), t182150, uint32_t(6)); }); });
{ double e_81428 = 0.0;
for (; (e_81428 < 13.0); (e_81428 = (e_81428 + 1.0))) {
(void)({ const Value t182153[] = {K_81421, P15_81424, Value(({ double t182156 = ((-64.0) + (e_81428 * 10.6)); (t182156 + (2.0 * num(({ const Value t182154 = T5_81423; ({ const Value t182155[] = {Value(e_81428)}; invoke(t182154, NM(152), SITE(120298), t182155, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t182157 = T5_81423; ({ const Value t182158[] = {Value((20.0 + e_81428))}; invoke(t182157, NM(152), SITE(120299), t182158, uint32_t(1)); }); }))))), TX(2355), ({ const Value t182159[] = {add(s2_81426, Value(e_81428)), Value(6.0)}; call(G.mod2_3211, undefined, t182159, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3198, undefined, t182153, uint32_t(8)); });
} }
Value d_81427 = ({ const Value t182160[] = {K_81421}; call(G.dayOf2_3145, undefined, t182160, uint32_t(1)); });
if (truthy(({ const Value t182161 = G.WHEN_3150; ({ const Value t182162[] = {d_81427}; invoke(t182161, NM(1680), SITE(120300), t182162, uint32_t(1)); }); }))) {
{
Value w_81429 = ({ const Value t182163[] = {Value((num(({ const Value t182164 = get(get(K_81421, NM(145), SITE(120301)), NM(288), SITE(120302)); truthy(t182164) ? t182164 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_224, undefined, t182163, uint32_t(3)); });
(void)({ const Value t182165 = P15_81424; ({ const Value t182166[] = {({ const Value t182167 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t182168[] = {Value(function(w13412, "", 1, {}, 2))}; invoke(t182167, NM(16), SITE(120303), t182168, uint32_t(1)); }); }), ({ const Value t182169[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_81425, undefined, t182169, uint32_t(1)); }), Value(1.6)}; invoke(t182165, NM(261), SITE(120304), t182166, uint32_t(3)); }); });
Value l_81430 = Value(array());
{ Box* q2_81432 = box(Value(0.0));
for (bool t182170 = false;; t182170 = true) { if (t182170) { q2_81432 = box(q2_81432->v); (q2_81432->v = Value((num(q2_81432->v) + 1.0)));
 } if (!less(q2_81432->v, Value(2.0), 0)) break;
{

(void)({ const Value t182171 = l_81430; ({ const Value t182172[] = {({ const Value t182173 = global(NM(169), SITE(120305)); ({ const Value t182174[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13414, "", 2, {Value(reinterpret_cast<uint64_t>(q2_81432), 0)}, 2))}; invoke(t182173, NM(125), SITE(120306), t182174, uint32_t(2)); }); })}; invoke(t182171, NM(2), SITE(120307), t182172, uint32_t(1)); }); });
{ double e_81437 = 0.0;
for (; (e_81437 < 17.0); (e_81437 = (e_81437 + 1.0))) {
{
double u_81438 = ((e_81437 + 0.5) / 17.0); double x_81439 = ((-66.0) + (132.0 * u_81438)); double y_81440 = f13413(u_81438, q2_81432); double Ln_81441 = 3.2; double a2_81442 = ({ double t182178 = ((-(1.0 - num(w_81429))) * 1.1); (t182178 + (0.16 * std::sin(num(({ double t182177 = ({ double t182176 = (num(get(K_81421, NM(148), SITE(120308))) * 2.0); (t182176 + (e_81437 * 1.7)); }); add(Value(t182177), q2_81432->v); }))))); });
double ex_81443 = (x_81439 + (std::cos(a2_81442) * Ln_81441)); double ey_81444 = ((y_81440 - 0.3) + (std::sin(a2_81442) * Ln_81441));
(void)({ const Value t182179 = P15_81424; ({ const Value t182180[] = {listed({listed({Value(x_81439), Value(y_81440)}), listed({({ const Value t182181[] = {Value(x_81439), Value(ex_81443), Value(0.6)}; call(G.mix3_225, undefined, t182181, uint32_t(3)); }), add(({ const Value t182182[] = {Value(y_81440), Value(ey_81444), Value(0.6)}; call(G.mix3_225, undefined, t182182, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_81443), Value((ey_81444 + 0.4))}), listed({({ const Value t182183[] = {Value(x_81439), Value(ex_81443), Value(0.94)}; call(G.mix3_225, undefined, t182183, uint32_t(3)); }), Value(ey_81444)}), listed({Value(ex_81443), Value((ey_81444 - 0.4))}), listed({({ const Value t182184[] = {Value(x_81439), Value(ex_81443), Value(0.6)}; call(G.mix3_225, undefined, t182184, uint32_t(3)); }), Value((num(({ const Value t182185[] = {Value(y_81440), Value(ey_81444), Value(0.6)}; call(G.mix3_225, undefined, t182185, uint32_t(3)); })) - 0.45))}), listed({Value(x_81439), Value((y_81440 - 0.7))})}), ({ const Value t182186[] = {({ Value t182188 = G.BAND_3144; element(t182188, Jmod(({ double t182187 = (e_81437 * 3.0); (t182187 + (num(q2_81432->v) * 2.0)); }), 8.0)); })}; call(f3_81425, undefined, t182186, uint32_t(1)); }), Value(less(get(P15_81424, NM(250), SITE(120309)), Value(4.0), 1))}; invoke(t182179, NM(260), SITE(120310), t182180, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t182189 = P15_81424; ({ const Value t182190[] = {l_81430, get(T5_81423, NM(48), SITE(120311)), Value(0.8)}; invoke(t182189, NM(261), SITE(120312), t182190, uint32_t(3)); }); });
}
}
if ((less(({ const Value t182191 = G.WHEN_3150; ({ const Value t182192[] = {d_81427}; invoke(t182191, NM(3112), SITE(120313), t182192, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_81421, NM(186), SITE(120314)), NM(278), SITE(120315)), Value(0.4), 1))) {
(void)({ const Value t182193[] = {K_81421, get(i_81422, NM(77), SITE(120316)), get(i_81422, NM(133), SITE(120317)), Value(6.0), s2_81426, Value(70.0), made(SHAPE(1953), {Value(1.0)})}; call(G.crowd_3266, undefined, t182193, uint32_t(7)); });
}
return undefined;
}
// footbridge 99957
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K_81537 = c[0]; Value i_81538 = c[1]; Value T5_81539 = c[2]; 
Value P15_81540 = ({ const Value t182442[] = {K_81537, T5_81539}; call(G.at7_3264, undefined, t182442, uint32_t(2)); }); Value q2_81541 = get(T5_81539, NM(255), SITE(120446)); double w_81542 = 46.0;
Value deck4_81544 = Value(array()); Value top3_81545 = Value(array()); Value l_81546 = Value(array());
{ double e_81548 = 0.0;
for (; (e_81548 <= 16.0); (e_81548 = (e_81548 + 1.0))) {
{
double u_81549 = (e_81548 / 16.0);
(void)({ const Value t182444 = deck4_81544; ({ const Value t182445[] = {listed({Value(((-w_81542) + ((2.0 * w_81542) * u_81549))), Value(f13430(u_81549, K_81537))})}; invoke(t182444, NM(2), SITE(120447), t182445, uint32_t(1)); }); });
(void)({ const Value t182446 = top3_81545; ({ const Value t182447[] = {listed({Value(((-w_81542) + ((2.0 * w_81542) * u_81549))), Value((22.0 - (11.4 * std::sin((u_81549 * M_PI)))))})}; invoke(t182446, NM(2), SITE(120448), t182447, uint32_t(1)); }); });
(void)({ const Value t182448 = l_81546; ({ const Value t182449[] = {listed({element(deck4_81544, e_81548), element(top3_81545, e_81548)})}; invoke(t182448, NM(2), SITE(120449), t182449, uint32_t(1)); }); });
}
} }
for (Walk t182450(listed({Value((-w_81542)), Value(w_81542)})); t182450.next();) { Value a2_81550 = t182450.now();
{
(void)({ const Value t182451 = P15_81540; ({ const Value t182452[] = {Value((num(a2_81550) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t182453[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_81541, undefined, t182453, uint32_t(1)); })}; invoke(t182451, NM(107), SITE(120450), t182452, uint32_t(5)); }); });
(void)({ const Value t182454 = P15_81540; ({ const Value t182455[] = {listed({listed({Value((num(a2_81550) - ((14.0 * Jsign(num(a2_81550))) * (-1.0)))), Value((-8.0))}), listed({add(a2_81550, Value(((14.0 * Jsign(num(a2_81550))) * (-0.2)))), Value(13.0)}), listed({add(a2_81550, Value((Jsign(num(a2_81550)) * 26.0))), Value(18.0)}), listed({add(a2_81550, Value((Jsign(num(a2_81550)) * 30.0))), Value((-8.0))})}), ({ const Value t182456[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_81541, undefined, t182456, uint32_t(1)); })}; invoke(t182454, NM(260), SITE(120451), t182455, uint32_t(2)); }); });
(void)({ const Value t182457[] = {K_81537, P15_81540, add(a2_81550, Value((Jsign(num(a2_81550)) * 12.0))), Value(13.0), TX(2335), Value(1.0), null, Value(12.0)}; call(G.grow2_3198, undefined, t182457, uint32_t(8)); });
(void)({ const Value t182458[] = {K_81537, P15_81540, add(a2_81550, Value((Jsign(num(a2_81550)) * 20.0))), Value(17.0), TX(2372), Value(2.0), null, Value(14.0)}; call(G.grow2_3198, undefined, t182458, uint32_t(8)); });
}
}
(void)({ const Value t182459 = P15_81540; ({ const Value t182460[] = {l_81546, get(T5_81539, NM(48), SITE(120452)), Value(0.7)}; invoke(t182459, NM(261), SITE(120453), t182460, uint32_t(3)); }); });
(void)({ const Value t182461 = P15_81540; ({ const Value t182462[] = {listed({top3_81545}), ({ const Value t182463[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_81541, undefined, t182463, uint32_t(1)); }), Value(1.4)}; invoke(t182461, NM(261), SITE(120454), t182462, uint32_t(3)); }); });
(void)({ const Value t182464 = P15_81540; ({ const Value t182465[] = {listed({deck4_81544}), ({ const Value t182466[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_81541, undefined, t182466, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_81540, NM(250), SITE(120455))))))}; invoke(t182464, NM(261), SITE(120456), t182465, uint32_t(3)); }); });
if (less(get(get(K_81537, NM(186), SITE(120457)), NM(278), SITE(120458)), Value(0.3), 1)) {
{ double e_81551 = 0.0;
for (; (e_81551 < 2.0); (e_81551 = (e_81551 + 1.0))) {
{
double u_81552 = Jmod(num(({ double t182471 = ({ double t182468 = (num(get(K_81537, NM(148), SITE(120459))) * 0.012); (t182468 + (e_81551 * 0.37)); }); add(Value(t182471), ({ const Value t182469 = T5_81539; ({ const Value t182470[] = {Value(3.0)}; invoke(t182469, NM(152), SITE(120460), t182470, uint32_t(1)); }); })); })), 1.0); double x_81553 = ((-w_81542) + ((2.0 * w_81542) * u_81552)); Value k_81554 = ({ const Value t182472 = K_81537; ({ const Value t182473[] = {({ Value t182474 = get(i_81538, NM(131), SITE(120461)); add(t182474, Value(e_81551)); })}; invoke(t182472, NM(368), SITE(120462), t182473, uint32_t(1)); }); }); double a2_81555 = Jmin(Jmin(1.0, (u_81552 * 12.0)), ((1.0 - u_81552) * 12.0));
(void)({ const Value t182475 = P15_81540; ({ const Value t182476[] = {listed({listed({listed({Value(x_81553), Value((f13430(u_81552, K_81537) + 0.4))}), listed({Value(x_81553), Value((f13430(u_81552, K_81537) + 1.6))})})}), ({ const Value t182477 = K_81537; ({ const Value t182478[] = {({ const Value t182479 = K_81537; ({ const Value t182480[] = {get(k_81554, NM(86), SITE(120463))}; invoke(t182479, NM(1499), SITE(120464), t182480, uint32_t(1)); }); }), Value(a2_81555)}; invoke(t182477, NM(248), SITE(120465), t182478, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_81540, NM(250), SITE(120466))))))}; invoke(t182475, NM(261), SITE(120467), t182476, uint32_t(3)); }); });
(void)({ const Value t182481 = P15_81540; ({ const Value t182482[] = {Value(x_81553), Value((f13430(u_81552, K_81537) + 1.9)), Value(0.2), ({ const Value t182483 = K_81537; ({ const Value t182484[] = {({ const Value t182485 = K_81537; ({ const Value t182486[] = {get(k_81554, NM(156), SITE(120468))}; invoke(t182485, NM(1499), SITE(120469), t182486, uint32_t(1)); }); }), Value(a2_81555)}; invoke(t182483, NM(248), SITE(120470), t182484, uint32_t(2)); }); }), Value(false)}; invoke(t182481, NM(246), SITE(120471), t182482, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// lark 101937
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value i_82851 = c[0]; Value T5_82852 = c[1]; 
bool on13_82853 = equal(({ const Value t186263[] = {TX(136), i_82851}; call(G.kindOf_603, undefined, t186263, uint32_t(2)); }), TX(137));
if (on13_82853) {
(void)({ const Value t186264 = G.LARK_576; set(T5_82852, NM(892), t186264, SITE(122537)); t186264; });
}
return Value(on13_82853);
}
// high3 102258
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value X_82985 = c[0]; Value z_82986 = c[1]; Value base10_82987 = c[2]; Value k_82988 = c[3]; Value sd_82989 = c[4]; 
return Value(({ double t186521 = (less(z_82986, Value(52.0), 0) ? (num(base10_82987) - 1.0) : (num(base10_82987) - 14.0)); (t186521 + (less(z_82986, Value(9000.0), 1) ? (260.0 * num(({ const Value t186520[] = {sd_82989, add(k_82988, Value(100.0)), X_82985, Value((num(z_82986) * 0.3))}; call(G.ribs2_3354, undefined, t186520, uint32_t(4)); }))) : 0.0)); }));
}
// sizeOf 103373
Value w13744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_83330 = c[0]; 
Value S37_83331 = get(self, NM(3144), SITE(123095)); double most_83332 = (truthy(({ const Value t187090 = G.SMALL5_3391; ({ const Value t187091[] = {name_83330}; invoke(t187090, NM(57), SITE(123096), t187091, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T5_83333 = ({ const Value t187093 = self; Value t187092 = get(t187093, NM(3145), SITE(123097)); if (!truthy(t187092)) { t187092 = construct(global(NM(412), SITE(123099)), nullptr, uint32_t(0)); set(t187093, NM(3145), t187092, SITE(123098)); } t187092; });
if (!truthy(S37_83331)) {
return Value(most_83332);
}
Value v_83334 = ({ const Value t187094 = T5_83333; ({ const Value t187095[] = {name_83330}; invoke(t187094, NM(191), SITE(123100), t187095, uint32_t(1)); }); });
if (({ Value t187096 = v_83334; equal(t187096, ({ 0.0; undefined; })); })) {
{
Box* w_83335 = box(Value(0.1)); Box* h4_83336 = box(Value(1.0));

(void)f13745(element(S37_83331, name_83330), w_83335, h4_83336);
(void)f13745(element(S37_83331, add(name_83330, TX(108))), w_83335, h4_83336);
(void)({ const Value t187097 = T5_83333; ({ const Value t187098[] = {name_83330, (v_83334 = Value(({ double t187099 = (0.455 / num(w_83335->v)); Jmin(Jmin(most_83332, t187099), (0.955 / num(h4_83336->v))); })))}; invoke(t187097, NM(194), SITE(123101), t187098, uint32_t(2)); }); });
}
}
return v_83334;
}
// function 103528
Value w13758(const Call& c) { (void)c; Value self = c.self;    Value n3_83382 = c[0]; Value s2_83383 = c[1]; 
Value Z6_83384 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_83385 = ({ Value t187181 = add(n3_83382, TX(220)); add(t187181, Value(Jround((num(s2_83383) / 100.0)))); });
if (({ Value t187182 = get(self, NM(3148), SITE(123182)); !equal(t187182, Value(Jround((num(s2_83383) / 100.0)))); })) {
{
(void)({ const double t187183 = Jround((num(s2_83383) / 100.0)); set(self, NM(3148), Value(t187183), SITE(123183)); t187183; });
(void)({ const Value t187184 = Value(object()); set(self, NM(3149), t187184, SITE(123184)); t187184; });
(void)({ const Value t187185 = self; ({ const Value t187186[] = {get(self, NM(116), SITE(123185)), Value(600.0), Value(300.0), made(SHAPE(1982), {s2_83383, Value(3.0), Value(1.0)}), Value(function(w13759, "", 1, {Z6_83384, self}, 2))}; invoke(t187185, NM(2065), SITE(123186), t187186, uint32_t(5)); }); });
}
}
(void)({ id_83385; undefined; });
return element(get(self, NM(3149), SITE(123187)), n3_83382);
}
// rowOf2 103565
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value z_83402 = c[0]; 
double n3_83403 = 0.0;
while ((({ double t187208 = n3_83403; (t187208 < (num(lengthOf(G.Z4_3396, SITE(123202))) - 1.0)); }) && less(({ Value t187209 = G.Z4_3396; element(t187209, (n3_83403 + 1.0)); }), z_83402, 3))) {
(n3_83403 = (n3_83403 + 1.0));
}
return Value(n3_83403);
}
// function 104803
Value w13821(const Call& c) { (void)c;   const Value T5_83668 = c.fn->held_()[0]; const Value s2_83689 = c.fn->held_()[1];  Value o_83690 = c[0]; 
return ({ const Value t187624 = T5_83668; ({ const Value t187625[] = {s2_83689, o_83690}; invoke(t187624, NM(665), SITE(123408), t187625, uint32_t(2)); }); });
}
// endWindow 104958
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83851 = c[0]; Value L3_83852 = c[1]; Value s2_83853 = c[2]; Value o_83854 = c[3]; Value y_83855 = c[4]; Value w_83856 = c[5]; Value h4_83857 = c[6]; Value shut3_83858 = c[7]; 
(void)({ const Value t187938[] = {T5_83851, L3_83852, s2_83853, o_83854, y_83855, w_83856, h4_83857, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_3480, undefined, t187938, uint32_t(8)); });
(void)({ const Value t187939[] = {T5_83851, L3_83852, s2_83853, Value((num(add(o_83854, Value((num(w_83856) / 2.0)))) - 0.025)), y_83855, Value(0.05), h4_83857, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_3480, undefined, t187939, uint32_t(9)); });
for (Walk t187940(listed({Value((-0.46)), w_83856})); t187940.next();) { Value u_83859 = t187940.now();
(void)({ const Value t187941[] = {T5_83851, L3_83852, s2_83853, add(o_83854, u_83859), y_83855, Value(0.46), h4_83857, shut3_83858}; call(G.onEnd_3480, undefined, t187941, uint32_t(8)); });
}
return undefined;
}
// ground 105424
Value w13871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83998 = c[0]; Value lat2_83999 = c[1]; 
Value c2_84000 = get(self, NM(154), SITE(123698)); Value p_84001 = ({ Obj* t188147 = object(4); t188147->put(NM(77), X_83998); t188147->put(NM(215), ({ const Value t188148 = get(c2_84000, NM(4), SITE(123699)); ({ const Value t188149[] = {X_83998}; invoke(t188148, NM(40), SITE(123700), t188149, uint32_t(1)); }); })); t188147->put(NM(1688), Value((num(({ const Value t188150[] = {({ const Value t188151 = get(c2_84000, NM(4), SITE(123701)); ({ const Value t188152[] = {X_83998}; invoke(t188151, NM(141), SITE(123702), t188152, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t188150, uint32_t(1)); })) - 30.0))); copyInto(t188147, ({ const Value t188153 = get(c2_84000, NM(147), SITE(123703)); ({ const Value t188154[] = {X_83998, Value(object())}; invoke(t188153, NM(1009), SITE(123704), t188154, uint32_t(2)); }); })); Value{t188147}; }); Value h4_84002 = ({ const Value t188155 = c2_84000; ({ const Value t188156[] = {p_84001, Value((-1.0)), Value((-num(lat2_83999))), X_83998}; invoke(t188155, NM(1194), SITE(123705), t188156, uint32_t(4)); }); }); Value w_84003 = ({ const Value t188157 = c2_84000; ({ const Value t188158[] = {X_83998, ({ const Value t188159 = c2_84000; ({ const Value t188160[] = {p_84001, lat2_83999}; invoke(t188159, NM(1697), SITE(123706), t188160, uint32_t(2)); }); }), h4_84002}; invoke(t188157, NM(1497), SITE(123707), t188158, uint32_t(3)); }); });
return (equal(w_84003, null) ? h4_84002 : Value(Jmax(num(h4_84002), num(w_84003))));
}
// bare 105505
Value w13884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_84102 = c[0]; Value X_84103 = c[1]; Value z_84104 = c[2]; 
for (Walk t188303(lines5_84102); t188303.next();) { Value l_84105 = t188303.now();
if ((({ double t188304 = std::fabs((num(X_84103) - num(get(l_84105, NM(77), SITE(123794))))); (t188304 < (num(get(l_84105, NM(360), SITE(123795))) - 60.0)); }) && less(z_84104, Value(((num(get(l_84105, NM(133), SITE(123796))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// plant 109442
Value w14135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85574 = c[0]; Value name_85575 = c[1]; Value pick7_85576 = c[2]; 
Value G17_85577 = element(get(K_85574, NM(290), SITE(125525)), name_85575);
if (!truthy(G17_85577)) {
return null;
}
return ({ const Value t191587 = ({ const Value t191583 = self; ({ const Value t191584[] = {add(TX(2440), name_85575), pick7_85576, Value(function(w14136, "", 1, {G17_85577, pick7_85576, K_85574, name_85575, self}, 2))}; invoke(t191583, NM(1626), SITE(125526), t191584, uint32_t(3)); }); }); !truthy(t191587) ? t191587 : ({ const Value t191585 = self; ({ const Value t191586[] = {name_85575, pick7_85576}; invoke(t191585, NM(2170), SITE(125527), t191586, uint32_t(2)); }); }); });
}
// field 109831
Value w14202(const Call& c) { (void)c; Value self = c.self;    Value P15_85934 = c[0]; Value top3_85935 = c[1]; Value put7_85936 = c[2]; 
return Value(function(w14203, "RING", 3, {}, 2));
}
// own 110019
Value w14246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86187 = c[0]; Value q2_86188 = c[1]; Value l_86189 = c[2]; Value a2_86190 = c[3]; Value b_86191 = c[4]; Value u3_86192 = c[5]; 
(void)({ const Value t192590 = u3_86192; set(self, NM(3196), t192590, SITE(126164)); t192590; });
bool hall5_86193 = ({ Value t192591 = get(q2_86188, NM(120), SITE(126165)); !equal(t192591, ({ 0.0; undefined; })); }); Value sum5_86194 = (hall5_86193 ? ({ Value t192592 = get(q2_86188, NM(120), SITE(126166)); add(t192592, get(q2_86188, NM(121), SITE(126167))); }) : Value((2.0 * num(get(q2_86188, NM(1088), SITE(126168))))));
for (Walk t192593(listed({Value((-1.0)), Value(1.0)})); t192593.next();) { Value side7_86195 = t192593.now();
{
Value Q4_86196 = ({ const Value t192594[] = {get(self, NM(4), SITE(126169)), q2_86188, side7_86195}; call(G.place32_2974, undefined, t192594, uint32_t(3)); }); Value hits2_86197 = Value(array());
(void)({ Value t192595 = get(self, NM(4), SITE(126170)); Value t192596 = (less(side7_86195, Value(0.0), 0) ? a2_86190 : Value((num(sum5_86194) - num(b_86191)))); Value t192597 = (less(side7_86195, Value(0.0), 0) ? b_86191 : Value((num(sum5_86194) - num(a2_86190)))); f3328(t192595, Q4_86196, t192596, t192597, Value(function(w14247, "", 2, {hits2_86197}, 2)), undefined); });
for (Walk t192598(hits2_86197); t192598.next();) { const Value t192599 = listOf(t192598.now()); Value what_86200 = element(t192599, 0.0); Value e_86201 = element(t192599, 1.0);
(void)({ Value t192601; t192601 = ({ const Value t192602 = self; const Value t192603 = element(t192602, what_86200); if (t192603.none()) goto L192600; ({ const Value t192604[] = {k_86187, (hall5_86193 ? q2_86188 : made(SHAPE(2021), {Value((num(({ const Value t192605 = Q4_86196; ({ const Value t192606[] = {get(e_86201, NM(133), SITE(126171))}; invoke(t192605, NM(120), SITE(126172), t192606, uint32_t(1)); }); })) - 8.0)), add(({ const Value t192607 = Q4_86196; ({ const Value t192608[] = {get(e_86201, NM(133), SITE(126173))}; invoke(t192607, NM(121), SITE(126174), t192608, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q4_86196, l_86189, e_86201, a2_86190, b_86191}; call(t192603, t192602, t192604, uint32_t(7)); }); }); L192600: t192601; });
}
}
}
return undefined;
}
// half5 110134
double f14272(Value s2_86357, Value d_86317) { 
return std::sqrt(Jmax(0.0, ({ double t192855 = Jpow((num(get(d_86317, NM(115), SITE(126300))) - 3.0), 2.0); (t192855 - Jpow((num(s2_86357) - num(get(d_86317, NM(1088), SITE(126301)))), 2.0)); })));
}
// height 110256
Value w14304(const Call& c) { (void)c;   const Value g_86518 = c.fn->held_()[0];   
return g_86518;
}
// function 110675
Value w14402(const Call& c) { (void)c;     Value a2_86960 = c[0]; Value b_86961 = c[1]; 
return Value(({ const double t193662 = ({ Value t193660 = get(b_86961, NM(215), SITE(126977)); (num(t193660) - num(get(a2_86960, NM(215), SITE(126978)))); }); truthy(t193662) ? t193662 : ({ Value t193661 = get(b_86961, NM(799), SITE(126979)); (num(t193661) - num(get(a2_86960, NM(799), SITE(126980)))); }); }));
}
// fly 112769
Value w14532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87443 = c[0]; 
Value g_87444 = get(self, NM(3211), SITE(127554)); double X_87445 = ({ Value t194499 = ({ Value t194497 = get(self, NM(561), SITE(127555)); add(t194497, get(self, NM(252), SITE(127556))); }); (num(t194499) - (num(({ const Value t194498 = get(c2_87443, NM(196), SITE(127557)); truthy(t194498) ? t194498 : Value(0.0); })) * 0.3)); }); Value h4_87446 = get(c2_87443, NM(1330), SITE(127558)); Value k_87447 = get(self, NM(56), SITE(127559)); Value v_87448 = get(c2_87443, NM(182), SITE(127560)); double many4_87449 = Jmin(1.0, num(h4_87446)); bool boxy_87450 = (equal(k_87447, TX(3022)) || equal(k_87447, TX(1339)));
if ((less(get(c2_87443, NM(1883), SITE(127561)), Value(35.0), 1) && (((equal(k_87447, TX(2570)) || boxy_87450) || equal(k_87447, TX(8908))) || equal(k_87447, TX(8909))))) {
{ double n3_87451 = 0.0;
for (; (n3_87451 < ((16.0 * many4_87449) + 4.0)); (n3_87451 = (n3_87451 + 1.0))) {
(void)({ const Value t194501 = self; ({ const Value t194502[] = {get(G.BIT_3741, NM(281), SITE(127562)), Value(((X_87445 - 1.2) + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t194504 = get(g_87444, NM(444), SITE(127563)); (num(t194504) * num(({ const Value t194503[] = {Value(0.65), Value(0.95)}; call(G.between3_3735, undefined, t194503, uint32_t(2)); }))); })), Value((num(({ const Value t194505[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3735, undefined, t194505, uint32_t(2)); })) * num(v_87448))), ({ const Value t194506[] = {Value(0.5), Value(4.5)}; call(G.between3_3735, undefined, t194506, uint32_t(2)); }), ({ const Value t194507[] = {Value(0.025), Value(0.06)}; call(G.between3_3735, undefined, t194507, uint32_t(2)); }), Value(0.02)}; invoke(t194501, NM(3212), SITE(127564), t194502, uint32_t(7)); }); });
} }
}
if (less(get(c2_87443, NM(1883), SITE(127565)), Value(12.0), 1)) {
{ double n3_87452 = 0.0;
for (; (n3_87452 < ((9.0 * many4_87449) + 1.0)); (n3_87452 = (n3_87452 + 1.0))) {
(void)({ const Value t194509 = self; ({ const Value t194510[] = {get(G.BIT_3741, NM(3209), SITE(127566)), Value(((X_87445 - 0.1) - (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t194511[] = {Value(0.2), Value(0.8)}; call(G.between3_3735, undefined, t194511, uint32_t(2)); }), Value((num(({ const Value t194512[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3735, undefined, t194512, uint32_t(2)); })) * num(v_87448))), ({ const Value t194513[] = {Value(1.0), Value((3.0 + (4.0 * many4_87449)))}; call(G.between3_3735, undefined, t194513, uint32_t(2)); }), ({ const Value t194514[] = {Value(0.06), Value(0.26)}; call(G.between3_3735, undefined, t194514, uint32_t(2)); }), ({ const Value t194515[] = {Value(0.03), Value(0.1)}; call(G.between3_3735, undefined, t194515, uint32_t(2)); })}; invoke(t194509, NM(3212), SITE(127567), t194510, uint32_t(7)); }); });
} }
}
{ double n3_87453 = 0.0;
for (; (n3_87453 < (5.0 * many4_87449)); (n3_87453 = (n3_87453 + 1.0))) {
(void)({ const Value t194517 = self; ({ const Value t194518[] = {get(G.BIT_3741, NM(3213), SITE(127568)), Value((X_87445 - 0.2)), ({ const Value t194519[] = {Value(0.2), Value(0.6)}; call(G.between3_3735, undefined, t194519, uint32_t(2)); }), Value((num(({ const Value t194520[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3735, undefined, t194520, uint32_t(2)); })) * num(v_87448))), ({ const Value t194521[] = {Value(0.5), Value(5.0)}; call(G.between3_3735, undefined, t194521, uint32_t(2)); }), ({ const Value t194522[] = {Value(0.02), Value(0.05)}; call(G.between3_3735, undefined, t194522, uint32_t(2)); }), Value(0.03)}; invoke(t194517, NM(3212), SITE(127569), t194518, uint32_t(7)); }); });
} }
if ((less(h4_87446, Value(0.3), 1) && (equal(k_87447, TX(2570)) || boxy_87450))) {
(void)({ const Value t194523 = self; ({ const Value t194524[] = {get(G.BIT_3741, NM(3214), SITE(127570)), Value((X_87445 - 0.1)), Value(0.45), Value((((-0.07) * num(v_87448)) - 0.5)), Value((2.2 + (2.0 * many4_87449))), Value((equal(k_87447, TX(1339)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t194523, NM(3212), SITE(127571), t194524, uint32_t(8)); }); });
}
if ((equal(k_87447, TX(8910)) && less(get(c2_87443, NM(1883), SITE(127572)), Value(20.0), 1))) {
{
(void)({ const Value t194525 = self; ({ const Value t194526[] = {get(G.BIT_3741, NM(101), SITE(127573)), Value((X_87445 - 0.1)), Value(0.3), Value(((-0.1) * num(v_87448))), Value((3.0 + (2.0 * many4_87449))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t194525, NM(3212), SITE(127574), t194526, uint32_t(8)); }); });
(void)({ const Value t194527 = self; ({ const Value t194528[] = {get(G.BIT_3741, NM(608), SITE(127575)), Value((X_87445 - 0.1)), Value(0.2), Value(((-0.16) * num(v_87448))), Value((4.0 + (2.0 * many4_87449))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t194527, NM(3212), SITE(127576), t194528, uint32_t(8)); }); });
}
}
if (equal(k_87447, TX(134))) {
{ double n3_87454 = 0.0;
for (; (n3_87454 < 3.0); (n3_87454 = (n3_87454 + 1.0))) {
(void)({ const Value t194530 = self; ({ const Value t194531[] = {get(G.BIT_3741, NM(1433), SITE(127577)), Value((X_87445 - 0.1)), Value((1.9 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t194532[] = {Value(3.0), Value(9.0)}; call(G.between3_3735, undefined, t194532, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t194530, NM(3212), SITE(127578), t194531, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_87443, NM(2003), SITE(127579)), Value(2.0)) && equal(k_87447, TX(2570))) && less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t194533 = 1.0; set(self, NM(1151), Value(t194533), SITE(127580)); t194533; });
(void)({ const Value t194534 = self; ({ const Value t194535[] = {get(G.BIT_3741, NM(568), SITE(127581)), ({ Value t194536 = get(self, NM(237), SITE(127582)); add(t194536, get(g_87444, NM(376), SITE(127583))); }), add(get(g_87444, NM(3215), SITE(127584)), Value(0.1)), Value((-num(({ const Value t194537[] = {Value(3.0), Value(6.5)}; call(G.between3_3735, undefined, t194537, uint32_t(2)); })))), ({ const Value t194538[] = {Value(1.5), Value(3.2)}; call(G.between3_3735, undefined, t194538, uint32_t(2)); }), get(g_87444, NM(3215), SITE(127585)), get(g_87444, NM(3215), SITE(127586)), Value(1.0)}; invoke(t194534, NM(3212), SITE(127587), t194535, uint32_t(8)); }); });
}
}
if ((less(h4_87446, Value(0.75), 1) && !truthy(get(c2_87443, NM(882), SITE(127588))))) {
{ double n3_87455 = 0.0;
for (; (n3_87455 < 3.0); (n3_87455 = (n3_87455 + 1.0))) {
(void)({ const Value t194540 = self; ({ const Value t194541[] = {get(G.BIT_3741, NM(779), SITE(127589)), Value(((X_87445 + 0.6) + (n3_87455 * 0.5))), Value(1.1), Value((num(({ const Value t194542[] = {Value(0.05), Value(0.22)}; call(G.between3_3735, undefined, t194542, uint32_t(2)); })) * num(v_87448))), ({ const Value t194543[] = {Value(2.5), Value(6.0)}; call(G.between3_3735, undefined, t194543, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t194540, NM(3212), SITE(127590), t194541, uint32_t(8)); }); });
} }
}
{ double n3_87456 = 0.0;
for (; (n3_87456 < ((12.0 * many4_87449) + 3.0)); (n3_87456 = (n3_87456 + 1.0))) {
(void)({ const Value t194545 = self; ({ const Value t194546[] = {Value(5.0), Value((X_87445 - num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t194547[] = {Value(1.2), Value(2.6)}; call(G.between3_3735, undefined, t194547, uint32_t(2)); }), Value(1.1)}; invoke(t194545, NM(822), SITE(127591), t194546, uint32_t(7)); }); });
} }
{ double n3_87457 = 0.0;
for (; (n3_87457 < (16.0 * many4_87449)); (n3_87457 = (n3_87457 + 1.0))) {
(void)({ const Value t194549 = self; ({ const Value t194550[] = {Value((X_87445 - 0.1)), ({ const Value t194551[] = {Value(0.15), Value(0.7)}; call(G.between3_3735, undefined, t194551, uint32_t(2)); }), Value(((-num(({ const Value t194552[] = {Value(0.05), Value(0.35)}; call(G.between3_3735, undefined, t194552, uint32_t(2)); }))) * num(v_87448))), ({ const Value t194553[] = {Value(0.0), Value(5.0)}; call(G.between3_3735, undefined, t194553, uint32_t(2)); }), ({ const Value t194554[] = {Value(0.2), Value(0.6)}; call(G.between3_3735, undefined, t194554, uint32_t(2)); })}; invoke(t194549, NM(3216), SITE(127592), t194550, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1151), SITE(127593)), Value(0.0), 1));
}
// dip 114621
Value w14627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87836 = c[0]; Value side7_87837 = c[1]; Value j_87838 = c[2]; Value X_87839 = c[3]; Value z_87840 = c[4]; Value d_87841 = c[5]; 
Value l_87842 = get(self, NM(78), SITE(128362));
if (!truthy(q2_87836)) {
return f14628(l_87842, X_87839, z_87840, side7_87837, d_87841);
}
double n3_87844 = (less(side7_87837, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t195459 = element(get(q2_87836, NM(182), SITE(128363)), n3_87844); const Value t195460 = j_87838; Value t195458 = element(t195459, t195460); if (!truthy(t195458)) { t195458 = f14628(l_87842, X_87839, z_87840, side7_87837, d_87841); put(t195459, t195460, t195458); } t195458; });
}
// function 115016
Value w14704(const Call& c) { (void)c;   const Value X2_88237 = c.fn->held_()[0]; const Value r_88238 = c.fn->held_()[1];  Value q2_88241 = c[0]; 
return Value((less(X2_88237, Value((num(get(q2_88241, NM(77), SITE(129135))) - num(r_88238))), 1) && less(X2_88237, add(get(q2_88241, NM(75), SITE(129136)), r_88238), 0)));
}
// pts3 115323
Value f14768(double x02_88520, double x12_88521, double d_88522) { 
Value l_88523 = listed({Value(x02_88520)});
{ double X_88524 = ((std::floor(((x02_88520 / d_88522) + 0.000001)) * d_88522) + d_88522);
for (; (X_88524 < (x12_88521 - 0.01)); (void)(X_88524 = (X_88524 + d_88522))) {
(void)({ const Value t196886 = l_88523; ({ const Value t196887[] = {Value(X_88524)}; invoke(t196886, NM(2), SITE(129640), t196887, uint32_t(1)); }); });
} }
(void)({ const Value t196888 = l_88523; ({ const Value t196889[] = {Value(x12_88521)}; invoke(t196888, NM(2), SITE(129641), t196889, uint32_t(1)); }); });
return l_88523;
}
// r 115487
Value f14803(double e2_88753, Value sd_88720, Box* i_88726, Box* k_88727, Value t_88725) { Globals& G = *now_; 
return ({ const Value t197153[] = {sd_88720, Value((1220.0 + e2_88753)), ({ double t197154 = (num(i_88726->v) * 64.0); add(Value(t197154), k_88727->v); }), Value(double(i32(num(get(t_88725, NM(77), SITE(129895)))) | i32(0.0)))}; call(G.hash_228, undefined, t197153, uint32_t(4)); });
}
// bare 116160
Value w14890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89398 = c[0]; Value t198468 = c[1]; if (t198468.undef()) t198468 = Value(0.0); Value lead_89399 = t198468; 
double B13_89400 = ((num(s2_89398) - 30.0) + Jmin(0.0, num(lead_89399))); Value E2_89401 = add(add(s2_89398, Value(300.0)), Value(Jmax(0.0, num(lead_89399))));
{ double k_89402 = std::floor((B13_89400 / G.PIECE_3829));
for (; ({ double t198470 = k_89402; (t198470 <= std::floor((num(E2_89401) / G.PIECE_3829))); }); (k_89402 = (k_89402 + 1.0))) {
if (!truthy(({ const Value t198471 = get(self, NM(212), SITE(131412)); ({ const Value t198472[] = {Value(k_89402)}; invoke(t198471, NM(57), SITE(131413), t198472, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_89403 = std::floor((B13_89400 / G.WOOD6_3833));
for (; ({ double t198474 = k_89403; (t198474 <= std::floor((num(E2_89401) / G.WOOD6_3833))); }); (k_89403 = (k_89403 + 1.0))) {
if (!truthy(({ const Value t198475 = get(self, NM(651), SITE(131414)); ({ const Value t198476[] = {Value(k_89403)}; invoke(t198475, NM(57), SITE(131415), t198476, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t198477(({ const Value t198478 = get(self, NM(212), SITE(131416)); invoke(t198478, NM(1319), SITE(131417), nullptr, uint32_t(0)); })); t198477.next();) { Value q2_89404 = t198477.now();
if ((less(get(q2_89404, NM(77), SITE(131418)), E2_89401, 0) && less(({ Value t198479 = get(q2_89404, NM(77), SITE(131419)); add(t198479, Value(G.PIECE_3829)); }), Value(B13_89400), 1))) {
{
for (Walk t198480(get(q2_89404, NM(456), SITE(131420))); t198480.next();) { Value i_89405 = t198480.now();
if ((((!truthy(get(i_89405, NM(885), SITE(131421))) && !truthy(get(i_89405, NM(1777), SITE(131422)))) && less(get(i_89405, NM(108), SITE(131423)), E2_89401, 0)) && ((num(get(i_89405, NM(108), SITE(131424))) - num(s2_89398)) > Jmin((-50.0), num(lead_89399))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// function 116720
Value w14940(const Call& c) { (void)c;     Value n3_89647 = c[0]; 
return Value(double(i32(num(n3_89647)) | i32(0.0)));
}
// back 119139
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90073 = c[0]; 
for (Walk t200561(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t200561.next();) { const Value t200562 = listOf(t200561.now()); Value y_90074 = element(t200562, 0.0); Value x_90075 = element(t200562, 1.0);
(void)({ const Value t200563 = P15_90073; ({ const Value t200564[] = {({ const Value t200565[] = {Value((num(x_90075) - 4.0)), y_90074, add(x_90075, Value(3.0)), add(y_90074, Value(6.0)), Value(1.4)}; call(G.bx_3900, undefined, t200565, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t200563, NM(121), SITE(132753), t200564, uint32_t(3)); }); });
}
(void)({ const Value t200566 = P15_90073; ({ const Value t200567[] = {TX(9011), Value(0.9), TX(2550), Value(0.9)}; invoke(t200566, NM(198), SITE(132754), t200567, uint32_t(4)); }); });
(void)({ const Value t200568 = P15_90073; ({ const Value t200569[] = {TX(9012), Value(0.6), TX(2550), Value(0.7)}; invoke(t200568, NM(1847), SITE(132755), t200569, uint32_t(4)); }); });
(void)({ const Value t200570[] = {P15_90073, ({ const Value t200571[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3899, undefined, t200571, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3942, undefined, t200570, uint32_t(5)); });
(void)({ const Value t200572 = P15_90073; ({ const Value t200573[] = {({ const Value t200574[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3899, undefined, t200574, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t200572, NM(1848), SITE(132756), t200573, uint32_t(4)); }); });
(void)({ const Value t200575[] = {P15_90073, Value(36.0), Value(57.0), TX(2555), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_7049, undefined, t200575, uint32_t(7)); });
(void)({ const Value t200576[] = {P15_90073, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8999), Value(true), Value(1.6)}; call(G.lam_7046, undefined, t200576, uint32_t(5)); });
(void)({ const Value t200577 = P15_90073; ({ const Value t200578[] = {({ const Value t200579[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3900, undefined, t200579, uint32_t(5)); }), TX(2555)}; invoke(t200577, NM(196), SITE(132757), t200578, uint32_t(2)); }); });
(void)({ const Value t200580 = P15_90073; ({ const Value t200581[] = {({ const Value t200582[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3900, undefined, t200582, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t200580, NM(196), SITE(132758), t200581, uint32_t(3)); }); });
(void)({ const Value t200583[] = {P15_90073, Value(96.0), TX(2572), Value((-31.0))}; call(G.plate5_7050, undefined, t200583, uint32_t(4)); });
(void)({ const Value t200584[] = {P15_90073, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3944, undefined, t200584, uint32_t(6)); });
(void)({ const Value t200585 = P15_90073; ({ const Value t200586[] = {TX(1475), ({ const Value t200587[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3900, undefined, t200587, uint32_t(5)); })}; invoke(t200585, NM(272), SITE(132759), t200586, uint32_t(2)); }); });
(void)({ const Value t200588[] = {P15_90073, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3915, undefined, t200588, uint32_t(4)); });
return undefined;
}
// first 119578
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90141 = c[0]; 
(void)({ const Value t201085 = P15_90141; ({ const Value t201086[] = {({ const Value t201087[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3900, undefined, t201087, uint32_t(5)); }), TX(2594)}; invoke(t201085, NM(196), SITE(132890), t201086, uint32_t(2)); }); });
(void)({ const Value t201088 = P15_90141; ({ const Value t201089[] = {({ const Value t201090[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3899, undefined, t201090, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t201088, NM(196), SITE(132891), t201089, uint32_t(2)); }); });
for (Walk t201091(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t201091.next();) { Value x_90142 = t201091.now();
(void)({ const Value t201092 = P15_90141; ({ const Value t201093[] = {glue({TX(1694), x_90142, TX(9037), ({ const Value t201094[] = {Value((num(x_90142) * 0.3))}; call(G.N4_3897, undefined, t201094, uint32_t(1)); }), TX(9038)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t201092, NM(198), SITE(132892), t201093, uint32_t(4)); }); });
}
(void)({ const Value t201095 = P15_90141; ({ const Value t201096[] = {TX(9039), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t201095, NM(196), SITE(132893), t201096, uint32_t(2)); }); });
(void)({ const Value t201097 = P15_90141; ({ const Value t201098[] = {TX(9039), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t201097, NM(251), SITE(132894), t201098, uint32_t(4)); }); });
return undefined;
}
// first 119966
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90212 = c[0]; 
(void)({ const Value t201604 = P15_90212; ({ const Value t201605[] = {({ const Value t201606[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3902, undefined, t201606, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t201604, NM(196), SITE(133041), t201605, uint32_t(2)); }); });
(void)({ const Value t201607 = P15_90212; ({ const Value t201608[] = {({ const Value t201609[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3902, undefined, t201609, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201607, NM(251), SITE(133042), t201608, uint32_t(4)); }); });
for (Walk t201610(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t201610.next();) { Value x_90213 = t201610.now();
{
(void)({ const Value t201611 = P15_90212; ({ const Value t201612[] = {({ const Value t201613[] = {Value((num(x_90213) - 11.0)), Value(301.0), add(x_90213, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3900, undefined, t201613, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t201611, NM(196), SITE(133043), t201612, uint32_t(2)); }); });
(void)({ const Value t201614 = P15_90212; ({ const Value t201615[] = {({ const Value t201616[] = {Value((num(x_90213) - 11.0)), Value(301.0), add(x_90213, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3900, undefined, t201616, uint32_t(5)); }), Value(0.8), TX(2607), Value(0.8)}; invoke(t201614, NM(198), SITE(133044), t201615, uint32_t(4)); }); });
}
}
return undefined;
}
// first 122050
Value w15287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90607 = c[0]; Value back5_90608 = c[1]; 
Value r_90609 = ({ const Value t203850[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3899, undefined, t203850, uint32_t(6)); });
(void)({ const Value t203851 = P15_90607; ({ const Value t203852[] = {({ const Value t203853[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3899, undefined, t203853, uint32_t(4)); }), (truthy(back5_90608) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t203851, NM(196), SITE(133751), t203852, uint32_t(3)); }); });
if (truthy(back5_90608)) {
{
(void)({ const Value t203854 = P15_90607; ({ const Value t203855[] = {({ const Value t203856[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3900, undefined, t203856, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t203854, NM(196), SITE(133752), t203855, uint32_t(2)); }); });
(void)({ const Value t203857 = P15_90607; ({ const Value t203858[] = {({ const Value t203859[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3900, undefined, t203859, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t203857, NM(251), SITE(133753), t203858, uint32_t(4)); }); });
(void)({ const Value t203860[] = {P15_90607, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_4013, undefined, t203860, uint32_t(2)); });
(void)({ const Value t203861 = P15_90607; ({ const Value t203862[] = {({ const Value t203863[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3899, undefined, t203863, uint32_t(4)); }), TX(2607)}; invoke(t203861, NM(196), SITE(133754), t203862, uint32_t(2)); }); });
(void)({ const Value t203864 = P15_90607; ({ const Value t203865[] = {({ const Value t203866[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3899, undefined, t203866, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t203864, NM(251), SITE(133755), t203865, uint32_t(4)); }); });
{ double x_90610 = 0.0;
for (; (x_90610 < 60.0); (void)(x_90610 = (x_90610 + 12.0))) {
(void)({ const Value t203868 = P15_90607; ({ const Value t203869[] = {glue({TX(1694), Value(x_90610), TX(9207), Value(x_90610), TX(9208)}), Value(0.6), TX(1477), Value(0.4)}; invoke(t203868, NM(1847), SITE(133756), t203869, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t203870 = P15_90607; ({ const Value t203871[] = {({ const Value t203872[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3900, undefined, t203872, uint32_t(5)); }), TX(1476)}; invoke(t203870, NM(121), SITE(133757), t203871, uint32_t(2)); }); });
(void)({ const Value t203873 = P15_90607; ({ const Value t203874[] = {TX(9209), Value(0.9), TX(1477), Value(0.45)}; invoke(t203873, NM(1847), SITE(133758), t203874, uint32_t(4)); }); });
(void)({ const Value t203875 = P15_90607; ({ const Value t203876[] = {r_90609, TX(1499)}; invoke(t203875, NM(196), SITE(133759), t203876, uint32_t(2)); }); });
(void)({ const Value t203877 = P15_90607; ({ const Value t203878[] = {r_90609, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.5), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203877, NM(251), SITE(133760), t203878, uint32_t(4)); }); });
(void)({ const Value t203879 = P15_90607; ({ const Value t203880[] = {r_90609, Value(0.6), TX(2550), Value(0.7)}; invoke(t203879, NM(198), SITE(133761), t203880, uint32_t(4)); }); });
{ double x_90611 = 0.0;
for (; (x_90611 < 62.0); (void)(x_90611 = (x_90611 + 9.0))) {
(void)({ const Value t203882 = P15_90607; ({ const Value t203883[] = {glue({TX(1694), Value(x_90611), TX(9210), Value((x_90611 + 4.5)), TX(9211), Value((((x_90611 + 9.0) > 63.0) ? 63.0 : (x_90611 + 9.0))), TX(9212)}), Value(1.2), TX(2607), Value(1.0)}; invoke(t203882, NM(1847), SITE(133762), t203883, uint32_t(4)); }); });
} }
(void)({ const Value t203884 = P15_90607; ({ const Value t203885[] = {({ const Value t203886[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3900, undefined, t203886, uint32_t(5)); }), TX(2607)}; invoke(t203884, NM(196), SITE(133763), t203885, uint32_t(2)); }); });
(void)({ const Value t203887 = P15_90607; ({ const Value t203888[] = {({ const Value t203889[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3900, undefined, t203889, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t203887, NM(196), SITE(133764), t203888, uint32_t(2)); }); });
(void)({ const Value t203890 = P15_90607; ({ const Value t203891[] = {({ const Value t203892[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3900, undefined, t203892, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t203890, NM(196), SITE(133765), t203891, uint32_t(3)); }); });
if (!truthy(back5_90608)) {
(void)({ const Value t203893[] = {P15_90607, Value(24.0), Value(12.0)}; call(G.tyre_4001, undefined, t203893, uint32_t(3)); });
}
return undefined;
}
// beacon2 122539
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90690 = c[0]; Value x_90691 = c[1]; Value y_90692 = c[2]; 
(void)({ const Value t204397 = P15_90690; ({ const Value t204398[] = {({ const Value t204399[] = {Value((num(x_90691) - 6.0)), y_90692, add(x_90691, Value(6.0)), add(y_90692, Value(4.0)), Value(1.0)}; call(G.bx_3900, undefined, t204399, uint32_t(5)); }), TX(2555)}; invoke(t204397, NM(196), SITE(133928), t204398, uint32_t(2)); }); });
Value d_90693 = ({ const Value t204400[] = {Value((num(x_90691) - 5.0)), add(y_90692, Value(3.0)), add(x_90691, Value(5.0)), add(y_90692, Value(14.0)), Value(4.0)}; call(G.bx_3900, undefined, t204400, uint32_t(5)); });
(void)({ const Value t204401 = P15_90690; ({ const Value t204402[] = {d_90693, TX(1479)}; invoke(t204401, NM(196), SITE(133929), t204402, uint32_t(2)); }); });
(void)({ const Value t204403 = P15_90690; ({ const Value t204404[] = {d_90693, add(y_90692, Value(3.0)), add(y_90692, Value(14.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204403, NM(251), SITE(133930), t204404, uint32_t(4)); }); });
return undefined;
}
// rear 126354
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91692 = c[0]; 
(void)({ const Value t211692 = P15_91692; ({ const Value t211693[] = {({ const Value t211694[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_4059, undefined, t211694, uint32_t(4)); }), TX(1477)}; invoke(t211692, NM(196), SITE(136395), t211693, uint32_t(2)); }); });
(void)({ const Value t211695 = P15_91692; ({ const Value t211696[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t211695, NM(568), SITE(136396), t211696, uint32_t(3)); }); });
(void)({ const Value t211697 = P15_91692; ({ const Value t211698[] = {({ const Value t211699[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_4059, undefined, t211699, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t211697, NM(1848), SITE(136397), t211698, uint32_t(4)); }); });
(void)({ const Value t211700 = P15_91692; ({ const Value t211701[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t211700, NM(772), SITE(136398), t211701, uint32_t(4)); }); });
(void)({ const Value t211702[] = {P15_91692, ({ const Value t211703[] = {G.E59r_4093}; call(G.half2_4054, undefined, t211703, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_4061, undefined, t211702, uint32_t(6)); });
(void)({ const Value t211704 = P15_91692; ({ const Value t211705[] = {({ const Value t211706[] = {TX(10587)}; call(G.run4_4057, undefined, t211706, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t211704, NM(1847), SITE(136399), t211705, uint32_t(4)); }); });
(void)({ const Value t211707[] = {P15_91692, ({ const Value t211708[] = {TX(10588)}; call(G.half2_4054, undefined, t211708, uint32_t(1)); }), ({ const Value t211709[] = {TX(10589)}; call(G.half2_4054, undefined, t211709, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_4063, undefined, t211707, uint32_t(5)); });
(void)({ const Value t211710 = P15_91692; ({ const Value t211711[] = {({ const Value t211712[] = {TX(10590)}; call(G.shut_4056, undefined, t211712, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t211710, NM(121), SITE(136400), t211711, uint32_t(3)); }); });
for (Walk t211713(listed({Value(14.0), Value(28.0), Value(42.0)})); t211713.next();) { Value x_91694 = t211713.now();
(void)({ const Value t211714 = P15_91692; ({ const Value t211715[] = {glue({TX(1694), x_91694, TX(10591), Value((num(x_91694) * 1.22)), TX(10592)}), Value(0.7), TX(1477), Value(0.35)}; invoke(t211714, NM(1847), SITE(136401), t211715, uint32_t(4)); }); });
}
(void)({ const Value t211716 = P15_91692; ({ const Value t211717[] = {({ const Value t211718[] = {TX(10593)}; call(G.half2_4054, undefined, t211718, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t211716, NM(251), SITE(136402), t211717, uint32_t(4)); }); });
(void)({ const Value t211719 = P15_91692; ({ const Value t211720[] = {({ const Value t211721[] = {TX(10594)}; call(G.run4_4057, undefined, t211721, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t211719, NM(1847), SITE(136403), t211720, uint32_t(4)); }); });
(void)({ const Value t211722 = P15_91692; ({ const Value t211723[] = {({ const Value t211724[] = {TX(10595)}; call(G.arch2_4055, undefined, t211724, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.75)}; invoke(t211722, NM(198), SITE(136404), t211723, uint32_t(4)); }); });
(void)({ const Value t211725 = P15_91692; ({ const Value t211726[] = {({ const Value t211727[] = {TX(10596)}; call(G.half2_4054, undefined, t211727, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t211725, NM(251), SITE(136405), t211726, uint32_t(4)); }); });
Value w_91693 = ({ const Value t211728[] = {TX(10597)}; call(G.half2_4054, undefined, t211728, uint32_t(1)); });
(void)({ const Value t211729 = P15_91692; ({ const Value t211730[] = {w_91693}; invoke(t211729, NM(196), SITE(136406), t211730, uint32_t(1)); }); });
(void)({ const Value t211731 = P15_91692; ({ const Value t211732[] = {w_91693, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.45), TX(1816), Value(0.15)}), listed({Value(0.72), TX(1409), Value(0.1)}), listed({Value(0.86), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t211731, NM(251), SITE(136407), t211732, uint32_t(4)); }); });
(void)({ const Value t211733 = P15_91692; ({ const Value t211734[] = {w_91693, Value(0.4), TX(2550), Value(0.6)}; invoke(t211733, NM(198), SITE(136408), t211734, uint32_t(4)); }); });
(void)({ const Value t211735 = P15_91692; ({ const Value t211736[] = {({ const Value t211737[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_4059, undefined, t211737, uint32_t(5)); }), TX(1477)}; invoke(t211735, NM(196), SITE(136409), t211736, uint32_t(2)); }); });
(void)({ const Value t211738 = P15_91692; ({ const Value t211739[] = {TX(1475), ({ const Value t211740[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_4059, undefined, t211740, uint32_t(5)); }), TX(8926)}; invoke(t211738, NM(272), SITE(136410), t211739, uint32_t(3)); }); });
(void)({ const Value t211741 = P15_91692; ({ const Value t211742[] = {({ const Value t211743[] = {TX(10598)}; call(G.half2_4054, undefined, t211743, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t211741, NM(251), SITE(136411), t211742, uint32_t(4)); }); });
(void)({ const Value t211744 = P15_91692; ({ const Value t211745[] = {TX(46), ({ const Value t211746[] = {TX(10599)}; call(G.shut_4056, undefined, t211746, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t211744, NM(272), SITE(136412), t211745, uint32_t(3)); }); });
(void)({ const Value t211747 = P15_91692; ({ const Value t211748[] = {TX(1905), ({ const Value t211749[] = {TX(10600)}; call(G.shut_4056, undefined, t211749, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t211747, NM(272), SITE(136413), t211748, uint32_t(3)); }); });
(void)({ const Value t211750[] = {P15_91692, ({ const Value t211751[] = {TX(10600)}; call(G.shut_4056, undefined, t211751, uint32_t(1)); })}; call(G.redTurn_4076, undefined, t211750, uint32_t(2)); });
(void)({ const Value t211752 = P15_91692; ({ const Value t211753[] = {TX(2569), ({ const Value t211754[] = {TX(10601)}; call(G.shut_4056, undefined, t211754, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t211752, NM(272), SITE(136414), t211753, uint32_t(3)); }); });
for (Walk t211755(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t211755.next();) { Value y_91695 = t211755.now();
{
(void)({ const Value t211756 = P15_91692; ({ const Value t211757[] = {({ const Value t211758[] = {glue({TX(10602), y_91695, TX(10603), add(y_91695, Value(1.4)), TX(9318), Value((81.2 - ((num(y_91695) - 60.0) * 0.09))), TX(1), add(y_91695, Value(1.4)), TX(9318), Value((81.3 - ((num(y_91695) - 60.0) * 0.09))), TX(1), y_91695, TX(1450)})}; call(G.shut_4056, undefined, t211758, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t211756, NM(121), SITE(136415), t211757, uint32_t(2)); }); });
(void)({ const Value t211759 = P15_91692; ({ const Value t211760[] = {({ const Value t211761[] = {glue({TX(10602), y_91695, TX(10603), add(y_91695, Value(1.4)), TX(9318), Value((81.2 - ((num(y_91695) - 60.0) * 0.09))), TX(1), add(y_91695, Value(1.4)), TX(9318), Value((81.3 - ((num(y_91695) - 60.0) * 0.09))), TX(1), y_91695, TX(1450)})}; call(G.shut_4056, undefined, t211761, uint32_t(1)); }), y_91695, add(y_91695, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t211759, NM(1848), SITE(136416), t211760, uint32_t(4)); }); });
}
}
(void)({ const Value t211762 = P15_91692; ({ const Value t211763[] = {({ const Value t211764[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4059, undefined, t211764, uint32_t(4)); }), TX(1477)}; invoke(t211762, NM(121), SITE(136417), t211763, uint32_t(2)); }); });
(void)({ const Value t211765 = P15_91692; ({ const Value t211766[] = {({ const Value t211767[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4059, undefined, t211767, uint32_t(4)); }), TX(1477)}; invoke(t211765, NM(121), SITE(136418), t211766, uint32_t(2)); }); });
(void)({ const Value t211768 = P15_91692; ({ const Value t211769[] = {({ const Value t211770[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_4059, undefined, t211770, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1816)})})}; invoke(t211768, NM(251), SITE(136419), t211769, uint32_t(4)); }); });
(void)({ const Value t211771 = P15_91692; ({ const Value t211772[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t211771, NM(600), SITE(136420), t211772, uint32_t(4)); }); });
(void)({ const Value t211773 = P15_91692; ({ const Value t211774[] = {({ const Value t211775[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_4058, undefined, t211775, uint32_t(3)); }), TX(1477), Value(0.85)}; invoke(t211773, NM(196), SITE(136421), t211774, uint32_t(3)); }); });
(void)({ const Value t211776 = P15_91692; ({ const Value t211777[] = {({ const Value t211778[] = {TX(10604)}; call(G.half2_4054, undefined, t211778, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.02)}), listed({Value(0.85), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t211776, NM(251), SITE(136422), t211777, uint32_t(4)); }); });
(void)({ const Value t211779 = P15_91692; ({ const Value t211780[] = {({ const Value t211781[] = {TX(10605)}; call(G.arch2_4055, undefined, t211781, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.85)}; invoke(t211779, NM(198), SITE(136423), t211780, uint32_t(4)); }); });
for (Walk t211782(listed({Value(55.4), Value(52.0), Value(48.6)})); t211782.next();) { Value y_91696 = t211782.now();
(void)({ const Value t211783 = P15_91692; ({ const Value t211784[] = {({ const Value t211785[] = {glue({TX(9539), y_91696, TX(10606), y_91696, TX(10607), Value((num(y_91696) - 1.0))})}; call(G.arch2_4055, undefined, t211785, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t211783, NM(198), SITE(136424), t211784, uint32_t(4)); }); });
}
(void)({ const Value t211786 = P15_91692; ({ const Value t211787[] = {({ const Value t211788[] = {TX(10608)}; call(G.arch2_4055, undefined, t211788, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.25)}; invoke(t211786, NM(198), SITE(136425), t211787, uint32_t(4)); }); });
(void)({ const Value t211789 = P15_91692; ({ const Value t211790[] = {({ const Value t211791[] = {TX(10609)}; call(G.arch2_4055, undefined, t211791, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211789, NM(198), SITE(136426), t211790, uint32_t(4)); }); });
(void)({ const Value t211792 = P15_91692; ({ const Value t211793[] = {({ const Value t211794[] = {TX(10610)}; call(G.half2_4054, undefined, t211794, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.18)})})}; invoke(t211792, NM(251), SITE(136427), t211793, uint32_t(4)); }); });
(void)({ const Value t211795 = P15_91692; ({ const Value t211796[] = {({ const Value t211797[] = {TX(10611)}; call(G.run4_4057, undefined, t211797, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211795, NM(1847), SITE(136428), t211796, uint32_t(4)); }); });
return undefined;
}
// bonnet 126733
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91741 = c[0]; 
Value b_91742 = ({ const Value t212551[] = {TX(10769)}; call(G.shut_4056, undefined, t212551, uint32_t(1)); });
(void)({ const Value t212552 = P15_91741; ({ const Value t212553[] = {b_91742, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t212552, NM(251), SITE(136675), t212553, uint32_t(4)); }); });
(void)({ const Value t212554 = P15_91741; ({ const Value t212555[] = {({ const Value t212556[] = {TX(10770)}; call(G.run4_4057, undefined, t212556, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212554, NM(198), SITE(136676), t212555, uint32_t(4)); }); });
(void)({ const Value t212557 = P15_91741; ({ const Value t212558[] = {({ const Value t212559[] = {TX(10771)}; call(G.run4_4057, undefined, t212559, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t212557, NM(198), SITE(136677), t212558, uint32_t(4)); }); });
(void)({ const Value t212560 = P15_91741; ({ const Value t212561[] = {({ const Value t212562[] = {TX(10772)}; call(G.run4_4057, undefined, t212562, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t212560, NM(198), SITE(136678), t212561, uint32_t(4)); }); });
return undefined;
}
// front 129070
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92253 = c[0]; 
Value D10_92254 = ({ const Value t216629[] = {G.F23_4132}; call(G.sym_4105, undefined, t216629, uint32_t(1)); }); Value T5_92255 = (truthy(get(get(P15_92253, NM(137), SITE(138204)), NM(1086), SITE(138205))) ? TX(2607) : TX(1499));
(void)({ const Value t216630 = P15_92253; ({ const Value t216631[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t216630, NM(568), SITE(138206), t216631, uint32_t(3)); }); });
Value W9_92257 = TX(11584);
(void)({ const Value t216632 = P15_92253; ({ const Value t216633[] = {W9_92257, TX(1499)}; invoke(t216632, NM(196), SITE(138207), t216633, uint32_t(2)); }); });
(void)({ const Value t216634 = P15_92253; ({ const Value t216635[] = {W9_92257, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.6), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t216634, NM(251), SITE(138208), t216635, uint32_t(4)); }); });
(void)({ const Value t216636 = P15_92253; ({ const Value t216637[] = {W9_92257, Value(0.4), TX(2550), Value(0.7)}; invoke(t216636, NM(198), SITE(138209), t216637, uint32_t(4)); }); });
(void)({ const Value t216638 = P15_92253; ({ const Value t216639[] = {D10_92254, T5_92255}; invoke(t216638, NM(196), SITE(138210), t216639, uint32_t(2)); }); });
(void)f15627(D10_92254, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_92253);
(void)({ const Value t216640 = P15_92253; ({ const Value t216641[] = {TX(11585), TX(1499)}; invoke(t216640, NM(121), SITE(138211), t216641, uint32_t(2)); }); });
(void)({ const Value t216642 = P15_92253; ({ const Value t216643[] = {TX(11585), TX(1470), Value(0.35)}; invoke(t216642, NM(121), SITE(138212), t216643, uint32_t(3)); }); });
Value S37_92258 = TX(11586);
(void)({ const Value t216644 = P15_92253; ({ const Value t216645[] = {TX(11587), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t216644, NM(121), SITE(138213), t216645, uint32_t(2)); }); });
(void)({ const Value t216646[] = {P15_92253, S37_92258, TX(11588), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_4112, undefined, t216646, uint32_t(6)); });
Value V4_92259 = TX(11589);
(void)({ const Value t216647 = P15_92253; ({ const Value t216648[] = {V4_92259, TX(1499)}; invoke(t216647, NM(196), SITE(138214), t216648, uint32_t(2)); }); });
(void)({ const Value t216649 = P15_92253; ({ const Value t216650[] = {V4_92259, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t216649, NM(251), SITE(138215), t216650, uint32_t(4)); }); });
(void)({ const Value t216651 = P15_92253; ({ const Value t216652[] = {TX(11590), Value(0.8), TX(1477), Value(1.0)}; invoke(t216651, NM(198), SITE(138216), t216652, uint32_t(4)); }); });
(void)({ const Value t216653 = P15_92253; ({ const Value t216654[] = {TX(11591), Value(0.8), TX(1477), Value(0.9)}; invoke(t216653, NM(1847), SITE(138217), t216654, uint32_t(4)); }); });
for (Walk t216655(listed({Value(16.0), Value(34.0)})); t216655.next();) { Value x_92271 = t216655.now();
(void)({ const Value t216656 = P15_92253; ({ const Value t216657[] = {({ const Value t216658[] = {x_92271, Value((less(x_92271, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_4108, undefined, t216658, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t216656, NM(121), SITE(138218), t216657, uint32_t(3)); }); });
}
Value N8_92260 = TX(11592);
(void)({ const Value t216659 = P15_92253; ({ const Value t216660[] = {N8_92260, TX(1499)}; invoke(t216659, NM(196), SITE(138219), t216660, uint32_t(2)); }); });
(void)({ const Value t216661 = P15_92253; ({ const Value t216662[] = {N8_92260, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.4), TX(1470), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216661, NM(251), SITE(138220), t216662, uint32_t(4)); }); });
(void)({ const Value t216663 = P15_92253; ({ const Value t216664[] = {TX(11593), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t216663, NM(196), SITE(138221), t216664, uint32_t(2)); }); });
for (Walk t216665(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t216665.next();) { const Value t216666 = listOf(t216665.now()); Value x_92272 = element(t216666, 0.0); Value y_92273 = element(t216666, 1.0); Value u_92274 = element(t216666, 2.0); Value v_92275 = element(t216666, 3.0); Value n3_92276 = element(t216666, 4.0);
{ double i_92277 = 0.0;
for (; less(Value(i_92277), n3_92276, 0); (i_92277 = (i_92277 + 1.0))) {
{
double q2_92278 = (i_92277 / num(n3_92276)); double z_92279 = ((i_92277 + 0.62) / num(n3_92276));
(void)({ const Value t216668 = P15_92253; ({ const Value t216669[] = {glue({TX(1694), add(x_92272, Value(((num(u_92274) - num(x_92272)) * q2_92278))), TX(1), add(y_92273, Value(((num(v_92275) - num(y_92273)) * q2_92278))), TX(2547), add(x_92272, Value(((num(u_92274) - num(x_92272)) * z_92279))), TX(1), add(y_92273, Value(((num(v_92275) - num(y_92273)) * z_92279)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t216668, NM(1847), SITE(138222), t216669, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t216670 = P15_92253; ({ const Value t216671[] = {TX(11594), Value(0.5), TX(1477), Value(0.35)}; invoke(t216670, NM(1847), SITE(138223), t216671, uint32_t(4)); }); });
(void)f15627(TX(11595), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_92253);
(void)({ const Value t216672 = P15_92253; ({ const Value t216673[] = {TX(11596), TX(1477), Value(0.85)}; invoke(t216672, NM(121), SITE(138224), t216673, uint32_t(3)); }); });
Value L3_92261 = TX(11597);
(void)({ const Value t216674 = P15_92253; ({ const Value t216675[] = {L3_92261, TX(1477)}; invoke(t216674, NM(121), SITE(138225), t216675, uint32_t(2)); }); });
(void)({ const Value t216676 = P15_92253; ({ const Value t216677[] = {TX(11598), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t216676, NM(121), SITE(138226), t216677, uint32_t(2)); }); });
(void)({ const Value t216678 = P15_92253; ({ const Value t216679[] = {TX(11598), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1628), Value(0.14)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t216678, NM(1848), SITE(138227), t216679, uint32_t(4)); }); });
for (Walk t216680(listed({Value(73.0), Value(88.4)})); t216680.next();) { Value x_92280 = t216680.now();
{
(void)({ const Value t216681 = P15_92253; ({ const Value t216682[] = {({ const Value t216683[] = {x_92280, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_4107, undefined, t216683, uint32_t(4)); }), TX(2577)}; invoke(t216681, NM(121), SITE(138228), t216682, uint32_t(2)); }); });
(void)({ const Value t216684 = P15_92253; ({ const Value t216685[] = {TX(202), ({ const Value t216686[] = {x_92280, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_4107, undefined, t216686, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t216684, NM(272), SITE(138229), t216685, uint32_t(3)); }); });
(void)({ const Value t216687 = P15_92253; ({ const Value t216688[] = {glue({TX(1694), Value((num(x_92280) - 3.0)), TX(1), Value(31.2), TX(11599), x_92280, TX(11600), add(x_92280, Value(3.0)), TX(11601)}), Value(0.25), TX(2577), Value(0.6)}; invoke(t216687, NM(1847), SITE(138230), t216688, uint32_t(4)); }); });
}
}
(void)({ const Value t216689 = P15_92253; ({ const Value t216690[] = {TX(1905), ({ const Value t216691[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_4107, undefined, t216691, uint32_t(4)); })}; invoke(t216689, NM(272), SITE(138231), t216690, uint32_t(2)); }); });
(void)({ const Value t216692 = P15_92253; ({ const Value t216693[] = {L3_92261, Value(0.4), TX(1477), Value(0.8)}; invoke(t216692, NM(1847), SITE(138232), t216693, uint32_t(4)); }); });
for (Walk t216694(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t216694.next();) { const Value t216695 = listOf(t216694.now()); Value x_92281 = element(t216695, 0.0); Value y_92282 = element(t216695, 1.0);
(void)({ const Value t216696 = P15_92253; ({ const Value t216697[] = {({ const Value t216698[] = {x_92281, y_92282, Value(0.7)}; call(G.ell_4107, undefined, t216698, uint32_t(3)); }), TX(2594)}; invoke(t216696, NM(121), SITE(138233), t216697, uint32_t(2)); }); });
}
Value M7_92262 = TX(11602);
(void)({ const Value t216699 = P15_92253; ({ const Value t216700[] = {M7_92262, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t216699, NM(196), SITE(138234), t216700, uint32_t(2)); }); });
(void)({ const Value t216701 = P15_92253; ({ const Value t216702[] = {M7_92262, Value(0.4), TX(1477), Value(0.8)}; invoke(t216701, NM(198), SITE(138235), t216702, uint32_t(4)); }); });
(void)({ const Value t216703 = P15_92253; ({ const Value t216704[] = {TX(11603), TX(1477)}; invoke(t216703, NM(121), SITE(138236), t216704, uint32_t(2)); }); });
for (Walk t216705(listed({Value(11.6), Value(14.0)})); t216705.next();) { Value y_92283 = t216705.now();
(void)({ const Value t216706 = P15_92253; ({ const Value t216707[] = {glue({TX(11604), y_92283, TX(11605), add(y_92283, Value(0.3))}), Value(0.3), TX(2577), Value(0.5)}; invoke(t216706, NM(1847), SITE(138237), t216707, uint32_t(4)); }); });
}
(void)({ const Value t216708 = P15_92253; ({ const Value t216709[] = {TX(11606), TX(1477)}; invoke(t216708, NM(196), SITE(138238), t216709, uint32_t(2)); }); });
(void)({ const Value t216710 = P15_92253; ({ const Value t216711[] = {TX(11607), Value(0.4), TX(2577), Value(0.6)}; invoke(t216710, NM(198), SITE(138239), t216711, uint32_t(4)); }); });
(void)({ const Value t216712 = P15_92253; ({ const Value t216713[] = {TX(11608), TX(1499)}; invoke(t216712, NM(121), SITE(138240), t216713, uint32_t(2)); }); });
(void)({ const Value t216714 = P15_92253; ({ const Value t216715[] = {TX(11609), TX(1470), Value(0.5)}; invoke(t216714, NM(121), SITE(138241), t216715, uint32_t(3)); }); });
Value G17_92263 = TX(11610);
(void)({ const Value t216716 = P15_92253; ({ const Value t216717[] = {G17_92263, TX(1499)}; invoke(t216716, NM(121), SITE(138242), t216717, uint32_t(2)); }); });
(void)({ const Value t216718 = P15_92253; ({ const Value t216719[] = {G17_92263, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t216718, NM(1848), SITE(138243), t216719, uint32_t(4)); }); });
(void)({ const Value t216720 = P15_92253; ({ const Value t216721[] = {G17_92263, Value(0.35), TX(2550), Value(0.6)}; invoke(t216720, NM(1847), SITE(138244), t216721, uint32_t(4)); }); });
return undefined;
}
// function 129240
Value w15645(const Call& c) { (void)c;     Value __92364 = c[0]; Value x_92365 = c[1]; Value y_92366 = c[2]; 
return glue({Value((-num(x_92365))), TX(1), y_92366});
}
// one7 129245
Value w15647(const Call& c) { (void)c;     Value P15_92372 = c[0]; Value kind3_92373 = c[1]; Value d_92374 = c[2]; Value col_92375 = c[3]; Value t216930 = c[4]; if (t216930.undef()) t216930 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_92376 = t216930; 
Value v_92377 = (equal(get(get(P15_92372, NM(137), SITE(138324)), NM(219), SITE(138325)), TX(8929)) ? Value(1.0) : ({ const Value t216934 = ({ Value t216932; t216932 = ({ const Value t216933 = get(get(P15_92372, NM(137), SITE(138322)), NM(219), SITE(138323)); if (t216933.none()) goto L216931; element(t216933, kind3_92373); }); L216931: t216932; }); truthy(t216934) ? t216934 : Value(0.0); }));
(void)({ const Value t216935 = P15_92372; ({ const Value t216936[] = {d_92374, col_92375}; invoke(t216935, NM(196), SITE(138326), t216936, uint32_t(2)); }); });
(void)({ const Value t216937 = P15_92372; ({ const Value t216938[] = {d_92374, Value(0.35), TX(1477), Value(0.55)}; invoke(t216937, NM(198), SITE(138327), t216938, uint32_t(4)); }); });
if (less(v_92377, Value(0.01), 1)) {
{
(void)({ const Value t216939 = P15_92372; ({ const Value t216940[] = {d_92374, glow4_92376, v_92377}; invoke(t216939, NM(196), SITE(138328), t216940, uint32_t(3)); }); });
(void)({ const Value t216941 = P15_92372; ({ const Value t216942[] = {d_92374, TX(1628), Value((0.3 * num(v_92377)))}; invoke(t216941, NM(196), SITE(138329), t216942, uint32_t(3)); }); });
}
}
return undefined;
}
// bonnet 129707
Value w15667(const Call& c) { (void)c;     Value P15_92478 = c[0]; 
Value d_92479 = TX(11802);
(void)({ const Value t217765 = P15_92478; ({ const Value t217766[] = {d_92479, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t217765, NM(251), SITE(138642), t217766, uint32_t(4)); }); });
(void)({ const Value t217767 = P15_92478; ({ const Value t217768[] = {TX(11803), Value(0.8), TX(1470), Value(0.5)}; invoke(t217767, NM(198), SITE(138643), t217768, uint32_t(4)); }); });
(void)({ const Value t217769 = P15_92478; ({ const Value t217770[] = {TX(11804), Value(0.8), TX(1470), Value(0.5)}; invoke(t217769, NM(198), SITE(138644), t217770, uint32_t(4)); }); });
(void)({ const Value t217771 = P15_92478; ({ const Value t217772[] = {TX(11805), Value(0.8), TX(1477), Value(0.9)}; invoke(t217771, NM(198), SITE(138645), t217772, uint32_t(4)); }); });
(void)({ const Value t217773 = P15_92478; ({ const Value t217774[] = {TX(11806), Value(0.8), TX(1477), Value(0.9)}; invoke(t217773, NM(198), SITE(138646), t217774, uint32_t(4)); }); });
return undefined;
}
// draw 129743
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92484 = c[0]; 
(void)({ const Value t217831[] = {P15_92484, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_4150, undefined, t217831, uint32_t(5)); });
(void)({ const Value t217832 = P15_92484; ({ const Value t217833[] = {TX(11815), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t217832, NM(1847), SITE(138666), t217833, uint32_t(4)); }); });
(void)({ const Value t217834 = P15_92484; ({ const Value t217835[] = {TX(11816), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t217834, NM(1847), SITE(138667), t217835, uint32_t(4)); }); });
(void)({ const Value t217836 = P15_92484; ({ const Value t217837[] = {TX(11817), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217836, NM(121), SITE(138668), t217837, uint32_t(2)); }); });
(void)({ const Value t217838 = P15_92484; ({ const Value t217839[] = {TX(11818), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t217838, NM(1847), SITE(138669), t217839, uint32_t(4)); }); });
(void)({ const Value t217840 = P15_92484; ({ const Value t217841[] = {TX(11819), Value(0.4), TX(1477), Value(0.9)}; invoke(t217840, NM(1847), SITE(138670), t217841, uint32_t(4)); }); });
(void)({ const Value t217842 = P15_92484; ({ const Value t217843[] = {TX(11820), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217842, NM(196), SITE(138671), t217843, uint32_t(2)); }); });
Value h4_92485 = TX(11821);
(void)({ const Value t217844 = P15_92484; ({ const Value t217845[] = {h4_92485, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t217844, NM(251), SITE(138672), t217845, uint32_t(4)); }); });
(void)({ const Value t217846 = P15_92484; ({ const Value t217847[] = {h4_92485, Value(0.4), TX(1477), Value(0.9)}; invoke(t217846, NM(198), SITE(138673), t217847, uint32_t(4)); }); });
(void)({ const Value t217848 = P15_92484; ({ const Value t217849[] = {({ const Value t217850[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_4140, undefined, t217850, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t217848, NM(196), SITE(138674), t217849, uint32_t(2)); }); });
(void)({ const Value t217851 = P15_92484; ({ const Value t217852[] = {({ const Value t217853[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_4140, undefined, t217853, uint32_t(3)); }), TX(2576)}; invoke(t217851, NM(196), SITE(138675), t217852, uint32_t(2)); }); });
(void)({ const Value t217854 = P15_92484; ({ const Value t217855[] = {({ const Value t217856[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_4140, undefined, t217856, uint32_t(3)); }), TX(1477)}; invoke(t217854, NM(196), SITE(138676), t217855, uint32_t(2)); }); });
return undefined;
}
// bonnet 130740
Value w15704(const Call& c) { (void)c;     Value P15_92715 = c[0]; 
(void)({ const Value t219544 = P15_92715; ({ const Value t219545[] = {TX(12137), TX(1477)}; invoke(t219544, NM(196), SITE(139327), t219545, uint32_t(2)); }); });
Value d_92716 = TX(12138);
(void)({ const Value t219546 = P15_92715; ({ const Value t219547[] = {d_92716, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.5), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219546, NM(251), SITE(139328), t219547, uint32_t(4)); }); });
(void)({ const Value t219548 = P15_92715; ({ const Value t219549[] = {d_92716, Value(0.35), TX(2550), Value(0.5)}; invoke(t219548, NM(198), SITE(139329), t219549, uint32_t(4)); }); });
(void)({ const Value t219550 = P15_92715; ({ const Value t219551[] = {TX(12139), TX(1477)}; invoke(t219550, NM(196), SITE(139330), t219551, uint32_t(2)); }); });
(void)({ const Value t219552 = P15_92715; ({ const Value t219553[] = {TX(12140), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t219552, NM(198), SITE(139331), t219553, uint32_t(4)); }); });
return undefined;
}
// rear 131968
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93062 = c[0]; 
Value D10_93063 = ({ const Value t221607[] = {G.B40_4182}; call(G.sym_4105, undefined, t221607, uint32_t(1)); }); Value Q4_93064 = TX(12566);
(void)({ const Value t221608 = P15_93062; ({ const Value t221609[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t221608, NM(568), SITE(140142), t221609, uint32_t(3)); }); });
(void)({ const Value t221610[] = {P15_93062, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4111, undefined, t221610, uint32_t(4)); });
(void)({ const Value t221611 = P15_93062; ({ const Value t221612[] = {({ const Value t221613[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_4108, undefined, t221613, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t221611, NM(196), SITE(140143), t221612, uint32_t(2)); }); });
(void)({ const Value t221614 = P15_93062; ({ const Value t221615[] = {Q4_93064, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221614, NM(121), SITE(140144), t221615, uint32_t(2)); }); });
(void)({ const Value t221616 = P15_93062; ({ const Value t221617[] = {D10_93063}; invoke(t221616, NM(196), SITE(140145), t221617, uint32_t(1)); }); });
(void)({ const Value t221618[] = {P15_93062, D10_93063, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_4109, undefined, t221618, uint32_t(5)); });
(void)({ const Value t221619 = P15_93062; ({ const Value t221620[] = {Q4_93064, Value(0.3), TX(2550), Value(0.7)}; invoke(t221619, NM(1847), SITE(140146), t221620, uint32_t(4)); }); });
Value W9_93065 = TX(12567);
(void)({ const Value t221621 = P15_93062; ({ const Value t221622[] = {W9_93065, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t221621, NM(196), SITE(140147), t221622, uint32_t(2)); }); });
(void)({ const Value t221623 = P15_93062; ({ const Value t221624[] = {TX(12568), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t221623, NM(251), SITE(140148), t221624, uint32_t(4)); }); });
for (Walk t221625(listed({Value((-36.0)), Value(36.0)})); t221625.next();) { Value x_93074 = t221625.now();
(void)({ const Value t221626 = P15_93062; ({ const Value t221627[] = {({ const Value t221628[] = {x_93074, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_4108, undefined, t221628, uint32_t(5)); }), TX(1477), Value(0.3)}; invoke(t221626, NM(196), SITE(140149), t221627, uint32_t(3)); }); });
}
{ double y_93075 = 100.0;
for (; (y_93075 < 132.0); (void)(y_93075 = (y_93075 + 2.6))) {
(void)({ const Value t221630 = P15_93062; ({ const Value t221631[] = {glue({TX(1694), Value(((-55.0) + ((y_93075 - 98.0) * 0.125))), TX(1), Value(y_93075), TX(2547), Value((55.0 - ((y_93075 - 98.0) * 0.125))), TX(1), Value(y_93075)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t221630, NM(198), SITE(140150), t221631, uint32_t(4)); }); });
} }
(void)({ const Value t221632 = P15_93062; ({ const Value t221633[] = {W9_93065, Value(0.5), TX(2550), Value(0.8)}; invoke(t221632, NM(198), SITE(140151), t221633, uint32_t(4)); }); });
(void)({ const Value t221634 = P15_93062; ({ const Value t221635[] = {TX(12569), Value(0.9), TX(1477)}; invoke(t221634, NM(198), SITE(140152), t221635, uint32_t(3)); }); });
(void)({ const Value t221636 = P15_93062; ({ const Value t221637[] = {TX(12570), Value(0.6), TX(1477), Value(0.9)}; invoke(t221636, NM(198), SITE(140153), t221637, uint32_t(4)); }); });
(void)({ const Value t221638 = P15_93062; ({ const Value t221639[] = {({ const Value t221640[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_4107, undefined, t221640, uint32_t(4)); }), TX(1477)}; invoke(t221638, NM(196), SITE(140154), t221639, uint32_t(2)); }); });
Value G17_93066 = TX(12571);
(void)({ const Value t221641 = P15_93062; ({ const Value t221642[] = {G17_93066, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.6), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t221641, NM(251), SITE(140155), t221642, uint32_t(4)); }); });
(void)({ const Value t221643 = P15_93062; ({ const Value t221644[] = {TX(12572), Value(0.5), TX(2550), Value(0.8)}; invoke(t221643, NM(198), SITE(140156), t221644, uint32_t(4)); }); });
Value N8_93067 = TX(12573);
(void)({ const Value t221645 = P15_93062; ({ const Value t221646[] = {N8_93067, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.02)}), listed({Value(0.8), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t221645, NM(251), SITE(140157), t221646, uint32_t(4)); }); });
(void)({ const Value t221647 = P15_93062; ({ const Value t221648[] = {N8_93067, Value(0.35), TX(2550), Value(0.5)}; invoke(t221647, NM(198), SITE(140158), t221648, uint32_t(4)); }); });
Value Y_93068 = TX(12574);
(void)({ const Value t221649 = P15_93062; ({ const Value t221650[] = {Y_93068, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t221649, NM(251), SITE(140159), t221650, uint32_t(4)); }); });
(void)({ const Value t221651 = P15_93062; ({ const Value t221652[] = {Y_93068, Value(0.4), TX(2550), Value(0.6)}; invoke(t221651, NM(198), SITE(140160), t221652, uint32_t(4)); }); });
(void)({ const Value t221653 = P15_93062; ({ const Value t221654[] = {({ const Value t221655[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_4108, undefined, t221655, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t221653, NM(196), SITE(140161), t221654, uint32_t(3)); }); });
(void)({ const Value t221656 = P15_93062; ({ const Value t221657[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t221656, NM(600), SITE(140162), t221657, uint32_t(4)); }); });
(void)({ const Value t221658 = P15_93062; ({ const Value t221659[] = {({ const Value t221660[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_4108, undefined, t221660, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t221658, NM(196), SITE(140163), t221659, uint32_t(3)); }); });
(void)({ const Value t221661 = P15_93062; ({ const Value t221662[] = {({ const Value t221663[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_4108, undefined, t221663, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t221661, NM(196), SITE(140164), t221662, uint32_t(3)); }); });
(void)({ const Value t221664 = P15_93062; ({ const Value t221665[] = {({ const Value t221666[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_4108, undefined, t221666, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t221664, NM(196), SITE(140165), t221665, uint32_t(3)); }); });


Value L3_93071 = f15756(66.0, 136.4);
(void)({ const Value t221667 = P15_93062; ({ const Value t221668[] = {L3_93071, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t221667, NM(121), SITE(140166), t221668, uint32_t(2)); }); });
(void)({ const Value t221669 = P15_93062; ({ const Value t221670[] = {TX(46), f15756(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t221669, NM(272), SITE(140167), t221670, uint32_t(3)); }); });
(void)({ const Value t221671 = P15_93062; ({ const Value t221672[] = {TX(1905), f15756(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t221671, NM(272), SITE(140168), t221672, uint32_t(3)); }); });
(void)({ const Value t221673 = P15_93062; ({ const Value t221674[] = {TX(2569), f15756(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t221673, NM(272), SITE(140169), t221674, uint32_t(3)); }); });
(void)({ const Value t221675 = P15_93062; ({ const Value t221676[] = {TX(46), f15756(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t221675, NM(272), SITE(140170), t221676, uint32_t(3)); }); });
(void)({ const Value t221677 = P15_93062; ({ const Value t221678[] = {f15756(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t221677, NM(121), SITE(140171), t221678, uint32_t(2)); }); });
{ double y_93089 = 68.0;
for (; (y_93089 < 135.0); (void)(y_93089 = (y_93089 + 1.9))) {
(void)({ const Value t221680 = P15_93062; ({ const Value t221681[] = {glue({TX(1694), add(f15755(y_93089, 0.0), Value(0.6)), TX(1), Value(y_93089), TX(2547), Value((num(f15755(y_93089, 1.0)) - 0.6)), TX(1), Value(y_93089)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t221680, NM(1847), SITE(140172), t221681, uint32_t(4)); }); });
} }
(void)({ const Value t221682 = P15_93062; ({ const Value t221683[] = {L3_93071, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t221682, NM(1848), SITE(140173), t221683, uint32_t(4)); }); });
(void)({ const Value t221684 = P15_93062; ({ const Value t221685[] = {L3_93071, Value(0.5), TX(2550), Value(0.85)}; invoke(t221684, NM(1847), SITE(140174), t221685, uint32_t(4)); }); });
Value U2_93072 = TX(12575);
(void)({ const Value t221686 = P15_93062; ({ const Value t221687[] = {U2_93072, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t221686, NM(196), SITE(140175), t221687, uint32_t(2)); }); });
(void)({ const Value t221688 = P15_93062; ({ const Value t221689[] = {U2_93072, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t221688, NM(251), SITE(140176), t221689, uint32_t(4)); }); });
(void)({ const Value t221690 = P15_93062; ({ const Value t221691[] = {U2_93072, Value(0.4), TX(2550), Value(0.8)}; invoke(t221690, NM(198), SITE(140177), t221691, uint32_t(4)); }); });
(void)({ const Value t221692 = P15_93062; ({ const Value t221693[] = {TX(12576), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.14)})})}; invoke(t221692, NM(251), SITE(140178), t221693, uint32_t(4)); }); });
(void)({ const Value t221694 = P15_93062; ({ const Value t221695[] = {TX(12577), Value(0.35), TX(2550), Value(0.4)}; invoke(t221694, NM(198), SITE(140179), t221695, uint32_t(4)); }); });
(void)({ const Value t221696 = P15_93062; ({ const Value t221697[] = {TX(12578), Value(0.4), TX(2550), Value(0.5)}; invoke(t221696, NM(198), SITE(140180), t221697, uint32_t(4)); }); });
(void)({ const Value t221698 = P15_93062; ({ const Value t221699[] = {({ const Value t221700[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_4108, undefined, t221700, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t221698, NM(196), SITE(140181), t221699, uint32_t(3)); }); });
(void)({ const Value t221701 = P15_93062; ({ const Value t221702[] = {({ const Value t221703[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_4108, undefined, t221703, uint32_t(5)); }), TX(1477), Value(0.75)}; invoke(t221701, NM(196), SITE(140182), t221702, uint32_t(3)); }); });
(void)({ const Value t221704 = P15_93062; ({ const Value t221705[] = {TX(12579), Value(0.4), TX(2550), Value(0.4)}; invoke(t221704, NM(1847), SITE(140183), t221705, uint32_t(4)); }); });
(void)({ const Value t221706 = P15_93062; ({ const Value t221707[] = {TX(12580), TX(1477)}; invoke(t221706, NM(196), SITE(140184), t221707, uint32_t(2)); }); });
(void)({ const Value t221708 = P15_93062; ({ const Value t221709[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t221708, NM(772), SITE(140185), t221709, uint32_t(5)); }); });
Value R4_93073 = TX(12581);
(void)({ const Value t221710 = P15_93062; ({ const Value t221711[] = {R4_93073}; invoke(t221710, NM(196), SITE(140186), t221711, uint32_t(1)); }); });
(void)({ const Value t221712 = P15_93062; ({ const Value t221713[] = {R4_93073, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t221712, NM(251), SITE(140187), t221713, uint32_t(4)); }); });
(void)({ const Value t221714 = P15_93062; ({ const Value t221715[] = {TX(12582), Value(0.5), TX(2550), Value(0.8)}; invoke(t221714, NM(198), SITE(140188), t221715, uint32_t(4)); }); });
return undefined;
}
// function 135261
Value w15962(const Call& c) { Globals& G = *now_; (void)c;   const Value e_94253 = c.fn->held_()[0];  Value i_94258 = c[0]; 
return ({ const Value t227647[] = {get(e_94253, NM(236), SITE(142179)), element(get(e_94253, NM(198), SITE(142180)), i_94258), get(e_94253, NM(581), SITE(142181))}; call(G.add9_4247, undefined, t227647, uint32_t(3)); });
}
// draw 136726
Value w16133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95074 = c[0]; Value K_95075 = c[1]; Value st4_95076 = c[2]; Value s2_95077 = c[3]; 
(void)({ const double t229531 = 0.0; set(self, NM(3343), Value(t229531), SITE(143766)); t229531; });
(void)({ const Value t229532 = self; ({ const Value t229533[] = {A3_95074, K_95075, s2_95077}; invoke(t229532, NM(1869), SITE(143767), t229533, uint32_t(3)); }); });
const Value t229535 = ({ const Value t229534 = get(self, NM(327), SITE(143768)); !truthy(t229534) ? t229534 : made(SHAPE(2184), {get(self, NM(327), SITE(143769)), get(A3_95074, NM(4), SITE(143770))}); }); needObject(t229535); Value gl_95078 = get(t229535, NM(327), SITE(143771)); Value w_95079 = get(t229535, NM(4), SITE(143772)); Value here3_95080 = get(K_95075, NM(145), SITE(143773)); Value q2_95081 = made(SHAPE(2185), {get(st4_95076, NM(147), SITE(143774)), ({ const Value t229536 = get(here3_95080, NM(128), SITE(143775)); truthy(t229536) ? t229536 : Value(0.0); }), get(here3_95080, NM(129), SITE(143776)), Value(1.0), ({ const Value t229537[] = {w_95079, s2_95077}; call(G.wearAt_322, undefined, t229537, uint32_t(2)); })}); Value l_95082 = (truthy(get(A3_95074, NM(340), SITE(143780))) ? ({ Value t229538 = add(s2_95077, Value(1.0)); Value t229539 = add(s2_95077, Value(G.FAR11_4307)); Value t229540 = get(st4_95076, NM(148), SITE(143777)); f4918(w_95079, t229538, t229539, t229540, get(st4_95076, NM(147), SITE(143778))); }) : ({ Value t229541 = add(s2_95077, Value(1.0)); Value t229542 = add(s2_95077, Value(G.FAR11_4307)); f33(w_95079, t229541, t229542, get(st4_95076, NM(148), SITE(143779)), q2_95081); }));
if (!truthy(lengthOf(l_95082, SITE(143781)))) {
{
if (truthy(({ const Value t229547 = get(self, NM(147), SITE(143782)); !truthy(t229547) ? t229547 : Value((({ const Value t229543 = self; const Value t229545 = get(t229543, NM(1917), SITE(143783)); const double t229546 = (num(t229545) + 1.0); set(t229543, NM(1917), Value(t229546), SITE(143784)); t229546; }) > 1200.0)); }))) {
(void)({ const Value t229548 = self; invoke(t229548, NM(940), SITE(143785), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t229549 = 0.0; set(self, NM(1917), Value(t229549), SITE(143786)); t229549; });
Value key7_95083 = ({ Value t229552 = ({ Value t229551 = ({ Value t229550 = get(get(w_95079, NM(78), SITE(143787)), NM(49), SITE(143788)); add(t229550, get(q2_95081, NM(150), SITE(143789))); }); add(t229551, (less(get(q2_95081, NM(129), SITE(143791)), Value(21.0), 1) ? TX(563) : (less(get(q2_95081, NM(129), SITE(143790)), Value(8.0), 0) ? TX(1649) : TX(2)))); }); add(t229552, (less(get(q2_95081, NM(128), SITE(143792)), Value(0.25), 1) ? TX(1444) : TX(2))); });
if (!truthy(get(self, NM(147), SITE(143793)))) {
{
(void)({ const Value t229557 = ({ const Value t229553 = gl_95078; ({ const Value t229554[] = {Value(({ double t229555 = G.W7_4301; (t229555 * G.COLS4_4305); })), Value(({ double t229556 = G.H5_4302; (t229556 * G.KINDS_342); }))}; invoke(t229553, NM(1344), SITE(143794), t229554, uint32_t(2)); }); }); set(self, NM(147), t229557, SITE(143795)); t229557; });
(void)({ const double t229558 = 0.0; set(self, NM(140), Value(t229558), SITE(143796)); t229558; });
(void)({ const Value t229559 = key7_95083; set(self, NM(208), t229559, SITE(143797)); t229559; });
}
}
if ((!equal(key7_95083, get(self, NM(208), SITE(143798))) && ({ Value t229560 = get(self, NM(140), SITE(143799)); less(t229560, Value((G.KINDS_342 * 2.0)), 3); }))) {
{
(void)({ const Value t229561 = key7_95083; set(self, NM(208), t229561, SITE(143800)); t229561; });
(void)({ const double t229562 = 0.0; set(self, NM(140), Value(t229562), SITE(143801)); t229562; });
(void)({ const double t229563 = 1.0; set(self, NM(1660), Value(t229563), SITE(143802)); t229563; });
}
}
if (({ Value t229564 = get(self, NM(140), SITE(143803)); less(t229564, Value(G.KINDS_342), 0); })) {
{
(void)({ const Value t229565 = self; ({ const Value t229566[] = {get(w_95079, NM(78), SITE(143804)), Value(({ const Value t229567 = self; const double t229569 = num(get(t229567, NM(140), SITE(143805))); const double t229570 = (t229569 + 1.0); set(t229567, NM(140), Value(t229570), SITE(143806)); t229569; })), q2_95081}; invoke(t229565, NM(1404), SITE(143807), t229566, uint32_t(3)); }); });
if (({ Value t229571 = get(self, NM(140), SITE(143808)); equal(t229571, Value(G.KINDS_342)); })) {
{
(void)({ const double t229572 = (G.KINDS_342 * 2.0); set(self, NM(140), Value(t229572), SITE(143809)); t229572; });
(void)({ const double t229573 = 0.0; set(self, NM(1660), Value(t229573), SITE(143810)); t229573; });
}
}
}
}
if ((({ Value t229574 = get(self, NM(140), SITE(143811)); less(t229574, Value(G.KINDS_342), 0); }) && !truthy(get(self, NM(1660), SITE(143812))))) {
return Value(0.0);
}
const Value t229575 = A3_95074; needObject(t229575); Value T5_95084 = get(t229575, NM(1459), SITE(143813)); Value eye4_95085 = get(t229575, NM(832), SITE(143814)); Value d_95086 = get(self, NM(232), SITE(143815));
for (Walk t229576(l_95082); t229576.next();) { Value p_95090 = t229576.now();
{
Value e_95091 = ({ const Value t229577 = T5_95084; ({ const Value t229578[] = {get(p_95090, NM(108), SITE(143816)), Value(object())}; invoke(t229577, NM(53), SITE(143817), t229578, uint32_t(2)); }); });
(void)({ const double t229582 = ({ Value t229581 = ({ Value t229580 = get(e_95091, NM(7), SITE(143818)); add(t229580, Value(({ double t229579 = std::cos(num(get(e_95091, NM(120), SITE(143819)))); (t229579 * num(get(p_95090, NM(137), SITE(143820)))); }))); }); (num(t229581) - num(element(eye4_95085, 0.0))); }); set(p_95090, NM(7), Value(t229582), SITE(143821)); t229582; });
(void)({ const double t229586 = ({ Value t229585 = ({ const Value t229583 = w_95079; ({ const Value t229584[] = {get(p_95090, NM(108), SITE(143822))}; invoke(t229583, NM(40), SITE(143823), t229584, uint32_t(1)); }); }); (num(t229585) - num(element(eye4_95085, 1.0))); }); set(p_95090, NM(8), Value(t229586), SITE(143824)); t229586; });
(void)({ const double t229590 = ({ Value t229589 = ({ Value t229588 = get(e_95091, NM(133), SITE(143825)); add(t229588, Value(({ double t229587 = std::sin(num(get(e_95091, NM(120), SITE(143826)))); (t229587 * num(get(p_95090, NM(137), SITE(143827)))); }))); }); (num(t229589) - num(element(eye4_95085, 2.0))); }); set(p_95090, NM(4), Value(t229590), SITE(143828)); t229590; });
(void)({ const double t229592 = ({ Value t229591 = get(p_95090, NM(7), SITE(143829)); Jhypot(num(t229591), num(get(p_95090, NM(4), SITE(143830)))); }); set(p_95090, NM(352), Value(t229592), SITE(143831)); t229592; });
(void)({ const double t229594 = ({ double t229593 = std::sin(num(get(e_95091, NM(120), SITE(143832)))); (t229593 * num(get(p_95090, NM(139), SITE(143833)))); }); set(p_95090, NM(992), Value(t229594), SITE(143834)); t229594; });
(void)({ const double t229596 = ({ double t229595 = (-std::cos(num(get(e_95091, NM(120), SITE(143835))))); (t229595 * num(get(p_95090, NM(139), SITE(143836)))); }); set(p_95090, NM(3345), Value(t229596), SITE(143837)); t229596; });
}
}
(void)({ const Value t229597 = l_95082; ({ const Value t229598[] = {Value(function(w16134, "", 2, {}, 2))}; invoke(t229597, NM(67), SITE(143838), t229598, uint32_t(1)); }); });
double j_95087 = 0.0;
if (({ Value t229599 = lengthOf(l_95082, SITE(143839)); less(t229599, Value(G.MOST14_4306), 1); })) {
(void)({ const Value t229600 = l_95082; ({ const Value t229601[] = {Value(0.0), Value(({ Value t229602 = lengthOf(l_95082, SITE(143840)); (num(t229602) - G.MOST14_4306); }))}; invoke(t229600, NM(333), SITE(143841), t229601, uint32_t(2)); }); });
}
for (Walk t229603(l_95082); t229603.next();) { Value p_95094 = t229603.now();
{
if ((({ Value t229604 = get(p_95094, NM(352), SITE(143842)); less(t229604, Value(G.FAR11_4307), 1); }) || less(get(p_95094, NM(352), SITE(143843)), Value(1.4), 0))) {
continue;
}
Value a2_95095 = ({ const Value t229605 = get(p_95094, NM(352), SITE(143844)); truthy(t229605) ? t229605 : Value(1.0); }); double ex_95096 = ((-num(get(p_95094, NM(7), SITE(143845)))) / num(a2_95095)); double ez_95097 = ((-num(get(p_95094, NM(4), SITE(143846)))) / num(a2_95095)); double to_95098 = ({ double t229606 = (num(get(p_95094, NM(992), SITE(143847))) * ex_95096); (t229606 + (num(get(p_95094, NM(3345), SITE(143848))) * ez_95097)); }); double step4_95099 = (({ Value t229608 = get(p_95094, NM(136), SITE(143850)); equal(t229608, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t229607 = get(p_95094, NM(136), SITE(143849)); (num(t229607) / G.TAU60_4308); }), 1.0) + 1.0), 1.0)); double cx_95100 = (-ez_95097); double cz_95101 = ex_95096;
Value f3_95102 = undefined; double flip4_95103 = 1.0;
if (({ Value t229609 = get(p_95094, NM(136), SITE(143851)); equal(t229609, ({ 0.0; undefined; })); })) {
{
(void)(f3_95102 = Value(20.0));
(void)(flip4_95103 = ((({ double t229610 = (num(get(p_95094, NM(992), SITE(143852))) * cx_95100); (t229610 + (num(get(p_95094, NM(3345), SITE(143853))) * cz_95101)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_95098) > 0.8) && !equal(get(p_95094, NM(138), SITE(143854)), TX(62)))) {
(void)(f3_95102 = Value(21.0));
}
}
} else {
if ((to_95098 > 0.74)) {
(void)(f3_95102 = Value(std::floor((step4_95099 * 6.0))));
} else {
if ((to_95098 < (-0.74))) {
(void)(f3_95102 = Value((6.0 + std::floor((step4_95099 * 6.0)))));
} else {
{
(void)(f3_95102 = Value((12.0 + std::floor((step4_95099 * 8.0)))));
(void)(flip4_95103 = ((({ double t229611 = (num(get(p_95094, NM(992), SITE(143855))) * cx_95100); (t229611 + (num(get(p_95094, NM(3345), SITE(143856))) * cz_95101)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t229612 = f3_95102; set(p_95094, NM(196), t229612, SITE(143857)); t229612; });
(void)({ const double t229613 = flip4_95103; set(p_95094, NM(1013), Value(t229613), SITE(143858)); t229613; });
double u0_95104 = ({ Value t229614 = add(f3_95102, Value(0.02)); (num(t229614) / G.COLS4_4305); }); double u1_95105 = ({ Value t229615 = add(f3_95102, Value(0.98)); (num(t229615) / G.COLS4_4305); }); double v0_95106 = ({ Value t229616 = get(p_95094, NM(140), SITE(143859)); (num(t229616) / G.KINDS_342); }); double v1_95107 = ({ Value t229617 = add(get(p_95094, NM(140), SITE(143860)), Value(1.0)); (num(t229617) / G.KINDS_342); }); double x02_95108 = ((-G.WIDE12_4304) / 2.0); double x12_95109 = (G.WIDE12_4304 / 2.0); double y02_95110 = ({ double t229618 = ((-5.0) / G.H5_4302); (t229618 * G.HIGH2_4303); }); double y12_95111 = ({ double t229620 = G.HIGH2_4303; (t229620 - ({ double t229619 = (5.0 / G.H5_4302); (t229619 * G.HIGH2_4303); })); });
for (Walk t229621(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t229621.next();) { const Value t229622 = listOf(t229621.now()); Value u_95112 = element(t229622, 0.0); Value v_95113 = element(t229622, 1.0);
{
double X_95114 = (truthy(u_95112) ? x12_95109 : x02_95108);
(void)({ double t229625 = ({ const double t229623 = j_95087; j_95087 = (t229623 + 1.0); t229623; }); ({ const Value t229624 = add(get(p_95094, NM(7), SITE(143861)), Value((cx_95100 * X_95114))); put(d_95086, Value(t229625), t229624); t229624; }); });
(void)({ double t229629 = ({ const double t229627 = j_95087; j_95087 = (t229627 + 1.0); t229627; }); ({ const Value t229628 = ({ Value t229626 = get(p_95094, NM(8), SITE(143862)); add(t229626, Value((truthy(v_95113) ? y02_95110 : y12_95111))); }); put(d_95086, Value(t229629), t229628); t229628; }); });
(void)({ double t229632 = ({ const double t229630 = j_95087; j_95087 = (t229630 + 1.0); t229630; }); ({ const Value t229631 = add(get(p_95094, NM(4), SITE(143863)), Value((cz_95101 * X_95114))); put(d_95086, Value(t229632), t229631); t229631; }); });
(void)({ double t229636 = ({ const double t229634 = j_95087; j_95087 = (t229634 + 1.0); t229634; }); ({ const double t229635 = (({ double t229633 = (truthy(u_95112) ? 1.0 : 0.0); (t229633 == ((flip4_95103 > 0.0) ? 1.0 : 0.0)); }) ? u1_95105 : u0_95104); put(d_95086, Value(t229636), Value(t229635)); t229635; }); });
(void)({ double t229639 = ({ const double t229637 = j_95087; j_95087 = (t229637 + 1.0); t229637; }); ({ const double t229638 = (truthy(v_95113) ? v1_95107 : v0_95106); put(d_95086, Value(t229639), Value(t229638)); t229638; }); });
}
}
}
}
if (!truthy(j_95087)) {
return Value(0.0);
}
(void)({ const Value t229640 = self; ({ const Value t229641[] = {A3_95074, l_95082}; invoke(t229640, NM(3346), SITE(143864), t229641, uint32_t(2)); }); });
(void)({ const Value t229642 = gl_95078; ({ const Value t229643[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229642, NM(194), SITE(143865), t229643, uint32_t(2)); }); });
Value D10_95088 = ({ const Value t229647 = ({ Value t229645; t229645 = ({ const Value t229646 = get(gl_95078, NM(3336), SITE(143866)); if (t229646.none()) goto L229644; get(t229646, NM(3337), SITE(143867)); }); L229644: t229645; }); truthy(t229647) ? t229647 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_95089 = ({ Value t229650 = ({ const Value t229648[] = {w_95079, s2_95077}; call(G.glowOf2_348, undefined, t229648, uint32_t(2)); }); (num(t229650) * num(({ const Value t229649 = get(get(K_95075, NM(186), SITE(143868)), NM(218), SITE(143869)); truthy(t229649) ? t229649 : Value(0.0); }))); });
(void)({ const Value t229651 = gl_95078; ({ const Value t229652[] = {TX(3047), (truthy(get(A3_95074, NM(340), SITE(143872))) ? ({ const Value t229653 = get(A3_95074, NM(340), SITE(143870)); ({ const Value t229654[] = {s2_95077}; invoke(t229653, NM(347), SITE(143871), t229654, uint32_t(1)); }); }) : listed({add(element(D10_95088, 0.0), Value((0.4 * g_95089))), add(element(D10_95088, 1.0), Value((0.335 * g_95089))), add(element(D10_95088, 2.0), Value((0.25 * g_95089)))}))}; invoke(t229651, NM(194), SITE(143873), t229652, uint32_t(2)); }); });
(void)({ const Value t229655 = gl_95078; ({ const Value t229656[] = {TX(13513), listed({Value(0.0), Value(1.0), Value(G.FAR11_4307), Value(0.0)})}; invoke(t229655, NM(194), SITE(143874), t229656, uint32_t(2)); }); });
(void)({ const Value t229657 = gl_95078; ({ const Value t229658[] = {get(self, NM(147), SITE(143875))}; invoke(t229657, NM(946), SITE(143876), t229658, uint32_t(1)); }); });
(void)({ const Value t229659 = gl_95078; ({ const Value t229660[] = {TX(2466), d_95086, Value(j_95087)}; invoke(t229659, NM(818), SITE(143877), t229660, uint32_t(3)); }); });
return lengthOf(l_95082, SITE(143878));
}
// function 138853
Value w16282(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_95917 = c.fn->held_()[0];   
return f4485(self, st4_95917);
}
// tone 139018
Value w16304(const Call& c) { (void)c;     Value q2_96065 = c[0]; 
return q2_96065;
}
// door 140036
Value w16414(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96698 = c[0]; 
(void)({ const Value t234144 = D10_96698; ({ const Value t234145[] = {TX(13637), TX(1477)}; invoke(t234144, NM(196), SITE(147535), t234145, uint32_t(2)); }); });
(void)({ const Value t234146 = D10_96698; ({ const Value t234147[] = {TX(13638), Value(0.7), TX(2594), Value(0.85)}; invoke(t234146, NM(198), SITE(147536), t234147, uint32_t(4)); }); });
(void)({ const Value t234148 = D10_96698; ({ const Value t234149[] = {({ const Value t234150 = D10_96698; ({ const Value t234151[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t234150, NM(107), SITE(147537), t234151, uint32_t(5)); }); }), TX(1477)}; invoke(t234148, NM(196), SITE(147538), t234149, uint32_t(2)); }); });
(void)({ const Value t234152 = D10_96698; ({ const Value t234153[] = {({ const Value t234154 = D10_96698; ({ const Value t234155[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t234154, NM(107), SITE(147539), t234155, uint32_t(5)); }); }), Value(0.5), TX(2594), Value(0.85)}; invoke(t234152, NM(47), SITE(147540), t234153, uint32_t(4)); }); });
(void)({ const Value t234156 = D10_96698; ({ const Value t234157[] = {({ const Value t234158 = D10_96698; ({ const Value t234159[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t234158, NM(107), SITE(147541), t234159, uint32_t(5)); }); }), TX(1476), Value(0.85), Value(1.2)}; invoke(t234156, NM(196), SITE(147542), t234157, uint32_t(4)); }); });
Value I2_96699 = TX(13639);
(void)({ const Value t234160 = D10_96698; ({ const Value t234161[] = {I2_96699, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t234160, NM(196), SITE(147543), t234161, uint32_t(2)); }); });
(void)({ const Value t234162 = D10_96698; ({ const Value t234163[] = {I2_96699, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234162, NM(251), SITE(147544), t234163, uint32_t(2)); }); });
(void)({ const Value t234164 = D10_96698; ({ const Value t234165[] = {TX(13640), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t234164, NM(196), SITE(147545), t234165, uint32_t(4)); }); });
(void)({ const Value t234166 = D10_96698; ({ const Value t234167[] = {TX(13641), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t234166, NM(198), SITE(147546), t234167, uint32_t(5)); }); });
for (Walk t234168(listed({Value(18.0), Value(22.0), Value(26.0)})); t234168.next();) { Value b_96700 = t234168.now();
(void)({ const Value t234169 = D10_96698; ({ const Value t234170[] = {({ const Value t234171 = D10_96698; ({ const Value t234172[] = {b_96700, Value(20.6), add(b_96700, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t234171, NM(107), SITE(147547), t234172, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t234169, NM(196), SITE(147548), t234170, uint32_t(4)); }); });
}
(void)({ const Value t234173[] = {D10_96698, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4433, undefined, t234173, uint32_t(4)); });
return undefined;
}
// door 140313
Value w16430(const Call& c) { (void)c;     Value D10_96741 = c[0]; Value P15_96742 = c[1]; Value far7_96743 = c[2]; 
if (truthy(far7_96743)) {
return undefined;
}
(void)({ const Value t234467 = D10_96741; ({ const Value t234468[] = {TX(13609), Value(0.5), TX(1477), Value(0.75)}; invoke(t234467, NM(198), SITE(147686), t234468, uint32_t(4)); }); });
(void)({ const Value t234469 = D10_96741; ({ const Value t234470[] = {({ const Value t234471 = D10_96741; ({ const Value t234472[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t234471, NM(15), SITE(147687), t234472, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t234469, NM(196), SITE(147688), t234470, uint32_t(2)); }); });
(void)({ const Value t234473 = D10_96741; ({ const Value t234474[] = {({ const Value t234475 = D10_96741; ({ const Value t234476[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t234475, NM(15), SITE(147689), t234476, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t234473, NM(47), SITE(147690), t234474, uint32_t(4)); }); });
(void)({ const Value t234477 = D10_96741; ({ const Value t234478[] = {({ const Value t234479 = D10_96741; ({ const Value t234480[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t234479, NM(15), SITE(147691), t234480, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t234477, NM(47), SITE(147692), t234478, uint32_t(4)); }); });
(void)({ const Value t234481 = D10_96741; ({ const Value t234482[] = {({ const Value t234483 = D10_96741; ({ const Value t234484[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t234483, NM(107), SITE(147693), t234484, uint32_t(5)); }); }), TX(1477)}; invoke(t234481, NM(196), SITE(147694), t234482, uint32_t(2)); }); });
(void)({ const Value t234485 = D10_96741; ({ const Value t234486[] = {({ const Value t234487 = D10_96741; ({ const Value t234488[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t234487, NM(107), SITE(147695), t234488, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t234485, NM(196), SITE(147696), t234486, uint32_t(4)); }); });
(void)({ const Value t234489 = D10_96741; ({ const Value t234490[] = {TX(13696), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t234489, NM(196), SITE(147697), t234490, uint32_t(4)); }); });
(void)({ const Value t234491 = D10_96741; ({ const Value t234492[] = {TX(13697), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t234491, NM(198), SITE(147698), t234492, uint32_t(5)); }); });
return undefined;
}
// door 140712
Value w16459(const Call& c) { (void)c;     Value D10_96837 = c[0]; 
(void)({ const Value t234996 = D10_96837; ({ const Value t234997[] = {TX(13579), Value(0.4), TX(1477), Value(0.7)}; invoke(t234996, NM(198), SITE(147937), t234997, uint32_t(4)); }); });
Value I2_96838 = TX(13758);
(void)({ const Value t234998 = D10_96837; ({ const Value t234999[] = {I2_96838, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t234998, NM(196), SITE(147938), t234999, uint32_t(2)); }); });
(void)({ const Value t235000 = D10_96837; ({ const Value t235001[] = {I2_96838, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t235000, NM(251), SITE(147939), t235001, uint32_t(2)); }); });
(void)({ const Value t235002 = D10_96837; ({ const Value t235003[] = {I2_96838, Value(0.35), TX(1477), Value(0.6)}; invoke(t235002, NM(47), SITE(147940), t235003, uint32_t(4)); }); });
(void)({ const Value t235004 = D10_96837; ({ const Value t235005[] = {({ const Value t235006 = D10_96837; ({ const Value t235007[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t235006, NM(107), SITE(147941), t235007, uint32_t(5)); }); }), TX(1477)}; invoke(t235004, NM(196), SITE(147942), t235005, uint32_t(2)); }); });
(void)({ const Value t235008 = D10_96837; ({ const Value t235009[] = {({ const Value t235010 = D10_96837; ({ const Value t235011[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t235010, NM(107), SITE(147943), t235011, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.2)}; invoke(t235008, NM(196), SITE(147944), t235009, uint32_t(4)); }); });
(void)({ const Value t235012 = D10_96837; ({ const Value t235013[] = {TX(13759), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t235012, NM(196), SITE(147945), t235013, uint32_t(4)); }); });
(void)({ const Value t235014 = D10_96837; ({ const Value t235015[] = {TX(13760), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t235014, NM(198), SITE(147946), t235015, uint32_t(5)); }); });
(void)({ const Value t235016 = D10_96837; ({ const Value t235017[] = {TX(13761), TX(1477), Value(0.9), Value(5.6)}; invoke(t235016, NM(196), SITE(147947), t235017, uint32_t(4)); }); });
(void)({ const Value t235018 = D10_96837; ({ const Value t235019[] = {({ const Value t235020 = D10_96837; ({ const Value t235021[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t235020, NM(15), SITE(147948), t235021, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t235018, NM(196), SITE(147949), t235019, uint32_t(2)); }); });
(void)({ const Value t235022 = D10_96837; ({ const Value t235023[] = {({ const Value t235024 = D10_96837; ({ const Value t235025[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t235024, NM(15), SITE(147950), t235025, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.4)}; invoke(t235022, NM(47), SITE(147951), t235023, uint32_t(4)); }); });
{ double k_96839 = (-3.0);
for (; (k_96839 < 4.0); (k_96839 = (k_96839 + 1.0))) {
(void)({ const Value t235027 = D10_96837; ({ const Value t235028[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_96839 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_96839 * 1.3)))})}), Value(0.3), TX(2577), Value(0.35)}; invoke(t235027, NM(198), SITE(147952), t235028, uint32_t(4)); }); });
} }
return undefined;
}
// door 140810
Value w16463(const Call& c) { (void)c;     Value D10_96850 = c[0]; 
Value I2_96851 = TX(13779);
(void)({ const Value t235122 = D10_96850; ({ const Value t235123[] = {I2_96851, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t235122, NM(196), SITE(147997), t235123, uint32_t(2)); }); });
(void)({ const Value t235124 = D10_96850; ({ const Value t235125[] = {I2_96851, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t235124, NM(251), SITE(147998), t235125, uint32_t(2)); }); });
(void)({ const Value t235126 = D10_96850; ({ const Value t235127[] = {TX(13780), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t235126, NM(198), SITE(147999), t235127, uint32_t(4)); }); });
(void)({ const Value t235128 = D10_96850; ({ const Value t235129[] = {TX(13781), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t235128, NM(196), SITE(148000), t235129, uint32_t(4)); }); });
(void)({ const Value t235130 = D10_96850; ({ const Value t235131[] = {TX(13782), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t235130, NM(198), SITE(148001), t235131, uint32_t(5)); }); });
(void)({ const Value t235132 = D10_96850; ({ const Value t235133[] = {TX(13783), TX(1477), Value(1.0), Value(1.0)}; invoke(t235132, NM(196), SITE(148002), t235133, uint32_t(4)); }); });
(void)({ const Value t235134 = D10_96850; ({ const Value t235135[] = {TX(13784), Value(0.8), TX(2594), Value(0.9), Value(2.0)}; invoke(t235134, NM(198), SITE(148003), t235135, uint32_t(5)); }); });
(void)({ const Value t235136 = D10_96850; ({ const Value t235137[] = {({ const Value t235138 = D10_96850; ({ const Value t235139[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t235138, NM(15), SITE(148004), t235139, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t235136, NM(196), SITE(148005), t235137, uint32_t(4)); }); });
(void)({ const Value t235140 = D10_96850; ({ const Value t235141[] = {({ const Value t235142 = D10_96850; ({ const Value t235143[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t235142, NM(15), SITE(148006), t235143, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.4), Value(2.0)}; invoke(t235140, NM(47), SITE(148007), t235141, uint32_t(5)); }); });
return undefined;
}
// seatOf 141255
Value w16505(const Call& c) { (void)c;     Value P15_96977 = c[0]; Value i_96978 = c[1]; 
Value h4_96979 = element(made(SHAPE(2228), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_96978);
if (!truthy(h4_96979)) {
return undefined;
}
const Value t235603 = listOf(h4_96979); Value w_96980 = element(t235603, 0.0); Value y_96981 = element(t235603, 1.0);
(void)({ const Value t235604 = P15_96977; ({ const Value t235605[] = {glue({TX(1694), Value((-num(w_96980))), TX(1), y_96981, TX(2571), Value(((-num(w_96980)) * 0.6)), TX(1), add(y_96981, Value(1.6)), TX(220), Value((num(w_96980) * 0.6)), TX(1), add(y_96981, Value(1.6)), TX(220), w_96980, TX(1), y_96981, TX(2547), add(w_96980, Value(3.0)), TX(13826), Value(((-num(w_96980)) - 3.0)), TX(13827)}), y_96981, Value((num(y_96981) - 14.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t235604, NM(251), SITE(148266), t235605, uint32_t(4)); }); });
return undefined;
}
// burns 143198
Value w16659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97673 = c[0]; 
return Value(((!!truthy(get(self, NM(2037), SITE(149828))) && less(get(get(self, NM(2037), SITE(149829)), NM(1330), SITE(149830)), Value(0.55), 1)) && less(({ const Value t237483 = get(t_97673, NM(2426), SITE(149831)); !t237483.none() ? t237483 : Value(5.0); }), Value(0.05), 1)));
}
// m3 147103
double f16997(double p_99602, double q2_99603) { 
return (((p_99602 > 0.0) && (q2_99603 > 0.0)) ? Jmin(Jmin(((p_99602 + q2_99603) / 2.0), (3.0 * p_99602)), (3.0 * q2_99603)) : 0.0);
}
// start 147927
Value w17063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99803 = c[0]; 
if (((less(get(self, NM(3644), SITE(156049)), Value(0.5), 1) && !truthy(get(p_99803, NM(3658), SITE(156050)))) && less(get(p_99803, NM(3670), SITE(156051)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2193), SITE(156052)), Value(0.5), 1) && less(get(p_99803, NM(3670), SITE(156053)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t244281 = equal(get(p_99803, NM(3670), SITE(156054)), Value(0.0)); !t244281 ? Value(t244281) : lengthOf(get(self, NM(1382), SITE(156055)), SITE(156056)); }))) {
return undefined;
}
if (truthy(({ const Value t244288 = ({ const Value t244285 = ({ const Value t244282 = get(get(self, NM(966), SITE(156057)), NM(1232), SITE(156058)); !truthy(t244282) ? t244282 : Value(!truthy(get(get(self, NM(966), SITE(156059)), NM(2103), SITE(156060)))); }); !truthy(t244285) ? t244285 : Value(!truthy(({ const Value t244283 = G.SAD_4676; ({ const Value t244284[] = {get(get(p_99803, NM(154), SITE(156061)), NM(2148), SITE(156062))}; invoke(t244283, NM(57), SITE(156063), t244284, uint32_t(1)); }); }))); }); !truthy(t244288) ? t244288 : Value(!truthy(({ const Value t244286 = listed({TX(14091), TX(14093)}); ({ const Value t244287[] = {get(get(p_99803, NM(154), SITE(156064)), NM(2148), SITE(156065))}; invoke(t244286, NM(292), SITE(156066), t244287, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t244292 = ({ const Value t244289 = get(get(p_99803, NM(154), SITE(156067)), NM(936), SITE(156068)); !truthy(t244289) ? t244289 : Value(less(get(p_99803, NM(3670), SITE(156069)), Value(3.0), 0)); }); !truthy(t244292) ? t244292 : ({ const Value t244290 = self; ({ const Value t244291[] = {get(p_99803, NM(154), SITE(156070))}; invoke(t244290, NM(3684), SITE(156071), t244291, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t244296 = ({ const Value t244294 = ({ const Value t244293 = get(self, NM(3685), SITE(156072)); truthy(t244293) ? t244293 : Value(array()); }); ({ const Value t244295[] = {Value(function(w17064, "", 1, {self}, 2))}; invoke(t244294, NM(52), SITE(156073), t244295, uint32_t(1)); }); }); set(self, NM(3685), t244296, SITE(156074)); t244296; });
if ((less(get(p_99803, NM(3670), SITE(156075)), Value(2.0), 0) && ({ Value t244298 = lengthOf(get(self, NM(3685), SITE(156076)), SITE(156077)); less(t244298, ({ Value t244297 = listed({Value(9.0), Value(13.0)}); element(t244297, get(p_99803, NM(3670), SITE(156078))); }), 3); }))) {
return undefined;
}
Value many4_99804 = element(({ Value t244299 = G.KIND12_4674; element(t244299, get(get(p_99803, NM(154), SITE(156079)), NM(2148), SITE(156080))); }), 3.0); Value out10_99805 = Value(array()); bool shock_99806 = less(get(p_99803, NM(3670), SITE(156081)), Value(2.0), 1); Value young2_99807 = Value(function(w17065, "young2", 1, {Value(shock_99806), self}, 2)); Value same_99808 = ({ const Value t244302 = ({ const Value t244300 = get(self, NM(1382), SITE(156082)); ({ const Value t244301[] = {Value(function(w17066, "", 1, {many4_99804}, 2))}; invoke(t244300, NM(52), SITE(156083), t244301, uint32_t(1)); }); }); ({ const Value t244303[] = {Value(function(w17067, "", 2, {}, 2))}; invoke(t244302, NM(67), SITE(156084), t244303, uint32_t(1)); }); });
if (truthy(many4_99804)) {
for (Walk t244304(same_99808); t244304.next();) { Value v2_99815 = t244304.now();
{
if (({ Value t244309 = ({ const Value t244305 = G.SAD_4676; ({ const Value t244306[] = {get(v2_99815, NM(2148), SITE(156085))}; invoke(t244305, NM(57), SITE(156086), t244306, uint32_t(1)); }); }); !equal(t244309, ({ const Value t244307 = G.SAD_4676; ({ const Value t244308[] = {get(get(p_99803, NM(154), SITE(156087)), NM(2148), SITE(156088))}; invoke(t244307, NM(57), SITE(156089), t244308, uint32_t(1)); }); })); })) {
(void)({ const Value t244310 = out10_99805; ({ const Value t244311[] = {listed({v2_99815, Value(0.6)})}; invoke(t244310, NM(2), SITE(156090), t244311, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_99803, NM(2518), SITE(156091))) && ({ Value t244312 = get(v2_99815, NM(3670), SITE(156092)); less(t244312, get(p_99803, NM(3670), SITE(156093)), 0); }))) {
(void)({ const Value t244313 = out10_99805; ({ const Value t244314[] = {listed({v2_99815, Value((({ Value t244315 = get(v2_99815, NM(2148), SITE(156094)); equal(t244315, get(get(p_99803, NM(154), SITE(156095)), NM(2148), SITE(156096))); }) ? 0.95 : 0.7))})}; invoke(t244313, NM(2), SITE(156097), t244314, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t244317 = ({ Value t244316 = lengthOf(same_99808, SITE(156098)); (num(t244316) - num(lengthOf(out10_99805, SITE(156099)))); }); (t244317 >= (truthy(many4_99804) ? 3.0 : 2.0)); })) {
{
Value v2_99816 = ({ const Value t244318 = same_99808; ({ const Value t244319[] = {Value(function(w17068, "", 1, {out10_99805}, 2))}; invoke(t244318, NM(370), SITE(156100), t244319, uint32_t(1)); }); });
if (({ Value t244320 = get(v2_99816, NM(3670), SITE(156101)); less(t244320, get(p_99803, NM(3670), SITE(156102)), 1); })) {
return undefined;
}
(void)({ const Value t244321 = out10_99805; ({ const Value t244322[] = {listed({v2_99816, Value(0.5)})}; invoke(t244321, NM(2), SITE(156103), t244322, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t244323 = out10_99805; ({ const Value t244324[] = {Value(function(w17070, "", 1, {young2_99807}, 2))}; invoke(t244323, NM(55), SITE(156104), t244324, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t244327 = get(p_99803, NM(2518), SITE(156105)); truthy(t244327) ? t244327 : Value(less(({ const Value t244326 = add(({ const Value t244325 = get(p_99803, NM(1668), SITE(156106)); truthy(t244325) ? t244325 : Value(0.0); }), Value(1.0)); set(p_99803, NM(1668), t244326, SITE(156107)); t244326; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t244328 = add(get(self, NM(147), SITE(156108)), Value(0.7)); set(p_99803, NM(53), t244328, SITE(156109)); t244328; });
(void)({ const Value t244329 = get(self, NM(463), SITE(156110)); ({ const Value t244330[] = {p_99803}; invoke(t244329, NM(2), SITE(156111), t244330, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t244331(out10_99805); t244331.next();) { const Value t244332 = listOf(t244331.now()); Value v2_99820 = element(t244332, 0.0); Value f3_99821 = element(t244332, 1.0);
(void)({ const Value t244333 = self; ({ const Value t244334[] = {v2_99820, f3_99821}; invoke(t244333, NM(940), SITE(156112), t244334, uint32_t(2)); }); });
}
Value v_99809 = made(SHAPE(2331), {get(get(p_99803, NM(154), SITE(156113)), NM(49), SITE(156114)), get(get(p_99803, NM(154), SITE(156115)), NM(2148), SITE(156116)), get(p_99803, NM(3670), SITE(156117)), many4_99804, get(self, NM(147), SITE(156118)), ({ Value t244337 = get(self, NM(147), SITE(156119)); add(t244337, Value(({ double t244336 = ({ Value t244335 = get(get(p_99803, NM(154), SITE(156120)), NM(58), SITE(156121)); (num(t244335) / num(get(p_99803, NM(1614), SITE(156122)))); }); Jmin(t244336, num(get(p_99803, NM(941), SITE(156123)))); }))); }), p_99803});
(void)({ const Value t244338 = get(self, NM(1382), SITE(156124)); ({ const Value t244339[] = {v_99809}; invoke(t244338, NM(2), SITE(156125), t244339, uint32_t(1)); }); });
(void)({ const Value t244340 = get(self, NM(3685), SITE(156126)); ({ const Value t244341[] = {get(self, NM(147), SITE(156127))}; invoke(t244340, NM(2), SITE(156128), t244341, uint32_t(1)); }); });
(void)({ Value t244343 = get(self, NM(3641), SITE(156130)); Value t244344 = get(v_99809, NM(49), SITE(156131)); ({ const Value t244342 = get(self, NM(147), SITE(156129)); put(t244343, t244344, t244342); t244342; }); });
if (truthy(get(get(p_99803, NM(154), SITE(156132)), NM(936), SITE(156133)))) {
{
(void)({ const Value t244345 = get(self, NM(3642), SITE(156134)); ({ const Value t244346[] = {get(self, NM(147), SITE(156135))}; invoke(t244345, NM(2), SITE(156136), t244346, uint32_t(1)); }); });
(void)({ Value t244348 = get(self, NM(2094), SITE(156138)); Value t244349 = get(get(p_99803, NM(154), SITE(156139)), NM(994), SITE(156140)); ({ const Value t244347 = get(self, NM(147), SITE(156137)); put(t244348, t244349, t244347); t244347; }); });
}
}
(void)({ Value t244351; t244351 = ({ const Value t244352 = self; const Value t244353 = get(t244352, NM(1969), SITE(156141)); if (t244353.none()) goto L244350; ({ const Value t244354[] = {made(SHAPE(2332), {get(self, NM(147), SITE(156142)), get(self, NM(351), SITE(156143)), get(v_99809, NM(49), SITE(156144)), get(v_99809, NM(2148), SITE(156145)), get(v_99809, NM(3670), SITE(156146)), get(get(p_99803, NM(154), SITE(156147)), NM(192), SITE(156148)), get(get(p_99803, NM(154), SITE(156149)), NM(1071), SITE(156150)), Value(({ Value t244355 = get(v_99809, NM(522), SITE(156151)); (num(t244355) - num(get(v_99809, NM(125), SITE(156152)))); })), get(p_99803, NM(931), SITE(156153)), get(self, NM(2690), SITE(156154)), get(self, NM(3644), SITE(156155)), get(self, NM(2193), SITE(156156)), get(p_99803, NM(2518), SITE(156157)), get(get(p_99803, NM(154), SITE(156158)), NM(936), SITE(156159)), get(get(p_99803, NM(154), SITE(156160)), NM(994), SITE(156161)), get(p_99803, NM(770), SITE(156162)), get(p_99803, NM(352), SITE(156163))})}; call(t244353, t244352, t244354, uint32_t(1)); }); }); L244350: t244351; });
(void)({ const Value t244356 = self; ({ const Value t244357[] = {v_99809}; invoke(t244356, NM(2171), SITE(156164), t244357, uint32_t(1)); }); });
return undefined;
}
// decode 148111
Value w17091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99882 = c[0]; 
return ({ const Value t244585 = ({ const Value t244583 = ({ const Value t244581 = self; ({ const Value t244582[] = {id_99882}; invoke(t244581, NM(1234), SITE(156392), t244582, uint32_t(1)); }); }); ({ const Value t244584[] = {Value(function(w17092, "", 1, {self}, 2))}; invoke(t244583, NM(1245), SITE(156393), t244584, uint32_t(1)); }); }); ({ const Value t244586[] = {Value(function(w17094, "", 0, {}, 2))}; invoke(t244585, NM(2643), SITE(156394), t244586, uint32_t(1)); }); });
}
// lim3 148276
Value w17107(const Call& c) { (void)c;     Value x_99939 = c[0]; Value t244828 = c[1]; if (t244828.undef()) t244828 = Value(0.0); Value a2_99940 = t244828; Value t244829 = c[2]; if (t244829.undef()) t244829 = Value(1.0); Value b_99941 = t244829; 
return (less(x_99939, a2_99940, 0) ? a2_99940 : (less(x_99939, b_99941, 1) ? b_99941 : x_99939));
}
// airy 148287
Value w17114(const Call& c) { Globals& G = *now_; (void)c;     Value e_99955 = c[0]; Value a2_99956 = c[1]; Value b_99957 = c[2]; 
return Value(({ Value t244850 = ({ const Value t244848[] = {get(e_99955, NM(288), SITE(156654)), a2_99956, b_99957}; call(G.up3_4688, undefined, t244848, uint32_t(3)); }); (num(t244850) * (1.0 - num(({ const Value t244849[] = {get(e_99955, NM(288), SITE(156655)), Value(9.0), Value(12.0)}; call(G.up3_4688, undefined, t244849, uint32_t(3)); })))); }));
}
// function 148396
Value w17214(const Call& c) { (void)c;     Value e_100057 = c[0]; 
return Value((({ Value t245580 = ({ const Value t245576 = e_100057; ({ const Value t245577[] = {TX(56), TX(204), TX(3378)}; invoke(t245576, NM(53), SITE(157015), t245577, uint32_t(3)); }); }); (num(t245580) * num(({ const Value t245578 = e_100057; ({ const Value t245579[] = {Value((-1.0)), Value(4.0)}; invoke(t245578, NM(394), SITE(157016), t245579, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148462
Value w17276(const Call& c) { Globals& G = *now_; (void)c;     Value e_100119 = c[0]; 
return Value((({ Value t246087 = (equal(get(e_100119, NM(78), SITE(157231)), TX(57)) ? ({ const Value t246079[] = {e_100119, TX(14152), TX(14138)}; call(G.at13_4690, undefined, t246079, uint32_t(3)); }) : ({ Value t246085 = ({ const Value t246080 = e_100119; ({ const Value t246081[] = {TX(177)}; invoke(t246080, NM(53), SITE(157227), t246081, uint32_t(1)); }); }); add(t246085, Value((equal(get(e_100119, NM(78), SITE(157230)), TX(136)) ? ({ Value t246084 = ({ const Value t246082 = e_100119; ({ const Value t246083[] = {TX(222)}; invoke(t246082, NM(53), SITE(157228), t246083, uint32_t(1)); }); }); (num(t246084) * (equal(get(e_100119, NM(393), SITE(157229)), TX(2127)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t246087) * num(({ const Value t246086[] = {get(e_100119, NM(1175), SITE(157232)), Value(0.35), Value(0.6)}; call(G.up3_4688, undefined, t246086, uint32_t(3)); }))); }) * 2.0));
}
// function 148621
Value w17374(const Call& c) { (void)c;     Value e_100225 = c[0]; 
return Value(({ double t246610 = ({ double t246609 = ({ Value t246606 = ({ const Value t246604 = e_100225; ({ const Value t246605[] = {TX(14123), TX(212)}; invoke(t246604, NM(53), SITE(157499), t246605, uint32_t(2)); }); }); (num(t246606) * (equal(get(e_100225, NM(393), SITE(157500)), TX(14128)) ? 0.4 : 1.0)); }); (t246609 * num(({ const Value t246607 = e_100225; ({ const Value t246608[] = {Value((-2.0)), Value(3.0)}; invoke(t246607, NM(394), SITE(157501), t246608, uint32_t(2)); }); }))); }); (t246610 * (truthy(get(e_100225, NM(3147), SITE(157502))) ? 0.4 : 1.2)); }));
}
// function 148687
Value w17435(const Call& c) { (void)c;     Value e_100286 = c[0]; 
return Value(({ double t247005 = ({ Value t247002 = ({ Value t246998 = ({ const Value t246994 = e_100286; ({ const Value t246995[] = {TX(1902), TX(1811), TX(61)}; invoke(t246994, NM(53), SITE(157718), t246995, uint32_t(3)); }); }); add(t246998, Value((0.4 * num(({ const Value t246996 = e_100286; ({ const Value t246997[] = {TX(3378)}; invoke(t246996, NM(53), SITE(157719), t246997, uint32_t(1)); }); }))))); }); (num(t247002) * ({ double t247001 = ({ double t247000 = ({ double t246999 = (num(get(e_100286, NM(341), SITE(157720))) * 0.9); (t246999 + (num(get(e_100286, NM(3725), SITE(157721))) * 1.4)); }); (t247000 + (num(get(e_100286, NM(3724), SITE(157722))) * 1.2)); }); (t247001 + (0.12 * num(get(e_100286, NM(278), SITE(157723))))); })); }); (t247005 * num(add(({ const Value t247003 = e_100286; ({ const Value t247004[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t247003, NM(411), SITE(157724), t247004, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 148703
Value w17450(const Call& c) { (void)c;     Value e_100301 = c[0]; 
return Value((({ Value t247103 = ({ Value t247100 = ({ Value t247099 = get(e_100301, NM(341), SITE(157773)); add(t247099, Value((0.5 * num(get(e_100301, NM(3725), SITE(157774)))))); }); add(t247100, Value((0.5 * num(get(e_100301, NM(3724), SITE(157775)))))); }); (num(t247103) * num(({ const Value t247101 = e_100301; ({ const Value t247102[] = {TX(14129)}; invoke(t247101, NM(53), SITE(157776), t247102, uint32_t(1)); }); }))); }) * 0.8));
}
// function 148712
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value e_100314 = c[0]; 
return Value(({ double t247223 = ({ double t247220 = ({ Value t247217 = ({ const Value t247214[] = {get(e_100314, NM(129), SITE(157836)), Value(25.0), Value(31.0)}; call(G.up4_4710, undefined, t247214, uint32_t(3)); }); (num(t247217) * num(({ const Value t247215 = e_100314; ({ const Value t247216[] = {Value(15.0), Value(28.0)}; invoke(t247215, NM(394), SITE(157837), t247216, uint32_t(2)); }); }))); }); (t247220 * num(({ const Value t247218 = e_100314; ({ const Value t247219[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t247218, NM(411), SITE(157838), t247219, uint32_t(3)); }); }))); }); (t247223 * num(({ const Value t247221 = e_100314; ({ const Value t247222[] = {TX(92), TX(1950), TX(1902)}; invoke(t247221, NM(53), SITE(157839), t247222, uint32_t(3)); }); }))); }));
}
// gain 150567
Value w17681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(126), SITE(160754))) ? ({ double t250324 = ({ double t250322 = Jpow(num(get(self, NM(438), SITE(160751))), 1.5); (t250322 * num(get(self, NM(2377), SITE(160752)))); }); (t250324 * num(element(({ Value t250323 = G.PLACE3_4741; element(t250323, get(self, NM(755), SITE(160753))); }), 0.0))); }) : 0.0));
}
// play 150633
static Sleeper g17693(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_101179 = c[0]; 
(void)({ const Value t250415 = self; invoke(t250415, NM(971), SITE(160855), nullptr, uint32_t(0)); });
Value c2_101180 = get(get(self, NM(197), SITE(160856)), NM(2047), SITE(160857)); Value n3_101181 = ({ const Value t250416 = made(SHAPE(2402), {q2_101179, c2_101180}); set(self, NM(966), t250416, SITE(160858)); t250416; });
if (!equal(get(self, NM(2047), SITE(160859)), c2_101180)) {
(void)({ const Value t250417 = self; ({ const Value t250418[] = {c2_101180}; invoke(t250417, NM(467), SITE(160860), t250418, uint32_t(1)); }); });
}
{ bool t250421 = false; Value t250420; try {
Value r_101182 = (co_await Wait{({ const Value t250422[] = {({ const Value t250423[] = {add(TX(14221), get(q2_101179, NM(3816), SITE(160862))), TX(13504)}; construct(global(NM(3320), SITE(160863)), t250423, uint32_t(2)); })}; call(global(NM(1234), SITE(160861)), undefined, t250422, uint32_t(1)); })}); Value b_101183 = (co_await Wait{({ const Value t250424 = r_101182; invoke(t250424, NM(3691), SITE(160864), nullptr, uint32_t(0)); })}); Value buf2_101184 = (co_await Wait{({ const Value t250425[] = {Value(function(w17694, "", 2, {c2_101180, b_101183}, 2))}; construct(global(NM(2999), SITE(160865)), t250425, uint32_t(1)); })});
if (truthy(get(n3_101181, NM(2187), SITE(160866)))) {
co_return undefined;
}
Value a2_101185 = ({ const Value t250426 = self; invoke(t250426, NM(510), SITE(160867), nullptr, uint32_t(0)); });
if ((!equal(get(a2_101185, NM(581), SITE(160868)), q2_101179) || ({ Value t250427 = get(a2_101185, NM(53), SITE(160869)); less(t250427, Value((num(get(buf2_101184, NM(3713), SITE(160870))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_101186 = equal(get(q2_101179, NM(22), SITE(160871)), TX(553)); double from3_101187 = ((line8_101186 && ({ Value t250428 = get(a2_101185, NM(53), SITE(160873)); less(t250428, Value(G.LATE4_4742), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_101185, NM(53), SITE(160872)))));
Value s2_101188 = ({ const Value t250429 = c2_101180; invoke(t250429, NM(3709), SITE(160874), nullptr, uint32_t(0)); }); Value g_101189 = ({ const Value t250430 = c2_101180; invoke(t250430, NM(3704), SITE(160875), nullptr, uint32_t(0)); }); Value t_101190 = ({ Value t250431 = add(get(c2_101180, NM(3686), SITE(160876)), Value(0.03)); add(t250431, Value(Jmax(0.0, (-num(get(a2_101185, NM(53), SITE(160877))))))); });
(void)({ const Value t250432 = buf2_101184; set(s2_101188, NM(1685), t250432, SITE(160878)); t250432; });
(void)({ const Value t250433 = get(g_101189, NM(657), SITE(160879)); ({ const Value t250434[] = {Value(0.0), t_101190}; invoke(t250433, NM(3711), SITE(160880), t250434, uint32_t(2)); }); });
(void)({ const Value t250435 = get(g_101189, NM(657), SITE(160881)); ({ const Value t250436[] = {({ const Value t250437[] = {get(q2_101179, NM(931), SITE(160882))}; call(G.db3_4743, undefined, t250437, uint32_t(1)); }), add(t_101190, Value((truthy(from3_101187) ? 0.4 : 0.02)))}; invoke(t250435, NM(3712), SITE(160883), t250436, uint32_t(2)); }); });
(void)({ const Value t250438 = s2_101188; ({ const Value t250439[] = {g_101189}; invoke(t250438, NM(3696), SITE(160884), t250439, uint32_t(1)); }); });
(void)({ const Value t250440 = g_101189; ({ const Value t250441[] = {get(self, NM(447), SITE(160885))}; invoke(t250440, NM(3696), SITE(160886), t250441, uint32_t(1)); }); });
(void)({ const Value t250442 = s2_101188; ({ const Value t250443[] = {t_101190, Value(from3_101187)}; invoke(t250442, NM(959), SITE(160887), t250443, uint32_t(2)); }); });
(void)({ const Value t250444 = s2_101188; set(n3_101181, NM(871), t250444, SITE(160888)); t250444; });
}
 catch (Thrown& t250419) { t250421 = true; t250420 = t250419.v; } if (t250421) { 
if (equal(get(self, NM(966), SITE(160889)), n3_101181)) {
(void)({ const Value t250445 = null; set(self, NM(966), t250445, SITE(160890)); t250445; });
}
(void)({ const Value t250447 = add(({ const Value t250446 = self; invoke(t250446, NM(2054), SITE(160891), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1583), t250447, SITE(160892)); t250447; });
} }
co_return undefined;
}
Value w17693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150770
Value w17708(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_101243 = c[0]; 
(void)({ const Value t250590 = ({ const Value t250588 = global(NM(50), SITE(161015)); ({ const Value t250589[] = {d_101243}; invoke(t250588, NM(51), SITE(161016), t250589, uint32_t(1)); }); }); set(self, NM(1007), t250590, SITE(161017)); t250590; });
return undefined;
}
// function 151233
Value w17818(const Call& c) { (void)c;   const Value d_101527 = c.fn->held_()[0];  Value n3_101528 = c[0]; Value q2_101529 = c[1]; 
return Value((((num(n3_101528) * num(element(get(d_101527, NM(0), SITE(161632)), q2_101529))) * M_PI) / 30000.0));
}
// slow 152560
Value w17921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102081 = c[0]; Value i_102082 = c[1]; 
Value h4_102083 = get(self, NM(145), SITE(163187)); Value dry6_102084 = get(self, NM(365), SITE(163188));
return ({ const Value t253239[] = {g_102081, get(self, NM(381), SITE(163189)), made(SHAPE(2436), {i_102082, (truthy(dry6_102084) ? null : Value(function(w17922, "", 1, {self}, 2))), (truthy(dry6_102084) ? Value(0.0) : ({ const Value t253240 = get(h4_102083, NM(288), SITE(163190)); truthy(t253240) ? t253240 : Value(0.0); })), (truthy(dry6_102084) ? Value(0.0) : ({ const Value t253241 = get(h4_102083, NM(1910), SITE(163191)); truthy(t253241) ? t253241 : Value(0.0); }))})}; call(G.slowed_7121, undefined, t253239, uint32_t(3)); });
}
// function 152863
Value w17963(const Call& c) { (void)c;   const Value I2_102343 = c.fn->held_()[0]; const Value hz_102337 = c.fn->held_()[1]; const Value L3_102325 = c.fn->held_()[2]; const Value lit7_102328 = c.fn->held_()[3]; const double warm16_102340 = num(c.fn->held_()[4]); const Value cover3_102338 = c.fn->held_()[5]; const Value snow2_102331 = c.fn->held_()[6]; const Value here3_102326 = c.fn->held_()[7];  Value q2_102383 = c[0]; Value k_102384 = c[1]; Value t_102385 = c[2]; 
return f17959(q2_102383, 0.0, k_102384, t_102385, I2_102343, hz_102337, L3_102325, lit7_102328, warm16_102340, cover3_102338, snow2_102331, here3_102326);
}
// roam 152980
Value w17975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102483 = c[0]; Value far7_102484 = c[1]; Value t254040 = c[2]; if (t254040.undef()) t254040 = Value(1.0); Value k_102485 = t254040; Value t254041 = c[3]; if (t254041.undef()) t254041 = Value(0.0); Value y02_102486 = t254041; 
Value K_102487 = get(self, NM(1016), SITE(163849)); Value P15_102488 = get(self, NM(663), SITE(163850)); Value L3_102489 = get(K_102487, NM(186), SITE(163851)); Value line8_102490 = ({ const Value t254042[] = {get(K_102487, NM(48), SITE(163852)), Value(0.7)}; call(G.css2_1813, undefined, t254042, uint32_t(2)); }); Value lk_102491 = ({ Value t254043 = add(get(self, NM(3841), SITE(163853)), TX(529)); add(t254043, Value(Jround((num(get(L3_102489, NM(218), SITE(163854))) * 40.0)))); }); Value I2_102492 = (equal(({ Value t254048; t254048 = ({ const Value t254049 = get(self, NM(1471), SITE(163860)); if (t254049.none()) goto L254047; get(t254049, NM(158), SITE(163861)); }); L254047: t254048; }), lk_102491) ? get(self, NM(1471), SITE(163855)) : ({ const Value t254046 = ({ const Value t254044 = global(NM(50), SITE(163856)); ({ const Value t254045[] = {construct(global(NM(412), SITE(163857)), nullptr, uint32_t(0)), made(SHAPE(166), {lk_102491})}; invoke(t254044, NM(443), SITE(163858), t254045, uint32_t(2)); }); }); set(self, NM(1471), t254046, SITE(163859)); t254046; })); Value tone3_102493 = Value(function(w17976, "tone3", 1, {I2_102492, L3_102489}, 2));
if ((!truthy(get(self, NM(1065), SITE(163862))) || !truthy(P15_102488))) {
return undefined;
}
Value l_102494 = ({ const Value t254053 = ({ const Value t254051 = ({ const Value t254050 = get(self, NM(1065), SITE(163863)); invoke(t254050, NM(74), SITE(163864), nullptr, uint32_t(0)); }); ({ const Value t254052[] = {Value(function(w17977, "", 1, {far7_102484}, 2))}; invoke(t254051, NM(52), SITE(163865), t254052, uint32_t(1)); }); }); ({ const Value t254054[] = {Value(function(w17978, "", 2, {}, 2))}; invoke(t254053, NM(67), SITE(163866), t254054, uint32_t(1)); }); });
for (Walk t254055(l_102494); t254055.next();) { Value q2_102500 = t254055.now();
{
Value x_102501 = undefined; Value y_102502 = undefined; Value m3_102503 = undefined;
if (less(get(q2_102500, NM(137), SITE(163867)), Value((-7.15)), 0)) {
{
double d_102504 = ((-7.15) - num(get(q2_102500, NM(137), SITE(163868))));
(void)(m3_102503 = Value(({ double t254057 = ({ Value t254056 = get(P15_102488, NM(250), SITE(163869)); (num(t254056) * G.Z02_4787); }); (t254057 / (G.Z02_4787 + d_102504)); })));
(void)(x_102501 = ({ const Value t254058 = P15_102488; ({ const Value t254059[] = {get(q2_102500, NM(108), SITE(163870)), Value(d_102504)}; invoke(t254058, NM(311), SITE(163871), t254059, uint32_t(2)); }); }));
(void)(y_102502 = ({ const Value t254060 = P15_102488; ({ const Value t254061[] = {({ const Value t254062 = get(q2_102500, NM(8), SITE(163872)); truthy(t254062) ? t254062 : Value(0.0); }), Value(d_102504)}; invoke(t254060, NM(312), SITE(163873), t254061, uint32_t(2)); }); }));
}
} else {
{
Value u_102505 = ({ const Value t254063[] = {Value((num(add(get(q2_102500, NM(137), SITE(163874)), Value(7.15))) / 3.45))}; call(G.clamp4_224, undefined, t254063, uint32_t(1)); }); Value at15_102506 = listed({get(self, NM(352), SITE(163875)), get(self, NM(212), SITE(163876))});
(void)(m3_102503 = ({ const Value t254064[] = {get(P15_102488, NM(250), SITE(163877)), k_102485, u_102505}; call(G.mix3_225, undefined, t254064, uint32_t(3)); }));
(void)(x_102501 = ({ Value t254070 = ({ Value t254066 = get(get(K_102487, NM(107), SITE(163878)), NM(7), SITE(163879)); add(t254066, Value(({ Value t254065 = get(get(K_102487, NM(107), SITE(163880)), NM(4), SITE(163881)); (num(t254065) * num(get(K_102487, NM(53), SITE(163882)))); }))); }); add(t254070, Value(({ double t254069 = ({ Value t254067 = get(q2_102500, NM(108), SITE(163883)); (num(t254067) - num(get(K_102487, NM(77), SITE(163884)))); }); (t254069 * num(({ const Value t254068[] = {get(P15_102488, NM(250), SITE(163885)), k_102485, u_102505}; call(G.mix3_225, undefined, t254068, uint32_t(3)); }))); }))); }));
(void)(y_102502 = Value(({ Value t254077 = (less(get(q2_102500, NM(137), SITE(163887)), Value((-3.7)), 0) ? ({ const Value t254071[] = {y02_102486, element(at15_102506, 0.0), u_102505}; call(G.mix3_225, undefined, t254071, uint32_t(3)); }) : ({ Value t254074 = element(at15_102506, 1.0); add(t254074, Value((({ Value t254073 = get(q2_102500, NM(137), SITE(163886)); (num(t254073) * ({ Value t254072 = element(at15_102506, 1.0); (num(t254072) - num(element(at15_102506, 0.0))); })); }) / 3.7))); })); (num(t254077) - ({ Value t254076 = ({ const Value t254075 = get(q2_102500, NM(8), SITE(163888)); truthy(t254075) ? t254075 : Value(0.0); }); (num(t254076) * num(m3_102503)); })); })));
}
}
if ((({ Value t254079 = x_102501; less(t254079, Value(({ Value t254078 = get(get(K_102487, NM(107), SITE(163889)), NM(7), SITE(163890)); (num(t254078) - (3.0 * num(m3_102503))); })), 0); }) || ({ Value t254081 = x_102501; less(t254081, ({ Value t254080 = get(K_102487, NM(315), SITE(163891)); add(t254080, Value((3.0 * num(m3_102503)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t254082 = less(get(L3_102489, NM(277), SITE(163892)), Value(0.05), 1); t254082 ? Value(t254082) : get(get(K_102487, NM(1789), SITE(163893)), NM(264), SITE(163894)); }))) {
{
(void)({ const Value t254083 = glue({TX(14312), Value((truthy(get(get(K_102487, NM(1789), SITE(163896)), NM(264), SITE(163897))) ? 0.3 : (0.28 * num(get(L3_102489, NM(277), SITE(163895)))))), TX(21)}); set(c2_102483, NM(25), t254083, SITE(163898)); t254083; });
(void)({ const Value t254084 = c2_102483; invoke(t254084, NM(174), SITE(163899), nullptr, uint32_t(0)); });
(void)({ const Value t254085 = c2_102483; ({ const Value t254086[] = {x_102501, y_102502, Value(({ double t254092 = (0.4 * num(({ const Value t254091 = ({ Value t254088; t254088 = ({ const Value t254090 = ({ Value t254089 = G.SIZES_3767; element(t254089, get(q2_102500, NM(158), SITE(163900))); }); if (t254090.none()) goto L254087; element(t254090, 0.0); }); L254087: t254088; }); truthy(t254091) ? t254091 : Value(1.0); }))); (t254092 * num(m3_102503)); })), Value((0.09 * num(m3_102503))), Value(0.0), Value(0.0), Value(G.TAU67_4779)}; invoke(t254085, NM(175), SITE(163901), t254086, uint32_t(7)); }); });
(void)({ const Value t254093 = c2_102483; invoke(t254093, NM(176), SITE(163902), nullptr, uint32_t(0)); });
}
}
(void)({ Value t254094 = x_102501; Value t254095 = y_102502; Value t254096 = m3_102503; f4418(c2_102483, t254094, t254095, t254096, q2_102500, tone3_102493, line8_102490, get(self, NM(148), SITE(163903))); });
}
}
return undefined;
}
// front 153210
Value w18006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_102667 = c[0]; Value Y_102668 = c[1]; Value k_102669 = c[2]; Value len2_102670 = c[3]; Value t254424 = c[4]; if (t254424.undef()) t254424 = Value(0.0); Value lamps3_102671 = t254424; 
Value K_102672 = get(self, NM(1016), SITE(164168));
if (!truthy(K_102672)) {
return undefined;
}
(void)({ const Value t254425 = self; invoke(t254425, NM(329), SITE(164169), nullptr, uint32_t(0)); });
(void)({ const Value t254426 = get(self, NM(337), SITE(164170)); ({ const Value t254427[] = {K_102672, made(SHAPE(2447), {X_102667, Y_102668, k_102669, len2_102670, lamps3_102671, Value(array()), Value(function(w18007, "laneZ", 0, {}, 2))})}; invoke(t254426, NM(376), SITE(164171), t254427, uint32_t(2)); }); });
return undefined;
}
// constructor 153615
Value w18034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t254911 = false; set(self, NM(126), Value(t254911), SITE(164689)); t254911; });
(void)({ const double t254912 = 0.0; set(self, NM(121), Value(t254912), SITE(164690)); t254912; });
(void)({ const Value t254913 = null; set(self, NM(1226), t254913, SITE(164691)); t254913; });
(void)({ const double t254914 = 0.0; set(self, NM(2486), Value(t254914), SITE(164692)); t254914; });
(void)({ const double t254915 = 0.0; set(self, NM(881), Value(t254915), SITE(164693)); t254915; });
(void)({ const double t254916 = 0.0; set(self, NM(147), Value(t254916), SITE(164694)); t254916; });
return self;
}
// fresh 153773
Value w18047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255112 = Value(object()); set(self, NM(2094), t255112, SITE(164887)); t255112; });
return undefined;
}
// function 154731
Value w18153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_103162 = c.fn->held_()[0]; const Value seen2_103207 = c.fn->held_()[1]; const Value L0_103206 = c.fn->held_()[2]; const Value l_103186 = c.fn->held_()[3]; const double y_103182 = num(c.fn->held_()[4]); const double e_103187 = num(c.fn->held_()[5]); const Value t_103161 = c.fn->held_()[6];   
(void)f7(x_103162, (num((truthy(seen2_103207) ? L0_103206 : l_103186)) - 12.0), (y_103182 - 18.0), Value((e_103187 + 12.0)), Value((y_103182 + 26.0)), MISSING);
if (!truthy(seen2_103207)) {
return ({ double t256772 = Jround(({ double t256771 = std::fabs(num(({ const Value t256770 = get(t_103161, NM(1883), SITE(166964)); truthy(t256770) ? t256770 : Value(0.0); }))); (t256771 * num(get(G.U_21, NM(158), SITE(166965)))); })); f6(x_103162, t_103161, t256772, get(G.U_21, NM(140), SITE(166966)), l_103186, (y_103182 + 16.0), undefined); });
}
Value X_103308 = add(({ const Value t256773 = get(self, NM(1500), SITE(166967)); ({ const Value t256774[] = {l_103186, Value((y_103182 - 50.0)), Value(e_103187), Value((y_103182 - 15.0))}; invoke(t256773, NM(488), SITE(166968), t256774, uint32_t(4)); }); }), Value(8.0)); Value P15_103309 = get(self, NM(205), SITE(166969));
if (truthy(({ const bool t256781 = ((num(add(X_103308, Value(G.BIG_57))) - 4.0) > e_103187); t256781 ? Value(t256781) : ({ const Value t256780 = ({ const Value t256778 = ({ const Value t256776 = P15_103309; !truthy(t256776) ? t256776 : Value(({ Value t256775 = get(P15_103309, NM(7), SITE(166970)); less(t256775, add(X_103308, Value(G.BIG_57)), 0); })); }); !truthy(t256778) ? t256778 : Value(less(({ Value t256777 = get(P15_103309, NM(7), SITE(166971)); add(t256777, get(P15_103309, NM(4), SITE(166972))); }), X_103308, 1)); }); !truthy(t256780) ? t256780 : Value(less(({ Value t256779 = get(P15_103309, NM(8), SITE(166973)); add(t256779, get(P15_103309, NM(197), SITE(166974))); }), Value((y_103182 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t256782 = (num(X_103308) - 10.0); f7(x_103162, t256782, (y_103182 - 52.0), add(add(X_103308, Value(G.BIG_57)), Value(6.0)), Value((y_103182 - 10.0)), MISSING); });
(void)({ double t256785 = Jround(({ double t256784 = std::fabs(num(({ const Value t256783 = get(t_103161, NM(1883), SITE(166975)); truthy(t256783) ? t256783 : Value(0.0); }))); (t256784 * num(get(G.U_21, NM(158), SITE(166976)))); })); f6(x_103162, t_103161, t256785, get(G.U_21, NM(140), SITE(166977)), X_103308, (y_103182 - 20.0), undefined); });
return undefined;
}
// function 154819
Value w18169(const Call& c) { (void)c;   const Value soft9_103185 = c.fn->held_()[0]; const Value x_103162 = c.fn->held_()[1]; const double n3_103353 = num(c.fn->held_()[2]); const Value range3_103213 = c.fn->held_()[3]; const double e_103187 = num(c.fn->held_()[4]); const double y2_103346 = num(c.fn->held_()[5]); Box* X_103355 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_103201 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_103202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_103204 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_103347 = c.fn->held_()[10]; const double gap3_103354 = num(c.fn->held_()[11]);  const Value t256858 = listOf(c[0]); Value s2_103364 = element(t256858, 0.0); Value c2_103365 = element(t256858, 3.0); Value sign4_103366 = element(t256858, 4.0); Value k_103367 = c[1]; 
(void)({ const Value t256860 = ({ const Value t256859 = c2_103365; truthy(t256859) ? t256859 : soft9_103185; }); set(x_103162, NM(25), t256860, SITE(167023)); t256860; });
if (truthy(({ const bool t256862 = equal(k_103367, Value(n3_103353)); !t256862 ? Value(t256862) : ({ const double t256861 = n3_103353; truthy(t256861) ? Value(t256861) : Value(equal(s2_103364, range3_103213)); }); }))) {
{
(void)({ const Value t256863 = TX(9); set(x_103162, NM(28), t256863, SITE(167024)); t256863; });
(void)({ const Value t256864 = x_103162; ({ const Value t256865[] = {s2_103364, Value(e_103187), Value(y2_103346)}; invoke(t256864, NM(29), SITE(167025), t256865, uint32_t(3)); }); });
(void)({ const Value t256866 = TX(12); set(x_103162, NM(28), t256866, SITE(167026)); t256866; });
}
} else {
{
if (truthy(({ const Value t256867 = sign4_103366; !truthy(t256867) ? t256867 : s2_103364; }))) {
(void)({ const Value t256868[] = {X_103355->v, Value(y2_103346)}; call(sign4_103366, undefined, t256868, uint32_t(2)); });
}
if (truthy(({ const Value t256869 = pour_103201->v; !truthy(t256869) ? t256869 : Value(equal(s2_103364, fuel2_103202->v)); }))) {
{
(void)({ const Value t256870[] = {X_103355->v, Value(y2_103346)}; call(level2_103204->v, undefined, t256870, uint32_t(2)); });
(void)({ const Value t256871 = TX(14408); set(x_103162, NM(25), t256871, SITE(167027)); t256871; });
}
}
(void)({ const Value t256872 = x_103162; ({ const Value t256873[] = {s2_103364, ({ Value t256874 = X_103355->v; add(t256874, Value((truthy(sign4_103366) ? 16.0 : 0.0))); }), Value(y2_103346)}; invoke(t256872, NM(29), SITE(167028), t256873, uint32_t(3)); }); });
}
}
(void)(X_103355->v = ({ Value t256875 = X_103355->v; add(t256875, add(f18164(element(L3_103347, k_103367), x_103162), Value(gap3_103354))); }));
return undefined;
}
// function 155258
Value w18207(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_103549 = c.fn->held_()[0];   
return ({ const Value t257290 = self; ({ const Value t257291[] = {Value(num(get(get(b_103549, NM(2410), SITE(167348)), NM(77), SITE(167349))))}; invoke(t257290, NM(2432), SITE(167350), t257291, uint32_t(1)); }); });
}
// function 155330
Value w18220(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_103572 = c[0]; Value i_103573 = c[1]; 
return ({ const Value t257353 = get(u_103572, NM(18), SITE(167435)); ({ const Value t257354[] = {TX(2461), Value(equal(i_103573, get(self, NM(1961), SITE(167436))))}; invoke(t257353, NM(19), SITE(167437), t257354, uint32_t(2)); }); });
}
// stripe 155565
Value f18243(double a2_103679, double b_103680, double long5_103681, double every2_103682, Value col_103683, double near13_103684, double far7_103685, Value x_103636, Value S37_103650, double vx_103643, double eye4_103655, double bend3_103651, double K_103653, double hy2_103644, double high4_103649) { if (missing(near13_103684)) near13_103684 = 1.4; if (missing(far7_103685)) far7_103685 = 150.0; 
(void)({ const Value t257711 = col_103683; set(x_103636, NM(25), t257711, SITE(167805)); t257711; });
(void)({ const Value t257712 = x_103636; invoke(t257712, NM(174), SITE(167806), nullptr, uint32_t(0)); });
{ double i_103686 = std::floor((num(add(S37_103650, Value(near13_103684))) / every2_103682));
for (; (((i_103686 * every2_103682) - num(S37_103650)) < far7_103685); (i_103686 = (i_103686 + 1.0))) {
{
double z0_103687 = Jmax(near13_103684, ((i_103686 * every2_103682) - num(S37_103650))); double z1_103688 = Jmin(far7_103685, (((i_103686 * every2_103682) + long5_103681) - num(S37_103650)));
if ((z1_103688 <= z0_103687)) {
continue;
}
(void)({ const Value t257714 = x_103636; ({ const Value t257715[] = {Value(f18240(a2_103679, Value(z0_103687), vx_103643, eye4_103655, bend3_103651, K_103653)), Value(f18241(Value(z0_103687), hy2_103644, high4_103649, K_103653))}; invoke(t257714, NM(181), SITE(167807), t257715, uint32_t(2)); }); });
(void)({ const Value t257716 = x_103636; ({ const Value t257717[] = {Value(f18240(b_103680, Value(z0_103687), vx_103643, eye4_103655, bend3_103651, K_103653)), Value(f18241(Value(z0_103687), hy2_103644, high4_103649, K_103653))}; invoke(t257716, NM(180), SITE(167808), t257717, uint32_t(2)); }); });
(void)({ const Value t257718 = x_103636; ({ const Value t257719[] = {Value(f18240(b_103680, Value(z1_103688), vx_103643, eye4_103655, bend3_103651, K_103653)), Value(f18241(Value(z1_103688), hy2_103644, high4_103649, K_103653))}; invoke(t257718, NM(180), SITE(167809), t257719, uint32_t(2)); }); });
(void)({ const Value t257720 = x_103636; ({ const Value t257721[] = {Value(f18240(a2_103679, Value(z1_103688), vx_103643, eye4_103655, bend3_103651, K_103653)), Value(f18241(Value(z1_103688), hy2_103644, high4_103649, K_103653))}; invoke(t257720, NM(180), SITE(167810), t257721, uint32_t(2)); }); });
(void)({ const Value t257722 = x_103636; invoke(t257722, NM(179), SITE(167811), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t257723 = x_103636; invoke(t257723, NM(176), SITE(167812), nullptr, uint32_t(0)); });
return undefined;
}
// seasonOf 156243
Value w18301(const Call& c) { Globals& G = *now_; (void)c;     Value week2_103898 = c[0]; 
Value d_103899 = ({ const Value t258291[] = {week2_103898}; call(G.yearDay_4880, undefined, t258291, uint32_t(1)); });
return (less(d_103899, Value(316.0), 3) ? TX(4105) : (less(d_103899, Value(152.0), 0) ? TX(4106) : (less(d_103899, Value(244.0), 0) ? TX(4107) : TX(4103))));
}
// ask 157124
Value w18425(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13838), TX(15023), TX(15024)}), listed({TX(8894), TX(15025), TX(15026)})})});
}
// tease 157507
Value w18532(const Call& c) { (void)c;     Value x_104125 = c[0]; 
return (equal(get(get(get(x_104125, NM(77), SITE(168562)), NM(2039), SITE(168563)), NM(75), SITE(168564)), TX(3009)) ? TX(15441) : (equal(get(get(get(x_104125, NM(77), SITE(168559)), NM(2039), SITE(168560)), NM(75), SITE(168561)), TX(3010)) ? TX(15442) : TX(15443)));
}
// act 157517
Value w18536(const Call& c) { (void)c;     Value x_104132 = c[0]; Value k_104133 = c[1]; Value D10_104134 = c[2]; 
(void)({ Value t258456 = get(x_104132, NM(196), SITE(168585)); ({ const double t258455 = (truthy(({ const Value t258454 = get(get(x_104132, NM(196), SITE(168583)), NM(2057), SITE(168584)); truthy(t258454) ? t258454 : Value(!equal(k_104133, TX(2528))); })) ? 1.0 : 0.0); set(t258456, NM(2057), Value(t258455), SITE(168586)); t258455; }); });
if (!equal(k_104133, TX(2528))) {
(void)({ const Value t258457 = D10_104134; ({ const Value t258458[] = {get(x_104132, NM(77), SITE(168587))}; invoke(t258457, NM(2142), SITE(168588), t258458, uint32_t(1)); }); });
}
return undefined;
}
// function 157590
Value w18559(const Call& c) { (void)c;     Value x_104143 = c[0]; 
return Value(less(get(x_104143, NM(140), SITE(168593)), Value(40.0), 0));
}
// function 157638
Value w18586(const Call& c) { Globals& G = *now_; (void)c;     Value x_104171 = c[0]; 
return Value((!truthy(({ const Value t258486[] = {x_104171}; call(G.open8_4906, undefined, t258486, uint32_t(1)); })) && equal(get(x_104171, NM(1360), SITE(168653)), Value(2.0))));
}
// function 158250
Value w18679(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_104355 = c.fn->held_()[0];  Value d_104359 = c[0]; 
return Value(less(lengthOf(({ const Value t258783[] = {car3_104355, d_104359}; call(G.lastRuns_5024, undefined, t258783, uint32_t(2)); }), SITE(168834)), Value(1.0), 1));
}
// beats 158319
Value w18696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104388 = c[0]; Value x_104389 = c[1]; Value y_104390 = c[2]; Value bracket_104391 = c[3]; 
return (truthy(get(({ const Value t258834[] = {({ const Value t258835[] = {s2_104388, x_104389, Value(2.0), made(SHAPE(2520), {bracket_104391})}; call(G.theirRun_7153, undefined, t258835, uint32_t(4)); }), ({ const Value t258836[] = {s2_104388, y_104390, Value(2.0), made(SHAPE(2520), {bracket_104391})}; call(G.theirRun_7153, undefined, t258836, uint32_t(4)); }), made(SHAPE(2520), {bracket_104391})}; call(G.decide_7152, undefined, t258834, uint32_t(3)); }), NM(284), SITE(168875))) ? x_104389 : y_104390);
}
// ok 158801
Value w18778(const Call& c) { (void)c;      
return Value(true);
}
// tyres 159198
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104686 = c[0]; Value id_104687 = c[1]; Value kind3_104688 = c[2]; 
(void)({ const Value t259623[] = {s2_104686}; call(G.free2_5105, undefined, t259623, uint32_t(1)); });
Value c2_104689 = ({ const Value t259624[] = {s2_104686, id_104687}; call(G.own8_5032, undefined, t259624, uint32_t(2)); }); Value t_104690 = element(G.TYRES2_4947, kind3_104688); Value p_104691 = ({ const Value t259625[] = {get(c2_104689, NM(135), SITE(169470)), kind3_104688, get(get(c2_104689, NM(560), SITE(169471)), NM(314), SITE(169472))}; call(G.tyrePrice_5110, undefined, t259625, uint32_t(3)); });
(void)({ const Value t259626[] = {({ const Value t259630 = c2_104689; !truthy(t259630) ? t259630 : ({ const Value t259628 = ({ const Value t259627[] = {get(c2_104689, NM(135), SITE(169473))}; call(G.kindsFor_4949, undefined, t259627, uint32_t(1)); }); ({ const Value t259629[] = {kind3_104688}; invoke(t259628, NM(292), SITE(169474), t259629, uint32_t(1)); }); }); }), TX(15691)}; call(G.need2_5104, undefined, t259626, uint32_t(2)); });
(void)({ const Value t259631[] = {s2_104686, p_104691}; call(G.cash_5107, undefined, t259631, uint32_t(2)); });
(void)f5261(s2_104686, Value((-num(p_104691))), TX(3138));
if (less(get(get(c2_104689, NM(1742), SITE(169475)), NM(12), SITE(169476)), Value(12.0), 1)) {
(void)({ const Value t259635 = ({ const Value t259633 = ({ Arr* t259632 = array(2); spread(t259632, get(c2_104689, NM(893), SITE(169477))); t259632->push(get(c2_104689, NM(1742), SITE(169478))); Value{t259632}; }); ({ const Value t259634[] = {Value((-2.0))}; invoke(t259633, NM(226), SITE(169479), t259634, uint32_t(1)); }); }); set(c2_104689, NM(893), t259635, SITE(169480)); t259635; });
}
(void)({ const Value t259636 = made(SHAPE(790), {kind3_104688, Value(100.0)}); set(c2_104689, NM(1742), t259636, SITE(169481)); t259636; });
return undefined;
}
// stage 159667
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104831 = c[0]; Value v_104832 = c[1]; 
Value e_104833 = get(s2_104831, NM(2090), SITE(169972));
(void)({ const Value t260302[] = {({ const Value t260303 = e_104833; !truthy(t260303) ? t260303 : Value(equal(get(e_104833, NM(1799), SITE(169973)), TX(3360))); }), TX(15669)}; call(G.need2_5104, undefined, t260302, uint32_t(2)); });
if (truthy(({ const bool t260304 = !looseEqual(v_104832, null); !t260304 ? Value(t260304) : get(e_104833, NM(2108), SITE(169974)); }))) {
(void)({ const Value t260305 = G.A2_5108; ({ const Value t260306[] = {s2_104831, v_104832}; invoke(t260305, NM(2109), SITE(169975), t260306, uint32_t(2)); }); });
}
(void)({ const Value t260307 = TX(3070); set(e_104833, NM(1047), t260307, SITE(169976)); t260307; });
(void)({ const Value t260308 = TX(553); set(e_104833, NM(1799), t260308, SITE(169977)); t260308; });
return undefined;
}
// function 160940
Value w19060(const Call& c) { Globals& G = *now_; (void)c;     Value x_105087 = c[0]; 
return ({ const Value t261152[] = {x_105087}; call(G.sec5_4919, undefined, t261152, uint32_t(1)); });
}
// function 160987
Value w19101(const Call& c) { Globals& G = *now_; (void)c;     Value k2_105169 = c[0]; 
return ({ const Value t261658[] = {get(element(G.GEAR_5033, k2_105169), NM(64), SITE(171298)), listed({TX(2676), k2_105169}), made(SHAPE(2558), {get(element(G.GEAR_5033, k2_105169), NM(496), SITE(171299)), ({ const Value t261659 = get(element(G.GEAR_5033, k2_105169), NM(2013), SITE(171300)); truthy(t261659) ? t261659 : Value(0.0); }), glue({TX(15981), get(element(G.GEAR_5033, k2_105169), NM(2110), SITE(171301)), TX(2846)})})}; call(G.ch_5174, undefined, t261658, uint32_t(3)); });
}
// function 160994
Value w19103(const Call& c) { (void)c;     Value x_105171 = c[0]; 
return get(x_105171, NM(1932), SITE(171305));
}
// function 163054
Value w19444(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105899 = c.fn->held_()[0]; const Value f3_105901 = c.fn->held_()[1]; const Value d_105902 = c.fn->held_()[2]; const double ear_105904 = num(c.fn->held_()[3]);  Value p2_105905 = c[0]; 
return ({ const Value t263674[] = {p2_105905, t_105899, f3_105901, d_105902, Value(1.0), Value(ear_105904)}; call(G.face4_5291, undefined, t263674, uint32_t(6)); });
}
// STORIES 163926
Value w19587(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5393;
}
// still 163960
Value w19616(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_7246;
}
// cup 164638
Value w19684(const Call& c) { Globals& G = *now_; (void)c;     Value p_106428 = c[0]; Value n3_106429 = c[1]; 
(void)({ const Value t265032 = p_106428; ({ const Value t265033[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4303)}; invoke(t265032, NM(152), SITE(174449), t265033, uint32_t(5)); }); });
(void)({ const Value t265034 = p_106428; ({ const Value t265035[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3895), Value(0.0)}; invoke(t265034, NM(152), SITE(174450), t265035, uint32_t(6)); }); });
(void)({ const Value t265036 = p_106428; ({ const Value t265037[] = {TX(16662), ({ const Value t265038 = p_106428; ({ const Value t265039[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16663)}), listed({Value(0.4), TX(16664)}), listed({Value(1.0), TX(16665)})}; invoke(t265038, NM(251), SITE(174451), t265039, uint32_t(7)); }); })}; invoke(t265036, NM(232), SITE(174452), t265037, uint32_t(2)); }); });
for (Walk t265040(listed({Value((-1.0)), Value(1.0)})); t265040.next();) { Value d_106430 = t265040.now();
(void)({ const Value t265041 = p_106428; ({ const Value t265042[] = {Value((num(d_106430) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU74_5347, TX(3895), Value(0.009)}; invoke(t265041, NM(190), SITE(174453), t265042, uint32_t(7)); }); });
}
(void)({ const Value t265043 = p_106428; ({ const Value t265044[] = {Value(toStr(add(n3_106429, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16666)}; invoke(t265043, NM(147), SITE(174454), t265044, uint32_t(5)); }); });
return undefined;
}
// at 165286
Value w19745(const Call& c) { (void)c;   const Value a2_106574 = c.fn->held_()[0];  Value t_106578 = c[0]; 
Value q2_106579 = ({ const Value t265478 = a2_106574; ({ const Value t265479[] = {t_106578}; invoke(t265478, NM(53), SITE(174789), t265479, uint32_t(1)); }); });
for (Walk t265480(({ const Value t265481 = get(q2_106579, NM(2243), SITE(174790)); truthy(t265481) ? t265481 : Value(array()); })); t265480.next();) { Value m3_106580 = t265480.now();
{
if ((equal(get(m3_106580, NM(936), SITE(174791)), TX(3359)) || equal(get(m3_106580, NM(936), SITE(174792)), TX(1000)))) {
(void)({ const Value t265482 = TX(4380); set(m3_106580, NM(936), t265482, SITE(174793)); t265482; });
}
}
}
return q2_106579;
}
// side6 166856
Value w19940(const Call& c) { (void)c;     Value G17_107109 = c[0]; 
return Value((truthy(get(G17_107109, NM(582), SITE(175597))) ? (-1.0) : 1.0));
}
// arch3 166911
Value w19942(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107111 = c[0]; 
Value d_107112 = ({ const Value t266836[] = {G17_107111}; call(G.side6_5466, undefined, t266836, uint32_t(1)); }); double post2_107113 = (truthy(get(G17_107111, NM(582), SITE(175612))) ? ({ double t266837 = (num(get(G17_107111, NM(1972), SITE(175608))) - 1.32); Jmin(t266837, (num(get(G17_107111, NM(563), SITE(175609))) - 0.14)); }) : ({ Value t266838 = add(get(G17_107111, NM(1972), SITE(175610)), Value(1.32)); Jmax(num(t266838), num(add(get(G17_107111, NM(561), SITE(175611)), Value(0.14)))); })); double out10_107114 = std::fabs((post2_107113 - num(get(G17_107111, NM(1972), SITE(175613)))));
return made(SHAPE(2673), {d_107112, Value(post2_107113), Value(out10_107114)});
}
// stream5 167065
Value w19943(const Call& c) { (void)c;     Value x_107115 = c[0]; Value X_107116 = c[1]; Value Y_107117 = c[2]; Value k_107118 = c[3]; Value t_107119 = c[4]; Value high4_107120 = c[5]; 
(void)({ const Value t266839 = TX(86); set(x_107115, NM(172), t266839, SITE(175614)); t266839; });
{ double i_107121 = 0.0;
for (; (i_107121 < 26.0); (i_107121 = (i_107121 + 1.0))) {
{
const Value t266841 = listOf(f61(t_107119, Value(5.0), Value(i_107121), Value(7.0))); Value u_107122 = element(t266841, 0.0); Value r_107123 = element(t266841, 1.0); double v_107124 = (1.1 + (1.5 * num(({ const Value t266842[] = {Value(1.0)}; call(r_107123, undefined, t266842, uint32_t(1)); })))); double h4_107125 = (0.1 + (0.5 * num(({ const Value t266843[] = {Value(2.0)}; call(r_107123, undefined, t266843, uint32_t(1)); })))); double a2_107126 = ((v_107124 * num(u_107122)) * 0.75); double b_107127 = ({ double t266844 = ((h4_107125 * num(u_107122)) * 0.6); (t266844 - (((1.1 * num(u_107122)) * num(u_107122)) * 0.5)); });
if ((b_107127 < (-num(high4_107120)))) {
continue;
}
(void)({ const Value t266845 = glue({TX(1533), Value(double(i32((225.0 - (95.0 * num(u_107122)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_107122)))) | i32(0.0))), TX(1), Value((1.0 - num(u_107122))), TX(21)}); set(x_107115, NM(173), t266845, SITE(175615)); t266845; });
(void)({ const double t266846 = Jmax(1.0, (0.009 * num(k_107118))); set(x_107115, NM(177), Value(t266846), SITE(175616)); t266846; });
(void)({ const Value t266847 = x_107115; invoke(t266847, NM(174), SITE(175617), nullptr, uint32_t(0)); });
(void)({ const Value t266848 = x_107115; ({ const Value t266849[] = {add(X_107116, Value((a2_107126 * num(k_107118)))), Value((num(Y_107117) - (b_107127 * num(k_107118))))}; invoke(t266848, NM(181), SITE(175618), t266849, uint32_t(2)); }); });
(void)({ const Value t266850 = x_107115; ({ const Value t266851[] = {add(X_107116, Value(((a2_107126 + (0.09 * v_107124)) * num(k_107118)))), Value((num(Y_107117) - ((b_107127 + ((h4_107125 - (1.8 * num(u_107122))) * 0.05)) * num(k_107118))))}; invoke(t266850, NM(180), SITE(175619), t266851, uint32_t(2)); }); });
(void)({ const Value t266852 = x_107115; invoke(t266852, NM(178), SITE(175620), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 167150
Value w19947(const Call& c) { Globals& G = *now_; (void)c;     Value t_107139 = c[0]; 
return Value((num(t_107139) - G.HALF8_5474));
}
// function 167790
Value w20061(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107437 = c[0]; 
const Value t267577 = c2_107437; needObject(t267577); Value P15_107438 = get(t267577, NM(663), SITE(176196)); Value x_107439 = add(get(get(get(P15_107438, NM(53), SITE(176197)), NM(3182), SITE(176198)), NM(7), SITE(176199)), Value(0.62)); Value w_107440 = ({ const Value t267578[] = {TX(2931), get(P15_107438, NM(465), SITE(176200)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267578, uint32_t(3)); });
(void)({ const Value t267581 = ({ const Value t267579 = w_107440; ({ const Value t267580[] = {x_107439, Value(1.1)}; invoke(t267579, NM(945), SITE(176201), t267580, uint32_t(2)); }); }); ({ const Value t267582[] = {Value((-1.0))}; invoke(t267581, NM(674), SITE(176202), t267582, uint32_t(1)); }); });
Value t0_107441 = get(w_107440, NM(147), SITE(176203));
(void)({ const Value t267587 = ({ const Value t267585 = ({ const Value t267583 = w_107440; ({ const Value t267584[] = {TX(696), Value(3.2), made(SHAPE(921), {made(SHAPE(2641), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t267583, NM(949), SITE(176204), t267584, uint32_t(3)); }); }); ({ const Value t267586[] = {get(P15_107438, NM(465), SITE(176205)), Value(1.1)}; invoke(t267585, NM(945), SITE(176206), t267586, uint32_t(2)); }); }); invoke(t267587, NM(75), SITE(176207), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107440, NM(147), SITE(176208)), listed({listed({add(t0_107441, Value(1.4)), TX(2931), TX(16906)})}), listed({listed({t0_107441, TX(1259), Value(0.0), Value(0.75), add(t0_107441, Value(3.2))})}), Value(function(w20062, "at", 1, {w_107440, t0_107441, x_107439}, 2))});
}
// function 167843
Value w20082(const Call& c) { (void)c;      
return Value(1.0);
}
// line 168799
Value w20201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107790 = c[0]; Value id_107791 = c[1]; 
Value w_107792 = who4_107790; Value got_107793 = (truthy(element(G.BY_5480, id_107791)) ? id_107791 : ({ Value t268842 = ({ const Value t268841 = get(self, NM(2671), SITE(177390)); Value t268840 = get(t268841, NM(2094), SITE(177388)); if (!truthy(t268840)) { t268840 = Value(object()); set(t268841, NM(2094), t268840, SITE(177389)); } t268840; }); f6142(t268842, who4_107790, id_107791, get(get(self, NM(182), SITE(177391)), NM(140), SITE(177392)), undefined); }));
if (truthy(got_107793)) {
(void)({ const Value t268843 = self; ({ const Value t268844[] = {w_107792, got_107793}; invoke(t268843, NM(4013), SITE(177393), t268844, uint32_t(2)); }); });
}
return undefined;
}
// function 169009
Value w20240(const Call& c) { (void)c;   const Value G17_107880 = c.fn->held_()[0]; const double up6_107888 = num(c.fn->held_()[1]);  Value p2_107922 = c[0]; 
return f5581(p2_107922, G17_107880, Value(up6_107888), Value(false));
}
// load 169242
Value w20282(const Call& c) { (void)c;   const Value app_108055 = c.fn->held_()[0];   
return ({ const Value t269719 = get(app_108055, NM(1543), SITE(178275)); ({ const Value t269720[] = {TX(1191), Value(object())}; invoke(t269719, NM(191), SITE(178276), t269720, uint32_t(2)); }); });
}
// put 169270
Value w20294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108069 = c[0]; Value id_108070 = c[1]; Value again3_108071 = c[2]; 
Value c2_108072 = ({ const Value t269762 = get(s2_108069, NM(1417), SITE(178310)); ({ const Value t269763[] = {Value(function(w20295, "", 1, {id_108070}, 2))}; invoke(t269762, NM(370), SITE(178311), t269763, uint32_t(1)); }); }); Value now4_108073 = ({ double t269765 = ({ double t269764 = (num(get(s2_108069, NM(411), SITE(178312))) - 1.0); (t269764 * G.WEEKS_4911); }); add(Value(t269765), get(s2_108069, NM(1957), SITE(178313))); });
if (truthy(({ const bool t269769 = !truthy(c2_108072); t269769 ? Value(t269769) : ({ const Value t269768 = ({ const Value t269767 = ({ const Value t269766 = get(c2_108072, NM(1891), SITE(178314)); !truthy(t269766) ? t269766 : Value(!truthy(get(c2_108072, NM(1476), SITE(178315)))); }); !truthy(t269767) ? t269767 : Value(!truthy(get(c2_108072, NM(1526), SITE(178316)))); }); !truthy(t269768) ? t269768 : Value(less(get(c2_108072, NM(951), SITE(178317)), now4_108073, 1)); }); }))) {
return Value(false);
}
Value at15_108074 = ((less(get(c2_108072, NM(951), SITE(178319)), now4_108073, 1) && ({ Value t269773 = ({ Value t269771; t269771 = ({ const Value t269772 = get(c2_108072, NM(53), SITE(178320)); if (t269772.none()) goto L269770; element(t269772, 1.0); }); L269770: t269771; }); equal(t269773, get(c2_108072, NM(951), SITE(178321))); })) ? element(get(c2_108072, NM(53), SITE(178318)), 0.0) : TX(2931));
if (truthy(({ const bool t269775 = less(get(c2_108072, NM(951), SITE(178322)), now4_108073, 1); !t269775 ? Value(t269775) : ({ const Value t269774 = get(c2_108072, NM(1985), SITE(178323)); truthy(t269774) ? t269774 : Value(!truthy(element(G.ROOM12_5530, at15_108074))); }); }))) {
return Value(false);
}
(void)({ const Value t269776 = (less(get(c2_108072, NM(951), SITE(178324)), now4_108073, 1) ? at15_108074 : null); set(self, NM(1005), t269776, SITE(178325)); t269776; });
Value m3_108075 = get(get(self, NM(377), SITE(178326)), NM(2671), SITE(178327)); Value part2_108076 = (equal(({ Value t269785; t269785 = ({ const Value t269786 = get(c2_108072, NM(1971), SITE(178334)); if (t269786.none()) goto L269784; get(t269786, NM(110), SITE(178335)); }); L269784: t269785; }), TX(2787)) ? TX(2796) : ({ const Value t269783 = get(c2_108072, NM(1971), SITE(178328)); !truthy(t269783) ? t269783 : ({ Value t269778; t269778 = ({ const Value t269782 = ({ const Value t269781 = ({ Value t269779 = G.JOBS_5098; element(t269779, get(get(c2_108072, NM(1971), SITE(178329)), NM(110), SITE(178330))); }); truthy(t269781) ? t269781 : ({ Value t269780 = G.FAULTS_4950; element(t269780, get(get(c2_108072, NM(1971), SITE(178331)), NM(110), SITE(178332))); }); }); if (t269782.none()) goto L269777; get(t269782, NM(1828), SITE(178333)); }); L269777: t269778; }); }));
if ((!truthy(again3_108071) && !truthy(get(get(self, NM(377), SITE(178336)), NM(351), SITE(178337))))) {
(void)({ const Value t269787 = null; set(get(self, NM(377), SITE(178338)), NM(208), t269787, SITE(178339)); t269787; });
}
(void)({ Value t269794 = get(self, NM(377), SITE(178342)); ({ const Value t269793 = ({ const Value t269792 = ({ Value t269789; t269789 = ({ const Value t269790 = get(self, NM(3587), SITE(178340)); const Value t269791 = get(t269790, NM(2415), SITE(178341)); if (t269791.none()) goto L269788; call(t269791, t269790, nullptr, uint32_t(0)); }); L269788: t269789; }); !t269792.none() ? t269792 : Value(2.0); }); set(t269794, NM(2415), t269793, SITE(178343)); t269793; }); });
(void)({ Value t269796; t269796 = ({ const Value t269797 = get(self, NM(3587), SITE(178344)); const Value t269798 = get(t269797, NM(1382), SITE(178345)); if (t269798.none()) goto L269795; ({ const Value t269799[] = {({ const Value t269800 = get(self, NM(1005), SITE(178346)); truthy(t269800) ? t269800 : get(self, NM(435), SITE(178347)); })}; call(t269798, t269797, t269799, uint32_t(1)); }); }); L269795: t269796; });
(void)({ const Value t269801 = get(self, NM(377), SITE(178348)); ({ const Value t269802[] = {made(SHAPE(2735), {({ const Value t269803 = get(self, NM(1005), SITE(178349)); truthy(t269803) ? t269803 : get(self, NM(435), SITE(178350)); }), get(c2_108072, NM(49), SITE(178351)), get(c2_108072, NM(135), SITE(178352)), ({ const Value t269804[] = {c2_108072}; call(G.coatOf_5007, undefined, t269804, uint32_t(1)); }), ({ const Value t269811 = ({ const Value t269805 = get(get(self, NM(3587), SITE(178353)), NM(1417), SITE(178354)); ({ const Value t269806[] = {Value(function(w20296, "", 1, {c2_108072}, 2))}; invoke(t269805, NM(370), SITE(178355), t269806, uint32_t(1)); }); }); truthy(t269811) ? t269811 : ({ Value t269808; t269808 = ({ const Value t269809 = get(get(self, NM(3587), SITE(178356)), NM(4068), SITE(178357)); if (t269809.none()) goto L269807; ({ const Value t269810[] = {Value(function(w20297, "", 1, {c2_108072}, 2))}; invoke(t269809, NM(370), SITE(178358), t269810, uint32_t(1)); }); }); L269807: t269808; }); }), get(s2_108069, NM(1957), SITE(178359)), now4_108073, Value(!!truthy(get(self, NM(1005), SITE(178360)))), part2_108076, ({ const Value t269812[] = {s2_108069}; call(G.homeOf_5362, undefined, t269812, uint32_t(1)); }), (truthy(get(c2_108072, NM(1891), SITE(178362))) ? null : ({ const Value t269813[] = {get(c2_108072, NM(135), SITE(178361))}; call(G.bodyOf_91, undefined, t269813, uint32_t(1)); })), ({ const Value t269814[] = {get(c2_108072, NM(135), SITE(178363))}; call(G.doomOf_97, undefined, t269814, uint32_t(1)); }), Value((less(get(c2_108072, NM(1900), SITE(178364)), Value(0.0), 2) || less(get(c2_108072, NM(1893), SITE(178365)), Value(0.0), 2))), get(m3_108075, NM(475), SITE(178366)), get(m3_108075, NM(1297), SITE(178367))})}; invoke(t269801, NM(947), SITE(178368), t269802, uint32_t(1)); }); });
(void)({ const bool t269815 = true; set(self, NM(1299), Value(t269815), SITE(178369)); t269815; });
(void)({ const Value t269816 = self; invoke(t269816, NM(2009), SITE(178370), nullptr, uint32_t(0)); });
return Value(true);
}
// function 170542
Value w20493(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_108703 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_108704 = c[0]; 
Value A3_108705 = ({ Value t271221 = G.ART_1497; element(t271221, get(q2_108704, NM(135), SITE(179351))); }); double x_108706 = ({ Value t271222 = a2_108703->v; (num(t271222) - num(get(A3_108705, NM(563), SITE(179352)))); }); Value m3_108707 = ({ Value t271223 = a2_108703->v; add(t271223, Value((num(lengthOf(A3_108705, SITE(179353))) / 2.0))); });
(void)(a2_108703->v = ({ Value t271224 = a2_108703->v; add(t271224, add(lengthOf(A3_108705, SITE(179354)), Value(1.05))); }));
return ({ Obj* t271225 = object(4); copyInto(t271225, q2_108704); t271225->put(NM(7), Value(x_108706)); t271225->put(NM(250), m3_108707); t271225->put(NM(1411), A3_108705); Value{t271225}; });
}
// st2 170857
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value t_108879 = c[0]; Value a2_108880 = c[1]; Value b_108881 = c[2]; 
return ({ const Value t271766[] = {Value(({ double t271767 = (num(t_108879) - num(a2_108880)); (t271767 / (num(b_108881) - num(a2_108880))); }))}; call(G.ease24_5656, undefined, t271766, uint32_t(1)); });
}
// function 171733
Value w20636(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_109324 = num(c.fn->held_()[0]); const double mouth2_109327 = num(c.fn->held_()[1]); const double rot_109325 = num(c.fn->held_()[2]);  Value p_109353 = c[0]; 
return ({ const Value t273095 = p_109353; ({ const Value t273096[] = {Value(0.0), Value(0.0), Value(function(w20637, "", 1, {Value(h4_109324), Value(mouth2_109327), self}, 2)), Value(rot_109325)}; invoke(t273095, NM(447), SITE(180888), t273096, uint32_t(4)); }); });
}
// function 171938
Value w20674(const Call& c) { (void)c;     Value a2_109460 = c[0]; Value b_109461 = c[1]; 
return Value(({ Value t273267 = element(a2_109460, 0.0); (num(t273267) - num(element(b_109461, 0.0))); }));
}
// function 172105
Value w20694(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109533 = c.fn->held_()[0]; const Value h4_109534 = c.fn->held_()[1]; const Value c2_109535 = c.fn->held_()[2]; const Value e_109536 = c.fn->held_()[3];  Value p3_109537 = c[0]; 
(void)({ const Value t273524 = p3_109537; ({ const Value t273525[] = {Value(0.0), Value((num(w_109533) * 1.4)), Value(0.45), Value(0.007)}; invoke(t273524, NM(330), SITE(181216), t273525, uint32_t(4)); }); });
(void)({ const Value t273526 = p3_109537; ({ const Value t273527[] = {Value((-num(w_109533))), Value(0.0), Value((2.0 * num(w_109533))), h4_109534, ({ const Value t273528 = p3_109537; ({ const Value t273529[] = {Value((-num(w_109533))), Value(0.0), w_109533, Value(0.0), listed({Value(0.0), TX(17382)}), listed({Value(0.35), c2_109535}), listed({Value(1.0), TX(17383)})}; invoke(t273528, NM(251), SITE(181217), t273529, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t273526, NM(152), SITE(181218), t273527, uint32_t(8)); }); });
(void)({ const Value t273530 = p3_109537; ({ const Value t273531[] = {Value(((-num(w_109533)) - 0.002)), Value((num(h4_109534) - 0.004)), Value(((2.0 * num(w_109533)) + 0.004)), Value(0.016), ({ const Value t273532 = p3_109537; ({ const Value t273533[] = {Value((-num(w_109533))), Value(0.0), w_109533, Value(0.0), listed({Value(0.0), TX(17384)}), listed({Value(0.35), e_109536}), listed({Value(1.0), TX(17385)})}; invoke(t273532, NM(251), SITE(181219), t273533, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t273530, NM(152), SITE(181220), t273531, uint32_t(8)); }); });
(void)({ const Value t273534 = p3_109537; ({ const Value t273535[] = {Value(0.0), add(h4_109534, Value(0.018)), Value(0.008), e_109536, G.INK19_5679, Value(0.0014)}; invoke(t273534, NM(137), SITE(181221), t273535, uint32_t(6)); }); });
(void)({ const Value t273536 = p3_109537; ({ const Value t273537[] = {Value(((-num(w_109533)) + 0.001)), Value(0.012), Value(((2.0 * num(w_109533)) - 0.002)), Value(0.006), e_109536, Value(0.0)}; invoke(t273536, NM(152), SITE(181222), t273537, uint32_t(6)); }); });
return undefined;
}
// constructor 172361
Value w20727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_109643 = c[0]; 
(void)({ const Value t273829[] = {app_109643, TX(17432), listed({TX(4561), TX(736), TX(4449), TX(4444), TX(1040), TX(4670), TX(836), TX(4420)})}; superCall(self, c.fn, t273829, uint32_t(3), fresh); });
(void)({ const Value t273830 = get(self, NM(107), SITE(181436)); ({ const Value t273831[] = {TX(17235), TX(17433)}; invoke(t273830, NM(2404), SITE(181437), t273831, uint32_t(2)); }); });
return self;
}
// live 173753
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value p_110396 = c[0]; Value t_110397 = c[1]; 
for (Walk t275738(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t275738.next();) { const Value t275739 = listOf(t275738.now()); Value a2_110400 = element(t275739, 0.0); Value d_110401 = element(t275739, 1.0);
{
(void)({ const Value t275740 = p_110396; ({ const Value t275741[] = {Value(((num(a2_110400) - (num(d_110401) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17668)}; invoke(t275740, NM(152), SITE(182291), t275741, uint32_t(5)); }); });
(void)({ const Value t275742 = p_110396; ({ const Value t275743[] = {Value(({ double t275744 = (num(a2_110400) - (num(d_110401) * 0.2)); Jmin(t275744, num(add(a2_110400, Value((num(d_110401) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17500)}; invoke(t275742, NM(152), SITE(182292), t275743, uint32_t(5)); }); });
}
}
(void)({ const Value t275745[] = {p_110396, Value(1.2), TX(2925), made(SHAPE(2787), {t_110397, TX(1065), TX(664), TX(1789)})}; call(G.man2_5736, undefined, t275745, uint32_t(4)); });
Value u_110398 = (less(t_110397, Value(4.4), 0) ? ({ const Value t275746[] = {t_110397, Value(2.2), Value(4.3)}; call(G.st3_5683, undefined, t275746, uint32_t(3)); }) : Value((1.0 - num(({ const Value t275747[] = {t_110397, Value(5.2), Value(6.7)}; call(G.st3_5683, undefined, t275747, uint32_t(3)); }))))); Value X_110399 = ({ const Value t275748[] = {Value(3.36), Value(2.35), u_110398}; call(G.mix38_5728, undefined, t275748, uint32_t(3)); });
(void)({ const Value t275749[] = {p_110396, Value(4.2), TX(2840), ({ Obj* t275750 = object(4); t275750->put(NM(147), t_110397); t275750->put(NM(139), Value((-1.0))); t275750->put(NM(138), TX(1066)); copyInto(t275750, ((less(t_110397, Value(1.8), 1) && less(t_110397, Value(7.0), 0)) ? made(SHAPE(921), {made(SHAPE(1419), {Value(0.47), Value((0.12 + (0.3 * num(u_110398)))), listed({Value(({ double t275752 = ((4.2 - num(X_110399)) - 0.16); (t275752 - (0.52 * num(({ const Value t275751[] = {Value((0.12 + (0.3 * num(u_110398))))}; call(G.sin9_5731, undefined, t275751, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t275753[] = {Value((0.12 + (0.3 * num(u_110398))))}; call(G.cos8_5732, undefined, t275753, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_110397, Value(7.0), 3) ? made(SHAPE(921), {made(SHAPE(1419), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t275750}; })}; call(G.man2_5736, undefined, t275749, uint32_t(4)); });
(void)({ const Value t275754 = p_110396; ({ const Value t275755[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4653), G.INK21_5726, Value(0.01)}; invoke(t275754, NM(152), SITE(182293), t275755, uint32_t(7)); }); });
for (Walk t275756(listed({Value(1.85), Value(3.6)})); t275756.next();) { Value a2_110402 = t275756.now();
(void)({ const Value t275757 = p_110396; ({ const Value t275758[] = {a2_110402, Value(0.3), Value(0.06), Value(0.4), TX(17500)}; invoke(t275757, NM(152), SITE(182294), t275758, uint32_t(5)); }); });
}
(void)({ const Value t275759 = p_110396; ({ const Value t275760[] = {Value(2.05), Value(0.75), Value(function(w20942, "", 1, {}, 2))}; invoke(t275759, NM(447), SITE(182295), t275760, uint32_t(3)); }); });
(void)({ const Value t275761 = p_110396; ({ const Value t275762[] = {Value(2.62), Value(0.75), Value(function(w20943, "", 1, {}, 2))}; invoke(t275761, NM(447), SITE(182296), t275762, uint32_t(3)); }); });
(void)({ const Value t275763 = p_110396; ({ const Value t275764[] = {Value(3.55), Value(0.75), Value(function(w20944, "", 1, {}, 2))}; invoke(t275763, NM(447), SITE(182297), t275764, uint32_t(3)); }); });
(void)({ const Value t275765 = p_110396; ({ const Value t275766[] = {X_110399, Value(0.75), Value(function(w20945, "", 1, {t_110397}, 2))}; invoke(t275765, NM(447), SITE(182298), t275766, uint32_t(3)); }); });
if (less(t_110397, Value(6.75), 1)) {
(void)({ const Value t275767 = p_110396; ({ const Value t275768[] = {Value(3.2), Value(0.75), Value(function(w20946, "", 1, {}, 2))}; invoke(t275767, NM(447), SITE(182299), t275768, uint32_t(3)); }); });
}
return undefined;
}
// function 173777
Value w20946(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110408 = c[0]; 
{ double i_110409 = 0.0;
for (; (i_110409 < 2.0); (i_110409 = (i_110409 + 1.0))) {
(void)({ const Value t275786 = p2_110408; ({ const Value t275787[] = {Value((-0.05)), Value((0.008 * i_110409)), Value(0.1), Value(0.01), TX(17670), G.INK21_5726, Value(0.0), Value(0.004)}; invoke(t275786, NM(152), SITE(182307), t275787, uint32_t(8)); }); });
} }
return undefined;
}
// grass2 174356
Value w21006(const Call& c) { Globals& G = *now_; (void)c;     Value p_110584 = c[0]; Value w_110585 = c[1]; Value y_110586 = c[2]; Value t276208 = c[3]; if (t276208.undef()) t276208 = TX(17004); Value a2_110587 = t276208; Value t276209 = c[4]; if (t276209.undef()) t276209 = TX(17742); Value b_110588 = t276209; Value t276210 = c[5]; if (t276210.undef()) t276210 = Value(60.0); Value n3_110589 = t276210; Value t276211 = c[6]; if (t276211.undef()) t276211 = Value(0.8); Value low9_110590 = t276211; 
(void)({ const Value t276212 = p_110584; ({ const Value t276213[] = {Value((-0.1)), Value((-num(low9_110590))), add(w_110585, Value(0.2)), add(low9_110590, y_110586), ({ const Value t276214 = p_110584; ({ const Value t276215[] = {Value(0.0), y_110586, Value(0.0), Value(((-num(low9_110590)) * 0.7)), listed({Value(0.0), a2_110587}), listed({Value(1.0), b_110588})}; invoke(t276214, NM(251), SITE(182580), t276215, uint32_t(6)); }); }), Value(0.0)}; invoke(t276212, NM(152), SITE(182581), t276213, uint32_t(6)); }); });
{ double i_110591 = 0.0;
for (; less(Value(i_110591), n3_110589, 0); (i_110591 = (i_110591 + 1.0))) {
{
double x_110592 = (num(({ const Value t276217[] = {Value(1.0), Value(i_110591)}; call(G.hash_228, undefined, t276217, uint32_t(2)); })) * num(w_110585)); double q2_110593 = ({ double t276220 = (num(y_110586) - 0.03); (t276220 - ({ Value t276219 = ({ const Value t276218[] = {Value(2.0), Value(i_110591)}; call(G.hash_228, undefined, t276218, uint32_t(2)); }); (num(t276219) * num(add(y_110586, Value((num(low9_110590) * 0.6))))); })); }); double h4_110594 = (0.05 + (0.07 * num(({ const Value t276221[] = {Value(3.0), Value(i_110591)}; call(G.hash_228, undefined, t276221, uint32_t(2)); }))));
(void)({ const Value t276222 = p_110584; ({ const Value t276223[] = {listed({listed({Value(x_110592), Value(q2_110593)}), listed({Value((x_110592 - 0.02)), Value((q2_110593 + h4_110594))})}), (truthy(Jmod(i_110591, 3.0)) ? TX(17743) : TX(17744)), Value(0.012)}; invoke(t276222, NM(198), SITE(182582), t276223, uint32_t(3)); }); });
(void)({ const Value t276224 = p_110584; ({ const Value t276225[] = {listed({listed({Value(x_110592), Value(q2_110593)}), listed({Value((x_110592 + 0.025)), Value((q2_110593 + (h4_110594 * 0.8)))})}), (truthy(Jmod(i_110591, 2.0)) ? TX(17745) : TX(17746)), Value(0.012)}; invoke(t276224, NM(198), SITE(182583), t276225, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 174632
Value w21058(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110803 = c.fn->held_()[0]; const Value i_110805 = c.fn->held_()[1];  Value p2_110810 = c[0]; 
return ({ const Value t276681[] = {p2_110810, q2_110803, i_110805}; call(G.under12_5815, undefined, t276681, uint32_t(3)); });
}
// function 174657
Value w21062(const Call& c) { (void)c;   const Value s2_110821 = c.fn->held_()[0];  Value p2_110823 = c[0]; 
(void)({ const Value t276706 = p2_110823; ({ const Value t276707[] = {s2_110821, Value(0.25), Value(0.02), Value(0.2), TX(17817), TX(11), Value(500.0)}; invoke(t276706, NM(147), SITE(182816), t276707, uint32_t(7)); }); });
return undefined;
}
// function 174805
Value w21088(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_110883 = c.fn->held_()[0]; const Value q2_110882 = c.fn->held_()[1]; const Value d_110885 = c.fn->held_()[2];  Value p2_110886 = c[0]; 
(void)({ const Value t276906 = p2_110886; ({ const Value t276907[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17788), G.INK22_5781, Value(0.002), Value(0.0015)}; invoke(t276906, NM(152), SITE(182918), t276907, uint32_t(8)); }); });
(void)({ const Value t276908[] = {p2_110886, TX(17851), Value(0.03), Value(0.31), Value(0.03), TX(5617)}; call(G.hand5_5825, undefined, t276908, uint32_t(6)); });
(void)({ const Value t276909[] = {p2_110886, TX(719), Value(0.03), Value(0.265), Value(0.03), TX(5617)}; call(G.hand5_5825, undefined, t276909, uint32_t(6)); });
(void)({ const Value t276910[] = {p2_110886, TX(17852), Value(0.03), Value(0.22), Value(0.03), TX(5617)}; call(G.hand5_5825, undefined, t276910, uint32_t(6)); });
(void)({ const Value t276911[] = {p2_110886, TX(17853), Value(0.03), Value(0.175), Value(0.03), TX(5617)}; call(G.hand5_5825, undefined, t276911, uint32_t(6)); });
if (truthy(post2_110883)) {
(void)({ const Value t276912 = p2_110886; ({ const Value t276913[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5617), Value(0.002)}; invoke(t276912, NM(198), SITE(182919), t276913, uint32_t(3)); }); });
}
if (equal(get(q2_110882, NM(946), SITE(182920)), TX(3010))) {
(void)({ const Value t276914 = p2_110886; ({ const Value t276915[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3866), Value(0.0025)}; invoke(t276914, NM(198), SITE(182921), t276915, uint32_t(3)); }); });
}
Value n3_110887 = ({ Value t276917 = made(SHAPE(2502), {TX(14975), TX(14977), TX(17854)}); element(t276917, ({ const Value t276916 = get(q2_110882, NM(946), SITE(182922)); truthy(t276916) ? t276916 : get(d_110885, NM(3940), SITE(182923)); })); });
if (truthy(n3_110887)) {
(void)({ const Value t276918[] = {p2_110886, n3_110887, Value(0.03), Value(0.115), Value(0.036), TX(3866)}; call(G.hand5_5825, undefined, t276918, uint32_t(6)); });
}
(void)({ const Value t276919[] = {p2_110886, Value(0.13), Value(0.345), TX(380)}; call(G.magnet_5826, undefined, t276919, uint32_t(4)); });
return undefined;
}
// back 175210
Value w21161(const Call& c) { Globals& G = *now_; (void)c;     Value p_111040 = c[0]; Value w_111041 = c[1]; Value h4_111042 = c[2]; 
(void)({ const Value t277463[] = {p_111040, w_111041, h4_111042, made(SHAPE(2857), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5818, undefined, t277463, uint32_t(4)); });
(void)({ const Value t277464[] = {p_111040, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5797, undefined, t277464, uint32_t(5)); });
(void)({ const Value t277465 = p_111040; ({ const Value t277466[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17764)}; invoke(t277465, NM(152), SITE(183143), t277466, uint32_t(5)); }); });
(void)({ const Value t277467 = p_111040; ({ const Value t277468[] = {TX(4196), Value(4.92), Value(1.36), Value(0.13), TX(3866)}; invoke(t277467, NM(147), SITE(183144), t277468, uint32_t(5)); }); });
(void)({ const Value t277469 = p_111040; ({ const Value t277470[] = {TX(17962), Value(4.92), Value(1.19), Value(0.085), TX(17373)}; invoke(t277469, NM(147), SITE(183145), t277470, uint32_t(5)); }); });
(void)({ const Value t277471[] = {p_111040, w_111041, TX(17963), Value(0.3)}; call(G.tarmac2_5747, undefined, t277471, uint32_t(4)); });
return undefined;
}
// there 175381
Value w21190(const Call& c) { (void)c;      
return f6285(2.0);
}
// function 175726
Value w21241(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111277 = c[0]; 
(void)({ const Value t278111[] = {p2_111277, Value(0.35), Value(0.0)}; call(G.eye3_5795, undefined, t278111, uint32_t(3)); });
return undefined;
}
// function 175783
Value w21258(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111327 = c[0]; 
(void)({ const Value t278217 = p2_111327; ({ const Value t278218[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4115), G.INK22_5781, Value(0.02)}; invoke(t278217, NM(152), SITE(183481), t278218, uint32_t(7)); }); });
(void)({ const Value t278219 = p2_111327; ({ const Value t278220[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18087), G.INK22_5781, Value(0.01)}; invoke(t278219, NM(152), SITE(183482), t278220, uint32_t(7)); }); });
(void)({ const Value t278221 = p2_111327; ({ const Value t278222[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_5781, Value(0.012)}; invoke(t278221, NM(190), SITE(183483), t278222, uint32_t(7)); }); });
return undefined;
}
// over 176009
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value p_111477 = c[0]; Value t_111478 = c[1]; 
(void)({ const Value t278622 = p_111477; ({ const Value t278623[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t278622, NM(329), SITE(183664), t278623, uint32_t(6)); }); });
{ double i_111479 = 0.0;
for (; (i_111479 < 6.0); (i_111479 = (i_111479 + 1.0))) {
{
double u_111480 = Jmod(num(({ double t278626 = (num(t_111478) * 0.12); add(Value(t278626), ({ const Value t278625[] = {Value(i_111479), Value(5.0)}; call(G.hash_228, undefined, t278625, uint32_t(2)); })); })), 1.0);
(void)({ const Value t278627 = p_111477; ({ const Value t278628[] = {Value((1.1 + (0.7 * num(({ const Value t278629[] = {Value(i_111479), Value(1.0)}; call(G.hash_228, undefined, t278629, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_111480))), Value(0.006), glue({TX(1534), Value((0.6 * (1.0 - u_111480))), TX(21)}), Value(0.0)}; invoke(t278627, NM(137), SITE(183665), t278628, uint32_t(5)); }); });
}
} }
return undefined;
}
// talk 176569
Value w21422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_111820 = c[0]; Value t_111821 = c[1]; 
return Value((equal(get(self, NM(936), SITE(184108)), who4_111820) && less(t_111821, get(self, NM(894), SITE(184109)), 0)));
}
// function 177385
Value w21552(const Call& c) { (void)c;   const Value id_112084 = c.fn->held_()[0];  Value x_112091 = c[0]; 
return Value(equal(get(get(x_112091, NM(2410), SITE(185480)), NM(1882), SITE(185481)), id_112084));
}
// function 177419
Value w21570(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_112133 = c.fn->held_()[0];   
return ({ const Value t280879 = ({ const Value t280877 = get(g_112133, NM(2008), SITE(185673)); ({ const Value t280878[] = {Value(function(w21571, "", 1, {self}, 2))}; invoke(t280877, NM(16), SITE(185674), t280878, uint32_t(1)); }); }); ({ const Value t280880[] = {TX(2)}; invoke(t280879, NM(17), SITE(185675), t280880, uint32_t(1)); }); });
}
// function 177531
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value x_112256 = c[0]; 
return glue({TX(18518), (truthy(get(x_112256, NM(2127), SITE(185989))) ? TX(13903) : TX(2)), TX(4839), ({ const Value t281209[] = {get(x_112256, NM(147), SITE(185990))}; call(G.h3_5857, undefined, t281209, uint32_t(1)); }), TX(2695)});
}
// function 179025
Value w21821(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282548[] = {Value(false)}; call(G.walks_6045, undefined, t282548, uint32_t(1)); });
}
// dn 179286
Value f21872(Value e_112586) { Globals& G = *now_; 
if (!equal(get(G.S36_5897, NM(337), SITE(187514)), TX(2832))) {
return ({ const Value t282764 = G.host3_5878; ({ const Value t282765[] = {TX(18702)}; invoke(t282764, NM(2366), SITE(187515), t282765, uint32_t(1)); }); });
}
(void)({ Value t282767; t282767 = ({ const Value t282768 = e_112586; if (t282768.none()) goto L282766; const Value t282769 = get(t282768, NM(2405), SITE(187516)); if (t282769.none()) goto L282766; call(t282769, t282768, nullptr, uint32_t(0)); }); L282766: t282767; });
(void)f6352();
return undefined;
}
// function 179399
Value w21881(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6091) || (((equal(get(G.S36_5897, NM(1047), SITE(187532)), TX(2832)) && equal(get(G.S36_5897, NM(337), SITE(187533)), TX(2832))) && !truthy(G.sheet9_6094)) && !truthy(({ const Value t282784 = get(G.body2_5871, NM(18), SITE(187534)); ({ const Value t282785[] = {TX(66)}; invoke(t282784, NM(2393), SITE(187535), t282785, uint32_t(1)); }); })))));
}
// ask 179426
Value w21890(const Call& c) { Globals& G = *now_; (void)c;     Value k_112602 = c[0]; Value name_112603 = c[1]; Value o_112604 = c[2]; Value on13_112605 = c[3]; Value t282817 = c[4]; if (t282817.undef()) t282817 = TX(2); Value note2_112606 = t282817; Value t282818 = c[5]; if (t282818.undef()) t282818 = TX(2); Value mark2_112607 = t282818; 
return (truthy(({ const Value t282827[] = {k_112602}; call(G.fixed2_6100, undefined, t282827, uint32_t(1)); })) ? TX(2) : glue({TX(18715), (truthy(({ const Value t282819[] = {o_112604}; call(G.long4_6104, undefined, t282819, uint32_t(1)); })) ? TX(14069) : TX(2)), TX(18716), mark2_112607, TX(13970), name_112603, TX(4842), (truthy(note2_112606) ? glue({TX(18717), k_112602, TX(18718), name_112603, TX(18382), ({ const Value t282820 = G.shown2_6099; ({ const Value t282821[] = {k_112602}; invoke(t282820, NM(57), SITE(187565), t282821, uint32_t(1)); }); }), TX(18719)}) : TX(2)), TX(18368), (truthy(note2_112606) ? glue({TX(18720), k_112602, TX(14040), (truthy(({ const Value t282822 = G.shown2_6099; ({ const Value t282823[] = {k_112602}; invoke(t282822, NM(57), SITE(187566), t282823, uint32_t(1)); }); })) ? TX(2) : TX(6489)), TX(14047), note2_112606, TX(18275)}) : TX(2)), ({ const Value t282824[] = {k_112602, ({ const Value t282825 = o_112604; ({ const Value t282826[] = {Value(function(w21891, "", 2, {}, 2))}; invoke(t282825, NM(16), SITE(187567), t282826, uint32_t(1)); }); }), on13_112605}; call(G.pick6_6105, undefined, t282824, uint32_t(3)); }), TX(2740)}));
}
// function 179444
Value w21908(const Call& c) { (void)c;     Value n3_112633 = c[0]; Value v_112634 = c[1]; 
return listed({v_112634, n3_112633});
}
// function 179452
Value w21912(const Call& c) { (void)c;     Value q2_112640 = c[0]; 
return Value(equal(element(q2_112640, 0.0), TX(15067)));
}
// key 179946
Value w22016(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283612 = ({ const Value t283611 = get(G.pad2_6168, NM(126), SITE(188292)); !truthy(t283611) ? t283611 : ({ const Value t283609 = G.pad2_6168; ({ const Value t283610[] = {get(get(G.pad2_6168, NM(16), SITE(188293)), NM(457), SITE(188294))}; invoke(t283609, NM(64), SITE(188295), t283610, uint32_t(1)); }); }); }); truthy(t283612) ? t283612 : TX(5037); });
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f272, "window.js:20 ink"},
{(const void*)f307, "road.js:10 safe"},
{(const void*)f473, "roadfine.js:12 houses"},
{(const void*)w646, "figure.js:212 basket"},
{(const void*)f706, "fauna.js:196 on13"},
{(const void*)w752, "wildkin.js:100 function"},
{(const void*)f761, "roadbeasts.js:42 beast"}, {(const void*)w761, "roadbeasts.js:42 beast"},
{(const void*)f770, "nature.js:20 tame"}, {(const void*)w770, "nature.js:20 tame"},
{(const void*)w845, "roadstop.js:20 function"},
{(const void*)f850, "roadstop.js:32 boxes"},
{(const void*)f866, "roadstop.js:49 shopFront"},
{(const void*)g1001, "stationlocal.js:84 function"}, {(const void*)w1001, "stationlocal.js:84 function"},
{(const void*)w1012, "stationlocal.js:93 function"},
{(const void*)g1098, "stationlocal.js:144 function"}, {(const void*)w1098, "stationlocal.js:144 function"},
{(const void*)w1100, "stationlocal.js:148 n"},
{(const void*)w1215, "stationwild.js:44 function"},
{(const void*)g1236, "stationwild.js:55 function"}, {(const void*)w1236, "stationwild.js:55 function"},
{(const void*)g1247, "stationwild.js:56 function"}, {(const void*)w1247, "stationwild.js:56 function"},
{(const void*)w1264, "stationwild.js:61 function"},
{(const void*)g1267, "stationwild.js:62 function"}, {(const void*)w1267, "stationwild.js:62 function"},
{(const void*)w1324, "stationrest.js:58 function"},
{(const void*)g1329, "stationrest.js:61 function"}, {(const void*)w1329, "stationrest.js:61 function"},
{(const void*)g1432, "stationplays.js:68 walkies"}, {(const void*)w1432, "stationplays.js:68 walkies"},
{(const void*)w1467, "stationmoon.js:25 function"},
{(const void*)g1476, "stationmoon.js:30 function"}, {(const void*)w1476, "stationmoon.js:30 function"},
{(const void*)f1554, "africabeasts.js:103 limb6"},
{(const void*)f1565, "roadposts.js:6 paint4"}, {(const void*)w1565, "roadposts.js:6 paint4"},
{(const void*)f1569, "roadposts.js:20 pinMark"},
{(const void*)f1737, "carart.js:1443 wheel6"}, {(const void*)w1737, "carart.js:1443 wheel6"},
{(const void*)f1890, "roadpaint.js:15 surface"},
{(const void*)w1902, "roadpaint.js:27 function"},
{(const void*)f1911, "roadpaint.js:40 slabs"},
{(const void*)w1959, "roadpaint.js:76 function"},
{(const void*)f1982, "roadpaint.js:93 on13"}, {(const void*)w1982, "roadpaint.js:93 on13"},
{(const void*)w1984, "roadpaint.js:93 function"},
{(const void*)f2042, "roadview.js:255 at15"},
{(const void*)f2043, "roadview.js:257 cirrus"},
{(const void*)f2059, "roadview.js:362 low9"},
{(const void*)w2136, "roadview.js:475 function"},
{(const void*)f2192, "roadview.js:571 fill"}, {(const void*)w2192, "roadview.js:571 fill"},
{(const void*)w2426, "roadview.js:779 tone"},
{(const void*)f2498, "tow.js:13 on"},
{(const void*)f2505, "nevadaview.js:77 tint4"},
{(const void*)f2533, "nevadaview.js:131 free4"},
{(const void*)f2549, "nevadaview.js:318 boards11"},
{(const void*)w2757, "africaview.js:133 function"},
{(const void*)f2779, "stalls.js:41 basket2"},
{(const void*)w2825, "asiaview.js:118 function"},
{(const void*)f2885, "asiaplaces.js:32 plume"},
{(const void*)f3015, "floridaview.js:217 tree3"},
{(const void*)w3044, "floridaview.js:346 function"},
{(const void*)f3073, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3073, "floridaplaces.js:102 spanishhouse"},
{(const void*)w3119, "moonlock.js:62 function"},
{(const void*)w3139, "moontown.js:143 kiosk"},
{(const void*)f3164, "mooncity.js:50 avenue2"},
{(const void*)w3217, "mooncity.js:111 look"},
{(const void*)w3365, "moonsky.js:80 function"},
{(const void*)f3377, "moonlockview.js:71 rockRoof"},
{(const void*)f3390, "moonlockview.js:95 G17"},
{(const void*)w3472, "dreamview.js:174 function"},
{(const void*)w3577, "japantokyo.js:139 function"},
{(const void*)f3618, "japantokyo.js:204 plazaCell"}, {(const void*)w3618, "japantokyo.js:204 plazaCell"},
{(const void*)f3625, "japantokyo.js:216 free4"},
{(const void*)w3647, "japantokyo.js:235 function"},
{(const void*)w3667, "japantowns.js:39 function"},
{(const void*)f3717, "japanplaces.js:6 f3"},
{(const void*)f3787, "coarse.js:80 pick7"},
{(const void*)f3802, "gorge.js:14 tone3"},
{(const void*)f3871, "bridges.js:53 pt"},
{(const void*)w3876, "earth.js:32 function"},
{(const void*)w3899, "earth.js:65 function"},
{(const void*)f3989, "gallery.js:15 F6"},
{(const void*)f4064, "fans.js:31 dk"},
{(const void*)f4260, "form3.js:109 nor"},
{(const void*)w4371, "houses.js:43 sheet"},
{(const void*)f4509, "lines.js:10 w"},
{(const void*)f4550, "cliffs.js:13 out10"},
{(const void*)w4628, "skin.js:39 function"},
{(const void*)w4763, "solid.js:93 function"},
{(const void*)f4961, "room.js:84 inset"},
{(const void*)w5064, "radio.js:22 function"},
{(const void*)w5183, "builder.js:56 dream"},
{(const void*)f5218, "story.js:564 week2"}, {(const void*)w5218, "story.js:564 week2"},
{(const void*)w5233, "story.js:532 function"},
{(const void*)f5306, "career.js:375 drop3"},
{(const void*)f5402, "career.js:758 p"},
{(const void*)w5441, "career.js:886 work"},
{(const void*)w5600, "shopmarta.js:27 function"},
{(const void*)w5712, "shopollie.js:161 view"},
{(const void*)w5754, "shopdrive.js:48 function"},
{(const void*)w5886, "shopshed.js:166 function"},
{(const void*)w5889, "shopshed.js:171 at"},
{(const void*)w5969, "shopshed.js:263 function"},
{(const void*)w5970, "shopshed.js:263 function"},
{(const void*)w5994, "shopshed.js:280 function"},
{(const void*)w6059, "shopacts.js:39 function"},
{(const void*)f6077, "shopacts.js:61 hoisting"},
{(const void*)f6128, "shopacts.js:156 swapBelow"},
{(const void*)w6167, "shopdeal.js:26 function"},
{(const void*)f6387, "shim.js:2 no"}, {(const void*)w6387, "shim.js:2 no"},
{(const void*)w6479, "draw.js:172 flanks"},
{(const void*)w6596, "dials2.js:122 live"},
{(const void*)w6692, "dials2.js:368 max"},
{(const void*)w6940, "dials.js:407 X"},
{(const void*)w6953, "dials.js:414 live"},
{(const void*)w7096, "clocks.js:201 norm"},
{(const void*)w7144, "clocks.js:261 function"},
{(const void*)w7145, "clocks.js:266 tints"},
{(const void*)w7162, "clocks.js:299 lone"},
{(const void*)w7166, "clocks.js:303 function"},
{(const void*)w7331, "peoples.js:39 wordAt"},
{(const void*)w7358, "flow.js:21 to"},
{(const void*)w7363, "trains.js:7 n"},
{(const void*)w7393, "mould.js:8 parse"},
{(const void*)w7394, "mould.js:8 function"},
{(const void*)w7443, "water.js:57 level"},
{(const void*)f7505, "germanyview.js:91 lo"},
{(const void*)f7563, "germanydom.js:36 h4"},
{(const void*)w7626, "pumproofs.js:29 h"},
{(const void*)f7720, "alpsview.js:33 Y"},
{(const void*)w7740, "alpsview.js:59 peakcable"},
{(const void*)w7923, "germanyland.js:20 lignite"},
{(const void*)w8147, "roadfine.js:26 glazed"},
{(const void*)w8197, "roadhorn.js:55 ask"},
{(const void*)w8308, "roadknown.js:7 fresh"},
{(const void*)w8326, "roadsolid.js:56 step"},
{(const void*)w8393, "roadhand.js:68 waits"},
{(const void*)w8517, "figure.js:30 yawn"},
{(const void*)w8567, "figure.js:81 hold"},
{(const void*)w8577, "figure.js:91 photo"},
{(const void*)w8617, "figure.js:132 pump"},
{(const void*)w8620, "figure.js:135 steady"},
{(const void*)w8622, "figure.js:137 back"},
{(const void*)w8642, "fauna.js:114 seedOf"},
{(const void*)f8792, "stationroom.js:47 inside13"},
{(const void*)f8828, "stationkinds.js:104 at15"},
{(const void*)w8837, "stationkinds.js:129 function"},
{(const void*)w8903, "roadstop.js:182 behind"},
{(const void*)w8913, "restplace.js:17 laneZ2"},
{(const void*)g8935, "stationlocal.js:20 function"}, {(const void*)w8935, "stationlocal.js:20 function"},
{(const void*)w8959, "stationwild.js:5 function"},
{(const void*)w8965, "stationrest.js:29 function"},
{(const void*)g9007, "stationplays.js:90 function"}, {(const void*)w9007, "stationplays.js:90 function"},
{(const void*)w9090, "stationlife.js:25 constructor"},
{(const void*)g9135, "stationlife.js:105 car"}, {(const void*)w9135, "stationlife.js:105 car"},
{(const void*)w9148, "stationlife.js:106 dash"},
{(const void*)w9157, "stationlife.js:123 near3"},
{(const void*)w9168, "stationlife.js:142 trip"},
{(const void*)w9301, "stationlife.js:263 crate"},
{(const void*)w9341, "roadsky.js:73 propeller"},
{(const void*)w9373, "roadherd.js:47 function"},
{(const void*)w9413, "paint.js:77 function"},
{(const void*)w9423, "paint.js:84 draw"},
{(const void*)w9485, "carart.js:1330 rubyOf"},
{(const void*)w9521, "carart.js:1348 racer"},
{(const void*)w9738, "cloudpaint.js:153 con"},
{(const void*)w9749, "cloudpaint.js:167 function"},
{(const void*)w9760, "cloudpaint.js:182 nlc"},
{(const void*)w9931, "wild.js:152 function"},
{(const void*)f9954, "weatherview.js:77 track3"},
{(const void*)w10000, "shopthings.js:19 constructor"},
{(const void*)w10019, "shopthings.js:36 glow"},
{(const void*)w10032, "shopthings.js:58 stand2"},
{(const void*)w10043, "shopthings.js:92 hoist"},
{(const void*)w10049, "shopthings.js:96 vice"},
{(const void*)w10095, "shopthings.js:137 drainer"},
{(const void*)w10144, "shopwrecks.js:102 function"},
{(const void*)w10187, "roadpaint.js:8 path2"},
{(const void*)w10226, "light.js:157 limitMag"},
{(const void*)w10260, "roadview.js:75 brink"},
{(const void*)w10358, "alpssights.js:57 malga"},
{(const void*)w10466, "alpsland.js:24 function"},
{(const void*)w10475, "alpsland.js:35 function"},
{(const void*)w10502, "alpsregions.js:7 between2"},
{(const void*)w10593, "alps.js:65 cypress"},
{(const void*)w10620, "nevadaview.js:16 disc"},
{(const void*)w10773, "nevadaland.js:6 golden"},
{(const void*)w10831, "nevadaland.js:144 typeOf"},
{(const void*)w11002, "nevadasights.js:128 controltower"},
{(const void*)f11008, "nevadasights.js:133 W9"},
{(const void*)w11083, "nevadalittles.js:55 guitar"},
{(const void*)w11152, "nevadalittles.js:138 convoy"},
{(const void*)w11313, "africaplants.js:31 bare2"},
{(const void*)w11412, "africalittles.js:59 walkers"},
{(const void*)f11524, "africaview.js:64 top3"},
{(const void*)w11558, "africaview.js:169 function"},
{(const void*)w11683, "asiaview.js:34 stick3"},
{(const void*)w11728, "asiaview.js:189 shopAt"},
{(const void*)w11820, "asiaview.js:365 basketwomen"},
{(const void*)w11859, "asiaplaces.js:24 coneAt"},
{(const void*)f11884, "asiaplaces.js:170 roof5"},
{(const void*)w12090, "africa.js:9 night4"},
{(const void*)w12109, "africa.js:32 byNorth"},
{(const void*)w12123, "africa.js:77 dry"},
{(const void*)w12207, "asiabazaar.js:58 function"},
{(const void*)w12217, "asiabazaar.js:75 tapthe"},
{(const void*)w12255, "asia.js:49 species"},
{(const void*)w12414, "floridaview.js:248 function"},
{(const void*)w12429, "floridaview.js:265 gatorswim"},
{(const void*)w12452, "floridaview.js:293 roosters"},
{(const void*)w12559, "floridaplaces.js:206 firetower"},
{(const void*)f12599, "floridaplaces.js:238 at15"},
{(const void*)w12620, "floridaplaces.js:258 tubers"},
{(const void*)w12709, "florida.js:46 function"},
{(const void*)w12733, "florida.js:88 species"},
{(const void*)w12772, "moonplace.js:11 function"},
{(const void*)w12780, "moonplace.js:26 underAt"},
{(const void*)f12962, "mooncity.js:16 half5"},
{(const void*)w13082, "moonsights.js:15 printer"},
{(const void*)w13096, "moonsights.js:50 surveyor"},
{(const void*)w13127, "moonstation.js:72 roof"},
{(const void*)f13176, "dreamview.js:119 q2"},
{(const void*)w13186, "dreamview.js:130 function"},
{(const void*)w13211, "dreamview.js:192 function"},
{(const void*)w13261, "japankit.js:48 halo4"},
{(const void*)w13265, "japankit.js:53 panes4"},
{(const void*)w13342, "japantokyo.js:117 pencil"},
{(const void*)w13411, "japanplaces.js:33 koiriver"},
{(const void*)w13429, "japanplaces.js:43 footbridge"},
{(const void*)w13623, "japancars.js:33 lark"},
{(const void*)w13660, "japan.js:13 high3"},
{(const void*)w13744, "stamps.js:48 sizeOf"},
{(const void*)w13758, "stamps.js:75 function"},
{(const void*)w13766, "coarse.js:8 rowOf2"},
{(const void*)w13821, "roofs.js:43 function"},
{(const void*)w13839, "roofs.js:89 endWindow"},
{(const void*)w13871, "rails.js:22 ground"},
{(const void*)w13884, "rails.js:49 bare"},
{(const void*)w14135, "close.js:19 plant"},
{(const void*)w14202, "moon.js:67 field"},
{(const void*)w14246, "moon.js:108 own"},
{(const void*)f14272, "moon.js:127 half5"},
{(const void*)w14304, "moon.js:150 height"},
{(const void*)w14402, "moon.js:214 function"},
{(const void*)w14532, "loose.js:64 fly"},
{(const void*)w14627, "scene.js:104 dip"},
{(const void*)w14704, "scene.js:175 function"},
{(const void*)f14768, "scene.js:236 pts3"},
{(const void*)f14803, "scene.js:271 r"},
{(const void*)w14890, "scene.js:393 bare"},
{(const void*)w14940, "pen.js:23 function"},
{(const void*)w15072, "traffic.js:196 back"},
{(const void*)w15102, "traffic.js:257 first"},
{(const void*)w15136, "traffic.js:293 first"},
{(const void*)w15287, "traffic.js:571 first"},
{(const void*)w15322, "traffic.js:630 beacon2"},
{(const void*)w15517, "young.js:384 rear"},
{(const void*)w15532, "young.js:524 bonnet"},
{(const void*)w15626, "street.js:504 front"},
{(const void*)w15645, "icons.js:15 function"},
{(const void*)w15647, "icons.js:17 one7"},
{(const void*)w15667, "icons.js:227 bonnet"},
{(const void*)w15669, "icons.js:239 draw"},
{(const void*)w15704, "icons.js:638 bonnet"},
{(const void*)w15754, "cars3.js:283 rear"},
{(const void*)w15962, "out.js:31 function"},
{(const void*)w16133, "folk.js:27 draw"},
{(const void*)w16282, "view.js:63 function"},
{(const void*)w16304, "view.js:84 tone"},
{(const void*)w16414, "street.js:35 door"},
{(const void*)w16430, "eight.js:66 door"},
{(const void*)w16459, "cars3.js:14 door"},
{(const void*)w16463, "cars3.js:38 door"},
{(const void*)w16505, "cab.js:35 seatOf"},
{(const void*)w16659, "scene.js:346 burns"},
{(const void*)f16997, "rival.js:6 m3"},
{(const void*)w17063, "crowd.js:238 start"},
{(const void*)w17091, "crowd.js:278 decode"},
{(const void*)w17107, "surroundlife.js:6 lim3"},
{(const void*)w17114, "surroundlife.js:9 airy"},
{(const void*)w17214, "surroundlife.js:115 function"},
{(const void*)w17276, "surroundlife.js:180 function"},
{(const void*)w17374, "surround.js:73 function"},
{(const void*)w17435, "surround.js:137 function"},
{(const void*)w17450, "surround.js:153 function"},
{(const void*)w17463, "surround.js:163 function"},
{(const void*)w17681, "radio.js:30 gain"},
{(const void*)g17693, "radio.js:47 play"}, {(const void*)w17693, "radio.js:47 play"},
{(const void*)w17708, "announcer.js:27 function"},
{(const void*)w17818, "stage.js:24 function"},
{(const void*)w17921, "venue.js:71 slow"},
{(const void*)w17963, "venue.js:127 function"},
{(const void*)w17975, "venue.js:150 roam"},
{(const void*)w18006, "venue.js:180 front"},
{(const void*)w18034, "roadaid.js:40 constructor"},
{(const void*)w18047, "roadfeel.js:8 fresh"},
{(const void*)w18153, "tour.js:211 function"},
{(const void*)w18169, "tour.js:235 function"},
{(const void*)w18207, "hello.js:30 function"},
{(const void*)w18220, "hello.js:40 function"},
{(const void*)f18243, "hello.js:78 stripe"},
{(const void*)w18301, "yearday.js:3 seasonOf"},
{(const void*)w18425, "story.js:245 ask"},
{(const void*)w18532, "story.js:418 tease"},
{(const void*)w18536, "story.js:425 act"},
{(const void*)w18559, "story.js:465 function"},
{(const void*)w18586, "story.js:514 function"},
{(const void*)w18679, "career.js:243 function"},
{(const void*)w18696, "career.js:285 beats"},
{(const void*)w18778, "career.js:486 ok"},
{(const void*)w18896, "career.js:572 tyres"},
{(const void*)w18942, "career.js:629 stage"},
{(const void*)w19060, "career.js:989 function"},
{(const void*)w19101, "career.js:1009 function"},
{(const void*)w19103, "career.js:1011 function"},
{(const void*)w19444, "shopollie.js:42 function"},
{(const void*)w19587, "shophome.js:1 STORIES"},
{(const void*)w19616, "shopdrive.js:1 still"},
{(const void*)w19684, "shophome.js:32 cup"},
{(const void*)w19745, "shophome.js:122 at"},
{(const void*)w19940, "shopacts.js:43 side6"},
{(const void*)w19942, "shopacts.js:60 arch3"},
{(const void*)w19943, "shopacts.js:127 stream5"},
{(const void*)w19947, "shopacts.js:169 function"},
{(const void*)w20061, "shoplife.js:46 function"},
{(const void*)w20082, "shoplife.js:55 function"},
{(const void*)w20201, "shop.js:50 line"},
{(const void*)w20240, "shop.js:90 function"},
{(const void*)w20282, "shopview.js:18 load"},
{(const void*)w20294, "shopview.js:24 put"},
{(const void*)w20493, "firstplaces.js:101 function"},
{(const void*)w20538, "firstevening.js:7 st2"},
{(const void*)w20636, "firstevening.js:179 function"},
{(const void*)w20674, "tin.js:44 function"},
{(const void*)w20694, "tin.js:79 function"},
{(const void*)w20727, "lastweek.js:24 constructor"},
{(const void*)w20941, "weekcard.js:174 live"},
{(const void*)w20946, "weekcard.js:175 function"},
{(const void*)w21006, "storyart.js:20 grass2"},
{(const void*)w21058, "storyart.js:68 function"},
{(const void*)w21062, "storyart.js:70 function"},
{(const void*)w21088, "storyart.js:91 function"},
{(const void*)w21161, "storyart.js:125 back"},
{(const void*)w21190, "storyart.js:137 there"},
{(const void*)w21241, "storyart.js:173 function"},
{(const void*)w21258, "storyart.js:180 function"},
{(const void*)w21304, "storyart.js:195 over"},
{(const void*)w21422, "storyart.js:254 talk"},
{(const void*)w21552, "careerview.js:162 function"},
{(const void*)w21570, "careerview.js:181 function"},
{(const void*)w21619, "careerview.js:239 function"},
{(const void*)w21821, "main.js:288 function"},
{(const void*)f21872, "main.js:326 dn"},
{(const void*)w21881, "main.js:346 function"},
{(const void*)w21890, "main.js:354 ask"},
{(const void*)w21908, "main.js:367 function"},
{(const void*)w21912, "main.js:368 function"},
{(const void*)w22016, "main.js:466 key"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
