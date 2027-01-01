#include "game.hpp"
// function 9652
Value w56(const Call& c) { (void)c;   const double a2_9030 = num(c.fn->held_()[0]); const double b_9031 = num(c.fn->held_()[1]);  Value o_9040 = c[0]; 
return Value((less(get(o_9040, NM(7), SITE(336)), Value(a2_9030), 2) || less(get(o_9040, NM(7), SITE(337)), Value(b_9031), 1)));
}
// function 12082
Value w110(const Call& c) { (void)c;     Value p_9362 = c[0]; 
return element(p_9362, 0.0);
}
// function 19471
Value w178(const Call& c) { (void)c;     Value a2_9842 = c[0]; Value b_9843 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9843, 1.0); (num(t2561) - num(element(b_9843, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9842, 1.0); (num(t2562) - num(element(a2_9842, 0.0))); })); }) ? b_9843 : a2_9842);
}
// function 19897
Value w205(const Call& c) { (void)c;   const Value z_10076 = c.fn->held_()[0];  Value q2_10081 = c[0]; 
return Value((num(q2_10081) * num(z_10076)));
}
// f3 23432
Value f240(double u_10348, double v_10349, Value x_10337, double c2_10344, double d_10345, Value y_10338) { 
return listed({Value((num(add(x_10337, Value((u_10348 * c2_10344)))) - (v_10349 * d_10345))), add(add(y_10338, Value((u_10348 * d_10345))), Value((v_10349 * c2_10344)))});
}
// windows 23549
Value f250(Value p_10422, Value q2_10423, Value spec2_10424, Value bare6_10425) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10424; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10426 = element(t3462, 0.0); Value b_10427 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10426; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10428 = element(t3467, 0.0); Value sp_10429 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10428; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10430 = element(t3472, 0.0); Value r0_10431 = element(t3472, 1.0); Value r12_10432 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10433 = t3473; Value S44_10434 = ({ const Value t3474 = sp_10429; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10435 = Value(array());
{ double i_10451 = 0.0;
for (; less(Value(i_10451), n3_10430, 0); (i_10451 = (i_10451 + 1.0))) {
for (Walk t3477(S44_10434); t3477.next();) { Value s2_10452 = t3477.now();
(void)({ const Value t3478 = L5_10435; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10452); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10451; add(Value(t3481), get(s2_10452, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10430)); (t3483 + ((num(turn8_10433) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10435; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10435, r12_10432, p_10422, q2_10423, r0_10431}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10425)) {
return undefined;
}
(void)({ const Value t3486 = p_10422; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10422; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10440 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10427; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10503 = 0.0;
for (; ({ double t3499 = i_10503; less(Value(t3499), lengthOf(o_10440, SITE(1808)), 0); }); (void)(i_10503 = (i_10503 + 3.0))) {
{ double j_10504 = 0.0;
for (; ({ double t3501 = j_10504; less(Value(t3501), element(o_10440, i_10503), 0); }); (j_10504 = (j_10504 + 1.0))) {
{
double t_10505 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10504 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10440, i_10503))); }); (t3504 + ((num(turn8_10433) * G.TAU6_678) / 360.0)); }); double x_10506 = (num(element(o_10440, (i_10503 + 1.0))) * std::cos(t_10505)); double y_10507 = (num(element(o_10440, (i_10503 + 1.0))) * std::sin(t_10505));
(void)({ const Value t3505 = p_10422; ({ const Value t3506[] = {add(Value(x_10506), element(o_10440, (i_10503 + 2.0))), Value(y_10507)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10422; ({ const Value t3508[] = {Value(x_10506), Value(y_10507), element(o_10440, (i_10503 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 24350
Value w327(const Call& c) { (void)c;   const Value g_10910 = c.fn->held_()[0]; const Value l_10911 = c.fn->held_()[1]; const Value tone3_10737 = c.fn->held_()[2];  Value h4_10912 = c[0]; Value n3_10913 = c[1]; 
return ({ const Value t4722 = g_10910; ({ const Value t4723[] = {Value((num(n3_10913) / (num(lengthOf(l_10911, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10912}; call(tone3_10737, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// kits 24354
Value f328(Value L5_10914, Value lv_10732, bool tiny_10743, Value o_10724, double fin2_10734, double fin_10733, bool bare6_10735, double W9_10744, Value ink2_10738, Value ctx_10719, Value P15_10736, Value fill_10739, Value base11_10747, Value d_10726, Value tone3_10737, Value p_10727, Value inked2_10776, double u_10745, Value grey2_10758, Value edge7_10752, Value sun_10741, Value lum2_10740, Value topL_10750, Value footL_10751, Value rgb12_10757, Value night11_10774) { Globals& G = *now_; 
if (!truthy(L5_10914)) {
return undefined;
}
for (Walk t4725(L5_10914); t4725.next();) { Value q2_10915 = t4725.now();
{
if (truthy(({ const Value t4731 = ({ const Value t4729 = ({ const bool t4727 = less(get(q2_10915, NM(429), SITE(2716)), lv_10732, 1); t4727 ? Value(t4727) : ({ const bool t4726 = tiny_10743; !t4726 ? Value(t4726) : get(q2_10915, NM(429), SITE(2717)); }); }); truthy(t4729) ? t4729 : ({ const Value t4728 = get(o_10724, NM(430), SITE(2718)); !truthy(t4728) ? t4728 : get(q2_10915, NM(366), SITE(2719)); }); }); truthy(t4731) ? t4731 : ({ const Value t4730 = get(o_10724, NM(431), SITE(2720)); !truthy(t4730) ? t4730 : get(q2_10915, NM(432), SITE(2721)); }); }))) {
continue;
}
double al_10916 = (equal(get(q2_10915, NM(429), SITE(2723)), Value(2.0)) ? fin2_10734 : (truthy(get(q2_10915, NM(429), SITE(2722))) ? fin_10733 : 1.0));
if ((al_10916 <= 0.0)) {
continue;
}
if (bare6_10735) {
{
(void)f303(Value((W9_10744 * 0.8)), Value(0.8), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4732 = ink2_10738; set(ctx_10719, NM(289), t4732, SITE(2724)); t4732; });
(void)({ const Value t4733 = ctx_10719; ({ const Value t4734[] = {get(q2_10915, NM(124), SITE(2725))}; invoke(t4733, NM(291), SITE(2726), t4734, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_10915, NM(4), SITE(2727)))) {
{
if (!truthy(P15_10736)) {
{
if (!truthy(({ const Value t4735 = regex(TX(390), ""); ({ const Value t4736[] = {get(q2_10915, NM(364), SITE(2728))}; invoke(t4735, NM(72), SITE(2729), t4736, uint32_t(1)); }); }))) {
(void)f304(get(q2_10915, NM(124), SITE(2730)), fill_10739, Value((W9_10744 * 0.7)), Value((0.6 * al_10916)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
}
continue;
}
}
if (equal(get(q2_10915, NM(364), SITE(2731)), TX(304))) {
{
(void)f319(get(q2_10915, NM(124), SITE(2732)), (W9_10744 * 0.8), (0.9 * al_10916), undefined, P15_10736, fill_10739, base11_10747, ctx_10719, o_10724, lv_10732, d_10726, edge7_10752, grey2_10758, ink2_10738, u_10745, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757);
continue;
}
}
if (equal(get(q2_10915, NM(364), SITE(2733)), TX(198))) {
{
(void)({ const double t4737 = (num(base11_10747) * al_10916); set(ctx_10719, NM(30), Value(t4737), SITE(2734)); t4737; });
(void)({ const Value t4738 = TX(391); set(ctx_10719, NM(27), t4738, SITE(2735)); t4738; });
(void)({ const Value t4739 = ctx_10719; ({ const Value t4740[] = {get(q2_10915, NM(124), SITE(2736))}; invoke(t4739, NM(204), SITE(2737), t4740, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t4742 = ({ const bool t4741 = equal(element(get(q2_10915, NM(364), SITE(2738)), 0.0), TX(392)); !t4741 ? Value(t4741) : get(o_10724, NM(233), SITE(2739)); }); !truthy(t4742) ? t4742 : get(d_10726, NM(189), SITE(2740)); }))) {
{
(void)({ const Value t4743 = ctx_10719; invoke(t4743, NM(35), SITE(2741), nullptr, uint32_t(0)); });
(void)({ const Value t4744 = base11_10747; set(ctx_10719, NM(30), t4744, SITE(2742)); t4744; });
(void)({ const Value t4748 = ({ const Value t4745[] = {({ const Value t4746 = get(q2_10915, NM(364), SITE(2743)); ({ const Value t4747[] = {Value(1.0)}; invoke(t4746, NM(74), SITE(2744), t4747, uint32_t(1)); }); })}; call(tone3_10737, undefined, t4745, uint32_t(1)); }); set(ctx_10719, NM(27), t4748, SITE(2745)); t4748; });
(void)({ const Value t4749 = ctx_10719; ({ const Value t4750[] = {get(q2_10915, NM(124), SITE(2746))}; invoke(t4749, NM(204), SITE(2747), t4750, uint32_t(1)); }); });
(void)({ const Value t4751 = ctx_10719; ({ const Value t4752[] = {get(q2_10915, NM(124), SITE(2748))}; invoke(t4751, NM(121), SITE(2749), t4752, uint32_t(1)); }); });
Value m3_10921 = ({ Value t4753 = get(p_10727, NM(143), SITE(2750)); f183(t4753, d_10726, Jmin(3.0, (1500.0 / num(get(d_10726, NM(85), SITE(2751))))), undefined, MISSING); });
if (truthy(m3_10921)) {
(void)f315(m3_10921, 1.0, ctx_10719, base11_10747, o_10724, P15_10736, sun_10741, lum2_10740);
}
(void)({ const Value t4754 = ctx_10719; invoke(t4754, NM(40), SITE(2752), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_10915, NM(364), SITE(2753)), 0.0), TX(392))) {
{
(void)({ Value t4758 = get(q2_10915, NM(124), SITE(2754)); f319(t4758, (W9_10744 * 0.5), (0.35 * al_10916), ({ const Value t4755[] = {({ const Value t4756 = get(q2_10915, NM(364), SITE(2755)); ({ const Value t4757[] = {Value(1.0)}; invoke(t4756, NM(74), SITE(2756), t4757, uint32_t(1)); }); })}; call(tone3_10737, undefined, t4755, uint32_t(1)); }), P15_10736, fill_10739, base11_10747, ctx_10719, o_10724, lv_10732, d_10726, edge7_10752, grey2_10758, ink2_10738, u_10745, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757); });
continue;
}
}
if (equal(get(q2_10915, NM(364), SITE(2757)), TX(393))) {
{
if (truthy(get(P15_10736, NM(433), SITE(2758)))) {
(void)({ Value t4760 = get(q2_10915, NM(124), SITE(2759)); f319(t4760, (W9_10744 * 0.8), (0.9 * al_10916), ({ const Value t4759[] = {get(P15_10736, NM(433), SITE(2760))}; call(tone3_10737, undefined, t4759, uint32_t(1)); }), P15_10736, fill_10739, base11_10747, ctx_10719, o_10724, lv_10732, d_10726, edge7_10752, grey2_10758, ink2_10738, u_10745, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757); });
}
continue;
}
}
if (equal(get(q2_10915, NM(364), SITE(2761)), TX(394))) {
{
(void)({ Value t4763 = get(q2_10915, NM(124), SITE(2762)); f319(t4763, (W9_10744 * 0.8), (0.9 * al_10916), ({ const Value t4761[] = {({ const Value t4762 = get(P15_10736, NM(328), SITE(2763)); truthy(t4762) ? t4762 : TX(395); })}; call(tone3_10737, undefined, t4761, uint32_t(1)); }), P15_10736, fill_10739, base11_10747, ctx_10719, o_10724, lv_10732, d_10726, edge7_10752, grey2_10758, ink2_10738, u_10745, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757); });
continue;
}
}
(void)({ const double t4765 = ({ double t4764 = (num(base11_10747) * al_10916); (t4764 * (equal(get(q2_10915, NM(364), SITE(2765)), TX(396)) ? 0.62 : (equal(get(q2_10915, NM(364), SITE(2764)), TX(118)) ? 0.34 : 1.0))); }); set(ctx_10719, NM(30), Value(t4765), SITE(2766)); t4765; });
(void)({ const Value t4766 = f326(get(q2_10915, NM(364), SITE(2767)), q2_10915, night11_10774, ctx_10719, tone3_10737); set(ctx_10719, NM(27), t4766, SITE(2768)); t4766; });
(void)({ const Value t4767 = ctx_10719; ({ const Value t4768[] = {get(q2_10915, NM(124), SITE(2769))}; invoke(t4767, NM(204), SITE(2770), t4768, uint32_t(1)); }); });
(void)({ double t4769 = (W9_10744 * (equal(get(q2_10915, NM(429), SITE(2771)), Value(2.0)) ? 0.5 : 0.65)); f303(Value(t4769), Value(((equal(get(q2_10915, NM(429), SITE(2772)), Value(2.0)) ? 0.6 : 0.8) * al_10916)), u_10745, ctx_10719, base11_10747); });
(void)({ const Value t4772 = (truthy(({ const Value t4770 = regex(TX(398), ""); ({ const Value t4771[] = {get(q2_10915, NM(364), SITE(2773))}; invoke(t4770, NM(72), SITE(2774), t4771, uint32_t(1)); }); })) ? inked2_10776 : TX(397)); set(ctx_10719, NM(289), t4772, SITE(2775)); t4772; });
(void)({ const Value t4773 = ctx_10719; ({ const Value t4774[] = {get(q2_10915, NM(124), SITE(2776))}; invoke(t4773, NM(291), SITE(2777), t4774, uint32_t(1)); }); });
continue;
}
}
if (equal(get(q2_10915, NM(364), SITE(2778)), TX(198))) {
{
if (truthy(P15_10736)) {
{
(void)({ const double t4775 = (num(base11_10747) * al_10916); set(ctx_10719, NM(30), Value(t4775), SITE(2779)); t4775; });
(void)({ const Value t4776 = TX(241); set(ctx_10719, NM(325), t4776, SITE(2780)); t4776; });
(void)({ const Value t4777 = TX(399); set(ctx_10719, NM(289), t4777, SITE(2781)); t4777; });
(void)({ const Value t4778 = get(q2_10915, NM(4), SITE(2782)); set(ctx_10719, NM(290), t4778, SITE(2783)); t4778; });
(void)({ const Value t4779 = ctx_10719; ({ const Value t4780[] = {get(q2_10915, NM(124), SITE(2784))}; invoke(t4779, NM(291), SITE(2785), t4780, uint32_t(1)); }); });
(void)({ const Value t4781 = TX(225); set(ctx_10719, NM(325), t4781, SITE(2786)); t4781; });
}
}
continue;
}
}
double px4_10917 = (num(get(q2_10915, NM(4), SITE(2787))) * u_10745); Value dark5_10918 = ({ const Value t4782 = regex(TX(398), ""); ({ const Value t4783[] = {get(q2_10915, NM(364), SITE(2788))}; invoke(t4782, NM(72), SITE(2789), t4783, uint32_t(1)); }); }); Value T6_10919 = ({ const Value t4793 = ({ Value t4785; t4785 = ({ const Value t4787 = ({ Value t4786 = G.STUFF_691; element(t4786, get(q2_10915, NM(364), SITE(2790))); }); if (t4787.none()) goto L4784; element(t4787, 1.0); }); L4784: t4785; }); truthy(t4793) ? t4793 : (equal(get(q2_10915, NM(364), SITE(2797)), TX(304)) ? (truthy(P15_10736) ? listed({({ const Value t4788[] = {get(P15_10736, NM(186), SITE(2791)), TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4788, uint32_t(3)); }), ({ const Value t4789[] = {get(P15_10736, NM(186), SITE(2792)), TX(365), Value(0.12)}; call(G.mix4_712, undefined, t4789, uint32_t(3)); }), ({ const Value t4790[] = {get(P15_10736, NM(186), SITE(2793)), TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4790, uint32_t(3)); })}) : null) : listed({({ const Value t4791[] = {get(q2_10915, NM(364), SITE(2794)), TX(365), Value(0.5)}; call(G.mix4_712, undefined, t4791, uint32_t(3)); }), get(q2_10915, NM(364), SITE(2795)), ({ const Value t4792[] = {get(q2_10915, NM(364), SITE(2796)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4792, uint32_t(3)); })})); });
(void)({ const Value t4794 = (truthy(get(q2_10915, NM(15), SITE(2798))) ? TX(225) : TX(241)); set(ctx_10719, NM(325), t4794, SITE(2799)); t4794; });
(void)({ const double t4795 = (num(base11_10747) * al_10916); set(ctx_10719, NM(30), Value(t4795), SITE(2800)); t4795; });
if (!truthy(P15_10736)) {
{
if ((px4_10917 > 2.2)) {
{
(void)({ const Value t4796 = ink2_10738; set(ctx_10719, NM(289), t4796, SITE(2801)); t4796; });
(void)({ const Value t4797 = get(q2_10915, NM(4), SITE(2802)); set(ctx_10719, NM(290), t4797, SITE(2803)); t4797; });
(void)({ const Value t4798 = ctx_10719; ({ const Value t4799[] = {get(q2_10915, NM(124), SITE(2804))}; invoke(t4798, NM(291), SITE(2805), t4799, uint32_t(1)); }); });
(void)({ const Value t4800 = fill_10739; set(ctx_10719, NM(289), t4800, SITE(2806)); t4800; });
(void)({ const double t4801 = (num(get(q2_10915, NM(4), SITE(2807))) - (1.2 / u_10745)); set(ctx_10719, NM(290), Value(t4801), SITE(2808)); t4801; });
(void)({ const Value t4802 = ctx_10719; ({ const Value t4803[] = {get(q2_10915, NM(124), SITE(2809))}; invoke(t4802, NM(291), SITE(2810), t4803, uint32_t(1)); }); });
}
} else {
{
(void)f303(Value(0.8), Value((0.6 * al_10916)), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4804 = ink2_10738; set(ctx_10719, NM(289), t4804, SITE(2811)); t4804; });
(void)({ const Value t4805 = ctx_10719; ({ const Value t4806[] = {get(q2_10915, NM(124), SITE(2812))}; invoke(t4805, NM(291), SITE(2813), t4806, uint32_t(1)); }); });
}
}
(void)({ const Value t4807 = TX(225); set(ctx_10719, NM(325), t4807, SITE(2814)); t4807; });
continue;
}
}
if ((px4_10917 < 1.7)) {
{
(void)({ const Value t4809 = ({ const Value t4808[] = {element(T6_10919, 1.0)}; call(tone3_10737, undefined, t4808, uint32_t(1)); }); set(ctx_10719, NM(289), t4809, SITE(2815)); t4809; });
(void)({ const double t4810 = Jmax(num(get(q2_10915, NM(4), SITE(2816))), (0.55 / u_10745)); set(ctx_10719, NM(290), Value(t4810), SITE(2817)); t4810; });
(void)({ const Value t4811 = ctx_10719; ({ const Value t4812[] = {get(q2_10915, NM(124), SITE(2818))}; invoke(t4811, NM(291), SITE(2819), t4812, uint32_t(1)); }); });
(void)({ const Value t4813 = TX(225); set(ctx_10719, NM(325), t4813, SITE(2820)); t4813; });
continue;
}
}
(void)({ const Value t4815 = (truthy(dark5_10918) ? inked2_10776 : ({ const Value t4814[] = {TX(362)}; call(tone3_10737, undefined, t4814, uint32_t(1)); })); set(ctx_10719, NM(289), t4815, SITE(2821)); t4815; });
(void)({ const Value t4816 = add(get(q2_10915, NM(4), SITE(2822)), Value(Jmin(0.5, (0.9 / u_10745)))); set(ctx_10719, NM(290), t4816, SITE(2823)); t4816; });
(void)({ const Value t4817 = ctx_10719; ({ const Value t4818[] = {get(q2_10915, NM(124), SITE(2824))}; invoke(t4817, NM(291), SITE(2825), t4818, uint32_t(1)); }); });
(void)({ const Value t4820 = ({ const Value t4819[] = {element(T6_10919, 0.0)}; call(tone3_10737, undefined, t4819, uint32_t(1)); }); set(ctx_10719, NM(289), t4820, SITE(2826)); t4820; });
(void)({ const Value t4821 = get(q2_10915, NM(4), SITE(2827)); set(ctx_10719, NM(290), t4821, SITE(2828)); t4821; });
(void)({ const Value t4822 = ctx_10719; ({ const Value t4823[] = {get(q2_10915, NM(124), SITE(2829))}; invoke(t4822, NM(291), SITE(2830), t4823, uint32_t(1)); }); });
double h4_10920 = (num(get(q2_10915, NM(4), SITE(2831))) * 0.13);
(void)({ const Value t4824 = ctx_10719; invoke(t4824, NM(35), SITE(2832), nullptr, uint32_t(0)); });
(void)({ const Value t4825 = ctx_10719; ({ const Value t4826[] = {Value((num(element(get(q2_10915, NM(126), SITE(2833)), 0.0)) * h4_10920)), Value((num(element(get(q2_10915, NM(126), SITE(2834)), 1.0)) * h4_10920))}; invoke(t4825, NM(187), SITE(2835), t4826, uint32_t(2)); }); });
(void)({ const Value t4828 = ({ const Value t4827[] = {element(T6_10919, 1.0)}; call(tone3_10737, undefined, t4827, uint32_t(1)); }); set(ctx_10719, NM(289), t4828, SITE(2836)); t4828; });
(void)({ const double t4829 = (num(get(q2_10915, NM(4), SITE(2837))) * 0.66); set(ctx_10719, NM(290), Value(t4829), SITE(2838)); t4829; });
(void)({ const Value t4830 = ctx_10719; ({ const Value t4831[] = {get(q2_10915, NM(124), SITE(2839))}; invoke(t4830, NM(291), SITE(2840), t4831, uint32_t(1)); }); });
if ((px4_10917 > 3.0)) {
{
(void)({ const Value t4832 = ctx_10719; ({ const Value t4833[] = {Value(((num(element(get(q2_10915, NM(126), SITE(2841)), 0.0)) * h4_10920) * 0.7)), Value(((num(element(get(q2_10915, NM(126), SITE(2842)), 1.0)) * h4_10920) * 0.7))}; invoke(t4832, NM(187), SITE(2843), t4833, uint32_t(2)); }); });
(void)({ const Value t4835 = ({ const Value t4834[] = {element(T6_10919, 2.0)}; call(tone3_10737, undefined, t4834, uint32_t(1)); }); set(ctx_10719, NM(289), t4835, SITE(2844)); t4835; });
(void)({ const double t4836 = (num(get(q2_10915, NM(4), SITE(2845))) * 0.24); set(ctx_10719, NM(290), Value(t4836), SITE(2846)); t4836; });
(void)({ const Value t4837 = ctx_10719; ({ const Value t4838[] = {get(q2_10915, NM(124), SITE(2847))}; invoke(t4837, NM(291), SITE(2848), t4838, uint32_t(1)); }); });
}
}
(void)({ const Value t4839 = ctx_10719; invoke(t4839, NM(40), SITE(2849), nullptr, uint32_t(0)); });
(void)({ const Value t4840 = TX(225); set(ctx_10719, NM(325), t4840, SITE(2850)); t4840; });
}
}
return undefined;
}
// rag 24968
double f352(double m3_11079) { 
double z_11080 = (std::sin(((m3_11079 * 127.1) + 3.7)) * 43758.5);
return (z_11080 - std::floor(z_11080));
}
// disc2 38024
Value f405(Value x_11445, Value y_11446, double rx_11447, double ry_11448, Value col_11449, Value L5_11428) { 
return ({ const Value t6162 = L5_11428; ({ const Value t6163[] = {listed({Value(1.0), listed({x_11445, y_11446, Value(rx_11447), Value(ry_11448)}), Value(0.0), col_11449})}; invoke(t6162, NM(2), SITE(3824), t6163, uint32_t(1)); }); });
}
// waves 40246
Value w521(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12223 = c[0]; const Value t7364 = c[1]; needObject(t7364); Value H7_12224 = get(t7364, NM(542), SITE(4603)); Value z0_12225 = get(t7364, NM(494), SITE(4604)); Value z1_12226 = get(t7364, NM(609), SITE(4605)); Value t7365 = get(t7364, NM(80), SITE(4606)); if (t7365.undef()) t7365 = Value(0.0); Value id_12227 = t7365; Value t7366 = get(t7364, NM(92), SITE(4607)); if (t7366.undef()) t7366 = ({ const Value t7367[] = {K2_12223}; call(G.roughOf_1183, undefined, t7367, uint32_t(1)); }); Value rough_12228 = t7366; Value t7368 = get(t7364, NM(168), SITE(4608)); if (t7368.undef()) t7368 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_12229 = t7368; Value t7369 = get(t7364, NM(60), SITE(4609)); if (t7369.undef()) t7369 = Value(1.0); Value a2_12230 = t7369; 
const Value t7370 = K2_12223; needObject(t7370); Value c2_12231 = get(t7370, NM(186), SITE(4610)); Value css12_12232 = get(t7370, NM(555), SITE(4611)); Value mixc18_12233 = get(t7370, NM(556), SITE(4612)); Value L5_12234 = get(t7370, NM(207), SITE(4613)); Value PX_12235 = get(t7370, NM(592), SITE(4614)); Value PY_12236 = get(t7370, NM(593), SITE(4615)); Value box11_12237 = get(t7370, NM(476), SITE(4616)); Value right2_12238 = get(t7370, NM(595), SITE(4617)); Value s2_12239 = get(t7370, NM(103), SITE(4618)); Value f3_12240 = get(t7370, NM(116), SITE(4619)); Value dz_12241 = get(t7370, NM(587), SITE(4620)); Value time_12242 = get(t7370, NM(502), SITE(4621)); Value here3_12243 = get(t7370, NM(501), SITE(4622)); Value y02_12244 = ({ const Value t7371[] = {H7_12224, z1_12226}; call(PY_12236, undefined, t7371, uint32_t(2)); }); Value y12_12245 = ({ const Value t7372[] = {H7_12224, z0_12225}; call(PY_12236, undefined, t7372, uint32_t(2)); }); double tall2_12246 = (num(y12_12245) - num(y02_12244));
if ((tall2_12246 < 1.5)) {
return undefined;
}
const Value t7373 = f518(K2_12223); needObject(t7373); Value S44_12247 = get(t7373, NM(103), SITE(4623)); Value M7_12248 = get(t7373, NM(302), SITE(4624)); double wind_12249 = ((-num(({ const Value t7374 = get(here3_12243, NM(578), SITE(4625)); truthy(t7374) ? t7374 : Value(0.0); }))) * 0.22); Value gone2_12250 = f520(K2_12223); Value light5_12251 = ({ const Value t7375[] = {({ const Value t7376[] = {get(L5_12234, NM(579), SITE(4626)), get(L5_12234, NM(49), SITE(4627)), Value(0.3)}; call(mixc18_12233, undefined, t7376, uint32_t(3)); }), G.WHITE4_1179, Value((0.22 + (0.22 * num(get(L5_12234, NM(576), SITE(4628))))))}; call(mixc18_12233, undefined, t7375, uint32_t(3)); }); Value dark5_12252 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12234, NM(13), SITE(4629)), ({ const Value t7379 = L5_12234; ({ const Value t7380[] = {tint4_12229}; invoke(t7379, NM(193), SITE(4630), t7380, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_12233, undefined, t7378, uint32_t(3)); }), G.BLACK4_1180, Value(0.34)}; call(mixc18_12233, undefined, t7377, uint32_t(3)); }); double calm2_12253 = (1.0 - num(rough_12228)); Value D11_12254 = Value(array()); Value W9_12255 = Value(array()); Value G22_12256 = Value(array()); Value C7_12257 = Value(array()); double many4_12258 = (0.42 + (0.5 * num(rough_12228)));
{ double i_12260 = std::ceil(({ double t7382 = std::log((num(z0_12225) / G.AT0_1186)); (t7382 / std::log(G.ROW_1185)); })); double i1_12261 = std::floor(({ double t7383 = std::log((num(z1_12226) / G.AT0_1186)); (t7383 / std::log(G.ROW_1185)); }));
for (; (i_12260 <= i1_12261); (i_12260 = (i_12260 + 1.0))) {
{
double lev_12262 = 0.0;
while (((lev_12262 < 7.0) && !truthy(double(i32(({ double t7384 = i_12260; double(i32(t7384) >> (u32(lev_12262) & 31)); })) & i32(1.0))))) {
(lev_12262 = (lev_12262 + 1.0));
}
double z_12263 = ({ double t7386 = G.AT0_1186; (t7386 * ({ double t7385 = G.ROW_1185; Jpow(t7385, i_12260); })); }); Value y_12264 = ({ const Value t7387[] = {H7_12224, Value(z_12263)}; call(PY_12236, undefined, t7387, uint32_t(2)); }); double room9_12265 = ({ double t7389 = (num(({ const Value t7388[] = {H7_12224, Value((z_12263 / G.ROW_1185))}; call(PY_12236, undefined, t7388, uint32_t(2)); })) - num(y_12264)); (t7389 * Jpow(2.0, lev_12262)); }); Value show4_12266 = ({ const Value t7390[] = {Value(((room9_12265 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t7390, uint32_t(1)); });
if (less(show4_12266, Value(0.05), 0)) {
continue;
}
double m3_12267 = (num(f3_12240) / num(add(Value(z_12263), dz_12241))); double gap3_12268 = Jmax(9.0, (z_12263 * (0.1 + (0.16 * num(({ const Value t7391[] = {id_12227, Value(3102.0), Value(i_12260)}; call(G.hash_268, undefined, t7391, uint32_t(3)); })))))); double sh4_12269 = (num(gone2_12250) * (0.7 + (0.6 * num(({ const Value t7392[] = {id_12227, Value(3103.0), Value(i_12260)}; call(G.hash_268, undefined, t7392, uint32_t(3)); }))))); double a0_12270 = (std::floor((((num(s2_12239) - (({ Value t7394 = ({ const Value t7393[] = {s2_12239, Value(z_12263)}; call(PX_12235, undefined, t7393, uint32_t(2)); }); (num(t7394) - num(get(box11_12237, NM(7), SITE(4631)))); }) / m3_12267)) - sh4_12269) / gap3_12268)) - 1.0); double b0_12271 = (std::ceil(((num(add(s2_12239, Value(((num(right2_12238) - num(({ const Value t7395[] = {s2_12239, Value(z_12263)}; call(PX_12235, undefined, t7395, uint32_t(2)); }))) / m3_12267)))) - sh4_12269) / gap3_12268)) + 1.0);
if (((b0_12271 - a0_12270) > 90.0)) {
continue;
}
{ double j_12272 = a0_12270;
for (; (j_12272 <= b0_12271); (j_12272 = (j_12272 + 1.0))) {
{
Value r4_12273 = ({ const Value t7397[] = {add(id_12227, Value(i_12260)), Value(3104.0), Value(j_12272)}; call(G.hash_268, undefined, t7397, uint32_t(3)); });
if (less(r4_12273, Value(many4_12258), 1)) {
continue;
}
double big4_12274 = (num(show4_12266) * num(({ const Value t7398[] = {Value((((many4_12258 - num(r4_12273)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t7398, uint32_t(1)); }))); double X_12275 = ((({ double t7400 = j_12272; (t7400 + (0.8 * num(({ const Value t7399[] = {add(id_12227, Value(i_12260)), Value(3105.0), Value(j_12272)}; call(G.hash_268, undefined, t7399, uint32_t(3)); })))); }) * gap3_12268) + sh4_12269); Value x_12276 = ({ const Value t7401[] = {Value(X_12275), Value(z_12263)}; call(PX_12235, undefined, t7401, uint32_t(2)); }); double wl_12277 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t7402[] = {add(id_12227, Value(i_12260)), Value(3106.0), Value(j_12272)}; call(G.hash_268, undefined, t7402, uint32_t(3)); })))) + (5.0 * calm2_12253)) * Jmin((m3_12267 * 1.4), 6.0))) * (0.3 + (0.7 * big4_12274))); double bob_12278 = ({ double t7405 = (num(rough_12228) * 0.5); (t7405 * std::sin(({ double t7404 = ({ double t7403 = (num(time_12242) * num(add(Value(1.1), r4_12273))); (t7403 + (j_12272 * 2.1)); }); (t7404 + i_12260); }))); }); double th2_12279 = (Jmax(0.7, Jmin(2.4, (m3_12267 * (0.1 + (0.22 * num(rough_12228)))))) * big4_12274); double px3_12280 = ({ Value t7408 = element(S44_12247, 1.0); (num(t7408) * std::exp((-Jpow(({ double t7407 = (num(x_12276) - num(element(S44_12247, 0.0))); (t7407 / ({ double t7406 = (10.0 + ((num(y_12264) - num(y02_12244)) * 0.7)); (t7406 + (26.0 * num(rough_12228))); })); }), 2.0)))); }); double pm_12281 = ({ Value t7411 = element(M7_12248, 1.0); (num(t7411) * std::exp((-Jpow(({ double t7410 = (num(x_12276) - num(element(M7_12248, 0.0))); (t7410 / ({ double t7409 = (9.0 + ((num(y_12264) - num(y02_12244)) * 0.6)); (t7409 + (18.0 * num(rough_12228))); })); }), 2.0)))); }); double g_12282 = Jmax(px3_12280, pm_12281);
if ((g_12282 > 0.06)) {
(void)({ const Value t7412 = G22_12256; ({ const Value t7413[] = {listed({Value((num(x_12276) - (wl_12277 / 2.0))), add(y_12264, Value(bob_12278)), Value(wl_12277), Value(th2_12279), Value(g_12282), Value((px3_12280 > pm_12281))})}; invoke(t7412, NM(2), SITE(4632), t7413, uint32_t(1)); }); });
} else {
(void)({ const Value t7414 = ((Jmod((num(r4_12273) * 97.0), 1.0) < 0.5) ? D11_12254 : W9_12255); ({ const Value t7415[] = {listed({Value((num(x_12276) - (wl_12277 / 2.0))), add(y_12264, Value(bob_12278)), Value(wl_12277), Value(th2_12279)})}; invoke(t7414, NM(2), SITE(4633), t7415, uint32_t(1)); }); });
}
if ((less(rough_12228, Value(0.62), 1) && (z_12263 < 2600.0))) {
{
double k_12283 = Jmod(({ double t7417 = (num(time_12242) * 0.35); (t7417 + (num(({ const Value t7416[] = {add(id_12227, Value(i_12260)), Value(3107.0), Value(j_12272)}; call(G.hash_268, undefined, t7416, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t7421 = ({ const Value t7418[] = {add(id_12227, Value(i_12260)), Value(3108.0), Value(j_12272), Value(std::floor(({ double t7420 = (num(time_12242) * 0.35); (t7420 + (num(({ const Value t7419[] = {add(id_12227, Value(i_12260)), Value(3107.0), Value(j_12272)}; call(G.hash_268, undefined, t7419, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t7418, uint32_t(4)); }); less(t7421, Value(((num(rough_12228) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t7422 = C7_12257; ({ const Value t7423[] = {listed({add(x_12276, Value(((wind_12249 * k_12283) * m3_12267))), Value((num(y_12264) - 0.5)), Value(Jmax(2.0, ((wl_12277 * 0.5) * std::sin((k_12283 * M_PI))))), Value(Jmax(1.0, (th2_12279 * 1.1)))})}; invoke(t7422, NM(2), SITE(4634), t7423, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f522(D11_12254, dark5_12252, (num(a2_12230) * (0.1 + (0.28 * num(rough_12228)))), c2_12231, css12_12232);
(void)f522(W9_12255, light5_12251, ({ double t7424 = (num(a2_12230) * (0.14 + (0.2 * num(rough_12228)))); (t7424 * (0.35 + (0.65 * num(get(L5_12234, NM(576), SITE(4635)))))); }), c2_12231, css12_12232);
for (Walk t7425(listed({Value(true), Value(false)})); t7425.next();) { Value sun_12291 = t7425.now();
for (Walk t7426(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t7426.next();) { const Value t7427 = listOf(t7426.now()); Value lo_12292 = element(t7427, 0.0); Value hi_12293 = element(t7427, 1.0);
(void)({ Value t7432 = ({ const Value t7428 = G22_12256; ({ const Value t7429[] = {Value(function(w523, "", 1, {sun_12291, lo_12292, hi_12293}, 2))}; invoke(t7428, NM(70), SITE(4636), t7429, uint32_t(1)); }); }); Value t7433 = (truthy(sun_12291) ? ({ const Value t7430[] = {get(L5_12234, NM(349), SITE(4637)), G.WHITE4_1179, Value(0.25)}; call(mixc18_12233, undefined, t7430, uint32_t(3)); }) : ({ const Value t7431[] = {get(L5_12234, NM(49), SITE(4638)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_12233, undefined, t7431, uint32_t(3)); })); f522(t7432, t7433, (num(a2_12230) * (less(lo_12292, Value(0.1), 0) ? 0.35 : 0.8)), c2_12231, css12_12232); });
}
}
(void)({ Value t7435 = ({ const Value t7434[] = {get(L5_12234, NM(104), SITE(4639)), G.WHITE4_1179, Value((0.25 + (0.7 * num(get(L5_12234, NM(576), SITE(4640))))))}; call(mixc18_12233, undefined, t7434, uint32_t(3)); }); f522(C7_12257, t7435, (num(a2_12230) * 0.85), c2_12231, css12_12232); });
return undefined;
}
// ruffle 40287
Value f524(Value K2_12295, double a2_12296) { Globals& G = *now_; if (missing(a2_12296)) a2_12296 = 1.0; 
const Value t7452 = K2_12295; needObject(t7452); Value c2_12297 = get(t7452, NM(186), SITE(4650)); Value css12_12298 = get(t7452, NM(555), SITE(4651)); Value mixc18_12299 = get(t7452, NM(556), SITE(4652)); Value L5_12300 = get(t7452, NM(207), SITE(4653)); Value here3_12301 = get(t7452, NM(501), SITE(4654)); Value r4_12302 = ({ const Value t7453[] = {K2_12295}; call(G.roughOf_1183, undefined, t7453, uint32_t(1)); });
if (less(r4_12302, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t7457 = ({ const Value t7454[] = {({ const Value t7455[] = {({ const Value t7456[] = {get(L5_12300, NM(13), SITE(4655)), get(L5_12300, NM(579), SITE(4656)), Value((0.55 * num(get(here3_12301, NM(533), SITE(4657)))))}; call(mixc18_12299, undefined, t7456, uint32_t(3)); }), get(L5_12300, NM(104), SITE(4658)), Value(0.22)}; call(mixc18_12299, undefined, t7455, uint32_t(3)); }), Value(((0.42 * num(r4_12302)) * a2_12296))}; call(css12_12298, undefined, t7454, uint32_t(2)); }); set(c2_12297, NM(27), t7457, SITE(4659)); t7457; });
(void)({ const Value t7458 = c2_12297; invoke(t7458, NM(204), SITE(4660), nullptr, uint32_t(0)); });
return undefined;
}
// function 41332
Value w561(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12623 = c.fn->held_()[0]; const Value dom_12634 = c.fn->held_()[1]; const Value c2_12631 = c.fn->held_()[2];  Value a2_12647 = c[0]; Value b_12648 = c[1]; 
return Value(({ Value t8129 = f559(1.0, ({ const Value t8125 = G.NAMES3_1227; ({ const Value t8126[] = {a2_12647}; invoke(t8125, NM(229), SITE(5081), t8126, uint32_t(1)); }); }), world_12623, dom_12634, c2_12631); (num(t8129) - num(f559(1.0, ({ const Value t8127 = G.NAMES3_1227; ({ const Value t8128[] = {b_12648}; invoke(t8127, NM(229), SITE(5082), t8128, uint32_t(1)); }); }), world_12623, dom_12634, c2_12631))); }));
}
// r 46432
Value w633(const Call& c) { Globals& G = *now_; (void)c;   const Value o_13206 = c.fn->held_()[0];  Value n3_13238 = c[0]; 
return ({ const Value t9705[] = {get(o_13206, NM(492), SITE(6027)), n3_13238}; call(G.hash_268, undefined, t9705, uint32_t(2)); });
}
// nameOf3 48599
Value f770(Value t_13926) { Globals& G = *now_; 
return ({ const Value t10826 = element(G.SAME_1134, t_13926); truthy(t10826) ? t10826 : t_13926; });
}
// owner 48611
Value f778(Value j_13942, Value key7_13943, Box* owners_13457, Box* seed2_13430, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434) { 
return ({ Value t10847 = add(j_13942, key7_13943); f741(owners_13457->v, t10847, Value(function(w779, "", 0, {j_13942, key7_13943, Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0)}, 2)), 900.0); });
}
// put7 49064
Value f793(Value s2_13999, Value p_14000, Value q2_14001, Value r4_13996) { Globals& G = *now_; 
Value A3_14002 = element(G.SHAPES_292, p_14000); Value B14_14003 = element(G.SHAPES_292, q2_14001);
if (({ Value t10938 = get(A3_14002, NM(126), SITE(6877)); !equal(t10938, get(B14_14003, NM(126), SITE(6878))); })) {
(void)({ const Value t10939 = r4_13996; ({ const Value t10940[] = {made(SHAPE(124), {Value((num(s2_13999) - num(({ const Value t10941[] = {p_14000, q2_14001}; call(G.taper_310, undefined, t10941, uint32_t(2)); })))), Value(1.0), get(A3_14002, NM(126), SITE(6879)), get(B14_14003, NM(126), SITE(6880))})}; invoke(t10939, NM(2), SITE(6881), t10940, uint32_t(1)); }); });
}
if (({ Value t10942 = get(A3_14002, NM(302), SITE(6882)); !equal(t10942, get(B14_14003, NM(302), SITE(6883))); })) {
(void)({ const Value t10943 = r4_13996; ({ const Value t10944[] = {made(SHAPE(124), {add(s2_13999, ({ const Value t10945[] = {p_14000, q2_14001}; call(G.taper_310, undefined, t10945, uint32_t(2)); })), Value((-1.0)), get(B14_14003, NM(302), SITE(6884)), get(A3_14002, NM(302), SITE(6885))})}; invoke(t10943, NM(2), SITE(6886), t10944, uint32_t(1)); }); });
}
return undefined;
}
// stonesIn 51237
Value f892(Value w_14758, Value a2_14759, Value b_14760) { 
Value l_14761 = Value(array());
if (!equal(get(get(w_14758, NM(104), SITE(8076)), NM(80), SITE(8077)), TX(509))) {
return l_14761;
}
{ double k_14762 = std::ceil((num(a2_14759) / 1000.0));
for (; less(Value((k_14762 * 1000.0)), b_14760, 0); (k_14762 = (k_14762 + 1.0))) {
{
double s2_14763 = (k_14762 * 1000.0);
if (truthy(({ const Value t12452 = get(({ Value t12447 = get(get(w_14758, NM(104), SITE(8078)), NM(675), SITE(8079)); element(t12447, get(({ const Value t12445 = w_14758; ({ const Value t12446[] = {Value(s2_14763)}; invoke(t12445, NM(480), SITE(8080), t12446, uint32_t(1)); }); }), NM(199), SITE(8081))); }), NM(487), SITE(8082)); truthy(t12452) ? t12452 : ({ const Value t12450 = ({ const Value t12448 = w_14758; ({ const Value t12449[] = {Value((s2_14763 - 110.0)), Value((s2_14763 + 110.0))}; invoke(t12448, NM(100), SITE(8083), t12449, uint32_t(2)); }); }); ({ const Value t12451[] = {Value(function(w893, "", 1, {Value(s2_14763)}, 2))}; invoke(t12450, NM(73), SITE(8084), t12451, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t12453 = l_14761; ({ const Value t12454[] = {made(SHAPE(151), {TX(762), Value(s2_14763), Value(Jmod(std::fabs(k_14762), 1000.0))})}; invoke(t12453, NM(2), SITE(8085), t12454, uint32_t(1)); }); });
}
} }
return l_14761;
}
// patch2 55813
Value w918(const Call& c) { Globals& G = *now_; (void)c;     const Value t13029 = c[0]; needObject(t13029); Value Z7_15030 = get(t13029, NM(867), SITE(8518)); Value e_15031 = get(t13029, NM(549), SITE(8519)); Value f3_15032 = get(t13029, NM(116), SITE(8520)); Value dir_15033 = get(t13029, NM(370), SITE(8521)); Value hi_15034 = get(t13029, NM(320), SITE(8522)); Value reach9_15035 = get(t13029, NM(214), SITE(8523)); Value gap3_15036 = get(t13029, NM(359), SITE(8524)); Value edges2_15037 = get(t13029, NM(868), SITE(8525)); Value rough_15038 = get(t13029, NM(92), SITE(8526)); Value steps3_15039 = get(t13029, NM(869), SITE(8527)); Value warm16_15040 = get(t13029, NM(766), SITE(8528)); Value gain2_15041 = get(t13029, NM(870), SITE(8529)); 
double near15_15042 = Jmin(10.0, (num(Z7_15030) - 8.0)); Value key7_15043 = ({ const Value t13032 = ({ const Value t13030 = listed({Value((num(Z7_15030) * 2.0)), Value((num(e_15031) * 10.0)), Value((num(f3_15032) / 8.0)), dir_15033, Value((num(hi_15034) * 5.0)), reach9_15035, Value((num(gap3_15036) * 4.0)), Value((num(element(edges2_15037, 0.0)) * 2.0)), Value((num(element(edges2_15037, 1.0)) * 2.0)), Value((num(rough_15038) * 10.0)), steps3_15039, Value((num(warm16_15040) * 10.0)), Value((num(gain2_15041) * 5.0))}); ({ const Value t13031[] = {get(global(NM(14), SITE(8530)), NM(15), SITE(8531))}; invoke(t13030, NM(16), SITE(8532), t13031, uint32_t(1)); }); }); invoke(t13032, NM(17), SITE(8533), nullptr, uint32_t(0)); });
Value q2_15044 = ({ const Value t13033 = G.have_1781; ({ const Value t13034[] = {key7_15043}; invoke(t13033, NM(75), SITE(8534), t13034, uint32_t(1)); }); });
if (truthy(q2_15044)) {
{
(void)({ const Value t13035 = G.have_1781; ({ const Value t13036[] = {key7_15043}; invoke(t13035, NM(115), SITE(8535), t13036, uint32_t(1)); }); });
(void)({ const Value t13037 = G.have_1781; ({ const Value t13038[] = {key7_15043, q2_15044}; invoke(t13037, NM(76), SITE(8536), t13038, uint32_t(2)); }); });
return q2_15044;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15046 = f919(G.FAR3_1779, e_15031, f3_15032, Z7_15030); double y12_15047 = f919((-near15_15042), e_15031, f3_15032, Z7_15030); double x12_15048 = ({ double t13039 = (num(reach9_15035) * num(f3_15032)); (t13039 / (num(Z7_15030) - 3.0)); }); Value cv_15049 = ({ const Value t13040 = global(NM(5), SITE(8537)); ({ const Value t13041[] = {TX(19)}; invoke(t13040, NM(41), SITE(8538), t13041, uint32_t(1)); }); });
(void)({ const double t13042 = G.NX_1777; set(cv_15049, NM(29), Value(t13042), SITE(8539)); t13042; });
(void)({ const double t13043 = G.NY_1778; set(cv_15049, NM(42), Value(t13043), SITE(8540)); t13043; });
Value x_15050 = ({ const Value t13044 = cv_15049; ({ const Value t13045[] = {TX(20)}; invoke(t13044, NM(43), SITE(8541), t13045, uint32_t(1)); }); }); Value im_15051 = ({ Value t13047; t13047 = ({ const Value t13048 = x_15050; const Value t13049 = get(t13048, NM(871), SITE(8542)); if (t13049.none()) goto L13046; ({ const Value t13050[] = {Value(G.NX_1777), Value(G.NY_1778)}; call(t13049, t13048, t13050, uint32_t(2)); }); }); L13046: t13047; });
if (!truthy(({ Value t13052; t13052 = ({ const Value t13053 = im_15051; if (t13053.none()) goto L13051; get(t13053, NM(235), SITE(8543)); }); L13051: t13052; }))) {
return null;
}
Value D11_15052 = get(im_15051, NM(235), SITE(8544)); Value tint4_15053 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15057 = 0.0;
for (; ({ double t13055 = j_15057; (t13055 < G.NY_1778); }); (j_15057 = (j_15057 + 1.0))) {
{
double y_15058 = (y02_15046 + ({ double t13056 = ((y12_15047 - y02_15046) * j_15057); (t13056 / (G.NY_1778 - 1.0)); })); double z_15059 = (1.0 / ({ double t13057 = (1.0 / num(Z7_15030)); (t13057 + (y_15058 / (num(e_15031) * num(f3_15032)))); })); double u_15060 = (z_15059 - num(Z7_15030)); double side8_15061 = ({ Value t13060 = ({ const Value t13058[] = {Value((G.FAR3_1779 - u_15060)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13058, uint32_t(3)); }); (num(t13060) * num(({ const Value t13059[] = {Value((u_15060 + near15_15042)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13059, uint32_t(3)); }))); }); double off3_15062 = ({ double t13061 = (num(element(edges2_15037, 0.0)) - u_15060); Jmax(t13061, (u_15060 - num(element(edges2_15037, 1.0)))); }); double k_15063 = (side8_15061 * (1.0 - ({ double t13063 = (1.0 - num(rough_15038)); (t13063 * num(({ const Value t13062[] = {Value(off3_15062), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13062, uint32_t(3)); }))); })));
{ double i_15064 = 0.0;
for (; ({ double t13065 = i_15064; (t13065 < G.NX_1777); }); (i_15064 = (i_15064 + 1.0))) {
{
double s2_15065 = ({ double t13066 = i_15064; (t13066 / (G.NX_1777 - 1.0)); }); double X_15066 = ((x12_15048 * s2_15065) * s2_15065); double a2_15067 = ((X_15066 * z_15059) / num(f3_15032)); double b_15068 = ((-u_15060) * num(dir_15033)); double E2_15069 = ({ double t13072 = ({ double t13068 = (num(gain2_15041) * k_15063); (t13068 * (1.0 - num(({ const Value t13067[] = {Value(s2_15065), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13067, uint32_t(3)); })))); }); (t13072 * ({ double t13071 = ({ double t13069 = (1.0 - (0.3 * num(hi_15034))); (t13069 * f916(a2_15067, b_15068, (-0.66), gap3_15036)); }); (t13071 + ({ double t13070 = (0.8 * num(hi_15034)); (t13070 * f917(a2_15067, b_15068, (-0.66), gap3_15036)); })); })); }); double o_15070 = (({ double t13074 = ({ double t13073 = j_15057; (t13073 * G.NX_1777); }); (t13074 + i_15064); }) * 4.0);
{ double n3_15071 = 0.0;
for (; (n3_15071 < 3.0); (n3_15071 = (n3_15071 + 1.0))) {
{
double G22_15072 = (1.0 + (E2_15069 * Jpow(num(element(tint4_15053, n3_15071)), ((E2_15069 > 1.0) ? 1.0 : E2_15069))));
(void)({ double t13077 = (o_15070 + n3_15071); ({ const double t13076 = (truthy(steps3_15039) ? (255.0 * (Jpow(G22_15072, (1.0 / num(steps3_15039))) - 1.0)) : (255.0 * (1.0 - (1.0 / G22_15072)))); put(D11_15052, Value(t13077), Value(t13076)); t13076; }); });
}
} }
(void)({ const double t13078 = 255.0; put(D11_15052, Value((o_15070 + 3.0)), Value(t13078)); t13078; });
}
} }
}
} }
(void)({ const Value t13079 = x_15050; ({ const Value t13080[] = {im_15051, Value(0.0), Value(0.0)}; invoke(t13079, NM(243), SITE(8545), t13080, uint32_t(3)); }); });
Value wide4_15054 = ({ const Value t13081 = global(NM(5), SITE(8546)); ({ const Value t13082[] = {TX(19)}; invoke(t13081, NM(41), SITE(8547), t13082, uint32_t(1)); }); });
(void)({ const double t13083 = 320.0; set(wide4_15054, NM(29), Value(t13083), SITE(8548)); t13083; });
(void)({ const double t13084 = G.NY_1778; set(wide4_15054, NM(42), Value(t13084), SITE(8549)); t13084; });
Value w_15055 = ({ const Value t13085 = wide4_15054; ({ const Value t13086[] = {TX(20)}; invoke(t13085, NM(43), SITE(8550), t13086, uint32_t(1)); }); });
{ double i_15073 = 0.0;
for (; (i_15073 < 320.0); (i_15073 = (i_15073 + 1.0))) {
{
double s2_15074 = ({ double t13088 = std::sqrt(((i_15073 + 0.5) / 320.0)); (t13088 * (G.NX_1777 - 1.0)); });
(void)({ const Value t13089 = w_15055; ({ const Value t13090[] = {cv_15049, ({ const Value t13091[] = {Value(s2_15074), Value(0.0), Value((G.NX_1777 - 1.0))}; call(G.clamp4_264, undefined, t13091, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1778), Value(i_15073), Value(0.0), Value(1.0), Value(G.NY_1778)}; invoke(t13089, NM(47), SITE(8551), t13090, uint32_t(9)); }); });
}
} }
(void)(q2_15044 = made(SHAPE(157), {wide4_15054, Value(0.0), Value(x12_15048), Value(y02_15046), Value(y12_15047)}));
(void)({ const Value t13092 = G.have_1781; ({ const Value t13093[] = {key7_15043, q2_15044}; invoke(t13092, NM(76), SITE(8552), t13093, uint32_t(2)); }); });
if (({ Value t13094 = get(G.have_1781, NM(111), SITE(8553)); less(t13094, Value(G.KEEP2_1780), 1); })) {
(void)({ const Value t13095 = G.have_1781; ({ const Value t13096[] = {get(({ const Value t13098 = ({ const Value t13097 = G.have_1781; invoke(t13097, NM(112), SITE(8554), nullptr, uint32_t(0)); }); invoke(t13098, NM(113), SITE(8555), nullptr, uint32_t(0)); }), NM(114), SITE(8556))}; invoke(t13095, NM(115), SITE(8557), t13096, uint32_t(1)); }); });
}
return q2_15044;
}
// function 56891
Value w947(const Call& c) { (void)c;   const Value c2_15159 = c.fn->held_()[0];  Value q2_15253 = c[0]; Value i_15254 = c[1]; 
return ({ const Value t13481 = c2_15159; const Value t13482 = element(t13481, (truthy(i_15254) ? TX(257) : TX(258))); ({ const Value t13483[] = {element(q2_15253, 0.0), element(q2_15253, 1.0)}; call(t13482, t13481, t13483, uint32_t(2)); }); });
}
// rect 57284
Value f963(Value a2_15342, Value b_15343, double W9_15344, double H7_15345, Value col_15346, Value ink2_15347, Value area6_15330) { if (missing(ink2_15347)) ink2_15347 = Value(true); 
return ({ const Value t13836[] = {listed({listed({a2_15342, b_15343}), listed({add(a2_15342, Value(W9_15344)), b_15343}), listed({add(a2_15342, Value(W9_15344)), add(b_15343, Value(H7_15345))}), listed({a2_15342, add(b_15343, Value(H7_15345))})}), col_15346, ink2_15347}; call(area6_15330, undefined, t13836, uint32_t(3)); });
}
// shovel 57425
Value w993(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ Value t14000 = listed({listed({Value((num(x_15335) - 0.06)), add(y_15336, Value(0.5))}), listed({add(x_15335, Value(0.18)), Value(0.22)})}); f964(t14000, 0.032, ({ const Value t13999[] = {TX(826)}; call(tint4_15327, undefined, t13999, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14001[] = {listed({listed({add(x_15335, Value(0.1)), Value(0.24)}), listed({add(x_15335, Value(0.25)), Value(0.26)}), listed({add(x_15335, Value(0.29)), Value(0.06)}), listed({add(x_15335, Value(0.2)), Value(0.0)}), listed({add(x_15335, Value(0.11)), Value(0.05)})}), ({ const Value t14002[] = {TX(520)}; call(tint4_15327, undefined, t14002, uint32_t(1)); })}; call(area6_15330, undefined, t14001, uint32_t(2)); });
return undefined;
}
// rake 57429
Value w994(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14004 = listed({listed({Value((num(x_15335) - 0.06)), add(y_15336, Value(0.5))}), listed({add(x_15335, Value(0.2)), Value(0.05)})}); f964(t14004, 0.028, ({ const Value t14003[] = {TX(826)}; call(tint4_15327, undefined, t14003, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14006 = listed({listed({add(x_15335, Value(0.08)), Value(0.04)}), listed({add(x_15335, Value(0.34)), Value(0.04)})}); f964(t14006, 0.04, ({ const Value t14005[] = {TX(520)}; call(tint4_15327, undefined, t14005, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// probe 57603
Value w1041(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3]; const Value it_15337 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
(void)({ Value t14216 = listed({listed({Value((num(x_15335) - 0.05)), y_15336}), listed({add(x_15335, Value(0.2)), Value((num(y_15336) - 0.06))})}); f964(t14216, 0.02, ({ const Value t14215[] = {TX(852)}; call(tint4_15327, undefined, t14215, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14217[] = {Value((num(x_15335) - 0.05)), y_15336, Value(0.03), it_15337, Value(false)}; call(disc2_15331, undefined, t14217, uint32_t(5)); });
return undefined;
}
// horn3 58101
Value f1069(bool far8_15571, Value q2_15422, bool young2_15427, Value o_15421, bool near15_15432, double m3_15425, Box* c2_15416, bool close3_15433, Value face7_15490, Value id_15428) { Globals& G = *now_; 
if ((!truthy(get(q2_15422, NM(1012), SITE(9440))) || (young2_15427 && !equal(get(q2_15422, NM(1012), SITE(9441)), TX(906))))) {
return undefined;
}
Value col_15572 = ({ const Value t14862 = get(o_15421, NM(1012), SITE(9442)); truthy(t14862) ? t14862 : TX(928); }); Value H7_15573 = ({ const Value t14863[] = {col_15572, TX(926), Value(((truthy(get(q2_15422, NM(987), SITE(9447))) ? 0.5 : (truthy(get(o_15421, NM(1012), SITE(9446))) ? 0.0 : (equal(get(q2_15422, NM(1012), SITE(9445)), TX(929)) ? 0.62 : (truthy(({ const Value t14864 = get(q2_15422, NM(506), SITE(9443)); !truthy(t14864) ? t14864 : get(q2_15422, NM(1013), SITE(9444)); })) ? 0.5 : 0.0)))) + (far8_15571 ? 0.3 : 0.0)))}; call(G.blend3_1878, undefined, t14863, uint32_t(3)); }); Value rings4_15575 = Value(array()); double e_15576 = (far8_15571 ? 0.035 : 0.0);
Value F6_15577 = face7_15490; double sg_15578 = (far8_15571 ? (-1.0) : 1.0);
(void)({ const Value t14865 = c2_15416->v; invoke(t14865, NM(119), SITE(9448), nullptr, uint32_t(0)); });
if (equal(get(q2_15422, NM(1012), SITE(9449)), TX(930))) {
{
if (less(({ const Value t14866[] = {id_15428, Value(47.0)}; call(G.hash_268, undefined, t14866, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15593 = (0.7 + (0.6 * num(({ const Value t14867[] = {id_15428, Value(48.0)}; call(G.hash_268, undefined, t14867, uint32_t(2)); }))));
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.035)), Value(0.1)}), listed({Value((sg_15578 * 0.06)), Value((0.1 + (0.14 * l_15593)))}), listed({Value((sg_15578 * 0.15)), Value((0.1 + (0.2 * l_15593)))})}), 0.034, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value((0.035 + e_15576)), Value(0.095)}), listed({Value((0.02 + e_15576)), Value((0.1 + (0.17 * l_15593)))}), listed({Value((((-0.13) * l_15593) + e_15576)), Value((0.1 + (0.2 * l_15593)))})}), 0.038, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
}
if (equal(get(q2_15422, NM(1012), SITE(9450)), TX(906))) {
{
if (young2_15427) {
return undefined;
}
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.085)), Value(0.09)}), listed({Value((sg_15578 * 0.19)), Value(0.1)}), listed({Value((sg_15578 * 0.2)), Value(0.22)})}), 0.036, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15576)), Value(0.1)}), listed({Value((0.05 + e_15576)), Value(0.19)}), listed({Value((0.12 + e_15576)), Value(0.2)})}), 0.038, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
}
if (equal(get(q2_15422, NM(1012), SITE(9451)), TX(931))) {
(void)f1070(listed({listed({Value((0.0 + e_15576)), Value(0.065)}), listed({Value(((-0.085) + e_15576)), Value(0.035)}), listed({Value(((-0.175) + e_15576)), Value((0.125 + e_15576))})}), 0.05, 0.014, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
}
if (equal(get(q2_15422, NM(1012), SITE(9452)), TX(929))) {
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.08)), Value(0.09)}), listed({Value((sg_15578 * 0.42)), Value(0.08)}), listed({Value((sg_15578 * 0.34)), Value(0.34)})}), 0.055, 0.014, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value((0.0 + e_15576)), Value(0.07)}), listed({Value(((-0.34) + e_15576)), Value(0.02)}), listed({Value(((-0.52) + e_15576)), Value(0.2)})}), 0.07, 0.016, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
if (equal(get(q2_15422, NM(1012), SITE(9453)), TX(932))) {
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.07)), Value(0.1)}), listed({Value((sg_15578 * 0.2)), Value(0.2)}), listed({Value((sg_15578 * 0.1)), Value(0.36)})}), 0.038, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15576)), Value(0.1)}), listed({Value(((-0.02) + e_15576)), Value(0.25)}), listed({Value((0.06 + e_15576)), Value(0.34)})}), 0.04, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
if (equal(get(q2_15422, NM(1012), SITE(9454)), TX(506))) {
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.09)), Value(0.09)}), listed({Value((sg_15578 * 0.5)), Value(0.04)}), listed({Value((sg_15578 * 0.62)), Value(0.22)})}), 0.05, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { if (far8_15571) { (void)f1070(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
 }
}
if (equal(get(q2_15422, NM(1012), SITE(9455)), TX(933))) {
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.025)), Value(0.09)}), listed({Value((sg_15578 * 0.03)), Value(0.2)}), listed({Value((sg_15578 * 0.035)), Value(0.26)})}), 0.02, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value((0.03 + e_15576)), Value(0.085)}), listed({Value((0.09 + e_15576)), Value(0.24)}), listed({Value((0.06 + e_15576)), Value(0.34)}), listed({Value((0.0 + e_15576)), Value(0.25)})}), 0.022, 0.01, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
if (equal(get(q2_15422, NM(1012), SITE(9456)), TX(934))) {
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.035)), Value(0.1)}), listed({Value((sg_15578 * 0.1)), Value(0.34)}), listed({Value((sg_15578 * 0.2)), Value(0.52)})}), 0.06, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15576)), Value(0.1)}), listed({Value((0.02 + e_15576)), Value(0.5)}), listed({Value(((-0.34) + e_15576)), Value(0.62)}), listed({Value(((-0.42) + e_15576)), Value(0.34)})}), 0.07, 0.02, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
if (equal(get(q2_15422, NM(1012), SITE(9457)), TX(935))) {
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.04)), Value(0.1)}), listed({Value((sg_15578 * 0.22)), Value(0.2)}), listed({Value((sg_15578 * 0.26)), Value((-0.08))}), listed({Value((sg_15578 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value((0.04 + e_15576)), Value(0.1)}), listed({Value(((-0.16) + e_15576)), Value(0.3)}), listed({Value(((-0.26) + e_15576)), Value((-0.12))}), listed({Value((0.08 + e_15576)), Value((-0.08))})}), 0.085, 0.02, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
if (equal(get(q2_15422, NM(1012), SITE(9458)), TX(936))) {
if (truthy(F6_15577)) { (void)f1070(listed({listed({Value((sg_15578 * 0.035)), Value(0.09)}), listed({Value((sg_15578 * 0.06)), Value(0.22)}), listed({Value((sg_15578 * 0.03)), Value(0.3)})}), 0.026, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15576)), Value(0.09)}), listed({Value((0.07 + e_15576)), Value(0.2)}), listed({Value((0.02 + e_15576)), Value(0.3)})}), 0.03, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
(void)f1070(listed({listed({Value((0.06 + e_15576)), Value(0.17)}), listed({Value((0.1 + e_15576)), Value(0.19)}), listed({Value((0.12 + e_15576)), Value(0.22)})}), 0.02, MISSING, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
 }
}
if (equal(get(q2_15422, NM(1012), SITE(9459)), TX(937))) {
{
Value A3_15594 = (truthy(F6_15577) ? listed({listed({Value((sg_15578 * 0.03)), Value(0.09)}), listed({Value((sg_15578 * 0.22)), Value(0.26)}), listed({Value((sg_15578 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15576)), Value(0.09)}), listed({Value(((-0.2) + e_15576)), Value(0.34)}), listed({Value(((-0.04) + e_15576)), Value(0.66)})}));
(void)f1070(A3_15594, 0.03, 0.014, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
for (Walk t14868(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t14868.next();) { const Value t14869 = listOf(t14868.now()); Value t_15595 = element(t14869, 0.0); Value dx_15596 = element(t14869, 1.0); Value dy_15597 = element(t14869, 2.0);
{
double u_15598 = (1.0 - num(t_15595)); double X_15599 = ({ double t14873 = ({ double t14871 = ((u_15598 * u_15598) * num(element(element(A3_15594, 0.0), 0.0))); (t14871 + ({ double t14870 = ((2.0 * u_15598) * num(t_15595)); (t14870 * num(element(element(A3_15594, 1.0), 0.0))); })); }); (t14873 + ({ double t14872 = (num(t_15595) * num(t_15595)); (t14872 * num(element(element(A3_15594, 2.0), 0.0))); })); }); double Y_15600 = ({ double t14877 = ({ double t14875 = ((u_15598 * u_15598) * num(element(element(A3_15594, 0.0), 1.0))); (t14875 + ({ double t14874 = ((2.0 * u_15598) * num(t_15595)); (t14874 * num(element(element(A3_15594, 1.0), 1.0))); })); }); (t14877 + ({ double t14876 = (num(t_15595) * num(t_15595)); (t14876 * num(element(element(A3_15594, 2.0), 1.0))); })); }); double d_15601 = (truthy(F6_15577) ? ((-sg_15578) * 0.6) : 1.0);
(void)f1070(listed({listed({Value(X_15599), Value(Y_15600)}), listed({Value((X_15599 + ((num(dx_15596) * d_15601) * 0.7))), Value((Y_15600 + (num(dy_15597) * 0.2)))}), listed({Value((X_15599 + (num(dx_15596) * d_15601))), add(Value(Y_15600), dy_15597)})}), 0.02, 0.009, near15_15432, m3_15425, c2_15416, close3_15433, q2_15422, rings4_15575);
}
}
}
}
(void)({ const Value t14878 = H7_15573; set(c2_15416->v, NM(27), t14878, SITE(9460)); t14878; });
(void)({ const Value t14879 = c2_15416->v; invoke(t14879, NM(204), SITE(9461), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15575, SITE(9462)))) {
{
(void)({ const Value t14880 = c2_15416->v; invoke(t14880, NM(119), SITE(9463), nullptr, uint32_t(0)); });
for (Walk t14881(rings4_15575); t14881.next();) { Value v_15602 = t14881.now();
{
(void)({ const Value t14882 = c2_15416->v; ({ const Value t14883[] = {element(v_15602, 0.0), element(v_15602, 1.0)}; invoke(t14882, NM(326), SITE(9464), t14883, uint32_t(2)); }); });
(void)({ const Value t14884 = c2_15416->v; ({ const Value t14885[] = {element(v_15602, 2.0), element(v_15602, 3.0)}; invoke(t14884, NM(276), SITE(9465), t14885, uint32_t(2)); }); });
}
}
(void)({ Value t14888 = c2_15416->v; ({ const Value t14887 = ({ const Value t14886[] = {col_15572, TX(938), Value(0.45)}; call(G.blend3_1878, undefined, t14886, uint32_t(3)); }); set(t14888, NM(289), t14887, SITE(9466)); t14887; }); });
(void)({ const double t14889 = 0.008; set(c2_15416->v, NM(290), Value(t14889), SITE(9467)); t14889; });
(void)({ const Value t14890 = c2_15416->v; invoke(t14890, NM(291), SITE(9468), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59117
Value w1102(const Call& c) { (void)c;   const Value o_15781 = c.fn->held_()[0];  Value v_15866 = c[0]; 
return (truthy(get(o_15781, NM(168), SITE(10441))) ? ({ const Value t16298 = o_15781; ({ const Value t16299[] = {v_15866}; invoke(t16298, NM(168), SITE(10440), t16299, uint32_t(1)); }); }) : v_15866);
}
// wear4 61313
Value f1168(Value id_16456, Value o_16457) { Globals& G = *now_; if (missing(o_16457)) o_16457 = Value(object()); 
bool kid3_16458 = less(({ const Value t18140 = get(o_16457, NM(152), SITE(11513)); truthy(t18140) ? t18140 : Value(1.0); }), Value(0.8), 0); double cut3_16459 = std::floor((num(({ const Value t18141[] = {id_16456, Value(8101.0)}; call(G.hash_268, undefined, t18141, uint32_t(2)); })) * 6.0)); Value top3_16460 = (equal(get(o_16457, NM(83), SITE(11515)), TX(1083)) ? TX(1082) : ({ const Value t18143 = get(o_16457, NM(13), SITE(11514)); truthy(t18143) ? t18143 : ({ const Value t18142[] = {(kid3_16458 ? G.KIDS_2037 : G.TOPS_2035), id_16456, Value(8102.0)}; call(G.q_2040, undefined, t18142, uint32_t(3)); }); })); Value legs_16461 = ((kid3_16458 && less(({ const Value t18145[] = {id_16456, Value(8103.0)}; call(G.hash_268, undefined, t18145, uint32_t(2)); }), Value(0.5), 0)) ? top3_16460 : ((cut3_16459 == 0.0) ? top3_16460 : ({ const Value t18144[] = {G.LEGS4_2036, id_16456, Value(8104.0)}; call(G.q_2040, undefined, t18144, uint32_t(3)); })));
return made(SHAPE(168), {top3_16460, legs_16461, ({ const Value t18146[] = {G.BOOTS_2038, id_16456, Value(8105.0)}; call(G.q_2040, undefined, t18146, uint32_t(3)); }), ({ const Value t18147[] = {G.PACKS_2039, id_16456, Value(8106.0)}; call(G.q_2040, undefined, t18147, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18148 = get(o_16457, NM(138), SITE(11516)); truthy(t18148) ? t18148 : ((cut3_16459 == 1.0) ? TX(1084) : Value(0.0)); }), ({ const Value t18149 = get(o_16457, NM(893), SITE(11517)); truthy(t18149) ? t18149 : Value(0.0); }), get(o_16457, NM(509), SITE(11518)), Value((truthy(({ const Value t18152 = get(o_16457, NM(454), SITE(11519)); !truthy(t18152) ? t18152 : Value(less(({ const Value t18151[] = {id_16456, Value(8107.0)}; call(G.hash_268, undefined, t18151, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18150[] = {id_16456, Value(8108.0)}; call(G.hash_268, undefined, t18150, uint32_t(2)); })))) : 0.0)), ({ const Value t18153[] = {(kid3_16458 ? G.KIDS_2037 : G.TOPS_2035), id_16456, Value(8109.0)}; call(G.q_2040, undefined, t18153, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18155 = ({ const Value t18154 = get(o_16457, NM(515), SITE(11520)); truthy(t18154) ? t18154 : get(o_16457, NM(394), SITE(11521)); }); truthy(t18155) ? t18155 : Value(0.0); }), ({ const Value t18156 = get(o_16457, NM(282), SITE(11522)); truthy(t18156) ? t18156 : Value(0.0); }), made(SHAPE(169), {(less(({ const Value t18158[] = {id_16456, Value(8110.0)}; call(G.hash_268, undefined, t18158, uint32_t(2)); }), Value(0.5), 0) ? legs_16461 : ({ const Value t18157[] = {G.BOOTS_2038, id_16456, Value(8111.0)}; call(G.q_2040, undefined, t18157, uint32_t(3)); })), (((cut3_16459 == 2.0) || kid3_16458) ? ({ const Value t18159[] = {listed({TX(1085), TX(1086), TX(820), TX(1087)}), id_16456, Value(8112.0)}; call(G.q_2040, undefined, t18159, uint32_t(3)); }) : Value(0.0)), ((cut3_16459 == 3.0) ? ({ const Value t18160[] = {G.TOPS_2035, id_16456, Value(8113.0)}; call(G.q_2040, undefined, t18160, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16459 == 1.0) || (cut3_16459 == 4.0)) || (cut3_16459 == 5.0))), Value((cut3_16459 == 4.0))})});
}
// function 62362
Value w1214(const Call& c) { (void)c;   const Value c2_16685 = c.fn->held_()[0];  const Value t18937 = listOf(c[0]); Value x_16737 = element(t18937, 0.0); Value u_16738 = element(t18937, 1.0); Value e_16739 = c[1]; 
return ({ const Value t18938 = c2_16685; const Value t18939 = element(t18938, (truthy(e_16739) ? TX(257) : TX(258))); ({ const Value t18940[] = {x_16737, u_16738}; call(t18939, t18938, t18940, uint32_t(2)); }); });
}
// function 63542
Value w1317(const Call& c) { (void)c;     Value v_17283 = c[0]; 
return Value((num(v_17283) * 0.8));
}
// hop 63619
static Sleeper g1322(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17304 = c[0]; Value a2_17305 = c[1]; Value x_17306 = c[2]; Value t20081 = c[3]; if (t20081.undef()) t20081 = Value(0.0); Value up6_17307 = t20081; Value t20082 = c[4]; if (t20082.undef()) t20082 = Value(0.3); Value h4_17308 = t20082; 
Value x02_17309 = get(a2_17305, NM(7), SITE(12776)); Value u0_17310 = ({ const Value t20083 = get(a2_17305, NM(145), SITE(12777)); truthy(t20083) ? t20083 : Value(0.0); }); double T6_17311 = ((0.3 + (0.28 * std::sqrt(num(h4_17308)))) + (0.09 * std::fabs((num(x_17306) - num(x02_17309)))));
if ((std::fabs((num(x_17306) - num(x02_17309))) > 0.05)) {
(void)({ const double t20084 = (less(x_17306, x02_17309, 0) ? (-1.0) : 1.0); set(a2_17305, NM(370), Value(t20084), SITE(12778)); t20084; });
}
(void)({ const Value t20085 = a2_17305; invoke(t20085, NM(780), SITE(12779), nullptr, uint32_t(0)); });
(void)({ const double t20086 = 0.0; set(a2_17305, NM(990), Value(t20086), SITE(12780)); t20086; });
double t_17312 = 0.0;
while ((t_17312 < T6_17311)) {
{
(void)(t_17312 = Jmin(T6_17311, num(({ double t20087 = t_17312; add(Value(t20087), (co_await Rest{undefined})); }))));
double u_17313 = (t_17312 / T6_17311); double v_17314 = ({ double t20089 = ({ double t20088 = (num(up6_17307) - num(u0_17310)); (t20088 + ((4.0 * num(h4_17308)) * (1.0 - (2.0 * u_17313)))); }); (t20089 / Jmax(0.5, (std::fabs((num(x_17306) - num(x02_17309))) + 0.3))); });
(void)({ const Value t20090 = add(x02_17309, Value(((num(x_17306) - num(x02_17309)) * u_17313))); set(a2_17305, NM(7), t20090, SITE(12781)); t20090; });
(void)({ const double t20092 = Jmax(0.0, num(({ Value t20091 = add(u0_17310, Value(((num(up6_17307) - num(u0_17310)) * u_17313))); add(t20091, Value((((4.0 * num(h4_17308)) * u_17313) * (1.0 - u_17313)))); }))); set(a2_17305, NM(145), Value(t20092), SITE(12782)); t20092; });
(void)({ const double t20093 = Jmax(0.01, u_17313); set(a2_17305, NM(756), Value(t20093), SITE(12783)); t20093; });
(void)({ const double t20094 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17314) * 0.6))) * num(get(a2_17305, NM(370), SITE(12784)))); set(a2_17305, NM(380), Value(t20094), SITE(12785)); t20094; });
}
}
(void)({ const Value t20095 = up6_17307; set(a2_17305, NM(145), t20095, SITE(12786)); t20095; });
(void)({ const Value t20096 = ({ 0.0; undefined; }); set(a2_17305, NM(756), t20096, SITE(12787)); t20096; });
(void)({ const double t20097 = 0.0; set(a2_17305, NM(380), Value(t20097), SITE(12788)); t20097; });
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64310
static Sleeper g1409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17506 = c[0]; 
(void)(co_await Each{({ const Value t21409 = ({ const Value t21408[] = {TX(1451), made(SHAPE(193), {(equal(get(get(S44_17506, NM(219), SITE(13541)), NM(104), SITE(13542)), TX(49)) ? listed({TX(1453)}) : listed({TX(1454)}))})}; call(G.roofBird_2127, undefined, t21408, uint32_t(2)); }); ({ const Value t21410[] = {S44_17506}; call(t21409, undefined, t21410, uint32_t(1)); }); })});
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64753
Value w1490(const Call& c) { (void)c;     Value a2_17670 = c[0]; 
return ({ const Value t22357 = a2_17670; ({ const Value t22358[] = {Value(1.0)}; invoke(t22357, NM(143), SITE(14226), t22358, uint32_t(1)); }); });
}
// function 64938
static Sleeper g1519(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17735 = c[0]; 
const Value t22789 = listOf(({ const Value t22788[] = {S44_17735, TX(1119), Value(2.0)}; call(G.group2_2133, undefined, t22788, uint32_t(3)); })); Value a2_17736 = element(t22789, 0.0); Value b_17737 = element(t22789, 1.0);
(void)(co_await Each{({ const Value t22790 = S44_17735; ({ const Value t22791[] = {({ const Value t22792 = a2_17736; ({ const Value t22793[] = {add(get(S44_17735, NM(7), SITE(14493)), Value(0.5)), get(S44_17735, NM(493), SITE(14494)), made(SHAPE(270), {Value(0.8)})}; invoke(t22792, NM(1127), SITE(14495), t22793, uint32_t(3)); }); }), ({ const Value t22794 = b_17737; ({ const Value t22795[] = {Value((num(get(S44_17735, NM(7), SITE(14496))) - 0.5)), get(S44_17735, NM(493), SITE(14497)), made(SHAPE(270), {Value(0.8)})}; invoke(t22794, NM(1127), SITE(14498), t22795, uint32_t(3)); }); })}; invoke(t22790, NM(292), SITE(14499), t22791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22796[] = {S44_17735, a2_17736, b_17737, Value(14.0)}; call(G.chat_7505, undefined, t22796, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22797 = S44_17735; ({ const Value t22798[] = {({ const Value t22799 = a2_17736; ({ const Value t22800[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22799, NM(143), SITE(14500), t22800, uint32_t(2)); }); }), ({ const Value t22801 = b_17737; ({ const Value t22802[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22801, NM(143), SITE(14501), t22802, uint32_t(2)); }); })}; invoke(t22797, NM(292), SITE(14502), t22798, uint32_t(2)); }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65293
Value w1561(const Call& c) { (void)c;   const Value a2_17838 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17838, NM(1158), SITE(15027))) && !truthy(get(a2_17838, NM(664), SITE(15028)))));
}
// function 65918
static Sleeper g1628(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_17987 = c.fn->held_()[0]; const Value S44_17986 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24909 = e_17987; ({ const Value t24910[] = {add(element(get(S44_17986, NM(603), SITE(15941)), 1.0), Value(6.0)), get(S44_17986, NM(493), SITE(15942)), made(SHAPE(270), {Value(1.2)})}; invoke(t24909, NM(1127), SITE(15943), t24910, uint32_t(3)); }); })});
(void)({ const bool t24911 = true; set(e_17987, NM(1135), Value(t24911), SITE(15944)); t24911; });
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66111
static Sleeper g1651(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18037 = c.fn->held_()[0]; const Value v_18034 = c.fn->held_()[1]; Box* i_18036 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18033 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25291 = a2_18037; ({ const Value t25292[] = {Value(({ double t25293 = (num(get(v_18034, NM(7), SITE(16220))) - 3.2); (t25293 + (num(i_18036->v) * 0.95)); })), Value((num(get(v_18034, NM(271), SITE(16221))) - 0.1))}; invoke(t25291, NM(1127), SITE(16222), t25292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25294 = a2_18037; ({ const Value t25295[] = {({ const Value t25296 = S44_18033; ({ const Value t25297[] = {TX(1178), TX(1507), TX(1133), TX(1404)}; invoke(t25296, NM(1128), SITE(16223), t25297, uint32_t(4)); }); }), Value(3.0)}; invoke(t25294, NM(1131), SITE(16224), t25295, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25298 = a2_18037; ({ const Value t25299[] = {({ const Value t25300 = S44_18033; ({ const Value t25301[] = {TX(499), TX(498), TX(1122), TX(497)}; invoke(t25300, NM(1128), SITE(16225), t25301, uint32_t(4)); }); }), Value(14.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t25298, NM(1131), SITE(16226), t25299, uint32_t(3)); }); })});
co_return undefined;
}
Value w1651(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1651(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66660
Value w1723(const Call& c) { (void)c;   const Value b_18210 = c.fn->held_()[0];  Value a2_18220 = c[0]; Value i_18221 = c[1]; 
(void)({ Value t26384 = element(b_18210, i_18221); ({ const Value t26383 = ({ Value t26382 = get(a2_18220, NM(7), SITE(16887)); add(t26382, Value((num(get(a2_18220, NM(370), SITE(16888))) * 0.5))); }); set(t26384, NM(7), t26383, SITE(16889)); t26383; }); });
(void)({ Value t26386 = element(b_18210, i_18221); ({ const Value t26385 = get(a2_18220, NM(370), SITE(16890)); set(t26386, NM(370), t26385, SITE(16891)); t26385; }); });
return undefined;
}
// function 66921
static Sleeper g1749(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18295 = c[0]; 
Value a2_18296 = ({ const Value t26932 = S44_18295; ({ const Value t26933[] = {TX(1131), ({ const Value t26934 = S44_18295; ({ const Value t26935[] = {TX(13), TX(9)}; invoke(t26934, NM(1128), SITE(17265), t26935, uint32_t(2)); }); })}; invoke(t26932, NM(1129), SITE(17266), t26933, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26936 = a2_18296; ({ const Value t26937[] = {get(S44_18295, NM(7), SITE(17267)), get(S44_18295, NM(493), SITE(17268))}; invoke(t26936, NM(1127), SITE(17269), t26937, uint32_t(2)); }); })});
const Value t26939 = listOf(({ const Value t26938[] = {S44_18295}; call(G.snack_2159, undefined, t26938, uint32_t(1)); })); Value has10_18297 = element(t26939, 0.0); Value p_18298 = element(t26939, 1.0);
(void)(co_await Each{({ const Value t26940 = a2_18296; ({ const Value t26941[] = {p_18298, ({ const Value t26942 = S44_18295; ({ const Value t26943[] = {Value(8.0), Value(16.0)}; invoke(t26942, NM(126), SITE(17270), t26943, uint32_t(2)); }); }), made(SHAPE(184), {has10_18297, TX(1620)})}; invoke(t26940, NM(1131), SITE(17271), t26941, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26944[] = {S44_18295, a2_18296, ({ const Value t26945 = S44_18295; ({ const Value t26946[] = {Value(10.0), Value(25.0)}; invoke(t26945, NM(126), SITE(17272), t26946, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t26944, uint32_t(3)); })});
if (truthy(({ const Value t26947 = S44_18295; ({ const Value t26948[] = {Value(0.3)}; invoke(t26947, NM(124), SITE(17273), t26948, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26949[] = {S44_18295, a2_18296, Value(14.0)}; call(G.smoker_7503, undefined, t26949, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t26950 = a2_18296; invoke(t26950, NM(143), SITE(17274), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 69194
Value f1892(Value P15_18743, Value land2_18744) { Globals& G = *now_; 
Value l_18745 = Value(array());
if (equal(get(P15_18743, NM(83), SITE(18970)), TX(55))) {
{
bool shade10_18753 = (!equal(get(land2_18744, NM(80), SITE(18971)), TX(49)) && !equal(get(land2_18744, NM(80), SITE(18972)), TX(56)));
for (Walk t29558(G.TABLES_2104); t29558.next();) { Value x_18755 = t29558.now();
{
(void)f1893(TX(1109), x_18755, Value(G.TZ_2106), 0.6, 0.4, undefined, l_18745);
for (Walk t29559(listed({Value((-1.0)), Value(1.0)})); t29559.next();) { Value q2_18756 = t29559.now();
{
(void)({ Value t29560 = add(x_18755, Value((num(q2_18756) * 1.05))); f1893(TX(1779), t29560, Value(G.TZ_2106), 0.45, 0.3, undefined, l_18745); });
if (shade10_18753) {
{
(void)({ Value t29561 = add(x_18755, Value((num(q2_18756) * 1.75))); f1893(TX(1780), t29561, Value((G.TZ_2106 - 0.8)), 0.06, 0.06, undefined, l_18745); });
(void)({ Value t29562 = add(x_18755, Value((num(q2_18756) * 1.6))); f1893(TX(1780), t29562, Value((G.TZ_2106 + 0.9)), 0.06, 0.06, undefined, l_18745); });
}
}
}
}
}
}
for (Walk t29563(G.LAMPS3_2108); t29563.next();) { Value x_18757 = t29563.now();
(void)f1893(TX(1781), x_18757, Value(24.55), 0.1, 0.1, undefined, l_18745);
}
(void)f1893(TX(1734), Value((G.BIN_2109 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18745);
(void)({ double t29566 = (num(({ Value t29564 = get(G.WC_2107, NM(60), SITE(18973)); add(t29564, get(G.WC_2107, NM(129), SITE(18974))); })) / 2.0); Value t29567 = add(get(G.WC_2107, NM(493), SITE(18975)), Value(1.6)); f1893(TX(1107), Value(t29566), t29567, ((({ Value t29565 = get(G.WC_2107, NM(129), SITE(18976)); (num(t29565) - num(get(G.WC_2107, NM(60), SITE(18977)))); }) / 2.0) + 0.1), 1.55, undefined, l_18745); });
(void)({ Value t29568 = add(get(G.WC_2107, NM(129), SITE(18978)), Value(0.35)); f1893(TX(1782), t29568, get(G.WC_2107, NM(493), SITE(18979)), 0.28, 0.22, undefined, l_18745); });
(void)f1893(TX(1108), Value(G.BOARD2_2110), Value(25.4), 1.0, 0.1, undefined, l_18745);
(void)f1893(TX(1783), Value(G.SCOPE_2111), Value(27.4), 0.15, 0.15, undefined, l_18745);
if (((equal(get(land2_18744, NM(80), SITE(18980)), TX(49)) || equal(get(land2_18744, NM(80), SITE(18981)), TX(56))) || equal(get(land2_18744, NM(80), SITE(18982)), TX(47)))) {
{
(void)f1893(TX(1784), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18745);
(void)f1893(TX(1092), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18745);
}
}

(void)({ const Value t29569 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29570[] = {Value(function(w1895, "", 2, {P15_18743, l_18745}, 2))}; invoke(t29569, NM(21), SITE(18983), t29570, uint32_t(1)); }); });
}
} else {
{
{ double q2_18762 = (-2.0);
for (; (q2_18762 < 3.0); (q2_18762 = (q2_18762 + 1.0))) {
(void)f1893(TX(650), Value((q2_18762 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18745);
} }
Value S44_18761 = ({ const Value t29572 = get(land2_18744, NM(779), SITE(18984)); truthy(t29572) ? t29572 : Value(object()); });
if (!truthy(get(S44_18761, NM(294), SITE(18985)))) {
for (Walk t29573(({ const Value t29574 = get(S44_18761, NM(1088), SITE(18986)); truthy(t29574) ? t29574 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29573.next();) { Value x_18763 = t29573.now();
(void)f1893(TX(1780), Value(({ double t29575 = (num(x_18763) * 0.99); (t29575 + (equal(x_18763, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18745);
}
}
for (Walk t29576((equal(get(land2_18744, NM(80), SITE(18988)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_18744, NM(80), SITE(18987)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29576.next();) { Value x_18764 = t29576.now();
(void)f1893(TX(1780), x_18764, Value(14.3), 0.3, 0.2, undefined, l_18745);
}
}
}
return l_18745;
}
// family 73838
Value f1979(Value seed2_19824, Value r4_19825, double i_19826, Value W9_19827, Value B14_19828) { Globals& G = *now_; if (missing(B14_19828)) B14_19828 = element(G.BUILD_2316, 0.0); 
Value key7_19829 = glue({seed2_19824, TX(115), get(r4_19825, NM(1283), SITE(20459)), TX(115), Value(i_19826), TX(115), Value(double(i32(num(W9_19827)) | i32(0.0)))});
Value old3_19830 = ({ const Value t31891 = G.FAM_2319; ({ const Value t31892[] = {key7_19829}; invoke(t31891, NM(75), SITE(20460), t31892, uint32_t(1)); }); });
if (truthy(old3_19830)) {
return old3_19830;
}
if (less(get(G.FAM_2319, NM(111), SITE(20461)), Value(300.0), 1)) {
(void)({ const Value t31893 = G.FAM_2319; invoke(t31893, NM(530), SITE(20462), nullptr, uint32_t(0)); });
}
Box* n3_19831 = box(Value(0.0));
Value l_19834 = Value(array()); bool cb_19835 = equal(get(r4_19825, NM(83), SITE(20463)), TX(1797)); double R6_19836 = (cb_19835 ? (num(W9_19827) * 0.5) : (num(W9_19827) * 0.5));
if (cb_19835) {
{ double e_19842 = 0.0; double m3_19843 = ((equal(B14_19828, element(G.BUILD_2316, 0.0)) || equal(B14_19828, element(G.BUILD_2316, 3.0))) ? (1.0 + double(i32(f1980(0.0, Value((num(get(B14_19828, NM(450), SITE(20464))) - 1.0)), seed2_19824, r4_19825, i_19826, n3_19831)) | i32(0.0))) : double(i32(f1980(0.0, get(B14_19828, NM(450), SITE(20465)), seed2_19824, r4_19825, i_19826, n3_19831)) | i32(0.0)));
for (; (e_19842 < m3_19843); (e_19842 = (e_19842 + 1.0))) {
{
double w_19844 = ({ double t31895 = f1980(4600.0, Value(8200.0), seed2_19824, r4_19825, i_19826, n3_19831); (t31895 * (1.0 - (0.22 * e_19842))); });
(void)({ const Value t31896 = l_19834; ({ const Value t31897[] = {listed({TX(1801), Value(({ double t31899 = (num(W9_19827) * num(get(B14_19828, NM(58), SITE(20466)))); (t31899 + (R6_19836 * ({ double t31898 = (0.55 + (0.38 * e_19842)); (t31898 + f1980((-0.06), Value(0.1), seed2_19824, r4_19825, i_19826, n3_19831)); }))); })), Value(f1980((-3000.0), Value(4000.0), seed2_19824, r4_19825, i_19826, n3_19831)), Value(w_19844), Value(({ double t31900 = f1980(0.62, Value(1.0), seed2_19824, r4_19825, i_19826, n3_19831); (t31900 * (1.0 - (0.16 * e_19842))); })), Value(f1980(850.0, Value(1000.0), seed2_19824, r4_19825, i_19826, n3_19831)), Value(0.9)})}; invoke(t31896, NM(2), SITE(20467), t31897, uint32_t(1)); }); });
}
} }
} else {
{ double e_19845 = 0.0; double m3_19846 = double(i32(f1980(0.0, Value(2.6), seed2_19824, r4_19825, i_19826, n3_19831)) | i32(0.0));
for (; (e_19845 < m3_19846); (e_19845 = (e_19845 + 1.0))) {
(void)({ const Value t31902 = l_19834; ({ const Value t31903[] = {listed({TX(1804), Value(({ double t31904 = (((f1980(0.0, Value(1.0), seed2_19824, r4_19825, i_19826, n3_19831) < 0.66) ? 1.0 : (-1.0)) * R6_19836); (t31904 * f1980(0.9, Value(2.1), seed2_19824, r4_19825, i_19826, n3_19831)); })), Value(f1980((-2500.0), Value(4000.0), seed2_19824, r4_19825, i_19826, n3_19831)), Value(f1981(1800.0, 4200.0, seed2_19824, r4_19825, i_19826, n3_19831)), Value(f1980(0.36, Value(0.5), seed2_19824, r4_19825, i_19826, n3_19831)), Value(f1980(980.0, Value(1080.0), seed2_19824, r4_19825, i_19826, n3_19831)), Value(0.86)})}; invoke(t31902, NM(2), SITE(20468), t31903, uint32_t(1)); }); });
} }
}
{ double e_19847 = 0.0; double m3_19848 = Jround((cb_19835 ? f1980(5.0, Value(11.0), seed2_19824, r4_19825, i_19826, n3_19831) : f1980(3.0, Value(7.0), seed2_19824, r4_19825, i_19826, n3_19831)));
for (; (e_19847 < m3_19848); (e_19847 = (e_19847 + 1.0))) {
{
double side8_19849 = ((f1980(0.0, Value(1.0), seed2_19824, r4_19825, i_19826, n3_19831) < 0.58) ? 1.0 : (-1.0)); double w_19850 = f1981((cb_19835 ? 900.0 : 480.0), (cb_19835 ? 5200.0 : 2600.0), seed2_19824, r4_19825, i_19826, n3_19831);
(void)({ const Value t31906 = l_19834; ({ const Value t31907[] = {listed({TX(1805), Value(({ double t31908 = (cb_19835 ? (num(W9_19827) * num(get(B14_19828, NM(58), SITE(20469)))) : 0.0); (t31908 + ((side8_19849 * R6_19836) * f1980((cb_19835 ? 0.5 : 0.8), Value((cb_19835 ? 1.9 : 3.0)), seed2_19824, r4_19825, i_19826, n3_19831))); })), Value(f1980((-5000.0), Value(5000.0), seed2_19824, r4_19825, i_19826, n3_19831)), Value(w_19850), Value(f1980(0.26, Value(0.42), seed2_19824, r4_19825, i_19826, n3_19831)), Value(f1980(980.0, Value(1150.0), seed2_19824, r4_19825, i_19826, n3_19831)), Value(f1980(0.5, Value(0.85), seed2_19824, r4_19825, i_19826, n3_19831))})}; invoke(t31906, NM(2), SITE(20470), t31907, uint32_t(1)); }); });
}
} }
Value kin5_19837 = made(SHAPE(381), {l_19834, ({ const Value t31909 = l_19834; ({ const Value t31910[] = {Value(function(w1982, "", 2, {}, 2)), Value((num(W9_19827) / 2.0))}; invoke(t31909, NM(132), SITE(20471), t31910, uint32_t(2)); }); })});
(void)({ const Value t31911 = G.FAM_2319; ({ const Value t31912[] = {key7_19829, kin5_19837}; invoke(t31911, NM(76), SITE(20472), t31912, uint32_t(2)); }); });
return kin5_19837;
}
// stones 79253
Value f2104(Value p_20873, Value x_20874, Value y_20875, Value k_20876, double top3_20877, Value c2_20770) { Globals& G = *now_; 
double N8_20878 = (1.0 + double(i32((num(get(p_20873, NM(632), SITE(21686))) * 3.0)) | i32(0.0)));
{ double e_20879 = 0.0;
for (; (e_20879 < N8_20878); (e_20879 = (e_20879 + 1.0))) {
{
double r4_20880 = ((0.14 + (0.34 * Jpow(num(({ const Value t33781[] = {get(p_20873, NM(495), SITE(21687)), Value((41.0 + e_20879))}; call(G.hash_268, undefined, t33781, uint32_t(2)); })), 2.0))) * num(k_20876)); Value X_20881 = add(x_20874, Value((((num(({ const Value t33782[] = {get(p_20873, NM(495), SITE(21688)), Value((44.0 + e_20879))}; call(G.hash_268, undefined, t33782, uint32_t(2)); })) - 0.5) * 2.4) * num(k_20876)))); Value Y_20882 = add(y_20875, Value((((num(({ const Value t33783[] = {get(p_20873, NM(495), SITE(21689)), Value((47.0 + e_20879))}; call(G.hash_268, undefined, t33783, uint32_t(2)); })) - 0.5) * 0.5) * num(k_20876))));
if ((r4_20880 < 0.7)) {
continue;
}
if (truthy(top3_20877)) {
{
(void)({ const Value t33784 = c2_20770; ({ const Value t33785[] = {Value((num(X_20881) - (r4_20880 * 0.8))), Value((num(Y_20882) - (r4_20880 * 0.5)))}; invoke(t33784, NM(326), SITE(21690), t33785, uint32_t(2)); }); });
(void)({ const Value t33786 = c2_20770; ({ const Value t33787[] = {Value((num(X_20881) - (r4_20880 * 0.25))), Value((num(Y_20882) - (r4_20880 * 1.02)))}; invoke(t33786, NM(276), SITE(21691), t33787, uint32_t(2)); }); });
(void)({ const Value t33788 = c2_20770; ({ const Value t33789[] = {add(X_20881, Value((r4_20880 * 0.55))), Value((num(Y_20882) - (r4_20880 * 0.86)))}; invoke(t33788, NM(276), SITE(21692), t33789, uint32_t(2)); }); });
(void)({ const Value t33790 = c2_20770; ({ const Value t33791[] = {add(X_20881, Value((r4_20880 * 0.75))), Value((num(Y_20882) - (r4_20880 * 0.5)))}; invoke(t33790, NM(276), SITE(21693), t33791, uint32_t(2)); }); });
(void)({ const Value t33792 = c2_20770; invoke(t33792, NM(277), SITE(21694), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33793 = c2_20770; ({ const Value t33794[] = {Value((num(X_20881) - r4_20880)), Y_20882}; invoke(t33793, NM(326), SITE(21695), t33794, uint32_t(2)); }); });
(void)({ const Value t33795 = c2_20770; ({ const Value t33796[] = {Value((num(X_20881) - (r4_20880 * 0.85))), Value((num(Y_20882) - (r4_20880 * 0.6)))}; invoke(t33795, NM(276), SITE(21696), t33796, uint32_t(2)); }); });
(void)({ const Value t33797 = c2_20770; ({ const Value t33798[] = {Value((num(X_20881) - (r4_20880 * 0.25))), Value((num(Y_20882) - (r4_20880 * 1.05)))}; invoke(t33797, NM(276), SITE(21697), t33798, uint32_t(2)); }); });
(void)({ const Value t33799 = c2_20770; ({ const Value t33800[] = {add(X_20881, Value((r4_20880 * 0.6))), Value((num(Y_20882) - (r4_20880 * 0.9)))}; invoke(t33799, NM(276), SITE(21698), t33800, uint32_t(2)); }); });
(void)({ const Value t33801 = c2_20770; ({ const Value t33802[] = {add(X_20881, Value((r4_20880 * 1.05))), Value((num(Y_20882) - (r4_20880 * 0.3)))}; invoke(t33801, NM(276), SITE(21699), t33802, uint32_t(2)); }); });
(void)({ const Value t33803 = c2_20770; ({ const Value t33804[] = {add(X_20881, Value((r4_20880 * 0.95))), add(Y_20882, Value((r4_20880 * 0.05)))}; invoke(t33803, NM(276), SITE(21700), t33804, uint32_t(2)); }); });
(void)({ const Value t33805 = c2_20770; invoke(t33805, NM(277), SITE(21701), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 80120
Value w2209(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21347 = c.fn->held_()[0];  Value i_21356 = c[0]; 
return ({ const Value t34543[] = {element(get(R6_21347, NM(1253), SITE(22247)), i_21356)}; call(G.nearOf_298, undefined, t34543, uint32_t(1)); });
}
// show4 82867
Value f2284(Value q2_22512, Box* f3_22040, Box* dz_22032, Box* PX_22055, Box* PY_22056, Value world_22021, Box* airy2_22118, Box* tone3_22120, Box* L5_22077, Value MATS_22107, Value line__22117, Box* win3_22099, Box* c2_22019, Box* time_22034, Box* bot_22053, Box* big4_22124, Box* here3_22047, Box* land2_22037, Box* turn8_22036, Value box11_22020, Box* right2_22054, Box* hour_22095, Box* k_22039, Box* rests_22023, Box* carX_22050, Box* s2_22042, Value st6_22022, Box* yh_22052, Box* H0_22049, Box* ground8_22113, Box* gone__22035, Box* keep4_22131, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* v_22029, Box* vel_22028, Box* X0_22155, Box* X1_22156, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127, Box* SOFT11_22080, Box* LEAFS2_22105, Box* WX_22078, Box* note2_22125, Box* snowy7_22109, Box* mo_22026, Box* need3_22085, Box* LIT6_22162, Box* facing_22064, Box* w_22024) { 
if (truthy(get(q2_22512, NM(451), SITE(24172)))) { (void)({ const Value t37676 = q2_22512; invoke(t37676, NM(451), SITE(24173), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22512, NM(478), SITE(24174)))) { (void)f2415(q2_22512, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, airy2_22118, tone3_22120, L5_22077, MATS_22107, line__22117, win3_22099, c2_22019, time_22034, bot_22053, big4_22124, here3_22047, land2_22037, turn8_22036, box11_22020, right2_22054, hour_22095, k_22039, carX_22050, s2_22042, st6_22022, yh_22052, H0_22049, ground8_22113, gone__22035, keep4_22131, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
 } else { (void)f2437(q2_22512, rests_22023, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, note2_22125, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
 }
 }
return undefined;
}
// veh 85995
Value f2528(Value o_24334_p, Value z_24335, Value H7_24336, Value beam2_24337, Box* note2_22125, Box* c2_22019, Box* rests_22023, Box* f3_22040, Box* dz_22032, Value world_22021, Box* tone3_22120, Box* L5_22077, Box* airy2_22118, Box* pale2_22115, Box* time_22034, Box* PX_22055, Box* PY_22056, Box* mo_22026, Box* need3_22085, Box* LIT6_22162, Box* near15_22171, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Box* facing_22064, Box* sunX_22061, Box* w_22024, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Box* land2_22037, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* line10_22116, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; Box* o_24334 = box(o_24334_p); 
if (truthy(note2_22125->v)) {
return ({ ({ const Value t42353 = note2_22125->v; ({ const Value t42354[] = {listed({TX(2052), get(o_24334->v, NM(103), SITE(26803)), z_24335, o_24334->v, get(c2_22019->v, NM(30), SITE(26804))})}; invoke(t42353, NM(2), SITE(26805), t42354, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t42355 = rests_22023->v; !truthy(t42355) ? t42355 : Value(!truthy(get(o_24334->v, NM(296), SITE(26806)))); }))) {
(void)(o_24334->v = ({ Obj* t42356 = object(2); copyInto(t42356, o_24334->v); t42356->put(NM(370), rests_22023->v); Value{t42356}; }));
}
(void)({ const Value t42357[] = {Value(function(w2529, "", 0, {Value(reinterpret_cast<uint64_t>(o_24334), 0), z_24335, H7_24336, beam2_24337, Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), world_22021, Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(need3_22085), 0), Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(facing_22064), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))}; call(G.plain2_1087, undefined, t42357, uint32_t(1)); });
return undefined;
}
Value w2528(const Call& c) { (void)c; Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_22023 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22021 = c.fn->held_()[5]; Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_22085 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_22064 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22022 = c.fn->held_()[24]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box11_22020 = c.fn->held_()[31]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2528(c[0], c[1], c[2], c[3], note2_22125, c2_22019, rests_22023, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127)); }
// function 86350
Value w2560(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24564 = c[0]; 
return ({ const Value t43022 = ({ const Value t43020 = ({ const Value t43019[] = {Value(double(i32(num(n4_24564)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43019, uint32_t(3)); }); ({ const Value t43021[] = {Value(16.0)}; invoke(t43020, NM(1193), SITE(27188), t43021, uint32_t(1)); }); }); ({ const Value t43023[] = {Value(2.0), TX(10)}; invoke(t43022, NM(1194), SITE(27189), t43023, uint32_t(2)); }); });
}
// shoreFrom 82576
Value f2642(Value sea2_24869, double N8_24870, Value FAR__24871, Value edge8_24872, Value FAR17_22190) { if (missing(FAR__24871)) FAR__24871 = FAR17_22190; if (missing(edge8_24872)) edge8_24872 = null; 
double P16_24873 = 70.0;
Value d_24874 = Value(1000000000.0);
{ double i_24875 = (-P16_24873);
for (; (i_24875 < N8_24870); (i_24875 = (i_24875 + 1.0))) {
{
(void)(d_24874 = (truthy(({ const Value t43420[] = {Value(i_24875)}; call(sea2_24869, undefined, t43420, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43419 = d_24874; truthy(t43419) ? t43419 : Value(!truthy(edge8_24872)); })) ? add(d_24874, Value(1.0)) : ({ const Value t43418[] = {Value(i_24875), Value(1.0)}; call(edge8_24872, undefined, t43418, uint32_t(2)); }))));
if ((i_24875 >= 0.0)) {
(void)({ double t43422 = i_24875; ({ const Value t43421 = d_24874; put(FAR__24871, Value(t43422), t43421); t43421; }); });
}
}
} }
(void)(d_24874 = Value(1000000000.0));
{ double i_24876 = ((N8_24870 - 1.0) + P16_24873);
for (; (i_24876 >= 0.0); (i_24876 = (i_24876 - 1.0))) {
{
(void)(d_24874 = (truthy(({ const Value t43426[] = {Value(i_24876)}; call(sea2_24869, undefined, t43426, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43425 = d_24874; truthy(t43425) ? t43425 : Value(!truthy(edge8_24872)); })) ? add(d_24874, Value(1.0)) : ({ const Value t43424[] = {Value(i_24876), Value((-1.0))}; call(edge8_24872, undefined, t43424, uint32_t(2)); }))));
if (((i_24876 < N8_24870) && ({ Value t43427 = d_24874; less(t43427, element(FAR__24871, i_24876), 0); }))) {
(void)({ double t43429 = i_24876; ({ const Value t43428 = d_24874; put(FAR__24871, Value(t43429), t43428); t43428; }); });
}
}
} }
return undefined;
}
// function 82704
Value w2656(const Call& c) { (void)c;   const Value R6_24894 = c.fn->held_()[0]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24891 = num(c.fn->held_()[4]); const double u2_24929 = num(c.fn->held_()[5]); const double q2_24930 = num(c.fn->held_()[6]);  Value k2_24944 = c[0]; Value way4_24945 = c[1]; 
return (truthy(f2651(k2_24944, R6_24894, land2_22037, n3_24888, f3_22040, i0_24891)) ? Value(1.0) : f2654(k2_24944, way4_24945, u2_24929, q2_24930));
}
// function 87770
Value w2726(const Call& c) { (void)c;     Value p_25342 = c[0]; 
return element(p_25342, 0.0);
}
// function 87783
Value w2730(const Call& c) { (void)c;   const Value R6_25329 = c.fn->held_()[0]; Box* u_25349 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25326 = c.fn->held_()[2]; const Value K2_25323 = c.fn->held_()[3];  Value z_25350 = c[0]; Value n3_25351 = c[1]; 
Value X_25352 = ({ Value t44182 = ({ const Value t44177 = R6_25329; ({ const Value t44178[] = {z_25350}; invoke(t44177, NM(477), SITE(28008), t44178, uint32_t(1)); }); }); add(t44182, Value((({ Value t44181 = u_25349->v; (num(t44181) * num(({ const Value t44179 = R6_25329; ({ const Value t44180[] = {z_25350}; invoke(t44179, NM(4), SITE(28009), t44180, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44183 = c2_25326; const Value t44184 = element(t44183, (truthy(n3_25351) ? TX(257) : TX(258))); ({ const Value t44185[] = {({ const Value t44186 = K2_25323; ({ const Value t44187[] = {X_25352, z_25350}; invoke(t44186, NM(592), SITE(28010), t44187, uint32_t(2)); }); }), ({ const Value t44188 = K2_25323; ({ const Value t44189[] = {({ const Value t44190 = get(K2_25323, NM(104), SITE(28011)); ({ const Value t44191[] = {X_25352, z_25350}; invoke(t44190, NM(81), SITE(28012), t44191, uint32_t(2)); }); }), z_25350}; invoke(t44188, NM(593), SITE(28013), t44189, uint32_t(2)); }); })}; call(t44184, t44183, t44185, uint32_t(2)); }); });
return undefined;
}
// function 90014
Value w2777(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25619 = c.fn->held_()[0]; const Value S44_25632 = c.fn->held_()[1]; const Value x02_25616 = c.fn->held_()[2]; const Value SP_25617 = c.fn->held_()[3]; const Value Y_25618 = c.fn->held_()[4]; const Value i0_25614 = c.fn->held_()[5]; const Value sd_25623 = c.fn->held_()[6]; const Value n3_25612 = c.fn->held_()[7]; const Value N8_25615 = c.fn->held_()[8]; const Value css12_25620 = c.fn->held_()[9]; const Value dark5_25631 = c.fn->held_()[10]; const double hard_25626 = num(c.fn->held_()[11]); const Value G22_25633 = c.fn->held_()[12]; const Value feet4_25628 = c.fn->held_()[13]; const Value Rw_25627 = c.fn->held_()[14]; const Value K2_25611 = c.fn->held_()[15]; const Value z_25613 = c.fn->held_()[16];  Value side8_25643 = c[0]; Value share9_25644 = c[1]; 
(void)({ const Value t44717 = c2_25619; invoke(t44717, NM(119), SITE(28373), nullptr, uint32_t(0)); });
for (Walk t44718(S44_25632); t44718.next();) { Value i_25645 = t44718.now();
{
Value x_25646 = add(x02_25616, Value((num(i_25645) * num(SP_25617)))); Value foot8_25647 = f2776(i_25645, i0_25614, feet4_25628, Rw_25627, K2_25611, n3_25612, z_25613); double len3_25648 = (num(foot8_25647) - num(element(Y_25618, i_25645))); Value j_25649 = add(i0_25614, i_25645); double lean6_25650 = ({ double t44720 = (num(side8_25643) * len3_25648); (t44720 * (0.1 + (0.3 * num(({ const Value t44719[] = {sd_25623, add(Value(1741.0), n3_25612), j_25649}; call(G.hash_268, undefined, t44719, uint32_t(3)); }))))); });
Value e_25651 = i_25645;
(void)({ const Value t44721 = c2_25619; ({ const Value t44722[] = {x_25646, element(Y_25618, i_25645)}; invoke(t44721, NM(326), SITE(28374), t44722, uint32_t(2)); }); });
while ((((less(add(e_25651, side8_25643), Value(0.0), 1) && ({ Value t44723 = add(e_25651, side8_25643); less(t44723, Value((num(N8_25615) - 1.0)), 0); })) && (std::fabs((num(e_25651) - num(i_25645))) < 14.0)) && ({ Value t44724 = element(Y_25618, add(e_25651, side8_25643)); less(t44724, Value((num(element(Y_25618, e_25651)) - 1.0)), 3); }))) {
{
(void)(e_25651 = add(e_25651, side8_25643));
(void)({ const Value t44725 = c2_25619; ({ const Value t44726[] = {add(x02_25616, Value((num(e_25651) * num(SP_25617)))), element(Y_25618, e_25651)}; invoke(t44725, NM(276), SITE(28375), t44726, uint32_t(2)); }); });
}
}
Value xe_25652 = add(x02_25616, Value((num(e_25651) * num(SP_25617))));
(void)({ const Value t44727 = c2_25619; ({ const Value t44728[] = {add(xe_25652, Value((num(side8_25643) * 3.0))), ({ const Value t44729[] = {element(Y_25618, e_25651), foot8_25647, Value(0.55)}; call(G.mix3_265, undefined, t44729, uint32_t(3)); })}; invoke(t44727, NM(276), SITE(28376), t44728, uint32_t(2)); }); });
{ double q2_25653 = 1.0;
for (; (q2_25653 < 6.0); (q2_25653 = (q2_25653 + 1.0))) {
(void)({ const Value t44731 = c2_25619; ({ const Value t44732[] = {({ const Value t44733[] = {xe_25652, add(x_25646, Value(lean6_25650)), Value((q2_25653 / 6.0))}; call(G.mix3_265, undefined, t44733, uint32_t(3)); }), Value((num(foot8_25647) - (len3_25648 * (truthy(double(i32(q2_25653) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44734[] = {sd_25623, Value((1743.0 + q2_25653)), j_25649}; call(G.hash_268, undefined, t44734, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44735[] = {sd_25623, Value((1743.0 + q2_25653)), j_25649}; call(G.hash_268, undefined, t44735, uint32_t(3)); }))))))))}; invoke(t44731, NM(276), SITE(28377), t44732, uint32_t(2)); }); });
} }
{ double q2_25654 = 5.0;
for (; (q2_25654 > 0.0); (q2_25654 = (q2_25654 - 1.0))) {
{
double u_25655 = (q2_25654 / 5.0);
(void)({ const Value t44737 = c2_25619; ({ const Value t44738[] = {({ Value t44739 = add(x_25646, Value((lean6_25650 * u_25655))); add(t44739, Value(((num(side8_25643) * (truthy(double(i32(q2_25654) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25648))); }), ({ Value t44741 = element(Y_25618, i_25645); add(t44741, Value(((len3_25648 * u_25655) * (0.86 + (0.1 * num(({ const Value t44740[] = {sd_25623, Value((1742.0 + q2_25654)), j_25649}; call(G.hash_268, undefined, t44740, uint32_t(3)); }))))))); })}; invoke(t44737, NM(276), SITE(28378), t44738, uint32_t(2)); }); });
}
} }
(void)({ const Value t44742 = c2_25619; invoke(t44742, NM(277), SITE(28379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44744 = ({ const Value t44743[] = {dark5_25631, Value(((0.56 * hard_25626) * num(share9_25644)))}; call(css12_25620, undefined, t44743, uint32_t(2)); }); set(c2_25619, NM(27), t44744, SITE(28380)); t44744; });
(void)({ const Value t44745 = c2_25619; invoke(t44745, NM(204), SITE(28381), nullptr, uint32_t(0)); });
(void)({ const Value t44746 = c2_25619; invoke(t44746, NM(119), SITE(28382), nullptr, uint32_t(0)); });
for (Walk t44747(G22_25633); t44747.next();) { Value i_25656 = t44747.now();
{
Value x_25657 = add(add(x02_25616, Value((num(i_25656) * num(SP_25617)))), Value(2.0)); Value foot8_25658 = f2776(i_25656, i0_25614, feet4_25628, Rw_25627, K2_25611, n3_25612, z_25613); Value j_25659 = add(i0_25614, i_25656); double len3_25660 = ({ double t44749 = (num(foot8_25658) - num(element(Y_25618, i_25656))); (t44749 * (0.14 + (0.62 * Jpow(num(({ const Value t44748[] = {sd_25623, add(Value(1751.0), n3_25612), j_25659}; call(G.hash_268, undefined, t44748, uint32_t(3)); })), 1.6)))); }); double w_25661 = (1.0 + (len3_25660 * (0.05 + (0.1 * num(({ const Value t44750[] = {sd_25623, add(Value(1755.0), n3_25612), j_25659}; call(G.hash_268, undefined, t44750, uint32_t(3)); })))))); double d_25662 = (((num(({ const Value t44751[] = {sd_25623, add(Value(1752.0), n3_25612), j_25659}; call(G.hash_268, undefined, t44751, uint32_t(3)); })) - 0.5) * len3_25660) * 0.4); double y_25663 = (({ Value t44752 = element(Y_25618, i_25656); Jmax(num(t44752), num(element(Y_25618, add(i_25656, Value(1.0))))); }) + 0.5);
(void)({ const Value t44753 = c2_25619; ({ const Value t44754[] = {x_25657, Value(y_25663)}; invoke(t44753, NM(326), SITE(28383), t44754, uint32_t(2)); }); });
(void)({ const Value t44755 = c2_25619; ({ const Value t44756[] = {({ Value t44757 = add(x_25657, Value((d_25662 * 0.5))); add(t44757, Value((w_25661 * num(side8_25643)))); }), Value((y_25663 + (len3_25660 * 0.5)))}; invoke(t44755, NM(276), SITE(28384), t44756, uint32_t(2)); }); });
(void)({ const Value t44758 = c2_25619; ({ const Value t44759[] = {({ Value t44760 = add(x_25657, Value(d_25662)); add(t44760, Value(((w_25661 * num(side8_25643)) * 0.6))); }), Value((y_25663 + len3_25660))}; invoke(t44758, NM(276), SITE(28385), t44759, uint32_t(2)); }); });
(void)({ const Value t44761 = c2_25619; ({ const Value t44762[] = {add(x_25657, Value((d_25662 * 0.5))), Value((y_25663 + (len3_25660 * 0.55)))}; invoke(t44761, NM(276), SITE(28386), t44762, uint32_t(2)); }); });
(void)({ const Value t44763 = c2_25619; invoke(t44763, NM(277), SITE(28387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44765 = ({ const Value t44764[] = {dark5_25631, Value(((0.38 * hard_25626) * num(share9_25644)))}; call(css12_25620, undefined, t44764, uint32_t(2)); }); set(c2_25619, NM(27), t44765, SITE(28388)); t44765; });
(void)({ const Value t44766 = c2_25619; invoke(t44766, NM(204), SITE(28389), nullptr, uint32_t(0)); });
return undefined;
}
// function 92243
Value w2897(const Call& c) { (void)c;   const double a2_26455 = num(c.fn->held_()[0]); const double e_26459 = num(c.fn->held_()[1]); const double b_26456 = num(c.fn->held_()[2]); const double h4_26458 = num(c.fn->held_()[3]); const double W9_26457 = num(c.fn->held_()[4]);  Value __26460 = c[0]; Value k_26461 = c[1]; 
return listed({listed({Value(((a2_26455 - 0.4) + ((e_26459 * num(add(k_26461, Value(1.0)))) / 5.0))), Value((b_26456 + ((h4_26458 * num(add(k_26461, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26455 + W9_26457) + 0.4) - ((e_26459 * num(add(k_26461, Value(1.0)))) / 5.0))), Value((b_26456 + ((h4_26458 * num(add(k_26461, Value(1.0)))) / 5.0)))})});
}
// function 101336
Value w3112(const Call& c) { (void)c;   const double m3_28047 = num(c.fn->held_()[0]);  Value q2_28073 = c[0]; 
return Value(({ Value t49913 = element(q2_28073, 1.0); (num(t49913) - (num(element(q2_28073, 2.0)) * m3_28047)); }));
}
// y 116944
Value f3435(double X_30988, double h4_30989, Value K2_30970, Value Q6_30971, double H7_30973, double z_30972) { 
return ({ const Value t56288 = K2_30970; ({ const Value t56289[] = {add(add(({ const Value t56290 = Q6_30971; ({ const Value t56291[] = {Value(X_30988)}; invoke(t56290, NM(640), SITE(35130), t56291, uint32_t(1)); }); }), Value(H7_30973)), Value(h4_30989)), Value(z_30972)}; invoke(t56288, NM(593), SITE(35131), t56289, uint32_t(2)); }); });
}
// bend2 118405
Value f3606(Value a2_31990, Value b_31991, Value t_31992, Value s2_31993, Value world_31994, Value hour_31995) { Globals& G = *now_; if (missing(hour_31995)) hour_31995 = Value(12.0); 
double v_31996 = (truthy(world_31994) ? Jround((num(({ const Value t58719[] = {world_31994, s2_31993}; call(G.depthAt_3615, undefined, t58719, uint32_t(2)); })) * 40.0)) : 0.0); double d_31997 = (truthy(v_31996) ? Jround((num(({ const Value t58720[] = {Value(Jmod((Jmod(num(hour_31995), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t58720, uint32_t(1)); })) * 30.0)) : 0.0); double g_31998 = (truthy(d_31997) ? Jround((num(({ const Value t58721[] = {world_31994, s2_31993}; call(G.lampOf_3614, undefined, t58721, uint32_t(2)); })) * 24.0)) : 0.0); double k_31999 = ((((v_31996 * 100.0) + d_31997) * 100.0) + g_31998);
Value q2_32000 = ({ const Value t58722 = G.bends_3730; ({ const Value t58723[] = {Value(k_31999)}; invoke(t58722, NM(75), SITE(36623), t58723, uint32_t(1)); }); });
if (!truthy(q2_32000)) {
{
if (less(get(G.bends_3730, NM(111), SITE(36624)), Value(400.0), 1)) {
(void)({ const Value t58724 = G.bends_3730; invoke(t58724, NM(530), SITE(36625), nullptr, uint32_t(0)); });
}
(void)({ const Value t58725 = G.bends_3730; ({ const Value t58726[] = {Value(k_31999), (q2_32000 = f3607((v_31996 / 40.0), (d_31997 / 30.0), (g_31998 / 24.0)))}; invoke(t58725, NM(76), SITE(36626), t58726, uint32_t(2)); }); });
}
}
return q2_32000;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2], c[3], c[4], c[5])); }
// G22 119099
Value f3638(Value X_32312, Value world_32304) { 
return ({ const Value t59366 = world_32304; ({ const Value t59367[] = {X_32312}; invoke(t59366, NM(42), SITE(37031), t59367, uint32_t(1)); }); });
}
// function 119349
Value w3651(const Call& c) { (void)c;   const Value K2_32457 = c.fn->held_()[0]; const Value q2_32461 = c.fn->held_()[1]; const Value X_32464 = c.fn->held_()[2];   
return f3656(K2_32457, q2_32461, X_32464);
}
// rim4 122221
double f3749(Value r4_33149, Value far8_33123) { Globals& G = *now_; 
return ({ double t61148 = ({ Value t61146 = ({ Value t61144 = ({ const Value t61143[] = {r4_33149}; call(G.high2_3947, undefined, t61143, uint32_t(1)); }); add(t61144, Value(((less(r4_33149, Value((-0.4)), 1) && less(r4_33149, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33149) * 21.0))) - 60.0) : 0.0))); }); (num(t61146) - ({ double t61145 = ((less(r4_33149, Value(1.9), 1) && less(r4_33149, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33149) - 1.9) / 1.3) * M_PI))) : 0.0); (t61145 * (truthy(far8_33123) ? 0.0 : 1.0)); })); }); (t61148 + ((std::fabs(num(r4_33149)) > 0.5) ? (26.0 * num(({ const Value t61147[] = {Value(5.0), Value(3.0), Value((num(r4_33149) * 3.1))}; call(G.noise_269, undefined, t61147, uint32_t(3)); }))) : 0.0)); });
}
// function 122480
Value w3775(const Call& c) { (void)c;   const Value z_33331 = c.fn->held_()[0]; const Value world_33342 = c.fn->held_()[1];  Value q2_33382 = c[0]; 
return Value(((((equal(get(q2_33382, NM(83), SITE(38419)), TX(616)) && ({ Value t61719 = get(q2_33382, NM(493), SITE(38420)); less(t61719, Value((num(z_33331) * 0.8)), 3); })) && less(get(q2_33382, NM(493), SITE(38421)), Value(2000.0), 0)) && !truthy(({ const Value t61720 = get(get(world_33342, NM(104), SITE(38422)), NM(1552), SITE(38423)); ({ const Value t61721[] = {get(q2_33382, NM(478), SITE(38424))}; invoke(t61720, NM(84), SITE(38425), t61721, uint32_t(1)); }); }))) && !equal(get(q2_33382, NM(478), SITE(38426)), TX(2389))));
}
// there2 122497
Value f3781(double i_33399, double q2_33400, double a2_33350, double b_33351, Value TH2_33359, Value all6_33358, Value sd_33348, Value n3_33330, Value top3_33356) { Globals& G = *now_; 
Value o_33401 = ({ const Value t61736[] = {Value((i_33399 - a2_33350)), Value(0.0), Value((b_33351 - a2_33350))}; call(G.clamp4_264, undefined, t61736, uint32_t(3)); }); double at19_33402 = ((((q2_33400 * ((b_33351 - a2_33350) + 3.0)) + i_33399) - a2_33350) + 1.0);
if (({ Value t61737 = element(TH2_33359, at19_33402); !equal(t61737, ({ 0.0; undefined; })); })) {
return element(TH2_33359, at19_33402);
}
Value D11_33403 = element(all6_33358, o_33401); Value way4_33404 = (((i_33399 < a2_33350) || (i_33399 > b_33351)) ? ({ const Value t61738[] = {sd_33348, add(Value(3587.0), n3_33330), Value(((i_33399 * 0.09) + (q2_33400 * 1.3)))}; call(G.noise_269, undefined, t61738, uint32_t(3)); }) : ({ const Value t61740 = get(D11_33403, NM(474), SITE(38439)); const Value t61741 = Value(q2_33400); Value t61739 = element(t61740, t61741); if (t61739.none()) { t61739 = ({ const Value t61742[] = {sd_33348, add(Value(3587.0), n3_33330), Value(((i_33399 * 0.09) + (q2_33400 * 1.3)))}; call(G.noise_269, undefined, t61742, uint32_t(3)); }); put(t61740, t61741, t61739); } t61739; }));
return Value(({ const double t61749 = ({ double t61748 = ({ Value t61744 = element(top3_33356, o_33401); Jmin(num(t61744), num(element(top3_33356, ({ const Value t61743[] = {add(o_33401, Value(Jround((11.0 * num(way4_33404))))), Value(0.0), Value((b_33351 - a2_33350))}; call(G.clamp4_264, undefined, t61743, uint32_t(3)); })))); }); (t61748 * (truthy(q2_33400) ? 1.0 : ({ double t61747 = (0.55 + (0.45 * num(({ const Value t61745 = element(top3_33356, Jmax(0.0, (num(o_33401) - 2.0))); truthy(t61745) ? t61745 : Value(0.0); })))); Jmin(Jmin(1.0, t61747), (0.55 + (0.45 * num(({ const Value t61746 = element(top3_33356, Jmin((b_33351 - a2_33350), num(add(o_33401, Value(2.0))))); truthy(t61746) ? t61746 : Value(0.0); }))))); }))); }); put(TH2_33359, Value(at19_33402), Value(t61749)); t61749; }));
}
// function 122656
Value w3792(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33483 = c.fn->held_()[0]; const double Z7_33478 = num(c.fn->held_()[1]); const Value i_33505 = c.fn->held_()[2];  Value n3_33511 = c[0]; 
return ({ const Value t61857[] = {get(world_33483, NM(492), SITE(38521)), add(add(Value(4000.0), n3_33511), Value(Z7_33478)), i_33505}; call(G.hash_268, undefined, t61857, uint32_t(3)); });
}
// function 123033
Value w3818(const Call& c) { (void)c;   const Value a2_33745 = c.fn->held_()[0]; const double w_33746 = num(c.fn->held_()[1]);  Value __33760 = c[0]; Value e_33761 = c[1]; 
return listed({listed({a2_33745, Value((0.3 + (num(e_33761) * 0.34)))}), listed({add(a2_33745, Value(w_33746)), Value((0.3 + (num(e_33761) * 0.34)))})});
}
// function 123171
Value w3832(const Call& c) { (void)c;   const Value a2_33806 = c.fn->held_()[0]; const Value w_33807 = c.fn->held_()[1]; const double top3_33818 = num(c.fn->held_()[2]);  Value v_33859 = c[0]; 
return listed({listed({add(a2_33806, Value((num(w_33807) * num(v_33859)))), Value(top3_33818)}), listed({add(a2_33806, Value((num(w_33807) * num(v_33859)))), Value((top3_33818 + 1.3))})});
}
// oldshop_ 123226
Value f3847(Value K2_33914, Value P15_33915, Value a2_33916, Value w_33917, Value s2_33918, Value X_33919) { Globals& G = *now_; 
const Value t62876 = K2_33914; needObject(t62876); Value L5_33920 = get(t62876, NM(207), SITE(39028)); Value f3_33921 = ({ const Value t62877[] = {K2_33914}; call(G.near6_3171, undefined, t62877, uint32_t(1)); }); bool two11_33923 = less(f3848(1.0, s2_33918), Value(0.75), 0); double y_33924 = (two11_33923 ? 5.6 : 3.1); Value wood5_33925 = ({ const Value t62878[] = {({ Value t62879 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t62879, double(i32((num(f3848(2.0, s2_33918)) * 3.0)) | i32(0.0))); })}; call(f3_33921, undefined, t62878, uint32_t(1)); }); Value tile2_33926 = ({ const Value t62880[] = {({ Value t62881 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t62881, double(i32((num(f3848(3.0, s2_33918)) * 3.0)) | i32(0.0))); })}; call(f3_33921, undefined, t62880, uint32_t(1)); });
(void)({ const Value t62882 = P15_33915; ({ const Value t62883[] = {add(a2_33916, Value(0.2)), Value(0.0), Value((num(w_33917) - 0.4)), Value(y_33924), ({ const Value t62884[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_33921, undefined, t62884, uint32_t(1)); })}; invoke(t62882, NM(476), SITE(39029), t62883, uint32_t(5)); }); });
(void)({ const Value t62885 = P15_33915; ({ const Value t62886[] = {add(a2_33916, Value(0.2)), Value(0.0), Value((num(w_33917) - 0.4)), Value(0.5), wood5_33925}; invoke(t62885, NM(476), SITE(39030), t62886, uint32_t(5)); }); });
(void)({ Value t62887 = add(a2_33916, Value(0.3)); double t62888 = (num(w_33917) - 0.6); f3817(K2_33914, P15_33915, t62887, t62888, 2.9, s2_33918, X_33919, made(SHAPE(229), {Value((num(f3848(4.0, s2_33918)) * 0.8))})); });
if (two11_33923) {
{
(void)({ const Value t62889 = P15_33915; ({ const Value t62890[] = {listed({listed({Value((num(a2_33916) - 0.2)), Value(2.95)}), listed({add(a2_33916, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_33916, w_33917)) - 0.3)), Value(3.6)}), listed({add(add(a2_33916, w_33917), Value(0.2)), Value(2.95)})}), tile2_33926}; invoke(t62889, NM(562), SITE(39031), t62890, uint32_t(2)); }); });
(void)({ const Value t62891 = P15_33915; ({ const Value t62892[] = {add(a2_33916, Value(0.8)), Value(4.0), Value((num(w_33917) - 1.6)), Value(1.2), ({ const Value t62893 = K2_33914; ({ const Value t62894[] = {({ const Value t62895 = K2_33914; ({ const Value t62896[] = {({ const Value t62897 = L5_33920; ({ const Value t62898[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t62897, NM(193), SITE(39032), t62898, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t62899[] = {K2_33914, f3848(5.0, s2_33918), Value(0.3)}; call(G.windows2_3905, undefined, t62899, uint32_t(3)); }))))}; invoke(t62895, NM(556), SITE(39033), t62896, uint32_t(3)); }); })}; invoke(t62893, NM(555), SITE(39034), t62894, uint32_t(1)); }); })}; invoke(t62891, NM(476), SITE(39035), t62892, uint32_t(5)); }); });
(void)({ const Value t62900 = P15_33915; ({ const Value t62901[] = {({ Arr* t62902 = array(1); spread(t62902, ({ const Value t62903 = global(NM(122), SITE(39036)); ({ const Value t62904[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_33917) * 1.6)) | i32(0.0))))}), Value(function(w3849, "", 3, {a2_33916, w_33917}, 2))}; invoke(t62903, NM(123), SITE(39037), t62904, uint32_t(2)); }); })); Value{t62902}; }), wood5_33925, Value(1.0)}; invoke(t62900, NM(210), SITE(39038), t62901, uint32_t(3)); }); });
}
}
(void)({ const Value t62905[] = {K2_33914, P15_33915, add(a2_33916, Value((num(w_33917) / 2.0))), Value((num(w_33917) - 0.4)), Value(y_33924), Value((two11_33923 ? 2.0 : 1.9)), tile2_33926, made(SHAPE(621), {(less(f3848(6.0, s2_33918), Value(0.4), 0) ? TX(607) : TX(603)), Value(0.7), Value(0.5)})}; call(G.roof4_3913, undefined, t62905, uint32_t(8)); });
return undefined;
}
Value w3847(const Call& c) { (void)c;  return Value(f3847(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r4 123227
Value f3848(double n3_33927, Value s2_33918) { Globals& G = *now_; 
return ({ const Value t62906[] = {s2_33918, Value(n3_33927), Value(37.0)}; call(G.hash_268, undefined, t62906, uint32_t(3)); });
}
// wetlight 123765
Value f3901(Value K2_34298) { Globals& G = *now_; 
Value l_34299 = get(K2_34298, NM(1765), SITE(39498)); const Value t63861 = K2_34298; needObject(t63861); Value c2_34300 = get(t63861, NM(186), SITE(39499)); Value L5_34301 = get(t63861, NM(207), SITE(39500)); Value PX_34302 = get(t63861, NM(592), SITE(39501)); Value PY_34303 = get(t63861, NM(593), SITE(39502)); Value world_34304 = get(t63861, NM(500), SITE(39503)); Value f3_34305 = get(t63861, NM(116), SITE(39504)); Value dz_34306 = get(t63861, NM(587), SITE(39505));
if ((!truthy(l_34299) || less(({ const Value t63862[] = {K2_34298}; call(G.eve3_3904, undefined, t63862, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34307 = ({ const Value t63863[] = {Value((num(get(get(K2_34298, NM(501), SITE(39506)), NM(754), SITE(39507))) * 1.3))}; call(G.clamp4_264, undefined, t63863, uint32_t(1)); }); Value sm_34308 = ({ const Value t63864[] = {get(K2_34298, NM(645), SITE(39508)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t63864, uint32_t(3)); });
(void)({ const Value t63865 = c2_34300; invoke(t63865, NM(35), SITE(39509), nullptr, uint32_t(0)); });
(void)({ const Value t63866 = TX(742); set(c2_34300, NM(517), t63866, SITE(39510)); t63866; });
Value seen4_34310 = ({ const Value t63869 = ({ const Value t63867 = l_34299; ({ const Value t63868[] = {Value(function(w3903, "", 1, {PX_34302, K2_34298}, 2))}; invoke(t63867, NM(70), SITE(39511), t63868, uint32_t(1)); }); }); ({ const Value t63870[] = {Value(0.0), Value(26.0)}; invoke(t63869, NM(74), SITE(39512), t63870, uint32_t(2)); }); });
for (Walk t63871(seen4_34310); t63871.next();) { const Value t63872 = listOf(t63871.now()); Value X_34314 = element(t63872, 0.0); Value q2_34315 = element(t63872, 1.0); Value k_34316 = element(t63872, 2.0);
{
double z_34317 = 40.5; double m3_34318 = (num(f3_34305) / num(add(Value(z_34317), dz_34306))); Value x_34319 = ({ const Value t63873[] = {X_34314, Value(z_34317)}; call(PX_34302, undefined, t63873, uint32_t(2)); }); Value y_34320 = ({ const Value t63874[] = {f3902(X_34314, world_34304), Value(z_34317)}; call(PY_34303, undefined, t63874, uint32_t(2)); }); double R6_34321 = (5.4 * m3_34318);
(void)({ const Value t63875 = c2_34300; invoke(t63875, NM(35), SITE(39513), nullptr, uint32_t(0)); });
(void)({ const Value t63876 = c2_34300; ({ const Value t63877[] = {x_34319, y_34320}; invoke(t63876, NM(187), SITE(39514), t63877, uint32_t(2)); }); });
(void)({ const Value t63878 = c2_34300; ({ const Value t63879[] = {Value((1.0 + (0.5 * num(sm_34308)))), Value(0.2)}; invoke(t63878, NM(188), SITE(39515), t63879, uint32_t(2)); }); });
(void)({ const Value t63880[] = {K2_34298, Value(0.0), Value(0.0), Value(R6_34321), q2_34315, Value(({ double t63882 = (0.3 * num(k_34316)); (t63882 * num(({ const Value t63881[] = {K2_34298}; call(G.eve3_3904, undefined, t63881, uint32_t(1)); }))); }))}; call(G.glow3_3175, undefined, t63880, uint32_t(6)); });
(void)({ const Value t63883 = c2_34300; invoke(t63883, NM(40), SITE(39516), nullptr, uint32_t(0)); });
if (less(wet7_34307, Value(0.08), 1)) {
{
Value y02_34322 = ({ const Value t63884[] = {f3902(X_34314, world_34304), Value(45.0)}; call(PY_34303, undefined, t63884, uint32_t(2)); }); Value y12_34323 = ({ const Value t63885[] = {f3902(X_34314, world_34304), Value(27.6)}; call(PY_34303, undefined, t63885, uint32_t(2)); }); double w_34324 = ({ double t63886 = ((1.5 * m3_34318) * (1.0 + (0.4 * num(sm_34308)))); (t63886 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34298, NM(502), SITE(39517))) * 1.3)), X_34314)))))); }); Value xx_34325 = ({ const Value t63887[] = {X_34314, Value(34.0)}; call(PX_34302, undefined, t63887, uint32_t(2)); }); Value g_34326 = ({ const Value t63888 = c2_34300; ({ const Value t63889[] = {Value(0.0), y02_34322, Value(0.0), y12_34323}; invoke(t63888, NM(301), SITE(39518), t63889, uint32_t(4)); }); }); double a2_34327 = ({ double t63891 = ((0.5 * num(k_34316)) * num(wet7_34307)); (t63891 * num(({ const Value t63890[] = {K2_34298}; call(G.eve3_3904, undefined, t63890, uint32_t(1)); }))); });
(void)({ const Value t63892 = g_34326; ({ const Value t63893[] = {Value(0.0), ({ const Value t63894 = K2_34298; ({ const Value t63895[] = {q2_34315, Value(a2_34327)}; invoke(t63894, NM(555), SITE(39519), t63895, uint32_t(2)); }); })}; invoke(t63892, NM(45), SITE(39520), t63893, uint32_t(2)); }); });
(void)({ const Value t63896 = g_34326; ({ const Value t63897[] = {Value(0.5), ({ const Value t63898 = K2_34298; ({ const Value t63899[] = {q2_34315, Value((a2_34327 * 0.55))}; invoke(t63898, NM(555), SITE(39521), t63899, uint32_t(2)); }); })}; invoke(t63896, NM(45), SITE(39522), t63897, uint32_t(2)); }); });
(void)({ const Value t63900 = g_34326; ({ const Value t63901[] = {Value(1.0), ({ const Value t63902 = K2_34298; ({ const Value t63903[] = {q2_34315, Value(0.0)}; invoke(t63902, NM(555), SITE(39523), t63903, uint32_t(2)); }); })}; invoke(t63900, NM(45), SITE(39524), t63901, uint32_t(2)); }); });
(void)({ const Value t63904 = g_34326; set(c2_34300, NM(27), t63904, SITE(39525)); t63904; });
(void)({ const Value t63905 = c2_34300; invoke(t63905, NM(119), SITE(39526), nullptr, uint32_t(0)); });
(void)({ const Value t63906 = c2_34300; ({ const Value t63907[] = {Value((num(xx_34325) - (w_34324 * 0.5))), y02_34322}; invoke(t63906, NM(326), SITE(39527), t63907, uint32_t(2)); }); });
double n3_34328 = 7.0;
{ double e_34329 = 1.0;
for (; (e_34329 <= n3_34328); (e_34329 = (e_34329 + 1.0))) {
(void)({ const Value t63909 = c2_34300; ({ const Value t63910[] = {add(xx_34325, Value((w_34324 * (0.5 + (0.22 * std::sin(num(({ Value t63911 = add(Value((e_34329 * 2.3)), X_34314); add(t63911, Value((num(get(K2_34298, NM(502), SITE(39528))) * 0.9))); })))))))), ({ const Value t63912[] = {y02_34322, y12_34323, Value((e_34329 / n3_34328))}; call(G.mix3_265, undefined, t63912, uint32_t(3)); })}; invoke(t63909, NM(276), SITE(39529), t63910, uint32_t(2)); }); });
} }
{ double e_34330 = n3_34328;
for (; (e_34330 >= 0.0); (e_34330 = (e_34330 - 1.0))) {
(void)({ const Value t63914 = c2_34300; ({ const Value t63915[] = {Value((num(xx_34325) - (w_34324 * (0.5 + (0.22 * std::sin(({ double t63917 = ({ double t63916 = (e_34330 * 1.9); (t63916 + (num(X_34314) * 2.0)); }); (t63917 + (num(get(K2_34298, NM(502), SITE(39530))) * 0.8)); }))))))), ({ const Value t63918[] = {y02_34322, y12_34323, Value((e_34330 / n3_34328))}; call(G.mix3_265, undefined, t63918, uint32_t(3)); })}; invoke(t63914, NM(276), SITE(39531), t63915, uint32_t(2)); }); });
} }
(void)({ const Value t63919 = c2_34300; invoke(t63919, NM(277), SITE(39532), nullptr, uint32_t(0)); });
(void)({ const Value t63920 = c2_34300; invoke(t63920, NM(204), SITE(39533), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t63921 = c2_34300; invoke(t63921, NM(40), SITE(39534), nullptr, uint32_t(0)); });
return undefined;
}
// r4 124006
Value f3927(double n3_34450, double s2_34435) { Globals& G = *now_; 
return ({ const Value t64243[] = {Value(s2_34435), Value(n3_34450), Value(61.0)}; call(G.hash_268, undefined, t64243, uint32_t(3)); });
}
// land2 129254
Value f4065(Value a2_35638, Value b_35639, Value sc_35586, Value out10_35588, Value q2_35613, Value v_35624, Value side8_35602, double X_35607) { 
return ({ const Value t67058 = sc_35586; ({ const Value t67059[] = {out10_35588, ({ Value t67062 = ({ Value t67061 = get(q2_35613, NM(7), SITE(41138)); add(t67061, Value(({ Value t67060 = get(q2_35613, NM(186), SITE(41139)); (num(t67060) * num(add(v_35624, Value((num(side8_35602) * num(b_35639)))))); }))); }); add(t67062, Value((num(get(q2_35613, NM(126), SITE(41140))) * num(a2_35638)))); }), Value(({ Value t67065 = ({ Value t67064 = get(q2_35613, NM(493), SITE(41141)); add(t67064, Value(({ Value t67063 = get(q2_35613, NM(126), SITE(41142)); (num(t67063) * num(add(v_35624, Value((num(side8_35602) * num(b_35639)))))); }))); }); (num(t67065) - (num(get(q2_35613, NM(186), SITE(41143))) * num(a2_35638))); })), add(Value(X_35607), a2_35638)}; invoke(t67058, NM(175), SITE(41144), t67059, uint32_t(4)); }); });
}
// brookAt 129429
Value f4086(Value land2_35818, Value b_35819, double z_35820, Value side8_35821) { Globals& G = *now_; 
if (less(get(b_35819, NM(718), SITE(41230)), Value(15.0), 0)) {
return null;
}
Value M7_35822 = ({ const Value t67301 = land2_35818; Value t67300 = get(t67301, NM(1789), SITE(41231)); if (!truthy(t67300)) { t67300 = construct(global(NM(679), SITE(41233)), nullptr, uint32_t(0)); set(t67301, NM(1789), t67300, SITE(41232)); } t67300; }); double key7_35823 = (num(get(b_35819, NM(103), SITE(41234))) * num(side8_35821));
Value end2_35824 = ({ const Value t67302 = M7_35822; ({ const Value t67303[] = {Value(key7_35823)}; invoke(t67302, NM(75), SITE(41235), t67303, uint32_t(1)); }); }); double c2_35825 = (num(({ Value t67304 = get(b_35819, NM(103), SITE(41236)); add(t67304, get(b_35819, NM(101), SITE(41237))); })) / 2.0); Value bend4_35826 = ({ const Value t67305[] = {b_35819}; call(G.winds_4189, undefined, t67305, uint32_t(1)); });
if (({ Value t67306 = end2_35824; equal(t67306, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35822, NM(111), SITE(41238)), Value(60.0), 1)) {
(void)({ const Value t67307 = M7_35822; invoke(t67307, NM(530), SITE(41239), nullptr, uint32_t(0)); });
}
(void)(end2_35824 = Value(38.0));
while ((less(end2_35824, Value(900.0), 0) && ({ Value t67314 = ({ const Value t67308 = land2_35818; ({ const Value t67309[] = {({ Value t67313 = add(Value(c2_35825), ({ const Value t67310 = land2_35818; ({ const Value t67311[] = {b_35819, end2_35824, side8_35821}; invoke(t67310, NM(245), SITE(41240), t67311, uint32_t(3)); }); })); add(t67313, ({ const Value t67312[] = {end2_35824}; call(bend4_35826, undefined, t67312, uint32_t(1)); })); }), end2_35824, side8_35821}; invoke(t67308, NM(599), SITE(41241), t67309, uint32_t(3)); }); }); less(t67314, Value((num(get(b_35819, NM(718), SITE(41242))) * 0.45)), 3); }))) {
(void)(end2_35824 = Value((num(end2_35824) * 1.09)));
}
(void)({ const Value t67315 = M7_35822; ({ const Value t67316[] = {Value(key7_35823), end2_35824}; invoke(t67315, NM(76), SITE(41243), t67316, uint32_t(2)); }); });
}
}
return (less(Value(z_35820), end2_35824, 0) ? ({ Value t67320 = add(Value(c2_35825), ({ const Value t67317 = land2_35818; ({ const Value t67318[] = {b_35819, Value(z_35820), side8_35821}; invoke(t67317, NM(245), SITE(41244), t67318, uint32_t(3)); }); })); add(t67320, ({ const Value t67319[] = {Value(z_35820)}; call(bend4_35826, undefined, t67319, uint32_t(1)); })); }) : null);
}
// function 129460
Value w4091(const Call& c) { (void)c;   const Value X_35857 = c.fn->held_()[0]; const Value z_35856 = c.fn->held_()[1]; const Value side8_35853 = c.fn->held_()[2]; const Value sc_35827 = c.fn->held_()[3]; const Value out10_35829 = c.fn->held_()[4];  Value e_35869 = c[0]; 
return f4090(add(X_35857, e_35869), z_35856, side8_35853, sc_35827, out10_35829);
}
// function 129477
Value w4096(const Call& c) { (void)c;     Value t_35879 = c[0]; 
return get(t_35879, NM(140), SITE(41318));
}
// old2 129495
Value f4101(Value sc_35895, Value L5_35896, Value out10_35897) { Globals& G = *now_; 
Value w_35898 = get(sc_35895, NM(4), SITE(41327));
if (truthy(({ const bool t67401 = !equal(get(get(w_35898, NM(104), SITE(41328)), NM(80), SITE(41329)), TX(47)); t67401 ? Value(t67401) : get(w_35898, NM(482), SITE(41330)); }))) {
return undefined;
}
double G22_35899 = 13.0; double deck4_35900 = 4.6; double O2_35901 = (-74.0); double half6_35902 = 3.0; Value col_35903 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_35904 = construct(global(NM(679), SITE(41331)), nullptr, uint32_t(0));
for (Walk t67402(({ const Value t67403 = w_35898; ({ const Value t67404[] = {get(out10_35897, NM(103), SITE(41332)), ({ Value t67405 = get(out10_35897, NM(103), SITE(41333)); add(t67405, get(out10_35897, NM(85), SITE(41334))); }), TX(495)}; invoke(t67403, NM(100), SITE(41335), t67404, uint32_t(3)); }); })); t67402.next();) { Value b_35917 = t67402.now();
{
if (((!truthy(get(b_35917, NM(137), SITE(41336))) || !less(get(b_35917, NM(85), SITE(41337)), Value(1450.0), 1)) || ({ Value t67406 = get(b_35917, NM(101), SITE(41338)); less(t67406, get(out10_35897, NM(103), SITE(41339)), 0); }))) {
continue;
}
Value gone2_35918 = ({ Value t67409 = get(b_35917, NM(103), SITE(41340)); add(t67409, Value(({ Value t67408 = get(b_35917, NM(85), SITE(41341)); (num(t67408) * (0.38 + (0.24 * num(({ const Value t67407[] = {Value(double(i32(num(get(b_35917, NM(103), SITE(41342)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67407, uint32_t(2)); }))))); }))); });
{ double i_35921 = std::ceil((num(get(out10_35897, NM(103), SITE(41343))) / G22_35899));
for (; ({ double t67412 = (i_35921 * G22_35899); less(Value(t67412), ({ Value t67411 = get(out10_35897, NM(103), SITE(41344)); add(t67411, get(out10_35897, NM(85), SITE(41345))); }), 0); }); (i_35921 = (i_35921 + 1.0))) {
{
double X_35922 = (i_35921 * G22_35899);
if ((less(Value(X_35922), add(get(b_35917, NM(103), SITE(41346)), Value(40.0)), 0) || (X_35922 > (num(get(b_35917, NM(101), SITE(41347))) - 40.0)))) {
continue;
}
double top3_35923 = (f4104(X_35922, gone2_35918, G22_35899) ? 2.0 : (deck4_35900 - 0.9));
(void)({ Value t67413 = f4102(Value((X_35922 - 0.75)), Value((O2_35901 + half6_35902)), Value((-2.0)), C7_35904, sc_35895, out10_35897); Value t67414 = f4102(Value((X_35922 + 0.75)), Value((O2_35901 + half6_35902)), Value((-2.0)), C7_35904, sc_35895, out10_35897); Value t67415 = f4102(Value((X_35922 + 0.75)), Value((O2_35901 + half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897); f4103(t67413, t67414, t67415, f4102(Value((X_35922 - 0.75)), Value((O2_35901 + half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897), Value(0.78), L5_35896, col_35903); });
(void)({ Value t67416 = f4102(Value((X_35922 - 0.75)), Value((O2_35901 - half6_35902)), Value((-2.0)), C7_35904, sc_35895, out10_35897); Value t67417 = f4102(Value((X_35922 - 0.75)), Value((O2_35901 + half6_35902)), Value((-2.0)), C7_35904, sc_35895, out10_35897); Value t67418 = f4102(Value((X_35922 - 0.75)), Value((O2_35901 + half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897); f4103(t67416, t67417, t67418, f4102(Value((X_35922 - 0.75)), Value((O2_35901 - half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897), Value(0.66), L5_35896, col_35903); });
(void)({ Value t67419 = f4102(Value((X_35922 + 0.75)), Value((O2_35901 - half6_35902)), Value((-2.0)), C7_35904, sc_35895, out10_35897); Value t67420 = f4102(Value((X_35922 + 0.75)), Value((O2_35901 + half6_35902)), Value((-2.0)), C7_35904, sc_35895, out10_35897); Value t67421 = f4102(Value((X_35922 + 0.75)), Value((O2_35901 + half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897); f4103(t67419, t67420, t67421, f4102(Value((X_35922 + 0.75)), Value((O2_35901 - half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897), Value(0.66), L5_35896, col_35903); });
(void)({ Value t67422 = f4102(Value((X_35922 - 0.75)), Value((O2_35901 - half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897); Value t67423 = f4102(Value((X_35922 + 0.75)), Value((O2_35901 - half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897); Value t67424 = f4102(Value((X_35922 + 0.75)), Value((O2_35901 + half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897); f4103(t67422, t67423, t67424, f4102(Value((X_35922 - 0.75)), Value((O2_35901 + half6_35902)), Value(top3_35923), C7_35904, sc_35895, out10_35897), Value(0.95), L5_35896, col_35903); });
double a2_35924 = X_35922; double c2_35925 = (X_35922 + G22_35899);
if (((f4104(a2_35924, gone2_35918, G22_35899) || f4104(c2_35925, gone2_35918, G22_35899)) || (c2_35925 > (num(get(b_35917, NM(101), SITE(41348))) - 40.0)))) {
continue;
}
for (Walk t67425(listed({listed({Value(((O2_35901 + half6_35902) + 0.2)), Value(0.9)}), listed({Value(((O2_35901 - half6_35902) - 0.2)), Value(0.8)})})); t67425.next();) { const Value t67426 = listOf(t67425.now()); Value o_35926 = element(t67426, 0.0); Value k_35927 = element(t67426, 1.0);
(void)({ Value t67427 = f4102(Value(a2_35924), o_35926, Value((deck4_35900 - 1.0)), C7_35904, sc_35895, out10_35897); Value t67428 = f4102(Value(c2_35925), o_35926, Value((deck4_35900 - 1.0)), C7_35904, sc_35895, out10_35897); Value t67429 = f4102(Value(c2_35925), o_35926, Value(deck4_35900), C7_35904, sc_35895, out10_35897); f4103(t67427, t67428, t67429, f4102(Value(a2_35924), o_35926, Value(deck4_35900), C7_35904, sc_35895, out10_35897), k_35927, L5_35896, col_35903); });
}
(void)({ Value t67430 = f4102(Value(a2_35924), Value(((O2_35901 - half6_35902) - 0.2)), Value(deck4_35900), C7_35904, sc_35895, out10_35897); Value t67431 = f4102(Value(c2_35925), Value(((O2_35901 - half6_35902) - 0.2)), Value(deck4_35900), C7_35904, sc_35895, out10_35897); Value t67432 = f4102(Value(c2_35925), Value(((O2_35901 + half6_35902) + 0.2)), Value(deck4_35900), C7_35904, sc_35895, out10_35897); f4103(t67430, t67431, t67432, f4102(Value(a2_35924), Value(((O2_35901 + half6_35902) + 0.2)), Value(deck4_35900), C7_35904, sc_35895, out10_35897), Value(1.02), L5_35896, col_35903); });
(void)({ Value t67433 = f4102(Value(a2_35924), Value((O2_35901 - half6_35902)), Value((deck4_35900 - 1.0)), C7_35904, sc_35895, out10_35897); Value t67434 = f4102(Value(c2_35925), Value((O2_35901 - half6_35902)), Value((deck4_35900 - 1.0)), C7_35904, sc_35895, out10_35897); Value t67435 = f4102(Value(c2_35925), Value((O2_35901 + half6_35902)), Value((deck4_35900 - 1.0)), C7_35904, sc_35895, out10_35897); f4103(t67433, t67434, t67435, f4102(Value(a2_35924), Value((O2_35901 + half6_35902)), Value((deck4_35900 - 1.0)), C7_35904, sc_35895, out10_35897), Value(0.5), L5_35896, col_35903); });
for (Walk t67436(listed({Value((O2_35901 + half6_35902)), Value((O2_35901 - half6_35902))})); t67436.next();) { Value o_35928 = t67436.now();
{
for (Walk t67437(listed({Value(0.55), Value(1.0)})); t67437.next();) { Value y_35929 = t67437.now();
(void)({ const Value t67438 = L5_35896; ({ const Value t67439[] = {f4102(Value(a2_35924), o_35928, Value((num(add(Value(deck4_35900), y_35929)) - 0.05)), C7_35904, sc_35895, out10_35897), f4102(Value(c2_35925), o_35928, Value((num(add(Value(deck4_35900), y_35929)) - 0.05)), C7_35904, sc_35895, out10_35897), f4102(Value(c2_35925), o_35928, add(add(Value(deck4_35900), y_35929), Value(0.04)), C7_35904, sc_35895, out10_35897), f4102(Value(a2_35924), o_35928, add(add(Value(deck4_35900), y_35929), Value(0.04)), C7_35904, sc_35895, out10_35897), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67438, NM(1749), SITE(41349), t67439, uint32_t(6)); }); });
}
for (Walk t67440(listed({Value(a2_35924), Value((a2_35924 + (G22_35899 / 2.0)))})); t67440.next();) { Value X2_35930 = t67440.now();
(void)({ const Value t67441 = L5_35896; ({ const Value t67442[] = {f4102(Value((num(X2_35930) - 0.05)), o_35928, Value(deck4_35900), C7_35904, sc_35895, out10_35897), f4102(add(X2_35930, Value(0.05)), o_35928, Value(deck4_35900), C7_35904, sc_35895, out10_35897), f4102(add(X2_35930, Value(0.05)), o_35928, Value((deck4_35900 + 1.1)), C7_35904, sc_35895, out10_35897), f4102(Value((num(X2_35930) - 0.05)), o_35928, Value((deck4_35900 + 1.1)), C7_35904, sc_35895, out10_35897), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67441, NM(1749), SITE(41350), t67442, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// sheer 129825
Value f4167(Value o_36191, Value l_36192) { Globals& G = *now_; 
double g_36193 = 0.0;
{ double i_36194 = 0.0;
for (; (i_36194 < 4.0); (i_36194 = (i_36194 + 1.0))) {
{
Value a2_36195 = element(l_36192, i_36194); Value b_36196 = element(l_36192, double(i32((i_36194 + 1.0)) & i32(3.0))); double m3_36197 = ({ double t68071 = ({ Value t68069 = get(a2_36195, NM(103), SITE(41921)); (num(t68069) - num(get(b_36196, NM(103), SITE(41922)))); }); Jhypot(t68071, ({ Value t68070 = get(a2_36195, NM(493), SITE(41923)); (num(t68070) - num(get(b_36196, NM(493), SITE(41924)))); })); });
if ((m3_36197 > 0.5)) {
(void)(g_36193 = ({ double t68073 = g_36193; Jmax(t68073, (std::fabs(({ Value t68072 = get(a2_36195, NM(140), SITE(41925)); (num(t68072) - num(get(b_36196, NM(140), SITE(41926)))); })) / m3_36197)); }));
}
}
} }
return ({ const Value t68074[] = {Value(g_36193), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68074, uint32_t(3)); });
}
// ends4 130452
Value f4278(Value e_37093, Value T6_37068, Value L5_37056, Value low9_37078, Value c2_37062) { 
{ double j_37094 = 1.0;
for (; ({ double t69498 = j_37094; less(Value(t69498), get(e_37093, NM(126), SITE(42890)), 0); }); (j_37094 = (j_37094 + 1.0))) {
(void)({ Value t69503 = ({ Value t69499 = get(e_37093, NM(117), SITE(42891)); element(t69499, (j_37094 - 1.0)); }); Value t69504 = ({ Value t69500 = get(e_37093, NM(140), SITE(42892)); element(t69500, (j_37094 - 1.0)); }); Value t69505 = ({ Value t69501 = get(e_37093, NM(117), SITE(42893)); element(t69501, j_37094); }); Value t69506 = ({ Value t69502 = get(e_37093, NM(140), SITE(42894)); element(t69502, j_37094); }); f4277(t69503, t69504, t69505, t69506, listed({element(T6_37068, (j_37094 - 1.0)), element(T6_37068, j_37094)}), 0.86, L5_37056, low9_37078, c2_37062); });
} }
return undefined;
}
// function 130488
Value w4287(const Call& c) { (void)c;   const Value X_37146 = c.fn->held_()[0]; const Value r4_37147 = c.fn->held_()[1];  Value q2_37151 = c[0]; 
return Value(({ double t69593 = std::fabs((num(X_37146) - num(get(q2_37151, NM(103), SITE(42972))))); less(Value(t69593), add(Value(60.0), r4_37147), 0); }));
}
// run9 131167
Value f4344(double x02_37569, double x12_37570, Value m3_37565, Value tar5_37560, Value i_37559, Value up6_37564, Value L5_37558, Value a2_37563, double H7_37566, Value c2_37567) { Globals& G = *now_; 
double N8_37571 = Jmax(1.0, Jround(((x12_37570 - x02_37569) / 13.0)));
{ double n3_37572 = 0.0;
for (; (n3_37572 < N8_37571); (n3_37572 = (n3_37572 + 1.0))) {
{
Value p_37573 = ({ const Value t70228[] = {Value(x02_37569), Value(x12_37570), Value((n3_37572 / N8_37571))}; call(G.mix3_265, undefined, t70228, uint32_t(3)); }); Value q2_37574 = ({ const Value t70229[] = {Value(x02_37569), Value(x12_37570), Value(((n3_37572 + 1.0) / N8_37571))}; call(G.mix3_265, undefined, t70229, uint32_t(3)); }); Value s2_37575 = add(m3_37565, p_37573); Value t_37576 = add(m3_37565, q2_37574); Value o_37577 = add(({ const Value t70230[] = {i_37559, s2_37575}; call(tar5_37560, undefined, t70230, uint32_t(2)); }), Value(2.05)); Value r4_37578 = add(({ const Value t70231[] = {i_37559, t_37576}; call(tar5_37560, undefined, t70231, uint32_t(2)); }), Value(2.05)); double k_37579 = (truthy(double(i32(n3_37572) & i32(1.0))) ? 1.0 : 0.965); double f3_37580 = (({ Value t70234 = ({ const Value t70232[] = {s2_37575, add(o_37577, Value(0.2))}; call(up6_37564, undefined, t70232, uint32_t(2)); }); Jmin(Jmin(num(t70234), num(({ const Value t70233[] = {t_37576, add(r4_37578, Value(0.2))}; call(up6_37564, undefined, t70233, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70235 = L5_37558; ({ const Value t70236[] = {({ const Value t70237[] = {s2_37575, o_37577, Value((-0.02))}; call(a2_37563, undefined, t70237, uint32_t(3)); }), ({ const Value t70238[] = {t_37576, r4_37578, Value((-0.02))}; call(a2_37563, undefined, t70238, uint32_t(3)); }), ({ const Value t70239[] = {t_37576, r4_37578, Value(H7_37566)}; call(a2_37563, undefined, t70239, uint32_t(3)); }), ({ const Value t70240[] = {s2_37575, o_37577, Value(H7_37566)}; call(a2_37563, undefined, t70240, uint32_t(3)); }), ({ const Value t70241[] = {c2_37567, Value((0.9 * k_37579))}; call(G.dim6_4271, undefined, t70241, uint32_t(2)); }), Value(3.0)}; invoke(t70235, NM(1749), SITE(43435), t70236, uint32_t(6)); }); });
(void)({ const Value t70242 = L5_37558; ({ const Value t70243[] = {({ const Value t70244[] = {t_37576, add(r4_37578, Value(0.18)), Value(f3_37580)}; call(a2_37563, undefined, t70244, uint32_t(3)); }), ({ const Value t70245[] = {s2_37575, add(o_37577, Value(0.18)), Value(f3_37580)}; call(a2_37563, undefined, t70245, uint32_t(3)); }), ({ const Value t70246[] = {s2_37575, add(o_37577, Value(0.18)), Value(H7_37566)}; call(a2_37563, undefined, t70246, uint32_t(3)); }), ({ const Value t70247[] = {t_37576, add(r4_37578, Value(0.18)), Value(H7_37566)}; call(a2_37563, undefined, t70247, uint32_t(3)); }), ({ const Value t70248[] = {c2_37567, Value((0.8 * k_37579))}; call(G.dim6_4271, undefined, t70248, uint32_t(2)); }), Value(3.0)}; invoke(t70242, NM(1749), SITE(43436), t70243, uint32_t(6)); }); });
(void)({ const Value t70249 = L5_37558; ({ const Value t70250[] = {({ const Value t70251[] = {s2_37575, Value((num(o_37577) - 0.04)), Value(H7_37566)}; call(a2_37563, undefined, t70251, uint32_t(3)); }), ({ const Value t70252[] = {t_37576, Value((num(r4_37578) - 0.04)), Value(H7_37566)}; call(a2_37563, undefined, t70252, uint32_t(3)); }), ({ const Value t70253[] = {t_37576, add(r4_37578, Value(0.22)), Value(H7_37566)}; call(a2_37563, undefined, t70253, uint32_t(3)); }), ({ const Value t70254[] = {s2_37575, add(o_37577, Value(0.22)), Value(H7_37566)}; call(a2_37563, undefined, t70254, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70249, NM(1749), SITE(43437), t70250, uint32_t(6)); }); });
if (!truthy(n3_37572)) {
(void)({ const Value t70255 = L5_37558; ({ const Value t70256[] = {({ const Value t70257[] = {s2_37575, o_37577, Value(f3_37580)}; call(a2_37563, undefined, t70257, uint32_t(3)); }), ({ const Value t70258[] = {s2_37575, add(o_37577, Value(0.18)), Value(f3_37580)}; call(a2_37563, undefined, t70258, uint32_t(3)); }), ({ const Value t70259[] = {s2_37575, add(o_37577, Value(0.18)), Value(H7_37566)}; call(a2_37563, undefined, t70259, uint32_t(3)); }), ({ const Value t70260[] = {s2_37575, o_37577, Value(H7_37566)}; call(a2_37563, undefined, t70260, uint32_t(3)); }), c2_37567, Value(3.0)}; invoke(t70255, NM(1749), SITE(43438), t70256, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// frost 131389
Value f4354(Value c2_37673, Value sc_37645) { 
return ({ const Value t70461 = sc_37645; ({ const Value t70462[] = {c2_37673, Value(0.9)}; invoke(t70461, NM(584), SITE(43537), t70462, uint32_t(2)); }); });
}
// digits 134510
Value f4445(Value K2_38433, Value X_38434, double y_38435, double d_38436, double n3_38437, Value c2_38438) { Globals& G = *now_; 
Value q2_38439 = element(G.SEG2_4395, n3_38437); double w_38440 = 0.9; double h4_38441 = 0.8; double t_38442 = 0.22;
for (Walk t71656(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38440), Value((2.0 * h4_38441)), Value(((2.0 * h4_38441) + t_38442))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38442), Value(h4_38441), Value((2.0 * h4_38441))})}), listed({Value(2.0), listed({Value((w_38440 - t_38442)), Value(w_38440), Value(h4_38441), Value((2.0 * h4_38441))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38440), Value(h4_38441), Value((h4_38441 + t_38442))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38442), Value(0.0), Value(h4_38441)})}), listed({Value(5.0), listed({Value((w_38440 - t_38442)), Value(w_38440), Value(0.0), Value(h4_38441)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38440), Value(0.0), Value(t_38442)})})})); t71656.next();) { const Value t71657 = listOf(t71656.now()); Value i_38443 = element(t71657, 0.0); Value a2_38444 = element(t71657, 1.0);
if (truthy(element(q2_38439, i_38443))) {
(void)({ const Value t71658 = K2_38433; ({ const Value t71659[] = {(less(get(K2_38433, NM(103), SITE(44119)), Value(0.0), 1) ? Value(({ Value t71660 = add(X_38434, Value(w_38440)); (num(t71660) - num(element(a2_38444, 1.0))); })) : add(X_38434, element(a2_38444, 0.0))), (less(get(K2_38433, NM(103), SITE(44120)), Value(0.0), 1) ? Value(({ Value t71661 = add(X_38434, Value(w_38440)); (num(t71661) - num(element(a2_38444, 0.0))); })) : add(X_38434, element(a2_38444, 1.0))), Value(((y_38435 - 0.15) + (num(element(a2_38444, 2.0)) * 0.62))), Value(((y_38435 - 0.15) + (num(element(a2_38444, 3.0)) * 0.62))), Value(d_38436), c2_38438}; invoke(t71658, NM(621), SITE(44121), t71659, uint32_t(6)); }); });
}
}
return undefined;
}
// function 134772
Value w4487(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value R6_38460 = c.fn->held_()[1]; const Value out10_38458 = c.fn->held_()[2];  Value i_38709 = c[0]; Value X_38710 = c[1]; Value h4_38711 = c[2]; 
Value o_38712 = ({ Value t72016 = listed({add(L5_38459, Value(0.2)), Value((-2.2)), Value((num(R6_38460) - 1.2))}); element(t72016, double(i32((num(({ const Value t72015[] = {Value(0.0)}; call(h4_38711, undefined, t72015, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38713 = listed({X_38710, o_38712});
{ double k_38714 = 0.0;
for (; (k_38714 < 3.0); (k_38714 = (k_38714 + 1.0))) {
{
Value t_38715 = listed({({ Value t72019 = add(element(p_38713, 0.0), Value(1.0)); add(t72019, Value((1.4 * num(({ const Value t72018[] = {Value(1.0), Value(k_38714)}; call(h4_38711, undefined, t72018, uint32_t(2)); }))))); }), add(o_38712, Value((1.3 * num(({ const Value t72020[] = {Value(2.0), Value(k_38714)}; call(h4_38711, undefined, t72020, uint32_t(2)); })))))});
(void)({ const Value t72021 = out10_38458; ({ const Value t72022[] = {made(SHAPE(684), {listed({p_38713, t_38715}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72021, NM(2), SITE(44180), t72022, uint32_t(1)); }); });
(void)(p_38713 = t_38715);
}
} }
if (less(({ const Value t72023[] = {Value(4.0)}; call(h4_38711, undefined, t72023, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72027 = add(L5_38459, Value((9.0 * num(({ const Value t72024[] = {Value(5.0)}; call(h4_38711, undefined, t72024, uint32_t(1)); }))))); double t72028 = (2.0 + (2.0 * num(({ const Value t72025[] = {Value(6.0)}; call(h4_38711, undefined, t72025, uint32_t(1)); })))); double t72029 = (0.6 + (0.5 * num(({ const Value t72026[] = {Value(7.0)}; call(h4_38711, undefined, t72026, uint32_t(1)); })))); f4448(X_38710, t72027, t72028, t72029, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38458); });
}
return undefined;
}
// function 134870
Value w4506(const Call& c) { (void)c;   const Value f3_38780 = c.fn->held_()[0];  Value v_38798 = c[0]; Value i_38799 = c[1]; 
return Value(std::sqrt((num(v_38798) * num(element(f3_38780, i_38799)))));
}
// r4 135518
Value f4565(double n4_39428, Value w_39419, Value i_39420) { Globals& G = *now_; 
return ({ const Value t73100[] = {get(w_39419, NM(492), SITE(44688)), Value(1471.0), ({ const Value t73101 = get(i_39420, NM(492), SITE(44689)); truthy(t73101) ? t73101 : Value(double(i32(num(get(i_39420, NM(103), SITE(44690)))) | i32(0.0))); }), Value(n4_39428)}; call(G.hash_268, undefined, t73100, uint32_t(4)); });
}
// function 137679
Value w4634(const Call& c) { (void)c;   const Value s2_39675 = c.fn->held_()[0]; const double N8_39747 = num(c.fn->held_()[1]);  Value __39754 = c[0]; Value i_39755 = c[1]; 
return ({ Value t74105 = get(s2_39675, NM(321), SITE(45812)); add(t74105, Value(({ Value t74104 = get(s2_39675, NM(4), SITE(45813)); (num(t74104) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39755)) / N8_39747))))); }))); });
}
// function 137945
Value w4701(const Call& c) { (void)c;   const Value p_40085 = c.fn->held_()[0];  Value e_40087 = c[0]; 
return Value(equal(element(e_40087, 0.0), p_40085));
}
// blind 139530
Value w4824(const Call& c) { (void)c;      
return Value(false);
}
// foot8 139641
Value f4835(Value g_40926, Value S44_40892, Value low9_40922, double a2_40879, Value b_40880, Value sc_40874, Value s2_40918, Value S03_40878, Value cache2_40881, Value out10_40876) { Globals& G = *now_; 
if (truthy(({ const bool t76202 = less(element(g_40926, 1.0), Value(13.0), 0); t76202 ? Value(t76202) : get(S44_40892, NM(565), SITE(47319)); }))) {
return Value(0.0);
}
Value k_40927 = ({ double t76203 = (num(element(g_40926, 0.0)) * 100.0); add(Value(t76203), element(g_40926, 1.0)); });
Value v_40928 = ({ const Value t76204 = low9_40922; ({ const Value t76205[] = {k_40927}; invoke(t76204, NM(75), SITE(47320), t76205, uint32_t(1)); }); });
if (({ Value t76206 = v_40928; equal(t76206, ({ 0.0; undefined; })); })) {
{
Value X_40929 = ({ const Value t76207[] = {element(g_40926, 0.0), Value(a2_40879), Value((num(b_40880) - 0.01))}; call(G.clamp4_264, undefined, t76207, uint32_t(3)); }); Value p_40930 = f4847(X_40929, cache2_40881, sc_40874, S03_40878, out10_40876);
(void)({ const Value t76208 = low9_40922; ({ const Value t76209[] = {k_40927, (v_40928 = Value(({ Value t76212 = ({ const Value t76210 = sc_40874; ({ const Value t76211[] = {p_40930, s2_40918, Value(std::fabs(num(f4834(element(g_40926, 1.0), s2_40918)))), add(S03_40878, X_40929)}; invoke(t76210, NM(1264), SITE(47321), t76211, uint32_t(4)); }); }); (num(t76212) - num(get(p_40930, NM(542), SITE(47322)))); })))}; invoke(t76208, NM(76), SITE(47323), t76209, uint32_t(2)); }); });
}
}
return v_40928;
}
// r4 140684
Value f4994(double e_42026, Value sd_41903, Value n3_42020, double j_42022) { Globals& G = *now_; 
return ({ const Value t77642[] = {sd_41903, Value(((1700.0 + e_42026) + (num(n3_42020) * 11.0))), Value(j_42022)}; call(G.hash_268, undefined, t77642, uint32_t(3)); });
}
// front 143817
Value w5005(const Call& c) { (void)c;   const Value front7_42058 = c.fn->held_()[0]; const Value base11_42047 = c.fn->held_()[1]; const double N8_42051 = num(c.fn->held_()[2]);  Value y_42080 = c[0]; 
return f4998(front7_42058, y_42080, base11_42047, N8_42051);
}
// function 144075
Value w5064(const Call& c) { Globals& G = *now_; (void)c;   const double k_42383 = num(c.fn->held_()[0]); const double kS_42380 = num(c.fn->held_()[1]); const double S44_42379 = num(c.fn->held_()[2]);  Value __42393 = c[0]; Value x_42394 = c[1]; 
return ({ const Value t78159[] = {Value(std::floor(((3.0 + ((num(x_42394) - 3.5) / k_42383)) * kS_42380))), Value(0.0), Value((S44_42379 - 1.0))}; call(G.clamp4_264, undefined, t78159, uint32_t(3)); });
}
// patch6 144558
Value f5146(Value poly2_42864, Value what_42865, Value sx_42866, Value own__42867, Value E2_42441, Box* trim_42443, Value bay4_42703, Value Hd_42477, double zH_42479, Value uH_42484, Value put7_42498, Value V5_42497, Value len3_42456, double kS_42458, double S44_42450, double sideY_42459, double TT_42452, double tw_42460, double kE_42462, double th2_42461) { 
if (!truthy(poly2_42864)) {
return undefined;
}
double s2_42868 = Jsign(num(sx_42866));
Value k_42869 = Value(0.0); Value f3_42870 = undefined; double mode_42871 = 0.0;
if (equal(what_42865, Value(3.0))) {
(void)(f3_42870 = Value(function(w5147, "f3", 1, {Value(kS_42458), Value(S44_42450), Value(sideY_42459), Value(TT_42452)}, 2)));
} else {
if (equal(what_42865, Value(1.0))) {
{
(void)(f3_42870 = Value(function(w5148, "f3", 1, {Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452)}, 2)));
(void)(mode_42871 = 1.0);
}
} else {
if (equal(what_42865, Value(2.0))) {
{
(void)(f3_42870 = Value(function(w5149, "f3", 1, {Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452)}, 2)));
(void)(mode_42871 = 2.0);
}
} else {
{
Value z_42875 = ({ const Value t79463 = poly2_42864; ({ const Value t79464[] = {Value(function(w5150, "", 1, {}, 2))}; invoke(t79463, NM(16), SITE(49302), t79464, uint32_t(1)); }); }); double zm_42876 = (num(({ Value t79469 = ({ const Value t79465 = global(NM(14), SITE(49303)); ({ Arr* t79466 = array(1); spread(t79466, z_42875); const Value t79466r = invoke(t79465, NM(134), SITE(49304), t79466->a, uint32_t(t79466->n)); keep(t79466); t79466r; }); }); add(t79469, ({ const Value t79467 = global(NM(14), SITE(49305)); ({ Arr* t79468 = array(1); spread(t79468, z_42875); const Value t79468r = invoke(t79467, NM(130), SITE(49306), t79468->a, uint32_t(t79468->n)); keep(t79468); t79468r; }); })); })) / 2.0); double y_42877 = ({ Value t79472 = ({ const Value t79470 = poly2_42864; ({ const Value t79471[] = {Value(function(w5151, "", 2, {}, 2)), Value(0.0)}; invoke(t79470, NM(132), SITE(49307), t79471, uint32_t(2)); }); }); (num(t79472) / num(lengthOf(poly2_42864, SITE(49308)))); });
(void)(k_42869 = ({ const Value t79477 = own__42867; truthy(t79477) ? t79477 : Value((less(Value(y_42877), ({ const Value t79476 = get(E2_42441, NM(386), SITE(49311)); truthy(t79476) ? t79476 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79475 = trim_42443->v; !truthy(t79475) ? t79475 : Value(less(Value(y_42877), ({ const Value t79474 = ({ const Value t79473 = get(E2_42441, NM(760), SITE(49309)); truthy(t79473) ? t79473 : get(E2_42441, NM(138), SITE(49310)); }); truthy(t79474) ? t79474 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42870 = Value(function(w5152, "f3", 0, {}, 2)));
if (truthy(({ const Value t79479 = ({ const Value t79478 = bay4_42703; !truthy(t79478) ? t79478 : Value((zm_42876 > (num(element(bay4_42703, 0.0)) - 2.0))); }); !truthy(t79479) ? t79479 : Value(less(Value(zm_42876), element(bay4_42703, 1.0), 0)); }))) {
(void)(k_42869 = Value(4.0));
}
if (truthy(({ const Value t79483 = ({ const Value t79480 = Hd_42477; !truthy(t79480) ? t79480 : Value(less(k_42869, Value(3.0), 0)); }); !truthy(t79483) ? t79483 : Value(less(({ const Value t79481 = global(NM(14), SITE(49312)); ({ Arr* t79482 = array(1); spread(t79482, z_42875); const Value t79482r = invoke(t79481, NM(134), SITE(49313), t79482->a, uint32_t(t79482->n)); keep(t79482); t79482r; }); }), Value((zH_42479 - 4.0)), 1)); }))) {
{
(void)(k_42869 = Value((truthy(({ const Value t79486 = trim_42443->v; !truthy(t79486) ? t79486 : Value(less(Value(y_42877), (truthy(({ const Value t79485 = get(get(E2_42441, NM(164), SITE(49317)), NM(760), SITE(49318)); !truthy(t79485) ? t79485 : Value(less(element(get(element(poly2_42864, 0.0), NM(126), SITE(49319)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42441, NM(164), SITE(49314)), NM(760), SITE(49315)) : ({ const Value t79484 = get(E2_42441, NM(760), SITE(49316)); truthy(t79484) ? t79484 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42870 = uH_42484);
}
}
}
}
}
}
{ double i_42881 = 1.0;
for (; ({ double t79488 = i_42881; (t79488 < (num(lengthOf(poly2_42864, SITE(49320))) - 1.0)); }); (i_42881 = (i_42881 + 1.0))) {
for (Walk t79489(((s2_42868 > 0.0) ? listed({element(poly2_42864, 0.0), element(poly2_42864, i_42881), element(poly2_42864, (i_42881 + 1.0))}) : listed({element(poly2_42864, (i_42881 + 1.0)), element(poly2_42864, i_42881), element(poly2_42864, 0.0)}))); t79489.next();) { Value q2_42882 = t79489.now();
(void)({ Value t79491 = get(q2_42882, NM(124), SITE(49321)); Value t79492 = ({ const Value t79490[] = {get(q2_42882, NM(124), SITE(49322))}; call(f3_42870, undefined, t79490, uint32_t(1)); }); Value t79493 = k_42869; double t79494 = mode_42871; f5108(t79491, t79492, t79493, Value(t79494), get(q2_42882, NM(126), SITE(49323)), V5_42497, len3_42456); });
}
} }
return undefined;
}
// function 144907
Value w5224(const Call& c) { (void)c;   const Value s2_43325 = c.fn->held_()[0]; const Value M_2_43309 = c.fn->held_()[1]; const double S44_42450 = num(c.fn->held_()[2]); const double TT_42452 = num(c.fn->held_()[3]);  Value p_43344 = c[0]; 
return listed({Value(((6.0 + (({ double t79740 = ({ double t79739 = (num(element(p_43344, 0.0)) * num(s2_43325)); (t79739 - num(get(M_2_43309, NM(7), SITE(49434)))); }); (t79740 / num(get(M_2_43309, NM(4), SITE(49435)))); }) * 6.0)) / S44_42450)), Value((((S44_42450 - 6.0) - (({ double t79742 = ({ Value t79741 = element(p_43344, 1.0); (num(t79741) - num(get(M_2_43309, NM(8), SITE(49436)))); }); (t79742 / num(get(M_2_43309, NM(140), SITE(49437)))); }) * 6.0)) / TT_42452))});
}
// function 146162
Value w5287(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43606 = c.fn->held_()[0];  Value d_43617 = c[0]; 
return listed({add(get(d_43617, NM(103), SITE(49612)), Value(40.0)), Value((num(get(d_43617, NM(101), SITE(49613))) - 40.0)), Value(3.2), get(({ const Value t80060[] = {w_43606, d_43617, Value((-1.0))}; call(G.linesOf_4490, undefined, t80060, uint32_t(3)); }), NM(1736), SITE(49614))});
}
// function 154395
Value w5375(const Call& c) { (void)c;   const Value x_44427 = c.fn->held_()[0]; const Value o_44455 = c.fn->held_()[1]; const Value cx_44430 = c.fn->held_()[2]; const Value k_44429 = c.fn->held_()[3]; const Value cy_44431 = c.fn->held_()[4];  const Value t81846 = listOf(c[0]); Value a2_44459 = element(t81846, 0.0); Value b_44460 = element(t81846, 1.0); Value i_44461 = c[1]; 
return ({ const Value t81847 = x_44427; const Value t81848 = element(t81847, (truthy(i_44461) ? TX(257) : TX(258))); ({ Arr* t81849 = array(1); spread(t81849, ({ Value t81850 = add(a2_44459, o_44455); f5373(t81850, Value((num(b_44460) - num(o_44455))), cx_44430, k_44429, cy_44431); })); const Value t81849r = call(t81848, t81847, t81849->a, uint32_t(t81849->n)); keep(t81849); t81849r; }); });
}
// function 155594
Value w5394(const Call& c) { (void)c;     Value g_44546 = c[0]; 
return lengthOf(get(g_44546, NM(1508), SITE(50997)), SITE(50998));
}
// fall2 171901
Value f5662(Value x_45868, Value k_45869, Value D11_45870) { 
if (equal(k_45869, TX(3231))) {
return undefined;
}
(void)({ Value t84679 = get(x_45868, NM(116), SITE(53359)); ({ const Value t84678 = (truthy(get(get(x_45868, NM(116), SITE(53357)), NM(100), SITE(53358))) ? TX(3232) : TX(3233)); set(t84679, NM(2195), t84678, SITE(53360)); t84678; }); });
(void)({ const Value t84680 = D11_45870; ({ const Value t84681[] = {get(x_45868, NM(103), SITE(53361)), TX(3234), Value((truthy(get(get(x_45868, NM(116), SITE(53362)), NM(100), SITE(53363))) ? 2.0 : 0.0))}; invoke(t84680, NM(143), SITE(53364), t84681, uint32_t(3)); }); });
return undefined;
}
// scene3 172252
Value f5718(Value s2_46087, Value when2_46088, Value x_46089) { Globals& G = *now_; if (missing(x_46089)) x_46089 = Value(object()); 
Value W9_46090 = get(s2_46087, NM(2075), SITE(53726)); Value q2_46091 = ({ Obj* t85033 = object(5); t85033->put(NM(103), s2_46087); t85033->put(NM(997), W9_46090); t85033->put(NM(116), ({ const Value t85037 = ({ Value t85035; t85035 = ({ const Value t85036 = get(s2_46087, NM(2197), SITE(53727)); if (t85036.none()) goto L85034; get(t85036, NM(116), SITE(53728)); }); L85034: t85035; }); truthy(t85037) ? t85037 : Value(object()); })); t85033->put(NM(1877), Value(!!truthy(({ Value t85039; t85039 = ({ const Value t85040 = get(s2_46087, NM(2197), SITE(53729)); if (t85040.none()) goto L85038; get(t85040, NM(49), SITE(53730)); }); L85038: t85039; })))); copyInto(t85033, x_46089); Value{t85033}; }); Value k_46092 = ({ const Value t85043 = ({ const Value t85041 = global(NM(50), SITE(53731)); ({ const Value t85042[] = {G.BEATS_5686}; invoke(t85041, NM(112), SITE(53732), t85042, uint32_t(1)); }); }); ({ const Value t85044[] = {Value(function(w5719, "", 1, {W9_46090, when2_46088, q2_46091}, 2))}; invoke(t85043, NM(208), SITE(53733), t85044, uint32_t(1)); }); });
return (truthy(k_46092) ? made(SHAPE(887), {k_46092, ({ const Value t85045 = element(G.BEATS_5686, k_46092); ({ const Value t85046[] = {q2_46091}; invoke(t85045, NM(210), SITE(53734), t85046, uint32_t(1)); }); })}) : null);
}
// function 172253
Value w5719(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46090 = c.fn->held_()[0]; const Value when2_46088 = c.fn->held_()[1]; const Value q2_46091 = c.fn->held_()[2];  Value k2_46093 = c[0]; 
return ({ const bool t85049 = (!truthy(element(get(W9_46090, NM(2236), SITE(53735)), k2_46093)) && equal(get(element(G.BEATS_5686, k2_46093), NM(1117), SITE(53736)), when2_46088)); !t85049 ? Value(t85049) : ({ const Value t85047 = element(G.BEATS_5686, k2_46093); ({ const Value t85048[] = {q2_46091}; invoke(t85047, NM(1328), SITE(53737), t85048, uint32_t(1)); }); }); });
}
// function 172274
Value w5724(const Call& c) { (void)c;   const Value l2_46109 = c.fn->held_()[0];  Value c2_46110 = c[0]; 
return Value(equal(get(c2_46110, NM(104), SITE(53771)), l2_46109));
}
// function 172379
Value w5735(const Call& c) { (void)c;     Value q2_46166 = c[0]; 
return made(SHAPE(895), {({ const Value t85281 = get(q2_46166, NM(80), SITE(53964)); truthy(t85281) ? t85281 : TX(2); }), get(q2_46166, NM(91), SITE(53965)), ({ const Value t85282 = get(q2_46166, NM(1137), SITE(53966)); truthy(t85282) ? t85282 : TX(2); }), get(q2_46166, NM(1136), SITE(53967)), ({ const Value t85283 = get(q2_46166, NM(502), SITE(53968)); !t85283.none() ? t85283 : null; }), ({ const Value t85284 = get(q2_46166, NM(143), SITE(53969)); truthy(t85284) ? t85284 : TX(2); }), Value(!!truthy(get(q2_46166, NM(1062), SITE(53970))))});
}
// function 173422
Value w5847(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46539 = c.fn->held_()[0];  Value id2_46547 = c[0]; 
return Value(({ Value t86529 = get(element(get(s2_46539, NM(2166), SITE(55042)), id2_46547), NM(143), SITE(55043)); less(t86529, ({ const Value t86528[] = {s2_46539}; call(G.stamp2_5821, undefined, t86528, uint32_t(1)); }), 2); }));
}
// job 173434
Value f5848(Value s2_46548, Value car3_46549, Value what_46550, Value who3_46551) { Globals& G = *now_; 
Value c2_46552 = ({ Value t86530 = G.CARS6_5718; element(t86530, get(car3_46549, NM(495), SITE(55044))); }); Value h4_46553 = element(G.HANDS_5752, who3_46551); Value j_46554 = element(G.JOBS_5888, what_46550); Value f3_46555 = element(G.FAULTS_5740, what_46550); Value part3_46556 = ({ const Value t86537 = ({ Value t86532; t86532 = ({ const Value t86533 = j_46554; if (t86533.none()) goto L86531; get(t86533, NM(1945), SITE(55045)); }); L86531: t86532; }); truthy(t86537) ? t86537 : ({ Value t86535; t86535 = ({ const Value t86536 = f3_46555; if (t86536.none()) goto L86534; get(t86536, NM(1945), SITE(55046)); }); L86534: t86535; }); }); Value b_46557 = ({ const Value t86538[] = {get(car3_46549, NM(495), SITE(55047))}; call(G.baseOf2_5791, undefined, t86538, uint32_t(1)); });
Value full_46558 = undefined;
if (truthy(f3_46555)) {
(void)(full_46558 = (equal(what_46550, TX(3024)) ? get(c2_46552, NM(2264), SITE(55048)) : (equal(what_46550, TX(1672)) ? get(c2_46552, NM(2136), SITE(55049)) : Value(({ Value t86539 = get(f3_46555, NM(781), SITE(55050)); (num(t86539) * num(element(b_46557, part3_46556))); })))));
}
if (truthy(({ const Value t86542 = f3_46555; !truthy(t86542) ? t86542 : Value(!truthy(({ const Value t86540 = G.ONCE4_5743; ({ const Value t86541[] = {what_46550}; invoke(t86540, NM(443), SITE(55051), t86541, uint32_t(1)); }); }))); }))) {
(void)(full_46558 = Value(({ Value t86547 = full_46558; (num(t86547) * num(({ const Value t86543[] = {({ const Value t86546 = ({ const Value t86544 = get(car3_46549, NM(2132), SITE(55052)); ({ const Value t86545[] = {Value(function(w5849, "", 1, {what_46550}, 2))}; invoke(t86544, NM(208), SITE(55053), t86545, uint32_t(1)); }); }); truthy(t86546) ? t86546 : Value(object()); })}; call(G.grown5_5742, undefined, t86543, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46555)) {
} else {
if (equal(what_46550, TX(3517))) {
(void)(full_46558 = Value(((((num(get(c2_46552, NM(2246), SITE(55054))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46550, TX(120))) {
(void)(full_46558 = ({ Value t86550 = ({ const Value t86548[] = {get(car3_46549, NM(495), SITE(55055)), Value(Jmax(4.0, (92.0 - num(get(car3_46549, NM(6), SITE(55056))))))}; call(G.bodyBill_5801, undefined, t86548, uint32_t(2)); }); add(t86550, Value((truthy(({ const Value t86549[] = {car3_46549, TX(3033)}; call(G.has8_5789, undefined, t86549, uint32_t(2)); })) ? (num(get(c2_46552, NM(2246), SITE(55057))) * 0.14) : 0.0))); }));
} else {
(void)(full_46558 = Value(({ double t86552 = ({ Value t86551 = get(j_46554, NM(152), SITE(55058)); (num(t86551) * num(element(b_46557, part3_46556))); }); (t86552 * ((equal(what_46550, TX(3518)) && less(get(car3_46549, NM(2000), SITE(55059)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46558 = Value(({ double t86553 = (equal(get(c2_46552, NM(83), SITE(55060)), TX(1613)) ? 15.0 : 45.0); Jmax(t86553, num(full_46558)); })));
double parts5_46559 = (num(full_46558) * 0.6); double hours2_46560 = ({ double t86555 = Jmax(1.5, ((num(full_46558) * 0.4) / 110.0)); (t86555 * num((equal(who3_46551, TX(3154)) ? Value(1.0) : ({ const Value t86554[] = {car3_46549}; call(G.labour_5841, undefined, t86554, uint32_t(1)); })))); }); bool hard_46561 = ((less(get(c2_46552, NM(2246), SITE(55061)), Value(100000.0), 1) || (equal(get(car3_46549, NM(495), SITE(55062)), Value(21.0)) && equal(part3_46556, TX(178)))) && !truthy(({ const Value t86558 = ({ const Value t86556 = f3_46555; !truthy(t86556) ? t86556 : Value(!equal(part3_46556, TX(178))); }); !truthy(t86558) ? t86558 : Value(less(({ const Value t86557 = get(car3_46549, NM(2186), SITE(55063)); truthy(t86557) ? t86557 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46562 = ({ const Value t86559[] = {Value((equal(who3_46551, TX(3154)) ? parts5_46559 : (parts5_46559 + (hours2_46560 * num(get(h4_46553, NM(1715), SITE(55064)))))))}; call(G.round52_5708, undefined, t86559, uint32_t(1)); }); double evenings_46563 = (equal(who3_46551, TX(3154)) ? Jmax(1.0, Jround((hours2_46560 / 3.0))) : 0.0); Value weeks4_46564 = (equal(who3_46551, TX(3154)) ? Value(0.0) : ({ Value t86560 = get(h4_46553, NM(2177), SITE(55065)); add(t86560, Value((((equal(who3_46551, TX(3160)) && equal(part3_46556, TX(3027))) && less(full_46558, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46565 = (truthy(get(car3_46549, NM(2146), SITE(55075))) ? TX(3519) : (truthy(({ const Value t86568 = get(car3_46549, NM(288), SITE(55073)); !truthy(t86568) ? t86568 : ({ const Value t86566 = listed({TX(3527), TX(3518)}); ({ const Value t86567[] = {what_46550}; invoke(t86566, NM(443), SITE(55074), t86567, uint32_t(1)); }); }); })) ? TX(3520) : (truthy(({ const bool t86565 = equal(what_46550, TX(3517)); !t86565 ? Value(t86565) : get(car3_46549, NM(456), SITE(55072)); })) ? TX(3521) : ((equal(what_46550, TX(3527)) && less(get(car3_46549, NM(2000), SITE(55071)), Value(0.0), 2)) ? TX(3522) : ((equal(who3_46551, TX(3154)) && hard_46561) ? TX(3523) : ((equal(who3_46551, TX(3158)) && hard_46561) ? TX(3524) : ((equal(who3_46551, TX(3159)) && !truthy(({ const Value t86564[] = {get(car3_46549, NM(495), SITE(55070)), part3_46556}; call(G.ollieDoes_5753, undefined, t86564, uint32_t(2)); }))) ? TX(3204) : (truthy(get(car3_46549, NM(2133), SITE(55069))) ? TX(3525) : (({ Value t86563 = get(car3_46549, NM(143), SITE(55068)); less(t86563, ({ const Value t86562[] = {s2_46548}; call(G.stamp2_5821, undefined, t86562, uint32_t(1)); }), 1); }) ? ({ const Value t86561[] = {s2_46548, car3_46549}; call(G.whoHas_5971, undefined, t86561, uint32_t(2)); }) : (less(cost_46562, get(s2_46548, NM(2106), SITE(55067)), 1) ? TX(3526) : ((equal(who3_46551, TX(3154)) && less(get(s2_46548, NM(2173), SITE(55066)), Value(1.0), 0)) ? TX(3199) : TX(2))))))))))));
Value chance_46566 = (equal(who3_46551, TX(3154)) ? ({ const Value t86569[] = {Value(({ double t86571 = ((0.42 * (1.0 - (num(get(s2_46548, NM(260), SITE(55076))) / 100.0))) * ((hours2_46560 > 10.0) ? 1.3 : 1.0)); (t86571 * (1.0 - ((0.4 * num(({ const Value t86570 = get(car3_46549, NM(2186), SITE(55077)); truthy(t86570) ? t86570 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp40_5703, undefined, t86569, uint32_t(3)); }) : get(h4_46553, NM(2187), SITE(55078)));
return made(SHAPE(940), {cost_46562, Value(evenings_46563), weeks4_46564, off3_46565, chance_46566});
}
// put7 177089
Value f6087(Value id_47403, Value x_47404, double y_47405, Value on14_47406, Value more8_47407, Value W9_47394) { Globals& G = *now_; 
const Value t89527 = listOf(({ const Value t89526 = ({ const Value t89525 = ({ Value t89518; t89518 = ({ const Value t89519 = more8_47407; if (t89519.none()) goto L89517; get(t89519, NM(111), SITE(57784)); }); L89517: t89518; }); truthy(t89525) ? t89525 : ({ Value t89524 = G.SIZE4_6018; element(t89524, ({ const Value t89523 = ({ Value t89521; t89521 = ({ const Value t89522 = more8_47407; if (t89522.none()) goto L89520; get(t89522, NM(2394), SITE(57785)); }); L89520: t89521; }); truthy(t89523) ? t89523 : id_47403; })); }); }); truthy(t89526) ? t89526 : listed({Value(0.3), Value(0.3)}); })); Value w_47408 = element(t89527, 0.0); Value h4_47409 = element(t89527, 1.0);
(void)({ const Value t89528 = W9_47394; ({ const Value t89529[] = {({ Obj* t89530 = object(7); t89530->put(NM(80), id_47403); t89530->put(NM(7), x_47404); t89530->put(NM(8), Value(y_47405)); t89530->put(NM(4), w_47408); t89530->put(NM(140), h4_47409); t89530->put(NM(220), on14_47406); copyInto(t89530, more8_47407); Value{t89530}; })}; invoke(t89528, NM(2), SITE(57786), t89529, uint32_t(1)); }); });
return undefined;
}
// function 177872
Value w6160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47612 = c.fn->held_()[0];  Value p2_47675 = c[0]; 
(void)({ const Value t90052 = p2_47675; ({ const Value t90053[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4304)}; invoke(t90052, NM(61), SITE(58095), t90053, uint32_t(5)); }); });
{ double r4_47676 = 0.0;
for (; (r4_47676 < 4.0); (r4_47676 = (r4_47676 + 1.0))) {
{ double c2_47677 = 0.0;
for (; (c2_47677 < 6.0); (c2_47677 = (c2_47677 + 1.0))) {
{
double n3_47678 = ({ double t90056 = (r4_47676 * 6.0); (t90056 + c2_47677); }); double a2_47679 = (0.01 + (c2_47677 * 0.198)); double b_47680 = (0.5 - (r4_47676 * 0.163)); bool out10_47681 = equal(Value(n3_47678), ({ const Value t90057 = get(s2_47612, NM(137), SITE(58096)); !t90057.none() ? t90057 : Value(9.0); }));
(void)({ const Value t90058 = p2_47675; ({ const Value t90059[] = {Value(a2_47679), Value(b_47680), Value(0.186), Value(0.15), ({ const Value t90060 = p2_47675; ({ const Value t90061[] = {Value(0.0), Value(b_47680), Value(0.0), Value((b_47680 + 0.15)), listed({Value(0.0), TX(4305)}), listed({Value(1.0), TX(4306)})}; invoke(t90060, NM(127), SITE(58097), t90061, uint32_t(6)); }); })}; invoke(t90058, NM(61), SITE(58098), t90059, uint32_t(5)); }); });
(void)({ const Value t90062 = p2_47675; ({ const Value t90063[] = {Value((a2_47679 + 0.025)), Value((b_47680 + 0.075)), Value(0.136), Value(0.048), TX(4307), TX(4308), Value(0.005)}; invoke(t90062, NM(61), SITE(58099), t90063, uint32_t(7)); }); });
(void)({ const Value t90064 = p2_47675; ({ const Value t90065[] = {element(G.LABEL_6085, n3_47678), Value((a2_47679 + 0.093)), Value((b_47680 + 0.087)), Value((less(lengthOf(element(G.LABEL_6085, n3_47678), SITE(58100)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4309)}; invoke(t90064, NM(174), SITE(58101), t90065, uint32_t(5)); }); });
(void)({ const Value t90066 = p2_47675; ({ const Value t90067[] = {Value((a2_47679 + 0.093)), Value((b_47680 + 0.035)), Value(0.012), G.BRASS_6067}; invoke(t90066, NM(171), SITE(58102), t90067, uint32_t(4)); }); });
if (out10_47681) {
{
(void)({ const Value t90068 = p2_47675; ({ const Value t90069[] = {Value((a2_47679 - 0.006)), Value((b_47680 - 0.012)), Value(0.198), Value(0.03), TX(4310)}; invoke(t90068, NM(61), SITE(58103), t90069, uint32_t(5)); }); });
(void)({ const Value t90070 = p2_47675; ({ const Value t90071[] = {Value(a2_47679), Value((b_47680 + 0.138)), Value(0.186), Value(0.02), TX(4311), Value(0.0)}; invoke(t90070, NM(61), SITE(58104), t90071, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 177928
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47697 = c[0]; 
(void)({ const Value t90145 = p2_47697; ({ const Value t90146[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4339)}; invoke(t90145, NM(61), SITE(58139), t90146, uint32_t(5)); }); });
(void)({ const Value t90147 = p2_47697; ({ const Value t90148[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4340), Value(0.008)}; invoke(t90147, NM(117), SITE(58140), t90148, uint32_t(3)); }); });
Box* a2_47698 = box(Value(0.07));
(void)({ const Value t90151 = ({ const Value t90149 = G.SIZES2_6086; ({ const Value t90150[] = {listed({Value(0.112)})}; invoke(t90149, NM(358), SITE(58141), t90150, uint32_t(1)); }); }); ({ const Value t90152[] = {Value(function(w6167, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47698), 0), p2_47697}, 2))}; invoke(t90151, NM(21), SITE(58142), t90152, uint32_t(1)); }); });
return undefined;
}
// function 177976
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47718 = c[0]; 
return ({ const Value t90218 = p2_47718; ({ const Value t90219[] = {TX(4365), G.SHEET3_6069}; invoke(t90218, NM(550), SITE(58169), t90219, uint32_t(2)); }); });
}
// function 178099
Value w6188(const Call& c) { (void)c;     Value p3_47748 = c[0]; 
Value c2_47749 = TX(4377);
(void)({ const Value t90311 = p3_47748; ({ const Value t90312[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47749, Value(0.014)}; invoke(t90311, NM(117), SITE(58205), t90312, uint32_t(3)); }); });
(void)({ const Value t90313 = p3_47748; ({ const Value t90314[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47749, Value(0.012)}; invoke(t90313, NM(117), SITE(58206), t90314, uint32_t(3)); }); });
(void)({ const Value t90315 = p3_47748; ({ const Value t90316[] = {TX(4378), c2_47749, Value(0.0)}; invoke(t90315, NM(550), SITE(58207), t90316, uint32_t(3)); }); });
(void)({ const Value t90317 = p3_47748; ({ const Value t90318[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47749, Value(0.014)}; invoke(t90317, NM(117), SITE(58208), t90318, uint32_t(3)); }); });
(void)({ const Value t90319 = p3_47748; ({ const Value t90320[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4379), Value(0.0)}; invoke(t90319, NM(549), SITE(58209), t90320, uint32_t(6)); }); });
return undefined;
}
// function 179632
Value w6305(const Call& c) { (void)c;     Value p3_48140 = c[0]; 
(void)({ const Value t91567 = p3_48140; ({ const Value t91568[] = {TX(4585), TX(4353)}; invoke(t91567, NM(550), SITE(58874), t91568, uint32_t(2)); }); });
(void)({ const Value t91569 = p3_48140; ({ const Value t91570[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4586), Value(1.0), Value(0.02)}; invoke(t91569, NM(61), SITE(58875), t91570, uint32_t(7)); }); });
return undefined;
}
// function 181465
Value w6543(const Call& c) { Globals& G = *now_; (void)c;     Value n4_48929 = c[0]; 
return listed({Value((0.02 + (num(n4_48929) * G.NUT_6253))), TX(4802)});
}
// function 181541
Value w6568(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49004 = c.fn->held_()[0];  Value p3_49014 = c[0]; 
return ({ const Value t93354[] = {p3_49014, made(SHAPE(1013), {Value(less(t_49004, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t93354, uint32_t(2)); });
}
// at 181624
Value w6587(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49077 = truthy(c.fn->held_()[0]); const double y02_49079 = num(c.fn->held_()[1]); const double y12_49080 = num(c.fn->held_()[2]); const Value what_49072 = c.fn->held_()[3]; const Value c2_49071 = c.fn->held_()[4]; const Value mx_49081 = c.fn->held_()[5]; const double dir_49082 = num(c.fn->held_()[6]); const double F6_49076 = num(c.fn->held_()[7]); const Value X_49078 = c.fn->held_()[8]; const double up6_49075 = num(c.fn->held_()[9]); const bool lift6_49074 = truthy(c.fn->held_()[10]); const Value G22_49073 = c.fn->held_()[11];  Value t_49084 = c[0]; 
double down5_49085 = ({ Value t93460 = ({ const Value t93456[] = {t_49084, Value(0.8), Value(1.9)}; call(G.S39_6251, undefined, t93456, uint32_t(3)); }); (num(t93460) * (1.0 - (engine3_49077 ? 0.0 : ({ double t93459 = (0.5 * num(({ const Value t93457[] = {t_49084, Value(3.34), Value(3.66)}; call(G.S39_6251, undefined, t93457, uint32_t(3)); }))); (t93459 + (0.5 * num(({ const Value t93458[] = {t_49084, Value(3.78), Value(4.12)}; call(G.S39_6251, undefined, t93458, uint32_t(3)); })))); })))); }); Value y_49086 = ({ const Value t93461[] = {Value(y02_49079), Value(y12_49080), Value(down5_49085)}; call(G.mix26_6247, undefined, t93461, uint32_t(3)); }); Value show4_49087 = ({ const bool t93463 = equal(what_49072, TX(3006)); !t93463 ? Value(t93463) : ({ const Value t93462[] = {t_49084, Value(1.95), Value(3.25)}; call(G.on9_6252, undefined, t93462, uint32_t(3)); }); }); bool fresh5_49088 = less(t_49084, Value(2.6), 1); Value m3_49089 = ({ Value t93464 = get(c2_49071, NM(425), SITE(60046)); Value t93465 = listed({listed({Value(0.0), mx_49081, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.85), mx_49081, TX(4391)}), listed({Value((equal(what_49072, TX(3006)) ? 1.95 : 2.2)), mx_49081, TX(500), made(SHAPE(181), {TX(1227)})}), listed({Value(3.3), mx_49081, TX(4391)}), listed({Value(4.2), mx_49081, (engine3_49077 ? TX(1209) : TX(283)), (engine3_49077 ? Value(object()) : made(SHAPE(181), {TX(4241)}))})}); f6104(t_49084, t93464, t93465, made(SHAPE(1123), {Value(dir_49082), Value(F6_49076)})); });
if ((engine3_49077 && less(t_49084, Value(4.2), 1))) {
} else {
if ((less(t_49084, Value(0.85), 0) || less(t_49084, Value(4.2), 1))) {
{
double e_49090 = (Jmin((y02_49079 + 0.06), (F6_49076 + 1.9)) + (0.035 * num(({ const Value t93466[] = {t_49084, Value((less(t_49084, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6028, undefined, t93466, uint32_t(2)); }))));
(void)f6105(m3_49089, Value((num(X_49078) - (dir_49082 * 0.22))), Value(e_49090), undefined);
}
} else {
if (!truthy(show4_49087)) {
(void)({ double t93467 = (num(X_49078) - (dir_49082 * (engine3_49077 ? 0.42 : 0.34))); Value t93468 = add(y_49086, Value(0.14)); f6105(m3_49089, Value(t93467), t93468, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)f6105(m3_49089, add(mx_49081, Value((dir_49082 * 0.34))), Value((F6_49076 + 1.42)), undefined);
(void)({ const Value t93469 = null; set(m3_49089, NM(84), t93469, SITE(60047)); t93469; });
}
}
}
}
return made(SHAPE(1133), {made(SHAPE(1134), {Value(up6_49075), Value(0.0)}), Value((lift6_49074 ? up6_49075 : 0.0)), Value(!lift6_49074), Value(array()), listed({m3_49089}), listed({Value(function(w6588, "", 1, {X_49078, Value(F6_49076), y_49086, Value(engine3_49077), G22_49073, Value(down5_49085), show4_49087, mx_49081, Value(dir_49082), Value(fresh5_49088)}, 2))})});
}
// function 181665
Value w6600(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49126 = c[0]; 
return ({ const Value t93540[] = {p2_49126}; call(G.silencer_2429, undefined, t93540, uint32_t(1)); });
}
// at 181842
Value w6642(const Call& c) { (void)c;   const Value a2_49274 = c.fn->held_()[0]; const Value c2_49271 = c.fn->held_()[1];  Value t_49277 = c[0]; 
return (less(t_49277, Value(4.0), 0) ? ({ const Value t93799 = a2_49274; ({ const Value t93800[] = {t_49277}; invoke(t93799, NM(81), SITE(60234), t93800, uint32_t(1)); }); }) : (less(t_49277, Value(5.4), 0) ? ({ const Value t93801 = a2_49274; ({ const Value t93802[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49277) - 4.0) / 1.4)))))}; invoke(t93801, NM(81), SITE(60235), t93802, uint32_t(1)); }); }) : made(SHAPE(1145), {made(SHAPE(1146), {Value((less(t_49277, Value(5.6), 1) ? (0.008 * std::sin((num(t_49277) * 66.0))) : 0.0)), Value(less(t_49277, Value(6.2), 1))}), listed({({ Value t93803 = get(c2_49271, NM(425), SITE(60236)); Value t93804 = listed({listed({Value(5.4), add(element(get(a2_49274, NM(603), SITE(60237)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49274, NM(603), SITE(60238)), 0.0), Value(0.3)), TX(1261)})}); f6104(t_49277, t93803, t93804, made(SHAPE(272), {Value((-1.0))})); })}), (less(t_49277, Value(6.0), 1) ? made(SHAPE(927), {Value((num(t_49277) - 6.0))}) : null)})));
}
// function 184287
Value w6681(const Call& c) { (void)c;   const double w_49496 = num(c.fn->held_()[0]);  Value p2_49498 = c[0]; 
(void)({ const Value t94197 = p2_49498; ({ const Value t94198[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49496)), TX(448), Value(0.0)}; invoke(t94197, NM(61), SITE(60539), t94198, uint32_t(6)); }); });
if ((w_49496 > 0.3)) {
{
(void)({ const Value t94199 = p2_49498; ({ const Value t94200[] = {Value(0.2), Value((0.9 * w_49496)), Value(1.2), Value(0.05), TX(1840), Value(0.0)}; invoke(t94199, NM(61), SITE(60540), t94200, uint32_t(6)); }); });
{ double n3_49499 = 0.0;
for (; (n3_49499 < 5.0); (n3_49499 = (n3_49499 + 1.0))) {
(void)({ const Value t94202 = p2_49498; ({ const Value t94203[] = {Value((0.26 + (n3_49499 * 0.22))), Value(((0.9 * w_49496) + 0.05)), Value(0.1), Value((0.16 * w_49496)), ({ Value t94204 = listed({TX(4447), TX(4161), TX(4448), TX(1834), TX(4179)}); element(t94204, n3_49499); }), Value(0.0)}; invoke(t94202, NM(61), SITE(60541), t94203, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94205 = p2_49498; ({ const Value t94206[] = {Value(0.0), Value((2.03 * w_49496)), Value(1.66), Value(0.05), TX(4454), Value(0.0)}; invoke(t94205, NM(61), SITE(60542), t94206, uint32_t(6)); }); });
return undefined;
}
// head5 188781
Value f6766(Value p_49825, Value f3_49826, Value o_49827) { Globals& G = *now_; 
Value t_49828 = ({ const Value t94793 = get(o_49827, NM(174), SITE(61005)); truthy(t94793) ? t94793 : Value(0.0); }); Value L5_49829 = ({ const Value t94794 = get(f3_49826, NM(49), SITE(61006)); truthy(t94794) ? t94794 : TX(4936); }); Value q2_49830 = get(f3_49826, NM(1236), SITE(61007)); bool shut3_49831 = (equal(get(o_49827, NM(287), SITE(61008)), TX(4937)) || (!equal(get(o_49827, NM(287), SITE(61009)), TX(4835)) && (Jmod(num(add(t_49828, Value((num(get(f3_49826, NM(166), SITE(61010))) * 9.0)))), 4.7) < 0.13))); double talk3_49832 = (truthy(get(o_49827, NM(2503), SITE(61011))) ? (0.5 + ({ double t94797 = (0.5 * num(({ const Value t94795[] = {Value((num(t_49828) * 11.0))}; call(G.sin11_6558, undefined, t94795, uint32_t(1)); }))); (t94797 * num(({ const Value t94796[] = {Value(((num(t_49828) * 3.7) + 1.0))}; call(G.sin11_6558, undefined, t94796, uint32_t(1)); }))); })) : 0.0); double w_49833 = 0.013;
if (equal(get(f3_49826, NM(283), SITE(61012)), TX(4938))) {
{
double v_49840 = ({ double t94802 = (0.03 * num(({ const Value t94798[] = {Value((num(t_49828) * 1.3))}; call(G.sin11_6558, undefined, t94798, uint32_t(1)); }))); (t94802 + ({ double t94801 = (num(({ const Value t94799 = get(o_49827, NM(578), SITE(61013)); truthy(t94799) ? t94799 : Value(0.0); })) * 0.1); (t94801 * (1.0 + (0.4 * num(({ const Value t94800[] = {Value((num(t_49828) * 2.1))}; call(G.sin11_6558, undefined, t94800, uint32_t(1)); }))))); })); });
(void)({ const Value t94803 = p_49825; ({ const Value t94804[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_49840)), Value((-0.12))}), listed({Value(((-0.6) - (v_49840 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_49840 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_49840 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_49840)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_49826, NM(178), SITE(61014)), Value(1.0), Value(w_49833)}; invoke(t94803, NM(124), SITE(61015), t94804, uint32_t(4)); }); });
(void)({ const Value t94805 = p_49825; ({ const Value t94806[] = {listed({listed({Value(((-0.45) - (v_49840 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_49840 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_49840 * 2.2))), Value((-0.7))})}), get(f3_49826, NM(1268), SITE(61016)), Value(0.022)}; invoke(t94805, NM(117), SITE(61017), t94806, uint32_t(3)); }); });
}
}
if (equal(get(f3_49826, NM(283), SITE(61018)), TX(508))) {
{
(void)({ const Value t94807 = p_49825; ({ const Value t94808[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_49826, NM(178), SITE(61019)), Value(1.0), Value(w_49833)}; invoke(t94807, NM(171), SITE(61020), t94808, uint32_t(6)); }); });
(void)({ const Value t94809 = p_49825; ({ const Value t94810[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_49826, NM(1268), SITE(61021)), Value(0.02)}; invoke(t94809, NM(275), SITE(61022), t94810, uint32_t(7)); }); });
}
}
(void)({ const Value t94811 = p_49825; ({ const Value t94812[] = {(truthy(get(f3_49826, NM(211), SITE(61023))) ? G.SOFT10_6566 : ({ const Value t94813[] = {f3_49826}; call(G.FACE4_6565, undefined, t94813, uint32_t(1)); })), get(f3_49826, NM(284), SITE(61024)), Value(1.0), Value(w_49833)}; invoke(t94811, NM(550), SITE(61025), t94812, uint32_t(4)); }); });
(void)({ const Value t94814 = p_49825; ({ const Value t94815[] = {(truthy(get(f3_49826, NM(211), SITE(61026))) ? TX(4939) : TX(4940)), TX(4941), Value(0.0)}; invoke(t94814, NM(550), SITE(61027), t94815, uint32_t(3)); }); });
(void)({ const Value t94816 = p_49825; ({ const Value t94817[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4942), Value(0.0)}; invoke(t94816, NM(549), SITE(61028), t94817, uint32_t(6)); }); });
double wide4_49834 = (equal(get(o_49827, NM(287), SITE(61029)), TX(4835)) ? 0.012 : 0.0); bool down5_49835 = equal(get(o_49827, NM(287), SITE(61030)), TX(3002));
if (shut3_49831) {
(void)({ const Value t94818[] = {p_49825, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_49829, TX(4943)}), Value(0.016)}; call(G.curve7_6563, undefined, t94818, uint32_t(9)); });
} else {
{
(void)({ const Value t94819 = p_49825; ({ const Value t94820[] = {TX(4944), TX(4945), Value(0.0)}; invoke(t94819, NM(550), SITE(61031), t94820, uint32_t(3)); }); });
(void)({ const Value t94821 = p_49825; ({ const Value t94822[] = {Value((down5_49835 ? 0.292 : 0.3)), Value((down5_49835 ? 0.038 : 0.053)), Value(0.023), TX(4946), Value(0.0)}; invoke(t94821, NM(171), SITE(61032), t94822, uint32_t(5)); }); });
(void)({ const Value t94823[] = {p_49825, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_49834) - (0.02 * num(q2_49830))) - (down5_49835 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_49829, TX(4943)}), Value(0.017)}; call(G.curve7_6563, undefined, t94823, uint32_t(9)); });
(void)({ const Value t94824[] = {p_49825, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_49829, TX(4947)}), Value(0.008)}; call(G.curve7_6563, undefined, t94824, uint32_t(9)); });
}
}
if (truthy(get(f3_49826, NM(211), SITE(61033)))) {
{
(void)({ const Value t94825 = p_49825; ({ const Value t94826[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_49829, TX(4943)}), Value(0.012)}; invoke(t94825, NM(117), SITE(61034), t94826, uint32_t(3)); }); });
(void)({ const Value t94827 = p_49825; ({ const Value t94828[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_49829, TX(4943)}), Value(0.01)}; invoke(t94827, NM(117), SITE(61035), t94828, uint32_t(3)); }); });
(void)({ const Value t94829[] = {p_49825, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_49829, TX(4947)}), Value(0.007)}; call(G.curve7_6563, undefined, t94829, uint32_t(9)); });
}
}
double br_49836 = (num(({ const Value t94830 = get(o_49827, NM(1959), SITE(61036)); truthy(t94830) ? t94830 : Value(0.0); })) * 0.03);
(void)({ const Value t94831 = p_49825; ({ const Value t94832[] = {listed({listed({Value(0.185), Value((0.128 - (br_49836 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_49826, NM(211), SITE(61037))) ? 0.172 : 0.162) + br_49836))}), listed({Value(0.35), Value((0.135 + (br_49836 * 1.4)))})}), (truthy(({ const Value t94833 = get(f3_49826, NM(440), SITE(61041)); truthy(t94833) ? t94833 : Value(equal(get(f3_49826, NM(283), SITE(61042)), TX(4951))); })) ? get(f3_49826, NM(178), SITE(61038)) : (less(get(f3_49826, NM(1236), SITE(61040)), Value(0.6), 1) ? TX(4948) : (less(get(f3_49826, NM(1236), SITE(61039)), Value(0.4), 1) ? TX(4949) : TX(4950)))), Value((truthy(get(f3_49826, NM(116), SITE(61043))) ? 0.02 : 0.034))}; invoke(t94831, NM(117), SITE(61044), t94832, uint32_t(3)); }); });
if (truthy(get(f3_49826, NM(211), SITE(61045)))) {
{
(void)({ const Value t94834 = p_49825; ({ const Value t94835[] = {TX(4952), TX(4953), Value(0.0)}; invoke(t94834, NM(550), SITE(61046), t94835, uint32_t(3)); }); });
(void)({ const Value t94836 = p_49825; ({ const Value t94837[] = {TX(4954), TX(4955), Value(0.0)}; invoke(t94836, NM(550), SITE(61047), t94837, uint32_t(3)); }); });
}
}
double m3_49837 = (0.02 * talk3_49832); double sm_49838 = (equal(get(o_49827, NM(1028), SITE(61049)), TX(4957)) ? 0.03 : (equal(get(o_49827, NM(1028), SITE(61048)), TX(4956)) ? (-0.02) : 0.0)); double X_49839 = (truthy(get(f3_49826, NM(116), SITE(61050))) ? 0.37 : 0.39);
if ((talk3_49832 > 0.15)) {
(void)({ const Value t94838 = p_49825; ({ const Value t94839[] = {listed({listed({Value((X_49839 + 0.02)), Value((-0.25))}), listed({Value((X_49839 - 0.07)), Value(((-0.262) + sm_49838))}), listed({Value((X_49839 + 0.01)), Value(((-0.275) - (m3_49837 * 1.6)))})}), TX(4958), Value(0.0)}; invoke(t94838, NM(124), SITE(61051), t94839, uint32_t(3)); }); });
}
(void)({ const Value t94840[] = {p_49825, Value((X_49839 + 0.012)), Value((-0.262)), Value((X_49839 - 0.05)), Value(((-0.268) - (sm_49838 * 0.4))), Value((X_49839 - 0.1)), Value(((-0.262) + sm_49838)), glue({L5_49829, TX(4959)}), Value(0.013)}; call(G.curve7_6563, undefined, t94840, uint32_t(9)); });
(void)({ const Value t94841[] = {p_49825, Value((X_49839 + 0.035)), Value((-0.166)), Value((X_49839 + 0.0)), Value((-0.15)), Value((X_49839 + 0.012)), Value((-0.12)), glue({L5_49829, TX(4960)}), Value(0.01)}; call(G.curve7_6563, undefined, t94841, uint32_t(9)); });
if (less(q2_49830, Value(0.3), 1)) {
{
double a2_49841 = (Jmin(1.0, num(q2_49830)) * 0.62);
for (Walk t94842(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t94842.next();) { const Value t94843 = listOf(t94842.now()); Value u_49842 = element(t94843, 0.0); Value v_49843 = element(t94843, 1.0);
(void)({ const Value t94844[] = {p_49825, Value(0.19), Value((0.05 + (num(v_49843) * 0.2))), Value(0.15), add(u_49842, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_49830))))), add(u_49842, Value((num(v_49843) * 0.4))), glue({L5_49829, Value((a2_49841 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6563, undefined, t94844, uint32_t(9)); });
}
(void)({ const Value t94845[] = {p_49825, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_49829, Value((a2_49841 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6563, undefined, t94845, uint32_t(9)); });
(void)({ const Value t94846[] = {p_49825, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_49829, Value(a2_49841), TX(22)}), Value(0.012)}; call(G.curve7_6563, undefined, t94846, uint32_t(9)); });
if (!truthy(get(f3_49826, NM(440), SITE(61052)))) {
for (Walk t94847(listed({Value(0.24), Value(0.3)})); t94847.next();) { Value v_49844 = t94847.now();
(void)({ const Value t94848[] = {p_49825, Value(0.2), v_49844, Value(0.29), add(v_49844, Value(0.02)), Value(0.36), Value((num(v_49844) - 0.015)), glue({L5_49829, Value((a2_49841 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6563, undefined, t94848, uint32_t(9)); });
}
}
(void)({ const Value t94849[] = {p_49825, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_49829, Value((a2_49841 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6563, undefined, t94849, uint32_t(9)); });
}
}
if (less(q2_49830, Value(0.65), 1)) {
{
(void)({ const Value t94850[] = {p_49825, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_49829, TX(4947)}), Value(0.011)}; call(G.curve7_6563, undefined, t94850, uint32_t(9)); });
(void)({ const Value t94851[] = {p_49825, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_49829, TX(4947)}), Value(0.01)}; call(G.curve7_6563, undefined, t94851, uint32_t(9)); });
for (Walk t94852(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t94852.next();) { const Value t94853 = listOf(t94852.now()); Value u_49845 = element(t94853, 0.0); Value v_49846 = element(t94853, 1.0);
(void)({ const Value t94854 = p_49825; ({ const Value t94855[] = {u_49845, v_49846, Value(0.014), Value(0.01), TX(4961), Value(0.0)}; invoke(t94854, NM(549), SITE(61053), t94855, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_49826, NM(2504), SITE(61054)))) {
{ double i_49847 = 0.0;
for (; (i_49847 < 26.0); (i_49847 = (i_49847 + 1.0))) {
(void)({ const Value t94857 = p_49825; ({ const Value t94858[] = {Value((0.06 + ((Jmod((i_49847 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_49847 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4962), Value(0.0)}; invoke(t94857, NM(61), SITE(61055), t94858, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_49826, NM(506), SITE(61056)))) {
{
(void)({ const Value t94859 = p_49825; ({ const Value t94860[] = {TX(4963), get(f3_49826, NM(178), SITE(61057)), Value(0.0)}; invoke(t94859, NM(550), SITE(61058), t94860, uint32_t(3)); }); });
(void)({ const Value t94861 = p_49825; ({ const Value t94862[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4964), Value(0.012)}; invoke(t94861, NM(117), SITE(61059), t94862, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49826, NM(901), SITE(61060)))) {
(void)({ const Value t94863 = p_49825; ({ const Value t94864[] = {TX(4965), get(f3_49826, NM(901), SITE(61061)), TX(4966), Value(0.008)}; invoke(t94863, NM(550), SITE(61062), t94864, uint32_t(4)); }); });
}
if (((!equal(get(f3_49826, NM(283), SITE(61063)), TX(507)) && !equal(get(f3_49826, NM(283), SITE(61064)), TX(4967))) && !equal(get(f3_49826, NM(283), SITE(61065)), TX(2594)))) {
{
(void)({ const Value t94865 = p_49825; ({ const Value t94866[] = {TX(4968), get(f3_49826, NM(284), SITE(61066)), glue({L5_49829, TX(4969)}), Value(0.011)}; invoke(t94865, NM(550), SITE(61067), t94866, uint32_t(4)); }); });
(void)({ const Value t94867[] = {p_49825, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_49829, TX(4970)}), Value(0.01)}; call(G.curve7_6563, undefined, t94867, uint32_t(9)); });
}
}
if (truthy(({ Value t94868 = G.HAIR5_6567; element(t94868, get(f3_49826, NM(283), SITE(61068))); }))) {
{
(void)({ const Value t94869 = p_49825; ({ const Value t94870[] = {({ Value t94871 = G.HAIR5_6567; element(t94871, get(f3_49826, NM(283), SITE(61069))); }), get(f3_49826, NM(178), SITE(61070)), Value(1.0), Value(w_49833)}; invoke(t94869, NM(550), SITE(61071), t94870, uint32_t(4)); }); });
Value g_49848 = get(f3_49826, NM(1268), SITE(61072));
if (truthy(g_49848)) {
for (Walk t94872(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t94872.next();) { const Value t94873 = listOf(t94872.now()); Value a2_49849 = element(t94873, 0.0); Value b_49850 = element(t94873, 1.0); Value c2_49851 = element(t94873, 2.0); Value d_49852 = element(t94873, 3.0); Value u_49853 = element(t94873, 4.0); Value v_49854 = element(t94873, 5.0);
(void)({ const Value t94874[] = {p_49825, a2_49849, b_49850, c2_49851, d_49852, u_49853, v_49854, g_49848, Value(0.02)}; call(G.curve7_6563, undefined, t94874, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_49826, NM(283), SITE(61073)), TX(4951))) {
(void)({ const Value t94875 = p_49825; ({ const Value t94876[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4971), Value(0.012)}; invoke(t94875, NM(117), SITE(61074), t94876, uint32_t(3)); }); });
}
if (truthy(get(f3_49826, NM(440), SITE(61075)))) {
{
(void)({ const Value t94877 = p_49825; ({ const Value t94878[] = {TX(4972), get(f3_49826, NM(440), SITE(61076)), Value(1.0), Value(w_49833)}; invoke(t94877, NM(550), SITE(61077), t94878, uint32_t(4)); }); });
(void)({ const Value t94879 = p_49825; ({ const Value t94880[] = {TX(4973), get(f3_49826, NM(440), SITE(61078)), Value(1.0), Value(w_49833)}; invoke(t94879, NM(550), SITE(61079), t94880, uint32_t(4)); }); });
(void)({ const Value t94881[] = {p_49825, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4974), Value(0.014)}; call(G.curve7_6563, undefined, t94881, uint32_t(9)); });
}
}
if (equal(get(f3_49826, NM(283), SITE(61080)), TX(4967))) {
{
(void)({ const Value t94882 = p_49825; ({ const Value t94883[] = {TX(4975), get(f3_49826, NM(1223), SITE(61081)), Value(1.0), Value(w_49833)}; invoke(t94882, NM(550), SITE(61082), t94883, uint32_t(4)); }); });
(void)({ const Value t94884 = p_49825; ({ const Value t94885[] = {TX(4976), get(f3_49826, NM(65), SITE(61083)), Value(0.0)}; invoke(t94884, NM(550), SITE(61084), t94885, uint32_t(3)); }); });
}
}
if (equal(get(f3_49826, NM(283), SITE(61085)), TX(2594))) {
{
(void)({ const Value t94886 = p_49825; ({ const Value t94887[] = {TX(4977), get(f3_49826, NM(1223), SITE(61086)), Value(1.0), Value(w_49833)}; invoke(t94886, NM(550), SITE(61087), t94887, uint32_t(4)); }); });
(void)({ const Value t94888[] = {p_49825, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4978), Value(0.024)}; call(G.curve7_6563, undefined, t94888, uint32_t(9)); });
(void)({ const Value t94889 = p_49825; ({ const Value t94890[] = {TX(4979), get(f3_49826, NM(178), SITE(61088)), Value(0.0)}; invoke(t94889, NM(550), SITE(61089), t94890, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49826, NM(211), SITE(61090)))) {
{
(void)({ const Value t94891 = p_49825; ({ const Value t94892[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4980), Value(0.008)}; invoke(t94891, NM(117), SITE(61091), t94892, uint32_t(3)); }); });
(void)({ const Value t94893 = p_49825; ({ const Value t94894[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4541), Value(1.0), Value(0.006)}; invoke(t94893, NM(171), SITE(61092), t94894, uint32_t(6)); }); });
}
}
if (truthy(get(f3_49826, NM(1107), SITE(61093)))) {
(void)({ const Value t94895 = p_49825; ({ const Value t94896[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4978), Value(1.0), Value(0.008)}; invoke(t94895, NM(171), SITE(61094), t94896, uint32_t(6)); }); });
}
if (truthy(get(f3_49826, NM(2505), SITE(61095)))) {
{
(void)({ const Value t94897 = p_49825; ({ const Value t94898[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6564, TX(4981), Value(0.016)}; invoke(t94897, NM(171), SITE(61096), t94898, uint32_t(6)); }); });
(void)({ const Value t94899 = p_49825; ({ const Value t94900[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4981), Value(0.014)}; invoke(t94899, NM(117), SITE(61097), t94900, uint32_t(3)); }); });
(void)({ const Value t94901 = p_49825; ({ const Value t94902[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4981), Value(0.014)}; invoke(t94901, NM(117), SITE(61098), t94902, uint32_t(3)); }); });
(void)({ const Value t94903 = p_49825; ({ const Value t94904[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4808), Value(0.014)}; invoke(t94903, NM(117), SITE(61099), t94904, uint32_t(3)); }); });
}
}
if (truthy(get(o_49827, NM(754), SITE(61100)))) {
{ double i_49855 = 0.0;
for (; (i_49855 < 4.0); (i_49855 = (i_49855 + 1.0))) {
{
double u_49856 = Jmod(({ double t94906 = (num(t_49828) * 0.5); (t94906 + (i_49855 * 0.27)); }), 1.0);
(void)({ const Value t94907 = p_49825; ({ const Value t94908[] = {Value((0.24 + (0.05 * i_49855))), Value((0.3 - (0.8 * u_49856))), Value(0.008), Value(0.018), TX(4982), Value(0.0)}; invoke(t94907, NM(549), SITE(61101), t94908, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_49827, NM(2506), SITE(61102)))) {
{
Value u_49857 = ({ const Value t94909[] = {Value(((num(t_49828) - 0.6) / 5.0))}; call(G.clamp8_2398, undefined, t94909, uint32_t(1)); });
(void)({ const Value t94910 = p_49825; ({ const Value t94911[] = {Value((0.27 - (0.01 * num(u_49857)))), Value((0.0 - (0.3 * num(u_49857)))), Value(0.011), Value(0.018), TX(4983), Value(0.0)}; invoke(t94910, NM(549), SITE(61103), t94911, uint32_t(6)); }); });
}
}
return undefined;
}
// chip 298
Value w6965(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_50459 = ({ const Value t97851 = global(NM(218), SITE(64226)); invoke(t97851, NM(219), SITE(64227), nullptr, uint32_t(0)); });
if (truthy(({ Value t97853; t97853 = ({ const Value t97854 = get(G.CHIP_48, NM(586), SITE(64228)); if (t97854.none()) goto L97852; invoke(t97854, NM(441), SITE(64229), nullptr, uint32_t(0)); }); L97852: t97853; }))) {
{
(void)({ Value t97856; t97856 = ({ const Value t97857 = get(get(G.CHIP_48, NM(586), SITE(64230)), NM(2415), SITE(64231)); if (t97857.none()) goto L97855; ({ const Value t97858[] = {Value(false)}; invoke(t97857, NM(2638), SITE(64232), t97858, uint32_t(1)); }); }); L97855: t97856; });
(void)({ Value t97860 = G.CHIP_48; ({ const Value t97859 = ({ 0.0; undefined; }); set(t97860, NM(586), t97859, SITE(64233)); t97859; }); });
(void)({ Value t97862 = G.CHIP_48; ({ const Value t97861 = (((num(now4_50459) - num(get(G.CHIP_48, NM(1316), SITE(64235)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2124), SITE(64234)), Value(1.0))); set(t97862, NM(2124), t97861, SITE(64236)); t97861; }); });
(void)({ Value t97864 = G.CHIP_48; ({ const Value t97863 = add(now4_50459, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2124), SITE(64237))), 2.0)))); set(t97864, NM(81), t97863, SITE(64238)); t97863; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64239))) || less(get(G.CHIP_48, NM(2124), SITE(64240)), Value(6.0), 1)) || less(now4_50459, get(G.CHIP_48, NM(81), SITE(64241)), 0))) {
return null;
}
if (({ Value t97865 = get(G.CHIP_48, NM(586), SITE(64242)); equal(t97865, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t97866 = now4_50459; set(G.CHIP_48, NM(1316), t97866, SITE(64243)); t97866; });
(void)({ Value t97872 = G.CHIP_48; ({ const Value t97871 = ({ const Value t97867 = G.Flat_28; ({ const Value t97868[] = {({ const Value t97869 = global(NM(5), SITE(64244)); ({ const Value t97870[] = {TX(19)}; invoke(t97869, NM(41), SITE(64245), t97870, uint32_t(1)); }); })}; invoke(t97867, NM(222), SITE(64246), t97868, uint32_t(1)); }); }); set(t97872, NM(586), t97871, SITE(64247)); t97871; }); });
if (truthy(get(G.CHIP_48, NM(586), SITE(64248)))) {
{
(void)({ const Value t97873[] = {get(G.CHIP_48, NM(586), SITE(64249))}; call(G.passOn_50, undefined, t97873, uint32_t(1)); });
(void)({ const double t97874 = 0.0; set(G.CHIP_48, NM(1283), Value(t97874), SITE(64250)); t97874; });
}
} else {
if ((({ const Value t97875 = G.CHIP_48; const Value t97877 = get(t97875, NM(1283), SITE(64251)); const double t97878 = (num(t97877) + 1.0); set(t97875, NM(1283), Value(t97878), SITE(64252)); t97878; }) < 5.0)) {
{
(void)({ Value t97880 = G.CHIP_48; ({ const Value t97879 = ({ 0.0; undefined; }); set(t97880, NM(586), t97879, SITE(64253)); t97879; }); });
(void)({ Value t97882 = G.CHIP_48; ({ const Value t97881 = add(now4_50459, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1283), SITE(64254))), 2.0)))); set(t97882, NM(81), t97881, SITE(64255)); t97881; }); });
(void)({ const Value t97883 = global(NM(2498), SITE(64256)); ({ const Value t97884[] = {add(TX(5382), get(G.CHIP_48, NM(1283), SITE(64257)))}; invoke(t97883, NM(32), SITE(64258), t97884, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(586), SITE(64259));
}
// swap 725
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50633 = c[0]; Value t_50634 = c[1]; 
Value o_50635 = ({ Arr* t98308 = array(1); spread(t98308, q2_50633); Value{t98308}; });
if (truthy(get(G.HUD_71, NM(2289), SITE(64722)))) {
(void)({ const Value t98310 = ({ const Value t98309[] = {t_50634}; call(G.nitrous_84, undefined, t98309, uint32_t(1)); }); set(o_50635, NM(664), t98310, SITE(64723)); t98310; });
}
return o_50635;
}
// sort2 971
Value w7071(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_50816 = c[0]; 
return ({ const Value t98728 = l_50816; ({ const Value t98729[] = {Value(function(w7072, "", 2, {self}, 2))}; invoke(t98728, NM(78), SITE(65014), t98729, uint32_t(1)); }); });
}
// function 1121
Value w7098(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_50920 = num(c.fn->held_()[0]); const double foot8_50924 = num(c.fn->held_()[1]); const Value b_50940 = c.fn->held_()[2]; const double fs_50923 = num(c.fn->held_()[3]); const double over25_50925 = num(c.fn->held_()[4]); const Value cw_50919 = c.fn->held_()[5]; const Value row9_50918 = c.fn->held_()[6]; const Value h4_50916 = c.fn->held_()[7]; const double L5_50917 = num(c.fn->held_()[8]); const Value w_50915 = c.fn->held_()[9]; const double y02_50921 = num(c.fn->held_()[10]);  Value c2_50941 = c[0]; Value i_50942 = c[1]; 
const Value t98968 = listOf(f7093(i_50942, row9_50918, cw_50919, h4_50916, ch2_50920, L5_50917, w_50915, y02_50921)); Value px3_50943 = element(t98968, 0.0); Value py2_50944 = element(t98968, 1.0); double y_50945 = (num(add(py2_50944, Value(ch2_50920))) - foot8_50924);
(void)({ const Value t98969[] = {b_50940, element(c2_50941, 1.0), px3_50943, Value(((y_50945 - (fs_50923 * 0.82)) - over25_50925)), Value(13.0)}; call(G.label_60, undefined, t98969, uint32_t(5)); });
(void)({ const Value t98971 = ({ const Value t98970[] = {Value(12.0)}; call(G.F_31, undefined, t98970, uint32_t(1)); }); set(b_50940, NM(26), t98971, SITE(65308)); t98971; });
(void)({ const Value t98972 = get(G.C_30, NM(215), SITE(65309)); set(b_50940, NM(27), t98972, SITE(65310)); t98972; });
(void)({ const Value t98973 = TX(9); set(b_50940, NM(31), t98973, SITE(65311)); t98973; });
(void)({ const Value t98974 = b_50940; ({ const Value t98975[] = {element(c2_50941, 2.0), Value((num(add(px3_50943, cw_50919)) - 2.0)), Value((y_50945 - 6.0))}; invoke(t98974, NM(33), SITE(65312), t98975, uint32_t(3)); }); });
(void)({ const Value t98976 = TX(13); set(b_50940, NM(31), t98976, SITE(65313)); t98976; });
(void)({ const Value t98977 = get(G.C_30, NM(49), SITE(65314)); set(b_50940, NM(27), t98977, SITE(65315)); t98977; });
(void)({ const Value t98978 = b_50940; ({ const Value t98979[] = {px3_50943, Value(y_50945), cw_50919, Value(2.0)}; invoke(t98978, NM(46), SITE(65316), t98979, uint32_t(4)); }); });
{ double k_50946 = 0.0;
for (; (k_50946 <= 10.0); (k_50946 = (k_50946 + 1.0))) {
{
(void)({ const Value t98981 = (truthy(Jmod(k_50946, 5.0)) ? TX(5440) : TX(2925)); set(b_50940, NM(27), t98981, SITE(65317)); t98981; });
(void)({ const Value t98982 = b_50940; ({ const Value t98983[] = {add(px3_50943, Value((({ double t98984 = (num(cw_50919) - 1.0); (t98984 * k_50946); }) / 10.0))), Value((y_50945 + 2.0)), Value(1.0), Value((truthy(Jmod(k_50946, 5.0)) ? 2.0 : 4.0))}; invoke(t98982, NM(46), SITE(65318), t98983, uint32_t(4)); }); });
}
} }
return undefined;
}
// classics 1491
Value w7147(const Call& c) { (void)c;     const Value t99533 = c[0]; needObject(t99533); Value clk2_51199 = get(t99533, NM(2706), SITE(65785)); Value mix40_51200 = get(t99533, NM(829), SITE(65786)); Value clamp64_51201 = get(t99533, NM(1602), SITE(65787)); Value oilP2_51202 = get(t99533, NM(2695), SITE(65788)); Value oilT2_51203 = get(t99533, NM(2533), SITE(65789)); Value water5_51204 = get(t99533, NM(1592), SITE(65790)); Value fuel2_51205 = get(t99533, NM(710), SITE(65791)); Value press3_51206 = get(t99533, NM(2341), SITE(65792)); Value volt2_51207 = get(t99533, NM(2707), SITE(65793)); Value num22_51208 = get(t99533, NM(2708), SITE(65794)); Value TAU90_51209 = get(t99533, NM(2709), SITE(65795)); Value U2_51210 = get(t99533, NM(1071), SITE(65796)); Value bodyOf3_51211 = get(t99533, NM(2130), SITE(65797)); 
Value DIN3_51212 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51213 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51214 = made(SHAPE(1269), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51215 = ({ Obj* t99534 = object(2); copyInto(t99534, SANS3_51213); t99534->put(NM(2710), Value(0.14)); Value{t99534}; }); Value ITAL_51216 = made(SHAPE(1269), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51217 = made(SHAPE(1270), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE16_51218 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51219 = made(SHAPE(1271), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51221 = made(SHAPE(1272), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51224 = TX(5481); double PI42_51225 = (M_PI / 4.0);

Value figured_51229 = Value(function(w7154, "figured", 6, {SANS3_51213, clk2_51199, mix40_51200, U2_51210}, 2));

return listed({made(SHAPE(1273), {Value(1.5), TX(3560), TX(5482), made(SHAPE(1274), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7162, "back", 3, {DIN3_51212, U2_51210, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7163, "live", 4, {fuel2_51205, oilP2_51202, water5_51204, num22_51208, clk2_51199, SOFT11_51217, TOP17_51221, bodyOf3_51211, clamp64_51201, U2_51210}, 0))}), made(SHAPE(1275), {Value(1.56), TX(3560), TX(5483), Value(function(w7165, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7166, "bend", 1, {}, 2))}), Value(function(w7167, "back", 3, {LEAN4_51215}, 0)), Value(function(w7168, "live", 4, {clamp64_51201, press3_51206, U2_51210, oilT2_51203, oilP2_51202, water5_51204}, 0))}), made(SHAPE(1277), {Value(1.62), TX(3560), TX(5482), made(SHAPE(1274), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5484), Value(function(w7171, "back", 3, {DIN3_51212, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7172, "live", 4, {fuel2_51205, water5_51204, DIN3_51212, num22_51208, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211, clamp64_51201}, 0))}), made(SHAPE(1278), {Value(1.46), TX(3560), TX(5485), TX(5482), Value(function(w7173, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7174, "back", 2, {ITAL_51216}, 0)), Value(function(w7176, "live", 4, {oilT2_51203, water5_51204, fuel2_51205, oilP2_51202, volt2_51207, ITAL_51216}, 0))}), made(SHAPE(1273), {Value(1.5), TX(3560), TX(5483), made(SHAPE(1274), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7178, "back", 3, {TALL10_51214, U2_51210, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7180, "live", 4, {press3_51206, oilP2_51202, water5_51204, fuel2_51205, clamp64_51201, TALL10_51214, num22_51208, clk2_51199, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1279), {Value(1.66), TX(3560), TX(5482), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7182, "back", 3, {ITAL_51216}, 0)), Value(function(w7184, "live", 4, {water5_51204, oilP2_51202, fuel2_51205, oilT2_51203, volt2_51207, num22_51208, ITAL_51216}, 0))}), made(SHAPE(1280), {Value(1.44), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7186, "back", 2, {SOFT11_51217, clk2_51199}, 0)), Value(function(w7187, "live", 4, {fuel2_51205, clk2_51199, clamp64_51201, volt2_51207, SOFT11_51217}, 0))}), made(SHAPE(1281), {Value(1.62), TX(3560), TX(5486), made(SHAPE(1274), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7188, "back", 3, {DIN3_51212, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7189, "live", 4, {fuel2_51205, water5_51204, clk2_51199, clamp64_51201, num22_51208, DIN3_51212, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1282), {Value(1.62), TX(3560), TX(5483), made(SHAPE(1274), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5487)}), listed({Value(0.0), TX(5488)}), listed({Value(62.0), TX(5489)})}), Value(function(w7190, "back", 3, {SANS3_51213, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7192, "live", 4, {clk2_51199, clamp64_51201, water5_51204, fuel2_51205, oilP2_51202, oilT2_51203, volt2_51207, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3560), TX(3355), Value(function(w7194, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7195, "back", 3, {TAU90_51209}, 0)), Value(function(w7196, "live", 4, {U2_51210, oilT2_51203, water5_51204, fuel2_51205, clamp64_51201, num22_51208}, 0))}), made(SHAPE(1283), {Value(1.56), TX(3560), TX(5483), Value(1000.0), made(SHAPE(1274), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5490), Value(function(w7198, "back", 3, {SANS3_51213, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7199, "live", 4, {clk2_51199, clamp64_51201, fuel2_51205, water5_51204, oilP2_51202, volt2_51207, U2_51210, num22_51208, SANS3_51213, TOP17_51221, bodyOf3_51211}, 0))}), made(SHAPE(1284), {Value(1.6), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7200, "back", 3, {LEAN4_51215, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7202, "live", 4, {clk2_51199, clamp64_51201, water5_51204, fuel2_51205, LEAN4_51215, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1285), {Value(1.96), TX(3560), TX(5482), Value(function(w7203, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5491)}), listed({Value(154.0), Value((-44.0)), TX(5492)}), listed({Value(110.0), Value(22.0), TX(4146)}), listed({Value(154.0), Value(22.0), TX(5493)})}), Value(function(w7204, "back", 3, {TALL10_51214, TAU90_51209, U2_51210, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7205, "live", 4, {fuel2_51205, water5_51204, oilP2_51202, clamp64_51201, TAU90_51209, clk2_51199, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5483), Value(100.0), Value(function(w7207, "max", 1, {}, 2)), made(SHAPE(1274), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5491)}), listed({Value(139.0), Value((-6.0)), TX(5494)}), listed({Value(139.0), Value(44.0), TX(4146)})}), Value(function(w7208, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7211, "live", 4, {fuel2_51205, water5_51204, oilP2_51202, clk2_51199, clamp64_51201, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1287), {Value(1.5), TX(3560), TX(5482), Value(function(w7213, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1274), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5495)}), listed({Value((-62.0)), Value(72.0), TX(4146)}), listed({Value(62.0), Value(72.0), TX(5491)}), listed({Value(116.0), Value(72.0), TX(5496)})}), Value(function(w7214, "back", 3, {DIN3_51212, U2_51210, TAU90_51209, TOP17_51221, bodyOf3_51211, figured_51229, LEAN0_51219}, 0)), Value(function(w7215, "live", 4, {water5_51204, oilP2_51202, fuel2_51205, TAU90_51209, clk2_51199, SOFT11_51217, TOP17_51221, bodyOf3_51211, clamp64_51201, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(1000.0), Value(function(w7217, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5492), TX(1387), TX(2089)}), listed({Value(125.0), Value(48.0), TX(5491), TX(2091), TX(1827)})}), Value(function(w7218, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7219, "live", 4, {water5_51204, fuel2_51205, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1286), {Value(2.0), TX(3560), TX(5486), Value(1000.0), Value(function(w7222, "max", 0, {}, 2)), made(SHAPE(1274), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2091), TX(1827), TX(5491)}), listed({Value((-112.0)), Value(4.0), TX(1387), TX(2089), TX(5492)})}), Value(function(w7223, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7224, "live", 4, {fuel2_51205, water5_51204, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1288), {Value(1.46), TX(2161), listed({TX(5497), Value(9.0)}), TX(5486), Value(1000.0), made(SHAPE(1274), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7227, "back", 3, {DIN3_51212, clk2_51199}, 0)), Value(function(w7229, "live", 4, {num22_51208, U2_51210, DIN3_51212, fuel2_51205, water5_51204, clamp64_51201, clk2_51199}, 0))}), made(SHAPE(1289), {Value(1.8), TX(3560), TX(5486), Value(1000.0), Value(function(w7231, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7232, "back", 3, {figured_51229, U2_51210, clk2_51199}, 0)), Value(function(w7234, "live", 4, {water5_51204, fuel2_51205, oilP2_51202, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, U2_51210}, 0))}), made(SHAPE(1290), {Value(1.5), TX(3560), TX(3355), Value(1000.0), Value(function(w7237, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7238, "back", 3, {LEAN4_51215}, 0)), Value(function(w7239, "live", 4, {water5_51204, fuel2_51205, clamp64_51201, LEAN4_51215, num22_51208, U2_51210}, 0))}), made(SHAPE(1290), {Value(1.7), TX(3560), TX(5482), Value(1000.0), Value(function(w7241, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7242, "back", 3, {clk2_51199, SANS3_51213, U2_51210}, 0)), Value(function(w7243, "live", 4, {SANS3_51213, clk2_51199, clamp64_51201}, 0))}), made(SHAPE(1291), {Value(1.68), TX(3560), TX(5486), Value(1000.0), Value(function(w7244, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7245, "back", 3, {figured_51229, U2_51210}, 0)), Value(function(w7246, "live", 4, {fuel2_51205, clamp64_51201, water5_51204, clk2_51199, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5486), Value(1000.0), Value(function(w7248, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7249, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7251, "live", 4, {oilT2_51203, volt2_51207, water5_51204, fuel2_51205, clk2_51199, clamp64_51201, SANS3_51213, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1289), {Value(1.76), TX(3560), TX(5482), Value(1000.0), Value(function(w7253, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7254, "back", 3, {SANS3_51213, figured_51229, U2_51210, clk2_51199}, 0)), Value(function(w7255, "live", 4, {clk2_51199, clamp64_51201, fuel2_51205, SOFT11_51217, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.94), TX(3560), TX(5486), Value(1000.0), Value(function(w7257, "max", 1, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7258, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7259, "live", 4, {water5_51204, fuel2_51205, oilP2_51202, volt2_51207, clk2_51199, clamp64_51201, press3_51206, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1292), {Value(1.82), TX(3560), TX(5482), Value(1000.0), Value(function(w7262, "max", 1, {}, 2)), made(SHAPE(1274), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5498), TX(5499)}), listed({Value((-44.0)), Value(12.0), TX(5500), TX(5495)}), listed({Value((-44.0)), Value(44.0), TX(5501), TX(4146)})}), Value(function(w7263, "back", 3, {U2_51210, clk2_51199, SANS3_51213}, 0)), Value(function(w7265, "live", 4, {water5_51204, clamp64_51201, clk2_51199}, 0))}), made(SHAPE(1290), {Value(1.74), TX(3560), TX(5482), Value(1000.0), Value(function(w7267, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7268, "back", 3, {clk2_51199, SANS3_51213, U2_51210}, 0)), Value(function(w7270, "live", 4, {clk2_51199, clamp64_51201}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3560), TX(5486), Value(100.0), Value(function(w7272, "max", 0, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4146), TX(4347), TX(5502), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5495), TX(4347), TX(5503), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4146), TX(10), TX(5504), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5505), TX(10), TX(4904), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2091), TX(1827), Value(19.0)})}), Value(function(w7273, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7275, "live", 4, {oilT2_51203, water5_51204, oilP2_51202, clamp64_51201, press3_51206, fuel2_51205, clk2_51199, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.98), TX(3560), TX(5486), Value(100.0), Value(function(w7278, "max", 1, {}, 2)), made(SHAPE(1274), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5489), TX(5504), TX(5506), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4146), TX(4347), TX(5502), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5504), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5495), TX(4347), TX(5503), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5491), TX(2091), TX(1827), Value(25.0)})}), Value(function(w7279, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7281, "live", 4, {volt2_51207, oilT2_51203, oilP2_51202, water5_51204, fuel2_51205, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1285), {Value(1.98), TX(3560), TX(5486), Value(function(w7284, "max", 0, {}, 2)), made(SHAPE(1274), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3364), TX(2033)}), listed({Value((-25.6)), Value(51.0), TX(1826), TX(5507)}), listed({Value(0.0), Value(51.0), TX(54), TX(4904)}), listed({Value(25.6), Value(51.0), TX(5494), TX(5503)}), listed({Value(150.0), Value((-23.0)), TX(5508), TX(5504)}), listed({Value(150.0), Value(37.0), TX(5509), TX(5510)})}), Value(function(w7285, "back", 3, {clk2_51199, U2_51210}, 0)), Value(function(w7288, "live", 4, {clamp64_51201, volt2_51207, fuel2_51205, water5_51204, clk2_51199, SANS3_51213, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3560), TX(5486), Value(1000.0), Value(function(w7290, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4146), TX(10), TX(5504)}), listed({Value((-146.0)), Value(40.0), TX(5489), TX(5504), TX(5506)}), listed({Value(146.0), Value((-26.0)), TX(5492), TX(1387), TX(2089)}), listed({Value(146.0), Value(40.0), TX(5491), TX(2091), TX(1827)})}), Value(function(w7291, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7292, "live", 4, {oilP2_51202, volt2_51207, water5_51204, fuel2_51205, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5486), Value(1000.0), Value(function(w7295, "max", 1, {}, 2)), made(SHAPE(1274), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2091), TX(1827)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1387), TX(2089)})}), Value(function(w7296, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7298, "live", 4, {fuel2_51205, water5_51204, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1285), {Value(1.72), TX(3560), TX(5486), Value(function(w7301, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2091), TX(1827)}), listed({Value(138.0), Value(34.0), TX(1387), TX(2089)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5511)})}), Value(function(w7302, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7304, "live", 4, {fuel2_51205, water5_51204, oilP2_51202, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(100.0), Value(function(w7307, "max", 1, {}, 2)), made(SHAPE(1274), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7308, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7310, "live", 4, {water5_51204, fuel2_51205, clk2_51199, clamp64_51201, SANS3_51213, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1293), {Value(1.72), TX(3560), TX(5486), Value(100.0), made(SHAPE(1274), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7313, "back", 3, {figured_51229, U2_51210, clk2_51199, TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7315, "live", 4, {oilP2_51202, fuel2_51205, oilT2_51203, water5_51204, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5483), Value(1000.0), Value(function(w7318, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5512), TX(5504), TX(1826)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5513), TX(2918), TX(5514)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2918), TX(10), TX(4146)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1827), TX(2091), TX(5491)})}), Value(function(w7319, "back", 3, {figured_51229, clk2_51199, TOP17_51221, bodyOf3_51211, U2_51210}, 0)), Value(function(w7321, "live", 4, {volt2_51207, water5_51204, oilP2_51202, fuel2_51205, clk2_51199, clamp64_51201, SOFT11_51217, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(1000.0), Value(function(w7324, "max", 1, {}, 2)), made(SHAPE(1274), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2091), TX(1827), TX(5491)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1387), TX(2089), TX(5492)})}), Value(function(w7325, "back", 3, {clk2_51199, figured_51229, U2_51210}, 0)), Value(function(w7327, "live", 4, {fuel2_51205, water5_51204, clk2_51199, clamp64_51201, SANS3_51213, SOFT11_51217, U2_51210}, 0))}), made(SHAPE(1280), {Value(1.58), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7330, "back", 3, {figured_51229, SOFT11_51217, U2_51210, Value(PI42_51225), TOP17_51221, bodyOf3_51211}, 0)), Value(function(w7331, "live", 4, {clamp64_51201, fuel2_51205, W0_51224, SOFT11_51217, clk2_51199, TOP17_51221, bodyOf3_51211, U2_51210}, 0))}), null, made(SHAPE(1290), {Value(1.66), TX(3560), TX(5482), Value(1000.0), Value(function(w7332, "max", 0, {}, 2)), made(SHAPE(1274), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7333, "back", 3, {figured_51229, U2_51210}, 0)), Value(function(w7334, "live", 4, {SANS3_51213, clk2_51199, SOFT11_51217, clamp64_51201, U2_51210}, 0))}), made(SHAPE(1290), {Value(1.34), TX(3560), TX(5482), Value(1000.0), Value(function(w7335, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7336, "back", 3, {}, 0)), Value(function(w7337, "live", 4, {SANS3_51213}, 0))})});
}
// live 2210
Value w7205(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value TAU90_51209 = c.fn->held_()[4]; const Value clk2_51199 = c.fn->held_()[5]; const Value SOFT11_51217 = c.fn->held_()[6]; const Value TOP17_51221 = c.fn->held_()[7]; const Value bodyOf3_51211 = c.fn->held_()[8]; const Value U2_51210 = c.fn->held_()[9];  Value p_51599 = c[0]; Value S44_51600 = c[1]; Value D11_51601 = c[2]; Value v_51602 = c[3]; 
Value t_51603 = get(v_51602, NM(174), SITE(66392)); Value N8_51604 = TX(5783); Value d_51605 = construct(global(NM(768), SITE(66393)), nullptr, uint32_t(0));
(void)({ const Value t100569 = listed({({ const Value t100565[] = {t_51603, D11_51601}; call(fuel2_51205, undefined, t100565, uint32_t(2)); }), ({ const Value t100566[] = {t_51603}; call(water5_51204, undefined, t100566, uint32_t(1)); }), ({ const Value t100567[] = {t_51603}; call(oilP2_51202, undefined, t100567, uint32_t(1)); }), ({ const Value t100568[] = {Value((truthy(get(t_51603, NM(2532), SITE(66395))) ? 0.56 : (truthy(get(v_51602, NM(220), SITE(66394))) ? 0.36 : 0.5)))}; call(clamp64_51201, undefined, t100568, uint32_t(1)); })}); ({ const Value t100570[] = {Value(function(w7206, "", 2, {p_51599, N8_51604, self}, 2))}; invoke(t100569, NM(21), SITE(66396), t100570, uint32_t(1)); }); });
double h4_51606 = ({ double t100573 = Jmod(num(({ const Value t100571 = d_51605; invoke(t100571, NM(1381), SITE(66397), nullptr, uint32_t(0)); })), 12.0); (t100573 + (num(({ const Value t100572 = d_51605; invoke(t100572, NM(1382), SITE(66398), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51607 = ({ const Value t100574 = d_51605; invoke(t100574, NM(1382), SITE(66399), nullptr, uint32_t(0)); });
(void)({ const Value t100575 = p_51599; ({ const Value t100576[] = {Value((-110.0)), Value(2.0), Value((((h4_51606 / 12.0) * num(TAU90_51209)) - (M_PI / 2.0))), TX(5537), Value(14.0), Value(2.4), TX(5784), Value(0.0)}; invoke(t100575, NM(1512), SITE(66400), t100576, uint32_t(8)); }); });
(void)({ const Value t100577 = p_51599; ({ const Value t100578[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51607) / 60.0) * num(TAU90_51209)) - (M_PI / 2.0))), TX(5537), Value(21.0), Value(1.8), TX(5784), Value(0.0)}; invoke(t100577, NM(1512), SITE(66401), t100578, uint32_t(8)); }); });
(void)({ const Value t100579 = p_51599; ({ const Value t100580[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5785)}; invoke(t100579, NM(349), SITE(66402), t100580, uint32_t(4)); }); });
{
Value a2_51610 = ({ const Value t100581 = p_51599; ({ const Value t100582[] = {S44_51600, get(v_51602, NM(0), SITE(66403))}; invoke(t100581, NM(1502), SITE(66404), t100582, uint32_t(2)); }); }); double c2_51611 = std::cos(num(a2_51610)); double s2_51612 = std::sin(num(a2_51610));
(void)({ const Value t100583 = p_51599; ({ const Value t100584[] = {TX(5786), Value(4.6), Value(((-110.0) + (c2_51611 * 34.0))), Value((2.0 + (s2_51612 * 34.0))), Value(((-110.0) + (c2_51611 * 50.0))), Value((2.0 + (s2_51612 * 50.0)))}; invoke(t100583, NM(49), SITE(66405), t100584, uint32_t(6)); }); });
(void)({ const Value t100585 = p_51599; ({ const Value t100586[] = {TX(5786), Value(3.0), Value(((-110.0) + (c2_51611 * 48.0))), Value((2.0 + (s2_51612 * 48.0))), Value(((-110.0) + (c2_51611 * 64.0))), Value((2.0 + (s2_51612 * 64.0)))}; invoke(t100585, NM(49), SITE(66406), t100586, uint32_t(6)); }); });
}
(void)f7148(p_51599, get(v_51602, NM(1110), SITE(66407)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ Value t100589 = get(v_51602, NM(38), SITE(66408)); f7148(p_51599, t100589, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100587 = v_51602; ({ const Value t100588[] = {TX(5515), TX(5536)}; invoke(t100587, NM(190), SITE(66409), t100588, uint32_t(2)); }); }), undefined, SOFT11_51217); });
(void)({ const Value t100590 = p_51599; ({ const Value t100591[] = {Value(26.0), Value(2.0), ({ const Value t100592[] = {Value(((-130.0) + (260.0 * num(f7153(v_51602, f7149(D11_51601, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100592, uint32_t(1)); }), TX(5537), Value(52.0), Value(4.0), N8_51604, Value(9.0)}; invoke(t100590, NM(1512), SITE(66410), t100591, uint32_t(8)); }); });
(void)({ const Value t100593 = p_51599; ({ const Value t100594[] = {Value(26.0), Value(2.0), Value(7.0), TX(5539)}; invoke(t100593, NM(349), SITE(66411), t100594, uint32_t(4)); }); });
(void)({ const Value t100595 = p_51599; ({ const Value t100596[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5540)}; invoke(t100595, NM(48), SITE(66412), t100596, uint32_t(5)); }); });
return undefined;
}
// back 5810
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value p_53407 = c[0]; Value S44_53408 = c[1]; 
Value x_53409 = get(p_53407, NM(7), SITE(69134));
(void)({ const Value t105021 = TX(5614); set(x_53409, NM(27), t105021, SITE(69135)); t105021; });
(void)({ const Value t105022 = TX(6416); set(x_53409, NM(289), t105022, SITE(69136)); t105022; });
(void)({ const double t105023 = 1.6; set(x_53409, NM(290), Value(t105023), SITE(69137)); t105023; });
for (Walk t105024(listed({Value(1.0), Value(0.0)})); t105024.next();) { Value w_53410 = t105024.now();
{
(void)({ const Value t105025 = x_53409; invoke(t105025, NM(119), SITE(69138), nullptr, uint32_t(0)); });
for (Walk t105026(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105026.next();) { const Value t105027 = listOf(t105026.now()); Value a2_53411 = element(t105027, 0.0); Value b_53412 = element(t105027, 1.0);
{
(void)({ const Value t105028 = x_53409; ({ const Value t105029[] = {Value(((num(a2_53411) * 78.0) + 20.0)), Value((num(b_53412) * 78.0))}; invoke(t105028, NM(326), SITE(69139), t105029, uint32_t(2)); }); });
(void)({ const Value t105030 = x_53409; ({ const Value t105031[] = {Value((num(a2_53411) * 78.0)), Value((num(b_53412) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t105030, NM(275), SITE(69140), t105031, uint32_t(5)); }); });
}
}
if (truthy(w_53410)) { (void)({ const Value t105032 = x_53409; invoke(t105032, NM(291), SITE(69141), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t105033 = x_53409; invoke(t105033, NM(204), SITE(69142), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t105034 = p_53407; ({ const Value t105035[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5614)}; invoke(t105034, NM(349), SITE(69143), t105035, uint32_t(4)); }); });
(void)({ const Value t105036 = p_53407; ({ const Value t105037[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6416)}; invoke(t105036, NM(48), SITE(69144), t105037, uint32_t(5)); }); });
(void)({ const Value t105038 = p_53407; ({ const Value t105039[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5614)}; invoke(t105038, NM(120), SITE(69145), t105039, uint32_t(5)); }); });
for (Walk t105040(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105040.next();) { const Value t105041 = listOf(t105040.now()); Value a2_53413 = element(t105041, 0.0); Value b_53414 = element(t105041, 1.0);
(void)({ const Value t105042 = p_53407; ({ const Value t105043[] = {Value((num(a2_53413) * 80.0)), Value((num(b_53414) * 80.0)), Value(7.5), Value((((num(a2_53413) * num(b_53414)) * 0.9) + 0.2))}; invoke(t105042, NM(2744), SITE(69146), t105043, uint32_t(4)); }); });
}
(void)({ const Value t105044 = p_53407; ({ const Value t105045[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5604)}; invoke(t105044, NM(349), SITE(69147), t105045, uint32_t(4)); }); });
(void)({ const Value t105046 = p_53407; ({ const Value t105047[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5518)}; invoke(t105046, NM(48), SITE(69148), t105047, uint32_t(5)); }); });
(void)({ const Value t105048 = p_53407; ({ const Value t105049[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6417), TX(6336)}; invoke(t105048, NM(914), SITE(69149), t105049, uint32_t(5)); }); });
(void)({ const Value t105050 = p_53407; ({ const Value t105051[] = {S44_53408, Value(75.0), made(SHAPE(1363), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6418), TX(6418), TX(6419)}), Value((truthy(get(S44_53408, NM(708), SITE(69150))) ? 800.0 : 0.0))})}; invoke(t105050, NM(2733), SITE(69151), t105051, uint32_t(3)); }); });
(void)({ const Value t105052 = p_53407; ({ const Value t105053[] = {S44_53408, Value(43.0), Value(18.5), TX(6418), made(SHAPE(1364), {G.RAF_161, Value((truthy(get(S44_53408, NM(708), SITE(69152))) ? 500.0 : 0.0))})}; invoke(t105052, NM(2734), SITE(69153), t105053, uint32_t(5)); }); });
(void)({ const Value t105054 = p_53407; ({ const Value t105055[] = {TX(6404), Value(0.0), Value((-28.0)), Value(9.6), TX(6418), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105054, NM(39), SITE(69154), t105055, uint32_t(6)); }); });
(void)({ const Value t105056 = p_53407; ({ const Value t105057[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4856), TX(449)}; invoke(t105056, NM(476), SITE(69155), t105057, uint32_t(7)); }); });
return undefined;
}
// function 6224
Value w7527(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53593 = c.fn->held_()[0]; const Value S44_53594 = c.fn->held_()[1];  Value i_53597 = c[0]; Value f3_53598 = c[1]; 
return ({ const Value t105626 = self; ({ const Value t105627[] = {p_53593, f3_53598, (({ double t105628 = (num(f3_53598) * num(get(S44_53594, NM(130), SITE(69516)))); less(Value(t105628), get(S44_53594, NM(24), SITE(69517)), 3); }) ? TX(6525) : TX(6526))}; invoke(t105626, NM(1726), SITE(69518), t105627, uint32_t(3)); }); });
}
// pos 6477
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53726 = c[0]; Value r4_53727 = c[1]; 
Value f3_53728 = ({ const Value t105987[] = {Value((num(r4_53727) / num(get(S44_53726, NM(130), SITE(69751)))))}; call(G.clamp2_136, undefined, t105987, uint32_t(1)); }); const Value t105990 = listOf(({ const Value t105988 = self; ({ const Value t105989[] = {Value((-1.0)), f3_53728}; invoke(t105988, NM(876), SITE(69752), t105989, uint32_t(2)); }); })); Value x_53729 = element(t105990, 0.0); Value y_53730 = element(t105990, 1.0);
return listed({add(add(x_53729, Value((num(({ const Value t105991[] = {Value(20.0), Value(9.0), f3_53728}; call(G.mix_138, undefined, t105991, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53730, Value(1.0), Value(0.0)});
}
// pos 6730
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53847 = c[0]; Value r4_53848 = c[1]; 
return listed({({ const Value t106350 = self; ({ const Value t106351[] = {({ const Value t106352[] = {Value((num(r4_53848) / num(get(S44_53847, NM(130), SITE(69997)))))}; call(G.clamp2_136, undefined, t106352, uint32_t(1)); })}; invoke(t106350, NM(477), SITE(69998), t106351, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// v 7506
Value w7668(const Call& c) { (void)c;     Value t_54269 = c[0]; 
return ({ const Value t107417 = get(t_54269, NM(2695), SITE(71073)); truthy(t107417) ? t107417 : Value(0.0); });
}
// function 8002
Value w7716(const Call& c) { (void)c;     Value c2_54472 = c[0]; 
return ({ Arr* t107756 = array(4); t107756->push(get(c2_54472, NM(7), SITE(71345))); t107756->push(get(c2_54472, NM(8), SITE(71346))); t107756->push((truthy(get(c2_54472, NM(1090), SITE(71348))) ? Value(1.4) : get(c2_54472, NM(61), SITE(71347)))); spread(t107756, (truthy(get(c2_54472, NM(1090), SITE(71350))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54472, NM(60), SITE(71349)))); Value{t107756}; });
}
// function 8498
Value w7786(const Call& c) { (void)c;     Value d_54839 = c[0]; 
return ({ Value t108661 = ({ const Value t108659 = d_54839; invoke(t108659, NM(1381), SITE(72248), nullptr, uint32_t(0)); }); add(t108661, Value((num(({ const Value t108660 = d_54839; invoke(t108660, NM(1382), SITE(72249), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8634
Value w7802(const Call& c) { (void)c;   const Value o_54887 = c.fn->held_()[0]; const Value f3_54886 = c.fn->held_()[1];  Value a2_54888 = restArgs(c, 0); 
(void)({ Arr* t108797 = array(1); spread(t108797, a2_54888); const Value t108797r = call(o_54887, undefined, t108797->a, uint32_t(t108797->n)); keep(t108797); t108797r; });
{ try {
(void)({ const Value t108799[] = {({ const Value t108802 = ({ const Value t108800 = a2_54888; ({ const Value t108801[] = {Value(function(w7803, "", 1, {}, 2))}; invoke(t108800, NM(16), SITE(72396), t108801, uint32_t(1)); }); }); ({ const Value t108803[] = {TX(67)}; invoke(t108802, NM(17), SITE(72397), t108803, uint32_t(1)); }); })}; call(f3_54886, undefined, t108799, uint32_t(1)); });
}
 catch (Thrown& t108798) { (void)t108798; 
} }
return undefined;
}
// mark 8721
Value w7819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54912 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72488)))) {
return undefined;
}
Value t_54913 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_54914 = (num(t_54913) - num(get(self, NM(2823), SITE(72489))));
(void)({ const Value t108906 = t_54913; set(self, NM(2823), t108906, SITE(72490)); t108906; });
(void)({ Value t108909 = get(self, NM(124), SITE(72492)); ({ const Value t108908 = add(({ const Value t108907 = element(get(self, NM(124), SITE(72491)), k_54912); truthy(t108907) ? t108907 : Value(0.0); }), Value(d_54914)); put(t108909, k_54912, t108908); t108908; }); });
return undefined;
}
// function 8967
Value w7855(const Call& c) { (void)c;   const Value b_55014 = c.fn->held_()[0]; const Value k_55015 = c.fn->held_()[1];  Value v_55016 = c[0]; Value i_55017 = c[1]; 
return add(v_55016, Value(((num(element(b_55014, i_55017)) - num(v_55016)) * num(k_55015))));
}
// draw 10508
Value w7960(const Call& c) { (void)c;     Value x_55698 = c[0]; Value w_55699 = c[1]; Value h4_55700 = c[2]; 
Value g_55701 = ({ const Value t110515 = x_55698; ({ const Value t110516[] = {Value(0.0), Value(0.0), Value(0.0), h4_55700}; invoke(t110515, NM(301), SITE(73722), t110516, uint32_t(4)); }); });
(void)({ const Value t110517 = listed({listed({TX(6872), Value(0.0)}), listed({TX(6873), Value(0.3)}), listed({TX(6874), Value(0.46)}), listed({TX(4833), Value(0.5)}), listed({TX(6875), Value(0.62)}), listed({TX(6876), Value(0.82)}), listed({TX(6877), Value(1.0)})}); ({ const Value t110518[] = {Value(function(w7961, "", 1, {g_55701}, 2))}; invoke(t110517, NM(21), SITE(73723), t110518, uint32_t(1)); }); });
(void)({ const Value t110519 = g_55701; set(x_55698, NM(27), t110519, SITE(73724)); t110519; });
(void)({ const Value t110520 = x_55698; ({ const Value t110521[] = {Value(0.0), Value(0.0), w_55699, h4_55700}; invoke(t110520, NM(46), SITE(73725), t110521, uint32_t(4)); }); });
return undefined;
}
// door 10705
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55834 = c[0]; Value w_55835 = c[1]; Value h4_55836 = c[2]; 
(void)({ const Value t110725 = P15_55834; ({ const Value t110726[] = {({ const Value t110727[] = {Value((-4.0)), Value((-4.0)), add(w_55835, Value(4.0)), add(h4_55836, Value(4.0))}; call(G.bx_400, undefined, t110727, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t110725, NM(116), SITE(73806), t110726, uint32_t(2)); }); });
(void)({ const Value t110728 = P15_55834; ({ const Value t110729[] = {({ const Value t110730[] = {Value((-4.0)), Value((-4.0)), add(w_55835, Value(4.0)), add(h4_55836, Value(4.0))}; call(G.bx_400, undefined, t110730, uint32_t(4)); }), Value(0.0), w_55835, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.12), TX(92), Value(0.2)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.16)})})}; invoke(t110728, NM(131), SITE(73807), t110729, uint32_t(4)); }); });
(void)({ const Value t110731 = P15_55834; ({ const Value t110732[] = {({ const Value t110733[] = {Value((-4.0)), Value((-4.0)), add(w_55835, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110733, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110731, NM(116), SITE(73808), t110732, uint32_t(2)); }); });
(void)({ const Value t110734 = P15_55834; ({ const Value t110735[] = {glue({TX(6908), w_55835, TX(6909)}), Value(2.6), TX(70), Value(0.75)}; invoke(t110734, NM(117), SITE(73809), t110735, uint32_t(4)); }); });
(void)({ const Value t110736 = P15_55834; ({ const Value t110737[] = {({ const Value t110738[] = {Value(1.0), Value(7.0), Value((num(w_55835) - 1.0)), Value((num(h4_55836) - 1.0))}; call(G.bx_400, undefined, t110738, uint32_t(4)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t110736, NM(117), SITE(73810), t110737, uint32_t(4)); }); });
for (Walk t110739(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t110739.next();) { const Value t110740 = listOf(t110739.now()); Value a2_55837 = element(t110740, 0.0); Value b_55838 = element(t110740, 1.0);
{
(void)({ const Value t110741 = P15_55834; ({ const Value t110742[] = {({ const Value t110743[] = {Value(7.0), a2_55837, Value(11.0), b_55838}; call(G.bx_400, undefined, t110743, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t110741, NM(116), SITE(73811), t110742, uint32_t(2)); }); });
(void)({ const Value t110744 = P15_55834; ({ const Value t110745[] = {({ const Value t110746[] = {Value(8.0), add(a2_55837, Value(1.0)), Value(9.2), Value((num(b_55838) - 1.0))}; call(G.bx_400, undefined, t110746, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t110744, NM(116), SITE(73812), t110745, uint32_t(2)); }); });
}
}
(void)({ const Value t110747 = P15_55834; ({ const Value t110748[] = {({ const Value t110749[] = {Value((num(w_55835) - 22.0)), Value(134.0), Value((num(w_55835) - 8.0)), Value(139.0)}; call(G.bx_400, undefined, t110749, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t110747, NM(116), SITE(73813), t110748, uint32_t(2)); }); });
(void)f64(P15_55834, w_55835);
return undefined;
}
// built 11111
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56028 = c[0]; 
(void)({ const Value t110974 = K2_56028; ({ const Value t110975[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t110974, NM(1853), SITE(73889), t110975, uint32_t(2)); }); });
(void)({ const Value t110976[] = {K2_56028, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t110976, uint32_t(5)); });
(void)({ const Value t110977[] = {Value(function(w8040, "", 1, {K2_56028}, 2))}; call(G.both_434, undefined, t110977, uint32_t(1)); });
Value arc2_56029 = Value(array()); double R6_56030 = 28.0;
{ double i_56032 = 0.0;
for (; (i_56032 <= 6.0); (i_56032 = (i_56032 + 1.0))) {
{
double a2_56033 = (((15.0 + (i_56032 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t110979 = arc2_56029; ({ const Value t110980[] = {listed({Value((112.0 + (R6_56030 * std::cos(a2_56033)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_56030 * std::sin(a2_56033))))}), listed({Value(7.5), Value((24.0 + (R6_56030 * std::sin(a2_56033))))})})})}; invoke(t110979, NM(2), SITE(73890), t110980, uint32_t(1)); }); });
}
} }
(void)({ const Value t110981[] = {K2_56028, arc2_56029, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t110981, uint32_t(4)); });
(void)({ const Value t110982 = K2_56028; ({ const Value t110983[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t110982, NM(570), SITE(73891), t110983, uint32_t(5)); }); });
(void)({ const Value t110984 = K2_56028; ({ const Value t110985[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t110984, NM(570), SITE(73892), t110985, uint32_t(5)); }); });
(void)({ const Value t110986 = K2_56028; ({ const Value t110987[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t110986, NM(1961), SITE(73893), t110987, uint32_t(3)); }); });
(void)({ const Value t110988[] = {Value(function(w8041, "", 1, {K2_56028}, 2))}; call(G.both_434, undefined, t110988, uint32_t(1)); });
(void)({ const Value t110989[] = {Value(function(w8042, "", 1, {K2_56028}, 2))}; call(G.both_434, undefined, t110989, uint32_t(1)); });
(void)({ const Value t110990[] = {K2_56028, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t110990, uint32_t(5)); });
(void)({ const Value t110991[] = {K2_56028, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t110991, uint32_t(5)); });
(void)({ const Value t110992[] = {K2_56028, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t110992, uint32_t(8)); });
(void)({ const Value t110993[] = {Value(function(w8043, "", 1, {K2_56028}, 2))}; call(G.both_434, undefined, t110993, uint32_t(1)); });
(void)({ const Value t110994[] = {Value(function(w8044, "", 1, {K2_56028}, 2))}; call(G.both_434, undefined, t110994, uint32_t(1)); });
(void)({ const Value t110995[] = {K2_56028, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t110995, uint32_t(8)); });
(void)({ const Value t110996 = K2_56028; ({ const Value t110997[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t110996, NM(1961), SITE(73894), t110997, uint32_t(3)); }); });
(void)({ const Value t110998 = K2_56028; ({ const Value t110999[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t110998, NM(570), SITE(73895), t110999, uint32_t(5)); }); });
(void)({ const Value t111000 = K2_56028; ({ const Value t111001[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111000, NM(570), SITE(73896), t111001, uint32_t(5)); }); });
(void)({ const Value t111002[] = {K2_56028, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t111002, uint32_t(8)); });
(void)({ const Value t111003[] = {K2_56028, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t111003, uint32_t(8)); });
(void)({ const Value t111004 = K2_56028; ({ const Value t111005[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111004, NM(570), SITE(73897), t111005, uint32_t(5)); }); });
(void)({ const Value t111006[] = {K2_56028, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111006, uint32_t(5)); });
(void)({ const Value t111007[] = {K2_56028, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111007, uint32_t(5)); });
(void)({ const Value t111008[] = {K2_56028, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111008, uint32_t(6)); });
(void)({ const Value t111009[] = {K2_56028, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111009, uint32_t(9)); });
(void)({ const Value t111010[] = {K2_56028, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6922)}; call(G.box2_432, undefined, t111010, uint32_t(8)); });
return undefined;
}
// rear 11244
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56071 = c[0]; 
Value d_56072 = ({ const Value t111133[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111133, uint32_t(4)); });
(void)({ const Value t111134 = P15_56071; ({ const Value t111135[] = {d_56072, TX(120)}; invoke(t111134, NM(116), SITE(73935), t111135, uint32_t(2)); }); });
(void)({ const Value t111136[] = {P15_56071, d_56072, Value(46.0), Value(96.0)}; call(G.shade_440, undefined, t111136, uint32_t(4)); });
(void)({ const Value t111137 = P15_56071; ({ const Value t111138[] = {({ const Value t111139[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111139, uint32_t(4)); }), G.GOLD__426}; invoke(t111137, NM(116), SITE(73936), t111138, uint32_t(2)); }); });
(void)({ const Value t111140 = P15_56071; ({ const Value t111141[] = {({ const Value t111142[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111142, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t111140, NM(116), SITE(73937), t111141, uint32_t(3)); }); });
{ double x_56073 = (-42.0);
for (; (x_56073 < 46.0); (void)(x_56073 = (x_56073 + 12.0))) {
{
(void)({ const Value t111144 = P15_56071; ({ const Value t111145[] = {({ const Value t111146[] = {Value(x_56073), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_416, undefined, t111146, uint32_t(4)); }), Value(1.8), G.GOLD__426, Value(1.0)}; invoke(t111144, NM(117), SITE(73938), t111145, uint32_t(4)); }); });
}
} }
(void)({ const Value t111147 = P15_56071; ({ const Value t111148[] = {({ const Value t111149[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111149, uint32_t(4)); }), Value(1.4), G.GOLD__426, Value(1.0)}; invoke(t111147, NM(117), SITE(73939), t111148, uint32_t(4)); }); });
(void)({ const Value t111150[] = {P15_56071, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps_438, undefined, t111150, uint32_t(5)); });
(void)({ const Value t111151 = P15_56071; ({ const Value t111152[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t111151, NM(136), SITE(73940), t111152, uint32_t(4)); }); });
return undefined;
}
// function 11279
Value w8061(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56075 = c.fn->held_()[0];  Value s2_56079 = c[0]; 
return ({ const Value t111201 = K2_56075; ({ const Value t111202[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56079) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56079) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111201, NM(570), SITE(73953), t111202, uint32_t(5)); }); });
}
// first 12562
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56380 = c[0]; Value back6_56381 = c[1]; 
if (truthy(back6_56381)) {
(void)({ const Value t112404[] = {P15_56380, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112404, uint32_t(7)); });
}
double y_56382 = 211.0;
(void)({ const Value t112405 = P15_56380; ({ const Value t112406[] = {({ const Value t112407[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112407, uint32_t(5)); }), TX(119)}; invoke(t112405, NM(116), SITE(74298), t112406, uint32_t(2)); }); });
(void)({ const Value t112408 = P15_56380; ({ const Value t112409[] = {({ const Value t112410[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112410, uint32_t(4)); }), TX(119)}; invoke(t112408, NM(129), SITE(74299), t112409, uint32_t(2)); }); });
Value t_56383 = ({ const Value t112411[] = {Value(y_56382), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112411, uint32_t(7)); });
(void)({ const Value t112412 = P15_56380; ({ const Value t112413[] = {t_56383, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112412, NM(116), SITE(74300), t112413, uint32_t(2)); }); });
(void)({ const Value t112414 = P15_56380; ({ const Value t112415[] = {t_56383, Value(y_56382), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112414, NM(127), SITE(74301), t112415, uint32_t(4)); }); });
(void)({ const Value t112416 = P15_56380; ({ const Value t112417[] = {glue({TX(7015)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112416, NM(117), SITE(74302), t112417, uint32_t(4)); }); });
for (Walk t112418(listed({Value(36.0)})); t112418.next();) { Value x_56385 = t112418.now();
(void)({ const Value t112419 = P15_56380; ({ const Value t112420[] = {glue({TX(89), x_56385, TX(1), Value(y_56382), TX(69), x_56385, TX(7016)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112419, NM(128), SITE(74303), t112420, uint32_t(4)); }); });
}
double sd_56384 = (truthy(back6_56381) ? 1.0 : (-1.0));
(void)({ const Value t112421 = P15_56380; ({ const Value t112422[] = {({ const Value t112423[] = {Value((82.0 * sd_56384)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112423, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112421, NM(116), SITE(74304), t112422, uint32_t(2)); }); });
(void)({ const Value t112424 = P15_56380; ({ const Value t112425[] = {({ const Value t112426[] = {Value((82.0 * sd_56384)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112426, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112424, NM(117), SITE(74305), t112425, uint32_t(4)); }); });
return undefined;
}
// rear 15611
Value w8387(const Call& c) { (void)c;     Value P15_56938 = c[0]; 
(void)f145(P15_56938, 0.0);
return undefined;
}
// soft2 19338
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57668 = c[0]; Value b_57669 = c[1]; Value v_57670 = c[2]; 
(void)(v_57670 = ({ const Value t120963[] = {Value(({ double t120964 = (num(v_57670) - num(a2_57668)); (t120964 / (num(b_57669) - num(a2_57668))); }))}; call(G.clamp5_610, undefined, t120963, uint32_t(1)); }));
return Value(({ double t120966 = ({ Value t120965 = v_57670; (num(t120965) * num(v_57670)); }); (t120966 * (3.0 - (2.0 * num(v_57670)))); }));
}
// greets 19711
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57726 = c[0]; Value q2_57727 = c[1]; 
Value a2_57728 = element(get(J4_57726, NM(257), SITE(77210)), 0.0); Value S44_57729 = get(a2_57728, NM(259), SITE(77211)); double on14_57730 = ({ double t121058 = ({ Value t121057 = get(q2_57727, NM(145), SITE(77212)); (num(t121057) * num(get(q2_57727, NM(145), SITE(77213)))); }); (t121058 * (3.0 - (2.0 * num(get(q2_57727, NM(145), SITE(77214)))))); }); Value g_57731 = listed({({ Value t121059 = add(element(S44_57729, 0.0), Value(30.0)); add(t121059, Value((num(get(q2_57727, NM(474), SITE(77215))) * 9.0))); }), ({ Value t121060 = add(element(S44_57729, 1.0), Value(40.0)); add(t121060, Value((num(get(q2_57727, NM(804), SITE(77216))) * 60.0))); }), add(element(S44_57729, 2.0), Value(6.0))}); Value side8_57732 = listed({add(element(S44_57729, 0.0), Value(34.0)), Value((num(element(S44_57729, 1.0)) - 4.0)), add(element(S44_57729, 2.0), Value(10.0))}); Value b_57733 = ((on14_57730 < 0.5) ? listed({get(a2_57728, NM(183), SITE(77217)), side8_57732, Value((on14_57730 * 2.0))}) : listed({side8_57732, g_57731, Value(((on14_57730 * 2.0) - 1.0))}));
return ({ const Value t121061[] = {S44_57729, ({ const Value t121062[] = {element(b_57733, 0.0), ({ const Value t121063[] = {element(b_57733, 1.0), element(b_57733, 0.0)}; call(G.sub_627, undefined, t121063, uint32_t(2)); }), element(b_57733, 2.0)}; call(G.add_626, undefined, t121062, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121061, uint32_t(3)); });
}
// draw 26602
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58427 = c[0]; 
Value c2_58428 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124399 = P15_58427; ({ const Value t124400[] = {({ const Value t124401[] = {TX(8650)}; call(G.half_737, undefined, t124401, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124399, NM(127), SITE(78524), t124400, uint32_t(4)); }); });
(void)({ const Value t124402 = P15_58427; ({ const Value t124403[] = {({ const Value t124404[] = {TX(8651)}; call(G.run2_740, undefined, t124404, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124402, NM(128), SITE(78525), t124403, uint32_t(4)); }); });
for (Walk t124405(listed({Value((-1.0)), Value(1.0)})); t124405.next();) { Value k_58429 = t124405.now();
{
Value q2_58430 = ({ const Value t124406[] = {Value(((num(k_58429) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124406, uint32_t(5)); });
(void)({ const Value t124407 = P15_58427; ({ const Value t124408[] = {q2_58430, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124407, NM(116), SITE(78526), t124408, uint32_t(2)); }); });
(void)({ const Value t124409 = P15_58427; ({ const Value t124410[] = {q2_58430, Value(0.3), TX(129), Value(0.5)}; invoke(t124409, NM(117), SITE(78527), t124410, uint32_t(4)); }); });
(void)({ const Value t124411 = P15_58427; ({ const Value t124412[] = {({ const Value t124413[] = {Value((num(k_58429) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124413, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124411, NM(116), SITE(78528), t124412, uint32_t(2)); }); });
(void)({ const Value t124414 = P15_58427; ({ const Value t124415[] = {({ const Value t124416[] = {Value((num(k_58429) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124416, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124414, NM(116), SITE(78529), t124415, uint32_t(2)); }); });
}
}
(void)({ const Value t124417[] = {P15_58427, Value(19.0), Value(2.9), c2_58428}; call(G.rim_748, undefined, t124417, uint32_t(4)); });
(void)({ const Value t124418 = P15_58427; ({ const Value t124419[] = {({ const Value t124420[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124420, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124418, NM(117), SITE(78530), t124419, uint32_t(4)); }); });
(void)({ const Value t124421 = P15_58427; ({ const Value t124422[] = {({ const Value t124423[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124423, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124421, NM(127), SITE(78531), t124422, uint32_t(4)); }); });
return undefined;
}
// ell 28249
Value w8843(const Call& c) { (void)c;     Value x_58778 = c[0]; Value y_58779 = c[1]; Value a2_58780 = c[2]; Value t126602 = c[3]; if (t126602.undef()) t126602 = a2_58780; Value b_58781 = t126602; 
return glue({TX(89), Value((num(x_58778) - num(a2_58780))), TX(1), y_58779, TX(6931), a2_58780, TX(1), b_58781, TX(2757), Value((2.0 * num(a2_58780))), TX(6932), a2_58780, TX(1), b_58781, TX(2757), Value(((-2.0) * num(a2_58780))), TX(6905)});
}
// draw 28443
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58864 = c[0]; 
Value o_58865 = ({ const Value t126889[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t126889, uint32_t(3)); });
(void)({ const Value t126890 = P15_58864; ({ const Value t126891[] = {o_58865, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t126890, NM(117), SITE(79415), t126891, uint32_t(4)); }); });
(void)({ const Value t126892 = P15_58864; ({ const Value t126893[] = {({ const Value t126894[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t126894, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t126892, NM(117), SITE(79416), t126893, uint32_t(4)); }); });
(void)({ const Value t126895 = P15_58864; ({ const Value t126896[] = {({ const Value t126897[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t126897, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t126895, NM(117), SITE(79417), t126896, uint32_t(4)); }); });
(void)({ const Value t126898 = P15_58864; ({ const Value t126899[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t126898, NM(129), SITE(79418), t126899, uint32_t(2)); }); });
(void)({ const Value t126900 = P15_58864; ({ const Value t126901[] = {TX(9040), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t126900, NM(116), SITE(79419), t126901, uint32_t(2)); }); });
Value H7_58866 = TX(9041);
(void)({ const Value t126902 = P15_58864; ({ const Value t126903[] = {H7_58866, TX(119)}; invoke(t126902, NM(116), SITE(79420), t126903, uint32_t(2)); }); });
(void)({ const Value t126904 = P15_58864; ({ const Value t126905[] = {H7_58866, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t126904, NM(127), SITE(79421), t126905, uint32_t(4)); }); });
(void)({ const Value t126906 = P15_58864; ({ const Value t126907[] = {H7_58866, Value(0.4), TX(70), Value(0.8)}; invoke(t126906, NM(117), SITE(79422), t126907, uint32_t(4)); }); });
(void)({ const Value t126908 = P15_58864; ({ const Value t126909[] = {({ const Value t126910[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t126910, uint32_t(5)); }), TX(59)}; invoke(t126908, NM(116), SITE(79423), t126909, uint32_t(2)); }); });
return undefined;
}
// H7 31927
Value f9013(double k_59759) { 
return glue({TX(89), Value(((-9.6) * k_59759)), TX(1), Value((65.4 + ((k_59759 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59759)), TX(1), Value((66.4 + ((k_59759 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59759)), TX(1), Value((66.4 + ((k_59759 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59759)), TX(1), Value((65.4 + ((k_59759 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59759)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59759)), TX(10273), Value((8.4 * k_59759)), TX(10274), Value((6.0 * k_59759)), TX(10275), Value((3.0 * k_59759)), TX(1), Value((52.6 - ((k_59759 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59759 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59759)), TX(1), Value((52.6 - ((k_59759 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59759)), TX(10275), Value(((-8.4) * k_59759)), TX(10274), Value(((-9.8) * k_59759)), TX(10273), Value(((-10.6) * k_59759)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59759)), TX(1), Value((65.4 + ((k_59759 - 1.0) * 4.0))), TX(91)});
}
// bonnet 33987
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60255 = c[0]; 
Value d_60256 = ({ const Value t136567[] = {TX(10975)}; call(G.shut_739, undefined, t136567, uint32_t(1)); });
(void)({ const Value t136568 = P15_60255; ({ const Value t136569[] = {d_60256}; invoke(t136568, NM(116), SITE(83148), t136569, uint32_t(1)); }); });
(void)({ const Value t136570 = P15_60255; ({ const Value t136571[] = {d_60256, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136570, NM(127), SITE(83149), t136571, uint32_t(4)); }); });
(void)({ const Value t136572 = P15_60255; ({ const Value t136573[] = {({ const Value t136574[] = {TX(10976)}; call(G.run2_740, undefined, t136574, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136572, NM(117), SITE(83150), t136573, uint32_t(4)); }); });
(void)({ const Value t136575 = P15_60255; ({ const Value t136576[] = {({ const Value t136577[] = {TX(10977)}; call(G.run2_740, undefined, t136577, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136575, NM(117), SITE(83151), t136576, uint32_t(4)); }); });
for (Walk t136578(listed({Value(6.0), Value(42.0)})); t136578.next();) { Value x_60257 = t136578.now();
{
(void)({ const Value t136579 = P15_60255; ({ const Value t136580[] = {({ const Value t136581[] = {glue({Value((num(x_60257) - 4.0)), TX(10978), add(x_60257, Value(4.0)), TX(10978), add(x_60257, Value(1.0)), TX(10979), x_60257, TX(10980), Value((num(x_60257) - 1.0)), TX(10981)})}; call(G.shut_739, undefined, t136581, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136579, NM(116), SITE(83152), t136580, uint32_t(3)); }); });
}
}
return undefined;
}
// lid3 35133
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60633 = c[0]; Value x02_60634 = c[1]; Value x12_60635 = c[2]; Value y02_60636 = c[3]; Value y12_60637 = c[4]; 
return ({ const Value t138734 = P15_60633; ({ const Value t138735[] = {({ const Value t138736[] = {x02_60634, y02_60636, x12_60635, y12_60637, Value(3.0)}; call(G.box6_932, undefined, t138736, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t138734, NM(128), SITE(83918), t138735, uint32_t(4)); }); });
}
// draw 35156
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60665 = c[0]; Value L5_60666 = c[1]; Value X_60667 = c[2]; 
const Value t138783 = listOf(({ const Value t138782[] = {P15_60665, L5_60666, X_60667, made(SHAPE(1477), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t138782, uint32_t(4)); })); Value x_60668 = element(t138783, 0.0); Value y_60669 = element(t138783, 1.0);
(void)({ const Value t138784[] = {P15_60665, ({ const Value t138785[] = {Value((num(x_60668) * 0.8)), Value(0.0), Value((num(x_60668) * 0.62)), y_60669}; call(G.between_937, undefined, t138785, uint32_t(4)); }), Value(0.0), y_60669, Value(0.05)}; call(G.raise_929, undefined, t138784, uint32_t(5)); });
(void)({ const Value t138786[] = {P15_60665, ({ const Value t138787[] = {Value((num(x_60668) * 0.8)), Value(0.0), Value((num(x_60668) * 0.62)), y_60669, Value((-2.0))}; call(G.two3_935, undefined, t138787, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t138786, uint32_t(4)); });
(void)({ const Value t138788[] = {P15_60665, ({ const Value t138789[] = {Value((num(x_60668) * 0.86)), Value(0.0), Value((num(x_60668) * 0.68)), y_60669, Value((-2.0))}; call(G.two3_935, undefined, t138789, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t138788, uint32_t(4)); });
(void)({ const Value t138790[] = {P15_60665, ({ const Value t138791[] = {Value((num(x_60668) * 1.32)), Value(0.0), Value((num(x_60668) * 1.24)), Value((num(y_60669) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138791, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t138790, uint32_t(4)); });
(void)({ const Value t138792[] = {P15_60665, Value((num(x_60668) * 1.36)), Value((num(x_60668) * 1.3)), Value(0.0), add(L5_60666, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138792, uint32_t(8)); });
(void)({ const Value t138793[] = {P15_60665, Value((num(x_60668) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t138793, uint32_t(3)); });
return undefined;
}
// draw 35166
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60670 = c[0]; Value L5_60671 = c[1]; Value X_60672 = c[2]; 
const Value t138795 = listOf(({ const Value t138794[] = {P15_60670, L5_60671, X_60672, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t138794, uint32_t(4)); })); Value x_60673 = element(t138795, 0.0); Value y_60674 = element(t138795, 1.0);
(void)({ const Value t138796[] = {P15_60670, ({ const Value t138797[] = {Value((num(x_60673) * 0.74)), Value(0.0), Value((num(x_60673) * 0.3)), y_60674}; call(G.between_937, undefined, t138797, uint32_t(4)); }), Value(0.0), y_60674, Value(0.1)}; call(G.raise_929, undefined, t138796, uint32_t(5)); });
(void)({ const Value t138798[] = {P15_60670, ({ const Value t138799[] = {Value((num(x_60673) * 0.74)), Value(0.0), Value((num(x_60673) * 0.3)), y_60674}; call(G.two3_935, undefined, t138799, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t138798, uint32_t(4)); });
(void)({ const Value t138800[] = {P15_60670, ({ const Value t138801[] = {Value((num(x_60673) * 1.34)), Value(0.0), Value((num(x_60673) * 1.22)), Value((num(y_60674) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t138801, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t138800, uint32_t(4)); });
(void)({ const Value t138802[] = {P15_60670, Value((num(x_60673) * 1.62)), Value((num(x_60673) * 1.6)), Value(0.0), add(L5_60671, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138802, uint32_t(8)); });
(void)({ const Value t138803 = P15_60670; ({ const Value t138804[] = {glue({TX(89), ({ const Value t138805[] = {Value((num(x_60673) * 0.3))}; call(G.N3_922, undefined, t138805, uint32_t(1)); }), TX(1), ({ const Value t138806[] = {add(y_60674, Value(11.0))}; call(G.N3_922, undefined, t138806, uint32_t(1)); }), TX(69), ({ const Value t138807[] = {Value((num(x_60673) * 0.92))}; call(G.N3_922, undefined, t138807, uint32_t(1)); }), TX(1), ({ const Value t138808[] = {add(y_60674, Value(5.0))}; call(G.N3_922, undefined, t138808, uint32_t(1)); }), TX(69), ({ const Value t138809[] = {Value((num(x_60673) * 0.86))}; call(G.N3_922, undefined, t138809, uint32_t(1)); }), TX(1), ({ const Value t138810[] = {add(y_60674, Value(9.0))}; call(G.N3_922, undefined, t138810, uint32_t(1)); }), TX(69), ({ const Value t138811[] = {Value((num(x_60673) * 0.34))}; call(G.N3_922, undefined, t138811, uint32_t(1)); }), TX(1), ({ const Value t138812[] = {add(y_60674, Value(15.0))}; call(G.N3_922, undefined, t138812, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t138803, NM(129), SITE(83933), t138804, uint32_t(3)); }); });
return undefined;
}
// d 35668
Value w9218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61040 = c[0]; Value t139615 = c[1]; if (t139615.undef()) t139615 = Value(true); Value shut3_61041 = t139615; Value t139616 = c[2]; if (t139616.undef()) t139616 = Value(0.0); Value o_61042 = t139616; 
return ({ const Value t139617 = self; ({ const Value t139618[] = {({ const Value t139620 = (equal(Value(kindOf(t_61040)), TX(523)) ? ({ const Value t139619[] = {t_61040}; call(G.list2_948, undefined, t139619, uint32_t(1)); }) : t_61040); ({ const Value t139621[] = {Value(function(w9219, "", 1, {o_61042, self}, 2))}; invoke(t139620, NM(16), SITE(84063), t139621, uint32_t(1)); }); }), shut3_61041}; invoke(t139617, NM(124), SITE(84064), t139618, uint32_t(2)); }); });
}
// also 36360
Value w9284(const Call& c) { (void)c;     Value P15_61334 = c[0]; Value near15_61335 = c[1]; Value far8_61336 = c[2]; 
Value r4_61337 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140592 = P15_61334; ({ const Value t140593[] = {({ const Value t140594 = far8_61336; ({ const Value t140595[] = {({ const Value t140598 = ({ const Value t140596 = far8_61336; ({ const Value t140597[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140596, NM(15), SITE(84566), t140597, uint32_t(3)); }); }); ({ const Value t140599[] = {Value(function(w9285, "", 2, {r4_61337}, 2))}; invoke(t140598, NM(16), SITE(84567), t140599, uint32_t(1)); }); })}; invoke(t140594, NM(124), SITE(84568), t140595, uint32_t(1)); }); }), TX(152)}; invoke(t140592, NM(116), SITE(84569), t140593, uint32_t(2)); }); });
(void)({ const Value t140600 = P15_61334; ({ const Value t140601[] = {({ const Value t140602 = far8_61336; ({ const Value t140603[] = {({ const Value t140606 = ({ const Value t140604 = far8_61336; ({ const Value t140605[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140604, NM(15), SITE(84570), t140605, uint32_t(3)); }); }); ({ const Value t140607[] = {Value(function(w9286, "", 2, {r4_61337}, 2))}; invoke(t140606, NM(16), SITE(84571), t140607, uint32_t(1)); }); })}; invoke(t140602, NM(124), SITE(84572), t140603, uint32_t(1)); }); }), TX(70)}; invoke(t140600, NM(116), SITE(84573), t140601, uint32_t(2)); }); });
for (Walk t140608(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140608.next();) { Value y_61342 = t140608.now();
(void)({ const Value t140609 = P15_61334; ({ const Value t140610[] = {({ const Value t140611 = far8_61336; ({ const Value t140612[] = {listed({listed({Value(({ Value t140613 = element(r4_61337, 0.0); (num(t140613) - std::sqrt((9.6 - (num(y_61342) * num(y_61342))))); })), add(element(r4_61337, 1.0), y_61342)}), listed({({ Value t140614 = element(r4_61337, 0.0); add(t140614, Value(std::sqrt((9.6 - (num(y_61342) * num(y_61342)))))); }), add(element(r4_61337, 1.0), y_61342)})}), Value(false)}; invoke(t140611, NM(124), SITE(84574), t140612, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140609, NM(117), SITE(84575), t140610, uint32_t(4)); }); });
}
return undefined;
}
// ma 37615
Value w9378(const Call& c) { (void)c;     Value p_61653 = c[0]; 
return ({ const Value t142035 = Value((num(p_61653) * 7.56)); ({ const Value t142036[] = {Value(2.0)}; invoke(t142035, NM(437), SITE(85278), t142036, uint32_t(1)); }); });
}
// mirrorPx 39990
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62328 = c[0]; Value x02_62329 = c[1]; Value x12_62330 = c[2]; Value y02_62331 = c[3]; Value H7_62332 = c[4]; Value t143065 = c[5]; if (t143065.undef()) t143065 = Value(1.0); Value m3_62333 = t143065; 
const Value t143066 = K2_62328; needObject(t143066); Value c2_62334 = get(t143066, NM(186), SITE(86075)); Value css12_62335 = get(t143066, NM(555), SITE(86076)); Value mixc18_62336 = get(t143066, NM(556), SITE(86077)); Value L5_62337 = get(t143066, NM(207), SITE(86078)); Value q2_62338 = ({ const Value t143067[] = {get(L5_62337, NM(104), SITE(86079)), G.BLACK3_1158, Value(0.3)}; call(mixc18_62336, undefined, t143067, uint32_t(3)); }); double n3_62339 = 9.0;
(void)({ const Value t143068 = c2_62334; invoke(t143068, NM(119), SITE(86080), nullptr, uint32_t(0)); });
(void)({ const Value t143069 = c2_62334; ({ const Value t143070[] = {x02_62329, y02_62331}; invoke(t143069, NM(326), SITE(86081), t143070, uint32_t(2)); }); });
(void)({ const Value t143071 = c2_62334; ({ const Value t143072[] = {x12_62330, y02_62331}; invoke(t143071, NM(276), SITE(86082), t143072, uint32_t(2)); }); });
if (less(H7_62332, Value(4.0), 0)) {
{
(void)({ const Value t143073 = c2_62334; ({ const Value t143074[] = {x12_62330, add(y02_62331, H7_62332)}; invoke(t143073, NM(276), SITE(86083), t143074, uint32_t(2)); }); });
(void)({ const Value t143075 = c2_62334; ({ const Value t143076[] = {x02_62329, add(y02_62331, H7_62332)}; invoke(t143075, NM(276), SITE(86084), t143076, uint32_t(2)); }); });
}
} else {
{
{ double e_62341 = 0.0;
for (; (e_62341 <= n3_62339); (e_62341 = (e_62341 + 1.0))) {
{
double v_62342 = (e_62341 / n3_62339); double d_62343 = (((truthy(double(i32(e_62341) & i32(1.0))) ? 0.8 : 2.6) * v_62342) * num(m3_62333));
(void)({ const Value t143078 = c2_62334; ({ const Value t143079[] = {Value((num(x12_62330) - d_62343)), add(y02_62331, Value((num(H7_62332) * v_62342)))}; invoke(t143078, NM(276), SITE(86085), t143079, uint32_t(2)); }); });
}
} }
{ double e_62344 = n3_62339;
for (; (e_62344 >= 0.0); (e_62344 = (e_62344 - 1.0))) {
{
double v_62345 = (e_62344 / n3_62339); double d_62346 = (((truthy(double(i32(e_62344) & i32(1.0))) ? 0.8 : 2.6) * v_62345) * num(m3_62333));
(void)({ const Value t143081 = c2_62334; ({ const Value t143082[] = {add(x02_62329, Value(d_62346)), add(y02_62331, Value((num(H7_62332) * v_62345)))}; invoke(t143081, NM(276), SITE(86086), t143082, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t143083 = c2_62334; invoke(t143083, NM(277), SITE(86087), nullptr, uint32_t(0)); });
Value G22_62340 = ({ const Value t143084 = c2_62334; ({ const Value t143085[] = {Value(0.0), y02_62331, Value(0.0), add(y02_62331, H7_62332)}; invoke(t143084, NM(301), SITE(86088), t143085, uint32_t(4)); }); });
(void)({ const Value t143086 = G22_62340; ({ const Value t143087[] = {Value(0.0), ({ const Value t143088[] = {q2_62338, Value(0.34)}; call(css12_62335, undefined, t143088, uint32_t(2)); })}; invoke(t143086, NM(45), SITE(86089), t143087, uint32_t(2)); }); });
(void)({ const Value t143089 = G22_62340; ({ const Value t143090[] = {Value(1.0), ({ const Value t143091[] = {q2_62338, Value((less(H7_62332, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_62335, undefined, t143091, uint32_t(2)); })}; invoke(t143089, NM(45), SITE(86090), t143090, uint32_t(2)); }); });
(void)({ const Value t143092 = G22_62340; set(c2_62334, NM(27), t143092, SITE(86091)); t143092; });
(void)({ const Value t143093 = c2_62334; invoke(t143093, NM(204), SITE(86092), nullptr, uint32_t(0)); });
return undefined;
}
// function 40137
Value w9564(const Call& c) { (void)c;   const Value l_62416 = c.fn->held_()[0];  Value q2_62424 = c[0]; Value n3_62425 = c[1]; 
return Value(!truthy(({ const Value t143242 = l_62416; ({ const Value t143243[] = {Value(function(w9565, "", 2, {n3_62425, q2_62424}, 2))}; invoke(t143242, NM(73), SITE(86229), t143243, uint32_t(1)); }); })));
}
// stall 40688
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62645 = c[0]; Value i_62646 = c[1]; Value T6_62647 = c[2]; 
const Value t143821 = T6_62647; needObject(t143821); Value r4_62648 = get(t143821, NM(61), SITE(86635)); Value m3_62649 = get(T6_62647, NM(302), SITE(86636)); Value P15_62650 = ({ const Value t143822[] = {K2_62645, get(T6_62647, NM(477), SITE(86637)), add(get(T6_62647, NM(8), SITE(86638)), Value(1.0)), m3_62649, get(T6_62647, NM(49), SITE(86639))}; call(G.pen_1193, undefined, t143822, uint32_t(5)); }); Value wood5_62651 = ({ const Value t143823 = T6_62647; ({ const Value t143824[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143823, NM(559), SITE(86640), t143824, uint32_t(1)); }); }); double w_62652 = (17.0 + (5.0 * num(({ const Value t143825[] = {Value(1.0)}; call(r4_62648, undefined, t143825, uint32_t(1)); }))));
(void)({ Value t143827 = get(K2_62645, NM(186), SITE(86641)); ({ const double t143826 = (less(m3_62649, Value(2.5), 1) ? 1.0 : 0.8); set(t143827, NM(290), Value(t143826), SITE(86642)); t143826; }); });
(void)({ const Value t143828 = P15_62650; ({ const Value t143829[] = {Value(0.0), Value((-0.3)), Value(w_62652), Value(2.2), wood5_62651}; invoke(t143828, NM(476), SITE(86643), t143829, uint32_t(5)); }); });
if (less(m3_62649, Value(2.0), 1)) {
{
Value l_62653 = Value(array());
{ double a2_62654 = 0.8;
for (; (a2_62654 < w_62652); (void)(a2_62654 = (a2_62654 + 0.8))) {
(void)({ const Value t143831 = l_62653; ({ const Value t143832[] = {listed({listed({Value(a2_62654), Value(0.0)}), listed({Value(a2_62654), Value(1.7)})})}; invoke(t143831, NM(2), SITE(86644), t143832, uint32_t(1)); }); });
} }
(void)({ const Value t143833 = P15_62650; ({ const Value t143834[] = {l_62653, ({ const Value t143835 = K2_62645; ({ const Value t143836[] = {G.BLACK5_1191, Value(0.22)}; invoke(t143835, NM(555), SITE(86645), t143836, uint32_t(2)); }); }), Value(0.6)}; invoke(t143833, NM(210), SITE(86646), t143834, uint32_t(3)); }); });
}
}
(void)({ const Value t143837 = P15_62650; ({ const Value t143838[] = {Value((w_62652 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143839 = T6_62647; ({ const Value t143840[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143839, NM(559), SITE(86647), t143840, uint32_t(1)); }); })}; invoke(t143837, NM(476), SITE(86648), t143838, uint32_t(5)); }); });
(void)({ const Value t143841[] = {K2_62645, P15_62650, Value((-0.8)), Value((w_62652 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62645, NM(613), SITE(86651)), Value(0.4), 1) ? ({ const Value t143842 = T6_62647; ({ const Value t143843[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143842, NM(559), SITE(86649), t143843, uint32_t(1)); }); }) : ({ const Value t143844 = T6_62647; ({ const Value t143845[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143844, NM(559), SITE(86650), t143845, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1195, undefined, t143841, uint32_t(9)); });
(void)({ const Value t143846 = P15_62650; ({ const Value t143847[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62652 - 2.4)), Value(7.9)}), listed({Value((w_62652 - 2.6)), Value(7.2)})}), ({ const Value t143848 = T6_62647; ({ const Value t143849[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143848, NM(559), SITE(86652), t143849, uint32_t(1)); }); })}; invoke(t143846, NM(562), SITE(86653), t143847, uint32_t(2)); }); });
if (less(({ const Value t143850[] = {Value(2.0)}; call(r4_62648, undefined, t143850, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62655 = 0.0;
for (; (e_62655 < 9.0); (e_62655 = (e_62655 + 1.0))) {
(void)({ const Value t143852 = P15_62650; ({ const Value t143853[] = {listed({listed({listed({Value(((w_62652 + 2.0) + (e_62655 * 1.8))), Value(0.0)}), listed({Value(((w_62652 + 2.0) + (e_62655 * 1.8))), Value(1.1)})})}), get(T6_62647, NM(49), SITE(86654)), Value(0.9)}; invoke(t143852, NM(210), SITE(86655), t143853, uint32_t(3)); }); });
} }
}
return undefined;
}
// german 42095
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value i_63383 = c[0]; 
if (equal(get(i_63383, NM(256), SITE(87820)), TX(555))) {
return ((Jmod(num(({ const Value t145677 = get(i_63383, NM(741), SITE(87822)); !t145677.none() ? t145677 : ({ const Value t145676 = get(i_63383, NM(492), SITE(87823)); truthy(t145676) ? t145676 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145675 = ({ Value t145674 = G.AGE_1281; element(t145674, get(i_63383, NM(650), SITE(87821))); }); truthy(t145675) ? t145675 : TX(11663); }));
}
Value u_63384 = ({ const Value t145678[] = {({ const Value t145679 = get(i_63383, NM(492), SITE(87824)); truthy(t145679) ? t145679 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145678, uint32_t(2)); }); bool odd3_63385 = !(Jmod(num(({ const Value t145681 = get(i_63383, NM(741), SITE(87825)); !t145681.none() ? t145681 : ({ const Value t145680 = get(i_63383, NM(492), SITE(87826)); truthy(t145680) ? t145680 : Value(0.0); }); })), 2.0) == 0.0); Value t_63386 = ({ const Value t145682 = G.STREETS_1280; ({ const Value t145683[] = {get(i_63383, NM(650), SITE(87827))}; invoke(t145682, NM(84), SITE(87828), t145683, uint32_t(1)); }); }); Value l_63387 = ({ const Value t145684 = G.LOWLAND_1278; ({ const Value t145685[] = {get(i_63383, NM(650), SITE(87829))}; invoke(t145684, NM(84), SITE(87830), t145685, uint32_t(1)); }); });
if (odd3_63385) {
return (truthy(({ const bool t145686 = less(u_63384, Value(0.85), 0); t145686 ? Value(t145686) : get(i_63383, NM(177), SITE(87831)); })) ? TX(562) : TX(2));
}
double c2_63388 = (truthy(({ const Value t145689 = t_63386; truthy(t145689) ? t145689 : ({ const Value t145687 = G.STEEP_1279; ({ const Value t145688[] = {get(i_63383, NM(650), SITE(87832))}; invoke(t145687, NM(84), SITE(87833), t145688, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63387) ? 0.7 : 0.35)); double f3_63389 = (truthy(c2_63388) ? (truthy(l_63387) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145690 = less(u_63384, Value(f3_63389), 0); t145690 ? Value(t145690) : get(i_63383, NM(177), SITE(87834)); })) ? TX(563) : (less(u_63384, Value((f3_63389 + c2_63388)), 0) ? TX(554) : TX(2)));
}
// asia 42127
Value w9735(const Call& c) { Globals& G = *now_; (void)c;     Value i_63404 = c[0]; 
return (equal(get(i_63404, NM(256), SITE(87860)), TX(555)) ? TX(2) : ({ const Value t145720 = ({ const Value t145719[] = {i_63404, listed({listed({TX(2302), G.TUBE_1295}), listed({TX(1105), G.WOODS_1296})})}; call(G.second3_1301, undefined, t145719, uint32_t(2)); }); truthy(t145720) ? t145720 : TX(2); }));
}
// near 42136
Value w9739(const Call& c) { Globals& G = *now_; (void)c;     Value x_63409 = c[0]; 
return ({ const Value t145746[] = {Value(5.4), Value(7.0), Value((num(add(x_63409, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145746, uint32_t(3)); });
}
// q2 42890
Value f9838(Value l_63815, Value f3_63816, Value c2_63808, Value x_63802, Value m3_63804, Value y_63803) { 
(void)({ const Value t146818 = c2_63808; invoke(t146818, NM(119), SITE(88515), nullptr, uint32_t(0)); });
(void)({ const Value t146819 = l_63815; ({ const Value t146820[] = {Value(function(w9839, "", 2, {c2_63808, x_63802, m3_63804, y_63803}, 2))}; invoke(t146819, NM(21), SITE(88516), t146820, uint32_t(1)); }); });
(void)({ const Value t146821 = c2_63808; invoke(t146821, NM(277), SITE(88517), nullptr, uint32_t(0)); });
(void)({ const Value t146822 = f3_63816; set(c2_63808, NM(27), t146822, SITE(88518)); t146822; });
(void)({ const Value t146823 = c2_63808; invoke(t146823, NM(204), SITE(88519), nullptr, uint32_t(0)); });
(void)({ const Value t146824 = c2_63808; invoke(t146824, NM(291), SITE(88520), nullptr, uint32_t(0)); });
return undefined;
}
// p 43030
Value f9855(Value X_63923, Value h4_63924, Value K2_63903, Value z_63911) { 
return listed({({ const Value t147174 = K2_63903; ({ const Value t147175[] = {X_63923, z_63911}; invoke(t147174, NM(592), SITE(88793), t147175, uint32_t(2)); }); }), ({ const Value t147176 = K2_63903; ({ const Value t147177[] = {h4_63924, z_63911}; invoke(t147176, NM(593), SITE(88794), t147177, uint32_t(2)); }); })});
}
// mower 43741
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64269 = c[0]; Value q2_64270 = c[1]; Value T6_64271 = c[2]; 
Value a2_64272 = ({ const Value t148039[] = {K2_64269, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t148040 = T6_64271; ({ const Value t148041[] = {Value(1.0)}; invoke(t148040, NM(61), SITE(89400), t148041, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148039, uint32_t(5)); }); Value X_64273 = ({ Value t148042 = get(q2_64270, NM(103), SITE(89401)); add(t148042, get(a2_64272, NM(7), SITE(89402))); }); const Value t148045 = listOf(({ const Value t148043 = T6_64271; ({ const Value t148044[] = {add(X_64273, Value((num(get(a2_64272, NM(370), SITE(89403))) * 1.6)))}; invoke(t148043, NM(81), SITE(89404), t148044, uint32_t(1)); }); })); Value x_64274 = element(t148045, 0.0); Value y_64275 = element(t148045, 1.0); const Value t148046 = K2_64269; needObject(t148046); Value c2_64276 = get(t148046, NM(186), SITE(89405)); const Value t148047 = T6_64271; needObject(t148047); Value m3_64277 = get(t148047, NM(302), SITE(89406));
if (less(({ const Value t148048 = T6_64271; ({ const Value t148049[] = {Value(2.0)}; invoke(t148048, NM(61), SITE(89407), t148049, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t148050 = K2_64269; ({ const Value t148051[] = {X_64273, get(q2_64270, NM(493), SITE(89408)), ({ Obj* t148052 = object(6); copyInto(t148052, ({ const Value t148053 = K2_64269; ({ const Value t148054[] = {get(q2_64270, NM(495), SITE(89409))}; invoke(t148053, NM(631), SITE(89410), t148054, uint32_t(1)); }); })); t148052->put(NM(361), TX(1076)); t148052->put(NM(84), TX(1389)); t148052->put(NM(297), Value(2.0)); t148052->put(NM(469), TX(11696)); t148052->put(NM(370), get(a2_64272, NM(370), SITE(89411))); Value{t148052}; })}; invoke(t148050, NM(505), SITE(89412), t148051, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t148055 = K2_64269; ({ const Value t148056[] = {X_64273, get(q2_64270, NM(493), SITE(89413)), ({ Obj* t148057 = object(4); copyInto(t148057, ({ const Value t148058 = K2_64269; ({ const Value t148059[] = {get(q2_64270, NM(495), SITE(89414))}; invoke(t148058, NM(631), SITE(89415), t148059, uint32_t(1)); }); })); t148057->put(NM(496), Value(((num(get(a2_64272, NM(474), SITE(89416))) / 0.72) * M_PI))); t148057->put(NM(370), get(a2_64272, NM(370), SITE(89417))); t148057->put(NM(297), Value(1.0)); Value{t148057}; })}; invoke(t148055, NM(505), SITE(89418), t148056, uint32_t(3)); }); });
(void)({ const Value t148062 = ({ const Value t148060 = T6_64271; ({ const Value t148061[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t148060, NM(204), SITE(89419), t148061, uint32_t(1)); }); }); set(c2_64276, NM(27), t148062, SITE(89420)); t148062; });
(void)({ const Value t148063 = get(T6_64271, NM(190), SITE(89421)); set(c2_64276, NM(289), t148063, SITE(89422)); t148063; });
(void)({ const double t148064 = 0.8; set(c2_64276, NM(290), Value(t148064), SITE(89423)); t148064; });
(void)({ const Value t148065 = c2_64276; invoke(t148065, NM(119), SITE(89424), nullptr, uint32_t(0)); });
(void)({ const Value t148066 = c2_64276; ({ const Value t148067[] = {Value((num(x_64274) - (0.4 * num(m3_64277)))), Value((num(y_64275) - (0.75 * num(m3_64277)))), Value((0.8 * num(m3_64277))), Value((0.45 * num(m3_64277)))}; invoke(t148066, NM(120), SITE(89425), t148067, uint32_t(4)); }); });
(void)({ const Value t148068 = c2_64276; invoke(t148068, NM(204), SITE(89426), nullptr, uint32_t(0)); });
(void)({ const Value t148069 = c2_64276; invoke(t148069, NM(291), SITE(89427), nullptr, uint32_t(0)); });
(void)({ const Value t148070 = c2_64276; invoke(t148070, NM(119), SITE(89428), nullptr, uint32_t(0)); });
(void)({ const Value t148071 = c2_64276; ({ const Value t148072[] = {x_64274, Value((num(y_64275) - (0.28 * num(m3_64277)))), Value((0.28 * num(m3_64277))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148071, NM(275), SITE(89429), t148072, uint32_t(5)); }); });
(void)({ const Value t148073 = TX(11697); set(c2_64276, NM(27), t148073, SITE(89430)); t148073; });
(void)({ const Value t148074 = c2_64276; invoke(t148074, NM(204), SITE(89431), nullptr, uint32_t(0)); });
(void)({ const Value t148075 = c2_64276; invoke(t148075, NM(291), SITE(89432), nullptr, uint32_t(0)); });
(void)({ const Value t148076 = c2_64276; invoke(t148076, NM(119), SITE(89433), nullptr, uint32_t(0)); });
(void)({ const Value t148077 = c2_64276; ({ const Value t148078[] = {Value((num(x_64274) - ((num(get(a2_64272, NM(370), SITE(89434))) * 0.4) * num(m3_64277)))), Value((num(y_64275) - (0.6 * num(m3_64277))))}; invoke(t148077, NM(326), SITE(89435), t148078, uint32_t(2)); }); });
(void)({ const Value t148079 = c2_64276; ({ const Value t148080[] = {Value((num(x_64274) - ((num(get(a2_64272, NM(370), SITE(89436))) * 1.25) * num(m3_64277)))), Value((num(y_64275) - (1.0 * num(m3_64277))))}; invoke(t148079, NM(276), SITE(89437), t148080, uint32_t(2)); }); });
(void)({ const Value t148081 = c2_64276; ({ const Value t148082[] = {add(x_64274, Value(((num(get(a2_64272, NM(370), SITE(89438))) * 0.4) * num(m3_64277)))), Value((num(y_64275) - (0.1 * num(m3_64277))))}; invoke(t148081, NM(326), SITE(89439), t148082, uint32_t(2)); }); });
(void)({ const Value t148083 = c2_64276; ({ const Value t148084[] = {add(x_64274, Value(((num(get(a2_64272, NM(370), SITE(89440))) * 1.1) * num(m3_64277)))), Value((num(y_64275) - (0.1 * num(m3_64277))))}; invoke(t148083, NM(276), SITE(89441), t148084, uint32_t(2)); }); });
(void)({ const Value t148085 = c2_64276; invoke(t148085, NM(291), SITE(89442), nullptr, uint32_t(0)); });
return undefined;
}
// sandstone 45899
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65340 = c[0]; Value X_65341 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151595[] = {sd_65340, Value(1424.0), Value((num(X_65341) / 1800.0))}; call(G.noise_269, undefined, t151595, uint32_t(3)); })))));
}
// town 46793
Value w10131(const Call& c) { (void)c;     Value more8_65817 = c[0]; 
return ({ Obj* t152529 = object(27); t152529->put(NM(702), Value(0.0)); t152529->put(NM(96), Value(3000.0)); t152529->put(NM(739), Value(6.0)); t152529->put(NM(681), listed({Value(380.0), Value(500.0)})); t152529->put(NM(740), Value(2.0)); t152529->put(NM(130), Value(3.5)); t152529->put(NM(697), Value(55.0)); t152529->put(NM(698), Value(26.0)); t152529->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152529->put(NM(707), Value(0.55)); t152529->put(NM(710), Value(6.0)); t152529->put(NM(578), Value(2.6)); t152529->put(NM(695), listed({TX(492)})); t152529->put(NM(487), Value(true)); t152529->put(NM(175), Value(5.0)); t152529->put(NM(628), Value(0.0)); t152529->put(NM(717), Value(array())); t152529->put(NM(640), listed({Value(88.0), Value(96.0), Value(72.0)})); t152529->put(NM(1066), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152529->put(NM(1531), Value(0.3)); t152529->put(NM(619), listed({Value(118.0), Value(110.0), Value(94.0)})); t152529->put(NM(104), listed({Value(0.014), Value(90.0)})); t152529->put(NM(552), Value(0.28)); t152529->put(NM(479), Value(0.5)); t152529->put(NM(1472), Value(0.0)); t152529->put(NM(1105), Value(function(w10132, "species", 1, {}, 2))); copyInto(t152529, more8_65817); Value{t152529}; });
}
// function 47267
Value w10154(const Call& c) { (void)c;   const Value a2_65865 = c.fn->held_()[0]; const Value w_65866 = c.fn->held_()[1]; const Value b_65869 = c.fn->held_()[2]; const Value h4_65870 = c.fn->held_()[3];  Value __65871 = c[0]; Value e_65872 = c[1]; 
return listed({add(a2_65865, Value(((num(w_65866) * num(add(e_65872, Value(0.5)))) / 9.0))), add(b_65869, Value(({ double t152573 = (num(h4_65870) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_65872, Value(0.5)))) / 9.0))))); (t152573 * (truthy(double(i32(num(e_65872)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 49819
Value w10302(const Call& c) { (void)c;   const Value a2_66550 = c.fn->held_()[0]; const Value b_66551 = c.fn->held_()[1]; const Value n3_66552 = c.fn->held_()[2]; const Value y_66553 = c.fn->held_()[3];  Value __66554 = c[0]; Value i_66555 = c[1]; 
return listed({add(a2_66550, Value(({ double t154177 = ((num(b_66551) - num(a2_66550)) * num(i_66555)); (t154177 / (num(n3_66552) - 1.0)); }))), y_66553});
}
// function 49848
Value w10305(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66560 = num(c.fn->held_()[0]); const Value R6_66559 = c.fn->held_()[1];   
double t_66561 = ({ double t154192 = (n3_66560 / G.STEPS2_1572); (t154192 * G.TAU13_1534); }); const Value t154194 = listOf(({ const Value t154193 = get(R6_66559, NM(803), SITE(93291)); truthy(t154193) ? t154193 : Value(array()); })); Value px3_66562 = element(t154194, 0.0); Value py2_66563 = element(t154194, 1.0); Value pl_66564 = element(t154194, 2.0); Value J4_66566 = f185((truthy(get(R6_66559, NM(803), SITE(93292))) ? ({ Obj* t154195 = object(3); copyInto(t154195, R6_66559); t154195->put(NM(256), Value((-4.0))); t154195->put(NM(253), listed({f10306(0.0, px3_66562, pl_66564, t_66561, py2_66563), f10306(M_PI, px3_66562, pl_66564, t_66561, py2_66563)})); Value{t154195}; }) : R6_66559));
return made(SHAPE(1604), {J4_66566, null});
}
// side 50655
Value w10352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66680 = c[0]; 
Value T6_66681 = get(self, NM(790), SITE(93430));
if (({ Value t154440 = get(o_66680, NM(493), SITE(93431)); !equal(t154440, ({ 0.0; undefined; })); })) {
return ({ double t154441 = (num(get(o_66680, NM(493), SITE(93432))) - 30.0); add(Value(t154441), get(T6_66681, NM(224), SITE(93433))); });
}
return Value(({ Value t154447 = ({ double t154444 = (num(({ const Value t154442 = get(T6_66681, NM(4), SITE(93434)); ({ const Value t154443[] = {get(o_66680, NM(103), SITE(93435)), get(o_66680, NM(81), SITE(93436)), get(o_66680, NM(370), SITE(93437))}; invoke(t154442, NM(493), SITE(93438), t154443, uint32_t(3)); }); })) - 30.0); add(Value(t154444), get(T6_66681, NM(224), SITE(93439))); }); (num(t154447) - (less(get(T6_66681, NM(143), SITE(93443)), Value(0.0), 1) ? (3.7 * num(({ const Value t154445 = T6_66681; ({ const Value t154446[] = {get(T6_66681, NM(143), SITE(93440))}; invoke(t154445, NM(159), SITE(93441), t154446, uint32_t(1)); }); }))) : (2.4 * num(get(T6_66681, NM(143), SITE(93442)))))); }));
}
// drive 51024
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value o_66775 = c[0]; 
return Value(({ double t154734 = ({ double t154732 = ({ double t154730 = (num(get(o_66775, NM(835), SITE(93745))) / 5.0); Jmax(t154730, G.CRAWL_1636); }); Jmin(t154732, ({ Value t154731 = get(o_66775, NM(835), SITE(93746)); (num(t154731) / Jmax(0.8, num(get(o_66775, NM(296), SITE(93747))))); })); }); (t154734 * (1.0 - Jpow(({ Value t154733 = get(o_66775, NM(296), SITE(93748)); (num(t154733) / num(get(o_66775, NM(13), SITE(93749)))); }), 3.0))); }));
}
// roomy 51805
Value w10447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67117 = c[0]; Value b_67118 = c[1]; 
Value E2_67119 = get(get(self, NM(790), SITE(94731)), NM(588), SITE(94732));
if (truthy(E2_67119)) {
{
{ Value x_67120 = a2_67117;
for (; less(x_67120, b_67118, 0); (void)(x_67120 = add(x_67120, Value(20.0)))) {
if ((less(({ const Value t155643 = E2_67119; ({ const Value t155644[] = {x_67120, Value(1.0)}; invoke(t155643, NM(1407), SITE(94733), t155644, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t155645 = E2_67119; ({ const Value t155646[] = {x_67120, Value((-1.0))}; invoke(t155645, NM(1407), SITE(94734), t155646, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// function 51821
Value w10451(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67123 = c.fn->held_()[0]; const Value v_67124 = c.fn->held_()[1];  Value o2_67138 = c[0]; 
return Value((((less(get(o2_67138, NM(370), SITE(94786)), Value(0.0), 0) && !truthy(get(o2_67138, NM(780), SITE(94787)))) && less(get(o2_67138, NM(103), SITE(94788)), s2_67123, 1)) && ({ double t155706 = (num(get(o2_67138, NM(103), SITE(94789))) - num(s2_67123)); (t155706 < ({ double t155705 = G.FAR_1677; (t155705 + (num(v_67124) * 0.3)); })); })));
}
// thin 51936
Value w10461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67198 = c[0]; Value tm_67199 = c[1]; 
if (equal(E2_67198, get(self, NM(790), SITE(94927)))) {
{
if (less(tm_67199, Value(1.0), 0)) {
(void)({ const Value t155850 = made(SHAPE(1629), {Value((-0.25)), Value(true)}); set(self, NM(2983), t155850, SITE(94928)); t155850; });
}
return undefined;
}
}
(void)({ const Value t155851 = self; ({ const Value t155852[] = {E2_67198, Value(({ double t155855 = G.OUT_1679; Jmax(t155855, Jmin((-0.2), num(({ const Value t155853 = self; ({ const Value t155854[] = {E2_67198}; invoke(t155853, NM(776), SITE(94929), t155854, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67198, NM(1224), SITE(94930))}; invoke(t155851, NM(2207), SITE(94931), t155852, uint32_t(4)); }); });
(void)({ const double t155857 = Jmax(num(({ const Value t155856 = get(E2_67198, NM(2138), SITE(94932)); truthy(t155856) ? t155856 : Value(0.0); })), 0.3); set(E2_67198, NM(2138), Value(t155857), SITE(94933)); t155857; });
return undefined;
}
// function 52643
Value w10527(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_67556 = c.fn->held_()[0]; const Value E2_67561 = c.fn->held_()[1];  Value e_67563 = c[0]; 
return Value((((({ Value t156680 = get(e_67563, NM(806), SITE(95751)); !equal(t156680, get(self, NM(790), SITE(95752))); }) && ({ Value t156681 = get(get(e_67563, NM(806), SITE(95753)), NM(370), SITE(95754)); !equal(t156681, get(o_67556, NM(370), SITE(95755))); })) && ({ Value t156682 = get(get(e_67563, NM(806), SITE(95756)), NM(2987), SITE(95757)); !equal(t156682, ({ 0.0; undefined; })); })) && (less(get(o_67556, NM(370), SITE(95764)), Value(0.0), 1) ? ({ double t156684 = (num(({ Value t156683 = get(e_67563, NM(60), SITE(95758)); add(t156683, get(e_67563, NM(129), SITE(95759))); })) / 2.0); less(Value(t156684), get(E2_67561, NM(58), SITE(95760)), 0); }) : ({ double t156686 = (num(({ Value t156685 = get(e_67563, NM(60), SITE(95761)); add(t156685, get(e_67563, NM(129), SITE(95762))); })) / 2.0); less(Value(t156686), get(E2_67561, NM(58), SITE(95763)), 1); }))));
}
// drop 54018
Value w10627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68218 = c[0]; 
if (less(get(o_68218, NM(2986), SITE(97851)), Value(1.0), 1)) {
{
(void)({ const Value t158685 = ({ 0.0; undefined; }); set(o_68218, NM(2207), t158685, SITE(97852)); t158685; });
(void)({ const double t158686 = 0.0; set(o_68218, NM(2984), Value(t158686), SITE(97853)); t158686; });
(void)({ const double t158687 = 1.2; set(o_68218, NM(1038), Value(t158687), SITE(97854)); t158687; });
(void)({ const bool t158688 = true; set(o_68218, NM(3066), Value(t158688), SITE(97855)); t158688; });
(void)({ const Value t158689 = ({ 0.0; undefined; }); set(o_68218, NM(3061), t158689, SITE(97856)); t158689; });
}
}
(void)({ const double t158690 = 0.0; set(o_68218, NM(2986), Value(t158690), SITE(97857)); t158690; });
(void)({ const Value t158691 = ({ 0.0; undefined; }); set(o_68218, NM(1136), t158691, SITE(97858)); t158691; });
return undefined;
}
// look 54371
Value w10665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68359 = c[0]; Value at19_68360 = c[1]; Value r4_68361 = c[2]; 
(void)({ const double t159130 = ({ const double t159129 = G.FAR2_1758; set(r4_68361, NM(158), Value(t159129), SITE(98274)); t159129; }); set(r4_68361, NM(149), Value(t159130), SITE(98275)); t159130; });
(void)({ const double t159132 = ({ const double t159131 = 0.0; set(r4_68361, NM(3074), Value(t159131), SITE(98276)); t159131; }); set(r4_68361, NM(3069), Value(t159132), SITE(98277)); t159132; });
(void)({ const double t159133 = G.FAR2_1758; set(r4_68361, NM(1062), Value(t159133), SITE(98278)); t159133; });
(void)({ const Value t159134 = null; set(r4_68361, NM(425), t159134, SITE(98279)); t159134; });
for (Walk t159135(get(self, NM(117), SITE(98280))); t159135.next();) { Value q2_68362 = t159135.now();
{
if (truthy(({ const Value t159148 = ({ const Value t159139 = ({ const bool t159137 = (equal(q2_68362, o_68359) || ({ Value t159136 = get(q2_68362, NM(370), SITE(98281)); !equal(t159136, get(o_68359, NM(370), SITE(98282))); })); t159137 ? Value(t159137) : get(q2_68362, NM(780), SITE(98283)); }); truthy(t159139) ? t159139 : ({ const Value t159138 = get(o_68359, NM(15), SITE(98284)); !truthy(t159138) ? t159138 : Value(equal(get(q2_68362, NM(152), SITE(98285)), TX(2164))); }); }); truthy(t159148) ? t159148 : Value(((({ double t159146 = std::fabs((num(((less(get(q2_68362, NM(370), SITE(98287)), Value(0.0), 1) && less(get(q2_68362, NM(81), SITE(98288)), Value(0.0), 0)) ? Value(0.0) : get(q2_68362, NM(81), SITE(98286)))) - num(at19_68360))); (t159146 > (truthy(get(o_68359, NM(999), SITE(98290))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t159145 = (num(add(({ Value t159142 = ({ const Value t159140[] = {o_68359}; call(G.halfOf_1700, undefined, t159140, uint32_t(1)); }); add(t159142, ({ const Value t159141[] = {q2_68362}; call(G.halfOf_1700, undefined, t159141, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t159145), ({ const Value t159143 = self; ({ const Value t159144[] = {q2_68362}; invoke(t159143, NM(2436), SITE(98289), t159144, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_68362, NM(370), SITE(98292)), Value(0.0), 1) && less(get(q2_68362, NM(428), SITE(98293)), Value(0.0), 0)) ? Value(0.0) : get(q2_68362, NM(428), SITE(98291)))) - num(at19_68360))) > 0.3)) && !(((less(at19_68360, Value((-0.6)), 0) && ({ Value t159147 = get(o_68359, NM(2987), SITE(98294)); !equal(t159147, ({ 0.0; undefined; })); })) && less(get(q2_68362, NM(370), SITE(98295)), Value(0.0), 1)) && (std::fabs((num(get(q2_68362, NM(81), SITE(98296))) - num(at19_68360))) < 0.55)))); }))) {
continue;
}
double d_68363 = ({ double t159150 = ({ Value t159149 = get(q2_68362, NM(103), SITE(98297)); (num(t159149) - num(get(o_68359, NM(103), SITE(98298)))); }); (t159150 * num(get(o_68359, NM(370), SITE(98299)))); }); double g_68364 = (std::fabs(d_68363) - (num(({ Value t159151 = get(q2_68362, NM(85), SITE(98300)); add(t159151, get(o_68359, NM(85), SITE(98301))); })) / 2.0));
if (((d_68363 > 0.0) || ((d_68363 == 0.0) && ({ Value t159152 = get(q2_68362, NM(80), SITE(98302)); less(t159152, get(o_68359, NM(80), SITE(98303)), 1); })))) {
{
if (less(Value(g_68364), get(r4_68361, NM(149), SITE(98304)), 0)) {
{
(void)({ const double t159153 = g_68364; set(r4_68361, NM(149), Value(t159153), SITE(98305)); t159153; });
(void)({ const Value t159154 = get(q2_68362, NM(296), SITE(98306)); set(r4_68361, NM(3069), t159154, SITE(98307)); t159154; });
(void)({ const Value t159155 = q2_68362; set(r4_68361, NM(425), t159155, SITE(98308)); t159155; });
}
}
}
} else {
if (less(Value(g_68364), get(r4_68361, NM(158), SITE(98309)), 0)) {
{
(void)({ const double t159156 = g_68364; set(r4_68361, NM(158), Value(t159156), SITE(98310)); t159156; });
(void)({ const Value t159157 = get(q2_68362, NM(296), SITE(98311)); set(r4_68361, NM(3074), t159157, SITE(98312)); t159157; });
}
}
}
}
}
if ((less(get(o_68359, NM(370), SITE(98313)), Value(0.0), 1) && (!equal(get(self, NM(3024), SITE(98314)), null) || less(get(get(self, NM(3015), SITE(98315)), NM(12), SITE(98316)), Value((-50.0)), 1)))) {
{
double d_68365 = ({ Value t159158 = get(self, NM(103), SITE(98317)); (num(t159158) - num(get(o_68359, NM(103), SITE(98318)))); }); double g_68366 = (std::fabs(d_68365) - (num(({ Value t159159 = get(self, NM(85), SITE(98319)); add(t159159, get(o_68359, NM(85), SITE(98320))); })) / 2.0));
if (truthy(({ const bool t159161 = (d_68365 > 0.0); !t159161 ? Value(t159161) : ({ const Value t159160 = get(get(self, NM(3015), SITE(98321)), NM(1154), SITE(98322)); truthy(t159160) ? t159160 : get(o_68359, NM(2986), SITE(98323)); }); }))) {
{
if ((((((g_68366 > (-1.0)) || (std::fabs((num(at19_68360) - num(get(o_68359, NM(81), SITE(98324))))) > 0.5)) && less(get(get(self, NM(3015), SITE(98325)), NM(12), SITE(98326)), Value((-50.0)), 1)) && (!truthy(({ const Value t159162 = get(self, NM(3015), SITE(98327)); ({ const Value t159163[] = {o_68359, at19_68360, Value(g_68366)}; invoke(t159162, NM(530), SITE(98328), t159163, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(98329)), Value(0.3), 1) && less(get(self, NM(792), SITE(98330)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t159164 = self; ({ const Value t159165[] = {get(self, NM(792), SITE(98331))}; invoke(t159164, NM(159), SITE(98332), t159165, uint32_t(1)); }); })) - num(at19_68360))) < 0.3)))) && less(Value(g_68366), get(r4_68361, NM(149), SITE(98333)), 0))) {
{
(void)({ const double t159166 = g_68366; set(r4_68361, NM(149), Value(t159166), SITE(98334)); t159166; });
(void)({ const double t159167 = Jmax(0.0, num(get(self, NM(296), SITE(98335)))); set(r4_68361, NM(3069), Value(t159167), SITE(98336)); t159167; });
(void)({ const Value t159168 = self; set(r4_68361, NM(425), t159168, SITE(98337)); t159168; });
}
}
return r4_68361;
}
}
if (equal(get(self, NM(3024), SITE(98338)), null)) {
return r4_68361;
}
if (truthy(({ const Value t159171 = get(self, NM(1713), SITE(98339)); !truthy(t159171) ? t159171 : Value(((g_68366 < 3.0) || (((d_68365 > 0.0) && ({ Value t159169 = get(o_68359, NM(296), SITE(98340)); less(t159169, get(self, NM(296), SITE(98341)), 1); })) && ((g_68366 / ({ Value t159170 = get(o_68359, NM(296), SITE(98342)); (num(t159170) - num(get(self, NM(296), SITE(98343)))); })) < 3.0)))); }))) {
return r4_68361;
}
double me_68367 = Jmax(0.0, num(({ const Value t159172 = self; ({ const Value t159173[] = {get(self, NM(143), SITE(98344))}; invoke(t159172, NM(159), SITE(98345), t159173, uint32_t(1)); }); })));
bool here3_68368 = (({ double t159177 = std::fabs((me_68367 - num(at19_68360))); less(Value(t159177), ((less(get(self, NM(296), SITE(98348)), Value((-0.3)), 0) && ({ Value t159176 = get(o_68359, NM(2987), SITE(98349)); !equal(t159176, ({ 0.0; undefined; })); })) ? ({ const Value t159174 = self; ({ const Value t159175[] = {o_68359}; invoke(t159174, NM(1439), SITE(98346), t159175, uint32_t(1)); }); }) : Value((truthy(get(o_68359, NM(999), SITE(98347))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t159178 = self; ({ const Value t159179[] = {get(self, NM(792), SITE(98350))}; invoke(t159178, NM(159), SITE(98351), t159179, uint32_t(1)); }); })) - num(at19_68360))) < 0.3));
if ((((!here3_68368 && less(at19_68360, Value(0.5), 1)) && less(get(self, NM(1314), SITE(98352)), Value(9.0), 0)) && (d_68365 > 0.0))) {
{
double t_68369 = (({ Value t159183 = get(o_68359, NM(296), SITE(98357)); less(t159183, add(get(self, NM(296), SITE(98358)), Value(0.3)), 1); }) ? ({ double t159182 = ((d_68365 + (num(({ Value t159180 = get(self, NM(85), SITE(98353)); add(t159180, get(o_68359, NM(85), SITE(98354))); })) / 2.0)) + 6.0); (t159182 / ({ Value t159181 = get(o_68359, NM(296), SITE(98355)); (num(t159181) - num(get(self, NM(296), SITE(98356)))); })); }) : 99.0);
(void)(here3_68368 = (t_68369 > (num(get(self, NM(1314), SITE(98359))) - 0.8)));
}
}
if (here3_68368) {
{
if ((d_68365 > 0.0)) {
{
if (less(Value(g_68366), get(r4_68361, NM(149), SITE(98360)), 0)) {
{
(void)({ const double t159184 = g_68366; set(r4_68361, NM(149), Value(t159184), SITE(98361)); t159184; });
(void)({ const double t159185 = Jmax(0.0, num(get(self, NM(296), SITE(98362)))); set(r4_68361, NM(3069), Value(t159185), SITE(98363)); t159185; });
(void)({ const Value t159186 = self; set(r4_68361, NM(425), t159186, SITE(98364)); t159186; });
}
}
}
} else {
{
(void)({ const double t159187 = g_68366; set(r4_68361, NM(1062), Value(t159187), SITE(98365)); t159187; });
if (less(Value(g_68366), get(r4_68361, NM(158), SITE(98366)), 0)) {
{
(void)({ const double t159188 = g_68366; set(r4_68361, NM(158), Value(t159188), SITE(98367)); t159188; });
(void)({ const double t159189 = Jmax(0.0, num(get(self, NM(296), SITE(98368)))); set(r4_68361, NM(3074), Value(t159189), SITE(98369)); t159189; });
}
}
}
}
}
}
}
}
return r4_68361;
}
// broad 54472
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68400 = c[0]; 
return Value((num(({ Value t159251 = add(({ const Value t159245[] = {o_68400}; call(G.halfOf_1700, undefined, t159245, uint32_t(1)); }), Value(0.05)); add(t159251, Value(({ double t159250 = (num(get(o_68400, NM(85), SITE(98417))) / 2.0); (t159250 * std::fabs(std::sin(num(({ const Value t159249 = ({ Value t159247; t159247 = ({ const Value t159248 = get(o_68400, NM(665), SITE(98418)); if (t159248.none()) goto L159246; get(t159248, NM(847), SITE(98419)); }); L159246: t159247; }); truthy(t159249) ? t159249 : Value(0.0); }))))); }))); })) / 3.7));
}
// steer 54564
Value w10687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68458 = c[0]; Value to2_68459 = c[1]; Value on14_68460 = c[2]; Value dt_68461 = c[3]; Value rate_68462 = c[4]; Value sharp_68463 = c[5]; 
if (truthy(({ const Value t159383 = ({ const Value t159380[] = {o_68458}; call(G.two5_1527, undefined, t159380, uint32_t(1)); }); !truthy(t159383) ? t159383 : Value(({ Value t159382 = get(o_68458, NM(296), SITE(98579)); less(t159382, ({ const Value t159381[] = {o_68458}; call(G.walk_1533, undefined, t159381, uint32_t(1)); }), 0); })); }))) {
(void)f837(o_68458, dt_68461);
} else {
if (truthy(({ const Value t159384[] = {o_68458}; call(G.two5_1527, undefined, t159384, uint32_t(1)); }))) {
{
double k2_68473 = (equal(sharp_68463, Value(2.0)) ? 2.0 : (truthy(sharp_68463) ? 1.0 : 0.0));
return ({ Value t159391 = (truthy(on14_68460) ? to2_68459 : ({ 0.0; undefined; })); double t159392 = ({ double t159389 = ({ Value t159387 = ({ const Value t159385[] = {o_68458, Value(k2_68473)}; call(G.sway_1706, undefined, t159385, uint32_t(2)); }); (num(t159387) * num(({ const Value t159386 = get(get(get(self, NM(1512), SITE(98580)), NM(846), SITE(98581)), NM(183), SITE(98582)); truthy(t159386) ? t159386 : Value(1.0); }))); }); (t159389 * num(((k2_68473 == 2.0) ? ({ const Value t159388 = get(get(self, NM(1512), SITE(98583)), NM(846), SITE(98584)); invoke(t159388, NM(3013), SITE(98585), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f836(o_68458, t159391, t159392, Jmin(num(rate_68462), num(({ const Value t159390[] = {o_68458}; call(G.slide_1707, undefined, t159390, uint32_t(1)); }))), Value(k2_68473), dt_68461); });
}
}
}
double d_68464 = (truthy(on14_68460) ? (num(to2_68459) - num(get(o_68458, NM(81), SITE(98586)))) : 0.0); double k_68465 = (equal(sharp_68463, Value(2.0)) ? 2.0 : (truthy(sharp_68463) ? 1.0 : 0.0)); bool back6_68466 = ((std::fabs(num(({ const Value t159393 = get(o_68458, NM(786), SITE(98587)); truthy(t159393) ? t159393 : Value(0.0); }))) > 0.1) && ((num(get(o_68458, NM(786), SITE(98588))) * d_68464) < 0.0));
if (!back6_68466) {
(void)({ const double t159396 = ((std::fabs(num(({ const Value t159395 = get(o_68458, NM(786), SITE(98590)); truthy(t159395) ? t159395 : Value(0.0); }))) < 0.05) ? k_68465 : Jmax(k_68465, num(({ const Value t159394 = get(o_68458, NM(203), SITE(98589)); truthy(t159394) ? t159394 : Value(0.0); })))); set(o_68458, NM(203), Value(t159396), SITE(98591)); t159396; });
}
double acc_68467 = (equal(get(o_68458, NM(3068), SITE(98601)), Value(1.0)) ? 0.5 : ({ double t159403 = ({ Value t159400 = ({ const Value t159397[] = {o_68458, Value((back6_68466 ? Jmax(k_68465, num(({ const Value t159398 = get(o_68458, NM(203), SITE(98592)); truthy(t159398) ? t159398 : Value(0.0); }))) : k_68465))}; call(G.sway_1706, undefined, t159397, uint32_t(2)); }); (num(t159400) * num(({ const Value t159399 = get(get(get(self, NM(1512), SITE(98593)), NM(846), SITE(98594)), NM(183), SITE(98595)); truthy(t159399) ? t159399 : Value(1.0); }))); }); (t159403 * num((((k_68465 == 2.0) || (equal(get(o_68458, NM(203), SITE(98599)), Value(2.0)) && (std::fabs(num(({ const Value t159402 = get(o_68458, NM(786), SITE(98600)); truthy(t159402) ? t159402 : Value(0.0); }))) > 0.1))) ? ({ const Value t159401 = get(get(self, NM(1512), SITE(98596)), NM(846), SITE(98597)); invoke(t159401, NM(3013), SITE(98598), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_68468 = (equal(get(o_68458, NM(3068), SITE(98603)), Value(1.0)) ? ({ double t159404 = G.LOCK2_1762; (t159404 * num(get(o_68458, NM(296), SITE(98602)))); }) : Jmin(num(rate_68462), num(({ const Value t159405[] = {o_68458}; call(G.slide_1707, undefined, t159405, uint32_t(1)); })))); Value u_68469 = ({ const Value t159406[] = {Value((Jsign(d_68464) * Jmin((4.0 * std::fabs(d_68464)), std::sqrt(((2.1 * acc_68467) * std::fabs(d_68464)))))), Value((-top3_68468)), Value(top3_68468)}; call(G.clamp4_264, undefined, t159406, uint32_t(3)); }); Value V5_68470 = ({ const Value t159407 = get(o_68458, NM(786), SITE(98604)); truthy(t159407) ? t159407 : Value(0.0); }); double a2_68471 = ((acc_68467 * (((std::fabs(num(u_68469)) < std::fabs(num(V5_68470))) || ((num(u_68469) * num(V5_68470)) < 0.0)) ? G.FIRMER_1705 : 1.0)) * num(dt_68461));
(void)({ const Value t159409 = add(V5_68470, ({ const Value t159408[] = {Value((num(u_68469) - num(V5_68470))), Value((-a2_68471)), Value(a2_68471)}; call(G.clamp4_264, undefined, t159408, uint32_t(3)); })); set(o_68458, NM(786), t159409, SITE(98605)); t159409; });
Value n3_68472 = ({ Value t159410 = get(o_68458, NM(81), SITE(98606)); add(t159410, Value((num(get(o_68458, NM(786), SITE(98607))) * num(dt_68461)))); });
if (truthy(({ const Value t159412 = ({ const Value t159411 = on14_68460; !truthy(t159411) ? t159411 : Value((((num(to2_68459) - num(n3_68472)) * d_68464) <= 0.0)); }); !truthy(t159412) ? t159412 : Value((std::fabs(num(get(o_68458, NM(786), SITE(98608)))) < 0.06)); }))) {
{
(void)({ const Value t159413 = to2_68459; set(o_68458, NM(81), t159413, SITE(98609)); t159413; });
(void)({ const double t159414 = 0.0; set(o_68458, NM(786), Value(t159414), SITE(98610)); t159414; });
}
} else {
(void)({ const Value t159415 = n3_68472; set(o_68458, NM(81), t159415, SITE(98611)); t159415; });
}
return undefined;
}
// function 55979
Value w10734(const Call& c) { (void)c;     Value r4_68863 = c[0]; 
return get(r4_68863, NM(1244), SITE(100569));
}
// constructor 56047
Value w10746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68888 = c[0]; 
(void)({ const Value t160947 = w_68888; set(self, NM(4), t160947, SITE(100595)); t160947; });
(void)({ const Value t160948 = get(w_68888, NM(104), SITE(100596)); set(self, NM(104), t160948, SITE(100597)); t160948; });
(void)({ const Value t160950 = (truthy(({ Value t160949 = G.KEEP4_1828; element(t160949, get(get(w_68888, NM(104), SITE(100600)), NM(80), SITE(100601))); })) ? get(get(w_68888, NM(104), SITE(100598)), NM(80), SITE(100599)) : TX(49)); set(self, NM(80), t160950, SITE(100602)); t160950; });
(void)({ const Value t160952 = ({ Value t160951 = G.KEEP4_1828; element(t160951, get(self, NM(80), SITE(100603))); }); set(self, NM(1195), t160952, SITE(100604)); t160952; });
(void)({ const Value t160957 = ({ Value t160956 = get(w_68888, NM(492), SITE(100605)); add(t160956, Value(Jmod(num(({ const Value t160954 = ({ Arr* t160953 = array(1); spread(t160953, get(get(w_68888, NM(104), SITE(100606)), NM(80), SITE(100607))); Value{t160953}; }); ({ const Value t160955[] = {Value(function(w10747, "", 2, {}, 2)), Value(7.0)}; invoke(t160954, NM(132), SITE(100608), t160955, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(492), t160957, SITE(100609)); t160957; });
(void)({ const Value t160959 = ({ Value t160958 = G.T_1826; element(t160958, get(self, NM(80), SITE(100610))); }); set(self, NM(790), t160959, SITE(100611)); t160959; });
(void)({ const Value t160960 = construct(global(NM(679), SITE(100612)), nullptr, uint32_t(0)); set(self, NM(207), t160960, SITE(100613)); t160960; });
(void)({ const Value t160961 = construct(global(NM(679), SITE(100614)), nullptr, uint32_t(0)); set(self, NM(1416), t160961, SITE(100615)); t160961; });
(void)({ const Value t160962 = construct(global(NM(679), SITE(100616)), nullptr, uint32_t(0)); set(self, NM(1294), t160962, SITE(100617)); t160962; });
(void)({ const Value t160963 = construct(global(NM(679), SITE(100618)), nullptr, uint32_t(0)); set(self, NM(876), t160963, SITE(100619)); t160963; });
(void)({ const Value t160964 = construct(global(NM(679), SITE(100620)), nullptr, uint32_t(0)); set(self, NM(365), t160964, SITE(100621)); t160964; });
return self;
}
// sitdrink 56610
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value t_69485 = c[0]; 
Value u_69486 = ({ const Value t162037[] = {t_69485, Value(6.0), Value(1.4)}; call(G.tog_1853, undefined, t162037, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.0), ({ const Value t162038[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_69486}; call(G.mid2_1854, undefined, t162038, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_69486)))});
}
// over 56754
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value t_69584 = c[0]; 
return made(SHAPE(1694), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t162211[] = {Value((num(t_69584) * 6.0))}; call(G.sin3_1842, undefined, t162211, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// far8 60872
Value w11062(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_69938 = c.fn->held_()[0]; const Value X_69930 = c.fn->held_()[1]; const Value side8_69931 = c.fn->held_()[2];  Value z_69945 = c[0]; 
return Value((num(H7_69938) - num(({ const Value t162822 = self; ({ const Value t162823[] = {X_69930, z_69945, side8_69931}; invoke(t162822, NM(640), SITE(101370), t162823, uint32_t(3)); }); }))));
}
// h4 60993
Value f11088(double e_70058, double i_70059, Value w_70055, Value side8_70053, Value town2_70054, Value n3_70052) { Globals& G = *now_; if (missing(i_70059)) i_70059 = 0.0; 
return ({ const Value t163084[] = {get(w_70055, NM(492), SITE(101542)), Value(({ double t163085 = ((1300.0 + e_70058) + (less(side8_70053, Value(0.0), 1) ? 40.0 : 0.0)); (t163085 + (truthy(town2_70054) ? 80.0 : 0.0)); })), n3_70052, Value(i_70059)}; call(G.hash_268, undefined, t163084, uint32_t(4)); });
}
// width 61108
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value o_70132 = c[0]; 
return ({ const Value t163225 = o_70132; Value t163224 = get(t163225, NM(3116), SITE(101627)); if (t163224.none()) { t163224 = ({ const Value t163227 = ({ Value t163226 = G.WIDTH_2014; element(t163226, get(o_70132, NM(152), SITE(101629))); }); truthy(t163227) ? t163227 : Value((less(get(o_70132, NM(85), SITE(101632)), Value(2.7), 0) ? 0.8 : (less(get(o_70132, NM(85), SITE(101631)), Value(5.4), 0) ? 1.8 : (less(get(o_70132, NM(85), SITE(101630)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t163225, NM(3116), t163224, SITE(101628)); } t163224; });
}
// shop 62788
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70682 = c[0]; Value i_70683 = c[1]; Value B14_70684 = c[2]; Value T6_70685 = c[3]; 
(void)({ const Value t164941 = B14_70684; ({ const Value t164942[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t164943 = T6_70685; ({ const Value t164944[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t164943, NM(876), SITE(102693), t164944, uint32_t(1)); }); })}; invoke(t164941, NM(120), SITE(102694), t164942, uint32_t(5)); }); });
(void)({ const Value t164945 = B14_70684; ({ const Value t164946[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t164947 = T6_70685; ({ const Value t164948[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t164947, NM(876), SITE(102695), t164948, uint32_t(1)); }); })}; invoke(t164945, NM(581), SITE(102696), t164946, uint32_t(2)); }); });
(void)({ const Value t164949 = B14_70684; ({ const Value t164950[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t164951 = T6_70685; ({ const Value t164952[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t164951, NM(876), SITE(102697), t164952, uint32_t(1)); }); })}; invoke(t164949, NM(120), SITE(102698), t164950, uint32_t(5)); }); });
(void)({ const Value t164953 = B14_70684; ({ const Value t164954[] = {({ const Value t164955 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t164956[] = {Value(function(w11238, "", 1, {}, 2))}; invoke(t164955, NM(16), SITE(102699), t164956, uint32_t(1)); }); })}; invoke(t164953, NM(210), SITE(102700), t164954, uint32_t(1)); }); });
(void)({ const Value t164957 = B14_70684; ({ const Value t164958[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t164959 = T6_70685; ({ const Value t164960[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t164959, NM(876), SITE(102701), t164960, uint32_t(1)); }); })}; invoke(t164957, NM(120), SITE(102702), t164958, uint32_t(5)); }); });
(void)({ const Value t164961 = B14_70684; ({ const Value t164962[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t164963 = T6_70685; ({ const Value t164964[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t164963, NM(876), SITE(102703), t164964, uint32_t(1)); }); })}; invoke(t164961, NM(120), SITE(102704), t164962, uint32_t(5)); }); });
(void)({ const Value t164965 = T6_70685; ({ const Value t164966[] = {B14_70684}; invoke(t164965, NM(673), SITE(102705), t164966, uint32_t(1)); }); });
(void)({ const Value t164967 = B14_70684; ({ const Value t164968[] = {TX(11677), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t164969 = K2_70682; ({ const Value t164970[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164969, NM(555), SITE(102706), t164970, uint32_t(2)); }); })}; invoke(t164967, NM(39), SITE(102707), t164968, uint32_t(5)); }); });
{ double q2_70687 = 0.0;
for (; (q2_70687 < 4.0); (q2_70687 = (q2_70687 + 1.0))) {
(void)({ const Value t164972 = B14_70684; ({ const Value t164973[] = {Value(11.6), Value((q2_70687 * 0.24)), Value(0.8), Value(0.24), ({ const Value t164974 = T6_70685; ({ const Value t164975[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t164974, NM(876), SITE(102708), t164975, uint32_t(1)); }); })}; invoke(t164972, NM(120), SITE(102709), t164973, uint32_t(5)); }); });
} }
(void)({ const Value t164976[] = {B14_70684, T6_70685, listed({listed({TX(11909), Value((-7.4))}), listed({TX(11908), Value(2.3)}), listed({TX(1734), Value(5.0)})})}; call(G.front2_2085, undefined, t164976, uint32_t(3)); });
return undefined;
}
// berth 62918
Value w11254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_70738 = c[0]; Value len3_70739 = c[1]; Value t165174 = c[2]; if (t165174.undef()) t165174 = Value(less(({ const Value t165175 = self; invoke(t165175, NM(61), SITE(102921), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_70740 = t165174; Value t165176 = c[3]; if (t165176.undef()) t165176 = null; Value but_70741 = t165176; 
Value i_70742 = get(self, NM(495), SITE(102922)); Value row9_70743 = get(self, NM(1494), SITE(102923)); bool rest5_70744 = equal(get(i_70742, NM(83), SITE(102924)), TX(55)); Value us_70745 = (less(get(self, NM(1098), SITE(102926)), Value(0.0), 3) ? get(self, NM(1098), SITE(102925)) : Value(2.0)); Value l_70746 = ({ const Value t165179 = ({ const Value t165177 = get(self, NM(117), SITE(102927)); ({ const Value t165178[] = {Value(function(w11255, "", 1, {but_70741, lane3_70738}, 2))}; invoke(t165177, NM(70), SITE(102928), t165178, uint32_t(1)); }); }); ({ const Value t165180[] = {Value(function(w11256, "", 1, {lane3_70738, row9_70743, self}, 2))}; invoke(t165179, NM(16), SITE(102929), t165180, uint32_t(1)); }); });
if (truthy(({ const Value t165182 = ({ const Value t165181 = get(self, NM(1062), SITE(102930)); !truthy(t165181) ? t165181 : Value(equal(lane3_70738, row9_70743)); }); !truthy(t165182) ? t165182 : Value(less(get(get(self, NM(1062), SITE(102931)), NM(442), SITE(102932)), Value(4.0), 1)); }))) {
(void)({ const Value t165183 = l_70746; ({ const Value t165184[] = {listed({get(get(self, NM(1062), SITE(102933)), NM(103), SITE(102934)), get(get(self, NM(1062), SITE(102935)), NM(85), SITE(102936))})}; invoke(t165183, NM(2), SITE(102937), t165184, uint32_t(1)); }); });
}
if (rest5_70744) {
{
for (Walk t165185(get(self, NM(117), SITE(102938))); t165185.next();) { Value g_70754 = t165185.now();
if (truthy(get(g_70754, NM(1585), SITE(102939)))) {
(void)({ const Value t165186 = l_70746; ({ const Value t165187[] = {listed({get(g_70754, NM(103), SITE(102940)), Value((num(get(g_70754, NM(85), SITE(102941))) - 4.0))})}; invoke(t165186, NM(2), SITE(102942), t165187, uint32_t(1)); }); });
}
}
}
}
Value docks_70748 = (rest5_70744 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165192 = ({ const Value t165191 = ({ Arr* t165188 = array(1); spread(t165188, ({ const Value t165190 = ({ const Value t165189[] = {get(G.STOP_1480, NM(1089), SITE(102944))}; call(global(NM(122), SITE(102943)), undefined, t165189, uint32_t(1)); }); invoke(t165190, NM(112), SITE(102945), nullptr, uint32_t(0)); })); Value{t165188}; }); invoke(t165191, NM(59), SITE(102946), nullptr, uint32_t(0)); }); ({ const Value t165193[] = {Value(function(w11260, "", 1, {lane3_70738, us_70745, ahead3_70740}, 2))}; invoke(t165192, NM(70), SITE(102947), t165193, uint32_t(1)); }); })); Value beside8_70750 = Value(function(w11262, "beside8", 1, {len3_70739, l_70746, self}, 2));
for (Walk t165194(docks_70748); t165194.next();) { Value q2_70764 = t165194.now();
{
Box* x_70765 = box(f11261(q2_70764, i_70742));
for (Walk t165195(l_70746); t165195.next();) { const Value t165196 = listOf(t165195.now()); Value s2_70766 = element(t165196, 0.0); Value n3_70767 = element(t165196, 1.0); Value t165197 = element(t165196, 2.0); if (t165197.undef()) t165197 = Value(0.0); Value in__70768 = t165197;
if (less(s2_70766, x_70765->v, 1)) {
(void)(x_70765->v = Value(({ Value t165201 = x_70765->v; Jmin(num(t165201), ({ double t165200 = (num(s2_70766) - (num(add(n3_70767, len3_70739)) / 2.0)); (t165200 - ({ double t165199 = G.KEEP6_2002; Jmax(Jmax(t165199, num(add(({ const Value t165198[] = {len3_70739}; call(G.need_2027, undefined, t165198, uint32_t(1)); }), Value(0.15)))), num(in__70768)); })); })); })));
}
}
if (truthy(({ const Value t165213 = ({ const Value t165208 = ({ const Value t165205 = ({ const bool t165203 = (({ Value t165202 = f11261(q2_70764, i_70742); (num(t165202) - num(x_70765->v)); }) < 1.6); !t165203 ? Value(t165203) : f11258(x_70765->v, l_70746, len3_70739, lane3_70738, rest5_70744); }); !truthy(t165205) ? t165205 : Value(((!equal(lane3_70738, TX(1561)) || rest5_70744) || !truthy(({ const Value t165204[] = {x_70765->v}; call(beside8_70750, undefined, t165204, uint32_t(1)); })))); }); !truthy(t165208) ? t165208 : ({ const bool t165207 = (!equal(lane3_70738, TX(11862)) || rest5_70744); t165207 ? Value(t165207) : ({ const Value t165206[] = {x_70765->v, len3_70739, get(i_70742, NM(103), SITE(102948)), get(self, NM(985), SITE(102949))}; call(G.opens_2028, undefined, t165206, uint32_t(4)); }); }); }); !truthy(t165213) ? t165213 : ({ const Value t165212 = ({ const Value t165209 = ahead3_70740; truthy(t165209) ? t165209 : Value(rest5_70744); }); truthy(t165212) ? t165212 : Value(!truthy(({ const Value t165210 = l_70746; ({ const Value t165211[] = {Value(function(w11265, "", 1, {Value(reinterpret_cast<uint64_t>(x_70765), 0)}, 2))}; invoke(t165210, NM(73), SITE(102950), t165211, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1759), {q2_70764, x_70765->v});
}
}
}
return null;
}
// function 68130
static Sleeper g11393(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71209 = c[0]; 
Value a2_71210 = ({ const Value t167357 = S44_71209; ({ const Value t167358[] = {TX(1399), TX(13)}; invoke(t167357, NM(1129), SITE(104748), t167358, uint32_t(2)); }); }); Value b_71211 = ({ const Value t167359 = S44_71209; ({ const Value t167360[] = {TX(1168), TX(13)}; invoke(t167359, NM(1129), SITE(104749), t167360, uint32_t(2)); }); });
(void)({ const Value t167361 = b_71211; const Value t167363 = get(t167361, NM(7), SITE(104750)); const double t167364 = (num(t167363) - 1.0); set(t167361, NM(7), Value(t167364), SITE(104751)); t167364; });
Value m3_71212 = ({ const Value t167365 = S44_71209; ({ const Value t167366[] = {({ const Value t167367 = S44_71209; ({ const Value t167368[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167367, NM(1128), SITE(104752), t167368, uint32_t(3)); }); }), TX(13)}; invoke(t167365, NM(1129), SITE(104753), t167366, uint32_t(2)); }); });
(void)({ const Value t167369 = m3_71212; const Value t167371 = get(t167369, NM(7), SITE(104754)); const double t167372 = (num(t167371) - 2.4); set(t167369, NM(7), Value(t167372), SITE(104755)); t167372; });
(void)({ const Value t167373 = S44_71209; ({ const Value t167374[] = {({ const Value t167375 = m3_71212; ({ const Value t167376[] = {Value((num(get(S44_71209, NM(7), SITE(104756))) - 2.0)), get(S44_71209, NM(493), SITE(104757))}; invoke(t167375, NM(1127), SITE(104758), t167376, uint32_t(2)); }); })}; invoke(t167373, NM(453), SITE(104759), t167374, uint32_t(1)); }); });
{ double i_71213 = 0.0;
for (; (i_71213 < 6.0); (i_71213 = (i_71213 + 1.0))) {
{
Value x_71214 = ({ Value t167380 = get(S44_71209, NM(7), SITE(104760)); add(t167380, ({ const Value t167378 = S44_71209; ({ const Value t167379[] = {Value((-3.0)), Value(3.0)}; invoke(t167378, NM(126), SITE(104761), t167379, uint32_t(2)); }); })); });
if (truthy(({ const Value t167381 = S44_71209; ({ const Value t167382[] = {Value(0.35)}; invoke(t167381, NM(124), SITE(104762), t167382, uint32_t(1)); }); }))) {
(void)({ const Value t167383 = S44_71209; ({ const Value t167384[] = {TX(1412), Value((-18.0)), a2_71210}; invoke(t167383, NM(1113), SITE(104763), t167384, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167385 = S44_71209; ({ const Value t167386[] = {({ const Value t167387 = a2_71210; ({ const Value t167388[] = {x_71214, get(S44_71209, NM(493), SITE(104764)), made(SHAPE(281), {Value(true)})}; invoke(t167387, NM(1127), SITE(104765), t167388, uint32_t(3)); }); }), ({ const Value t167389 = b_71211; ({ const Value t167390[] = {add(x_71214, Value((truthy(double(i32(i_71213) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71209, NM(493), SITE(104766)), made(SHAPE(281), {Value(true)})}; invoke(t167389, NM(1127), SITE(104767), t167390, uint32_t(3)); }); })}; invoke(t167385, NM(292), SITE(104768), t167386, uint32_t(2)); }); })});
if (truthy(({ const Value t167391 = S44_71209; ({ const Value t167392[] = {Value(0.12)}; invoke(t167391, NM(124), SITE(104769), t167392, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167393 = a2_71210; ({ const Value t167394[] = {TX(1459), Value(1.6)}; invoke(t167393, NM(1131), SITE(104770), t167394, uint32_t(2)); }); })});
(void)({ const Value t167395 = S44_71209; ({ const Value t167396[] = {TX(1674), Value((-18.0)), a2_71210}; invoke(t167395, NM(1113), SITE(104771), t167396, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167397 = S44_71209; ({ const Value t167398[] = {({ const Value t167399 = m3_71212; ({ const Value t167400[] = {Value((num(get(a2_71210, NM(7), SITE(104772))) - 0.5)), get(S44_71209, NM(493), SITE(104773)), made(SHAPE(281), {Value(true)})}; invoke(t167399, NM(1127), SITE(104774), t167400, uint32_t(3)); }); }), ({ const Value t167401 = a2_71210; ({ const Value t167402[] = {TX(1570), Value(2.0)}; invoke(t167401, NM(1131), SITE(104775), t167402, uint32_t(2)); }); })}; invoke(t167397, NM(292), SITE(104776), t167398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167403 = S44_71209; ({ const Value t167404[] = {({ const Value t167405 = m3_71212; ({ const Value t167406[] = {TX(1569), Value(4.0)}; invoke(t167405, NM(1131), SITE(104777), t167406, uint32_t(2)); }); }), ({ const Value t167407 = a2_71210; ({ const Value t167408[] = {TX(1570), Value(3.5)}; invoke(t167407, NM(1131), SITE(104778), t167408, uint32_t(2)); }); })}; invoke(t167403, NM(292), SITE(104779), t167404, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t167409 = m3_71212; ({ const Value t167410[] = {a2_71210}; invoke(t167409, NM(256), SITE(104780), t167410, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167411 = m3_71212; ({ const Value t167412[] = {TX(1413), Value(2.0)}; invoke(t167411, NM(1131), SITE(104781), t167412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167413 = S44_71209; ({ const Value t167414[] = {({ const Value t167415 = m3_71212; ({ const Value t167416[] = {Value(1.0)}; invoke(t167415, NM(143), SITE(104782), t167416, uint32_t(1)); }); }), ({ const Value t167417 = a2_71210; ({ const Value t167418[] = {Value(1.0)}; invoke(t167417, NM(143), SITE(104783), t167418, uint32_t(1)); }); }), ({ const Value t167419 = b_71211; ({ const Value t167420[] = {Value(1.0)}; invoke(t167419, NM(143), SITE(104784), t167420, uint32_t(1)); }); })}; invoke(t167413, NM(292), SITE(104785), t167414, uint32_t(3)); }); })});
co_return undefined;
}
Value w11393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68220
Value w11400(const Call& c) { (void)c;     Value a2_71229 = c[0]; 
return ({ const Value t167566 = a2_71229; ({ const Value t167567[] = {Value(1.0)}; invoke(t167566, NM(143), SITE(104887), t167567, uint32_t(1)); }); });
}
// function 68433
static Sleeper g11422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71284 = c.fn->held_()[0]; const Value i_71297 = c.fn->held_()[1]; const Value n3_71288 = c.fn->held_()[2]; const bool walks2_71287 = truthy(c.fn->held_()[3]); const Value b_71296 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168028 = S44_71284; ({ const Value t168029[] = {Value((num(i_71297) * 0.22))}; invoke(t168028, NM(1069), SITE(105203), t168029, uint32_t(1)); }); })});
Value X_71298 = ({ Value t168033 = ({ Value t168030 = get(S44_71284, NM(7), SITE(105204)); add(t168030, Value(((num(i_71297) - ((num(n3_71288) - 1.0) / 2.0)) * 0.8))); }); add(t168033, ({ const Value t168031 = S44_71284; ({ const Value t168032[] = {Value((-0.15)), Value(0.15)}; invoke(t168031, NM(126), SITE(105205), t168032, uint32_t(2)); }); })); });
if (walks2_71287) {
(void)(co_await Each{({ const Value t168034 = b_71296; ({ const Value t168035[] = {X_71298, get(b_71296, NM(493), SITE(105206)), made(SHAPE(270), {Value(0.8)})}; invoke(t168034, NM(1127), SITE(105207), t168035, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168036 = b_71296; ({ const Value t168037[] = {X_71298, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t168036, NM(1146), SITE(105208), t168037, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68520
Value w11435(const Call& c) { (void)c;     Value N8_71321 = c[0]; 
return Value(less(get(N8_71321, NM(613), SITE(105320)), Value(0.25), 1));
}
// own5 69286
Value w11461(const Call& c) { (void)c;     Value a2_71398 = c[0]; Value b_71399 = c[1]; 
return Value(({ Value t168670 = get(a2_71398, NM(846), SITE(105656)); equal(t168670, get(b_71399, NM(846), SITE(105657))); }));
}
// function 70175
Value w11557(const Call& c) { (void)c;     Value g_71719 = c[0]; 
return ({ const Value t169777 = get(g_71719, NM(1390), SITE(106686)); !truthy(t169777) ? t169777 : Value(!truthy(get(g_71719, NM(1135), SITE(106687)))); });
}
// function 70273
Value w11581(const Call& c) { (void)c;     Value q2_71783 = c[0]; 
return element(get(q2_71783, NM(140), SITE(106879)), 1.0);
}
// function 70468
Value w11623(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_71939 = c.fn->held_()[0]; const Value a2_71943 = c.fn->held_()[1]; const Value x_71946 = c.fn->held_()[2]; const Value y_71947 = c.fn->held_()[3]; const double m3_71945 = num(c.fn->held_()[4]);   
return f1916(({ Obj* t170364 = object(2); copyInto(t170364, K2_71939); t170364->put(NM(1083), self); Value{t170364}; }), a2_71943, x_71946, y_71947, m3_71945);
}
// plant 72612
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2458;
}
// function 73299
Value w11898(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73436 = c.fn->held_()[0]; const Value s1_73437 = c.fn->held_()[1]; const double sa_73434 = num(c.fn->held_()[2]); const double ca_73433 = num(c.fn->held_()[3]); const Value k_73435 = c.fn->held_()[4]; const Value s2_73429 = c.fn->held_()[5]; const Value ph_73430 = c.fn->held_()[6]; const double feather2_73438 = num(c.fn->held_()[7]);  Value U2_73439 = c[0]; Value Z7_73440 = c[1]; Value lod_73441 = c[2]; 
Value m3_73442 = ({ const Value t172962[] = {add(Value((num(U2_73439) * 0.1)), s0_73436), add(Value((num(Z7_73440) * 0.1)), s1_73437)}; call(G.fb_2264, undefined, t172962, uint32_t(2)); }); Value m22_73443 = ({ const Value t172963[] = {add(Value((num(U2_73439) * 0.5)), s1_73437), add(Value((num(Z7_73440) * 0.3)), s0_73436)}; call(G.fb_2264, undefined, t172963, uint32_t(2)); }); double y_73444 = ({ double t172964 = (num(U2_73439) * sa_73434); (t172964 + (num(Z7_73440) * ca_73433)); }); double x_73445 = (({ double t172966 = ({ double t172965 = (num(U2_73439) * ca_73433); (t172965 - (num(Z7_73440) * sa_73434)); }); (t172966 + (0.07 * num(m3_73442))); }) * num(k_73435));
double q2_73446 = 0.0;
{ double j_73447 = (-1.0);
for (; (j_73447 < 2.0); (j_73447 = (j_73447 + 1.0))) {
{
double i_73448 = (std::floor(x_73445) + j_73447); Value on14_73449 = ({ const Value t172968[] = {s2_73429, Value(31.0), Value(i_73448)}; call(G.hash_268, undefined, t172968, uint32_t(3)); });
if (less(on14_73449, Value(0.1), 0)) {
continue;
}
double e_73450 = (((x_73445 - i_73448) - 0.5) - (0.3 * (num(({ const Value t172969[] = {s2_73429, Value(33.0), Value(i_73448)}; call(G.hash_268, undefined, t172969, uint32_t(3)); })) - 0.5))); double wd_73451 = (0.13 + (0.15 * num(({ const Value t172970[] = {s2_73429, Value(32.0), Value(i_73448)}; call(G.hash_268, undefined, t172970, uint32_t(3)); })))); Value sh4_73452 = ({ Value t172973 = ({ const Value t172971[] = {Value((((y_73444 * 0.15) + (num(on14_73449) * 7.7)) + (0.12 * e_73450))), Value(({ double t172972 = (num(on14_73449) * 3.3); (t172972 + (num(ph_73430) * 0.003)); }))}; call(G.fb_2264, undefined, t172971, uint32_t(2)); }); add(t172973, Value((0.35 * num(m22_73443)))); }); Value bar4_73453 = ({ const Value t172974[] = {Value((((y_73444 + ((feather2_73438 * e_73450) * 0.7)) * 0.95) + (num(on14_73449) * 5.0))), add(Value((x_73445 * 0.1)), s1_73437)}; call(G.fb_2264, undefined, t172974, uint32_t(2)); }); Value th2_73454 = ({ const Value t172975[] = {add(Value(((y_73444 + ((feather2_73438 * e_73450) * 1.2)) * 2.3)), on14_73449), add(Value((e_73450 * 0.3)), s0_73436)}; call(G.fb_2264, undefined, t172975, uint32_t(2)); }); double v_73455 = ((e_73450 + (0.1 * num(m22_73443))) / wd_73451);
(void)(q2_73446 = ({ double t172981 = q2_73446; (t172981 + ({ double t172980 = (std::exp((((-v_73455) * v_73455) * 1.1)) * num(({ const Value t172976[] = {sh4_73452, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t172976, uint32_t(3)); }))); (t172980 * num(({ const Value t172977[] = {Value(({ double t172979 = (0.62 + (num(({ const Value t172978[] = {Value(0.15), Value(0.85), lod_73441}; call(G.mix3_265, undefined, t172978, uint32_t(3)); })) * num(bar4_73453))); (t172979 + ((0.6 * num(th2_73454)) * num(lod_73441))); }))}; call(G.clamp4_264, undefined, t172977, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.5) * q2_73446)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// when 75579
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73988 = c[0]; 
return Value(({ Value t174800 = ({ const Value t174799[] = {get(q2_73988, NM(268), SITE(110281)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t174799, uint32_t(3)); }); (num(t174800) * (1.0 - num(get(q2_73988, NM(561), SITE(110282))))); }));
}
// gnome 75912
Value w12037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74136 = c[0]; Value e_74137 = c[1]; Value c2_74138 = c[2]; Value P15_74139 = c[3]; Value t_74140 = c[4]; 
(void)({ const Value t175301 = c2_74138; ({ const Value t175302[] = {Value((0.16 * std::sin((num(t_74140) * 1.6))))}; invoke(t175301, NM(279), SITE(110665), t175302, uint32_t(1)); }); });
(void)({ const Value t175303 = self; ({ const Value t175304[] = {c2_74138, P15_74139, Value(0.0), Value(1.25)}; invoke(t175303, NM(3215), SITE(110666), t175304, uint32_t(4)); }); });
return undefined;
}
// boxjack 77962
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value p_75527 = c[0]; Value t178233 = c[1]; if (t178233.undef()) t178233 = Value(0.95); Value h4_75528 = t178233; 
(void)({ const Value t178234 = p_75527; ({ const Value t178235[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t178234, NM(239), SITE(113026), t178235, uint32_t(3)); }); });
for (Walk t178236(listed({Value((-1.0)), Value(1.0)})); t178236.next();) { Value d_75529 = t178236.now();
{
(void)({ const Value t178237 = p_75527; ({ const Value t178238[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75529) * 0.3)), Value(0.07)})}), TX(12076), Value(0.045)}; invoke(t178237, NM(570), SITE(113027), t178238, uint32_t(3)); }); });
(void)({ const Value t178239 = p_75527; ({ const Value t178240[] = {Value((num(d_75529) * 0.3)), Value(0.035), Value(0.035), TX(652)}; invoke(t178239, NM(171), SITE(113028), t178240, uint32_t(4)); }); });
}
}
(void)({ const Value t178241 = p_75527; ({ const Value t178242[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12076), Value(1.0), Value(0.01)}; invoke(t178241, NM(61), SITE(113029), t178242, uint32_t(7)); }); });
(void)({ const Value t178243 = p_75527; ({ const Value t178244[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75528) - 0.86))), TX(12081)}; invoke(t178243, NM(61), SITE(113030), t178244, uint32_t(5)); }); });
(void)({ const Value t178245 = p_75527; ({ const Value t178246[] = {Value((-0.19)), Value((num(h4_75528) - 0.06)), Value(0.38), Value(0.045), TX(1840), Value(1.0), Value(0.01)}; invoke(t178245, NM(61), SITE(113031), t178246, uint32_t(7)); }); });
(void)({ const Value t178247 = p_75527; ({ const Value t178248[] = {listed({listed({Value((-0.18)), Value((num(h4_75528) - 0.02))}), listed({Value((-0.2)), add(h4_75528, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178247, NM(117), SITE(113032), t178248, uint32_t(3)); }); });
(void)({ const Value t178249 = p_75527; ({ const Value t178250[] = {listed({listed({Value(0.18), Value((num(h4_75528) - 0.02))}), listed({Value(0.2), add(h4_75528, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178249, NM(117), SITE(113033), t178250, uint32_t(3)); }); });
(void)({ const Value t178251 = p_75527; ({ const Value t178252[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2406, Value(0.018)}; invoke(t178251, NM(570), SITE(113034), t178252, uint32_t(3)); }); });
return undefined;
}
// bottles 78005
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value p_75538 = c[0]; 
(void)({ const Value t178308 = p_75538; ({ const Value t178309[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t178308, NM(239), SITE(113065), t178309, uint32_t(3)); }); });
for (Walk t178310(listed({listed({Value((-0.13)), Value(1.3), TX(1834)}), listed({Value(0.12), Value(1.12), TX(4132)})})); t178310.next();) { const Value t178311 = listOf(t178310.now()); Value a2_75539 = element(t178311, 0.0); Value h4_75540 = element(t178311, 1.0); Value c2_75541 = element(t178311, 2.0);
{
(void)({ const Value t178312 = p_75538; ({ const Value t178313[] = {Value((num(a2_75539) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75540) - 0.25)), ({ const Value t178314 = p_75538; ({ const Value t178315[] = {Value((num(a2_75539) - 0.1)), Value(0.0), add(a2_75539, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12113)}), listed({Value(0.35), c2_75541}), listed({Value(1.0), TX(12114)})}; invoke(t178314, NM(127), SITE(113066), t178315, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178312, NM(61), SITE(113067), t178313, uint32_t(7)); }); });
(void)({ const Value t178316 = p_75538; ({ const Value t178317[] = {Value((num(a2_75539) - 0.03)), Value((num(h4_75540) - 0.15)), Value(0.06), Value(0.1), TX(4147)}; invoke(t178316, NM(61), SITE(113068), t178317, uint32_t(5)); }); });
(void)({ const Value t178318 = p_75538; ({ const Value t178319[] = {add(a2_75539, Value(0.05)), Value((num(h4_75540) - 0.08)), Value(0.035), TX(794)}; invoke(t178318, NM(171), SITE(113069), t178319, uint32_t(4)); }); });
}
}
(void)({ const Value t178320 = p_75538; ({ const Value t178321[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5932), Value(0.04)}; invoke(t178320, NM(570), SITE(113070), t178321, uint32_t(3)); }); });
(void)({ const Value t178322 = p_75538; ({ const Value t178323[] = {Value(0.24), Value(0.1), Value(0.1), TX(652)}; invoke(t178322, NM(171), SITE(113071), t178323, uint32_t(4)); }); });
(void)({ const Value t178324 = p_75538; ({ const Value t178325[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1835), Value(0.02)}; invoke(t178324, NM(117), SITE(113072), t178325, uint32_t(3)); }); });
(void)({ const Value t178326 = p_75538; ({ const Value t178327[] = {TX(12115), Value(0.0), G.RED8_2412, Value(0.018)}; invoke(t178326, NM(550), SITE(113073), t178327, uint32_t(4)); }); });
(void)({ const Value t178328 = p_75538; ({ const Value t178329[] = {TX(12116), Value(0.0), TX(4284), Value(0.018)}; invoke(t178328, NM(550), SITE(113074), t178329, uint32_t(4)); }); });
return undefined;
}
// function 80359
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value __76377 = c[0]; Value i_76378 = c[1]; 
double e_76379 = ((-18.0) + (num(i_76378) * 0.5));
double q2_76380 = 0.0;
Value at19_76381 = ({ const Value t180081[] = {G.SE_2546, Value(e_76379), G.W4_2569}; call(G.near4_2568, undefined, t180081, uint32_t(3)); });
{ double k_76383 = 0.0;
for (; (k_76383 < 4.0); (k_76383 = (k_76383 + 1.0))) {
if (truthy(({ Value t180083 = G.W4_2569; element(t180083, k_76383); }))) {
{
double j_76384 = ({ double t180084 = (num(at19_76381) - 1.0); (t180084 + k_76383); });
(void)(q2_76380 = ({ double t180089 = q2_76380; (t180089 + ({ Value t180088 = ({ Value t180085 = G.W4_2569; element(t180085, k_76383); }); (num(t180088) * ({ double t180087 = (0.55 * num(element(G.LUX_2552, (j_76384 * 3.0)))); (t180087 + (0.45 * num(({ Value t180086 = G.LUX_2552; element(t180086, (num(add(G.NS_2558, Value(j_76384))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76382 = 0.0;
{ double k_76385 = 0.0;
for (; (k_76385 < 4.0); (k_76385 = (k_76385 + 1.0))) {
if (truthy(({ Value t180091 = G.W4_2569; element(t180091, k_76385); }))) {
(void)(s2_76382 = ({ double t180100 = s2_76382; (t180100 + ({ Value t180099 = ({ Value t180092 = G.W4_2569; element(t180092, k_76385); }); (num(t180099) * ({ double t180098 = (0.55 * num(({ Value t180094 = G.SUN_2551; element(t180094, (({ double t180093 = (num(at19_76381) - 1.0); (t180093 + k_76385); }) * 12.0)); }))); (t180098 + (0.45 * num(({ Value t180097 = G.SUN_2551; element(t180097, (({ double t180096 = (num(G.NS_2558) * 4.0); (t180096 + (({ double t180095 = (num(at19_76381) - 1.0); (t180095 + k_76385); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180102 = Jpow(10.0, q2_76380); (t180102 + ({ double t180101 = Jpow(10.0, s2_76382); (t180101 * Jmax(0.0, std::sin((e_76379 * G.RAD7_2557)))); })); })));
}
// function 81799
Value w12510(const Call& c) { (void)c;   Box* l_76949 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_76953 = c[0]; Value b_76954 = c[1]; 
return Value(less(lengthOf(({ const Value t181308 = l_76949->v; ({ const Value t181309[] = {a3_76953, b_76954}; invoke(t181308, NM(1472), SITE(114878), t181309, uint32_t(2)); }); }), SITE(114879)), Value(0.0), 1));
}
// edgeOf 81889
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value col_76985 = c[0]; Value line10_76986 = c[1]; 
return ({ const Value t181361[] = {({ const Value t181362[] = {col_76985, line10_76986, Value(0.34)}; call(G.mixc3_2555, undefined, t181362, uint32_t(3)); }), ({ const Value t181363[] = {col_76985, G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t181363, uint32_t(3)); }), ({ const Value t181364[] = {Value(({ double t181366 = ({ double t181365 = (num(element(col_76985, 0.0)) * 0.3); (t181365 + (num(element(col_76985, 1.0)) * 0.59)); }); (t181366 + (num(element(col_76985, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t181364, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t181361, uint32_t(3)); });
}
// frac_ 81890
Value w12517(const Call& c) { (void)c;     Value x_76987 = c[0]; 
return Value((num(x_76987) - std::floor(num(x_76987))));
}
// outside3 87984
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77784 = c[0]; Value P15_77785 = c[1]; Value w_77786 = c[2]; Value r4_77787 = c[3]; 
double lit8_77788 = ({ Value t183562 = ({ const Value t183557 = get(K2_77784, NM(207), SITE(116253)); ({ const Value t183558[] = {({ const Value t183559[] = {Value(14.0)}; call(r4_77787, undefined, t183559, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t183557, NM(220), SITE(116254), t183558, uint32_t(4)); }); }); (num(t183562) * ((({ Value t183561 = get(K2_77784, NM(488), SITE(116255)); less(t183561, add(Value(21.5), ({ const Value t183560[] = {Value(15.0)}; call(r4_77787, undefined, t183560, uint32_t(1)); })), 1); }) || less(get(K2_77784, NM(488), SITE(116256)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t183563 = P15_77785; ({ const Value t183564[] = {Value((num(w_77786) * 0.08)), Value(0.35), Value((num(w_77786) * 0.52)), Value(1.95), ({ const Value t183565 = K2_77784; ({ const Value t183566[] = {({ const Value t183567 = K2_77784; ({ const Value t183568[] = {({ const Value t183569 = get(K2_77784, NM(207), SITE(116257)); ({ const Value t183570[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t183569, NM(193), SITE(116258), t183570, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_77788))}; invoke(t183567, NM(556), SITE(116259), t183568, uint32_t(3)); }); })}; invoke(t183565, NM(555), SITE(116260), t183566, uint32_t(1)); }); })}; invoke(t183563, NM(476), SITE(116261), t183564, uint32_t(5)); }); });
(void)({ const Value t183571 = P15_77785; ({ const Value t183572[] = {listed({listed({listed({Value((num(w_77786) * 0.34)), Value(0.35)}), listed({Value((num(w_77786) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t183571, NM(210), SITE(116262), t183572, uint32_t(3)); }); });
{ double e_77789 = 0.0;
for (; (e_77789 < 3.0); (e_77789 = (e_77789 + 1.0))) {
(void)({ const Value t183574 = P15_77785; ({ const Value t183575[] = {Value((num(w_77786) * (0.14 + (0.15 * e_77789)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t183578 = G.SUITS__2730; element(t183578, Jmod(double(i32(({ double t183577 = e_77789; (t183577 + (num(({ const Value t183576[] = {Value(34.0)}; call(r4_77787, undefined, t183576, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t183574, NM(564), SITE(116263), t183575, uint32_t(6)); }); });
} }
(void)({ const Value t183579 = P15_77785; ({ const Value t183580[] = {Value((num(w_77786) * 0.34)), Value(1.3), Value((num(w_77786) * 0.5)), G.WARM4_1157, Value((0.26 * lit8_77788))}; invoke(t183579, NM(572), SITE(116264), t183580, uint32_t(5)); }); });
if (less(get(get(K2_77784, NM(207), SITE(116265)), NM(630), SITE(116266)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t183581[] = {K2_77784}; call(G.snowy_2718, undefined, t183581, uint32_t(1)); }))) {
{
double a2_77790 = (num(w_77786) * 0.12);
(void)({ const Value t183582 = P15_77785; ({ const Value t183583[] = {listed({listed({listed({Value(a2_77790), Value(0.95)}), listed({Value((a2_77790 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_77790), Value(0.0)}), listed({Value(a2_77790), Value(0.95)})}), listed({listed({Value((a2_77790 + 2.8)), Value(0.0)}), listed({Value((a2_77790 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t183582, NM(210), SITE(116267), t183583, uint32_t(3)); }); });
(void)({ const Value t183584 = P15_77785; ({ const Value t183585[] = {({ const Value t183586 = global(NM(122), SITE(116268)); ({ const Value t183587[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12638, "", 2, {Value(a2_77790)}, 2))}; invoke(t183586, NM(123), SITE(116269), t183587, uint32_t(2)); }); }), ({ Value t183589 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t183589, double(i32((num(({ const Value t183588[] = {Value(30.0)}; call(r4_77787, undefined, t183588, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t183584, NM(210), SITE(116270), t183585, uint32_t(3)); }); });
for (Walk t183590(listed({listed({Value(3.4), ({ Value t183593 = G.SUITS__2730; element(t183593, double(i32((num(({ const Value t183592[] = {Value(31.0)}; call(r4_77787, undefined, t183592, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t183595 = G.SUITS__2730; element(t183595, double(i32((num(({ const Value t183594[] = {Value(32.0)}; call(r4_77787, undefined, t183594, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t183590.next();) { const Value t183591 = listOf(t183590.now()); Value e_77793 = element(t183591, 0.0); Value q2_77794 = element(t183591, 1.0);
{
(void)({ const Value t183596 = P15_77785; ({ const Value t183597[] = {add(Value(a2_77790), e_77793), Value(0.82), Value(0.17), Value(0.82), q2_77794}; invoke(t183596, NM(564), SITE(116271), t183597, uint32_t(5)); }); });
}
}
}
} else {
{ double e_77795 = 0.0;
for (; (e_77795 < 3.0); (e_77795 = (e_77795 + 1.0))) {
{
double a2_77796 = ({ double t183599 = (num(w_77786) * 0.12); (t183599 + (e_77795 * 1.5)); });
for (Walk t183600(listed({Value(0.0), Value(1.02)})); t183600.next();) { Value b_77797 = t183600.now();
(void)({ const Value t183601 = P15_77785; ({ const Value t183602[] = {add(Value(a2_77796), b_77797), Value(0.35), Value(0.34), null}; invoke(t183601, NM(349), SITE(116272), t183602, uint32_t(4)); }); });
}
(void)({ const Value t183603 = P15_77785; ({ const Value t183604[] = {listed({listed({listed({Value(a2_77796), Value(0.35)}), listed({Value((a2_77796 + 0.36)), Value(0.84)}), listed({Value((a2_77796 + 0.84)), Value(0.88)}), listed({Value((a2_77796 + 0.46)), Value(0.36)}), listed({Value(a2_77796), Value(0.35)})}), listed({listed({Value((a2_77796 + 1.02)), Value(0.35)}), listed({Value((a2_77796 + 0.84)), Value(0.88)}), listed({Value((a2_77796 + 0.8)), Value(1.04)}), listed({Value((a2_77796 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_77796 + 0.46)), Value(0.36)}), listed({Value((a2_77796 + 0.3)), Value(1.0)})})}), ({ Value t183607 = G.SUITS__2730; element(t183607, Jmod(double(i32(({ double t183606 = e_77795; (t183606 + (num(({ const Value t183605[] = {Value(33.0)}; call(r4_77787, undefined, t183605, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t183603, NM(210), SITE(116273), t183604, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// shape7 89164
Value w12780(const Call& c) { (void)c;     Value up6_78397 = c[0]; Value down5_78398 = c[1]; Value flat12_78399 = c[2]; Value tall2_78400 = c[3]; 
return Value(function(w12781, "", 5, {up6_78397, down5_78398, flat12_78399, tall2_78400}, 2));
}
// arch 90701
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78989 = c[0]; Value i_78990 = c[1]; Value T6_78991 = c[2]; 
const Value t186346 = T6_78991; needObject(t186346); Value r4_78992 = get(t186346, NM(61), SITE(117874)); const Value t186347 = K2_78989; needObject(t186347); Value c2_78993 = get(t186347, NM(186), SITE(117875)); Value L5_78994 = get(t186347, NM(207), SITE(117876)); double m3_78995 = (num(get(T6_78991, NM(302), SITE(117877))) * 1.5); double way4_78996 = (less(({ const Value t186348[] = {Value(9.0)}; call(r4_78992, undefined, t186348, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_78997 = ({ const Value t186349[] = {K2_78989, get(T6_78991, NM(477), SITE(117878)), add(get(T6_78991, NM(8), SITE(117879)), Value(2.0)), Value(m3_78995), get(T6_78991, NM(49), SITE(117880)), Value(way4_78996)}; call(G.pen4_2825, undefined, t186349, uint32_t(6)); }); Value g_78998 = ({ const Value t186350[] = {K2_78989}; call(G.dusk2_2854, undefined, t186350, uint32_t(1)); });
(void)({ const double t186351 = 0.9; set(c2_78993, NM(290), Value(t186351), SITE(117881)); t186351; });
(void)({ const Value t186352 = c2_78993; invoke(t186352, NM(119), SITE(117882), nullptr, uint32_t(0)); });
Value l_79000 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79001 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t186353 = l_79000; ({ const Value t186354[] = {Value(function(w12897, "", 2, {c2_78993, P15_78997}, 2))}; invoke(t186353, NM(21), SITE(117883), t186354, uint32_t(1)); }); });
(void)({ const Value t186355 = c2_78993; invoke(t186355, NM(277), SITE(117884), nullptr, uint32_t(0)); });
(void)({ const Value t186356 = q2_79001; ({ const Value t186357[] = {Value(function(w12898, "", 2, {c2_78993, P15_78997}, 2))}; invoke(t186356, NM(21), SITE(117885), t186357, uint32_t(1)); }); });
(void)({ const Value t186358 = c2_78993; invoke(t186358, NM(277), SITE(117886), nullptr, uint32_t(0)); });
(void)({ const Value t186359 = f12896(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_78989, i_78990, L5_78994, g_78998); set(c2_78993, NM(27), t186359, SITE(117887)); t186359; });
(void)({ const Value t186360 = c2_78993; ({ const Value t186361[] = {TX(194)}; invoke(t186360, NM(204), SITE(117888), t186361, uint32_t(1)); }); });
(void)({ const Value t186362 = get(T6_78991, NM(49), SITE(117889)); set(c2_78993, NM(289), t186362, SITE(117890)); t186362; });
(void)({ const Value t186363 = c2_78993; invoke(t186363, NM(291), SITE(117891), nullptr, uint32_t(0)); });
(void)({ const Value t186364[] = {Value((num(({ const Value t186365[] = {K2_78989}; call(G.sunSide_1153, undefined, t186365, uint32_t(1)); })) * way4_78996)), Value(function(w12899, "", 2, {P15_78997, K2_78989, L5_78994}, 2))}; call(G.halves_1154, undefined, t186364, uint32_t(2)); });
(void)({ const Value t186366 = P15_78997; ({ const Value t186367[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t186368 = K2_78989; ({ const Value t186369[] = {({ const Value t186370 = get(K2_78989, NM(207), SITE(117892)); ({ const Value t186371[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186370, NM(193), SITE(117893), t186371, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_78994, NM(575), SITE(117894)))))))}; invoke(t186368, NM(555), SITE(117895), t186369, uint32_t(2)); }); }), Value(false)}; invoke(t186366, NM(562), SITE(117896), t186367, uint32_t(3)); }); });
(void)({ const Value t186372 = P15_78997; ({ const Value t186373[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t186374 = K2_78989; ({ const Value t186375[] = {({ const Value t186376 = get(K2_78989, NM(207), SITE(117897)); ({ const Value t186377[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t186376, NM(193), SITE(117898), t186377, uint32_t(1)); }); }), Value(0.6)}; invoke(t186374, NM(555), SITE(117899), t186375, uint32_t(2)); }); }), Value(0.8)}; invoke(t186372, NM(210), SITE(117900), t186373, uint32_t(3)); }); });
(void)({ r4_78992; undefined; });
return undefined;
}
// burros 90899
Value w12923(const Call& c) { (void)c;     Value K2_79145 = c[0]; Value q2_79146 = c[1]; Value T6_79147 = c[2]; 
(void)({ const Value t186859 = K2_79145; ({ const Value t186860[] = {q2_79146, TX(1218), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186861 = T6_79147; ({ const Value t186862[] = {Value(1.0)}; invoke(t186861, NM(61), SITE(118262), t186862, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79146, NM(493), SITE(118263)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12539), TX(12540)}), listed({TX(1221), TX(12541)}), listed({TX(12542), TX(12543)}), listed({TX(12544), TX(12545)})})})}; invoke(t186859, NM(1570), SITE(118264), t186860, uint32_t(3)); }); });
return undefined;
}
// sweptShop 91351
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79393 = c[0]; Value i_79394 = c[1]; Value B14_79395 = c[2]; Value T6_79396 = c[3]; 
Value P15_79397 = ({ const Value t187508[] = {K2_79393, ({ const Value t187509 = B14_79395; ({ const Value t187510[] = {Value(0.0)}; invoke(t187509, NM(477), SITE(118705), t187510, uint32_t(1)); }); }), ({ const Value t187511 = B14_79395; ({ const Value t187512[] = {Value(0.0)}; invoke(t187511, NM(560), SITE(118706), t187512, uint32_t(1)); }); }), get(B14_79395, NM(302), SITE(118707)), get(T6_79396, NM(190), SITE(118708))}; call(G.pen4_2825, undefined, t187508, uint32_t(5)); }); const Value t187513 = K2_79393; needObject(t187513); Value c2_79399 = get(t187513, NM(186), SITE(118709)); Value L5_79400 = get(t187513, NM(207), SITE(118710)); Value n3_79401 = ({ const Value t187514 = get(i_79394, NM(91), SITE(118711)); truthy(t187514) ? t187514 : TX(5282); });
(void)({ const double t187515 = 1.0; set(c2_79399, NM(290), Value(t187515), SITE(118712)); t187515; });
(void)({ const Value t187516 = P15_79397; ({ const Value t187517[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f12968(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79393, T6_79396)}; invoke(t187516, NM(476), SITE(118713), t187517, uint32_t(5)); }); });
(void)({ const Value t187518 = T6_79396; ({ const Value t187519[] = {B14_79395}; invoke(t187518, NM(673), SITE(118714), t187519, uint32_t(1)); }); });
(void)({ const Value t187520 = P15_79397; ({ const Value t187521[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f12968(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79393, T6_79396)}; invoke(t187520, NM(476), SITE(118715), t187521, uint32_t(5)); }); });
(void)({ const Value t187522 = P15_79397; ({ const Value t187523[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t187524 = K2_79393; ({ const Value t187525[] = {({ const Value t187526 = K2_79393; ({ const Value t187527[] = {({ const Value t187528 = T6_79396; ({ const Value t187529[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t187528, NM(876), SITE(118716), t187529, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79400, NM(65), SITE(118717)))))}; invoke(t187526, NM(556), SITE(118718), t187527, uint32_t(3)); }); })}; invoke(t187524, NM(555), SITE(118719), t187525, uint32_t(1)); }); }), Value(false)}; invoke(t187522, NM(476), SITE(118720), t187523, uint32_t(6)); }); });
double size2_79402 = Jmin(0.74, (15.0 / num(lengthOf(n3_79401, SITE(118721)))));
if (less(get(L5_79400, NM(65), SITE(118722)), Value(0.25), 1)) {
(void)({ const Value t187530[] = {K2_79393, P15_79397, n3_79401, Value((-1.7)), Value(3.86), Value(size2_79402), get(G.NEON2_2822, NM(1107), SITE(118723)), ({ const Value t187531[] = {K2_79393, get(i_79394, NM(492), SITE(118724))}; call(G.flick2_2829, undefined, t187531, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187530, uint32_t(8)); });
} else {
(void)({ const Value t187532 = P15_79397; ({ const Value t187533[] = {n3_79401, Value((-1.7)), Value(3.86), Value(size2_79402), f12968(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79393, T6_79396)}; invoke(t187532, NM(39), SITE(118725), t187533, uint32_t(5)); }); });
}
(void)({ const Value t187534 = P15_79397; ({ const Value t187535[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f12968(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79393, T6_79396)}; invoke(t187534, NM(476), SITE(118726), t187535, uint32_t(5)); }); });
(void)({ const Value t187536 = P15_79397; ({ const Value t187537[] = {TX(11893), Value(8.95), Value(0.6), Value(0.56), ({ const Value t187538 = K2_79393; ({ const Value t187539[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187538, NM(555), SITE(118727), t187539, uint32_t(2)); }); })}; invoke(t187536, NM(39), SITE(118728), t187537, uint32_t(5)); }); });
(void)({ const Value t187540 = P15_79397; ({ const Value t187541[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12968(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79393, T6_79396)}; invoke(t187540, NM(476), SITE(118729), t187541, uint32_t(5)); }); });
(void)({ const Value t187542 = P15_79397; ({ const Value t187543[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187544 = K2_79393; ({ const Value t187545[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187544, NM(555), SITE(118730), t187545, uint32_t(2)); }); })}; invoke(t187542, NM(39), SITE(118731), t187543, uint32_t(5)); }); });
return undefined;
}
// species 93315
Value w13097(const Call& c) { (void)c;     Value r4_79836 = c[0]; 
return (less(r4_79836, Value(0.5), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79836, Value(0.72), 0) ? listed({TX(12835), Value(2.0), Value(4.6)}) : (less(r4_79836, Value(0.86), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : listed({TX(542), Value(0.7), Value(2.8)}))));
}
// function 93465
Value w13124(const Call& c) { (void)c;   const Value R6_79971 = c.fn->held_()[0];  Value p_79976 = c[0]; 
return ({ Arr* t188447 = array(1); spread(t188447, p_79976); const Value t188447r = call(R6_79971, undefined, t188447->a, uint32_t(t188447->n)); keep(t188447); t188447r; });
}
// W9 94531
double f13220(double u_80619) { 
return (110.0 + (420.0 * Jpow(u_80619, 0.7)));
}
// function 94708
Value w13238(const Call& c) { Globals& G = *now_; (void)c;   const double a2_80734 = num(c.fn->held_()[0]); const double W9_80724 = num(c.fn->held_()[1]);  Value q2_80737 = c[0]; 
return listed({listed({Value((a2_80734 + ((num(q2_80737) * W9_80724) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_80737)) / 6.0)))))}), listed({Value((a2_80734 + (W9_80724 * num(({ const Value t190656[] = {Value((num(q2_80737) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t190656, uint32_t(3)); }))))), Value(3.0)})});
}
// board4 94921
Value w13269(const Call& c) { (void)c;     Value P15_80888 = c[0]; Value t_80889 = c[1]; Value a2_80890 = c[2]; Value b_80891 = c[3]; Value size2_80892 = c[4]; Value q2_80893 = c[5]; Value post2_80894 = c[6]; 
double w_80895 = (((num(lengthOf(t_80889, SITE(120794))) * num(size2_80892)) * 0.62) + 0.5);
if (!equal(post2_80894, ({ 0.0; undefined; }))) {
(void)({ const Value t191035 = P15_80888; ({ const Value t191036[] = {listed({listed({listed({Value((num(a2_80890) - (w_80895 * 0.4))), post2_80894}), listed({Value((num(a2_80890) - (w_80895 * 0.4))), b_80891})}), listed({listed({add(a2_80890, Value((w_80895 * 0.4))), post2_80894}), listed({add(a2_80890, Value((w_80895 * 0.4))), b_80891})})}), get(P15_80888, NM(190), SITE(120795)), Value(1.0)}; invoke(t191035, NM(210), SITE(120796), t191036, uint32_t(3)); }); });
}
(void)({ const Value t191037 = P15_80888; ({ const Value t191038[] = {Value((num(a2_80890) - (w_80895 / 2.0))), b_80891, Value(w_80895), Value((num(size2_80892) * 1.3)), q2_80893}; invoke(t191037, NM(476), SITE(120797), t191038, uint32_t(5)); }); });
(void)({ const Value t191039 = P15_80888; ({ const Value t191040[] = {t_80889, a2_80890, add(b_80891, Value((num(size2_80892) * 0.32))), size2_80892, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191039, NM(39), SITE(120798), t191040, uint32_t(5)); }); });
return undefined;
}
// h4 95238
Value f13309(double j_81113, Value q2_81098, Box* e_81104) { Globals& G = *now_; 
return ({ const Value t191531[] = {get(q2_81098, NM(495), SITE(121116)), e_81104->v, Value((j_81113 + 80.0))}; call(G.hash_268, undefined, t191531, uint32_t(3)); });
}
// function 95279
Value w13313(const Call& c) { (void)c;     Value a2_81133 = c[0]; 
return listed({listed({a2_81133, Value(1.02)}), listed({a2_81133, Value(1.36)})});
}
// ring2 96156
Value w13419(const Call& c) { (void)c;     Value n3_81703 = c[0]; Value f3_81704 = c[1]; 
return ({ const Value t192948 = global(NM(122), SITE(122005)); ({ const Value t192949[] = {made(SHAPE(6), {add(n3_81703, Value(1.0))}), Value(function(w13420, "", 2, {f3_81704, n3_81703}, 2))}; invoke(t192948, NM(123), SITE(122006), t192949, uint32_t(2)); }); });
}
// palm3 97537
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82266 = c[0]; 
double lean6_82268 = (0.2 * (num(f13512(1.0, s2_82266)) - 0.5)); Value L5_82269 = Value(array()); Value W9_82270 = listed({({ const Value t194300[] = {Value(0.0), Value(0.0), Value((lean6_82268 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3055, undefined, t194300, uint32_t(6)); }), ({ const Value t194301[] = {Value((lean6_82268 * 0.5)), Value(0.5), Value(lean6_82268), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3055, undefined, t194301, uint32_t(6)); })}); double n3_82271 = 9.0;
{ double i_82273 = 0.0;
for (; (i_82273 < n3_82271); (i_82273 = (i_82273 + 1.0))) {
{
double a2_82274 = ({ double t194303 = ((-1.9) + ((3.8 * i_82273) / (n3_82271 - 1.0))); (t194303 + (0.16 * (num(f13512((3.0 + i_82273), s2_82266)) - 0.5))); }); double r4_82275 = (0.26 + (0.05 * num(f13512((20.0 + i_82273), s2_82266)))); double x_82276 = (lean6_82268 + (std::sin(a2_82274) * r4_82275)); double y_82277 = ((0.84 + ((std::cos(a2_82274) * r4_82275) * 0.62)) - (0.03 * std::fabs(a2_82274))); double cx_82278 = (lean6_82268 + ((std::sin(a2_82274) * r4_82275) * 0.55)); double cy_82279 = ((0.84 + ((std::cos(a2_82274) * r4_82275) * 0.62)) + 0.05);
(void)({ const Value t194304 = L5_82269; ({ const Value t194305[] = {listed({listed({Value(lean6_82268), Value(0.84)}), listed({Value(cx_82278), Value(cy_82279)}), listed({Value(x_82276), Value(y_82277)}), listed({Value((((cx_82278 * 0.96) + (lean6_82268 * 0.04)) + (std::cos(a2_82274) * 0.03))), Value((cy_82279 - 0.06))})})}; invoke(t194304, NM(2), SITE(122759), t194305, uint32_t(1)); }); });
}
} }
return ({ const Value t194306[] = {({ const Value t194307[] = {L5_82269, W9_82270}; call(G.many2_3054, undefined, t194307, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194306, uint32_t(2)); });
}
// function 98729
Value w13699(const Call& c) { (void)c;   const Value T6_83108 = c.fn->held_()[0]; const Value K2_83106 = c.fn->held_()[1]; const Value i_83107 = c.fn->held_()[2];   
return f13697(listed({listed({TX(13039), Value((-20.0)), Value(1.0)}), listed({TX(13039), Value((-15.0)), Value(1.0)}), listed({TX(1604), Value(20.0), Value((-1.0))}), listed({TX(1550), Value(32.0), Value((-1.0))})}), T6_83108, K2_83106, i_83107);
}
// top3 99092
double f13739(double a2_83357, double h4_83349, Value i_83340) { Globals& G = *now_; 
return ((h4_83349 * (1.0 - (0.28 * Jpow(std::fabs(a2_83357), 1.6)))) + (6.0 * num(({ const Value t197078[] = {get(i_83340, NM(492), SITE(124530)), Value(3.0), Value((a2_83357 * 5.0))}; call(G.noise_269, undefined, t197078, uint32_t(3)); }))));
}
// function 100158
Value w13832(const Call& c) { (void)c;     Value v_83753 = c[0]; 
return Value((num(v_83753) * 0.8));
}
// behind4 100382
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83843 = c[0]; 
return f3051(K2_83843, made(SHAPE(2073), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13862, "kinds", 1, {}, 2)), G.draw3_3155}));
}
// P26 100511
Value w13873(const Call& c) { (void)c;     Value t_83885 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_83885 : ({ const Value t198672[] = {t_83885}; construct(global(NM(274), SITE(125486)), t198672, uint32_t(1)); }));
}
// text 100581
Value w13886(const Call& c) { (void)c;   const Value m3_83895 = c.fn->held_()[0]; const Value K2_83892 = c.fn->held_()[1]; const Value c2_83898 = c.fn->held_()[2]; const Value X_83899 = c.fn->held_()[3]; const Value Y_83900 = c.fn->held_()[4]; const Value x_83893 = c.fn->held_()[5]; const Value dir_83897 = c.fn->held_()[6]; const Value y_83894 = c.fn->held_()[7];  Value t_83929 = c[0]; Value a2_83930 = c[1]; Value b_83931 = c[2]; Value h4_83932 = c[3]; Value col_83933 = c[4]; Value t198742 = c[5]; if (t198742.undef()) t198742 = TX(11); Value al_83934 = t198742; Value t198743 = c[6]; if (t198743.undef()) t198743 = Value(700.0); Value w_83935 = t198743; 
if (((num(h4_83932) * num(m3_83895)) < 3.4)) {
return undefined;
}
(void)({ const Value t198746 = ({ const Value t198744 = K2_83892; ({ const Value t198745[] = {Value((num(h4_83932) * num(m3_83895))), w_83935}; invoke(t198744, NM(586), SITE(125539), t198745, uint32_t(2)); }); }); set(c2_83898, NM(26), t198746, SITE(125540)); t198746; });
(void)({ const Value t198747 = al_83934; set(c2_83898, NM(31), t198747, SITE(125541)); t198747; });
(void)({ const Value t198748 = col_83933; set(c2_83898, NM(27), t198748, SITE(125542)); t198748; });
(void)({ const Value t198749 = c2_83898; ({ const Value t198750[] = {t_83929, f13879(a2_83930, x_83893, m3_83895, dir_83897), Value(f13880(b_83931, y_83894, m3_83895))}; invoke(t198749, NM(33), SITE(125543), t198750, uint32_t(3)); }); });
(void)({ const Value t198751 = TX(13); set(c2_83898, NM(31), t198751, SITE(125544)); t198751; });
return undefined;
}
// neonText2 100606
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83955 = c[0]; Value P15_83956 = c[1]; Value t_83957 = c[2]; Value a2_83958 = c[3]; Value b_83959 = c[4]; Value h4_83960 = c[5]; Value col_83961 = c[6]; Value t198798 = c[7]; if (t198798.undef()) t198798 = Value(1.0); Value on14_83962 = t198798; Value t198799 = c[8]; if (t198799.undef()) t198799 = TX(11); Value al_83963 = t198799; 
double n3_83964 = (num(get(get(K2_83955, NM(207), SITE(125572)), NM(65), SITE(125573))) * num(on14_83962)); const Value t198800 = K2_83955; needObject(t198800); Value c2_83965 = get(t198800, NM(186), SITE(125574));
if (((num(h4_83960) * num(get(P15_83956, NM(302), SITE(125575)))) < 3.4)) {
return undefined;
}
(void)({ const Value t198803 = ({ const Value t198801 = K2_83955; ({ const Value t198802[] = {Value((num(h4_83960) * num(get(P15_83956, NM(302), SITE(125576))))), Value(700.0)}; invoke(t198801, NM(586), SITE(125577), t198802, uint32_t(2)); }); }); set(c2_83965, NM(26), t198803, SITE(125578)); t198803; });
(void)({ const Value t198804 = al_83963; set(c2_83965, NM(31), t198804, SITE(125579)); t198804; });
Value q2_83966 = ({ const Value t198805[] = {Value(n3_83964), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198805, uint32_t(3)); });
if ((n3_83964 > 0.02)) {
{
(void)({ const Value t198808 = ({ const Value t198806 = K2_83955; ({ const Value t198807[] = {col_83961, Value((0.3 * n3_83964))}; invoke(t198806, NM(555), SITE(125580), t198807, uint32_t(2)); }); }); set(c2_83965, NM(289), t198808, SITE(125581)); t198808; });
(void)({ const double t198809 = 3.0; set(c2_83965, NM(290), Value(t198809), SITE(125582)); t198809; });
(void)({ const Value t198810 = c2_83965; ({ const Value t198811[] = {t_83957, ({ const Value t198812 = P15_83956; ({ const Value t198813[] = {a2_83958}; invoke(t198812, NM(477), SITE(125583), t198813, uint32_t(1)); }); }), ({ const Value t198814 = P15_83956; ({ const Value t198815[] = {b_83959}; invoke(t198814, NM(560), SITE(125584), t198815, uint32_t(1)); }); })}; invoke(t198810, NM(1895), SITE(125585), t198811, uint32_t(3)); }); });
}
}
(void)({ const Value t198828 = ({ const Value t198816 = K2_83955; ({ const Value t198817[] = {({ const Value t198818 = K2_83955; ({ const Value t198819[] = {({ const Value t198820 = K2_83955; ({ const Value t198821[] = {({ const Value t198822 = get(K2_83955, NM(207), SITE(125586)); ({ const Value t198823[] = {({ const Value t198824 = K2_83955; ({ const Value t198825[] = {col_83961, G.WHITE14_3164, Value(0.3)}; invoke(t198824, NM(556), SITE(125587), t198825, uint32_t(3)); }); })}; invoke(t198822, NM(193), SITE(125588), t198823, uint32_t(1)); }); }), get(get(K2_83955, NM(207), SITE(125589)), NM(104), SITE(125590)), Value(0.15)}; invoke(t198820, NM(556), SITE(125591), t198821, uint32_t(3)); }); }), ({ const Value t198826 = K2_83955; ({ const Value t198827[] = {col_83961, G.WHITE14_3164, Value(0.45)}; invoke(t198826, NM(556), SITE(125592), t198827, uint32_t(3)); }); }), q2_83966}; invoke(t198818, NM(556), SITE(125593), t198819, uint32_t(3)); }); }), Value((1.0 - ((num(q2_83966) * 0.7) * (1.0 - n3_83964))))}; invoke(t198816, NM(555), SITE(125594), t198817, uint32_t(2)); }); }); set(c2_83965, NM(27), t198828, SITE(125595)); t198828; });
(void)({ const Value t198829 = c2_83965; ({ const Value t198830[] = {t_83957, ({ const Value t198831 = P15_83956; ({ const Value t198832[] = {a2_83958}; invoke(t198831, NM(477), SITE(125596), t198832, uint32_t(1)); }); }), ({ const Value t198833 = P15_83956; ({ const Value t198834[] = {b_83959}; invoke(t198833, NM(560), SITE(125597), t198834, uint32_t(1)); }); })}; invoke(t198829, NM(33), SITE(125598), t198830, uint32_t(3)); }); });
(void)({ const Value t198835 = TX(13); set(c2_83965, NM(31), t198835, SITE(125599)); t198835; });
(void)({ const double t198836 = 1.0; set(c2_83965, NM(290), Value(t198836), SITE(125600)); t198836; });
return undefined;
}
// put7 100846
Value f13922(double n3_84183, double w_84184, double y_84185, double rx_84186, double ry_84187, double k_84188, Value m3_84181, Value s2_84180) { Globals& G = *now_; 
{ double i_84189 = 0.0;
for (; (i_84189 < n3_84183); (i_84189 = (i_84189 + 1.0))) {
{
double u_84190 = ((n3_84183 > 1.0) ? (((i_84189 / (n3_84183 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199135 = m3_84181; ({ const Value t199136[] = {({ const Value t199137[] = {Value((({ double t199138 = (num(s2_84180) * 17.0); (t199138 + i_84189); }) + k_84188)), Value(((u_84190 * w_84184) + (0.06 * (num(({ const Value t199139[] = {s2_84180, Value(i_84189), Value(k_84188)}; call(G.hash_268, undefined, t199139, uint32_t(3)); })) - 0.5)))), Value((y_84185 + ((0.1 * (num(({ const Value t199140[] = {s2_84180, Value(i_84189), Value((k_84188 + 1.0))}; call(G.hash_268, undefined, t199140, uint32_t(3)); })) - 0.5)) * (truthy(k_84188) ? 1.0 : 0.4)))), Value((rx_84186 * (0.85 + (0.3 * num(({ const Value t199141[] = {s2_84180, Value(i_84189), Value((k_84188 + 2.0))}; call(G.hash_268, undefined, t199141, uint32_t(3)); })))))), Value(ry_84187), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t199137, uint32_t(7)); })}; invoke(t199135, NM(2), SITE(125673), t199136, uint32_t(1)); }); });
}
} }
return undefined;
}
// bougain 103581
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85398 = c[0]; Value P15_85399 = c[1]; Value a2_85400 = c[2]; Value b_85401 = c[3]; Value w_85402 = c[4]; Value h4_85403 = c[5]; Value s2_85404 = c[6]; Value mat5_85405 = c[7]; 
(void)({ const Value t202531 = P15_85399; ({ const Value t202532[] = {({ const Value t202533[] = {s2_85404, a2_85400, b_85401, w_85402, h4_85403, Value(25.0), Value(0.22)}; call(G.blob2_3187, undefined, t202533, uint32_t(7)); }), ({ const Value t202534[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85405, undefined, t202534, uint32_t(1)); }), Value(false)}; invoke(t202531, NM(562), SITE(127919), t202532, uint32_t(3)); }); });
(void)({ const Value t202535[] = {P15_85399, add(s2_85404, Value(5.0)), a2_85400, b_85401, Value((num(w_85402) * 0.8)), Value((num(h4_85403) * 0.8)), ({ const Value t202536[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85405, undefined, t202536, uint32_t(1)); }), ({ const Value t202537[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85405, undefined, t202537, uint32_t(1)); })}; call(G.bloom_3186, undefined, t202535, uint32_t(8)); });
return undefined;
}
// cabbages 104713
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86016 = c[0]; Value q2_86017 = c[1]; Value T6_86018 = c[2]; 
Value f3_86019 = get(T6_86018, NM(204), SITE(129055)); const Value t204458 = K2_86016; needObject(t204458); Value c2_86020 = get(t204458, NM(186), SITE(129056));
{ double j_86022 = 5.0;
for (; (j_86022 >= 0.0); (j_86022 = (j_86022 - 1.0))) {
{
Value z_86023 = ({ Value t204460 = get(q2_86017, NM(493), SITE(129057)); add(t204460, Value((j_86022 * 1.5))); }); const Value t204462 = listOf(({ const Value t204461[] = {K2_86016, get(q2_86017, NM(103), SITE(129058)), z_86023}; call(G.foot4_3225, undefined, t204461, uint32_t(3)); })); Value x_86024 = element(t204462, 0.0); Value y_86025 = element(t204462, 1.0); Value m3_86026 = element(t204462, 2.0); bool on14_86027 = (Jmod(j_86022, 3.0) == 2.0); double w_86028 = (9.0 - (0.3 * j_86022));
(void)({ const Value t204464 = ({ const Value t204463[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_86019, undefined, t204463, uint32_t(1)); }); set(c2_86020, NM(27), t204464, SITE(129059)); t204464; });
(void)({ const Value t204465 = c2_86020; ({ const Value t204466[] = {Value((num(x_86024) - (w_86028 * num(m3_86026)))), Value((num(y_86025) - (0.16 * num(m3_86026)))), Value(((w_86028 * 2.0) * num(m3_86026))), Value(((0.3 * num(m3_86026)) + 1.0))}; invoke(t204465, NM(46), SITE(129060), t204466, uint32_t(4)); }); });
(void)({ const Value t204467 = c2_86020; invoke(t204467, NM(119), SITE(129061), nullptr, uint32_t(0)); });
{ double e_86029 = 0.0;
for (; (e_86029 < 26.0); (e_86029 = (e_86029 + 1.0))) {
{
Value px3_86030 = add(x_86024, Value(((((-w_86028) + 0.4) + ((e_86029 * ((2.0 * w_86028) - 0.8)) / 25.0)) * num(m3_86026))));
if (on14_86027) {
{
(void)({ const Value t204469 = c2_86020; ({ const Value t204470[] = {px3_86030, y_86025}; invoke(t204469, NM(326), SITE(129062), t204470, uint32_t(2)); }); });
(void)({ const Value t204471 = c2_86020; ({ const Value t204472[] = {Value((num(px3_86030) - (0.1 * num(m3_86026)))), Value((num(y_86025) - (0.5 * num(m3_86026))))}; invoke(t204471, NM(276), SITE(129063), t204472, uint32_t(2)); }); });
(void)({ const Value t204473 = c2_86020; ({ const Value t204474[] = {px3_86030, y_86025}; invoke(t204473, NM(326), SITE(129064), t204474, uint32_t(2)); }); });
(void)({ const Value t204475 = c2_86020; ({ const Value t204476[] = {add(px3_86030, Value((0.12 * num(m3_86026)))), Value((num(y_86025) - (0.46 * num(m3_86026))))}; invoke(t204475, NM(276), SITE(129065), t204476, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t204477 = c2_86020; ({ const Value t204478[] = {add(px3_86030, Value((0.26 * num(m3_86026)))), Value((num(y_86025) - (0.16 * num(m3_86026))))}; invoke(t204477, NM(326), SITE(129066), t204478, uint32_t(2)); }); });
(void)({ const Value t204479 = c2_86020; ({ const Value t204480[] = {px3_86030, Value((num(y_86025) - (0.16 * num(m3_86026)))), Value((0.26 * num(m3_86026))), Value((0.18 * num(m3_86026))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204479, NM(324), SITE(129067), t204480, uint32_t(7)); }); });
}
}
}
} }
if (on14_86027) {
{
(void)({ const Value t204482 = ({ const Value t204481[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_86019, undefined, t204481, uint32_t(1)); }); set(c2_86020, NM(289), t204482, SITE(129068)); t204482; });
(void)({ const double t204483 = Jmax(1.0, (0.07 * num(m3_86026))); set(c2_86020, NM(290), Value(t204483), SITE(129069)); t204483; });
(void)({ const Value t204484 = c2_86020; invoke(t204484, NM(291), SITE(129070), nullptr, uint32_t(0)); });
(void)({ const double t204485 = 0.9; set(c2_86020, NM(290), Value(t204485), SITE(129071)); t204485; });
}
} else {
{
(void)({ const Value t204487 = ({ const Value t204486[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86019, undefined, t204486, uint32_t(1)); }); set(c2_86020, NM(27), t204487, SITE(129072)); t204487; });
(void)({ const Value t204488 = c2_86020; invoke(t204488, NM(204), SITE(129073), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86031 = 0.0;
for (; (e_86031 < 2.0); (e_86031 = (e_86031 + 1.0))) {
(void)({ const Value t204490[] = {K2_86016, Value(({ double t204491 = (num(get(q2_86017, NM(103), SITE(129074))) - 4.0); (t204491 + (e_86031 * 7.0)); })), Value((num(get(q2_86017, NM(493), SITE(129075))) - 0.4)), ({ Value t204492 = get(q2_86017, NM(495), SITE(129076)); add(t204492, Value(e_86031)); }), made(SHAPE(56), {TX(1076), Value((truthy(e_86031) ? (-1.0) : 1.0))})}; call(G.farmer_3227, undefined, t204490, uint32_t(5)); });
} }
Value P15_86021 = ({ const Value t204493[] = {K2_86016, ({ Value t204494 = get(T6_86018, NM(7), SITE(129077)); add(t204494, Value((1.2 * num(get(T6_86018, NM(302), SITE(129078)))))); }), get(T6_86018, NM(8), SITE(129079)), get(T6_86018, NM(302), SITE(129080)), get(T6_86018, NM(190), SITE(129081))}; call(G.pen5_3174, undefined, t204493, uint32_t(5)); });
(void)({ const Value t204495 = P15_86021; ({ const Value t204496[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t204497[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_86019, undefined, t204497, uint32_t(1)); })}; invoke(t204495, NM(747), SITE(129082), t204496, uint32_t(2)); }); });
(void)({ const Value t204498 = P15_86021; ({ const Value t204499[] = {({ const Value t204500[] = {get(q2_86017, NM(495), SITE(129083)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t204500, uint32_t(7)); }), ({ const Value t204501[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86019, undefined, t204501, uint32_t(1)); })}; invoke(t204498, NM(562), SITE(129084), t204499, uint32_t(2)); }); });
return undefined;
}
// w 105671
double f14225(double y_86443) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86443 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t205541[] = {Value(y_86443), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t205541, uint32_t(3)); }))));
}
// function 105957
Value w14255(const Call& c) { (void)c;   const Value K2_86648 = c.fn->held_()[0]; const Value i_86649 = c.fn->held_()[1];   
{ double e_86666 = 0.0;
for (; (e_86666 < 4.0); (e_86666 = (e_86666 + 1.0))) {
(void)({ double t206219 = ({ double t206217 = (num(get(i_86649, NM(103), SITE(130064))) - 20.0); (t206217 + (e_86666 * 13.0)); }); double t206220 = (num(get(i_86649, NM(493), SITE(130065))) - 2.0); Value t206221 = ({ Value t206218 = get(i_86649, NM(492), SITE(130066)); add(t206218, Value(e_86666)); }); f3255(K2_86648, Value(t206219), Value(t206220), t206221, Value((truthy(double(i32(e_86666) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// desertwell 105983
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86681 = c[0]; Value i_86682 = c[1]; Value T6_86683 = c[2]; 
Value P15_86684 = ({ const Value t206276[] = {K2_86681, T6_86683, ({ const Value t206277[] = {T6_86683}; call(G.flip2_3293, undefined, t206277, uint32_t(1)); })}; call(G.P02_3290, undefined, t206276, uint32_t(3)); }); Value wood5_86685 = ({ const Value t206278 = T6_86683; ({ const Value t206279[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t206278, NM(559), SITE(130091), t206279, uint32_t(1)); }); }); double u_86686 = (0.5 + (0.5 * std::sin((num(get(K2_86681, NM(502), SITE(130092))) * 0.22))));
(void)({ const Value t206280 = P15_86684; ({ const Value t206281[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t206282 = T6_86683; ({ const Value t206283[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t206282, NM(559), SITE(130093), t206283, uint32_t(1)); }); })}; invoke(t206280, NM(747), SITE(130094), t206281, uint32_t(2)); }); });
(void)({ const Value t206284 = P15_86684; ({ const Value t206285[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_86685, Value(Jmax(1.4, (0.2 * num(get(T6_86683, NM(302), SITE(130095))))))}; invoke(t206284, NM(210), SITE(130096), t206285, uint32_t(3)); }); });
(void)({ const Value t206286 = P15_86684; ({ const Value t206287[] = {Value(0.0), Value(3.0), Value(0.36), wood5_86685}; invoke(t206286, NM(349), SITE(130097), t206287, uint32_t(4)); }); });
(void)({ const Value t206288 = P15_86684; ({ const Value t206289[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_86686))), Value(0.9)})})}), get(T6_86683, NM(49), SITE(130098)), Value(0.9)}; invoke(t206288, NM(210), SITE(130099), t206289, uint32_t(3)); }); });
(void)({ const Value t206290 = K2_86681; ({ const Value t206291[] = {TX(13054), ({ Value t206292 = get(i_86682, NM(103), SITE(130100)); add(t206292, Value((num(get(P15_86684, NM(370), SITE(130101))) * (8.0 + (8.0 * u_86686))))); }), get(i_86682, NM(493), SITE(130102)), made(SHAPE(481), {((std::cos((num(get(K2_86681, NM(502), SITE(130105))) * 0.22)) > 0.0) ? get(P15_86684, NM(370), SITE(130103)) : Value((-num(get(P15_86684, NM(370), SITE(130104)))))), Value(((num(get(K2_86681, NM(502), SITE(130106))) * 0.22) * 4.0)), TX(13193), get(K2_86681, NM(502), SITE(130107))})}; invoke(t206290, NM(1152), SITE(130108), t206291, uint32_t(4)); }); });
(void)({ Value t206294 = ({ Value t206293 = get(i_86682, NM(103), SITE(130109)); add(t206293, Value((num(get(P15_86684, NM(370), SITE(130110))) * (6.6 + (8.0 * u_86686))))); }); double t206295 = (num(get(i_86682, NM(493), SITE(130111))) - 0.4); Value t206296 = get(i_86682, NM(492), SITE(130112)); Value t206297 = get(P15_86684, NM(370), SITE(130113)); f3255(K2_86681, t206294, Value(t206295), t206296, t206297, Value((num(get(K2_86681, NM(502), SITE(130114))) * 2.0))); });
(void)({ double t206299 = ({ Value t206298 = get(i_86682, NM(103), SITE(130115)); (num(t206298) - (num(get(P15_86684, NM(370), SITE(130116))) * 2.8)); }); double t206300 = (num(get(i_86682, NM(493), SITE(130117))) - 0.4); Value t206301 = add(get(i_86682, NM(492), SITE(130118)), Value(1.0)); f3255(K2_86681, Value(t206299), Value(t206300), t206301, get(P15_86684, NM(370), SITE(130119)), undefined); });
(void)({ const Value t206302 = P15_86684; ({ const Value t206303[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t206304 = T6_86683; ({ const Value t206305[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t206304, NM(559), SITE(130120), t206305, uint32_t(1)); }); })}; invoke(t206302, NM(476), SITE(130121), t206303, uint32_t(5)); }); });
{ double e_86687 = 0.0;
for (; (e_86687 < 4.0); (e_86687 = (e_86687 + 1.0))) {
(void)({ const Value t206307 = K2_86681; ({ const Value t206308[] = {TX(2167), Value(({ Value t206310 = get(i_86682, NM(103), SITE(130122)); (num(t206310) - ({ Value t206309 = get(P15_86684, NM(370), SITE(130123)); (num(t206309) * (8.0 + (e_86687 * 4.4))); })); })), add(get(i_86682, NM(493), SITE(130124)), Value(0.5)), made(SHAPE(2100), {(truthy(Jmod(e_86687, 3.0)) ? get(P15_86684, NM(370), SITE(130125)) : Value((-num(get(P15_86684, NM(370), SITE(130126)))))), Value(((e_86687 == 1.0) ? 1.0 : 0.1)), ({ Value t206311 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t206311, e_86687); }), ({ Value t206312 = get(K2_86681, NM(502), SITE(130127)); add(t206312, Value(e_86687)); }), Value((0.92 + (0.1 * e_86687)))})}; invoke(t206307, NM(1152), SITE(130128), t206308, uint32_t(4)); }); });
} }
(void)({ Value t206314 = ({ Value t206313 = get(i_86682, NM(103), SITE(130129)); add(t206313, Value((num(get(P15_86684, NM(370), SITE(130130))) * 21.0))); }); Value t206315 = add(get(i_86682, NM(493), SITE(130131)), Value(1.0)); f2980(K2_86681, TX(2228), t206314, t206315, Value(5.0), Value(3.0), get(T6_86683, NM(559), SITE(130132)), undefined, undefined); });
return undefined;
}
// dry 106560
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value d_87173 = c[0]; 
return Value((0.34 * (num(({ const Value t207524[] = {d_87173}; call(G.green3_3324, undefined, t207524, uint32_t(1)); })) - 0.72)));
}
// species 108706
Value w14490(const Call& c) { (void)c;     Value r4_87576 = c[0]; 
return (less(r4_87576, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87576, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// launch 109944
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87946 = c[0]; Value i_87947 = c[1]; Value T6_87948 = c[2]; 
const Value t209236 = K2_87946; needObject(t209236); Value c2_87949 = get(t209236, NM(186), SITE(131837)); Value css12_87950 = get(t209236, NM(555), SITE(131838)); Value L5_87951 = get(t209236, NM(207), SITE(131839)); Value time_87952 = get(t209236, NM(502), SITE(131840)); Value z_87953 = get(i_87947, NM(493), SITE(131841)); double m3_87954 = (({ Value t209237 = get(K2_87946, NM(116), SITE(131842)); (num(t209237) / num(add(z_87953, get(K2_87946, NM(587), SITE(131843))))); }) * 1.9); Value P15_87955 = ({ const Value t209238[] = {K2_87946, get(T6_87948, NM(477), SITE(131844)), ({ const Value t209239 = K2_87946; ({ const Value t209240[] = {Value(3.0), z_87953}; invoke(t209239, NM(593), SITE(131845), t209240, uint32_t(2)); }); }), Value(m3_87954), get(T6_87948, NM(49), SITE(131846))}; call(G.pen5_3174, undefined, t209238, uint32_t(5)); }); double cyc2_87956 = Jmod(num(add(time_87952, Value(Jmod(num(get(i_87947, NM(492), SITE(131847))), 240.0)))), 240.0); double t_87957 = (cyc2_87956 - 96.0); Value grey2_87958 = ({ const Value t209241 = T6_87948; ({ const Value t209242[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t209241, NM(559), SITE(131848), t209242, uint32_t(1)); }); });
if ((({ Value t209243 = get(T6_87948, NM(477), SITE(131849)); less(t209243, Value((num(get(get(K2_87946, NM(476), SITE(131850)), NM(7), SITE(131851))) - 300.0)), 0); }) || ({ Value t209244 = get(T6_87948, NM(477), SITE(131852)); less(t209244, add(get(K2_87946, NM(595), SITE(131853)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t209245 = 0.8; set(c2_87949, NM(290), Value(t209245), SITE(131854)); t209245; });
(void)({ const Value t209246 = P15_87955; ({ const Value t209247[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t209248 = T6_87948; ({ const Value t209249[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t209248, NM(559), SITE(131855), t209249, uint32_t(1)); }); })}; invoke(t209246, NM(562), SITE(131856), t209247, uint32_t(2)); }); });
(void)({ const Value t209250 = P15_87955; ({ const Value t209251[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_87958}; invoke(t209250, NM(476), SITE(131857), t209251, uint32_t(5)); }); });
(void)({ const Value t209252 = P15_87955; ({ const Value t209253[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t209254 = T6_87948; ({ const Value t209255[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t209254, NM(559), SITE(131858), t209255, uint32_t(1)); }); })}; invoke(t209252, NM(476), SITE(131859), t209253, uint32_t(5)); }); });
(void)({ const Value t209256 = P15_87955; ({ const Value t209257[] = {({ Arr* t209258 = array(4); t209258->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t209258->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t209258, ({ const Value t209259 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t209260[] = {Value(function(w14567, "", 1, {}, 2))}; invoke(t209259, NM(16), SITE(131860), t209260, uint32_t(1)); }); })); t209258->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t209258}; }), ({ const Value t209261[] = {get(K2_87946, NM(49), SITE(131861)), Value(0.7)}; call(css12_87950, undefined, t209261, uint32_t(2)); })}; invoke(t209256, NM(210), SITE(131862), t209257, uint32_t(2)); }); });

if ((t_87957 < 0.0)) {
{
(void)f14568(1.0, ({ const Value t209262[] = {Value(cyc2_87956), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t209262, uint32_t(3)); }), MISSING, c2_87949, P15_87955, T6_87948);
if ((t_87957 > (-40.0))) {
{ double e_87970 = 0.0;
for (; (e_87970 < 4.0); (e_87970 = (e_87970 + 1.0))) {
{
Value u_87971 = f417(time_87952, 0.16, e_87970, Value(4.0), undefined);
(void)({ const Value t209264 = P15_87955; ({ const Value t209265[] = {Value(((-3.0) - (num(u_87971) * 14.0))), Value((7.0 + (num(u_87971) * 4.0))), Value((1.5 + (4.0 * num(u_87971)))), ({ const Value t209266[] = {({ const Value t209267 = K2_87946; ({ const Value t209268[] = {get(L5_87951, NM(579), SITE(131863)), G.WHITE17_3410, Value((0.4 * num(get(L5_87951, NM(576), SITE(131864)))))}; invoke(t209267, NM(556), SITE(131865), t209268, uint32_t(3)); }); }), Value(({ double t209270 = (0.3 * (1.0 - num(u_87971))); (t209270 * num(({ const Value t209269[] = {Value(t_87957), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t209269, uint32_t(3)); }))); }))}; call(css12_87950, undefined, t209266, uint32_t(2)); }), Value(false)}; invoke(t209264, NM(349), SITE(131866), t209265, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t209271[] = {K2_87946, P15_87955, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209271, uint32_t(4)); });
return undefined;
}
}
double h4_87960 = ((2.2 * t_87957) * t_87957); double X_87961 = (((-t_87957) * t_87957) * 0.16); double live3_87962 = (1.0 - num(({ const Value t209272[] = {Value(t_87957), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t209272, uint32_t(3)); }))); double glow__87963 = Jmax(num(get(L5_87951, NM(65), SITE(131867))), 0.25); Value smoke6_87964 = ({ const Value t209273 = K2_87946; ({ const Value t209274[] = {get(L5_87951, NM(579), SITE(131868)), G.WHITE17_3410, Value((0.5 * num(get(L5_87951, NM(576), SITE(131869)))))}; invoke(t209273, NM(556), SITE(131870), t209274, uint32_t(3)); }); }); Value hot3_87965 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_87972 = 2.0; double e_87973 = 0.0;
for (; ((y_87972 < Jmin(h4_87960, 540.0)) && (e_87973 < 70.0)); (e_87973 = (e_87973 + 1.0))) {
{
double q2_87974 = std::sqrt((y_87972 / 2.2)); double age2_87975 = (t_87957 - q2_87974); double wide4_87976 = ({ double t209277 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_87975)))) * (1.0 + (y_87972 / 330.0))); (t209277 * (0.84 + (0.32 * num(({ const Value t209276[] = {get(i_87947, NM(492), SITE(131871)), Value(5.0), Value(e_87973)}; call(G.hash_268, undefined, t209276, uint32_t(3)); }))))); }); double wind_87977 = (0.55 + ({ double t209280 = (1.1 * std::sin(({ double t209278 = (y_87972 / 95.0); (t209278 + Jmod(num(get(i_87947, NM(492), SITE(131872))), 7.0)); }))); (t209280 * num(({ const Value t209279[] = {Value(y_87972), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t209279, uint32_t(3)); }))); })); double a2_87978 = ({ double t209286 = ({ double t209284 = (0.62 * (1.0 - num(({ const Value t209281[] = {Value(age2_87975), Value((24.0 + (40.0 * num(({ const Value t209282[] = {get(i_87947, NM(492), SITE(131873)), Value(7.0), Value(double(i32(e_87973) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t209282, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t209281, uint32_t(3)); })))); (t209284 * (1.0 - num(({ const Value t209283[] = {Value(y_87972), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t209283, uint32_t(3)); })))); }); (t209286 * (1.0 - (0.45 * num(({ const Value t209285[] = {Value(wide4_87976), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t209285, uint32_t(3)); }))))); });
if ((a2_87978 > 0.01)) {
(void)({ Value t209295 = ({ const Value t209287 = P15_87955; ({ const Value t209288[] = {Value((((((-q2_87974) * q2_87974) * 0.16) + ((age2_87975 * wind_87977) * 0.8)) + ((wide4_87976 * 0.35) * (num(({ const Value t209289[] = {get(i_87947, NM(492), SITE(131874)), Value(6.0), Value(e_87973)}; call(G.hash_268, undefined, t209289, uint32_t(3)); })) - 0.5))))}; invoke(t209287, NM(477), SITE(131875), t209288, uint32_t(1)); }); }); Value t209296 = ({ const Value t209290 = P15_87955; ({ const Value t209291[] = {Value(y_87972)}; invoke(t209290, NM(560), SITE(131876), t209291, uint32_t(1)); }); }); double t209297 = (wide4_87976 * num(get(P15_87955, NM(302), SITE(131877)))); Value t209298 = ({ const Value t209292 = K2_87946; ({ const Value t209293[] = {smoke6_87964, hot3_87965, Value(((0.6 * live3_87962) * num(({ const Value t209294[] = {Value(y_87972), Value((h4_87960 - 90.0)), Value(h4_87960)}; call(G.ease_267, undefined, t209294, uint32_t(3)); }))))}; invoke(t209292, NM(556), SITE(131878), t209293, uint32_t(3)); }); }); f425(c2_87949, t209295, t209296, t209297, t209298, Value(a2_87978), Value(Jmod(e_87973, 3.0))); });
}
(void)(y_87972 = (y_87972 + (wide4_87976 * 0.62)));
}
} }
{
double old3_87979 = (1.0 - num(({ const Value t209299[] = {Value(t_87957), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t209299, uint32_t(3)); })));
{ double e_87980 = 0.0;
for (; (e_87980 < 9.0); (e_87980 = (e_87980 + 1.0))) {
(void)({ Value t209312 = ({ const Value t209301 = P15_87955; ({ const Value t209302[] = {Value((({ double t209304 = (e_87980 - 4.0); (t209304 * (4.0 + (6.0 * num(({ const Value t209303[] = {Value(t_87957), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t209303, uint32_t(3)); }))))); }) + (0.5 * t_87957)))}; invoke(t209301, NM(477), SITE(131879), t209302, uint32_t(1)); }); }); Value t209313 = ({ const Value t209305 = P15_87955; ({ const Value t209306[] = {Value(((3.0 + (4.0 * num(({ const Value t209307[] = {Value(e_87980), Value(3.0)}; call(G.hash_268, undefined, t209307, uint32_t(2)); })))) + (0.06 * t_87957)))}; invoke(t209305, NM(560), SITE(131880), t209306, uint32_t(1)); }); }); double t209314 = ({ double t209311 = ({ double t209310 = (6.0 + (10.0 * num(({ const Value t209308[] = {Value(t_87957), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t209308, uint32_t(3)); })))); (t209310 * (0.7 + (0.5 * num(({ const Value t209309[] = {Value(e_87980), Value(4.0)}; call(G.hash_268, undefined, t209309, uint32_t(2)); }))))); }); (t209311 * num(get(P15_87955, NM(302), SITE(131881)))); }); f425(c2_87949, t209312, t209313, t209314, smoke6_87964, Value((0.5 * old3_87979)), Value(Jmod(e_87980, 3.0))); });
} }
}
if ((live3_87962 > 0.01)) {
{
(void)f14568(h4_87960, Value(live3_87962), X_87961, c2_87949, P15_87955, T6_87948);
(void)({ const Value t209315 = c2_87949; invoke(t209315, NM(35), SITE(131882), nullptr, uint32_t(0)); });
(void)({ const double t209316 = live3_87962; set(c2_87949, NM(30), Value(t209316), SITE(131883)); t209316; });
(void)({ const Value t209317 = P15_87955; ({ const Value t209318[] = {listed({listed({Value((X_87961 - 2.0)), Value(h4_87960)}), listed({Value((X_87961 - 1.4)), Value(((h4_87960 - 16.0) - (6.0 * num(({ const Value t209319[] = {Value(double(i32((num(time_87952) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t209319, uint32_t(2)); })))))}), listed({Value(X_87961), Value(((h4_87960 - 26.0) - (8.0 * num(({ const Value t209320[] = {Value(double(i32((num(time_87952) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t209320, uint32_t(2)); })))))}), listed({Value((X_87961 + 1.4)), Value((h4_87960 - 16.0))}), listed({Value((X_87961 + 2.0)), Value(h4_87960)})}), ({ const Value t209321[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_87950, undefined, t209321, uint32_t(1)); }), Value(false)}; invoke(t209317, NM(562), SITE(131884), t209318, uint32_t(3)); }); });
(void)({ const Value t209322 = c2_87949; invoke(t209322, NM(40), SITE(131885), nullptr, uint32_t(0)); });
(void)({ const Value t209323[] = {K2_87946, ({ const Value t209324 = P15_87955; ({ const Value t209325[] = {Value(X_87961)}; invoke(t209324, NM(477), SITE(131886), t209325, uint32_t(1)); }); }), ({ const Value t209326 = P15_87955; ({ const Value t209327[] = {Value((h4_87960 - 6.0))}; invoke(t209326, NM(560), SITE(131887), t209327, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__87963))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_87962) * glow__87963))}; call(G.glow3_3175, undefined, t209323, uint32_t(6)); });
}
}
return undefined;
}
// parasol2 110589
Value w14618(const Call& c) { (void)c;     Value K2_88365 = c[0]; Value P15_88366 = c[1]; Value a2_88367 = c[2]; Value h4_88368 = c[3]; Value col_88369 = c[4]; Value t210797 = c[5]; if (t210797.undef()) t210797 = Value(0.12); Value lean6_88370 = t210797; 
(void)({ const Value t210798 = P15_88366; ({ const Value t210799[] = {listed({listed({listed({a2_88367, Value(0.0)}), listed({add(a2_88367, Value((num(lean6_88370) * num(h4_88368)))), h4_88368})})}), ({ const Value t210800 = K2_88365; ({ const Value t210801[] = {({ const Value t210802 = K2_88365; ({ const Value t210803[] = {({ const Value t210804 = get(K2_88365, NM(207), SITE(132727)); ({ const Value t210805[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t210804, NM(193), SITE(132728), t210805, uint32_t(1)); }); }), get(get(K2_88365, NM(207), SITE(132729)), NM(104), SITE(132730)), Value(0.15)}; invoke(t210802, NM(556), SITE(132731), t210803, uint32_t(3)); }); })}; invoke(t210800, NM(555), SITE(132732), t210801, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88366, NM(302), SITE(132733))))))}; invoke(t210798, NM(210), SITE(132734), t210799, uint32_t(3)); }); });
Value x_88371 = add(a2_88367, Value((num(lean6_88370) * num(h4_88368)))); Value l_88372 = Value(array());
{ double e_88373 = 0.0;
for (; (e_88373 <= 6.0); (e_88373 = (e_88373 + 1.0))) {
{
double u_88374 = (((e_88373 / 6.0) * 2.0) - 1.0);
(void)({ const Value t210807 = l_88372; ({ const Value t210808[] = {listed({add(x_88371, Value((u_88374 * 1.35))), Value(({ double t210809 = ((num(h4_88368) - 0.12) + (0.42 * (1.0 - (u_88374 * u_88374)))); (t210809 - ((num(lean6_88370) * u_88374) * 0.9)); }))})}; invoke(t210807, NM(2), SITE(132735), t210808, uint32_t(1)); }); });
}
} }
(void)({ const Value t210810 = P15_88366; ({ const Value t210811[] = {({ Arr* t210812 = array(4); spread(t210812, l_88372); t210812->push(listed({add(x_88371, Value(1.0)), Value(({ double t210813 = (num(h4_88368) - 0.02); (t210813 - (num(lean6_88370) * 0.9)); }))})); t210812->push(listed({x_88371, add(h4_88368, Value(0.02))})); t210812->push(listed({Value((num(x_88371) - 1.0)), Value(({ double t210814 = (num(h4_88368) - 0.02); (t210814 + (num(lean6_88370) * 0.9)); }))})); Value{t210812}; }), col_88369}; invoke(t210810, NM(562), SITE(132736), t210811, uint32_t(2)); }); });
return undefined;
}
// roof 111419
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88885 = c[0]; Value i_88886 = c[1]; Value B14_88887 = c[2]; Value T6_88888 = c[3]; Value box11_88889 = c[4]; 
Value P15_88890 = ({ const Value t212291[] = {K2_88885, ({ const Value t212292 = B14_88887; ({ const Value t212293[] = {Value(0.0)}; invoke(t212292, NM(477), SITE(133761), t212293, uint32_t(1)); }); }), ({ const Value t212294 = B14_88887; ({ const Value t212295[] = {Value(0.0)}; invoke(t212294, NM(560), SITE(133762), t212295, uint32_t(1)); }); }), get(B14_88887, NM(302), SITE(133763)), get(T6_88888, NM(190), SITE(133764))}; call(G.pen5_3174, undefined, t212291, uint32_t(5)); }); Value F6_88891 = ({ const Value t212296[] = {Value(22.0)}; call(box11_88889, undefined, t212296, uint32_t(1)); }); double y_88892 = 4.9; const Value t212297 = K2_88885; needObject(t212297); Value c2_88894 = get(t212297, NM(186), SITE(133765)); Value L5_88895 = get(t212297, NM(207), SITE(133766));
for (Walk t212298(listed({Value((-11.5)), Value(11.5)})); t212298.next();) { Value a2_88897 = t212298.now();
(void)({ const Value t212299 = P15_88890; ({ const Value t212300[] = {Value((num(a2_88897) - 0.3)), Value(0.0), Value(0.6), Value(y_88892), f14698(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_88885, T6_88888)}; invoke(t212299, NM(476), SITE(133767), t212300, uint32_t(5)); }); });
}
(void)({ const Value t212301 = c2_88894; invoke(t212301, NM(119), SITE(133768), nullptr, uint32_t(0)); });
(void)({ const Value t212302 = c2_88894; ({ const Value t212303[] = {({ const Value t212304 = B14_88887; ({ const Value t212305[] = {Value((-13.0))}; invoke(t212304, NM(477), SITE(133769), t212305, uint32_t(1)); }); }), ({ const Value t212306 = B14_88887; ({ const Value t212307[] = {Value(y_88892)}; invoke(t212306, NM(560), SITE(133770), t212307, uint32_t(1)); }); })}; invoke(t212302, NM(326), SITE(133771), t212303, uint32_t(2)); }); });
(void)({ const Value t212308 = c2_88894; ({ const Value t212309[] = {({ const Value t212310 = B14_88887; ({ const Value t212311[] = {Value(13.0)}; invoke(t212310, NM(477), SITE(133772), t212311, uint32_t(1)); }); }), ({ const Value t212312 = B14_88887; ({ const Value t212313[] = {Value(y_88892)}; invoke(t212312, NM(560), SITE(133773), t212313, uint32_t(1)); }); })}; invoke(t212308, NM(276), SITE(133774), t212309, uint32_t(2)); }); });
(void)({ const Value t212314 = c2_88894; ({ const Value t212315[] = {({ const Value t212316 = F6_88891; ({ const Value t212317[] = {Value(13.0)}; invoke(t212316, NM(477), SITE(133775), t212317, uint32_t(1)); }); }), ({ const Value t212318 = F6_88891; ({ const Value t212319[] = {Value(y_88892)}; invoke(t212318, NM(560), SITE(133776), t212319, uint32_t(1)); }); })}; invoke(t212314, NM(276), SITE(133777), t212315, uint32_t(2)); }); });
(void)({ const Value t212320 = c2_88894; ({ const Value t212321[] = {({ const Value t212322 = F6_88891; ({ const Value t212323[] = {Value((-13.0))}; invoke(t212322, NM(477), SITE(133778), t212323, uint32_t(1)); }); }), ({ const Value t212324 = F6_88891; ({ const Value t212325[] = {Value(y_88892)}; invoke(t212324, NM(560), SITE(133779), t212325, uint32_t(1)); }); })}; invoke(t212320, NM(276), SITE(133780), t212321, uint32_t(2)); }); });
(void)({ const Value t212326 = c2_88894; invoke(t212326, NM(277), SITE(133781), nullptr, uint32_t(0)); });
(void)({ const Value t212333 = ({ const Value t212327 = K2_88885; ({ const Value t212328[] = {({ const Value t212329 = K2_88885; ({ const Value t212330[] = {({ const Value t212331 = T6_88888; ({ const Value t212332[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t212331, NM(876), SITE(133782), t212332, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_88895, NM(65), SITE(133783)))))}; invoke(t212329, NM(556), SITE(133784), t212330, uint32_t(3)); }); })}; invoke(t212327, NM(555), SITE(133785), t212328, uint32_t(1)); }); }); set(c2_88894, NM(27), t212333, SITE(133786)); t212333; });
(void)({ const Value t212334 = c2_88894; invoke(t212334, NM(204), SITE(133787), nullptr, uint32_t(0)); });
(void)({ const Value t212335 = P15_88890; ({ const Value t212336[] = {Value((-13.6)), Value((y_88892 - 0.1)), Value(27.2), Value(1.4), f14698(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_88885, T6_88888)}; invoke(t212335, NM(476), SITE(133788), t212336, uint32_t(5)); }); });
(void)({ const Value t212337 = P15_88890; ({ const Value t212338[] = {Value((-13.6)), Value((y_88892 + 0.1)), Value(27.2), Value(0.28), ({ const Value t212339 = K2_88885; ({ const Value t212340[] = {({ const Value t212341 = T6_88888; ({ const Value t212342[] = {get(T6_88888, NM(1079), SITE(133789))}; invoke(t212341, NM(876), SITE(133790), t212342, uint32_t(1)); }); })}; invoke(t212339, NM(555), SITE(133791), t212340, uint32_t(1)); }); }), Value(false)}; invoke(t212337, NM(476), SITE(133792), t212338, uint32_t(6)); }); });
(void)({ const Value t212343 = P15_88890; ({ const Value t212344[] = {Value((-13.6)), Value((y_88892 + 0.5)), Value(27.2), Value(0.28), f14698(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_88885, T6_88888), Value(false)}; invoke(t212343, NM(476), SITE(133793), t212344, uint32_t(6)); }); });
(void)({ const Value t212345 = P15_88890; ({ const Value t212346[] = {TX(548), Value(0.0), Value((y_88892 + 0.16)), Value(0.9), ({ const Value t212347 = K2_88885; ({ const Value t212348[] = {({ const Value t212349 = K2_88885; ({ const Value t212350[] = {({ const Value t212351 = T6_88888; ({ const Value t212352[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t212351, NM(876), SITE(133794), t212352, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t212353[] = {get(L5_88895, NM(65), SITE(133795)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t212353, uint32_t(3)); })}; invoke(t212349, NM(556), SITE(133796), t212350, uint32_t(3)); }); })}; invoke(t212347, NM(555), SITE(133797), t212348, uint32_t(1)); }); })}; invoke(t212345, NM(39), SITE(133798), t212346, uint32_t(5)); }); });
(void)({ const Value t212354[] = {K2_88885, P15_88890, listed({listed({listed({Value((-13.6)), Value((y_88892 + 1.32))}), listed({Value(13.6), Value((y_88892 + 1.32))})})}), ({ Value t212356 = G.NEON3_3169; element(t212356, ({ Value t212355 = G.TUBES_3416; element(t212355, Jmod(num(get(i_88886, NM(492), SITE(133799))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3176, undefined, t212354, uint32_t(5)); });
if (less(get(L5_88895, NM(65), SITE(133800)), Value(0.01), 1)) {
{
(void)({ const Value t212360 = ({ const Value t212357 = K2_88885; ({ const Value t212358[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t212359[] = {get(L5_88895, NM(65), SITE(133801)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t212359, uint32_t(3)); }))))}; invoke(t212357, NM(555), SITE(133802), t212358, uint32_t(2)); }); }); set(c2_88894, NM(27), t212360, SITE(133803)); t212360; });
{ double e_88898 = (-10.0);
for (; (e_88898 <= 10.0); (void)(e_88898 = (e_88898 + 4.0))) {
(void)({ const Value t212362 = c2_88894; ({ const Value t212363[] = {({ const Value t212364 = B14_88887; ({ const Value t212365[] = {Value(e_88898)}; invoke(t212364, NM(477), SITE(133804), t212365, uint32_t(1)); }); }), ({ const Value t212366 = B14_88887; ({ const Value t212367[] = {Value((y_88892 - 0.16))}; invoke(t212366, NM(560), SITE(133805), t212367, uint32_t(1)); }); }), Value((1.8 * num(get(B14_88887, NM(302), SITE(133806))))), Value(1.7)}; invoke(t212362, NM(46), SITE(133807), t212363, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// s2 112267
Value f14738(double x_89125, double y_89126, double lean6_89121) { 
return listed({Value((x_89125 + (y_89126 * lean6_89121))), Value(y_89126)});
}
// step2 115543
Value w15042(const Call& c) { (void)c;     Value q2_90632 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_90632)) / std::log(1.22)) - 0.02))));
}
// tiles2 115906
Value w15085(const Call& c) { (void)c;     Value B14_90876 = c[0]; Value l_90877 = c[1]; Value q2_90878 = c[2]; 
(void)({ const Value t217347 = B14_90876; ({ const Value t217348[] = {l_90877, q2_90878, Value(0.5)}; invoke(t217347, NM(562), SITE(136544), t217348, uint32_t(3)); }); });
const Value t217349 = B14_90876; needObject(t217349); Value c2_90879 = get(t217349, NM(186), SITE(136545)); Value xs_90880 = ({ const Value t217350 = l_90877; ({ const Value t217351[] = {Value(function(w15086, "", 1, {}, 2))}; invoke(t217350, NM(16), SITE(136546), t217351, uint32_t(1)); }); }); Value ys_90881 = ({ const Value t217352 = l_90877; ({ const Value t217353[] = {Value(function(w15087, "", 1, {}, 2))}; invoke(t217352, NM(16), SITE(136547), t217353, uint32_t(1)); }); }); double x02_90882 = num(({ const Value t217354 = global(NM(14), SITE(136548)); ({ Arr* t217355 = array(1); spread(t217355, xs_90880); const Value t217355r = invoke(t217354, NM(134), SITE(136549), t217355->a, uint32_t(t217355->n)); keep(t217355); t217355r; }); })); double x12_90883 = num(({ const Value t217356 = global(NM(14), SITE(136550)); ({ Arr* t217357 = array(1); spread(t217357, xs_90880); const Value t217357r = invoke(t217356, NM(130), SITE(136551), t217357->a, uint32_t(t217357->n)); keep(t217357); t217357r; }); })); double y02_90884 = num(({ const Value t217358 = global(NM(14), SITE(136552)); ({ Arr* t217359 = array(1); spread(t217359, ys_90881); const Value t217359r = invoke(t217358, NM(134), SITE(136553), t217359->a, uint32_t(t217359->n)); keep(t217359); t217359r; }); })); double y12_90885 = num(({ const Value t217360 = global(NM(14), SITE(136554)); ({ Arr* t217361 = array(1); spread(t217361, ys_90881); const Value t217361r = invoke(t217360, NM(130), SITE(136555), t217361->a, uint32_t(t217361->n)); keep(t217361); t217361r; }); }));
(void)({ const Value t217362 = c2_90879; invoke(t217362, NM(35), SITE(136556), nullptr, uint32_t(0)); });
(void)({ const Value t217363 = B14_90876; ({ const Value t217364[] = {l_90877}; invoke(t217363, NM(314), SITE(136557), t217364, uint32_t(1)); }); });
(void)({ const Value t217365 = c2_90879; invoke(t217365, NM(277), SITE(136558), nullptr, uint32_t(0)); });
(void)({ const Value t217366 = c2_90879; invoke(t217366, NM(121), SITE(136559), nullptr, uint32_t(0)); });
{ double y_90888 = (y02_90884 + 0.34);
for (; (y_90888 < y12_90885); (void)(y_90888 = (y_90888 + 0.34))) {
(void)({ const Value t217368 = B14_90876; ({ const Value t217369[] = {listed({listed({Value(x02_90882), Value(y_90888)}), listed({Value(x12_90883), Value(y_90888)})}), null, Value(0.0), Value(0.22)}; invoke(t217368, NM(49), SITE(136560), t217369, uint32_t(4)); }); });
} }
(void)({ const Value t217370 = c2_90879; invoke(t217370, NM(40), SITE(136561), nullptr, uint32_t(0)); });
return undefined;
}
// hives 116143
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91026 = c[0]; 
for (Walk t217691(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t217691.next();) { const Value t217692 = listOf(t217691.now()); Value x_91027 = element(t217692, 0.0); Value q2_91028 = element(t217692, 1.0);
{
for (Walk t217693(listed({Value((-0.3)), Value(0.3)})); t217693.next();) { Value e_91029 = t217693.now();
(void)({ const Value t217694 = B14_91026; ({ const Value t217695[] = {Value((num(add(x_91027, e_91029)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3664}; invoke(t217694, NM(476), SITE(136677), t217695, uint32_t(5)); }); });
}
{ double i_91030 = 0.0;
for (; (i_91030 < 3.0); (i_91030 = (i_91030 + 1.0))) {
(void)({ const Value t217697 = B14_91026; ({ const Value t217698[] = {Value((num(x_91027) - 0.42)), Value((0.3 + (i_91030 * 0.32))), Value(0.84), Value(0.3), q2_91028}; invoke(t217697, NM(476), SITE(136678), t217698, uint32_t(5)); }); });
} }
(void)({ const Value t217699 = B14_91026; ({ const Value t217700[] = {Value((num(x_91027) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t217699, NM(476), SITE(136679), t217700, uint32_t(5)); }); });
(void)({ const Value t217701 = B14_91026; ({ const Value t217702[] = {Value((num(x_91027) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t217701, NM(476), SITE(136680), t217702, uint32_t(6)); }); });
}
}
return undefined;
}
// lamp5 116285
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91100 = c[0]; Value x_91101 = c[1]; Value y_91102 = c[2]; Value t217900 = c[3]; if (t217900.undef()) t217900 = Value(2.2); Value r4_91103 = t217900; Value t217901 = c[4]; if (t217901.undef()) t217901 = Value(0.5); Value a2_91104 = t217901; 
if (less(get(get(get(E2_91100, NM(1195), SITE(136760)), NM(207), SITE(136761)), NM(65), SITE(136762)), Value(0.03), 1)) {
(void)({ const Value t217902[] = {get(E2_91100, NM(1195), SITE(136763)), ({ const Value t217903 = get(E2_91100, NM(876), SITE(136764)); ({ const Value t217904[] = {x_91101}; invoke(t217903, NM(477), SITE(136765), t217904, uint32_t(1)); }); }), ({ const Value t217905 = get(E2_91100, NM(876), SITE(136766)); ({ const Value t217906[] = {y_91102}; invoke(t217905, NM(560), SITE(136767), t217906, uint32_t(1)); }); }), Value((num(r4_91103) * num(get(E2_91100, NM(302), SITE(136768))))), G.WARM21_3624, Value((num(a2_91104) * num(get(get(get(E2_91100, NM(1195), SITE(136769)), NM(207), SITE(136770)), NM(65), SITE(136771)))))}; call(G.glow3_3175, undefined, t217902, uint32_t(6)); });
}
return undefined;
}
// function 119540
Value w15299(const Call& c) { (void)c;   const Value l_91666 = c.fn->held_()[0]; Box* i_91667 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_91668 = c[0]; Value j_91669 = c[1]; 
return ({ const Value t219110 = l_91666; ({ const Value t219111[] = {({ Obj* t219112 = object(3); copyInto(t219112, w_91668); t219112->put(NM(221), glue({TX(13641), i_91667->v, TX(254), j_91669})); t219112->put(NM(193), Value(function(w15300, "paint", 1, {w_91668}, 2))); Value{t219112}; })}; invoke(t219110, NM(2), SITE(137543), t219111, uint32_t(1)); }); });
}
// shell5 119647
Value f15313(Value x_91742, double w_91743, double H7_91744, Value c2_91733, Value P15_91731, Value wall6_91736, Value mat5_91732) { 
(void)({ const Value t219277 = c2_91733; invoke(t219277, NM(35), SITE(137653), nullptr, uint32_t(0)); });
(void)({ const Value t219278 = c2_91733; invoke(t219278, NM(119), SITE(137654), nullptr, uint32_t(0)); });
(void)({ const Value t219279 = c2_91733; ({ const Value t219280[] = {({ const Value t219281 = P15_91731; ({ const Value t219282[] = {Value(((num(x_91742) - w_91743) - 1.0))}; invoke(t219281, NM(477), SITE(137655), t219282, uint32_t(1)); }); }), ({ const Value t219283 = P15_91731; ({ const Value t219284[] = {Value(H7_91744)}; invoke(t219283, NM(560), SITE(137656), t219284, uint32_t(1)); }); }), Value((((2.0 * w_91743) + 2.0) * num(get(P15_91731, NM(302), SITE(137657))))), Value(((H7_91744 * num(get(P15_91731, NM(302), SITE(137658)))) + 2.0))}; invoke(t219279, NM(120), SITE(137659), t219280, uint32_t(4)); }); });
(void)({ const Value t219285 = c2_91733; invoke(t219285, NM(121), SITE(137660), nullptr, uint32_t(0)); });
(void)({ const Value t219286 = P15_91731; ({ const Value t219287[] = {listed({listed({Value((num(x_91742) - w_91743)), Value(0.0)}), listed({Value((num(x_91742) - w_91743)), Value(4.6), Value((num(x_91742) - (w_91743 * 0.5))), Value(6.2)}), listed({x_91742, Value(7.2), add(x_91742, Value((w_91743 * 0.5))), Value(6.2)}), listed({add(x_91742, Value(w_91743)), Value(4.6), add(x_91742, Value(w_91743)), Value(0.0)})}), wall6_91736}; invoke(t219286, NM(747), SITE(137661), t219287, uint32_t(2)); }); });
(void)({ const Value t219288 = c2_91733; const Value t219290 = get(t219288, NM(30), SITE(137662)); const double t219291 = (num(t219290) * 0.4); set(t219288, NM(30), Value(t219291), SITE(137663)); t219291; });
(void)({ const Value t219292 = P15_91731; ({ const Value t219293[] = {({ const Value t219294 = global(NM(122), SITE(137664)); ({ const Value t219295[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15314, "", 2, {x_91742, Value(w_91743)}, 2))}; invoke(t219294, NM(123), SITE(137665), t219295, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t219292, NM(210), SITE(137666), t219293, uint32_t(3)); }); });
(void)({ const Value t219296 = c2_91733; const Value t219298 = get(t219296, NM(30), SITE(137667)); const double t219299 = (num(t219298) / 0.4); set(t219296, NM(30), Value(t219299), SITE(137668)); t219299; });
(void)({ const Value t219300 = c2_91733; invoke(t219300, NM(40), SITE(137669), nullptr, uint32_t(0)); });
if ((H7_91744 < 6.4)) {
(void)({ const Value t219301 = P15_91731; ({ const Value t219302[] = {listed({listed({listed({Value((num(x_91742) - (w_91743 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91744 / 7.4), 2.0))))))), Value(H7_91744)}), listed({add(x_91742, Value((w_91743 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91744 / 7.4), 2.0))))))), Value(H7_91744)})})}), ({ const Value t219303[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_91732, undefined, t219303, uint32_t(1)); }), Value(1.6)}; invoke(t219301, NM(210), SITE(137670), t219302, uint32_t(3)); }); });
}
return undefined;
}
// mystery 119821
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91824 = c[0]; Value i_91825 = c[1]; Value T6_91826 = c[2]; 
const Value t219636 = K2_91824; needObject(t219636); Value c2_91827 = get(t219636, NM(186), SITE(137871)); Value L5_91828 = get(t219636, NM(207), SITE(137872)); Value time_91829 = get(t219636, NM(502), SITE(137873)); Value box11_91830 = get(t219636, NM(476), SITE(137874)); Value m3_91831 = get(T6_91826, NM(302), SITE(137875)); Value X_91832 = get(T6_91826, NM(477), SITE(137876)); Value y_91833 = get(T6_91826, NM(8), SITE(137877)); double k_91834 = Jmod(num(get(i_91825, NM(492), SITE(137878))), 5.0); double W9_91835 = (130.0 * num(m3_91831)); double q2_91836 = (0.34 + (0.66 * num(get(L5_91828, NM(65), SITE(137879))))); Value col_91837 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_91834);
if ((less(X_91832, Value((num(get(box11_91830, NM(7), SITE(137880))) - (W9_91835 * 2.4))), 0) || less(X_91832, add(get(K2_91824, NM(595), SITE(137881)), Value((W9_91835 * 2.4))), 1))) {
return undefined;
}
Value foot8_91839 = add(y_91833, Value((14.0 * num(m3_91831))));
if ((k_91834 == 0.0)) {
{
double a2_91844 = ((Jpow(Jmax(0.0, std::sin((num(time_91829) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t219637[] = {K2_91824, X_91832, foot8_91839, Value((W9_91835 * 1.6)), col_91837, Value(((0.85 * q2_91836) * a2_91844))}; call(G.glow3_3175, undefined, t219637, uint32_t(6)); });
(void)({ const Value t219638[] = {K2_91824, X_91832, foot8_91839, Value((W9_91835 * 0.6)), G.WHITE22_3785, Value(((0.5 * q2_91836) * a2_91844))}; call(G.glow3_3175, undefined, t219638, uint32_t(6)); });
}
} else {
if ((k_91834 == 1.0)) {
{
double a2_91845 = f15323(5.0, 34.0, 46.0, time_91829, i_91825);
(void)({ const Value t219639[] = {K2_91824, X_91832, foot8_91839, Value((W9_91835 * 1.4)), col_91837, Value((0.5 * q2_91836))}; call(G.glow3_3175, undefined, t219639, uint32_t(6)); });
Value g_91846 = ({ const Value t219640 = c2_91827; ({ const Value t219641[] = {Value(0.0), foot8_91839, Value(0.0), get(box11_91830, NM(8), SITE(137882))}; invoke(t219640, NM(301), SITE(137883), t219641, uint32_t(4)); }); });
(void)({ const Value t219642 = g_91846; ({ const Value t219643[] = {Value(0.0), ({ const Value t219644 = K2_91824; ({ const Value t219645[] = {col_91837, Value(((0.5 * a2_91845) * q2_91836))}; invoke(t219644, NM(555), SITE(137884), t219645, uint32_t(2)); }); })}; invoke(t219642, NM(45), SITE(137885), t219643, uint32_t(2)); }); });
(void)({ const Value t219646 = g_91846; ({ const Value t219647[] = {Value(1.0), ({ const Value t219648 = K2_91824; ({ const Value t219649[] = {col_91837, Value(0.0)}; invoke(t219648, NM(555), SITE(137886), t219649, uint32_t(2)); }); })}; invoke(t219646, NM(45), SITE(137887), t219647, uint32_t(2)); }); });
(void)({ const Value t219650 = g_91846; set(c2_91827, NM(27), t219650, SITE(137888)); t219650; });
(void)({ const Value t219651 = c2_91827; invoke(t219651, NM(119), SITE(137889), nullptr, uint32_t(0)); });
(void)({ const Value t219652 = c2_91827; ({ const Value t219653[] = {Value((num(X_91832) - (5.0 * num(m3_91831)))), foot8_91839}; invoke(t219652, NM(326), SITE(137890), t219653, uint32_t(2)); }); });
(void)({ const Value t219654 = c2_91827; ({ const Value t219655[] = {add(X_91832, Value((5.0 * num(m3_91831)))), foot8_91839}; invoke(t219654, NM(276), SITE(137891), t219655, uint32_t(2)); }); });
(void)({ const Value t219656 = c2_91827; ({ const Value t219657[] = {add(X_91832, Value((12.0 * num(m3_91831)))), get(box11_91830, NM(8), SITE(137892))}; invoke(t219656, NM(276), SITE(137893), t219657, uint32_t(2)); }); });
(void)({ const Value t219658 = c2_91827; ({ const Value t219659[] = {Value((num(X_91832) - (12.0 * num(m3_91831)))), get(box11_91830, NM(8), SITE(137894))}; invoke(t219658, NM(276), SITE(137895), t219659, uint32_t(2)); }); });
(void)({ const Value t219660 = c2_91827; invoke(t219660, NM(204), SITE(137896), nullptr, uint32_t(0)); });
}
} else {
if ((k_91834 == 2.0)) {
{
(void)({ const Value t219661[] = {K2_91824, X_91832, foot8_91839, Value((W9_91835 * 1.7)), col_91837, Value((0.7 * q2_91836))}; call(G.glow3_3175, undefined, t219661, uint32_t(6)); });
(void)({ const Value t219664 = ({ const Value t219662 = K2_91824; ({ const Value t219663[] = {G.BLACK19_3786, Value(0.8)}; invoke(t219662, NM(555), SITE(137897), t219663, uint32_t(2)); }); }); set(c2_91827, NM(27), t219664, SITE(137898)); t219664; });
{ double e_91847 = 0.0;
for (; (e_91847 < 3.0); (e_91847 = (e_91847 + 1.0))) {
{
double u_91848 = ((Jmod(({ double t219666 = (num(time_91829) * 0.012); (t219666 + (e_91847 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_91849 = add(X_91832, Value(((u_91848 * W9_91835) * 1.1))); double h4_91850 = ((30.0 + (16.0 * e_91847)) * num(m3_91831)); Value a2_91851 = ({ const Value t219667[] = {Value((1.0 - std::fabs(u_91848))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219667, uint32_t(3)); });
(void)({ const double t219668 = (num(a2_91851) * 0.85); set(c2_91827, NM(30), Value(t219668), SITE(137899)); t219668; });
(void)({ const Value t219669 = c2_91827; invoke(t219669, NM(119), SITE(137900), nullptr, uint32_t(0)); });
(void)({ const Value t219670 = c2_91827; ({ const Value t219671[] = {Value((num(x_91849) - (7.0 * num(m3_91831)))), foot8_91839}; invoke(t219670, NM(326), SITE(137901), t219671, uint32_t(2)); }); });
(void)({ const Value t219672 = c2_91827; ({ const Value t219673[] = {Value((num(x_91849) - (6.0 * num(m3_91831)))), Value((num(foot8_91839) - (h4_91850 * 0.8))), Value((num(x_91849) - (1.6 * num(m3_91831)))), Value((num(foot8_91839) - h4_91850))}; invoke(t219672, NM(327), SITE(137902), t219673, uint32_t(4)); }); });
(void)({ const Value t219674 = c2_91827; ({ const Value t219675[] = {x_91849, Value((num(foot8_91839) - (h4_91850 * 1.12))), add(x_91849, Value((1.6 * num(m3_91831)))), Value((num(foot8_91839) - h4_91850))}; invoke(t219674, NM(327), SITE(137903), t219675, uint32_t(4)); }); });
(void)({ const Value t219676 = c2_91827; ({ const Value t219677[] = {add(x_91849, Value((6.0 * num(m3_91831)))), Value((num(foot8_91839) - (h4_91850 * 0.8))), add(x_91849, Value((7.0 * num(m3_91831)))), foot8_91839}; invoke(t219676, NM(327), SITE(137904), t219677, uint32_t(4)); }); });
(void)({ const Value t219678 = c2_91827; invoke(t219678, NM(204), SITE(137905), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t219679 = 1.0; set(c2_91827, NM(30), Value(t219679), SITE(137906)); t219679; });
}
} else {
if ((k_91834 == 3.0)) {
{
{ double e_91852 = 0.0;
for (; (e_91852 < 5.0); (e_91852 = (e_91852 + 1.0))) {
{
double u_91853 = Jmod(std::floor((num(time_91829) * 0.9)), 8.0); double on14_91854 = (({ Value t219681 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_91853); equal(t219681, Value(e_91852)); }) ? 1.0 : 0.16); Value x_91855 = add(X_91832, Value((((e_91852 - 2.0) * 22.0) * num(m3_91831))));
(void)({ const Value t219682[] = {K2_91824, x_91855, foot8_91839, Value((W9_91835 * 0.5)), ({ Value t219683 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t219683, e_91852); }), Value(((0.85 * on14_91854) * q2_91836))}; call(G.glow3_3175, undefined, t219682, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t219684[] = {K2_91824, X_91832, foot8_91839, Value(W9_91835), col_91837, Value((0.45 * q2_91836))}; call(G.glow3_3175, undefined, t219684, uint32_t(6)); });
Value d_91856 = ({ const Value t219685 = L5_91828; ({ const Value t219686[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t219685, NM(193), SITE(137907), t219686, uint32_t(1)); }); });
{ double e_91857 = 0.0;
for (; (e_91857 < 46.0); (e_91857 = (e_91857 + 1.0))) {
{
const Value t219689 = listOf(({ double t219688 = e_91857; f418(time_91829, Value(0.035), Value(t219688), get(i_91825, NM(492), SITE(137908))); })); Value u_91858 = element(t219689, 0.0); Value r4_91859 = element(t219689, 1.0); double a2_91860 = ({ double t219692 = ({ Value t219691 = ({ const Value t219690[] = {Value(1.0)}; call(r4_91859, undefined, t219690, uint32_t(1)); }); (num(t219691) * G.TAU51_3784); }); (t219692 + (num(time_91829) * 0.16)); }); double R6_91861 = (({ double t219694 = (6.0 + (8.0 * num(({ const Value t219693[] = {Value(2.0)}; call(r4_91859, undefined, t219693, uint32_t(1)); })))); (t219694 + (46.0 * num(u_91858))); }) * num(m3_91831));
(void)({ const Value t219699 = ({ const Value t219695 = K2_91824; ({ const Value t219696[] = {({ const Value t219697 = K2_91824; ({ const Value t219698[] = {d_91856, col_91837, Value(0.3)}; invoke(t219697, NM(556), SITE(137909), t219698, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_91858)))))}; invoke(t219695, NM(555), SITE(137910), t219696, uint32_t(2)); }); }); set(c2_91827, NM(27), t219699, SITE(137911)); t219699; });
(void)({ const Value t219700 = c2_91827; ({ const Value t219701[] = {add(X_91832, Value((std::cos(a2_91860) * R6_91861))), Value(((num(foot8_91839) - ((150.0 * num(m3_91831)) * num(u_91858))) + ((std::sin(a2_91860) * R6_91861) * 0.2))), Value(1.6), Value(1.6)}; invoke(t219700, NM(46), SITE(137912), t219701, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// open 120049
Value w15339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91937 = c[0]; Value i_91938 = c[1]; Value B14_91939 = c[2]; Value T6_91940 = c[3]; Value P15_91941 = c[4]; Value mat5_91942 = c[5]; 
const Value t219897 = K2_91937; needObject(t219897); Value L5_91943 = get(t219897, NM(207), SITE(138035)); Value sd_91944 = ({ const Value t219898 = get(i_91938, NM(492), SITE(138036)); truthy(t219898) ? t219898 : Value(1.0); }); bool dome3_91945 = less(({ const Value t219899[] = {sd_91944, Value(8811.0)}; call(G.hash_268, undefined, t219899, uint32_t(2)); }), Value(0.5), 0); Value hull6_91946 = ({ const Value t219900[] = {i_91938, G.HULL3_3800, Value(1.0)}; call(G.pickOf2_3804, undefined, t219900, uint32_t(3)); });
(void)({ const Value t219901 = P15_91941; ({ const Value t219902[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t219903[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_91942, undefined, t219903, uint32_t(1)); })}; invoke(t219901, NM(747), SITE(138037), t219902, uint32_t(2)); }); });
(void)({ const Value t219904 = P15_91941; ({ const Value t219905[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t219904, NM(210), SITE(138038), t219905, uint32_t(3)); }); });
if (dome3_91945) {
{
(void)({ const Value t219906 = get(K2_91937, NM(186), SITE(138039)); invoke(t219906, NM(35), SITE(138040), nullptr, uint32_t(0)); });
(void)({ const Value t219907 = get(K2_91937, NM(186), SITE(138041)); invoke(t219907, NM(119), SITE(138042), nullptr, uint32_t(0)); });
(void)({ const Value t219908 = get(K2_91937, NM(186), SITE(138043)); ({ const Value t219909[] = {({ const Value t219910 = P15_91941; ({ const Value t219911[] = {Value((-30.0))}; invoke(t219910, NM(477), SITE(138044), t219911, uint32_t(1)); }); }), ({ const Value t219912 = P15_91941; ({ const Value t219913[] = {Value(30.0)}; invoke(t219912, NM(560), SITE(138045), t219913, uint32_t(1)); }); }), Value((60.0 * num(get(P15_91941, NM(302), SITE(138046))))), Value(({ Value t219918 = ({ const Value t219914 = P15_91941; ({ const Value t219915[] = {Value(6.5)}; invoke(t219914, NM(560), SITE(138047), t219915, uint32_t(1)); }); }); (num(t219918) - num(({ const Value t219916 = P15_91941; ({ const Value t219917[] = {Value(30.0)}; invoke(t219916, NM(560), SITE(138048), t219917, uint32_t(1)); }); }))); }))}; invoke(t219908, NM(120), SITE(138049), t219909, uint32_t(4)); }); });
(void)({ const Value t219919 = get(K2_91937, NM(186), SITE(138050)); invoke(t219919, NM(121), SITE(138051), nullptr, uint32_t(0)); });
(void)({ const Value t219920 = get(K2_91937, NM(186), SITE(138052)); ({ const Value t219921[] = {Value(0.0), Value(((-5.2) * num(get(P15_91941, NM(302), SITE(138053)))))}; invoke(t219920, NM(187), SITE(138054), t219921, uint32_t(2)); }); });
(void)f3718(K2_91937, P15_91941, Value((-2.4)), Value(4.6), made(SHAPE(602), {mat5_91942, sd_91944, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t219922 = get(K2_91937, NM(186), SITE(138055)); invoke(t219922, NM(40), SITE(138056), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t219923 = P15_91941; ({ const Value t219924[] = {f3724(P15_91941, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t219923, NM(210), SITE(138057), t219924, uint32_t(3)); }); });
(void)f3722(K2_91937, P15_91941, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t219925[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_91942, undefined, t219925, uint32_t(1)); }), undefined);
(void)({ const Value t219926 = P15_91941; ({ const Value t219927[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t219928[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_91942, undefined, t219928, uint32_t(1)); })}; invoke(t219926, NM(476), SITE(138058), t219927, uint32_t(5)); }); });
(void)({ const Value t219929 = P15_91941; ({ const Value t219930[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t219929, NM(210), SITE(138059), t219930, uint32_t(1)); }); });
}
}
(void)({ const Value t219931 = P15_91941; ({ const Value t219932[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t219933[] = {hull6_91946}; call(mat5_91942, undefined, t219933, uint32_t(1)); })}; invoke(t219931, NM(747), SITE(138060), t219932, uint32_t(2)); }); });
for (Walk t219934(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t219934.next();) { Value x_91947 = t219934.now();
(void)({ const Value t219935 = P15_91941; ({ const Value t219936[] = {x_91947, Value(0.0), Value(0.3), Value(((less(x_91947, Value((-9.0)), 1) && less(x_91947, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t219937[] = {({ const Value t219938 = hull6_91946; ({ const Value t219939[] = {Value(function(w15340, "", 1, {}, 2))}; invoke(t219938, NM(16), SITE(138061), t219939, uint32_t(1)); }); })}; call(mat5_91942, undefined, t219937, uint32_t(1)); })}; invoke(t219935, NM(476), SITE(138062), t219936, uint32_t(5)); }); });
}
(void)({ const Value t219940 = P15_91941; ({ const Value t219941[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t219940, NM(210), SITE(138063), t219941, uint32_t(3)); }); });
(void)({ const Value t219942 = P15_91941; ({ const Value t219943[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t219944[] = {get(T6_91940, NM(1079), SITE(138064))}; call(mat5_91942, undefined, t219944, uint32_t(1)); })}; invoke(t219942, NM(476), SITE(138065), t219943, uint32_t(5)); }); });
(void)({ const Value t219945 = P15_91941; ({ const Value t219946[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t219947[] = {get(T6_91940, NM(1079), SITE(138066))}; call(mat5_91942, undefined, t219947, uint32_t(1)); })}; invoke(t219945, NM(476), SITE(138067), t219946, uint32_t(5)); }); });
(void)({ const Value t219948 = T6_91940; ({ const Value t219949[] = {B14_91939}; invoke(t219948, NM(673), SITE(138068), t219949, uint32_t(1)); }); });
(void)({ const Value t219950 = P15_91941; ({ const Value t219951[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219952[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91942, undefined, t219952, uint32_t(1)); })}; invoke(t219950, NM(476), SITE(138069), t219951, uint32_t(5)); }); });
(void)({ const Value t219953 = P15_91941; ({ const Value t219954[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219955[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91942, undefined, t219955, uint32_t(1)); })}; invoke(t219953, NM(476), SITE(138070), t219954, uint32_t(5)); }); });
(void)({ const Value t219956 = P15_91941; ({ const Value t219957[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t219958[] = {get(T6_91940, NM(1079), SITE(138071))}; call(mat5_91942, undefined, t219958, uint32_t(1)); })}; invoke(t219956, NM(747), SITE(138072), t219957, uint32_t(2)); }); });
(void)({ const Value t219959 = P15_91941; ({ const Value t219960[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t219961[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_91942, undefined, t219961, uint32_t(1)); }), Value(2.0)}; invoke(t219959, NM(210), SITE(138073), t219960, uint32_t(3)); }); });
{
Value R6_91949 = ({ Value t219963; t219963 = ({ const Value t219964 = get(T6_91940, NM(1015), SITE(138074)); if (t219964.none()) goto L219962; get(t219964, NM(673), SITE(138075)); }); L219962: t219963; }); Value busy3_91950 = ({ const Value t219969 = R6_91949; !truthy(t219969) ? t219969 : ({ const Value t219968 = ({ Value t219966; t219966 = ({ const Value t219967 = get(R6_91949, NM(1084), SITE(138076)); if (t219967.none()) goto L219965; lengthOf(t219967, SITE(138077)); }); L219965: t219966; }); truthy(t219968) ? t219968 : Value(less(get(R6_91949, NM(137), SITE(138078)), Value(0.02), 1)); }); }); Value q2_91951 = (truthy(busy3_91950) ? G.AMBER2_3797 : G.MINT_3798);
for (Walk t219970(listed({Value(0.55), Value(1.75)})); t219970.next();) { Value x_91952 = t219970.now();
{
(void)({ const Value t219971 = P15_91941; ({ const Value t219972[] = {x_91952, Value(3.1), Value(0.13), ({ const Value t219973 = K2_91937; ({ const Value t219974[] = {q2_91951}; invoke(t219973, NM(555), SITE(138079), t219974, uint32_t(1)); }); })}; invoke(t219971, NM(349), SITE(138080), t219972, uint32_t(4)); }); });
(void)({ const Value t219975[] = {K2_91937, ({ const Value t219976 = P15_91941; ({ const Value t219977[] = {x_91952}; invoke(t219976, NM(477), SITE(138081), t219977, uint32_t(1)); }); }), ({ const Value t219978 = P15_91941; ({ const Value t219979[] = {Value(3.1)}; invoke(t219978, NM(560), SITE(138082), t219979, uint32_t(1)); }); }), Value((0.9 * num(get(P15_91941, NM(302), SITE(138083))))), q2_91951, Value((0.2 + (0.4 * num(get(L5_91943, NM(65), SITE(138084))))))}; call(G.glow3_3175, undefined, t219975, uint32_t(6)); });
}
}
}
(void)({ const Value t219980 = P15_91941; ({ const Value t219981[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t219982[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_91942, undefined, t219982, uint32_t(1)); })}; invoke(t219980, NM(476), SITE(138085), t219981, uint32_t(5)); }); });
(void)({ const Value t219983 = P15_91941; ({ const Value t219984[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t219985[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91942, undefined, t219985, uint32_t(1)); })}; invoke(t219983, NM(476), SITE(138086), t219984, uint32_t(5)); }); });
(void)({ const Value t219986[] = {({ Obj* t219987 = object(2); copyInto(t219987, K2_91937); t219987->put(NM(207), ({ const Value t219988[] = {L5_91943, Value(0.55)}; call(G.bright2_3802, undefined, t219988, uint32_t(2)); })); Value{t219987}; }), P15_91941, ({ const Value t219989[] = {i_91938, get(G.NAMES8_3805, NM(137), SITE(138087))}; call(G.pickOf2_3804, undefined, t219989, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t219990[] = {i_91938, listed({G.CYAN_3796, G.AMBER2_3797, G.MINT_3798}), Value(2.0)}; call(G.pickOf2_3804, undefined, t219990, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t219986, uint32_t(7)); });
(void)({ const Value t219991 = P15_91941; ({ const Value t219992[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t219993[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91942, undefined, t219993, uint32_t(1)); })}; invoke(t219991, NM(476), SITE(138088), t219992, uint32_t(5)); }); });
(void)({ const Value t219994 = P15_91941; ({ const Value t219995[] = {TX(13647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t219996 = K2_91937; ({ const Value t219997[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t219996, NM(555), SITE(138089), t219997, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t219994, NM(39), SITE(138090), t219995, uint32_t(7)); }); });
(void)({ const Value t219998 = P15_91941; ({ const Value t219999[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t220000[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_91942, undefined, t220000, uint32_t(1)); })}; invoke(t219998, NM(476), SITE(138091), t219999, uint32_t(5)); }); });
for (Walk t220001(listed({Value((-17.5)), Value((-10.8))})); t220001.next();) { Value x_91953 = t220001.now();
(void)({ const Value t220002 = P15_91941; ({ const Value t220003[] = {x_91953, Value(0.0), Value(0.16), Value(5.6), ({ const Value t220004[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91942, undefined, t220004, uint32_t(1)); })}; invoke(t220002, NM(476), SITE(138092), t220003, uint32_t(5)); }); });
}
for (Walk t220005(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13650)})})); t220005.next();) { const Value t220006 = listOf(t220005.now()); Value x_91954 = element(t220006, 0.0); Value q2_91955 = element(t220006, 1.0); Value t_91956 = element(t220006, 2.0);
{
(void)({ const Value t220007 = P15_91941; ({ const Value t220008[] = {listed({listed({Value((num(x_91954) - 0.9)), Value(0.3)}), listed({Value((num(x_91954) - 0.9)), Value(3.6)}), listed({Value((num(x_91954) - 0.9)), Value(4.5), x_91954, Value(4.5)}), listed({add(x_91954, Value(0.9)), Value(4.5), add(x_91954, Value(0.9)), Value(3.6)}), listed({add(x_91954, Value(0.9)), Value(0.3)})}), ({ const Value t220009[] = {q2_91955}; call(mat5_91942, undefined, t220009, uint32_t(1)); })}; invoke(t220007, NM(747), SITE(138093), t220008, uint32_t(2)); }); });
(void)({ const Value t220010 = P15_91941; ({ const Value t220011[] = {listed({listed({listed({Value((num(x_91954) - 0.9)), Value(1.2)}), listed({add(x_91954, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_91954) - 0.9)), Value(3.2)}), listed({add(x_91954, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t220010, NM(210), SITE(138094), t220011, uint32_t(3)); }); });
(void)({ const Value t220012 = P15_91941; ({ const Value t220013[] = {t_91956, x_91954, Value(1.9), Value(0.7), get(T6_91940, NM(190), SITE(138095))}; invoke(t220012, NM(39), SITE(138096), t220013, uint32_t(5)); }); });
}
}
(void)({ const Value t220014 = P15_91941; ({ const Value t220015[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t220016[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91942, undefined, t220016, uint32_t(1)); }), Value(3.0)}; invoke(t220014, NM(210), SITE(138097), t220015, uint32_t(3)); }); });
{ double e_91957 = 0.0;
for (; (e_91957 < 5.0); (e_91957 = (e_91957 + 1.0))) {
(void)({ const Value t220018 = P15_91941; ({ const Value t220019[] = {Value((11.2 + (e_91957 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t220020[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_91942, undefined, t220020, uint32_t(1)); })}; invoke(t220018, NM(476), SITE(138098), t220019, uint32_t(5)); }); });
} }
(void)({ const Value t220021 = P15_91941; ({ const Value t220022[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t220021, NM(210), SITE(138099), t220022, uint32_t(3)); }); });
for (Walk t220023(listed({Value(11.6), Value(16.6)})); t220023.next();) { Value x_91958 = t220023.now();
(void)({ const Value t220024 = P15_91941; ({ const Value t220025[] = {x_91958, Value(0.0), Value(0.16), Value(0.5), ({ const Value t220026[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91942, undefined, t220026, uint32_t(1)); })}; invoke(t220024, NM(476), SITE(138100), t220025, uint32_t(5)); }); });
}
(void)({ const Value t220027[] = {K2_91937, P15_91941, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3795, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t220027, uint32_t(6)); });
return undefined;
}
// laid 121492
Value w15450(const Call& c) { (void)c;     Value f3_92594 = c[0]; 
return Value(function(w15451, "", 6, {f3_92594}, 2));
}
// function 122662
Value w15556(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93111 = c.fn->held_()[0];  Value K3_93119 = c[0]; 
return ({ const Value t222571[] = {K3_93119, ({ const Value t222572 = P15_93111; ({ const Value t222573[] = {Value(0.0)}; invoke(t222572, NM(477), SITE(139478), t222573, uint32_t(1)); }); }), ({ const Value t222574 = P15_93111; ({ const Value t222575[] = {Value(0.0)}; invoke(t222574, NM(560), SITE(139479), t222575, uint32_t(1)); }); }), get(P15_93111, NM(302), SITE(139480)), get(P15_93111, NM(190), SITE(139481))}; call(G.pen6_3895, undefined, t222571, uint32_t(5)); });
}
// tex 122694
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93152 = c[0]; Value kind3_93153 = c[1]; Value px3_93154 = c[2]; 
Value key7_93155 = ({ Value t222608 = add(kind3_93153, px3_93154); add(t222608, Value(equal(get(get(K2_93152, NM(186), SITE(139508)), NM(522), SITE(139509)), Value(true)))); });
if (isIn(key7_93155, G.TEX_3967)) {
return element(G.TEX_3967, key7_93155);
}
Value o_93156 = ({ const Value t222609[] = {Value((16.0 * num(px3_93154))), Value((32.0 * num(px3_93154)))}; call(G.can3_3968, undefined, t222609, uint32_t(2)); }); Value g_93157 = ({ Value t222611; t222611 = ({ const Value t222612 = o_93156; if (t222612.none()) goto L222610; const Value t222613 = get(t222612, NM(43), SITE(139510)); if (t222613.none()) goto L222610; ({ const Value t222614[] = {TX(20)}; call(t222613, t222612, t222614, uint32_t(1)); }); }); L222610: t222611; });
if ((!truthy(g_93157) || !truthy(get(get(K2_93152, NM(186), SITE(139511)), NM(3245), SITE(139512))))) {
return ({ const Value t222615 = null; put(G.TEX_3967, key7_93155, t222615); t222615; });
}

{ double e_93162 = 0.0;
for (; (e_93162 < 32.0); (e_93162 = (e_93162 + 1.0))) {
{ double k_93163 = 0.0;
for (; (k_93163 < 16.0); (k_93163 = (k_93163 + 1.0))) {
{
Value v_93164 = ({ double t222618 = e_93162; f15563(t222618, k_93163, 1.0); }); double x_93165 = (k_93163 * num(px3_93154)); double y_93166 = (e_93162 * num(px3_93154));
if (equal(kind3_93153, TX(2396))) {
{
(void)({ const Value t222619 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93164)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93164)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93164)))) | i32(0.0))), TX(2790)}); set(g_93157, NM(27), t222619, SITE(139513)); t222619; });
(void)({ const Value t222620 = g_93157; ({ const Value t222621[] = {Value((x_93165 + (num(px3_93154) * 0.2))), Value((y_93166 + (num(px3_93154) * 0.24))), Value((num(px3_93154) * 0.6)), Value((num(px3_93154) * 0.54))}; invoke(t222620, NM(46), SITE(139514), t222621, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93153, TX(2397))) {
{
(void)({ const Value t222622 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93164)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93164)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93164)))) | i32(0.0))), TX(13664)}); set(g_93157, NM(27), t222622, SITE(139515)); t222622; });
(void)({ const Value t222623 = g_93157; ({ const Value t222624[] = {Value(x_93165), Value((y_93166 + (num(px3_93154) * 0.3))), px3_93154, Value((num(px3_93154) * 0.5))}; invoke(t222623, NM(46), SITE(139516), t222624, uint32_t(4)); }); });
if (less(px3_93154, Value(7.0), 1)) {
{
(void)({ const Value t222625 = TX(13665); set(g_93157, NM(27), t222625, SITE(139517)); t222625; });
(void)({ const Value t222626 = g_93157; ({ const Value t222627[] = {Value(x_93165), Value((y_93166 + (num(px3_93154) * 0.3))), Value((num(px3_93154) * 0.06)), Value((num(px3_93154) * 0.5))}; invoke(t222626, NM(46), SITE(139518), t222627, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93153, TX(2395))) {
{
(void)({ const Value t222628 = (less(v_93164, Value(0.5), 0) ? glue({TX(13666), Value((0.05 + (0.2 * num(v_93164)))), TX(22)}) : glue({TX(13667), Value((0.12 * (num(v_93164) - 0.5))), TX(22)})); set(g_93157, NM(27), t222628, SITE(139519)); t222628; });
(void)({ const Value t222629 = g_93157; ({ const Value t222630[] = {Value(x_93165), Value(y_93166), px3_93154, px3_93154}; invoke(t222629, NM(46), SITE(139520), t222630, uint32_t(4)); }); });
(void)({ const Value t222631 = TX(13668); set(g_93157, NM(27), t222631, SITE(139521)); t222631; });
(void)({ const Value t222632 = g_93157; ({ const Value t222633[] = {Value(x_93165), Value(y_93166), Value(Jmax(0.6, (num(px3_93154) * 0.07))), px3_93154}; invoke(t222632, NM(46), SITE(139522), t222633, uint32_t(4)); }); });
(void)({ const Value t222634 = g_93157; ({ const Value t222635[] = {Value(x_93165), Value((y_93166 + (num(px3_93154) * 0.82))), px3_93154, Value((num(px3_93154) * 0.18))}; invoke(t222634, NM(46), SITE(139523), t222635, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93153, TX(2398))) {
{
(void)({ const Value t222636 = TX(13669); set(g_93157, NM(27), t222636, SITE(139524)); t222636; });
(void)({ const Value t222637 = g_93157; ({ const Value t222638[] = {Value((x_93165 + (num(px3_93154) * 0.05))), Value((y_93166 + (num(px3_93154) * 0.1))), Value((num(px3_93154) * 0.9)), Value((num(px3_93154) * 0.5))}; invoke(t222637, NM(46), SITE(139525), t222638, uint32_t(4)); }); });
(void)({ const Value t222639 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93164)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93164)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93164)))) | i32(0.0))), TX(467)}); set(g_93157, NM(27), t222639, SITE(139526)); t222639; });
(void)({ const Value t222640 = g_93157; ({ const Value t222641[] = {Value((x_93165 + (num(px3_93154) * 0.02))), Value((y_93166 + (num(px3_93154) * 0.56))), Value((num(px3_93154) * 0.96)), Value((num(px3_93154) * 0.3))}; invoke(t222640, NM(46), SITE(139527), t222641, uint32_t(4)); }); });
if (less(v_93164, Value(0.16), 0)) {
{
(void)({ const Value t222643 = ({ Value t222642 = listed({TX(13670), TX(13671), TX(13672)}); element(t222642, Jmod(k_93163, 3.0)); }); set(g_93157, NM(27), t222643, SITE(139528)); t222643; });
(void)({ const Value t222644 = g_93157; ({ const Value t222645[] = {Value((x_93165 + (num(px3_93154) * 0.2))), Value((y_93166 + (num(px3_93154) * 0.5))), Value((num(px3_93154) * 0.5)), Value((num(px3_93154) * 0.24))}; invoke(t222644, NM(46), SITE(139529), t222645, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t222649 = G.TEX_3967; ({ const Value t222648 = ({ const Value t222646 = get(K2_93152, NM(186), SITE(139530)); ({ const Value t222647[] = {o_93156, TX(12328)}; invoke(t222646, NM(3245), SITE(139531), t222647, uint32_t(2)); }); }); put(t222649, key7_93155, t222648); t222648; }); });
}
// alley 123336
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93277 = c[0]; Value P15_93278 = c[1]; Value r4_93279 = c[2]; Value i_93280 = c[3]; Value G22_93281 = c[4]; Value X_93282 = c[5]; 
Value u_93283 = ({ const Value t222780[] = {Value(1.0)}; call(r4_93279, undefined, t222780, uint32_t(1)); }); double n3_93284 = ((std::fabs(num(i_93280)) * 4.0) + 5.0);
if (less(u_93283, Value(0.06), 0)) {
{
(void)({ const Value t222781[] = {K2_93277, P15_93278, r4_93279, i_93280, G22_93281, X_93282}; call(G.cornershrineOr_3988, undefined, t222781, uint32_t(6)); });
return undefined;
}
}
if (less(u_93283, Value(0.3), 0)) {
(void)({ const Value t222782[] = {K2_93277, P15_93278, Value(0.3), Value((num(G22_93281) - 0.8)), Value(n3_93284), X_93282, Value((2.0 + double(i32((num(({ const Value t222783[] = {Value(2.0)}; call(r4_93279, undefined, t222783, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222782, uint32_t(7)); });
} else {
if (less(u_93283, Value(0.6), 0)) {
(void)({ const Value t222784[] = {K2_93277, X_93282, G22_93281, Value(function(w15587, "", 0, {K2_93277, P15_93278, G22_93281, Value(n3_93284), X_93282}, 2)), Value(function(w15588, "", 0, {K2_93277, P15_93278, G22_93281, Value(n3_93284), X_93282}, 2))}; call(G.pair2_3986, undefined, t222784, uint32_t(5)); });
} else {
(void)({ const Value t222785[] = {K2_93277, X_93282, G22_93281, Value(function(w15589, "", 0, {K2_93277, P15_93278, G22_93281, Value(n3_93284), X_93282}, 2)), Value(function(w15590, "", 0, {K2_93277, P15_93278, G22_93281, Value(n3_93284), X_93282}, 2))}; call(G.pair2_3986, undefined, t222785, uint32_t(5)); });
}
}
return undefined;
}
// cyclists 126986
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94971 = c[0]; Value q2_94972 = c[1]; Value T6_94973 = c[2]; 
double n3_94974 = (2.0 + double(i32((num(({ const Value t227446 = T6_94973; ({ const Value t227447[] = {Value(1.0)}; invoke(t227446, NM(61), SITE(142084), t227447, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_94975 = (less(({ const Value t227448 = T6_94973; ({ const Value t227449[] = {Value(2.0)}; invoke(t227448, NM(61), SITE(142085), t227449, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227453 = listOf(({ const Value t227450[] = {get(K2_94971, NM(502), SITE(142086)), Value(6.4), Value(170.0), Value((num(({ const Value t227451 = T6_94973; ({ const Value t227452[] = {Value(3.0)}; invoke(t227451, NM(61), SITE(142087), t227452, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3955, undefined, t227450, uint32_t(5)); })); Value u_94976 = element(t227453, 0.0); Value a2_94977 = element(t227453, 1.0); Value g_94978 = get(get(K2_94971, NM(186), SITE(142088)), NM(30), SITE(142089)); Value H7_94979 = get(get(K2_94971, NM(500), SITE(142090)), NM(42), SITE(142091));
if (less(a2_94977, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t227455 = get(K2_94971, NM(186), SITE(142092)); ({ const double t227454 = (num(g_94978) * num(a2_94977)); set(t227455, NM(30), Value(t227454), SITE(142093)); t227454; }); });
{ double j_94980 = 0.0;
for (; (j_94980 < n3_94974); (j_94980 = (j_94980 + 1.0))) {
(void)({ const Value t227457 = K2_94971; ({ const Value t227458[] = {made(SHAPE(2231), {TX(2164), add(Value(700.0), ({ const Value t227459[] = {({ Value t227460 = get(q2_94972, NM(495), SITE(142094)); add(t227460, Value(j_94980)); }), Value(90.0)}; call(G.mod2_3958, undefined, t227459, uint32_t(2)); })), ({ Value t227461 = get(q2_94972, NM(103), SITE(142095)); add(t227461, Value((dir_94975 * (num(u_94976) - (j_94980 * 3.1))))); }), Value(dir_94975), Value((6.4 * dir_94975)), Value(1.8), ({ Value t227462 = listed({TX(1004), TX(13811), TX(12486)}); element(t227462, Jmod(j_94980, 3.0)); }), Value(((num(u_94976) - (j_94980 * 3.1)) / 0.34))}), get(q2_94972, NM(493), SITE(142096)), H7_94979}; invoke(t227457, NM(1596), SITE(142097), t227458, uint32_t(3)); }); });
} }
(void)({ const Value t227463 = g_94978; set(get(K2_94971, NM(186), SITE(142098)), NM(30), t227463, SITE(142099)); t227463; });
return undefined;
}
// glide 128261
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value d_95328 = c[0]; 
return Value((less(d_95328, Value(G.PLAIN4_4138), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95328) - G.PLAIN4_4138)))));
}
// reset 128271
Value w15935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95333 = c[0]; 
(void)({ const Value t228097 = construct(global(NM(679), SITE(142401)), nullptr, uint32_t(0)); set(self, NM(1294), t228097, SITE(142402)); t228097; });
(void)({ const Value t228098 = construct(global(NM(679), SITE(142403)), nullptr, uint32_t(0)); set(self, NM(800), t228098, SITE(142404)); t228098; });
(void)({ const double t228099 = (std::floor((num(s2_95333) / 50.0)) * 50.0); set(self, NM(486), Value(t228099), SITE(142405)); t228099; });
const Value t228102 = listOf(({ const Value t228100 = self; ({ const Value t228101[] = {get(self, NM(486), SITE(142406))}; invoke(t228100, NM(1134), SITE(142407), t228101, uint32_t(1)); }); })); Value a2_95334 = element(t228102, 0.0); Value k0_95335 = element(t228102, 1.0); Value x02_95336 = element(t228102, 2.0); Value z0_95337 = element(t228102, 3.0);
(void)({ const double t228103 = 1.0; set(self, NM(126), Value(t228103), SITE(142408)); t228103; });
(void)({ const double t228104 = 0.0; set(self, NM(302), Value(t228104), SITE(142409)); t228104; });
(void)({ const double t228105 = G.BLOCK2_4131; set(self, NM(171), Value(t228105), SITE(142410)); t228105; });
double N8_95338 = (G.BLOCK2_4131 * 2.0);
if (truthy(get(self, NM(1746), SITE(142411)))) {
{
for (Walk t228106(listed({TX(304), TX(393), TX(13822), TX(1826)})); t228106.next();) { Value k_95339 = t228106.now();
(void)({ const Value t228108 = ({ const Value t228107[] = {Value(N8_95338)}; construct(global(NM(213), SITE(142412)), t228107, uint32_t(1)); }); put(self, k_95339, t228108); t228108; });
}
}
}
(void)({ const Value t228110 = ({ const Value t228109[] = {Value(N8_95338)}; construct(global(NM(213), SITE(142413)), t228109, uint32_t(1)); }); set(self, NM(477), t228110, SITE(142414)); t228110; });
(void)({ const Value t228112 = ({ const Value t228111[] = {Value(N8_95338)}; construct(global(NM(213), SITE(142415)), t228111, uint32_t(1)); }); set(self, NM(867), t228112, SITE(142416)); t228112; });
(void)({ const Value t228114 = ({ const Value t228113[] = {Value(N8_95338)}; construct(global(NM(213), SITE(142417)), t228113, uint32_t(1)); }); set(self, NM(1502), t228114, SITE(142418)); t228114; });
(void)({ const Value t228116 = ({ const Value t228115[] = {Value(N8_95338)}; construct(global(NM(213), SITE(142419)), t228115, uint32_t(1)); }); set(self, NM(1195), t228116, SITE(142420)); t228116; });
(void)({ Value t228118 = get(self, NM(1502), SITE(142421)); ({ const Value t228117 = a2_95334; put(t228118, get(self, NM(171), SITE(142422)), t228117); t228117; }); });
(void)({ Value t228120 = get(self, NM(1195), SITE(142423)); ({ const Value t228119 = k0_95335; put(t228120, get(self, NM(171), SITE(142424)), t228119); t228119; }); });
(void)({ Value t228122 = get(self, NM(477), SITE(142425)); ({ const Value t228121 = x02_95336; put(t228122, get(self, NM(171), SITE(142426)), t228121); t228121; }); });
(void)({ Value t228124 = get(self, NM(867), SITE(142427)); ({ const Value t228123 = z0_95337; put(t228124, get(self, NM(171), SITE(142428)), t228123); t228123; }); });
return undefined;
}
// H_2 129696
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95855 = c[0]; Value K2_95856 = c[1]; 
return (truthy(({ const bool t229117 = less(get(K2_95856, NM(334), SITE(143225)), Value(0.01), 1); !t229117 ? Value(t229117) : get(K2_95856, NM(1067), SITE(143226)); })) ? ({ const Value t229110[] = {({ const Value t229111[] = {sc_95855, K2_95856}; call(G.S_2_4211, undefined, t229111, uint32_t(2)); }), ({ const Value t229112[] = {({ const Value t229113 = sc_95855; ({ const Value t229114[] = {get(K2_95856, NM(1067), SITE(143221)), Value(0.5)}; invoke(t229113, NM(584), SITE(143222), t229114, uint32_t(2)); }); }), get(K2_95856, NM(259), SITE(143223))}; call(G.dim5_4191, undefined, t229112, uint32_t(2)); }), ({ const Value t229115[] = {get(K2_95856, NM(334), SITE(143224)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229115, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t229110, uint32_t(3)); }) : ({ const Value t229116[] = {sc_95855, K2_95856}; call(G.S_2_4211, undefined, t229116, uint32_t(2)); }));
}
// passhotel 131053
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value l_96350 = c[0]; Value i_96351 = c[1]; 
Value c2_96352 = ({ Value t229793 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t229793, Jmod(double(i32(num(get(i_96351, NM(492), SITE(143547)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t229794(listed({Value(28.7), Value(31.9)})); t229794.next();) { Value o_96353 = t229794.now();
(void)({ const Value t229795[] = {l_96350, Value((-2.8)), o_96353, Value(6.5), Value(1.0), Value(1.35), c2_96352}; call(G.endWindow_4287, undefined, t229795, uint32_t(7)); });
}
return undefined;
}
// front5 131828
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value w_96779 = c[0]; Value X_96780 = c[1]; 
for (Walk t230342(({ const Value t230343[] = {w_96779, X_96780}; call(G.near10_4342, undefined, t230343, uint32_t(2)); })); t230342.next();) { Value t_96781 = t230342.now();
{
double e_96782 = ({ double t230344 = (num(X_96780) - num(get(t_96781, NM(103), SITE(143900)))); Jmin(t230344, (num(get(t_96781, NM(101), SITE(143901))) - num(X_96780))); });
if (((e_96782 < 0.0) && (e_96782 >= ((-G.RUN3_4334) - 0.01)))) {
return Value(e_96782);
}
}
}
return null;
}
// at 132655
Value w16222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96816 = c[0]; Value d_96817 = c[1]; 
(void)({ const Value t230396 = listed({X_96816, d_96817}); set(self, NM(127), t230396, SITE(143950)); t230396; });
return self;
}
// truck 132860
Value w16246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97000 = c[0]; Value d_97001 = c[1]; Value c2_97002 = c[2]; 
(void)({ const Value t230724 = self; ({ const Value t230725[] = {X_97000, d_97001}; invoke(t230724, NM(81), SITE(144122), t230725, uint32_t(2)); }); });
(void)({ const Value t230726 = self; ({ const Value t230727[] = {X_97000, d_97001, c2_97002, Value(6.2), Value(2.75)}; invoke(t230726, NM(1842), SITE(144123), t230727, uint32_t(5)); }); });
(void)({ const Value t230728 = self; ({ const Value t230729[] = {add(X_97000, Value(0.9)), add(X_97000, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97001) - 0.025)), ({ const Value t230730[] = {get(G.C2_4379, NM(65), SITE(144124)), Value(1.1)}; call(G.dim10_4378, undefined, t230730, uint32_t(2)); })}; invoke(t230728, NM(621), SITE(144125), t230729, uint32_t(6)); }); });
(void)({ const Value t230731 = self; ({ const Value t230732[] = {add(X_97000, Value(0.9)), add(X_97000, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97001) - 0.035)), get(G.C2_4379, NM(133), SITE(144126)), Value(2.0)}; invoke(t230731, NM(621), SITE(144127), t230732, uint32_t(7)); }); });
(void)({ const Value t230733 = self; ({ const Value t230734[] = {add(X_97000, Value(0.8)), add(X_97000, Value(3.8)), Value((num(d_97001) - 1.0)), Value((num(d_97001) - 0.02)), Value(2.3), Value(2.45), ({ const Value t230735[] = {({ const Value t230736 = self; ({ const Value t230737[] = {G.TENTS_4380}; invoke(t230736, NM(1128), SITE(144128), t230737, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4378, undefined, t230735, uint32_t(2)); })}; invoke(t230733, NM(700), SITE(144129), t230734, uint32_t(7)); }); });
(void)({ const Value t230738 = self; ({ const Value t230739[] = {add(X_97000, Value(0.8)), add(X_97000, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97001) - 0.22)), get(G.C2_4379, NM(1847), SITE(144130))}; invoke(t230738, NM(621), SITE(144131), t230739, uint32_t(6)); }); });
(void)({ const Value t230740 = self; ({ const Value t230741[] = {add(X_97000, Value(1.7)), add(d_97001, Value(0.1)), Value(0.92)}; invoke(t230740, NM(1778), SITE(144132), t230741, uint32_t(3)); }); });
(void)({ const Value t230742 = get(self, NM(197), SITE(144133)); ({ const Value t230743[] = {made(SHAPE(2251), {add(X_97000, Value(2.3)), Value((num(d_97001) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t230742, NM(2), SITE(144134), t230743, uint32_t(1)); }); });
return undefined;
}
// dir 135808
Value w16454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98220 = c[0]; Value s2_98221 = c[1]; 
double k_98222 = Jround((num(s2_98221) / 10.0));
if (!equal(get(self, NM(3421), SITE(145709)), Value(k_98222))) {
{
(void)({ const double t233735 = k_98222; set(self, NM(3421), Value(t233735), SITE(145710)); t233735; });
Value a2_98223 = get(({ const Value t233736 = get(sc_98220, NM(174), SITE(145711)); ({ const Value t233737[] = {Value((k_98222 * 10.0)), Value(object())}; invoke(t233736, NM(81), SITE(145712), t233737, uint32_t(2)); }); }), NM(60), SITE(145713));
(void)({ const Value t233738 = listed({Value(std::cos(num(a2_98223))), Value(std::sin(num(a2_98223)))}); set(self, NM(2995), t233738, SITE(145714)); t233738; });
}
}
return get(self, NM(2995), SITE(145715));
}
// pipe6 136104
Value f16526(double u_98498, double r4_98499, Value q2_98500, Value l_98457, Value F6_98448, Value L5_98447, Value fine2_98452, Value pt_98449, Value A3_98459) { Globals& G = *now_; 
{ double i_98501 = 0.0;
for (; ({ double t234181 = (i_98501 + 1.0); less(Value(t234181), lengthOf(l_98457, SITE(146051)), 0); }); (i_98501 = (i_98501 + 1.0))) {
{
Value f3_98502 = ({ const Value t234182[] = {element(l_98457, i_98501)}; call(F6_98448, undefined, t234182, uint32_t(1)); }); Value g_98503 = ({ const Value t234183[] = {element(l_98457, (i_98501 + 1.0))}; call(F6_98448, undefined, t234183, uint32_t(1)); }); double e_98504 = ((u_98498 < 0.5) ? (r4_98499 / 11.0) : ((-r4_98499) / 11.0));
for (Walk t234184(listed({listed({Value((u_98498 - e_98504)), Value(0.08), Value((u_98498 - e_98504)), Value((0.08 + r4_98499)), Value(0.7)}), listed({Value((u_98498 - e_98504)), Value((0.08 + r4_98499)), Value((u_98498 + e_98504)), Value((0.08 + r4_98499)), Value(1.0)}), listed({Value((u_98498 + e_98504)), Value((0.08 + r4_98499)), Value((u_98498 + e_98504)), Value(0.08), Value(0.55)})})); t234184.next();) { const Value t234185 = listOf(t234184.now()); Value u0_98505 = element(t234185, 0.0); Value d0_98506 = element(t234185, 1.0); Value u1_98507 = element(t234185, 2.0); Value d1_98508 = element(t234185, 3.0); Value h4_98509 = element(t234185, 4.0);
{
Value x_98510 = ({ const Value t234186[] = {f16507(f3_98502, q2_98500, fine2_98452), h4_98509}; call(G.dim12_4476, undefined, t234186, uint32_t(2)); }); Value y_98511 = ({ const Value t234187[] = {f16507(g_98503, q2_98500, fine2_98452), h4_98509}; call(G.dim12_4476, undefined, t234187, uint32_t(2)); }); Value A4_98512 = f16508(f3_98502, u0_98505, d0_98506, pt_98449, A3_98459); Value B14_98513 = f16508(g_98503, u0_98505, d0_98506, pt_98449, A3_98459); Value C7_98514 = f16508(g_98503, u1_98507, d1_98508, pt_98449, A3_98459); Value D11_98515 = f16508(f3_98502, u1_98507, d1_98508, pt_98449, A3_98459);
(void)({ const Value t234188 = L5_98447; ({ const Value t234189[] = {A4_98512, x_98510, Value(18.0)}; invoke(t234188, NM(716), SITE(146052), t234189, uint32_t(3)); }); });
(void)({ const Value t234190 = L5_98447; ({ const Value t234191[] = {B14_98513, y_98511, Value(18.0)}; invoke(t234190, NM(716), SITE(146053), t234191, uint32_t(3)); }); });
(void)({ const Value t234192 = L5_98447; ({ const Value t234193[] = {C7_98514, y_98511, Value(18.0)}; invoke(t234192, NM(716), SITE(146054), t234193, uint32_t(3)); }); });
(void)({ const Value t234194 = L5_98447; ({ const Value t234195[] = {A4_98512, x_98510, Value(18.0)}; invoke(t234194, NM(716), SITE(146055), t234195, uint32_t(3)); }); });
(void)({ const Value t234196 = L5_98447; ({ const Value t234197[] = {C7_98514, y_98511, Value(18.0)}; invoke(t234196, NM(716), SITE(146056), t234197, uint32_t(3)); }); });
(void)({ const Value t234198 = L5_98447; ({ const Value t234199[] = {D11_98515, x_98510, Value(18.0)}; invoke(t234198, NM(716), SITE(146057), t234199, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 136586
Value w16655(const Call& c) { (void)c;   const Value o_99193 = c.fn->held_()[0];  Value f3_99197 = c[0]; 
return Value((num(({ const Value t235124[] = {f3_99197}; call(o_99193, undefined, t235124, uint32_t(1)); })) - 1.15));
}
// v 136976
double f16713(Value h4_99520, Value d_99498, Value NH2_99489) { 
return (num(({ Value t235660 = get(d_99498, NM(8), SITE(147073)); add(t235660, Value(({ double t235659 = (num(element(get(d_99498, NM(476), SITE(147074)), 3.0)) - num(h4_99520)); (t235659 * num(get(d_99498, NM(806), SITE(147075)))); }))); })) / num(NH2_99489));
}
// cross4 137103
Value w16744(const Call& c) { (void)c;     Value a0_99673 = c[0]; Value a1_99674 = c[1]; Value b0_99675 = c[2]; Value b1_99676 = c[3]; 
return Value((Jmin(num(a1_99674), num(b1_99676)) - Jmax(num(a0_99673), num(b0_99675))));
}
// function 137631
Value w16766(const Call& c) { (void)c;     Value a2_99767 = c[0]; Value b_99768 = c[1]; 
return Value((num(a2_99767) - num(b_99768)));
}
// laid 141012
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100239 = c[0]; Value side8_100240 = c[1]; Value o_100241 = c[2]; Value z_100242 = c[3]; 
Value w_100243 = get(self, NM(4), SITE(148209)); Value real3_100244 = ({ const Value t237168 = get(p_100239, NM(1855), SITE(148210)); !truthy(t237168) ? t237168 : Value(!truthy(get(self, NM(606), SITE(148211)))); }); double near15_100245 = (truthy(real3_100244) ? 150.0 : 500.0); double lies3_100246 = (truthy(get(get(w_100243, NM(104), SITE(148212)), NM(854), SITE(148213))) ? G.LAID_4687 : 0.9); double u_100247 = (truthy(({ const Value t237178 = ({ const Value t237177 = ({ const Value t237176 = ({ const bool t237175 = (!truthy(get(get(w_100243, NM(104), SITE(148216)), NM(854), SITE(148217))) && !truthy(real3_100244)); t237175 ? Value(t237175) : get(self, NM(606), SITE(148218)); }); truthy(t237176) ? t237176 : get(w_100243, NM(482), SITE(148219)); }); truthy(t237177) ? t237177 : Value(less(o_100241, Value(near15_100245), 0)); }); truthy(t237178) ? t237178 : Value(less(o_100241, Value(3000.0), 1)); })) ? 0.0 : ({ double t237174 = ({ Value t237171 = ({ const Value t237169[] = {o_100241, Value(near15_100245), Value((near15_100245 + 300.0))}; call(G.ease_267, undefined, t237169, uint32_t(3)); }); (num(t237171) * (1.0 - num(({ const Value t237170[] = {o_100241, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237170, uint32_t(3)); })))); }); (t237174 * num(({ const Value t237172 = self; ({ const Value t237173[] = {get(p_100239, NM(103), SITE(148214))}; invoke(t237172, NM(3468), SITE(148215), t237173, uint32_t(1)); }); }))); }));
if ((u_100247 <= 0.0)) {
return ({ const Value t237179 = self; ({ const Value t237180[] = {p_100239, side8_100240, o_100241, z_100242}; invoke(t237179, NM(1461), SITE(148220), t237180, uint32_t(4)); }); });
}
double v_100248 = (num(get(p_100239, NM(103), SITE(148221))) / 40.0); double j_100249 = std::floor(v_100248); Value A3_100250 = ({ const Value t237181 = self; ({ const Value t237182[] = {Value(j_100249), side8_100240, o_100241}; invoke(t237181, NM(2304), SITE(148222), t237182, uint32_t(3)); }); }); Value B14_100251 = ((v_100248 == j_100249) ? A3_100250 : ({ const Value t237183 = self; ({ const Value t237184[] = {Value((j_100249 + 1.0)), side8_100240, o_100241}; invoke(t237183, NM(2304), SITE(148223), t237184, uint32_t(3)); }); })); Value h4_100252 = ({ const Value t237185[] = {({ const Value t237186 = self; ({ const Value t237187[] = {Value(j_100249), side8_100240, o_100241}; invoke(t237186, NM(88), SITE(148224), t237187, uint32_t(3)); }); }), ((v_100248 == j_100249) ? Value(0.0) : ({ const Value t237188 = self; ({ const Value t237189[] = {Value((j_100249 + 1.0)), side8_100240, o_100241}; invoke(t237188, NM(88), SITE(148225), t237189, uint32_t(3)); }); })), Value((v_100248 - j_100249))}; call(G.mix3_265, undefined, t237185, uint32_t(3)); }); Value x_100253 = ({ const Value t237190[] = {element(A3_100250, 1.0), element(B14_100251, 1.0), Value((v_100248 - j_100249))}; call(G.mix3_265, undefined, t237190, uint32_t(3)); }); Value y_100254 = ({ const Value t237191[] = {element(A3_100250, 2.0), element(B14_100251, 2.0), Value((v_100248 - j_100249))}; call(G.mix3_265, undefined, t237191, uint32_t(3)); });
Value lo_100255 = h4_100252; Value hi_100256 = h4_100252;
{ double i_100257 = std::ceil(((num(get(p_100239, NM(103), SITE(148226))) - 480.0) / 40.0)); double e_100258 = std::floor((num(add(get(p_100239, NM(103), SITE(148227)), Value(480.0))) / 40.0));
for (; (i_100257 <= e_100258); (i_100257 = (i_100257 + 1.0))) {
{
Value q2_100259 = ({ const Value t237193 = self; ({ const Value t237194[] = {Value(i_100257), side8_100240, o_100241}; invoke(t237193, NM(2304), SITE(148228), t237194, uint32_t(3)); }); }); double d_100260 = (lies3_100246 * ({ double t237197 = ({ double t237195 = (num(element(q2_100259, 1.0)) - num(x_100253)); Jhypot(t237195, (num(element(q2_100259, 2.0)) - num(y_100254))); }); Jmin(t237197, std::fabs(({ double t237196 = (i_100257 * 40.0); (t237196 - num(get(p_100239, NM(103), SITE(148229)))); }))); })); Value g_100261 = ({ const Value t237198 = self; ({ const Value t237199[] = {Value(i_100257), side8_100240, o_100241}; invoke(t237198, NM(88), SITE(148230), t237199, uint32_t(3)); }); });
if (({ Value t237200 = add(g_100261, Value(d_100260)); less(t237200, lo_100255, 0); })) {
(void)(lo_100255 = add(g_100261, Value(d_100260)));
}
if (({ double t237201 = (num(g_100261) - d_100260); less(Value(t237201), hi_100256, 1); })) {
(void)(hi_100256 = Value((num(g_100261) - d_100260)));
}
}
} }
if (truthy(real3_100244)) {
{
double c2_100262 = (num(({ Value t237202 = lo_100255; add(t237202, hi_100256); })) / 2.0); Value t_100263 = ({ const Value t237203[] = {Value(({ double t237204 = (num(h4_100252) - num(lo_100255)); Jmax(t237204, (num(hi_100256) - num(h4_100252))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t237203, uint32_t(3)); });
if (less(t_100263, Value(0.0), 1)) {
{
Value sd_100264 = add(get(get(self, NM(4), SITE(148231)), NM(492), SITE(148232)), side8_100240); double q2_100265 = (num(t_100263) * ({ double t237208 = (15.0 * num(({ const Value t237205[] = {sd_100264, Value(1405.0), Value(({ double t237206 = (num(get(p_100239, NM(103), SITE(148233))) / 58.0); (t237206 + (num(o_100241) / 340.0)); })), Value((num(o_100241) / 210.0))}; call(G.noise2_270, undefined, t237205, uint32_t(4)); }))); (t237208 + (7.0 * num(({ const Value t237207[] = {sd_100264, Value(1406.0), Value((num(get(p_100239, NM(103), SITE(148234))) / 27.0)), Value((num(o_100241) / 120.0))}; call(G.noise2_270, undefined, t237207, uint32_t(4)); })))); }));
(void)(lo_100255 = (hi_100256 = Value((c2_100262 + q2_100265))));
}
}
}
}
return ((u_100247 < 1.0) ? ({ const Value t237209[] = {({ const Value t237210 = self; ({ const Value t237211[] = {p_100239, side8_100240, o_100241, z_100242}; invoke(t237210, NM(1461), SITE(148235), t237211, uint32_t(4)); }); }), Value((num(({ Value t237212 = lo_100255; add(t237212, hi_100256); })) / 2.0)), Value(u_100247)}; call(G.mix3_265, undefined, t237209, uint32_t(3)); }) : Value((num(({ Value t237213 = lo_100255; add(t237213, hi_100256); })) / 2.0)));
}
// function 141979
Value w17078(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101083 = c.fn->held_()[0];  Value i_101091 = c[0]; 
return Value(((equal(get(i_101091, NM(83), SITE(149717)), TX(54)) || (equal(get(i_101091, NM(83), SITE(149718)), TX(55)) && ({ Value t238900 = get(i_101091, NM(492), SITE(149719)); !equal(t238900, ({ 0.0; undefined; })); }))) && ({ double t238901 = std::fabs((num(X_101083) - num(get(i_101091, NM(103), SITE(149720))))); less(Value(t238901), add(get(G.STOP_1480, NM(123), SITE(149721)), Value(40.0)), 0); })));
}
// function 142250
Value w17138(const Call& c) { (void)c;   const Value X_101408 = c.fn->held_()[0]; const Value side8_101395 = c.fn->held_()[1]; const Value zt_101413 = c.fn->held_()[2];  Value q3_101437 = c[0]; 
return Value((std::fabs(({ double t239554 = ({ double t239553 = (num(X_101408) - num(get(q3_101437, NM(331), SITE(150221)))); Jhypot(t239553, ({ Value t239552 = (less(side8_101395, Value(0.0), 0) ? zt_101413 : Value((63.7 - num(zt_101413)))); (num(t239552) - num(get(q3_101437, NM(1745), SITE(150222)))); })); }); (t239554 - num(get(q3_101437, NM(329), SITE(150223)))); })) < 16.0));
}
// function 142588
Value w17185(const Call& c) { (void)c;   const Value face7_101742 = c.fn->held_()[0]; const Value st6_101695 = c.fn->held_()[1];  Value K2_101746 = c[0]; 
(void)({ const Value t240446 = ({ const Value t240445 = ({ const Value t240444 = ({ Value t240442; t240442 = ({ const Value t240443 = face7_101742; if (t240443.none()) goto L240441; get(t240443, NM(451), SITE(151241)); }); L240441: t240442; }); truthy(t240444) ? t240444 : get(get(get(st6_101695, NM(4), SITE(151242)), NM(104), SITE(151243)), NM(1483), SITE(151244)); }); truthy(t240445) ? t240445 : get(K2_101746, NM(1483), SITE(151245)); }); ({ const Value t240447[] = {({ Obj* t240448 = object(2); copyInto(t240448, K2_101746); t240448->put(NM(660), Value(true)); Value{t240448}; })}; call(t240446, undefined, t240447, uint32_t(1)); }); });
return undefined;
}
// function 142899
Value w17215(const Call& c) { (void)c;   const Value r0_102004 = c.fn->held_()[0];   
return r0_102004;
}
// making 143187
static Sleeper g17252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102263 = c[0]; 
Box* kind3_102274 = box();
Value c2_102264 = get(self, NM(186), SITE(152088)); const Value t241263 = q2_102263; needObject(t241263); Value a2_102265 = get(t241263, NM(60), SITE(152089)); Value W9_102266 = get(t241263, NM(997), SITE(152090)); Value H7_102267 = get(t241263, NM(542), SITE(152091)); Value F6_102268 = get(t241263, NM(586), SITE(152092)); Value B14_102269 = (truthy(({ const Value t241266 = get(self, NM(481), SITE(152098)); !truthy(t241266) ? t241266 : Value((std::fabs(({ Value t241265 = get(get(q2_102263, NM(268), SITE(152099)), NM(103), SITE(152100)); (num(t241265) - num(get(get(self, NM(481), SITE(152101)), NM(81), SITE(152102)))); })) < 6000.0)); })) ? get(self, NM(481), SITE(152093)) : ({ const Value t241264 = made(SHAPE(2353), {a2_102265, Value(0.0), get(get(q2_102263, NM(268), SITE(152094)), NM(103), SITE(152095)), construct(global(NM(679), SITE(152096)), nullptr, uint32_t(0))}); set(self, NM(481), t241264, SITE(152097)); t241264; }));
(void)({ const Value t241267 = B14_102269; const Value t241269 = get(t241267, NM(1289), SITE(152103)); const Value t241270 = add(t241269, ({ const Value t241271[] = {Value((num(a2_102265) - num(get(B14_102269, NM(60), SITE(152104)))))}; call(G.wrap_4723, undefined, t241271, uint32_t(1)); })); set(t241267, NM(1289), t241270, SITE(152105)); t241270; });
(void)({ const Value t241272 = a2_102265; set(B14_102269, NM(60), t241272, SITE(152106)); t241272; });
(void)({ const Value t241273 = get(get(q2_102263, NM(268), SITE(152107)), NM(103), SITE(152108)); set(B14_102269, NM(81), t241273, SITE(152109)); t241273; });
Value stay_102270 = made(SHAPE(2354), {get(B14_102269, NM(103), SITE(152110)), get(B14_102269, NM(1289), SITE(152111)), get(get(q2_102263, NM(268), SITE(152112)), NM(103), SITE(152113)), get(B14_102269, NM(855), SITE(152114)), ({ const Value t241274 = get(get(q2_102263, NM(268), SITE(152115)), NM(502), SITE(152116)); truthy(t241274) ? t241274 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102263, NM(1390), SITE(152117))))}); double low9_102271 = (({ double t241275 = (num(H7_102267) - (G.DOWN_4721 * num(F6_102268))); (t241275 + ((num(F6_102268) / 30.0) * 4.6)); }) / num(H7_102267));
if ((!equal(get(self, NM(997), SITE(152118)), W9_102266) || !equal(get(self, NM(542), SITE(152119)), H7_102267))) {
{
(void)({ const Value t241276 = W9_102266; set(self, NM(997), t241276, SITE(152120)); t241276; });
(void)({ const Value t241277 = H7_102267; set(self, NM(542), t241277, SITE(152121)); t241277; });
(void)({ const Value t241278 = W9_102266; set(get(c2_102264, NM(1618), SITE(152122)), NM(29), t241278, SITE(152123)); t241278; });
(void)({ const Value t241279 = H7_102267; set(get(c2_102264, NM(1618), SITE(152124)), NM(42), t241279, SITE(152125)); t241279; });
}
}
Box* r4_102272 = box(undefined);
Value one11_102273 = Value(function(w17253, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102274), 0), stay_102270, c2_102264, W9_102266, H7_102267, q2_102263, F6_102268, a2_102265, Value(low9_102271), Value(reinterpret_cast<uint64_t>(r4_102272), 0), self}, 2)); kind3_102274->v = get(({ const Value t241280[] = {get(self, NM(4), SITE(152126))}; call(G.heavenOf_2335, undefined, t241280, uint32_t(1)); }), NM(1251), SITE(152127));
Value d0_102275 = Value(0.0);
{ double i_102286 = 0.0;
for (; (i_102286 < 40.0); (i_102286 = (i_102286 + 1.0))) {
{
(void)({ const Value t241282[] = {Value(true)}; call(one11_102273, undefined, t241282, uint32_t(1)); });
if (((i_102286 > 1.0) && !truthy(get(({ const Value t241283[] = {get(self, NM(4), SITE(152128))}; call(G.heavenOf_2335, undefined, t241283, uint32_t(1)); }), NM(1132), SITE(152129))))) {
break;
}
(void)({ Value t241284 = d0_102275; if (!truthy(t241284)) { t241284 = ({ const Value t241286 = get(({ const Value t241285[] = {get(self, NM(4), SITE(152130))}; call(G.heavenOf_2335, undefined, t241285, uint32_t(1)); }), NM(3159), SITE(152131)); truthy(t241286) ? t241286 : Value(1.0); }); d0_102275 = t241284; } t241284; });
(void)(co_await Rest{Value(({ double t241290 = (0.05 + (0.15 * (1.0 - ({ Value t241288 = get(({ const Value t241287[] = {get(self, NM(4), SITE(152132))}; call(G.heavenOf_2335, undefined, t241287, uint32_t(1)); }), NM(3159), SITE(152133)); (num(t241288) / num(d0_102275)); })))); (t241290 + ({ double t241289 = (0.3 * i_102286); (t241289 / (i_102286 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152134)), NM(104), SITE(152135)), NM(1064), SITE(152136)))) {
{
(void)(co_await Each{({ const Value t241292 = ({ const Value t241291[] = {get(self, NM(4), SITE(152137))}; call(G.heavenOf_2335, undefined, t241291, uint32_t(1)); }); invoke(t241292, NM(3518), SITE(152138), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102273, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t241295 = ({ const bool t241293 = !truthy(get(self, NM(1461), SITE(152139))); t241293 ? Value(t241293) : get(q2_102263, NM(1390), SITE(152140)); }); truthy(t241295) ? t241295 : Value((std::fabs(({ Value t241294 = get(get(q2_102263, NM(268), SITE(152141)), NM(103), SITE(152142)); (num(t241294) - num(get(get(self, NM(1461), SITE(152143)), NM(103), SITE(152144)))); })) > 5200.0)); }))) {
(void)({ const Value t241296 = made(SHAPE(2355), {get(get(q2_102263, NM(268), SITE(152145)), NM(103), SITE(152146)), a2_102265}); set(self, NM(1461), t241296, SITE(152147)); t241296; });
}
double off3_102276 = ((-num(({ const Value t241297[] = {Value((num(a2_102265) - num(get(get(self, NM(1461), SITE(152148)), NM(60), SITE(152149)))))}; call(G.wrap_4723, undefined, t241297, uint32_t(1)); }))) * num(F6_102268));
double top3_102277 = Jmax(0.0, std::floor(({ Value t241298 = get(r4_102272->v, NM(856), SITE(152150)); (num(t241298) - (0.62 * num(F6_102268))); }))); double HH2_102278 = (num(H7_102267) - top3_102277); Value far8_102279 = ({ const Value t241300 = self; Value t241299 = get(t241300, NM(57), SITE(152151)); if (!truthy(t241299)) { t241299 = ({ const Value t241303 = ({ const Value t241301 = global(NM(5), SITE(152153)); ({ const Value t241302[] = {TX(19)}; invoke(t241301, NM(41), SITE(152154), t241302, uint32_t(1)); }); }); ({ const Value t241304[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241303, NM(43), SITE(152155), t241304, uint32_t(2)); }); }); set(t241300, NM(57), t241299, SITE(152152)); } t241299; });
if ((!equal(get(get(far8_102279, NM(1618), SITE(152156)), NM(29), SITE(152157)), W9_102266) || !equal(get(get(far8_102279, NM(1618), SITE(152158)), NM(42), SITE(152159)), Value(HH2_102278)))) {
{
(void)({ const Value t241305 = W9_102266; set(get(far8_102279, NM(1618), SITE(152160)), NM(29), t241305, SITE(152161)); t241305; });
(void)({ const double t241306 = HH2_102278; set(get(far8_102279, NM(1618), SITE(152162)), NM(42), Value(t241306), SITE(152163)); t241306; });
}
} else {
{
(void)({ const Value t241307 = far8_102279; ({ const Value t241308[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241307, NM(118), SITE(152164), t241308, uint32_t(6)); }); });
(void)({ const Value t241309 = far8_102279; ({ const Value t241310[] = {Value(0.0), Value(0.0), W9_102266, Value(HH2_102278)}; invoke(t241309, NM(1927), SITE(152165), t241310, uint32_t(4)); }); });
}
}
(void)({ Value t241312 = made(SHAPE(2233), {Value(0.0), Value((-top3_102277)), W9_102266, H7_102267}); Value t241313 = get(self, NM(4), SITE(152166)); f2261(far8_102279, t241312, t241313, ({ Obj* t241311 = object(15); copyInto(t241311, get(q2_102263, NM(268), SITE(152167))); t241311->put(NM(502), get(self, NM(2212), SITE(152168))); t241311->put(NM(103), get(get(self, NM(1461), SITE(152169)), NM(103), SITE(152170))); t241311->put(NM(1452), null); t241311->put(NM(81), Value(0.5)); t241311->put(NM(188), Value((num(F6_102268) / 30.0))); t241311->put(NM(1453), Value(1.0)); t241311->put(NM(450), Value(0.0)); t241311->put(NM(256), Value(0.0)); t241311->put(NM(442), Value(0.0)); t241311->put(NM(603), a2_102265); t241311->put(NM(382), TX(1969)); t241311->put(NM(15), Value(true)); t241311->put(NM(971), Value(off3_102276)); t241311->put(NM(433), Value(low9_102271)); Value{t241311}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102280 = Value(function(w17254, "sheet10", 2, {self}, 2));
Value all6_102281 = ({ const Value t241315 = self; Value t241314 = get(t241315, NM(1919), SITE(152171)); if (!truthy(t241314)) { t241314 = construct(global(NM(306), SITE(152173)), nullptr, uint32_t(0)); set(t241315, NM(1919), t241314, SITE(152172)); } t241314; }); Value clouds2_102282 = Value(array()); Value old3_102283 = ({ const Value t241317 = self; Value t241316 = get(t241317, NM(456), SITE(152174)); if (!truthy(t241316)) { t241316 = Value(array()); set(t241317, NM(456), t241316, SITE(152175)); } t241316; });
{ Value i_102292 = lengthOf(old3_102283, SITE(152176));
for (; truthy(({ const double t241319 = num(i_102292); i_102292 = Value((t241319 - 1.0)); t241319; })); ) {
if (!truthy(({ Value t241321; t241321 = ({ const Value t241322 = get(q2_102263, NM(400), SITE(152177)); if (t241322.none()) goto L241320; ({ const Value t241323[] = {get(element(old3_102283, i_102292), NM(80), SITE(152178))}; invoke(t241322, NM(443), SITE(152179), t241323, uint32_t(1)); }); }); L241320: t241321; }))) {
{
(void)({ const Value t241324 = get(self, NM(522), SITE(152180)); ({ const Value t241325[] = {element(old3_102283, i_102292)}; invoke(t241324, NM(1135), SITE(152181), t241325, uint32_t(1)); }); });
(void)({ const Value t241326 = old3_102283; ({ const Value t241327[] = {i_102292, Value(1.0)}; invoke(t241326, NM(526), SITE(152182), t241327, uint32_t(2)); }); });
}
}
} }
for (Walk t241328(get(stay_102270, NM(100), SITE(152183))); t241328.next();) { Value e_102293 = t241328.now();
{
Value p_102294 = get(e_102293, NM(806), SITE(152184));
if (!truthy(get(p_102294, NM(907), SITE(152185)))) {
continue;
}
if ((({ Value t241329 = get(p_102294, NM(2319), SITE(152186)); !equal(t241329, get(p_102294, NM(81), SITE(152187))); }) || !truthy(get(p_102294, NM(1434), SITE(152188))))) {
{
Value t_102295 = ({ const Value t241330 = get(self, NM(522), SITE(152189)); ({ const Value t241331[] = {get(p_102294, NM(863), SITE(152190)), get(p_102294, NM(1252), SITE(152191)), Value(false)}; invoke(t241330, NM(1434), SITE(152192), t241331, uint32_t(3)); }); });
(void)({ const Value t241332 = get(self, NM(522), SITE(152193)); ({ const Value t241333[] = {t_102295, get(p_102294, NM(907), SITE(152194)), Value(0.0), Value(0.0), Value(false)}; invoke(t241332, NM(204), SITE(152195), t241333, uint32_t(5)); }); });
if (truthy(get(p_102294, NM(1434), SITE(152196)))) {
(void)({ const Value t241334 = old3_102283; ({ const Value t241335[] = {get(p_102294, NM(1434), SITE(152197))}; invoke(t241334, NM(2), SITE(152198), t241335, uint32_t(1)); }); });
}
(void)({ const Value t241336 = t_102295; set(p_102294, NM(1434), t241336, SITE(152199)); t241336; });
(void)({ const Value t241337 = get(p_102294, NM(81), SITE(152200)); set(p_102294, NM(2319), t241337, SITE(152201)); t241337; });
(void)({ const Value t241338 = all6_102281; ({ const Value t241339[] = {p_102294}; invoke(t241338, NM(307), SITE(152202), t241339, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102282, SITE(152203))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t241340 = clouds2_102282; ({ const Value t241341[] = {made(SHAPE(2356), {get(e_102293, NM(80), SITE(152204)), get(get(p_102294, NM(1434), SITE(152205)), NM(80), SITE(152206)), get(e_102293, NM(1315), SITE(152207)), get(e_102293, NM(493), SITE(152208)), get(e_102293, NM(1297), SITE(152209)), get(e_102293, NM(4), SITE(152210)), get(e_102293, NM(140), SITE(152211)), get(e_102293, NM(265), SITE(152212)), get(e_102293, NM(124), SITE(152213)), get(e_102293, NM(527), SITE(152214)), get(e_102293, NM(1272), SITE(152215)), get(e_102293, NM(83), SITE(152216))})}; invoke(t241340, NM(2), SITE(152217), t241341, uint32_t(1)); }); });
}
}
for (Walk t241342(all6_102281); t241342.next();) { Value p_102296 = t241342.now();
if (!truthy(get(p_102296, NM(907), SITE(152218)))) {
{
if (truthy(get(p_102296, NM(1434), SITE(152219)))) {
(void)({ const Value t241343 = old3_102283; ({ const Value t241344[] = {get(p_102296, NM(1434), SITE(152220))}; invoke(t241343, NM(2), SITE(152221), t241344, uint32_t(1)); }); });
}
(void)({ const Value t241345 = null; set(p_102296, NM(1434), t241345, SITE(152222)); t241345; });
(void)({ const Value t241346 = all6_102281; ({ const Value t241347[] = {p_102296}; invoke(t241346, NM(115), SITE(152223), t241347, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2357), {({ const Value t241348[] = {get(self, NM(152), SITE(152224)), get(c2_102264, NM(1618), SITE(152225))}; call(sheet10_102280, undefined, t241348, uint32_t(2)); }), a2_102265, get(r4_102272->v, NM(856), SITE(152226)), W9_102266, H7_102267, F6_102268, ({ const Value t241349[] = {({ const Value t241351 = self; Value t241350 = get(t241351, NM(3520), SITE(152227)); if (!truthy(t241350)) { t241350 = Value(array()); set(t241351, NM(3520), t241350, SITE(152228)); } t241350; }), get(far8_102279, NM(1618), SITE(152229))}; call(sheet10_102280, undefined, t241349, uint32_t(2)); }), Value(top3_102277), Value(HH2_102278), clouds2_102282, get(get(q2_102263, NM(268), SITE(152230)), NM(103), SITE(152231)), ({ const Value t241353 = get(({ const Value t241352[] = {get(self, NM(4), SITE(152232))}; call(G.heavenOf_2335, undefined, t241352, uint32_t(1)); }), NM(1369), SITE(152233)); truthy(t241353) ? t241353 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t241354[] = {get(self, NM(4), SITE(152234))}; call(G.heavenOf_2335, undefined, t241354, uint32_t(1)); }), NM(485), SITE(152235))});
}
Value w17252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mesh 145338
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102873 = c[0]; Value data_102874 = c[1]; 
Value m3_102875 = made(SHAPE(583), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0)))});
(void)({ const Value t242604 = self; ({ const Value t242605[] = {TX(266), get(m3_102875, NM(80), SITE(153215)), kind3_102873, ((instanceOf(data_102874, global(NM(205), SITE(153217))) || ({ Value t242607 = get(data_102874, NM(3419), SITE(153218)); !equal(t242607, get(get(data_102874, NM(1781), SITE(153219)), NM(3419), SITE(153220))); })) ? ({ const Value t242606 = data_102874; invoke(t242606, NM(74), SITE(153216), nullptr, uint32_t(0)); }) : data_102874)}; invoke(t242604, NM(1173), SITE(153221), t242605, uint32_t(4)); }); });
return m3_102875;
}
// at 145421
Value w17409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102910 = c[0]; 
if (truthy(({ const Value t242688 = get(q2_102910, NM(2649), SITE(153312)); !truthy(t242688) ? t242688 : Value(({ Value t242687 = element(get(q2_102910, NM(2649), SITE(153313)), 0.0); !equal(t242687, get(self, NM(1973), SITE(153314))); })); }))) {
{
(void)({ const Value t242689 = element(get(q2_102910, NM(2649), SITE(153315)), 0.0); set(self, NM(1973), t242689, SITE(153316)); t242689; });
(void)({ const Value t242690 = get(self, NM(1556), SITE(153317)); ({ const Value t242691[] = {element(get(q2_102910, NM(2649), SITE(153318)), 1.0)}; invoke(t242690, NM(2649), SITE(153319), t242691, uint32_t(1)); }); });
(void)({ Value t242693; t242693 = ({ const Value t242694 = get(self, NM(2202), SITE(153320)); if (t242694.none()) goto L242692; invoke(t242694, NM(1122), SITE(153321), nullptr, uint32_t(0)); }); L242692: t242693; });
(void)({ const Value t242695 = null; set(self, NM(2202), t242695, SITE(153322)); t242695; });
(void)({ const Value t242696 = construct(global(NM(679), SITE(153323)), nullptr, uint32_t(0)); set(self, NM(2319), t242696, SITE(153324)); t242696; });
}
}
(void)({ const Value t242697 = q2_102910; set(self, NM(806), t242697, SITE(153325)); t242697; });
if (truthy(({ const Value t242698 = get(q2_102910, NM(501), SITE(153326)); !truthy(t242698) ? t242698 : Value(!truthy(get(self, NM(484), SITE(153327)))); }))) {
(void)({ const Value t242699 = self; ({ const Value t242700[] = {q2_102910}; invoke(t242699, NM(756), SITE(153328), t242700, uint32_t(1)); }); });
}
return undefined;
}
// function 145499
Value w17415(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102940 = c[0]; 
return Value((!truthy(({ const Value t242829 = get(i_102940, NM(1890), SITE(153501)); !truthy(t242829) ? t242829 : Value(!truthy(get(i_102940, NM(1072), SITE(153502)))); })) && ({ Value t242830 = get(i_102940, NM(477), SITE(153503)); less(t242830, Value((num(get(get(self, NM(806), SITE(153504)), NM(103), SITE(153505))) - 55.0)), 1); })));
}
// tidy 145655
Value w17434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242970 = c[0]; if (t242970.undef()) t242970 = Value(26.0); Value most2_102974 = t242970; 
if (less(get(get(self, NM(1508), SITE(153679)), NM(111), SITE(153680)), most2_102974, 2)) {
return undefined;
}
Value now4_102975 = ({ const Value t242971 = global(NM(218), SITE(153681)); invoke(t242971, NM(219), SITE(153682), nullptr, uint32_t(0)); }); Value l_102976 = ({ const Value t242975 = ({ const Value t242973 = ({ Arr* t242972 = array(1); spread(t242972, get(self, NM(1508), SITE(153683))); Value{t242972}; }); ({ const Value t242974[] = {Value(function(w17435, "", 1, {now4_102975}, 2))}; invoke(t242973, NM(70), SITE(153684), t242974, uint32_t(1)); }); }); ({ const Value t242976[] = {Value(function(w17436, "", 2, {}, 2))}; invoke(t242975, NM(78), SITE(153685), t242976, uint32_t(1)); }); });
while (truthy(({ const bool t242977 = less(get(get(self, NM(1508), SITE(153686)), NM(111), SITE(153687)), most2_102974, 1); !t242977 ? Value(t242977) : lengthOf(l_102976, SITE(153688)); }))) {
{
const Value t242979 = listOf(({ const Value t242978 = l_102976; invoke(t242978, NM(224), SITE(153689), nullptr, uint32_t(0)); })); Value k_102980 = element(t242979, 0.0); Value q2_102981 = element(t242979, 1.0);
for (Walk t242980(get(q2_102981, NM(798), SITE(153690))); t242980.next();) { Value p_102982 = t242980.now();
{
(void)({ const Value t242981 = get(self, NM(522), SITE(153691)); ({ const Value t242982[] = {get(p_102982, NM(1889), SITE(153692))}; invoke(t242981, NM(735), SITE(153693), t242982, uint32_t(1)); }); });
(void)({ const Value t242983 = get(self, NM(522), SITE(153694)); ({ const Value t242984[] = {get(p_102982, NM(1434), SITE(153695))}; invoke(t242983, NM(1135), SITE(153696), t242984, uint32_t(1)); }); });
}
}
(void)({ const Value t242985 = get(self, NM(1508), SITE(153697)); ({ const Value t242986[] = {k_102980}; invoke(t242985, NM(115), SITE(153698), t242986, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145930
Value w17467(const Call& c) { (void)c;   const Value size2_103062 = c.fn->held_()[0];  Value t_103064 = c[0]; 
return Value(equal(get(t_103064, NM(4), SITE(153946)), size2_103062));
}
// function 146281
Value w17511(const Call& c) { (void)c;     Value a2_103331 = c[0]; Value b_103332 = c[1]; 
return Value(({ Value t243797 = get(b_103332, NM(103), SITE(154395)); (num(t243797) - num(get(a2_103331, NM(103), SITE(154396)))); }));
}
// shows2 147649
Value w17585(const Call& c) { (void)c;     Value q2_103869 = c[0]; Value A3_103870 = c[1]; 
Value o_103871 = get(q2_103869, NM(171), SITE(155501)); Value e_103872 = get(A3_103870, NM(287), SITE(155502)); Value a2_103873 = get(q2_103869, NM(60), SITE(155503)); double back6_103874 = ({ double t245177 = (({ Value t245175 = element(e_103872, 0.0); (num(t245175) - num(get(q2_103869, NM(7), SITE(155504)))); }) * (-std::sin(num(a2_103873)))); (t245177 + (({ Value t245176 = element(e_103872, 2.0); (num(t245176) - num(get(q2_103869, NM(493), SITE(155505)))); }) * std::cos(num(a2_103873)))); });
return Value(((back6_103874 > (((-num(get(get(q2_103869, NM(124), SITE(155506)), NM(85), SITE(155507)))) / 2.0) - 0.5)) && (!truthy(o_103871) || ({ Value t245185 = get(q2_103869, NM(126), SITE(155508)); equal(t245185, Value((num(({ const Value t245184 = ({ Value t245179; t245179 = ({ const Value t245183 = ({ const Value t245182 = ({ const Value t245180 = get(get(A3_103870, NM(173), SITE(155509)), NM(1508), SITE(155510)); ({ const Value t245181[] = {element(get(o_103871, NM(3604), SITE(155511)), 0.0)}; invoke(t245180, NM(75), SITE(155512), t245181, uint32_t(1)); }); }); if (t245182.none()) goto L245178; get(t245182, NM(798), SITE(155513)); }); if (t245183.none()) goto L245178; lengthOf(t245183, SITE(155514)); }); L245178: t245179; }); truthy(t245184) ? t245184 : Value(1.0); })) - 1.0))); }))));
}
// function 147830
Value w17603(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103988 = c.fn->held_()[0]; const Value H7_103977 = c.fn->held_()[1];   
return ({ const Value t245681[] = {o_103988, H7_103977}; call(G.stands2_4899, undefined, t245681, uint32_t(2)); });
}
// constructor 147925
Value w17615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104073 = c[0]; 
(void)({ const Value t245822 = gl_104073; set(self, NM(522), t245822, SITE(156171)); t245822; });
Value f3_104074 = ({ const Value t245823[] = {Value(((G.MOST17_4908 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156172)), t245823, uint32_t(1)); });
{ Box* i_104075 = box(Value(0.0));
for (bool t245824 = false;; t245824 = true) { if (t245824) { i_104075 = box(i_104075->v); (i_104075->v = Value((num(i_104075->v) + 1.0)));
 } if (!({ Value t245825 = i_104075->v; less(t245825, Value(G.MOST17_4908), 0); })) break;
{
Value p_104076 = listed({call(G.rnd3_4906, undefined, nullptr, uint32_t(0)), call(G.rnd3_4906, undefined, nullptr, uint32_t(0)), call(G.rnd3_4906, undefined, nullptr, uint32_t(0))});
(void)({ const Value t245826 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t245827[] = {Value(function(w17616, "", 2, {f3_104074, p_104076, Value(reinterpret_cast<uint64_t>(i_104075), 0)}, 2))}; invoke(t245826, NM(21), SITE(156173), t245827, uint32_t(1)); }); });
}
} }
(void)({ const Value t245830 = ({ const Value t245828 = gl_104073; ({ const Value t245829[] = {TX(13944), f3_104074}; invoke(t245828, NM(1889), SITE(156174), t245829, uint32_t(2)); }); }); set(self, NM(1889), t245830, SITE(156175)); t245830; });
(void)({ const Value t245831 = Value(object()); set(self, NM(474), t245831, SITE(156176)); t245831; });
(void)({ const double t245832 = 1.0; set(self, NM(802), Value(t245832), SITE(156177)); t245832; });
return self;
}
// before 148539
Value w17644(const Call& c) { (void)c;     Value q2_104291 = c[0]; 
return ({ Obj* t246253 = object(14); copyInto(t246253, q2_104291); t246253->put(NM(708), ({ 0.0; undefined; })); t246253->put(NM(605), Value(14.0)); t246253->put(NM(295), Value(0.0)); t246253->put(NM(533), Value(1.0)); t246253->put(NM(641), Value(0.1)); t246253->put(NM(489), Value(0.0)); t246253->put(NM(754), Value(0.0)); t246253->put(NM(534), Value(0.0)); t246253->put(NM(227), Value(0.0)); t246253->put(NM(606), Value(0.0)); t246253->put(NM(613), Value(0.0)); t246253->put(NM(531), Value(900.0)); t246253->put(NM(215), Value(0.0)); Value{t246253}; });
}
// spot 148668
Value w17674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104365 = c[0]; Value r4_104366 = c[1]; Value c2_104367 = c[2]; Value a2_104368 = c[3]; Value flat12_104369 = c[4]; 
Value l_104370 = get(self, NM(3621), SITE(156649)); Value i_104371 = get(self, NM(3625), SITE(156650));
if ((({ Value t246452 = add(i_104371, Value(54.0)); less(t246452, lengthOf(l_104370, SITE(156651)), 1); }) || less(a2_104368, Value(0.01), 0))) {
return undefined;
}
Value e_104372 = get(self, NM(287), SITE(156652)); double x_104373 = ({ Value t246453 = element(p_104365, 0.0); (num(t246453) - num(element(e_104372, 0.0))); }); double y_104374 = ({ Value t246454 = element(p_104365, 1.0); (num(t246454) - num(element(e_104372, 1.0))); }); double z_104375 = ({ Value t246455 = element(p_104365, 2.0); (num(t246455) - num(element(e_104372, 2.0))); });
if ((({ double t246456 = (x_104373 * num(element(get(self, NM(1822), SITE(156653)), 0.0))); (t246456 + (z_104375 * num(element(get(self, NM(1822), SITE(156654)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104376 = (truthy(flat12_104369) ? listed({r4_104366, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1591), SITE(156655)), 0.0)) * num(r4_104366))), Value(0.0), Value((num(element(get(self, NM(1591), SITE(156656)), 2.0)) * num(r4_104366)))})); Value Y_104377 = (truthy(flat12_104369) ? listed({Value(0.0), Value((num(element(flat12_104369, 1.0)) * num(r4_104366))), r4_104366}) : listed({Value(0.0), r4_104366, Value(0.0)}));
if (truthy(flat12_104369)) {
(void)({ const double t246457 = (num(element(flat12_104369, 0.0)) * num(r4_104366)); put(X_104376, Value(1.0), Value(t246457)); t246457; });
}
Value j_104378 = i_104371;
for (Walk t246458(G.CORN2_4958); t246458.next();) { const Value t246459 = listOf(t246458.now()); Value u_104379 = element(t246459, 0.0); Value v_104380 = element(t246459, 1.0);
{
(void)({ double t246463 = ({ const double t246461 = num(j_104378); j_104378 = Value((t246461 + 1.0)); t246461; }); ({ const double t246462 = ({ double t246460 = (x_104373 + (num(element(X_104376, 0.0)) * num(u_104379))); (t246460 + (num(element(Y_104377, 0.0)) * num(v_104380))); }); put(l_104370, Value(t246463), Value(t246462)); t246462; }); });
(void)({ double t246467 = ({ const double t246465 = num(j_104378); j_104378 = Value((t246465 + 1.0)); t246465; }); ({ const double t246466 = ({ double t246464 = (y_104374 + (num(element(X_104376, 1.0)) * num(u_104379))); (t246464 + (num(element(Y_104377, 1.0)) * num(v_104380))); }); put(l_104370, Value(t246467), Value(t246466)); t246466; }); });
(void)({ double t246471 = ({ const double t246469 = num(j_104378); j_104378 = Value((t246469 + 1.0)); t246469; }); ({ const double t246470 = ({ double t246468 = (z_104375 + (num(element(X_104376, 2.0)) * num(u_104379))); (t246468 + (num(element(Y_104377, 2.0)) * num(v_104380))); }); put(l_104370, Value(t246471), Value(t246470)); t246470; }); });
(void)({ const Value t246473 = u_104379; put(l_104370, Value(({ const double t246472 = num(j_104378); j_104378 = Value((t246472 + 1.0)); t246472; })), t246473); t246473; });
(void)({ const Value t246475 = v_104380; put(l_104370, Value(({ const double t246474 = num(j_104378); j_104378 = Value((t246474 + 1.0)); t246474; })), t246475); t246475; });
(void)({ double t246478 = ({ const double t246476 = num(j_104378); j_104378 = Value((t246476 + 1.0)); t246476; }); ({ const Value t246477 = element(c2_104367, 0.0); put(l_104370, Value(t246478), t246477); t246477; }); });
(void)({ double t246481 = ({ const double t246479 = num(j_104378); j_104378 = Value((t246479 + 1.0)); t246479; }); ({ const Value t246480 = element(c2_104367, 1.0); put(l_104370, Value(t246481), t246480); t246480; }); });
(void)({ double t246484 = ({ const double t246482 = num(j_104378); j_104378 = Value((t246482 + 1.0)); t246482; }); ({ const Value t246483 = element(c2_104367, 2.0); put(l_104370, Value(t246484), t246483); t246483; }); });
(void)({ const Value t246486 = a2_104368; put(l_104370, Value(({ const double t246485 = num(j_104378); j_104378 = Value((t246485 + 1.0)); t246485; })), t246486); t246486; });
}
}
(void)({ const Value t246487 = j_104378; set(self, NM(3625), t246487, SITE(156657)); t246487; });
return undefined;
}
// function 149175
Value w17725(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_104605 = c.fn->held_()[0]; const Value seen4_104609 = c.fn->held_()[1];  Value q2_104626 = c[0]; 
return ({ const bool t247563 = ({ double t247560 = ({ Value t247559 = ({ Value t247558 = get(q2_104626, NM(103), SITE(157655)); add(t247558, Value((G.PIECE_4679 * 1.5))); }); (num(t247559) - num(get(K2_104605, NM(103), SITE(157656)))); }); (t247560 > (num(seen4_104609) * 0.82)); }); !t247563 ? Value(t247563) : ({ const Value t247561 = get(q2_104626, NM(663), SITE(157657)); ({ const Value t247562[] = {Value(function(w17726, "", 1, {}, 2))}; invoke(t247561, NM(73), SITE(157658), t247562, uint32_t(1)); }); }); });
}
// gleam 149368
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104766 = c[0]; Value y_104767 = c[1]; Value c2_104768 = c[2]; Value a2_104769 = c[3]; 
Value e_104770 = get(self, NM(287), SITE(158043)); double E2_104771 = ({ Value t247930 = element(e_104770, 1.0); (num(t247930) - num(element(y_104767, 1.0))); }); double H7_104772 = ({ Value t247931 = element(p_104766, 1.0); (num(t247931) - num(element(y_104767, 1.0))); });
if (((E2_104771 < 0.2) || (H7_104772 < 0.2))) {
return undefined;
}
double u_104773 = (E2_104771 / (E2_104771 + H7_104772)); double x_104774 = (({ Value t247932 = element(p_104766, 0.0); (num(t247932) - num(element(e_104770, 0.0))); }) * u_104773); double z_104775 = (({ Value t247933 = element(p_104766, 2.0); (num(t247933) - num(element(e_104770, 2.0))); }) * u_104773); double d_104776 = Jhypot(x_104774, z_104775);
if (((d_104776 < 1.0) || (d_104776 > 60.0))) {
return undefined;
}
double r4_104777 = (0.55 + (d_104776 * 0.02)); double k_104778 = (1.0 / ({ const double t247934 = d_104776; truthy(t247934) ? t247934 : 1.0; })); double S44_104779 = (0.5 + (d_104776 * 0.075)); Value q2_104780 = listed({add(element(e_104770, 0.0), Value(x_104774)), add(element(y_104767, 1.0), Value(0.02)), add(element(e_104770, 2.0), Value(z_104775))});
for (Walk t247935(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t247935.next();) { const Value t247936 = listOf(t247935.now()); Value t_104781 = element(t247936, 0.0); Value g_104782 = element(t247936, 1.0);
(void)({ const Value t247937 = self; ({ const Value t247938[] = {listed({({ Value t247939 = element(q2_104780, 0.0); add(t247939, Value((((x_104774 * k_104778) * num(t_104781)) * S44_104779))); }), element(q2_104780, 1.0), ({ Value t247940 = element(q2_104780, 2.0); add(t247940, Value((((z_104775 * k_104778) * num(t_104781)) * S44_104779))); })}), Value((r4_104777 * 1.25)), c2_104768, Value(({ double t247942 = ((num(a2_104769) * 0.2) * num(g_104782)); (t247942 * (1.0 - num(({ const Value t247941[] = {Value(d_104776), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t247941, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t247937, NM(1044), SITE(158044), t247938, uint32_t(5)); }); });
}
return undefined;
}
// function 150657
Value w17857(const Call& c) { (void)c;     Value v_105651 = c[0]; 
return Value(double(i32(num(v_105651)) >> (u32(3.0) & 31)));
}
// step 151485
Value w17928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105930 = c[0]; 
Value p_105931 = get(self, NM(124), SITE(160028));
if (!truthy(p_105931)) {
{
(void)({ const bool t250469 = true; set(self, NM(1072), Value(t250469), SITE(160029)); t250469; });
return undefined;
}
}
(void)({ const Value t250470 = self; const Value t250472 = get(t250470, NM(174), SITE(160030)); const Value t250473 = add(t250472, dt_105930); set(t250470, NM(174), t250473, SITE(160031)); t250473; });
Value u_105932 = get(self, NM(174), SITE(160032)); Value n3_105933 = get(self, NM(126), SITE(160033)); Value s2_105934 = get(self, NM(103), SITE(160034));
(void)({ const double t250474 = 0.0; put(n3_105933, Value(13.0), Value(t250474)); t250474; });
if (equal(get(p_105931, NM(1127), SITE(160035)), TX(1183))) {
{
(void)({ const Value t250475 = p_105931; ({ const Value t250476[] = {self}; invoke(t250475, NM(116), SITE(160036), t250476, uint32_t(1)); }); });
(void)({ const Value t250477 = self; invoke(t250477, NM(113), SITE(160037), nullptr, uint32_t(0)); });
return ({ const Value t250478 = self; ({ const Value t250479[] = {Value(0.0)}; invoke(t250478, NM(681), SITE(160038), t250479, uint32_t(1)); }); });
}
}
if (equal(get(p_105931, NM(1127), SITE(160039)), TX(143))) {
{
(void)({ const Value t250483 = ({ const Value t250480[] = {get(self, NM(3731), SITE(160040)), Value(({ Value t250481 = get(p_105931, NM(428), SITE(160041)); (num(t250481) * G.D6_5009); })), ({ const Value t250482[] = {Value((num(u_105932) / num(get(p_105931, NM(550), SITE(160042)))))}; call(G.ease10_5015, undefined, t250482, uint32_t(1)); })}; call(G.mix12_5014, undefined, t250480, uint32_t(3)); }); set(self, NM(169), t250483, SITE(160043)); t250483; });
(void)({ const Value t250484 = s2_105934; ({ const Value t250485[] = {get(self, NM(171), SITE(160044))}; invoke(t250484, NM(76), SITE(160045), t250485, uint32_t(1)); }); });
(void)({ const double t250486 = 0.0; put(s2_105934, Value(13.0), Value(t250486)); t250486; });
double l_105935 = (std::sin(({ Value t250488 = ({ const Value t250487[] = {Value((num(u_105932) / num(get(p_105931, NM(550), SITE(160046)))))}; call(G.clamp19_5013, undefined, t250487, uint32_t(1)); }); (num(t250488) * G.TAU63_5008); })) * 0.05);
(void)({ const Value t250489 = add(element(get(self, NM(171), SITE(160047)), 4.0), Value(Jmax(0.0, l_105935))); put(s2_105934, Value(4.0), t250489); t250489; });
(void)({ const Value t250490 = add(element(get(self, NM(171), SITE(160048)), 7.0), Value(Jmax(0.0, (-l_105935)))); put(s2_105934, Value(7.0), t250490); t250490; });
if (less(u_105932, get(p_105931, NM(550), SITE(160049)), 3)) {
(void)({ const Value t250491 = self; invoke(t250491, NM(113), SITE(160050), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105931, NM(1127), SITE(160051)), TX(14031))) {
{
(void)({ const Value t250492 = G.DO_5050; const Value t250493 = element(t250492, get(p_105931, NM(126), SITE(160052))); ({ const Value t250494[] = {n3_105933, u_105932, get(p_105931, NM(550), SITE(160053))}; call(t250493, t250492, t250494, uint32_t(3)); }); });
(void)({ const Value t250495 = self; ({ const Value t250496[] = {n3_105933, get(p_105931, NM(126), SITE(160054))}; invoke(t250495, NM(761), SITE(160055), t250496, uint32_t(2)); }); });
(void)({ const Value t250497 = self; ({ const Value t250498[] = {Value((num(u_105932) / 0.3))}; invoke(t250497, NM(684), SITE(160056), t250498, uint32_t(1)); }); });
if (less(u_105932, get(p_105931, NM(550), SITE(160057)), 3)) {
(void)({ const Value t250499 = self; invoke(t250499, NM(113), SITE(160058), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105931, NM(1127), SITE(160059)), TX(501))) {
{
double want_105936 = (less(get(p_105931, NM(370), SITE(160060)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_105937 = ({ const Value t250502 = get(p_105931, NM(3732), SITE(160061)); truthy(t250502) ? t250502 : Value(({ const double t250501 = ((std::fabs(({ Value t250500 = get(self, NM(3731), SITE(160062)); (num(t250500) - (want_105936 * G.D6_5009)); })) > 1.0) ? 0.4 : 0.2); set(p_105931, NM(3732), Value(t250501), SITE(160063)); t250501; })); });
(void)({ const Value t250505 = (less(u_105932, turn8_105937, 0) ? ({ const Value t250503[] = {get(self, NM(3731), SITE(160064)), Value((want_105936 * G.D6_5009)), ({ const Value t250504[] = {Value((num(u_105932) / num(turn8_105937)))}; call(G.ease10_5015, undefined, t250504, uint32_t(1)); })}; call(G.mix12_5014, undefined, t250503, uint32_t(3)); }) : Value((want_105936 * G.D6_5009))); set(self, NM(169), t250505, SITE(160065)); t250505; });
if (less(u_105932, Value((num(turn8_105937) * 0.5)), 0)) {
{
(void)({ const Value t250506 = self; ({ const Value t250507[] = {Value(0.0)}; invoke(t250506, NM(684), SITE(160066), t250507, uint32_t(1)); }); });
return undefined;
}
}
double dp_105938 = (truthy(get(p_105931, NM(617), SITE(160070))) ? ({ double t250510 = ({ double t250508 = (num(get(p_105931, NM(296), SITE(160067))) * num(dt_105930)); (t250508 / G.RUNLONG_5036); }); (t250510 * num(({ const Value t250509[] = {Value((0.25 + ((num(u_105932) - (num(turn8_105937) * 0.5)) * 1.6)))}; call(G.clamp19_5013, undefined, t250509, uint32_t(1)); }))); }) : ({ double t250511 = (num(get(p_105931, NM(296), SITE(160068))) * num(dt_105930)); (t250511 / num(get(p_105931, NM(207), SITE(160069)))); })); double go4_105939 = (truthy(get(p_105931, NM(617), SITE(160072))) ? (G.RUNLONG_5036 * dp_105938) : (num(get(p_105931, NM(207), SITE(160071))) * dp_105938));
(void)({ const Value t250512 = p_105931; const Value t250514 = get(t250512, NM(124), SITE(160073)); const Value t250515 = add(t250514, Value(dp_105938)); set(t250512, NM(124), t250515, SITE(160074)); t250515; });
(void)({ const Value t250516 = p_105931; const Value t250518 = get(t250516, NM(1135), SITE(160075)); const Value t250519 = add(t250518, Value(go4_105939)); set(t250516, NM(1135), t250519, SITE(160076)); t250519; });
(void)({ const Value t250520 = self; const Value t250522 = get(t250520, NM(7), SITE(160077)); const Value t250523 = add(t250522, Value((go4_105939 * num(get(p_105931, NM(370), SITE(160078)))))); set(t250520, NM(7), t250523, SITE(160079)); t250523; });
(void)({ Value t250524 = get(p_105931, NM(124), SITE(160080)); Value t250525 = get(p_105931, NM(739), SITE(160081)); f5351(t250524, t250525, get(p_105931, NM(617), SITE(160082)), n3_105933); });
(void)({ const Value t250526 = self; ({ const Value t250527[] = {n3_105933, TX(501)}; invoke(t250526, NM(761), SITE(160083), t250527, uint32_t(2)); }); });
(void)({ const Value t250528 = self; ({ const Value t250529[] = {Value(((num(u_105932) - (num(turn8_105937) * 0.5)) / 0.28))}; invoke(t250528, NM(684), SITE(160084), t250529, uint32_t(1)); }); });
if ((truthy(get(p_105931, NM(617), SITE(160090))) ? (({ Value t250530 = get(p_105931, NM(1135), SITE(160085)); less(t250530, Value((num(get(p_105931, NM(85), SITE(160086))) - 0.35)), 3); }) && (Jmod((num(get(p_105931, NM(124), SITE(160087))) * 2.0), 1.0) < 0.24)) : ({ Value t250531 = get(p_105931, NM(124), SITE(160088)); less(t250531, Value((0.13 + (num(get(p_105931, NM(869), SITE(160089))) * 0.5))), 3); }))) {
{
double c2_105940 = ({ Value t250532 = get(p_105931, NM(124), SITE(160091)); (num(t250532) - std::floor(num(get(p_105931, NM(124), SITE(160092))))); });
(void)({ const Value t250535 = made(SHAPE(2448), {TX(5330), Value(0.42), ({ Value t250534 = get(self, NM(7), SITE(160093)); add(t250534, Value(({ Value t250533 = get(p_105931, NM(370), SITE(160094)); (num(t250533) * num(element(n3_105933, ((c2_105940 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t250535, SITE(160095)); t250535; });
(void)({ const Value t250536 = get(self, NM(171), SITE(160096)); ({ const Value t250537[] = {s2_105934}; invoke(t250536, NM(76), SITE(160097), t250537, uint32_t(1)); }); });
(void)({ const Value t250538 = get(self, NM(7), SITE(160098)); set(self, NM(321), t250538, SITE(160099)); t250538; });
(void)({ const double t250539 = 0.0; set(self, NM(174), Value(t250539), SITE(160100)); t250539; });
}
}
return undefined;
}
}
if (equal(get(p_105931, NM(1127), SITE(160101)), TX(5330))) {
{
(void)({ const Value t250540 = G.DO_5050; ({ const Value t250541[] = {n3_105933, Value(0.0)}; invoke(t250540, NM(875), SITE(160102), t250541, uint32_t(2)); }); });
(void)({ const Value t250542 = self; ({ const Value t250543[] = {n3_105933, TX(500)}; invoke(t250542, NM(761), SITE(160103), t250543, uint32_t(2)); }); });
(void)({ const Value t250546 = ({ const Value t250544[] = {get(self, NM(321), SITE(160104)), get(p_105931, NM(7), SITE(160105)), ({ const Value t250545[] = {Value((num(u_105932) / num(get(p_105931, NM(550), SITE(160106)))))}; call(G.ease10_5015, undefined, t250545, uint32_t(1)); })}; call(G.mix12_5014, undefined, t250544, uint32_t(3)); }); set(self, NM(7), t250546, SITE(160107)); t250546; });
(void)({ const Value t250547 = self; ({ const Value t250548[] = {Value((num(u_105932) / num(get(p_105931, NM(550), SITE(160108)))))}; invoke(t250547, NM(684), SITE(160109), t250548, uint32_t(1)); }); });
(void)({ const Value t250549 = s2_105934; const Value t250550 = Value((({ Value t250553 = element(get(self, NM(171), SITE(160110)), 3.0); less(t250553, element(get(self, NM(171), SITE(160111)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t250551 = element(t250549, t250550); const Value t250552 = add(t250551, Value((std::sin((num(({ const Value t250554[] = {Value((num(u_105932) / num(get(p_105931, NM(550), SITE(160112)))))}; call(G.clamp19_5013, undefined, t250554, uint32_t(1)); })) * M_PI)) * 0.045))); put(t250549, t250550, t250552); t250552; });
if (less(u_105932, get(p_105931, NM(550), SITE(160113)), 3)) {
(void)({ const Value t250555 = self; invoke(t250555, NM(113), SITE(160114), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105931, NM(1127), SITE(160115)), TX(14032))) {
{
(void)({ const Value t250556 = self; ({ const Value t250557[] = {p_105931, u_105932}; invoke(t250556, NM(121), SITE(160116), t250557, uint32_t(2)); }); });
if (less(u_105932, get(p_105931, NM(101), SITE(160117)), 3)) {
(void)({ const Value t250558 = self; invoke(t250558, NM(113), SITE(160118), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lean 152232
Value w17968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106127 = c[0]; Value y_106128 = c[1]; 
(void)({ const Value t251117 = self; ({ const Value t251118[] = {x_106127, y_106128}; invoke(t251117, NM(1136), SITE(160665), t251118, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(160666)), get(self, NM(865), SITE(160667))});
}
// function 152355
Value w17982(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106216 = truthy(c.fn->held_()[0]);   
if (lid6_106216) {
(void)({ const double t251479 = 1.0; set(self, NM(3744), Value(t251479), SITE(160814)); t251479; });
}
(void)({ const double t251480 = Jmax(num(get(self, NM(1120), SITE(160815))), 1.0); set(self, NM(1120), Value(t251480), SITE(160816)); t251480; });
return undefined;
}
// function 153573
Value w18050(const Call& c) { (void)c;     Value h4_106807 = c[0]; 
return h4_106807;
}
// lean 153848
Value w18069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106924 = c[0]; Value a2_106925 = c[1]; Value d_106926 = c[2]; 
(void)({ const Value t253735 = p_106924; const Value t253737 = get(t253735, NM(380), SITE(162899)); const Value t253738 = add(t253737, a2_106925); set(t253735, NM(380), t253738, SITE(162900)); t253738; });
(void)({ const Value t253739 = p_106924; const Value t253741 = get(t253739, NM(145), SITE(162901)); const Value t253742 = add(t253741, Value(((-num(d_106926)) * std::sin(num(a2_106925))))); set(t253739, NM(145), t253742, SITE(162902)); t253742; });
(void)({ const Value t253743 = p_106924; const Value t253745 = get(t253743, NM(642), SITE(162903)); const Value t253746 = add(t253745, Value((num(d_106926) * (1.0 - std::cos(num(a2_106925)))))); set(t253743, NM(642), t253746, SITE(162904)); t253746; });
return undefined;
}
// under 154611
Value w18127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107394 = c[0]; Value t_107395 = c[1]; Value r4_107396 = c[2]; Value b_107397 = c[3]; 
return ({ const Value t254777 = get(self, NM(2630), SITE(163835)); !truthy(t254777) ? t254777 : ({ const Value t254775 = ({ Arr* t254772 = array(2); spread(t254772, ({ const Value t254773 = get(get(self, NM(1573), SITE(163836)), NM(1022), SITE(163837)); truthy(t254773) ? t254773 : Value(array()); })); spread(t254772, ({ const Value t254774 = get(get(self, NM(1573), SITE(163838)), NM(3710), SITE(163839)); truthy(t254774) ? t254774 : Value(array()); })); Value{t254772}; }); ({ const Value t254776[] = {Value(function(w18128, "", 1, {l_107394, r4_107396, t_107395, b_107397}, 2))}; invoke(t254775, NM(73), SITE(163840), t254776, uint32_t(1)); }); }); });
}
// ahead 154666
Value w18138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107443 = c[0]; Value box11_107444 = c[1]; Value st6_107445 = c[2]; Value q2_107446 = c[3]; 
if (truthy(({ const Value t254868 = get(q2_107446, NM(1456), SITE(163901)); !truthy(t254868) ? t254868 : ({ const Value t254867 = ({ Value t254862; t254862 = ({ const Value t254863 = get(q2_107446, NM(1563), SITE(163902)); if (t254863.none()) goto L254861; get(t254863, NM(1394), SITE(163903)); }); L254861: t254862; }); truthy(t254867) ? t254867 : Value(((equal(get(q2_107446, NM(1456), SITE(163904)), Value(1.0)) && equal(({ Value t254865; t254865 = ({ const Value t254866 = get(q2_107446, NM(1563), SITE(163905)); if (t254866.none()) goto L254864; get(t254866, NM(83), SITE(163906)); }); L254864: t254865; }), TX(2787))) && equal(get(get(get(q2_107446, NM(1563), SITE(163907)), NM(186), SITE(163908)), NM(83), SITE(163909)), TX(772)))); }); }))) {
(void)(q2_107446 = ({ Obj* t254869 = object(2); copyInto(t254869, q2_107446); t254869->put(NM(1456), Value(0.0)); Value{t254869}; }));
}
(void)({ const double t254870 = 0.0; set(self, NM(2024), Value(t254870), SITE(163910)); t254870; });
Value t_107447 = get(self, NM(174), SITE(163911)); Value now4_107448 = ({ const Value t254871 = G.TICK_248; invoke(t254871, NM(219), SITE(163912), nullptr, uint32_t(0)); }); Value dt_107449 = ({ const Value t254872[] = {Value(((num(now4_107448) - num(get(self, NM(1286), SITE(163913)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_5101, undefined, t254872, uint32_t(3)); });
(void)({ const Value t254873 = now4_107448; set(self, NM(1286), t254873, SITE(163914)); t254873; });
if (truthy(get(self, NM(2360), SITE(163915)))) {
return null;
}
if (truthy(({ const Value t254877 = get(self, NM(1502), SITE(163916)); !truthy(t254877) ? t254877 : ({ const bool t254876 = ({ Value t254874 = get(get(self, NM(1502), SITE(163917)), NM(4), SITE(163918)); !equal(t254874, get(t_107447, NM(500), SITE(163919))); }); t254876 ? Value(t254876) : ({ const Value t254875 = get(get(self, NM(1502), SITE(163920)), NM(522), SITE(163921)); invoke(t254875, NM(441), SITE(163922), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t254878 = get(get(self, NM(1502), SITE(163923)), NM(522), SITE(163924)); invoke(t254878, NM(441), SITE(163925), nullptr, uint32_t(0)); }))) {
(void)({ const Value t254879 = self; ({ const Value t254880[] = {now4_107448}; invoke(t254879, NM(441), SITE(163926), t254880, uint32_t(1)); }); });
}
(void)({ const Value t254881 = self; invoke(t254881, NM(101), SITE(163927), nullptr, uint32_t(0)); });
(void)({ const Value t254882 = now4_107448; set(self, NM(1683), t254882, SITE(163928)); t254882; });
}
}
if (truthy(({ const Value t254883 = get(self, NM(1683), SITE(163929)); !truthy(t254883) ? t254883 : Value(((num(now4_107448) - num(get(self, NM(1683), SITE(163930)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t254884 = false; set(self, NM(2246), Value(t254884), SITE(163931)); t254884; });
Value want_107450 = ({ const Value t254885 = self; invoke(t254885, NM(1522), SITE(163932), nullptr, uint32_t(0)); });
if (!truthy(want_107450)) {
{
(void)({ const double t254886 = 0.0; set(self, NM(152), Value(t254886), SITE(163933)); t254886; });
(void)({ const Value t254887 = self; invoke(t254887, NM(993), SITE(163934), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1502), SITE(163935)))) {
{
{ try {
(void)({ const Value t254890 = ({ const Value t254889[] = {get(t_107447, NM(500), SITE(163936))}; construct(G.Ahead_4952, t254889, uint32_t(1)); }); set(self, NM(1502), t254890, SITE(163937)); t254890; });
}
 catch (Thrown& t254888) { (void)t254888; Value e2_107469 = t254888.v;
(void)({ const Value t254891 = global(NM(2498), SITE(163938)); ({ const Value t254892[] = {TX(14085), get(e2_107469, NM(2817), SITE(163939))}; invoke(t254891, NM(32), SITE(163940), t254892, uint32_t(2)); }); });
(void)({ const Value t254893 = TX(14086); set(self, NM(2360), t254893, SITE(163941)); t254893; });
return null;
} }
}
}
(void)({ const Value t254894 = get(self, NM(746), SITE(163942)); ({ const Value t254895[] = {({ const Value t254896 = G.TICK_248; invoke(t254896, NM(81), SITE(163943), nullptr, uint32_t(0)); })}; invoke(t254894, NM(681), SITE(163944), t254895, uint32_t(1)); }); });
Value bare6_107451 = ({ const Value t254898 = ({ const Value t254897 = get(self, NM(280), SITE(163945)); !truthy(t254897) ? t254897 : Value(!equal(get(x_107443, NM(522), SITE(163946)), Value(true))); }); !truthy(t254898) ? t254898 : Value(!!truthy(get(get(x_107443, NM(1618), SITE(163947)), NM(3837), SITE(163948)))); });
Value i_107452 = ({ const Value t254900 = ({ const Value t254899[] = {get(st6_107445, NM(83), SITE(163949))}; call(G.bodyOf_127, undefined, t254899, uint32_t(1)); }); set(self, NM(1137), t254900, SITE(163950)); t254900; }); Value A3_107453 = element(G.ART2_708, i_107452); Value p_107454 = ({ const Value t254901[] = {get(st6_107445, NM(83), SITE(163951))}; call(G.worn_383, undefined, t254901, uint32_t(1)); }); Value id_107455 = ({ Value t254911 = ({ Value t254909 = ({ Value t254906 = ({ Value t254905 = add(({ Value t254903 = add(TX(1083), i_107452); add(t254903, (truthy(({ Value t254902 = G.OUT2_2492; element(t254902, get(st6_107445, NM(83), SITE(163953))); })) ? add(TX(2686), get(st6_107445, NM(83), SITE(163952))) : TX(2))); }), TX(115)); add(t254905, ({ const Value t254904 = get(p_107454, NM(126), SITE(163954)); truthy(t254904) ? t254904 : TX(2); })); }); add(t254906, get(p_107454, NM(186), SITE(163955))); }); add(t254909, ({ const Value t254908 = ({ const Value t254907 = get(p_107454, NM(13), SITE(163956)); truthy(t254907) ? t254907 : get(p_107454, NM(760), SITE(163957)); }); truthy(t254908) ? t254908 : TX(2); })); }); add(t254911, (truthy(({ const Value t254910 = get(A3_107453, NM(378), SITE(163958)); !truthy(t254910) ? t254910 : get(st6_107445, NM(482), SITE(163959)); })) ? TX(246) : TX(2))); }); Value len3_107456 = lengthOf(A3_107453, SITE(163960));
if (({ Value t254912 = get(self, NM(3838), SITE(163961)); !equal(t254912, get(p_107454, NM(186), SITE(163962))); })) {
{
(void)({ const Value t254913 = get(p_107454, NM(186), SITE(163963)); set(self, NM(3838), t254913, SITE(163964)); t254913; });
Value n3_107470 = ({ const Value t254914[] = {({ const Value t254915 = get(p_107454, NM(186), SITE(163966)); ({ const Value t254916[] = {Value(1.0)}; invoke(t254915, NM(74), SITE(163967), t254916, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(163965)), undefined, t254914, uint32_t(2)); });
(void)({ const double t254921 = ({ Value t254920 = ({ const Value t254917 = element(G.NOSE_5106, i_107452); truthy(t254917) ? t254917 : Value(0.0); }); Jmax(num(t254920), (({ double t254919 = ({ double t254918 = (double(i32(num(n3_107470)) >> (u32(16.0) & 31)) * 0.3); (t254918 + (double(i32(double(i32(num(n3_107470)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t254919 + (double(i32(num(n3_107470)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1223), Value(t254921), SITE(163968)); t254921; });
}
}
(void)({ const Value t254922 = id_107455; set(self, NM(221), t254922, SITE(163969)); t254922; });
(void)({ const Value t254923 = get(st6_107445, NM(103), SITE(163970)); set(self, NM(3828), t254923, SITE(163971)); t254923; });
double dpr2_107457 = ({ Value t254926 = get(get(self, NM(746), SITE(163972)), NM(3), SITE(163973)); Jmin(num(t254926), ({ Value t254925 = get(get(x_107443, NM(1618), SITE(163974)), NM(29), SITE(163975)); (num(t254925) / Jmax(1.0, num(({ const Value t254924 = get(get(x_107443, NM(1618), SITE(163976)), NM(3839), SITE(163977)); truthy(t254924) ? t254924 : get(box11_107444, NM(4), SITE(163978)); })))); })); });
(void)({ const Value t254927 = null; set(self, NM(527), t254927, SITE(163979)); t254927; });
(void)({ const Value t254930 = (less(get(self, NM(152), SITE(163983)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107446, NM(735), SITE(163980))))) : ({ const Value t254928[] = {({ Value t254929 = get(self, NM(654), SITE(163981)); add(t254929, Value((num((truthy(get(q2_107446, NM(735), SITE(163982))) ? dt_107449 : Value((-num(dt_107449))))) / 0.6))); })}; call(G.clamp21_5101, undefined, t254928, uint32_t(1)); })); set(self, NM(654), t254930, SITE(163984)); t254930; });
Value near15_107458 = (truthy(get(q2_107446, NM(1456), SITE(163986))) ? Value(0.0) : ({ const Value t254931 = get(q2_107446, NM(450), SITE(163985)); truthy(t254931) ? t254931 : Value(0.0); })); Value l0_107459 = (truthy(get(q2_107446, NM(1456), SITE(163988))) ? Value(0.0) : ({ const Value t254932 = get(q2_107446, NM(3840), SITE(163987)); truthy(t254932) ? t254932 : Value(0.0); })); Value e_107460 = ({ const Value t254933[] = {Value(((std::fabs(num(({ const Value t254934 = get(st6_107445, NM(296), SITE(163989)); truthy(t254934) ? t254934 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_5101, undefined, t254933, uint32_t(1)); });
(void)({ const Value t254935 = l0_107459; set(get(get(self, NM(1502), SITE(163990)), NM(602), SITE(163991)), NM(481), t254935, SITE(163992)); t254935; });
Value pane__107461 = (truthy(({ const Value t254942 = ({ const bool t254939 = equal(get(q2_107446, NM(1456), SITE(163994)), Value(2.0)); !t254939 ? Value(t254939) : ({ Value t254937; t254937 = ({ const Value t254938 = element(G.ENDS_940, i_107452); if (t254938.none()) goto L254936; get(t254938, NM(1573), SITE(163995)); }); L254936: t254937; }); }); !truthy(t254942) ? t254942 : Value(!truthy(({ const Value t254941 = ({ const Value t254940 = get(element(G.ENDS_940, i_107452), NM(212), SITE(163996)); truthy(t254940) ? t254940 : get(get(element(G.ENDS_940, i_107452), NM(1573), SITE(163997)), NM(137), SITE(163998)); }); truthy(t254941) ? t254941 : get(A3_107453, NM(137), SITE(163999)); }))); })) ? get(self, NM(228), SITE(163993)) : null);
if (truthy(pane__107461)) {
{
Value k_107471 = ({ const Value t254943[] = {box11_107444}; call(G.scaleOf_5103, undefined, t254943, uint32_t(1)); }); double v_107472 = std::fabs(num(({ const Value t254944 = get(st6_107445, NM(296), SITE(164000)); truthy(t254944) ? t254944 : Value(0.0); })));
(void)({ const Value t254945 = pane__107461; ({ const Value t254946[] = {made(SHAPE(2488), {i_107452, k_107471, get(box11_107444, NM(4), SITE(164001)), ({ const Value t254947 = get(get(self, NM(1573), SITE(164002)), NM(852), SITE(164003)); truthy(t254947) ? t254947 : Value((num(get(box11_107444, NM(140), SITE(164004))) / 2.0)); }), Value(({ double t254949 = (num(get(box11_107444, NM(4), SITE(164005))) / 2.0); (t254949 - (num(({ const Value t254948[] = {i_107452, box11_107444, k_107471}; call(G.aside5_4965, undefined, t254948, uint32_t(3)); })) * num(k_107471))); })), Value(dpr2_107457), dt_107449, Value(v_107472), get(t_107447, NM(2639), SITE(164006)), ({ const Value t254950 = self; ({ const Value t254951[] = {Value(v_107472)}; invoke(t254950, NM(1800), SITE(164007), t254951, uint32_t(1)); }); }), ({ const Value t254955 = ({ Value t254953; t254953 = ({ const Value t254954 = get(t_107447, NM(2639), SITE(164008)); if (t254954.none()) goto L254952; get(t254954, NM(2529), SITE(164009)); }); L254952: t254953; }); !t254955.none() ? t254955 : Value(1.0); })})}; invoke(t254945, NM(76), SITE(164010), t254946, uint32_t(1)); }); });
}
} else {
(void)({ const Value t254956 = get(self, NM(228), SITE(164011)); ({ const Value t254957[] = {made(SHAPE(2383), {Value((-1.0))})}; invoke(t254956, NM(76), SITE(164012), t254957, uint32_t(1)); }); });
}
Value r4_107462 = ({ const Value t254958 = get(self, NM(1502), SITE(164013)); ({ const Value t254959[] = {x_107443, box11_107444, ({ Obj* t254960 = object(19); copyInto(t254960, st6_107445); t254960->put(NM(2939), pane__107461); copyInto(t254960, (truthy(l0_107459) ? made(SHAPE(1371), {Value(({ double t254962 = (num(l0_107459) * (1.0 - ({ double t254961 = ((0.15 * num(e_107460)) * num(e_107460)); (t254961 * (3.0 - (2.0 * num(e_107460)))); }))); (t254962 * (1.0 + (0.28 * num(near15_107458)))); }))}) : Value(object()))); t254960->put(NM(2811), Value(dpr2_107457)); t254960->put(NM(294), bare6_107451); t254960->put(NM(1015), Value(1.0)); t254960->put(NM(450), near15_107458); t254960->put(NM(287), ((equal(get(q2_107446, NM(1456), SITE(164015)), Value(2.0)) && !truthy(({ Value t254966; t254966 = ({ const Value t254967 = element(G.ENDS_940, i_107452); if (t254967.none()) goto L254965; get(t254967, NM(1573), SITE(164016)); }); L254965: t254966; }))) ? TX(2591) : ({ const Value t254964 = ({ Value t254963 = G.EYE5_5102; element(t254963, get(q2_107446, NM(1456), SITE(164014))); }); truthy(t254964) ? t254964 : TX(756); }))); t254960->put(NM(801), ({ Value t254971 = ({ const Value t254968[] = {i_107452}; call(G.seat2_4970, undefined, t254968, uint32_t(1)); }); add(t254971, Value((equal(get(q2_107446, NM(1456), SITE(164017)), Value(2.0)) ? (num(({ const Value t254969[] = {i_107452, box11_107444, ({ const Value t254970[] = {box11_107444}; call(G.scaleOf_5103, undefined, t254970, uint32_t(1)); })}; call(G.aside5_4965, undefined, t254969, uint32_t(3)); })) / 100.0) : 0.0))); })); t254960->put(NM(227), ({ const Value t254972[] = {Value((num(get(A3_107453, NM(42), SITE(164018))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_5101, undefined, t254972, uint32_t(3)); })); t254960->put(NM(3630), ({ const Value t254973[] = {i_107452}; call(G.lensOf_4995, undefined, t254973, uint32_t(1)); })); t254960->put(NM(85), len3_107456); t254960->put(NM(1563), get(q2_107446, NM(1563), SITE(164019))); t254960->put(NM(2226), get(q2_107446, NM(2226), SITE(164020))); t254960->put(NM(3629), ({ const Value t254978 = (truthy(get(q2_107446, NM(62), SITE(164023))) ? ({ const Value t254974 = self; ({ const Value t254975[] = {i_107452, box11_107444, q2_107446}; invoke(t254974, NM(62), SITE(164021), t254975, uint32_t(3)); }); }) : ({ const Value t254976 = self; ({ const Value t254977[] = {i_107452, box11_107444, q2_107446}; invoke(t254976, NM(702), SITE(164022), t254977, uint32_t(3)); }); })); set(self, NM(579), t254978, SITE(164024)); t254978; })); t254960->put(NM(158), Value(({ double t254988 = ({ double t254981 = Jmax(0.0, ((num(len3_107456) / 2.0) - 2.2)); (t254981 + (truthy(({ const Value t254980 = ({ const Value t254979 = get(q2_107446, NM(62), SITE(164027)); !truthy(t254979) ? t254979 : Value(!truthy(get(q2_107446, NM(1456), SITE(164028)))); }); !truthy(t254980) ? t254980 : Value(less(get(box11_107444, NM(4), SITE(164029)), Value(700.0), 0)); })) ? (equal(i_107452, Value(15.0)) ? (truthy(get(q2_107446, NM(680), SITE(164025))) ? 2.6 : 1.3) : (truthy(get(q2_107446, NM(680), SITE(164026))) ? 0.95 : 0.0)) : 0.0)); }); (t254988 + ({ double t254987 = (truthy(get(q2_107446, NM(62), SITE(164030))) ? 15.0 : 10.5); (t254987 * num(({ const Value t254986 = ({ Value t254983; t254983 = ({ const Value t254985 = ({ const Value t254984 = get(st6_107445, NM(482), SITE(164031)); if (t254984.none()) goto L254982; get(t254984, NM(1929), SITE(164032)); }); if (t254985.none()) goto L254982; get(t254985, NM(280), SITE(164033)); }); L254982: t254983; }); truthy(t254986) ? t254986 : Value(0.0); }))); })); }))); t254960->put(NM(882), Value(({ double t254994 = (truthy(get(q2_107446, NM(62), SITE(164034))) ? 3.4 : 3.0); (t254994 * num(({ const Value t254993 = ({ Value t254990; t254990 = ({ const Value t254992 = ({ const Value t254991 = get(st6_107445, NM(482), SITE(164035)); if (t254991.none()) goto L254989; get(t254991, NM(1929), SITE(164036)); }); if (t254992.none()) goto L254989; get(t254992, NM(280), SITE(164037)); }); L254989: t254990; }); truthy(t254993) ? t254993 : Value(0.0); }))); }))); t254960->put(NM(375), (less(get(self, NM(152), SITE(164040)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164039)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164038))))); t254960->put(NM(1137), made(SHAPE(2489), {get(q2_107446, NM(1563), SITE(164041)), Value(less(({ const Value t254998 = ({ Value t254996; t254996 = ({ const Value t254997 = get(st6_107445, NM(482), SITE(164042)); if (t254997.none()) goto L254995; get(t254997, NM(1912), SITE(164043)); }); L254995: t254996; }); !t254998.none() ? t254998 : Value(2.0); }), Value(1.0), 1)), id_107455, i_107452, made(SHAPE(2490), {i_107452, Value(!!truthy(get(st6_107445, NM(482), SITE(164044)))), get(st6_107445, NM(83), SITE(164045)), ({ Obj* t254999 = object(1); copyInto(t254999, p_107454); Value{t254999}; }), Value(true)}), Value(!!truthy(get(st6_107445, NM(1571), SITE(164046)))), ({ const Value t255000 = get(st6_107445, NM(2207), SITE(164047)); truthy(t255000) ? t255000 : Value(0.0); }), ({ const Value t255001 = get(q2_107446, NM(66), SITE(164048)); truthy(t255001) ? t255001 : Value(0.0); }), ({ const Value t255005 = ({ Value t255003; t255003 = ({ const Value t255004 = get(st6_107445, NM(197), SITE(164049)); if (t255004.none()) goto L255002; get(t255004, NM(392), SITE(164050)); }); L255002: t255003; }); truthy(t255005) ? t255005 : Value(0.0); }), ({ Value t255007; t255007 = ({ const Value t255008 = get(st6_107445, NM(197), SITE(164051)); if (t255008.none()) goto L255006; get(t255008, NM(158), SITE(164052)); }); L255006: t255007; }), get(st6_107445, NM(1051), SITE(164053)), get(q2_107446, NM(2437), SITE(164054))})); Value{t254960}; })}; invoke(t254958, NM(451), SITE(164055), t254959, uint32_t(3)); }); });
(void)({ const bool t255009 = !!truthy(r4_107462); set(self, NM(2246), Value(t255009), SITE(164056)); t255009; });
if (truthy(get(self, NM(2310), SITE(164057)))) {
(void)({ const bool t255010 = true; set(self, NM(3827), Value(t255010), SITE(164058)); t255010; });
}
if (truthy(bare6_107451)) {
(void)({ const Value t255011 = self; ({ const Value t255012[] = {get(x_107443, NM(1618), SITE(164059)), box11_107444}; invoke(t255011, NM(145), SITE(164060), t255012, uint32_t(2)); }); });
}
if ((!truthy(r4_107462) || (less(get(self, NM(152), SITE(164061)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1502), SITE(164062)), NM(1186), SITE(164063)), NM(1062), SITE(164064)))))) {
return null;
}
Value whole3_107463 = (truthy(get(box11_107444, NM(394), SITE(164067))) ? ({ Obj* t255013 = object(2); copyInto(t255013, box11_107444); t255013->put(NM(140), ({ Value t255014 = get(box11_107444, NM(140), SITE(164065)); add(t255014, get(box11_107444, NM(394), SITE(164066))); })); Value{t255013}; }) : box11_107444);
double cool_107464 = ({ Value t255015 = get(t_107447, NM(500), SITE(164068)); f59(t255015, get(st6_107445, NM(103), SITE(164069))); }); double kin5_107465 = ({ Value t255016 = get(t_107447, NM(500), SITE(164070)); f60(t255016, get(st6_107445, NM(103), SITE(164071))); }); Value soon2_107466 = ({ const bool t255021 = (kin5_107465 > 0.0); t255021 ? Value(t255021) : ({ const Value t255019 = ({ const Value t255017 = get(t_107447, NM(500), SITE(164072)); ({ const Value t255018[] = {Value((num(get(st6_107445, NM(103), SITE(164073))) - 60.0)), add(get(st6_107445, NM(103), SITE(164074)), Value(420.0)), TX(61)}; invoke(t255017, NM(100), SITE(164075), t255018, uint32_t(3)); }); }); ({ const Value t255020[] = {Value(function(w18139, "", 1, {st6_107445}, 2))}; invoke(t255019, NM(73), SITE(164076), t255020, uint32_t(1)); }); }); }); Value lampLit_107467 = ({ const Value t255023 = self; Value t255022 = get(t255023, NM(3841), SITE(164077)); if (!truthy(t255022)) { t255022 = made(SHAPE(1869), {Value(function(w18140, "paint", 1, {}, 2))}); set(t255023, NM(3841), t255022, SITE(164078)); } t255022; }); Value tone3_107468 = Value(function(w18142, "tone3", 1, {r4_107462, Value(kin5_107465)}, 2));
(void)({ const double t255024 = 1.0; set(lampLit_107467, NM(65), Value(t255024), SITE(164079)); t255024; });
(void)({ const double t255025 = cool_107464; set(lampLit_107467, NM(2342), Value(t255025), SITE(164080)); t255025; });
if (less(get(self, NM(152), SITE(164081)), Value(1.0), 3)) {
(void)({ Value t255032 = made(SHAPE(2491), {x_107443, G.css2_2554, G.mixc3_2555, whole3_107463, get(r4_107462, NM(189), SITE(164082)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2255(t255032, (({ Value t255031 = ({ const Value t255028 = ({ const Value t255027 = self; Value t255026 = get(t255027, NM(287), SITE(164083)); if (!truthy(t255026)) { t255026 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t255027, NM(287), t255026, SITE(164084)); } t255026; }); ({ const Value t255029[] = {Value(kin5_107465), get(st6_107445, NM(103), SITE(164085)), get(t_107447, NM(502), SITE(164086))}; invoke(t255028, NM(681), SITE(164087), t255029, uint32_t(3)); }); }); (num(t255031) * num(({ const Value t255030 = get(get(r4_107462, NM(189), SITE(164088)), NM(576), SITE(164089)); truthy(t255030) ? t255030 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t255034 = equal(get(q2_107446, NM(1456), SITE(164090)), Value(1.0)); !t255034 ? Value(t255034) : ({ const Value t255033[] = {i_107452}; call(G.lensOf_4995, undefined, t255033, uint32_t(1)); }); }))) {
{
Value O2_107481 = get(get(self, NM(1502), SITE(164091)), NM(1186), SITE(164092)); Value v_107482 = ({ const Value t255035 = get(st6_107445, NM(296), SITE(164093)); truthy(t255035) ? t255035 : Value(0.0); }); Value h4_107483 = ({ const Value t255036 = get(p_107454, NM(186), SITE(164094)); ({ const Value t255037[] = {TX(1788), TX(2)}; invoke(t255036, NM(1654), SITE(164095), t255037, uint32_t(2)); }); }); Value body3_107484 = ({ const Value t255038 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t255039[] = {Value(function(w18144, "", 1, {h4_107483}, 2))}; invoke(t255038, NM(16), SITE(164096), t255039, uint32_t(1)); }); });
(void)f5338(x_107443, whole3_107463, made(SHAPE(2492), {Value(!!truthy(get(box11_107444, NM(394), SITE(164097)))), i_107452, get(r4_107462, NM(116), SITE(164098)), get(r4_107462, NM(852), SITE(164099)), get(st6_107445, NM(103), SITE(164100)), v_107482, body3_107484, tone3_107468, Value(({ double t255041 = (({ double t255040 = (((truthy(get(get(self, NM(1502), SITE(164101)), NM(12), SITE(164102))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t255040 * num(get(O2_107481, NM(374), SITE(164103)))); }) / 0.0048); (t255041 / Jmax(90.0, (num(v_107482) * num(v_107482)))); })), (less(get(self, NM(152), SITE(164105)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164104)))}));
}
}
if (truthy(({ const bool t255045 = equal(get(q2_107446, NM(1456), SITE(164106)), Value(2.0)); !t255045 ? Value(t255045) : ({ Value t255043; t255043 = ({ const Value t255044 = element(G.ENDS_940, i_107452); if (t255044.none()) goto L255042; get(t255044, NM(1573), SITE(164107)); }); L255042: t255043; }); }))) {
{
Value O2_107486 = get(get(self, NM(1502), SITE(164108)), NM(1186), SITE(164109)); double v_107487 = std::fabs(num(({ const Value t255046 = get(st6_107445, NM(296), SITE(164110)); truthy(t255046) ? t255046 : Value(0.0); }))); Value k_107488 = ({ const Value t255047[] = {box11_107444}; call(G.scaleOf_5103, undefined, t255047, uint32_t(1)); }); Value open11_107489 = ({ const Value t255049 = ({ const Value t255048 = get(element(G.ENDS_940, i_107452), NM(212), SITE(164111)); truthy(t255048) ? t255048 : get(get(element(G.ENDS_940, i_107452), NM(1573), SITE(164112)), NM(137), SITE(164113)); }); truthy(t255049) ? t255049 : get(A3_107453, NM(137), SITE(164114)); }); Value J4_107490 = get(get(self, NM(1502), SITE(164115)), NM(3179), SITE(164116)); Value T6_107491 = ({ Value t255051; t255051 = ({ const Value t255052 = J4_107490; if (t255052.none()) goto L255050; get(t255052, NM(1573), SITE(164117)); }); L255050: t255051; }); Value w_107492 = get(q2_107446, NM(1563), SITE(164118)); Value cx_107493 = ({ Value t255053 = get(box11_107444, NM(7), SITE(164119)); add(t255053, Value((num(get(box11_107444, NM(4), SITE(164120))) / 2.0))); }); double ax2_107494 = (num(cx_107493) - (num(({ const Value t255054[] = {i_107452, box11_107444, k_107488}; call(G.aside5_4965, undefined, t255054, uint32_t(3)); })) * num(k_107488))); Value cy_107495 = ({ Value t255055 = get(box11_107444, NM(8), SITE(164121)); add(t255055, get(r4_107462, NM(852), SITE(164122))); }); double m3_107496 = (truthy(get(get(self, NM(1502), SITE(164123)), NM(12), SITE(164124))) ? (-1.0) : 1.0); Value hit3_107497 = (truthy(({ const Value t255056 = T6_107491; !truthy(t255056) ? t255056 : Value(equal(get(w_107492, NM(83), SITE(164125)), TX(2787))); })) ? made(SHAPE(2493), {k_107488, Value(ax2_107494), cy_107495}) : null); Value side8_107498 = ({ const Value t255058 = ({ Value t255057 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t255057, get(get(element(G.ENDS_940, i_107452), NM(1573), SITE(164126)), NM(271), SITE(164127))); }); truthy(t255058) ? t255058 : Value(0.0); });
(void)({ const Value t255059 = x_107443; invoke(t255059, NM(35), SITE(164128), nullptr, uint32_t(0)); });
if (truthy(T6_107491)) {
{
double f3_107499 = (70.0 * num(k_107488)); double dx_107500 = ((m3_107496 * num(get(T6_107491, NM(7), SITE(164129)))) * f3_107499); double dy_107501 = ({ double t255062 = ((-num(get(T6_107491, NM(8), SITE(164130)))) * f3_107499); (t255062 + ({ double t255061 = Jpow(num(({ const Value t255060 = get(J4_107490, NM(1135), SITE(164131)); truthy(t255060) ? t255060 : Value(0.0); })), 2.0); (t255061 * num(get(box11_107444, NM(140), SITE(164132)))); })); }); double z_107502 = ({ double t255064 = (1.0 / (1.0 - num(({ const Value t255063[] = {Value((num(get(T6_107491, NM(450), SITE(164133))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_5101, undefined, t255063, uint32_t(3)); })))); Jmax(t255064, (1.0 + ((2.0 * std::fabs(dx_107500)) / num(get(box11_107444, NM(4), SITE(164134)))))); });
(void)({ const Value t255065 = x_107443; invoke(t255065, NM(119), SITE(164135), nullptr, uint32_t(0)); });
(void)({ const Value t255066 = x_107443; ({ const Value t255067[] = {get(box11_107444, NM(7), SITE(164136)), get(box11_107444, NM(8), SITE(164137)), get(box11_107444, NM(4), SITE(164138)), get(whole3_107463, NM(140), SITE(164139))}; invoke(t255066, NM(120), SITE(164140), t255067, uint32_t(4)); }); });
(void)({ const Value t255068 = x_107443; invoke(t255068, NM(121), SITE(164141), nullptr, uint32_t(0)); });
(void)({ const Value t255069 = x_107443; ({ const Value t255070[] = {add(cx_107493, Value(dx_107500)), add(cy_107495, Value(dy_107501))}; invoke(t255069, NM(187), SITE(164142), t255070, uint32_t(2)); }); });
(void)({ const Value t255071 = x_107443; ({ const Value t255072[] = {Value(z_107502), Value(z_107502)}; invoke(t255071, NM(188), SITE(164143), t255072, uint32_t(2)); }); });
(void)({ const Value t255073 = x_107443; ({ const Value t255074[] = {Value((-num(cx_107493))), Value((-num(cy_107495)))}; invoke(t255073, NM(187), SITE(164144), t255074, uint32_t(2)); }); });
if (!truthy(get(J4_107490, NM(1135), SITE(164145)))) {
{
(void)({ const Value t255075 = TX(5849); set(x_107443, NM(27), t255075, SITE(164146)); t255075; });
(void)({ const Value t255076 = x_107443; ({ const Value t255077[] = {get(box11_107444, NM(7), SITE(164147)), Value((num(({ Value t255078 = get(box11_107444, NM(8), SITE(164148)); add(t255078, get(whole3_107463, NM(140), SITE(164149))); })) - 1.0)), get(box11_107444, NM(4), SITE(164150)), get(whole3_107463, NM(140), SITE(164151))}; invoke(t255076, NM(46), SITE(164152), t255077, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t255080 = ({ const Value t255079 = hit3_107497; !truthy(t255079) ? t255079 : Value(!truthy(get(element(G.ENDS_940, i_107452), NM(212), SITE(164153)))); }); !truthy(t255080) ? t255080 : get(get(element(G.ENDS_940, i_107452), NM(1573), SITE(164154)), NM(2435), SITE(164155)); }))) {
(void)({ const Value t255081[] = {x_107443, w_107492, ({ Obj* t255082 = object(3); copyInto(t255082, hit3_107497); t255082->put(NM(58), Value(((-num(side8_107498)) * 24.0))); t255082->put(NM(189), get(r4_107462, NM(189), SITE(164156))); Value{t255082}; })}; call(G.sheet7_8171, undefined, t255081, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t255083 = hit3_107497; !truthy(t255083) ? t255083 : Value(!truthy(open11_107489)); }))) {
(void)({ const Value t255084[] = {x_107443, w_107492, ({ Obj* t255085 = object(3); copyInto(t255085, hit3_107497); t255085->put(NM(65), get(get(r4_107462, NM(189), SITE(164157)), NM(65), SITE(164158))); t255085->put(NM(271), ({ const Value t255086 = side8_107498; truthy(t255086) ? t255086 : Value((-1.0)); })); Value{t255085}; })}; call(G.pane9_8172, undefined, t255084, uint32_t(3)); });
}
(void)({ const Value t255087 = get(self, NM(1573), SITE(164159)); ({ const Value t255088[] = {x_107443, box11_107444, made(SHAPE(2494), {pane__107461, get(st6_107445, NM(83), SITE(164160)), Value(!truthy(get(q2_107446, NM(260), SITE(164161)))), i_107452, get(q2_107446, NM(2431), SITE(164162)), ({ Value t255090; t255090 = ({ const Value t255092 = ({ const Value t255091 = get(q2_107446, NM(2431), SITE(164163)); if (t255091.none()) goto L255089; get(t255091, NM(2346), SITE(164164)); }); if (t255092.none()) goto L255089; get(t255092, NM(2006), SITE(164165)); }); L255089: t255090; }), get(q2_107446, NM(174), SITE(164166)), Value(Jmax(0.001, num(dt_107449))), p_107454, get(r4_107462, NM(189), SITE(164167)), get(r4_107462, NM(1499), SITE(164168)), Value(kin5_107465), soon2_107466, lampLit_107467, ({ const Value t255093 = get(q2_107446, NM(66), SITE(164169)); truthy(t255093) ? t255093 : Value(0.0); }), ({ const Value t255094 = self; ({ const Value t255095[] = {dt_107449}; invoke(t255094, NM(1267), SITE(164170), t255095, uint32_t(1)); }); }), ({ const Value t255096[] = {({ const Value t255100 = ({ Value t255098; t255098 = ({ const Value t255099 = get(get(self, NM(1502), SITE(164171)), NM(1195), SITE(164172)); if (t255099.none()) goto L255097; get(t255099, NM(613), SITE(164173)); }); L255097: t255098; }); truthy(t255100) ? t255100 : Value(0.0); })}; call(G.clamp21_5101, undefined, t255096, uint32_t(1)); }), get(st6_107445, NM(174), SITE(164174)), Value(dpr2_107457), ({ double t255107 = ({ double t255102 = (truthy(get(get(self, NM(1502), SITE(164175)), NM(12), SITE(164176))) ? (-1.0) : 1.0); (t255102 * num(({ const Value t255101[] = {Value(((((2.7 * 24.0) * num(get(O2_107486, NM(374), SITE(164177)))) / 0.0048) / Jmax(90.0, (v_107487 * v_107487)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_5101, undefined, t255101, uint32_t(3)); }))); }); add(Value(t255107), ({ const Value t255106 = ({ Value t255104; t255104 = ({ const Value t255105 = T6_107491; if (t255105.none()) goto L255103; get(t255105, NM(639), SITE(164178)); }); L255103: t255104; }); truthy(t255106) ? t255106 : Value(0.0); })); }), get(r4_107462, NM(852), SITE(164179)), get(self, NM(527), SITE(164180)), k_107488, (({ Value t255110 = get(box11_107444, NM(4), SITE(164182)); less(t255110, get(box11_107444, NM(140), SITE(164183)), 1); }) ? ({ const Value t255108 = G.Cab_4981; ({ const Value t255109[] = {i_107452, box11_107444, k_107488, q2_107446}; invoke(t255108, NM(3835), SITE(164181), t255109, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(164185)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164184)))})}; invoke(t255087, NM(451), SITE(164186), t255088, uint32_t(3)); }); });
(void)({ Value t255113 = get(self, NM(228), SITE(164190)); ({ const double t255112 = ({ Value t255111 = get(r4_107462, NM(852), SITE(164187)); (num(t255111) - num(get(get(self, NM(1573), SITE(164188)), NM(852), SITE(164189)))); }); set(t255113, NM(882), Value(t255112), SITE(164191)); t255112; }); });
if (truthy(({ const Value t255114 = hit3_107497; !truthy(t255114) ? t255114 : Value(!truthy(open11_107489)); }))) {
{
Value C7_107503 = get(element(G.ENDS_940, i_107452), NM(1573), SITE(164192));
(void)({ const Value t255115[] = {x_107443, w_107492, made(SHAPE(2495), {k_107488, Value((ax2_107494 + (num(get(get(C7_107503, NM(150), SITE(164193)), NM(7), SITE(164194))) * num(k_107488)))), Value(({ Value t255119 = ({ Value t255116 = get(box11_107444, NM(8), SITE(164195)); add(t255116, get(get(self, NM(1573), SITE(164196)), NM(852), SITE(164197))); }); (num(t255119) - (num(({ const Value t255117 = G.Cab_4981; ({ const Value t255118[] = {i_107452}; invoke(t255117, NM(3691), SITE(164198), t255118, uint32_t(1)); }); })) * num(k_107488))); })), get(r4_107462, NM(189), SITE(164199))})}; call(G.bag_8173, undefined, t255115, uint32_t(3)); });
}
}
(void)({ const Value t255120 = x_107443; invoke(t255120, NM(40), SITE(164200), nullptr, uint32_t(0)); });
}
}
(void)({ const double t255121 = 1.0; set(self, NM(152), Value(t255121), SITE(164201)); t255121; });
if (truthy(({ const bool t255122 = less(get(self, NM(152), SITE(164202)), Value(1.0), 3); !t255122 ? Value(t255122) : want_107450; }))) {
{
(void)({ const Value t255124 = add(({ const Value t255123 = get(self, NM(282), SITE(164203)); truthy(t255123) ? t255123 : Value(0.0); }), dt_107449); set(self, NM(282), t255124, SITE(164204)); t255124; });
if (less(get(self, NM(282), SITE(164205)), Value(5.0), 1)) {
{
(void)({ const double t255125 = (-20.0); set(self, NM(282), Value(t255125), SITE(164206)); t255125; });
(void)({ Value t255127; t255127 = ({ const Value t255130 = get(({ const Value t255128[] = {({ const Value t255129 = get(t_107447, NM(481), SITE(164207)); truthy(t255129) ? t255129 : get(t_107447, NM(500), SITE(164208)); })}; call(G.liveOf_2669, undefined, t255128, uint32_t(1)); }), NM(1463), SITE(164209)); if (t255130.none()) goto L255126; invoke(t255130, NM(530), SITE(164210), nullptr, uint32_t(0)); }); L255126: t255127; });
}
}
}
} else {
(void)({ const double t255131 = 0.0; set(self, NM(282), Value(t255131), SITE(164211)); t255131; });
}
return r4_107462;
}
// X 155332
double f18187(Value m3_107787, double P15_107780, Value FIN_107775, Value end2_107774, double W9_107781) { Globals& G = *now_; 
return (P15_107780 + ((less(m3_107787, FIN_107775, 2) ? (num(({ const Value t256286[] = {Value((num(m3_107787) / num(FIN_107775)))}; call(G.clamp22_5109, undefined, t256286, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t256287[] = {Value(({ double t256288 = (num(m3_107787) - num(FIN_107775)); (t256288 / (num(end2_107774) - num(FIN_107775))); }))}; call(G.clamp22_5109, undefined, t256287, uint32_t(1)); })) * 0.2))) * W9_107781));
}
// function 155789
Value w18247(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_107913 = c.fn->held_()[0];  Value e_107914 = c[0]; 
Value b_107915 = ({ const Value t256626 = get(e_107914, NM(3868), SITE(165708)); ({ const Value t256627[] = {TX(14143)}; invoke(t256626, NM(2603), SITE(165709), t256627, uint32_t(1)); }); });
if (truthy(({ Value t256629; t256629 = get(({ const Value t256630 = b_107915; if (t256630.none()) goto L256628; get(t256630, NM(105), SITE(165710)); }), NM(78), SITE(165711)); L256628: t256629; }))) {
{
(void)({ const Value t256631 = get(app_107913, NM(1637), SITE(165712)); ({ const Value t256632[] = {TX(14144), get(get(b_107915, NM(105), SITE(165713)), NM(78), SITE(165714))}; invoke(t256631, NM(76), SITE(165715), t256632, uint32_t(2)); }); });
(void)({ const Value t256633 = self; ({ const Value t256634[] = {get(self, NM(495), SITE(165716))}; invoke(t256633, NM(137), SITE(165717), t256634, uint32_t(1)); }); });
}
} else {
if (truthy(b_107915)) {
{
(void)({ const Value t256635 = app_107913; ({ const Value t256636[] = {Value(num(get(get(b_107915, NM(105), SITE(165718)), NM(495), SITE(165719))))}; invoke(t256635, NM(1128), SITE(165720), t256636, uint32_t(1)); }); });
(void)({ const Value t256637 = self; ({ const Value t256638[] = {Value(num(get(get(b_107915, NM(105), SITE(165721)), NM(495), SITE(165722))))}; invoke(t256637, NM(137), SITE(165723), t256638, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 155882
Value w18259(const Call& c) { (void)c;   Box* id_107924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_107940 = c.fn->held_()[1]; Box* x02_107925 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107926 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_107932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107928 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107927 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_107930 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_107929 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107934 = c.fn->held_()[9]; Box* W9_107931 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_107933 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_107959 = c[0]; 
if (truthy(({ const Value t256726 = ({ const bool t256723 = !equal(id_107924->v, null); t256723 ? Value(t256723) : get(e_107959, NM(2678), SITE(165820)); }); truthy(t256726) ? t256726 : Value(!truthy(({ const Value t256724 = get(e_107959, NM(3868), SITE(165821)); ({ const Value t256725[] = {TX(14147)}; invoke(t256724, NM(2603), SITE(165822), t256725, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18256(land2_107933);
(void)(id_107924->v = get(e_107959, NM(2564), SITE(165823)));
(void)(x02_107925->v = get(e_107959, NM(2559), SITE(165824)));
(void)(y02_107926->v = get(e_107959, NM(2560), SITE(165825)));
(void)(dx_107927->v = (vx_107928->v = (way4_107932->v = Value(0.0))));
(void)(on14_107930->v = Value(false));
(void)(last4_107929->v = get(e_107959, NM(2673), SITE(165826)));
(void)(W9_107931->v = ({ const Value t256727 = get(call(at19_107934, undefined, nullptr, uint32_t(0)), NM(3839), SITE(165827)); truthy(t256727) ? t256727 : Value(1.0); }));
return undefined;
}
// function 156331
Value w18316(const Call& c) { (void)c;     const Value t257231 = listOf(c[0]); Value k_108112 = element(t257231, 0.0); Value v_108113 = element(t257231, 1.0); 
return add(add(k_108112, TX(14277)), v_108113);
}
// function 158081
Value w18450(const Call& c) { (void)c;     Value v_108757 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_108757) * 1000.0)) / 1000.0)));
}
// function 159536
Value w18635(const Call& c) { (void)c;     Value e_109271 = c[0]; 
return Value((({ double t261316 = ({ Value t261313 = ({ const Value t261309 = e_109271; ({ const Value t261310[] = {TX(496)}; invoke(t261309, NM(81), SITE(170309), t261310, uint32_t(1)); }); }); (num(t261313) * num(({ const Value t261311 = e_109271; ({ const Value t261312[] = {Value((-2.0)), Value(4.0)}; invoke(t261311, NM(651), SITE(170310), t261312, uint32_t(2)); }); }))); }); (t261316 * num(add(Value(0.4), ({ const Value t261314 = e_109271; ({ const Value t261315[] = {Value(330.0), Value(170.0)}; invoke(t261314, NM(678), SITE(170311), t261315, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159627
Value w18718(const Call& c) { (void)c;     Value e_109354 = c[0]; 
return Value((({ Value t261863 = ({ const Value t261859 = e_109354; ({ const Value t261860[] = {TX(492), TX(628), TX(3653)}; invoke(t261859, NM(81), SITE(170578), t261860, uint32_t(3)); }); }); (num(t261863) * num(({ const Value t261861 = e_109354; ({ const Value t261862[] = {Value((-1.0)), Value(3.0)}; invoke(t261861, NM(651), SITE(170579), t261862, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159823
Value w18852(const Call& c) { (void)c;     Value e_109496 = c[0]; 
return Value(({ double t262702 = ({ double t262699 = ({ bool t262696 = less(get(e_109496, NM(140), SITE(170957)), Value(1750.0), 1); (double(t262696) * num(({ const Value t262694 = e_109496; ({ const Value t262695[] = {TX(14439)}; invoke(t262694, NM(81), SITE(170958), t262695, uint32_t(1)); }); }))); }); (t262699 * num(({ const Value t262697 = e_109496; ({ const Value t262698[] = {Value(0.0), Value(5.0)}; invoke(t262697, NM(651), SITE(170959), t262698, uint32_t(2)); }); }))); }); (t262702 * num(({ const Value t262700 = e_109496; ({ const Value t262701[] = {Value(105.0), Value(205.0)}; invoke(t262700, NM(678), SITE(170960), t262701, uint32_t(2)); }); }))); }));
}
// stop 161836
Value w19181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_110460 = get(self, NM(219), SITE(174360));
(void)({ const Value t266588 = null; set(self, NM(219), t266588, SITE(174361)); t266588; });
if (!truthy(n3_110460)) {
return undefined;
}
(void)({ const bool t266589 = true; set(n3_110460, NM(2360), Value(t266589), SITE(174362)); t266589; });
{ try {
(void)({ Value t266592; t266592 = ({ const Value t266593 = get(n3_110460, NM(1061), SITE(174363)); if (t266593.none()) goto L266591; invoke(t266593, NM(1150), SITE(174364), nullptr, uint32_t(0)); }); L266591: t266592; });
(void)({ Value t266595; t266595 = ({ const Value t266596 = get(n3_110460, NM(1061), SITE(174365)); if (t266596.none()) goto L266594; invoke(t266596, NM(3881), SITE(174366), nullptr, uint32_t(0)); }); L266594: t266595; });
}
 catch (Thrown& t266590) { (void)t266590; 
} }
return undefined;
}
// function 162312
Value w19291(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_110773 = c.fn->held_()[0];  Value a2_110774 = c[0]; Value v_110775 = c[1]; 
return add(a2_110774, ({ const Value t267512 = ({ Value t267509; t267509 = lengthOf(({ const Value t267510 = element(v_110775, k2_110773); if (t267510.none()) goto L267508; ({ const Value t267511[] = {Value(function(w19292, "", 1, {self}, 2))}; invoke(t267510, NM(70), SITE(175070), t267511, uint32_t(1)); }); }), SITE(175071)); L267508: t267509; }); truthy(t267512) ? t267512 : Value(0.0); }));
}
// function 163938
Value w19430(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_111482 = c.fn->held_()[0]; const Value I2_111534 = c.fn->held_()[1]; const double w_111533 = num(c.fn->held_()[2]); const Value now4_111499 = c.fn->held_()[3]; const double W1_111535 = num(c.fn->held_()[4]); const double H1_111536 = num(c.fn->held_()[5]);  Value px3_111540 = c[0]; Value py2_111541 = c[1]; Value k__111542 = c[2]; Value die2_111543 = c[3]; 
return ({ const Value t269884 = c2_111482; ({ const Value t269885[] = {I2_111534, Value((num(k__111542) * w_111533)), Value(((f4439(now4_111499, die2_111543, ({ const Value t269886 = get(self, NM(403), SITE(177105)); truthy(t269886) ? t269886 : Value(0.0); })) * 2.0) * w_111533)), Value(w_111533), Value((2.0 * w_111533)), Value((num(px3_111540) - (W1_111535 / 2.0))), Value((num(py2_111541) - H1_111536)), Value(W1_111535), Value(H1_111536)}; invoke(t269884, NM(47), SITE(177106), t269885, uint32_t(9)); }); });
}
// function 164078
Value w19454(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164187
Value w19462(const Call& c) { (void)c;   const double k_111752 = num(c.fn->held_()[0]);  Value v_111763 = c[0]; 
return Value((num(v_111763) * (0.62 + (0.38 * k_111752))));
}
// clamp28 164974
Value w19539(const Call& c) { (void)c;     Value x_112102 = c[0]; Value a2_112103 = c[1]; Value b_112104 = c[2]; 
return (less(x_112102, a2_112103, 0) ? a2_112103 : (less(x_112102, b_112104, 1) ? b_112104 : x_112102));
}
// function 164988
Value w19542(const Call& c) { (void)c;   const Value T6_112113 = c.fn->held_()[0]; const Value v_112114 = c.fn->held_()[1];  Value o_112117 = c[0]; 
return Value(((((less(get(o_112117, NM(370), SITE(178022)), Value(0.0), 1) && !truthy(get(o_112117, NM(780), SITE(178023)))) && ({ Value t270927 = get(o_112117, NM(81), SITE(178024)); less(t270927, Value((num(get(T6_112113, NM(143), SITE(178025))) - 0.2)), 0); })) && ({ double t270930 = ({ Value t270928 = get(o_112117, NM(103), SITE(178026)); (num(t270928) - num(get(T6_112113, NM(103), SITE(178027)))); }); (t270930 > (((-num(({ Value t270929 = get(o_112117, NM(85), SITE(178028)); add(t270929, get(T6_112113, NM(85), SITE(178029))); }))) / 2.0) - 0.5)); })) && ({ double t270934 = ({ Value t270931 = get(o_112117, NM(103), SITE(178030)); (num(t270931) - num(get(T6_112113, NM(103), SITE(178031)))); }); (t270934 < ({ double t270933 = ((num(({ Value t270932 = get(o_112117, NM(85), SITE(178032)); add(t270932, get(T6_112113, NM(85), SITE(178033))); })) / 2.0) + 0.5); (t270933 + (Jmax(0.0, (num(v_112114) - num(get(o_112117, NM(296), SITE(178034))))) * 1.2)); })); })));
}
// ahead2 165491
Value w19575(const Call& c) { (void)c;     Value a2_112288 = c[0]; Value b_112289 = c[1]; 
return (!truthy(a2_112288) ? b_112289 : ((!truthy(b_112289) || ({ Value t271553 = get(a2_112288, NM(550), SITE(178669)); less(t271553, get(b_112289, NM(550), SITE(178670)), 0); })) ? a2_112288 : b_112289));
}
// clamp31 165967
Value w19612(const Call& c) { (void)c;     Value x_112490 = c[0]; Value t272159 = c[1]; if (t272159.undef()) t272159 = Value(0.0); Value a2_112491 = t272159; Value t272160 = c[2]; if (t272160.undef()) t272160 = Value(1.0); Value b_112492 = t272160; 
return (less(x_112490, a2_112491, 0) ? a2_112491 : (less(x_112490, b_112492, 1) ? b_112492 : x_112490));
}
// fresh 166504
Value w19660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273013 = Value(object()); set(self, NM(2238), t273013, SITE(180042)); t273013; });
return undefined;
}
// leaping 166710
Value w19677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112772 = c[0]; 
Value L5_112773 = get(self, NM(1222), SITE(180281));
if (!truthy(L5_112773)) {
return undefined;
}
(void)({ const Value t273257 = L5_112773; const Value t273259 = get(t273257, NM(1236), SITE(180282)); const Value t273260 = add(t273259, dt_112772); set(t273257, NM(1236), t273260, SITE(180283)); t273260; });
Value u_112774 = (truthy(({ const Value t273267 = ({ const Value t273266 = get(self, NM(1849), SITE(180289)); !truthy(t273266) ? t273266 : ({ Value t273264; t273264 = ({ const Value t273265 = get(self, NM(1595), SITE(180290)); if (t273265.none()) goto L273263; get(t273265, NM(1502), SITE(180291)); }); L273263: t273264; }); }); !truthy(t273267) ? t273267 : Value(less(get(L5_112773, NM(1236), SITE(180292)), Value(8.0), 0)); })) ? ({ const Value t273261 = get(get(get(self, NM(1595), SITE(180284)), NM(1502), SITE(180285)), NM(602), SITE(180286)); ({ const Value t273262[] = {get(L5_112773, NM(428), SITE(180287))}; invoke(t273261, NM(3813), SITE(180288), t273262, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t273270 = ({ Value t273269 = get(L5_112773, NM(123), SITE(180293)); add(t273269, Value((({ Value t273268 = get(L5_112773, NM(428), SITE(180294)); (num(t273268) - num(get(L5_112773, NM(123), SITE(180295)))); }) * num(u_112774)))); }); set(self, NM(488), t273270, SITE(180296)); t273270; });
if (less(u_112774, Value(1.0), 3)) {
(void)({ const Value t273271 = null; set(self, NM(1222), t273271, SITE(180297)); t273271; });
}
return undefined;
}
// rest3 166937
Value w19701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_112812 = get(self, NM(1595), SITE(180668));
(void)({ const Value t273537 = null; set(self, NM(1595), t273537, SITE(180669)); t273537; });
(void)({ Value t273539; t273539 = ({ const Value t273540 = r4_112812; if (t273540.none()) goto L273538; invoke(t273540, NM(101), SITE(180670), nullptr, uint32_t(0)); }); L273538: t273539; });
return undefined;
}
// dry 167274
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112921 = c[0]; Value v_112922 = c[1]; Value i_112923 = c[2]; 
Value g_112924 = ({ const Value t274099 = get(self, NM(3849), SITE(181324)); invoke(t274099, NM(4190), SITE(181325), nullptr, uint32_t(0)); }); Value w_112925 = get(self, NM(500), SITE(181326)); Value s2_112926 = get(self, NM(1911), SITE(181327)); Value R6_112927 = ({ const Value t274101 = self; Value t274100 = get(t274101, NM(4222), SITE(181328)); if (!truthy(t274100)) { t274100 = construct(G.Refuel_5489, nullptr, uint32_t(0)); set(t274101, NM(4222), t274100, SITE(181329)); } t274100; });
if (!equal(get(self, NM(4223), SITE(181330)), i_112923)) {
{
(void)({ const Value t274102 = i_112923; set(self, NM(4223), t274102, SITE(181331)); t274102; });
(void)({ const Value t274103 = R6_112927; invoke(t274103, NM(530), SITE(181332), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_112924, NM(702), SITE(181333)), Value(0.0))) {
return Value(false);
}
Value c2_112928 = get(self, NM(1092), SITE(181334));
if ((((!truthy(c2_112928) || !equal(get(c2_112928, NM(4), SITE(181335)), w_112925)) || less(s2_112926, Value((num(get(c2_112928, NM(123), SITE(181336))) - 50.0)), 0)) || (truthy(get(c2_112928, NM(81), SITE(181341))) ? less(s2_112926, Value(({ Value t274104 = get(get(c2_112928, NM(81), SITE(181337)), NM(103), SITE(181338)); (num(t274104) - num(get(G.STOP_1480, NM(123), SITE(181339)))); })), 1) : less(s2_112926, add(get(c2_112928, NM(123), SITE(181340)), Value(5000.0)), 1)))) {
{
Value at19_112930 = ({ const Value t274105 = w_112925; ({ const Value t274106[] = {add(s2_112926, get(G.STOP_1480, NM(123), SITE(181342))), TX(54)}; invoke(t274105, NM(682), SITE(181343), t274106, uint32_t(2)); }); });
(void)(c2_112928 = ({ const Value t274110 = made(SHAPE(2752), {w_112925, s2_112926, at19_112930, ({ const Value t274109 = at19_112930; !truthy(t274109) ? t274109 : ({ const Value t274107 = w_112925; ({ const Value t274108[] = {add(get(at19_112930, NM(103), SITE(181344)), Value(1.0)), TX(54)}; invoke(t274107, NM(682), SITE(181345), t274108, uint32_t(2)); }); }); })}); set(self, NM(1092), t274110, SITE(181346)); t274110; }));
}
}
Value D11_112929 = get(self, NM(1098), SITE(181347));
return ({ const Value t274111 = R6_112927; ({ const Value t274112[] = {made(SHAPE(2753), {s2_112926, v_112922, get(c2_112928, NM(81), SITE(181348)), get(c2_112928, NM(1441), SITE(181349)), get(t_112921, NM(2616), SITE(181350)), get(t_112921, NM(2585), SITE(181351)), ({ const Value t274113 = get(self, NM(3849), SITE(181352)); invoke(t274113, NM(775), SITE(181353), nullptr, uint32_t(0)); }), get(D11_112929, NM(639), SITE(181354)), get(D11_112929, NM(664), SITE(181355)), ({ const Value t274127 = ({ const Value t274119 = ({ const Value t274118 = ({ const Value t274117 = ({ const Value t274116 = ({ const Value t274115 = ({ const Value t274114[] = {get(g_112924, NM(2537), SITE(181356))}; call(G.helps_5484, undefined, t274114, uint32_t(1)); }); !truthy(t274115) ? t274115 : Value(!truthy(get(g_112924, NM(680), SITE(181357)))); }); !truthy(t274116) ? t274116 : Value(!truthy(get(self, NM(1119), SITE(181358)))); }); !truthy(t274117) ? t274117 : Value(!truthy(get(w_112925, NM(482), SITE(181359)))); }); !truthy(t274118) ? t274118 : Value(!truthy(get(self, NM(143), SITE(181360)))); }); !truthy(t274119) ? t274119 : Value(less(v_112922, Value(3.0), 1)); }); !truthy(t274127) ? t274127 : Value(({ Value t274126 = ({ Value t274121; t274121 = ({ const Value t274122 = get(D11_112929, NM(81), SITE(181361)); if (t274122.none()) goto L274120; get(t274122, NM(103), SITE(181362)); }); L274120: t274121; }); equal(t274126, ({ Value t274124; t274124 = ({ const Value t274125 = get(c2_112928, NM(81), SITE(181363)); if (t274125.none()) goto L274123; get(t274125, NM(103), SITE(181364)); }); L274123: t274124; })); })); })})}; invoke(t274111, NM(681), SITE(181365), t274112, uint32_t(1)); }); });
}
// lit8 167534
Value f19754(double on14_113084, Value x_113050) { 
(void)({ const Value t274626 = (truthy(on14_113084) ? TX(15) : TX(534)); set(x_113050, NM(37), t274626, SITE(182033)); t274626; });
(void)({ const double t274627 = (truthy(on14_113084) ? 5.0 : 0.0); set(x_113050, NM(25), Value(t274627), SITE(182034)); t274627; });
return undefined;
}
// lay 168509
Value w19865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113577 = get(self, NM(81), SITE(183478)); Value on14_113578 = Value(function(w19866, "on14", 1, {a2_113577, self}, 2));
(void)({ const Value t276021 = get(self, NM(4257), SITE(183479)); ({ const Value t276022[] = {Value(function(w19867, "", 2, {on14_113578, a2_113577}, 2))}; invoke(t276021, NM(21), SITE(183480), t276022, uint32_t(1)); }); });
return undefined;
}
// clock 169045
Value w19916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113816 = c[0]; Value used_113817 = c[1]; 
Value now4_113818 = ({ const Value t276645 = global(NM(218), SITE(184023)); invoke(t276645, NM(219), SITE(184024), nullptr, uint32_t(0)); });
(void)({ const Value t276646 = get(p_113816, NM(2679), SITE(184025)); ({ const Value t276647[] = {Value(function(w19917, "", 2, {used_113817, now4_113818, self}, 2))}; invoke(t276646, NM(21), SITE(184026), t276647, uint32_t(1)); }); });
if (({ Value t276651 = get(self, NM(16), SITE(184027)); !equal(t276651, ({ Value t276649; t276649 = ({ const Value t276650 = get(self, NM(3575), SITE(184028)); if (t276650.none()) goto L276648; get(t276650, NM(267), SITE(184029)); }); L276648: t276649; })); })) {
(void)({ const Value t276661 = made(SHAPE(2772), {get(self, NM(16), SITE(184030)), ({ const Value t276652[] = {({ const Value t276659 = ({ const Value t276657 = ({ const Value t276655 = ({ const Value t276653 = global(NM(50), SITE(184031)); ({ const Value t276654[] = {get(self, NM(16), SITE(184032))}; invoke(t276653, NM(1411), SITE(184033), t276654, uint32_t(1)); }); }); ({ const Value t276656[] = {G.codes_5584}; invoke(t276655, NM(206), SITE(184034), t276656, uint32_t(1)); }); }); ({ const Value t276658[] = {Value(function(w19918, "", 1, {}, 2))}; invoke(t276657, NM(70), SITE(184035), t276658, uint32_t(1)); }); }); ({ const Value t276660[] = {Value(function(w19919, "", 1, {}, 2))}; invoke(t276659, NM(16), SITE(184036), t276660, uint32_t(1)); }); })}; construct(global(NM(306), SITE(184037)), t276652, uint32_t(1)); })}); set(self, NM(3575), t276661, SITE(184038)); t276661; });
}
return undefined;
}
// function 169086
Value w19925(const Call& c) { Globals& G = *now_; (void)c;     Value b_113836 = c[0]; 
return ({ const Value t276807 = get(b_113836, NM(3025), SITE(184177)); truthy(t276807) ? t276807 : Value(({ Value t276806 = get(b_113836, NM(114), SITE(184178)); less(t276806, Value(G.ON2_5595), 1); })); });
}
// function 169114
Value w19929(const Call& c) { (void)c;     Value i_113848 = c[0]; 
return Value(less(i_113848, Value(0.0), 3));
}
// report 170418
Value w20014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_114273 = c[0]; 
Value W9_114274 = get(self, NM(219), SITE(185783)); Value m3_114275 = get(self, NM(1062), SITE(185784)); Value X_114276 = get(self, NM(1556), SITE(185785));
(void)({ const Value t278310 = self; invoke(t278310, NM(1694), SITE(185786), nullptr, uint32_t(0)); });
Value O2_114277 = get(self, NM(3729), SITE(185787)); Value p_114278 = ({ const Value t278311 = O2_114277; ({ const Value t278312[] = {m3_114275}; invoke(t278311, NM(229), SITE(185788), t278312, uint32_t(1)); }); });
(void)({ const Value t278313 = add(p_114278, Value(1.0)); set(W9_114274, NM(1136), t278313, SITE(185789)); t278313; });
(void)({ const double t278316 = Jmax(0.0, ({ Value t278315 = ({ Value t278314 = get(X_114276, NM(486), SITE(185790)); add(t278314, get(X_114276, NM(85), SITE(185791))); }); (num(t278315) - num(get(m3_114275, NM(103), SITE(185792)))); })); set(W9_114274, NM(12), Value(t278316), SITE(185793)); t278316; });
(void)({ const Value t278317 = get(m3_114275, NM(2033), SITE(185794)); set(W9_114274, NM(2033), t278317, SITE(185795)); t278317; });
(void)({ const Value t278318 = get(m3_114275, NM(2255), SITE(185796)); set(W9_114274, NM(2255), t278318, SITE(185797)); t278318; });
(void)({ const Value t278319 = get(m3_114275, NM(143), SITE(185798)); set(W9_114274, NM(143), t278319, SITE(185799)); t278319; });
{
Value f3_114280 = get(W9_114274, NM(504), SITE(185800)); Value h4_114281 = get(m3_114275, NM(2033), SITE(185801));
(void)({ const double t278323 = (less(h4_114281, Value(60.0), 0) ? ({ double t278322 = ({ double t278320 = (std::sin((num(get(W9_114274, NM(174), SITE(185802))) * 0.5)) * 0.35); (t278320 * (1.0 - (num(h4_114281) / 60.0))); }); (t278322 + ({ double t278321 = (0.25 * (1.0 - (num(h4_114281) / 60.0))); (t278321 * (truthy(double(i32(num(get(self, NM(492), SITE(185803)))) & i32(1.0))) ? 1.0 : (-1.0))); })); }) : 0.0); set(f3_114280, NM(2057), Value(t278323), SITE(185804)); t278323; });
(void)({ const double t278324 = (less(h4_114281, Value(60.0), 0) ? (0.84 + ((0.16 * num(h4_114281)) / 60.0)) : 1.0); set(f3_114280, NM(13), Value(t278324), SITE(185805)); t278324; });
(void)({ const double t278326 = (less(h4_114281, Value(60.0), 0) ? ({ Value t278325 = get(self, NM(2071), SITE(185806)); (num(t278325) * num(get(f3_114280, NM(13), SITE(185807)))); }) : 999.0); set(f3_114280, NM(2011), Value(t278326), SITE(185808)); t278326; });
(void)({ const double t278327 = (less(h4_114281, Value(0.0), 2) ? 0.0 : (less(h4_114281, Value(30.0), 0) ? (0.5 + ((0.5 * num(h4_114281)) / 30.0)) : 1.0)); set(f3_114280, NM(449), Value(t278327), SITE(185809)); t278327; });
(void)({ const double t278328 = (less(h4_114281, Value(30.0), 0) ? (1.0 - (num(h4_114281) / 30.0)) : 0.0); set(f3_114280, NM(573), Value(t278328), SITE(185810)); t278328; });
(void)({ const bool t278329 = equal(get(m3_114275, NM(143), SITE(185811)), TX(2935)); set(f3_114280, NM(1318), Value(t278329), SITE(185812)); t278329; });
}

(void)({ const Value t278331 = (less(p_114278, Value(0.0), 1) ? ({ Value t278330 = element(O2_114277, (num(p_114278) - 1.0)); f20015(t278330, get(self, NM(60), SITE(185813)), true, m3_114275); }) : null); set(W9_114274, NM(682), t278331, SITE(185814)); t278331; });
(void)({ const Value t278333 = (less(p_114278, Value((num(lengthOf(O2_114277, SITE(185816))) - 1.0)), 0) ? ({ Value t278332 = element(O2_114277, add(p_114278, Value(1.0))); f20015(t278332, get(self, NM(129), SITE(185815)), false, m3_114275); }) : null); set(W9_114274, NM(1499), t278333, SITE(185817)); t278333; });
{ double i_114285 = 0.0;
for (; ({ double t278335 = i_114285; less(Value(t278335), lengthOf(get(self, NM(3900), SITE(185818)), SITE(185819)), 0); }); (i_114285 = (i_114285 + 1.0))) {
{
Value b_114286 = ({ Value t278336 = get(self, NM(3900), SITE(185820)); element(t278336, i_114285); }); Value f3_114287 = ({ Value t278337 = get(W9_114274, NM(1558), SITE(185821)); element(t278337, i_114285); });
(void)({ const Value t278338 = get(b_114286, NM(103), SITE(185822)); set(f3_114287, NM(103), t278338, SITE(185823)); t278338; });
(void)({ const Value t278339 = get(b_114286, NM(8), SITE(185824)); set(f3_114287, NM(8), t278339, SITE(185825)); t278339; });
(void)({ const Value t278340 = get(b_114286, NM(296), SITE(185826)); set(f3_114287, NM(296), t278340, SITE(185827)); t278340; });
(void)({ const Value t278341 = get(b_114286, NM(850), SITE(185828)); set(f3_114287, NM(850), t278341, SITE(185829)); t278341; });
(void)({ const Value t278342 = get(b_114286, NM(847), SITE(185830)); set(f3_114287, NM(847), t278342, SITE(185831)); t278342; });
(void)({ const Value t278343 = get(b_114286, NM(85), SITE(185832)); set(f3_114287, NM(85), t278343, SITE(185833)); t278343; });
(void)({ const Value t278344 = get(b_114286, NM(4), SITE(185834)); set(f3_114287, NM(4), t278344, SITE(185835)); t278344; });
(void)({ const Value t278345 = get(b_114286, NM(2033), SITE(185836)); set(f3_114287, NM(2033), t278345, SITE(185837)); t278345; });
(void)({ const Value t278346 = get(b_114286, NM(143), SITE(185838)); set(f3_114287, NM(143), t278346, SITE(185839)); t278346; });
(void)({ const Value t278349 = add(({ const Value t278347 = O2_114277; ({ const Value t278348[] = {b_114286}; invoke(t278347, NM(229), SITE(185840), t278348, uint32_t(1)); }); }), Value(1.0)); set(f3_114287, NM(1136), t278349, SITE(185841)); t278349; });
(void)({ const bool t278350 = !equal(get(b_114286, NM(502), SITE(185842)), null); set(f3_114287, NM(1072), Value(t278350), SITE(185843)); t278350; });
if (!truthy(get(b_114286, NM(1062), SITE(185844)))) {
{
(void)({ const Value t278351 = get(b_114286, NM(0), SITE(185845)); set(f3_114287, NM(0), t278351, SITE(185846)); t278351; });
(void)({ const Value t278352 = get(get(b_114286, NM(302), SITE(185847)), NM(38), SITE(185848)); set(f3_114287, NM(38), t278352, SITE(185849)); t278352; });
(void)({ const Value t278353 = get(b_114286, NM(2026), SITE(185850)); set(f3_114287, NM(2026), t278353, SITE(185851)); t278353; });
(void)({ const Value t278354 = get(b_114286, NM(392), SITE(185852)); set(f3_114287, NM(392), t278354, SITE(185853)); t278354; });
}
}
}
} }
if (truthy(({ const bool t278358 = equal(get(W9_114274, NM(1912), SITE(185854)), TX(2896)); !t278358 ? Value(t278358) : ({ const bool t278357 = !equal(get(m3_114275, NM(502), SITE(185855)), null); t278357 ? Value(t278357) : ({ const Value t278356 = get(m3_114275, NM(143), SITE(185856)); !truthy(t278356) ? t278356 : Value((less(get(m3_114275, NM(296), SITE(185857)), Value(1.0), 0) || (({ Value t278355 = get(W9_114274, NM(174), SITE(185858)); (num(t278355) - num(get(m3_114275, NM(3750), SITE(185859)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t278359 = TX(2895); set(W9_114274, NM(1912), t278359, SITE(185860)); t278359; });
(void)({ const Value t278361 = ({ const Value t278360 = self; invoke(t278360, NM(2072), SITE(185861), nullptr, uint32_t(0)); }); set(W9_114274, NM(2072), t278361, SITE(185862)); t278361; });
}
} else {
if (truthy(({ const Value t278362 = get(W9_114274, NM(2072), SITE(185863)); !truthy(t278362) ? t278362 : Value(!truthy(get(get(W9_114274, NM(2072), SITE(185864)), NM(2365), SITE(185865)))); }))) {
{
Value r4_114288 = ({ const Value t278363 = self; invoke(t278363, NM(2072), SITE(185866), nullptr, uint32_t(0)); });
if (truthy(({ const Value t278366 = get(r4_114288, NM(2365), SITE(185867)); truthy(t278366) ? t278366 : Value((Jmod(num(({ const Value t278365 = add(({ const Value t278364 = get(self, NM(4299), SITE(185868)); truthy(t278364) ? t278364 : Value(0.0); }), Value(1.0)); set(self, NM(4299), t278365, SITE(185869)); t278365; })), 30.0) == 0.0)); }))) {
(void)({ const Value t278367 = r4_114288; set(W9_114274, NM(2072), t278367, SITE(185870)); t278367; });
}
}
}
}
return undefined;
}
// told2 171068
Value w20035(const Call& c) { (void)c;     Value x_114330 = c[0]; 
return Value(equal(get(get(x_114330, NM(550), SITE(185969)), NM(2208), SITE(185970)), TX(3231)));
}
// none 171398
Value w20133(const Call& c) { (void)c;      
return TX(15338);
}
// log 171436
Value w20146(const Call& c) { (void)c;     Value x_114432 = c[0]; Value k_114433 = c[1]; 
return glue({TX(15378), (equal(k_114433, TX(2650)) ? TX(15379) : TX(15380))});
}
// tease 171526
Value w20181(const Call& c) { (void)c;      
return TX(15452);
}
// log 171813
Value w20250(const Call& c) { (void)c;     Value x_114541 = c[0]; Value k_114542 = c[1]; 
return glue({TX(15784), (equal(k_114542, TX(14939)) ? TX(15785) : TX(15786)), TX(15787)});
}
// function 171935
Value w20290(const Call& c) { (void)c;     Value x_114569 = c[0]; 
return get(get(x_114569, NM(116), SITE(186288)), NM(2199), SITE(186289));
}
// roadable 172765
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value i_114730 = c[0]; 
return Value((!!truthy(element(G.CARS6_5718, i_114730)) && !truthy(({ const Value t278802 = listed({TX(3355), TX(1613)}); ({ const Value t278803[] = {get(element(G.CARS6_5718, i_114730), NM(83), SITE(186455))}; invoke(t278802, NM(443), SITE(186456), t278803, uint32_t(1)); }); }))));
}
// text 173388
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114950 = c[0]; 
return glue({({ const Value t279222[] = {({ const Value t279223[] = {r4_114950}; call(G.he_5779, undefined, t279223, uint32_t(1)); })}; call(G.cap3_5781, undefined, t279222, uint32_t(1)); }), TX(15957), ({ const Value t279224[] = {({ const Value t279225[] = {r4_114950}; call(G.he_5779, undefined, t279225, uint32_t(1)); })}; call(G.cap3_5781, undefined, t279224, uint32_t(1)); }), TX(15958)});
}
// way 174298
Value w20683(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115277 = c[0]; Value id_115278 = c[1]; 
(void)({ const Value t280489 = G.WAY6_5974; ({ const Value t280490[] = {s2_115277, id_115278}; invoke(t280489, NM(1129), SITE(187722), t280490, uint32_t(2)); }); });
return undefined;
}
// home 174304
Value w20685(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115280 = c[0]; 
Value e_115281 = get(s2_115280, NM(2240), SITE(187724));
(void)({ const Value t280493[] = {e_115281, TX(16208)}; call(G.need2_5894, undefined, t280493, uint32_t(2)); });
if (equal(get(e_115281, NM(83), SITE(187725)), TX(3297))) {
return ({ const Value t280494 = G.WAY6_5974; ({ const Value t280495[] = {s2_115280}; invoke(t280494, NM(715), SITE(187726), t280495, uint32_t(1)); }); });
}
if ((equal(get(e_115281, NM(1912), SITE(187727)), TX(3637)) || equal(get(e_115281, NM(1912), SITE(187728)), TX(965)))) {
{
(void)({ const Value t280496 = get(e_115281, NM(2238), SITE(187729)); ({ const Value t280497[] = {TX(16209)}; invoke(t280496, NM(2), SITE(187730), t280497, uint32_t(1)); }); });
if (!equal(get(e_115281, NM(83), SITE(187731)), TX(3553))) {
(void)({ const bool t280498 = true; set(e_115281, NM(2375), Value(t280498), SITE(187732)); t280498; });
}
}
}
(void)f5918(s2_115280);
return undefined;
}
// f 175748
Value w20937(const Call& c) { (void)c;     Value v_115761 = c[0]; Value t282236 = c[1]; if (t282236.undef()) t282236 = Value(3.0); Value d_115762 = t282236; 
return (looseEqual(v_115761, null) ? TX(2920) : ({ const Value t282237 = v_115761; ({ const Value t282238[] = {d_115762}; invoke(t282237, NM(437), SITE(189491), t282238, uint32_t(1)); }); }));
}
// word 176083
Value w20990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_115923 = c[0]; 
Value run9_115924 = get(self, NM(617), SITE(190189));
if ((!truthy(run9_115924) || !equal(get(t_115923, NM(1912), SITE(190190)), Value(1.0)))) {
return null;
}
Value d_115925 = (truthy(get(run9_115924, NM(2196), SITE(190192))) ? ({ const Value t282753 = self; ({ const Value t282754[] = {run9_115924}; invoke(t282753, NM(1069), SITE(190191), t282754, uint32_t(1)); }); }) : Value(0.0)); bool on14_115926 = ({ Value t282755 = get(t_115923, NM(97), SITE(190193)); less(t282755, Value((-(equal(get(run9_115924, NM(574), SITE(190194)), TX(3654)) ? 0.4 : 0.5))), 3); });
return (on14_115926 ? TX(3092) : (((less(d_115925, Value((-0.6)), 0) && less(get(t_115923, NM(97), SITE(190198)), Value(0.0), 0)) && less(get(t_115923, NM(97), SITE(190199)), d_115925, 3)) ? glue({get(get(run9_115924, NM(2196), SITE(190195)), NM(91), SITE(190196)), TX(16743)}) : (equal(get(run9_115924, NM(574), SITE(190197)), TX(3654)) ? TX(5313) : TX(5314))));
}
// function 176127
Value w20998(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_115954 = c.fn->held_()[0]; const Value t0_115955 = c.fn->held_()[1]; const Value broke_115951 = c.fn->held_()[2]; const Value S44_115953 = c.fn->held_()[3]; const Value car3_115950 = c.fn->held_()[4];   
Value t_115956 = get(host5_115954, NM(219), SITE(190324));
if (((((num(({ const Value t282855 = global(NM(218), SITE(190325)); invoke(t282855, NM(219), SITE(190326), nullptr, uint32_t(0)); })) - num(t0_115955)) > 900.0) && less(get(t_115956, NM(2532), SITE(190327)), Value(0.0), 1)) || ((num(({ const Value t282856 = global(NM(218), SITE(190328)); invoke(t282856, NM(219), SITE(190329), nullptr, uint32_t(0)); })) - num(t0_115955)) > 9000.0))) {
{
(void)({ const Value t282857 = host5_115954; ({ const Value t282858[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282857, NM(2528), SITE(190330), t282858, uint32_t(2)); }); });
(void)({ const Value t282859[] = {get(self, NM(221), SITE(190332))}; call(global(NM(2545), SITE(190331)), undefined, t282859, uint32_t(1)); });
if (truthy(broke_115951)) {
(void)({ const Value t282861 = ({ const Value t282860[] = {Value(function(w20999, "", 0, {host5_115954, S44_115953, car3_115950, broke_115951, self}, 2)), Value(200.0)}; call(global(NM(2548), SITE(190333)), undefined, t282860, uint32_t(2)); }); set(self, NM(221), t282861, SITE(190334)); t282861; });
}
}
}
return undefined;
}
// plan 176163
Value w21008(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8316;
}
// function 176685
Value w21026(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115978 = c[0]; 
Value on14_115979 = ({ const Value t282906[] = {get(c2_115978, NM(174), SITE(190380)), get(c2_115978, NM(103), SITE(190381))}; call(G.lampOf2_6004, undefined, t282906, uint32_t(2)); }); Value B14_115980 = get(get(c2_115978, NM(789), SITE(190382)), NM(481), SITE(190383));
(void)({ const Value t282907 = get(get(c2_115978, NM(876), SITE(190384)), NM(197), SITE(190385)); ({ const Value t282908[] = {Value(function(w21027, "", 2, {c2_115978, B14_115980, on14_115979}, 2))}; invoke(t282907, NM(21), SITE(190386), t282908, uint32_t(1)); }); });
return undefined;
}
// function 176967
Value w21079(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116133 = c.fn->held_()[0]; const Value i_116132 = c.fn->held_()[1]; const Value w_116131 = c.fn->held_()[2]; const Value paper2_116095 = c.fn->held_()[3];  Value p2_116134 = c[0]; 
(void)({ const Value t283323 = get(p2_116134, NM(7), SITE(190807)); invoke(t283323, NM(119), SITE(190808), nullptr, uint32_t(0)); });
{ double q2_116135 = 0.0;
for (; (q2_116135 <= 22.0); (q2_116135 = (q2_116135 + 1.0))) {
{
double e_116136 = ({ double t283325 = (q2_116135 / 22.0); (t283325 * num(G.TAU71_6010)); }); double m3_116137 = (num(r4_116133) * ({ double t283326 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116135 * 5.1)), i_116132))))); (t283326 + (truthy(double(i32(q2_116135) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t283327 = get(p2_116134, NM(7), SITE(190809)); ({ const Value t283328[] = {Value((std::cos(e_116136) * m3_116137)), Value(Jmax(((-num(get(w_116131, NM(61), SITE(190810)))) + 0.004), (std::sin(e_116136) * m3_116137)))}; invoke(t283327, NM(276), SITE(190811), t283328, uint32_t(2)); }); });
}
} }
(void)({ const Value t283329 = get(p2_116134, NM(7), SITE(190812)); invoke(t283329, NM(277), SITE(190813), nullptr, uint32_t(0)); });
(void)({ Value t283333 = get(p2_116134, NM(7), SITE(190815)); ({ const Value t283332 = ({ const Value t283330 = p2_116134; ({ Arr* t283331 = array(5); t283331->push(Value((-num(r4_116133)))); t283331->push(r4_116133); t283331->push(r4_116133); t283331->push(Value((-num(r4_116133)))); spread(t283331, (truthy(paper2_116095) ? listed({listed({Value(0.0), TX(16790)}), listed({Value(0.35), TX(652)}), listed({Value(1.0), TX(6160)})}) : listed({listed({Value(0.0), TX(6083)}), listed({Value(0.6), TX(4782)}), listed({Value(1.0), TX(435)})}))); const Value t283331r = invoke(t283330, NM(127), SITE(190814), t283331->a, uint32_t(t283331->n)); keep(t283331); t283331r; }); }); set(t283333, NM(27), t283332, SITE(190816)); t283332; }); });
(void)({ const Value t283334 = get(p2_116134, NM(7), SITE(190817)); invoke(t283334, NM(204), SITE(190818), nullptr, uint32_t(0)); });
(void)({ const Value t283335 = p2_116134; ({ const Value t283336[] = {Value(1.0), Value(0.008)}; invoke(t283335, NM(190), SITE(190819), t283336, uint32_t(2)); }); });
{ double q2_116138 = 0.0;
for (; (q2_116138 < 7.0); (q2_116138 = (q2_116138 + 1.0))) {
{
Value e_116139 = add(Value((q2_116138 * 0.9)), i_116132);
(void)({ const Value t283338 = p2_116134; ({ const Value t283339[] = {listed({listed({Value(((std::cos(num(e_116139)) * num(r4_116133)) * 0.25)), Value(((std::sin(num(e_116139)) * num(r4_116133)) * 0.25))}), listed({Value(((std::cos(num(add(e_116139, Value(0.25)))) * num(r4_116133)) * 0.82)), Value(((std::sin(num(add(e_116139, Value(0.25)))) * num(r4_116133)) * 0.82))})}), (truthy(paper2_116095) ? TX(16791) : TX(16792)), Value(0.009)}; invoke(t283338, NM(117), SITE(190820), t283339, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 176993
Value w21081(const Call& c) { (void)c;     Value p_116152 = c[0]; 
return ({ const Value t283408 = ({ const Value t283406 = p_116152; ({ const Value t283407[] = {Value(function(w21082, "", 1, {}, 2))}; invoke(t283406, NM(16), SITE(190872), t283407, uint32_t(1)); }); }); ({ const Value t283409[] = {TX(67)}; invoke(t283408, NM(17), SITE(190873), t283409, uint32_t(1)); }); });
}
// blow2 177323
Value w21122(const Call& c) { (void)c;     Value t_116255 = c[0]; Value hits2_116256 = c[1]; Value a2_116257 = c[2]; 
return Value((num(a2_116257) * num(({ const Value t283602 = global(NM(14), SITE(191080)); ({ Arr* t283603 = array(2); t283603->push(Value(1.0)); spread(t283603, ({ const Value t283604 = hits2_116256; ({ const Value t283605[] = {Value(function(w21123, "", 1, {t_116255}, 2))}; invoke(t283604, NM(16), SITE(191081), t283605, uint32_t(1)); }); })); const Value t283603r = invoke(t283602, NM(134), SITE(191082), t283603->a, uint32_t(t283603->n)); keep(t283603); t283603r; }); }))));
}
// function 177324
Value w21125(const Call& c) { (void)c;   const Value k_116260 = c.fn->held_()[0]; const Value dB_116261 = c.fn->held_()[1]; const Value at19_116262 = c.fn->held_()[2];  Value t_116263 = c[0]; 
return listed({t_116263, k_116260, dB_116261, at19_116262});
}
// go 177339
Value w21128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116270 = c[0]; Value t283628 = c[1]; if (t283628.undef()) t283628 = Value(1.15); Value v_116271 = t283628; Value t283629 = c[2]; if (t283629.undef()) t283629 = Value(object()); Value o_116272 = t283629; 
if ((std::fabs((num(x_116270) - num(get(self, NM(7), SITE(191103))))) > 0.03)) {
{
(void)({ const Value t283630 = get(self, NM(152), SITE(191104)); ({ const Value t283631[] = {listed({get(self, NM(174), SITE(191105)), get(self, NM(7), SITE(191106)), TX(500), o_116272})}; invoke(t283630, NM(2), SITE(191107), t283631, uint32_t(1)); }); });
(void)({ const Value t283632 = self; const Value t283634 = get(t283632, NM(174), SITE(191108)); const Value t283635 = add(t283634, Value((std::fabs((num(x_116270) - num(get(self, NM(7), SITE(191109))))) / num(v_116271)))); set(t283632, NM(174), t283635, SITE(191110)); t283635; });
(void)({ const Value t283636 = (truthy(get(o_116272, NM(158), SITE(191113))) ? get(self, NM(370), SITE(191111)) : Value(Jsign((num(x_116270) - num(get(self, NM(7), SITE(191112))))))); set(self, NM(370), t283636, SITE(191114)); t283636; });
(void)({ const Value t283637 = x_116270; set(self, NM(7), t283637, SITE(191115)); t283637; });
}
}
return self;
}
// key 178611
Value w21353(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6172;
}
// function 179105
Value w21406(const Call& c) { (void)c;     Value c2_116813 = c[0]; 
if (truthy(({ const Value t285015 = ({ const Value t285013 = listed({TX(2161), TX(3637)}); ({ const Value t285014[] = {get(get(c2_116813, NM(876), SITE(192136)), NM(1136), SITE(192137))}; invoke(t285013, NM(443), SITE(192138), t285014, uint32_t(1)); }); }); truthy(t285015) ? t285015 : get(get(c2_116813, NM(103), SITE(192139)), NM(754), SITE(192140)); }))) {
return undefined;
}
{ Box* n3_116814 = box(Value(0.0));
for (bool t285016 = false;; t285016 = true) { if (t285016) { n3_116814 = box(n3_116814->v); (n3_116814->v = Value((num(n3_116814->v) + 1.0)));
 } if (!less(n3_116814->v, Value(4.0), 0)) break;
{
Value u_116815 = ({ Value t285017 = get(c2_116813, NM(174), SITE(192141)); f417(t285017, 0.08, num(n3_116814->v), Value(4.0), undefined); });
(void)({ const Value t285018 = get(c2_116813, NM(124), SITE(192142)); ({ const Value t285019[] = {({ const Value t285020 = c2_116813; ({ const Value t285021[] = {add(get(get(c2_116813, NM(876), SITE(192143)), NM(12), SITE(192144)), Value(0.55))}; invoke(t285020, NM(477), SITE(192145), t285021, uint32_t(1)); }); }), Value(({ Value t285023 = get(get(c2_116813, NM(789), SITE(192146)), NM(481), SITE(192147)); (num(t285023) - ({ double t285022 = (1.95 + (num(u_116815) * 1.5)); (t285022 * num(get(get(c2_116813, NM(789), SITE(192148)), NM(152), SITE(192149)))); })); })), Value(function(w21407, "", 1, {u_116815, c2_116813, Value(reinterpret_cast<uint64_t>(n3_116814), 0)}, 2))}; invoke(t285018, NM(81), SITE(192150), t285019, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179804
Value w21480(const Call& c) { (void)c;   const double u_117000 = num(c.fn->held_()[0]);  Value p_117003 = c[0]; 
return ({ const Value t285600 = p_117003; ({ const Value t285601[] = {Value(0.0), Value(0.0), Value(function(w21481, "", 1, {Value(u_117000)}, 2))}; invoke(t285600, NM(664), SITE(192522), t285601, uint32_t(3)); }); });
}
// key 180525
Value w21606(const Call& c) { (void)c;      
return TX(17180);
}
// shed 180671
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value d_117438 = c[0]; 
return made(SHAPE(2964), {TX(3045), listed({({ Obj* t286856 = object(6); copyInto(t286856, d_117438); t286856->put(NM(673), TX(4761)); t286856->put(NM(495), Value(19.0)); t286856->put(NM(2146), get(d_117438, NM(152), SITE(193324))); t286856->put(NM(488), Value((truthy(({ const Value t286857[] = {d_117438}; call(G.kin4_6197, undefined, t286857, uint32_t(1)); })) ? 17.0 : 19.6))); t286856->put(NM(1103), ({ Value t286858 = made(SHAPE(1048), {G.shedV10_8354, G.shedTruck_8355, G.shedStar_8356, G.shedBlown_8357}); element(t286858, get(d_117438, NM(152), SITE(193325))); })); Value{t286856}; })})});
}
// side7 181532
Value w21697(const Call& c) { (void)c;     Value G22_117584 = c[0]; 
return Value((truthy(get(G22_117584, NM(148), SITE(193467))) ? (-1.0) : 1.0));
}
// view 181826
Value w21708(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117613 = c.fn->held_()[0];  Value t_117618 = c[0]; 
return ({ const Value t287137 = a2_117613; ({ const Value t287138[] = {add(t_117618, Value(G.HALF9_6266))}; invoke(t287137, NM(603), SITE(193511), t287138, uint32_t(1)); }); });
}
// bonnet 183820
Value w22018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118470 = c[0]; Value V5_118471 = c[1]; Value G22_118472 = c[2]; Value rudy_118473 = c[3]; Value R6_118474 = c[4]; 
Value L5_118475 = get(get(get(self, NM(1137), SITE(196003)), NM(1245), SITE(196004)), NM(1067), SITE(196005)); Value q2_118476 = ({ const Value t289828 = L5_118475; !truthy(t289828) ? t289828 : (truthy(get(G22_118472, NM(148), SITE(196008))) ? get(L5_118475, NM(408), SITE(196006)) : get(L5_118475, NM(164), SITE(196007))); });
if ((!truthy(q2_118476) || less(lengthOf(q2_118476, SITE(196009)), Value(3.0), 0))) {
return undefined;
}
double w_118477 = ({ Value t289831 = element(({ const Value t289829 = q2_118476; ({ const Value t289830[] = {Value((-1.0))}; invoke(t289829, NM(81), SITE(196010), t289830, uint32_t(1)); }); }), 0.0); (num(t289831) - num(element(element(q2_118476, 0.0), 0.0))); }); Value m3_118478 = (truthy(R6_118474) ? get(get(self, NM(142), SITE(196011)), NM(160), SITE(196012)) : (truthy(rudy_118473) ? Value((num(get(get(get(get(self, NM(142), SITE(196013)), NM(81), SITE(196014)), NM(1612), SITE(196015)), NM(7), SITE(196016))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(196017)), NM(81), SITE(196018)), NM(875), SITE(196019)), NM(7), SITE(196020)), Value(0.1))));
(void)({ const Value t289832 = p_118470; ({ const Value t289833[] = {({ const Value t289834 = V5_118471; ({ const Value t289835[] = {m3_118478}; invoke(t289834, NM(477), SITE(196021), t289835, uint32_t(1)); }); }), ({ Value t289836 = get(V5_118471, NM(481), SITE(196022)); add(t289836, Value((0.05 * num(get(V5_118471, NM(152), SITE(196023)))))); }), Value(function(w22019, "", 1, {Value(w_118477), self}, 2))}; invoke(t289832, NM(81), SITE(196024), t289833, uint32_t(3)); }); });
return undefined;
}
// extras 183839
Value w22022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118493 = c[0]; Value where_118494 = c[1]; 
const Value t289862 = c2_118493; needObject(t289862); Value p_118495 = get(t289862, NM(124), SITE(196044)); Value P15_118496 = get(t289862, NM(876), SITE(196045)); Value V5_118497 = get(t289862, NM(789), SITE(196046)); Value X_118498 = get(t289862, NM(477), SITE(196047)); Value s2_118499 = get(t289862, NM(103), SITE(196048)); Value t_118500 = get(t289862, NM(174), SITE(196049)); Value B14_118501 = get(V5_118497, NM(481), SITE(196050)); Value k_118502 = get(V5_118497, NM(152), SITE(196051)); Value at19_118503 = Value(function(w22023, "at19", 3, {p_118495, X_118498, B14_118501, k_118502}, 2));
if (truthy(({ Value t289863 = G.PLACE5_6234; element(t289863, get(self, NM(673), SITE(196052))); }))) {
(void)({ Value t289865; t289865 = ({ const Value t289867 = ({ Value t289866 = G.PLACE5_6234; element(t289866, get(self, NM(673), SITE(196053))); }); const Value t289868 = get(t289867, NM(3805), SITE(196054)); if (t289868.none()) goto L289864; ({ const Value t289869[] = {c2_118493, where_118494, at19_118503}; call(t289868, t289867, t289869, uint32_t(3)); }); }); L289864: t289865; });
} else {
if (equal(get(self, NM(673), SITE(196055)), TX(3158))) {
{
if (equal(where_118494, TX(1531))) {
{
if (truthy(get(s2_118499, NM(1107), SITE(196056)))) {
(void)({ Value t289870 = add(get(get(get(P15_118496, NM(81), SITE(196057)), NM(1565), SITE(196058)), NM(7), SITE(196059)), Value(0.16)); f22023(t289870, Value(0.0), Value(function(w22024, "", 1, {t_118500}, 2)), p_118495, X_118498, B14_118501, k_118502); });
} else {
(void)({ Value t289871 = add(get(get(get(P15_118496, NM(81), SITE(196060)), NM(1565), SITE(196061)), NM(7), SITE(196062)), Value(0.16)); f22023(t289871, Value(0.0), Value(function(w22026, "", 1, {}, 2)), p_118495, X_118498, B14_118501, k_118502); });
}
}
}
if (truthy(({ const bool t289872 = equal(where_118494, TX(132)); !t289872 ? Value(t289872) : get(s2_118499, NM(4411), SITE(196063)); }))) {
{
double u_118512 = Jmod((num(t_118500) * 0.05), 1.0); Value a2_118513 = ({ const Value t289873[] = {add(element(get(P15_118496, NM(648), SITE(196064)), 1.0), Value(0.5)), add(get(P15_118496, NM(595), SITE(196065)), Value(0.3)), Value(u_118512)}; call(G.mix28_6317, undefined, t289873, uint32_t(3)); }); double y_118514 = (0.62 + (0.1 * std::sin((u_118512 * 9.0))));
(void)({ const Value t289874 = p_118495; ({ const Value t289875[] = {({ const Value t289876[] = {a2_118513}; call(X_118498, undefined, t289876, uint32_t(1)); }), ({ Value t289877 = get(V5_118497, NM(8), SITE(196066)); add(t289877, Value((y_118514 * num(k_118502)))); }), Value(function(w22028, "", 1, {t_118500}, 2))}; invoke(t289874, NM(81), SITE(196067), t289875, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t289878 = equal(where_118494, TX(132)); !t289878 ? Value(t289878) : get(s2_118499, NM(607), SITE(196068)); }))) {
(void)({ const Value t289879 = p_118495; ({ const Value t289880[] = {({ const Value t289881[] = {add(get(P15_118496, NM(715), SITE(196069)), Value(0.7))}; call(X_118498, undefined, t289881, uint32_t(1)); }), get(V5_118497, NM(8), SITE(196070)), Value(function(w22029, "", 1, {t_118500}, 2))}; invoke(t289879, NM(81), SITE(196071), t289880, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_118494, TX(1531))) {
(void)({ Value t289882 = get(get(get(P15_118496, NM(81), SITE(196072)), NM(4389), SITE(196073)), NM(7), SITE(196074)); Value t289883 = get(get(get(P15_118496, NM(81), SITE(196075)), NM(4389), SITE(196076)), NM(8), SITE(196077)); f22023(t289882, t289883, Value(function(w22031, "", 1, {s2_118499}, 2)), p_118495, X_118498, B14_118501, k_118502); });
}
if (truthy(({ const bool t289884 = equal(where_118494, TX(1531)); !t289884 ? Value(t289884) : get(s2_118499, NM(4414), SITE(196078)); }))) {
(void)({ Value t289885 = add(get(P15_118496, NM(254), SITE(196079)), Value(0.6)); f22023(t289885, Value(1.6), Value(function(w22032, "", 1, {}, 2)), p_118495, X_118498, B14_118501, k_118502); });
}
Value w_118519 = get(get(P15_118496, NM(81), SITE(196080)), NM(2407), SITE(196081));
if (truthy(({ const bool t289886 = equal(where_118494, TX(1531)); !t289886 ? Value(t289886) : get(s2_118499, NM(4415), SITE(196082)); }))) {
(void)({ Value t289888 = ({ Value t289887 = get(w_118519, NM(7), SITE(196083)); add(t289887, Value((num(get(w_118519, NM(4), SITE(196084))) * 0.62))); }); Value t289889 = add(get(w_118519, NM(8), SITE(196085)), Value(0.3)); f22023(t289888, t289889, Value(function(w22033, "", 1, {}, 2)), p_118495, X_118498, B14_118501, k_118502); });
}
if (truthy(({ const bool t289890 = equal(where_118494, TX(1531)); !t289890 ? Value(t289890) : get(s2_118499, NM(2926), SITE(196086)); }))) {
(void)({ Value t289892 = ({ Value t289891 = get(w_118519, NM(7), SITE(196087)); add(t289891, Value((num(get(w_118519, NM(4), SITE(196088))) * 0.3))); }); Value t289893 = add(get(w_118519, NM(8), SITE(196089)), Value(0.5)); f22023(t289892, t289893, Value(function(w22034, "", 1, {}, 2)), p_118495, X_118498, B14_118501, k_118502); });
}
if (truthy(({ const Value t289895 = ({ const bool t289894 = equal(where_118494, TX(132)); !t289894 ? Value(t289894) : get(s2_118499, NM(4417), SITE(196090)); }); !truthy(t289895) ? t289895 : Value(!truthy(get(self, NM(617), SITE(196091)))); }))) {
{
double L5_118525 = (({ Value t289896 = get(P15_118496, NM(595), SITE(196092)); (num(t289896) - num(get(P15_118496, NM(12), SITE(196093)))); }) + 1.0); double a2_118526 = ({ double t289897 = (num(get(P15_118496, NM(12), SITE(196094))) - 0.4); (t289897 + Jmod((num(t_118500) * 0.16), L5_118525)); });
(void)({ const Value t289898 = p_118495; ({ const Value t289899[] = {({ const Value t289900[] = {Value(a2_118526)}; call(X_118498, undefined, t289900, uint32_t(1)); }), get(V5_118497, NM(8), SITE(196095)), Value(function(w22035, "", 1, {t_118500}, 2))}; invoke(t289898, NM(81), SITE(196096), t289899, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// label 184031
Value w22077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_118612 = !!truthy(get(get(self, NM(636), SITE(196392)), NM(617), SITE(196393)));
(void)({ const Value t290245 = get(get(self, NM(476), SITE(196394)), NM(18), SITE(196395)); ({ const Value t290246[] = {TX(17334), Value(run9_118612)}; invoke(t290245, NM(19), SITE(196396), t290246, uint32_t(2)); }); });
(void)({ const Value t290247 = get(self, NM(4420), SITE(196397)); ({ const Value t290248[] = {TX(64), (run9_118612 ? TX(17335) : glue({({ const Value t290250 = ({ Value t290249 = G.ROOM15_6322; element(t290249, get(get(self, NM(636), SITE(196398)), NM(673), SITE(196399))); }); truthy(t290250) ? t290250 : TX(17336); }), TX(17337)}))}; invoke(t290247, NM(106), SITE(196400), t290248, uint32_t(2)); }); });
return undefined;
}
// late 184591
Value w22158(const Call& c) { (void)c;     Value d_118825 = c[0]; Value more8_118826 = c[1]; Value old3_118827 = c[2]; 
return (({ Value t290634 = get(d_118825, NM(488), SITE(196716)); equal(t290634, ({ 0.0; undefined; })); }) ? old3_118827 : Value(Jmod(num(add(get(d_118825, NM(488), SITE(196715)), more8_118826)), 24.0)));
}
// function 185211
Value w22248(const Call& c) { (void)c;   const double say6_119140 = num(c.fn->held_()[0]); const Value c2_119131 = c.fn->held_()[1];  Value x_119176 = c[0]; 
return f5461(x_119176, TX(17497), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119140 * 5.0)), ((4.4 - say6_119140) * 4.0)), Value((truthy(get(c2_119131, NM(433), SITE(197217))) ? 150.0 : 128.0)));
}
// base 185238
Value w22256(const Call& c) { Globals& G = *now_; (void)c;     Value p_119199 = c[0]; Value b_119200 = c[1]; Value d_119201 = c[2]; 
Value R6_119202 = ({ const Value t291521[] = {Value(77.0)}; call(G.rng7_6394, undefined, t291521, uint32_t(1)); }); Value l_119203 = ({ const Value t291522 = G.lot3_6430; ({ const Value t291523[] = {made(SHAPE(1649), {d_119201})}; invoke(t291522, NM(1022), SITE(197250), t291523, uint32_t(1)); }); }); Value e_119204 = ({ const Value t291524 = G.lot3_6430; ({ const Value t291525[] = {l_119203}; invoke(t291524, NM(101), SITE(197251), t291525, uint32_t(1)); }); });
(void)({ const Value t291526[] = {p_119199, b_119200}; call(G.sky_6405, undefined, t291526, uint32_t(2)); });
{ Value a2_119207 = Value((num(element(b_119200, 0.0)) - 1.0));
for (; ({ Value t291529 = a2_119207; less(t291529, element(b_119200, 1.0), 0); }); (void)(a2_119207 = ({ Value t291527 = a2_119207; add(t291527, add(Value(3.1), call(R6_119202, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119208 = (2.6 + (1.7 * num(call(R6_119202, undefined, nullptr, uint32_t(0))))); Value w_119209 = add(Value(2.5), call(R6_119202, undefined, nullptr, uint32_t(0)));
(void)({ const Value t291530 = p_119199; ({ const Value t291531[] = {a2_119207, Value(0.0), w_119209, Value(h4_119208), ({ Value t291532 = listed({TX(17498), TX(17499), TX(17500)}); element(t291532, double(i32((num(call(R6_119202, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t291530, NM(61), SITE(197252), t291531, uint32_t(6)); }); });
{ double y_119210 = 0.9;
for (; (y_119210 < (h4_119208 - 0.5)); (void)(y_119210 = (y_119210 + 0.8))) {
{ double q2_119211 = 0.25;
for (; ({ double t291535 = q2_119211; (t291535 < (num(w_119209) - 0.4)); }); (void)(q2_119211 = (q2_119211 + 0.62))) {
(void)({ const Value t291536 = p_119199; ({ const Value t291537[] = {({ Value t291538 = a2_119207; add(t291538, Value(q2_119211)); }), Value(y_119210), Value(0.3), Value(0.44), TX(17501), Value(0.0)}; invoke(t291536, NM(61), SITE(197253), t291537, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t291539 = p_119199; ({ const Value t291540[] = {element(b_119200, 0.0), Value(0.1), Value(({ Value t291541 = element(b_119200, 1.0); (num(t291541) - num(element(b_119200, 0.0))); })), Value(1.5), TX(17502), Value(0.0)}; invoke(t291539, NM(61), SITE(197254), t291540, uint32_t(6)); }); });
{ Value a2_119212 = element(b_119200, 0.0);
for (; ({ Value t291543 = a2_119212; less(t291543, element(b_119200, 1.0), 0); }); (void)(a2_119212 = add(a2_119212, Value(0.13)))) {
{
(void)({ const Value t291544 = p_119199; ({ const Value t291545[] = {listed({listed({a2_119212, Value(0.1)}), listed({add(a2_119212, Value(1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t291544, NM(117), SITE(197255), t291545, uint32_t(3)); }); });
(void)({ const Value t291546 = p_119199; ({ const Value t291547[] = {listed({listed({a2_119212, Value(0.1)}), listed({Value((num(a2_119212) - 1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t291546, NM(117), SITE(197256), t291547, uint32_t(3)); }); });
}
} }
{ double a2_119213 = std::ceil(num(element(b_119200, 0.0)));
for (; ({ double t291549 = a2_119213; less(Value(t291549), element(b_119200, 1.0), 0); }); (void)(a2_119213 = (a2_119213 + 2.4))) {
(void)({ const Value t291550 = p_119199; ({ const Value t291551[] = {Value(a2_119213), Value(0.0), Value(0.07), Value(1.72), TX(17504), Value(1.0)}; invoke(t291550, NM(61), SITE(197257), t291551, uint32_t(6)); }); });
} }
double H7_119205 = (num(get(element(l_119203, 3.0), NM(302), SITE(197258))) - 3.2);
(void)({ const Value t291552 = p_119199; ({ const Value t291553[] = {Value(H7_119205), Value(0.22), Value(3.4), Value(2.35), TX(17505)}; invoke(t291552, NM(61), SITE(197259), t291553, uint32_t(5)); }); });
{ double y_119214 = 0.45;
for (; (y_119214 < 2.5); (void)(y_119214 = (y_119214 + 0.2))) {
(void)({ const Value t291555 = p_119199; ({ const Value t291556[] = {listed({listed({Value(H7_119205), Value(y_119214)}), listed({Value((H7_119205 + 3.4)), Value(y_119214)})}), TX(17506), Value(0.012)}; invoke(t291555, NM(117), SITE(197260), t291556, uint32_t(3)); }); });
} }
(void)({ const Value t291557 = p_119199; ({ const Value t291558[] = {Value((H7_119205 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17507)}; invoke(t291557, NM(61), SITE(197261), t291558, uint32_t(5)); }); });
(void)({ const Value t291559 = p_119199; ({ const Value t291560[] = {Value((H7_119205 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4480)}; invoke(t291559, NM(61), SITE(197262), t291560, uint32_t(5)); }); });
(void)({ const Value t291561 = p_119199; ({ const Value t291562[] = {Value((H7_119205 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17496)}; invoke(t291561, NM(61), SITE(197263), t291562, uint32_t(5)); }); });
for (Walk t291563(listed({Value((H7_119205 + 0.2)), Value((H7_119205 + 2.9))})); t291563.next();) { Value a2_119215 = t291563.now();
(void)({ const Value t291564 = p_119199; ({ const Value t291565[] = {a2_119215, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t291564, NM(61), SITE(197264), t291565, uint32_t(5)); }); });
}
(void)({ const Value t291566 = p_119199; ({ const Value t291567[] = {TX(4158), Value((H7_119205 + 2.75)), Value(2.26), Value(0.16), TX(5789)}; invoke(t291566, NM(174), SITE(197265), t291567, uint32_t(5)); }); });
(void)({ const Value t291568[] = {p_119199, b_119200, Value(0.16), TX(17508), TX(17509), R6_119202, Value(14.0)}; call(G.wet6_6406, undefined, t291568, uint32_t(7)); });
for (Walk t291569(l_119203); t291569.next();) { Value a2_119216 = t291569.now();
{
(void)({ const Value t291570 = p_119199; ({ const Value t291571[] = {listed({listed({Value((({ Value t291572 = get(a2_119216, NM(302), SITE(197266)); (num(t291572) - (num(lengthOf(get(a2_119216, NM(1502), SITE(197267)), SITE(197268))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t291573 = get(a2_119216, NM(302), SITE(197269)); (num(t291573) - (num(lengthOf(get(a2_119216, NM(1502), SITE(197270)), SITE(197271))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17510), Value(0.05)}; invoke(t291570, NM(117), SITE(197272), t291571, uint32_t(3)); }); });
}
}
(void)({ const Value t291574 = p_119199; ({ const Value t291575[] = {element(b_119200, 0.0), Value((-1.05)), Value(({ Value t291576 = element(b_119200, 1.0); (num(t291576) - num(element(b_119200, 0.0))); })), Value(0.14), TX(17511), Value(1.0)}; invoke(t291574, NM(61), SITE(197273), t291575, uint32_t(6)); }); });
(void)({ const Value t291577 = p_119199; ({ const Value t291578[] = {element(b_119200, 0.0), Value(G.DEEP6_6397), Value(({ Value t291579 = element(b_119200, 1.0); (num(t291579) - num(element(b_119200, 0.0))); })), Value(((-1.05) - G.DEEP6_6397)), ({ const Value t291580 = p_119199; ({ const Value t291581[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6397), listed({Value(0.0), TX(17512)}), listed({Value(1.0), TX(6015)})}; invoke(t291580, NM(127), SITE(197274), t291581, uint32_t(6)); }); }), Value(0.0)}; invoke(t291577, NM(61), SITE(197275), t291578, uint32_t(6)); }); });
(void)({ const Value t291582[] = {p_119199, listed({listed({add(get(element(l_119203, 0.0), NM(302), SITE(197276)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119203, 2.0), NM(302), SITE(197277))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119203, 4.0), NM(302), SITE(197278)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119203, 1.0), NM(302), SITE(197279)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119203, 3.0), NM(302), SITE(197280)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6407, undefined, t291582, uint32_t(2)); });
(void)({ const Value t291583 = l_119203; ({ const Value t291584[] = {Value(function(w22257, "", 2, {p_119199}, 2))}; invoke(t291583, NM(21), SITE(197281), t291584, uint32_t(1)); }); });
(void)({ const Value t291587 = ({ const Value t291585 = G.lot3_6430; ({ const Value t291586[] = {l_119203}; invoke(t291585, NM(1088), SITE(197282), t291586, uint32_t(1)); }); }); ({ const Value t291588[] = {Value(function(w22258, "", 1, {p_119199}, 2))}; invoke(t291587, NM(21), SITE(197283), t291588, uint32_t(1)); }); });
Value X_119206 = ({ const Value t291589 = G.lot3_6430; ({ const Value t291590[] = {l_119203}; invoke(t291589, NM(653), SITE(197284), t291590, uint32_t(1)); }); });
for (Walk t291591(listed({Value((-1.15)), Value(1.15)})); t291591.next();) { Value a2_119221 = t291591.now();
(void)({ const Value t291592 = p_119199; ({ const Value t291593[] = {listed({listed({add(X_119206, a2_119221), Value(0.1)}), listed({add(X_119206, a2_119221), Value(2.75)})}), TX(1840), Value(0.11)}; invoke(t291592, NM(570), SITE(197285), t291593, uint32_t(3)); }); });
}
(void)({ const Value t291594 = p_119199; ({ const Value t291595[] = {Value((num(X_119206) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17513), G.INK17_6389, Value(0.06), Value(0.03)}; invoke(t291594, NM(61), SITE(197286), t291595, uint32_t(8)); }); });
(void)({ const Value t291596 = p_119199; ({ const Value t291597[] = {Value((num(X_119206) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17514), Value(0.0), Value(0.04)}; invoke(t291596, NM(61), SITE(197287), t291597, uint32_t(7)); }); });
return undefined;
}
// function 185337
Value w22274(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119237 = c.fn->held_()[0]; const Value p_119236 = c.fn->held_()[1];  Value q2_119267 = c[0]; Value n3_119268 = c[1]; 
Value o_119269 = ({ const Value t291717 = G.lot3_6430; ({ const Value t291718[] = {c2_119237, n3_119268}; invoke(t291717, NM(220), SITE(197362), t291718, uint32_t(2)); }); }); double g_119270 = (0.16 + (0.84 * num(o_119269)));
if (less(get(get(q2_119267, NM(1502), SITE(197363)), NM(42), SITE(197364)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t291719 = p_119236; ({ const Value t291720[] = {Value((num(({ Value t291725 = get(q2_119267, NM(7), SITE(197365)); add(t291725, ({ const Value t291724 = ({ Value t291722; t291722 = ({ const Value t291723 = get(get(q2_119267, NM(1502), SITE(197366)), NM(801), SITE(197367)); if (t291723.none()) goto L291721; get(t291723, NM(7), SITE(197368)); }); L291721: t291722; }); !t291724.none() ? t291724 : Value(1.0); })); })) - 0.1)), get(get(q2_119267, NM(1502), SITE(197369)), NM(42), SITE(197370)), Value(function(w22275, "", 1, {Value(g_119270), q2_119267}, 2))}; invoke(t291719, NM(664), SITE(197371), t291720, uint32_t(3)); }); });
return undefined;
}
// bake 185918
Value w22341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_119490 = c[0]; 
return ({ const Value t292503 = get(self, NM(4428), SITE(198047)); const Value t292504 = k_119490; Value t292502 = element(t292503, t292504); if (!truthy(t292502)) { t292502 = (equal(k_119490, TX(1531)) ? ({ const Value t292505 = self; invoke(t292505, NM(621), SITE(198048), nullptr, uint32_t(0)); }) : (equal(k_119490, TX(1109)) ? ({ const Value t292506 = self; invoke(t292506, NM(1165), SITE(198049), nullptr, uint32_t(0)); }) : ({ const Value t292507 = self; ({ const Value t292508[] = {k_119490}; invoke(t292507, NM(1136), SITE(198050), t292508, uint32_t(1)); }); }))); put(t292503, t292504, t292502); } t292502; });
}
// P15 186453
Value w22411(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_119898 = c[0]; 
return ({ const Value t293448 = self; ({ Arr* t293449 = array(2); t293449->push(Value(2.0)); spread(t293449, v_119898); const Value t293449r = invoke(t293448, NM(1044), SITE(198802), t293449->a, uint32_t(t293449->n)); keep(t293449); t293449r; }); });
}
// function 186658
Value w22435(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119941 = c.fn->held_()[0];   
return Value((num(at19_119941) - num(get(self, NM(174), SITE(198924)))));
}
// function 187177
Value w22506(const Call& c) { (void)c;     Value q2_120244 = c[0]; 
return Value((less(element(q2_120244, 0.0), Value(0.0), 1) && less(element(q2_120244, 0.0), Value(2.2), 0)));
}
// function 187808
Value w22594(const Call& c) { (void)c;   const Value q2_120587 = c.fn->held_()[0];  Value p3_120598 = c[0]; 
return ({ Value t295225 = get(get(q2_120587, NM(1062), SITE(199866)), NM(495), SITE(199867)); f2035(p3_120598, t295225, made(SHAPE(1006), {Value(1.0)})); });
}
// back 187855
Value w22602(const Call& c) { Globals& G = *now_; (void)c;     Value p_120617 = c[0]; Value w_120618 = c[1]; Value h4_120619 = c[2]; 
return ({ const Value t295264[] = {p_120617, w_120618, h4_120619, made(SHAPE(3097), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6544, undefined, t295264, uint32_t(4)); });
}
// function 188230
Value w22664(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120788 = c[0]; 
return ({ const Value t295725[] = {p3_120788, Value(3.0)}; call(G.lying_2414, undefined, t295725, uint32_t(2)); });
}
// function 188382
Value w22690(const Call& c) { (void)c;     Value p2_120853 = c[0]; 
(void)({ const Value t295934 = p2_120853; ({ const Value t295935[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t295934, NM(239), SITE(200134), t295935, uint32_t(3)); }); });
for (Walk t295936(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t295936.next();) { Value a2_120854 = t295936.now();
(void)({ const Value t295937 = p2_120853; ({ const Value t295938[] = {Value((num(a2_120854) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18015)}; invoke(t295937, NM(61), SITE(200135), t295938, uint32_t(5)); }); });
}
(void)({ const Value t295939 = p2_120853; ({ const Value t295940[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17158)}; invoke(t295939, NM(61), SITE(200136), t295940, uint32_t(5)); }); });
(void)({ const Value t295941 = p2_120853; ({ const Value t295942[] = {Value(0.0), Value(0.13), Value(function(w22691, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t295941, NM(664), SITE(200137), t295942, uint32_t(5)); }); });
return undefined;
}
// pick5 188662
Value w22736(const Call& c) { (void)c;     Value d_120965 = c[0]; 
return (equal(get(d_120965, NM(152), SITE(200275)), TX(3039)) ? add(TX(3039), ({ const Value t296298 = get(d_120965, NM(474), SITE(200273)); truthy(t296298) ? t296298 : TX(650); })) : get(d_120965, NM(152), SITE(200274)));
}
// thistle 189151
Value w22787(const Call& c) { (void)c;     Value p_121189 = c[0]; Value a2_121190 = c[1]; Value b_121191 = c[2]; Value t296674 = c[3]; if (t296674.undef()) t296674 = Value(1.0); Value s2_121192 = t296674; 
return ({ const Value t296675 = p_121189; ({ const Value t296676[] = {a2_121190, b_121191, Value(function(w22788, "", 1, {}, 2)), Value(0.0), s2_121192}; invoke(t296675, NM(664), SITE(200528), t296676, uint32_t(5)); }); });
}
// back 189263
Value w22807(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121260 = c.fn->held_()[0];  Value p_121261 = c[0]; Value w_121262 = c[1]; Value h4_121263 = c[2]; 
return ({ const Value t296874[] = {p_121261, w_121262, h4_121263, wet7_121260}; call(G.shed3_6604, undefined, t296874, uint32_t(4)); });
}
// live 190013
Value w22939(const Call& c) { Globals& G = *now_; (void)c;     Value p_121572 = c[0]; Value t_121573 = c[1]; Value q2_121574 = c[2]; 
(void)({ const Value t297895 = p_121572; ({ const Value t297896[] = {Value(4.1), Value((-0.05)), Value(function(w22940, "", 1, {}, 2))}; invoke(t297895, NM(664), SITE(201074), t297896, uint32_t(3)); }); });
(void)({ const Value t297897 = q2_121574; ({ const Value t297898[] = {p_121572, t_121573, TX(2649), Value(4.1), made(SHAPE(3163), {TX(1381), TX(1139), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t297897, NM(2190), SITE(201075), t297898, uint32_t(6)); }); });
(void)({ const Value t297899 = q2_121574; ({ const Value t297900[] = {p_121572, t_121573, TX(14952), Value(2.0), made(SHAPE(3164), {TX(1396), Value((truthy(get(q2_121574, NM(1128), SITE(201076))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t297899, NM(2190), SITE(201077), t297900, uint32_t(6)); }); });
(void)({ const Value t297901 = q2_121574; ({ const Value t297902[] = {p_121572, t_121573, TX(15607), Value(0.65), made(SHAPE(635), {TX(1209)}), Value((-0.1))}; invoke(t297901, NM(2190), SITE(201078), t297902, uint32_t(6)); }); });
(void)({ const Value t297903 = q2_121574; ({ const Value t297904[] = {p_121572, t_121573, TX(3642), Value(1.3), made(SHAPE(635), {TX(1396)}), Value((-0.14))}; invoke(t297903, NM(2190), SITE(201079), t297904, uint32_t(6)); }); });
(void)({ const Value t297905 = q2_121574; ({ const Value t297906[] = {p_121572, t_121573, TX(15116), Value(2.8), made(SHAPE(1194), {TX(1396), Value(1.0)}), Value((-0.08))}; invoke(t297905, NM(2190), SITE(201080), t297906, uint32_t(6)); }); });
(void)({ const Value t297907 = q2_121574; ({ const Value t297908[] = {p_121572, t_121573, TX(15120), Value(3.35), (truthy(({ const Value t297909 = get(q2_121574, NM(501), SITE(201081)); ({ const Value t297910[] = {TX(3249)}; invoke(t297909, NM(84), SITE(201082), t297910, uint32_t(1)); }); })) ? made(SHAPE(1912), {Value((-1.0)), TX(1381), TX(1139)}) : made(SHAPE(1579), {Value(1.0), TX(499)})), Value((-0.14))}; invoke(t297907, NM(2190), SITE(201083), t297908, uint32_t(6)); }); });
Value held6_121575 = ({ const Value t297911 = get(q2_121574, NM(501), SITE(201084)); ({ const Value t297912[] = {TX(15165)}; invoke(t297911, NM(84), SITE(201085), t297912, uint32_t(1)); }); });
(void)({ const Value t297913 = q2_121574; ({ const Value t297914[] = {p_121572, t_121573, TX(2651), Value(6.25), made(SHAPE(1204), {Value((truthy(({ const bool t297919 = ({ Value t297918 = ({ Value t297916; t297916 = ({ const Value t297917 = get(q2_121574, NM(177), SITE(201086)); if (t297917.none()) goto L297915; get(t297917, NM(2199), SITE(201087)); }); L297915: t297916; }); !equal(t297918, ({ 0.0; undefined; })); }); t297919 ? Value(t297919) : held6_121575; })) ? 1.0 : (-1.0))), (truthy(held6_121575) ? TX(1375) : TX(1396)), Value(1.0)}), Value((-0.1))}; invoke(t297913, NM(2190), SITE(201088), t297914, uint32_t(6)); }); });
(void)({ const Value t297920 = q2_121574; ({ const Value t297921[] = {p_121572, t_121573, TX(2650), Value((truthy(held6_121575) ? 7.15 : 7.35)), made(SHAPE(3165), {Value((-1.0)), (truthy(held6_121575) ? TX(1375) : TX(499)), Value(9.2)}), Value((-0.12))}; invoke(t297920, NM(2190), SITE(201089), t297921, uint32_t(6)); }); });
if (truthy(held6_121575)) {
{
(void)({ const Value t297922 = p_121572; ({ const Value t297923[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1864), G.INK22_6573, Value(0.01)}; invoke(t297922, NM(61), SITE(201090), t297923, uint32_t(7)); }); });
(void)({ const Value t297924 = p_121572; ({ const Value t297925[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1864), G.INK22_6573, Value(0.01)}; invoke(t297924, NM(61), SITE(201091), t297925, uint32_t(7)); }); });
}
}
return undefined;
}
// tapehands 190432
Value w23009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121780 = c[0]; 
return ({ const Value t298422[] = {Value(0.86), Value(0.0), Value(function(w23010, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4246), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18362), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23011, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298422, uint32_t(4)); });
}
// function 190651
Value w23052(const Call& c) { Globals& G = *now_; (void)c;     Value p_121920 = c[0]; Value w_121921 = c[1]; Value h4_121922 = c[2]; 
(void)({ const Value t298832[] = {p_121920, w_121921, h4_121922, ({ Obj* t298833 = object(3); copyInto(t298833, G.NIGHTFIELD_6615); t298833->put(NM(8), Value(0.34)); t298833->put(NM(695), TX(17214)); Value{t298833}; })}; call(G.FAR15_6625, undefined, t298832, uint32_t(4)); });
for (Walk t298834(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t298834.next();) { const Value t298835 = listOf(t298834.now()); Value a2_121923 = element(t298835, 0.0); Value b_121924 = element(t298835, 1.0); Value r4_121925 = element(t298835, 2.0);
(void)({ const Value t298836 = p_121920; ({ const Value t298837[] = {a2_121923, Value((num(h4_121922) * num(b_121924))), r4_121925, TX(18504), Value(0.0)}; invoke(t298836, NM(171), SITE(201512), t298837, uint32_t(5)); }); });
}
return undefined;
}
// function 190764
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value p_122007 = c[0]; Value w_122008 = c[1]; Value h4_122009 = c[2]; 
(void)({ const Value t298998[] = {p_122007, Value((-0.1)), add(w_122008, Value(0.2)), add(h4_122009, Value(0.2)), TX(18183), Value(0.16)}; call(G.planks3_6549, undefined, t298998, uint32_t(6)); });
(void)({ const Value t298999 = p_122007; ({ const Value t299000[] = {Value(1.02), Value((num(h4_122009) * 0.4)), Value(0.9), Value((num(h4_122009) * 0.5)), ({ const Value t299001 = p_122007; ({ const Value t299002[] = {Value(0.0), Value((num(h4_122009) * 0.4)), Value(0.0), Value((num(h4_122009) * 0.9)), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18313)})}; invoke(t299001, NM(127), SITE(201596), t299002, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.05)}; invoke(t298999, NM(61), SITE(201597), t299000, uint32_t(8)); }); });
{ double i_122010 = 0.0;
for (; (i_122010 < 6.0); (i_122010 = (i_122010 + 1.0))) {
(void)({ const Value t299004 = p_122007; ({ const Value t299005[] = {Value((1.1 + (i_122010 * 0.13))), Value(({ double t299007 = (num(h4_122009) * 0.56); (t299007 + (0.015 * num(({ const Value t299006[] = {Value(i_122010)}; call(G.sin12_6576, undefined, t299006, uint32_t(1)); })))); })), Value(0.011), TX(4426), Value(0.0)}; invoke(t299004, NM(171), SITE(201598), t299005, uint32_t(5)); }); });
} }
(void)({ const Value t299008 = p_122007; ({ const Value t299009[] = {Value((-0.1)), Value((-0.1)), add(w_122008, Value(0.2)), Value(((num(h4_122009) * 0.22) + 0.1)), ({ const Value t299010 = p_122007; ({ const Value t299011[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122009) * 0.22)), listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(18530)})}; invoke(t299010, NM(127), SITE(201599), t299011, uint32_t(6)); }); }), G.INK22_6573, Value(0.0), Value(0.004)}; invoke(t299008, NM(61), SITE(201600), t299009, uint32_t(8)); }); });
return undefined;
}
// over 190785
Value w23086(const Call& c) { (void)c;     Value p_122023 = c[0]; Value t_122024 = c[1]; Value q3_122025 = c[2]; 
return ({ const Value t299042 = p_122023; ({ const Value t299043[] = {Value(0.94), add(get(q3_122025, NM(542), SITE(201615)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t299042, NM(524), SITE(201616), t299043, uint32_t(5)); }); });
}
// function 191200
Value w23171(const Call& c) { (void)c;     Value q2_122283 = c[0]; 
return element(q2_122283, 1.0);
}
// keys 191490
Value w23208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_122391 = get(self, NM(140), SITE(202368)); Value f3_122392 = get(self, NM(191), SITE(202369)); Value more8_122393 = lengthOf(get(self, NM(210), SITE(202370)), SITE(202371));
(void)({ const Value t300082 = get(f3_122392, NM(18), SITE(202372)); ({ const Value t300083[] = {TX(18637), Value(((!truthy(more8_122393) && !truthy(get(self, NM(2236), SITE(202373)))) && less(({ const Value t300087 = ({ Value t300085; t300085 = lengthOf(({ const Value t300086 = get(self, NM(774), SITE(202374)); if (t300086.none()) goto L300084; get(t300086, NM(2168), SITE(202375)); }), SITE(202376)); L300084: t300085; }); truthy(t300087) ? t300087 : Value(0.0); }), Value(2.0), 1)))}; invoke(t300082, NM(19), SITE(202377), t300083, uint32_t(2)); }); });
if (truthy(more8_122393)) {
{
if (!equal(get(get(f3_122392, NM(105), SITE(202378)), NM(4443), SITE(202379)), TX(18638))) {
(void)({ const Value t300088 = glue({TX(18639), get(self, NM(80), SITE(202380)), TX(18640)}); set(f3_122392, NM(108), t300088, SITE(202381)); t300088; });
}
(void)({ const Value t300089 = TX(18638); set(get(f3_122392, NM(105), SITE(202382)), NM(4443), t300089, SITE(202383)); t300089; });
return undefined;
}
}
(void)({ const Value t300090 = TX(2); set(get(f3_122392, NM(105), SITE(202384)), NM(4443), t300090, SITE(202385)); t300090; });
(void)({ const Value t300092 = ({ const Value t300091 = global(NM(218), SITE(202386)); invoke(t300091, NM(219), SITE(202387), nullptr, uint32_t(0)); }); set(self, NM(2178), t300092, SITE(202388)); t300092; });
if (truthy(get(self, NM(2236), SITE(202389)))) {
(void)({ const Value t300093 = TX(18641); set(f3_122392, NM(108), t300093, SITE(202390)); t300093; });
} else {
(void)({ const Value t300099 = glue({(truthy(get(get(self, NM(774), SITE(202393)), NM(39), SITE(202394))) ? glue({TX(2861), ({ const Value t300094[] = {get(get(self, NM(774), SITE(202391)), NM(39), SITE(202392))}; call(h4_122391, undefined, t300094, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(14813), ({ const Value t300097 = ({ const Value t300095 = get(get(self, NM(774), SITE(202395)), NM(2168), SITE(202396)); ({ const Value t300096[] = {Value(function(w23209, "", 1, {h4_122391}, 2))}; invoke(t300095, NM(16), SITE(202397), t300096, uint32_t(1)); }); }); ({ const Value t300098[] = {TX(2)}; invoke(t300097, NM(17), SITE(202398), t300098, uint32_t(1)); }); }), TX(2848)}); set(f3_122392, NM(108), t300099, SITE(202399)); t300099; });
}
(void)({ Value t300101 = get(self, NM(2323), SITE(202402)); ({ const Value t300100 = get(get(self, NM(2323), SITE(202400)), NM(4450), SITE(202401)); set(t300101, NM(2576), t300100, SITE(202403)); t300100; }); });
(void)({ const Value t300102 = self; invoke(t300102, NM(2738), SITE(202404), nullptr, uint32_t(0)); });
return undefined;
}
// told 191645
Value w23243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_122479 = c[0]; 
return (truthy(b_122479) ? glue({TX(18662), ({ const Value t300330 = ({ const Value t300328 = get(b_122479, NM(117), SITE(202626)); ({ const Value t300329[] = {Value(function(w23244, "", 2, {b_122479, self}, 2))}; invoke(t300328, NM(16), SITE(202627), t300329, uint32_t(1)); }); }); ({ const Value t300331[] = {TX(2)}; invoke(t300330, NM(17), SITE(202628), t300331, uint32_t(1)); }); }), TX(2848)}) : TX(2));
}
// gantry 191950
Value w23296(const Call& c) { Globals& G = *now_; (void)c;     Value p_122715 = c[0]; Value a2_122716 = c[1]; Value b_122717 = c[2]; Value y_122718 = c[3]; Value text2_122719 = c[4]; 
for (Walk t300875(listed({a2_122716, b_122717})); t300875.next();) { Value x_122720 = t300875.now();
(void)({ const Value t300876 = p_122715; ({ const Value t300877[] = {Value((num(x_122720) - 0.05)), Value(G.FAR16_6662), Value(0.1), Value((num(y_122718) - G.FAR16_6662)), TX(4470), G.INK23_6656, Value(0.012)}; invoke(t300876, NM(61), SITE(202985), t300877, uint32_t(7)); }); });
}
(void)({ const Value t300878 = p_122715; ({ const Value t300879[] = {Value((num(a2_122716) - 0.1)), y_122718, Value(((num(b_122717) - num(a2_122716)) + 0.2)), Value(0.42), TX(18825), G.INK23_6656, Value(0.014)}; invoke(t300878, NM(61), SITE(202986), t300879, uint32_t(7)); }); });
{ double i_122721 = 0.0;
for (; (i_122721 < 2.0); (i_122721 = (i_122721 + 1.0))) {
{ double j_122722 = 0.0;
for (; ({ double t300882 = j_122722; (t300882 < std::ceil((((num(b_122717) - num(a2_122716)) + 0.2) / 0.14))); }); (j_122722 = (j_122722 + 1.0))) {
if (truthy(Jmod(({ double t300883 = i_122721; (t300883 + j_122722); }), 2.0))) {
(void)({ const Value t300884 = p_122715; ({ const Value t300885[] = {Value(({ double t300886 = (num(a2_122716) - 0.1); (t300886 + (j_122722 * 0.14)); })), ({ Value t300887 = add(y_122718, Value(0.28)); add(t300887, Value((i_122721 * 0.07))); }), Value(Jmin(0.14, ({ Value t300889 = add(b_122717, Value(0.1)); (num(t300889) - ({ double t300888 = (num(a2_122716) - 0.1); (t300888 + (j_122722 * 0.14)); })); }))), Value(0.07), TX(18821), Value(0.0)}; invoke(t300884, NM(61), SITE(202987), t300885, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t300890 = p_122715; ({ const Value t300891[] = {text2_122719, Value((num(add(a2_122716, b_122717)) / 2.0)), add(y_122718, Value(0.06)), Value(0.2), TX(18826)}; invoke(t300890, NM(174), SITE(202988), t300891, uint32_t(5)); }); });
return undefined;
}
// function 192406
Value w23397(const Call& c) { (void)c;     Value c2_122985 = c[0]; 
return glue({TX(14136), ({ const Value t301476 = c2_122985; ({ const Value t301477[] = {Value(0.0)}; invoke(t301476, NM(513), SITE(203284), t301477, uint32_t(1)); }); }), TX(243)});
}
// ctx 192496
Value w23408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301569 = G.tale_5977; ({ const Value t301570[] = {get(self, NM(103), SITE(203359))}; invoke(t301569, NM(2205), SITE(203360), t301570, uint32_t(1)); }); });
}
// open 192520
Value w23417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5986, NM(1634), SITE(203388)))) {
{
(void)({ const Value t301609 = get(G.Runs_5986, NM(1634), SITE(203389)); set(self, NM(1634), t301609, SITE(203390)); t301609; });
(void)({ const Value t301610 = TX(2); set(G.Runs_5986, NM(1634), t301610, SITE(203391)); t301610; });
}
}
(void)({ const Value t301613 = ({ const Value t301611 = get(get(self, NM(3849), SITE(203392)), NM(1637), SITE(203393)); ({ const Value t301612[] = {TX(5100), null}; invoke(t301611, NM(75), SITE(203394), t301612, uint32_t(2)); }); }); set(self, NM(103), t301613, SITE(203395)); t301613; });
if (truthy(({ const Value t301615 = get(self, NM(103), SITE(203396)); !truthy(t301615) ? t301615 : Value(({ Value t301614 = get(get(self, NM(103), SITE(203397)), NM(296), SITE(203398)); !equal(t301614, Value(G.VERSION_5700)); })); }))) {
(void)({ const Value t301616 = f5956(get(self, NM(103), SITE(203399))); set(self, NM(103), t301616, SITE(203400)); t301616; });
}
if (truthy(get(self, NM(103), SITE(203401)))) {
(void)f5950(get(self, NM(103), SITE(203402)));
}
(void)({ const Value t301617 = self; invoke(t301617, NM(1111), SITE(203403), nullptr, uint32_t(0)); });
(void)({ const Value t301618 = listed({TX(3166)}); set(self, NM(81), t301618, SITE(203404)); t301618; });
if (equal(({ Value t301620; t301620 = ({ const Value t301622 = ({ const Value t301621 = get(self, NM(103), SITE(203405)); if (t301621.none()) goto L301619; get(t301621, NM(2240), SITE(203406)); }); if (t301622.none()) goto L301619; get(t301622, NM(83), SITE(203407)); }); L301619: t301620; }), TX(3297))) {
(void)({ const Value t301623 = self; invoke(t301623, NM(4461), SITE(203408), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t301625; t301625 = ({ const Value t301627 = ({ const Value t301626 = get(self, NM(103), SITE(203409)); if (t301626.none()) goto L301624; get(t301626, NM(2240), SITE(203410)); }); if (t301627.none()) goto L301624; get(t301627, NM(176), SITE(203411)); }); L301624: t301625; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(203412)), NM(2240), SITE(203413)), NM(176));
(void)({ const Value t301629 = ({ Value t301628 = get(self, NM(103), SITE(203414)); f5906(t301628, made(SHAPE(3243), {null, Value(0.0)})); }); set(self, NM(103), t301629, SITE(203415)); t301629; });
(void)({ const Value t301630 = self; invoke(t301630, NM(35), SITE(203416), nullptr, uint32_t(0)); });
(void)({ const Value t301631 = TX(18888); set(self, NM(1634), t301631, SITE(203417)); t301631; });
}
}
}
(void)({ const Value t301632 = null; set(self, NM(596), t301632, SITE(203418)); t301632; });
(void)({ const Value t301633 = self; invoke(t301633, NM(2335), SITE(203419), nullptr, uint32_t(0)); });
(void)({ const Value t301634 = get(self, NM(4457), SITE(203420)); invoke(t301634, NM(1140), SITE(203421), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(203422)))) {
(void)({ const Value t301635 = self; invoke(t301635, NM(2096), SITE(203423), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(767), SITE(203424)), NM(220), SITE(203425)))) {
(void)({ const Value t301636 = get(self, NM(767), SITE(203426)); invoke(t301636, NM(1049), SITE(203427), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2236), SITE(203428)), NM(220), SITE(203429)))) {
(void)({ const Value t301637 = get(self, NM(2236), SITE(203430)); invoke(t301637, NM(1049), SITE(203431), nullptr, uint32_t(0)); });
}
(void)({ const Value t301638 = self; invoke(t301638, NM(451), SITE(203432), nullptr, uint32_t(0)); });
return undefined;
}
// function 192921
Value w23481(const Call& c) { (void)c;     Value o_123138 = c[0]; const Value t302282 = listOf(c[1]); Value k_123139 = element(t302282, 0.0); Value v_123140 = element(t302282, 1.0); 
return ({ ({ const Value t302284 = add(({ const Value t302283 = element(o_123138, k_123139); truthy(t302283) ? t302283 : Value(0.0); }), v_123140); put(o_123138, k_123139, t302284); t302284; }); (o_123138); });
}
// function 192975
Value w23501(const Call& c) { (void)c;     Value q2_123187 = c[0]; 
return Value(equal(get(get(q2_123187, NM(1137), SITE(204297)), NM(495), SITE(204298)), Value(9.0)));
}
// helped 194110
Value w23692(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123548 = c[0]; 
if ((!truthy(a2_123548) && !truthy(G.aided_6812))) {
return undefined;
}
Value was_123549 = G.aided_6812;
(void)(G.aided_6812 = (truthy(({ Value t303858; t303858 = ({ const Value t303859 = a2_123548; if (t303859.none()) goto L303857; get(t303859, NM(485), SITE(205725)); }); L303857: t303858; })) ? a2_123548 : null));
if (truthy(({ const Value t303860 = G.aided_6812; truthy(t303860) ? t303860 : was_123549; }))) {
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
}
for (Walk t303861(({ const Value t303865 = ({ Value t303863; t303863 = ({ const Value t303864 = a2_123548; if (t303864.none()) goto L303862; get(t303864, NM(2190), SITE(205726)); }); L303862: t303863; }); truthy(t303865) ? t303865 : Value(array()); })); t303861.next();) { Value k_123550 = t303861.now();
if (equal(k_123550, TX(13492))) { if (!truthy(G.handOn_6860)) { (void)(G.handSelf_6863 = true);
(void)({ const Value t303866[] = {Value(true)}; call(G.takes2_6873, undefined, t303866, uint32_t(1)); });
(void)({ const Value t303867[] = {Value(true)}; call(G.hand6_6864, undefined, t303867, uint32_t(1)); });
 }
 } else { if (((equal(k_123550, TX(3142)) || equal(k_123550, TX(5219))) || equal(k_123550, TX(5041)))) { (void)({ const Value t303868 = G.host4_6742; ({ const Value t303869[] = {TX(5219), made(SHAPE(119), {(equal(k_123550, TX(3142)) ? Value(Jmax(50.0, num(get(get(G.host4_6742, NM(219), SITE(205727)), NM(1991), SITE(205728))))) : ({ const Value t303870 = get(a2_123548, NM(1991), SITE(205729)); truthy(t303870) ? t303870 : Value(0.0); }))})}; invoke(t303868, NM(2528), SITE(205730), t303869, uint32_t(2)); }); });
 } else { (void)({ const Value t303871 = G.host4_6742; ({ const Value t303872[] = {TX(5200), made(SHAPE(119), {Value((equal(k_123550, TX(3002)) ? (-1.0) : (equal(k_123550, TX(286)) ? 1.0 : 0.0)))})}; invoke(t303871, NM(2528), SITE(205731), t303872, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// hand6 194410
Value w23728(const Call& c) { Globals& G = *now_; (void)c;     Value v_123600 = c[0]; 
if (equal(v_123600, G.handOn_6860)) {
return undefined;
}
(void)(G.handOn_6860 = v_123600);
(void)({ const Value t304088 = G.host4_6742; ({ const Value t304089[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(num(v_123600))})}; invoke(t304088, NM(2528), SITE(205972), t304089, uint32_t(2)); }); });
(void)({ const Value t304090[] = {Value(10.0)}; call(G.buzz_6800, undefined, t304090, uint32_t(1)); });
return undefined;
}
// function 195315
Value w23907(const Call& c) { Globals& G = *now_; (void)c;     Value d_123815 = c[0]; 
return glue({TX(19406), get(d_123815, NM(80), SITE(206766)), TX(5155), (truthy(get(d_123815, NM(219), SITE(206767))) ? TX(2612) : TX(2)), TX(18625), ({ const Value t304980[] = {get(d_123815, NM(91), SITE(206768))}; call(G.esc3_7020, undefined, t304980, uint32_t(1)); }), TX(14815), (truthy(get(d_123815, NM(2070), SITE(206776))) ? ({ const Value t304981[] = {({ const Value t304986 = ({ Value t304983; t304983 = ({ const Value t304985 = ({ const Value t304984[] = {get(d_123815, NM(2070), SITE(206769))}; call(G.summary2_6715, undefined, t304984, uint32_t(1)); }); if (t304985.none()) goto L304982; get(t304985, NM(49), SITE(206770)); }); L304982: t304983; }); truthy(t304986) ? t304986 : TX(2); })}; call(G.esc3_7020, undefined, t304981, uint32_t(1)); }) : (truthy(get(d_123815, NM(219), SITE(206775))) ? TX(19407) : add(TX(19408), (truthy(get(d_123815, NM(81), SITE(206774))) ? ({ const Value t304988 = ({ const Value t304987[] = {get(d_123815, NM(81), SITE(206771))}; construct(global(NM(768), SITE(206772)), t304987, uint32_t(1)); }); ({ const Value t304989[] = {TX(1817), made(SHAPE(3281), {TX(19409), TX(14281)})}; invoke(t304988, NM(4495), SITE(206773), t304989, uint32_t(2)); }); }) : TX(5076))))), TX(18974)});
}
// padPart 195364
Value w23938(const Call& c) { (void)c;     const Value t305182 = listOf(c[0]); Value n3_123856 = element(t305182, 0.0); Value x_123857 = element(t305182, 1.0); Value y_123858 = element(t305182, 2.0); Value i_123859 = c[1]; Value side8_123860 = c[2]; 
Value c2_123861 = add(TX(74), n3_123856); bool r4_123862 = equal(side8_123860, TX(9)); double ly2_123863 = ((-229.0) + ((19.0 + (42.0 * num(i_123859))) * 1.875)); double ex_123864 = (r4_123862 ? 330.0 : 0.0); double bend4_123865 = (r4_123862 ? (312.0 - (num((less(i_123859, Value(3.0), 1) ? Value((7.0 - num(i_123859))) : i_123859)) * 5.0)) : (18.0 + (num((less(i_123859, Value(3.0), 1) ? Value((7.0 - num(i_123859))) : i_123859)) * 5.0)));
return glue({TX(19562), Value(ex_123864), TX(1), Value(ly2_123863), TX(67), Value(bend4_123865), TX(1), Value(ly2_123863), TX(67), x_123857, TX(1), y_123858, TX(19563), x_123857, TX(2985), y_123858, TX(19564)});
}
// function 195388
Value w23955(const Call& c) { Globals& G = *now_; (void)c;     const Value t305311 = listOf(c[0]); Value k_123888 = element(t305311, 0.0); Value n3_123889 = element(t305311, 1.0); 
return glue({TX(19690), k_123888, TX(5155), (truthy(({ const Value t305313 = ({ const Value t305312[] = {element(get(G.pad2_7150, NM(16), SITE(207056)), k_123888)}; call(G.codes_5584, undefined, t305312, uint32_t(1)); }); ({ const Value t305314[] = {G.chosen_7025}; invoke(t305313, NM(443), SITE(207057), t305314, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), n3_123889, TX(5149)});
}
// quickly 195557
Value w24008(const Call& c) { Globals& G = *now_; (void)c;     Value now4_123940 = c[0]; 
if (((equal(G.sheet9_6985, TX(3502)) && !truthy(get(G.pad2_7150, NM(220), SITE(207272)))) && ({ double t305580 = (num(now4_123940) - num(G.askedAt_7067)); (t305580 > (truthy(G.openK_6990) ? 12000.0 : 6000.0)); }))) {
(void)f6858(G.sheet9_6985, undefined);
}
return undefined;
}
// function 195909
Value w24032(const Call& c) { Globals& G = *now_; (void)c;     Value e_123974 = c[0]; 
if (truthy(({ const bool t305908 = equal(G.sheet9_6985, TX(3502)); !t305908 ? Value(t305908) : ({ const Value t305906 = get(e_123974, NM(3868), SITE(207533)); ({ const Value t305907[] = {TX(19732)}; invoke(t305906, NM(2603), SITE(207534), t305907, uint32_t(1)); }); }); }))) {
(void)f6858(G.sheet9_6985, undefined);
}
return undefined;
}
// talk 196158
Value w24085(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124011 = c[0]; Value id_124012 = c[1]; 
return f6658(get(G.host4_6742, NM(2205), SITE(207648)), st6_124011, id_124012);
}
// function 196408
Value w24122(const Call& c) { (void)c;   const Value k_124062 = c.fn->held_()[0];  Value b_124063 = c[0]; 
return ({ const Value t306186 = get(b_124063, NM(18), SITE(207813)); ({ const Value t306187[] = {TX(2612), Value(equal(get(get(b_124063, NM(105), SITE(207814)), NM(1127), SITE(207815)), k_124062))}; invoke(t306186, NM(19), SITE(207816), t306187, uint32_t(2)); }); });
}
// lightly 197035
Value w24229(const Call& c) { Globals& G = *now_; (void)c;     Value t_124178 = c[0]; 
Value now4_124179 = ({ const Value t306749 = global(NM(218), SITE(208231)); invoke(t306749, NM(219), SITE(208232), nullptr, uint32_t(0)); }); Value on14_124180 = ({ const bool t306751 = (((((less(get(G.S43_6761, NM(392), SITE(208233)), Value(0.04), 1) && less(get(G.S43_6761, NM(392), SITE(208234)), Value(0.5), 2)) && less(get(G.S43_6761, NM(2026), SITE(208235)), Value(0.3), 0)) && (std::fabs(num(get(t_124178, NM(1991), SITE(208236)))) < 1.0)) && less(get(t_124178, NM(2532), SITE(208237)), Value(0.0), 1)) && !truthy(G.handOn_6860)); !t306751 ? Value(t306751) : get(({ const Value t306750[] = {get(t_124178, NM(2622), SITE(208238))}; call(G.beams2_4548, undefined, t306750, uint32_t(1)); }), NM(1613), SITE(208239)); });
if (!truthy(on14_124180)) {
{
(void)(G.lightAt3_7175 = Value(0.0));
return Value(false);
}
}
(void)({ Value t306752 = G.lightAt3_7175; if (!truthy(t306752)) { t306752 = now4_124179; G.lightAt3_7175 = t306752; } t306752; });
return Value(((num(now4_124179) - num(G.lightAt3_7175)) > 900.0));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w56, "roadshape.js:68 function"},
{(const void*)w110, "traffic.js:151 function"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)f240, "carart.js:1342 f3"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)f405, "townfolk.js:66 disc2"},
{(const void*)w521, "waterface.js:14 waves"},
{(const void*)f524, "waterface.js:25 ruffle"},
{(const void*)w561, "germanchurches.js:49 function"},
{(const void*)w633, "germanyland.js:114 r"},
{(const void*)f770, "road.js:48 nameOf3"},
{(const void*)f778, "road.js:51 owner"},
{(const void*)f793, "road.js:192 put7"},
{(const void*)f892, "roadkit.js:86 stonesIn"},
{(const void*)w918, "lampmap.js:14 patch2"},
{(const void*)w947, "figure.js:159 function"},
{(const void*)f963, "figure.js:200 rect"},
{(const void*)w993, "figure.js:210 shovel"},
{(const void*)w994, "figure.js:210 rake"},
{(const void*)w1041, "figure.js:214 probe"},
{(const void*)f1069, "fauna.js:159 horn3"},
{(const void*)w1102, "fauna.js:275 function"},
{(const void*)f1168, "moonsuit.js:8 wear4"},
{(const void*)w1214, "stationkinds.js:142 function"},
{(const void*)w1317, "restplace.js:83 function"},
{(const void*)g1322, "stationlocal.js:14 hop"}, {(const void*)w1322, "stationlocal.js:14 hop"},
{(const void*)g1409, "stationlocal.js:103 function"}, {(const void*)w1409, "stationlocal.js:103 function"},
{(const void*)w1490, "stationlocal.js:149 function"},
{(const void*)g1519, "stationlocal.js:173 function"}, {(const void*)w1519, "stationlocal.js:173 function"},
{(const void*)w1561, "stationwild.js:28 function"},
{(const void*)g1628, "stationwild.js:56 function"}, {(const void*)w1628, "stationwild.js:56 function"},
{(const void*)g1651, "stationwild.js:62 function"}, {(const void*)w1651, "stationwild.js:62 function"},
{(const void*)w1723, "stationrest.js:63 function"},
{(const void*)g1749, "stationrest.js:75 function"}, {(const void*)w1749, "stationrest.js:75 function"},
{(const void*)f1892, "stationway.js:18 solids"},
{(const void*)f1979, "clouds.js:104 family"},
{(const void*)f2104, "groundwork.js:21 stones"},
{(const void*)w2209, "roadpaint.js:95 function"},
{(const void*)f2284, "roadview.js:370 show4"},
{(const void*)f2528, "roadview.js:825 veh"}, {(const void*)w2528, "roadview.js:825 veh"},
{(const void*)w2560, "roadview.js:889 function"},
{(const void*)f2642, "roadview.js:327 shoreFrom"},
{(const void*)w2656, "roadview.js:344 function"},
{(const void*)w2726, "alpsvillage.js:34 function"},
{(const void*)w2730, "alpsvillage.js:37 function"},
{(const void*)w2777, "nevadaview.js:110 function"},
{(const void*)w2897, "nevadaland.js:168 function"},
{(const void*)w3112, "asiaview.js:172 function"},
{(const void*)f3435, "mooncity.js:52 y"},
{(const void*)f3606, "moonsky.js:9 bend2"}, {(const void*)w3606, "moonsky.js:9 bend2"},
{(const void*)f3638, "moonlockview.js:38 G22"},
{(const void*)w3651, "moonlockview.js:89 function"},
{(const void*)f3749, "japankit.js:127 rim4"},
{(const void*)w3775, "japankit.js:170 function"},
{(const void*)f3781, "japankit.js:176 there2"},
{(const void*)w3792, "japantokyo.js:15 function"},
{(const void*)w3818, "japantokyo.js:95 function"},
{(const void*)w3832, "japantokyo.js:131 function"},
{(const void*)f3847, "japantokyo.js:142 oldshop_"}, {(const void*)w3847, "japantokyo.js:142 oldshop_"},
{(const void*)f3848, "japantokyo.js:142 r4"},
{(const void*)f3901, "japantokyo.js:225 wetlight"},
{(const void*)f3927, "japantowns.js:29 r4"},
{(const void*)f4065, "coarse.js:95 land2"},
{(const void*)f4086, "bridges.js:37 brookAt"},
{(const void*)w4091, "bridges.js:46 function"},
{(const void*)w4096, "bridges.js:48 function"},
{(const void*)f4101, "bridges.js:52 old2"},
{(const void*)f4167, "earth.js:89 sheer"},
{(const void*)f4278, "sown.js:40 ends4"},
{(const void*)w4287, "sown.js:48 function"},
{(const void*)f4344, "roofs.js:157 run9"},
{(const void*)f4354, "gallery.js:15 frost"},
{(const void*)f4445, "sites.js:298 digits"},
{(const void*)w4487, "sites.js:350 function"},
{(const void*)w4506, "mend.js:19 function"},
{(const void*)f4565, "stop.js:87 r4"},
{(const void*)w4634, "form3.js:152 function"},
{(const void*)w4701, "form3.js:178 function"},
{(const void*)w4824, "meet.js:10 blind"},
{(const void*)f4835, "meet.js:41 foot8"},
{(const void*)f4994, "wetland.js:23 r4"},
{(const void*)w5005, "skin.js:13 front"},
{(const void*)w5064, "solid.js:19 function"},
{(const void*)f5146, "solid.js:80 patch6"},
{(const void*)w5224, "solid.js:141 function"},
{(const void*)w5287, "moonview.js:28 function"},
{(const void*)w5375, "crash.js:137 function"},
{(const void*)w5394, "order.js:11 function"},
{(const void*)f5662, "story.js:452 fall2"},
{(const void*)f5718, "careerroad.js:26 scene3"},
{(const void*)w5719, "careerroad.js:26 function"},
{(const void*)w5724, "careerroad.js:32 function"},
{(const void*)w5735, "careerroad.js:57 function"},
{(const void*)w5847, "career.js:508 function"},
{(const void*)f5848, "career.js:520 job"},
{(const void*)f6087, "shopmarta.js:10 put7"},
{(const void*)w6160, "shopollie.js:66 function"},
{(const void*)w6166, "shopollie.js:69 function"},
{(const void*)w6177, "shopollie.js:73 function"},
{(const void*)w6188, "shopollie.js:94 function"},
{(const void*)w6305, "shophome.js:64 function"},
{(const void*)w6543, "shopacts.js:18 function"},
{(const void*)w6568, "shopacts.js:47 function"},
{(const void*)w6587, "shopacts.js:73 at"},
{(const void*)w6600, "shopacts.js:91 function"},
{(const void*)w6642, "shopacts.js:177 at"},
{(const void*)w6681, "shopdeal.js:77 function"},
{(const void*)f6766, "storynear.js:37 head5"},
{(const void*)w6965, "draw.js:41 chip"},
{(const void*)w7021, "draw.js:192 swap"},
{(const void*)w7071, "draw.js:254 sort2"},
{(const void*)w7098, "draw.js:292 function"},
{(const void*)w7147, "dials2.js:3 classics"},
{(const void*)w7205, "dials2.js:145 live"},
{(const void*)w7497, "dials.js:308 back"},
{(const void*)w7527, "dials.js:379 function"},
{(const void*)w7561, "dials.js:413 pos"},
{(const void*)w7593, "dials.js:445 pos"},
{(const void*)w7668, "clocks.js:19 v"},
{(const void*)w7716, "clocks.js:210 function"},
{(const void*)w7786, "clocks.js:328 function"},
{(const void*)w7802, "report.js:16 function"},
{(const void*)w7819, "report.js:31 mark"},
{(const void*)w7855, "ready.js:26 function"},
{(const void*)w7960, "paint.js:84 draw"},
{(const void*)w7998, "loads.js:27 door"},
{(const void*)w8039, "threewheel.js:31 built"},
{(const void*)w8056, "threewheel.js:60 rear"},
{(const void*)w8061, "threewheel.js:65 function"},
{(const void*)w8165, "traffic.js:226 first"},
{(const void*)w8387, "traffic.js:612 rear"},
{(const void*)w8538, "bodylight.js:5 soft2"},
{(const void*)w8552, "bones.js:18 greets"},
{(const void*)w8755, "young.js:436 draw"},
{(const void*)w8843, "street.js:6 ell"},
{(const void*)w8858, "street.js:102 draw"},
{(const void*)f9013, "cars3.js:135 H7"},
{(const void*)w9081, "cars2.js:308 bonnet"},
{(const void*)w9137, "hoods.js:25 lid3"},
{(const void*)w9143, "hoods.js:36 draw"},
{(const void*)w9144, "hoods.js:38 draw"},
{(const void*)w9218, "room.js:26 d"},
{(const void*)w9284, "eight.js:8 also"},
{(const void*)w9378, "peoples.js:21 ma"},
{(const void*)w9548, "germanykit.js:68 mirrorPx"},
{(const void*)w9564, "water.js:64 function"},
{(const void*)w9597, "germanyview.js:69 stall"},
{(const void*)w9724, "pumproofs.js:12 german"},
{(const void*)w9735, "pumproofs.js:24 asia"},
{(const void*)w9739, "pumproofs.js:28 near"},
{(const void*)f9838, "alpsview.js:33 q2"},
{(const void*)f9855, "alpsview.js:51 p"},
{(const void*)w9913, "alpsview.js:139 mower"},
{(const void*)w10038, "germanyland.js:6 sandstone"},
{(const void*)w10131, "germanyregions.js:8 town"},
{(const void*)w10154, "germanylittles.js:10 function"},
{(const void*)w10302, "roadfine.js:56 function"},
{(const void*)w10305, "roadfine.js:74 function"},
{(const void*)w10352, "roadhorn.js:18 side"},
{(const void*)w10375, "roaddrivers.js:77 drive"},
{(const void*)w10447, "roadclose.js:44 roomy"},
{(const void*)w10451, "roadclose.js:49 function"},
{(const void*)w10461, "roadclose.js:76 thin"},
{(const void*)w10527, "roadroom.js:68 function"},
{(const void*)w10627, "roadpast.js:67 drop"},
{(const void*)w10665, "traffic.js:55 look"},
{(const void*)w10672, "traffic.js:77 broad"},
{(const void*)w10687, "traffic.js:108 steer"},
{(const void*)w10734, "roadlamps.js:10 function"},
{(const void*)w10746, "roadage.js:49 constructor"},
{(const void*)w10890, "figure.js:41 sitdrink"},
{(const void*)w10975, "figure.js:128 over"},
{(const void*)w11062, "roadside.js:42 far8"},
{(const void*)f11088, "roadside.js:88 h4"},
{(const void*)w11113, "roadyard.js:31 width"},
{(const void*)w11237, "roadstop.js:98 shop"},
{(const void*)w11254, "roadstop.js:131 berth"},
{(const void*)g11393, "stationplays.js:95 function"}, {(const void*)w11393, "stationplays.js:95 function"},
{(const void*)w11400, "stationplays.js:98 function"},
{(const void*)g11422, "stationplays.js:112 function"}, {(const void*)w11422, "stationplays.js:112 function"},
{(const void*)w11435, "stationplays.js:118 when"},
{(const void*)w11461, "stationway.js:34 own5"},
{(const void*)w11557, "stationlife.js:151 function"},
{(const void*)w11581, "stationlife.js:178 function"},
{(const void*)w11623, "stationlife.js:224 function"},
{(const void*)w11821, "shopthings.js:1 plant"},
{(const void*)w11898, "cloudpaint.js:199 function"},
{(const void*)w12008, "wild.js:16 when"},
{(const void*)w12037, "wild.js:72 gnome"},
{(const void*)w12204, "shopthings.js:94 boxjack"},
{(const void*)w12209, "shopthings.js:97 bottles"},
{(const void*)w12406, "light.js:31 function"},
{(const void*)w12510, "roadview.js:166 function"},
{(const void*)w12516, "roadview.js:184 edgeOf"},
{(const void*)w12517, "roadview.js:185 frac_"},
{(const void*)w12637, "alpsvillage.js:82 outside3"},
{(const void*)w12780, "alps.js:9 shape7"},
{(const void*)w12895, "nevadaview.js:233 arch"},
{(const void*)w12923, "nevadaview.js:269 burros"},
{(const void*)w12967, "nevadaview.js:346 sweptShop"},
{(const void*)w13097, "nevadathird.js:26 species"},
{(const void*)w13124, "nevadasights.js:22 function"},
{(const void*)f13220, "nevadasights.js:133 W9"},
{(const void*)w13238, "nevadasights.js:153 function"},
{(const void*)w13269, "nevadalittles.js:20 board4"},
{(const void*)f13309, "nevadalittles.js:75 h4"},
{(const void*)w13313, "nevadalittles.js:80 function"},
{(const void*)w13419, "nevadacity.js:14 ring2"},
{(const void*)w13511, "africaplants.js:20 palm3"},
{(const void*)w13699, "africaview.js:30 function"},
{(const void*)f13739, "africaview.js:64 top3"},
{(const void*)w13832, "africamarket.js:27 function"},
{(const void*)w13861, "africamarket.js:56 behind4"},
{(const void*)w13873, "asiaview.js:7 P26"},
{(const void*)w13886, "asiaview.js:17 text"},
{(const void*)w13890, "asiaview.js:20 neonText2"},
{(const void*)f13922, "asiaview.js:59 put7"},
{(const void*)w14092, "asiaplaces.js:81 bougain"},
{(const void*)w14165, "asiaplaces.js:227 cabbages"},
{(const void*)f14225, "africaplaces.js:134 w"},
{(const void*)w14255, "africaplaces.js:164 function"},
{(const void*)w14259, "africaplaces.js:168 desertwell"},
{(const void*)w14341, "africa.js:33 dry"},
{(const void*)w14490, "asia.js:74 species"},
{(const void*)w14566, "floridaview.js:156 launch"},
{(const void*)w14618, "floridaview.js:222 parasol2"},
{(const void*)w14697, "floridaview.js:353 roof"},
{(const void*)f14738, "floridaplaces.js:149 s2"},
{(const void*)w15042, "moonstamp.js:35 step2"},
{(const void*)w15085, "moontown.js:16 tiles2"},
{(const void*)w15108, "moontown.js:52 hives"},
{(const void*)w15129, "moontown.js:73 lamp5"},
{(const void*)w15299, "moonlockview.js:123 function"},
{(const void*)f15313, "moonsights.js:15 shell5"},
{(const void*)w15322, "moonsights.js:37 mystery"},
{(const void*)w15339, "moonstation.js:18 open"},
{(const void*)w15450, "dream.js:17 laid"},
{(const void*)w15556, "japantokyo.js:18 function"},
{(const void*)w15562, "japantokyo.js:26 tex"},
{(const void*)w15586, "japantokyo.js:156 alley"},
{(const void*)w15841, "japanlittles.js:141 cyclists"},
{(const void*)w15932, "track.js:9 glide"},
{(const void*)w15935, "track.js:14 reset"},
{(const void*)w16055, "earth.js:52 H_2"},
{(const void*)w16133, "roofs.js:117 passhotel"},
{(const void*)w16205, "portal.js:9 front5"},
{(const void*)w16222, "sites.js:22 at"},
{(const void*)w16246, "sites.js:55 truck"},
{(const void*)w16454, "close.js:44 dir"},
{(const void*)f16526, "moon.js:78 pipe6"},
{(const void*)w16655, "moon.js:161 function"},
{(const void*)f16713, "moon.js:222 v"},
{(const void*)w16744, "form3.js:12 cross4"},
{(const void*)w16766, "form3.js:106 function"},
{(const void*)w16925, "scene.js:73 laid"},
{(const void*)w17078, "scene.js:259 function"},
{(const void*)w17138, "scene.js:308 function"},
{(const void*)w17185, "scene.js:376 function"},
{(const void*)w17215, "scene.js:427 function"},
{(const void*)g17252, "sky.js:14 making"}, {(const void*)w17252, "sky.js:14 making"},
{(const void*)w17398, "maker.js:6 mesh"},
{(const void*)w17409, "maker.js:20 at"},
{(const void*)w17415, "maker.js:31 function"},
{(const void*)w17434, "mirror.js:21 tidy"},
{(const void*)w17467, "herd.js:9 function"},
{(const void*)w17511, "moonview.js:61 function"},
{(const void*)w17585, "others.js:21 shows2"},
{(const void*)w17603, "others.js:56 function"},
{(const void*)w17615, "fall.js:8 constructor"},
{(const void*)w17644, "hall.js:6 before"},
{(const void*)w17674, "view.js:25 spot"},
{(const void*)w17725, "view.js:97 function"},
{(const void*)w17740, "view.js:133 gleam"},
{(const void*)w17857, "glass.js:95 function"},
{(const void*)w17928, "scene.js:165 step"},
{(const void*)w17968, "scene.js:351 lean"},
{(const void*)w17982, "scene.js:395 function"},
{(const void*)w18050, "scene.js:644 function"},
{(const void*)w18069, "crash.js:29 lean"},
{(const void*)w18127, "ride.js:49 under"},
{(const void*)w18138, "ride.js:65 ahead"},
{(const void*)f18187, "strip.js:99 X"},
{(const void*)w18247, "garage.js:20 function"},
{(const void*)w18259, "garage.js:38 function"},
{(const void*)w18316, "together.js:10 function"},
{(const void*)w18450, "evening.js:16 function"},
{(const void*)w18635, "surroundlife.js:43 function"},
{(const void*)w18718, "surroundlife.js:131 function"},
{(const void*)w18852, "surround.js:61 function"},
{(const void*)w19181, "radio.js:46 stop"},
{(const void*)w19291, "announcer.js:117 function"},
{(const void*)w19430, "venue.js:107 function"},
{(const void*)w19454, "venue.js:128 function"},
{(const void*)w19462, "venue.js:147 function"},
{(const void*)w19539, "roaddock.js:11 clamp28"},
{(const void*)w19542, "roaddock.js:16 function"},
{(const void*)w19575, "roadaid.js:58 ahead2"},
{(const void*)w19612, "reins.js:6 clamp31"},
{(const void*)w19660, "roadfeel.js:8 fresh"},
{(const void*)w19677, "tour.js:34 leaping"},
{(const void*)w19701, "tour.js:75 rest3"},
{(const void*)w19727, "tour.js:135 dry"},
{(const void*)f19754, "tour.js:219 lit8"},
{(const void*)w19865, "hello.js:43 lay"},
{(const void*)w19916, "pad.js:47 clock"},
{(const void*)w19925, "pad.js:59 function"},
{(const void*)w19929, "pad.js:63 function"},
{(const void*)w20014, "heat.js:86 report"},
{(const void*)w20035, "story.js:24 told2"},
{(const void*)w20133, "story.js:212 none"},
{(const void*)w20146, "story.js:236 log"},
{(const void*)w20181, "story.js:285 tease"},
{(const void*)w20250, "story.js:404 log"},
{(const void*)w20290, "story.js:481 function"},
{(const void*)w20391, "career.js:209 roadable"},
{(const void*)w20514, "career.js:487 text"},
{(const void*)w20683, "career.js:636 way"},
{(const void*)w20685, "career.js:638 home"},
{(const void*)w20937, "careerrun.js:7 f"},
{(const void*)w20990, "careerrun.js:111 word"},
{(const void*)w20998, "careerrun.js:128 function"},
{(const void*)w21008, "shoprudy.js:1 plan"},
{(const void*)w21026, "shoprudy.js:63 function"},
{(const void*)w21079, "shopcar.js:35 function"},
{(const void*)w21081, "shopcar.js:40 function"},
{(const void*)w21122, "shopway.js:17 blow2"},
{(const void*)w21125, "shopway.js:18 function"},
{(const void*)w21128, "shopway.js:23 go"},
{(const void*)w21353, "shophome.js:1 key"},
{(const void*)w21406, "shopdrive.js:66 function"},
{(const void*)w21480, "shophome.js:94 function"},
{(const void*)w21606, "shopshed.js:80 key"},
{(const void*)w21642, "shopshed.js:112 shed"},
{(const void*)w21697, "shopacts.js:43 side7"},
{(const void*)w21708, "shopacts.js:169 view"},
{(const void*)w22018, "shop.js:107 bonnet"},
{(const void*)w22022, "shop.js:110 extras"},
{(const void*)w22077, "shopview.js:50 label"},
{(const void*)w22158, "shopbig.js:62 late"},
{(const void*)w22248, "firstplaces.js:95 function"},
{(const void*)w22256, "firstplaces.js:107 base"},
{(const void*)w22274, "firstplaces.js:126 function"},
{(const void*)w22341, "firstevening.js:95 bake"},
{(const void*)w22411, "firstevening.js:189 P15"},
{(const void*)w22435, "tin.js:51 function"},
{(const void*)w22506, "lastweek.js:66 function"},
{(const void*)w22594, "weekcard.js:102 function"},
{(const void*)w22602, "weekcard.js:110 back"},
{(const void*)w22664, "weekcard.js:147 function"},
{(const void*)w22690, "weekcard.js:170 function"},
{(const void*)w22736, "weekcard.js:196 pick5"},
{(const void*)w22787, "storyart.js:40 thistle"},
{(const void*)w22807, "storyart.js:63 back"},
{(const void*)w22939, "storyart.js:136 live"},
{(const void*)w23009, "storyart.js:180 tapehands"},
{(const void*)w23052, "storyart.js:195 function"},
{(const void*)w23080, "storyart.js:205 function"},
{(const void*)w23086, "storyart.js:205 over"},
{(const void*)w23171, "storyart.js:247 function"},
{(const void*)w23208, "storyview.js:56 keys"},
{(const void*)w23243, "roadpages.js:35 told"},
{(const void*)w23296, "roadcards.js:53 gantry"},
{(const void*)w23397, "careerview.js:14 function"},
{(const void*)w23408, "careerview.js:72 ctx"},
{(const void*)w23417, "careerview.js:76 open"},
{(const void*)w23481, "careerview.js:157 function"},
{(const void*)w23501, "careerview.js:181 function"},
{(const void*)w23692, "main.js:213 helped"},
{(const void*)w23728, "main.js:271 hand6"},
{(const void*)w23907, "main.js:420 function"},
{(const void*)w23938, "main.js:439 padPart"},
{(const void*)w23955, "main.js:452 function"},
{(const void*)w24008, "main.js:488 quickly"},
{(const void*)w24032, "main.js:523 function"},
{(const void*)w24085, "main.js:557 talk"},
{(const void*)w24122, "main.js:593 function"},
{(const void*)w24229, "main.js:695 lightly"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
