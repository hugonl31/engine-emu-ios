#include "game.hpp"
// h4 9644
Value f53(double e_9037, Value seed2_9010, Value id_9011, Box* k_9030) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9010, Value((990.0 + e_9037)), id_9011, k_9030->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// strap 10759
Value f64(Value P15_9075, Value w_9076) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9077 = t752.now();
{
(void)({ const Value t753 = P15_9075; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9077, add(w_9076, Value(4.0)), add(y_9077, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9075; ({ const Value t757[] = {glue({TX(68), y_9077, TX(69), add(w_9076, Value(4.0)), TX(1), y_9077}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13546
Value w124(const Call& c) { (void)c;     Value v_9413 = c[0]; 
return Value(((num(v_9413) * 0.22) + 6.0));
}
// go4 23462
Value w243(const Call& c) { (void)c;   Box* open11_10329 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10322 = c.fn->held_()[1];  Value x_10380 = c[0]; Value y_10381 = c[1]; 
if (truthy(open11_10329->v)) {
(void)({ const Value t3391 = p_10322; ({ const Value t3392[] = {x_10380, y_10381}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10322; ({ const Value t3394[] = {x_10380, y_10381}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10329->v = Value(true));
}
}
return undefined;
}
// kits 24354
Value f328(Value L5_10916, Value lv_10734, bool tiny_10745, Value o_10726, double fin2_10736, double fin_10735, bool bare6_10737, double W9_10746, Value ink2_10740, Value ctx_10721, Value P15_10738, Value fill_10741, Value base11_10749, Value d_10728, Value tone3_10739, Value p_10729, Value inked2_10778, double u_10747, Value grey2_10760, Value edge7_10754, Value sun_10743, Value lum2_10742, Value topL_10752, Value footL_10753, Value rgb12_10759, Value night11_10776) { Globals& G = *now_; 
if (!truthy(L5_10916)) {
return undefined;
}
for (Walk t4725(L5_10916); t4725.next();) { Value q2_10917 = t4725.now();
{
if (truthy(({ const Value t4731 = ({ const Value t4729 = ({ const bool t4727 = less(get(q2_10917, NM(429), SITE(2716)), lv_10734, 1); t4727 ? Value(t4727) : ({ const bool t4726 = tiny_10745; !t4726 ? Value(t4726) : get(q2_10917, NM(429), SITE(2717)); }); }); truthy(t4729) ? t4729 : ({ const Value t4728 = get(o_10726, NM(430), SITE(2718)); !truthy(t4728) ? t4728 : get(q2_10917, NM(366), SITE(2719)); }); }); truthy(t4731) ? t4731 : ({ const Value t4730 = get(o_10726, NM(431), SITE(2720)); !truthy(t4730) ? t4730 : get(q2_10917, NM(432), SITE(2721)); }); }))) {
continue;
}
double al_10918 = (equal(get(q2_10917, NM(429), SITE(2723)), Value(2.0)) ? fin2_10736 : (truthy(get(q2_10917, NM(429), SITE(2722))) ? fin_10735 : 1.0));
if ((al_10918 <= 0.0)) {
continue;
}
if (bare6_10737) {
{
(void)f303(Value((W9_10746 * 0.8)), Value(0.8), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4732 = ink2_10740; set(ctx_10721, NM(289), t4732, SITE(2724)); t4732; });
(void)({ const Value t4733 = ctx_10721; ({ const Value t4734[] = {get(q2_10917, NM(124), SITE(2725))}; invoke(t4733, NM(291), SITE(2726), t4734, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_10917, NM(4), SITE(2727)))) {
{
if (!truthy(P15_10738)) {
{
if (!truthy(({ const Value t4735 = regex(TX(390), ""); ({ const Value t4736[] = {get(q2_10917, NM(364), SITE(2728))}; invoke(t4735, NM(72), SITE(2729), t4736, uint32_t(1)); }); }))) {
(void)f304(get(q2_10917, NM(124), SITE(2730)), fill_10741, Value((W9_10746 * 0.7)), Value((0.6 * al_10918)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
}
continue;
}
}
if (equal(get(q2_10917, NM(364), SITE(2731)), TX(304))) {
{
(void)f319(get(q2_10917, NM(124), SITE(2732)), (W9_10746 * 0.8), (0.9 * al_10918), undefined, P15_10738, fill_10741, base11_10749, ctx_10721, o_10726, lv_10734, d_10728, edge7_10754, grey2_10760, ink2_10740, u_10747, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759);
continue;
}
}
if (equal(get(q2_10917, NM(364), SITE(2733)), TX(198))) {
{
(void)({ const double t4737 = (num(base11_10749) * al_10918); set(ctx_10721, NM(30), Value(t4737), SITE(2734)); t4737; });
(void)({ const Value t4738 = TX(391); set(ctx_10721, NM(27), t4738, SITE(2735)); t4738; });
(void)({ const Value t4739 = ctx_10721; ({ const Value t4740[] = {get(q2_10917, NM(124), SITE(2736))}; invoke(t4739, NM(204), SITE(2737), t4740, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t4742 = ({ const bool t4741 = equal(element(get(q2_10917, NM(364), SITE(2738)), 0.0), TX(392)); !t4741 ? Value(t4741) : get(o_10726, NM(233), SITE(2739)); }); !truthy(t4742) ? t4742 : get(d_10728, NM(189), SITE(2740)); }))) {
{
(void)({ const Value t4743 = ctx_10721; invoke(t4743, NM(35), SITE(2741), nullptr, uint32_t(0)); });
(void)({ const Value t4744 = base11_10749; set(ctx_10721, NM(30), t4744, SITE(2742)); t4744; });
(void)({ const Value t4748 = ({ const Value t4745[] = {({ const Value t4746 = get(q2_10917, NM(364), SITE(2743)); ({ const Value t4747[] = {Value(1.0)}; invoke(t4746, NM(74), SITE(2744), t4747, uint32_t(1)); }); })}; call(tone3_10739, undefined, t4745, uint32_t(1)); }); set(ctx_10721, NM(27), t4748, SITE(2745)); t4748; });
(void)({ const Value t4749 = ctx_10721; ({ const Value t4750[] = {get(q2_10917, NM(124), SITE(2746))}; invoke(t4749, NM(204), SITE(2747), t4750, uint32_t(1)); }); });
(void)({ const Value t4751 = ctx_10721; ({ const Value t4752[] = {get(q2_10917, NM(124), SITE(2748))}; invoke(t4751, NM(121), SITE(2749), t4752, uint32_t(1)); }); });
Value m3_10923 = ({ Value t4753 = get(p_10729, NM(143), SITE(2750)); f183(t4753, d_10728, Jmin(3.0, (1500.0 / num(get(d_10728, NM(85), SITE(2751))))), undefined, MISSING); });
if (truthy(m3_10923)) {
(void)f315(m3_10923, 1.0, ctx_10721, base11_10749, o_10726, P15_10738, sun_10743, lum2_10742);
}
(void)({ const Value t4754 = ctx_10721; invoke(t4754, NM(40), SITE(2752), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_10917, NM(364), SITE(2753)), 0.0), TX(392))) {
{
(void)({ Value t4758 = get(q2_10917, NM(124), SITE(2754)); f319(t4758, (W9_10746 * 0.5), (0.35 * al_10918), ({ const Value t4755[] = {({ const Value t4756 = get(q2_10917, NM(364), SITE(2755)); ({ const Value t4757[] = {Value(1.0)}; invoke(t4756, NM(74), SITE(2756), t4757, uint32_t(1)); }); })}; call(tone3_10739, undefined, t4755, uint32_t(1)); }), P15_10738, fill_10741, base11_10749, ctx_10721, o_10726, lv_10734, d_10728, edge7_10754, grey2_10760, ink2_10740, u_10747, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759); });
continue;
}
}
if (equal(get(q2_10917, NM(364), SITE(2757)), TX(393))) {
{
if (truthy(get(P15_10738, NM(433), SITE(2758)))) {
(void)({ Value t4760 = get(q2_10917, NM(124), SITE(2759)); f319(t4760, (W9_10746 * 0.8), (0.9 * al_10918), ({ const Value t4759[] = {get(P15_10738, NM(433), SITE(2760))}; call(tone3_10739, undefined, t4759, uint32_t(1)); }), P15_10738, fill_10741, base11_10749, ctx_10721, o_10726, lv_10734, d_10728, edge7_10754, grey2_10760, ink2_10740, u_10747, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759); });
}
continue;
}
}
if (equal(get(q2_10917, NM(364), SITE(2761)), TX(394))) {
{
(void)({ Value t4763 = get(q2_10917, NM(124), SITE(2762)); f319(t4763, (W9_10746 * 0.8), (0.9 * al_10918), ({ const Value t4761[] = {({ const Value t4762 = get(P15_10738, NM(328), SITE(2763)); truthy(t4762) ? t4762 : TX(395); })}; call(tone3_10739, undefined, t4761, uint32_t(1)); }), P15_10738, fill_10741, base11_10749, ctx_10721, o_10726, lv_10734, d_10728, edge7_10754, grey2_10760, ink2_10740, u_10747, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759); });
continue;
}
}
(void)({ const double t4765 = ({ double t4764 = (num(base11_10749) * al_10918); (t4764 * (equal(get(q2_10917, NM(364), SITE(2765)), TX(396)) ? 0.62 : (equal(get(q2_10917, NM(364), SITE(2764)), TX(118)) ? 0.34 : 1.0))); }); set(ctx_10721, NM(30), Value(t4765), SITE(2766)); t4765; });
(void)({ const Value t4766 = f326(get(q2_10917, NM(364), SITE(2767)), q2_10917, night11_10776, ctx_10721, tone3_10739); set(ctx_10721, NM(27), t4766, SITE(2768)); t4766; });
(void)({ const Value t4767 = ctx_10721; ({ const Value t4768[] = {get(q2_10917, NM(124), SITE(2769))}; invoke(t4767, NM(204), SITE(2770), t4768, uint32_t(1)); }); });
(void)({ double t4769 = (W9_10746 * (equal(get(q2_10917, NM(429), SITE(2771)), Value(2.0)) ? 0.5 : 0.65)); f303(Value(t4769), Value(((equal(get(q2_10917, NM(429), SITE(2772)), Value(2.0)) ? 0.6 : 0.8) * al_10918)), u_10747, ctx_10721, base11_10749); });
(void)({ const Value t4772 = (truthy(({ const Value t4770 = regex(TX(398), ""); ({ const Value t4771[] = {get(q2_10917, NM(364), SITE(2773))}; invoke(t4770, NM(72), SITE(2774), t4771, uint32_t(1)); }); })) ? inked2_10778 : TX(397)); set(ctx_10721, NM(289), t4772, SITE(2775)); t4772; });
(void)({ const Value t4773 = ctx_10721; ({ const Value t4774[] = {get(q2_10917, NM(124), SITE(2776))}; invoke(t4773, NM(291), SITE(2777), t4774, uint32_t(1)); }); });
continue;
}
}
if (equal(get(q2_10917, NM(364), SITE(2778)), TX(198))) {
{
if (truthy(P15_10738)) {
{
(void)({ const double t4775 = (num(base11_10749) * al_10918); set(ctx_10721, NM(30), Value(t4775), SITE(2779)); t4775; });
(void)({ const Value t4776 = TX(241); set(ctx_10721, NM(325), t4776, SITE(2780)); t4776; });
(void)({ const Value t4777 = TX(399); set(ctx_10721, NM(289), t4777, SITE(2781)); t4777; });
(void)({ const Value t4778 = get(q2_10917, NM(4), SITE(2782)); set(ctx_10721, NM(290), t4778, SITE(2783)); t4778; });
(void)({ const Value t4779 = ctx_10721; ({ const Value t4780[] = {get(q2_10917, NM(124), SITE(2784))}; invoke(t4779, NM(291), SITE(2785), t4780, uint32_t(1)); }); });
(void)({ const Value t4781 = TX(225); set(ctx_10721, NM(325), t4781, SITE(2786)); t4781; });
}
}
continue;
}
}
double px4_10919 = (num(get(q2_10917, NM(4), SITE(2787))) * u_10747); Value dark5_10920 = ({ const Value t4782 = regex(TX(398), ""); ({ const Value t4783[] = {get(q2_10917, NM(364), SITE(2788))}; invoke(t4782, NM(72), SITE(2789), t4783, uint32_t(1)); }); }); Value T6_10921 = ({ const Value t4793 = ({ Value t4785; t4785 = ({ const Value t4787 = ({ Value t4786 = G.STUFF_691; element(t4786, get(q2_10917, NM(364), SITE(2790))); }); if (t4787.none()) goto L4784; element(t4787, 1.0); }); L4784: t4785; }); truthy(t4793) ? t4793 : (equal(get(q2_10917, NM(364), SITE(2797)), TX(304)) ? (truthy(P15_10738) ? listed({({ const Value t4788[] = {get(P15_10738, NM(186), SITE(2791)), TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4788, uint32_t(3)); }), ({ const Value t4789[] = {get(P15_10738, NM(186), SITE(2792)), TX(365), Value(0.12)}; call(G.mix4_712, undefined, t4789, uint32_t(3)); }), ({ const Value t4790[] = {get(P15_10738, NM(186), SITE(2793)), TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4790, uint32_t(3)); })}) : null) : listed({({ const Value t4791[] = {get(q2_10917, NM(364), SITE(2794)), TX(365), Value(0.5)}; call(G.mix4_712, undefined, t4791, uint32_t(3)); }), get(q2_10917, NM(364), SITE(2795)), ({ const Value t4792[] = {get(q2_10917, NM(364), SITE(2796)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4792, uint32_t(3)); })})); });
(void)({ const Value t4794 = (truthy(get(q2_10917, NM(15), SITE(2798))) ? TX(225) : TX(241)); set(ctx_10721, NM(325), t4794, SITE(2799)); t4794; });
(void)({ const double t4795 = (num(base11_10749) * al_10918); set(ctx_10721, NM(30), Value(t4795), SITE(2800)); t4795; });
if (!truthy(P15_10738)) {
{
if ((px4_10919 > 2.2)) {
{
(void)({ const Value t4796 = ink2_10740; set(ctx_10721, NM(289), t4796, SITE(2801)); t4796; });
(void)({ const Value t4797 = get(q2_10917, NM(4), SITE(2802)); set(ctx_10721, NM(290), t4797, SITE(2803)); t4797; });
(void)({ const Value t4798 = ctx_10721; ({ const Value t4799[] = {get(q2_10917, NM(124), SITE(2804))}; invoke(t4798, NM(291), SITE(2805), t4799, uint32_t(1)); }); });
(void)({ const Value t4800 = fill_10741; set(ctx_10721, NM(289), t4800, SITE(2806)); t4800; });
(void)({ const double t4801 = (num(get(q2_10917, NM(4), SITE(2807))) - (1.2 / u_10747)); set(ctx_10721, NM(290), Value(t4801), SITE(2808)); t4801; });
(void)({ const Value t4802 = ctx_10721; ({ const Value t4803[] = {get(q2_10917, NM(124), SITE(2809))}; invoke(t4802, NM(291), SITE(2810), t4803, uint32_t(1)); }); });
}
} else {
{
(void)f303(Value(0.8), Value((0.6 * al_10918)), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4804 = ink2_10740; set(ctx_10721, NM(289), t4804, SITE(2811)); t4804; });
(void)({ const Value t4805 = ctx_10721; ({ const Value t4806[] = {get(q2_10917, NM(124), SITE(2812))}; invoke(t4805, NM(291), SITE(2813), t4806, uint32_t(1)); }); });
}
}
(void)({ const Value t4807 = TX(225); set(ctx_10721, NM(325), t4807, SITE(2814)); t4807; });
continue;
}
}
if ((px4_10919 < 1.7)) {
{
(void)({ const Value t4809 = ({ const Value t4808[] = {element(T6_10921, 1.0)}; call(tone3_10739, undefined, t4808, uint32_t(1)); }); set(ctx_10721, NM(289), t4809, SITE(2815)); t4809; });
(void)({ const double t4810 = Jmax(num(get(q2_10917, NM(4), SITE(2816))), (0.55 / u_10747)); set(ctx_10721, NM(290), Value(t4810), SITE(2817)); t4810; });
(void)({ const Value t4811 = ctx_10721; ({ const Value t4812[] = {get(q2_10917, NM(124), SITE(2818))}; invoke(t4811, NM(291), SITE(2819), t4812, uint32_t(1)); }); });
(void)({ const Value t4813 = TX(225); set(ctx_10721, NM(325), t4813, SITE(2820)); t4813; });
continue;
}
}
(void)({ const Value t4815 = (truthy(dark5_10920) ? inked2_10778 : ({ const Value t4814[] = {TX(362)}; call(tone3_10739, undefined, t4814, uint32_t(1)); })); set(ctx_10721, NM(289), t4815, SITE(2821)); t4815; });
(void)({ const Value t4816 = add(get(q2_10917, NM(4), SITE(2822)), Value(Jmin(0.5, (0.9 / u_10747)))); set(ctx_10721, NM(290), t4816, SITE(2823)); t4816; });
(void)({ const Value t4817 = ctx_10721; ({ const Value t4818[] = {get(q2_10917, NM(124), SITE(2824))}; invoke(t4817, NM(291), SITE(2825), t4818, uint32_t(1)); }); });
(void)({ const Value t4820 = ({ const Value t4819[] = {element(T6_10921, 0.0)}; call(tone3_10739, undefined, t4819, uint32_t(1)); }); set(ctx_10721, NM(289), t4820, SITE(2826)); t4820; });
(void)({ const Value t4821 = get(q2_10917, NM(4), SITE(2827)); set(ctx_10721, NM(290), t4821, SITE(2828)); t4821; });
(void)({ const Value t4822 = ctx_10721; ({ const Value t4823[] = {get(q2_10917, NM(124), SITE(2829))}; invoke(t4822, NM(291), SITE(2830), t4823, uint32_t(1)); }); });
double h4_10922 = (num(get(q2_10917, NM(4), SITE(2831))) * 0.13);
(void)({ const Value t4824 = ctx_10721; invoke(t4824, NM(35), SITE(2832), nullptr, uint32_t(0)); });
(void)({ const Value t4825 = ctx_10721; ({ const Value t4826[] = {Value((num(element(get(q2_10917, NM(126), SITE(2833)), 0.0)) * h4_10922)), Value((num(element(get(q2_10917, NM(126), SITE(2834)), 1.0)) * h4_10922))}; invoke(t4825, NM(187), SITE(2835), t4826, uint32_t(2)); }); });
(void)({ const Value t4828 = ({ const Value t4827[] = {element(T6_10921, 1.0)}; call(tone3_10739, undefined, t4827, uint32_t(1)); }); set(ctx_10721, NM(289), t4828, SITE(2836)); t4828; });
(void)({ const double t4829 = (num(get(q2_10917, NM(4), SITE(2837))) * 0.66); set(ctx_10721, NM(290), Value(t4829), SITE(2838)); t4829; });
(void)({ const Value t4830 = ctx_10721; ({ const Value t4831[] = {get(q2_10917, NM(124), SITE(2839))}; invoke(t4830, NM(291), SITE(2840), t4831, uint32_t(1)); }); });
if ((px4_10919 > 3.0)) {
{
(void)({ const Value t4832 = ctx_10721; ({ const Value t4833[] = {Value(((num(element(get(q2_10917, NM(126), SITE(2841)), 0.0)) * h4_10922) * 0.7)), Value(((num(element(get(q2_10917, NM(126), SITE(2842)), 1.0)) * h4_10922) * 0.7))}; invoke(t4832, NM(187), SITE(2843), t4833, uint32_t(2)); }); });
(void)({ const Value t4835 = ({ const Value t4834[] = {element(T6_10921, 2.0)}; call(tone3_10739, undefined, t4834, uint32_t(1)); }); set(ctx_10721, NM(289), t4835, SITE(2844)); t4835; });
(void)({ const double t4836 = (num(get(q2_10917, NM(4), SITE(2845))) * 0.24); set(ctx_10721, NM(290), Value(t4836), SITE(2846)); t4836; });
(void)({ const Value t4837 = ctx_10721; ({ const Value t4838[] = {get(q2_10917, NM(124), SITE(2847))}; invoke(t4837, NM(291), SITE(2848), t4838, uint32_t(1)); }); });
}
}
(void)({ const Value t4839 = ctx_10721; invoke(t4839, NM(40), SITE(2849), nullptr, uint32_t(0)); });
(void)({ const Value t4840 = TX(225); set(ctx_10721, NM(325), t4840, SITE(2850)); t4840; });
}
}
return undefined;
}
// cathedral 41502
Value f566(Value K2_12690, Value T6_12691, Value seed2_12692) { Globals& G = *now_; 
Value P15_12693 = f477(K2_12690, ({ const Value t8187[] = {K2_12690, ({ Obj* t8188 = object(2); copyInto(t8188, T6_12691); t8188->put(NM(493), ({ const Value t8189 = get(T6_12691, NM(493), SITE(5118)); truthy(t8189) ? t8189 : Value(150.0); })); Value{t8188}; })}; call(G.lit3_1247, undefined, t8187, uint32_t(2)); }), undefined); Value s2_12694 = ({ const Value t8190[] = {Value(0.94)}; call(G.stone_1248, undefined, t8190, uint32_t(1)); }); Value glass3_12695 = ({ const Value t8191[] = {K2_12690}; call(G.windowsLit_1246, undefined, t8191, uint32_t(1)); }); Value S210_12696 = ({ const Value t8192[] = {Value(0.8)}; call(G.stone_1248, undefined, t8192, uint32_t(1)); });
(void)({ const Value t8197 = ({ const Value t8193 = K2_12690; ({ const Value t8194[] = {({ const Value t8195 = K2_12690; ({ const Value t8196[] = {get(get(K2_12690, NM(207), SITE(5119)), NM(104), SITE(5120)), G.BLACK3_1158, Value(0.4)}; invoke(t8195, NM(556), SITE(5121), t8196, uint32_t(3)); }); }), Value(0.5)}; invoke(t8193, NM(555), SITE(5122), t8194, uint32_t(2)); }); }); set(P15_12693, NM(633), t8197, SITE(5123)); t8197; });
(void)f564(K2_12690, P15_12693, 6.0, 27.0, 157.0, ({ const Value t8198[] = {Value(0.86)}; call(G.stone_1248, undefined, t8198, uint32_t(1)); }));
(void)({ const Value t8199 = P15_12693; ({ const Value t8200[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12694}; invoke(t8199, NM(476), SITE(5124), t8200, uint32_t(5)); }); });
(void)({ const Value t8201 = P15_12693; ({ const Value t8202[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t8203 = P15_12693; ({ const Value t8204[] = {G.LEAD2_1240}; invoke(t8203, NM(565), SITE(5125), t8204, uint32_t(1)); }); })}; invoke(t8201, NM(562), SITE(5126), t8202, uint32_t(2)); }); });
if (less(get(P15_12693, NM(302), SITE(5127)), Value(0.8), 1)) {
(void)({ const Value t8205 = P15_12693; ({ const Value t8206[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12693, NM(302), SITE(5128))))))}; invoke(t8205, NM(210), SITE(5129), t8206, uint32_t(3)); }); });
}
Value l_12697 = Value(array()); Value pin_12698 = Value(array()); Value fly3_12699 = Value(array());
{ double e_12700 = 0.0;
for (; (e_12700 < 13.0); (e_12700 = (e_12700 + 1.0))) {
{
double a2_12701 = (36.0 + (e_12700 * 7.4));
if (((a2_12701 > 71.0) && (a2_12701 < 92.0))) {
continue;
}
(void)({ const Value t8208 = l_12697; ({ const Value t8209[] = {listed({Value((a2_12701 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t8208, NM(2), SITE(5130), t8209, uint32_t(1)); }); });
if (less(get(P15_12693, NM(302), SITE(5131)), Value(1.4), 1)) {
(void)({ const Value t8210 = l_12697; ({ const Value t8211[] = {listed({Value((a2_12701 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t8210, NM(2), SITE(5132), t8211, uint32_t(1)); }); });
}
(void)({ const Value t8212 = pin_12698; ({ const Value t8213[] = {listed({Value(a2_12701), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t8212, NM(2), SITE(5133), t8213, uint32_t(1)); }); });
(void)({ const Value t8214 = fly3_12699; ({ const Value t8215[] = {listed({listed({Value(a2_12701), Value(34.0)}), listed({Value((a2_12701 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12701 - 0.1)), Value(28.0)}), listed({Value((a2_12701 + 0.2)), Value(38.0)})})}; invoke(t8214, NM(2), SITE(5134), t8215, uint32_t(2)); }); });
}
} }
(void)({ const Value t8216[] = {P15_12693, l_12697, glass3_12695}; call(G.arches_1244, undefined, t8216, uint32_t(3)); });
(void)({ const Value t8217 = P15_12693; ({ const Value t8218[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12694}; invoke(t8217, NM(476), SITE(5135), t8218, uint32_t(5)); }); });
(void)({ const Value t8219 = P15_12693; ({ const Value t8220[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t8221 = P15_12693; ({ const Value t8222[] = {G.LEAD2_1240}; invoke(t8221, NM(565), SITE(5136), t8222, uint32_t(1)); }); })}; invoke(t8219, NM(562), SITE(5137), t8220, uint32_t(2)); }); });
(void)({ const Value t8223[] = {P15_12693, (truthy(lengthOf(({ const Value t8228 = l_12697; ({ const Value t8229[] = {Value(function(w567, "", 1, {}, 2))}; invoke(t8228, NM(70), SITE(5141), t8229, uint32_t(1)); }); }), SITE(5142))) ? ({ const Value t8224 = l_12697; ({ const Value t8225[] = {Value(function(w568, "", 1, {}, 2))}; invoke(t8224, NM(70), SITE(5138), t8225, uint32_t(1)); }); }) : ({ const Value t8226 = global(NM(122), SITE(5139)); ({ const Value t8227[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w569, "", 2, {}, 2))}; invoke(t8226, NM(123), SITE(5140), t8227, uint32_t(2)); }); })), glass3_12695}; call(G.arches_1244, undefined, t8223, uint32_t(3)); });
{ double e_12706 = 0.0;
for (; (e_12706 < 13.0); (e_12706 = (e_12706 + 1.0))) {
{
double a2_12707 = (36.0 + (e_12706 * 7.4));
if (((a2_12707 > 71.0) && (a2_12707 < 92.0))) {
continue;
}
(void)({ const Value t8231 = P15_12693; ({ const Value t8232[] = {Value((a2_12707 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12694, Value(less(get(P15_12693, NM(302), SITE(5143)), Value(1.2), 1))}; invoke(t8231, NM(476), SITE(5144), t8232, uint32_t(6)); }); });
}
} }
(void)({ const Value t8233 = P15_12693; ({ const Value t8234[] = {fly3_12699, S210_12696, Value(Jmax(1.2, (0.8 * num(get(P15_12693, NM(302), SITE(5145))))))}; invoke(t8233, NM(210), SITE(5146), t8234, uint32_t(3)); }); });
(void)({ const Value t8235[] = {P15_12693, pin_12698, S210_12696}; call(G.spikes_1245, undefined, t8235, uint32_t(3)); });
(void)({ const Value t8236 = P15_12693; ({ const Value t8237[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12694}; invoke(t8236, NM(476), SITE(5147), t8237, uint32_t(5)); }); });
(void)({ const Value t8238 = P15_12693; ({ const Value t8239[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12694}; invoke(t8238, NM(562), SITE(5148), t8239, uint32_t(2)); }); });
(void)({ const Value t8240[] = {P15_12693, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12695}; call(G.arches_1244, undefined, t8240, uint32_t(3)); });
(void)({ const Value t8241[] = {P15_12693, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12696}; call(G.spikes_1245, undefined, t8241, uint32_t(3)); });
if (less(get(P15_12693, NM(302), SITE(5149)), Value(1.2), 1)) {
{
(void)({ const Value t8242 = P15_12693; ({ const Value t8243[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12696, Value(1.2)}; invoke(t8242, NM(210), SITE(5150), t8243, uint32_t(3)); }); });
(void)({ const Value t8244 = P15_12693; ({ const Value t8245[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12695}; invoke(t8244, NM(349), SITE(5151), t8245, uint32_t(4)); }); });
}
}
(void)({ const Value t8246 = P15_12693; ({ const Value t8247[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12694}; invoke(t8246, NM(562), SITE(5152), t8247, uint32_t(2)); }); });
(void)({ const Value t8248 = P15_12693; ({ const Value t8249[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t8250 = P15_12693; ({ const Value t8251[] = {G.LEAD2_1240}; invoke(t8250, NM(565), SITE(5153), t8251, uint32_t(1)); }); })}; invoke(t8248, NM(562), SITE(5154), t8249, uint32_t(2)); }); });
(void)({ const Value t8252[] = {P15_12693, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12695}; call(G.arches_1244, undefined, t8252, uint32_t(3)); });
(void)({ const Value t8253 = P15_12693; ({ const Value t8254[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12694}; invoke(t8253, NM(562), SITE(5155), t8254, uint32_t(2)); }); });
(void)({ const Value t8255[] = {P15_12693, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12695}; call(G.arches_1244, undefined, t8255, uint32_t(3)); });
(void)({ const Value t8256[] = {P15_12693, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12696}; call(G.spikes_1245, undefined, t8256, uint32_t(3)); });
(void)({ const Value t8257 = P15_12693; ({ const Value t8258[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1240}; invoke(t8257, NM(562), SITE(5156), t8258, uint32_t(2)); }); });
(void)({ const Value t8259[] = {P15_12693, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1240}; call(G.spikes_1245, undefined, t8259, uint32_t(3)); });
(void)f564(K2_12690, P15_12693, 0.0, 29.0, 157.0, s2_12694);
(void)({ const Value t8260 = P15_12693; ({ const Value t8261[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12694}; invoke(t8260, NM(476), SITE(5157), t8261, uint32_t(5)); }); });
(void)({ const Value t8262[] = {P15_12693, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12696}; call(G.spikes_1245, undefined, t8262, uint32_t(3)); });
(void)({ seed2_12692; undefined; });
return undefined;
}
// narrow 41551
Value f570(Value P15_12708, double a2_12709, double w_12710, double h4_12711, Value q2_12712, double i_12713, Value m3_12714) { 
double R6_12715 = Jmin((w_12710 * 0.85), 8.0);
(void)({ const Value t8263 = P15_12708; ({ const Value t8264[] = {Value(a2_12709), Value((-2.0)), Value(w_12710), Value((h4_12711 + 2.0)), q2_12712}; invoke(t8263, NM(476), SITE(5158), t8264, uint32_t(5)); }); });
double k_12717 = double(i32((num(f571(1.0, i_12713)) * 3.0)) | i32(0.0));
if ((k_12717 == 0.0)) {
(void)({ const Value t8265 = P15_12708; ({ const Value t8266[] = {Value(a2_12709), Value((h4_12711 - 0.1)), Value(w_12710), Value(0.1), Value(R6_12715), q2_12712, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t8265, NM(568), SITE(5159), t8266, uint32_t(8)); }); });
} else {
if ((k_12717 == 1.0)) {
{
(void)({ const Value t8267 = P15_12708; ({ const Value t8268[] = {listed({listed({Value(a2_12709), Value(h4_12711)}), listed({Value(a2_12709), Value((h4_12711 + (R6_12715 * 0.3)))}), listed({Value((a2_12709 + (w_12710 * 0.16))), Value((h4_12711 + (R6_12715 * 0.3)))}), listed({Value((a2_12709 + (w_12710 * 0.16))), Value((h4_12711 + (R6_12715 * 0.66)))}), listed({Value((a2_12709 + (w_12710 * 0.34))), Value((h4_12711 + (R6_12715 * 0.66)))}), listed({Value((a2_12709 + (w_12710 * 0.34))), Value((h4_12711 + R6_12715))}), listed({Value((a2_12709 + (w_12710 * 0.66))), Value((h4_12711 + R6_12715))}), listed({Value((a2_12709 + (w_12710 * 0.66))), Value((h4_12711 + (R6_12715 * 0.66)))}), listed({Value((a2_12709 + (w_12710 * 0.84))), Value((h4_12711 + (R6_12715 * 0.66)))}), listed({Value((a2_12709 + (w_12710 * 0.84))), Value((h4_12711 + (R6_12715 * 0.3)))}), listed({Value((a2_12709 + w_12710)), Value((h4_12711 + (R6_12715 * 0.3)))}), listed({Value((a2_12709 + w_12710)), Value(h4_12711)})}), q2_12712}; invoke(t8267, NM(562), SITE(5160), t8268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8269 = P15_12708; ({ const Value t8270[] = {listed({listed({Value((a2_12709 - 0.2)), Value((h4_12711 - 0.1))}), listed({Value((a2_12709 + (w_12710 * 0.12))), Value((h4_12711 + (R6_12715 * 0.9)))}), listed({Value((a2_12709 + (w_12710 * 0.88))), Value((h4_12711 + (R6_12715 * 0.9)))}), listed({Value(((a2_12709 + w_12710) + 0.2)), Value((h4_12711 - 0.1))})}), ({ const Value t8271 = P15_12708; ({ const Value t8272[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8271, NM(565), SITE(5161), t8272, uint32_t(1)); }); })}; invoke(t8269, NM(562), SITE(5162), t8270, uint32_t(2)); }); });
if (less(m3_12714, Value(1.2), 1)) {
{ double e_12722 = 0.0; double l_12723 = ((w_12710 > 9.5) ? 3.0 : 2.0);
for (; (e_12722 < l_12723); (e_12722 = (e_12722 + 1.0))) {
{
double u_12724 = ((a2_12709 + ((w_12710 * (e_12722 + 1.0)) / (l_12723 + 1.0))) - 0.85);
(void)({ const Value t8274 = P15_12708; ({ const Value t8275[] = {Value(u_12724), Value((h4_12711 + 1.0)), Value(1.7), Value(2.1), q2_12712}; invoke(t8274, NM(476), SITE(5163), t8275, uint32_t(5)); }); });
(void)({ const Value t8276 = P15_12708; ({ const Value t8277[] = {listed({listed({Value((u_12724 - 0.2)), Value((h4_12711 + 3.1))}), listed({Value((u_12724 + 0.2)), Value((h4_12711 + 3.7))}), listed({Value((u_12724 + 1.5)), Value((h4_12711 + 3.7))}), listed({Value((u_12724 + 1.9)), Value((h4_12711 + 3.1))})}), ({ const Value t8278 = P15_12708; ({ const Value t8279[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8278, NM(565), SITE(5164), t8279, uint32_t(1)); }); })}; invoke(t8276, NM(562), SITE(5165), t8277, uint32_t(2)); }); });
(void)({ const Value t8280 = P15_12708; ({ const Value t8281[] = {Value((u_12724 + 0.4)), Value((h4_12711 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12713 * 5.0) + e_12722)), (less(m3_12714, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8280, NM(569), SITE(5166), t8281, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12717 < 2.0) && less(m3_12714, Value(1.2), 1))) {
{
(void)({ const Value t8282 = P15_12708; ({ const Value t8283[] = {Value(((a2_12709 + (w_12710 / 2.0)) - 0.5)), Value((h4_12711 + (R6_12715 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12713 * 5.0) + 9.0)), (less(m3_12714, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8282, NM(569), SITE(5167), t8283, uint32_t(10)); }); });
if ((w_12710 > 7.5)) {
(void)({ const Value t8284 = P15_12708; ({ const Value t8285[] = {Value(((a2_12709 + (w_12710 * 0.27)) - 0.4)), Value((h4_12711 + 0.55)), Value(2.0), Value(1.0), Value((w_12710 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12713 * 5.0) + 11.0)), (less(m3_12714, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8284, NM(569), SITE(5168), t8285, uint32_t(10)); }); });
}
}
}
double fl_12718 = Jmax(3.0, Jround(((h4_12711 - 3.4) / 3.0))); double n3_12719 = Jmax(2.0, Jround((w_12710 / 2.6))); double up6_12720 = ((h4_12711 - 4.4) / (fl_12718 - 1.0));
(void)({ const Value t8286 = P15_12708; ({ const Value t8287[] = {Value((a2_12709 + (w_12710 * 0.14))), Value(4.5), Value(n3_12719), Value((fl_12718 - 1.0)), Value((((w_12710 * 0.74) / (n3_12719 - 0.28)) * 0.98)), Value(up6_12720), Value((((w_12710 * 0.74) / n3_12719) * 0.52)), Value(1.7), Value(((i_12713 * 7.0) + 3.0)), (less(m3_12714, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8286, NM(569), SITE(5169), t8287, uint32_t(10)); }); });
return undefined;
}
// function 48450
Value w652(const Call& c) { Globals& G = *now_; (void)c;     Value i_13395 = c[0]; 
return ({ Value t9860 = G.CALM_1462; element(t9860, get(i_13395, NM(83), SITE(6131))); });
}
// function 48565
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13874 = c.fn->held_()[0]; const Value sum5_13875 = c.fn->held_()[1]; const Value out10_13876 = c.fn->held_()[2]; Box* s2_13877 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13872 = c.fn->held_()[4];  const Value t10761 = listOf(c[0]); Value type_13882 = element(t10761, 0.0); Value i_13883 = c[1]; 
double L5_13884 = ({ double t10762 = (num(element(raw_13874, i_13883)) / num(sum5_13875)); (t10762 * G.J2_1470); });
(void)({ const Value t10763 = out10_13876; ({ const Value t10764[] = {made(SHAPE(122), {type_13882, s2_13877->v, Value(L5_13884), i_13883, j_13872})}; invoke(t10763, NM(2), SITE(6711), t10764, uint32_t(1)); }); });
(void)(s2_13877->v = add(s2_13877->v, Value(L5_13884)));
return undefined;
}
// dot4 50247
Value f865(Value x_14534, Value y_14535, Value col_14536, double sx_14537, double sy_14538, Value c2_14478, double px3_14502) { 
(void)({ const Value t11947 = col_14536; set(c2_14478, NM(27), t11947, SITE(7666)); t11947; });
(void)({ const Value t11948 = c2_14478; ({ const Value t11949[] = {Value((num(x_14534) - ((sx_14537 * px3_14502) / 2.0))), Value((num(y_14535) - ((sy_14538 * px3_14502) / 2.0))), Value((sx_14537 * px3_14502)), Value((sy_14538 * px3_14502))}; invoke(t11948, NM(46), SITE(7667), t11949, uint32_t(4)); }); });
return undefined;
}
// belt2 55612
Value f912(Value h4_14923, double rag_14924, double id_14925, Value col_14926, double holes2_14927, Value bot_14879, Value K2_14870, Value c2_14880, double N8_14875, double i0_14874, Value sd_14888, double n3_14871, Value Y_14878, double SP_14877, Value css12_14881, double g_14887, Value x02_14876) { Globals& G = *now_; if (missing(holes2_14927)) holes2_14927 = 0.0; 
double top3_14928 = f907(add(h4_14923, Value(rag_14924)), K2_14870, g_14887);
if (less(Value(top3_14928), bot_14879, 3)) {
return undefined;
}
double big4_14929 = Jmax(1.0, (num(get(K2_14870, NM(116), SITE(8476))) / 900.0));
Value was_14930 = null;
(void)({ const Value t12929 = c2_14880; invoke(t12929, NM(119), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const Value t12930 = c2_14880; ({ const Value t12931[] = {f908(0.0, x02_14876, SP_14877), bot_14879}; invoke(t12930, NM(326), SITE(8478), t12931, uint32_t(2)); }); });
{ double i_14931 = 0.0;
for (; (i_14931 < N8_14875); (i_14931 = (i_14931 + 1.0))) {
{
double j_14932 = (i0_14874 + i_14931); double l_14933 = f907(Value(({ Value t12939 = ({ Value t12935 = add(h4_14923, Value((rag_14924 * num(({ const Value t12933[] = {sd_14888, Value((id_14925 + n3_14871)), Value((j_14932 / 6.3))}; call(G.noise_269, undefined, t12933, uint32_t(3)); }))))); add(t12935, Value(((rag_14924 * 0.45) * (num(({ const Value t12934[] = {sd_14888, Value(((id_14925 + n3_14871) + 20.0)), Value(j_14932)}; call(G.hash_268, undefined, t12934, uint32_t(3)); })) - 0.5)))); }); (num(t12939) - (truthy(holes2_14927) ? ({ double t12938 = ((1.9 * rag_14924) * (0.6 - num(({ const Value t12936[] = {sd_14888, Value(((id_14925 + n3_14871) + 110.0)), Value((j_14932 / 11.0))}; call(G.noise_269, undefined, t12936, uint32_t(3)); })))); (t12938 + ((0.5 * rag_14924) * num(({ const Value t12937[] = {sd_14888, Value(((id_14925 + n3_14871) + 120.0)), Value(std::floor((j_14932 / 1.7)))}; call(G.hash_268, undefined, t12937, uint32_t(3)); })))); }) : 0.0)); })), K2_14870, g_14887); Value gap3_14934 = (truthy(holes2_14927) ? ({ const Value t12940[] = {({ Value t12945 = ({ Value t12943 = ({ const Value t12941[] = {sd_14888, Value(((id_14925 + n3_14871) + 40.0)), Value((j_14932 / 14.0))}; call(G.noise_269, undefined, t12941, uint32_t(3)); }); add(t12943, Value((0.26 * num(({ const Value t12942[] = {sd_14888, Value(((id_14925 + n3_14871) + 60.0)), Value((j_14932 / 2.1))}; call(G.noise_269, undefined, t12942, uint32_t(3)); }))))); }); add(t12945, Value((0.22 * (num(({ const Value t12944[] = {sd_14888, Value(((id_14925 + n3_14871) + 80.0)), Value(j_14932)}; call(G.hash_268, undefined, t12944, uint32_t(3)); })) - 0.5)))); }), Value((holes2_14927 - 0.55)), Value((holes2_14927 + 0.75))}; call(G.ease_267, undefined, t12940, uint32_t(3)); }) : Value(0.0));
double yy_14935 = ({ double t12948 = ({ double t12946 = Jmax(num(element(Y_14878, i_14931)), l_14933); (t12946 + (((num(gap3_14934) * num(gap3_14934)) * 46.0) * big4_14929)); }); (t12948 + ((less(gap3_14934, Value(0.03), 1) && less(gap3_14934, Value(0.8), 0)) ? (5.0 * num(({ const Value t12947[] = {sd_14888, Value(((id_14925 + n3_14871) + 90.0)), Value(j_14932)}; call(G.hash_268, undefined, t12947, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t12950 = ({ const double t12949 = holes2_14927; !truthy(t12949) ? Value(t12949) : Value(!equal(was_14930, null)); }); !truthy(t12950) ? t12950 : Value(less(Value(yy_14935), bot_14879, 0)); }))) {
{
double T6_14936 = Jmax(2.0, Jmin(9.0, Jround((SP_14877 / 2.6))));
{ double k_14937 = 1.0;
for (; (k_14937 < T6_14936); (k_14937 = (k_14937 + 1.0))) {
(void)({ const Value t12952 = c2_14880; ({ const Value t12953[] = {({ Value t12954 = f908((i_14931 - 1.0), x02_14876, SP_14877); add(t12954, Value(((SP_14877 * k_14937) / T6_14936))); }), ({ Value t12958 = ({ const Value t12955[] = {was_14930, Value(yy_14935), Value((k_14937 / T6_14936))}; call(G.mix3_265, undefined, t12955, uint32_t(3)); }); add(t12958, Value(({ double t12957 = ((truthy(double(i32(k_14937) & i32(1.0))) ? (-1.0) : 0.7) * big4_14929); (t12957 * (0.5 + (1.5 * num(({ const Value t12956[] = {sd_14888, Value(((id_14925 + n3_14871) + 130.0)), Value(j_14932), Value(k_14937)}; call(G.hash_268, undefined, t12956, uint32_t(4)); }))))); }))); })}; invoke(t12952, NM(276), SITE(8479), t12953, uint32_t(2)); }); });
} }
}
}
(void)(was_14930 = Value(yy_14935));
(void)({ const Value t12959 = c2_14880; ({ const Value t12960[] = {f908(i_14931, x02_14876, SP_14877), Value(yy_14935)}; invoke(t12959, NM(276), SITE(8480), t12960, uint32_t(2)); }); });
}
} }
(void)({ const Value t12961 = c2_14880; ({ const Value t12962[] = {f908((N8_14875 - 1.0), x02_14876, SP_14877), bot_14879}; invoke(t12961, NM(276), SITE(8481), t12962, uint32_t(2)); }); });
(void)({ const Value t12964 = ({ const Value t12963[] = {col_14926}; call(css12_14881, undefined, t12963, uint32_t(1)); }); set(c2_14880, NM(27), t12964, SITE(8482)); t12964; });
(void)({ const Value t12965 = c2_14880; invoke(t12965, NM(204), SITE(8483), nullptr, uint32_t(0)); });
return undefined;
}
// row3 55869
double f920(double d_15077, double r4_15078) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1793, SITE(8558)))) {
{ double j2_15086 = 0.0;
for (; ({ double t13102 = j2_15086; (t13102 <= G.NR_1792); }); (j2_15086 = (j2_15086 + 1.0))) {
{ double i2_15087 = 0.0;
for (; ({ double t13104 = i2_15087; (t13104 <= G.ND_1791); }); (i2_15087 = (i2_15087 + 1.0))) {
{
double s2_15088 = 0.0;
{ double n3_15089 = (-2.0);
for (; (n3_15089 < 3.0); (n3_15089 = (n3_15089 + 1.0))) {
{
double q2_15090 = ({ double t13110 = Jpow(({ double t13109 = (({ double t13107 = ({ double t13106 = i2_15087; (t13106 / G.ND_1791); }); (t13107 * G.APART3_1782); }) / 2.0); (t13109 - ({ double t13108 = G.APART3_1782; (t13108 * n3_15089); })); }), 2.0); (t13110 + Jpow((j2_15086 / 2.0), 2.0)); });
if ((q2_15090 < 3600.0)) {
(void)(s2_15088 = ({ double t13112 = s2_15088; (t13112 + (Jpow(({ double t13111 = G.H2_1787; (t13111 / Jmax(q2_15090, (0.8 * G.H2_1787))); }), 1.5) * (1.0 - (q2_15090 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13113 = G.ROW2_1793; ({ const Value t13114[] = {Value((0.84 * s2_15088))}; invoke(t13113, NM(2), SITE(8559), t13114, uint32_t(1)); }); });
}
} }
} }
}
double x_15079 = ({ double t13115 = ((d_15077 * 2.0) * G.ND_1791); (t13115 / G.APART3_1782); }); double y_15080 = (r4_15078 * 2.0);
if ((y_15080 >= G.NR_1792)) {
return 0.0;
}
double i_15081 = Jmin((G.ND_1791 - 1.0), double(i32(x_15079) | i32(0.0))); double j_15082 = double(i32(y_15080) | i32(0.0)); double u_15083 = (x_15079 - i_15081); double v_15084 = (y_15080 - j_15082); double k_15085 = ((j_15082 * (G.ND_1791 + 1.0)) + i_15081);
return ({ double t13120 = (({ double t13116 = (num(element(G.ROW2_1793, k_15085)) * (1.0 - u_15083)); (t13116 + (num(element(G.ROW2_1793, (k_15085 + 1.0))) * u_15083)); }) * (1.0 - v_15084)); (t13120 + (({ double t13119 = (num(({ Value t13117 = G.ROW2_1793; element(t13117, ((k_15085 + G.ND_1791) + 1.0)); })) * (1.0 - u_15083)); (t13119 + (num(({ Value t13118 = G.ROW2_1793; element(t13118, ((k_15085 + G.ND_1791) + 2.0)); })) * u_15083)); }) * v_15084)); });
}
// trumpet 57581
Value w1034(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value tint4_15329 = c.fn->held_()[1]; const Value area6_15332 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14184 = listed({listed({add(element(S44_15334, 0.0), Value(0.14)), add(element(S44_15334, 1.0), Value(0.16))}), listed({add(element(S44_15334, 0.0), Value(0.55)), add(element(S44_15334, 1.0), Value(0.14))})}); f964(t14184, 0.035, ({ const Value t14183[] = {TX(873)}; call(tint4_15329, undefined, t14183, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14185[] = {listed({listed({add(element(S44_15334, 0.0), Value(0.52)), add(element(S44_15334, 1.0), Value(0.15))}), listed({add(element(S44_15334, 0.0), Value(0.66)), add(element(S44_15334, 1.0), Value(0.23))}), listed({add(element(S44_15334, 0.0), Value(0.66)), add(element(S44_15334, 1.0), Value(0.05))})}), ({ const Value t14186[] = {TX(873)}; call(tint4_15329, undefined, t14186, uint32_t(1)); })}; call(area6_15332, undefined, t14185, uint32_t(2)); });
return undefined;
}
// headAt 58057
Value f1067(Value f3_15558, Box* c2_15418, Value N8_15485, Value face7_15492, double squeeze2_15491, double hs_15483, Value ha_15486) { 
(void)({ const Value t14794 = c2_15418->v; invoke(t14794, NM(35), SITE(9413), nullptr, uint32_t(0)); });
(void)({ const Value t14795 = c2_15418->v; ({ const Value t14796[] = {element(N8_15485, 0.0), element(N8_15485, 1.0)}; invoke(t14795, NM(187), SITE(9414), t14796, uint32_t(2)); }); });
if (truthy(face7_15492)) {
{
(void)({ const Value t14797 = c2_15418->v; ({ const Value t14798[] = {Value(0.03), Value(0.02)}; invoke(t14797, NM(187), SITE(9415), t14798, uint32_t(2)); }); });
(void)({ const Value t14799 = c2_15418->v; ({ const Value t14800[] = {Value((squeeze2_15491 * hs_15483)), Value(hs_15483)}; invoke(t14799, NM(188), SITE(9416), t14800, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t14801 = c2_15418->v; ({ const Value t14802[] = {ha_15486}; invoke(t14801, NM(279), SITE(9417), t14802, uint32_t(1)); }); });
(void)({ const Value t14803 = c2_15418->v; ({ const Value t14804[] = {Value((hs_15483 * squeeze2_15491)), Value(hs_15483)}; invoke(t14803, NM(188), SITE(9418), t14804, uint32_t(2)); }); });
}
}
(void)call(f3_15558, undefined, nullptr, uint32_t(0));
(void)({ const Value t14805 = c2_15418->v; invoke(t14805, NM(40), SITE(9419), nullptr, uint32_t(0)); });
return undefined;
}
// ear 58070
Value f1068(Value e_15559, bool far8_15560, Value sg_15561, Value base12_15562, Value hcol_15444, double flick22_15454, double flick3_15453, Value face7_15492, Value ha_15486, bool step5_15432, double ph_15458, Value eat_15457, Box* c2_15418, bool near15_15434, Value al_15456, Value line10_15437, double lw_15436, double hs_15483) { Globals& G = *now_; if (missing(sg_15561)) sg_15561 = Value(1.0); if (missing(base12_15562)) base12_15562 = hcol_15444; 
const Value t14806 = listOf(e_15559); Value X_15563 = element(t14806, 0.0); Value Y_15564 = element(t14806, 1.0); Value l_15565 = element(t14806, 2.0); Value w_15566 = element(t14806, 3.0); Value a2_15567 = element(t14806, 4.0); Value t_15568 = element(t14806, 5.0);
(void)(a2_15567 = ({ Value t14811 = a2_15567; add(t14811, Value(({ double t14810 = ({ double t14809 = (((far8_15560 ? (-0.22) : 0.0) + ((far8_15560 ? flick22_15454 : flick3_15453) * 0.5)) - (((!equal(t_15568, TX(923)) && !equal(t_15568, TX(924))) && !truthy(face7_15492)) ? (num(ha_15486) * 0.8) : 0.0)); (t14809 + ((equal(t_15568, TX(923)) && !truthy(face7_15492)) ? ({ double t14808 = (-num(ha_15486)); (t14808 + (step5_15432 ? (0.22 * num(({ const Value t14807[] = {Value(((ph_15458 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14807, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t14810 + (truthy(eat_15457) ? 0.0 : 0.0)); }))); }));
double dx_15569 = (num(({ const Value t14812[] = {a2_15567}; call(G.cos3_1865, undefined, t14812, uint32_t(1)); })) * num(sg_15561)); Value dy_15570 = ({ const Value t14813[] = {a2_15567}; call(G.sin4_1864, undefined, t14813, uint32_t(1)); }); double nx_15571 = ((-num(dy_15570)) * num(w_15566)); double ny_15572 = (dx_15569 * num(w_15566));
(void)(X_15563 = ({ Value t14814 = X_15563; add(t14814, Value(((far8_15560 && !truthy(face7_15492)) ? 0.035 : 0.0))); }));
(void)({ const Value t14815 = c2_15418->v; invoke(t14815, NM(119), SITE(9420), nullptr, uint32_t(0)); });
if (equal(t_15568, TX(924))) {
{
(void)({ const Value t14816 = c2_15418->v; ({ const Value t14817[] = {({ Value t14818 = X_15563; add(t14818, Value(((dx_15569 * num(l_15565)) * 0.5))); }), add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.5))), w_15566, Value((num(l_15565) * 0.62)), Value((std::atan2(num(dy_15570), dx_15569) - (num(G.PI4_1873) / 2.0))), Value(0.0), Value(G.TAU17_1863)}; invoke(t14816, NM(324), SITE(9421), t14817, uint32_t(7)); }); });
}
} else {
if (equal(t_15568, TX(225))) {
(void)({ const Value t14819 = c2_15418->v; ({ const Value t14820[] = {({ Value t14821 = X_15563; add(t14821, Value(((dx_15569 * num(l_15565)) * 0.35))); }), add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.35))), Value((num(l_15565) * 0.62)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14819, NM(275), SITE(9422), t14820, uint32_t(5)); }); });
} else {
{
(void)({ const Value t14822 = c2_15418->v; ({ const Value t14823[] = {Value((num(X_15563) - (nx_15571 * 0.7))), Value((num(Y_15564) - (ny_15572 * 0.7)))}; invoke(t14822, NM(326), SITE(9423), t14823, uint32_t(2)); }); });
(void)({ const Value t14824 = c2_15418->v; ({ const Value t14825[] = {Value(({ Value t14827 = ({ Value t14826 = X_15563; add(t14826, Value(((dx_15569 * num(l_15565)) * 0.5))); }); (num(t14827) - (nx_15571 * (equal(t_15568, TX(925)) ? 0.9 : 1.25))); })), Value(({ Value t14828 = add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.5))); (num(t14828) - (ny_15572 * (equal(t_15568, TX(925)) ? 0.9 : 1.25))); })), ({ Value t14829 = X_15563; add(t14829, Value((dx_15569 * num(l_15565)))); }), add(Y_15564, Value((num(dy_15570) * num(l_15565))))}; invoke(t14824, NM(327), SITE(9424), t14825, uint32_t(4)); }); });
(void)({ const Value t14830 = c2_15418->v; ({ const Value t14831[] = {({ Value t14833 = ({ Value t14832 = X_15563; add(t14832, Value(((dx_15569 * num(l_15565)) * 0.5))); }); add(t14833, Value((nx_15571 * (equal(t_15568, TX(925)) ? 0.9 : 1.25)))); }), ({ Value t14834 = add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.5))); add(t14834, Value((ny_15572 * (equal(t_15568, TX(925)) ? 0.9 : 1.25)))); }), add(X_15563, Value((nx_15571 * 0.7))), add(Y_15564, Value((ny_15572 * 0.7)))}; invoke(t14830, NM(327), SITE(9425), t14831, uint32_t(4)); }); });
(void)({ const Value t14835 = c2_15418->v; invoke(t14835, NM(277), SITE(9426), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t14838 = c2_15418->v; ({ const Value t14837 = (far8_15560 ? ({ const Value t14836[] = {base12_15562, TX(926), Value(0.28)}; call(G.blend3_1878, undefined, t14836, uint32_t(3)); }) : base12_15562); set(t14838, NM(27), t14837, SITE(9427)); t14837; }); });
(void)({ const Value t14839 = c2_15418->v; invoke(t14839, NM(204), SITE(9428), nullptr, uint32_t(0)); });
if (near15_15434) {
{
(void)({ Value t14841 = c2_15418->v; ({ const double t14840 = (num(al_15456) * 0.5); set(t14841, NM(30), Value(t14840), SITE(9429)); t14840; }); });
(void)({ const Value t14842 = line10_15437; set(c2_15418->v, NM(289), t14842, SITE(9430)); t14842; });
(void)({ const double t14843 = (lw_15436 / hs_15483); set(c2_15418->v, NM(290), Value(t14843), SITE(9431)); t14843; });
(void)({ const Value t14844 = c2_15418->v; invoke(t14844, NM(291), SITE(9432), nullptr, uint32_t(0)); });
(void)({ const Value t14845 = al_15456; set(c2_15418->v, NM(30), t14845, SITE(9433)); t14845; });
}
}
if (((near15_15434 && !far8_15560) && (equal(t_15568, TX(28)) || equal(t_15568, TX(925))))) {
{
(void)({ const Value t14846 = c2_15418->v; invoke(t14846, NM(119), SITE(9434), nullptr, uint32_t(0)); });
(void)({ const Value t14847 = c2_15418->v; ({ const Value t14848[] = {({ Value t14849 = X_15563; add(t14849, Value(((dx_15569 * num(l_15565)) * 0.18))); }), add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.18)))}; invoke(t14847, NM(326), SITE(9435), t14848, uint32_t(2)); }); });
(void)({ const Value t14850 = c2_15418->v; ({ const Value t14851[] = {add(({ Value t14852 = X_15563; add(t14852, Value(((dx_15569 * num(l_15565)) * 0.5))); }), Value((nx_15571 * 0.55))), add(add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.5))), Value((ny_15572 * 0.55))), ({ Value t14853 = X_15563; add(t14853, Value(((dx_15569 * num(l_15565)) * 0.84))); }), add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.84)))}; invoke(t14850, NM(327), SITE(9436), t14851, uint32_t(4)); }); });
(void)({ const Value t14854 = c2_15418->v; ({ const Value t14855[] = {Value((num(({ Value t14856 = X_15563; add(t14856, Value(((dx_15569 * num(l_15565)) * 0.5))); })) - (nx_15571 * 0.4))), Value((num(add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.5)))) - (ny_15572 * 0.4))), ({ Value t14857 = X_15563; add(t14857, Value(((dx_15569 * num(l_15565)) * 0.18))); }), add(Y_15564, Value(((num(dy_15570) * num(l_15565)) * 0.18)))}; invoke(t14854, NM(327), SITE(9437), t14855, uint32_t(4)); }); });
(void)({ Value t14860 = c2_15418->v; ({ const Value t14859 = ({ const Value t14858[] = {base12_15562, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t14858, uint32_t(3)); }); set(t14860, NM(27), t14859, SITE(9438)); t14859; }); });
(void)({ const Value t14861 = c2_15418->v; invoke(t14861, NM(204), SITE(9439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band7 62339
Value f1210(Value d0_16718, Value d1_16719, Value f3_16720, Value n3_16694, Value N8_16690, Value S44_16684, Value y02_16692, Value c2_16687, Value F6_16691, Value y12_16693, Value M7_16695, Value ym_16696) { 
if (!truthy(n3_16694)) {
{
(void)f1208(listed({listed({({ const Value t18909 = N8_16690; ({ const Value t18910[] = {get(S44_16684, NM(60), SITE(11996))}; invoke(t18909, NM(477), SITE(11997), t18910, uint32_t(1)); }); }), ({ const Value t18911 = N8_16690; ({ const Value t18912[] = {add(y02_16692, d0_16718)}; invoke(t18911, NM(560), SITE(11998), t18912, uint32_t(1)); }); })}), listed({({ const Value t18913 = N8_16690; ({ const Value t18914[] = {get(S44_16684, NM(129), SITE(11999))}; invoke(t18913, NM(477), SITE(12000), t18914, uint32_t(1)); }); }), ({ const Value t18915 = N8_16690; ({ const Value t18916[] = {add(y02_16692, d0_16718)}; invoke(t18915, NM(560), SITE(12001), t18916, uint32_t(1)); }); })}), listed({({ const Value t18917 = N8_16690; ({ const Value t18918[] = {get(S44_16684, NM(129), SITE(12002))}; invoke(t18917, NM(477), SITE(12003), t18918, uint32_t(1)); }); }), ({ const Value t18919 = N8_16690; ({ const Value t18920[] = {add(y02_16692, d1_16719)}; invoke(t18919, NM(560), SITE(12004), t18920, uint32_t(1)); }); })}), listed({({ const Value t18921 = N8_16690; ({ const Value t18922[] = {get(S44_16684, NM(60), SITE(12005))}; invoke(t18921, NM(477), SITE(12006), t18922, uint32_t(1)); }); }), ({ const Value t18923 = N8_16690; ({ const Value t18924[] = {add(y02_16692, d1_16719)}; invoke(t18923, NM(560), SITE(12007), t18924, uint32_t(1)); }); })})}), f3_16720, c2_16687);
return undefined;
}
}
Value p_16721 = f1205(d0_16718, n3_16694, F6_16691, S44_16684, y12_16693, M7_16695, ym_16696, N8_16690, y02_16692); Value q3_16722 = f1205(d1_16719, n3_16694, F6_16691, S44_16684, y12_16693, M7_16695, ym_16696, N8_16690, y02_16692);
(void)f1208(listed({element(p_16721, 1.0), element(p_16721, 2.0), element(p_16721, 3.0), element(p_16721, 4.0), element(q3_16722, 4.0), element(q3_16722, 3.0), element(q3_16722, 2.0), element(q3_16722, 1.0)}), f3_16720, c2_16687);
return undefined;
}
// poly 62536
Value w1240(const Call& c) { (void)c; Value self = c.self;  const Value c2_16873 = c.fn->held_()[0]; const Value css12_16875 = c.fn->held_()[1]; const Value ink2_16871 = c.fn->held_()[2];  Value p_16898 = c[0]; Value fill_16899 = c[1]; Value t19157 = c[2]; if (t19157.undef()) t19157 = Value(true); Value stroke_16900 = t19157; Value t19158 = c[3]; if (t19158.undef()) t19158 = Value(1.0); Value al_16901 = t19158; 
(void)({ const Value t19159 = c2_16873; invoke(t19159, NM(119), SITE(12160), nullptr, uint32_t(0)); });
(void)({ const Value t19160 = p_16898; ({ const Value t19161[] = {Value(function(w1241, "", 2, {c2_16873, self}, 2))}; invoke(t19160, NM(21), SITE(12161), t19161, uint32_t(1)); }); });
(void)({ const Value t19162 = c2_16873; invoke(t19162, NM(277), SITE(12162), nullptr, uint32_t(0)); });
if (truthy(fill_16899)) {
{
(void)({ const Value t19164 = ({ const Value t19163[] = {fill_16899, al_16901}; call(css12_16875, undefined, t19163, uint32_t(2)); }); set(c2_16873, NM(27), t19164, SITE(12163)); t19164; });
(void)({ const Value t19165 = c2_16873; invoke(t19165, NM(204), SITE(12164), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16900)) {
{
(void)({ const Value t19166 = ink2_16871; set(c2_16873, NM(289), t19166, SITE(12165)); t19166; });
(void)({ const double t19167 = 1.0; set(c2_16873, NM(290), Value(t19167), SITE(12166)); t19167; });
(void)({ const Value t19168 = c2_16873; invoke(t19168, NM(291), SITE(12167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// restBack 63249
Value f1266(Value K2_17041, Value i_17042) { Globals& G = *now_; 
const Value t19518 = K2_17041; needObject(t19518); Value c2_17043 = get(t19518, NM(186), SITE(12418)); Value world_17044 = get(t19518, NM(500), SITE(12419)); Value css12_17045 = get(t19518, NM(555), SITE(12420)); Value mixc18_17046 = get(t19518, NM(556), SITE(12421)); Value L5_17047 = get(t19518, NM(207), SITE(12422)); Value PX_17048 = get(t19518, NM(592), SITE(12423)); Value PY_17049 = get(t19518, NM(593), SITE(12424)); Value X0_17050 = get(t19518, NM(498), SITE(12425)); Value X1_17051 = get(t19518, NM(499), SITE(12426)); Value white2_17052 = get(t19518, NM(613), SITE(12427)); double a2_17053 = Jmax((({ Value t19519 = get(i_17042, NM(103), SITE(12428)); (num(t19519) - num(get(G.STOP_1480, NM(123), SITE(12429)))); }) - 30.0), num(X0_17050)); double b_17054 = Jmin(num(add(({ Value t19520 = get(i_17042, NM(103), SITE(12430)); add(t19520, get(G.STOP_1480, NM(123), SITE(12431))); }), Value(30.0))), num(X1_17051));
if ((b_17054 <= a2_17053)) {
return undefined;
}
Value XS_17055 = ({ const Value t19521 = K2_17041; ({ const Value t19522[] = {Value(a2_17053), Value(b_17054), Value(3.0)}; invoke(t19521, NM(642), SITE(12432), t19522, uint32_t(3)); }); }); double n3_17056 = (num(lengthOf(XS_17055, SITE(12433))) - 1.0);
Value near15_17057 = Value(function(w1267, "near15", 1, {i_17042}, 2)); Value far8_17058 = Value(function(w1268, "far8", 1, {i_17042}, 2));
(void)f1160(K2_17041, i_17042, XS_17055);
Value tar5_17061 = ({ const Value t19523[] = {({ const Value t19524 = L5_17047; ({ const Value t19525[] = {({ const Value t19529 = ({ Value t19527; t19527 = ({ const Value t19528 = get(get(world_17044, NM(104), SITE(12434)), NM(779), SITE(12435)); if (t19528.none()) goto L19526; get(t19528, NM(640), SITE(12436)); }); L19526: t19527; }); truthy(t19529) ? t19529 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19524, NM(193), SITE(12437), t19525, uint32_t(1)); }); }), get(L5_17047, NM(49), SITE(12438)), Value(0.08)}; call(mixc18_17046, undefined, t19523, uint32_t(3)); });
(void)({ const Value t19530 = c2_17043; invoke(t19530, NM(119), SITE(12439), nullptr, uint32_t(0)); });
(void)f1270(near15_17057, undefined, n3_17056, XS_17055, c2_17043, PX_17048, PY_17049, world_17044);
(void)f1270(far8_17058, Value(true), n3_17056, XS_17055, c2_17043, PX_17048, PY_17049, world_17044);
(void)({ const Value t19531 = c2_17043; invoke(t19531, NM(277), SITE(12440), nullptr, uint32_t(0)); });
(void)({ const Value t19536 = ({ const Value t19532[] = {(less(white2_17052, Value(0.3), 1) ? ({ const Value t19533[] = {tar5_17061, ({ const Value t19534 = L5_17047; ({ const Value t19535[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19534, NM(193), SITE(12441), t19535, uint32_t(1)); }); }), Value((0.25 * num(white2_17052)))}; call(mixc18_17046, undefined, t19533, uint32_t(3)); }) : tar5_17061)}; call(css12_17045, undefined, t19532, uint32_t(1)); }); set(c2_17043, NM(27), t19536, SITE(12442)); t19536; });
(void)({ const Value t19537[] = {Value(function(w1271, "", 0, {c2_17043}, 2))}; call(G.plain2_1087, undefined, t19537, uint32_t(1)); });
if (less(get(get(K2_17041, NM(501), SITE(12443)), NM(754), SITE(12444)), Value(0.05), 1)) {
{
(void)({ const Value t19540 = ({ const Value t19538[] = {({ const Value t19539[] = {get(L5_17047, NM(579), SITE(12445)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17046, undefined, t19539, uint32_t(3)); }), Value((0.24 * num(get(get(K2_17041, NM(501), SITE(12446)), NM(754), SITE(12447)))))}; call(css12_17045, undefined, t19538, uint32_t(2)); }); set(c2_17043, NM(27), t19540, SITE(12448)); t19540; });
(void)({ const Value t19541 = c2_17043; invoke(t19541, NM(204), SITE(12449), nullptr, uint32_t(0)); });
}
}
Value mark3_17062 = ({ const Value t19542[] = {get(L5_17047, NM(49), SITE(12450)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_17046, undefined, t19542, uint32_t(3)); }); Value P15_17063 = ({ const Value t19543[] = {K2_17041}; call(G.paintOf2_2118, undefined, t19543, uint32_t(1)); }); Value slab4_17064 = Value(function(w1272, "slab4", 5, {X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044}, 2));

(void)f1274(Value(function(w1275, "", 1, {near15_17057, i_17042}, 2)), 0.7, 1.4, c2_17043, n3_17056, XS_17055, css12_17045, mark3_17062, PX_17048, PY_17049, world_17044);
Value own9_17066 = ({ const Value t19544[] = {world_17044, i_17042}; call(G.lookOf3_2116, undefined, t19544, uint32_t(2)); }); Value lawn_17067 = (equal(get(own9_17066, NM(1100), SITE(12459)), Value(false)) ? null : (truthy(get(own9_17066, NM(1100), SITE(12458))) ? ({ const Value t19545[] = {get(own9_17066, NM(1100), SITE(12451))}; call(P15_17063, undefined, t19545, uint32_t(1)); }) : (truthy(get(K2_17041, NM(640), SITE(12457))) ? ({ const Value t19546[] = {get(K2_17041, NM(640), SITE(12452)), ({ const Value t19547 = L5_17047; ({ const Value t19548[] = {({ const Value t19549 = get(get(get(K2_17041, NM(104), SITE(12453)), NM(1067), SITE(12454)), NM(1101), SITE(12455)); truthy(t19549) ? t19549 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t19547, NM(193), SITE(12456), t19548, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_17052) * 1.4)))))}; call(mixc18_17046, undefined, t19546, uint32_t(3)); }) : null)));
if (truthy(lawn_17067)) {
(void)({ double t19550 = (num(get(i_17042, NM(103), SITE(12460))) - 40.0); Value t19551 = add(get(i_17042, NM(103), SITE(12461)), Value(40.0)); f1272(Value(t19550), t19551, Value((G.KERB3_2117 + 0.1)), Value(27.9), lawn_17067, Value(0.85), X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044); });
}
(void)({ double t19554 = (num(get(i_17042, NM(103), SITE(12462))) - 22.0); Value t19555 = add(get(i_17042, NM(103), SITE(12463)), Value(16.0)); double t19556 = G.KERB3_2117; double t19557 = (G.KERB3_2117 + 0.95); f1272(Value(t19554), t19555, Value(t19556), Value(t19557), ({ const Value t19552[] = {({ const Value t19553[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_17052) * 0.6))}; call(G.mix32_2119, undefined, t19553, uint32_t(3)); })}; call(P15_17063, undefined, t19552, uint32_t(1)); }), undefined, X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044); });
(void)({ double t19562 = (num(({ Value t19558 = get(i_17042, NM(103), SITE(12464)); add(t19558, get(G.WC_2107, NM(60), SITE(12465))); })) - 0.4); Value t19563 = add(({ Value t19559 = get(i_17042, NM(103), SITE(12466)); add(t19559, get(G.WC_2107, NM(129), SITE(12467))); }), Value(0.4)); double t19564 = G.KERB3_2117; Value t19565 = add(get(G.WC_2107, NM(493), SITE(12468)), Value(0.1)); f1272(Value(t19562), t19563, Value(t19564), t19565, ({ const Value t19560[] = {({ const Value t19561[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_17052) * 0.6))}; call(G.mix32_2119, undefined, t19561, uint32_t(3)); })}; call(P15_17063, undefined, t19560, uint32_t(1)); }), undefined, X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044); });
for (Walk t19566(G.TABLES_2104); t19566.next();) { Value x_17089 = t19566.now();
(void)({ double t19569 = (num(add(get(i_17042, NM(103), SITE(12469)), x_17089)) - 1.9); Value t19570 = add(add(get(i_17042, NM(103), SITE(12470)), x_17089), Value(1.9)); double t19571 = (G.TZ_2106 - 0.75); double t19572 = (G.TZ_2106 + 0.75); f1272(Value(t19569), t19570, Value(t19571), Value(t19572), ({ const Value t19567[] = {({ const Value t19568[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_17052) * 0.7))}; call(G.mix32_2119, undefined, t19568, uint32_t(3)); })}; call(P15_17063, undefined, t19567, uint32_t(1)); }), Value(0.8), X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044); });
}
(void)({ double t19574 = (num(get(i_17042, NM(103), SITE(12471))) - 40.0); Value t19575 = add(get(i_17042, NM(103), SITE(12472)), Value(40.0)); double t19576 = (G.KERB3_2117 - 0.14); double t19577 = G.KERB3_2117; f1272(Value(t19574), t19575, Value(t19576), Value(t19577), ({ const Value t19573[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_17063, undefined, t19573, uint32_t(1)); }), undefined, X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044); });
{ double q2_17090 = (-3.0);
for (; (q2_17090 <= 3.0); (q2_17090 = (q2_17090 + 1.0))) {
{
Value X_17091 = ({ Value t19579 = get(i_17042, NM(103), SITE(12473)); add(t19579, Value((q2_17090 * 6.6))); });
(void)({ double t19580 = (num(X_17091) - 0.06); f1272(Value(t19580), add(X_17091, Value(0.06)), Value(14.5), Value(17.2), mark3_17062, Value(0.5), X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044); });
(void)({ double t19581 = (num(X_17091) - 0.06); f1272(Value(t19581), add(X_17091, Value(0.06)), Value(19.8), Value(22.1), mark3_17062, Value(0.4), X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044); });
}
} }
(void)({ Value t19582 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1230(K2_17041, i_17042, slab4_17064, mark3_17062, t19582, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_17047, NM(65), SITE(12474)), Value(0.01), 1)) {
for (Walk t19583(G.LAMPS3_2108); t19583.next();) { Value x_17092 = t19583.now();
{
const Value t19584 = listOf(f1269(add(get(i_17042, NM(103), SITE(12475)), x_17092), Value(24.2), PX_17048, PY_17049, world_17044)); Value X_17093 = element(t19584, 0.0); Value Y_17094 = element(t19584, 1.0); double m3_17095 = ({ Value t19585 = get(K2_17041, NM(116), SITE(12476)); (num(t19585) / num(add(Value(24.2), get(K2_17041, NM(587), SITE(12477))))); }); Value g_17096 = ({ const Value t19586 = c2_17043; ({ const Value t19587[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t19586, NM(44), SITE(12478), t19587, uint32_t(6)); }); });
(void)({ const Value t19588 = g_17096; ({ const Value t19589[] = {Value(0.0), ({ const Value t19590[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_17047, NM(65), SITE(12479)))))}; call(css12_17045, undefined, t19590, uint32_t(2)); })}; invoke(t19588, NM(45), SITE(12480), t19589, uint32_t(2)); }); });
(void)({ const Value t19591 = g_17096; ({ const Value t19592[] = {Value(1.0), ({ const Value t19593[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17045, undefined, t19593, uint32_t(2)); })}; invoke(t19591, NM(45), SITE(12481), t19592, uint32_t(2)); }); });
(void)({ const Value t19594 = c2_17043; invoke(t19594, NM(35), SITE(12482), nullptr, uint32_t(0)); });
(void)({ const Value t19595 = c2_17043; ({ const Value t19596[] = {X_17093, Y_17094}; invoke(t19595, NM(187), SITE(12483), t19596, uint32_t(2)); }); });
(void)({ const Value t19597 = c2_17043; ({ const Value t19598[] = {Value((7.5 * m3_17095)), Value((1.9 * m3_17095))}; invoke(t19597, NM(188), SITE(12484), t19598, uint32_t(2)); }); });
(void)({ const Value t19599 = g_17096; set(c2_17043, NM(27), t19599, SITE(12485)); t19599; });
(void)({ const Value t19600 = c2_17043; ({ const Value t19601[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t19600, NM(46), SITE(12486), t19601, uint32_t(4)); }); });
(void)({ const Value t19602 = c2_17043; invoke(t19602, NM(40), SITE(12487), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1266(const Call& c) { (void)c;  return Value(f1266(c[0], c[1])); }
// function 63295
Value w1275(const Call& c) { (void)c;   const Value near15_17057 = c.fn->held_()[0]; const Value i_17042 = c.fn->held_()[1];  Value X_17088 = c[0]; 
return add(f1267(X_17088, i_17042), Value(0.25));
}
// function 64064
Value w1368(const Call& c) { (void)c;     Value a2_17427 = c[0]; 
return ({ const Value t20880 = a2_17427; ({ const Value t20881[] = {TX(1178), Value(3.3)}; invoke(t20880, NM(1131), SITE(13182), t20881, uint32_t(2)); }); });
}
// function 64758
static Sleeper g1491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17673 = c[0]; 
Value v_17674 = (co_await Each{({ const Value t22359 = S44_17673; ({ const Value t22360[] = {made(SHAPE(278), {TX(1387), TX(1504), Value((num(({ const Value t22361 = get(get(S44_17673, NM(1136), SITE(14227)), NM(1073), SITE(14228)); !t22361.none() ? t22361 : Value(0.0); })) - 5.0))})}; invoke(t22359, NM(1137), SITE(14229), t22360, uint32_t(1)); }); })});
if (!truthy(v_17674)) {
co_return undefined;
}
(void)({ const Value t22362 = S44_17673; ({ const Value t22363[] = {TX(1505), Value((-14.0)), v_17674}; invoke(t22362, NM(1113), SITE(14230), t22363, uint32_t(3)); }); });
Value l_17675 = Value(array());
{ Box* i_17676 = box(Value(0.0));
for (bool t22364 = false;; t22364 = true) { if (t22364) { i_17676 = box(i_17676->v); (i_17676->v = Value((num(i_17676->v) + 1.0)));
 } if (!less(i_17676->v, Value(6.0), 0)) break;
{
(void)({ const Value t22365 = l_17675; ({ const Value t22366[] = {({ const Value t22367 = v_17674; ({ const Value t22368[] = {({ const Value t22369 = S44_17673; ({ const Value t22370[] = {TX(1119), TX(1342), TX(1342), TX(1165), TX(53)}; invoke(t22369, NM(1128), SITE(14231), t22370, uint32_t(5)); }); }), Value((0.4 + (num(i_17676->v) * 0.15)))}; invoke(t22367, NM(143), SITE(14232), t22368, uint32_t(2)); }); })}; invoke(t22365, NM(2), SITE(14233), t22366, uint32_t(1)); }); });
Value a2_17677 = element(l_17675, i_17676->v);
(void)({ const Value t22371 = S44_17673; ({ const Value t22372[] = {({ const Value t22373 = Value(function(w1492, "", 0, {a2_17677, v_17674, Value(reinterpret_cast<uint64_t>(i_17676), 0), S44_17673}, 0)); call(t22373, undefined, nullptr, uint32_t(0)); })}; invoke(t22371, NM(453), SITE(14234), t22372, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22374 = S44_17673; ({ const Value t22375[] = {Value(0.9)}; invoke(t22374, NM(1069), SITE(14235), t22375, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22376 = S44_17673; ({ const Value t22377[] = {Value(24.0)}; invoke(t22376, NM(1069), SITE(14236), t22377, uint32_t(1)); }); })});
(void)({ const Value t22378 = S44_17673; ({ const Value t22379[] = {TX(1506), Value((-14.0)), v_17674}; invoke(t22378, NM(1113), SITE(14237), t22379, uint32_t(3)); }); });
for (Walk t22380(l_17675); t22380.next();) { Value a2_17678 = t22380.now();
(void)({ const Value t22381 = S44_17673; ({ const Value t22382[] = {({ const Value t22383 = v_17674; ({ const Value t22384[] = {a2_17678, Value(0.6)}; invoke(t22383, NM(1138), SITE(14238), t22384, uint32_t(2)); }); })}; invoke(t22381, NM(453), SITE(14239), t22382, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22385 = S44_17673; ({ const Value t22386[] = {Value(function(w1493, "", 0, {l_17675}, 2)), Value(60.0)}; invoke(t22385, NM(1142), SITE(14240), t22386, uint32_t(2)); }); })});
(void)({ const Value t22387 = v_17674; invoke(t22387, NM(1139), SITE(14241), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22388 = S44_17673; ({ const Value t22389[] = {Value(1.4)}; invoke(t22388, NM(1069), SITE(14242), t22389, uint32_t(1)); }); })});
(void)({ const Value t22390 = v_17674; invoke(t22390, NM(1140), SITE(14243), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65852
static Sleeper g1617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17975 = c[0]; 
Value l_17976 = Value(array());
{ double i_17980 = 0.0;
for (; (i_17980 < 5.0); (i_17980 = (i_17980 + 1.0))) {
(void)({ const Value t24757 = l_17976; ({ const Value t24758[] = {({ const Value t24759 = S44_17975; ({ const Value t24760[] = {TX(1602), null, made(SHAPE(274), {Value(({ double t24761 = (num(element(get(S44_17975, NM(603), SITE(15822)), 0.0)) - 1.0); (t24761 - (i_17980 * 1.3)); })), Value(({ double t24762 = (num(get(S44_17975, NM(493), SITE(15823))) - 0.3); (t24762 + (i_17980 * 0.12)); })), ({ const Value t24763 = S44_17975; ({ const Value t24764[] = {Value(0.75), Value(1.1)}; invoke(t24763, NM(126), SITE(15824), t24764, uint32_t(2)); }); })})}; invoke(t24759, NM(1130), SITE(15825), t24760, uint32_t(3)); }); })}; invoke(t24757, NM(2), SITE(15826), t24758, uint32_t(1)); }); });
} }
(void)({ const Value t24765 = S44_17975; ({ const Value t24766[] = {TX(1602), Value((-8.0)), element(l_17976, 0.0)}; invoke(t24765, NM(1113), SITE(15827), t24766, uint32_t(3)); }); });
Value a2_17977 = ({ const Value t24767 = S44_17975; ({ const Value t24768[] = {TX(1131), TX(9)}; invoke(t24767, NM(1129), SITE(15828), t24768, uint32_t(2)); }); });
(void)({ const Value t24769 = TX(178); set(a2_17977, NM(84), t24769, SITE(15829)); t24769; });
(void)({ const Value t24771 = ({ const Value t24770 = TX(1375); set(a2_17977, NM(361), t24770, SITE(15830)); t24770; }); set(a2_17977, NM(723), t24771, SITE(15831)); t24771; });
(void)({ const Value t24772 = S44_17975; ({ const Value t24773[] = {({ const Value t24774 = a2_17977; ({ const Value t24775[] = {add(get(S44_17975, NM(7), SITE(15832)), Value(2.0)), get(S44_17975, NM(493), SITE(15833)), made(SHAPE(277), {Value(true)})}; invoke(t24774, NM(1127), SITE(15834), t24775, uint32_t(3)); }); })}; invoke(t24772, NM(453), SITE(15835), t24773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24776 = S44_17975; ({ Arr* t24777 = array(1); spread(t24777, ({ const Value t24778 = l_17976; ({ const Value t24779[] = {Value(function(w1618, "", 2, {S44_17975}, 2))}; invoke(t24778, NM(16), SITE(15836), t24779, uint32_t(1)); }); })); const Value t24777r = invoke(t24776, NM(292), SITE(15837), t24777->a, uint32_t(t24777->n)); keep(t24777); t24777r; }); })});
(void)({ const Value t24780 = S44_17975; ({ const Value t24781[] = {TX(1440), Value((-10.0)), a2_17977}; invoke(t24780, NM(1113), SITE(15838), t24781, uint32_t(3)); }); });
Value f3_17978 = ({ const Value t24782 = S44_17975; ({ const Value t24783[] = {TX(1384), Value((num(get(a2_17977, NM(7), SITE(15839))) - 0.3)), Value((num(get(S44_17975, NM(493), SITE(15840))) - 0.1))}; invoke(t24782, NM(411), SITE(15841), t24783, uint32_t(3)); }); });
(void)({ const Value t24784 = ({ 0.0; undefined; }); set(a2_17977, NM(84), t24784, SITE(15842)); t24784; });
(void)({ const double t24785 = 0.0; set(a2_17977, NM(723), Value(t24785), SITE(15843)); t24785; });
(void)({ const Value t24786 = S44_17975; ({ const Value t24787[] = {({ const Value t24788 = a2_17977; ({ const Value t24789[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24788, NM(143), SITE(15844), t24789, uint32_t(2)); }); })}; invoke(t24786, NM(453), SITE(15845), t24787, uint32_t(1)); }); });
{ double r4_17983 = 0.0;
for (; (r4_17983 < 4.0); (r4_17983 = (r4_17983 + 1.0))) {
{
(void)(co_await Each{({ const Value t24791 = S44_17975; ({ Arr* t24792 = array(1); spread(t24792, ({ const Value t24793 = l_17976; ({ const Value t24794[] = {Value(function(w1619, "", 1, {f3_17978, S44_17975}, 2))}; invoke(t24793, NM(16), SITE(15846), t24794, uint32_t(1)); }); })); const Value t24792r = invoke(t24791, NM(292), SITE(15847), t24792->a, uint32_t(t24792->n)); keep(t24792); t24792r; }); })});
if (truthy(({ const Value t24795 = S44_17975; ({ const Value t24796[] = {Value(0.6)}; invoke(t24795, NM(124), SITE(15848), t24796, uint32_t(1)); }); }))) {
(void)({ const Value t24797 = S44_17975; ({ const Value t24798[] = {TX(1602), Value((-10.0)), ({ const Value t24799 = S44_17975; ({ const Value t24800[] = {l_17976}; invoke(t24799, NM(1128), SITE(15849), t24800, uint32_t(1)); }); })}; invoke(t24797, NM(1113), SITE(15850), t24798, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24803 = get(S44_17975, NM(1062), SITE(15851)); !truthy(t24803) ? t24803 : ({ const Value t24801 = S44_17975; ({ const Value t24802[] = {Value(0.7)}; invoke(t24801, NM(124), SITE(15852), t24802, uint32_t(1)); }); }); }))) {
{
Value b_17985 = element(l_17976, 0.0);
(void)({ const Value t24804 = TX(1602); set(b_17985, NM(1152), t24804, SITE(15853)); t24804; });
(void)(co_await Each{({ const Value t24805 = b_17985; ({ const Value t24806[] = {Value((num(get(get(S44_17975, NM(1062), SITE(15854)), NM(7), SITE(15855))) - 1.0)), get(G.Z_2151, NM(450), SITE(15856)), made(SHAPE(270), {Value(2.0)})}; invoke(t24805, NM(1127), SITE(15857), t24806, uint32_t(3)); }); })});
(void)({ const Value t24807 = TX(1603); set(b_17985, NM(1152), t24807, SITE(15858)); t24807; });
(void)({ const double t24808 = (num(get(get(S44_17975, NM(1062), SITE(15859)), NM(493), SITE(15860))) - 0.05); set(b_17985, NM(493), Value(t24808), SITE(15861)); t24808; });
(void)({ const double t24809 = (num(get(get(S44_17975, NM(1062), SITE(15862)), NM(7), SITE(15863))) - 0.2); set(b_17985, NM(7), Value(t24809), SITE(15864)); t24809; });
(void)({ const double t24810 = 1.2; set(b_17985, NM(145), Value(t24810), SITE(15865)); t24810; });
(void)(co_await Each{({ const Value t24811 = S44_17975; ({ const Value t24812[] = {Value(function(w1621, "", 0, {S44_17975}, 2)), Value(16.0)}; invoke(t24811, NM(1142), SITE(15866), t24812, uint32_t(2)); }); })});
(void)({ const Value t24813 = S44_17975; ({ const Value t24814[] = {TX(1602), Value((-6.0)), b_17985}; invoke(t24813, NM(1113), SITE(15867), t24814, uint32_t(3)); }); });
(void)({ const double t24815 = 0.0; set(b_17985, NM(145), Value(t24815), SITE(15868)); t24815; });
(void)({ const Value t24816 = get(G.Z_2151, NM(450), SITE(15869)); set(b_17985, NM(493), t24816, SITE(15870)); t24816; });
}
}
(void)({ const bool t24817 = true; set(f3_17978, NM(1135), Value(t24817), SITE(15871)); t24817; });
Value m3_17979 = ({ const Value t24818 = S44_17975; ({ const Value t24819[] = {TX(1363), TX(9)}; invoke(t24818, NM(1129), SITE(15872), t24819, uint32_t(2)); }); });
(void)({ const Value t24820 = TX(1077); set(m3_17979, NM(84), t24820, SITE(15873)); t24820; });
(void)(co_await Each{({ const Value t24821 = m3_17979; ({ const Value t24822[] = {add(get(S44_17975, NM(7), SITE(15874)), Value(2.6)), get(S44_17975, NM(493), SITE(15875)), made(SHAPE(281), {Value(true)})}; invoke(t24821, NM(1127), SITE(15876), t24822, uint32_t(3)); }); })});
(void)({ const Value t24823 = S44_17975; ({ const Value t24824[] = {TX(1506), Value((-8.0)), m3_17979}; invoke(t24823, NM(1113), SITE(15877), t24824, uint32_t(3)); }); });
(void)({ const Value t24825 = l_17976; ({ const Value t24826[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t24825, NM(21), SITE(15878), t24826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24827 = S44_17975; ({ Arr* t24828 = array(2); t24828->push(({ const Value t24829 = m3_17979; ({ const Value t24830[] = {TX(617), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24829, NM(1131), SITE(15879), t24830, uint32_t(3)); }); })); spread(t24828, ({ const Value t24831 = l_17976; ({ const Value t24832[] = {Value(function(w1623, "", 1, {S44_17975}, 2))}; invoke(t24831, NM(16), SITE(15880), t24832, uint32_t(1)); }); })); const Value t24828r = invoke(t24827, NM(292), SITE(15881), t24828->a, uint32_t(t24828->n)); keep(t24828); t24828r; }); })});
(void)(co_await Each{({ const Value t24833 = m3_17979; ({ const Value t24834[] = {TX(1209), Value(3.0)}; invoke(t24833, NM(1131), SITE(15882), t24834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24835 = m3_17979; ({ const Value t24836[] = {Value(1.0)}; invoke(t24835, NM(143), SITE(15883), t24836, uint32_t(1)); }); })});
co_return undefined;
}
Value w1617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65920
static Sleeper g1628(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_17989 = c.fn->held_()[0]; const Value S44_17988 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24909 = e_17989; ({ const Value t24910[] = {add(element(get(S44_17988, NM(603), SITE(15941)), 1.0), Value(6.0)), get(S44_17988, NM(493), SITE(15942)), made(SHAPE(270), {Value(1.2)})}; invoke(t24909, NM(1127), SITE(15943), t24910, uint32_t(3)); }); })});
(void)({ const bool t24911 = true; set(e_17989, NM(1135), Value(t24911), SITE(15944)); t24911; });
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66425
static Sleeper g1685(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18130 = c[0]; 
Value a2_18131 = ({ const Value t25819 = S44_18130; ({ const Value t25820[] = {({ const Value t25821 = S44_18130; ({ const Value t25822[] = {TX(1135), TX(1119), TX(1342)}; invoke(t25821, NM(1128), SITE(16532), t25822, uint32_t(3)); }); }), ({ const Value t25823 = S44_18130; ({ const Value t25824[] = {TX(13), TX(9)}; invoke(t25823, NM(1128), SITE(16533), t25824, uint32_t(2)); }); })}; invoke(t25819, NM(1129), SITE(16534), t25820, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25825 = a2_18131; ({ const Value t25826[] = {add(get(G.WC_2107, NM(129), SITE(16535)), Value(0.85)), get(G.Z_2151, NM(621), SITE(16536))}; invoke(t25825, NM(1127), SITE(16537), t25826, uint32_t(2)); }); })});
(void)({ const double t25827 = (-1.0); set(a2_18131, NM(370), Value(t25827), SITE(16538)); t25827; });
(void)(co_await Each{({ const Value t25828 = a2_18131; ({ const Value t25829[] = {TX(117), Value(2.0)}; invoke(t25828, NM(1131), SITE(16539), t25829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25830 = a2_18131; ({ const Value t25831[] = {TX(1122), ({ const Value t25832 = S44_18130; ({ const Value t25833[] = {Value(7.0), Value(12.0)}; invoke(t25832, NM(126), SITE(16540), t25833, uint32_t(2)); }); }), made(SHAPE(181), {TX(1211)})}; invoke(t25830, NM(1131), SITE(16541), t25831, uint32_t(3)); }); })});
(void)({ const Value t25834 = S44_18130; ({ const Value t25835[] = {TX(1437), Value((-26.0)), a2_18131}; invoke(t25834, NM(1113), SITE(16542), t25835, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25836 = a2_18131; ({ const Value t25837[] = {TX(1234), Value(1.8)}; invoke(t25836, NM(1131), SITE(16543), t25837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25838 = a2_18131; ({ const Value t25839[] = {TX(1138), Value(1.6), made(SHAPE(181), {TX(1227)})}; invoke(t25838, NM(1131), SITE(16544), t25839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25840 = a2_18131; invoke(t25840, NM(143), SITE(16545), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1685(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1685(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67214
Value w1778(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18407 = c[0]; 
return ({ const Value t27602 = a2_18407; ({ const Value t27603[] = {Value(0.0), G.slow2_2145}; invoke(t27602, NM(143), SITE(17672), t27603, uint32_t(2)); }); });
}
// function 67270
Value w1788(const Call& c) { (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value q2_18433 = c[0]; 
(void)({ const bool t27753 = true; set(q2_18433, NM(1135), Value(t27753), SITE(17765)); t27753; });
(void)({ const Value t27754 = S44_18426; ({ const Value t27755[] = {TX(25), get(q2_18433, NM(7), SITE(17766)), get(q2_18433, NM(493), SITE(17767)), Value(90.0), made(SHAPE(356), {get(q2_18433, NM(111), SITE(17768)), get(q2_18433, NM(512), SITE(17769))})}; invoke(t27754, NM(1140), SITE(17770), t27755, uint32_t(5)); }); });
return undefined;
}
// function 67278
Value w1791(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18435 = c.fn->held_()[0];  Value a2_18437 = c[0]; Value i_18438 = c[1]; 
return ({ const Value t27782 = a2_18437; ({ const Value t27783[] = {Value(({ double t27784 = (num(get(S44_18435, NM(7), SITE(17783))) - 1.5); (t27784 + (num(i_18438) * 1.5)); })), get(S44_18435, NM(493), SITE(17784)), G.slow2_2145}; invoke(t27782, NM(1127), SITE(17785), t27783, uint32_t(3)); }); });
}
// function 68806
static Sleeper g1824(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18594 = c[0]; 
const Value t28686 = listOf(({ const Value t28685[] = {S44_18594, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28685, uint32_t(3)); })); Value a2_18595 = element(t28686, 0.0); Value b_18596 = element(t28686, 1.0); Value t_18597 = ({ const Value t28687 = S44_18594; ({ const Value t28688[] = {TX(1770), Value((num(get(S44_18594, NM(7), SITE(18388))) - 1.8)), get(S44_18594, NM(493), SITE(18389))}; invoke(t28687, NM(411), SITE(18390), t28688, uint32_t(3)); }); });
(void)({ const bool t28689 = true; set(t_18597, NM(1158), Value(t28689), SITE(18391)); t28689; });
(void)(co_await Each{({ const Value t28690 = a2_18595; ({ const Value t28691[] = {Value((num(get(S44_18594, NM(7), SITE(18392))) - 2.2)), get(S44_18594, NM(493), SITE(18393)), G.slow3_2163}; invoke(t28690, NM(1127), SITE(18394), t28691, uint32_t(3)); }); })});
(void)({ const bool t28692 = false; set(t_18597, NM(1158), Value(t28692), SITE(18395)); t28692; });
(void)({ const double t28693 = 1.0; set(a2_18595, NM(370), Value(t28693), SITE(18396)); t28693; });
(void)({ const Value t28694 = TX(1389); set(b_18596, NM(84), t28694, SITE(18397)); t28694; });
(void)({ const Value t28695 = S44_18594; ({ const Value t28696[] = {({ const Value t28697 = b_18596; ({ const Value t28698[] = {add(get(S44_18594, NM(7), SITE(18398)), Value(2.4)), get(S44_18594, NM(493), SITE(18399)), G.slow3_2163}; invoke(t28697, NM(1127), SITE(18400), t28698, uint32_t(3)); }); })}; invoke(t28695, NM(453), SITE(18401), t28696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28699 = a2_18595; ({ const Value t28700[] = {TX(117), Value(5.0)}; invoke(t28699, NM(1131), SITE(18402), t28700, uint32_t(2)); }); })});
(void)({ const double t28701 = (-1.0); set(b_18596, NM(370), Value(t28701), SITE(18403)); t28701; });
{ double i_18598 = 0.0;
for (; ({ double t28705 = i_18598; less(Value(t28705), ({ const Value t28703 = S44_18594; ({ const Value t28704[] = {Value(2.0), Value(3.0)}; invoke(t28703, NM(1128), SITE(18404), t28704, uint32_t(2)); }); }), 0); }); (i_18598 = (i_18598 + 1.0))) {
{
(void)(co_await Each{({ const Value t28706 = S44_18594; ({ const Value t28707[] = {({ const Value t28708 = a2_18595; ({ const Value t28709[] = {TX(1414), ({ const Value t28710 = S44_18594; ({ const Value t28711[] = {Value(3.0), Value(5.0)}; invoke(t28710, NM(126), SITE(18405), t28711, uint32_t(2)); }); })}; invoke(t28708, NM(1131), SITE(18406), t28709, uint32_t(2)); }); }), ({ const Value t28712 = b_18596; ({ const Value t28713[] = {TX(1375), Value(4.0), made(SHAPE(181), {TX(1389)})}; invoke(t28712, NM(1131), SITE(18407), t28713, uint32_t(3)); }); })}; invoke(t28706, NM(292), SITE(18408), t28707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28714 = a2_18595; ({ const Value t28715[] = {({ const Value t28716 = S44_18594; ({ const Value t28717[] = {TX(1413), TX(925)}; invoke(t28716, NM(1128), SITE(18409), t28717, uint32_t(2)); }); }), Value(1.4)}; invoke(t28714, NM(1131), SITE(18410), t28715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28718 = b_18596; ({ const Value t28719[] = {({ Value t28722 = get(b_18596, NM(7), SITE(18411)); add(t28722, ({ const Value t28720 = S44_18594; ({ const Value t28721[] = {Value((-0.5)), Value(0.6)}; invoke(t28720, NM(126), SITE(18412), t28721, uint32_t(2)); }); })); }), get(S44_18594, NM(493), SITE(18413)), G.slow3_2163}; invoke(t28718, NM(1127), SITE(18414), t28719, uint32_t(3)); }); })});
(void)({ const double t28723 = (-1.0); set(b_18596, NM(370), Value(t28723), SITE(18415)); t28723; });
}
} }
(void)(co_await Each{({ const Value t28724 = a2_18595; ({ const Value t28725[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28724, NM(1131), SITE(18416), t28725, uint32_t(3)); }); })});
(void)({ const bool t28726 = true; set(t_18597, NM(1135), Value(t28726), SITE(18417)); t28726; });
(void)(co_await Each{({ const Value t28727 = S44_18594; ({ const Value t28728[] = {({ const Value t28729 = a2_18595; ({ const Value t28730[] = {Value(1.0), G.slow3_2163}; invoke(t28729, NM(143), SITE(18418), t28730, uint32_t(2)); }); }), ({ const Value t28731 = b_18596; ({ const Value t28732[] = {Value(1.0), G.slow3_2163}; invoke(t28731, NM(143), SITE(18419), t28732, uint32_t(2)); }); })}; invoke(t28727, NM(292), SITE(18420), t28728, uint32_t(2)); }); })});
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 69236
Value f1899(Value t_18782, Value x2_18783, Value z2_18784) { 
return (less(z2_18784, Value(25.42), 1) ? listed({listed({add(t_18782, Value((less(x2_18783, t_18782, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18782, Value((less(x2_18783, t_18782, 0) ? (-2.12) : 2.12))), z2_18784})}) : listed({listed({x2_18783, Value(24.3)})}));
}
// function 69376
Value w1909(const Call& c) { (void)c;   const Value last4_18860 = c.fn->held_()[0];  Value q2_18886 = c[0]; 
return Value(((num(q2_18886) * num(last4_18860)) > 0.0));
}
// paintMarks 71947
Value f1939(Value where_19083, Value q2_18986, bool big4_18991, Value name_18981, Value c2_18980, Value C7_18989) { 
if ((!truthy(get(q2_18986, NM(1215), SITE(19668))) || ((!big4_18991 && !equal(name_18981, TX(1792))) && !equal(name_18981, TX(1791))))) {
return undefined;
}
(void)({ const Value t30334 = c2_18980; invoke(t30334, NM(35), SITE(19669), nullptr, uint32_t(0)); });
(void)({ const Value t30335 = c2_18980; ({ const Value t30336[] = {(equal(where_19083, TX(74)) ? get(q2_18986, NM(129), SITE(19670)) : get(q2_18986, NM(140), SITE(19671)))}; invoke(t30335, NM(121), SITE(19672), t30336, uint32_t(1)); }); });
for (Walk t30337(get(q2_18986, NM(1215), SITE(19673))); t30337.next();) { const Value t30338 = listOf(t30337.now()); Value W9_19084 = element(t30338, 0.0); Value how_19085 = element(t30338, 1.0); Value p_19086 = element(t30338, 2.0); Value col_19087 = element(t30338, 3.0); Value T6_19088 = element(t30338, 4.0);
if (equal(W9_19084, where_19083)) {
{
if (equal(how_19085, TX(250))) {
{
(void)({ const Value t30339 = element(C7_18989, col_19087); set(c2_18980, NM(27), t30339, SITE(19674)); t30339; });
(void)({ const Value t30340 = c2_18980; ({ const Value t30341[] = {p_19086}; invoke(t30340, NM(204), SITE(19675), t30341, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30342 = element(C7_18989, col_19087); set(c2_18980, NM(289), t30342, SITE(19676)); t30342; });
(void)({ const Value t30343 = T6_19088; set(c2_18980, NM(290), t30343, SITE(19677)); t30343; });
(void)({ const Value t30344 = c2_18980; ({ const Value t30345[] = {p_19086}; invoke(t30344, NM(291), SITE(19678), t30345, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30346 = c2_18980; invoke(t30346, NM(40), SITE(19679), nullptr, uint32_t(0)); });
return undefined;
}
// chevron 72468
Value f1952(Value K2_19176, Value x_19177, double y_19178, double m3_19179, Value paint4_19180, Value shines_19181, double smear_19182, Value big4_19183, Value look7_19184, Value bars7_19185) { if (missing(big4_19183)) big4_19183 = Value(1.0); if (missing(bars7_19185)) bars7_19185 = Value(0.0); 
const Value t30669 = K2_19176; needObject(t30669); Value c2_19186 = get(t30669, NM(186), SITE(20031)); Value css12_19187 = get(t30669, NM(555), SITE(20032)); double w_19188 = ((0.76 * num(big4_19183)) * m3_19179); double h4_19189 = w_19188; double y02_19190 = ((y_19178 - ((less(big4_19183, Value(1.0), 1) ? 0.95 : 0.75) * m3_19179)) - h4_19189); double soft9_19191 = ((smear_19182 * m3_19179) * 0.2); double l_19192 = (num(x_19177) - (w_19188 / 2.0)); double thin4_19193 = Jpow((w_19188 / (w_19188 + soft9_19191)), 0.7);
(void)({ const Value t30672 = ({ const Value t30670[] = {({ const Value t30671[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19180, undefined, t30671, uint32_t(1)); }), Value((0.9 * thin4_19193))}; call(css12_19187, undefined, t30670, uint32_t(2)); }); set(c2_19186, NM(289), t30672, SITE(20033)); t30672; });
(void)({ const double t30673 = Jmax(1.2, (0.06 * m3_19179)); set(c2_19186, NM(290), Value(t30673), SITE(20034)); t30673; });
(void)({ const Value t30674 = c2_19186; invoke(t30674, NM(119), SITE(20035), nullptr, uint32_t(0)); });
for (Walk t30675(listed({Value((-0.22)), Value(0.22)})); t30675.next();) { Value e_19194 = t30675.now();
{
(void)({ const Value t30676 = c2_19186; ({ const Value t30677[] = {add(x_19177, Value((num(e_19194) * m3_19179))), Value(y_19178)}; invoke(t30676, NM(326), SITE(20036), t30677, uint32_t(2)); }); });
(void)({ const Value t30678 = c2_19186; ({ const Value t30679[] = {add(x_19177, Value((num(e_19194) * m3_19179))), Value((y02_19190 + h4_19189))}; invoke(t30678, NM(276), SITE(20037), t30679, uint32_t(2)); }); });
}
}
(void)({ const Value t30680 = c2_19186; invoke(t30680, NM(291), SITE(20038), nullptr, uint32_t(0)); });
(void)({ const Value t30683 = ({ const Value t30681[] = {({ const Value t30682[] = {(truthy(look7_19184) ? element(look7_19184, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19181, undefined, t30682, uint32_t(1)); }), Value((0.96 * thin4_19193))}; call(css12_19187, undefined, t30681, uint32_t(2)); }); set(c2_19186, NM(27), t30683, SITE(20039)); t30683; });
(void)({ const Value t30684 = c2_19186; ({ const Value t30685[] = {Value((l_19192 - (soft9_19191 / 2.0))), Value(y02_19190), Value((w_19188 + soft9_19191)), Value(h4_19189)}; invoke(t30684, NM(46), SITE(20040), t30685, uint32_t(4)); }); });
if ((soft9_19191 < w_19188)) {
{
(void)({ const Value t30686 = c2_19186; invoke(t30686, NM(35), SITE(20041), nullptr, uint32_t(0)); });
(void)({ const Value t30687 = c2_19186; invoke(t30687, NM(119), SITE(20042), nullptr, uint32_t(0)); });
(void)({ const Value t30688 = c2_19186; ({ const Value t30689[] = {Value(l_19192), Value(y02_19190), Value(w_19188), Value(h4_19189)}; invoke(t30688, NM(120), SITE(20043), t30689, uint32_t(4)); }); });
(void)({ const Value t30690 = c2_19186; invoke(t30690, NM(121), SITE(20044), nullptr, uint32_t(0)); });
(void)({ const Value t30693 = ({ const Value t30691[] = {({ const Value t30692[] = {(truthy(look7_19184) ? element(look7_19184, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19181, undefined, t30692, uint32_t(1)); }), Value((0.95 * thin4_19193))}; call(css12_19187, undefined, t30691, uint32_t(2)); }); set(c2_19186, NM(27), t30693, SITE(20045)); t30693; });
(void)({ const Value t30694 = c2_19186; invoke(t30694, NM(119), SITE(20046), nullptr, uint32_t(0)); });
if (truthy(bars7_19185)) {
{ double i_19195 = 0.0;
for (; less(Value(i_19195), bars7_19185, 0); (i_19195 = (i_19195 + 1.0))) {
{
Value a2_19196 = add(x_19177, Value(((({ double t30696 = i_19195; (t30696 - ((num(bars7_19185) - 1.0) / 2.0)); }) * 0.32) * w_19188)));
(void)({ const Value t30697 = c2_19186; ({ const Value t30698[] = {Value((num(a2_19196) - (0.22 * w_19188))), Value((y02_19190 + (0.88 * h4_19189)))}; invoke(t30697, NM(326), SITE(20047), t30698, uint32_t(2)); }); });
(void)({ const Value t30699 = c2_19186; ({ const Value t30700[] = {Value((num(a2_19196) - (0.04 * w_19188))), Value((y02_19190 + (0.88 * h4_19189)))}; invoke(t30699, NM(276), SITE(20048), t30700, uint32_t(2)); }); });
(void)({ const Value t30701 = c2_19186; ({ const Value t30702[] = {add(a2_19196, Value((0.22 * w_19188))), Value((y02_19190 + (0.12 * h4_19189)))}; invoke(t30701, NM(276), SITE(20049), t30702, uint32_t(2)); }); });
(void)({ const Value t30703 = c2_19186; ({ const Value t30704[] = {add(a2_19196, Value((0.04 * w_19188))), Value((y02_19190 + (0.12 * h4_19189)))}; invoke(t30703, NM(276), SITE(20050), t30704, uint32_t(2)); }); });
(void)({ const Value t30705 = c2_19186; invoke(t30705, NM(277), SITE(20051), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30706(listed({Value(0.05), Value(0.52)})); t30706.next();) { Value e_19197 = t30706.now();
{
double a2_19198 = (l_19192 + (num(e_19197) * w_19188)); double t_19199 = (0.22 * w_19188); double p_19200 = (0.26 * w_19188);
(void)({ const Value t30707 = c2_19186; ({ const Value t30708[] = {Value(a2_19198), Value(y02_19190)}; invoke(t30707, NM(326), SITE(20052), t30708, uint32_t(2)); }); });
(void)({ const Value t30709 = c2_19186; ({ const Value t30710[] = {Value((a2_19198 + t_19199)), Value(y02_19190)}; invoke(t30709, NM(276), SITE(20053), t30710, uint32_t(2)); }); });
(void)({ const Value t30711 = c2_19186; ({ const Value t30712[] = {Value(((a2_19198 + t_19199) + p_19200)), Value((y02_19190 + (h4_19189 / 2.0)))}; invoke(t30711, NM(276), SITE(20054), t30712, uint32_t(2)); }); });
(void)({ const Value t30713 = c2_19186; ({ const Value t30714[] = {Value((a2_19198 + t_19199)), Value((y02_19190 + h4_19189))}; invoke(t30713, NM(276), SITE(20055), t30714, uint32_t(2)); }); });
(void)({ const Value t30715 = c2_19186; ({ const Value t30716[] = {Value(a2_19198), Value((y02_19190 + h4_19189))}; invoke(t30715, NM(276), SITE(20056), t30716, uint32_t(2)); }); });
(void)({ const Value t30717 = c2_19186; ({ const Value t30718[] = {Value((a2_19198 + p_19200)), Value((y02_19190 + (h4_19189 / 2.0)))}; invoke(t30717, NM(276), SITE(20057), t30718, uint32_t(2)); }); });
(void)({ const Value t30719 = c2_19186; invoke(t30719, NM(277), SITE(20058), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30720 = c2_19186; invoke(t30720, NM(204), SITE(20059), nullptr, uint32_t(0)); });
(void)({ const Value t30721 = c2_19186; invoke(t30721, NM(40), SITE(20060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78432
Value w2047(const Call& c) { (void)c;   const double lo_20435 = num(c.fn->held_()[0]); const double hi_20436 = num(c.fn->held_()[1]);  Value p2_20439 = c[0]; 
return ({ const Value t32987 = p2_20439; ({ const Value t32988[] = {Value((-0.13)), Value(lo_20435), Value(0.26), Value((hi_20436 - lo_20435)), TX(1885), Value(0.0), Value(0.02)}; invoke(t32987, NM(61), SITE(21293), t32988, uint32_t(7)); }); });
}
// holes2 79917
Value f2153(double w_21195, Value a2_21196, Value b_21197, Value smear_21157, Value A_3_21175) { Globals& G = *now_; 
Value l_21198 = Value(array());
if (less(smear_21157, Value(5.0), 0)) {
{
{ double j_21199 = std::floor((num(a2_21196) / G.CELL6_1813));
for (; less(Value(({ double t34373 = j_21199; (t34373 * G.CELL6_1813); })), b_21197, 0); (j_21199 = (j_21199 + 1.0))) {
for (Walk t34374(({ const Value t34375 = A_3_21175; ({ const Value t34376[] = {Value(j_21199), Value(w_21195)}; invoke(t34375, NM(1421), SITE(22144), t34376, uint32_t(2)); }); })); t34374.next();) { Value g_21200 = t34374.now();
if ((less(element(g_21200, 1.0), a2_21196, 1) && less(element(g_21200, 0.0), b_21197, 0))) {
(void)({ const Value t34377 = l_21198; ({ const Value t34378[] = {g_21200}; invoke(t34377, NM(2), SITE(22145), t34378, uint32_t(1)); }); });
}
}
} }
}
}
return l_21198;
}
// function 79994
Value w2163(const Call& c) { (void)c;   const Value rim0_21185 = c.fn->held_()[0]; const Value Q6_21160 = c.fn->held_()[1];  Value i_21258 = c[0]; 
return Value(f2161(element(Q6_21160, i_21258)));
}
// r4 82259
Value f2269(double q2_22385, Value world_22023, Box* i_22375, Box* j_22376) { Globals& G = *now_; 
return ({ const Value t37348[] = {get(world_22023, NM(492), SITE(23932)), Value((921.0 + q2_22385)), i_22375->v, j_22376->v}; call(G.hash_268, undefined, t37348, uint32_t(4)); });
}
// riverOf 83813
Value f2375(double X_23207, Value z_23208, Box* land2_22039) { 
return ({ const Value t39161 = ({ const Value t39160 = get(land2_22039->v, NM(1495), SITE(24887)); truthy(t39160) ? t39160 : Value(array()); }); ({ const Value t39162[] = {Value(function(w2376, "", 1, {Value(X_23207), z_23208, Value(reinterpret_cast<uint64_t>(land2_22039), 0)}, 2))}; invoke(t39161, NM(73), SITE(24888), t39162, uint32_t(1)); }); });
}
// function 84005
Value w2391(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23315 = c.fn->held_()[0]; const Value name_23316 = c.fn->held_()[1]; Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23346 = c[0]; 
Value T7_23347 = element(l_23315, add(i_23346, Value(3.0))); double w2_23348 = Jmax(0.6, (num(T7_23347) * 0.024));
if (truthy(({ const bool t39557 = less(T7_23347, Value(13.0), 0); t39557 ? Value(t39557) : ({ const Value t39556 = ({ const bool t39555 = !truthy(get(element(l_23315, i_23346), NM(52), SITE(25149))); !t39555 ? Value(t39555) : element(G.STEM_2649, name_23316); }); !truthy(t39556) ? t39556 : Value(!equal(name_23316, TX(538))); }); }))) {
return undefined;
}
Value up6_23349 = (equal(name_23316, TX(538)) ? Value(0.64) : ({ const Value t39558[] = {element(l_23315, i_23346)}; call(G.topOf_2659, undefined, t39558, uint32_t(1)); })); double h5_23350 = ((w2_23348 / 2.0) / num(T7_23347));
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39559 = WX_22080->v; ({ const Value t39560[] = {element(l_23315, add(i_23346, Value(1.0))), element(l_23315, add(i_23346, Value(4.0))), name_23316}; invoke(t39559, NM(708), SITE(25150), t39560, uint32_t(3)); }); }));
}
(void)({ const Value t39561[] = {c2_22021->v, ({ const Value t39562 = get(element(l_23315, i_23346), NM(52), SITE(25151)); truthy(t39562) ? t39562 : listed({listed({Value((-h5_23350)), Value(0.0)}), listed({Value((-h5_23350)), up6_23349}), listed({Value(h5_23350), up6_23349}), listed({Value(h5_23350), Value(0.0)})}); }), element(l_23315, add(i_23346, Value(1.0))), element(l_23315, add(i_23346, Value(2.0))), T7_23347}; call(G.poly_2672, undefined, t39561, uint32_t(5)); });
return undefined;
}
// function 85331
Value w2469(const Call& c) { (void)c;   const double X_23952 = num(c.fn->held_()[0]);  Value i_23953 = c[0]; 
return Value(((equal(get(i_23953, NM(83), SITE(26159)), TX(492)) && less(Value(X_23952), get(i_23953, NM(103), SITE(26160)), 1)) && less(Value(X_23952), get(i_23953, NM(101), SITE(26161)), 0)));
}
// function 87785
Value w2730(const Call& c) { (void)c;   const Value R6_25331 = c.fn->held_()[0]; Box* u_25351 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25328 = c.fn->held_()[2]; const Value K2_25325 = c.fn->held_()[3];  Value z_25352 = c[0]; Value n3_25353 = c[1]; 
Value X_25354 = ({ Value t44182 = ({ const Value t44177 = R6_25331; ({ const Value t44178[] = {z_25352}; invoke(t44177, NM(477), SITE(28008), t44178, uint32_t(1)); }); }); add(t44182, Value((({ Value t44181 = u_25351->v; (num(t44181) * num(({ const Value t44179 = R6_25331; ({ const Value t44180[] = {z_25352}; invoke(t44179, NM(4), SITE(28009), t44180, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44183 = c2_25328; const Value t44184 = element(t44183, (truthy(n3_25353) ? TX(257) : TX(258))); ({ const Value t44185[] = {({ const Value t44186 = K2_25325; ({ const Value t44187[] = {X_25354, z_25352}; invoke(t44186, NM(592), SITE(28010), t44187, uint32_t(2)); }); }), ({ const Value t44188 = K2_25325; ({ const Value t44189[] = {({ const Value t44190 = get(K2_25325, NM(104), SITE(28011)); ({ const Value t44191[] = {X_25354, z_25352}; invoke(t44190, NM(81), SITE(28012), t44191, uint32_t(2)); }); }), z_25352}; invoke(t44188, NM(593), SITE(28013), t44189, uint32_t(2)); }); })}; call(t44184, t44183, t44185, uint32_t(2)); }); });
return undefined;
}
// skyline2 92036
Value f2868(Value K2_26315, Value zr_26316) { Globals& G = *now_; 
const Value t46023 = K2_26315; needObject(t46023); Value world_26317 = get(t46023, NM(500), SITE(29155)); Value sd_26318 = get(world_26317, NM(492), SITE(29156)); Value on14_26319 = ({ const Value t46024[] = {K2_26315, TX(2108)}; call(G.share3_2893, undefined, t46024, uint32_t(2)); }); Value towns2_26320 = ({ const Value t46025 = get(K2_26315, NM(450), SITE(29157)); ({ const Value t46026[] = {Value(function(w2869, "", 1, {}, 2))}; invoke(t46025, NM(70), SITE(29158), t46026, uint32_t(1)); }); }); Value great__26321 = ({ const Value t46027 = towns2_26320; ({ const Value t46028[] = {Value(function(w2870, "", 1, {K2_26315}, 2))}; invoke(t46027, NM(206), SITE(29159), t46028, uint32_t(1)); }); });
Value set__26323 = (equal(zr_26316, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26316, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46029(set__26323); t46029.next();) { const Value t46030 = listOf(t46029.now()); Value z_26331 = element(t46030, 0.0); Value G22_26332 = element(t46030, 1.0); Value lo_26333 = element(t46030, 2.0); Value hi_26334 = element(t46030, 3.0); Value w0_26335 = element(t46030, 4.0); Value w1_26336 = element(t46030, 5.0); Value p_26337 = element(t46030, 6.0);
{
double m3_26338 = ({ Value t46031 = get(K2_26315, NM(116), SITE(29160)); (num(t46031) / num(add(z_26331, get(K2_26315, NM(587), SITE(29161))))); }); Value xl_26339 = ({ const Value t46032 = K2_26315; ({ const Value t46033[] = {get(K2_26315, NM(103), SITE(29162)), z_26331}; invoke(t46032, NM(592), SITE(29163), t46033, uint32_t(2)); }); }); double a2_26340 = (std::floor((({ Value t46034 = get(K2_26315, NM(103), SITE(29164)); (num(t46034) - ((num(xl_26339) - num(get(get(K2_26315, NM(476), SITE(29165)), NM(7), SITE(29166)))) / m3_26338)); }) / num(G22_26332))) - 2.0); double b_26341 = (std::ceil((num(({ Value t46035 = get(K2_26315, NM(103), SITE(29167)); add(t46035, Value(((num(get(K2_26315, NM(595), SITE(29168))) - num(xl_26339)) / m3_26338))); })) / num(G22_26332))) + 1.0);
{ Box* g_26342 = box(Value(a2_26340));
for (bool t46036 = false;; t46036 = true) { if (t46036) { g_26342 = box(g_26342->v); (g_26342->v = Value((num(g_26342->v) + 1.0)));
 } if (!less(g_26342->v, Value(b_26341), 2)) break;
{
Value r4_26343 = Value(function(w2874, "r4", 1, {sd_26318, zr_26316, Value(reinterpret_cast<uint64_t>(g_26342), 0)}, 2)); double X_26344 = (num(({ Value t46037 = g_26342->v; add(t46037, Value((0.24 * num(f2874(Value(1.0), sd_26318, zr_26316, g_26342))))); })) * num(G22_26332)); Value W9_26345 = ({ const Value t46038[] = {w0_26335, w1_26336, f2874(Value(2.0), sd_26318, zr_26316, g_26342)}; call(G.mix3_265, undefined, t46038, uint32_t(3)); }); Value H7_26346 = ({ const Value t46039[] = {lo_26333, hi_26334, Value(Jpow(num(f2874(Value(3.0), sd_26318, zr_26316, g_26342)), 1.3))}; call(G.mix3_265, undefined, t46039, uint32_t(3)); });
if ((((less(f2874(Value(0.0), sd_26318, zr_26316, g_26342), p_26337, 1) || less(({ const Value t46040[] = {Value((X_26344 + (num(W9_26345) / 2.0)))}; call(on14_26319, undefined, t46040, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46041 = towns2_26320; ({ const Value t46042[] = {Value(function(w2875, "", 1, {Value(X_26344), W9_26345}, 2))}; invoke(t46041, NM(73), SITE(29169), t46042, uint32_t(1)); }); }))) || !f2871(X_26344, W9_26345, z_26331, great__26321, K2_26315))) {
continue;
}
Value x_26347 = ({ const Value t46043 = K2_26315; ({ const Value t46044[] = {Value(X_26344), z_26331}; invoke(t46043, NM(592), SITE(29170), t46044, uint32_t(2)); }); }); Value y_26348 = add(({ const Value t46045 = K2_26315; ({ const Value t46046[] = {({ const Value t46047 = get(K2_26315, NM(104), SITE(29171)); ({ const Value t46048[] = {Value((X_26344 + (num(W9_26345) / 2.0))), z_26331}; invoke(t46047, NM(81), SITE(29172), t46048, uint32_t(2)); }); }), z_26331}; invoke(t46045, NM(593), SITE(29173), t46046, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26347, add(get(K2_26315, NM(595), SITE(29174)), Value(20.0)), 1) || ({ Value t46049 = add(x_26347, Value((num(W9_26345) * m3_26338))); less(t46049, Value((num(get(get(K2_26315, NM(476), SITE(29175)), NM(7), SITE(29176))) - 20.0)), 0); }))) {
continue;
}
double s2_26349 = double(i32(num(add(Value((num(g_26342->v) * 13.0)), zr_26316))) & i32(1023.0));
(void)({ const Value t46050 = K2_26315; ({ const Value t46051[] = {glue({TX(1718), zr_26316, TX(115), g_26342->v}), x_26347, y_26348, Value(m3_26338), listed({Value((-2.0)), add(H7_26346, Value(6.0)), add(W9_26345, Value(3.0)), Value((equal(zr_26316, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2876, "", 2, {zr_26316, W9_26345, H7_26346, Value(s2_26349), world_26317, Value(X_26344), towns2_26320, G22_26332, Value(reinterpret_cast<uint64_t>(g_26342), 0), sd_26318}, 2)), Value(function(w2877, "", 1, {x_26347, y_26348, Value(m3_26338), z_26331, r4_26343}, 2))}; invoke(t46050, NM(400), SITE(29177), t46051, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// carpet 96918
Value f2944(Value K2_26825) { Globals& G = *now_; 
Value v_26826 = get(get(K2_26825, NM(207), SITE(29817)), NM(65), SITE(29818));
if (less(v_26826, Value(0.05), 0)) {
return undefined;
}
const Value t47232 = K2_26825; needObject(t47232); Value c2_26827 = get(t47232, NM(186), SITE(29819)); double z_26828 = 47.0; double m3_26829 = ({ Value t47233 = get(K2_26825, NM(116), SITE(29820)); (num(t47233) / num(add(Value(z_26828), get(K2_26825, NM(587), SITE(29821))))); }); Value xl_26830 = ({ const Value t47234 = K2_26825; ({ const Value t47235[] = {get(K2_26825, NM(103), SITE(29822)), Value(z_26828)}; invoke(t47234, NM(592), SITE(29823), t47235, uint32_t(2)); }); }); double G22_26831 = 19.0; double a2_26832 = (std::floor((({ Value t47236 = get(K2_26825, NM(103), SITE(29824)); (num(t47236) - ((num(xl_26830) - num(get(get(K2_26825, NM(476), SITE(29825)), NM(7), SITE(29826)))) / m3_26829)); }) / G22_26831)) - 1.0); double b_26833 = (std::ceil((num(({ Value t47237 = get(K2_26825, NM(103), SITE(29827)); add(t47237, Value(((num(get(K2_26825, NM(595), SITE(29828))) - num(xl_26830)) / m3_26829))); })) / G22_26831)) + 1.0); double wet7_26834 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47238 = get(get(K2_26825, NM(501), SITE(29829)), NM(754), SITE(29830)); truthy(t47238) ? t47238 : Value(0.0); })))));
(void)({ const Value t47239 = c2_26827; invoke(t47239, NM(35), SITE(29831), nullptr, uint32_t(0)); });
(void)({ const Value t47240 = TX(742); set(c2_26827, NM(517), t47240, SITE(29832)); t47240; });
{ double i_26835 = a2_26832;
for (; (i_26835 <= b_26833); (i_26835 = (i_26835 + 1.0))) {
{
double X_26836 = (({ double t47243 = i_26835; (t47243 + (0.5 * num(({ const Value t47242[] = {get(get(K2_26825, NM(500), SITE(29833)), NM(492), SITE(29834)), Value(1935.0), Value(i_26835)}; call(G.hash_268, undefined, t47242, uint32_t(3)); })))); }) * G22_26831); Value on14_26837 = ({ const Value t47244 = get(K2_26825, NM(500), SITE(29835)); ({ const Value t47245[] = {Value(X_26836), call(G.LIGHTS_3039, undefined, nullptr, uint32_t(0))}; invoke(t47244, NM(267), SITE(29836), t47245, uint32_t(2)); }); });
if (less(on14_26837, Value(0.1), 0)) {
continue;
}
Value x_26838 = ({ const Value t47246 = K2_26825; ({ const Value t47247[] = {Value(X_26836), Value(z_26828)}; invoke(t47246, NM(592), SITE(29837), t47247, uint32_t(2)); }); }); Value y_26839 = add(({ const Value t47248 = K2_26825; ({ const Value t47249[] = {({ const Value t47250 = get(K2_26825, NM(500), SITE(29838)); ({ const Value t47251[] = {Value(X_26836)}; invoke(t47250, NM(42), SITE(29839), t47251, uint32_t(1)); }); }), Value(z_26828)}; invoke(t47248, NM(593), SITE(29840), t47249, uint32_t(2)); }); }), Value(2.0)); double R6_26840 = ((9.0 + (7.0 * num(({ const Value t47252[] = {get(get(K2_26825, NM(500), SITE(29841)), NM(492), SITE(29842)), Value(1936.0), Value(i_26835)}; call(G.hash_268, undefined, t47252, uint32_t(3)); })))) * m3_26829); Value q2_26841 = (truthy(double(i32(i_26835) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47253[] = {K2_26825, Value(double(i32(i_26835) & i32(31.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47253, uint32_t(3)); })); Value g_26842 = ({ const Value t47254 = c2_26827; ({ const Value t47255[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_26840)}; invoke(t47254, NM(44), SITE(29843), t47255, uint32_t(6)); }); });
(void)({ const Value t47256 = g_26842; ({ const Value t47257[] = {Value(0.0), ({ const Value t47258 = K2_26825; ({ const Value t47259[] = {q2_26841, Value((((0.3 * num(v_26826)) * num(on14_26837)) * wet7_26834))}; invoke(t47258, NM(555), SITE(29844), t47259, uint32_t(2)); }); })}; invoke(t47256, NM(45), SITE(29845), t47257, uint32_t(2)); }); });
(void)({ const Value t47260 = g_26842; ({ const Value t47261[] = {Value(1.0), ({ const Value t47262 = K2_26825; ({ const Value t47263[] = {q2_26841, Value(0.0)}; invoke(t47262, NM(555), SITE(29846), t47263, uint32_t(2)); }); })}; invoke(t47260, NM(45), SITE(29847), t47261, uint32_t(2)); }); });
(void)({ const Value t47264 = c2_26827; invoke(t47264, NM(35), SITE(29848), nullptr, uint32_t(0)); });
(void)({ const Value t47265 = c2_26827; ({ const Value t47266[] = {x_26838, y_26839}; invoke(t47265, NM(187), SITE(29849), t47266, uint32_t(2)); }); });
(void)({ const Value t47267 = c2_26827; ({ const Value t47268[] = {Value(1.0), Value(0.17)}; invoke(t47267, NM(188), SITE(29850), t47268, uint32_t(2)); }); });
(void)({ const Value t47269 = g_26842; set(c2_26827, NM(27), t47269, SITE(29851)); t47269; });
(void)({ const Value t47270 = c2_26827; ({ const Value t47271[] = {Value((-R6_26840)), Value((-R6_26840)), Value((2.0 * R6_26840)), Value((2.0 * R6_26840))}; invoke(t47270, NM(46), SITE(29852), t47271, uint32_t(4)); }); });
(void)({ const Value t47272 = c2_26827; invoke(t47272, NM(40), SITE(29853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47273 = c2_26827; invoke(t47273, NM(40), SITE(29854), nullptr, uint32_t(0)); });
return undefined;
}
// front 97757
Value w2978(const Call& c) { (void)c;   const double x_27001 = num(c.fn->held_()[0]); const double r4_27002 = num(c.fn->held_()[1]); const Value s2_27003 = c.fn->held_()[2]; const Value P15_26999 = c.fn->held_()[3]; const Value wood5_27004 = c.fn->held_()[4];   
return f2976((-0.7), 9.0, x_27001, r4_27002, s2_27003, P15_26999, wood5_27004);
}
// function 100395
Value w3060(const Call& c) { (void)c;     Value v_27668 = c[0]; 
return Value((num(v_27668) * 0.8));
}
// sells 103627
Value f3181(double a2_28703, double b_28704, double h4_28705, Value P15_28688, bool open11_28698, Value K2_28687, Value L5_28694, Value wood5_28700, double i_28691, Value mat5_28690, bool big4_28695, Value r4_28689, double X_28693, double w_28696) { Globals& G = *now_; 
(void)({ const Value t51283 = P15_28688; ({ const Value t51284[] = {Value(a2_28703), Value(0.1), Value((b_28704 - a2_28703)), Value(h4_28705), (open11_28698 ? ({ const Value t51285 = K2_28687; ({ const Value t51286[] = {({ const Value t51287 = K2_28687; ({ const Value t51288[] = {({ const Value t51289 = L5_28694; ({ const Value t51290[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51289, NM(193), SITE(32230), t51290, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28694, NM(65), SITE(32231)))))}; invoke(t51287, NM(556), SITE(32232), t51288, uint32_t(3)); }); })}; invoke(t51285, NM(555), SITE(32233), t51286, uint32_t(1)); }); }) : wood5_28700)}; invoke(t51283, NM(476), SITE(32234), t51284, uint32_t(5)); }); });
if (open11_28698) {
{ double e_28706 = 0.0;
for (; (e_28706 < ((b_28704 - a2_28703) / 0.8)); (e_28706 = (e_28706 + 1.0))) {
{
double x_28707 = ((a2_28703 + 0.2) + (e_28706 * 0.78)); Value k_28708 = ({ const Value t51292[] = {Value(i_28691), Value(e_28706)}; call(G.hash_268, undefined, t51292, uint32_t(2)); });
if (less(k_28708, Value(0.55), 0)) {
(void)({ const Value t51293 = P15_28688; ({ const Value t51294[] = {Value(x_28707), Value((h4_28705 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51295[] = {({ Value t51296 = G.FRUIT3_3236; element(t51296, Jmod(double(i32((i_28691 + e_28706)) & i32(255.0)), 5.0)); })}; call(mat5_28690, undefined, t51295, uint32_t(1)); }), Value(false)}; invoke(t51293, NM(476), SITE(32235), t51294, uint32_t(6)); }); });
} else {
(void)({ const Value t51297 = P15_28688; ({ const Value t51298[] = {Value(x_28707), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28708)))), ({ const Value t51299[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28690, undefined, t51299, uint32_t(1)); }), Value(false)}; invoke(t51297, NM(476), SITE(32236), t51298, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28695) {
(void)({ const Value t51300 = P15_28688; ({ const Value t51301[] = {({ const Value t51302 = global(NM(122), SITE(32237)); ({ const Value t51303[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3182, "", 2, {Value(a2_28703), Value(b_28704), Value(h4_28705)}, 2))}; invoke(t51302, NM(123), SITE(32238), t51303, uint32_t(2)); }); }), ({ const Value t51304[] = {K2_28687, Value(0.3)}; call(G.shade7_3255, undefined, t51304, uint32_t(2)); }), Value(0.6)}; invoke(t51300, NM(210), SITE(32239), t51301, uint32_t(3)); }); });
}
}
if ((open11_28698 && less(({ const Value t51305[] = {Value(11.0)}; call(r4_28689, undefined, t51305, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51306 = K2_28687; ({ const Value t51307[] = {Value((X_28693 + (w_28696 * (0.25 + (0.5 * num(({ const Value t51308[] = {Value(12.0)}; call(r4_28689, undefined, t51308, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51309 = object(3); copyInto(t51309, ({ const Value t51310 = K2_28687; ({ const Value t51311[] = {Value(i_28691)}; invoke(t51310, NM(631), SITE(32240), t51311, uint32_t(1)); }); })); t51309->put(NM(361), (less(({ const Value t51312[] = {Value(13.0)}; call(r4_28689, undefined, t51312, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t51309->put(NM(370), Value((less(({ const Value t51313[] = {Value(14.0)}; call(r4_28689, undefined, t51313, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51309}; })}; invoke(t51306, NM(505), SITE(32241), t51307, uint32_t(3)); }); });
}
return undefined;
}
// function 111347
Value w3311(const Call& c) { (void)c;     Value x_29930 = c[0]; 
return listed({listed({x_29930, Value(0.0)}), listed({x_29930, Value(0.8)})});
}
// lockWord 115263
Value f3394(Value w_30664, Value s2_30665) { Globals& G = *now_; 
Value q2_30666 = ({ const Value t55612[] = {w_30664, s2_30665}; call(G.lockAt_3589, undefined, t55612, uint32_t(2)); });
if (!truthy(q2_30666)) {
return TX(2);
}
Value S44_30667 = ({ const Value t55613[] = {w_30664, q2_30666}; call(G.lockState_3597, undefined, t55613, uint32_t(2)); }); Value i_30668 = ({ const Value t55614[] = {q2_30666, s2_30665}; call(G.roomAt_3593, undefined, t55614, uint32_t(2)); });
if (!truthy(get(q2_30666, NM(271), SITE(34669)))) {
return TX(2290);
}
double h4_30669 = Jround((1013.0 * num(f3371(w_30664, s2_30665, undefined))));
return ((less(i_30668, Value(0.0), 0) || less(i_30668, get(q2_30666, NM(1711), SITE(34672)), 3)) ? TX(2) : ({ Value t55615 = glue({TX(2291), Value(h4_30669), TX(2292)}); add(t55615, (less(element(get(S44_30667, NM(550), SITE(34671)), i_30668), Value(0.02), 1) ? TX(2293) : (less(element(get(S44_30667, NM(550), SITE(34670)), i_30668), Value((-0.02)), 0) ? TX(2294) : TX(2)))); }));
}
Value w3394(const Call& c) { (void)c;  return Value(f3394(c[0], c[1])); }
// function 117676
Value w3528(const Call& c) { (void)c;   const double T6_31488 = num(c.fn->held_()[0]); const Value h4_31461 = c.fn->held_()[1]; const double v_31493 = num(c.fn->held_()[2]);  Value B14_31495 = c[0]; 
return ({ Value t57584 = get(h4_31461, NM(83), SITE(35874)); f3554(B14_31495, T6_31488, t57584, add(get(h4_31461, NM(492), SITE(35875)), Value(v_31493))); });
}
// due 118462
Value f3615(Value seed2_32024, Value kind3_32025, Value time_32026) { Globals& G = *now_; 
Value q2_32027 = element(G.SKY3_3732, kind3_32025); Value k_32028 = element(G.NO_3733, kind3_32025); double n3_32029 = std::floor((num(time_32026) / num(get(q2_32027, NM(1747), SITE(36670))))); Value r4_32030 = Value(function(w3616, "r4", 1, {seed2_32024, k_32028, Value(n3_32029)}, 2));
if (({ Value t58794 = f3616(Value(0.0), seed2_32024, k_32028, n3_32029); less(t58794, get(q2_32027, NM(87), SITE(36671)), 1); })) {
return null;
}
Value last4_32031 = ({ Arr* t58795 = array(2); spread(t58795, get(q2_32027, NM(1286), SITE(36672))); t58795->push(f3616(Value(1.0), seed2_32024, k_32028, n3_32029)); const Value t58795r = call(G.mix3_265, undefined, t58795->a, uint32_t(t58795->n)); keep(t58795); t58795r; }); double t_32032 = ({ double t58797 = ((num(time_32026) - (n3_32029 * num(get(q2_32027, NM(1747), SITE(36673))))) - 4.0); (t58797 - ({ Value t58796 = f3616(Value(2.0), seed2_32024, k_32028, n3_32029); (num(t58796) * ((num(get(q2_32027, NM(1747), SITE(36674))) - num(last4_32031)) - 8.0)); })); });
return (((t_32032 < 0.0) || less(Value(t_32032), last4_32031, 1)) ? null : made(SHAPE(582), {Value(n3_32029), Value(t_32032), last4_32031, Value((t_32032 / num(last4_32031))), r4_32030}));
}
// function 120385
Value w3687(const Call& c) { (void)c;   const double N8_32689 = num(c.fn->held_()[0]); const Value x_32685 = c.fn->held_()[1];  Value __32692 = c[0]; Value q2_32693 = c[1]; 
double u_32694 = (((num(q2_32693) / (N8_32689 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32685, Value((u_32694 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32694 * u_32694)))))});
}
// lo 122314
Value f3756(double X_33213, Value PY_33197, Value n3_33182, Value land2_33195, Value K2_33181, double dx2_33203, Value z2_33200) { 
return ({ const Value t61348[] = {(less(n3_33182, Value(11.0), 0) ? ({ Value t61352 = get(({ Value t61349 = get(land2_33195, NM(855), SITE(38227)); element(t61349, add(n3_33182, Value(1.0))); }), NM(140), SITE(38228)); element(t61352, ({ const Value t61350 = land2_33195; ({ const Value t61351[] = {add(n3_33182, Value(1.0)), get(K2_33181, NM(116), SITE(38229)), Value(Jround((X_33213 / dx2_33203)))}; invoke(t61350, NM(1494), SITE(38230), t61351, uint32_t(3)); }); })); }) : ({ const Value t61353 = land2_33195; ({ const Value t61354[] = {Value(X_33213), z2_33200}; invoke(t61353, NM(81), SITE(38231), t61354, uint32_t(2)); }); })), z2_33200}; call(PY_33197, undefined, t61348, uint32_t(2)); });
}
// woods3 122474
Value f3770(Value K2_33331, Value n3_33332, Value z_33333, Value i0_33334, Value N8_33335, Value x02_33336, Value dx_33337, Value SP_33338, Value Y_33339) { Globals& G = *now_; 
const Value t61517 = K2_33331; needObject(t61517); Value c2_33340 = get(t61517, NM(186), SITE(38309)); Value L5_33341 = get(t61517, NM(207), SITE(38310)); Value css12_33342 = get(t61517, NM(555), SITE(38311)); Value mixc18_33343 = get(t61517, NM(556), SITE(38312)); Value world_33344 = get(t61517, NM(500), SITE(38313)); Value land2_33345 = get(t61517, NM(104), SITE(38314)); Value PY_33346 = get(t61517, NM(593), SITE(38315)); Value tone3_33347 = get(t61517, NM(372), SITE(38316)); Value G22_33348 = element(G.CROWN_3951, z_33333); double m3_33349 = ({ Value t61518 = get(K2_33331, NM(116), SITE(38317)); (num(t61518) / num(add(z_33333, get(K2_33331, NM(587), SITE(38318))))); }); Value sd_33350 = get(world_33344, NM(492), SITE(38319)); Value R6_33351 = element(get(land2_33345, NM(855), SITE(38320)), n3_33332); double a2_33352 = (std::floor(((num(i0_33334) * num(dx_33337)) / num(G22_33348))) - 13.0); double b_33353 = (std::ceil(((num(add(i0_33334, N8_33335)) * num(dx_33337)) / num(G22_33348))) + 13.0); Value W_2_33354 = construct(global(NM(679), SITE(38321)), nullptr, uint32_t(0)); Value fall3_33357 = ({ const Value t61519[] = {K2_33331}; call(G.seasonHue_3952, undefined, t61519, uint32_t(1)); }); Value top3_33358 = Value(array()); Value kind3_33359 = Value(array()); Value all6_33360 = Value(array()); Value TH2_33361 = Value(array()); Value low9_33362 = (truthy(({ const Value t61523 = get(({ Value t61521 = get(K2_33331, NM(646), SITE(38322)); element(t61521, get(K2_33331, NM(647), SITE(38323))); }), NM(724), SITE(38324)); truthy(t61523) ? t61523 : get(({ Value t61522 = get(K2_33331, NM(646), SITE(38325)); element(t61522, get(K2_33331, NM(649), SITE(38326))); }), NM(724), SITE(38327)); })) ? ({ const Value t61520[] = {Value(0.6), z_33333}; call(PY_33346, undefined, t61520, uint32_t(2)); }) : Value(1000000000.0)); Value B14_33363 = get(get(world_33344, NM(104), SITE(38328)), NM(1183), SITE(38329)); Value room9_33364 = ({ const Value t61528 = ({ const Value t61526 = ({ const Value t61524 = get(K2_33331, NM(450), SITE(38330)); ({ const Value t61525[] = {Value(function(w3775, "", 1, {z_33333, world_33344}, 2))}; invoke(t61524, NM(70), SITE(38331), t61525, uint32_t(1)); }); }); ({ const Value t61527[] = {Value(function(w3776, "", 1, {B14_33363, z_33333}, 2))}; invoke(t61526, NM(16), SITE(38332), t61527, uint32_t(1)); }); }); ({ const Value t61529[] = {({ const Value t61532 = ({ const Value t61530 = get(K2_33331, NM(450), SITE(38333)); ({ const Value t61531[] = {Value(function(w3777, "", 1, {}, 2))}; invoke(t61530, NM(70), SITE(38334), t61531, uint32_t(1)); }); }); ({ const Value t61533[] = {Value(function(w3778, "", 1, {z_33333}, 2))}; invoke(t61532, NM(16), SITE(38335), t61533, uint32_t(1)); }); })}; invoke(t61528, NM(358), SITE(38336), t61529, uint32_t(1)); }); });
bool any2_33365 = false; double left_33366 = 16.0;
{ double i_33388 = a2_33352;
for (; (i_33388 <= b_33353); (i_33388 = (i_33388 + 1.0))) {
{
double X_33389 = (i_33388 * num(G22_33348)); Value H7_33390 = f3773(((X_33389 / num(dx_33337)) - num(i0_33334)), R6_33351, land2_33345, n3_33332, K2_33331, i0_33334); double k0_33391 = std::floor((X_33389 / 160.0)); double up6_33392 = (num(H7_33390) - num(({ const Value t61535 = world_33344; ({ const Value t61536[] = {Value(X_33389)}; invoke(t61535, NM(42), SITE(38337), t61536, uint32_t(1)); }); }))); Value D11_33393 = f3769(world_33344, n3_33332, i_33388, X_33389); Value g_33394 = get(D11_33393, NM(127), SITE(38338)); Value p_33395 = ({ const Value t61537[] = {f3771(k0_33391, W_2_33354, world_33344), f3771((k0_33391 + 1.0), W_2_33354, world_33344), Value(((X_33389 / 160.0) - k0_33391))}; call(G.mix3_265, undefined, t61537, uint32_t(3)); });
(void)({ double t61542 = (i_33388 - a2_33352); ({ const double t61541 = (less(p_33395, Value(0.05), 0) ? 0.0 : ({ Value t61540 = ({ const Value t61538[] = {Value((up6_33392 + (7.0 * num(g_33394)))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t61538, uint32_t(3)); }); (num(t61540) * num(({ const Value t61539[] = {add(p_33395, Value((num(g_33394) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t61539, uint32_t(3)); }))); })); put(top3_33358, Value(t61542), Value(t61541)); t61541; }); });
for (Walk t61543(room9_33364); t61543.next();) { const Value t61544 = listOf(t61543.now()); Value S44_33396 = element(t61544, 0.0); Value W9_33397 = element(t61544, 1.0);
{
double e_33398 = (std::fabs((X_33389 - num(S44_33396))) - num(W9_33397));
if ((e_33398 < 14.0)) {
(void)({ const Value t61545 = top3_33358; const Value t61546 = Value((i_33388 - a2_33352)); const Value t61547 = element(t61545, t61546); const double t61548 = (num(t61547) * num(({ const Value t61549[] = {Value((e_33398 / 14.0))}; call(G.clamp4_264, undefined, t61549, uint32_t(1)); }))); put(t61545, t61546, Value(t61548)); t61548; });
}
}
}
(void)({ double t61551 = (i_33388 - a2_33352); ({ const Value t61550 = get(D11_33393, NM(83), SITE(38339)); put(kind3_33359, Value(t61551), t61550); t61550; }); });
(void)({ const Value t61552 = D11_33393; put(all6_33360, Value((i_33388 - a2_33352)), t61552); t61552; });
if (less(element(top3_33358, (i_33388 - a2_33352)), Value(0.1), 1)) {
(void)(any2_33365 = true);
}
}
} }
if (!any2_33365) {
return undefined;
}
Value z2_33367 = element(made(SHAPE(606), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_33333); double dx2_33368 = ({ double t61553 = (5.0 * num(z2_33367)); (t61553 / num(get(K2_33331, NM(116), SITE(38340)))); }); Value n22_33369 = add(n3_33332, Value(1.0)); Value R22_33370 = element(get(land2_33345, NM(855), SITE(38341)), n22_33369); Value p0_33371 = ({ const Value t61554 = K2_33331; ({ const Value t61555[] = {get(K2_33331, NM(103), SITE(38342)), z2_33367}; invoke(t61554, NM(592), SITE(38343), t61555, uint32_t(2)); }); }); double bands_33374 = (less(z_33333, Value(1000.0), 1) ? 6.0 : (less(z_33333, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_33375 = listed({({ const Value t61556[] = {z_33333, ({ const Value t61557 = K2_33331; ({ const Value t61558[] = {({ const Value t61559 = L5_33341; ({ const Value t61560[] = {listed({Value(56.0), Value(75.0), Value(48.0)})}; invoke(t61559, NM(193), SITE(38344), t61560, uint32_t(1)); }); }), Value(0.8)}; invoke(t61557, NM(584), SITE(38345), t61558, uint32_t(2)); }); })}; call(tone3_33347, undefined, t61556, uint32_t(2)); }), ({ const Value t61561[] = {z_33333, ({ const Value t61562 = K2_33331; ({ const Value t61563[] = {({ const Value t61564 = L5_33341; ({ const Value t61565[] = {listed({Value(66.0), Value(86.0), Value(55.0)})}; invoke(t61564, NM(193), SITE(38346), t61565, uint32_t(1)); }); }), Value(0.8)}; invoke(t61562, NM(584), SITE(38347), t61563, uint32_t(2)); }); })}; call(tone3_33347, undefined, t61561, uint32_t(2)); }), ({ const Value t61566[] = {z_33333, ({ const Value t61567 = K2_33331; ({ const Value t61568[] = {({ const Value t61569 = L5_33341; ({ const Value t61570[] = {element(fall3_33357, 0.0)}; invoke(t61569, NM(193), SITE(38348), t61570, uint32_t(1)); }); }), Value(0.9)}; invoke(t61567, NM(584), SITE(38349), t61568, uint32_t(2)); }); })}; call(tone3_33347, undefined, t61566, uint32_t(2)); }), ({ const Value t61571[] = {z_33333, ({ const Value t61572 = K2_33331; ({ const Value t61573[] = {({ const Value t61574 = L5_33341; ({ const Value t61575[] = {element(fall3_33357, 1.0)}; invoke(t61574, NM(193), SITE(38350), t61575, uint32_t(1)); }); }), Value(0.9)}; invoke(t61572, NM(584), SITE(38351), t61573, uint32_t(2)); }); })}; call(tone3_33347, undefined, t61571, uint32_t(2)); })});
(void)({ const Value t61576 = c2_33340; invoke(t61576, NM(35), SITE(38352), nullptr, uint32_t(0)); });
(void)({ const double t61577 = 0.7; set(c2_33340, NM(290), Value(t61577), SITE(38353)); t61577; });

{ Box* q2_33407 = box(Value(0.0));
for (bool t61578 = false;; t61578 = true) { if (t61578) { q2_33407 = box(q2_33407->v); (q2_33407->v = Value((num(q2_33407->v) + 1.0)));
 } if (!less(q2_33407->v, Value(bands_33374), 0)) break;
{
Value sets2_33408 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_33409 = box(Value(a2_33352));
for (bool t61579 = false;; t61579 = true) { if (t61579) { i_33409 = box(i_33409->v); (i_33409->v = Value((num(i_33409->v) + 1.0)));
 } if (!less(i_33409->v, Value(b_33353), 2)) break;
{
Value t_33410 = ({ Value t61580 = i_33409->v; f3781(num(t61580), num(q2_33407->v), a2_33352, b_33353, TH2_33361, all6_33360, sd_33350, n3_33332, top3_33358); });
if (less(t_33410, Value(0.1), 0)) {
continue;
}
Value H_3_33411 = get(element(all6_33360, (num(i_33409->v) - a2_33352)), NM(140), SITE(38354)); double X_33413 = (num(({ Value t61582 = ({ Value t61581 = i_33409->v; add(t61581, Value((0.5 * double(i32(num(q2_33407->v)) & i32(1.0))))); }); add(t61582, Value((0.5 * (num(f3782(0.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411)) - 0.5)))); })) * num(G22_33348)); double u_33414 = ((X_33413 / num(dx_33337)) - num(i0_33334)); double j_33415 = std::floor(u_33414); Value y_33416 = ({ Value t61587 = (((j_33415 >= 0.0) && (j_33415 < (num(N8_33335) - 1.0))) ? ({ const Value t61583[] = {element(Y_33339, j_33415), element(Y_33339, (j_33415 + 1.0)), Value((u_33414 - j_33415))}; call(G.mix3_265, undefined, t61583, uint32_t(3)); }) : ({ const Value t61584[] = {f3773(u_33414, R6_33351, land2_33345, n3_33332, K2_33331, i0_33334), z_33333}; call(PY_33346, undefined, t61584, uint32_t(2)); })); add(t61587, Value(({ double t61586 = (({ double t61585 = (num(q2_33407->v) * num(G22_33348)); (t61585 * (0.8 + (0.28 * num(q2_33407->v)))); }) * m3_33349); (t61586 * (1.0 + (0.35 * (num(f3782(5.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411)) - 0.5)))); }))); }); bool leafy_33417 = less(({ Value t61588 = element(kind3_33359, (num(i_33409->v) - a2_33352)); add(t61588, Value((0.5 * (num(f3782(7.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411)) - 0.5)))); }), Value((-0.05)), 2); double T6_33418 = ({ double t61589 = (((!leafy_33417 ? (12.0 + (9.0 * num(f3782(1.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411)))) : (8.0 + (5.0 * num(f3782(1.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411))))) * m3_33349) * num(t_33410)); (t61589 * (0.86 + (0.05 * num(q2_33407->v)))); });
if (truthy(({ const Value t61600 = ({ const Value t61596 = ({ const Value t61593 = ({ const bool t61592 = ({ double t61590 = (num(y_33416) - T6_33418); less(Value(t61590), get(K2_33331, NM(591), SITE(38355)), 1); }); t61592 ? Value(t61592) : ({ const Value t61591 = q2_33407->v; !truthy(t61591) ? t61591 : Value(less(t_33410, Value(0.75), 0)); }); }); truthy(t61593) ? t61593 : Value(less(y_33416, low9_33362, 1)); }); truthy(t61596) ? t61596 : ({ const Value t61595 = q2_33407->v; !truthy(t61595) ? t61595 : Value(({ double t61594 = (num(y_33416) - T6_33418); less(Value(t61594), f3780(X_33413, PY_33346, R22_33370, land2_33345, n22_33369, K2_33331, dx2_33368, z2_33367, z_33333, p0_33371), 1); })); }); }); truthy(t61600) ? t61600 : Value((less(q2_33407->v, Value(3.0), 1) && less(y_33416, ({ const Value t61597[] = {add(({ const Value t61598 = world_33344; ({ const Value t61599[] = {Value(X_33413)}; invoke(t61598, NM(42), SITE(38356), t61599, uint32_t(1)); }); }), Value(2.0)), z_33333}; call(PY_33346, undefined, t61597, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_33419 = (!leafy_33417 ? (less(f3782(2.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3782(2.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t61601 = element(sets2_33408, k_33419); ({ const Value t61602[] = {({ const Value t61603 = K2_33331; ({ const Value t61604[] = {Value(X_33413), z_33333}; invoke(t61603, NM(592), SITE(38357), t61604, uint32_t(2)); }); }), y_33416, Value(T6_33418), f3782(3.0, sd_33350, n3_33332, i_33409, q2_33407, H_3_33411), Value((((less(add(q2_33407->v, Value(1.0)), Value(bands_33374), 0) && less(add(y_33416, Value(((num(G22_33348) * (0.8 + (0.28 * num(q2_33407->v)))) * m3_33349))), low9_33362, 0)) && (({ Value t61608 = ({ double t61605 = (num(i_33409->v) - 1.0); f3781(t61605, num(add(q2_33407->v, Value(1.0))), a2_33352, b_33353, TH2_33361, all6_33360, sd_33350, n3_33332, top3_33358); }); Value t61609 = ({ Value t61606 = i_33409->v; f3781(num(t61606), num(add(q2_33407->v, Value(1.0))), a2_33352, b_33353, TH2_33361, all6_33360, sd_33350, n3_33332, top3_33358); }); Jmin(Jmin(num(t61608), num(t61609)), num(({ Value t61607 = add(i_33409->v, Value(1.0)); f3781(num(t61607), num(add(q2_33407->v, Value(1.0))), a2_33352, b_33353, TH2_33361, all6_33360, sd_33350, n3_33332, top3_33358); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_33360, (num(i_33409->v) - a2_33352)), NM(143), SITE(38358))}; invoke(t61601, NM(2), SITE(38359), t61602, uint32_t(6)); }); });
}
} }
{ double k_33421 = 0.0;
for (; (k_33421 < 4.0); (k_33421 = (k_33421 + 1.0))) {
{
Value l_33422 = element(sets2_33408, k_33421);
if (!truthy(lengthOf(l_33422, SITE(38360)))) {
continue;
}
Value S44_33423 = ({ const bool t61614 = less(z_33333, Value(480.0), 2); !t61614 ? Value(t61614) : ({ Value t61612; t61612 = ({ const Value t61613 = G.POOL3_3938; if (t61613.none()) goto L61611; element(t61613, ((k_33421 < 2.0) ? TX(2387) : TX(2388))); }); L61611: t61612; }); }); double low__33424 = (truthy(S44_33423) ? 0.74 : 1.0);
(void)({ const Value t61615 = c2_33340; invoke(t61615, NM(119), SITE(38361), nullptr, uint32_t(0)); });
{ double e_33425 = 0.0;
for (; ({ double t61617 = e_33425; less(Value(t61617), lengthOf(l_33422, SITE(38362)), 0); }); (void)(e_33425 = (e_33425 + 6.0))) {
{
Value x_33426 = element(l_33422, e_33425); Value y_33427 = element(l_33422, (e_33425 + 1.0)); double T6_33428 = (num(element(l_33422, (e_33425 + 2.0))) * low__33424); Value r4_33429 = element(l_33422, (e_33425 + 3.0)); Value foot8_33430 = element(l_33422, (e_33425 + 4.0)); double u_33431 = Jmax(0.35, (T6_33428 * 0.035)); double W9_33432 = ({ double t61619 = ({ double t61618 = (num(G22_33348) * m3_33349); (t61618 * ((k_33421 < 2.0) ? 0.56 : 0.78)); }); (t61619 * (0.9 + (0.3 * num(r4_33429)))); }); double F6_33433 = Jmin(num(low9_33362), num(add(y_33427, Value(((1.1 * num(G22_33348)) * m3_33349)))));
Value O2_33434 = null;
if (truthy(({ const bool t61620 = equal(get(c2_33340, NM(522), SITE(38363)), Value(true)); !t61620 ? Value(t61620) : get(G.KEPT_1128, NM(220), SITE(38364)); }))) {
{
Value out10_33435 = element(l_33422, (e_33425 + 5.0)); Value was_33436 = element(out10_33435, q2_33407->v);
if (truthy(({ const Value t61626 = ({ const Value t61625 = ({ const Value t61624 = ({ const Value t61623 = ({ const Value t61621 = was_33436; !truthy(t61621) ? t61621 : Value(equal(get(was_33436, NM(302), SITE(38365)), Value(m3_33349))); }); !truthy(t61623) ? t61623 : Value(({ Value t61622 = get(was_33436, NM(152), SITE(38366)); equal(t61622, Value(k_33421)); })); }); !truthy(t61624) ? t61624 : Value(equal(get(was_33436, NM(191), SITE(38367)), foot8_33430)); }); !truthy(t61625) ? t61625 : Value((std::fabs((num(get(was_33436, NM(790), SITE(38368))) - T6_33428)) < 0.02)); }); !truthy(t61626) ? t61626 : Value((std::fabs(num(add(Value((num(get(was_33436, NM(586), SITE(38369))) - F6_33433)), y_33427))) < 0.02)); }))) {
{
if (truthy(({ const Value t61629 = get(was_33436, NM(542), SITE(38370)); !truthy(t61629) ? t61629 : ({ const Value t61627 = c2_33340; ({ const Value t61628[] = {get(was_33436, NM(542), SITE(38371)), x_33426, y_33427}; invoke(t61627, NM(1756), SITE(38372), t61628, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_33434 = was_33436);
}
} else {
(void)({ Value t61631 = q2_33407->v; ({ const Value t61630 = made(SHAPE(607), {Value(m3_33349), Value(k_33421), foot8_33430, Value(T6_33428), Value((F6_33433 - num(y_33427))), null}); put(out10_33435, t61631, t61630); t61630; }); });
}
}
}
if ((k_33421 < 2.0)) {
{
if (truthy(foot8_33430)) {
{
(void)({ const Value t61632 = c2_33340; ({ const Value t61633[] = {Value((num(x_33426) - u_33431)), y_33427}; invoke(t61632, NM(326), SITE(38373), t61633, uint32_t(2)); }); });
(void)({ const Value t61634 = c2_33340; ({ const Value t61635[] = {Value((num(x_33426) - u_33431)), Value((num(y_33427) - (T6_33428 * 0.1)))}; invoke(t61634, NM(276), SITE(38374), t61635, uint32_t(2)); }); });
(void)({ const Value t61636 = c2_33340; ({ const Value t61637[] = {Value((num(x_33426) - (W9_33432 * 0.55))), Value((num(y_33427) - (T6_33428 * 0.07)))}; invoke(t61636, NM(276), SITE(38375), t61637, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61638 = c2_33340; ({ const Value t61639[] = {Value((num(x_33426) - W9_33432)), Value(F6_33433)}; invoke(t61638, NM(326), SITE(38376), t61639, uint32_t(2)); }); });
}
(void)({ const Value t61640 = c2_33340; ({ const Value t61641[] = {Value((num(x_33426) - (W9_33432 * 0.96))), Value((num(y_33427) - (T6_33428 * (truthy(foot8_33430) ? 0.13 : 0.3))))}; invoke(t61640, NM(276), SITE(38377), t61641, uint32_t(2)); }); });
(void)({ const Value t61642 = c2_33340; ({ const Value t61643[] = {Value((num(x_33426) - (W9_33432 * 0.5))), Value((num(y_33427) - (T6_33428 * 0.74)))}; invoke(t61642, NM(276), SITE(38378), t61643, uint32_t(2)); }); });
(void)({ const Value t61644 = c2_33340; ({ const Value t61645[] = {add(x_33426, Value(((W9_33432 * 0.1) * (num(r4_33429) - 0.5)))), Value((num(y_33427) - T6_33428))}; invoke(t61644, NM(276), SITE(38379), t61645, uint32_t(2)); }); });
(void)({ const Value t61646 = c2_33340; ({ const Value t61647[] = {add(x_33426, Value((W9_33432 * 0.52))), Value((num(y_33427) - (T6_33428 * 0.7)))}; invoke(t61646, NM(276), SITE(38380), t61647, uint32_t(2)); }); });
(void)({ const Value t61648 = c2_33340; ({ const Value t61649[] = {add(x_33426, Value(W9_33432)), Value((num(y_33427) - (T6_33428 * (truthy(foot8_33430) ? 0.11 : 0.26))))}; invoke(t61648, NM(276), SITE(38381), t61649, uint32_t(2)); }); });
if (truthy(foot8_33430)) {
{
(void)({ const Value t61650 = c2_33340; ({ const Value t61651[] = {add(x_33426, Value((W9_33432 * 0.5))), Value((num(y_33427) - (T6_33428 * 0.06)))}; invoke(t61650, NM(276), SITE(38382), t61651, uint32_t(2)); }); });
(void)({ const Value t61652 = c2_33340; ({ const Value t61653[] = {add(x_33426, Value(u_33431)), Value((num(y_33427) - (T6_33428 * 0.1)))}; invoke(t61652, NM(276), SITE(38383), t61653, uint32_t(2)); }); });
(void)({ const Value t61654 = c2_33340; ({ const Value t61655[] = {add(x_33426, Value(u_33431)), y_33427}; invoke(t61654, NM(276), SITE(38384), t61655, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61656 = c2_33340; ({ const Value t61657[] = {add(x_33426, Value(W9_33432)), Value(F6_33433)}; invoke(t61656, NM(276), SITE(38385), t61657, uint32_t(2)); }); });
}
}
} else {
{
double o_33437 = (((num(r4_33429) - 0.5) * W9_33432) * 0.7); double H7_33438 = (T6_33428 * (0.86 + (0.3 * num(r4_33429))));
if (truthy(foot8_33430)) {
{
(void)({ const Value t61658 = c2_33340; ({ const Value t61659[] = {Value((num(x_33426) - u_33431)), y_33427}; invoke(t61658, NM(326), SITE(38386), t61659, uint32_t(2)); }); });
(void)({ const Value t61660 = c2_33340; ({ const Value t61661[] = {Value((num(x_33426) - u_33431)), Value((num(y_33427) - (T6_33428 * 0.16)))}; invoke(t61660, NM(276), SITE(38387), t61661, uint32_t(2)); }); });
(void)({ const Value t61662 = c2_33340; ({ const Value t61663[] = {Value((num(x_33426) - (W9_33432 * 0.95))), Value((num(y_33427) - (T6_33428 * 0.06))), Value((num(x_33426) - (W9_33432 * 1.02))), Value((num(y_33427) - (H7_33438 * 0.3)))}; invoke(t61662, NM(327), SITE(38388), t61663, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t61664 = c2_33340; ({ const Value t61665[] = {Value((num(x_33426) - (W9_33432 * 0.6))), Value(F6_33433)}; invoke(t61664, NM(326), SITE(38389), t61665, uint32_t(2)); }); });
(void)({ const Value t61666 = c2_33340; ({ const Value t61667[] = {Value((num(x_33426) - (W9_33432 * 1.12))), add(y_33427, Value((T6_33428 * 0.1))), Value((num(x_33426) - (W9_33432 * 1.02))), Value((num(y_33427) - (H7_33438 * 0.22)))}; invoke(t61666, NM(327), SITE(38390), t61667, uint32_t(4)); }); });
}
}
(void)({ const Value t61668 = c2_33340; ({ const Value t61669[] = {Value((num(x_33426) - (W9_33432 * 1.04))), Value((num(y_33427) - (H7_33438 * 0.56))), Value(((num(x_33426) - (W9_33432 * 0.62)) + (o_33437 * 0.4))), Value((num(y_33427) - (H7_33438 * 0.6)))}; invoke(t61668, NM(327), SITE(38391), t61669, uint32_t(4)); }); });
(void)({ const Value t61670 = c2_33340; ({ const Value t61671[] = {Value(((num(x_33426) - (W9_33432 * 0.6)) + o_33437)), Value((num(y_33427) - (H7_33438 * 0.96))), Value(((num(x_33426) - (W9_33432 * 0.12)) + o_33437)), Value((num(y_33427) - (H7_33438 * 0.98)))}; invoke(t61670, NM(327), SITE(38392), t61671, uint32_t(4)); }); });
(void)({ const Value t61672 = c2_33340; ({ const Value t61673[] = {add(add(x_33426, Value((W9_33432 * 0.38))), Value(o_33437)), Value((num(y_33427) - (H7_33438 * 1.02))), add(add(x_33426, Value((W9_33432 * 0.48))), Value((o_33437 * 0.5))), Value((num(y_33427) - (H7_33438 * 0.7)))}; invoke(t61672, NM(327), SITE(38393), t61673, uint32_t(4)); }); });
(void)({ const Value t61674 = c2_33340; ({ const Value t61675[] = {add(x_33426, Value((W9_33432 * 0.98))), Value((num(y_33427) - (H7_33438 * 0.68))), add(x_33426, Value((W9_33432 * 1.02))), Value((num(y_33427) - (H7_33438 * 0.26)))}; invoke(t61674, NM(327), SITE(38394), t61675, uint32_t(4)); }); });
if (truthy(foot8_33430)) {
{
(void)({ const Value t61676 = c2_33340; ({ const Value t61677[] = {add(x_33426, Value((W9_33432 * 0.95))), Value((num(y_33427) - (T6_33428 * 0.05))), add(x_33426, Value(u_33431)), Value((num(y_33427) - (T6_33428 * 0.16)))}; invoke(t61676, NM(327), SITE(38395), t61677, uint32_t(4)); }); });
(void)({ const Value t61678 = c2_33340; ({ const Value t61679[] = {add(x_33426, Value(u_33431)), y_33427}; invoke(t61678, NM(276), SITE(38396), t61679, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61680 = c2_33340; ({ const Value t61681[] = {add(x_33426, Value((W9_33432 * 1.1))), add(y_33427, Value((T6_33428 * 0.08))), add(x_33426, Value((W9_33432 * 0.62))), Value(F6_33433)}; invoke(t61680, NM(327), SITE(38397), t61681, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t61682 = O2_33434; !truthy(t61682) ? t61682 : Value((left_33366 > 0.0)); }))) {
{
(left_33366 = (left_33366 - 1.0));
(void)({ Value t61686 = O2_33434; ({ const Value t61685 = ({ const Value t61683 = c2_33340; ({ const Value t61684[] = {x_33426, y_33427}; invoke(t61683, NM(400), SITE(38398), t61684, uint32_t(2)); }); }); set(t61686, NM(542), t61685, SITE(38399)); t61685; }); });
}
}
}
} }
(void)({ const Value t61690 = ({ const Value t61687[] = {({ const Value t61688[] = {element(base11_33375, k_33421), G.BLACK21_3887, Value((truthy(S44_33423) ? 0.34 : (0.05 + (0.055 * Jmod(({ double t61689 = (num(q2_33407->v) * 2.0); (t61689 + k_33421); }), 3.0)))))}; call(mixc18_33343, undefined, t61688, uint32_t(3)); })}; call(css12_33342, undefined, t61687, uint32_t(1)); }); set(c2_33340, NM(27), t61690, SITE(38400)); t61690; });
(void)({ const Value t61691 = c2_33340; invoke(t61691, NM(204), SITE(38401), nullptr, uint32_t(0)); });
if (truthy(S44_33423)) {
{
Value col_33439 = ({ const Value t61692[] = {element(base11_33375, k_33421), G.BLACK21_3887, Value((0.04 * Jmod(({ double t61693 = (num(q2_33407->v) * 2.0); (t61693 + k_33421); }), 3.0)))}; call(mixc18_33343, undefined, t61692, uint32_t(3)); }); bool lit8_33440 = (less(z_33333, Value(300.0), 0) && less(get(L5_33341, NM(575), SITE(38402)), Value(0.1), 1));
if (lit8_33440) {
{
(void)({ const Value t61699 = ({ const Value t61694[] = {({ const Value t61695[] = {col_33439, ({ const Value t61696 = L5_33341; ({ const Value t61697[] = {({ const Value t61698[] = {listed({Value(78.0), Value(112.0), Value(62.0)}), listed({Value(104.0), Value(138.0), Value(72.0)}), Value(((k_33421 > 1.0) ? 1.0 : 0.0))}; call(mixc18_33343, undefined, t61698, uint32_t(3)); })}; invoke(t61696, NM(66), SITE(38403), t61697, uint32_t(1)); }); }), Value((0.45 * Jmin(1.0, (num(get(L5_33341, NM(575), SITE(38404))) * 1.5))))}; call(mixc18_33343, undefined, t61695, uint32_t(3)); })}; call(css12_33342, undefined, t61694, uint32_t(1)); }); set(c2_33340, NM(27), t61699, SITE(38405)); t61699; });
(void)f3783((0.016 * num(get(L5_33341, NM(271), SITE(38406)))), 0.012, c2_33340, l_33422, S44_33423, K2_33331, z_33333);
}
}
(void)({ const Value t61701 = ({ const Value t61700[] = {col_33439}; call(css12_33342, undefined, t61700, uint32_t(1)); }); set(c2_33340, NM(27), t61701, SITE(38407)); t61701; });
(void)f3783(0.0, 0.0, c2_33340, l_33422, S44_33423, K2_33331, z_33333);
}
}
if (((!truthy(S44_33423) && less(z_33333, Value(120.0), 0)) && less(get(L5_33341, NM(576), SITE(38408)), Value(0.3), 1))) {
{
(void)({ const Value t61704 = ({ const Value t61702[] = {({ const Value t61703[] = {element(base11_33375, k_33421), G.BLACK21_3887, Value(0.3)}; call(mixc18_33343, undefined, t61703, uint32_t(3)); }), Value(0.5)}; call(css12_33342, undefined, t61702, uint32_t(2)); }); set(c2_33340, NM(289), t61704, SITE(38409)); t61704; });
(void)({ const Value t61705 = c2_33340; invoke(t61705, NM(291), SITE(38410), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t61706 = c2_33340; invoke(t61706, NM(40), SITE(38411), nullptr, uint32_t(0)); });
return undefined;
}
// wall6 123431
double f3869(Value X_34060, double H7_34020, Value a0_34043, Value b0_34044) { 
return ((f3866(X_34060, H7_34020, a0_34043, b0_34044) < 5.2) ? 0.0 : (f3866(X_34060, H7_34020, a0_34043, b0_34044) - 1.6));
}
Value w3869(const Call& c) { (void)c; const double H7_34020 = num(c.fn->held_()[0]); const Value a0_34043 = c.fn->held_()[1]; const Value b0_34044 = c.fn->held_()[2]; return Value(f3869(c[0], H7_34020, a0_34043, b0_34044)); }
// function 123839
Value w3915(const Call& c) { (void)c;     Value q2_34363 = c[0]; 
return Value((num(({ const Value t63999 = ({ const Value t63998 = get(q2_34363, NM(1695), SITE(39604)); truthy(t63998) ? t63998 : get(q2_34363, NM(1758), SITE(39605)); }); truthy(t63999) ? t63999 : Value(0.0); })) * 0.7));
}
// function 124111
Value w3938(const Call& c) { (void)c;     Value K3_34516 = c[0]; Value P15_34517 = c[1]; Value r4_34518 = c[2]; Value i_34519 = c[3]; Value G22_34520 = c[4]; Value X_34521 = c[5]; 
double n3_34522 = std::fabs(num(i_34519));
if (less(({ const Value t64411[] = {Value(1.0)}; call(r4_34518, undefined, t64411, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3939(K3_34516, P15_34517, (num(G22_34520) / 2.0), 10.0, Value(n3_34522));
}
} else {
if (less(({ const Value t64412[] = {Value(1.0)}; call(r4_34518, undefined, t64412, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3930(K3_34516, P15_34517, 0.2, (num(G22_34520) * 0.48), (n3_34522 * 2.0), X_34521);
(void)({ double t64413 = (num(G22_34520) * 0.52); f3930(K3_34516, P15_34517, t64413, (num(G22_34520) * 0.46), ((n3_34522 * 2.0) + 1.0), X_34521); });
}
} else {
(void)f3932(K3_34516, P15_34517, 0.3, (num(G22_34520) - 0.8), n3_34522, X_34521);
}
}
return undefined;
}
// function 129806
Value w4148(const Call& c) { (void)c;   const Value A3_36155 = c.fn->held_()[0];  Value e_36166 = c[0]; 
return ({ const Value t68028 = get(get(e_36166, NM(1195), SITE(41858)), NM(586), SITE(41859)); !truthy(t68028) ? t68028 : Value(({ Value t68027 = get(get(get(e_36166, NM(1195), SITE(41860)), NM(586), SITE(41861)), NM(80), SITE(41862)); equal(t68027, ({ Value t68025; t68025 = ({ const Value t68026 = A3_36155; if (t68026.none()) goto L68024; get(t68026, NM(80), SITE(41863)); }); L68024: t68025; })); })); });
}
// lookOf6 129890
Value f4186(Value sc_36254, Value cut3_36255) { Globals& G = *now_; 
Value id_36256 = get(get(get(sc_36254, NM(4), SITE(42029)), NM(104), SITE(42030)), NM(80), SITE(42031));
if (truthy(({ const Value t68140 = ({ const bool t68138 = equal(id_36256, TX(560)); !t68138 ? Value(t68138) : get(cut3_36255, NM(1392), SITE(42032)); }); !truthy(t68140) ? t68140 : Value(!truthy(({ Value t68139 = get(G.TYPE_4218, NM(1425), SITE(42033)); element(t68139, get(cut3_36255, NM(83), SITE(42034))); }))); }))) {
return get(G.LOOKS4_4217, NM(1800), SITE(42035));
}
if (({ Value t68142 = ({ const Value t68141[] = {id_36256, get(cut3_36255, NM(83), SITE(42036))}; call(G.soilOf2_2518, undefined, t68141, uint32_t(2)); }); !equal(t68142, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4217, NM(86), SITE(42037));
}
return ({ const Value t68148 = ({ Value t68147 = G.LOOKS4_4217; element(t68147, ({ const Value t68146 = ({ Value t68144; t68144 = ({ const Value t68145 = element(G.TYPE_4218, id_36256); if (t68145.none()) goto L68143; element(t68145, get(cut3_36255, NM(83), SITE(42038))); }); L68143: t68144; }); truthy(t68146) ? t68146 : (equal(id_36256, TX(560)) ? TX(615) : element(G.BASE_4219, id_36256)); })); }); truthy(t68148) ? t68148 : get(G.LOOKS4_4217, NM(627), SITE(42039)); });
}
// function 130074
Value w4209(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36478 = num(c.fn->held_()[0]); Box* m3_36502 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36479 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36504 = c[0]; 
return ({ const Value t68504[] = {Value(key7_36478), ({ Value t68505 = add(Value(1850.0), e_36504); add(t68505, Value((50.0 * num(m3_36502->v)))); }), i_36479->v}; call(G.hash_268, undefined, t68504, uint32_t(3)); });
}
// function 130510
Value w4295(const Call& c) { (void)c;   const Value sd_37136 = c.fn->held_()[0]; const Value P15_37141 = c.fn->held_()[1]; Box* i_37156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37157 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37172 = c[0]; 
return f4290(add(Value(20.0), e_37172), sd_37136, P15_37141, i_37156, j_37157);
}
// W9 130529
Value f4301(Value X_37190, Value d_37191) { 
return listed({X_37190, d_37191});
}
// area6 134868
Value f4502(Value p_38781, Value f3_38782, Value lies3_38744, Value w_38739, Value A3_38745, double S03_38742, Value S110_38743, double step5_38747, Value P15_38740, Value at19_38741, Value V5_38746) { Globals& G = *now_; 
if ((less(({ Arr* t72165 = array(1); spread(t72165, f3_38782); const Value t72165r = call(G.max10_4406, undefined, t72165->a, uint32_t(t72165->n)); keep(t72165); t72165r; }), Value(1.02), 1) || (({ Value t72168 = ({ Arr* t72166 = array(1); spread(t72166, f3_38782); const Value t72166r = call(G.max10_4406, undefined, t72166->a, uint32_t(t72166->n)); keep(t72166); t72166r; }); (num(t72168) - num(({ Arr* t72167 = array(1); spread(t72167, f3_38782); const Value t72167r = call(G.min10_4405, undefined, t72167->a, uint32_t(t72167->n)); keep(t72167); t72167r; }))); }) > 0.06))) {
{
double s2_38783 = (num(({ Value t72169 = element(element(p_38781, 0.0), 0.0); add(t72169, element(element(p_38781, double(i32(num(lengthOf(p_38781, SITE(44276)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72170 = listOf(f4499(s2_38783, w_38739)); Value n3_38784 = element(t72170, 0.0); Value g_38785 = element(t72170, 1.0); Value dark5_38787 = (truthy(({ const Value t72178 = ({ const Value t72174 = lies3_38744; !truthy(t72174) ? t72174 : Value(less(({ Arr* t72173 = array(1); spread(t72173, f3_38782); const Value t72173r = call(G.max10_4406, undefined, t72173->a, uint32_t(t72173->n)); keep(t72173); t72173r; }), Value(1.12), 0)); }); !truthy(t72178) ? t72178 : Value((({ Value t72177 = ({ Arr* t72175 = array(1); spread(t72175, f3_38782); const Value t72175r = call(G.max10_4406, undefined, t72175->a, uint32_t(t72175->n)); keep(t72175); t72175r; }); (num(t72177) - num(({ Arr* t72176 = array(1); spread(t72176, f3_38782); const Value t72176r = call(G.min10_4405, undefined, t72176->a, uint32_t(t72176->n)); keep(t72176); t72176r; }))); }) < 0.02)); })) ? listed({Value(1.0), Value(1.0), Value(1.0)}) : ({ const Value t72171 = f4500(f3_38782, s2_38783, A3_38745, w_38739); ({ const Value t72172[] = {Value(function(w4506, "", 2, {f3_38782}, 2))}; invoke(t72171, NM(16), SITE(44277), t72172, uint32_t(1)); }); }));
for (Walk t72179(listed({listed({Value((-1000.0)), Value((num(n3_38784) - 0.069)), f3_38782}), listed({Value((num(n3_38784) - 0.069)), add(n3_38784, Value(0.069)), dark5_38787}), listed({add(n3_38784, Value(0.069)), Value((num(g_38785) - 0.069)), f3_38782}), listed({Value((num(g_38785) - 0.069)), add(g_38785, Value(0.069)), dark5_38787}), listed({add(g_38785, Value(0.069)), Value(1000.0), f3_38782})})); t72179.next();) { const Value t72180 = listOf(t72179.now()); Value lo_38802 = element(t72180, 0.0); Value hi_38803 = element(t72180, 1.0); Value c2_38804 = element(t72180, 2.0);
{
Value q2_38805 = f4503(lo_38802, hi_38803, p_38781);
if (less(lengthOf(q2_38805, SITE(44278)), Value(2.0), 1)) {
(void)f4507(q2_38805, c2_38804, S03_38742, S110_38743, step5_38747, P15_38740, at19_38741, V5_38746);
}
}
}
}
} else {
(void)f4507(p_38781, f3_38782, S03_38742, S110_38743, step5_38747, P15_38740, at19_38741, V5_38746);
}
return undefined;
}
// canopy4 135332
Value f4548(Value s2_39243, Value o_39244, Value g_39245, Value R6_39232, Value W9_39233, Value box11_39230, double IN3_39238, Value L5_39223, Value a2_39227, Value roof6_39236, Value sc_39224, Value flat12_39229, Value top3_39237) { Globals& G = *now_; 
Value y_39246 = add(g_39245, Value(2.4)); Value pole3_39247 = (truthy(get(R6_39232, NM(1106), SITE(44585))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4550(W9_39233, 0.8));
for (Walk t72796(listed({Value((-1.5)), Value(1.5)})); t72796.next();) { Value x2_39255 = t72796.now();
for (Walk t72797(listed({Value((-1.02)), Value(1.02)})); t72797.next();) { Value z2_39256 = t72797.now();
(void)({ const Value t72798[] = {Value((num(add(s2_39243, x2_39255)) - 0.05)), add(add(s2_39243, x2_39255), Value(0.05)), Value((num(add(o_39244, z2_39256)) - 0.05)), add(add(o_39244, z2_39256), Value(0.05)), Value((num(g_39245) - IN3_39238)), y_39246, pole3_39247}; call(box11_39230, undefined, t72798, uint32_t(7)); });
}
}
if (truthy(get(R6_39232, NM(1106), SITE(44586)))) {
{
double N8_39257 = 6.0; Value c2_39259 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39261 = 0.0;
for (; (e2_39261 < N8_39257); (e2_39261 = (e2_39261 + 1.0))) {
{
double u_39262 = (((e2_39261 / N8_39257) * 2.0) - 1.0); double v_39263 = ((((e2_39261 + 1.0) / N8_39257) * 2.0) - 1.0); Value s0_39264 = add(s2_39243, Value((u_39262 * 1.95))); Value s1_39265 = add(s2_39243, Value((v_39263 * 1.95))); Value q0_39266 = f4549(u_39262, g_39245); Value q1_39267 = f4549(v_39263, g_39245); double k_39268 = (0.9 + (0.1 * double(i32(e2_39261) & i32(1.0))));
(void)({ const Value t72800 = L5_39223; ({ const Value t72801[] = {({ const Value t72802[] = {s0_39264, Value((num(o_39244) - 1.25)), add(q0_39266, Value(0.36))}; call(a2_39227, undefined, t72802, uint32_t(3)); }), ({ const Value t72803[] = {s0_39264, add(o_39244, Value(1.25)), add(q0_39266, Value(0.36))}; call(a2_39227, undefined, t72803, uint32_t(3)); }), ({ const Value t72804[] = {s1_39265, add(o_39244, Value(1.25)), add(q1_39267, Value(0.36))}; call(a2_39227, undefined, t72804, uint32_t(3)); }), ({ const Value t72805[] = {s1_39265, Value((num(o_39244) - 1.25)), add(q1_39267, Value(0.36))}; call(a2_39227, undefined, t72805, uint32_t(3)); }), f4550(c2_39259, (k_39268 * 1.08)), Value(3.0)}; invoke(t72800, NM(1749), SITE(44587), t72801, uint32_t(6)); }); });
(void)({ const Value t72806 = L5_39223; ({ const Value t72807[] = {({ const Value t72808[] = {s1_39265, Value((num(o_39244) - 1.25)), q1_39267}; call(a2_39227, undefined, t72808, uint32_t(3)); }), ({ const Value t72809[] = {s1_39265, add(o_39244, Value(1.25)), q1_39267}; call(a2_39227, undefined, t72809, uint32_t(3)); }), ({ const Value t72810[] = {s0_39264, add(o_39244, Value(1.25)), q0_39266}; call(a2_39227, undefined, t72810, uint32_t(3)); }), ({ const Value t72811[] = {s0_39264, Value((num(o_39244) - 1.25)), q0_39266}; call(a2_39227, undefined, t72811, uint32_t(3)); }), f4550(c2_39259, 0.9), Value(G.CEIL_4275)}; invoke(t72806, NM(1749), SITE(44588), t72807, uint32_t(6)); }); });
for (Walk t72812(listed({Value((-1.25)), Value(1.25)})); t72812.next();) { Value z2_39269 = t72812.now();
(void)({ const Value t72813 = L5_39223; ({ const Value t72814[] = {({ const Value t72815[] = {s1_39265, add(o_39244, z2_39269), q1_39267}; call(a2_39227, undefined, t72815, uint32_t(3)); }), ({ const Value t72816[] = {s0_39264, add(o_39244, z2_39269), q0_39266}; call(a2_39227, undefined, t72816, uint32_t(3)); }), ({ const Value t72817[] = {s0_39264, add(o_39244, z2_39269), add(q0_39266, Value(0.36))}; call(a2_39227, undefined, t72817, uint32_t(3)); }), ({ const Value t72818[] = {s1_39265, add(o_39244, z2_39269), add(q1_39267, Value(0.36))}; call(a2_39227, undefined, t72818, uint32_t(3)); }), f4550(c2_39259, (k_39268 * 0.86)), Value(3.0)}; invoke(t72813, NM(1749), SITE(44589), t72814, uint32_t(6)); }); });
}
}
} }
for (Walk t72819(listed({Value((-1.95)), Value(1.95)})); t72819.next();) { Value x2_39270 = t72819.now();
(void)({ const Value t72820 = L5_39223; ({ const Value t72821[] = {({ const Value t72822[] = {add(s2_39243, x2_39270), Value((num(o_39244) - 1.25)), f4549(1.0, g_39245)}; call(a2_39227, undefined, t72822, uint32_t(3)); }), ({ const Value t72823[] = {add(s2_39243, x2_39270), add(o_39244, Value(1.25)), f4549(1.0, g_39245)}; call(a2_39227, undefined, t72823, uint32_t(3)); }), ({ const Value t72824[] = {add(s2_39243, x2_39270), add(o_39244, Value(1.25)), add(f4549(1.0, g_39245), Value(0.36))}; call(a2_39227, undefined, t72824, uint32_t(3)); }), ({ const Value t72825[] = {add(s2_39243, x2_39270), Value((num(o_39244) - 1.25)), add(f4549(1.0, g_39245), Value(0.36))}; call(a2_39227, undefined, t72825, uint32_t(3)); }), f4550(c2_39259, 0.8), Value(3.0)}; invoke(t72820, NM(1749), SITE(44590), t72821, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39232, NM(239), SITE(44591)), TX(606))) {
{
(void)({ const Value t72826[] = {Value((num(s2_39243) - 2.15)), add(s2_39243, Value(2.15)), Value((num(o_39244) - 1.3)), add(o_39244, Value(1.3)), y_39246, add(y_39246, Value(0.2)), roof6_39236}; call(box11_39230, undefined, t72826, uint32_t(7)); });
if (less(get(sc_39224, NM(613), SITE(44592)), Value(0.2), 1)) {
(void)({ const Value t72827[] = {Value((num(s2_39243) - 2.15)), add(s2_39243, Value(2.15)), Value((num(o_39244) - 1.3)), add(o_39244, Value(1.3)), top3_39237, add(y_39246, Value(0.22))}; call(flat12_39229, undefined, t72827, uint32_t(6)); });
}
return undefined;
}
}
double x_39248 = 2.3; double z_39249 = 1.4; double th2_39250 = (equal(get(R6_39232, NM(239), SITE(44593)), TX(1112)) ? 0.16 : 0.08); double h4_39251 = (equal(get(R6_39232, NM(239), SITE(44594)), TX(1112)) ? 1.05 : 0.72); double r4_39252 = (equal(get(R6_39232, NM(239), SITE(44595)), TX(1112)) ? 0.7 : 1.6); Value e_39253 = add(y_39246, Value(th2_39250)); Value t_39254 = add(e_39253, Value(h4_39251));
(void)({ const Value t72828[] = {Value((num(s2_39243) - x_39248)), add(s2_39243, Value(x_39248)), Value((num(o_39244) - z_39249)), add(o_39244, Value(z_39249)), y_39246, e_39253, f4550(roof6_39236, 0.62)}; call(box11_39230, undefined, t72828, uint32_t(7)); });
(void)({ const Value t72829 = L5_39223; ({ const Value t72830[] = {({ const Value t72831[] = {add(s2_39243, Value(x_39248)), Value((num(o_39244) - z_39249)), e_39253}; call(a2_39227, undefined, t72831, uint32_t(3)); }), ({ const Value t72832[] = {Value((num(s2_39243) - x_39248)), Value((num(o_39244) - z_39249)), e_39253}; call(a2_39227, undefined, t72832, uint32_t(3)); }), ({ const Value t72833[] = {Value((num(s2_39243) - r4_39252)), o_39244, t_39254}; call(a2_39227, undefined, t72833, uint32_t(3)); }), ({ const Value t72834[] = {add(s2_39243, Value(r4_39252)), o_39244, t_39254}; call(a2_39227, undefined, t72834, uint32_t(3)); }), top3_39237, Value(3.0)}; invoke(t72829, NM(1749), SITE(44596), t72830, uint32_t(6)); }); });
(void)({ const Value t72835 = L5_39223; ({ const Value t72836[] = {({ const Value t72837[] = {Value((num(s2_39243) - x_39248)), add(o_39244, Value(z_39249)), e_39253}; call(a2_39227, undefined, t72837, uint32_t(3)); }), ({ const Value t72838[] = {add(s2_39243, Value(x_39248)), add(o_39244, Value(z_39249)), e_39253}; call(a2_39227, undefined, t72838, uint32_t(3)); }), ({ const Value t72839[] = {add(s2_39243, Value(r4_39252)), o_39244, t_39254}; call(a2_39227, undefined, t72839, uint32_t(3)); }), ({ const Value t72840[] = {Value((num(s2_39243) - r4_39252)), o_39244, t_39254}; call(a2_39227, undefined, t72840, uint32_t(3)); }), f4550(top3_39237, 0.82), Value(3.0)}; invoke(t72835, NM(1749), SITE(44597), t72836, uint32_t(6)); }); });
for (Walk t72841(listed({Value((-1.0)), Value(1.0)})); t72841.next();) { Value k_39271 = t72841.now();
(void)({ const Value t72842 = L5_39223; ({ const Value t72843[] = {({ const Value t72844[] = {add(s2_39243, Value((num(k_39271) * x_39248))), Value((num(o_39244) - z_39249)), e_39253}; call(a2_39227, undefined, t72844, uint32_t(3)); }), ({ const Value t72845[] = {add(s2_39243, Value((num(k_39271) * x_39248))), add(o_39244, Value(z_39249)), e_39253}; call(a2_39227, undefined, t72845, uint32_t(3)); }), ({ const Value t72846[] = {add(s2_39243, Value((num(k_39271) * r4_39252))), o_39244, t_39254}; call(a2_39227, undefined, t72846, uint32_t(3)); }), ({ const Value t72847[] = {add(s2_39243, Value((num(k_39271) * r4_39252))), o_39244, t_39254}; call(a2_39227, undefined, t72847, uint32_t(3)); }), f4550(top3_39237, 0.9), Value(3.0)}; invoke(t72842, NM(1749), SITE(44598), t72843, uint32_t(6)); }); });
}
if (equal(get(R6_39232, NM(239), SITE(44599)), TX(617))) {
(void)({ const Value t72848[] = {Value(((num(s2_39243) - r4_39252) - 0.15)), add(add(s2_39243, Value(r4_39252)), Value(0.15)), Value((num(o_39244) - 0.09)), add(o_39244, Value(0.09)), Value((num(t_39254) - 0.05)), add(t_39254, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39230, undefined, t72848, uint32_t(7)); });
}
return undefined;
}
// function 137844
Value w4670(const Call& c) { (void)c;     Value v_39961 = c[0]; 
return element(v_39961, 1.0);
}
// function 138384
Value w4755(const Call& c) { (void)c;   const Value e_40457 = c.fn->held_()[0];  Value x_40459 = c[0]; 
return Value((less(x_40459, element(e_40457, 0.0), 1) && less(x_40459, element(e_40457, 1.0), 0)));
}
// height 139522
Value f4817(Value X_40864, Value H0_40859, Value w_40855, Value m3_40856) { Globals& G = *now_; 
Value u_40865 = f4816(X_40864, m3_40856);
return (less(u_40865, Value(0.0), 2) ? H0_40859 : ({ const Value t75839[] = {H0_40859, ({ const Value t75840 = w_40855; ({ const Value t75841[] = {X_40864}; invoke(t75840, NM(42), SITE(47213), t75841, uint32_t(1)); }); }), u_40865}; call(G.mix3_265, undefined, t75839, uint32_t(3)); }));
}
Value w4817(const Call& c) { (void)c; const Value H0_40859 = c.fn->held_()[0]; const Value w_40855 = c.fn->held_()[1]; const Value m3_40856 = c.fn->held_()[2]; return Value(f4817(c[0], H0_40859, w_40855, m3_40856)); }
// function 139974
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41262 = c.fn->held_()[0]; const double o0_41255 = num(c.fn->held_()[1]); const Value A3_41249 = c.fn->held_()[2]; const Value m3_41251 = c.fn->held_()[3]; const Value e_41254 = c.fn->held_()[4];  const Value t76595 = listOf(c[0]); Value u_41263 = element(t76595, 0.0); Value v_41264 = element(t76595, 1.0); 
return ({ double t76599 = ({ double t76596 = (num(get(G.TOWER3_4398, NM(477), SITE(47596))) - 0.09); (t76596 - (0.02 * num(i_41262))); }); double t76600 = ({ double t76597 = (o0_41255 - num(get(G.TOWER3_4398, NM(664), SITE(47597)))); (t76597 + (num(u_41263) * num(get(G.TOWER3_4398, NM(61), SITE(47598))))); }); f4877(Value(t76599), t76600, ({ Value t76598 = get(G.TOWER3_4398, NM(8), SITE(47599)); add(t76598, Value((num(v_41264) * num(get(G.TOWER3_4398, NM(61), SITE(47600)))))); }), A3_41249, m3_41251, e_41254); });
}
// doors3 139980
Value f4881(Value A3_41267, Value st6_41268) { Globals& G = *now_; 
Value c2_41269 = ({ Value t76608; t76608 = ({ const Value t76609 = get(st6_41268, NM(482), SITE(47606)); if (t76609.none()) goto L76607; get(t76609, NM(234), SITE(47607)); }); L76607: t76608; }); Value m3_41270 = get(get(A3_41267, NM(4), SITE(47608)), NM(482), SITE(47609));
if ((((!truthy(c2_41269) || !equal(get(c2_41269, NM(1136), SITE(47610)), TX(637))) || (({ Value t76610 = add(get(m3_41270, NM(103), SITE(47611)), Value(47.0)); (num(t76610) - num(get(st6_41268, NM(103), SITE(47612)))); }) > 160.0)) || ({ Value t76611 = add(get(m3_41270, NM(103), SITE(47613)), Value(47.0)); less(t76611, get(st6_41268, NM(103), SITE(47614)), 0); }))) {
return undefined;
}
Value H7_41271 = ({ const Value t76613 = A3_41267; Value t76612 = get(t76613, NM(1922), SITE(47615)); if (!truthy(t76612)) { t76612 = ({ const Value t76614[] = {Value(8.0)}; construct(G.Heap_4714, t76614, uint32_t(1)); }); set(t76613, NM(1922), t76612, SITE(47616)); } t76612; }); Value e_41272 = get(A3_41267, NM(287), SITE(47617)); double o_41273 = ((G.ER2_4601 + 0.15) + 13.94);
(void)({ const double t76615 = 0.0; set(H7_41271, NM(126), Value(t76615), SITE(47618)); t76615; });
double w_41275 = (1.0 - num(({ const Value t76616[] = {get(c2_41269, NM(1073), SITE(47619)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76616, uint32_t(3)); })));
if ((w_41275 > 0.02)) {
for (Walk t76617(listed({listed({Value(46.0), Value((46.0 + w_41275)), Value(0.0)}), listed({Value((48.0 - w_41275)), Value(48.0), Value(1.0)})})); t76617.next();) { const Value t76618 = listOf(t76617.now()); Value x02_41279 = element(t76618, 0.0); Value x12_41280 = element(t76618, 1.0); Value k_41281 = element(t76618, 2.0);
(void)({ const Value t76619 = H7_41271; ({ const Value t76620[] = {f4882(x02_41279, 0.0, A3_41267, m3_41270, o_41273, e_41272), f4882(x12_41280, 0.0, A3_41267, m3_41270, o_41273, e_41272), f4882(x12_41280, 2.25, A3_41267, m3_41270, o_41273, e_41272), f4882(x02_41279, 2.25, A3_41267, m3_41270, o_41273, e_41272), (truthy(k_41281) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76619, NM(1749), SITE(47620), t76620, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41271, NM(126), SITE(47621)))) {
{
(void)({ const Value t76621 = get(A3_41267, NM(522), SITE(47622)); ({ const Value t76622[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76621, NM(76), SITE(47623), t76622, uint32_t(2)); }); });
(void)({ const Value t76623 = get(A3_41267, NM(522), SITE(47624)); ({ const Value t76624[] = {TX(1968), get(H7_41271, NM(116), SITE(47625)), Value((num(get(H7_41271, NM(126), SITE(47626))) * 7.0))}; invoke(t76623, NM(1015), SITE(47627), t76624, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4881(const Call& c) { (void)c;  return Value(f4881(c[0], c[1])); }
// function 144635
Value w5168(const Call& c) { (void)c;   const Value base11_42719 = c.fn->held_()[0];  Value __42934 = c[0]; Value i_42935 = c[1]; 
return add(base11_42719, i_42935);
}
// function 145033
Value w5260(const Call& c) { (void)c;     Value q2_43512 = c[0]; 
return Value(equal(get(q2_43512, NM(83), SITE(49481)), TX(144)));
}
// over21 145252
Value f5266(Value P15_43522, Value place9_43523) { Globals& G = *now_; 
Value w_43524 = ({ Value t79880; t79880 = ({ const Value t79881 = element(G.OUT2_2492, place9_43523); if (t79881.none()) goto L79879; element(t79881, 0.0); }); L79879: t79880; });
if (equal(w_43524, TX(2234))) {
{
Value top3_43525 = TX(2744);
(void)({ const Value t79882 = P15_43522; ({ const Value t79883[] = {add(top3_43525, TX(2745)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79882, NM(127), SITE(49488), t79883, uint32_t(4)); }); });
(void)({ const Value t79884 = P15_43522; ({ const Value t79885[] = {top3_43525, Value(0.35), TX(70), Value(0.9)}; invoke(t79884, NM(117), SITE(49489), t79885, uint32_t(4)); }); });
(void)({ const Value t79886 = P15_43522; ({ const Value t79887[] = {TX(2746), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79886, NM(117), SITE(49490), t79887, uint32_t(4)); }); });
}
}
if (equal(w_43524, TX(2747))) {
{
(void)({ const Value t79888 = P15_43522; ({ const Value t79889[] = {TX(2748), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79888, NM(116), SITE(49491), t79889, uint32_t(2)); }); });
{ double q2_43527 = (-2.0);
for (; (q2_43527 <= 2.0); (q2_43527 = (q2_43527 + 1.0))) {
{
double a2_43528 = (q2_43527 * 0.7); double X_43529 = (30.0 + (std::sin(a2_43528) * 34.0)); double Y_43530 = ((-13.0) + (std::cos(a2_43528) * 34.0)); double S44_43531 = std::sin(a2_43528); double C7_43532 = std::cos(a2_43528);
(void)({ const Value t79891 = P15_43522; ({ const Value t79892[] = {glue({TX(89), f5267(12.0, (-6.4), S44_43531, C7_43532), TX(69), f5267(34.0, (-6.4), S44_43531, C7_43532), TX(69), f5267(34.0, 6.4, S44_43531, C7_43532), TX(69), f5267(12.0, 6.4, S44_43531, C7_43532), TX(91)}), TX(128)}; invoke(t79891, NM(116), SITE(49492), t79892, uint32_t(2)); }); });
{ double e_43536 = 14.0;
for (; (e_43536 < 34.0); (void)(e_43536 = (e_43536 + 2.4))) {
(void)({ const Value t79894 = P15_43522; ({ const Value t79895[] = {glue({TX(89), f5267(e_43536, (-6.6), S44_43531, C7_43532), TX(69), f5267(e_43536, 6.6, S44_43531, C7_43532)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79894, NM(117), SITE(49493), t79895, uint32_t(4)); }); });
} }
(void)({ const Value t79896 = P15_43522; ({ const Value t79897[] = {glue({TX(89), f5267(33.0, (-6.0), S44_43531, C7_43532), TX(69), f5267(43.0, (-7.6), S44_43531, C7_43532), TX(69), f5267(43.0, 7.6, S44_43531, C7_43532), TX(69), f5267(33.0, 6.0, S44_43531, C7_43532), TX(91)}), TX(129)}; invoke(t79896, NM(116), SITE(49494), t79897, uint32_t(2)); }); });
(void)({ const Value t79898 = P15_43522; ({ const Value t79899[] = {glue({TX(89), f5267(33.0, (-6.0), S44_43531, C7_43532), TX(69), f5267(43.0, (-7.6), S44_43531, C7_43532), TX(69), f5267(43.0, 7.6, S44_43531, C7_43532), TX(69), f5267(33.0, 6.0, S44_43531, C7_43532), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t79898, NM(117), SITE(49495), t79899, uint32_t(4)); }); });
(void)({ X_43529; undefined; });
(void)({ Y_43530; undefined; });
}
} }

(void)f5268(14.6, TX(70), P15_43522);
(void)f5268(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43522);
(void)f5268(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43522);
{ double q2_43539 = 0.0;
for (; (q2_43539 < 12.0); (q2_43539 = (q2_43539 + 1.0))) {
{
double a2_43540 = (({ double t79901 = q2_43539; (t79901 * G.TAU60_4756); }) / 12.0); double u_43541 = (30.0 + (std::sin(a2_43540) * 11.4)); double v_43542 = ((-13.0) + (std::cos(a2_43540) * 11.4));
(void)({ const Value t79902 = P15_43522; ({ const Value t79903[] = {glue({TX(89), Value((u_43541 - 0.6)), TX(1), Value(v_43542), TX(2749), Value((u_43541 + 0.6)), TX(1), Value(v_43542), TX(2749), Value((u_43541 - 0.6)), TX(1), Value(v_43542), TX(91)}), TX(152)}; invoke(t79902, NM(116), SITE(49496), t79903, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43524, TX(2750))) {
{
(void)({ const Value t79904 = P15_43522; ({ const Value t79905[] = {TX(2751), TX(70), Value(0.9)}; invoke(t79904, NM(116), SITE(49497), t79905, uint32_t(3)); }); });
(void)({ const Value t79906 = P15_43522; ({ const Value t79907[] = {TX(2752), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t79906, NM(127), SITE(49498), t79907, uint32_t(4)); }); });
double far8_43543 = 0.46; Value ring7_43544 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t79908(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t79908.next();) { const Value t79909 = listOf(t79908.now()); Value x_43545 = element(t79909, 0.0); Value d_43546 = element(t79909, 1.0);
{
Value at19_43547 = Value(function(w5269, "at19", 2, {x_43545, d_43546}, 2));
{ double n3_43554 = (less(d_43546, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43554 >= 0.0); (n3_43554 = (n3_43554 - 1.0))) {
{
double k_43555 = (1.0 / (1.0 + ((n3_43554 + 0.4) * 0.2))); double X_43556 = (num(add(x_43545, Value((num(d_43546) * 8.6)))) * k_43555); double Y_43557 = ((-9.6) * k_43555);
(void)({ const Value t79911 = P15_43522; ({ const Value t79912[] = {glue({TX(89), Value((X_43556 - ((num(d_43546) * 2.8) * k_43555))), TX(1), Value((Y_43557 - (2.8 * k_43555))), TX(69), Value(X_43556), TX(1), Value(Y_43557), TX(69), Value((X_43556 + ((num(d_43546) * 1.4) * k_43555))), TX(1), Value((Y_43557 + (2.2 * k_43555)))}), Value((2.6 * k_43555)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t79911, NM(117), SITE(49499), t79912, uint32_t(4)); }); });
(void)({ const Value t79913 = P15_43522; ({ const Value t79914[] = {glue({TX(89), Value((X_43556 + ((num(d_43546) * 0.2) * k_43555))), TX(1), Value((Y_43557 + (2.3 * k_43555))), TX(69), Value((X_43556 + ((num(d_43546) * 2.7) * k_43555))), TX(1), Value((Y_43557 + (1.7 * k_43555))), TX(69), Value((X_43556 + ((num(d_43546) * 2.4) * k_43555))), TX(1), Value((Y_43557 + (2.9 * k_43555))), TX(69), Value((X_43556 + ((num(d_43546) * 0.5) * k_43555))), TX(1), Value((Y_43557 + (3.1 * k_43555))), TX(91)}), TX(70)}; invoke(t79913, NM(116), SITE(49500), t79914, uint32_t(2)); }); });
}
} }
{
Value l_43558 = listed({({ const Value t79915[] = {Value((-7.0)), Value((-7.0)), Value(far8_43543)}; call(at19_43547, undefined, t79915, uint32_t(3)); }), ({ const Value t79916[] = {Value(7.0), Value((-7.0)), Value(far8_43543)}; call(at19_43547, undefined, t79916, uint32_t(3)); }), ({ const Value t79917[] = {Value((-7.0)), Value((-7.0))}; call(at19_43547, undefined, t79917, uint32_t(2)); }), ({ const Value t79918[] = {Value(7.0), Value((-7.0))}; call(at19_43547, undefined, t79918, uint32_t(2)); })}); Value xs_43559 = ({ const Value t79919 = l_43558; ({ const Value t79920[] = {Value(function(w5271, "", 1, {}, 2))}; invoke(t79919, NM(16), SITE(49501), t79920, uint32_t(1)); }); }); double a2_43560 = num(({ const Value t79921 = global(NM(14), SITE(49502)); ({ Arr* t79922 = array(1); spread(t79922, xs_43559); const Value t79922r = invoke(t79921, NM(134), SITE(49503), t79922->a, uint32_t(t79922->n)); keep(t79922); t79922r; }); })); double b_43561 = num(({ const Value t79923 = global(NM(14), SITE(49504)); ({ Arr* t79924 = array(1); spread(t79924, xs_43559); const Value t79924r = invoke(t79923, NM(130), SITE(49505), t79924->a, uint32_t(t79924->n)); keep(t79924); t79924r; }); })); Value hi_43562 = (({ Value t79925 = element(element(l_43558, 0.0), 0.0); less(t79925, element(element(l_43558, 1.0), 0.0), 0); }) ? listed({element(l_43558, 0.0), element(l_43558, 1.0)}) : listed({element(l_43558, 1.0), element(l_43558, 0.0)}));
(void)({ const Value t79926 = P15_43522; ({ const Value t79927[] = {glue({TX(89), Value(a2_43560), TX(2753), f5270((less(element(element(hi_43562, 0.0), 0.0), Value((a2_43560 + 0.01)), 2) ? element(hi_43562, 0.0) : listed({Value(a2_43560), Value((-9.0))}))), TX(69), f5270(element(hi_43562, 0.0)), TX(69), f5270(element(hi_43562, 1.0)), TX(69), f5270((less(element(element(hi_43562, 1.0), 0.0), Value((b_43561 - 0.01)), 3) ? element(hi_43562, 1.0) : listed({Value(b_43561), Value((-9.0))}))), TX(69), Value(b_43561), TX(2754)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t79926, NM(116), SITE(49506), t79927, uint32_t(2)); }); });
}
{ double j_43564 = 0.0;
for (; (j_43564 < 7.0); (j_43564 = (j_43564 + 1.0))) {
{
const Value t79929 = listOf(listed({element(ring7_43544, j_43564), element(ring7_43544, (j_43564 + 1.0))})); Value a2_43565 = element(t79929, 0.0); Value b_43566 = element(t79929, 1.0); double top3_43567 = ({ double t79932 = (num(({ Value t79930 = element(a2_43565, 1.0); add(t79930, element(b_43566, 1.0)); })) / 2.0); (t79932 - (num(({ Value t79931 = element(a2_43565, 0.0); add(t79931, element(b_43566, 0.0)); })) * 0.18)); });
(void)({ const Value t79933 = P15_43522; ({ const Value t79934[] = {glue({TX(89), f5270(({ Arr* t79935 = array(1); spread(t79935, a2_43565); const Value t79935r = call(at19_43547, undefined, t79935->a, uint32_t(t79935->n)); keep(t79935); t79935r; })), TX(69), f5270(({ Arr* t79936 = array(1); spread(t79936, b_43566); const Value t79936r = call(at19_43547, undefined, t79936->a, uint32_t(t79936->n)); keep(t79936); t79936r; })), TX(69), f5270(({ Arr* t79937 = array(2); spread(t79937, b_43566); t79937->push(Value(far8_43543)); const Value t79937r = call(at19_43547, undefined, t79937->a, uint32_t(t79937->n)); keep(t79937); t79937r; })), TX(69), f5270(({ Arr* t79938 = array(2); spread(t79938, a2_43565); t79938->push(Value(far8_43543)); const Value t79938r = call(at19_43547, undefined, t79938->a, uint32_t(t79938->n)); keep(t79938); t79938r; })), TX(91)}), ({ const Value t79939 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t79940[] = {Value(function(w5272, "", 1, {Value(top3_43567)}, 2))}; invoke(t79939, NM(16), SITE(49507), t79940, uint32_t(1)); }); })}; invoke(t79933, NM(116), SITE(49508), t79934, uint32_t(2)); }); });
}
} }
Value f3_43549 = add(add(TX(89), ({ const Value t79943 = ({ const Value t79941 = ring7_43544; ({ const Value t79942[] = {Value(function(w5273, "", 1, {at19_43547}, 2))}; invoke(t79941, NM(16), SITE(49509), t79942, uint32_t(1)); }); }); ({ const Value t79944[] = {TX(69)}; invoke(t79943, NM(17), SITE(49510), t79944, uint32_t(1)); }); })), TX(91));
(void)({ const Value t79945 = P15_43522; ({ const Value t79946[] = {f3_43549, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t79945, NM(127), SITE(49511), t79946, uint32_t(4)); }); });
(void)({ const Value t79947 = P15_43522; ({ const Value t79948[] = {f3_43549, Value(0.35), TX(70), Value(0.9)}; invoke(t79947, NM(117), SITE(49512), t79948, uint32_t(4)); }); });
for (Walk t79949(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t79949.next();) { Value q2_43570 = t79949.now();
{
const Value t79951 = listOf(({ Arr* t79950 = array(1); spread(t79950, q2_43570); const Value t79950r = call(at19_43547, undefined, t79950->a, uint32_t(t79950->n)); keep(t79950); t79950r; })); Value X_43571 = element(t79951, 0.0); Value Y_43572 = element(t79951, 1.0);
(void)({ const Value t79952 = P15_43522; ({ const Value t79953[] = {glue({TX(89), Value((num(X_43571) - 0.4)), TX(1), Y_43572, TX(2755), add(X_43571, Value(0.4)), TX(1), Y_43572, TX(2755), Value((num(X_43571) - 0.4)), TX(1), Y_43572, TX(91)}), TX(152)}; invoke(t79952, NM(116), SITE(49513), t79953, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// function 145862
Value w5281(const Call& c) { Globals& G = *now_; (void)c;     const Value t80035 = listOf(c[0]); Value t_43613 = element(t80035, 1.0); 
return ({ const Value t80036[] = {Value(toStr(t_43613))}; call(G.widthOf_4790, undefined, t80036, uint32_t(1)); });
}
// function 161789
Value w5456(const Call& c) { (void)c;   const Value n3_44995 = c.fn->held_()[0]; const Value left_44993 = c.fn->held_()[1];  Value q3_45001 = c[0]; 
return Value(({ double t82794 = (num(element(n3_44995, get(q3_45001, NM(22), SITE(51526)))) * 2.0); less(Value(t82794), lengthOf(left_44993, SITE(51527)), 1); }));
}
// amends 170908
Value f5558(Value s2_45605, Value k_45606, Value id_45607, Box* own9_45491, Box* makeCar2_45505, Box* between6_45494, Box* pick7_45495, Box* worth3_45517, Box* stamp3_45490, Box* note2_45483, Box* carName2_45500, Box* low9_45509) { Globals& G = *now_; 
Value D11_45608 = element(G.DOOMED_131, k_45606); Value lost2_45609 = ({ const Value t83856[] = {s2_45605, id_45607}; call(own9_45491->v, undefined, t83856, uint32_t(2)); }); Value was_45610 = ({ const Value t83860 = ({ Value t83858; t83858 = ({ const Value t83859 = lost2_45609; if (t83859.none()) goto L83857; get(t83859, NM(441), SITE(52527)); }); L83857: t83858; }); !t83860.none() ? t83860 : Value(0.0); }); Value n3_45611 = ({ const Value t83861[] = {s2_45605, Value(19.0), Value(0.72)}; call(makeCar2_45505->v, undefined, t83861, uint32_t(3)); });
(void)({ const Value t83862 = global(NM(50), SITE(52528)); ({ const Value t83863[] = {n3_45611, made(SHAPE(838), {Value(Jmax(46.0, num(get(n3_45611, NM(2000), SITE(52529))))), Value(Jmax(40.0, num(get(n3_45611, NM(2007), SITE(52530))))), Value(Jmax(30.0, num(get(n3_45611, NM(2137), SITE(52531))))), Value(Jmax(45.0, num(get(n3_45611, NM(2139), SITE(52532))))), Value(Jmin(num(get(n3_45611, NM(6), SITE(52533))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t83864[] = {s2_45605, Value(0.0), Value(600.0)}; call(between6_45494->v, undefined, t83864, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(839), {TX(3024), Value(true), Value(true), Value(0.3)}), made(SHAPE(839), {TX(1210), Value(true), Value(true), Value(0.5)}), made(SHAPE(836), {({ const Value t83865[] = {s2_45605, listed({TX(3031), TX(3032), TX(3033)})}; call(pick7_45495->v, undefined, t83865, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3034)})}; invoke(t83862, NM(55), SITE(52534), t83863, uint32_t(2)); }); });
(void)({ const double t83866 = 290000.0; set(n3_45611, NM(1305), Value(t83866), SITE(52535)); t83866; });
(void)({ Value t83868 = get(n3_45611, NM(1844), SITE(52538)); ({ const double t83867 = Jmax(35.0, num(get(get(n3_45611, NM(1844), SITE(52536)), NM(12), SITE(52537)))); set(t83868, NM(12), Value(t83867), SITE(52539)); t83867; }); });
{ double g_45612 = 0.0;
for (; ((g_45612 < 12.0) && ({ Value t83871 = ({ const Value t83870[] = {n3_45611}; call(worth3_45517->v, undefined, t83870, uint32_t(1)); }); less(t83871, Value((0.85 * num(was_45610))), 1); })); (g_45612 = (g_45612 + 1.0))) {
{
(void)({ const double t83872 = Jmax(32.0, (num(get(n3_45611, NM(6), SITE(52540))) - 4.0)); set(n3_45611, NM(6), Value(t83872), SITE(52541)); t83872; });
(void)({ const Value t83873 = n3_45611; const Value t83875 = get(t83873, NM(2149), SITE(52542)); const Value t83876 = add(t83875, Value(20000.0)); set(t83873, NM(2149), t83876, SITE(52543)); t83876; });
}
} }
(void)({ const Value t83879 = ({ const Value t83877 = get(s2_45605, NM(1508), SITE(52544)); ({ const Value t83878[] = {Value(function(w5559, "", 1, {id_45607}, 2))}; invoke(t83877, NM(70), SITE(52545), t83878, uint32_t(1)); }); }); set(s2_45605, NM(1508), t83879, SITE(52546)); t83879; });
(void)({ const Value t83882 = ({ const Value t83880 = get(s2_45605, NM(2151), SITE(52547)); ({ const Value t83881[] = {Value(function(w5560, "", 1, {id_45607}, 2))}; invoke(t83880, NM(70), SITE(52548), t83881, uint32_t(1)); }); }); set(s2_45605, NM(2151), t83882, SITE(52549)); t83882; });
(void)({ const Value t83883 = get(s2_45605, NM(1508), SITE(52550)); ({ const Value t83884[] = {n3_45611}; invoke(t83883, NM(2), SITE(52551), t83884, uint32_t(1)); }); });
(void)f5593(s2_45605, TX(3035), made(SHAPE(840), {element(get(D11_45608, NM(1143), SITE(52552)), 0.0), element(get(D11_45608, NM(1143), SITE(52553)), 1.0)}));
(void)({ const Value t83887 = ({ const Value t83886 = get(s2_45605, NM(2143), SITE(52556)); Value t83885 = get(t83886, NM(2152), SITE(52554)); if (!truthy(t83885)) { t83885 = Value(array()); set(t83886, NM(2152), t83885, SITE(52555)); } t83885; }); ({ const Value t83888[] = {made(SHAPE(841), {k_45606, Value(0.0), add(({ const Value t83889[] = {s2_45605}; call(stamp3_45490->v, undefined, t83889, uint32_t(1)); }), Value(3.0))})}; invoke(t83887, NM(2), SITE(52557), t83888, uint32_t(1)); }); });
(void)({ const Value t83890[] = {s2_45605, get(D11_45608, NM(2153), SITE(52558))}; call(note2_45483->v, undefined, t83890, uint32_t(2)); });
(void)({ const Value t83891[] = {s2_45605, glue({TX(3036), ({ const Value t83892[] = {get(D11_45608, NM(6), SITE(52559))}; call(carName2_45500->v, undefined, t83892, uint32_t(1)); }), TX(3037), ({ const Value t83893[] = {element(get(D11_45608, NM(1143), SITE(52560)), 0.0)}; call(low9_45509->v, undefined, t83893, uint32_t(1)); }), TX(3038), element(get(D11_45608, NM(1143), SITE(52561)), 1.0)})}; call(note2_45483->v, undefined, t83891, uint32_t(2)); });
(void)f5557(s2_45605, k_45606);
return undefined;
}
// answer3 170936
Value f5561(Value s2_45615, Value q2_45616, Value yes_45617, Box* stamp3_45490, Box* note2_45483, Box* a2_45504, Box* own9_45491, Box* cash3_45485, Box* pay3_45484, Box* worth3_45517, Box* bodily_45538, Box* show4_45519, Box* money2_45510, Box* between6_45494, Box* known5_45488, Box* OWNED2_45537, Box* makeCar2_45505, Box* pick7_45495, Box* carName2_45500, Box* low9_45509, Box* FAULTS2_45480) { Globals& G = *now_; 
if (equal(get(q2_45616, NM(152), SITE(52564)), TX(3039))) {
{
if (truthy(yes_45617)) {
(void)f5594(s2_45615, get(q2_45616, NM(391), SITE(52565)), MISSING);
} else {
(void)({ Value t83898 = ({ const Value t83896 = get(s2_45615, NM(2143), SITE(52568)); Value t83895 = get(t83896, NM(2154), SITE(52566)); if (!truthy(t83895)) { t83895 = Value(object()); set(t83896, NM(2154), t83895, SITE(52567)); } t83895; }); Value t83899 = get(q2_45616, NM(391), SITE(52569)); ({ const Value t83897 = add(({ const Value t83894[] = {s2_45615}; call(stamp3_45490->v, undefined, t83894, uint32_t(1)); }), Value(7.0)); put(t83898, t83899, t83897); t83897; }); });
}
if (truthy(yes_45617)) {
(void)({ const Value t83900[] = {s2_45615, glue({TX(3040), ({ const Value t83901[] = {get(({ Value t83902 = G.KITS_130; element(t83902, get(q2_45616, NM(391), SITE(52570))); }), NM(6), SITE(52571))}; call(a2_45504->v, undefined, t83901, uint32_t(1)); }), TX(2953), get(({ Value t83903 = G.KITS_130; element(t83903, get(q2_45616, NM(391), SITE(52572))); }), NM(466), SITE(52573)), TX(3041)})}; call(note2_45483->v, undefined, t83900, uint32_t(2)); });
}
return undefined;
}
}
Value d_45618 = get(get(s2_45615, NM(2143), SITE(52574)), NM(2146), SITE(52575));
if (!truthy(d_45618)) {
return undefined;
}
Value D11_45619 = ({ Value t83904 = G.DOOMED_131; element(t83904, get(d_45618, NM(152), SITE(52576))); });
if (truthy(({ const bool t83905 = equal(get(q2_45616, NM(152), SITE(52577)), TX(3042)); !t83905 ? Value(t83905) : yes_45617; }))) {
{
(void)({ const Value t83906 = TX(3043); set(d_45618, NM(1613), t83906, SITE(52578)); t83906; });
(void)({ const Value t83907 = made(SHAPE(842), {TX(3044), get(d_45618, NM(152), SITE(52579)), TX(3045), get(D11_45619, NM(2155), SITE(52580)), listed({TX(3046), TX(3047)}), listed({TX(3048), TX(3049)})}); set(s2_45615, NM(244), t83907, SITE(52581)); t83907; });
return undefined;
}
}
if (truthy(({ const bool t83908 = equal(get(q2_45616, NM(152), SITE(52582)), TX(3044)); !t83908 ? Value(t83908) : yes_45617; }))) {
{
Value c2_45620 = ({ const Value t83909[] = {s2_45615, get(d_45618, NM(80), SITE(52583))}; call(own9_45491->v, undefined, t83909, uint32_t(2)); });
(void)({ const Value t83910[] = {s2_45615, get(D11_45619, NM(743), SITE(52584))}; call(cash3_45485->v, undefined, t83910, uint32_t(2)); });
(void)({ const Value t83911[] = {s2_45615, Value((-num(get(D11_45619, NM(743), SITE(52585))))), TX(3050)}; call(pay3_45484->v, undefined, t83911, uint32_t(3)); });
(void)f5613(c2_45620, bodily_45538, OWNED2_45537, FAULTS2_45480);
(void)({ const Value t83913 = ({ const Value t83912[] = {c2_45620}; call(worth3_45517->v, undefined, t83912, uint32_t(1)); }); set(c2_45620, NM(441), t83913, SITE(52586)); t83913; });
(void)({ const Value t83914 = global(NM(50), SITE(52587)); ({ const Value t83915[] = {c2_45620, made(SHAPE(843), {get(D11_45619, NM(1136), SITE(52588)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45620, NM(2007), SITE(52589))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45618, NM(152), SITE(52590)), add(({ const Value t83916[] = {s2_45615}; call(stamp3_45490->v, undefined, t83916, uint32_t(1)); }), Value(1.0)), get(D11_45619, NM(158), SITE(52591))})}; invoke(t83914, NM(55), SITE(52592), t83915, uint32_t(2)); }); });
(void)({ const Value t83919 = ({ const Value t83917 = get(c2_45620, NM(2132), SITE(52593)); ({ const Value t83918[] = {bodily_45538->v}; invoke(t83917, NM(70), SITE(52594), t83918, uint32_t(1)); }); }); set(c2_45620, NM(2132), t83919, SITE(52595)); t83919; });
(void)eraseName(c2_45620, NM(76));
(void)eraseName(get(c2_45620, NM(798), SITE(52596)), NM(2054));
(void)({ const Value t83922 = ({ const Value t83920 = get(s2_45615, NM(2151), SITE(52597)); ({ const Value t83921[] = {Value(function(w5562, "", 1, {c2_45620}, 2))}; invoke(t83920, NM(70), SITE(52598), t83921, uint32_t(1)); }); }); set(s2_45615, NM(2151), t83922, SITE(52599)); t83922; });
(void)({ const Value t83923 = TX(272); set(d_45618, NM(1613), t83923, SITE(52600)); t83923; });
(void)({ const Value t83924[] = {s2_45615, TX(3051), get(D11_45619, NM(6), SITE(52601)), get(D11_45619, NM(91), SITE(52602)), listed({TX(1563), TX(3052), TX(3053)}), Value(6.0), Value(true)}; call(show4_45519->v, undefined, t83924, uint32_t(7)); });
(void)({ const Value t83925[] = {s2_45615, glue({TX(3054), ({ const Value t83926[] = {get(D11_45619, NM(743), SITE(52603))}; call(money2_45510->v, undefined, t83926, uint32_t(1)); }), TX(3055), get(D11_45619, NM(466), SITE(52604)), TX(3056)})}; call(note2_45483->v, undefined, t83925, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45616, NM(152), SITE(52605)), TX(3057))) {
{
(void)({ Value t83927 = get(d_45618, NM(152), SITE(52606)); f5558(s2_45615, t83927, get(d_45618, NM(80), SITE(52607)), own9_45491, makeCar2_45505, between6_45494, pick7_45495, worth3_45517, stamp3_45490, note2_45483, carName2_45500, low9_45509); });
return undefined;
}
}
(void)({ const Value t83928 = TX(3058); set(d_45618, NM(1613), t83928, SITE(52608)); t83928; });
(void)({ const Value t83932 = ({ Value t83931 = add(({ const Value t83929[] = {s2_45615}; call(stamp3_45490->v, undefined, t83929, uint32_t(1)); }), Value(3.0)); add(t83931, Value(std::floor(num(({ const Value t83930[] = {s2_45615, Value(0.0), Value(3.0)}; call(between6_45494->v, undefined, t83930, uint32_t(3)); }))))); }); set(d_45618, NM(81), t83932, SITE(52609)); t83932; });
(void)({ const Value t83933[] = {s2_45615, Value(0.5)}; call(known5_45488->v, undefined, t83933, uint32_t(2)); });
(void)({ const Value t83934[] = {s2_45615, glue({TX(3059), get(D11_45619, NM(466), SITE(52610)), TX(3060)}), TX(3061)}; call(note2_45483->v, undefined, t83934, uint32_t(3)); });
return undefined;
}
Value w5561(const Call& c) { (void)c; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45504 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45485 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45517 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45519 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45510 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45494 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45488 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45537 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45505 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45495 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45500 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45509 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5561(c[0], c[1], c[2], stamp3_45490, note2_45483, a2_45504, own9_45491, cash3_45485, pay3_45484, worth3_45517, bodily_45538, show4_45519, money2_45510, between6_45494, known5_45488, OWNED2_45537, makeCar2_45505, pick7_45495, carName2_45500, low9_45509, FAULTS2_45480)); }
// function 171029
Value w5573(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45656 = c[0]; 
return get(element(G.KITS_130, k2_45656), NM(91), SITE(52722));
}
// worthOf 170653
Value f5610(Value e_45758, Box* round53_45511) { Globals& G = *now_; 
return ({ const Value t84295[] = {Value((({ double t84299 = ({ double t84298 = ({ double t84297 = G.SHARE5_5657; (t84297 * num(get(get(get(({ Value t84296 = G.KITS_130; element(t84296, get(e_45758, NM(152), SITE(53010))); }), NM(123), SITE(53011)), NM(1525), SITE(53012)), NM(743), SITE(53013)))); }); (t84298 * (truthy(get(e_45758, NM(1891), SITE(53014))) ? 0.6 : 1.0)); }); (t84299 * num(get(e_45758, NM(2135), SITE(53015)))); }) / 100.0))}; call(round53_45511->v, undefined, t84295, uint32_t(1)); });
}
// function 170858
Value w5636(const Call& c) { (void)c;   const Value c2_45831 = c.fn->held_()[0];  Value g_45833 = c[0]; 
return Value(({ Value t84564 = get(g_45833, NM(1137), SITE(53233)); !equal(t84564, get(c2_45831, NM(80), SITE(53234))); }));
}
// cheese2 172145
Value f5674(Value s2_45949, Value x_45950, Value D11_45896) { 
Value r4_45951 = get(get(x_45950, NM(116), SITE(53455)), NM(90), SITE(53456));
(void)({ const double t84791 = 0.0; set(get(x_45950, NM(116), SITE(53457)), NM(2210), Value(t84791), SITE(53458)); t84791; });
if (equal(r4_45951, ({ 0.0; undefined; }))) {
(void)({ const Value t84792 = D11_45896; ({ const Value t84793[] = {s2_45949, TX(3252)}; invoke(t84792, NM(742), SITE(53459), t84793, uint32_t(2)); }); });
} else {
if (less(r4_45951, Value(0.0), 1)) {
{
(void)({ const Value t84794 = D11_45896; ({ const Value t84795[] = {s2_45949, TX(3253), TX(3254)}; invoke(t84794, NM(1143), SITE(53460), t84795, uint32_t(3)); }); });
(void)({ const Value t84796 = D11_45896; ({ const Value t84797[] = {s2_45949, TX(3255), TX(3061)}; invoke(t84796, NM(742), SITE(53461), t84797, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t84798 = D11_45896; ({ const Value t84799[] = {s2_45949, Value((-18.0)), TX(3050)}; invoke(t84798, NM(1075), SITE(53462), t84799, uint32_t(3)); }); });
(void)({ const Value t84800 = D11_45896; ({ const Value t84801[] = {s2_45949, TX(3256), TX(3030)}; invoke(t84800, NM(742), SITE(53463), t84801, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 172181
Value w5700(const Call& c) { (void)c;   const Value s2_46027 = c.fn->held_()[0];  Value t2_46029 = c[0]; 
return Value(({ Value t84961 = element(t2_46029, 0.0); equal(t84961, get(get(s2_46027, NM(2197), SITE(53634)), NM(1173), SITE(53635))); }));
}
// function 172323
Value w5726(const Call& c) { (void)c;   const Value may_46064 = c.fn->held_()[0]; const Value s2_46114 = c.fn->held_()[1]; const Value D11_46038 = c.fn->held_()[2]; const Value stamp3_46041 = c.fn->held_()[3]; const Value ready7_46051 = c.fn->held_()[4];  Value c2_46126 = c[0]; 
return Value(!truthy(f5713(s2_46114, c2_46126, D11_46038, stamp3_46041, ready7_46051)));
}
// enter 172342
Value w5732(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46053 = c.fn->held_()[0]; const Value own9_46054 = c.fn->held_()[1]; const Value need3_46042 = c.fn->held_()[2]; const Value may_46064 = c.fn->held_()[3]; const Value terms_46067 = c.fn->held_()[4]; const Value cash3_46055 = c.fn->held_()[5]; const Value evening3_46052 = c.fn->held_()[6]; const Value day17_46069 = c.fn->held_()[7]; const Value pay3_46044 = c.fn->held_()[8]; const Value stamp3_46041 = c.fn->held_()[9]; const Value D11_46038 = c.fn->held_()[10]; const Value ready7_46051 = c.fn->held_()[11]; const Value round53_46048 = c.fn->held_()[12]; const Value speedOf_46061 = c.fn->held_()[13]; const Value wrecks_46065 = c.fn->held_()[14]; const Value worth3_46049 = c.fn->held_()[15]; const Value RIVALS2_46040 = c.fn->held_()[16]; const Value CARS7_46039 = c.fn->held_()[17];  Value s2_46132 = c[0]; Value id_46133 = c[1]; 
(void)({ const Value t85103[] = {s2_46132}; call(free4_46053, undefined, t85103, uint32_t(1)); });
Value q2_46134 = ({ Value t85105; t85105 = ({ const Value t85106 = get(s2_46132, NM(2075), SITE(53780)); if (t85106.none()) goto L85104; get(t85106, NM(219), SITE(53781)); }); L85104: t85105; }); Value c2_46135 = ({ const Value t85107[] = {s2_46132, id_46133}; call(own9_46054, undefined, t85107, uint32_t(2)); });
(void)({ const Value t85108[] = {q2_46134, TX(3295)}; call(need3_46042, undefined, t85108, uint32_t(2)); });
Value no_46136 = f5713(s2_46132, c2_46135, D11_46038, stamp3_46041, ready7_46051);
(void)({ const Value t85109[] = {Value(!truthy(no_46136)), no_46136}; call(need3_46042, undefined, t85109, uint32_t(2)); });
(void)({ const Value t85110[] = {Value(less(get(s2_46132, NM(2106), SITE(53782)), Value(0.0), 3)), TX(3296)}; call(need3_46042, undefined, t85110, uint32_t(2)); });
Value t_46137 = f5717(s2_46132, c2_46135, undefined, round53_46048, speedOf_46061, D11_46038, wrecks_46065, worth3_46049);
(void)({ const Value t85111[] = {s2_46132, get(t_46137, NM(2234), SITE(53783))}; call(cash3_46055, undefined, t85111, uint32_t(2)); });
(void)({ const Value t85112[] = {s2_46132}; call(evening3_46052, undefined, t85112, uint32_t(1)); });
Value k_46138 = ({ const Value t85113[] = {get(q2_46134, NM(80), SITE(53784))}; call(G.courseIn_5701, undefined, t85113, uint32_t(1)); }); Value rival_46139 = f5719(s2_46132, c2_46135, q2_46134, speedOf_46061, RIVALS2_46040, stamp3_46041, D11_46038, CARS7_46039);
(void)({ const Value t85116 = made(SHAPE(890), {TX(3297), TX(3297), get(k_46138, NM(91), SITE(53785)), f5721(s2_46132, stamp3_46041), get(q2_46134, NM(80), SITE(53786)), get(q2_46134, NM(104), SITE(53787)), get(c2_46135, NM(80), SITE(53788)), get(c2_46135, NM(495), SITE(53789)), TX(2396), TX(2), get(t_46137, NM(2234), SITE(53790)), get(t_46137, NM(2233), SITE(53791)), get(t_46137, NM(87), SITE(53792)), get(q2_46134, NM(2235), SITE(53793)), rival_46139, Value((1.0 + std::floor((num(({ const Value t85114[] = {({ const Value t85115 = get(s2_46132, NM(492), SITE(53794)); truthy(t85115) ? t85115 : Value(1.0); }), get(q2_46134, NM(4), SITE(53795)), Value(4160.0), get(c2_46135, NM(80), SITE(53796))}; call(G.hash_268, undefined, t85114, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46132, NM(2240), t85116, SITE(53797)); t85116; });
(void)({ const Value t85117[] = {s2_46132, Value((-num(get(t_46137, NM(2234), SITE(53798))))), TX(3298)}; call(pay3_46044, undefined, t85117, uint32_t(3)); });
(void)f5724(s2_46132, stamp3_46041);
Value b_46140 = f5722(s2_46132, TX(2396), made(SHAPE(891), {rival_46139}));
if (truthy(b_46140)) {
{
(void)({ const Value t85118 = b_46140; set(get(s2_46132, NM(2240), SITE(53799)), NM(2202), t85118, SITE(53800)); t85118; });
(void)({ Value t85121 = get(get(s2_46132, NM(2075), SITE(53801)), NM(2236), SITE(53802)); Value t85122 = get(b_46140, NM(152), SITE(53803)); ({ const Value t85120 = ({ const Value t85119[] = {s2_46132}; call(stamp3_46041, undefined, t85119, uint32_t(1)); }); put(t85121, t85122, t85120); t85120; }); });
}
}
return undefined;
}
// q2 172790
Value f5770(Value wear5_46273, Value s2_46271) { Globals& G = *now_; 
return ({ const Value t85609[] = {Value(({ double t85611 = (100.0 - (num(wear5_46273) * num(({ const Value t85610[] = {s2_46271, Value(35.0), Value(85.0)}; call(G.between5_5715, undefined, t85610, uint32_t(3)); })))); (t85611 - (5.0 * f5755(s2_46271))); })), Value(12.0), Value(97.0)}; call(G.clamp40_5705, undefined, t85609, uint32_t(3)); });
}
// roadJob 173068
Value f5790(Value s2_46369, Value kind3_46370) { Globals& G = *now_; 
Value wheels2_46371 = ({ const Value t85846 = get(s2_46369, NM(1508), SITE(54423)); ({ const Value t85847[] = {Value(function(w5791, "", 1, {s2_46369}, 2))}; invoke(t85846, NM(70), SITE(54424), t85847, uint32_t(1)); }); });
(void)({ Value t85848 = kind3_46370; if (!truthy(t85848)) { t85848 = (truthy(({ const bool t85850 = less(get(s2_46369, NM(91), SITE(54425)), Value(12.0), 3); !t85850 ? Value(t85850) : ({ const Value t85849[] = {s2_46369, Value(0.4)}; call(G.hit_5716, undefined, t85849, uint32_t(2)); }); })) ? TX(2743) : TX(2687)); kind3_46370 = t85848; } t85848; });
double total2_46372 = (Jround((num(({ const Value t85851[] = {s2_46369, Value(180.0), Value(380.0)}; call(G.between5_5715, undefined, t85851, uint32_t(3)); })) / 10.0)) * 10.0); double km_46373 = Jround((total2_46372 / 32.0)); double k_46374 = ({ double t85853 = (1.0 + (num(get(s2_46369, NM(91), SITE(54426))) / 250.0)); (t85853 * num(({ const Value t85852[] = {s2_46369}; call(G.asked5_5867, undefined, t85852, uint32_t(1)); }))); });
if (equal(kind3_46370, TX(2743))) {
{
Value i_46377 = ({ const Value t85854[] = {s2_46369, ({ const Value t85859 = ({ const Value t85857 = ({ const Value t85855 = global(NM(50), SITE(54427)); ({ const Value t85856[] = {G.CARS6_5720}; invoke(t85855, NM(112), SITE(54428), t85856, uint32_t(1)); }); }); ({ const Value t85858[] = {global(NM(305), SITE(54429))}; invoke(t85857, NM(16), SITE(54430), t85858, uint32_t(1)); }); }); ({ const Value t85860[] = {Value(function(w5792, "", 1, {s2_46369}, 2))}; invoke(t85859, NM(70), SITE(54431), t85860, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85854, uint32_t(2)); });
return made(SHAPE(919), {Value(({ const Value t85861 = s2_46369; const double t85863 = num(get(t85861, NM(80), SITE(54432))); const double t85864 = (t85863 + 1.0); set(t85861, NM(80), Value(t85864), SITE(54433)); t85863; })), TX(2743), i_46377, ({ const Value t85865[] = {s2_46369, made(SHAPE(920), {i_46377, ({ const Value t85866[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5720, i_46377), NM(2246), SITE(54434))) * 0.02)))}; call(G.round52_5710, undefined, t85866, uint32_t(1)); })})}; call(G.lent_5931, undefined, t85865, uint32_t(2)); }), Value(km_46373), Value(total2_46372), ({ const Value t85867[] = {Value(((55.0 + (0.25 * total2_46372)) * k_46374))}; call(G.round52_5710, undefined, t85867, uint32_t(1)); }), ({ const Value t85868[] = {s2_46369, G.OWNERS_5866}; call(G.pick4_5714, undefined, t85868, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46371, SITE(54435)))) {
return null;
}
Value id_46375 = ({ const Value t85869[] = {s2_46369, ({ const Value t85872 = ({ const Value t85870 = global(NM(50), SITE(54436)); ({ const Value t85871[] = {G.RIVALS_5773}; invoke(t85870, NM(112), SITE(54437), t85871, uint32_t(1)); }); }); ({ const Value t85873[] = {Value(function(w5794, "", 1, {s2_46369}, 2))}; invoke(t85872, NM(70), SITE(54438), t85873, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85869, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t85874 = s2_46369; const double t85876 = num(get(t85874, NM(80), SITE(54439))); const double t85877 = (t85876 + 1.0); set(t85874, NM(80), Value(t85877), SITE(54440)); t85876; })), TX(2687), id_46375, ({ const Value t85878[] = {s2_46369, (truthy(({ const Value t85879 = wheels2_46371; ({ const Value t85880[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t85879, NM(597), SITE(54441), t85880, uint32_t(1)); }); })) ? G.SMALL7_5865 : G.LOADS3_5864)}; call(G.pick4_5714, undefined, t85878, uint32_t(2)); }), Value(km_46373), Value(total2_46372), ({ const Value t85881[] = {Value(((105.0 + (0.24 * total2_46372)) * k_46374))}; call(G.round52_5710, undefined, t85881, uint32_t(1)); })});
}
// out8 173118
Value f5808(Value s2_46399, Value id_46400, Value trip4_46401) { Globals& G = *now_; 
Value j_46402 = (!looseEqual(get(trip4_46401, NM(2133), SITE(54545)), null) ? ({ const Value t85974 = get(s2_46399, NM(695), SITE(54543)); ({ const Value t85975[] = {Value(function(w5809, "", 1, {trip4_46401}, 2))}; invoke(t85974, NM(208), SITE(54544), t85975, uint32_t(1)); }); }) : null); bool theirs2_46403 = equal(({ Value t85977; t85977 = ({ const Value t85978 = j_46402; if (t85978.none()) goto L85976; get(t85978, NM(152), SITE(54546)); }); L85976: t85977; }), TX(2743)); Value c2_46404 = (theirs2_46403 ? get(j_46402, NM(1137), SITE(54547)) : ({ const Value t85979[] = {s2_46399, id_46400}; call(G.own8_5824, undefined, t85979, uint32_t(2)); })); double far8_46405 = Jmax(0.0, ({ const double t85980 = num(get(trip4_46401, NM(1620), SITE(54548))); truthy(t85980) ? t85980 : 0.0; }));
(void)({ const Value t85981[] = {({ const Value t85984 = c2_46404; !truthy(t85984) ? t85984 : ({ const bool t85983 = theirs2_46403; t85983 ? Value(t85983) : ({ const Value t85982[] = {s2_46399, c2_46404}; call(G.ready6_5821, undefined, t85982, uint32_t(2)); }); }); }), TX(3421)}; call(G.need2_5896, undefined, t85981, uint32_t(2)); });
Value did_46406 = ({ const Value t85987 = ({ const Value t85985 = G.ROADDO_5850; ({ const Value t85986[] = {Value(function(w5810, "", 1, {}, 2))}; invoke(t85985, NM(16), SITE(54549), t85986, uint32_t(1)); }); }); ({ const Value t85988[] = {Value(function(w5811, "", 1, {trip4_46401}, 2))}; invoke(t85987, NM(70), SITE(54550), t85988, uint32_t(1)); }); }); Value at19_46407 = ({ const Value t85993 = get(trip4_46401, NM(1571), SITE(54551)); !truthy(t85993) ? t85993 : ({ Value t85990; t85990 = ({ const Value t85992 = ({ Value t85991 = G.LAND2_5854; element(t85991, get(trip4_46401, NM(1571), SITE(54552))); }); if (t85992.none()) goto L85989; get(t85992, NM(1571), SITE(54553)); }); L85989: t85990; }); }); Value land2_46408 = ({ const Value t85994[] = {(truthy(at19_46407) ? get(trip4_46401, NM(1571), SITE(54554)) : get(trip4_46401, NM(104), SITE(54555)))}; call(G.landOf3_5856, undefined, t85994, uint32_t(1)); }); Value price2_46409 = ({ const Value t85995[] = {s2_46399, land2_46408}; call(G.fuelPrice_5857, undefined, t85995, uint32_t(2)); }); bool there2_46410 = (!!truthy(at19_46407) && (far8_46405 >= 6.0)); Value done2_46411 = ({ const Value t85996 = j_46402; !truthy(t85996) ? t85996 : Value(less(Value(far8_46405), get(j_46402, NM(1620), SITE(54556)), 3)); }); bool short2_46412 = (far8_46405 < 2.0); Value feel0_46413 = ({ const Value t85997 = get(c2_46404, NM(2186), SITE(54557)); truthy(t85997) ? t85997 : Value(0.0); }); Value start3_46414 = f5900(s2_46399, c2_46404); double w0_46415 = f5771(c2_46404); Value odo0_46416 = ({ const Value t85998 = get(c2_46404, NM(2149), SITE(54558)); truthy(t85998) ? t85998 : Value(0.0); });
if (!short2_46412) {
{
(void)({ const Value t85999[] = {Value(less(get(s2_46399, NM(2173), SITE(54559)), Value(0.0), 1)), TX(3199)}; call(G.need2_5896, undefined, t85999, uint32_t(2)); });
(void)({ const Value t86000[] = {s2_46399}; call(G.evening_5898, undefined, t86000, uint32_t(1)); });
}
}
double pump_46417 = (Jmax(0.0, ({ const double t86001 = num(get(trip4_46401, NM(2306), SITE(54560))); truthy(t86001) ? t86001 : 0.0; })) * num(price2_46409)); double rate_46418 = (num(({ const Value t86002[] = {(((far8_46405 > 1.0) && less(get(trip4_46401, NM(2248), SITE(54563)), Value(0.0), 1)) ? Value(((num(get(trip4_46401, NM(2248), SITE(54561))) / far8_46405) * 100.0)) : ({ const Value t86003[] = {get(c2_46404, NM(495), SITE(54562))}; call(G.thirst2_5858, undefined, t86003, uint32_t(1)); })), Value((0.8 * num(({ const Value t86004[] = {get(c2_46404, NM(495), SITE(54564))}; call(G.thirst2_5858, undefined, t86004, uint32_t(1)); })))), Value((1.5 * num(({ const Value t86005[] = {get(c2_46404, NM(495), SITE(54565))}; call(G.thirst2_5858, undefined, t86005, uint32_t(1)); }))))}; call(G.clamp40_5705, undefined, t86002, uint32_t(3)); })) / 100.0);
Value way4_46419 = (short2_46412 ? Value(far8_46405) : (there2_46410 ? Value((num(get(at19_46407, NM(1620), SITE(54566))) * 2.0)) : (truthy(done2_46411) ? get(j_46402, NM(2297), SITE(54567)) : ({ const Value t86006[] = {Value(far8_46405)}; call(G.wayOf_5861, undefined, t86006, uint32_t(1)); })))); double rest5_46420 = Jmax(0.0, (num(way4_46419) - far8_46405)); double bill_46421 = 0.0;
if (!truthy(({ const bool t86007 = theirs2_46403; !t86007 ? Value(t86007) : done2_46411; }))) {
{
double room9_46435 = Jmax(0.0, (num(get(s2_46399, NM(2106), SITE(54568))) - pump_46417)); double cost_46436 = ((rest5_46420 * rate_46418) * num(price2_46409));
if ((cost_46436 > room9_46435)) {
(void)(rest5_46420 = std::floor((room9_46435 / (rate_46418 * num(price2_46409)))));
}
(void)(way4_46419 = Value((far8_46405 + rest5_46420)));
(void)(bill_46421 = Jround((pump_46417 + ((rest5_46420 * rate_46418) * num(price2_46409)))));
if (truthy(bill_46421)) {
(void)f5767(s2_46399, Value((-bill_46421)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46401, NM(775), SITE(54569)), null) && !theirs2_46403)) {
(void)({ const double t86009 = Jmax(0.0, num(({ const Value t86008[] = {Value(num(get(trip4_46401, NM(775), SITE(54570))))}; call(G.r2_5706, undefined, t86008, uint32_t(1)); }))); set(c2_46404, NM(710), Value(t86009), SITE(54571)); t86009; });
}
double k_46423 = ({ double t86012 = ({ Value t86010 = way4_46419; (num(t86010) / G.EVENINGKM_5859); }); (t86012 * num(({ Value t86011 = G.LEVELWEAR_5760; element(t86011, get(s2_46399, NM(702), SITE(54572))); }))); });
(void)f5813(TX(1563), ({ double t86019 = ({ double t86017 = ({ double t86015 = ((0.16 * k_46423) * num(({ const Value t86013[] = {c2_46404, TX(3027)}; call(G.wearOf_5792, undefined, t86013, uint32_t(2)); }))); (t86015 * num(({ const Value t86014[] = {c2_46404}; call(G.mixWear_5805, undefined, t86014, uint32_t(1)); }))); }); (t86017 * num(({ const Value t86016 = get(c2_46404, NM(2138), SITE(54573)); truthy(t86016) ? t86016 : Value(1.0); }))); }); (t86019 * num(({ const Value t86018[] = {c2_46404}; call(G.spare3_5845, undefined, t86018, uint32_t(1)); }))); }), c2_46404);
(void)f5813(TX(3005), ({ double t86022 = ((0.12 * k_46423) * num(({ const Value t86020[] = {c2_46404, TX(178)}; call(G.wearOf_5792, undefined, t86020, uint32_t(2)); }))); (t86022 * num(({ const Value t86021[] = {c2_46404}; call(G.spare3_5845, undefined, t86021, uint32_t(1)); }))); }), c2_46404);
(void)f5813(TX(3006), (0.2 * k_46423), c2_46404);
if (truthy(get(({ Value t86023 = G.CARS6_5720; element(t86023, get(c2_46404, NM(495), SITE(54574))); }), NM(2136), SITE(54575)))) {
(void)f5813(TX(2875), (0.15 * k_46423), c2_46404);
}
(void)({ const double t86025 = Jmax(0.0, ({ Value t86024 = get(c2_46404, NM(2000), SITE(54576)); (num(t86024) - f5812(TX(1563), get(trip4_46401, NM(2000), SITE(54577)), start3_46414)); })); set(c2_46404, NM(2000), Value(t86025), SITE(54578)); t86025; });
(void)({ const double t86027 = Jmax(0.0, ({ Value t86026 = get(c2_46404, NM(2007), SITE(54579)); (num(t86026) - f5812(TX(3005), get(trip4_46401, NM(2007), SITE(54580)), start3_46414)); })); set(c2_46404, NM(2007), Value(t86027), SITE(54581)); t86027; });
if (truthy(({ const Value t86029 = get(trip4_46401, NM(2139), SITE(54582)); !truthy(t86029) ? t86029 : get(({ Value t86028 = G.CARS6_5720; element(t86028, get(c2_46404, NM(495), SITE(54583))); }), NM(2136), SITE(54584)); }))) {
(void)({ const double t86030 = 0.0; set(c2_46404, NM(2139), Value(t86030), SITE(54585)); t86030; });
}
(void)({ Value t86037 = get(c2_46404, NM(1844), SITE(54594)); ({ const double t86036 = (truthy(get(trip4_46401, NM(2245), SITE(54593))) ? 0.0 : ({ double t86035 = Jmin(num(get(get(c2_46404, NM(1844), SITE(54586)), NM(12), SITE(54587))), 1.0); Jmax(t86035, ({ double t86034 = ({ Value t86033 = get(get(c2_46404, NM(1844), SITE(54588)), NM(12), SITE(54589)); (num(t86033) - (({ Value t86032 = way4_46419; (num(t86032) / num(({ Value t86031 = G.TYREKM2_5862; element(t86031, get(get(c2_46404, NM(1844), SITE(54590)), NM(83), SITE(54591))); }))); }) * 100.0)); }); (t86034 - (f5812(TX(3302), get(trip4_46401, NM(1844), SITE(54592)), start3_46414) * 0.5)); })); })); set(t86037, NM(12), Value(t86036), SITE(54595)); t86036; }); });
if (!looseEqual(get(c2_46404, NM(2149), SITE(54596)), null)) {
(void)({ const double t86039 = Jround(num(({ Value t86038 = get(c2_46404, NM(2149), SITE(54597)); add(t86038, way4_46419); }))); set(c2_46404, NM(2149), Value(t86039), SITE(54598)); t86039; });
}
Value fell_46425 = (truthy(({ const Value t86043 = ({ const bool t86042 = !theirs2_46403; !t86042 ? Value(t86042) : get(c2_46404, NM(2146), SITE(54600)); }); !truthy(t86043) ? t86043 : Value((((far8_46405 > 0.05) || less(get(c2_46404, NM(2000), SITE(54601)), Value(0.0), 2)) || less(get(c2_46404, NM(2007), SITE(54602)), Value(0.0), 2))); })) ? ({ const Value t86040 = G.W8_5975; ({ const Value t86041[] = {s2_46399, c2_46404, TX(3062)}; invoke(t86040, NM(2124), SITE(54599), t86041, uint32_t(3)); }); }) : TX(2)); Value broke_46426 = (truthy(fell_46425) ? ({ const Value t86046 = get(({ Value t86044 = G.DOOMED_131; element(t86044, get(c2_46404, NM(2146), SITE(54603))); }), NM(1945), SITE(54604)); truthy(t86046) ? t86046 : get(({ Value t86045 = G.DOOMED_131; element(t86045, get(c2_46404, NM(2146), SITE(54605))); }), NM(225), SITE(54606)); }) : (less(get(c2_46404, NM(2000), SITE(54608)), Value(0.0), 2) ? TX(1563) : (less(get(c2_46404, NM(2007), SITE(54607)), Value(0.0), 2) ? TX(3005) : TX(2)))); Value lines7_46427 = Value(array()); double q2_46428 = (1.0 - std::exp(((-far8_46405) / 5.0)));
if (!short2_46412) {
{
(void)({ const Value t86047[] = {c2_46404, Value((((0.16 * q2_46428) * (0.4 + (0.1 * num(lengthOf(did_46406, SITE(54609)))))) * (there2_46410 ? 1.5 : 1.0)))}; call(G.learn_5842, undefined, t86047, uint32_t(2)); });
if (!theirs2_46403) {
(void)f5788(s2_46399, c2_46404, Value(({ double t86048 = (1.5 * num(way4_46419)); (t86048 / G.EVENINGKM_5859); })));
}
}
}
if ((less(get(c2_46404, NM(1620), SITE(54610)), Value(800.0), 0) && !short2_46412)) {
{
double hard_46441 = ({ const double t86049 = num(get(trip4_46401, NM(203), SITE(54611))); truthy(t86049) ? t86049 : 0.0; });
(void)({ const Value t86050 = c2_46404; const Value t86052 = get(t86050, NM(1620), SITE(54612)); const Value t86053 = add(t86052, Value(({ Value t86055 = way4_46419; (num(t86055) * num(({ const Value t86054[] = {Value((1.0 - (hard_46441 * 1.5)))}; call(G.clamp40_5705, undefined, t86054, uint32_t(1)); }))); }))); set(t86050, NM(1620), t86053, SITE(54613)); t86053; });
if ((hard_46441 > 0.5)) {
{
(void)({ const double t86056 = Jmax(5.0, (num(get(c2_46404, NM(2000), SITE(54614))) - 6.0)); set(c2_46404, NM(2000), Value(t86056), SITE(54615)); t86056; });
(void)({ const Value t86057 = lines7_46427; ({ const Value t86058[] = {TX(3422)}; invoke(t86057, NM(2), SITE(54616), t86058, uint32_t(1)); }); });
}
} else {
if (((hard_46441 < 0.12) && less(lengthOf(did_46406, SITE(54617)), Value(2.0), 1))) {
(void)({ const Value t86060 = add(({ const Value t86059 = get(c2_46404, NM(211), SITE(54618)); truthy(t86059) ? t86059 : Value(0.0); }), Value(1.0)); set(c2_46404, NM(211), t86060, SITE(54619)); t86060; });
}
}
if (less(get(c2_46404, NM(1620), SITE(54620)), Value(800.0), 3)) {
{
(void)({ const double t86061 = 9999.0; set(c2_46404, NM(1620), Value(t86061), SITE(54621)); t86061; });
if (less(get(c2_46404, NM(211), SITE(54622)), Value(1.0), 1)) {
{
(void)({ const double t86063 = Jmin(num(({ const Value t86062 = get(c2_46404, NM(2138), SITE(54623)); truthy(t86062) ? t86062 : Value(1.0); })), 0.9); set(c2_46404, NM(2138), Value(t86063), SITE(54624)); t86063; });
(void)({ const Value t86064 = lines7_46427; ({ const Value t86065[] = {TX(3423)}; invoke(t86064, NM(2), SITE(54625), t86065, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86066 = lines7_46427; ({ const Value t86067[] = {TX(3424)}; invoke(t86066, NM(2), SITE(54626), t86067, uint32_t(1)); }); });
}
(void)({ const double t86068 = 0.0; set(c2_46404, NM(211), Value(t86068), SITE(54627)); t86068; });
}
} else {
(void)({ const Value t86069 = lines7_46427; ({ const Value t86070[] = {glue({Value(Jround((800.0 - num(get(c2_46404, NM(1620), SITE(54628)))))), TX(3425)})}; invoke(t86069, NM(2), SITE(54629), t86070, uint32_t(1)); }); });
}
}
}
Value news2_46429 = Value(array());
if ((!theirs2_46403 && !short2_46412)) {
for (Walk t86071(get(c2_46404, NM(2132), SITE(54630))); t86071.next();) { Value x_46442 = t86071.now();
{
if (truthy(({ const Value t86073 = get(x_46442, NM(817), SITE(54631)); truthy(t86073) ? t86073 : Value(!truthy(({ const Value t86072[] = {c2_46404, x_46442}; call(G.plain11_5851, undefined, t86072, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46443 = ({ const Value t86075 = get(({ Value t86074 = G.FAULTS_5742; element(t86074, get(x_46442, NM(116), SITE(54632))); }), NM(1117), SITE(54633)); ({ const Value t86076[] = {Value(function(w5814, "", 1, {did_46406}, 2))}; invoke(t86075, NM(73), SITE(54634), t86076, uint32_t(1)); }); }); Value was_46444 = get(x_46442, NM(2116), SITE(54635));
if (truthy(shown3_46443)) {
{
(void)({ const bool t86077 = true; set(x_46442, NM(2116), Value(t86077), SITE(54636)); t86077; });
(void)({ const Value t86081 = ({ const Value t86078[] = {({ Value t86080 = ({ const Value t86079 = get(x_46442, NM(126), SITE(54637)); truthy(t86079) ? t86079 : Value(0.0); }); add(t86080, Value((less(get(c2_46404, NM(2186), SITE(54639)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46404, NM(2186), SITE(54638)))) / 100.0)) * Jmin(1.0, (q2_46428 * 1.3)))))); })}; call(G.r2_5706, undefined, t86078, uint32_t(1)); }); set(x_46442, NM(126), t86081, SITE(54640)); t86081; });
if (less(get(x_46442, NM(126), SITE(54641)), Value(1.0), 3)) {
{
(void)({ const bool t86082 = true; set(x_46442, NM(817), Value(t86082), SITE(54642)); t86082; });
(void)({ const Value t86083 = news2_46429; ({ const Value t86084[] = {made(SHAPE(926), {({ const Value t86085[] = {s2_46399, c2_46404, x_46442}; call(G.spell3_5853, undefined, t86085, uint32_t(3)); }), Value(1.0)})}; invoke(t86083, NM(2), SITE(54643), t86084, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46444)) {
(void)({ const Value t86086 = news2_46429; ({ const Value t86087[] = {made(SHAPE(927), {get(({ const Value t86088[] = {get(x_46442, NM(116), SITE(54644)), get(c2_46404, NM(495), SITE(54645))}; call(G.faultOf_5752, undefined, t86088, uint32_t(2)); }), NM(186), SITE(54646))})}; invoke(t86086, NM(2), SITE(54647), t86087, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46444) && !truthy(get(x_46442, NM(2308), SITE(54648)))) && less(get(c2_46404, NM(2186), SITE(54649)), Value(20.0), 3))) {
{
(void)({ const bool t86089 = true; set(x_46442, NM(2308), Value(t86089), SITE(54650)); t86089; });
(void)({ const Value t86090 = news2_46429; ({ const Value t86091[] = {made(SHAPE(927), {get(({ const Value t86092[] = {get(x_46442, NM(116), SITE(54651)), get(c2_46404, NM(495), SITE(54652))}; call(G.faultOf_5752, undefined, t86092, uint32_t(2)); }), NM(2309), SITE(54653))})}; invoke(t86090, NM(2), SITE(54654), t86091, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86097 = ({ const bool t86095 = ((((!theirs2_46403 && !truthy(broke_46426)) && less(get(c2_46404, NM(1620), SITE(54655)), Value(800.0), 3)) && less(get(c2_46404, NM(2186), SITE(54656)), Value(20.0), 3)) && (far8_46405 >= 5.0)); !t86095 ? Value(t86095) : ({ const Value t86093 = did_46406; ({ const Value t86094[] = {TX(3426)}; invoke(t86093, NM(443), SITE(54657), t86094, uint32_t(1)); }); }); }); !truthy(t86097) ? t86097 : Value(less(({ const Value t86096 = get(c2_46404, NM(328), SITE(54658)); truthy(t86096) ? t86096 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86099 = add(({ const Value t86098 = get(c2_46404, NM(328), SITE(54659)); truthy(t86098) ? t86098 : Value(0.0); }), Value(1.0)); set(c2_46404, NM(328), t86099, SITE(54660)); t86099; });
(void)({ const Value t86100 = lines7_46427; ({ const Value t86101[] = {glue({TX(3427), ({ const Value t86102[] = {Value(({ Value t86104 = element(get(({ Value t86103 = G.T5_5725; element(t86103, get(c2_46404, NM(495), SITE(54661))); }), NM(2021), SITE(54662)), 2.0); (num(t86104) * G.TRIM2_5844); })), Value(2.0)}; call(G.sec5_5711, undefined, t86102, uint32_t(2)); }), TX(2837), (less(get(c2_46404, NM(328), SITE(54663)), Value(2.0), 1) ? TX(3428) : TX(2883))})}; invoke(t86100, NM(2), SITE(54664), t86101, uint32_t(1)); }); });
}
}
Value deed_46430 = null;
if ((there2_46410 && !truthy(broke_46426))) {
{
(void)({ Value t86107 = get(s2_46399, NM(2143), SITE(54667)); ({ const Value t86106 = made(SHAPE(928), {({ const Value t86105[] = {s2_46399}; call(G.stamp2_5823, undefined, t86105, uint32_t(1)); }), get(trip4_46401, NM(1571), SITE(54665)), get(c2_46404, NM(80), SITE(54666))}); set(t86107, NM(2310), t86106, SITE(54668)); t86106; }); });
(void)(deed_46430 = made(SHAPE(929), {Value(true), glue({TX(3429), get(at19_46407, NM(91), SITE(54669)), TX(3430)})}));
(void)({ const Value t86108[] = {s2_46399, glue({({ const Value t86109[] = {get(c2_46404, NM(495), SITE(54670)), TX(3431), TX(3432)}; call(G.by2_5737, undefined, t86109, uint32_t(3)); }), TX(67), ({ const Value t86110[] = {get(c2_46404, NM(495), SITE(54671))}; call(G.the_5730, undefined, t86110, uint32_t(1)); }), TX(3103), get(at19_46407, NM(91), SITE(54672)), TX(2834), get(at19_46407, NM(1620), SITE(54673)), TX(3433), (equal(get(({ Value t86111 = G.CARS6_5720; element(t86111, get(c2_46404, NM(495), SITE(54674))); }), NM(83), SITE(54675)), TX(772)) ? TX(3434) : TX(1293)), TX(3435)})}; call(G.note_5786, undefined, t86108, uint32_t(2)); });
}
} else {
if (truthy(at19_46407)) {
(void)(deed_46430 = made(SHAPE(929), {Value(false), TX(3436)}));
}
}
if (truthy(j_46402)) {
{
(void)({ const Value t86114 = ({ const Value t86112 = get(s2_46399, NM(695), SITE(54676)); ({ const Value t86113[] = {Value(function(w5815, "", 1, {j_46402}, 2))}; invoke(t86112, NM(70), SITE(54677), t86113, uint32_t(1)); }); }); set(s2_46399, NM(695), t86114, SITE(54678)); t86114; });
if (truthy(({ const Value t86115 = done2_46411; !truthy(t86115) ? t86115 : Value(!truthy(broke_46426)); }))) {
{
double hurt_46447 = f5812(TX(1563), get(trip4_46401, NM(2000), SITE(54679)), start3_46414); double lost2_46448 = ((theirs2_46403 && (hurt_46447 > 5.0)) ? Jround(({ Value t86117 = get(c2_46404, NM(2271), SITE(54680)); Jmin(num(t86117), (((hurt_46447 / 100.0) * num(get(({ Value t86116 = G.CARS6_5720; element(t86116, get(c2_46404, NM(495), SITE(54681))); }), NM(2134), SITE(54682)))) * 0.5)); })) : 0.0);
(void)f5767(s2_46399, get(j_46402, NM(1075), SITE(54683)), TX(3437));
(void)({ const Value t86118[] = {s2_46399, Value(0.6)}; call(G.known3_5790, undefined, t86118, uint32_t(2)); });
(void)({ const Value t86120 = add(({ const Value t86119 = get(s2_46399, NM(2311), SITE(54684)); truthy(t86119) ? t86119 : Value(0.0); }), Value(1.0)); set(s2_46399, NM(2311), t86120, SITE(54685)); t86120; });
if (equal(get(s2_46399, NM(2311), SITE(54686)), Value(1.0))) {
(void)({ const Value t86121 = lines7_46427; ({ const Value t86122[] = {TX(3438)}; invoke(t86121, NM(2), SITE(54687), t86122, uint32_t(1)); }); });
}
if (equal(get(s2_46399, NM(2311), SITE(54688)), Value(4.0))) {
(void)({ const Value t86123 = lines7_46427; ({ const Value t86124[] = {TX(3439)}; invoke(t86123, NM(2), SITE(54689), t86124, uint32_t(1)); }); });
}
if ((lost2_46448 > 20.0)) {
{
(void)f5767(s2_46399, Value((-lost2_46448)), TX(3303));
(void)({ const Value t86125 = lines7_46427; ({ const Value t86126[] = {glue({TX(3440), ({ const Value t86127[] = {Value(lost2_46448)}; call(G.money_5709, undefined, t86127, uint32_t(1)); }), TX(2883)})}; invoke(t86125, NM(2), SITE(54690), t86126, uint32_t(1)); }); });
}
}
if (truthy(get(j_46402, NM(1913), SITE(54691)))) {
{
Value m3_46449 = ({ Value t86128 = get(s2_46399, NM(2166), SITE(54692)); element(t86128, get(j_46402, NM(1913), SITE(54693))); });
(void)({ const double t86129 = Jmax(0.0, (num(get(m3_46449, NM(2282), SITE(54694))) - 1.0)); set(m3_46449, NM(2282), Value(t86129), SITE(54695)); t86129; });
if (truthy(({ const Value t86130[] = {s2_46399, Value(0.25)}; call(G.hit_5716, undefined, t86130, uint32_t(2)); }))) {
{
(void)({ const bool t86131 = true; set(m3_46449, NM(2285), Value(t86131), SITE(54696)); t86131; });
(void)({ const Value t86132 = lines7_46427; ({ const Value t86133[] = {glue({get(({ Value t86134 = G.RIVALS_5773; element(t86134, get(j_46402, NM(1913), SITE(54697))); }), NM(126), SITE(54698)), TX(3441)})}; invoke(t86132, NM(2), SITE(54699), t86133, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46430 = made(SHAPE(929), {Value(true), glue({TX(3442), ({ const Value t86135[] = {get(j_46402, NM(1075), SITE(54700))}; call(G.money_5709, undefined, t86135, uint32_t(1)); }), TX(2883)})}));
(void)({ const Value t86136[] = {s2_46399, (theirs2_46403 ? ({ const Value t86137[] = {s2_46399, TX(3443), listed({glue({TX(3444), ({ const Value t86138[] = {get(c2_46404, NM(495), SITE(54701))}; call(G.a_5738, undefined, t86138, uint32_t(1)); }), TX(3445), ({ const Value t86139[] = {get(j_46402, NM(1075), SITE(54702))}; call(G.money_5709, undefined, t86139, uint32_t(1)); }), TX(3446)}), glue({get(j_46402, NM(425), SITE(54703)), TX(3447), ({ const Value t86140[] = {get(c2_46404, NM(495), SITE(54704))}; call(G.a_5738, undefined, t86140, uint32_t(1)); }), TX(3448), get(j_46402, NM(2297), SITE(54705)), TX(3449), ({ const Value t86141[] = {get(j_46402, NM(1075), SITE(54706))}; call(G.money_5709, undefined, t86141, uint32_t(1)); }), TX(3450)}), glue({TX(3451), ({ const Value t86142[] = {get(c2_46404, NM(495), SITE(54707))}; call(G.a_5738, undefined, t86142, uint32_t(1)); }), TX(3452), ({ const Value t86143[] = {get(j_46402, NM(1075), SITE(54708))}; call(G.money_5709, undefined, t86143, uint32_t(1)); }), TX(3453)})})}; call(G.say3_5718, undefined, t86137, uint32_t(3)); }) : ({ const Value t86144[] = {s2_46399, TX(3454), listed({glue({TX(3455), get(j_46402, NM(478), SITE(54709)), TX(3448), get(({ Value t86145 = G.RIVALS_5773; element(t86145, get(j_46402, NM(1913), SITE(54710))); }), NM(126), SITE(54711)), TX(3038), ({ const Value t86146[] = {get(j_46402, NM(1075), SITE(54712))}; call(G.money_5709, undefined, t86146, uint32_t(1)); }), TX(3456)}), glue({({ const Value t86147[] = {get(j_46402, NM(478), SITE(54713))}; call(G.cap3_5783, undefined, t86147, uint32_t(1)); }), TX(67), ({ const Value t86150 = ({ Value t86149 = made(SHAPE(930), {TX(3457), TX(3458)}); element(t86149, ({ const Value t86148[] = {get(c2_46404, NM(495), SITE(54714))}; call(G.kindOf8_5733, undefined, t86148, uint32_t(1)); })); }); truthy(t86150) ? t86150 : TX(3459); }), TX(2834), get(j_46402, NM(2297), SITE(54715)), TX(3449), ({ const Value t86151[] = {get(j_46402, NM(1075), SITE(54716))}; call(G.money_5709, undefined, t86151, uint32_t(1)); }), TX(3460), get(({ Value t86152 = G.RIVALS_5773; element(t86152, get(j_46402, NM(1913), SITE(54717))); }), NM(126), SITE(54718)), TX(2883)})})}; call(G.say3_5718, undefined, t86144, uint32_t(3)); })), TX(3061)}; call(G.note_5786, undefined, t86136, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86153[] = {s2_46399, Value((-1.5))}; call(G.known3_5790, undefined, t86153, uint32_t(2)); });
(void)({ const double t86155 = Jmax(0.0, (num(({ const Value t86154 = get(s2_46399, NM(2311), SITE(54719)); truthy(t86154) ? t86154 : Value(0.0); })) - 3.0)); set(s2_46399, NM(2311), Value(t86155), SITE(54720)); t86155; });
(void)(deed_46430 = made(SHAPE(929), {Value(false), glue({(theirs2_46403 ? TX(3461) : glue({get(({ Value t86156 = G.RIVALS_5773; element(t86156, get(j_46402, NM(1913), SITE(54721))); }), NM(126), SITE(54722)), TX(3462)})), TX(3463)})}));
if (truthy(({ const bool t86157 = theirs2_46403; !t86157 ? Value(t86157) : broke_46426; }))) {
{
double b_46450 = Jround(num(get(c2_46404, NM(2271), SITE(54723))));
(void)f5767(s2_46399, Value((-b_46450)), TX(3303));
(void)({ const Value t86158 = lines7_46427; ({ const Value t86159[] = {glue({TX(3209), broke_46426, TX(3464), ({ const Value t86160[] = {Value(b_46450)}; call(G.money_5709, undefined, t86160, uint32_t(1)); }), TX(3465)})}; invoke(t86158, NM(2), SITE(54724), t86159, uint32_t(1)); }); });
}
}
(void)({ const Value t86161[] = {s2_46399, (theirs2_46403 ? glue({TX(3466), ({ const Value t86162[] = {get(c2_46404, NM(495), SITE(54725))}; call(G.a_5738, undefined, t86162, uint32_t(1)); }), TX(3467)}) : glue({get(({ Value t86163 = G.RIVALS_5773; element(t86163, get(j_46402, NM(1913), SITE(54726))); }), NM(126), SITE(54727)), TX(3468), get(j_46402, NM(478), SITE(54728)), TX(2883)})), TX(3030)}; call(G.note_5786, undefined, t86161, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46403 && !short2_46412)) {
{
Value t_46451 = ({ const Value t86164 = G.W8_5975; ({ const Value t86165[] = {s2_46399, c2_46404}; invoke(t86164, NM(446), SITE(54729), t86165, uint32_t(2)); }); });
if (truthy(t_46451)) {
(void)({ const Value t86166 = lines7_46427; ({ const Value t86167[] = {t_46451}; invoke(t86166, NM(2), SITE(54730), t86167, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86168 = broke_46426; !truthy(t86168) ? t86168 : Value(!theirs2_46403); }))) {
{
(void)f5767(s2_46399, Value((-G.TOW3_5769)), TX(3303));
(void)({ const Value t86169 = lines7_46427; ({ const Value t86170[] = {glue({({ const Value t86171 = fell_46425; truthy(t86171) ? t86171 : glue({TX(3209), broke_46426, TX(3469)}); }), TX(3470), ({ const Value t86172[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t86172, uint32_t(1)); }), TX(2883)})}; invoke(t86169, NM(2), SITE(54731), t86170, uint32_t(1)); }); });
if (!truthy(fell_46425)) {
(void)({ const Value t86173[] = {s2_46399, glue({TX(3209), broke_46426, TX(2937), ({ const Value t86174[] = {get(c2_46404, NM(495), SITE(54732))}; call(G.the_5730, undefined, t86174, uint32_t(1)); }), TX(3471), ({ const Value t86175[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t86175, uint32_t(1)); }), TX(3472)}), TX(3030)}; call(G.note_5786, undefined, t86173, uint32_t(3)); });
}
}
}
bool dog3_46431 = less(get(get(s2_46399, NM(2143), SITE(54733)), NM(2312), SITE(54734)), Value(0.0), 1);
if ((((!truthy(j_46402) && !truthy(broke_46426)) && !short2_46412) && !truthy(at19_46407))) {
{
Value named_46452 = ({ const Value t86176 = news2_46429; ({ const Value t86177[] = {Value(function(w5816, "", 1, {}, 2))}; invoke(t86176, NM(208), SITE(54735), t86177, uint32_t(1)); }); });
if (truthy(named_46452)) {
(void)({ const Value t86178[] = {s2_46399, glue({({ const Value t86179[] = {get(c2_46404, NM(495), SITE(54736)), TX(3431), TX(3432)}; call(G.by2_5737, undefined, t86179, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46419))), TX(3473), get(named_46452, NM(174), SITE(54737))}), TX(3061)}; call(G.note_5786, undefined, t86178, uint32_t(3)); });
} else {
if (truthy(({ const Value t86180[] = {s2_46399, Value(0.4)}; call(G.hit_5716, undefined, t86180, uint32_t(2)); }))) {
(void)({ const Value t86181[] = {s2_46399, ({ const Value t86182[] = {s2_46399, TX(3062), ({ Arr* t86183 = array(4); t86183->push(glue({TX(3474), ({ const Value t86184[] = {get(c2_46404, NM(495), SITE(54738))}; call(G.the_5730, undefined, t86184, uint32_t(1)); }), TX(3475), Value(Jround(num(way4_46419))), TX(3476)})); t86183->push(glue({Value(Jround(num(way4_46419))), TX(3477)})); t86183->push(glue({TX(3478), ({ const Value t86185[] = {get(c2_46404, NM(495), SITE(54739))}; call(G.The_5731, undefined, t86185, uint32_t(1)); }), TX(3479), ({ const Value t86186[] = {get(c2_46404, NM(495), SITE(54740)), TX(3480), TX(3481)}; call(G.by2_5737, undefined, t86186, uint32_t(3)); }), TX(2883)})); spread(t86183, ((dog3_46431 && !truthy(({ const Value t86187[] = {get(c2_46404, NM(495), SITE(54741))}; call(G.bikey_5734, undefined, t86187, uint32_t(1)); }))) ? listed({TX(3482), TX(3483)}) : Value(array()))); Value{t86183}; })}; call(G.say3_5718, undefined, t86182, uint32_t(3)); })}; call(G.note_5786, undefined, t86181, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86189 = (((!short2_46412 && !truthy(broke_46426)) && !truthy(get(s2_46399, NM(244), SITE(54742)))) && less(get(trip4_46401, NM(2306), SITE(54743)), Value(1.0), 1)); !t86189 ? Value(t86189) : ({ const Value t86188[] = {s2_46399, Value(0.5)}; call(G.hit_5716, undefined, t86188, uint32_t(2)); }); }))) {
(void)f5796(s2_46399, c2_46404);
}
if ((((short2_46412 && !truthy(broke_46426)) && !truthy(bill_46421)) && !truthy(j_46402))) {
return undefined;
}
(void)({ const Value t86207 = made(SHAPE(931), {Value(1.0), get(c2_46404, NM(495), SITE(54744)), (truthy(({ const Value t86191 = j_46402; !truthy(t86191) ? t86191 : Value(!truthy(({ const Value t86190 = done2_46411; !truthy(t86190) ? t86190 : Value(!truthy(broke_46426)); }))); })) ? TX(3484) : (theirs2_46403 ? TX(3485) : (there2_46410 ? TX(3486) : TX(3487)))), ({ const Value t86192[] = {get(s2_46399, NM(2239), SITE(54745))}; call(G.added_5787, undefined, t86192, uint32_t(1)); }), ({ const Value t86193[] = {Value(far8_46405)}; call(G.r2_5706, undefined, t86193, uint32_t(1)); }), Value(Jround(num(way4_46419))), (truthy(({ const Value t86195 = j_46402; !truthy(t86195) ? t86195 : Value(!truthy(({ const Value t86194 = done2_46411; !truthy(t86194) ? t86194 : Value(!truthy(broke_46426)); }))); })) ? get(j_46402, NM(2297), SITE(54746)) : Value(0.0)), did_46406, feel0_46413, (theirs2_46403 ? null : get(c2_46404, NM(2186), SITE(54747))), news2_46429, lines7_46427, deed_46430, ({ const Value t86196 = get(c2_46404, NM(2149), SITE(54748)); truthy(t86196) ? t86196 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46415 - f5771(c2_46404))))), Value((({ Value t86199 = ({ const Value t86197[] = {c2_46404}; call(G.feelAt_5841, undefined, t86197, uint32_t(1)); }); less(t86199, ({ const Value t86198[] = {made(SHAPE(932), {feel0_46413})}; call(G.feelAt_5841, undefined, t86198, uint32_t(1)); }), 1); }) && !theirs2_46403)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86201; t86201 = ({ const Value t86206 = ({ Value t86205 = G.SITS4_5889; element(t86205, ({ Value t86203; t86203 = ({ const Value t86204 = get(s2_46399, NM(244), SITE(54749)); if (t86204.none()) goto L86202; get(t86204, NM(152), SITE(54750)); }); L86202: t86203; })); }); if (t86206.none()) goto L86200; get(t86206, NM(695), SITE(54751)); }); L86200: t86201; }), Value(1.0)))}); set(s2_46399, NM(2207), t86207, SITE(54752)); t86207; });
return undefined;
}
// seasonEnd 175283
Value f5941(Value s2_46932) { Globals& G = *now_; 
Value o_46933 = made(SHAPE(973), {get(s2_46932, NM(678), SITE(56747)), Value(array()), get(s2_46932, NM(2164), SITE(56748)), Value(array())});
for (Walk t88173(({ const Value t88174 = global(NM(50), SITE(56749)); ({ const Value t88175[] = {G.CLASSES_5756}; invoke(t88174, NM(112), SITE(56750), t88175, uint32_t(1)); }); })); t88173.next();) { Value c2_46935 = t88173.now();
{
Value l_46936 = f5783(s2_46932, c2_46935); Value k_46937 = ({ const Value t88176 = l_46936; ({ const Value t88177[] = {Value(function(w5942, "", 1, {}, 2))}; invoke(t88176, NM(711), SITE(56751), t88177, uint32_t(1)); }); });
if ((less(k_46937, Value(0.0), 3) && less(get(element(l_46936, k_46937), NM(2274), SITE(56752)), Value(16.0), 1))) {
{
(void)({ const Value t88178 = get(o_46933, NM(2380), SITE(56753)); ({ const Value t88179[] = {made(SHAPE(974), {c2_46935, lengthOf(({ const Value t88183 = ({ const Value t88180 = global(NM(50), SITE(56754)); ({ const Value t88181[] = {({ const Value t88182 = get(element(get(s2_46932, NM(2274), SITE(56755)), c2_46935), NM(2296), SITE(56756)); truthy(t88182) ? t88182 : Value(object()); })}; invoke(t88180, NM(1411), SITE(56757), t88181, uint32_t(1)); }); }); ({ const Value t88184[] = {global(NM(332), SITE(56758))}; invoke(t88183, NM(70), SITE(56759), t88184, uint32_t(1)); }); }), SITE(56760)), add(k_46937, Value(1.0)), get(element(l_46936, k_46937), NM(2274), SITE(56761)), get(element(l_46936, 0.0), NM(91), SITE(56762))})}; invoke(t88178, NM(2), SITE(56763), t88179, uint32_t(1)); }); });
if (equal(k_46937, Value(0.0))) {
{
(void)({ const Value t88185 = get(o_46933, NM(107), SITE(56764)); ({ const Value t88186[] = {c2_46935}; invoke(t88185, NM(2), SITE(56765), t88186, uint32_t(1)); }); });
(void)({ const Value t88187 = get(s2_46932, NM(2279), SITE(56766)); ({ const Value t88188[] = {made(SHAPE(975), {get(s2_46932, NM(678), SITE(56767)), c2_46935})}; invoke(t88187, NM(2), SITE(56768), t88188, uint32_t(1)); }); });
if (!equal(c2_46935, TX(3893))) {
(void)({ Value t88192 = ({ const Value t88190 = get(s2_46932, NM(2143), SITE(56772)); Value t88189 = get(t88190, NM(145), SITE(56770)); if (!truthy(t88189)) { t88189 = Value(object()); set(t88190, NM(145), t88189, SITE(56771)); } t88189; }); ({ const Value t88191 = get(s2_46932, NM(678), SITE(56769)); put(t88192, c2_46935, t88191); t88191; }); });
}
(void)({ const Value t88193[] = {s2_46932, Value(10.0)}; call(G.known3_5790, undefined, t88193, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5757, k_46937))) {
(void)({ const Value t88197 = ({ Value t88196 = ({ const Value t88194 = get(o_46933, NM(2382), SITE(56773)); truthy(t88194) ? t88194 : Value(0.0); }); add(t88196, f5768(s2_46932, Value(({ Value t88195 = get(element(G.CLASSES_5756, c2_46935), NM(107), SITE(56774)); (num(t88195) * num(element(G.FUND_5757, k_46937))); })), TX(3352), Value(false))); }); set(o_46933, NM(2382), t88197, SITE(56775)); t88197; });
}
}
}
}
}
(void)({ const Value t88201 = ({ const Value t88200 = ({ const Value t88198 = get(o_46933, NM(107), SITE(56776)); ({ const Value t88199[] = {TX(3893)}; invoke(t88198, NM(443), SITE(56777), t88199, uint32_t(1)); }); }); !truthy(t88200) ? t88200 : Value(!truthy(get(get(s2_46932, NM(2143), SITE(56778)), NM(1967), SITE(56779)))); }); set(o_46933, NM(2383), t88201, SITE(56780)); t88201; });
if (truthy(get(o_46933, NM(2383), SITE(56781)))) {
(void)({ Value t88203 = get(s2_46932, NM(2143), SITE(56783)); ({ const Value t88202 = get(s2_46932, NM(678), SITE(56782)); set(t88203, NM(1967), t88202, SITE(56784)); t88202; }); });
}
(void)({ const Value t88206 = (truthy(lengthOf(get(o_46933, NM(2380), SITE(56787)), SITE(56788))) ? ({ const Value t88204 = get(o_46933, NM(2380), SITE(56785)); ({ const Value t88205[] = {Value(function(w5943, "", 1, {}, 2))}; invoke(t88204, NM(16), SITE(56786), t88205, uint32_t(1)); }); }) : listed({TX(3894)})); set(o_46933, NM(210), t88206, SITE(56789)); t88206; });
Value main_46934 = ({ const Value t88207 = get(o_46933, NM(2380), SITE(56790)); ({ const Value t88208[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88207, NM(70), SITE(56791), t88208, uint32_t(1)); }); });
for (Walk t88209((truthy(lengthOf(main_46934, SITE(56794))) ? main_46934 : ({ const Value t88210 = get(o_46933, NM(2380), SITE(56792)); ({ const Value t88211[] = {Value(0.0), Value(1.0)}; invoke(t88210, NM(74), SITE(56793), t88211, uint32_t(2)); }); }))); t88209.next();) { Value p_46941 = t88209.now();
(void)({ const Value t88212[] = {s2_46932, glue({TX(3895), (equal(get(p_46941, NM(1136), SITE(56801)), Value(1.0)) ? glue({get(({ Value t88213 = G.CLASSES_5756; element(t88213, get(p_46941, NM(2295), SITE(56795))); }), NM(91), SITE(56796)), TX(3896)}) : glue({({ const Value t88214[] = {({ const Value t88215[] = {get(p_46941, NM(1136), SITE(56797))}; call(G.nth_5941, undefined, t88215, uint32_t(1)); })}; call(G.cap3_5783, undefined, t88214, uint32_t(1)); }), TX(3787), get(({ Value t88216 = G.CLASSES_5756; element(t88216, get(p_46941, NM(2295), SITE(56798))); }), NM(91), SITE(56799)), TX(3038), get(p_46941, NM(177), SITE(56800)), TX(3897)}))}), (equal(get(p_46941, NM(1136), SITE(56802)), Value(1.0)) ? TX(3061) : TX(2))}; call(G.note_5786, undefined, t88212, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_46933, NM(2380), SITE(56803)), SITE(56804)))) {
(void)({ const Value t88217[] = {s2_46932, TX(3898)}; call(G.note_5786, undefined, t88217, uint32_t(2)); });
}
if (truthy(get(o_46933, NM(2383), SITE(56805)))) {
(void)({ const Value t88218[] = {s2_46932, TX(3899), TX(3061)}; call(G.note_5786, undefined, t88218, uint32_t(3)); });
}
if (f5945(s2_46932, o_46933)) {
(void)({ const Value t88219 = get(o_46933, NM(210), SITE(56806)); ({ const Value t88220[] = {glue({TX(3900), ({ const Value t88221[] = {Value(33.0)}; call(G.carName_5726, undefined, t88221, uint32_t(1)); }), TX(3901)})}; invoke(t88219, NM(2), SITE(56807), t88220, uint32_t(1)); }); });
}
(void)({ const Value t88222 = o_46933; set(s2_46932, NM(159), t88222, SITE(56808)); t88222; });
return undefined;
}
// view9 175530
Value w6000(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47055 = c[0]; Value t88675 = c[1]; if (t88675.undef()) t88675 = TX(3166); Value screen5_47056 = t88675; Value arg_47057 = c[2]; 
Value v_47058 = (truthy(get(s2_47055, NM(2207), SITE(57241))) ? ({ const Value t88676 = G.V4_5974; ({ const Value t88677[] = {s2_47055}; invoke(t88676, NM(2207), SITE(57226), t88677, uint32_t(1)); }); }) : (truthy(get(s2_47055, NM(159), SITE(57240))) ? ({ const Value t88678 = G.V4_5974; ({ const Value t88679[] = {s2_47055}; invoke(t88678, NM(1460), SITE(57227), t88679, uint32_t(1)); }); }) : (truthy(get(s2_47055, NM(2240), SITE(57239))) ? (equal(get(get(s2_47055, NM(2240), SITE(57236)), NM(83), SITE(57237)), TX(3297)) ? (equal(get(get(s2_47055, NM(2240), SITE(57230)), NM(1912), SITE(57231)), TX(2396)) ? ({ const Value t88680 = G.WAY6_5976; ({ const Value t88681[] = {s2_47055}; invoke(t88680, NM(2231), SITE(57228), t88681, uint32_t(1)); }); }) : ({ const Value t88682 = G.WAY6_5976; ({ const Value t88683[] = {s2_47055}; invoke(t88682, NM(1072), SITE(57229), t88683, uint32_t(1)); }); })) : (equal(get(get(s2_47055, NM(2240), SITE(57234)), NM(1912), SITE(57235)), TX(965)) ? ({ const Value t88684 = G.V4_5974; ({ const Value t88685[] = {s2_47055}; invoke(t88684, NM(49), SITE(57232), t88685, uint32_t(1)); }); }) : ({ const Value t88686 = G.V4_5974; ({ const Value t88687[] = {s2_47055}; invoke(t88686, NM(1974), SITE(57233), t88687, uint32_t(1)); }); }))) : ({ const Value t88689 = ({ const Value t88688 = element(G.V4_5974, screen5_47056); truthy(t88688) ? t88688 : get(G.V4_5974, NM(2121), SITE(57238)); }); ({ const Value t88690[] = {s2_47055, arg_47057}; call(t88689, undefined, t88690, uint32_t(2)); }); }))));
(void)({ const Value t88692 = v_47058; Value t88691 = get(t88692, NM(1997), SITE(57242)); if (!truthy(t88691)) { t88691 = ({ const Value t88693[] = {s2_47055}; call(G.base9_5970, undefined, t88693, uint32_t(1)); }); set(t88692, NM(1997), t88691, SITE(57243)); } t88691; });
(void)({ const Value t88695 = v_47058; Value t88694 = get(t88695, NM(2171), SITE(57244)); if (!truthy(t88694)) { t88694 = Value(array()); set(t88695, NM(2171), t88694, SITE(57245)); } t88694; });
for (Walk t88696(get(v_47058, NM(2171), SITE(57246))); t88696.next();) { Value g_47059 = t88696.now();
(void)({ const Value t88699 = ({ const Value t88697 = get(g_47059, NM(2168), SITE(57247)); ({ const Value t88698[] = {Value(function(w6001, "", 1, {s2_47055}, 2))}; invoke(t88697, NM(16), SITE(57248), t88698, uint32_t(1)); }); }); set(g_47059, NM(2168), t88699, SITE(57249)); t88699; });
}
return v_47058;
}
// function 178006
Value w6175(const Call& c) { (void)c;     Value p3_47727 = c[0]; 
(void)({ const Value t90206 = p3_47727; ({ const Value t90207[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4354), Value(1.0), Value(0.008)}; invoke(t90206, NM(61), SITE(58160), t90207, uint32_t(7)); }); });
(void)({ const Value t90208 = p3_47727; ({ const Value t90209[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t90208, NM(61), SITE(58161), t90209, uint32_t(7)); }); });
(void)({ const Value t90210 = p3_47727; ({ const Value t90211[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4353)}; invoke(t90210, NM(61), SITE(58162), t90211, uint32_t(5)); }); });
return undefined;
}
// at 178449
Value w6216(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47839 = num(c.fn->held_()[0]); const Value clear2_47840 = c.fn->held_()[1]; const Value G22_47837 = c.fn->held_()[2]; const Value d_47838 = c.fn->held_()[3]; const Value mx_47842 = c.fn->held_()[4];  Value t_47843 = c[0]; 
Value y_47844 = ({ const Value t90454[] = {Value(y02_47839), clear2_47840, ({ const Value t90455[] = {t_47843, Value(0.25), Value(2.7)}; call(G.S35_6058, undefined, t90455, uint32_t(3)); })}; call(G.mix21_6054, undefined, t90454, uint32_t(3)); }); Value x_47845 = ({ Value t90458 = get(G22_47837, NM(2134), SITE(58297)); add(t90458, Value(({ double t90457 = (num(d_47838) * 1.0); (t90457 * num(({ const Value t90456[] = {t_47843, Value(3.0), Value(4.4)}; call(G.S35_6058, undefined, t90456, uint32_t(3)); }))); }))); }); double pull2_47846 = (truthy(({ const Value t90459[] = {t_47843, Value(0.25), Value(2.7)}; call(G.on5_6059, undefined, t90459, uint32_t(3)); })) ? 1.0 : 0.0); double sw_47847 = (less(t_47843, Value(3.0), 1) ? ({ double t90460 = (0.04 * std::sin(((num(t_47843) - 3.0) * 5.0))); (t90460 * std::exp(((-(num(t_47843) - 3.0)) * 0.7))); }) : 0.0); Value m3_47848 = ({ Value t90461 = listed({listed({Value(0.0), mx_47842, TX(4391)}), listed({Value(2.9), mx_47842, TX(4391)}), listed({Value(4.4), add(mx_47842, Value((num(d_47838) * 0.35))), TX(1209)})}); f6108(t_47843, TX(3159), t90461, made(SHAPE(272), {Value((-num(d_47838)))})); });
if (less(t_47843, Value(2.8), 0)) {
(void)({ const Value t90462[] = {m3_47848, Value((({ double t90463 = (num(get(G22_47837, NM(2134), SITE(58298))) * num(d_47838)); Jmax(t90463, ((num(mx_47842) * num(d_47838)) - 0.55)); }) * num(d_47838))), t_47843}; call(G.haul3_6111, undefined, t90462, uint32_t(3)); });
}
if (truthy(({ const Value t90464[] = {t_47843, Value(2.9), Value(4.4)}; call(G.on5_6059, undefined, t90464, uint32_t(3)); }))) {
{
(void)({ const double t90465 = (-num(d_47838)); set(m3_47848, NM(370), Value(t90465), SITE(58299)); t90465; });
(void)({ const double t90466 = (((-(num(get(m3_47848, NM(7), SITE(58300))) - num(mx_47842))) * num(d_47838)) / 0.42); set(m3_47848, NM(496), Value(t90466), SITE(58301)); t90466; });
(void)({ const double t90467 = 1.0; set(m3_47848, NM(400), Value(t90467), SITE(58302)); t90467; });
(void)({ const Value t90468 = made(SHAPE(160), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_47848, NM(876), t90468, SITE(58303)); t90468; });
}
}
return made(SHAPE(1022), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_47848}), listed({({ const Value t90469[] = {G22_47837, get(G22_47837, NM(495), SITE(58304)), y_47844, x_47845, get(G22_47837, NM(542), SITE(58305)), t_47843, Value(pull2_47846), made(SHAPE(1024), {Value(sw_47847)}), d_47838}; call(G.slung_6110, undefined, t90469, uint32_t(9)); })}), (truthy(pull2_47846) ? listed({({ const Value t90470[] = {add(x_47845, Value((num(d_47838) * 0.1))), Value((({ double t90471 = (num(get(G22_47837, NM(2134), SITE(58306))) * num(d_47838)); Jmax(t90471, ((num(mx_47842) * num(d_47838)) - 0.55)); }) * num(d_47838))), t_47843}; call(G.handchain_6113, undefined, t90470, uint32_t(3)); })}) : Value(array()))});
}
// function 180222
Value w6345(const Call& c) { (void)c;     Value p3_48253 = c[0]; 
return ({ const Value t91848 = p3_48253; ({ const Value t91849[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4657), Value(0.005)}; invoke(t91848, NM(117), SITE(59028), t91849, uint32_t(3)); }); });
}
// function 180271
Value w6351(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48277 = c.fn->held_()[0]; const Value n3_48282 = c.fn->held_()[1]; const double x_48278 = num(c.fn->held_()[2]); const Value t_48280 = c.fn->held_()[3]; const double y_48279 = num(c.fn->held_()[4]);  const Value t91918 = listOf(c[0]); Value a2_48284 = element(t91918, 0.0); Value b_48285 = element(t91918, 1.0); Value i_48286 = c[1]; 
Value e_48287 = ({ const Value t91919[] = {Value(({ double t91920 = (num(u_48277) * 1.6); (t91920 - ((1.0 - (less(i_48286, Value(9.0), 0) ? (num(i_48286) / 8.0) : ((num(n3_48282) - num(i_48286)) / 5.0))) * 0.6)); }))}; call(G.clamp49_6191, undefined, t91919, uint32_t(1)); }); double g_48288 = ((num(i_48286) * num(G.TAU76_6193)) / num(n3_48282)); Value f3_48289 = ({ const Value t91921[] = {e_48287}; call(G.ease21_6192, undefined, t91921, uint32_t(1)); });
return listed({({ Value t91924 = ({ const Value t91922[] = {a2_48284, Value((x_48278 + (0.17 * std::cos(g_48288)))), f3_48289}; call(G.mix24_6190, undefined, t91922, uint32_t(3)); }); add(t91924, Value((({ double t91923 = ((0.02 * std::sin(num(add(Value((num(t_48280) * 7.0)), i_48286)))) * num(u_48277)); (t91923 * (1.0 - num(u_48277))); }) * 4.0))); }), ({ Value t91926 = ({ const Value t91925[] = {b_48285, Value(((y_48279 - 0.16) + ((0.3 * std::sin(g_48288)) * 0.8))), f3_48289}; call(G.mix24_6190, undefined, t91925, uint32_t(3)); }); add(t91926, Value((0.34 * std::sin((M_PI * num(f3_48289)))))); })});
}
// function 180743
Value w6357(const Call& c) { (void)c;     Value p2_48307 = c[0]; 
return f6340(p2_48307, undefined);
}
// function 180845
Value w6390(const Call& c) { (void)c;   const Value G22_48356 = c.fn->held_()[0]; const double dx_48371 = num(c.fn->held_()[1]);  Value m3_48374 = c[0]; Value n3_48375 = c[1]; 
(void)({ const double t92235 = (({ Value t92234 = get(G22_48356, NM(394), SITE(59208)); (num(t92234) - (truthy(n3_48375) ? 0.28 : 0.62)); }) + dx_48371); set(m3_48374, NM(7), Value(t92235), SITE(59209)); t92235; });
(void)({ const double t92236 = 1.0; set(m3_48374, NM(370), Value(t92236), SITE(59210)); t92236; });
(void)({ const double t92237 = (((dx_48371 / 0.42) * 1.0) + (num(n3_48375) * 1.3)); set(m3_48374, NM(496), Value(t92237), SITE(59211)); t92237; });
(void)({ const Value t92238 = made(SHAPE(1046), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48374, NM(876), t92238, SITE(59212)); t92238; });
(void)({ const double t92239 = 1.0; set(m3_48374, NM(400), Value(t92239), SITE(59213)); t92239; });
(void)({ const Value t92240 = TX(1600); set(m3_48374, NM(361), t92240, SITE(59214)); t92240; });
(void)({ const double t92241 = (truthy(n3_48375) ? 0.0 : 1.0); set(m3_48374, NM(493), Value(t92241), SITE(59215)); t92241; });
return undefined;
}
// at 180998
Value w6420(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48480 = c.fn->held_()[0]; const bool v_48479 = truthy(c.fn->held_()[1]); const Value d_48476 = c.fn->held_()[2]; const Value G22_48478 = c.fn->held_()[3];  Value t_48484 = c[0]; 
Value y_48485 = ({ Value t92381 = listed({listed({Value(0.0), X_48480, TX(500)}), listed({Value(1.4), X_48480, (v_48479 ? TX(1563) : TX(1382))}), listed({Value(4.6), X_48480, TX(1442)})}); f6108(t_48484, TX(3154), t92381, made(SHAPE(272), {Value((-1.0))})); }); Value m3_48486 = ({ Value t92382 = listed({listed({Value(0.0), add(X_48480, Value(0.85)), TX(1396)})}); f6108(t_48484, TX(3160), t92382, made(SHAPE(272), {Value((-1.0))})); });
(void)({ const Value t92383 = made(SHAPE(1063), {Value(((less(t_48484, Value(3.0), 1) && less(t_48484, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48484) * 4.0)))) : 0.0))}); set(m3_48486, NM(876), t92383, SITE(59338)); t92383; });
if ((equal(get(d_48476, NM(152), SITE(59339)), TX(2747)) || equal(get(d_48476, NM(152), SITE(59340)), TX(4699)))) {
return ({ Obj* t92384 = object(4); t92384->put(NM(2415), null); t92384->put(NM(2413), listed({m3_48486, y_48485})); copyInto(t92384, ({ const Value t92385[] = {d_48476, G22_48478, t_48484, Value(equal(get(d_48476, NM(152), SITE(59341)), TX(4699)))}; call(G.dead_6223, undefined, t92385, uint32_t(4)); })); t92384->put(NM(1171), Value(function(w6421, "fx", 2, {d_48476, G22_48478, t_48484}, 2))); Value{t92384}; });
}
return made(SHAPE(1064), {null, listed({m3_48486, y_48485}), ({ Obj* t92386 = object(4); t92386->put(NM(164), Value((v_48479 ? 1.0 : 0.0))); t92386->put(NM(294), Value(!v_48479)); copyInto(t92386, (v_48479 ? Value(object()) : ({ const Value t92387[] = {d_48476}; call(G.lying4_6218, undefined, t92387, uint32_t(1)); }))); t92386->put(NM(2437), Value((v_48479 ? 0.0 : (0.012 * std::sin((num(t_48484) * 34.0)))))); Value{t92386}; }), listed({({ const Value t92388[] = {d_48476, G22_48478, Value(G.CHIN_6216)}; call(G.ghost_6220, undefined, t92388, uint32_t(3)); })}), listed({Value(function(w6422, "", 1, {Value(v_48479), G22_48478, t_48484}, 2))})});
}
// look4 181823
Value f6626(Value c2_49217) { Globals& G = *now_; 
const Value t93681 = c2_49217; needObject(t93681); Value G22_49218 = get(t93681, NM(703), SITE(60152)); Value d_49219 = ({ const Value t93682[] = {G22_49218}; call(G.side7_6260, undefined, t93682, uint32_t(1)); }); double mx_49220 = ({ Value t93684 = ({ const Value t93683[] = {G22_49218}; call(G.lean5_6261, undefined, t93683, uint32_t(1)); }); (num(t93684) - (num(d_49219) * 0.05)); }); bool mix_2_49221 = equal(get(c2_49217, NM(1390), SITE(60153)), TX(2557));
return made(SHAPE(1003), {TX(625), listed({Value((mx_49220 - (num(d_49219) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49217, NM(425), SITE(60154)), (mix_2_49221 ? TX(2557) : TX(2582))})}), listed({listed({Value(0.06), TX(4816)}), listed({Value(3.63), TX(4811)})}), Value(function(w6627, "at", 1, {c2_49217, Value(mix_2_49221), Value(mx_49220), d_49219, G22_49218}, 0))});
}
Value w6626(const Call& c) { (void)c;  return Value(f6626(c[0])); }
// function 184501
Value w6724(const Call& c) { (void)c;   const Value a2_49636 = c.fn->held_()[0]; const Value t_49644 = c.fn->held_()[1];  const Value t94460 = listOf(c[0]); Value w_49647 = element(t94460, 0.0); Value q2_49648 = element(t94460, 1.0); Value n3_49649 = c[1]; 
return ({ Obj* t94461 = object(6); t94461->put(NM(425), w_49647); t94461->put(NM(7), add(a2_49636, q2_49648)); t94461->put(NM(370), Value((-1.0))); t94461->put(NM(361), (less(t_49644, Value(1.6), 0) ? TX(1396) : element(listed({TX(1428), TX(1261), TX(1413)}), n3_49649))); t94461->put(NM(174), add(t_49644, Value((num(n3_49649) * 0.3)))); copyInto(t94461, (equal(n3_49649, Value(1.0)) ? made(SHAPE(560), {Value(1.0)}) : Value(0.0))); Value{t94461}; });
}
// function 190306
Value w6787(const Call& c) { (void)c;     Value p2_49944 = c[0]; 
return ({ const Value t95070 = p2_49944; ({ const Value t95071[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95072 = p2_49944; ({ const Value t95073[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95072, NM(127), SITE(61211), t95073, uint32_t(7)); }); })}; invoke(t95070, NM(61), SITE(61212), t95071, uint32_t(5)); }); });
}
// function 194078
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50114 = c[0]; 
return Value(({ Value t95689 = element(s2_50114, 1.0); less(t95689, add(get(get(get(G.S43_6763, NM(1137), SITE(61861)), NM(1556), SITE(61862)), NM(1852), SITE(61863)), Value(3.0)), 2); }));
}
// lineUp 196349
Value f6886(Value h4_50231, Value t_50232) { Globals& G = *now_; 
Value now4_50233 = ({ const Value t96377 = global(NM(218), SITE(62578)); invoke(t96377, NM(219), SITE(62579), nullptr, uint32_t(0)); }); Value L5_50234 = G.onGrid2_6817; Value e_50235 = call(G.early2_7106, undefined, nullptr, uint32_t(0)); double hold4_50236 = (truthy(({ const Value t96378 = e_50235; !truthy(t96378) ? t96378 : Value(!truthy(call(G.mine6_7107, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50235)) {
{
Value on14_50238 = ({ const bool t96379 = less(get(h4_50231, NM(502), SITE(62580)), Value(0.3), 1); !t96379 ? Value(t96379) : call(G.seen3_7108, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50238) || ({ Value t96380 = get(L5_50234, NM(4), SITE(62581)); !equal(t96380, global(NM(9), SITE(62582))); })) || ({ Value t96381 = get(L5_50234, NM(140), SITE(62583)); !equal(t96381, global(NM(10), SITE(62584))); })) || ((num(now4_50233) - num(get(L5_50234, NM(81), SITE(62585)))) > 1000.0))) {
(void)({ const Value t96382 = h4_50231; invoke(t96382, NM(1756), SITE(62586), nullptr, uint32_t(0)); });
}
(void)({ Value t96384 = get(h4_50231, NM(219), SITE(62587)); ({ const bool t96383 = !truthy(on14_50238); set(t96384, NM(1567), Value(t96383), SITE(62588)); t96383; }); });
(void)({ const Value t96385 = global(NM(9), SITE(62589)); set(L5_50234, NM(4), t96385, SITE(62590)); t96385; });
(void)({ const Value t96386 = global(NM(10), SITE(62591)); set(L5_50234, NM(140), t96386, SITE(62592)); t96386; });
}
}
(void)({ const Value t96387 = now4_50233; set(L5_50234, NM(81), t96387, SITE(62593)); t96387; });
if (truthy(hold4_50236)) {
{
if (truthy(({ const Value t96388 = G.handOn_6862; !truthy(t96388) ? t96388 : Value(!less(G.drawn_6884, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6865 = (G.pulled_6867 = false));
(void)({ const Value t96389[] = {Value(false)}; call(G.hand6_6866, undefined, t96389, uint32_t(1)); });
}
}
if ((((((num(now4_50233) - num(get(L5_50234, NM(774), SITE(62594)))) > 900.0) && less(get(t_50232, NM(2000), SITE(62595)), Value(0.0), 1)) && !truthy(get(t_50232, NM(2596), SITE(62596)))) && !(less(get(t_50232, NM(2532), SITE(62597)), Value(0.0), 1) && equal(get(t_50232, NM(38), SITE(62598)), Value(1.0))))) {
{
(void)({ const Value t96390 = now4_50233; set(L5_50234, NM(774), t96390, SITE(62599)); t96390; });
if (less(get(t_50232, NM(2532), SITE(62600)), Value(0.0), 1)) {
(void)({ const Value t96391 = G.host4_6744; ({ const Value t96392[] = {TX(5200), made(SHAPE(1236), {Value((less(get(t_50232, NM(38), SITE(62601)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96391, NM(2528), SITE(62602), t96392, uint32_t(2)); }); });
} else {
(void)({ const Value t96393 = G.host4_6744; ({ const Value t96394[] = {TX(3502), made(SHAPE(1210), {Value(true)})}; invoke(t96393, NM(2528), SITE(62603), t96394, uint32_t(2)); }); });
}
}
}
}
}
double free4_50237 = (truthy(({ const double t96395 = hold4_50236; !truthy(t96395) ? Value(t96395) : Value(!truthy(get(get(h4_50231, NM(219), SITE(62604)), NM(1567), SITE(62605)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50236), get(L5_50234, NM(1567), SITE(62606))) || !equal(Value(free4_50237), get(L5_50234, NM(735), SITE(62607))))) {
{
(void)({ const double t96396 = hold4_50236; set(L5_50234, NM(1567), Value(t96396), SITE(62608)); t96396; });
(void)({ const double t96397 = free4_50237; set(L5_50234, NM(735), Value(t96397), SITE(62609)); t96397; });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// suits 731
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50653 = c[0]; 
Value id_50654 = glue({get(G.U_21, NM(126), SITE(64719)), ({ const Value t98322 = G.U_21; ({ const Value t98323[] = {TX(5390)}; invoke(t98322, NM(91), SITE(64720), t98323, uint32_t(1)); }); }), ({ const Value t98324 = G.U_21; ({ const Value t98325[] = {TX(5299)}; invoke(t98324, NM(91), SITE(64721), t98325, uint32_t(1)); }); }), ({ const Value t98329 = ({ Value t98327; t98327 = ({ const Value t98328 = get(car3_50653, NM(2346), SITE(64722)); if (t98328.none()) goto L98326; get(t98328, NM(2289), SITE(64723)); }); L98326: t98327; }); truthy(t98329) ? t98329 : Value(0.0); })});
if ((equal(({ Value t98331; t98331 = ({ const Value t98332 = G.fit_86; if (t98332.none()) goto L98330; get(t98332, NM(1137), SITE(64724)); }); L98330: t98331; }), car3_50653) && equal(get(G.fit_86, NM(80), SITE(64725)), id_50654))) {
return get(G.fit_86, NM(207), SITE(64726));
}
Value all6_50655 = ({ const Value t98333[] = {car3_50653}; call(G.byKey_89, undefined, t98333, uint32_t(1)); }); Value air_50656 = ({ const bool t98334 = !equal(get(car3_50653, NM(2058), SITE(64727)), TX(1326)); !t98334 ? Value(t98334) : TX(5227); }); Value heat_50657 = (truthy(get(all6_50655, NM(2694), SITE(64728))) ? TX(5419) : TX(5415)); Value L5_50658 = listed({heat_50657, ({ const Value t98335 = air_50656; truthy(t98335) ? t98335 : (truthy(get(all6_50655, NM(2695), SITE(64729))) ? TX(5417) : TX(5415)); })});
if (({ Value t98336 = element(L5_50658, 0.0); equal(t98336, element(L5_50658, 1.0)); })) {
(void)({ const Value t98337 = TX(2863); put(L5_50658, Value(1.0), t98337); t98337; });
}
(void)(G.fit_86 = made(SHAPE(1262), {car3_50653, id_50654, ({ const Value t98342 = ({ const Value t98340 = ({ const Value t98338 = L5_50658; ({ const Value t98339[] = {Value(function(w7027, "", 1, {all6_50655}, 2))}; invoke(t98338, NM(16), SITE(64730), t98339, uint32_t(1)); }); }); ({ const Value t98341[] = {global(NM(332), SITE(64731))}; invoke(t98340, NM(70), SITE(64732), t98341, uint32_t(1)); }); }); ({ const Value t98343[] = {Value(function(w7028, "", 1, {}, 2))}; invoke(t98342, NM(16), SITE(64733), t98343, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64734));
}
// q_ 996
Value f7082(Value k_50876, Value Q6_50860) { 
return ({ const Value t98880 = Q6_50860; ({ const Value t98881[] = {Value(function(w7083, "", 1, {k_50876}, 2))}; invoke(t98880, NM(208), SITE(65215), t98881, uint32_t(1)); }); });
}
// at19 1514
Value f7157(Value v_51265, Value km_51266, Value clamp64_51218, Value U2_51227) { 
return ({ const Value t99571[] = {Value(({ double t99573 = ({ Value t99572 = get(v_51265, NM(1991), SITE(65810)); (num(t99572) / (f7155(U2_51227) ? 1.609 : 1.0)); }); (t99573 / num(f7156(km_51266, U2_51227))); })), Value(0.0), Value(1.03)}; call(clamp64_51218, undefined, t99571, uint32_t(3)); });
}
// live 1600
Value w7167(const Call& c) { (void)c;   const Value fuel2_51222 = c.fn->held_()[0]; const Value oilP2_51219 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value num22_51225 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value SOFT11_51234 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value clamp64_51218 = c.fn->held_()[8]; const Value U2_51227 = c.fn->held_()[9];  Value p_51344 = c[0]; Value S44_51345 = c[1]; Value D11_51346 = c[2]; Value v_51347 = c[3]; 
Value t_51348 = get(v_51347, NM(174), SITE(65865));
(void)({ const Value t99670 = listed({({ const Value t99667[] = {t_51348, D11_51346}; call(fuel2_51222, undefined, t99667, uint32_t(2)); }), ({ const Value t99668[] = {t_51348}; call(oilP2_51219, undefined, t99668, uint32_t(1)); }), ({ const Value t99669[] = {t_51348}; call(water5_51221, undefined, t99669, uint32_t(1)); })}); ({ const Value t99671[] = {Value(function(w7168, "", 2, {p_51344}, 2))}; invoke(t99670, NM(21), SITE(65866), t99671, uint32_t(1)); }); });
(void)({ const Value t99672[] = {p_51344, get(v_51347, NM(1110), SITE(65867)), Value(69.0), Value(63.0), Value(18.0), TX(5528), Value(40.0)}; call(num22_51225, undefined, t99672, uint32_t(7)); });
(void)({ Value t99675 = get(v_51347, NM(38), SITE(65868)); f7152(p_51344, t99675, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t99673 = v_51347; ({ const Value t99674[] = {TX(5528), TX(5536)}; invoke(t99673, NM(190), SITE(65869), t99674, uint32_t(2)); }); }), undefined, SOFT11_51234); });
(void)({ const Value t99676 = p_51344; ({ const Value t99677[] = {Value(69.0), Value(27.0), ({ const Value t99678[] = {Value(((-130.0) + (260.0 * num(f7157(v_51347, f7153(D11_51346, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t99678, uint32_t(1)); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99676, NM(1512), SITE(65870), t99677, uint32_t(8)); }); });
(void)({ const Value t99679 = p_51344; ({ const Value t99680[] = {Value(69.0), Value(27.0), Value(9.0), TX(5539)}; invoke(t99679, NM(349), SITE(65871), t99680, uint32_t(4)); }); });
(void)({ const Value t99681 = p_51344; ({ const Value t99682[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t99681, NM(48), SITE(65872), t99682, uint32_t(5)); }); });
(void)({ const Value t99683 = p_51344; ({ const Value t99684[] = {Value((-69.0)), Value(27.0), ({ const Value t99685 = p_51344; ({ const Value t99686[] = {S44_51345, get(v_51347, NM(0), SITE(65873))}; invoke(t99685, NM(1502), SITE(65874), t99686, uint32_t(2)); }); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99683, NM(1512), SITE(65875), t99684, uint32_t(8)); }); });
(void)({ const Value t99687 = p_51344; ({ const Value t99688[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5539)}; invoke(t99687, NM(349), SITE(65876), t99688, uint32_t(4)); }); });
(void)({ const Value t99689 = p_51344; ({ const Value t99690[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t99689, NM(48), SITE(65877), t99690, uint32_t(5)); }); });
return undefined;
}
// function 1640
Value w7173(const Call& c) { (void)c;   const Value p_51358 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1];  const Value t99772 = listOf(c[0]); Value n3_51365 = element(t99772, 0.0); Value s2_51366 = element(t99772, 1.0); Value f3_51367 = element(t99772, 2.0); Value c2_51368 = element(t99772, 3.0); Value i_51369 = c[1]; 
double y_51370 = ((-51.0) + (num(i_51369) * 27.0));
(void)({ const Value t99773 = p_51358; ({ const Value t99774[] = {n3_51365, Value(58.0), Value(y_51370), Value(9.0), TX(5570), made(SHAPE(1302), {TX(13), Value(47.0)})}; invoke(t99773, NM(39), SITE(65932), t99774, uint32_t(6)); }); });
(void)({ const Value t99775 = p_51358; ({ const Value t99776[] = {s2_51366, Value(140.0), Value(y_51370), Value(9.0), TX(5571), made(SHAPE(1303), {TX(9), Value(700.0), Value(33.0)})}; invoke(t99775, NM(39), SITE(65933), t99776, uint32_t(6)); }); });
(void)({ const Value t99777 = p_51358; ({ const Value t99778[] = {Value(58.0), Value((y_51370 + 9.0)), Value(82.0), Value(4.6), TX(5572)}; invoke(t99777, NM(120), SITE(65934), t99778, uint32_t(5)); }); });
(void)({ const Value t99779 = p_51358; ({ const Value t99780[] = {Value(58.0), Value((y_51370 + 9.0)), Value((82.0 * num(({ const Value t99781[] = {f3_51367}; call(clamp64_51218, undefined, t99781, uint32_t(1)); })))), Value(4.6), c2_51368}; invoke(t99779, NM(120), SITE(65935), t99780, uint32_t(5)); }); });
return undefined;
}
// function 1743
Value w7181(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51406 = c.fn->held_()[0];  Value f3_51411 = c[0]; Value i_51412 = c[1]; 
return ({ const Value t99924 = p_51406; ({ Arr* t99925 = array(6); spread(t99925, element(get(self, NM(542), SITE(66014)), i_51412)); t99925->push(Value(20.5)); t99925->push(Value((-125.0))); t99925->push(Value(125.0)); t99925->push(f3_51411); t99925->push(TX(5599)); const Value t99925r = invoke(t99924, NM(2738), SITE(66015), t99925->a, uint32_t(t99925->n)); keep(t99925); t99925r; }); });
}
// function 2869
Value w7265(const Call& c) { (void)c;   const Value p_52015 = c.fn->held_()[0];  const Value t101582 = listOf(c[0]); Value c2_52035 = element(t101582, 0.0); Value on14_52036 = element(t101582, 1.0); Value i_52037 = c[1]; 
return ({ const Value t101583 = p_52015; ({ const Value t101584[] = {Value(((-20.0) + (num(i_52037) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52036) ? c2_52035 : TX(5539))}; invoke(t101583, NM(476), SITE(66981), t101584, uint32_t(6)); }); });
}
// back 3209
Value w7295(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_52243 = c[0]; Value S44_52244 = c[1]; Value D11_52245 = c[2]; 
Value W9_52246 = TX(6043); Value st6_52247 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102095 = p_52243; ({ const Value t102096[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102097 = p_52243; ({ const Value t102098[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6044), TX(6045), TX(5806)}; invoke(t102097, NM(335), SITE(67268), t102098, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102095, NM(581), SITE(67269), t102096, uint32_t(5)); }); });
(void)({ const Value t102099 = p_52243; ({ const Value t102100[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4852), TX(5543), Value(1.0)}; invoke(t102099, NM(581), SITE(67270), t102100, uint32_t(5)); }); });
(void)({ const Value t102101 = p_52243; ({ const Value t102102[] = {S44_52244, get(S44_52244, NM(24), SITE(67271)), get(S44_52244, NM(130), SITE(67272)), Value(53.6), Value(3.8), TX(5951)}; invoke(t102101, NM(1112), SITE(67273), t102102, uint32_t(6)); }); });
(void)({ const Value t102103 = p_52243; ({ const Value t102104[] = {S44_52244, Value(56.0), made(SHAPE(1324), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52246, W9_52246, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t102103, NM(2733), SITE(67274), t102104, uint32_t(3)); }); });
(void)({ const Value t102105 = p_52243; ({ const Value t102106[] = {S44_52244, Value(40.6), Value(11.2), W9_52246, made(SHAPE(1296), {st6_52247, TX(5795)})}; invoke(t102105, NM(2734), SITE(67275), t102106, uint32_t(5)); }); });
(void)({ const Value t102107 = p_52243; ({ const Value t102108[] = {add(add(TX(5534), get(S44_52244, NM(2735), SITE(67276))), TX(2828)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t102107, NM(440), SITE(67277), t102108, uint32_t(6)); }); });
(void)({ const Value t102109[] = {p_52243, Value(58.0), Value(6.0), Value(56.0), f7153(D11_52245, TOP17_51238, bodyOf3_51228), made(SHAPE(1323), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52247, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51246, undefined, t102109, uint32_t(6)); });
(void)({ const Value t102110 = p_52243; ({ const Value t102111[] = {get(U2_51227, NM(126), SITE(67278)), Value(58.0), Value((-16.0)), Value(6.4), TX(5950)}; invoke(t102110, NM(440), SITE(67279), t102111, uint32_t(5)); }); });
for (Walk t102112(get(self, NM(1253), SITE(67280))); t102112.next();) { const Value t102113 = listOf(t102112.now()); Value X_52248 = element(t102113, 0.0); Value y_52249 = element(t102113, 1.0); Value n3_52250 = element(t102113, 2.0); Value a2_52251 = element(t102113, 3.0); Value b_52252 = element(t102113, 4.0);
{
{ double k_52253 = 0.0;
for (; (k_52253 <= 8.0); (k_52253 = (k_52253 + 1.0))) {
{
Value w_52254 = ({ const Value t102115[] = {Value(((-120.0) + (30.0 * k_52253)))}; call(clk2_51216, undefined, t102115, uint32_t(1)); }); double c2_52255 = std::cos(num(w_52254)); double s2_52256 = std::sin(num(w_52254)); bool q2_52257 = (Jmod(k_52253, 4.0) == 0.0);
(void)({ const Value t102116 = p_52243; ({ const Value t102117[] = {((equal(n3_52250, TX(5492)) ? (k_52253 == 8.0) : (k_52253 == 0.0)) ? TX(5954) : W9_52246), Value((q2_52257 ? 1.9 : 1.0)), add(X_52248, Value((c2_52255 * 26.0))), add(y_52249, Value((s2_52256 * 26.0))), add(X_52248, Value((c2_52255 * (q2_52257 ? 20.0 : 22.6)))), add(y_52249, Value((s2_52256 * (q2_52257 ? 20.0 : 22.6))))}; invoke(t102116, NM(49), SITE(67281), t102117, uint32_t(6)); }); });
}
} }
for (Walk t102118(listed({listed({a2_52251, Value((-14.0))}), listed({b_52252, Value(14.0)})})); t102118.next();) { const Value t102119 = listOf(t102118.now()); Value q2_52258 = element(t102119, 0.0); Value u_52259 = element(t102119, 1.0);
if (truthy(({ const Value t102120[] = {q2_52258}; call(global(NM(344), SITE(67282)), undefined, t102120, uint32_t(1)); }))) {
(void)({ const Value t102121 = p_52243; ({ const Value t102122[] = {q2_52258, add(X_52248, u_52259), add(y_52249, Value(17.0)), Value(7.0), W9_52246, made(SHAPE(185), {Value(5.0)})}; invoke(t102121, NM(440), SITE(67283), t102122, uint32_t(6)); }); });
} else {
(void)({ const Value t102123 = p_52243; ({ const Value t102124[] = {q2_52258, add(X_52248, u_52259), add(y_52249, Value(17.0)), Value(6.4), W9_52246, st6_52247}; invoke(t102123, NM(2732), SITE(67284), t102124, uint32_t(6)); }); });
}
}
(void)({ const Value t102125 = p_52243; ({ const Value t102126[] = {n3_52250, X_52248, add(y_52249, Value(25.0)), Value(5.4), TX(5950), made(SHAPE(1314), {Value(26.0), Value(5.0)})}; invoke(t102125, NM(440), SITE(67285), t102126, uint32_t(6)); }); });
}
}
return undefined;
}
// A 4830
Value w7400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52923 = c[0]; Value v_52924 = c[1]; 
(void)(v_52924 = ({ const Value t103482[] = {v_52924, Value(((-num(get(S44_52923, NM(130), SITE(68132)))) * 0.012)), Value((num(get(S44_52923, NM(130), SITE(68133))) * 1.012))}; call(G.clamp2_136, undefined, t103482, uint32_t(3)); }));
if (truthy(get(S44_52923, NM(708), SITE(68134)))) {
{
Value b_52925 = get(S44_52923, NM(708), SITE(68135));
{ double i_52926 = 1.0;
for (; ({ double t103484 = i_52926; less(Value(t103484), lengthOf(b_52925, SITE(68136)), 0); }); (i_52926 = (i_52926 + 1.0))) {
if ((({ Value t103485 = v_52924; less(t103485, element(element(b_52925, i_52926), 0.0), 2); }) || ({ double t103486 = i_52926; (t103486 == (num(lengthOf(b_52925, SITE(68137))) - 1.0)); }))) {
return ({ const Value t103487[] = {({ Value t103493 = element(element(b_52925, (i_52926 - 1.0)), 1.0); add(t103493, Value(({ double t103492 = ({ double t103490 = ({ Value t103488 = element(element(b_52925, i_52926), 1.0); (num(t103488) - num(element(element(b_52925, (i_52926 - 1.0)), 1.0))); }); (t103490 * ({ Value t103489 = v_52924; (num(t103489) - num(element(element(b_52925, (i_52926 - 1.0)), 0.0))); })); }); (t103492 / ({ Value t103491 = element(element(b_52925, i_52926), 0.0); (num(t103491) - num(element(element(b_52925, (i_52926 - 1.0)), 0.0))); })); }))); })}; call(G.clk_137, undefined, t103487, uint32_t(1)); });
}
} }
}
}
return ({ const Value t103494[] = {({ Value t103498 = get(S44_52923, NM(2730), SITE(68138)); add(t103498, Value(({ double t103497 = ({ double t103496 = ({ Value t103495 = get(S44_52923, NM(2731), SITE(68139)); (num(t103495) - num(get(S44_52923, NM(2730), SITE(68140)))); }); (t103496 * num(v_52924)); }); (t103497 / num(get(S44_52923, NM(130), SITE(68141)))); }))); })}; call(G.clk_137, undefined, t103494, uint32_t(1)); });
}
// back 5140
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value p_53158 = c[0]; Value S44_53159 = c[1]; 
(void)({ const Value t103977 = p_53158; ({ const Value t103978[] = {Value(0.0), Value(0.0), Value(100.0), TX(6201)}; invoke(t103977, NM(349), SITE(68466), t103978, uint32_t(4)); }); });
(void)({ const Value t103979 = p_53158; ({ const Value t103980[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t103981 = p_53158; ({ const Value t103982[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5544), TX(5645), TX(5957)}; invoke(t103981, NM(335), SITE(68467), t103982, uint32_t(7)); }); })}; invoke(t103979, NM(349), SITE(68468), t103980, uint32_t(4)); }); });
{ double i_53160 = 0.0;
for (; (i_53160 < 4.0); (i_53160 = (i_53160 + 1.0))) {
(void)({ const Value t103984 = p_53158; ({ const Value t103985[] = {Value(0.0), Value((i_53160 * 0.4)), Value((96.0 - (i_53160 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53160 * 0.02))), TX(22)})}; invoke(t103984, NM(48), SITE(68469), t103985, uint32_t(5)); }); });
} }
(void)({ const Value t103986 = p_53158; ({ const Value t103987[] = {Value(0.0), Value(1.0), Value(87.5), TX(5527)}; invoke(t103986, NM(349), SITE(68470), t103987, uint32_t(4)); }); });
(void)({ const Value t103988 = p_53158; ({ const Value t103989[] = {Value(0.0), Value(1.0), Value(85.5), TX(6202), TX(6203)}; invoke(t103988, NM(914), SITE(68471), t103989, uint32_t(5)); }); });
(void)({ const Value t103990 = p_53158; ({ const Value t103991[] = {S44_53159, get(S44_53159, NM(24), SITE(68472)), get(S44_53159, NM(130), SITE(68473)), Value(81.5), Value(8.0), TX(6204)}; invoke(t103990, NM(1112), SITE(68474), t103991, uint32_t(6)); }); });
(void)({ const Value t103992 = p_53158; ({ const Value t103993[] = {S44_53159, Value(84.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6205), TX(6205), TX(6206)})})}; invoke(t103992, NM(2733), SITE(68475), t103993, uint32_t(3)); }); });
(void)({ const Value t103994 = p_53158; ({ const Value t103995[] = {S44_53159, Value(61.0), Value(12.5), TX(6205), made(SHAPE(1296), {({ Obj* t103996 = object(2); copyInto(t103996, G.WIDE_168); t103996->put(NM(174), Value(0.17)); Value{t103996}; }), TX(6207)})}; invoke(t103994, NM(2734), SITE(68476), t103995, uint32_t(5)); }); });
(void)({ const Value t103997 = p_53158; ({ const Value t103998[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6205), ({ const Value t103999[] = {Value(188.0)}; call(G.clk_137, undefined, t103999, uint32_t(1)); }), ({ const Value t104000[] = {Value(442.0)}; call(G.clk_137, undefined, t104000, uint32_t(1)); })}; invoke(t103997, NM(48), SITE(68477), t103998, uint32_t(7)); }); });
(void)({ const Value t104001 = p_53158; ({ const Value t104002[] = {TX(5532), Value(26.0), Value((-13.0)), Value(8.0), TX(6205), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104001, NM(440), SITE(68478), t104002, uint32_t(6)); }); });
(void)({ const Value t104003 = p_53158; ({ const Value t104004[] = {add(TX(5534), get(S44_53159, NM(2735), SITE(68479))), Value(26.0), Value((-3.0)), Value(7.0), TX(6205), made(SHAPE(1343), {TX(5979), Value(700.0), Value(26.0)})}; invoke(t104003, NM(440), SITE(68480), t104004, uint32_t(6)); }); });
if (!truthy(get(p_53158, NM(2335), SITE(68481)))) {
(void)({ const Value t104005 = p_53158; ({ const Value t104006[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6208), TX(6205), Value(1.6)}; invoke(t104005, NM(581), SITE(68482), t104006, uint32_t(5)); }); });
}
(void)({ const Value t104007 = p_53158; ({ const Value t104008[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6205), TX(6209)}; invoke(t104007, NM(154), SITE(68483), t104008, uint32_t(7)); }); });
return undefined;
}
// pos 6632
Value w7587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53820 = c[0]; Value r4_53821 = c[1]; 
return listed({({ const Value t106220 = self; ({ const Value t106221[] = {({ const Value t106222[] = {Value((num(r4_53821) / num(get(S44_53820, NM(130), SITE(69905)))))}; call(G.clamp2_136, undefined, t106222, uint32_t(1)); })}; invoke(t106220, NM(477), SITE(69906), t106221, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// live 6835
Value w7609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53916 = c[0]; Value S44_53917 = c[1]; Value D11_53918 = c[2]; Value v_53919 = c[3]; 
Value x_53920 = get(p_53916, NM(7), SITE(70110));
(void)({ const Value t106518 = x_53920; invoke(t106518, NM(35), SITE(70111), nullptr, uint32_t(0)); });
(void)({ const Value t106519 = x_53920; invoke(t106519, NM(119), SITE(70112), nullptr, uint32_t(0)); });
(void)({ const Value t106520 = x_53920; ({ const Value t106521[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_135)}; invoke(t106520, NM(275), SITE(70113), t106521, uint32_t(5)); }); });
(void)({ const Value t106522 = x_53920; invoke(t106522, NM(121), SITE(70114), nullptr, uint32_t(0)); });
(void)({ const Value t106523 = p_53916; ({ const Value t106524[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t106525 = p_53916; ({ const Value t106526[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5689), TX(6673), TX(6674), TX(6673), TX(5689)}; invoke(t106525, NM(335), SITE(70115), t106526, uint32_t(9)); }); })}; invoke(t106523, NM(120), SITE(70116), t106524, uint32_t(5)); }); });
{ double q2_53922 = 0.0;
for (; ({ double t106529 = q2_53922; less(Value(t106529), add(get(S44_53917, NM(130), SITE(70118)), Value(1.0)), 2); }); (void)(q2_53922 = ({ double t106527 = q2_53922; (t106527 + (num(get(S44_53917, NM(2755), SITE(70117))) / 10.0)); }))) {
{
const Value t106532 = listOf(({ const Value t106530 = self; ({ const Value t106531[] = {S44_53917, Value(q2_53922), get(v_53919, NM(0), SITE(70119))}; invoke(t106530, NM(876), SITE(70120), t106531, uint32_t(3)); }); })); Value a2_53923 = element(t106532, 0.0); Value px3_53924 = element(t106532, 1.0);
if ((std::fabs(num(a2_53923)) > 1.45)) {
continue;
}
double c2_53925 = std::cos(num(a2_53923)); double i_53926 = Jround(({ double t106533 = q2_53922; (t106533 / (num(get(S44_53917, NM(2755), SITE(70121))) / 10.0)); })); bool red_53927 = ({ double t106534 = q2_53922; (t106534 >= (num(get(S44_53917, NM(24), SITE(70122))) - 1.0)); }); double h4_53928 = ((Jmod(i_53926, 10.0) == 0.0) ? 14.0 : ((Jmod(i_53926, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t106535 = p_53916; ({ const Value t106536[] = {Value((num(px3_53924) - (1.2 * c2_53925))), Value((-34.0)), Value((2.4 * c2_53925)), Value(h4_53928), (red_53927 ? TX(5627) : TX(6675))}; invoke(t106535, NM(120), SITE(70123), t106536, uint32_t(5)); }); });
if ((Jmod(i_53926, 10.0) == 0.0)) {
{
(void)({ const Value t106537 = x_53920; invoke(t106537, NM(35), SITE(70124), nullptr, uint32_t(0)); });
(void)({ const Value t106538 = x_53920; ({ const Value t106539[] = {px3_53924, Value(7.0)}; invoke(t106538, NM(187), SITE(70125), t106539, uint32_t(2)); }); });
(void)({ const Value t106540 = x_53920; ({ const Value t106541[] = {Value((Jmax(0.25, c2_53925) * (1.0 + (0.12 * c2_53925)))), Value((1.0 + (0.12 * c2_53925)))}; invoke(t106540, NM(188), SITE(70126), t106541, uint32_t(2)); }); });
(void)({ const Value t106542 = p_53916; ({ const Value t106543[] = {Value(({ double t106544 = q2_53922; (t106544 / num(get(S44_53917, NM(2735), SITE(70127)))); })), Value(0.0), Value(0.0), Value(30.0), (red_53927 ? TX(5627) : TX(6675)), ({ Obj* t106545 = object(2); copyInto(t106545, G.AIR2_171); t106545->put(NM(1960), Value(44.0)); Value{t106545}; })}; invoke(t106542, NM(2732), SITE(70128), t106543, uint32_t(6)); }); });
(void)({ const Value t106546 = x_53920; invoke(t106546, NM(40), SITE(70129), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_53921 = ({ const Value t106547 = x_53920; ({ const Value t106548[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t106547, NM(44), SITE(70130), t106548, uint32_t(6)); }); });
(void)({ const Value t106549 = g_53921; ({ const Value t106550[] = {Value(0.0), TX(6676)}; invoke(t106549, NM(45), SITE(70131), t106550, uint32_t(2)); }); });
(void)({ const Value t106551 = g_53921; ({ const Value t106552[] = {Value(0.45), TX(6677)}; invoke(t106551, NM(45), SITE(70132), t106552, uint32_t(2)); }); });
(void)({ const Value t106553 = g_53921; ({ const Value t106554[] = {Value(1.0), TX(4420)}; invoke(t106553, NM(45), SITE(70133), t106554, uint32_t(2)); }); });
(void)({ const Value t106555 = g_53921; set(x_53920, NM(27), t106555, SITE(70134)); t106555; });
(void)({ const Value t106556 = x_53920; ({ const Value t106557[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t106556, NM(46), SITE(70135), t106557, uint32_t(4)); }); });
(void)({ const Value t106558 = x_53920; invoke(t106558, NM(40), SITE(70136), nullptr, uint32_t(0)); });
(void)({ const Value t106559 = p_53916; ({ const Value t106560[] = {TX(5562), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t106559, NM(49), SITE(70137), t106560, uint32_t(6)); }); });
(void)({ const Value t106561 = p_53916; ({ const Value t106562[] = {TX(5562), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t106561, NM(49), SITE(70138), t106562, uint32_t(6)); }); });
(void)({ const Value t106563 = p_53916; ({ const Value t106564[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5845)}; invoke(t106563, NM(476), SITE(70139), t106564, uint32_t(6)); }); });
(void)({ const Value t106565 = p_53916; ({ const Value t106566[] = {get(v_53919, NM(1110), SITE(70140)), Value(66.0), Value((-17.0)), Value(20.0), TX(6675), ({ Obj* t106567 = object(2); copyInto(t106567, G.AIR2_171); t106567->put(NM(1960), Value(50.0)); Value{t106567}; })}; invoke(t106565, NM(2732), SITE(70141), t106566, uint32_t(6)); }); });
(void)({ const Value t106568 = p_53916; ({ const Value t106569[] = {get(v_53919, NM(2740), SITE(70142)), Value(66.0), Value(6.0), Value(8.4), TX(6672), made(SHAPE(1299), {Value(40.0)})}; invoke(t106568, NM(39), SITE(70143), t106569, uint32_t(6)); }); });
(void)({ const Value t106570 = p_53916; ({ const Value t106571[] = {get(v_53919, NM(38), SITE(70144)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t106572 = v_53919; ({ const Value t106573[] = {TX(6678), TX(6679)}; invoke(t106572, NM(190), SITE(70145), t106573, uint32_t(2)); }); }), ({ Obj* t106574 = object(1); copyInto(t106574, G.AIR2_171); Value{t106574}; })}; invoke(t106570, NM(2732), SITE(70146), t106571, uint32_t(6)); }); });
return undefined;
}
// on 7856
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54446 = c[0]; Value v_54447 = c[1]; Value t_54448 = c[2]; Value c2_54449 = c[3]; Value D11_54450 = c[4]; 

(void)f7711(v_54447, p_54446);
if (truthy(get(D11_54450, NM(484), SITE(71266)))) {
return undefined;
}
double q2_54453 = ({ Value t107669 = get(v_54447, NM(0), SITE(71267)); (num(t107669) / num(get(v_54447, NM(130), SITE(71268)))); }); double R6_54454 = 9.2;
(void)({ const Value t107670 = p_54446; ({ const Value t107671[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6753)}; invoke(t107670, NM(48), SITE(71269), t107671, uint32_t(5)); }); });
(void)({ const Value t107672[] = {p_54446, Value(0.0), Value(0.0), Value((R6_54454 - 0.9)), Value(R6_54454), f7713(({ Value t107673 = get(v_54447, NM(24), SITE(71270)); (num(t107673) / num(get(v_54447, NM(130), SITE(71271)))); })), f7713(1.0), TX(5880)}; call(G.wedge_217, undefined, t107672, uint32_t(8)); });
{ double i_54464 = 0.0;
for (; ({ double t107675 = i_54464; (t107675 <= (num(get(v_54447, NM(130), SITE(71272))) / 500.0)); }); (i_54464 = (i_54464 + 1.0))) {
{
Value g2_54465 = f7713(({ double t107676 = (i_54464 * 500.0); (t107676 / num(get(v_54447, NM(130), SITE(71273)))); })); double C8_54466 = std::cos(num(g2_54465)); double s3_54467 = std::sin(num(g2_54465)); bool b_54468 = (Jmod(i_54464, 2.0) == 0.0);
(void)({ const Value t107677 = p_54446; ({ const Value t107678[] = {(({ double t107679 = (i_54464 * 500.0); less(Value(t107679), get(v_54447, NM(24), SITE(71274)), 3); }) ? TX(6734) : TX(6229)), Value((b_54468 ? 0.32 : 0.18)), Value((C8_54466 * R6_54454)), Value((s3_54467 * R6_54454)), Value((C8_54466 * (R6_54454 - (b_54468 ? 1.3 : 0.9)))), Value((s3_54467 * (R6_54454 - (b_54468 ? 1.3 : 0.9))))}; invoke(t107677, NM(49), SITE(71275), t107678, uint32_t(6)); }); });
if (b_54468) {
(void)({ const Value t107680 = p_54446; ({ const Value t107681[] = {Value((i_54464 / 2.0)), Value((C8_54466 * 6.8)), Value((s3_54467 * 6.8)), Value(1.35), (({ double t107682 = (i_54464 * 500.0); less(Value(t107682), get(v_54447, NM(24), SITE(71276)), 3); }) ? TX(6734) : TX(6229)), G.LEAN_203}; invoke(t107680, NM(2665), SITE(71277), t107681, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t107683 = p_54446; ({ const Value t107684[] = {get(v_54447, NM(38), SITE(71278)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t107685 = get(v_54447, NM(0), SITE(71279)); less(t107685, get(v_54447, NM(24), SITE(71280)), 1); }) ? TX(6226) : TX(309)), G.LEAN_203}; invoke(t107683, NM(2665), SITE(71281), t107684, uint32_t(6)); }); });
(void)({ const Value t107686 = p_54446; ({ const Value t107687[] = {get(v_54447, NM(1110), SITE(71282)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t107686, NM(2665), SITE(71283), t107687, uint32_t(6)); }); });
(void)({ const Value t107688 = p_54446; ({ const Value t107689[] = {get(G.U_21, NM(126), SITE(71284)), Value(0.0), Value(5.7), Value(1.0), TX(1868)}; invoke(t107688, NM(2777), SITE(71285), t107689, uint32_t(5)); }); });
Value g_54455 = f7713(q2_54453); double C7_54456 = std::cos(num(g_54455)); double s2_54457 = std::sin(num(g_54455));
(void)({ const Value t107690 = p_54446; ({ const Value t107691[] = {TX(5655), Value(0.5), Value((C7_54456 * 4.6)), Value((s2_54457 * 4.6)), Value((C7_54456 * 8.9)), Value((s2_54457 * 8.9))}; invoke(t107690, NM(49), SITE(71286), t107691, uint32_t(6)); }); });
return undefined;
}
// function 8002
Value w7719(const Call& c) { (void)c;     Value c2_54488 = c[0]; 
return ({ const Value t107766 = ({ const Value t107765 = get(c2_54488, NM(2176), SITE(71337)); truthy(t107765) ? t107765 : get(c2_54488, NM(1090), SITE(71338)); }); !truthy(t107766) ? t107766 : Value(!truthy(get(c2_54488, NM(150), SITE(71339)))); });
}
// function 8340
Value w7778(const Call& c) { (void)c;   Box* list5_54709 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54702 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54738 = c[0]; Value i_54739 = c[1]; 
return Value(((!truthy(i_54739) || ({ double t108354 = std::fabs(({ Value t108350 = element(a2_54738, 1.0); (num(t108350) - num(element(({ Value t108349 = list5_54709->v; element(t108349, (num(i_54739) - 1.0)); }), 1.0))); })); (t108354 > ({ double t108353 = (num(({ Value t108352 = element(a2_54738, 3.0); add(t108352, element(({ Value t108351 = list5_54709->v; element(t108351, (num(i_54739) - 1.0)); }), 3.0)); })) / 2.0); (t108353 + (num(h4_54702->v) * 0.34)); })); })) || ({ double t108357 = std::fabs(({ Value t108356 = element(a2_54738, 2.0); (num(t108356) - num(element(({ Value t108355 = list5_54709->v; element(t108355, (num(i_54739) - 1.0)); }), 2.0))); })); (t108357 > (num(h4_54702->v) * 1.2)); })));
}
// function 8959
Value w7857(const Call& c) { (void)c;     Value p_55029 = c[0]; 
return Value(less(element(p_55029, 1.0), Value(0.999), 0));
}
// streak 9677
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55203 = c[0]; Value l_55204 = c[1]; Value e_55205 = c[2]; Value n3_55206 = c[3]; 
return (less(l_55204, n3_55206, 0) ? add(Value(({ double t109532 = G.OURS_289; (t109532 + ({ double t109531 = G.LANE_288; (t109531 * Jmin(num(l_55204), (num(get(q2_55203, NM(126), SITE(72941))) - 1.0))); })); })), e_55205) : add(({ Value t109536 = ({ const Value t109533[] = {q2_55203}; call(G.base_295, undefined, t109533, uint32_t(1)); }); add(t109536, Value(({ double t109535 = G.LANE_288; (t109535 * ({ double t109534 = (num(l_55204) - num(n3_55206)); Jmin(t109534, Jmax(0.0, (num(get(q2_55203, NM(302), SITE(72942))) - 1.0))); })); }))); }), e_55205));
}
// function 10190
Value w7938(const Call& c) { (void)c;   const Value q2_55588 = c.fn->held_()[0]; const double k_55587 = num(c.fn->held_()[1]);  Value v_55589 = c[0]; Value i_55590 = c[1]; 
double a2_55591 = ((num(element(q2_55588, i_55590)) / 255.0) * 0.8); double b_55592 = ((num(v_55589) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_55591 + ((b_55592 - a2_55591) * k_55587)) + 0.035) / 0.8)));
}
// hauls 10656
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value id_55798 = c[0]; 
Value l_55799 = ({ const Value t110679[] = {id_55798}; call(G.loadOf_391, undefined, t110679, uint32_t(1)); });
return (equal(l_55799, TX(93)) ? (less(({ const Value t110680[] = {id_55798, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t110680, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55799);
}
// box2 11035
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55956 = c[0]; Value x02_55957 = c[1]; Value y02_55958 = c[2]; Value z0_55959 = c[3]; Value x12_55960 = c[4]; Value y12_55961 = c[5]; Value z1_55962 = c[6]; Value k_55963 = c[7]; Value t110872 = c[8]; if (t110872.undef()) t110872 = Value(0.0); Value lift6_55964 = t110872; 
Value s2_55966 = ({ const Value t110873[] = {listed({Value((-num(lift6_55964))), Value((num(x12_55960) - num(x02_55957))), Value(0.0)})}; call(G.unit_430, undefined, t110873, uint32_t(1)); });
(void)({ const Value t110874[] = {K2_55956, listed({f8028(x02_55957, 1.0, z0_55959, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x12_55960, 1.0, z0_55959, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x12_55960, 1.0, z1_55962, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x02_55957, 1.0, z1_55962, y12_55961, y02_55958, x12_55960, lift6_55964)}), k_55963, s2_55966}; call(G.flat_431, undefined, t110874, uint32_t(4)); });
(void)({ const Value t110875[] = {K2_55956, listed({f8028(x02_55957, 0.0, z0_55959, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x12_55960, 0.0, z0_55959, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x12_55960, 0.0, z1_55962, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x02_55957, 0.0, z1_55962, y12_55961, y02_55958, x12_55960, lift6_55964)}), k_55963, listed({Value((-num(element(s2_55966, 0.0)))), Value((-num(element(s2_55966, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t110875, uint32_t(4)); });
for (Walk t110876(listed({listed({z0_55959, Value((-1.0))}), listed({z1_55962, Value(1.0)})})); t110876.next();) { const Value t110877 = listOf(t110876.now()); Value z_55970 = element(t110877, 0.0); Value n3_55971 = element(t110877, 1.0);
(void)({ const Value t110878[] = {K2_55956, listed({f8028(x02_55957, 0.0, z_55970, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x12_55960, 0.0, z_55970, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x12_55960, 1.0, z_55970, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x02_55957, 1.0, z_55970, y12_55961, y02_55958, x12_55960, lift6_55964)}), k_55963, listed({Value(0.0), Value(0.0), n3_55971})}; call(G.flat_431, undefined, t110878, uint32_t(4)); });
}
for (Walk t110879(listed({listed({x02_55957, Value((-1.0))}), listed({x12_55960, Value(1.0)})})); t110879.next();) { const Value t110880 = listOf(t110879.now()); Value x_55972 = element(t110880, 0.0); Value n3_55973 = element(t110880, 1.0);
(void)({ const Value t110881[] = {K2_55956, listed({f8028(x_55972, 0.0, z0_55959, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x_55972, 0.0, z1_55962, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x_55972, 1.0, z1_55962, y12_55961, y02_55958, x12_55960, lift6_55964), f8028(x_55972, 1.0, z0_55959, y12_55961, y02_55958, x12_55960, lift6_55964)}), k_55963, listed({n3_55973, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110881, uint32_t(4)); });
}
return undefined;
}
// e 11339
Value f8080(Value s2_56154, Value q2_56149) { 
double l_56155 = ({ const double t111318 = ({ double t111317 = ({ Value t111315 = element(s2_56154, 0.0); (num(t111315) - num(element(q2_56149, 0.0))); }); Jhypot(t111317, ({ Value t111316 = element(s2_56154, 1.0); (num(t111316) - num(element(q2_56149, 1.0))); })); }); truthy(t111318) ? t111318 : 1.0; }); double k_56156 = (Jmin(num(element(q2_56149, 2.0)), (l_56155 / 2.0)) / l_56155);
return listed({({ Value t111320 = element(q2_56149, 0.0); add(t111320, Value((({ Value t111319 = element(s2_56154, 0.0); (num(t111319) - num(element(q2_56149, 0.0))); }) * k_56156))); }), ({ Value t111322 = element(q2_56149, 1.0); add(t111322, Value((({ Value t111321 = element(s2_56154, 1.0); (num(t111321) - num(element(q2_56149, 1.0))); }) * k_56156))); })});
}
// nose 11755
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56240 = c[0]; 
(void)({ Value t111573 = ({ const Value t111572[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111572, uint32_t(4)); }); f97(P15_56240, t111573, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111574 = P15_56240; ({ const Value t111575[] = {({ const Value t111576[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111576, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111574, NM(128), SITE(74048), t111575, uint32_t(4)); }); });
(void)({ const Value t111577 = P15_56240; ({ const Value t111578[] = {TX(143), ({ const Value t111579[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111579, uint32_t(4)); })}; invoke(t111577, NM(133), SITE(74049), t111578, uint32_t(2)); }); });
Value d_56241 = ({ const Value t111580[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111580, uint32_t(7)); });
(void)({ const Value t111581[] = {P15_56240, d_56241, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111581, uint32_t(4)); });
(void)({ const Value t111582[] = {P15_56240, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111582, uint32_t(8)); });
(void)({ const Value t111583 = P15_56240; ({ const Value t111584[] = {d_56241, Value(1.1), TX(152), Value(0.8)}; invoke(t111583, NM(117), SITE(74050), t111584, uint32_t(4)); }); });
(void)({ const Value t111585[] = {P15_56240, ({ const Value t111586[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111586, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111585, uint32_t(4)); });
(void)({ const Value t111587 = P15_56240; ({ const Value t111588[] = {({ const Value t111589[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111589, uint32_t(4)); }), TX(70)}; invoke(t111587, NM(129), SITE(74051), t111588, uint32_t(2)); }); });
(void)f107(P15_56240, 70.0, 32.0, 3.5);
return undefined;
}
// lid 12346
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56354 = c[0]; 
(void)({ const Value t112149 = P15_56354; ({ const Value t112150[] = {({ const Value t112151[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112151, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112149, NM(116), SITE(74224), t112150, uint32_t(3)); }); });
(void)({ const Value t112152 = P15_56354; ({ const Value t112153[] = {({ const Value t112154[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112154, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112152, NM(116), SITE(74225), t112153, uint32_t(3)); }); });
return undefined;
}
// first 12818
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56426 = c[0]; 
(void)({ const Value t112703 = P15_56426; ({ const Value t112704[] = {({ const Value t112705[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t112705, uint32_t(5)); }), TX(152)}; invoke(t112703, NM(116), SITE(74371), t112704, uint32_t(2)); }); });
(void)({ const Value t112706 = P15_56426; ({ const Value t112707[] = {({ const Value t112708[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t112708, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112706, NM(116), SITE(74372), t112707, uint32_t(2)); }); });
for (Walk t112709(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t112709.next();) { Value x_56427 = t112709.now();
(void)({ const Value t112710 = P15_56426; ({ const Value t112711[] = {glue({TX(89), x_56427, TX(7033), ({ const Value t112712[] = {Value((num(x_56427) * 0.3))}; call(G.N2_442, undefined, t112712, uint32_t(1)); }), TX(7034)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t112710, NM(117), SITE(74373), t112711, uint32_t(4)); }); });
}
(void)({ const Value t112713 = P15_56426; ({ const Value t112714[] = {TX(7035), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t112713, NM(116), SITE(74374), t112714, uint32_t(2)); }); });
(void)({ const Value t112715 = P15_56426; ({ const Value t112716[] = {TX(7035), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112715, NM(127), SITE(74375), t112716, uint32_t(4)); }); });
return undefined;
}
// face 12829
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56429 = c[0]; 
(void)({ const Value t112723 = P15_56429; ({ const Value t112724[] = {({ const Value t112725[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112725, uint32_t(4)); }), TX(165)}; invoke(t112723, NM(116), SITE(74378), t112724, uint32_t(2)); }); });
return undefined;
}
// nose 14187
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56662 = c[0]; 
Value f3_56663 = ({ const Value t114098[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114098, uint32_t(4)); });
(void)({ const Value t114099 = P15_56662; ({ const Value t114100[] = {f3_56663, TX(129)}; invoke(t114099, NM(116), SITE(74784), t114100, uint32_t(2)); }); });
(void)({ const Value t114101 = P15_56662; ({ const Value t114102[] = {f3_56663, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114101, NM(127), SITE(74785), t114102, uint32_t(4)); }); });
(void)({ const Value t114103 = P15_56662; ({ const Value t114104[] = {TX(7116), Value(5.0), TX(165), Value(0.8)}; invoke(t114103, NM(117), SITE(74786), t114104, uint32_t(4)); }); });
(void)f130(P15_56662, made(SHAPE(1430), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114105[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114105, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114106[] = {P15_56662, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7235, undefined, t114106, uint32_t(5)); });
(void)({ const Value t114107[] = {P15_56662, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114107, uint32_t(4)); });
return undefined;
}
// over 14562
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56749 = c[0]; Value back6_56750 = c[1]; 
if (!truthy(back6_56750)) {
return undefined;
}
for (Walk t114489(listed({Value(34.0)})); t114489.next();) { Value x_56751 = t114489.now();
{
(void)({ const Value t114490 = P15_56749; ({ const Value t114491[] = {glue({TX(89), x_56751, TX(7133), x_56751, TX(7134)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114490, NM(128), SITE(74904), t114491, uint32_t(4)); }); });
(void)({ const Value t114492 = P15_56749; ({ const Value t114493[] = {glue({TX(89), add(x_56751, Value(1.0)), TX(7133), add(x_56751, Value(1.0)), TX(7134)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114492, NM(128), SITE(74905), t114493, uint32_t(4)); }); });
}
}
(void)({ const Value t114494 = P15_56749; ({ const Value t114495[] = {({ const Value t114496[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114496, uint32_t(5)); }), TX(152)}; invoke(t114494, NM(116), SITE(74906), t114495, uint32_t(2)); }); });
(void)({ const Value t114497 = P15_56749; ({ const Value t114498[] = {({ const Value t114499[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114499, uint32_t(5)); }), TX(129)}; invoke(t114497, NM(116), SITE(74907), t114498, uint32_t(2)); }); });
for (Walk t114500(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114500.next();) { const Value t114501 = listOf(t114500.now()); Value dx_56752 = element(t114501, 0.0); Value y_56753 = element(t114501, 1.0); Value c2_56754 = element(t114501, 2.0);
{
for (Walk t114502(listed({add(Value((-52.0)), dx_56752), add(Value(52.0), dx_56752)})); t114502.next();) { Value x_56756 = t114502.now();
{
(void)({ const Value t114503 = P15_56749; ({ const Value t114504[] = {({ const Value t114505[] = {x_56756, add(y_56753, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114505, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114503, NM(117), SITE(74908), t114504, uint32_t(4)); }); });
(void)({ const Value t114506 = P15_56749; ({ const Value t114507[] = {({ const Value t114508[] = {x_56756, add(y_56753, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114508, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114506, NM(117), SITE(74909), t114507, uint32_t(4)); }); });
(void)({ const Value t114509 = P15_56749; ({ const Value t114510[] = {({ const Value t114511[] = {x_56756, add(y_56753, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114511, uint32_t(3)); }), TX(128)}; invoke(t114509, NM(116), SITE(74910), t114510, uint32_t(2)); }); });
{ double i_56757 = 0.0;
for (; (i_56757 < 9.0); (i_56757 = (i_56757 + 1.0))) {
(void)({ const Value t114513 = P15_56749; ({ const Value t114514[] = {glue({TX(89), x_56756, TX(1), add(y_56753, Value(33.0)), TX(69), ({ const Value t114515[] = {add(x_56756, Value((29.0 * std::cos((i_56757 * 0.698)))))}; call(G.N2_442, undefined, t114515, uint32_t(1)); }), TX(1), ({ const Value t114516[] = {({ Value t114517 = add(y_56753, Value(33.0)); add(t114517, Value((29.0 * std::sin((i_56757 * 0.698))))); })}; call(G.N2_442, undefined, t114516, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114513, NM(117), SITE(74911), t114514, uint32_t(4)); }); });
} }
}
}
Value L5_56755 = Value(function(w8324, "L5", 0, {P15_56749, dx_56752, y_56753, c2_56754}, 2));
(void)({ const Value t114518[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56755, undefined, t114518, uint32_t(4)); });
(void)({ const Value t114519[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56755, undefined, t114519, uint32_t(3)); });
(void)({ const Value t114520[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56755, undefined, t114520, uint32_t(3)); });
(void)({ const Value t114521 = P15_56749; ({ const Value t114522[] = {glue({TX(89), add(Value(33.0), dx_56752), TX(1), add(y_56753, Value(86.0)), TX(69), add(Value(42.0), dx_56752), TX(1), add(y_56753, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114521, NM(117), SITE(74912), t114522, uint32_t(4)); }); });
(void)({ const Value t114523 = P15_56749; ({ const Value t114524[] = {({ const Value t114525[] = {add(Value((-31.0)), dx_56752), add(y_56753, Value(78.0)), add(Value((-12.0)), dx_56752), add(y_56753, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114525, uint32_t(5)); }), TX(119)}; invoke(t114523, NM(116), SITE(74913), t114524, uint32_t(2)); }); });
(void)({ const Value t114526 = P15_56749; ({ const Value t114527[] = {glue({TX(89), add(Value((-20.0)), dx_56752), TX(1), add(y_56753, Value(74.0)), TX(69), add(Value((-21.0)), dx_56752), TX(1), add(y_56753, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114526, NM(117), SITE(74914), t114527, uint32_t(4)); }); });
(void)({ const Value t114528 = P15_56749; ({ const Value t114529[] = {({ const Value t114530[] = {add(Value((-10.0)), dx_56752), add(y_56753, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114530, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114528, NM(117), SITE(74915), t114529, uint32_t(4)); }); });
}
}
(void)f136(P15_56749);
return undefined;
}
// mooncar 15386
Value w8373(const Call& c) { (void)c;     Value q2_56922 = c[0]; 
return f109(({ Obj* t115600 = object(4); t115600->put(NM(152), Value(0.7)); t115600->put(NM(138), Value(100.0)); copyInto(t115600, q2_56922); t115600->put(NM(147), ({ Obj* t115601 = object(2); t115601->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115601, ({ const Value t115602 = get(q2_56922, NM(147), SITE(75330)); truthy(t115602) ? t115602 : Value(object()); })); Value{t115601}; })); Value{t115600}; }));
}
// nose 15879
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57014 = c[0]; 
(void)({ const Value t116094[] = {P15_57014, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116094, uint32_t(5)); });
(void)({ Value t116095 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_57014, t116095, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_57015 = ({ const Value t116096[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116096, uint32_t(5)); });
(void)({ const Value t116097 = P15_57014; ({ const Value t116098[] = {d_57015, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116097, NM(116), SITE(75482), t116098, uint32_t(2)); }); });
(void)({ const Value t116099[] = {P15_57014, TX(117), ({ const Value t116100[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116100, uint32_t(5)); })}; call(G.strip_564, undefined, t116099, uint32_t(3)); });
(void)({ const Value t116101[] = {P15_57014, TX(143), ({ const Value t116102[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116102, uint32_t(5)); })}; call(G.strip_564, undefined, t116101, uint32_t(3)); });
(void)({ const Value t116103[] = {P15_57014, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7234, undefined, t116103, uint32_t(6)); });
(void)({ const Value t116104 = P15_57014; ({ const Value t116105[] = {({ const Value t116106[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116106, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116104, NM(116), SITE(75483), t116105, uint32_t(3)); }); });
(void)({ const Value t116107 = P15_57014; ({ const Value t116108[] = {({ const Value t116109[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116109, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116107, NM(116), SITE(75484), t116108, uint32_t(3)); }); });
return undefined;
}
// function 16157
Value w8443(const Call& c) { (void)c;   const Value P15_57065 = c.fn->held_()[0];   
return f132(P15_57065, 98.0, 112.0, 90.0);
}
// draw 16984
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57256 = c[0]; 
Value R6_57257 = ({ const Value t117980[] = {TX(7612)}; call(G.m_577, undefined, t117980, uint32_t(1)); });
(void)({ const Value t117981 = P15_57256; ({ const Value t117982[] = {R6_57257, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t117981, NM(117), SITE(76112), t117982, uint32_t(4)); }); });
(void)({ const Value t117983 = P15_57256; ({ const Value t117984[] = {R6_57257, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t117983, NM(117), SITE(76113), t117984, uint32_t(4)); }); });
(void)({ const Value t117985 = P15_57256; ({ const Value t117986[] = {({ const Value t117987[] = {TX(7613)}; call(G.s_576, undefined, t117987, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t117985, NM(128), SITE(76114), t117986, uint32_t(4)); }); });
(void)({ const Value t117988 = P15_57256; ({ const Value t117989[] = {({ const Value t117990[] = {TX(7614)}; call(G.s_576, undefined, t117990, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117988, NM(129), SITE(76115), t117989, uint32_t(2)); }); });
(void)({ const Value t117991 = P15_57256; ({ const Value t117992[] = {({ const Value t117993[] = {TX(7615)}; call(G.s_576, undefined, t117993, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t117991, NM(129), SITE(76116), t117992, uint32_t(2)); }); });
(void)({ const Value t117994 = P15_57256; ({ const Value t117995[] = {({ const Value t117996[] = {TX(7615)}; call(G.s_576, undefined, t117996, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t117994, NM(128), SITE(76117), t117995, uint32_t(4)); }); });
(void)({ const Value t117997 = P15_57256; ({ const Value t117998[] = {TX(7616), Value(0.3), TX(70), Value(0.8)}; invoke(t117997, NM(128), SITE(76118), t117998, uint32_t(4)); }); });
(void)({ const Value t117999 = P15_57256; ({ const Value t118000[] = {({ const Value t118001[] = {TX(7617)}; call(G.s_576, undefined, t118001, uint32_t(1)); }), TX(70)}; invoke(t117999, NM(129), SITE(76119), t118000, uint32_t(2)); }); });
(void)({ const Value t118002 = P15_57256; ({ const Value t118003[] = {({ const Value t118004[] = {TX(7618)}; call(G.s_576, undefined, t118004, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118002, NM(116), SITE(76120), t118003, uint32_t(2)); }); });
(void)({ const Value t118005 = P15_57256; ({ const Value t118006[] = {({ const Value t118007[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t118007, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118005, NM(116), SITE(76121), t118006, uint32_t(2)); }); });
(void)({ const Value t118008 = P15_57256; ({ const Value t118009[] = {({ const Value t118010[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t118010, uint32_t(5)); }), TX(59)}; invoke(t118008, NM(116), SITE(76122), t118009, uint32_t(2)); }); });
Value H7_57258 = ({ const Value t118011[] = {TX(7619)}; call(G.m_577, undefined, t118011, uint32_t(1)); });
(void)({ const Value t118012 = P15_57256; ({ const Value t118013[] = {H7_57258, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118012, NM(116), SITE(76123), t118013, uint32_t(2)); }); });
(void)({ const Value t118014 = P15_57256; ({ const Value t118015[] = {H7_57258, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118014, NM(127), SITE(76124), t118015, uint32_t(4)); }); });
(void)({ const Value t118016 = P15_57256; ({ const Value t118017[] = {H7_57258, Value(0.35), TX(70), Value(0.8)}; invoke(t118016, NM(117), SITE(76125), t118017, uint32_t(4)); }); });
Value I2_57259 = ({ const Value t118018[] = {TX(7620)}; call(G.m_577, undefined, t118018, uint32_t(1)); });
(void)({ const Value t118019 = P15_57256; ({ const Value t118020[] = {I2_57259, Value(0.35), TX(70), Value(0.75)}; invoke(t118019, NM(117), SITE(76126), t118020, uint32_t(4)); }); });
return undefined;
}
// on14 20001
Value f8594(double t_57847, double b_57848, Value J4_57840, Value up6_57841, Value n3_57842) { 
return listed({({ Value t121294 = ({ Value t121293 = element(get(J4_57840, NM(246), SITE(77377)), 0.0); add(t121293, Value((num(element(up6_57841, 0.0)) * t_57847))); }); add(t121294, Value((num(element(n3_57842, 0.0)) * b_57848))); }), ({ Value t121296 = ({ Value t121295 = element(get(J4_57840, NM(246), SITE(77378)), 1.0); add(t121295, Value((num(element(up6_57841, 1.0)) * t_57847))); }); add(t121296, Value((num(element(n3_57842, 1.0)) * b_57848))); })});
}
// function 20010
Value w8599(const Call& c) { (void)c;     Value q2_57860 = c[0]; 
return get(q2_57860, NM(268), SITE(77382));
}
// racer 24051
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value i_58114 = c[0]; Value coat3_58115 = c[1]; Value bare6_58116 = c[2]; 
return ({ Obj* t121874 = object(4); t121874->put(NM(284), TX(8177)); t121874->put(NM(283), TX(8178)); t121874->put(NM(297), (truthy(bare6_58116) ? null : TX(438))); copyInto(t121874, ({ const Value t121875[] = {i_58114, coat3_58115}; call(G.dress_726, undefined, t121875, uint32_t(2)); })); Value{t121874}; });
}
// draw 26447
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58420 = c[0]; 
Value c2_58421 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58422 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124086[] = {P15_58420, Value(4.0)}; call(G.stalks_751, undefined, t124086, uint32_t(2)); });
for (Walk t124087(listed({Value((-1.0)), Value(1.0)})); t124087.next();) { Value k_58425 = t124087.now();
{
(void)({ const Value t124088[] = {P15_58420, listed({listed({Value((num(k_58425) * 5.0)), Value((-1.2))}), listed({Value((num(k_58425) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58421}; call(G.spoke2_749, undefined, t124088, uint32_t(5)); });
(void)({ const Value t124089[] = {P15_58420, listed({listed({Value((num(k_58425) * 9.4)), Value((-3.6))}), listed({Value((num(k_58425) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58422}; call(G.spoke2_749, undefined, t124089, uint32_t(5)); });
}
}
(void)({ const Value t124090[] = {P15_58420, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58421}; call(G.spoke2_749, undefined, t124090, uint32_t(5)); });
(void)({ const Value t124091[] = {P15_58420, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58422}; call(G.spoke2_749, undefined, t124091, uint32_t(5)); });
(void)({ const Value t124092[] = {P15_58420, Value(18.6), Value(3.2), c2_58421}; call(G.rim_748, undefined, t124092, uint32_t(4)); });
Value h4_58423 = ({ const Value t124093[] = {TX(8583)}; call(G.shut_739, undefined, t124093, uint32_t(1)); });
(void)({ const Value t124094 = P15_58420; ({ const Value t124095[] = {h4_58423, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124094, NM(127), SITE(78416), t124095, uint32_t(4)); }); });
(void)({ const Value t124096 = P15_58420; ({ const Value t124097[] = {h4_58423, Value(0.4), TX(70), Value(0.7)}; invoke(t124096, NM(117), SITE(78417), t124097, uint32_t(4)); }); });
Value q2_58424 = ({ const Value t124098[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124098, uint32_t(5)); });
(void)({ const Value t124099 = P15_58420; ({ const Value t124100[] = {q2_58424, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124099, NM(116), SITE(78418), t124100, uint32_t(2)); }); });
(void)({ const Value t124101 = P15_58420; ({ const Value t124102[] = {q2_58424, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124101, NM(117), SITE(78419), t124102, uint32_t(4)); }); });
return undefined;
}
// rear 29265
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59038 = c[0]; 
Value D11_59039 = ({ const Value t128247[] = {G.B22_825}; call(G.sym_803, undefined, t128247, uint32_t(1)); }); Value R6_59040 = ({ const Value t128248[] = {TX(9353)}; call(G.sym_803, undefined, t128248, uint32_t(1)); });
(void)({ const Value t128249 = P15_59038; ({ const Value t128250[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128249, NM(150), SITE(79956), t128250, uint32_t(3)); }); });
(void)({ const Value t128251[] = {P15_59038, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128251, uint32_t(4)); });
(void)({ const Value t128252 = P15_59038; ({ const Value t128253[] = {TX(9354), TX(128)}; invoke(t128252, NM(116), SITE(79957), t128253, uint32_t(2)); }); });
(void)({ const Value t128254 = P15_59038; ({ const Value t128255[] = {({ const Value t128256[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128256, uint32_t(4)); }), TX(70)}; invoke(t128254, NM(116), SITE(79958), t128255, uint32_t(2)); }); });
(void)({ const Value t128257 = P15_59038; ({ const Value t128258[] = {D11_59039}; invoke(t128257, NM(116), SITE(79959), t128258, uint32_t(1)); }); });
(void)({ const Value t128259[] = {P15_59038, D11_59039, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128259, uint32_t(5)); });
(void)({ const Value t128260[] = {P15_59038, D11_59039, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128260, uint32_t(7)); });
(void)({ const Value t128261 = P15_59038; ({ const Value t128262[] = {R6_59040, TX(165)}; invoke(t128261, NM(116), SITE(79960), t128262, uint32_t(2)); }); });
(void)({ const Value t128263 = P15_59038; ({ const Value t128264[] = {R6_59040, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128263, NM(127), SITE(79961), t128264, uint32_t(4)); }); });
(void)({ const Value t128265 = P15_59038; ({ const Value t128266[] = {({ const Value t128267[] = {TX(9355)}; call(G.sym_803, undefined, t128267, uint32_t(1)); })}; invoke(t128265, NM(116), SITE(79962), t128266, uint32_t(1)); }); });
(void)({ const Value t128268 = P15_59038; ({ const Value t128269[] = {({ const Value t128270[] = {TX(9355)}; call(G.sym_803, undefined, t128270, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128268, NM(127), SITE(79963), t128269, uint32_t(4)); }); });
Value m3_59041 = ({ const Value t128271[] = {TX(9356)}; call(G.sym_803, undefined, t128271, uint32_t(1)); });
(void)({ const Value t128272 = P15_59038; ({ const Value t128273[] = {m3_59041, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128272, NM(127), SITE(79964), t128273, uint32_t(4)); }); });
(void)({ const Value t128274 = P15_59038; ({ const Value t128275[] = {TX(9357), Value(0.45), TX(123), Value(0.55)}; invoke(t128274, NM(117), SITE(79965), t128275, uint32_t(4)); }); });
(void)({ const Value t128276 = P15_59038; ({ const Value t128277[] = {TX(9358), Value(0.55), TX(123), Value(0.85)}; invoke(t128276, NM(128), SITE(79966), t128277, uint32_t(4)); }); });
Value W9_59042 = TX(9359);
(void)({ const Value t128278[] = {P15_59038, W9_59042, TX(9360), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128278, uint32_t(5)); });
(void)({ const Value t128279 = P15_59038; ({ const Value t128280[] = {W9_59042, Value(0.5), TX(123), Value(0.7)}; invoke(t128279, NM(117), SITE(79967), t128280, uint32_t(4)); }); });
(void)({ const Value t128281 = P15_59038; ({ const Value t128282[] = {({ const Value t128283[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128283, uint32_t(5)); }), TX(116)}; invoke(t128281, NM(116), SITE(79968), t128282, uint32_t(2)); }); });
(void)({ const Value t128284 = P15_59038; ({ const Value t128285[] = {({ const Value t128286[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128286, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128284, NM(116), SITE(79969), t128285, uint32_t(3)); }); });
(void)({ const Value t128287 = P15_59038; ({ const Value t128288[] = {({ const Value t128289[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128289, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128287, NM(117), SITE(79970), t128288, uint32_t(4)); }); });
(void)({ const Value t128290 = P15_59038; ({ const Value t128291[] = {TX(9361), Value(0.5), TX(123), Value(0.8)}; invoke(t128290, NM(128), SITE(79971), t128291, uint32_t(4)); }); });
Value N8_59043 = ({ const Value t128292[] = {TX(9362)}; call(G.sym_803, undefined, t128292, uint32_t(1)); });
(void)({ const Value t128293 = P15_59038; ({ const Value t128294[] = {N8_59043, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t128293, NM(127), SITE(79972), t128294, uint32_t(4)); }); });
(void)({ const Value t128295 = P15_59038; ({ const Value t128296[] = {TX(9363), Value(0.4), TX(281), Value(0.7)}; invoke(t128295, NM(117), SITE(79973), t128296, uint32_t(4)); }); });
(void)({ const Value t128297 = P15_59038; ({ const Value t128298[] = {TX(9364), Value(0.5), TX(113), Value(0.35)}; invoke(t128297, NM(117), SITE(79974), t128298, uint32_t(4)); }); });
(void)({ const Value t128299 = P15_59038; ({ const Value t128300[] = {({ const Value t128301[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128301, uint32_t(5)); }), TX(129)}; invoke(t128299, NM(116), SITE(79975), t128300, uint32_t(2)); }); });
(void)({ const Value t128302 = P15_59038; ({ const Value t128303[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128302, NM(136), SITE(79976), t128303, uint32_t(4)); }); });
Value T6_59044 = TX(9365); Value t_59045 = TX(9366);
(void)({ const Value t128304 = P15_59038; ({ const Value t128305[] = {T6_59044, TX(152)}; invoke(t128304, NM(129), SITE(79977), t128305, uint32_t(2)); }); });
(void)({ const Value t128306 = P15_59038; ({ const Value t128307[] = {T6_59044, Value(0.35), TX(123), Value(0.7)}; invoke(t128306, NM(128), SITE(79978), t128307, uint32_t(4)); }); });
(void)({ const Value t128308 = P15_59038; ({ const Value t128309[] = {TX(60), t_59045, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128308, NM(133), SITE(79979), t128309, uint32_t(3)); }); });
(void)({ const Value t128310 = P15_59038; ({ const Value t128311[] = {TX(143), TX(9367), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128310, NM(133), SITE(79980), t128311, uint32_t(3)); }); });
{ double x_59048 = 59.0;
for (; (x_59048 < 67.6); (void)(x_59048 = (x_59048 + 1.3))) {
(void)({ const Value t128313 = P15_59038; ({ const Value t128314[] = {glue({TX(89), Value(x_59048), TX(9368), Value(x_59048), TX(1), Value((77.8 - (Jpow(std::fabs((x_59048 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6947), Value(0.7)}; invoke(t128313, NM(128), SITE(79981), t128314, uint32_t(4)); }); });
} }
Value V5_59046 = ({ const Value t128315[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128315, uint32_t(5)); });
(void)({ const Value t128316 = P15_59038; ({ const Value t128317[] = {V5_59046, TX(152)}; invoke(t128316, NM(129), SITE(79982), t128317, uint32_t(2)); }); });
(void)({ const Value t128318 = P15_59038; ({ const Value t128319[] = {V5_59046, Value(0.35), TX(123), Value(0.7)}; invoke(t128318, NM(128), SITE(79983), t128319, uint32_t(4)); }); });
(void)({ const Value t128320 = P15_59038; ({ const Value t128321[] = {TX(144), ({ const Value t128322[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128322, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128320, NM(133), SITE(79984), t128321, uint32_t(3)); }); });
{ double x_59049 = 59.6;
for (; (x_59049 < 67.0); (void)(x_59049 = (x_59049 + 1.2))) {
(void)({ const Value t128324 = P15_59038; ({ const Value t128325[] = {glue({TX(89), Value(x_59049), TX(9369)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128324, NM(128), SITE(79985), t128325, uint32_t(4)); }); });
} }
Value K2_59047 = ({ const Value t128326[] = {TX(9370)}; call(G.sym_803, undefined, t128326, uint32_t(1)); });
(void)({ const Value t128327 = P15_59038; ({ const Value t128328[] = {K2_59047, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128327, NM(116), SITE(79986), t128328, uint32_t(2)); }); });
(void)({ const Value t128329 = P15_59038; ({ const Value t128330[] = {K2_59047, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128329, NM(127), SITE(79987), t128330, uint32_t(4)); }); });
(void)({ const Value t128331 = P15_59038; ({ const Value t128332[] = {K2_59047, Value(0.4), TX(123), Value(0.7)}; invoke(t128331, NM(117), SITE(79988), t128332, uint32_t(4)); }); });
return undefined;
}
// D11 35301
Value f9165(double m3_60775, double w_60776, Value L5_60770) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139044[] = {Value((m3_60775 - w_60776))}; call(G.N3_922, undefined, t139044, uint32_t(1)); }), TX(1), ({ const Value t139045[] = {Value((num(L5_60770) - 31.0))}; call(G.N3_922, undefined, t139045, uint32_t(1)); }), TX(69), ({ const Value t139046[] = {Value((m3_60775 + w_60776))}; call(G.N3_922, undefined, t139046, uint32_t(1)); }), TX(1), ({ const Value t139047[] = {Value((num(L5_60770) - 31.0))}; call(G.N3_922, undefined, t139047, uint32_t(1)); }), TX(90), ({ const Value t139048[] = {Value((m3_60775 + w_60776))}; call(G.N3_922, undefined, t139048, uint32_t(1)); }), TX(1), ({ const Value t139049[] = {Value((num(L5_60770) - 20.0))}; call(G.N3_922, undefined, t139049, uint32_t(1)); }), TX(67), ({ const Value t139050[] = {Value(m3_60775)}; call(G.N3_922, undefined, t139050, uint32_t(1)); }), TX(1), ({ const Value t139051[] = {Value((num(L5_60770) - 19.0))}; call(G.N3_922, undefined, t139051, uint32_t(1)); }), TX(90), ({ const Value t139052[] = {Value((m3_60775 - w_60776))}; call(G.N3_922, undefined, t139052, uint32_t(1)); }), TX(1), ({ const Value t139053[] = {Value((num(L5_60770) - 20.0))}; call(G.N3_922, undefined, t139053, uint32_t(1)); }), TX(67), ({ const Value t139054[] = {Value((m3_60775 - w_60776))}; call(G.N3_922, undefined, t139054, uint32_t(1)); }), TX(1), ({ const Value t139055[] = {Value((num(L5_60770) - 31.0))}; call(G.N3_922, undefined, t139055, uint32_t(1)); }), TX(91)});
}
// draw 35466
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60890 = c[0]; Value L5_60891 = c[1]; Value X_60892 = c[2]; 
const Value t139304 = listOf(({ const Value t139303[] = {P15_60890, L5_60891, X_60892, made(SHAPE(1477), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139303, uint32_t(4)); })); Value x_60893 = element(t139304, 0.0); Value y_60894 = element(t139304, 1.0);
(void)({ const Value t139305[] = {P15_60890, Value((num(x_60893) * 1.12)), Value((num(x_60893) * 1.0)), Value(0.0), Value((num(y_60894) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139305, uint32_t(7)); });
(void)({ const Value t139306[] = {P15_60890, Value((num(({ const Value t139307[] = {Value(4.0)}; call(X_60892, undefined, t139307, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139308[] = {Value((num(L5_60891) - 24.0))}; call(X_60892, undefined, t139308, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_60891, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139306, uint32_t(8)); });
(void)({ const Value t139309[] = {P15_60890, Value(0.0), Value(4.0), Value(9.0), Value((num(x_60893) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139309, uint32_t(7)); });
Value q2_60895 = ({ const Value t139310[] = {Value((num(L5_60891) - 24.0))}; call(X_60892, undefined, t139310, uint32_t(1)); });
(void)({ const Value t139311[] = {P15_60890, Value((num(q2_60895) * 0.5)), Value((num(q2_60895) * 0.8)), Value((num(L5_60891) - 34.0)), Value((num(L5_60891) - 14.0))}; call(G.lid3_933, undefined, t139311, uint32_t(5)); });
return undefined;
}
// function 35827
Value w9262(const Call& c) { (void)c;     Value n3_61264 = c[0]; 
return Value(Jround((num(n3_61264) * 0.92)));
}
// tube8 36548
Value f9303(Value t_61394, double w_61395, Value P15_61382, Value D11_61381) { 
(void)({ const Value t140876 = P15_61382; ({ const Value t140877[] = {({ const Value t140878 = D11_61381; ({ const Value t140879[] = {t_61394, Value(false)}; invoke(t140878, NM(124), SITE(84692), t140879, uint32_t(2)); }); }), Value((w_61395 + 0.7)), TX(70), Value(0.6)}; invoke(t140876, NM(117), SITE(84693), t140877, uint32_t(4)); }); });
(void)({ const Value t140880 = P15_61382; ({ const Value t140881[] = {({ const Value t140882 = D11_61381; ({ const Value t140883[] = {t_61394, Value(false)}; invoke(t140882, NM(124), SITE(84694), t140883, uint32_t(2)); }); }), Value(w_61395), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t140880, NM(117), SITE(84695), t140881, uint32_t(4)); }); });
(void)({ const Value t140884 = P15_61382; ({ const Value t140885[] = {({ const Value t140886 = D11_61381; ({ const Value t140887[] = {({ const Value t140888 = t_61394; ({ const Value t140889[] = {Value(function(w9304, "", 1, {Value(w_61395)}, 2))}; invoke(t140888, NM(16), SITE(84696), t140889, uint32_t(1)); }); }), Value(false)}; invoke(t140886, NM(124), SITE(84697), t140887, uint32_t(2)); }); }), Value((w_61395 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t140884, NM(117), SITE(84698), t140885, uint32_t(4)); }); });
return undefined;
}
// arc 38282
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61781 = c[0]; Value y_61782 = c[1]; Value r4_61783 = c[2]; Value a2_61784 = c[3]; Value b_61785 = c[4]; Value q2_61786 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142201[] = {Value((num(x_61781) - num(r4_61783))), Value((num(y_61782) - num(r4_61783)))}; call(G.see_1066, undefined, t142201, uint32_t(2)); });
(void)({ const Value t142202[] = {add(x_61781, r4_61783), add(y_61782, r4_61783)}; call(G.see_1066, undefined, t142202, uint32_t(2)); });
(void)({ const Value t142203 = get(G.P_1053, NM(275), SITE(85407)); ({ const Value t142204[] = {self, x_61781, y_61782, r4_61783, a2_61784, b_61785, q2_61786}; invoke(t142203, NM(516), SITE(85408), t142204, uint32_t(7)); }); });
return undefined;
}
// R6 38509
double f9445(double e_61848, Value round14_61835, bool crown3_61838, bool stone3_61839, Value n3_61837, Value kind3_61834) { 
return (truthy(({ const Value t142291 = ({ const Value t142290 = round14_61835; !truthy(t142290) ? t142290 : Value(!crown3_61838); }); !truthy(t142291) ? t142291 : Value(!stone3_61839); })) ? (0.95 + (0.08 * num(f9444(e_61848, n3_61837, kind3_61834)))) : (0.87 + (0.22 * num(f9444(e_61848, n3_61837, kind3_61834)))));
}
// function 38570
Value w9456(const Call& c) { (void)c;   const double a2_61902 = num(c.fn->held_()[0]); const double b_61903 = num(c.fn->held_()[1]);  Value r4_61904 = c[0]; 
return Value((less(Value(a2_61902), add(element(r4_61904, 0.0), Value(5.0)), 1) && (b_61903 < (num(element(r4_61904, 1.0)) - 5.0))));
}
// up6 38840
double f9499(Value X_62176, double e_62177, Value o_62134, bool hedge_62157, Value seed2_62154, double st6_62163, Value q2_62139) { Globals& G = *now_; 
return ({ Value t142863 = get(o_62134, NM(140), SITE(85926)); (num(t142863) * (hedge_62157 ? (1.0 + ({ double t142862 = (0.1 * (num(({ const Value t142860[] = {seed2_62154, Value((1480.0 + (({ Value t142861 = get(o_62134, NM(617), SITE(85928)); equal(t142861, ({ 0.0; undefined; })); }) ? e_62177 : (Jmod((num(add(get(o_62134, NM(617), SITE(85927)), Value(1.0))) - e_62177), 2.0) + 2.0)))), Value(Jround((num(X_62176) / st6_62163)))}; call(G.hash_268, undefined, t142860, uint32_t(3)); })) - 0.5)); (t142862 * (1.0 - num(q2_62139))); })) : 1.0)); });
}
// function 41636
Value w9689(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_63139 = c.fn->held_()[0];  Value K2_63140 = c[0]; Value n3_63141 = c[1]; Value z_63142 = c[2]; Value i0_63143 = c[3]; Value N8_63144 = c[4]; Value x02_63145 = c[5]; Value dx_63146 = c[6]; Value SP_63147 = c[7]; Value Y_63148 = c[8]; 
(void)({ const Value t145007[] = {K2_63140, n3_63141, z_63142, i0_63143, N8_63144, x02_63145, dx_63146, SP_63147, Y_63148}; call(first4_63139, undefined, t145007, uint32_t(9)); });
Value A3_63149 = ({ Value t145008 = get(K2_63140, NM(646), SITE(87361)); element(t145008, get(K2_63140, NM(647), SITE(87362))); }); Value B14_63150 = ({ Value t145009 = get(K2_63140, NM(646), SITE(87363)); element(t145009, get(K2_63140, NM(649), SITE(87364))); });
if (!truthy(({ const Value t145012 = ({ const Value t145011 = ({ const Value t145010 = get(A3_63149, NM(2915), SITE(87365)); truthy(t145010) ? t145010 : get(B14_63150, NM(2915), SITE(87366)); }); truthy(t145011) ? t145011 : get(A3_63149, NM(2916), SITE(87367)); }); truthy(t145012) ? t145012 : get(B14_63150, NM(2916), SITE(87368)); }))) {
return undefined;
}
Value q2_63151 = Value(function(w9690, "q2", 1, {}, 2));
if (truthy(({ const Value t145013 = get(A3_63149, NM(2916), SITE(87369)); truthy(t145013) ? t145013 : get(B14_63150, NM(2916), SITE(87370)); }))) {
{
if ((equal(z_63142, Value(480.0)) || equal(z_63142, Value(260.0)))) {
(void)f512(K2_63140, made(SHAPE(1527), {Value((equal(z_63142, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9691, "sure", 1, {K2_63140, z_63142}, 2)), add(Value(90.0), z_63142), Value(112.0), Value(true), Value(function(w9692, "has", 1, {}, 2)), G.blocks_1251}));
}
if ((!truthy(get(A3_63149, NM(2915), SITE(87371))) && !truthy(get(B14_63150, NM(2915), SITE(87372))))) {
return undefined;
}
}
}
if ((equal(z_63142, Value(900.0)) || equal(z_63142, Value(480.0)))) {
(void)f512(K2_63140, made(SHAPE(1527), {Value((equal(z_63142, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9693, "sure", 1, {K2_63140, z_63142}, 2)), add(Value(90.0), z_63142), Value(112.0), Value(true), q2_63151, G.blocks_1251}));
}
if (equal(z_63142, Value(150.0))) {
(void)f512(K2_63140, made(SHAPE(512), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_63151, G.oldfront_1250}));
}
if (equal(z_63142, Value(53.0))) {
(void)f512(K2_63140, made(SHAPE(1528), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_63151, G.promenade_1252}));
}
return undefined;
}
// regions 41977
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63391 = c[0]; 
return made(SHAPE(1534), {made(SHAPE(1535), {TX(11639), Value(true), Value((G.LEVEL_1238 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(492), Value((G.LEVEL_1238 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1224), {Value(G.LEVEL_1238)}), G.bank_1242, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11640), Value(3.0)}), listed({TX(11641), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(11643), Value(1.4)}), listed({TX(2029), Value(1.0)})}), Value(array()), listed({listed({TX(11644), Value(242.0), Value(246.0)}), listed({TX(11645), Value(130.0), Value(165.0)}), listed({TX(11646), Value(79.0), Value(80.0)}), listed({TX(11647), Value(120.0), Value(150.0)}), listed({TX(11645), Value(140.0), Value(170.0)}), listed({TX(11644), Value(242.0), Value(246.0)}), listed({TX(11646), Value(79.0), Value(80.0)}), listed({TX(11648), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1243, Value(0.0), Value(0.0), Value(0.0), Value(function(w9721, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11649), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1071), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11654), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1522), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11655), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11656), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261})})}), ({ const Value t145673[] = {made(SHAPE(1536), {TX(11657), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(545), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11658), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11617), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11659), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11616), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11658), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2001), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11650), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11653), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11660), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11661), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11655), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11662), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11656), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1522), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2312), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1151), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63391, undefined, t145673, uint32_t(1)); })});
}
// shop 42374
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63623 = c[0]; Value i_63624 = c[1]; Value B14_63625 = c[2]; Value T6_63626 = c[3]; 
Value P15_63627 = get(T6_63626, NM(876), SITE(88172)); Value wall6_63628 = ({ const Value t146239[] = {i_63624}; call(G.brickOf_1285, undefined, t146239, uint32_t(1)); }); Value sheet10_63629 = ({ const Value t146240[] = {G.SHEET_1325}; call(P15_63627, undefined, t146240, uint32_t(1)); }); double plain12_63630 = Jmod(num(get(i_63624, NM(492), SITE(88173))), 3.0);
if (!truthy(get(T6_63626, NM(682), SITE(88174)))) {
{
(void)({ const Value t146241 = B14_63625; ({ const Value t146242[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t146243[] = {(truthy(plain12_63630) ? G.SHEET_1325 : wall6_63628)}; call(P15_63627, undefined, t146243, uint32_t(1)); })}; invoke(t146241, NM(120), SITE(88175), t146242, uint32_t(5)); }); });
(void)({ const Value t146244 = B14_63625; ({ const Value t146245[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t146246[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_63627, undefined, t146246, uint32_t(1)); })}; invoke(t146244, NM(581), SITE(88176), t146245, uint32_t(2)); }); });
(void)({ const Value t146247 = B14_63625; ({ const Value t146248[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t146249[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_63627, undefined, t146249, uint32_t(1)); }), Value(false)}; invoke(t146247, NM(120), SITE(88177), t146248, uint32_t(6)); }); });
(void)({ const Value t146250 = B14_63625; ({ const Value t146251[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t146252[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_63627, undefined, t146252, uint32_t(1)); }), Value(false)}; invoke(t146250, NM(120), SITE(88178), t146251, uint32_t(6)); }); });
if (truthy(plain12_63630)) {
(void)({ const Value t146253 = B14_63625; ({ const Value t146254[] = {({ const Value t146255 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t146256[] = {Value(function(w9799, "", 1, {}, 2))}; invoke(t146255, NM(16), SITE(88179), t146256, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t146253, NM(210), SITE(88180), t146254, uint32_t(3)); }); });
}
(void)({ const Value t146257 = B14_63625; ({ const Value t146258[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t146257, NM(210), SITE(88181), t146258, uint32_t(3)); }); });
}
}
(void)({ const Value t146259 = B14_63625; ({ const Value t146260[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t146261[] = {wall6_63628}; call(P15_63627, undefined, t146261, uint32_t(1)); })}; invoke(t146259, NM(120), SITE(88182), t146260, uint32_t(5)); }); });
(void)({ const Value t146262 = B14_63625; ({ const Value t146263[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t146264[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_63627, undefined, t146264, uint32_t(1)); })}; invoke(t146262, NM(581), SITE(88183), t146263, uint32_t(2)); }); });
if ((less(get(B14_63625, NM(302), SITE(88184)), Value(6.0), 1) && less(element(wall6_63628, 0.0), Value(180.0), 0))) {
(void)({ const Value t146265 = B14_63625; ({ const Value t146266[] = {({ const Value t146267 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t146268[] = {Value(function(w9800, "", 1, {}, 2))}; invoke(t146267, NM(16), SITE(88185), t146268, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t146265, NM(210), SITE(88186), t146266, uint32_t(3)); }); });
}
(void)({ const Value t146269 = T6_63626; ({ const Value t146270[] = {B14_63625}; invoke(t146269, NM(673), SITE(88187), t146270, uint32_t(1)); }); });
(void)({ const Value t146271 = B14_63625; ({ const Value t146272[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t146273[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_63627, undefined, t146273, uint32_t(1)); })}; invoke(t146271, NM(120), SITE(88188), t146272, uint32_t(5)); }); });
(void)({ const Value t146274 = B14_63625; ({ const Value t146275[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t146276[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_63627, undefined, t146276, uint32_t(1)); })}; invoke(t146274, NM(120), SITE(88189), t146275, uint32_t(5)); }); });
(void)({ const Value t146277 = B14_63625; ({ const Value t146278[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t146277, NM(210), SITE(88190), t146278, uint32_t(3)); }); });
(void)({ const Value t146279 = B14_63625; ({ const Value t146280[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_63629}; invoke(t146279, NM(581), SITE(88191), t146280, uint32_t(2)); }); });
{ double e_63633 = 0.0;
for (; (e_63633 < 5.0); (e_63633 = (e_63633 + 1.0))) {
(void)({ const Value t146282 = B14_63625; ({ const Value t146283[] = {Value(((-4.9) + (Jmod(e_63633, 3.0) * 0.4))), Value((0.9 + ((e_63633 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t146284[] = {({ Value t146285 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t146285, double(i32(e_63633) & i32(1.0))); })}; call(P15_63627, undefined, t146284, uint32_t(1)); }), Value(false)}; invoke(t146282, NM(120), SITE(88192), t146283, uint32_t(6)); }); });
} }
(void)({ const Value t146286 = B14_63625; ({ const Value t146287[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t146288 = K2_63623; ({ const Value t146289[] = {({ const Value t146290 = K2_63623; ({ const Value t146291[] = {({ const Value t146292[] = {G.CREAM3_1283}; call(P15_63627, undefined, t146292, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_63623, NM(207), SITE(88193)), NM(65), SITE(88194)))))}; invoke(t146290, NM(556), SITE(88195), t146291, uint32_t(3)); }); })}; invoke(t146288, NM(555), SITE(88196), t146289, uint32_t(1)); }); })}; invoke(t146286, NM(120), SITE(88197), t146287, uint32_t(5)); }); });
(void)({ const Value t146293 = B14_63625; ({ const Value t146294[] = {TX(11676), Value(0.3), Value(3.34), Value(0.62), ({ const Value t146295 = K2_63623; ({ const Value t146296[] = {({ const Value t146297[] = {G.BARN_1284}; call(P15_63627, undefined, t146297, uint32_t(1)); })}; invoke(t146295, NM(555), SITE(88198), t146296, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146293, NM(39), SITE(88199), t146294, uint32_t(7)); }); });
(void)({ const Value t146298 = B14_63625; ({ const Value t146299[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t146298, NM(120), SITE(88200), t146299, uint32_t(5)); }); });
{ double e_63634 = 0.0;
for (; (e_63634 < 2.0); (e_63634 = (e_63634 + 1.0))) {
{ double q2_63635 = 0.0;
for (; (q2_63635 < 3.0); (q2_63635 = (q2_63635 + 1.0))) {
(void)({ const Value t146302 = B14_63625; ({ const Value t146303[] = {Value((8.36 + (q2_63635 * 0.31))), Value((0.06 + (e_63634 * 0.6))), Value(0.25), Value(0.48), ({ const Value t146304[] = {(truthy(e_63634) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_63627, undefined, t146304, uint32_t(1)); }), Value(false)}; invoke(t146302, NM(120), SITE(88201), t146303, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146305 = B14_63625; ({ const Value t146306[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t146305, NM(210), SITE(88202), t146306, uint32_t(1)); }); });
return undefined;
}
// hut 42886
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63818 = c[0]; Value x_63819 = c[1]; Value y_63820 = c[2]; Value m3_63821 = c[3]; Value seed2_63822 = c[4]; Value mat5_63823 = c[5]; Value stone3_63824 = c[6]; 
const Value t146800 = K2_63818; needObject(t146800); Value c2_63825 = get(t146800, NM(186), SITE(88494)); double w_63826 = (6.0 + (3.0 * num(({ const Value t146801[] = {seed2_63822, Value(1.0)}; call(G.hash_268, undefined, t146801, uint32_t(2)); }))));
(void)({ const Value t146802 = get(K2_63818, NM(190), SITE(88495)); set(c2_63825, NM(289), t146802, SITE(88496)); t146802; });
(void)({ const double t146803 = (less(m3_63821, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63825, NM(290), Value(t146803), SITE(88497)); t146803; });

(void)({ Value t146805 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63826), Value(2.4)}), listed({Value(w_63826), Value((-0.3))})}); f9842(t146805, ({ const Value t146804[] = {(truthy(stone3_63824) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63823, undefined, t146804, uint32_t(1)); }), c2_63825, x_63819, m3_63821, y_63820); });
(void)({ Value t146808 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63826 - 0.2)), Value(4.3)}), listed({Value((w_63826 + 0.8)), Value(2.2)})}); f9842(t146808, (less(get(K2_63818, NM(613), SITE(88498)), Value(0.3), 1) ? ({ const Value t146806[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63823, undefined, t146806, uint32_t(1)); }) : ({ const Value t146807[] = {(truthy(stone3_63824) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63823, undefined, t146807, uint32_t(1)); })), c2_63825, x_63819, m3_63821, y_63820); });
if (less(m3_63821, Value(1.0), 1)) {
{
(void)({ const Value t146816 = ({ const Value t146809 = K2_63818; ({ const Value t146810[] = {({ const Value t146811[] = {K2_63818, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146812 = get(K2_63818, NM(207), SITE(88499)); ({ const Value t146813[] = {({ const Value t146814[] = {seed2_63822, Value(2.0)}; call(G.hash_268, undefined, t146814, uint32_t(2)); }), ({ const Value t146815[] = {seed2_63822, Value(3.0)}; call(G.hash_268, undefined, t146815, uint32_t(2)); })}; invoke(t146812, NM(154), SITE(88500), t146813, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146811, uint32_t(3)); })}; invoke(t146809, NM(555), SITE(88501), t146810, uint32_t(1)); }); }); set(c2_63825, NM(27), t146816, SITE(88502)); t146816; });
(void)({ const Value t146817 = c2_63825; ({ const Value t146818[] = {f9840(Value((w_63826 * 0.22)), x_63819, m3_63821), Value(f9841(Value(1.7), y_63820, m3_63821)), Value((0.9 * num(m3_63821))), Value((0.8 * num(m3_63821)))}; invoke(t146817, NM(46), SITE(88503), t146818, uint32_t(4)); }); });
(void)({ const Value t146819 = c2_63825; ({ const Value t146820[] = {f9840(Value((w_63826 * 0.6)), x_63819, m3_63821), Value(f9841(Value(1.8), y_63820, m3_63821)), Value((1.0 * num(m3_63821))), Value((1.8 * num(m3_63821)))}; invoke(t146819, NM(46), SITE(88504), t146820, uint32_t(4)); }); });
if ((!truthy(stone3_63824) && less(m3_63821, Value(3.0), 1))) {
{
(void)({ const Value t146821 = c2_63825; invoke(t146821, NM(119), SITE(88505), nullptr, uint32_t(0)); });
{ double b_63837 = 0.4;
for (; (b_63837 < 2.3); (void)(b_63837 = (b_63837 + 0.4))) {
{
(void)({ const Value t146823 = c2_63825; ({ const Value t146824[] = {f9840(Value(0.0), x_63819, m3_63821), Value(f9841(Value(b_63837), y_63820, m3_63821))}; invoke(t146823, NM(326), SITE(88506), t146824, uint32_t(2)); }); });
(void)({ const Value t146825 = c2_63825; ({ const Value t146826[] = {f9840(Value(w_63826), x_63819, m3_63821), Value(f9841(Value(b_63837), y_63820, m3_63821))}; invoke(t146825, NM(276), SITE(88507), t146826, uint32_t(2)); }); });
}
} }
(void)({ const double t146827 = 0.5; set(c2_63825, NM(290), Value(t146827), SITE(88508)); t146827; });
(void)({ const Value t146828 = c2_63825; invoke(t146828, NM(291), SITE(88509), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63826);
}
// way4 43145
Value f9876(double u2_64026, Value a0_63982, Value a1_63983, Value a2_63984) { 
return ((u2_64026 < 0.52) ? f9875(a0_63982, a1_63983, (u2_64026 / 0.52), 9.0) : f9875(a1_63983, a2_63984, ((u2_64026 - 0.52) / 0.48), 6.0));
}
// P15 43179
Value f9880(double t_64055, Value z_64049, double z2_64051, Value i_64044, double up6_64050, Value K2_64043, double w_64052) { Globals& G = *now_; 
Value Z7_64056 = ({ const Value t147420[] = {z_64049, Value(z2_64051), Value(t_64055)}; call(G.mix3_265, undefined, t147420, uint32_t(3)); }); Value X_64057 = ({ Value t147421 = add(get(i_64044, NM(103), SITE(88931)), Value(((up6_64050 * 150.0) * t_64055))); add(t147421, Value(((26.0 * std::sin(num(add(Value((t_64055 * 7.0)), get(i_64044, NM(492), SITE(88932)))))) * t_64055))); });
return listed({({ const Value t147422 = K2_64043; ({ const Value t147423[] = {X_64057, Z7_64056}; invoke(t147422, NM(592), SITE(88933), t147423, uint32_t(2)); }); }), ({ const Value t147424 = K2_64043; ({ const Value t147425[] = {add(({ const Value t147426 = get(K2_64043, NM(104), SITE(88934)); ({ const Value t147427[] = {X_64057, Z7_64056}; invoke(t147426, NM(81), SITE(88935), t147427, uint32_t(2)); }); }), Value(1.0)), Z7_64056}; invoke(t147424, NM(593), SITE(88936), t147425, uint32_t(2)); }); }), Value((({ double t147428 = (w_64052 * num(get(K2_64043, NM(116), SITE(88937)))); (t147428 / num(add(Z7_64056, get(K2_64043, NM(587), SITE(88938))))); }) * (0.7 + (0.3 * std::cos((t_64055 * 5.0))))))});
}
// lakes 45899
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65355 = c[0]; Value X_65356 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151602[] = {({ Value t151605 = ({ const Value t151603[] = {sd_65355, Value(1422.0), Value((num(X_65356) / 2300.0))}; call(G.noise_269, undefined, t151603, uint32_t(3)); }); add(t151605, Value((0.3 * num(({ const Value t151604[] = {sd_65355, Value(1423.0), Value((num(X_65356) / 700.0))}; call(G.noise_269, undefined, t151604, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151602, uint32_t(3)); })))));
}
// function 46270
Value w10093(const Call& c) { (void)c;     Value R6_65674 = c[0]; 
return Value((truthy(get(R6_65674, NM(648), SITE(92117))) ? 1.0 : 0.0));
}
// heartsOf 46598
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value world_65752 = c[0]; Value t_65753 = c[1]; 
if (({ Value t152335 = get(t_65753, NM(2926), SITE(92152)); equal(t152335, ({ 0.0; undefined; })); })) {
(void)({ const Value t152337 = ({ const Value t152336[] = {world_65752, t_65753}; call(G.church2_1421, undefined, t152336, uint32_t(2)); }); set(t_65753, NM(2926), t152337, SITE(92153)); t152337; });
}
return (truthy(get(t_65753, NM(2926), SITE(92155))) ? listed({get(t_65753, NM(2926), SITE(92154))}) : Value(array()));
}
// warm3 47252
Value w10150(const Call& c) { (void)c;     Value K2_65849 = c[0]; 
return Value(less(get(get(K2_65849, NM(501), SITE(92326)), NM(490), SITE(92327)), Value(11.0), 1));
}
// disc 47641
Value w10190(const Call& c) { (void)c;   const Value P15_66098 = c.fn->held_()[0];  Value a2_66101 = c[0]; Value b_66102 = c[1]; Value r4_66103 = c[2]; Value k_66104 = c[3]; Value s2_66105 = c[4]; 
return ({ const Value t153166 = P15_66098; ({ const Value t153167[] = {a2_66101, Value(((num(b_66102) * 0.25) + 0.5)), r4_66103, k_66104, s2_66105}; invoke(t153166, NM(349), SITE(92692), t153167, uint32_t(5)); }); });
}
// P3 49907
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value t_66599 = c[0]; 
return (G.DOM_1580 ? ({ const Value t154240[] = {t_66599}; construct(global(NM(274), SITE(93304)), t154240, uint32_t(1)); }) : t_66599);
}
// tuk 49989
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66626 = c[0]; 
return listed({({ Value t154295 = G.CARS_1592; element(t154295, add(TX(175), (equal(r4_66626, TX(178)) ? TX(2) : r4_66626))); })});
}
// rnd 50649
Value w10354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154446 = get(self, NM(790), SITE(93419)); invoke(t154446, NM(1383), SITE(93420), nullptr, uint32_t(0)); });
}
// cop 51252
Value w10388(const Call& c) { (void)c;     Value T6_66828 = c[0]; Value t154804 = c[1]; if (t154804.undef()) t154804 = get(get(T6_66828, NM(2961), SITE(93808)), NM(256), SITE(93809)); Value look7_66829 = t154804; 
return made(SHAPE(1617), {element(element(get(get(T6_66828, NM(2961), SITE(93810)), NM(1508), SITE(93811)), 0.0), 0.0), look7_66829, get(get(T6_66828, NM(2961), SITE(93812)), NM(98), SITE(93813)), Value(true), ({ const Value t154805 = element(made(SHAPE(1618), {TX(11818), TX(11819), TX(717), TX(11820), TX(11820), TX(11821), TX(11820), TX(11821), TX(11822), TX(717), TX(11823), TX(11821)}), look7_66829); truthy(t154805) ? t154805 : TX(11824); })});
}
// slip 52466
Value w10510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67435 = c[0]; Value z_67436 = c[1]; 
return Value((less(get(o_67435, NM(370), SITE(95521)), Value(0.0), 1) ? ({ double t156420 = (num(z_67436) - G.OURS_289); (t156420 / G.LANE_288); }) : ({ double t156423 = (num(get(get(o_67435, NM(806), SITE(95518)), NM(302), SITE(95519))) - 1.0); (t156423 - ({ double t156422 = (num(z_67436) - num(({ const Value t156421[] = {get(o_67435, NM(806), SITE(95520))}; call(G.base_295, undefined, t156421, uint32_t(1)); }))); (t156422 / G.LANE_288); })); })));
}
// place 53073
Value w10568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67779 = c[0]; 
return Value(({ double t157184 = ({ Value t157183 = ({ const Value t157181 = get(get(self, NM(790), SITE(96250)), NM(4), SITE(96251)); ({ const Value t157182[] = {get(o_67779, NM(103), SITE(96252)), get(o_67779, NM(81), SITE(96253)), get(o_67779, NM(370), SITE(96254))}; invoke(t157181, NM(493), SITE(96255), t157182, uint32_t(3)); }); }); (num(t157183) - G.OURS_289); }); (t157184 / G.LANE_288); }));
}
// home 54308
Value w10663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68331 = c[0]; Value lane3_68332 = c[1]; Value q2_68333 = c[2]; 
double edge7_68334 = (equal(get(o_68331, NM(152), SITE(98123)), TX(2164)) ? 0.4 : 0.0);
return (less(get(o_68331, NM(370), SITE(98127)), Value(0.0), 1) ? ({ const Value t158972 = lane3_68332; truthy(t158972) ? t158972 : Value((-edge7_68334)); }) : Value(((truthy(get(o_68331, NM(2994), SITE(98126))) ? (num(lane3_68332) - num(get(q2_68333, NM(302), SITE(98124)))) : Jmin((-1.0), (num(lane3_68332) - num(get(q2_68333, NM(302), SITE(98125)))))) - edge7_68334)));
}
// h4 56137
Value w10773(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68984 = c.fn->held_()[0];  Value e_68990 = c[0]; 
return ({ const Value t161163 = self; ({ const Value t161164[] = {add(Value(40.0), e_68990), get(k_68984, NM(495), SITE(100737))}; invoke(t161163, NM(140), SITE(100738), t161164, uint32_t(2)); }); });
}
// function 56366
Value w10824(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69256 = c.fn->held_()[0]; const Value someLane_69261 = c.fn->held_()[1]; const Value on14_69259 = c.fn->held_()[2]; const Value line10_69260 = c.fn->held_()[3];  Value h4_69262 = c[0]; 
Value X_69263 = add(S03_69256, Value(({ Value t161630 = ({ const Value t161629[] = {Value(0.0)}; call(h4_69262, undefined, t161629, uint32_t(1)); }); (num(t161630) * G.CELL6_1813); }))); double l_69264 = (9.0 + (22.0 * num(({ const Value t161631[] = {Value(1.0)}; call(h4_69262, undefined, t161631, uint32_t(1)); })))); Value c2_69265 = ({ const Value t161632[] = {X_69263, ({ const Value t161633[] = {Value(2.0)}; call(h4_69262, undefined, t161633, uint32_t(1)); })}; call(someLane_69261, undefined, t161632, uint32_t(2)); }); double k_69266 = ((num(({ const Value t161634[] = {Value(3.0)}; call(h4_69262, undefined, t161634, uint32_t(1)); })) - 0.5) * 1.5); double b_69267 = (less(({ const Value t161635[] = {Value(4.0)}; call(h4_69262, undefined, t161635, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t161636[] = {X_69263, add(X_69263, Value(l_69264))}; call(on14_69259, undefined, t161636, uint32_t(2)); }))) {
return undefined;
}
for (Walk t161637(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161637.next();) { Value u_69268 = t161637.now();
{
Value p_69269 = Value(array()); double e_69270 = (less(u_69268, Value(0.0), 1) ? (l_69264 * b_69267) : l_69264);
{ double i_69271 = 0.0;
for (; (i_69271 <= 5.0); (i_69271 = (i_69271 + 1.0))) {
{
Value s2_69272 = add(X_69263, Value(((e_69270 * i_69271) / 5.0))); Value q2_69273 = ({ const Value t161639 = get(self, NM(4), SITE(100898)); ({ const Value t161640[] = {s2_69272}; invoke(t161639, NM(497), SITE(100899), t161640, uint32_t(1)); }); });
(void)({ const Value t161641 = p_69269; ({ const Value t161642[] = {listed({s2_69272, ({ const Value t161643[] = {({ Value t161644 = add(c2_69265, u_69268); add(t161644, Value((k_69266 * Jpow((((i_69271 / 5.0) * e_69270) / l_69264), 2.0)))); }), Value((({ Value t161646 = ({ const Value t161645[] = {q2_69273}; call(G.nearOf_298, undefined, t161645, uint32_t(1)); }); (num(t161646) - G.OURS_289); }) + 0.2)), Value((({ Value t161648 = ({ const Value t161647[] = {q2_69273}; call(G.farOf_299, undefined, t161647, uint32_t(1)); }); (num(t161648) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t161643, uint32_t(3)); })})}; invoke(t161641, NM(2), SITE(100900), t161642, uint32_t(1)); }); });
}
} }
(void)({ const Value t161649[] = {p_69269, Value(0.19), Value(0.7), made(SHAPE(1689), {Value(1.0)})}; call(line10_69260, undefined, t161649, uint32_t(4)); });
}
}
return undefined;
}
// function 56473
Value w10844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_69389 = c.fn->held_()[0]; const Value k_69390 = c.fn->held_()[1];   
Value out10_69391 = Value(array()); double S03_69392 = (num(j_69389) * G.CELL6_1813);
Value from4_69393 = null;
{ double s2_69394 = S03_69392;
for (; ({ double t161867 = s2_69394; (t161867 <= ((S03_69392 + G.CELL6_1813) + 0.01)); }); (void)(s2_69394 = (s2_69394 + 0.5))) {
{
bool gone2_69395 = (({ double t161868 = s2_69394; (t161868 < (S03_69392 + G.CELL6_1813)); }) && ({ Value t161873 = ({ const Value t161869[] = {Value(s2_69394), k_69390}; call(G.worn2_1834, undefined, t161869, uint32_t(2)); }); less(t161873, Value((1.0 - num(({ const Value t161870[] = {get(({ const Value t161871 = self; ({ const Value t161872[] = {Value(s2_69394)}; invoke(t161871, NM(256), SITE(100963), t161872, uint32_t(1)); }); }), NM(193), SITE(100964))}; call(G.lost_1835, undefined, t161870, uint32_t(1)); })))), 1); }));
if ((gone2_69395 && equal(from4_69393, null))) {
(void)(from4_69393 = Value(s2_69394));
}
if ((!gone2_69395 && !equal(from4_69393, null))) {
{
(void)({ const Value t161874 = out10_69391; ({ const Value t161875[] = {listed({from4_69393, Value(s2_69394)})}; invoke(t161874, NM(2), SITE(100965), t161875, uint32_t(1)); }); });
(void)(from4_69393 = null);
}
}
}
} }
return out10_69391;
}
// fiddle 56656
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value t_69531 = c[0]; 
return made(SHAPE(1713), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t162108[] = {Value((num(t_69531) * 8.0))}; call(G.sin3_1842, undefined, t162108, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t162109[] = {Value((num(t_69531) * 8.0))}; call(G.sin3_1842, undefined, t162109, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t162110[] = {Value((num(t_69531) * 4.0))}; call(G.sin3_1842, undefined, t162110, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t162111[] = {Value(0.0), ({ const Value t162112[] = {Value((num(t_69531) * 8.0))}; call(G.sin3_1842, undefined, t162112, uint32_t(1)); })}; call(G.max3_1845, undefined, t162111, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// spray 56695
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value t_69558 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t162155[] = {Value((num(t_69558) * 2.0))}; call(G.sin3_1842, undefined, t162155, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// sweep 56696
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value t_69559 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.08 * num(({ const Value t162156[] = {Value((num(t_69559) * 3.0))}; call(G.sin3_1842, undefined, t162156, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t162157[] = {Value((num(t_69559) * 3.0))}; call(G.sin3_1842, undefined, t162157, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// itch 56732
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value t_69586 = c[0]; 
return made(SHAPE(1729), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t162197[] = {Value((num(t_69586) * 12.0))}; call(G.sin3_1842, undefined, t162197, uint32_t(1)); })))))}), G.E_1856, Value(1.0)});
}
// over 56756
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value t_69603 = c[0]; 
return made(SHAPE(1694), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t162231[] = {Value((num(t_69603) * 6.0))}; call(G.sin3_1842, undefined, t162231, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// iguanaReady 60024
Value w11027(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1940, NM(1328), SITE(101179)))) {
return undefined;
}
(void)({ const double t162583 = 1.0; set(G.IG_1940, NM(1328), Value(t162583), SITE(101180)); t162583; });
(void)({ Value t162587 = G.IG_1940; ({ const Value t162586 = ({ const Value t162584[] = {({ const Value t162585[] = {get(G.IG_1940, NM(365), SITE(101181)), Value(0.5)}; call(G.smooth_1879, undefined, t162585, uint32_t(2)); })}; call(G.P6_1924, undefined, t162584, uint32_t(1)); }); set(t162587, NM(129), t162586, SITE(101182)); t162586; }); });
(void)({ Value t162591 = G.IG_1940; ({ const Value t162590 = ({ const Value t162588[] = {({ const Value t162589[] = {get(G.IG_1940, NM(255), SITE(101183)), Value(0.55)}; call(G.smooth_1879, undefined, t162589, uint32_t(2)); })}; call(G.P6_1924, undefined, t162588, uint32_t(1)); }); set(t162591, NM(140), t162590, SITE(101184)); t162590; }); });
(void)({ Value t162595 = G.IG_1940; ({ const Value t162594 = ({ const Value t162592[] = {({ const Value t162593[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11028, "", 1, {}, 2)), Value(function(w11029, "", 1, {}, 2))}; call(G.spines_1939, undefined, t162593, uint32_t(5)); })}; call(G.P6_1924, undefined, t162592, uint32_t(1)); }); set(t162595, NM(1031), t162594, SITE(101185)); t162594; }); });
Value s2_69817 = TX(2);
{ double i_69820 = 0.0;
for (; (i_69820 < 11.0); (i_69820 = (i_69820 + 1.0))) {
{
double X_69821 = ((-0.4) - (i_69820 * 0.076)); double w_69822 = (0.02 + (0.003 * Jmod(i_69820, 3.0)));
(void)(s2_69817 = ({ Value t162601 = s2_69817; add(t162601, glue({TX(89), Value((X_69821 + w_69822)), TX(67), add(({ const Value t162597[] = {G.TOP2_1936, Value((X_69821 + w_69822))}; call(G.at6_1938, undefined, t162597, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69821 - (w_69822 * 0.7))), TX(67), add(({ const Value t162598[] = {G.TOP2_1936, Value((X_69821 - (w_69822 * 0.7)))}; call(G.at6_1938, undefined, t162598, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69821 - (w_69822 * 1.3))), TX(67), Value((num(({ const Value t162599[] = {G.LOW3_1937, Value((X_69821 - (w_69822 * 1.3)))}; call(G.at6_1938, undefined, t162599, uint32_t(2)); })) - 0.004)), TX(473), Value((X_69821 + (w_69822 * 0.4))), TX(67), Value((num(({ const Value t162600[] = {G.LOW3_1937, Value((X_69821 + (w_69822 * 0.4)))}; call(G.at6_1938, undefined, t162600, uint32_t(2)); })) - 0.004)), TX(4007)})); }));
}
} }
(void)({ Value t162604 = G.IG_1940; ({ const Value t162603 = ({ const Value t162602[] = {s2_69817}; call(G.P6_1924, undefined, t162602, uint32_t(1)); }); set(t162604, NM(1054), t162603, SITE(101186)); t162603; }); });
(void)(s2_69817 = TX(2));
for (Walk t162605(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t162605.next();) { Value X_69823 = t162605.now();
(void)(s2_69817 = ({ Value t162608 = s2_69817; add(t162608, glue({TX(89), add(X_69823, Value(0.022)), TX(67), ({ const Value t162606[] = {G.TOP2_1936, X_69823}; call(G.at6_1938, undefined, t162606, uint32_t(2)); }), TX(393), add(X_69823, Value(0.008)), TX(1889), add(X_69823, Value(0.012)), TX(11863), Value((num(X_69823) - 0.012)), TX(1889), Value((num(X_69823) - 0.02)), TX(67), ({ const Value t162607[] = {G.TOP2_1936, X_69823}; call(G.at6_1938, undefined, t162607, uint32_t(2)); }), TX(4007)})); }));
}
(void)({ Value t162611 = G.IG_1940; ({ const Value t162610 = ({ const Value t162609[] = {s2_69817}; call(G.P6_1924, undefined, t162609, uint32_t(1)); }); set(t162611, NM(1055), t162610, SITE(101187)); t162610; }); });
return undefined;
}
// inYard 61083
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value d_70135 = c[0]; Value off3_70136 = c[1]; 
return Value((less(off3_70136, Value(9.0), 1) || (less(off3_70136, Value(5.0), 1) && ({ Value t163209 = ({ const Value t163208[] = {d_70135}; call(G.abs5_1992, undefined, t163208, uint32_t(1)); }); less(t163209, Value((num(get(G.STOP_1480, NM(428), SITE(101614))) - 4.0)), 0); }))));
}
// stream 62222
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70550 = c[0]; Value i_70551 = c[1]; Value B14_70552 = c[2]; Value T6_70553 = c[3]; 
Value P15_70554 = get(T6_70553, NM(876), SITE(102479)); const Value t164517 = K2_70550; needObject(t164517); Value L5_70555 = get(t164517, NM(207), SITE(102480)); Value cream_70556 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70557 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70558 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t164518 = B14_70552; ({ const Value t164519[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t164520[] = {({ const Value t164521 = cream_70556; ({ const Value t164522[] = {Value(function(w11212, "", 1, {}, 2))}; invoke(t164521, NM(16), SITE(102481), t164522, uint32_t(1)); }); })}; call(P15_70554, undefined, t164520, uint32_t(1)); })}; invoke(t164518, NM(120), SITE(102482), t164519, uint32_t(5)); }); });
(void)({ const Value t164523 = B14_70552; ({ const Value t164524[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t164525[] = {sea_70557}; call(P15_70554, undefined, t164525, uint32_t(1)); })}; invoke(t164523, NM(120), SITE(102483), t164524, uint32_t(5)); }); });
(void)({ const Value t164526 = B14_70552; ({ const Value t164527[] = {({ const Value t164528[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2067, undefined, t164528, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t164526, NM(210), SITE(102484), t164527, uint32_t(3)); }); });
(void)({ const Value t164529 = B14_70552; ({ const Value t164530[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t164531[] = {cream_70556}; call(P15_70554, undefined, t164531, uint32_t(1)); })}; invoke(t164529, NM(120), SITE(102485), t164530, uint32_t(5)); }); });
(void)({ const Value t164532 = B14_70552; ({ const Value t164533[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t164534[] = {sea_70557}; call(P15_70554, undefined, t164534, uint32_t(1)); }), Value(false)}; invoke(t164532, NM(120), SITE(102486), t164533, uint32_t(6)); }); });
for (Walk t164535(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t164535.next();) { const Value t164536 = listOf(t164535.now()); Value x_70563 = element(t164536, 0.0); Value w_70564 = element(t164536, 1.0); Value k_70565 = element(t164536, 2.0);
(void)({ const Value t164537 = B14_70552; ({ const Value t164538[] = {x_70563, Value(0.42), w_70564, Value(3.68), ({ const Value t164539[] = {({ const Value t164540 = cream_70556; ({ const Value t164541[] = {Value(function(w11213, "", 1, {k_70565}, 2))}; invoke(t164540, NM(16), SITE(102487), t164541, uint32_t(1)); }); })}; call(P15_70554, undefined, t164539, uint32_t(1)); }), Value(false)}; invoke(t164537, NM(120), SITE(102488), t164538, uint32_t(6)); }); });
}
(void)({ const Value t164542 = T6_70553; ({ const Value t164543[] = {B14_70552}; invoke(t164542, NM(673), SITE(102489), t164543, uint32_t(1)); }); });
(void)({ const Value t164544 = B14_70552; ({ const Value t164545[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t164546[] = {cream_70556}; call(P15_70554, undefined, t164546, uint32_t(1)); })}; invoke(t164544, NM(120), SITE(102490), t164545, uint32_t(5)); }); });
(void)({ const Value t164547 = B14_70552; ({ const Value t164548[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t164549[] = {cream_70556}; call(P15_70554, undefined, t164549, uint32_t(1)); })}; invoke(t164547, NM(120), SITE(102491), t164548, uint32_t(5)); }); });
{ double e_70567 = 0.0;
for (; (e_70567 < 3.0); (e_70567 = (e_70567 + 1.0))) {
(void)({ const Value t164551 = B14_70552; ({ const Value t164552[] = {Value((-7.8)), Value((3.26 + (e_70567 * 0.24))), Value(13.6), Value(0.1), ({ const Value t164553[] = {(truthy(double(i32(e_70567) & i32(1.0))) ? sea_70557 : coral_70558)}; call(P15_70554, undefined, t164553, uint32_t(1)); }), Value(false)}; invoke(t164551, NM(120), SITE(102492), t164552, uint32_t(6)); }); });
} }
(void)({ const Value t164554 = B14_70552; ({ const Value t164555[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t164556[] = {cream_70556}; call(P15_70554, undefined, t164556, uint32_t(1)); })}; invoke(t164554, NM(581), SITE(102493), t164555, uint32_t(2)); }); });
(void)({ const Value t164557 = B14_70552; ({ const Value t164558[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t164559[] = {coral_70558}; call(P15_70554, undefined, t164559, uint32_t(1)); })}; invoke(t164557, NM(581), SITE(102494), t164558, uint32_t(2)); }); });
(void)({ const Value t164562 = ({ const Value t164560 = TX(548); ({ const Value t164561[] = {TX(2)}; invoke(t164560, NM(20), SITE(102495), t164561, uint32_t(1)); }); }); ({ const Value t164563[] = {Value(function(w11214, "", 2, {K2_70550, B14_70552, T6_70553}, 2))}; invoke(t164562, NM(21), SITE(102496), t164563, uint32_t(1)); }); });
(void)({ Value t164564 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11211(t164564, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70555, B14_70552); });
(void)({ Value t164565 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11211(t164565, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70555, B14_70552); });
if (!truthy(get(T6_70553, NM(682), SITE(102497)))) {
for (Walk t164566(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t164566.next();) { const Value t164567 = listOf(t164566.now()); Value x_70570 = element(t164567, 0.0); Value h4_70571 = element(t164567, 1.0);
{
(void)({ const Value t164568[] = {B14_70552, T6_70553, x_70570, h4_70571, add(get(K2_70550, NM(502), SITE(102498)), x_70570)}; call(G.palm_2074, undefined, t164568, uint32_t(5)); });
(void)({ const Value t164569 = B14_70552; ({ const Value t164570[] = {Value((num(x_70570) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t164571[] = {cream_70556}; call(P15_70554, undefined, t164571, uint32_t(1)); })}; invoke(t164569, NM(120), SITE(102499), t164570, uint32_t(5)); }); });
}
}
}
return undefined;
}
// put 63146
Value w11284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70881 = c[0]; Value U2_70882 = c[1]; Value go4_70883 = c[2]; Value v_70884 = c[3]; Value i_70885 = c[4]; Value things21_70886 = c[5]; Value dt_70887 = c[6]; 
double m3_70888 = (less(get(g_70881, NM(1068), SITE(103487)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_70889 = made(SHAPE(1763), {get(g_70881, NM(103), SITE(103488)), get(g_70881, NM(442), SITE(103489)), get(g_70881, NM(847), SITE(103490)), ({ 0.0; undefined; }), get(g_70881, NM(85), SITE(103491)), ({ const Value t165706[] = {g_70881}; call(G.width_2015, undefined, t165706, uint32_t(1)); })});
(void)({ Value t165710 = get(g_70881, NM(85), SITE(103492)); Value t165711 = ({ 0.0; undefined; }); f1164(o_70889, U2_70882, go4_70883, v_70884, t165710, t165711, ({ Value t165708; t165708 = ({ const Value t165709 = get(g_70881, NM(639), SITE(103493)); if (t165709.none()) goto L165707; get(t165709, NM(2697), SITE(103494)); }); L165707: t165708; })); });
Value b_70890 = ({ const Value t165712[] = {o_70889, get(i_70885, NM(103), SITE(103495))}; call(G.bodyOf2_2029, undefined, t165712, uint32_t(2)); });
for (Walk t165713(things21_70886); t165713.next();) { Value t_70891 = t165713.now();
for (Walk t165714((truthy(get(t_70891, NM(211), SITE(103496))) ? listed({Value(m3_70888), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t165714.next();) { Value e_70892 = t165714.now();
if ((f1163(b_70890, get(t_70891, NM(476), SITE(103497)), e_70892, undefined) && !({ Value t165715 = get(g_70881, NM(476), SITE(103498)); f1163(t165715, get(t_70891, NM(476), SITE(103499)), e_70892, undefined); }))) {
{
if (truthy(get(t_70891, NM(60), SITE(103500)))) {
(void)({ Value t165717; t165717 = ({ const Value t165718 = self; const Value t165719 = get(t165718, NM(2454), SITE(103501)); if (t165719.none()) goto L165716; ({ const Value t165720[] = {get(t_70891, NM(60), SITE(103502)), Value((30.0 - num(({ const Value t165721[] = {Value(({ Value t165722 = get(g_70881, NM(103), SITE(103503)); (num(t165722) - num(get(i_70885, NM(103), SITE(103504)))); })), get(g_70881, NM(442), SITE(103505))}; call(G.lat_2008, undefined, t165721, uint32_t(2)); })))), dt_70887, Value(true)}; call(t165719, t165718, t165720, uint32_t(4)); }); }); L165716: t165717; });
}
return Value(false);
}
}
}
}
(void)({ const Value t165723 = get(o_70889, NM(103), SITE(103506)); set(g_70881, NM(103), t165723, SITE(103507)); t165723; });
(void)({ const Value t165724 = get(o_70889, NM(125), SITE(103508)); set(g_70881, NM(442), t165724, SITE(103509)); t165724; });
(void)({ const Value t165725 = get(o_70889, NM(847), SITE(103510)); set(g_70881, NM(847), t165725, SITE(103511)); t165725; });
(void)({ const Value t165726 = g_70881; const Value t165728 = get(t165726, NM(374), SITE(103512)); const Value t165729 = add(t165728, go4_70883); set(t165726, NM(374), t165729, SITE(103513)); t165729; });
(void)({ const Value t165730 = b_70890; set(g_70881, NM(476), t165730, SITE(103514)); t165730; });
return Value(true);
}
// function 63640
Value w11315(const Call& c) { (void)c;   const Value S44_70991 = c.fn->held_()[0];  Value q2_70997 = c[0]; 
return ((equal(get(get(S44_70991, NM(219), SITE(103772)), NM(104), SITE(103773)), TX(48)) && (std::fabs(num(q2_70997)) < 5.0)) ? Value(({ double t166055 = (less(q2_70997, Value(0.0), 0) ? (-1.0) : 1.0); (t166055 * num(({ const Value t166053 = S44_70991; ({ const Value t166054[] = {Value(5.5), Value(10.0)}; invoke(t166053, NM(126), SITE(103771), t166054, uint32_t(2)); }); }))); })) : q2_70997);
}
// function 68451
Value w11430(const Call& c) { (void)c;   const Value q2_71312 = c.fn->held_()[0]; const Value S44_71303 = c.fn->held_()[1];   
return ({ const Value t168080 = ({ const Value t168079 = ({ const Value t168077 = q2_71312; ({ const Value t168078[] = {Value(function(w11431, "", 1, {}, 2))}; invoke(t168077, NM(597), SITE(105221), t168078, uint32_t(1)); }); }); truthy(t168079) ? t168079 : get(get(S44_71303, NM(219), SITE(105222)), NM(1012), SITE(105223)); }); truthy(t168080) ? t168080 : Value(less(get(get(S44_71303, NM(219), SITE(105224)), NM(1153), SITE(105225)), Value(0.6), 1)); });
}
// function 68668
Value w11454(const Call& c) { (void)c;   const Value S44_71376 = c.fn->held_()[0];  Value a2_71384 = c[0]; 
return ({ const Value t168533 = a2_71384; ({ const Value t168534[] = {({ const Value t168535 = S44_71376; ({ const Value t168536[] = {TX(500), TX(1413), TX(1209), TX(1261)}; invoke(t168535, NM(1128), SITE(105544), t168536, uint32_t(4)); }); }), Value(5.0)}; invoke(t168533, NM(1131), SITE(105545), t168534, uint32_t(2)); }); });
}
// life 69427
Value w11473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(846), SITE(105683)), NM(1083), SITE(105684));
}
// alone 70458
Value w11624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71955 = c[0]; Value a2_71956 = c[1]; 
Value P15_71957 = get(self, NM(1136), SITE(107171));
if (!truthy(P15_71957)) {
return undefined;
}
(void)({ Value t170344 = ({ Obj* t170331 = object(2); copyInto(t170331, K2_71955); t170331->put(NM(1083), self); Value{t170331}; }); Value t170345 = ({ const Value t170332 = K2_71955; ({ const Value t170333[] = {({ Value t170334 = get(P15_71957, NM(103), SITE(107172)); add(t170334, get(a2_71956, NM(7), SITE(107173))); }), get(a2_71956, NM(493), SITE(107174))}; invoke(t170332, NM(592), SITE(107175), t170333, uint32_t(2)); }); }); Value t170346 = ({ const Value t170335 = K2_71955; ({ const Value t170336[] = {({ Value t170341 = ({ const Value t170337 = get(K2_71955, NM(500), SITE(107176)); ({ const Value t170338[] = {({ Value t170339 = get(P15_71957, NM(103), SITE(107177)); add(t170339, get(a2_71956, NM(7), SITE(107178))); })}; invoke(t170337, NM(42), SITE(107179), t170338, uint32_t(1)); }); }); add(t170341, ({ const Value t170340 = get(a2_71956, NM(145), SITE(107180)); truthy(t170340) ? t170340 : Value(0.0); })); }), get(a2_71956, NM(493), SITE(107181))}; invoke(t170335, NM(593), SITE(107182), t170336, uint32_t(2)); }); }); f1916(t170344, a2_71956, t170345, t170346, ({ Value t170343 = get(K2_71955, NM(116), SITE(107183)); (num(t170343) / num(({ Value t170342 = get(a2_71956, NM(493), SITE(107184)); add(t170342, get(K2_71955, NM(587), SITE(107185))); }))); })); });
return undefined;
}
// pram 70807
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72360 = c[0]; Value a2_72361 = c[1]; Value x_72362 = c[2]; Value y_72363 = c[3]; Value m3_72364 = c[4]; Value t_72365 = c[5]; Value line10_72366 = c[6]; 
Value P15_72367 = ({ const Value t170865[] = {K2_72360, a2_72361, x_72362, y_72363, m3_72364, line10_72366}; call(G.pen2_2212, undefined, t170865, uint32_t(6)); });
(void)({ const Value t170866[] = {P15_72367, t_72365, Value((-0.26)), Value(0.13)}; call(G.wheel3_2213, undefined, t170866, uint32_t(4)); });
(void)({ const Value t170867[] = {P15_72367, t_72365, Value(0.26), Value(0.13)}; call(G.wheel3_2213, undefined, t170867, uint32_t(4)); });
(void)({ const Value t170868 = P15_72367; ({ const Value t170869[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t170870[] = {({ const Value t170871 = get(a2_72361, NM(512), SITE(107444)); truthy(t170871) ? t170871 : TX(11924); })}; call(t_72365, undefined, t170870, uint32_t(1)); })}; invoke(t170868, NM(581), SITE(107445), t170869, uint32_t(2)); }); });
(void)({ const Value t170872 = P15_72367; ({ const Value t170873[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t170874[] = {TX(520)}; call(t_72365, undefined, t170874, uint32_t(1)); }), Value(0.03)}; invoke(t170872, NM(49), SITE(107446), t170873, uint32_t(3)); }); });
(void)({ const Value t170875 = get(P15_72367, NM(186), SITE(107447)); invoke(t170875, NM(119), SITE(107448), nullptr, uint32_t(0)); });
(void)({ const Value t170876 = get(P15_72367, NM(186), SITE(107449)); ({ const Value t170877[] = {({ const Value t170878 = P15_72367; ({ const Value t170879[] = {Value(0.1)}; invoke(t170878, NM(477), SITE(107450), t170879, uint32_t(1)); }); }), ({ const Value t170880 = P15_72367; ({ const Value t170881[] = {Value(0.7)}; invoke(t170880, NM(560), SITE(107451), t170881, uint32_t(1)); }); }), Value((0.28 * num(m3_72364))), (less(get(a2_72361, NM(370), SITE(107452)), Value(0.0), 1) ? Value(((-num(G.PI8_2192)) / 2.0)) : G.PI8_2192), Value((less(get(a2_72361, NM(370), SITE(107453)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2192) * 1.5)))}; invoke(t170876, NM(275), SITE(107454), t170877, uint32_t(5)); }); });
(void)({ const Value t170882 = get(P15_72367, NM(186), SITE(107455)); ({ const Value t170883[] = {({ const Value t170884 = P15_72367; ({ const Value t170885[] = {Value(0.1)}; invoke(t170884, NM(477), SITE(107456), t170885, uint32_t(1)); }); }), ({ const Value t170886 = P15_72367; ({ const Value t170887[] = {Value(0.7)}; invoke(t170886, NM(560), SITE(107457), t170887, uint32_t(1)); }); })}; invoke(t170882, NM(276), SITE(107458), t170883, uint32_t(2)); }); });
(void)({ Value t170891 = get(P15_72367, NM(186), SITE(107460)); ({ const Value t170890 = ({ const Value t170888[] = {({ const Value t170889 = get(a2_72361, NM(512), SITE(107459)); truthy(t170889) ? t170889 : TX(11924); })}; call(t_72365, undefined, t170888, uint32_t(1)); }); set(t170891, NM(27), t170890, SITE(107461)); t170890; }); });
(void)({ const Value t170892 = get(P15_72367, NM(186), SITE(107462)); invoke(t170892, NM(204), SITE(107463), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 72605
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2465;
}
// bank2 72876
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value l_72933 = c[0]; Value r4_72934 = c[1]; Value x02_72935 = c[2]; Value x12_72936 = c[3]; Value foot8_72937 = c[4]; Value tall2_72938 = c[5]; Value n3_72939 = c[6]; 
{ double i_72940 = 0.0;
for (; less(Value(i_72940), n3_72939, 0); (i_72940 = (i_72940 + 1.0))) {
{
double u_72941 = (num(({ double t172253 = i_72940; add(Value(t172253), ({ const Value t172252[] = {Value(0.1), Value(0.9)}; call(r4_72934, undefined, t172252, uint32_t(2)); })); })) / num(n3_72939)); double e_72942 = Jpow(std::sin((M_PI * num(({ const Value t172254[] = {Value(u_72941)}; call(G.clamp4_264, undefined, t172254, uint32_t(1)); })))), 0.55); double R6_72943 = ((num(tall2_72938) * (0.25 + (0.75 * Jpow(num(call(r4_72934, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_72942)));
(void)({ const Value t172255 = l_72933; ({ const Value t172256[] = {listed({({ const Value t172257[] = {x02_72935, x12_72936, Value(u_72941)}; call(G.mix3_265, undefined, t172257, uint32_t(3)); }), add(foot8_72937, Value((R6_72943 * num(({ const Value t172258[] = {Value(0.15), Value(0.55)}; call(r4_72934, undefined, t172258, uint32_t(2)); }))))), ({ const Value t172259[] = {Value((-0.05)), Value(0.12)}; call(r4_72934, undefined, t172259, uint32_t(2)); }), Value(R6_72943)})}; invoke(t172255, NM(2), SITE(108506), t172256, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 74167
Value w11942(const Call& c) { (void)c;     Value __73645 = c[0]; Value i_73646 = c[1]; 
return Value((Jmod(num(i_73646), 32.0) == 0.0));
}
// add11 74936
Value f11967(Value k_73767, double w_73768, Value l_73763) { 
return ({ const Value t173899 = l_73763; ({ const Value t173900[] = {listed({k_73767, Value(w_73768)})}; invoke(t173899, NM(2), SITE(109478), t173900, uint32_t(1)); }); });
}
// under 75383
Value w11997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73965 = c[0]; Value t174693 = c[1]; if (t174693.undef()) t174693 = Value(0.0); Value side8_73966 = t174693; 
Value o_73967 = ({ const Value t174694 = get(self, NM(1286), SITE(110186)); truthy(t174694) ? t174694 : Value(object()); });
(void)({ const double t174696 = ({ const double t174695 = 0.0; set(self, NM(3204), Value(t174695), SITE(110187)); t174695; }); set(self, NM(432), Value(t174696), SITE(110188)); t174696; });
if (truthy(get(o_73967, NM(720), SITE(110189)))) {
return Value(0.0);
}
double film2_73968 = ({ double t174698 = G.DEEP_2359; Jmin(t174698, num(({ const Value t174697 = get(o_73967, NM(2017), SITE(110190)); truthy(t174697) ? t174697 : Value(0.0); }))); });
double mm_73969 = film2_73968; double n3_73970 = 0.0; double deep4_73971 = 0.0;
for (Walk t174699(({ const Value t174700 = self; ({ const Value t174701[] = {Value(((num(s2_73965) - G.AXLE_2357) - 0.2)), add(add(s2_73965, Value(G.AXLE_2357)), Value(0.2))}; invoke(t174700, NM(1977), SITE(110191), t174701, uint32_t(2)); }); })); t174699.next();) { Value p_73972 = t174699.now();
for (Walk t174702(listed({Value((-G.AXLE_2357)), Value(G.AXLE_2357)})); t174702.next();) { Value y_73973 = t174702.now();
if (({ double t174704 = std::fabs(({ Value t174703 = add(s2_73965, y_73973); (num(t174703) - num(get(p_73972, NM(103), SITE(110192)))); })); less(Value(t174704), get(p_73972, NM(85), SITE(110193)), 0); })) {
{
for (Walk t174705(listed({Value((-G.WHEEL2_2356)), Value(G.WHEEL2_2356)})); t174705.next();) { Value e_73974 = t174705.now();
if (truthy(({ const bool t174710 = ({ double t174707 = std::fabs(({ Value t174706 = add(side8_73966, e_73974); (num(t174706) - num(get(p_73972, NM(7), SITE(110194)))); })); less(Value(t174707), add(get(p_73972, NM(4), SITE(110195)), Value(0.1)), 0); }); !t174710 ? Value(t174710) : ({ const Value t174708 = G.TREAD2_2358; ({ const Value t174709[] = {Value(function(w11998, "", 1, {p_73972, side8_73966, e_73974, s2_73965, y_73973}, 2))}; invoke(t174708, NM(73), SITE(110196), t174709, uint32_t(1)); }); }); }))) {
{
(n3_73970 = (n3_73970 + 1.0));
(void)(deep4_73971 = ({ double t174711 = deep4_73971; Jmax(t174711, num(get(p_73972, NM(64), SITE(110197)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t174713 = n3_73970; !truthy(t174713) ? Value(t174713) : Value(({ double t174712 = deep4_73971; (t174712 > mm_73969); })); }))) {
{
(void)(mm_73969 = deep4_73971);
(void)({ const double t174714 = (1.0 - (n3_73970 / 4.0)); set(self, NM(432), Value(t174714), SITE(110198)); t174714; });
(void)({ const double t174715 = ((n3_73970 > 3.0) ? 0.0 : film2_73968); set(self, NM(3204), Value(t174715), SITE(110199)); t174715; });
}
}
for (Walk t174716(({ const Value t174717 = self; ({ const Value t174718[] = {Value((num(s2_73965) - 3.0)), add(s2_73965, Value(3.0))}; invoke(t174717, NM(1978), SITE(110200), t174718, uint32_t(2)); }); })); t174716.next();) { Value f3_73976 = t174716.now();
if (((less(s2_73965, get(f3_73976, NM(123), SITE(110201)), 1) && less(s2_73965, get(f3_73976, NM(428), SITE(110202)), 0)) && ({ double t174722 = (({ Value t174721 = get(f3_73976, NM(13), SITE(110203)); (num(t174721) - num(({ const Value t174719 = get(self, NM(500), SITE(110204)); ({ const Value t174720[] = {s2_73965}; invoke(t174719, NM(42), SITE(110205), t174720, uint32_t(1)); }); }))); }) * 1000.0); (t174722 > mm_73969); }))) {
{
(void)(mm_73969 = (({ Value t174725 = get(f3_73976, NM(13), SITE(110206)); (num(t174725) - num(({ const Value t174723 = get(self, NM(500), SITE(110207)); ({ const Value t174724[] = {s2_73965}; invoke(t174723, NM(42), SITE(110208), t174724, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t174727 = ({ const double t174726 = 0.0; set(self, NM(3204), Value(t174726), SITE(110209)); t174726; }); set(self, NM(432), Value(t174727), SITE(110210)); t174727; });
}
}
}
return Value(mm_73969);
}
// step 75622
Value w12022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74028 = c[0]; Value dt_74029 = c[1]; 
(void)({ const Value t174867 = K2_74028; set(self, NM(3209), t174867, SITE(110325)); t174867; });
Value o_74030 = get(K2_74028, NM(501), SITE(110326)); Value q2_74031 = ({ const Value t174870 = ({ const Value t174868 = self; ({ const Value t174869[] = {o_74030}; invoke(t174868, NM(777), SITE(110327), t174869, uint32_t(1)); }); }); set(self, NM(806), t174870, SITE(110328)); t174870; }); Value r4_74032 = get(self, NM(1383), SITE(110329));
if (less(dt_74029, Value(0.0), 1)) {
for (Keys t174871(G.RATES2_2381); t174871.next();) { Value k_74033 = t174871.now();
{
Value R6_74034 = element(G.RATES2_2381, k_74033); Value on14_74035 = (truthy(get(o_74030, NM(720), SITE(110331))) ? Value(0.0) : ({ const Value t174872 = R6_74034; ({ const Value t174873[] = {q2_74031}; invoke(t174872, NM(1117), SITE(110330), t174873, uint32_t(1)); }); }));
if (({ Value t174874 = element(get(self, NM(2967), SITE(110332)), k_74033); equal(t174874, ({ 0.0; undefined; })); })) {
(void)({ Value t174878 = get(self, NM(2967), SITE(110337)); ({ const Value t174877 = (truthy(get(R6_74034, NM(177), SITE(110336))) ? ({ const Value t174875[] = {element(get(R6_74034, NM(177), SITE(110333)), 0.0), element(get(R6_74034, NM(177), SITE(110334)), 1.0), call(r4_74032, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174875, uint32_t(3)); }) : Value((({ double t174876 = ((-std::log((1.0 - (0.999 * num(call(r4_74032, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t174876 / num(get(R6_74034, NM(140), SITE(110335)))); }) * 0.7))); put(t174878, k_74033, t174877); t174877; }); });
}
if (less(on14_74035, Value(0.02), 0)) {
continue;
}
(void)({ const Value t174879 = get(self, NM(2967), SITE(110338)); const Value t174880 = k_74033; const Value t174881 = element(t174879, t174880); const double t174882 = (num(t174881) - (num(dt_74029) * num(on14_74035))); put(t174879, t174880, Value(t174882)); t174882; });
if (less(element(get(self, NM(2967), SITE(110339)), k_74033), Value(0.0), 2)) {
{
(void)({ Value t174887 = get(self, NM(2967), SITE(110343)); ({ const double t174886 = ({ Value t174885 = get(R6_74034, NM(1666), SITE(110340)); (num(t174885) - ({ double t174884 = std::log((1.0 - (0.999 * num(call(r4_74032, undefined, nullptr, uint32_t(0)))))); (t174884 * Jmax(10.0, ({ double t174883 = (3600.0 / num(get(R6_74034, NM(140), SITE(110341)))); (t174883 - num(get(R6_74034, NM(1666), SITE(110342)))); }))); })); }); put(t174887, k_74033, Value(t174886)); t174886; }); });
if (less(lengthOf(get(self, NM(117), SITE(110344)), SITE(110345)), Value(9.0), 0)) {
(void)({ const Value t174888 = self; ({ const Value t174889[] = {K2_74028, k_74033}; invoke(t174888, NM(2552), SITE(110346), t174889, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74036 = lengthOf(get(self, NM(117), SITE(110347)), SITE(110348));
for (; truthy(({ const double t174891 = num(i_74036); i_74036 = Value((t174891 - 1.0)); t174891; })); ) {
{
Value e_74037 = ({ Value t174892 = get(self, NM(117), SITE(110349)); element(t174892, i_74036); });
(void)({ const Value t174893 = e_74037; const Value t174895 = get(t174893, NM(174), SITE(110350)); const Value t174896 = add(t174895, dt_74029); set(t174893, NM(174), t174896, SITE(110351)); t174896; });
(void)({ const Value t174897 = e_74037; const Value t174899 = get(t174897, NM(477), SITE(110352)); const Value t174900 = add(t174899, Value((num(({ Value t174903 = get(e_74037, NM(3210), SITE(110353)); add(t174903, Value(({ double t174902 = (0.16 * num(get(e_74037, NM(3211), SITE(110354)))); (t174902 * num(({ const Value t174901[] = {get(e_74037, NM(80), SITE(110355)), Value(3.0), Value((num(get(e_74037, NM(174), SITE(110356))) * 0.9))}; call(G.noise_269, undefined, t174901, uint32_t(3)); }))); }))); })) * num(dt_74029)))); set(t174897, NM(477), t174900, SITE(110357)); t174900; });
Value x_74038 = ({ const Value t174904 = K2_74028; ({ const Value t174905[] = {get(e_74037, NM(477), SITE(110358)), get(e_74037, NM(493), SITE(110359))}; invoke(t174904, NM(592), SITE(110360), t174905, uint32_t(2)); }); }); double pad3_74039 = ({ double t174907 = (5.0 * num(get(K2_74028, NM(116), SITE(110361)))); (t174907 / num(({ Value t174906 = get(e_74037, NM(493), SITE(110362)); add(t174906, get(K2_74028, NM(587), SITE(110363))); }))); });
if (((less(get(e_74037, NM(174), SITE(110364)), Value(45.0), 1) || (less(get(e_74037, NM(370), SITE(110368)), Value(0.0), 0) ? less(x_74038, Value((num(get(get(K2_74028, NM(476), SITE(110365)), NM(7), SITE(110366))) - pad3_74039)), 0) : less(x_74038, add(get(K2_74028, NM(595), SITE(110367)), Value(pad3_74039)), 1))) || (less(get(e_74037, NM(370), SITE(110372)), Value(0.0), 0) ? less(x_74038, add(get(K2_74028, NM(595), SITE(110369)), Value(900.0)), 1) : less(x_74038, Value((num(get(get(K2_74028, NM(476), SITE(110370)), NM(7), SITE(110371))) - 900.0)), 0)))) {
(void)({ const Value t174908 = get(self, NM(117), SITE(110373)); ({ const Value t174909[] = {i_74036, Value(1.0)}; invoke(t174908, NM(526), SITE(110374), t174909, uint32_t(2)); }); });
} else {
if (((equal(get(e_74037, NM(152), SITE(110375)), TX(906)) && !truthy(get(e_74037, NM(2238), SITE(110376)))) && (std::fabs((num(x_74038) - (num(({ Value t174910 = get(get(K2_74028, NM(476), SITE(110377)), NM(7), SITE(110378)); add(t174910, get(K2_74028, NM(595), SITE(110379))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t174911 = true; set(e_74037, NM(2238), Value(t174911), SITE(110380)); t174911; });
(void)({ const Value t174912 = get(self, NM(1449), SITE(110381)); ({ const Value t174913[] = {made(SHAPE(422), {TX(12060), Value((num(get(e_74037, NM(493), SITE(110382))) * 0.6)), Value(0.0)})}; invoke(t174912, NM(2), SITE(110383), t174913, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// road 76828
Value w12116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74632 = c[0]; Value R6_74633 = c[1]; 
const Value t176638 = K2_74632; needObject(t176638); Value c2_74634 = get(t176638, NM(186), SITE(111770)); Value box11_74635 = get(t176638, NM(476), SITE(111771)); Value right2_74636 = get(t176638, NM(595), SITE(111772)); Value css12_74637 = get(t176638, NM(555), SITE(111773)); Value mixc18_74638 = get(t176638, NM(556), SITE(111774)); Value L5_74639 = get(t176638, NM(207), SITE(111775)); Value here3_74640 = get(t176638, NM(501), SITE(111776)); Value PX_74641 = get(t176638, NM(592), SITE(111777)); Value PY_74642 = get(t176638, NM(593), SITE(111778)); Value world_74643 = get(t176638, NM(500), SITE(111779)); Value WHITE36_74644 = get(t176638, NM(1225), SITE(111780)); Value smear_74645 = get(t176638, NM(645), SITE(111781)); Value W9_74646 = get(self, NM(997), SITE(111782)); Value g_74647 = get(W9_74646, NM(640), SITE(111783));
if (truthy(get(here3_74640, NM(720), SITE(111784)))) {
return undefined;
}
Value wet7_74648 = get(here3_74640, NM(754), SITE(111785)); Value sky3_74649 = ({ const Value t176639[] = {get(L5_74639, NM(579), SITE(111786)), WHITE36_74644, Value((0.18 * num(get(L5_74639, NM(576), SITE(111787)))))}; call(mixc18_74638, undefined, t176639, uint32_t(3)); }); Value hh_74650 = ({ const Value t176640[] = {get(here3_74640, NM(42), SITE(111788)), get(R6_74633, NM(1593), SITE(111789))}; call(PY_74642, undefined, t176640, uint32_t(2)); }); Value hn_74651 = ({ const Value t176641[] = {get(here3_74640, NM(42), SITE(111790)), Value(28.1)}; call(PY_74642, undefined, t176641, uint32_t(2)); });
(void)({ const Value t176642 = TX(241); set(c2_74634, NM(325), t176642, SITE(111791)); t176642; });

if (less(wet7_74648, Value(0.05), 1)) {
{
Value d_74660 = ({ const Value t176643 = c2_74634; ({ const Value t176644[] = {Value(0.0), Value((num(hh_74650) - 3.0)), Value(0.0), add(hn_74651, Value(3.0))}; invoke(t176643, NM(301), SITE(111792), t176644, uint32_t(4)); }); });
double mud_74661 = (1.0 - ({ double t176647 = (0.85 * num(({ const Value t176645 = get(R6_74633, NM(86), SITE(111793)); ({ const Value t176646[] = {Value(function(w12121, "", 2, {}, 2)), Value(0.0)}; invoke(t176645, NM(132), SITE(111794), t176646, uint32_t(2)); }); }))); (t176647 / num(lengthOf(get(R6_74633, NM(86), SITE(111795)), SITE(111796)))); }));
(void)({ const Value t176648 = d_74660; ({ const Value t176649[] = {Value(0.0), ({ const Value t176650[] = {sky3_74649, Value(((0.34 * num(wet7_74648)) * mud_74661))}; call(css12_74637, undefined, t176650, uint32_t(2)); })}; invoke(t176648, NM(45), SITE(111797), t176649, uint32_t(2)); }); });
(void)({ const Value t176651 = d_74660; ({ const Value t176652[] = {Value(1.0), ({ const Value t176653[] = {({ const Value t176654[] = {get(L5_74639, NM(13), SITE(111798)), get(L5_74639, NM(104), SITE(111799)), Value(0.5)}; call(mixc18_74638, undefined, t176654, uint32_t(3)); }), Value(((0.34 * num(wet7_74648)) * mud_74661))}; call(css12_74637, undefined, t176653, uint32_t(2)); })}; invoke(t176651, NM(45), SITE(111800), t176652, uint32_t(2)); }); });
(void)({ Value t176655 = get(R6_74633, NM(1502), SITE(111801)); f12120(t176655, get(R6_74633, NM(1503), SITE(111802)), c2_74634, R6_74633); });
(void)({ const Value t176656 = d_74660; set(c2_74634, NM(27), t176656, SITE(111803)); t176656; });
(void)({ const Value t176657 = c2_74634; invoke(t176657, NM(204), SITE(111804), nullptr, uint32_t(0)); });
double line10_74662 = ((less(get(here3_74640, NM(489), SITE(111807)), Value(0.04), 0) && less(get(here3_74640, NM(1385), SITE(111808)), Value(0.1), 0)) ? ({ Value t176660 = ({ const Value t176658[] = {Value((0.24 - num(get(g_74647, NM(767), SITE(111805))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176658, uint32_t(3)); }); (num(t176660) * num(({ const Value t176659[] = {get(g_74647, NM(767), SITE(111806)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t176659, uint32_t(3)); }))); }) : 0.0);
if (((line10_74662 > 0.03) && less(smear_74645, Value(9.0), 0))) {
{
(void)({ const Value t176663 = ({ const Value t176661[] = {({ const Value t176662[] = {get(R6_74633, NM(1420), SITE(111809)), WHITE36_74644, Value(0.08)}; call(mixc18_74638, undefined, t176662, uint32_t(3)); }), Value((0.7 * line10_74662))}; call(css12_74637, undefined, t176661, uint32_t(2)); }); set(c2_74634, NM(27), t176663, SITE(111810)); t176663; });
for (Walk t176664(({ const Value t176665 = R6_74633; invoke(t176665, NM(1615), SITE(111811), nullptr, uint32_t(0)); })); t176664.next();) { Value z_74665 = t176664.now();
{
(void)f12117(z_74665, 0.3, c2_74634, R6_74633);
(void)({ const Value t176666 = c2_74634; invoke(t176666, NM(204), SITE(111812), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_74647, NM(3174), SITE(111813)), Value(0.05), 1) || less(get(here3_74640, NM(3172), SITE(111814)), Value(0.03), 1))) {
{
(void)({ Value t176667 = get(R6_74633, NM(1502), SITE(111815)); f12120(t176667, get(R6_74633, NM(1503), SITE(111816)), c2_74634, R6_74633); });
(void)({ const Value t176671 = ({ const Value t176668[] = {({ const Value t176669[] = {get(L5_74639, NM(579), SITE(111817)), WHITE36_74644, Value(0.5)}; call(mixc18_74638, undefined, t176669, uint32_t(3)); }), Value(({ double t176670 = (0.16 * num(get(g_74647, NM(3174), SITE(111818)))); (t176670 + (0.22 * num(get(here3_74640, NM(3172), SITE(111819))))); }))}; call(css12_74637, undefined, t176668, uint32_t(2)); }); set(c2_74634, NM(27), t176671, SITE(111820)); t176671; });
(void)({ const Value t176672 = c2_74634; invoke(t176672, NM(204), SITE(111821), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74640, NM(1385), SITE(111822)), Value(0.02), 1)) {
{
Value q2_74666 = ({ const Value t176673[] = {get(here3_74640, NM(1385), SITE(111823)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t176673, uint32_t(3)); }); Value snow2_74667 = ({ const Value t176674[] = {get(L5_74639, NM(104), SITE(111824)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t176675 = (0.22 + (0.16 * num(get(L5_74639, NM(606), SITE(111825))))); (t176675 + (0.62 * num(get(L5_74639, NM(576), SITE(111826))))); }))}; call(mixc18_74638, undefined, t176674, uint32_t(3)); });
(void)({ Value t176676 = get(R6_74633, NM(1502), SITE(111827)); f12120(t176676, get(R6_74633, NM(1503), SITE(111828)), c2_74634, R6_74633); });
(void)({ const Value t176678 = ({ const Value t176677[] = {snow2_74667, Value((0.9 * num(q2_74666)))}; call(css12_74637, undefined, t176677, uint32_t(2)); }); set(c2_74634, NM(27), t176678, SITE(111829)); t176678; });
(void)({ const Value t176679 = c2_74634; invoke(t176679, NM(204), SITE(111830), nullptr, uint32_t(0)); });
Value slush_74668 = ({ const Value t176680[] = {snow2_74667, get(R6_74633, NM(1420), SITE(111831)), Value((0.95 - (0.25 * num(({ const Value t176681[] = {get(here3_74640, NM(1385), SITE(111832)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t176681, uint32_t(3)); })))))}; call(mixc18_74638, undefined, t176680, uint32_t(3)); });
(void)({ const Value t176684 = ({ const Value t176682[] = {slush_74668, Value((0.9 * (1.0 - (0.35 * num(({ const Value t176683[] = {get(here3_74640, NM(1385), SITE(111833)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176683, uint32_t(3)); }))))))}; call(css12_74637, undefined, t176682, uint32_t(2)); }); set(c2_74634, NM(27), t176684, SITE(111834)); t176684; });
for (Walk t176685(({ const Value t176686 = R6_74633; invoke(t176686, NM(1615), SITE(111835), nullptr, uint32_t(0)); })); t176685.next();) { Value z_74669 = t176685.now();
{
(void)f12117(z_74669, 0.24, c2_74634, R6_74633);
(void)({ const Value t176687 = c2_74634; invoke(t176687, NM(204), SITE(111836), nullptr, uint32_t(0)); });
}
}
{
Value grit_74670 = ({ const Value t176688[] = {snow2_74667, ({ const Value t176689 = L5_74639; ({ const Value t176690[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t176689, NM(193), SITE(111837), t176690, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_74638, undefined, t176688, uint32_t(3)); }); Value n3_74671 = get(R6_74633, NM(1416), SITE(111838)); Value dX_74672 = get(R6_74633, NM(1414), SITE(111839));
(void)({ const Value t176692 = ({ const Value t176691[] = {grit_74670, Value((0.34 * num(q2_74666)))}; call(css12_74637, undefined, t176691, uint32_t(2)); }); set(c2_74634, NM(27), t176692, SITE(111840)); t176692; });
(void)({ Value t176693 = Value(function(w12123, "", 1, {R6_74633}, 2)); Value t176694 = Value(function(w12124, "", 1, {R6_74633}, 2)); f12122(t176693, t176694, G.sanded_1837, c2_74634, K2_74632, dX_74672, n3_74671, PX_74641, PY_74642, world_74643); });
(void)({ const Value t176696 = ({ const Value t176695[] = {grit_74670, Value((0.42 * num(q2_74666)))}; call(css12_74637, undefined, t176695, uint32_t(2)); }); set(c2_74634, NM(27), t176696, SITE(111841)); t176696; });
Value some2_74674 = Value(function(w12125, "some2", 1, {world_74643}, 2));
(void)({ Value t176697 = Value(function(w12126, "", 1, {R6_74633}, 2)); f12122(t176697, Value(function(w12127, "", 1, {R6_74633}, 2)), some2_74674, c2_74634, K2_74632, dX_74672, n3_74671, PX_74641, PY_74642, world_74643); });
(void)({ Value t176698 = Value(function(w12128, "", 1, {R6_74633}, 2)); f12122(t176698, Value(function(w12129, "", 1, {R6_74633}, 2)), some2_74674, c2_74634, K2_74632, dX_74672, n3_74671, PX_74641, PY_74642, world_74643); });
}
(void)({ const Value t176701 = ({ const Value t176699[] = {({ const Value t176700[] = {snow2_74667, get(L5_74639, NM(13), SITE(111842)), Value(0.25)}; call(mixc18_74638, undefined, t176700, uint32_t(3)); }), Value((0.5 * num(q2_74666)))}; call(css12_74637, undefined, t176699, uint32_t(2)); }); set(c2_74634, NM(27), t176701, SITE(111843)); t176701; });
(void)({ const Value t176702 = c2_74634; invoke(t176702, NM(119), SITE(111844), nullptr, uint32_t(0)); });
for (Walk t176703(({ Arr* t176705 = array(2); spread(t176705, (truthy(get(K2_74632, NM(366), SITE(111845))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t176705->push(listed({Value(28.4), Value(0.16)})); Value{t176705}; })); t176703.next();) { const Value t176704 = listOf(t176703.now()); Value z_74692 = element(t176704, 0.0); Value up6_74693 = element(t176704, 1.0);
{
double m3_74694 = ({ Value t176706 = get(K2_74632, NM(116), SITE(111846)); (num(t176706) / num(add(z_74692, get(K2_74632, NM(587), SITE(111847))))); });
{ double X_74695 = (std::floor((num(get(K2_74632, NM(498), SITE(111848))) / 2.6)) * 2.6);
for (; ({ double t176708 = X_74695; less(Value(t176708), get(K2_74632, NM(499), SITE(111849)), 0); }); (void)(X_74695 = (X_74695 + 2.6))) {
{
Value h4_74696 = ({ const Value t176709[] = {get(world_74643, NM(492), SITE(111850)), Value((2110.0 + double(i32(num(z_74692)) | i32(0.0)))), Value(Jround((X_74695 / 2.6)))}; call(G.hash_268, undefined, t176709, uint32_t(3)); });
(void)({ const Value t176710 = c2_74634; ({ const Value t176711[] = {({ const Value t176712[] = {Value(({ double t176714 = X_74695; (t176714 + (2.6 * num(({ const Value t176713[] = {get(world_74643, NM(492), SITE(111851)), Value((2112.0 + double(i32(num(z_74692)) | i32(0.0)))), Value(Jround((X_74695 / 2.6)))}; call(G.hash_268, undefined, t176713, uint32_t(3)); })))); })), z_74692}; call(PX_74641, undefined, t176712, uint32_t(2)); }), ({ const Value t176715[] = {({ Value t176718 = ({ const Value t176716 = world_74643; ({ const Value t176717[] = {Value(X_74695)}; invoke(t176716, NM(42), SITE(111852), t176717, uint32_t(1)); }); }); add(t176718, Value((num(up6_74693) * num(h4_74696)))); }), z_74692}; call(PY_74642, undefined, t176715, uint32_t(2)); }), Value(({ double t176719 = ((0.7 + (1.6 * num(h4_74696))) * m3_74694); (t176719 + ((num(smear_74645) * m3_74694) * 0.3)); })), Value(Jmax(0.8, ((num(up6_74693) * num(h4_74696)) * m3_74694)))}; invoke(t176710, NM(120), SITE(111853), t176711, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t176720 = c2_74634; invoke(t176720, NM(204), SITE(111854), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74640, NM(899), SITE(111855)), Value(0.03), 1)) {
{
Value sand3_74697 = ({ const Value t176721 = L5_74639; ({ const Value t176722[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t176721, NM(193), SITE(111856), t176722, uint32_t(1)); }); }); Value z0_74698 = element(get(R6_74633, NM(1503), SITE(111857)), 0.0); double dz__74699 = (num(get(R6_74633, NM(1593), SITE(111858))) - 28.0); double cell3_74700 = 9.0;
(void)({ const Value t176723 = c2_74634; invoke(t176723, NM(119), SITE(111859), nullptr, uint32_t(0)); });
{ double e_74701 = 0.0;
for (; (e_74701 < 7.0); (e_74701 = (e_74701 + 1.0))) {
{
Value z_74702 = add(z0_74698, Value(((dz__74699 * (e_74701 + 0.5)) / 7.0))); double m3_74703 = ({ Value t176725 = get(K2_74632, NM(116), SITE(111860)); (num(t176725) / num(add(z_74702, get(K2_74632, NM(587), SITE(111861))))); }); double run9_74704 = ({ double t176727 = (num(get(self, NM(1300), SITE(111862))) * 0.22); (t176727 * (0.8 + (0.4 * num(({ const Value t176726[] = {Value(2.0), Value(e_74701)}; call(G.hash_268, undefined, t176726, uint32_t(2)); }))))); });
{ double i_74705 = std::floor((num(add(get(K2_74632, NM(498), SITE(111863)), Value(run9_74704))) / cell3_74700));
for (; ({ double t176729 = i_74705; (t176729 <= (num(add(get(K2_74632, NM(499), SITE(111864)), Value(run9_74704))) / cell3_74700)); }); (i_74705 = (i_74705 + 1.0))) {
{
double q2_74706 = ({ double t176731 = (num(({ const Value t176730[] = {get(world_74643, NM(492), SITE(111865)), Value((2120.0 + e_74701)), Value(i_74705)}; call(G.hash_268, undefined, t176730, uint32_t(3)); })) - 1.0); (t176731 + (0.85 * num(get(here3_74640, NM(899), SITE(111866))))); });
if ((q2_74706 < 0.0)) {
continue;
}
double X_74707 = ({ double t176733 = ((i_74705 * cell3_74700) - run9_74704); (t176733 + (cell3_74700 * num(({ const Value t176732[] = {get(world_74643, NM(492), SITE(111867)), Value((2131.0 + (7.0 * e_74701))), Value(i_74705)}; call(G.hash_268, undefined, t176732, uint32_t(3)); })))); }); double l_74708 = ((2.0 + (9.0 * q2_74706)) * (1.0 + (num(smear_74645) * 0.3))); Value x_74709 = ({ const Value t176734[] = {Value(X_74707), z_74702}; call(PX_74641, undefined, t176734, uint32_t(2)); }); Value y_74710 = ({ const Value t176735[] = {({ const Value t176736 = world_74643; ({ const Value t176737[] = {Value(X_74707)}; invoke(t176736, NM(42), SITE(111868), t176737, uint32_t(1)); }); }), z_74702}; call(PY_74642, undefined, t176735, uint32_t(2)); }); double t_74711 = Jmax(0.7, (((0.1 + (0.22 * q2_74706)) * m3_74703) * 0.5));
(void)({ const Value t176738 = c2_74634; ({ const Value t176739[] = {Value((num(x_74709) - (l_74708 * m3_74703))), y_74710}; invoke(t176738, NM(326), SITE(111869), t176739, uint32_t(2)); }); });
(void)({ const Value t176740 = c2_74634; ({ const Value t176741[] = {x_74709, Value((num(y_74710) - t_74711)), add(x_74709, Value(((l_74708 * m3_74703) * 0.6))), y_74710}; invoke(t176740, NM(327), SITE(111870), t176741, uint32_t(4)); }); });
(void)({ const Value t176742 = c2_74634; ({ const Value t176743[] = {x_74709, add(y_74710, Value((t_74711 * 0.8))), Value((num(x_74709) - (l_74708 * m3_74703))), y_74710}; invoke(t176742, NM(327), SITE(111871), t176743, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t176745 = ({ const Value t176744[] = {sand3_74697, Value((0.34 + (0.3 * num(get(here3_74640, NM(899), SITE(111872))))))}; call(css12_74637, undefined, t176744, uint32_t(2)); }); set(c2_74634, NM(27), t176745, SITE(111873)); t176745; });
(void)({ const Value t176746 = c2_74634; invoke(t176746, NM(204), SITE(111874), nullptr, uint32_t(0)); });
{ double i_74712 = 0.0;
for (; (i_74712 < 5.0); (i_74712 = (i_74712 + 1.0))) {
{
double G22_74713 = (50.0 + (35.0 * num(({ const Value t176748[] = {Value(43.0), Value(i_74712)}; call(G.hash_268, undefined, t176748, uint32_t(2)); })))); const Value t176752 = listOf(({ const Value t176749[] = {({ const Value t176750[] = {Value(42.0), Value(i_74712)}; call(G.hash_268, undefined, t176750, uint32_t(2)); }), Value(G22_74713), ({ Value t176751 = get(self, NM(103), SITE(111875)); add(t176751, get(self, NM(1300), SITE(111876))); })}; call(G.pass_2386, undefined, t176749, uint32_t(3)); })); Value d_74714 = element(t176752, 0.0); Value j_74715 = element(t176752, 1.0); double X_74716 = (num(d_74714) - (G22_74713 * 0.35)); Value z_74717 = add(z0_74698, Value((dz__74699 * num(({ const Value t176753[] = {Value(41.0), Value(i_74712), j_74715}; call(G.hash_268, undefined, t176753, uint32_t(3)); }))))); double m3_74718 = ({ Value t176754 = get(K2_74632, NM(116), SITE(111877)); (num(t176754) / num(add(z_74717, get(K2_74632, NM(587), SITE(111878))))); }); Value q2_74719 = ({ const Value t176755[] = {Value(44.0), Value(i_74712), j_74715}; call(G.hash_268, undefined, t176755, uint32_t(3)); });
(void)({ Value t176760 = ({ const Value t176756[] = {add(get(self, NM(103), SITE(111879)), Value(X_74716)), z_74717}; call(PX_74641, undefined, t176756, uint32_t(2)); }); Value t176761 = ({ const Value t176757[] = {({ Value t176758 = add(get(here3_74640, NM(42), SITE(111880)), Value(0.15)); add(t176758, Value((0.2 * num(q2_74719)))); }), z_74717}; call(PY_74642, undefined, t176757, uint32_t(2)); }); double t176762 = ((5.0 + (10.0 * num(q2_74719))) * m3_74718); double t176763 = ((0.3 + (0.4 * num(({ const Value t176759[] = {Value(45.0), Value(i_74712), j_74715}; call(G.hash_268, undefined, t176759, uint32_t(3)); })))) * m3_74718); f2028(c2_74634, t176760, t176761, Value(t176762), Value(t176763), sand3_74697, Value((0.42 * num(get(here3_74640, NM(899), SITE(111881)))))); });
}
} }
}
}
(void)({ const Value t176764 = self; ({ const Value t176765[] = {K2_74632, R6_74633}; invoke(t176764, NM(1979), SITE(111882), t176765, uint32_t(2)); }); });
(void)({ const Value t176766 = self; ({ const Value t176767[] = {K2_74632, R6_74633}; invoke(t176766, NM(567), SITE(111883), t176767, uint32_t(2)); }); });
return undefined;
}
// function 78197
Value w12235(const Call& c) { (void)c;   const Value p_75635 = c.fn->held_()[0]; const Value l_75638 = c.fn->held_()[1];  Value q2_75639 = c[0]; Value n3_75640 = c[1]; 
return ({ const Value t178646 = p_75635; ({ const Value t178647[] = {q2_75639, Value(0.21), Value(({ double t178648 = (less(lengthOf(l_75638, SITE(113236)), Value(1.0), 1) ? 0.135 : 0.09); (t178648 - (num(n3_75640) * 0.085)); })), Value(((less(lengthOf(l_75638, SITE(113237)), Value(1.0), 1) || less(lengthOf(q2_75639, SITE(113238)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4309)}; invoke(t178646, NM(174), SITE(113239), t178647, uint32_t(5)); }); });
}
// function 78694
Value w12315(const Call& c) { (void)c;     Value p3_75865 = c[0]; 
(void)({ const Value t179183 = p3_75865; ({ const Value t179184[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6185), Value(0.05)}; invoke(t179183, NM(117), SITE(113546), t179184, uint32_t(3)); }); });
(void)({ const Value t179185 = p3_75865; ({ const Value t179186[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1840)}; invoke(t179185, NM(61), SITE(113547), t179186, uint32_t(5)); }); });
(void)({ const Value t179187 = p3_75865; ({ const Value t179188[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179187, NM(524), SITE(113548), t179188, uint32_t(5)); }); });
return undefined;
}
// function 80289
Value w12398(const Call& c) { (void)c;   const Value s2_76333 = c.fn->held_()[0];  Value i_76334 = c[0]; 
return ({ const Value t180010[] = {({ const Value t180011 = s2_76333; ({ const Value t180012[] = {i_76334, add(i_76334, Value(2.0))}; invoke(t180011, NM(74), SITE(114116), t180012, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114115)), undefined, t180010, uint32_t(2)); });
}
// squares2 87980
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77800 = c[0]; 
for (Walk t183573(get(K2_77800, NM(450), SITE(116246))); t183573.next();) { Value i_77801 = t183573.now();
if ((equal(get(i_77801, NM(83), SITE(116247)), TX(616)) && equal(get(i_77801, NM(478), SITE(116248)), TX(12339)))) {
{
Value x_77802 = ({ const Value t183574 = K2_77800; ({ const Value t183575[] = {get(i_77801, NM(103), SITE(116249)), Value(66.0)}; invoke(t183574, NM(592), SITE(116250), t183575, uint32_t(2)); }); });
if ((less(x_77802, Value((num(get(get(K2_77800, NM(476), SITE(116251)), NM(7), SITE(116252))) - 260.0)), 1) && less(x_77802, add(get(K2_77800, NM(595), SITE(116253)), Value(260.0)), 0))) {
(void)({ const Value t183576[] = {K2_77800, i_77801}; call(G.foot3_2734, undefined, t183576, uint32_t(2)); });
}
}
}
}
return undefined;
}
// snow 88007
Value w12644(const Call& c) { (void)c;     Value e_77818 = c[0]; 
return Value((less(get(e_77818, NM(613), SITE(116277)), Value(0.5), 1) && less(get(e_77818, NM(65), SITE(116278)), Value(0.6), 0)));
}
// function 88087
Value w12661(const Call& c) { (void)c;   const Value K2_77887 = c.fn->held_()[0]; const Value mat5_77893 = c.fn->held_()[1]; const Value css12_77889 = c.fn->held_()[2]; const Value mixc18_77890 = c.fn->held_()[3]; const Value z_77888 = c.fn->held_()[4]; const Value L5_77891 = c.fn->held_()[5]; const double dark5_77892 = num(c.fn->held_()[6]);  Value q2_77896 = c[0]; 
return (less(get(K2_77887, NM(613), SITE(116299)), Value(0.3), 1) ? f12660(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77889, mixc18_77890, K2_77887, z_77888, L5_77891, dark5_77892) : ({ const Value t183706[] = {({ const Value t183707[] = {({ const Value t183708 = K2_77887; ({ const Value t183709[] = {z_77888, ({ const Value t183710 = L5_77891; ({ const Value t183711[] = {q2_77896}; invoke(t183710, NM(651), SITE(116296), t183711, uint32_t(1)); }); })}; invoke(t183708, NM(372), SITE(116297), t183709, uint32_t(2)); }); }), get(L5_77891, NM(104), SITE(116298)), Value(dark5_77892)}; call(mixc18_77890, undefined, t183707, uint32_t(3)); })}; call(css12_77889, undefined, t183706, uint32_t(1)); }));
}
// chestnuts 88794
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78202 = c[0]; Value q2_78203 = c[1]; Value T6_78204 = c[2]; 
Value P15_78205 = f477(K2_78202, T6_78204, undefined); double glow4_78206 = (0.4 + (0.4 * num(get(get(K2_78202, NM(207), SITE(116674)), NM(65), SITE(116675)))));
(void)({ const Value t184238 = P15_78205; ({ const Value t184239[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t184238, NM(570), SITE(116676), t184239, uint32_t(5)); }); });
(void)({ const Value t184240 = P15_78205; ({ const Value t184241[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t184240, NM(564), SITE(116677), t184241, uint32_t(5)); }); });
(void)({ const Value t184242 = P15_78205; ({ const Value t184243[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t184244 = K2_78202; ({ const Value t184245[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78206)}; invoke(t184244, NM(555), SITE(116678), t184245, uint32_t(2)); }); })}; invoke(t184242, NM(476), SITE(116679), t184243, uint32_t(5)); }); });
(void)({ const Value t184246 = P15_78205; ({ const Value t184247[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t184246, NM(573), SITE(116680), t184247, uint32_t(7)); }); });
(void)({ const Value t184248[] = {P15_78205, TX(12460), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2798, undefined, t184248, uint32_t(7)); });
if (less(get(get(K2_78202, NM(501), SITE(116681)), NM(489), SITE(116682)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t184249[] = {K2_78202, q2_78203, Value((-1.6)), made(SHAPE(1905), {Value(1.0), Value(3.0), TX(12461), TX(1076)})}; call(G.one6_2792, undefined, t184249, uint32_t(4)); });
{ double e_78207 = 0.0;
for (; (e_78207 < 3.0); (e_78207 = (e_78207 + 1.0))) {
(void)({ const Value t184251[] = {K2_78202, q2_78203, Value((3.4 + e_78207)), made(SHAPE(1904), {Value((-1.0)), Value(3.0), TX(11752), ((e_78207 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78207 + 1.0))}; call(G.one6_2792, undefined, t184251, uint32_t(5)); });
} }
return undefined;
}
// function 89166
Value w12785(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78416 = c.fn->held_()[0]; const Value down5_78417 = c.fn->held_()[1]; const Value flat12_78418 = c.fn->held_()[2]; const Value tall2_78419 = c.fn->held_()[3];  Value X_78420 = c[0]; Value z_78421 = c[1]; Value base11_78422 = c[2]; Value k_78423 = c[3]; Value sd_78424 = c[4]; 
double off3_78425 = Jmax(0.0, (num(z_78421) - 36.0)); double n3_78426 = ({ double t184764 = ({ double t184762 = (num(({ const Value t184760[] = {sd_78424, k_78423, Value((num(X_78420) / ((num(z_78421) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t184760, uint32_t(3)); })) * 0.6); (t184762 + (num(({ const Value t184761[] = {sd_78424, add(k_78423, Value(40.0)), Value((num(X_78420) / ((num(z_78421) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t184761, uint32_t(3)); })) * 0.28)); }); (t184764 + (num(({ const Value t184763[] = {sd_78424, add(k_78423, Value(80.0)), Value((num(X_78420) / ((num(z_78421) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t184763, uint32_t(3)); })) * 0.12)); }); Value side8_78427 = ({ const Value t184765[] = {Value(((num(({ const Value t184766[] = {sd_78424, Value(610.0), Value((num(X_78420) / 2600.0))}; call(G.noise_269, undefined, t184766, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t184765, uint32_t(3)); }); Value near15_78428 = add(add(base11_78422, Value(({ double t184768 = ((Jmin(off3_78425, 620.0) * num((less(side8_78427, Value(0.0), 1) ? up6_78416 : down5_78417))) * num(side8_78427)); (t184768 * num(({ const Value t184767[] = {Value(off3_78425), Value(0.0), flat12_78418}; call(G.ease_267, undefined, t184767, uint32_t(3)); }))); }))), Value(((off3_78425 * 0.035) * n3_78426)));
if (less(z_78421, Value(500.0), 0)) {
return near15_78428;
}
Value open11_78429 = ({ const Value t184769[] = {({ const Value t184770[] = {sd_78424, add(Value(614.0), k_78423), Value((num(X_78420) / (num(z_78421) * 1.5)))}; call(G.noise_269, undefined, t184770, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t184769, uint32_t(3)); }); double r4_78430 = (1.0 - std::fabs(num(({ const Value t184771[] = {sd_78424, k_78423, Value((num(X_78420) / ((num(z_78421) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t184771, uint32_t(3)); })))); double far8_78431 = ({ Value t184774 = add(base11_78422, Value((({ double t184772 = (num(z_78421) * num(tall2_78419)); (t184772 * (0.28 + (0.72 * num(open11_78429)))); }) * ((0.45 + ((0.55 * r4_78430) * r4_78430)) + (0.22 * n3_78426))))); (num(t184774) - (less(side8_78427, Value(0.0), 0) ? ({ double t184773 = (num(down5_78417) * 260.0); (t184773 * (-num(side8_78427))); }) : 0.0)); });
return ({ const Value t184775[] = {near15_78428, Value(far8_78431), ({ const Value t184776[] = {Value(std::log(num(z_78421))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t184776, uint32_t(3)); })}; call(G.mix3_265, undefined, t184775, uint32_t(3)); });
}
// head4 89763
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78659 = c[0]; Value x_78660 = c[1]; Value y_78661 = c[2]; Value r4_78662 = c[3]; Value n3_78663 = c[4]; 
Value l_78664 = Value(array());
{ double e_78665 = 0.0;
for (; less(Value(e_78665), n3_78663, 0); (e_78665 = (e_78665 + 1.0))) {
{
double a2_78666 = ({ double t185213 = (e_78665 / num(n3_78663)); (t185213 * G.TAU36_2817); }); double k_78667 = (num(r4_78662) * ({ double t185215 = (truthy(double(i32(e_78665) & i32(1.0))) ? 0.8 : 1.04); (t185215 + (0.14 * (num(({ const Value t185214[] = {s2_78659, Value(e_78665), n3_78663}; call(G.hash_268, undefined, t185214, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t185216 = l_78664; ({ const Value t185217[] = {listed({add(x_78660, Value((std::cos(a2_78666) * k_78667))), Value(Jmax(0.02, num(add(y_78661, Value(((std::sin(a2_78666) * k_78667) * 0.8))))))})}; invoke(t185216, NM(2), SITE(117241), t185217, uint32_t(1)); }); });
}
} }
return l_78664;
}
// function 90216
Value w12867(const Call& c) { (void)c;   const Value K2_78743 = c.fn->held_()[0]; const Value z_78745 = c.fn->held_()[1];  Value X_78751 = c[0]; 
return ({ const Value t185336 = get(K2_78743, NM(104), SITE(117268)); ({ const Value t185337[] = {X_78751, z_78745}; invoke(t185336, NM(81), SITE(117269), t185337, uint32_t(2)); }); });
}
// trailers 90567
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78945 = c[0]; Value i_78946 = c[1]; Value T6_78947 = c[2]; 
const Value t186066 = T6_78947; needObject(t186066); Value r4_78948 = get(t186066, NM(61), SITE(117703)); Value P15_78949 = ({ const Value t186067[] = {K2_78945, get(T6_78947, NM(477), SITE(117704)), add(get(T6_78947, NM(8), SITE(117705)), Value(1.0)), get(T6_78947, NM(302), SITE(117706)), get(T6_78947, NM(49), SITE(117707))}; call(G.pen4_2825, undefined, t186067, uint32_t(5)); }); Value mat5_78950 = ({ const Value t186068[] = {K2_78945}; call(G.near5_2823, undefined, t186068, uint32_t(1)); }); const Value t186069 = K2_78945; needObject(t186069); Value c2_78951 = get(t186069, NM(186), SITE(117708)); Value L5_78952 = get(t186069, NM(207), SITE(117709)); Value silver_78953 = listed({({ const Value t186070[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_78950, undefined, t186070, uint32_t(1)); }), ({ const Value t186071[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_78950, undefined, t186071, uint32_t(1)); }), ({ const Value t186072[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_78950, undefined, t186072, uint32_t(1)); })});
(void)({ const double t186073 = 1.0; set(c2_78951, NM(290), Value(t186073), SITE(117710)); t186073; });
{ double j_78958 = 0.0;
for (; (j_78958 < 3.0); (j_78958 = (j_78958 + 1.0))) {
{
double a2_78959 = ((-17.0) + (j_78958 * 13.0)); double w_78960 = (6.6 + (1.4 * num(({ const Value t186075[] = {Value(j_78958)}; call(r4_78948, undefined, t186075, uint32_t(1)); }))));
(void)({ const Value t186076 = P15_78949; ({ const Value t186077[] = {Value((a2_78959 + (w_78960 * 0.5))), Value(0.36), Value(0.36), ({ const Value t186078[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_78950, undefined, t186078, uint32_t(1)); }), Value(true)}; invoke(t186076, NM(349), SITE(117711), t186077, uint32_t(5)); }); });
(void)({ const Value t186079 = c2_78951; invoke(t186079, NM(119), SITE(117712), nullptr, uint32_t(0)); });
Value X_78961 = get(P15_78949, NM(477), SITE(117713)); Value Y_78962 = get(P15_78949, NM(560), SITE(117714));
(void)({ const Value t186080 = c2_78951; ({ const Value t186081[] = {({ const Value t186082[] = {Value(a2_78959)}; call(X_78961, undefined, t186082, uint32_t(1)); }), ({ const Value t186083[] = {Value(0.6)}; call(Y_78962, undefined, t186083, uint32_t(1)); })}; invoke(t186080, NM(326), SITE(117715), t186081, uint32_t(2)); }); });
(void)({ const Value t186084 = c2_78951; ({ const Value t186085[] = {({ const Value t186086[] = {Value((a2_78959 - 0.5))}; call(X_78961, undefined, t186086, uint32_t(1)); }), ({ const Value t186087[] = {Value(2.7)}; call(Y_78962, undefined, t186087, uint32_t(1)); }), ({ const Value t186088[] = {Value((a2_78959 + 1.5))}; call(X_78961, undefined, t186088, uint32_t(1)); }), ({ const Value t186089[] = {Value(2.85)}; call(Y_78962, undefined, t186089, uint32_t(1)); })}; invoke(t186084, NM(327), SITE(117716), t186085, uint32_t(4)); }); });
(void)({ const Value t186090 = c2_78951; ({ const Value t186091[] = {({ const Value t186092[] = {Value(((a2_78959 + w_78960) - 1.5))}; call(X_78961, undefined, t186092, uint32_t(1)); }), ({ const Value t186093[] = {Value(2.85)}; call(Y_78962, undefined, t186093, uint32_t(1)); })}; invoke(t186090, NM(276), SITE(117717), t186091, uint32_t(2)); }); });
(void)({ const Value t186094 = c2_78951; ({ const Value t186095[] = {({ const Value t186096[] = {Value(((a2_78959 + w_78960) + 0.5))}; call(X_78961, undefined, t186096, uint32_t(1)); }), ({ const Value t186097[] = {Value(2.7)}; call(Y_78962, undefined, t186097, uint32_t(1)); }), ({ const Value t186098[] = {Value((a2_78959 + w_78960))}; call(X_78961, undefined, t186098, uint32_t(1)); }), ({ const Value t186099[] = {Value(0.6)}; call(Y_78962, undefined, t186099, uint32_t(1)); })}; invoke(t186094, NM(327), SITE(117718), t186095, uint32_t(4)); }); });
(void)({ const Value t186100 = c2_78951; invoke(t186100, NM(277), SITE(117719), nullptr, uint32_t(0)); });
(void)({ const Value t186101 = element(silver_78953, j_78958); set(c2_78951, NM(27), t186101, SITE(117720)); t186101; });
(void)({ const Value t186102 = c2_78951; invoke(t186102, NM(204), SITE(117721), nullptr, uint32_t(0)); });
(void)({ const Value t186103 = get(T6_78947, NM(49), SITE(117722)); set(c2_78951, NM(289), t186103, SITE(117723)); t186103; });
(void)({ const Value t186104 = c2_78951; invoke(t186104, NM(291), SITE(117724), nullptr, uint32_t(0)); });
(void)({ const Value t186105 = P15_78949; ({ const Value t186106[] = {listed({listed({listed({Value((a2_78959 - 0.1)), Value(1.1)}), listed({Value(((a2_78959 + w_78960) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_78959 + (w_78960 * 0.3))), Value(0.6)}), listed({Value((a2_78959 + (w_78960 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_78959 + (w_78960 * 0.72))), Value(0.6)}), listed({Value((a2_78959 + (w_78960 * 0.72))), Value(2.8)})})}), ({ const Value t186107 = K2_78945; ({ const Value t186108[] = {G.BLACK9_2820, Value(0.2)}; invoke(t186107, NM(555), SITE(117725), t186108, uint32_t(2)); }); }), Value(0.7)}; invoke(t186105, NM(210), SITE(117726), t186106, uint32_t(3)); }); });
(void)({ const Value t186109 = P15_78949; ({ const Value t186110[] = {Value((a2_78959 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186111[] = {K2_78945, ({ const Value t186112[] = {Value((10.0 + j_78958))}; call(r4_78948, undefined, t186112, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186111, uint32_t(2)); })}; invoke(t186109, NM(476), SITE(117727), t186110, uint32_t(5)); }); });
(void)({ const Value t186113 = P15_78949; ({ const Value t186114[] = {Value((a2_78959 + (w_78960 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186115[] = {({ Value t186116 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186116, j_78958); })}; call(mat5_78950, undefined, t186115, uint32_t(1)); })}; invoke(t186113, NM(476), SITE(117728), t186114, uint32_t(5)); }); });
(void)({ const Value t186117 = P15_78949; ({ const Value t186118[] = {Value((a2_78959 + (w_78960 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186119[] = {K2_78945, ({ const Value t186120[] = {Value((14.0 + j_78958))}; call(r4_78948, undefined, t186120, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186119, uint32_t(2)); })}; invoke(t186117, NM(476), SITE(117729), t186118, uint32_t(5)); }); });
(void)({ const Value t186121 = P15_78949; ({ const Value t186122[] = {Value(((a2_78959 + w_78960) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186123[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_78950, undefined, t186123, uint32_t(1)); }), Value(false)}; invoke(t186121, NM(476), SITE(117730), t186122, uint32_t(6)); }); });
if ((j_78958 < 2.0)) {
{
(void)({ const Value t186124 = P15_78949; ({ const Value t186125[] = {listed({listed({Value((a2_78959 + (w_78960 * 0.36))), Value(2.55)}), listed({Value(((a2_78959 + (w_78960 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_78959 + w_78960) + 0.6)), Value(2.5)}), listed({Value(((a2_78959 + w_78960) + 1.0)), Value(2.15)})}), ({ const Value t186126[] = {({ Value t186127 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186127, j_78958); })}; call(mat5_78950, undefined, t186126, uint32_t(1)); })}; invoke(t186124, NM(562), SITE(117731), t186125, uint32_t(2)); }); });
(void)({ const Value t186128 = P15_78949; ({ const Value t186129[] = {listed({listed({listed({Value(((a2_78959 + w_78960) + 0.9)), Value(2.2)}), listed({Value(((a2_78959 + w_78960) + 0.9)), Value(0.0)})})})}; invoke(t186128, NM(210), SITE(117732), t186129, uint32_t(1)); }); });
}
}
}
} }
Value l_78954 = Value(array()); Value bulbs2_78955 = Value(array());
{ double j_78963 = 0.0;
for (; (j_78963 < 3.0); (j_78963 = (j_78963 + 1.0))) {
{
double a2_78964 = ((-17.0) + (j_78963 * 13.0)); double b_78965 = (a2_78964 + 13.0);
{ double e_78966 = 0.0;
for (; (e_78966 <= 8.0); (e_78966 = (e_78966 + 1.0))) {
{
double u_78967 = (e_78966 / 8.0); double y_78968 = (4.3 - (1.1 * std::sin((u_78967 * M_PI))));
(void)({ const Value t186132 = l_78954; ({ const Value t186133[] = {listed({({ const Value t186134[] = {Value(a2_78964), Value(b_78965), Value(u_78967)}; call(G.mix3_265, undefined, t186134, uint32_t(3)); }), Value(y_78968)})}; invoke(t186132, NM(2), SITE(117733), t186133, uint32_t(1)); }); });
(void)({ const Value t186135 = bulbs2_78955; ({ const Value t186136[] = {listed({({ const Value t186137[] = {Value(a2_78964), Value(b_78965), Value(u_78967)}; call(G.mix3_265, undefined, t186137, uint32_t(3)); }), Value((y_78968 - 0.14)), Value(({ double t186138 = e_78966; (t186138 + (j_78963 * 9.0)); }))})}; invoke(t186135, NM(2), SITE(117734), t186136, uint32_t(1)); }); });
}
} }
(void)({ const Value t186139 = P15_78949; ({ const Value t186140[] = {listed({listed({listed({Value(a2_78964), Value(0.0)}), listed({Value(a2_78964), Value(4.3)})})})}; invoke(t186139, NM(210), SITE(117735), t186140, uint32_t(1)); }); });
}
} }
(void)({ const Value t186141 = P15_78949; ({ const Value t186142[] = {listed({l_78954}), ({ const Value t186143 = K2_78945; ({ const Value t186144[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186143, NM(555), SITE(117736), t186144, uint32_t(2)); }); }), Value(0.7)}; invoke(t186141, NM(210), SITE(117737), t186142, uint32_t(3)); }); });
if (less(get(L5_78952, NM(65), SITE(117738)), Value(0.01), 1)) {
for (Walk t186145(bulbs2_78955); t186145.next();) { const Value t186146 = listOf(t186145.now()); Value a2_78969 = element(t186146, 0.0); Value b_78970 = element(t186146, 1.0); Value e_78971 = element(t186146, 2.0);
{
(void)({ const Value t186150 = ({ const Value t186147 = K2_78945; ({ const Value t186148[] = {({ Value t186149 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186149, Jmod(num(e_78971), 3.0)); }), get(L5_78952, NM(65), SITE(117739))}; invoke(t186147, NM(555), SITE(117740), t186148, uint32_t(2)); }); }); set(c2_78951, NM(27), t186150, SITE(117741)); t186150; });
(void)({ const Value t186151 = c2_78951; ({ const Value t186152[] = {Value((num(({ const Value t186153 = P15_78949; ({ const Value t186154[] = {a2_78969}; invoke(t186153, NM(477), SITE(117742), t186154, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186155 = P15_78949; ({ const Value t186156[] = {b_78970}; invoke(t186155, NM(560), SITE(117743), t186156, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186151, NM(46), SITE(117744), t186152, uint32_t(4)); }); });
}
}
}
Value pink_78956 = ({ const Value t186157[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_78950, undefined, t186157, uint32_t(1)); });
for (Walk t186158(listed({Value(21.6), Value(23.0)})); t186158.next();) { Value a2_78972 = t186158.now();
{
(void)({ const Value t186159 = P15_78949; ({ const Value t186160[] = {listed({listed({listed({a2_78972, Value(0.0)}), listed({a2_78972, Value(0.6)})})})}; invoke(t186159, NM(210), SITE(117745), t186160, uint32_t(1)); }); });
(void)({ const Value t186161 = P15_78949; ({ const Value t186162[] = {listed({listed({Value((num(a2_78972) - 0.32)), Value(0.62)}), listed({add(a2_78972, Value(0.1)), Value(0.9)}), listed({add(a2_78972, Value(0.26)), Value(0.74)}), listed({add(a2_78972, Value(0.06)), Value(0.56)})}), pink_78956, Value(false)}; invoke(t186161, NM(562), SITE(117746), t186162, uint32_t(3)); }); });
(void)({ const Value t186163 = P15_78949; ({ const Value t186164[] = {listed({listed({listed({add(a2_78972, Value(0.2)), Value(0.74)}), listed({add(a2_78972, Value(0.34)), Value(1.02)}), listed({add(a2_78972, Value(0.22)), Value(1.18)}), listed({add(a2_78972, Value(0.4)), Value(1.12)})})}), pink_78956, Value(1.3)}; invoke(t186163, NM(210), SITE(117747), t186164, uint32_t(3)); }); });
}
}
double camp2_78957 = ({ Value t186168 = ({ const Value t186165[] = {K2_78945, ({ const Value t186166[] = {Value(66.0)}; call(r4_78948, undefined, t186166, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2859, undefined, t186165, uint32_t(4)); }); (num(t186168) * (1.0 - num(({ const Value t186167[] = {get(get(K2_78945, NM(501), SITE(117748)), NM(489), SITE(117749)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186167, uint32_t(3)); })))); });
(void)({ const Value t186169[] = {K2_78945, Value(camp2_78957), Value(function(w12892, "", 0, {i_78946, K2_78945, P15_78949, T6_78947, L5_78952}, 2))}; call(G.shown_2860, undefined, t186169, uint32_t(3)); });
(void)({ const Value t186170[] = {K2_78945, Value(((1.0 - num(({ const Value t186171[] = {K2_78945, ({ const Value t186172[] = {Value(66.0)}; call(r4_78948, undefined, t186172, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2859, undefined, t186171, uint32_t(4)); }))) * (1.0 - camp2_78957))), Value(function(w12893, "", 0, {K2_78945, i_78946}, 2))}; call(G.shown_2860, undefined, t186170, uint32_t(3)); });
return undefined;
}
// hogans 90722
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79028 = c[0]; Value i_79029 = c[1]; Value T6_79030 = c[2]; 
const Value t186428 = T6_79030; needObject(t186428); Value r4_79031 = get(t186428, NM(61), SITE(117919)); Value P15_79032 = ({ const Value t186429[] = {K2_79028, get(T6_79030, NM(477), SITE(117920)), add(get(T6_79030, NM(8), SITE(117921)), Value(1.0)), get(T6_79030, NM(302), SITE(117922)), get(T6_79030, NM(49), SITE(117923))}; call(G.pen4_2825, undefined, t186429, uint32_t(5)); }); Value earth2_79033 = ({ const Value t186430 = T6_79030; ({ const Value t186431[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t186430, NM(559), SITE(117924), t186431, uint32_t(1)); }); }); Value wood5_79034 = ({ const Value t186432 = T6_79030; ({ const Value t186433[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t186432, NM(559), SITE(117925), t186433, uint32_t(1)); }); });
(void)({ const double t186434 = 0.9; set(get(K2_79028, NM(186), SITE(117926)), NM(290), Value(t186434), SITE(117927)); t186434; });
for (Walk t186435(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t186435.next();) { const Value t186436 = listOf(t186435.now()); Value a2_79035 = element(t186436, 0.0); Value k_79036 = element(t186436, 1.0);
{
(void)({ const Value t186437 = P15_79032; ({ const Value t186438[] = {listed({listed({Value((num(a2_79035) - (3.4 * num(k_79036)))), Value(0.0)}), listed({Value((num(a2_79035) - (3.2 * num(k_79036)))), Value((2.1 * num(k_79036)))}), listed({add(a2_79035, Value((3.2 * num(k_79036)))), Value((2.1 * num(k_79036)))}), listed({add(a2_79035, Value((3.4 * num(k_79036)))), Value(0.0)})}), wood5_79034}; invoke(t186437, NM(562), SITE(117928), t186438, uint32_t(2)); }); });
(void)({ const Value t186439 = P15_79032; ({ const Value t186440[] = {({ const Value t186441 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t186442[] = {Value(function(w12905, "", 1, {a2_79035, k_79036}, 2))}; invoke(t186441, NM(16), SITE(117929), t186442, uint32_t(1)); }); }), ({ const Value t186443 = K2_79028; ({ const Value t186444[] = {G.BLACK9_2820, Value(0.22)}; invoke(t186443, NM(555), SITE(117930), t186444, uint32_t(2)); }); }), Value(0.7)}; invoke(t186439, NM(210), SITE(117931), t186440, uint32_t(3)); }); });
(void)({ const Value t186445 = P15_79032; ({ const Value t186446[] = {listed({listed({Value((num(a2_79035) - (3.7 * num(k_79036)))), Value((2.0 * num(k_79036)))}), listed({Value((num(a2_79035) - (2.2 * num(k_79036)))), Value((3.4 * num(k_79036)))}), listed({a2_79035, Value((3.9 * num(k_79036)))}), listed({add(a2_79035, Value((2.2 * num(k_79036)))), Value((3.4 * num(k_79036)))}), listed({add(a2_79035, Value((3.7 * num(k_79036)))), Value((2.0 * num(k_79036)))})}), earth2_79033}; invoke(t186445, NM(562), SITE(117932), t186446, uint32_t(2)); }); });
(void)({ const Value t186447 = P15_79032; ({ const Value t186448[] = {add(a2_79035, Value((0.6 * num(k_79036)))), Value(0.0), Value((1.0 * num(k_79036))), Value((1.7 * num(k_79036))), ({ const Value t186449 = T6_79030; ({ const Value t186450[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t186449, NM(559), SITE(117933), t186450, uint32_t(1)); }); })}; invoke(t186447, NM(476), SITE(117934), t186448, uint32_t(5)); }); });
(void)({ const Value t186451 = P15_79032; ({ const Value t186452[] = {listed({listed({listed({Value((num(a2_79035) - 0.2)), Value((3.9 * num(k_79036)))}), listed({Value((num(a2_79035) - 0.2)), Value((4.7 * num(k_79036)))})})})}; invoke(t186451, NM(210), SITE(117935), t186452, uint32_t(1)); }); });
if ((less(({ const Value t186453[] = {Value(5.0)}; call(r4_79031, undefined, t186453, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79028, NM(501), SITE(117936)), NM(490), SITE(117937)), Value(16.0), 0))) {
{ double e_79038 = 0.0;
for (; (e_79038 < 4.0); (e_79038 = (e_79038 + 1.0))) {
{
Value u_79039 = ({ Value t186455 = get(K2_79028, NM(502), SITE(117938)); f417(t186455, 0.12, e_79038, Value(4.0), undefined); });
(void)({ Value t186465 = get(K2_79028, NM(186), SITE(117939)); Value t186466 = ({ const Value t186456 = P15_79032; ({ const Value t186457[] = {Value(({ double t186458 = (num(a2_79035) - 0.2); (t186458 + (num(u_79039) * 3.0)); }))}; invoke(t186456, NM(477), SITE(117940), t186457, uint32_t(1)); }); }); Value t186467 = ({ const Value t186459 = P15_79032; ({ const Value t186460[] = {Value(({ double t186461 = (4.8 * num(k_79036)); (t186461 + (num(u_79039) * 3.4)); }))}; invoke(t186459, NM(560), SITE(117941), t186460, uint32_t(1)); }); }); double t186468 = ({ double t186462 = (0.25 + (0.6 * num(u_79039))); (t186462 * num(get(P15_79032, NM(302), SITE(117942)))); }); Value t186469 = ({ const Value t186463 = K2_79028; ({ const Value t186464[] = {get(get(K2_79028, NM(207), SITE(117943)), NM(579), SITE(117944)), G.WHITE11_2818, Value(0.3)}; invoke(t186463, NM(556), SITE(117945), t186464, uint32_t(3)); }); }); f425(t186465, t186466, t186467, t186468, t186469, Value((0.44 * (1.0 - num(u_79039)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t186470 = P15_79032; ({ const Value t186471[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t186472 = T6_79030; ({ const Value t186473[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t186472, NM(559), SITE(117946), t186473, uint32_t(1)); }); })}; invoke(t186470, NM(476), SITE(117947), t186471, uint32_t(5)); }); });
(void)({ const Value t186474 = P15_79032; ({ const Value t186475[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t186476 = T6_79030; ({ const Value t186477[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t186476, NM(559), SITE(117948), t186477, uint32_t(1)); }); })}; invoke(t186474, NM(562), SITE(117949), t186475, uint32_t(2)); }); });
(void)({ const Value t186478 = P15_79032; ({ const Value t186479[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186480[] = {K2_79028, Value(0.1)}; call(G.pane6_2824, undefined, t186480, uint32_t(2)); })}; invoke(t186478, NM(476), SITE(117950), t186479, uint32_t(5)); }); });
(void)({ const Value t186481 = P15_79032; ({ const Value t186482[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186483 = T6_79030; ({ const Value t186484[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t186483, NM(559), SITE(117951), t186484, uint32_t(1)); }); })}; invoke(t186481, NM(476), SITE(117952), t186482, uint32_t(5)); }); });
(void)({ const Value t186485 = P15_79032; ({ const Value t186486[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186487[] = {K2_79028, Value(0.4)}; call(G.pane6_2824, undefined, t186487, uint32_t(2)); })}; invoke(t186485, NM(476), SITE(117953), t186486, uint32_t(5)); }); });
(void)({ const Value t186488[] = {K2_79028, i_79029, Value((num(get(i_79029, NM(493), SITE(117954))) - 3.0)), listed({listed({Value(24.0), TX(1735), TX(12519), Value((-1.0))})})}; call(G.cars_2858, undefined, t186488, uint32_t(4)); });
{ Box* e_79040 = box(Value(0.0));
for (bool t186489 = false;; t186489 = true) { if (t186489) { e_79040 = box(e_79040->v); (e_79040->v = Value((num(e_79040->v) + 1.0)));
 } if (!less(e_79040->v, Value(5.0), 0)) break;
(void)({ const Value t186490[] = {K2_79028, Value((1.0 - num(({ const Value t186491[] = {K2_79028, ({ const Value t186492[] = {add(Value(64.0), e_79040->v)}; call(r4_79031, undefined, t186492, uint32_t(1)); })}; call(G.night__2859, undefined, t186491, uint32_t(2)); })))), Value(function(w12906, "", 0, {K2_79028, i_79029, Value(reinterpret_cast<uint64_t>(e_79040), 0), r4_79031}, 2))}; call(G.shown_2860, undefined, t186490, uint32_t(3)); });
} }
return undefined;
}
// sierra 91438
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79461 = c[0]; Value X_79462 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t187720[] = {sd_79461, Value(1428.0), Value((num(X_79462) / 3200.0))}; call(G.noise_269, undefined, t187720, uint32_t(3)); })))));
}
// lightLine 91891
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79640 = c[0]; Value P15_79641 = c[1]; Value l_79642 = c[2]; Value q2_79643 = c[3]; Value t187918 = c[4]; if (t187918.undef()) t187918 = Value(1.6); Value w_79644 = t187918; 
if (equal(Value(kindOf(q2_79643)), TX(1960))) {
return ({ ({ const bool t187920 = less(get(get(K2_79640, NM(207), SITE(118866)), NM(65), SITE(118867)), Value(0.02), 0); t187920 ? Value(t187920) : ({ const Value t187919[] = {K2_79640, P15_79641, Value(function(w13028, "", 2, {l_79642, q2_79643, w_79644}, 2))}; call(G.alive_2608, undefined, t187919, uint32_t(3)); }); }); undefined; });
}
Value d_79645 = get(get(K2_79640, NM(207), SITE(118868)), NM(65), SITE(118869));
if (less(d_79645, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t187921 = P15_79641; ({ const Value t187922[] = {l_79642, ({ const Value t187923 = K2_79640; ({ const Value t187924[] = {q2_79643, Value((0.24 * num(d_79645)))}; invoke(t187923, NM(555), SITE(118870), t187924, uint32_t(2)); }); }), Value((num(w_79644) * 3.0))}; invoke(t187921, NM(210), SITE(118871), t187922, uint32_t(3)); }); });
(void)({ const Value t187925 = P15_79641; ({ const Value t187926[] = {l_79642, ({ const Value t187927 = K2_79640; ({ const Value t187928[] = {({ const Value t187929 = K2_79640; ({ const Value t187930[] = {q2_79643, G.WHITE3_1156, Value(0.3)}; invoke(t187929, NM(556), SITE(118872), t187930, uint32_t(3)); }); }), Value((0.92 * num(d_79645)))}; invoke(t187927, NM(555), SITE(118873), t187928, uint32_t(2)); }); }), w_79644}; invoke(t187925, NM(210), SITE(118874), t187926, uint32_t(3)); }); });
return undefined;
}
// day4 92321
Value w13056(const Call& c) { (void)c;     Value e_79754 = c[0]; 
return Value(less(get(e_79754, NM(65), SITE(119028)), Value(0.6), 0));
}
// species 92746
Value w13081(const Call& c) { (void)c;     Value r4_79790 = c[0]; 
return (less(r4_79790, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// marina 94092
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80377 = c[0]; Value i_80378 = c[1]; Value T6_80379 = c[2]; 
Value o_80380 = ({ const Value t189567[] = {K2_80377, i_80378, T6_80379, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t189567, uint32_t(5)); });
if (!truthy(o_80380)) {
return undefined;
}
Value P15_80381 = ({ const Value t189568[] = {K2_80377, get(o_80380, NM(790), SITE(119878)), made(SHAPE(963), {Value(Jmax(1.0, (2.6 / num(get(o_80380, NM(302), SITE(119879))))))})}; call(G.kit3_2978, undefined, t189568, uint32_t(3)); });
(void)({ const Value t189569 = P15_80381; ({ const Value t189570[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t189569, NM(476), SITE(119880), t189570, uint32_t(5)); }); });
{ double e_80382 = 0.0;
for (; (e_80382 < 3.0); (e_80382 = (e_80382 + 1.0))) {
{
double a2_80383 = ((-44.0) + (e_80382 * 19.0));
(void)({ const Value t189572 = P15_80381; ({ const Value t189573[] = {({ const Value t189574 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t189575[] = {Value(function(w13187, "", 1, {Value(a2_80383)}, 2))}; invoke(t189574, NM(16), SITE(119881), t189575, uint32_t(1)); }); }), get(P15_80381, NM(190), SITE(119882)), Value(1.0)}; invoke(t189572, NM(210), SITE(119883), t189573, uint32_t(3)); }); });
(void)({ const Value t189576 = P15_80381; ({ const Value t189577[] = {listed({listed({Value((a2_80383 - 1.0)), Value(4.0)}), listed({Value((a2_80383 + 8.4)), Value(5.2)}), listed({Value((a2_80383 + 17.8)), Value(4.0)}), listed({Value((a2_80383 + 17.8)), Value(3.6)}), listed({Value((a2_80383 - 1.0)), Value(3.6)})}), ({ const Value t189578 = P15_80381; ({ const Value t189579[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t189578, NM(565), SITE(119884), t189579, uint32_t(1)); }); })}; invoke(t189576, NM(562), SITE(119885), t189577, uint32_t(2)); }); });
{ double q2_80385 = 0.0;
for (; (q2_80385 < 3.0); (q2_80385 = (q2_80385 + 1.0))) {
{
double b_80386 = ((a2_80383 + 0.6) + (q2_80385 * 5.7)); double h4_80387 = (0.9 + (0.3 * num(({ const Value t189581[] = {get(i_80378, NM(492), SITE(119886)), Value(e_80382), Value(q2_80385)}; call(G.hash_268, undefined, t189581, uint32_t(3)); }))));
(void)({ const Value t189582 = P15_80381; ({ const Value t189583[] = {listed({listed({Value(b_80386), Value(0.1)}), listed({Value((b_80386 - 0.2)), Value(h4_80387)}), listed({Value((b_80386 + 3.4)), Value(h4_80387)}), listed({Value((b_80386 + 4.8)), Value(0.8)}), listed({Value((b_80386 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189582, NM(562), SITE(119887), t189583, uint32_t(2)); }); });
(void)({ const Value t189584 = P15_80381; ({ const Value t189585[] = {listed({listed({Value((b_80386 + 0.9)), Value(h4_80387)}), listed({Value((b_80386 + 1.3)), Value((h4_80387 + 0.8))}), listed({Value((b_80386 + 2.8)), Value((h4_80387 + 0.7))}), listed({Value((b_80386 + 3.4)), Value(h4_80387)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t189584, NM(562), SITE(119888), t189585, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t189586 = P15_80381; ({ const Value t189587[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t189586, NM(476), SITE(119889), t189587, uint32_t(5)); }); });
(void)({ const Value t189588 = P15_80381; ({ const Value t189589[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t189588, NM(476), SITE(119890), t189589, uint32_t(5)); }); });
(void)({ const Value t189590 = P15_80381; ({ const Value t189591[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80378, NM(492), SITE(119891)), made(SHAPE(518), {Value(0.9)})}; invoke(t189590, NM(569), SITE(119892), t189591, uint32_t(10)); }); });
(void)({ const Value t189592 = P15_80381; ({ const Value t189593[] = {TX(12866), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189592, NM(39), SITE(119893), t189593, uint32_t(5)); }); });
{ double e_80388 = 0.0;
for (; (e_80388 < 6.0); (e_80388 = (e_80388 + 1.0))) {
(void)({ const Value t189595 = P15_80381; ({ const Value t189596[] = {Value((17.0 + (e_80388 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t189595, NM(133), SITE(119894), t189596, uint32_t(4)); }); });
} }
for (Walk t189597(listed({Value(36.0), Value(41.0)})); t189597.next();) { Value a2_80389 = t189597.now();
(void)({ const Value t189598 = P15_80381; ({ const Value t189599[] = {listed({listed({listed({a2_80389, Value(0.0)}), listed({a2_80389, Value(11.0)})}), listed({listed({a2_80389, Value(2.0)}), listed({add(a2_80389, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t189598, NM(210), SITE(119895), t189599, uint32_t(3)); }); });
}
(void)({ const Value t189600 = P15_80381; ({ const Value t189601[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t189600, NM(562), SITE(119896), t189601, uint32_t(2)); }); });
(void)({ const Value t189602 = P15_80381; ({ const Value t189603[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189602, NM(562), SITE(119897), t189603, uint32_t(2)); }); });
(void)({ const Value t189604[] = {K2_80377, P15_80381, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1168, undefined, t189604, uint32_t(5)); });
(void)({ const double t189605 = 1.0; set(get(K2_80377, NM(186), SITE(119898)), NM(30), Value(t189605), SITE(119899)); t189605; });
return undefined;
}
// lakeanglers 95485
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81261 = c[0]; Value q2_81262 = c[1]; Value T6_81263 = c[2]; 
if (!truthy(({ const Value t191897[] = {K2_81261, q2_81262}; call(G.byWater_2999, undefined, t191897, uint32_t(2)); }))) {
return undefined;
}
Value P15_81264 = f477(K2_81261, T6_81263, undefined); double n3_81265 = (2.0 + double(i32((num(({ const Value t191898 = T6_81263; ({ const Value t191899[] = {Value(1.0)}; invoke(t191898, NM(61), SITE(121331), t191899, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81266 = 0.0;
for (; (e_81266 < n3_81265); (e_81266 = (e_81266 + 1.0))) {
{
double a2_81267 = (((e_81266 - (n3_81265 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81266) & i32(1.0)))) {
(void)({ const Value t191901[] = {K2_81261, add(get(q2_81262, NM(103), SITE(121332)), Value(a2_81267)), get(q2_81262, NM(493), SITE(121333)), Value(1.0), ({ Value t191902 = get(q2_81262, NM(495), SITE(121334)); add(t191902, Value(e_81266)); })}; call(G.chair_2998, undefined, t191901, uint32_t(5)); });
}
double y12_81268 = (truthy(double(i32(e_81266) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t191903[] = {K2_81261, q2_81262, Value(a2_81267), ({ Obj* t191904 = object(5); t191904->put(NM(361), (truthy(double(i32(e_81266) & i32(1.0))) ? TX(2385) : TX(500))); t191904->put(NM(370), Value(1.0)); t191904->put(NM(297), Value(2.0)); t191904->put(NM(469), TX(12458)); copyInto(t191904, (truthy(double(i32(e_81266) & i32(1.0))) ? Value(object()) : made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t191904}; }), Value(e_81266)}; call(G.doer_3006, undefined, t191903, uint32_t(5)); });
Value at19_81269 = ({ const Value t191905[] = {K2_81261, add(add(get(q2_81262, NM(103), SITE(121335)), Value(a2_81267)), Value(2.6)), T6_81263, P15_81264}; call(G.shore3_3000, undefined, t191905, uint32_t(4)); });
if (!truthy(at19_81269)) {
continue;
}
(void)({ const Value t191906 = P15_81264; ({ const Value t191907[] = {listed({listed({listed({Value((a2_81267 + 0.3)), Value(y12_81268)}), listed({Value((a2_81267 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191908 = get(K2_81261, NM(502), SITE(121336)); add(t191908, Value(e_81266)); }))))))})}), listed({listed({Value((a2_81267 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191909 = get(K2_81261, NM(502), SITE(121337)); add(t191909, Value(e_81266)); }))))))}), at19_81269})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t191906, NM(210), SITE(121338), t191907, uint32_t(3)); }); });
}
} }
(void)({ const Value t191910 = P15_81264; ({ const Value t191911[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t191910, NM(476), SITE(121339), t191911, uint32_t(5)); }); });
return undefined;
}
// leafpeepers 95555
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81301 = c[0]; Value q2_81302 = c[1]; Value T6_81303 = c[2]; 
(void)({ const Value t191996[] = {K2_81301, q2_81302, Value((-4.0)), TX(187), Value(4.8), ({ Value t191997 = G.PAINT2_3008; element(t191997, Jmod(std::fabs(num(get(q2_81302, NM(495), SITE(121388)))), 7.0)); })}; call(G.lying2_3009, undefined, t191996, uint32_t(6)); });
(void)({ const Value t191998[] = {K2_81301, q2_81302, Value(0.4), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191998, uint32_t(4)); });
(void)({ const Value t191999[] = {K2_81301, q2_81302, Value(2.0), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191999, uint32_t(5)); });
(void)({ const Value t192000[] = {K2_81301, q2_81302, Value(3.4), made(SHAPE(1994), {Value((-1.0)), TX(1074), Value(3.0)}), Value(2.0)}; call(G.one7_3004, undefined, t192000, uint32_t(5)); });
return undefined;
}
// function 96158
Value w13424(const Call& c) { (void)c;   const Value f3_81723 = c.fn->held_()[0]; const Value n3_81722 = c.fn->held_()[1];  Value __81724 = c[0]; Value e_81725 = c[1]; 
return ({ const Value t192970[] = {Value((num(e_81725) / num(n3_81722)))}; call(f3_81723, undefined, t192970, uint32_t(1)); });
}
// function 96562
Value w13451(const Call& c) { (void)c;     Value __81952 = c[0]; Value e_81953 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_81953) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_81953) * 4.0))), Value(1.9)})});
}
// function 96591
Value w13454(const Call& c) { (void)c;   const Value K2_81962 = c.fn->held_()[0]; const Value i_81963 = c.fn->held_()[1];  Value X_81974 = c[0]; 
return Value((num(({ const Value t193772 = get(K2_81962, NM(104), SITE(122468)); ({ const Value t193773[] = {X_81974, get(i_81963, NM(493), SITE(122469))}; invoke(t193772, NM(81), SITE(122470), t193773, uint32_t(2)); }); })) - 2.4));
}
// h4 97470
Value f13505(double n4_82214, Value s2_82199) { Globals& G = *now_; 
return ({ const Value t194257[] = {s2_82199, Value(n4_82214)}; call(G.hash_268, undefined, t194257, uint32_t(2)); });
}
// elephants 98008
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82574 = c[0]; Value q2_82575 = c[1]; Value T6_82576 = c[2]; 
Value n3_82577 = ({ const Value t194676[] = {T6_82576, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194676, uint32_t(4)); }); Value l_82578 = ({ const Value t194677 = global(NM(122), SITE(122891)); ({ const Value t194678[] = {made(SHAPE(6), {n3_82577}), Value(function(w13589, "", 2, {}, 2))}; invoke(t194677, NM(123), SITE(122892), t194678, uint32_t(2)); }); });
if (less(({ const Value t194679 = T6_82576; ({ const Value t194680[] = {Value(3.0)}; invoke(t194679, NM(61), SITE(122893), t194680, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2983(K2_82574, q2_82575, T6_82576, l_82578, n3_82577, 6.2, 1.2, 130.0, made(SHAPE(2018), {Value(function(w13590, "each", 1, {K2_82574, l_82578, T6_82576}, 2))}));
} else {
(void)({ double t194681 = (6.0 * num(n3_82577)); f2981(K2_82574, q2_82575, T6_82576, l_82578, n3_82577, t194681, made(SHAPE(2019), {Value(1.6), Value(0.0), Value(function(w13591, "each", 1, {K2_82574}, 2))})); });
}
if (less(({ const Value t194682 = T6_82576; ({ const Value t194683[] = {Value(5.0)}; invoke(t194682, NM(61), SITE(122894), t194683, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82583 = 0.0;
for (; (j_82583 < 3.0); (j_82583 = (j_82583 + 1.0))) {
(void)({ const Value t194685 = K2_82574; ({ const Value t194686[] = {TX(1327), Value(({ double t194687 = (num(get(q2_82575, NM(103), SITE(122895))) - 8.0); (t194687 + (j_82583 * 1.4)); })), Value((num(get(q2_82575, NM(493), SITE(122896))) - 2.0)), made(SHAPE(2020), {Value(1.0), Value(0.7)})}; invoke(t194685, NM(1152), SITE(122897), t194686, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 98254
Value w13643(const Call& c) { (void)c;   const Value K2_82808 = c.fn->held_()[0]; const Value q2_82809 = c.fn->held_()[1];   
(void)({ const Value t195217 = K2_82808; ({ const Value t195218[] = {add(get(q2_82809, NM(103), SITE(123230)), Value(7.0)), get(q2_82809, NM(493), SITE(123231)), ({ Obj* t195219 = object(4); copyInto(t195219, ({ const Value t195220 = K2_82808; ({ const Value t195221[] = {get(q2_82809, NM(495), SITE(123232))}; invoke(t195220, NM(631), SITE(123233), t195221, uint32_t(1)); }); })); t195219->put(NM(152), Value(0.74)); t195219->put(NM(84), TX(1389)); t195219->put(NM(370), Value((-1.0))); Value{t195219}; })}; invoke(t195217, NM(505), SITE(123234), t195218, uint32_t(3)); }); });
return undefined;
}
// function 98878
Value w13720(const Call& c) { (void)c;   const double x_83221 = num(c.fn->held_()[0]); const double R6_83222 = num(c.fn->held_()[1]);  Value q2_83226 = c[0]; 
return Value(less(element(q2_83226, 0.0), Value((x_83221 + (R6_83222 * 0.3))), 1));
}
// taxirank 99162
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83389 = c[0]; Value i_83390 = c[1]; Value T6_83391 = c[2]; 
if (!truthy(({ const Value t197099[] = {K2_83389, i_83390, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197099, uint32_t(4)); }))) {
return undefined;
}
Value P15_83392 = ({ const Value t197100[] = {K2_83389, i_83390, T6_83391}; call(G.at9_3117, undefined, t197100, uint32_t(3)); }); Value n3_83393 = ({ const Value t197101[] = {K2_83389, get(i_83390, NM(492), SITE(124532))}; call(G.lamp4_3081, undefined, t197101, uint32_t(2)); });
{ double e_83394 = 0.0;
for (; (e_83394 < 7.0); (e_83394 = (e_83394 + 1.0))) {
(void)({ const Value t197103 = K2_83389; ({ const Value t197104[] = {made(SHAPE(2055), {TX(1504), Value(({ double t197106 = ({ double t197105 = (num(get(i_83390, NM(103), SITE(124533))) - 21.0); (t197105 + (e_83394 * 6.4)); }); (t197106 + double(i32(e_83394) & i32(1.0))); })), Value(((Jmod(e_83394, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197109 = listed({TX(12836), TX(12836), TX(13089), TX(13090)}); element(t197109, double(i32((num(({ const Value t197107 = T6_83391; ({ const Value t197108[] = {Value(e_83394)}; invoke(t197107, NM(61), SITE(124534), t197108, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197110 = T6_83391; ({ const Value t197111[] = {Value((e_83394 + 10.0))}; invoke(t197110, NM(61), SITE(124535), t197111, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13066) : null)}), ({ Value t197112 = add(get(i_83390, NM(493), SITE(124536)), Value(1.0)); add(t197112, Value((Jmod(e_83394, 2.0) * 3.0))); }), get(get(K2_83389, NM(500), SITE(124537)), NM(42), SITE(124538))}; invoke(t197103, NM(1596), SITE(124539), t197104, uint32_t(3)); }); });
} }
(void)({ const Value t197113 = P15_83392; ({ const Value t197114[] = {({ const Value t197115 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197116[] = {Value(function(w13745, "", 1, {}, 2))}; invoke(t197115, NM(16), SITE(124540), t197116, uint32_t(1)); }); }), ({ const Value t197117 = T6_83391; ({ const Value t197118[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197117, NM(559), SITE(124541), t197118, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83392, NM(302), SITE(124542))))))}; invoke(t197113, NM(210), SITE(124543), t197114, uint32_t(3)); }); });
(void)({ const Value t197119 = P15_83392; ({ const Value t197120[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197121 = T6_83391; ({ const Value t197122[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197121, NM(559), SITE(124544), t197122, uint32_t(1)); }); })}; invoke(t197119, NM(562), SITE(124545), t197120, uint32_t(2)); }); });
if (less(n3_83393, Value(0.01), 1)) {
for (Walk t197123(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197123.next();) { Value a2_83396 = t197123.now();
(void)({ const Value t197124[] = {K2_83389, ({ const Value t197125 = P15_83392; ({ const Value t197126[] = {a2_83396}; invoke(t197125, NM(477), SITE(124546), t197126, uint32_t(1)); }); }), ({ const Value t197127 = P15_83392; ({ const Value t197128[] = {Value(4.1)}; invoke(t197127, NM(560), SITE(124547), t197128, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83392, NM(302), SITE(124548))))), G.WARM13_3086, Value((0.4 * num(n3_83393)))}; call(G.glow2_2826, undefined, t197124, uint32_t(6)); });
}
}
(void)({ const Value t197129 = P15_83392; ({ const Value t197130[] = {TX(13091), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197131 = K2_83389; ({ const Value t197132[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197131, NM(555), SITE(124549), t197132, uint32_t(2)); }); })}; invoke(t197129, NM(39), SITE(124550), t197130, uint32_t(5)); }); });
{ double j_83397 = 0.0;
for (; (j_83397 < 9.0); (j_83397 = (j_83397 + 1.0))) {
(void)({ const Value t197134 = K2_83389; ({ const Value t197135[] = {Value(({ double t197139 = ({ double t197136 = (num(get(i_83390, NM(103), SITE(124551))) - 22.0); (t197136 + (j_83397 * 5.2)); }); (t197139 + (num(({ const Value t197137 = T6_83391; ({ const Value t197138[] = {Value((30.0 + j_83397))}; invoke(t197137, NM(61), SITE(124552), t197138, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83390, NM(493), SITE(124553))) - 1.0)), ({ Obj* t197140 = object(4); copyInto(t197140, ({ const Value t197141 = K2_83389; ({ const Value t197142[] = {Value(Jmod(num(({ Value t197143 = get(i_83390, NM(492), SITE(124554)); add(t197143, Value(j_83397)); })), 97.0))}; invoke(t197141, NM(631), SITE(124555), t197142, uint32_t(1)); }); })); t197140->put(NM(361), ({ Value t197144 = listed({TX(500), TX(1413), TX(498), TX(500), TX(1320)}); element(t197144, Jmod(j_83397, 5.0)); })); t197140->put(NM(84), ((Jmod(j_83397, 4.0) == 3.0) ? TX(511) : ({ 0.0; undefined; }))); t197140->put(NM(370), Value((truthy(double(i32(j_83397) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197140}; })}; invoke(t197134, NM(505), SITE(124556), t197135, uint32_t(3)); }); });
} }
return undefined;
}
// shop 99690
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83527 = c[0]; Value i_83528 = c[1]; Value B14_83529 = c[2]; Value T6_83530 = c[3]; 
Value P15_83531 = ({ const Value t197508[] = {K2_83527, ({ const Value t197509 = B14_83529; ({ const Value t197510[] = {Value(0.0)}; invoke(t197509, NM(477), SITE(124773), t197510, uint32_t(1)); }); }), ({ const Value t197511 = B14_83529; ({ const Value t197512[] = {Value(0.0)}; invoke(t197511, NM(560), SITE(124774), t197512, uint32_t(1)); }); }), get(B14_83529, NM(302), SITE(124775)), get(T6_83530, NM(190), SITE(124776))}; call(G.pen4_2825, undefined, t197508, uint32_t(5)); }); Value mat5_83532 = Value(function(w13767, "mat5", 1, {K2_83527, T6_83530}, 2)); Value acc_83533 = f13767(get(T6_83530, NM(1079), SITE(124777)), K2_83527, T6_83530); Value k_83534 = ({ const Value t197513[] = {i_83528}; call(G.look2_3130, undefined, t197513, uint32_t(1)); }); const Value t197514 = K2_83527; needObject(t197514); Value L5_83536 = get(t197514, NM(207), SITE(124778));
(void)({ const double t197515 = 1.0; set(get(K2_83527, NM(186), SITE(124779)), NM(290), Value(t197515), SITE(124780)); t197515; });
(void)({ Value t197517 = get(K2_83527, NM(186), SITE(124782)); ({ const Value t197516 = get(T6_83530, NM(190), SITE(124781)); set(t197517, NM(289), t197516, SITE(124783)); t197516; }); });
if (equal(k_83534, TX(558))) {
{
Value o_83539 = f13767(G.PLASTER_1323, K2_83527, T6_83530); Value w_83540 = f13767(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83527, T6_83530); Value glass3_83541 = ({ const Value t197518 = K2_83527; ({ const Value t197519[] = {({ const Value t197520 = K2_83527; ({ const Value t197521[] = {({ const Value t197522 = T6_83530; ({ const Value t197523[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t197522, NM(876), SITE(124784), t197523, uint32_t(1)); }); }), G.WARM13_3086, Value((0.7 * num(get(L5_83536, NM(65), SITE(124785)))))}; invoke(t197520, NM(556), SITE(124786), t197521, uint32_t(3)); }); })}; invoke(t197518, NM(555), SITE(124787), t197519, uint32_t(1)); }); });
if (!truthy(get(T6_83530, NM(682), SITE(124788)))) {
{
(void)({ const Value t197524 = P15_83531; ({ const Value t197525[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83539}; invoke(t197524, NM(562), SITE(124789), t197525, uint32_t(2)); }); });
(void)({ const Value t197526 = P15_83531; ({ const Value t197527[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t197528 = K2_83527; ({ const Value t197529[] = {({ const Value t197530 = T6_83530; ({ const Value t197531[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t197530, NM(876), SITE(124790), t197531, uint32_t(1)); }); })}; invoke(t197528, NM(555), SITE(124791), t197529, uint32_t(1)); }); }), Value(1.2)}; invoke(t197526, NM(210), SITE(124792), t197527, uint32_t(3)); }); });
(void)({ const Value t197532 = P15_83531; ({ const Value t197533[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83539}; invoke(t197532, NM(562), SITE(124793), t197533, uint32_t(2)); }); });
(void)({ const Value t197534 = P15_83531; ({ const Value t197535[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83541}; invoke(t197534, NM(476), SITE(124794), t197535, uint32_t(5)); }); });
(void)({ const Value t197536 = P15_83531; ({ const Value t197537[] = {({ const Value t197538 = global(NM(122), SITE(124795)); ({ const Value t197539[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13769, "", 2, {}, 2))}; invoke(t197538, NM(123), SITE(124796), t197539, uint32_t(2)); }); }), w_83540, Value(1.2)}; invoke(t197536, NM(210), SITE(124797), t197537, uint32_t(3)); }); });
for (Walk t197540(listed({Value(5.75), Value(7.25)})); t197540.next();) { Value y_83544 = t197540.now();
(void)({ const Value t197541 = P15_83531; ({ const Value t197542[] = {Value((-3.6)), y_83544, Value(7.2), Value(0.1), w_83540, Value(false)}; invoke(t197541, NM(476), SITE(124798), t197542, uint32_t(6)); }); });
}
}
}
(void)({ const Value t197543 = P15_83531; ({ const Value t197544[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83539}; invoke(t197543, NM(562), SITE(124799), t197544, uint32_t(2)); }); });
for (Walk t197545(listed({Value(3.05), Value(3.3), Value(3.55)})); t197545.next();) { Value y_83545 = t197545.now();
(void)({ const Value t197546 = P15_83531; ({ const Value t197547[] = {Value((-8.9)), y_83545, Value(18.8), Value(0.09), w_83540, Value(false)}; invoke(t197546, NM(476), SITE(124800), t197547, uint32_t(6)); }); });
}
if (!truthy(get(T6_83530, NM(682), SITE(124801)))) {
{
(void)({ const Value t197548 = P15_83531; ({ const Value t197549[] = {G.NDEGE_1322, Value(0.0), Value(9.45), ({ const Value t197550[] = {G.NDEGE_1322, Value(2.15), Value(0.66)}; call(G.fitOf_1007, undefined, t197550, uint32_t(3)); }), ({ const Value t197551 = K2_83527; ({ const Value t197552[] = {({ const Value t197553 = K2_83527; ({ const Value t197554[] = {({ const Value t197555 = T6_83530; ({ const Value t197556[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t197555, NM(876), SITE(124802), t197556, uint32_t(1)); }); }), G.WARM13_3086, Value((0.8 * num(get(L5_83536, NM(65), SITE(124803)))))}; invoke(t197553, NM(556), SITE(124804), t197554, uint32_t(3)); }); }), Value(0.96)}; invoke(t197551, NM(555), SITE(124805), t197552, uint32_t(2)); }); })}; invoke(t197548, NM(39), SITE(124806), t197549, uint32_t(5)); }); });
}
}
(void)({ const Value t197557 = T6_83530; ({ const Value t197558[] = {B14_83529}; invoke(t197557, NM(673), SITE(124807), t197558, uint32_t(1)); }); });
(void)({ const Value t197559 = P15_83531; ({ const Value t197560[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13767(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83527, T6_83530), Value(Jmax(1.4, (0.14 * num(get(B14_83529, NM(302), SITE(124808))))))}; invoke(t197559, NM(210), SITE(124809), t197560, uint32_t(3)); }); });
}
} else {
if (equal(k_83534, TX(557))) {
{
Value c2_83546 = ({ Value t197561 = G.STRONG_3088; element(t197561, double(i32((num(f13768(1.0, i_83528)) * 7.0)) | i32(0.0))); });
(void)({ const Value t197562 = P15_83531; ({ const Value t197563[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13767(c2_83546, K2_83527, T6_83530)}; invoke(t197562, NM(476), SITE(124810), t197563, uint32_t(5)); }); });
(void)({ const Value t197564 = P15_83531; ({ const Value t197565[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83533, Value(false)}; invoke(t197564, NM(476), SITE(124811), t197565, uint32_t(6)); }); });
(void)({ const Value t197566 = P15_83531; ({ const Value t197567[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13767(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83527, T6_83530)}; invoke(t197566, NM(562), SITE(124812), t197567, uint32_t(2)); }); });
Value name_83547 = ({ const Value t197568[] = {({ const Value t197570 = ({ const Value t197569[] = {get(K2_83527, NM(500), SITE(124813)), get(i_83528, NM(103), SITE(124814)), TX(1589)}; call(G.wordAt_998, undefined, t197569, uint32_t(3)); }); truthy(t197570) ? t197570 : listed({TX(2174)}); }), get(i_83528, NM(492), SITE(124815))}; call(G.pickOf_1000, undefined, t197568, uint32_t(2)); });
(void)({ const Value t197571 = T6_83530; ({ const Value t197572[] = {B14_83529}; invoke(t197571, NM(673), SITE(124816), t197572, uint32_t(1)); }); });
(void)({ const Value t197573 = P15_83531; ({ const Value t197574[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13767(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83527, T6_83530)}; invoke(t197573, NM(476), SITE(124817), t197574, uint32_t(5)); }); });
(void)({ const Value t197575 = P15_83531; ({ const Value t197576[] = {name_83547, Value(3.75), Value(3.12), ({ const Value t197577[] = {name_83547, Value(8.2), Value(0.54)}; call(G.fitOf_1007, undefined, t197577, uint32_t(3)); }), ({ const Value t197578 = K2_83527; ({ const Value t197579[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t197578, NM(555), SITE(124818), t197579, uint32_t(2)); }); })}; invoke(t197575, NM(39), SITE(124819), t197576, uint32_t(5)); }); });
{ double e_83548 = 0.0;
for (; (e_83548 < 4.0); (e_83548 = (e_83548 + 1.0))) {
(void)({ const Value t197581 = P15_83531; ({ const Value t197582[] = {listed({listed({Value(((-7.4) + (e_83548 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83548 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83548 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83548 * 1.25))), Value(3.0)})}), f13767((truthy(double(i32(e_83548) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83530, NM(1079), SITE(124820))), K2_83527, T6_83530)}; invoke(t197581, NM(562), SITE(124821), t197582, uint32_t(2)); }); });
} }
(void)({ const Value t197583 = P15_83531; ({ const Value t197584[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13767(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83527, T6_83530)}; invoke(t197583, NM(476), SITE(124822), t197584, uint32_t(5)); }); });
(void)({ const Value t197585 = P15_83531; ({ const Value t197586[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t197587 = K2_83527; ({ const Value t197588[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197587, NM(555), SITE(124823), t197588, uint32_t(2)); }); }), Value(false)}; invoke(t197585, NM(562), SITE(124824), t197586, uint32_t(3)); }); });
(void)f2974(K2_83527, P15_83531, mat5_83532, 11.8, 2.0);
}
} else {
if (equal(k_83534, TX(1102))) {
{
Value th2_83549 = f13767(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83527, T6_83530); Value wood5_83550 = f13767(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83527, T6_83530);
(void)({ const Value t197589[] = {K2_83527, P15_83531, mat5_83532, get(i_83528, NM(492), SITE(124825)), made(SHAPE(2065), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7654, undefined, t197589, uint32_t(5)); });
(void)({ const Value t197590 = P15_83531; ({ const Value t197591[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13767(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83527, T6_83530)}; invoke(t197590, NM(476), SITE(124826), t197591, uint32_t(5)); }); });
(void)({ const Value t197592 = P15_83531; ({ const Value t197593[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13767(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83527, T6_83530), Value(false)}; invoke(t197592, NM(476), SITE(124827), t197593, uint32_t(6)); }); });
(void)({ const Value t197594 = T6_83530; ({ const Value t197595[] = {B14_83529}; invoke(t197594, NM(673), SITE(124828), t197595, uint32_t(1)); }); });
(void)({ const Value t197596 = P15_83531; ({ const Value t197597[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83549}; invoke(t197596, NM(562), SITE(124829), t197597, uint32_t(2)); }); });
(void)({ const Value t197598 = P15_83531; ({ const Value t197599[] = {({ const Value t197600 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t197601[] = {Value(function(w13770, "", 1, {}, 2))}; invoke(t197600, NM(16), SITE(124830), t197601, uint32_t(1)); }); }), ({ const Value t197602 = K2_83527; ({ const Value t197603[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197602, NM(555), SITE(124831), t197603, uint32_t(2)); }); }), Value(0.8)}; invoke(t197598, NM(210), SITE(124832), t197599, uint32_t(3)); }); });
(void)({ const Value t197604 = P15_83531; ({ const Value t197605[] = {({ const Value t197606 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t197607[] = {Value(function(w13771, "", 1, {}, 2))}; invoke(t197606, NM(16), SITE(124833), t197607, uint32_t(1)); }); }), wood5_83550, Value(Jmax(1.6, (0.2 * num(get(B14_83529, NM(302), SITE(124834))))))}; invoke(t197604, NM(210), SITE(124835), t197605, uint32_t(3)); }); });
(void)({ const Value t197608 = P15_83531; ({ const Value t197609[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13767(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83527, T6_83530)}; invoke(t197608, NM(476), SITE(124836), t197609, uint32_t(5)); }); });
(void)({ const Value t197610 = P15_83531; ({ const Value t197611[] = {({ Value t197612 = (equal(get(i_83528, NM(650), SITE(124837)), TX(13105)) ? listed({TX(13099), TX(13100), TX(13101), TX(13102)}) : listed({TX(13103), TX(13100), TX(13104), TX(13102)})); element(t197612, Jmod(num(get(i_83528, NM(492), SITE(124838))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t197613 = K2_83527; ({ const Value t197614[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t197613, NM(555), SITE(124839), t197614, uint32_t(2)); }); })}; invoke(t197610, NM(39), SITE(124840), t197611, uint32_t(5)); }); });
if (less(get(L5_83536, NM(65), SITE(124841)), Value(0.01), 1)) {
for (Walk t197615(listed({Value((-8.6)), Value(8.2)})); t197615.next();) { Value a2_83553 = t197615.now();
(void)({ const Value t197616[] = {K2_83527, ({ const Value t197617 = P15_83531; ({ const Value t197618[] = {a2_83553}; invoke(t197617, NM(477), SITE(124842), t197618, uint32_t(1)); }); }), ({ const Value t197619 = P15_83531; ({ const Value t197620[] = {Value(2.4)}; invoke(t197619, NM(560), SITE(124843), t197620, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83529, NM(302), SITE(124844))))), G.WARM13_3086, Value((0.5 * num(get(L5_83536, NM(65), SITE(124845)))))}; call(G.glow2_2826, undefined, t197616, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83554 = f13767(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83527, T6_83530);
(void)({ const Value t197621 = P15_83531; ({ const Value t197622[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83554}; invoke(t197621, NM(476), SITE(124846), t197622, uint32_t(5)); }); });
(void)({ const Value t197623 = P15_83531; ({ const Value t197624[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13767(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83527, T6_83530)}; invoke(t197623, NM(562), SITE(124847), t197624, uint32_t(2)); }); });
(void)({ const Value t197625 = P15_83531; ({ const Value t197626[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83554}; invoke(t197625, NM(562), SITE(124848), t197626, uint32_t(2)); }); });
(void)({ const Value t197627 = P15_83531; ({ const Value t197628[] = {TX(13106), Value(0.5), Value(4.7), Value(0.6), ({ const Value t197629 = K2_83527; ({ const Value t197630[] = {G.BLACK10_3087, Value(0.55)}; invoke(t197629, NM(555), SITE(124849), t197630, uint32_t(2)); }); })}; invoke(t197627, NM(39), SITE(124850), t197628, uint32_t(5)); }); });
(void)({ const Value t197631 = T6_83530; ({ const Value t197632[] = {B14_83529}; invoke(t197631, NM(673), SITE(124851), t197632, uint32_t(1)); }); });
(void)({ const Value t197633 = P15_83531; ({ const Value t197634[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13767(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83527, T6_83530)}; invoke(t197633, NM(562), SITE(124852), t197634, uint32_t(2)); }); });
(void)({ const Value t197635 = P15_83531; ({ const Value t197636[] = {({ const Value t197637 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t197638[] = {Value(function(w13772, "", 1, {}, 2))}; invoke(t197637, NM(16), SITE(124853), t197638, uint32_t(1)); }); }), f13767(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83527, T6_83530), Value(Jmax(1.5, (0.13 * num(get(B14_83529, NM(302), SITE(124854))))))}; invoke(t197635, NM(210), SITE(124855), t197636, uint32_t(3)); }); });
(void)({ const Value t197639 = P15_83531; ({ const Value t197640[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13767(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83527, T6_83530)}; invoke(t197639, NM(476), SITE(124856), t197640, uint32_t(5)); }); });
Value name_83555 = ({ const Value t197641[] = {({ const Value t197643 = ({ const Value t197642[] = {get(K2_83527, NM(500), SITE(124857)), get(i_83528, NM(103), SITE(124858)), TX(1589)}; call(G.wordAt_998, undefined, t197642, uint32_t(3)); }); truthy(t197643) ? t197643 : listed({TX(13107)}); }), get(i_83528, NM(492), SITE(124859))}; call(G.pickOf_1000, undefined, t197641, uint32_t(2)); });
(void)({ const Value t197644 = P15_83531; ({ const Value t197645[] = {name_83555, Value((-4.2)), Value(3.25), ({ const Value t197646[] = {name_83555, Value(4.8), Value(0.6)}; call(G.fitOf_1007, undefined, t197646, uint32_t(3)); }), ({ const Value t197647 = K2_83527; ({ const Value t197648[] = {G.WHITE12_3085, Value(0.92)}; invoke(t197647, NM(555), SITE(124860), t197648, uint32_t(2)); }); })}; invoke(t197644, NM(39), SITE(124861), t197645, uint32_t(5)); }); });
Value w_83556 = f13767(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83527, T6_83530);
(void)({ const Value t197649 = P15_83531; ({ const Value t197650[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83556}; invoke(t197649, NM(476), SITE(124862), t197650, uint32_t(5)); }); });
(void)({ const Value t197651 = P15_83531; ({ const Value t197652[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83556, Value(1.5)}; invoke(t197651, NM(210), SITE(124863), t197652, uint32_t(3)); }); });
{ double e_83558 = 0.0;
for (; (e_83558 < 7.0); (e_83558 = (e_83558 + 1.0))) {
(void)({ const Value t197654 = P15_83531; ({ const Value t197655[] = {Value((10.3 + (e_83558 * 0.5))), Value(0.94), Value(0.17), f13767(({ Value t197656 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t197656, Jmod(e_83558, 4.0)); }), K2_83527, T6_83530), Value(true)}; invoke(t197654, NM(349), SITE(124864), t197655, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// fern 100807
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84166 = c[0]; 
Value m3_84167 = Value(array());
{ double i_84168 = 0.0;
for (; (i_84168 < 9.0); (i_84168 = (i_84168 + 1.0))) {
{
Value a2_84169 = ({ Value t199105 = ({ const Value t199103[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84168 / 8.0))}; call(G.mix3_265, undefined, t199103, uint32_t(3)); }); add(t199105, Value((0.1 * (num(({ const Value t199104[] = {s2_84166, Value(i_84168)}; call(G.hash_268, undefined, t199104, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199106 = m3_84167; ({ const Value t199107[] = {({ const Value t199108[] = {Value(0.0), Value(0.04), a2_84169, Value((0.72 + (0.3 * num(({ const Value t199109[] = {s2_84166, Value(i_84168), Value(2.0)}; call(G.hash_268, undefined, t199109, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84169)))) + 0.04)), Value(0.1)}; call(G.frond_3188, undefined, t199108, uint32_t(6)); })}; invoke(t199106, NM(2), SITE(125663), t199107, uint32_t(1)); }); });
}
} }
return ({ const Value t199110[] = {m3_84167}; call(G.many3_3183, undefined, t199110, uint32_t(1)); });
}
// function 100892
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84233 = c[0]; 
return ({ const Value t199223[] = {add(s2_84233, Value(20.0))}; call(G.chir_3200, undefined, t199223, uint32_t(1)); });
}
// street2 101642
Value w13969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84334 = c[0]; Value i_84335 = c[1]; Value T6_84336 = c[2]; Value w_84337 = c[3]; Value t199409 = c[4]; if (t199409.undef()) t199409 = Value(1.0); Value dir_84338 = t199409; 
Value y_84339 = (truthy(({ const Value t199417 = get(({ const Value t199415 = get(K2_84334, NM(500), SITE(125830)); ({ const Value t199416[] = {get(i_84335, NM(103), SITE(125831)), Value(12.0)}; invoke(t199415, NM(81), SITE(125832), t199416, uint32_t(2)); }); }), NM(487), SITE(125833)); !truthy(t199417) ? t199417 : Value(less(get(i_84335, NM(493), SITE(125834)), Value(90.0), 0)); })) ? Value(({ Value t199414 = get(T6_84336, NM(8), SITE(125823)); Jmin(num(t199414), num(({ const Value t199410 = K2_84334; ({ const Value t199411[] = {({ const Value t199412 = get(K2_84334, NM(500), SITE(125824)); ({ const Value t199413[] = {get(i_84335, NM(103), SITE(125825))}; invoke(t199412, NM(42), SITE(125826), t199413, uint32_t(1)); }); }), get(i_84335, NM(493), SITE(125827))}; invoke(t199410, NM(593), SITE(125828), t199411, uint32_t(2)); }); }))); })) : get(T6_84336, NM(8), SITE(125829))); Value P15_84340 = ({ const Value t199418[] = {K2_84334, get(T6_84336, NM(477), SITE(125835)), add(y_84339, Value(1.0)), get(T6_84336, NM(302), SITE(125836)), get(T6_84336, NM(49), SITE(125837)), dir_84338}; call(G.pen5_3174, undefined, t199418, uint32_t(6)); });
if (less(y_84339, Value((num(get(T6_84336, NM(8), SITE(125838))) - 1.0)), 0)) {
(void)({ const Value t199419 = P15_84340; ({ const Value t199420[] = {Value((-num(w_84337))), Value((-7.0)), Value((num(w_84337) * 2.0)), Value(7.05), ({ const Value t199422 = ({ const Value t199421[] = {K2_84334}; call(G.near6_3171, undefined, t199421, uint32_t(1)); }); ({ const Value t199423[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t199422, undefined, t199423, uint32_t(1)); }); }), Value(false)}; invoke(t199419, NM(476), SITE(125839), t199420, uint32_t(6)); }); });
}
return P15_84340;
}
// nets 101978
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84584 = c[0]; Value i_84585 = c[1]; Value T6_84586 = c[2]; 
const Value t200197 = T6_84586; needObject(t200197); Value r4_84587 = get(t200197, NM(61), SITE(126314)); Value lev_84588 = ({ const Value t200204 = ({ Value t200199; t200199 = ({ const Value t200203 = get(({ Value t200202 = get(K2_84584, NM(646), SITE(126315)); element(t200202, get(({ const Value t200200 = get(K2_84584, NM(500), SITE(126316)); ({ const Value t200201[] = {get(i_84585, NM(103), SITE(126317)), Value(12.0)}; invoke(t200200, NM(81), SITE(126318), t200201, uint32_t(2)); }); }), NM(650), SITE(126319))); }), NM(701), SITE(126320)); if (t200203.none()) goto L200198; get(t200203, NM(702), SITE(126321)); }); L200198: t200199; }); !t200204.none() ? t200204 : Value(0.0); }); Value y_84589 = ({ const Value t200205 = K2_84584; ({ const Value t200206[] = {lev_84588, get(i_84585, NM(493), SITE(126322))}; invoke(t200205, NM(593), SITE(126323), t200206, uint32_t(2)); }); }); const Value t200207 = K2_84584; needObject(t200207); Value c2_84590 = get(t200207, NM(186), SITE(126324)); Value css12_84591 = get(t200207, NM(555), SITE(126325)); Value L5_84592 = get(t200207, NM(207), SITE(126326));
{ double j_84593 = 0.0;
for (; (j_84593 < 2.0); (j_84593 = (j_84593 + 1.0))) {
{
Value P15_84594 = ({ const Value t200209[] = {K2_84584, ({ Value t200211 = get(T6_84586, NM(477), SITE(126327)); add(t200211, Value(({ double t200210 = (j_84593 * 26.0); (t200210 * num(get(T6_84586, NM(302), SITE(126328)))); }))); }), y_84589, get(T6_84586, NM(302), SITE(126329)), get(T6_84586, NM(49), SITE(126330)), Value((truthy(j_84593) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t200209, uint32_t(6)); }); double lift6_84595 = (0.5 + (0.5 * std::sin(({ double t200214 = ({ double t200213 = (num(get(K2_84584, NM(502), SITE(126331))) * 0.13); (t200213 + (num(({ const Value t200212[] = {Value(1.0)}; call(r4_84587, undefined, t200212, uint32_t(1)); })) * 6.0)); }); (t200214 + (j_84593 * 2.0)); })))); double h4_84596 = (0.4 + (5.4 * num(({ const Value t200215[] = {Value(lift6_84595), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t200215, uint32_t(3)); })))); Value wood5_84597 = ({ const Value t200216 = T6_84586; ({ const Value t200217[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t200216, NM(559), SITE(126332), t200217, uint32_t(1)); }); });
(void)({ const double t200218 = 0.9; set(c2_84590, NM(290), Value(t200218), SITE(126333)); t200218; });
(void)({ const Value t200219 = P15_84594; ({ const Value t200220[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84596 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84597, Value(Jmax(1.1, (0.2 * num(get(T6_84586, NM(302), SITE(126334))))))}; invoke(t200219, NM(210), SITE(126335), t200220, uint32_t(3)); }); });
(void)({ const Value t200221 = P15_84594; ({ const Value t200222[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84597}; invoke(t200221, NM(476), SITE(126336), t200222, uint32_t(5)); }); });
(void)({ const Value t200223 = P15_84594; ({ const Value t200224[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t200225 = T6_84586; ({ const Value t200226[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t200225, NM(559), SITE(126337), t200226, uint32_t(1)); }); })}; invoke(t200223, NM(562), SITE(126338), t200224, uint32_t(2)); }); });
(void)({ const Value t200227 = P15_84594; ({ const Value t200228[] = {listed({listed({Value((-6.4)), Value((h4_84596 + 1.0))}), listed({Value((-4.0)), Value((h4_84596 + 5.4)), Value(0.0), Value((h4_84596 + 6.0))}), listed({Value(4.0), Value((h4_84596 + 5.4)), Value(6.4), Value((h4_84596 + 1.0))})}), null, wood5_84597}; invoke(t200227, NM(747), SITE(126339), t200228, uint32_t(3)); }); });
(void)({ const Value t200229 = P15_84594; ({ const Value t200230[] = {listed({listed({Value((-4.0)), Value((h4_84596 + 1.6))}), listed({Value((-2.0)), Value((h4_84596 + 5.0)), Value(0.0), Value((h4_84596 + 6.0))}), listed({Value(2.0), Value((h4_84596 + 5.0)), Value(4.0), Value((h4_84596 + 1.6))})}), null, wood5_84597}; invoke(t200229, NM(747), SITE(126340), t200230, uint32_t(3)); }); });
(void)({ const Value t200231 = P15_84594; ({ const Value t200232[] = {listed({listed({Value((-6.4)), Value((h4_84596 + 1.0))}), listed({Value(0.0), Value((h4_84596 - 2.4)), Value(6.4), Value((h4_84596 + 1.0))}), listed({Value(0.0), Value((h4_84596 + 0.4)), Value((-6.4)), Value((h4_84596 + 1.0))})}), ({ const Value t200233[] = {({ const Value t200234 = K2_84584; ({ const Value t200235[] = {get(L5_84592, NM(579), SITE(126341)), get(L5_84592, NM(49), SITE(126342)), Value(0.3)}; invoke(t200234, NM(556), SITE(126343), t200235, uint32_t(3)); }); }), Value(0.28)}; call(css12_84591, undefined, t200233, uint32_t(2)); })}; invoke(t200231, NM(747), SITE(126344), t200232, uint32_t(2)); }); });
if (less(get(T6_84586, NM(302), SITE(126345)), Value(1.6), 1)) {
{
Value l_84598 = Value(array());
{ double e_84599 = 1.0;
for (; (e_84599 < 8.0); (e_84599 = (e_84599 + 1.0))) {
(void)({ const Value t200237 = l_84598; ({ const Value t200238[] = {listed({listed({Value(((-6.4) + (e_84599 * 1.6))), Value(((h4_84596 + 0.8) - (std::sin(((e_84599 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84599 * 1.6))), Value(((h4_84596 + 1.0) - (std::sin(((e_84599 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t200237, NM(2), SITE(126346), t200238, uint32_t(1)); }); });
} }
(void)({ const Value t200239 = P15_84594; ({ const Value t200240[] = {l_84598, ({ const Value t200241[] = {get(K2_84584, NM(49), SITE(126347)), Value(0.3)}; call(css12_84591, undefined, t200241, uint32_t(2)); }), Value(0.6)}; invoke(t200239, NM(210), SITE(126348), t200240, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// shrinerock 102152
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84718 = c[0]; Value i_84719 = c[1]; Value T6_84720 = c[2]; 
Value P15_84721 = ({ const Value t200619[] = {K2_84718, get(T6_84720, NM(477), SITE(126599)), add(get(T6_84720, NM(8), SITE(126600)), Value(2.0)), get(T6_84720, NM(302), SITE(126601)), get(T6_84720, NM(49), SITE(126602))}; call(G.pen5_3174, undefined, t200619, uint32_t(5)); }); const Value t200620 = T6_84720; needObject(t200620); Value r4_84722 = get(t200620, NM(61), SITE(126603)); const Value t200621 = K2_84718; needObject(t200621); Value c2_84723 = get(t200621, NM(186), SITE(126604));
(void)({ const double t200622 = 0.9; set(c2_84723, NM(290), Value(t200622), SITE(126605)); t200622; });
(void)({ const Value t200623 = P15_84721; ({ const Value t200624[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t200625 = T6_84720; ({ const Value t200626[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t200625, NM(559), SITE(126606), t200626, uint32_t(1)); }); })}; invoke(t200623, NM(562), SITE(126607), t200624, uint32_t(2)); }); });
(void)({ const Value t200627 = P15_84721; ({ const Value t200628[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t200629 = K2_84718; ({ const Value t200630[] = {G.BLACK12_3166, Value(0.3)}; invoke(t200629, NM(555), SITE(126608), t200630, uint32_t(2)); }); }), Value(0.9)}; invoke(t200627, NM(210), SITE(126609), t200628, uint32_t(3)); }); });
Value Q6_84724 = ({ const Value t200631[] = {K2_84718, ({ const Value t200632 = P15_84721; ({ const Value t200633[] = {Value((-1.0))}; invoke(t200632, NM(477), SITE(126610), t200633, uint32_t(1)); }); }), ({ const Value t200634 = P15_84721; ({ const Value t200635[] = {Value(5.2)}; invoke(t200634, NM(560), SITE(126611), t200635, uint32_t(1)); }); }), get(T6_84720, NM(302), SITE(126612)), get(T6_84720, NM(49), SITE(126613))}; call(G.pen5_3174, undefined, t200631, uint32_t(5)); });
(void)({ const Value t200636 = Q6_84724; ({ const Value t200637[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t200638 = T6_84720; ({ const Value t200639[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t200638, NM(559), SITE(126614), t200639, uint32_t(1)); }); })}; invoke(t200636, NM(476), SITE(126615), t200637, uint32_t(5)); }); });
(void)({ const Value t200640 = Q6_84724; ({ const Value t200641[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t200642[] = {K2_84718, Value(0.05), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200642, uint32_t(3)); })}; invoke(t200640, NM(476), SITE(126616), t200641, uint32_t(5)); }); });
(void)({ const Value t200643 = Q6_84724; ({ const Value t200644[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t200645 = T6_84720; ({ const Value t200646[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t200645, NM(559), SITE(126617), t200646, uint32_t(1)); }); })}; invoke(t200643, NM(747), SITE(126618), t200644, uint32_t(2)); }); });
(void)({ const Value t200647[] = {K2_84718, Q6_84724, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_3169, NM(24), SITE(126619)), Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t200647, uint32_t(6)); });
(void)({ const Value t200648 = Q6_84724; ({ const Value t200649[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T6_84720, NM(49), SITE(126620)), Value(0.8)}; invoke(t200648, NM(210), SITE(126621), t200649, uint32_t(3)); }); });
for (Walk t200650(listed({Value((-2.9)), Value(2.9)})); t200650.next();) { Value d_84725 = t200650.now();
(void)({ const Value t200651 = Q6_84724; ({ const Value t200652[] = {d_84725, Value(1.6), Value(0.24), ({ const Value t200653 = T6_84720; ({ const Value t200654[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t200653, NM(559), SITE(126622), t200654, uint32_t(1)); }); })}; invoke(t200651, NM(349), SITE(126623), t200652, uint32_t(4)); }); });
}
{ double e_84726 = 0.0;
for (; (e_84726 < 4.0); (e_84726 = (e_84726 + 1.0))) {
{
Value u_84727 = ({ Value t200656 = get(K2_84718, NM(502), SITE(126624)); f417(t200656, 0.16, e_84726, Value(4.0), undefined); });
(void)({ Value t200665 = ({ const Value t200657 = Q6_84724; ({ const Value t200658[] = {Value((0.6 + (std::sin(({ double t200659 = (num(u_84727) * 7.0); (t200659 + e_84726); })) * 0.4)))}; invoke(t200657, NM(477), SITE(126625), t200658, uint32_t(1)); }); }); Value t200666 = ({ const Value t200660 = Q6_84724; ({ const Value t200661[] = {Value((0.8 + (num(u_84727) * 5.0)))}; invoke(t200660, NM(560), SITE(126626), t200661, uint32_t(1)); }); }); double t200667 = ({ double t200662 = (0.12 + (num(u_84727) * 0.6)); (t200662 * num(get(T6_84720, NM(302), SITE(126627)))); }); Value t200668 = ({ const Value t200663 = K2_84718; ({ const Value t200664[] = {get(get(K2_84718, NM(207), SITE(126628)), NM(579), SITE(126629)), G.WHITE14_3164, Value(0.3)}; invoke(t200663, NM(556), SITE(126630), t200664, uint32_t(3)); }); }); double t200669 = (0.38 * (1.0 - num(u_84727))); f425(c2_84723, t200665, t200666, t200667, t200668, Value(t200669), Value(e_84726)); });
}
} }
(void)({ const Value t200670 = P15_84721; ({ const Value t200671[] = {({ const Value t200672[] = {get(i_84719, NM(492), SITE(126631)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t200672, uint32_t(7)); }), ({ const Value t200673 = T6_84720; ({ const Value t200674[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t200673, NM(559), SITE(126632), t200674, uint32_t(1)); }); })}; invoke(t200670, NM(562), SITE(126633), t200671, uint32_t(2)); }); });
(void)({ const Value t200675 = P15_84721; ({ const Value t200676[] = {({ const Value t200677[] = {add(get(i_84719, NM(492), SITE(126634)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t200677, uint32_t(7)); }), ({ const Value t200678 = T6_84720; ({ const Value t200679[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t200678, NM(559), SITE(126635), t200679, uint32_t(1)); }); })}; invoke(t200675, NM(562), SITE(126636), t200676, uint32_t(2)); }); });
(void)({ r4_84722; undefined; });
return undefined;
}
// function 104098
Value w14112(const Call& c) { (void)c;   const Value a2_85567 = c.fn->held_()[0];  Value __85568 = c[0]; Value e_85569 = c[1]; 
return listed({listed({add(Value((num(a2_85567) - 4.0)), e_85569), Value(0.15)}), listed({add(Value((num(a2_85567) - 4.0)), e_85569), Value(1.0)})});
}
// function 104913
Value w14185(const Call& c) { (void)c;     Value e_86173 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86173) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86173) * 0.12))), Value(2.1)})});
}
// dry 107529
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value d_87226 = c[0]; 
return Value(((0.2 * num(({ const Value t207555[] = {d_87226}; call(G.rainNorth_3345, undefined, t207555, uint32_t(1)); }))) - 0.4));
}
// soup 107847
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87266 = c[0]; 
const Value t207641 = S44_87266; needObject(t207641); Value P15_87267 = get(t207641, NM(876), SITE(130925)); Value mat5_87268 = get(t207641, NM(559), SITE(130926)); Value K2_87269 = get(t207641, NM(1195), SITE(130927));
(void)({ const Value t207642[] = {S44_87266, Value((-1.2)), ({ const Value t207643 = S44_87266; ({ const Value t207644[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207643, NM(1128), SITE(130928), t207644, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7676, undefined, t207642, uint32_t(4)); });
(void)({ const Value t207645[] = {S44_87266, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3361, undefined, t207645, uint32_t(4)); });
(void)({ const Value t207646 = P15_87267; ({ const Value t207647[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t207648 = K2_87269; ({ const Value t207649[] = {({ const Value t207650 = K2_87269; ({ const Value t207651[] = {({ const Value t207652 = get(K2_87269, NM(207), SITE(130929)); ({ const Value t207653[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t207652, NM(193), SITE(130930), t207653, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207654 = (0.7 * num(get(S44_87266, NM(66), SITE(130931)))); (t207654 * num(get(S44_87266, NM(143), SITE(130932)))); }))}; invoke(t207650, NM(556), SITE(130933), t207651, uint32_t(3)); }); }), Value(0.7)}; invoke(t207648, NM(555), SITE(130934), t207649, uint32_t(2)); }); })}; invoke(t207646, NM(476), SITE(130935), t207647, uint32_t(5)); }); });
(void)({ const Value t207655 = P15_87267; ({ const Value t207656[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t207657[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87268, undefined, t207657, uint32_t(1)); })}; invoke(t207655, NM(562), SITE(130936), t207656, uint32_t(2)); }); });
(void)({ const Value t207658 = S44_87266; ({ const Value t207659[] = {Value(function(w14394, "", 0, {S44_87266}, 2))}; invoke(t207658, NM(233), SITE(130937), t207659, uint32_t(1)); }); });
(void)f3050(S44_87266, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t207660 = S44_87266; ({ const Value t207661[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t207660, NM(1664), SITE(130938), t207661, uint32_t(3)); }); });
return undefined;
}
// beach2 108333
Value w14472(const Call& c) { Globals& G = *now_; (void)c;     Value X_87561 = c[0]; Value z_87562 = c[1]; Value base11_87563 = c[2]; Value k_87564 = c[3]; Value sd_87565 = c[4]; 
Value shore6_87566 = ({ const Value t208416[] = {sd_87565, X_87561}; call(G.SHORE_3178, undefined, t208416, uint32_t(2)); }); Value n3_87567 = ({ const Value t208417[] = {sd_87565, k_87564, X_87561, Value(((num(z_87562) * 0.42) + 230.0)), Value(((num(z_87562) * 0.15) + 70.0)), Value(((num(z_87562) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208417, uint32_t(6)); });
if (less(z_87562, shore6_87566, 0)) {
return ({ Value t208422 = ({ const Value t208418[] = {Value((num(base11_87563) - 0.6)), ({ const Value t208419[] = {Value(Jmax(2.2, (num(base11_87563) - 3.4))), Value(0.9), ({ const Value t208420[] = {z_87562, Value(58.0), shore6_87566}; call(G.ease_267, undefined, t208420, uint32_t(3)); })}; call(G.mix3_265, undefined, t208419, uint32_t(3)); }), ({ const Value t208421[] = {z_87562, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t208421, uint32_t(3)); })}; call(G.mix3_265, undefined, t208418, uint32_t(3)); }); add(t208422, Value((0.2 * num(n3_87567)))); });
}
double cape2_87568 = (less(z_87562, Value(700.0), 1) ? (num(({ const Value t208423[] = {sd_87565, add(k_87564, Value(200.0)), Value((num(X_87561) / ((num(z_87562) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t208423, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87568 > 0.0) ? Value(({ double t208424 = ((1.0 - std::exp(((-cape2_87568) * 3.0))) * (90.0 + (num(z_87562) * 0.03))); (t208424 * (0.7 + (0.5 * num(n3_87567)))); })) : ({ const Value t208425[] = {Value(8.0), z_87562}; call(G.deep2_3394, undefined, t208425, uint32_t(2)); }));
}
// X 109797
Value w14558(const Call& c) { (void)c;   const Value x_87841 = c.fn->held_()[0];   
return x_87841;
}
// shrimpers 110131
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88107 = c[0]; Value i_88108 = c[1]; Value T6_88109 = c[2]; 
const Value t209747 = K2_88107; needObject(t209747); Value time_88110 = get(t209747, NM(502), SITE(132100));
{ double j_88111 = 0.0;
for (; (j_88111 < 3.0); (j_88111 = (j_88111 + 1.0))) {
{
double z_88112 = ({ Value t209749 = get(i_88108, NM(493), SITE(132101)); (num(t209749) * (1.0 + (0.14 * j_88111))); }); Value P15_88113 = ({ const Value t209750[] = {K2_88107, i_88108, T6_88109, Value(z_88112), ({ const Value t209751 = K2_88107; ({ const Value t209752[] = {Value(({ double t209755 = (num(({ Value t209753 = get(i_88108, NM(103), SITE(132102)); add(t209753, Value((j_88111 * 34.0))); })) - 30.0); (t209755 + (6.0 * std::sin(({ double t209754 = (num(time_88110) * 0.03); (t209754 + j_88111); })))); })), Value(z_88112)}; invoke(t209751, NM(592), SITE(132103), t209752, uint32_t(2)); }); })}; call(G.float_3423, undefined, t209750, uint32_t(5)); }); double b_88114 = (0.2 * std::sin(({ double t209756 = (num(time_88110) * 0.8); (t209756 + (j_88111 * 2.0)); })));
Value Q6_88115 = ({ const Value t209757[] = {K2_88107, ({ const Value t209758 = P15_88113; ({ const Value t209759[] = {Value(0.0)}; invoke(t209758, NM(477), SITE(132104), t209759, uint32_t(1)); }); }), ({ const Value t209760 = P15_88113; ({ const Value t209761[] = {Value(b_88114)}; invoke(t209760, NM(560), SITE(132105), t209761, uint32_t(1)); }); }), get(P15_88113, NM(302), SITE(132106)), get(P15_88113, NM(190), SITE(132107))}; call(G.pen5_3174, undefined, t209757, uint32_t(5)); });
(void)({ const Value t209762 = Q6_88115; ({ const Value t209763[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t209764 = T6_88109; ({ const Value t209765[] = {({ Value t209766 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t209766, j_88111); })}; invoke(t209764, NM(559), SITE(132108), t209765, uint32_t(1)); }); })}; invoke(t209762, NM(747), SITE(132109), t209763, uint32_t(2)); }); });
(void)({ const Value t209767 = Q6_88115; ({ const Value t209768[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t209769 = T6_88109; ({ const Value t209770[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t209769, NM(559), SITE(132110), t209770, uint32_t(1)); }); })}; invoke(t209767, NM(476), SITE(132111), t209768, uint32_t(5)); }); });
(void)({ const Value t209771 = Q6_88115; ({ const Value t209772[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t209773[] = {K2_88107, ({ const Value t209774 = T6_88109; ({ const Value t209775[] = {Value(j_88111)}; invoke(t209774, NM(61), SITE(132112), t209775, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t209773, uint32_t(2)); }), Value(false)}; invoke(t209771, NM(476), SITE(132113), t209772, uint32_t(6)); }); });
(void)({ const Value t209776 = Q6_88115; ({ const Value t209777[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t209778 = K2_88107; ({ const Value t209779[] = {get(K2_88107, NM(49), SITE(132114)), Value(0.75)}; invoke(t209778, NM(555), SITE(132115), t209779, uint32_t(2)); }); }), Value(0.9)}; invoke(t209776, NM(210), SITE(132116), t209777, uint32_t(3)); }); });
(void)({ const Value t209780 = Q6_88115; ({ const Value t209781[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t209782 = T6_88109; ({ const Value t209783[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t209782, NM(559), SITE(132117), t209783, uint32_t(1)); }); }), Value(false)}; invoke(t209780, NM(562), SITE(132118), t209781, uint32_t(3)); }); });
(void)({ const Value t209784[] = {K2_88107, Q6_88115, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209784, uint32_t(4)); });
}
} }
return undefined;
}
// day13 111567
Value w14710(const Call& c) { (void)c;     Value K2_88939 = c[0]; 
return Value((less(get(get(K2_88939, NM(268), SITE(133832)), NM(174), SITE(133833)), Value(8.0), 1) && less(get(get(K2_88939, NM(268), SITE(133834)), NM(174), SITE(133835)), Value(19.0), 0)));
}
// w 112875
Value f14793(double y_89553, double H7_89551) { Globals& G = *now_; 
return ({ const Value t214193[] = {Value(4.4), Value(1.7), Value((y_89553 / H7_89551))}; call(G.mix3_265, undefined, t214193, uint32_t(3)); });
}
// plain7 114082
Value w14930(const Call& c) { Globals& G = *now_; (void)c;     Value X_90318 = c[0]; Value z_90319 = c[1]; Value base11_90320 = c[2]; Value k_90321 = c[3]; Value sd_90322 = c[4]; 
Value n3_90323 = ({ const Value t216434[] = {sd_90322, k_90321, X_90318, Value(((num(z_90319) * 0.42) + 230.0)), Value(((num(z_90319) * 0.15) + 70.0)), Value(((num(z_90319) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216434, uint32_t(6)); });
return Value(({ double t216437 = ({ double t216435 = (num(base11_90320) - 0.8); (t216435 + ((Jmin(num(z_90319), 1400.0) * 0.0011) * num(n3_90323))); }); (t216437 + (less(z_90319, Value(1500.0), 1) ? (4.0 + ({ double t216436 = (0.0009 * num(z_90319)); (t216436 * num(add(Value(1.0), n3_90323))); })) : 0.0)); }));
}
// function 114671
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_90359 = c[0]; 
return ({ const Value t216460 = ({ const Value t216459[] = {e_90359}; call(G.day15_3559, undefined, t216459, uint32_t(1)); }); !truthy(t216460) ? t216460 : Value(less(get(get(e_90359, NM(501), SITE(136015)), NM(489), SITE(136016)), Value(0.3), 0)); });
}
// function 114939
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90391 = c[0]; 
Value K2_90392 = ({ const Value t216498[] = {K0_90391}; call(G.onPavement_3141, undefined, t216498, uint32_t(1)); });
(void)({ const Value t216499 = G.more6_3531; ({ const Value t216500[] = {K2_90392}; invoke(t216499, NM(1483), SITE(136061), t216500, uint32_t(1)); }); });
if (truthy(({ const Value t216503 = get(({ Value t216501 = get(K2_90392, NM(646), SITE(136062)); element(t216501, get(K2_90392, NM(647), SITE(136063))); }), NM(3331), SITE(136064)); truthy(t216503) ? t216503 : get(({ Value t216502 = get(K2_90392, NM(646), SITE(136065)); element(t216502, get(K2_90392, NM(649), SITE(136066))); }), NM(3331), SITE(136067)); }))) {
(void)({ const Value t216504[] = {K2_90392}; call(G.front3_3552, undefined, t216504, uint32_t(1)); });
}
return undefined;
}
// r4 116038
Value f15100(double i_90999, Value sd_90986, Box* s2_90989) { Globals& G = *now_; 
return ({ const Value t217611[] = {add(sd_90986, Value((num(s2_90989->v) * 11.0))), Value(63.0), Value(i_90999)}; call(G.hash_268, undefined, t217611, uint32_t(3)); });
}
// painter 116401
Value w15149(const Call& c) { (void)c;     Value E2_91188 = c[0]; 
if ((less(get(E2_91188, NM(1132), SITE(136900)), Value(0.35), 0) || !truthy(get(E2_91188, NM(576), SITE(136901))))) {
return undefined;
}
(void)({ const Value t218105 = E2_91188; ({ const Value t218106[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218105, NM(716), SITE(136902), t218106, uint32_t(5)); }); });
(void)({ const Value t218107 = E2_91188; ({ const Value t218108[] = {Value(1.0), Value((-0.95)), made(SHAPE(2154), {TX(1376), Value(1.0), Value(2.0), TX(13603), Value(0.0)})}; invoke(t218107, NM(425), SITE(136903), t218108, uint32_t(3)); }); });
if (less(({ const Value t218109 = E2_91188; ({ const Value t218110[] = {Value(4.0)}; invoke(t218109, NM(61), SITE(136904), t218110, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218111 = E2_91188; ({ const Value t218112[] = {Value(2.0), Value((-2.0)), made(SHAPE(56), {TX(1209), Value(1.0)})}; invoke(t218111, NM(425), SITE(136905), t218112, uint32_t(3)); }); });
}
return undefined;
}
// ground 118381
Value w15240(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91457 = c.fn->held_()[0]; const Value s2_91463 = c.fn->held_()[1]; const Value q2_91458 = c.fn->held_()[2]; const Value sum5_91462 = c.fn->held_()[3];  Value X_91469 = c[0]; 
return Value((num(({ const Value t218654 = w_91457; ({ const Value t218655[] = {({ const Value t218656[] = {Value(f15239(X_91469, sum5_91462)), get(q2_91458, NM(60), SITE(137318)), get(q2_91458, NM(129), SITE(137319))}; call(G.clamp4_264, undefined, t218656, uint32_t(3)); })}; invoke(t218654, NM(42), SITE(137320), t218655, uint32_t(1)); }); })) - 0.3));
}
// round10 118519
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91483 = c[0]; Value r4_91484 = c[1]; 
(void)({ const Value t218671 = c2_91483; invoke(t218671, NM(119), SITE(137337), nullptr, uint32_t(0)); });
(void)({ const Value t218672 = c2_91483; ({ const Value t218673[] = {Value(0.0), Value(0.0), r4_91484, Value(0.0), Value(G.TAU50_3726)}; invoke(t218672, NM(275), SITE(137338), t218673, uint32_t(5)); }); });
return undefined;
}
// base5 118884
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91524 = c[0]; Value col_91525 = c[1]; Value low9_91526 = c[2]; 
(void)({ const Value t218739 = B14_91524; ({ const Value t218740[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91526, Value(0.3)}; invoke(t218739, NM(476), SITE(137379), t218740, uint32_t(6)); }); });
(void)({ const Value t218741 = B14_91524; ({ const Value t218742[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3749 - 1.2)), col_91525, Value(0.0)}; invoke(t218741, NM(476), SITE(137380), t218742, uint32_t(6)); }); });
for (Walk t218743(listed({Value(2.9), Value(4.7)})); t218743.next();) { Value y_91527 = t218743.now();
(void)({ const Value t218744 = B14_91524; ({ const Value t218745[] = {listed({listed({Value((-6.0)), y_91527}), listed({Value(6.0), y_91527})}), null, Value(0.0), Value(0.22)}; invoke(t218744, NM(49), SITE(137381), t218745, uint32_t(4)); }); });
}
(void)({ const Value t218746 = B14_91524; ({ const Value t218747[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t218746, NM(476), SITE(137382), t218747, uint32_t(6)); }); });
return undefined;
}
// pieces 120687
Value w15385(const Call& c) { (void)c;     Value K2_92189 = c[0]; 
return ({ Arr* t220599 = array(2); spread(t220599, f3650(K2_92189)); spread(t220599, f3594(K2_92189)); Value{t220599}; });
}
// looksAt 124085
Value w15616(const Call& c) { (void)c;     Value K2_93407 = c[0]; Value l_93408 = c[1]; 
return ({ const Value t222949 = listed({Value((num(get(K2_93407, NM(498), SITE(139652))) - 40.0)), get(K2_93407, NM(103), SITE(139653)), add(get(K2_93407, NM(499), SITE(139654)), Value(40.0))}); ({ const Value t222950[] = {Value(function(w15617, "", 1, {l_93408, K2_93407}, 2))}; invoke(t222949, NM(73), SITE(139655), t222950, uint32_t(1)); }); });
}
// park3 124172
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93443 = c[0]; Value X_93444 = c[1]; Value z_93445 = c[2]; Value k_93446 = c[3]; Value dir_93447 = c[4]; Value seed2_93448 = c[5]; 
Value P15_93449 = get(get(get(get(K2_93443, NM(500), SITE(139689)), NM(104), SITE(139690)), NM(827), SITE(139691)), NM(193), SITE(139692)); Value H7_93450 = (less(z_93445, Value(52.0), 0) ? get(get(K2_93443, NM(500), SITE(139693)), NM(42), SITE(139694)) : Value(function(w15624, "", 1, {K2_93443, z_93445}, 2)));
(void)({ const Value t223038 = K2_93443; ({ const Value t223039[] = {made(SHAPE(563), {k_93446, add(Value(900.0), ({ const Value t223040[] = {seed2_93448, Value(500.0)}; call(G.mod2_3958, undefined, t223040, uint32_t(2)); })), X_93444, dir_93447, Value(0.0), ({ const Value t223045 = ({ const Value t223044 = ({ Value t223042; t223042 = ({ const Value t223043 = get(get(get(K2_93443, NM(500), SITE(139695)), NM(104), SITE(139696)), NM(3360), SITE(139697)); if (t223043.none()) goto L223041; element(t223043, k_93446); }); L223041: t223042; }); truthy(t223044) ? t223044 : element(made(SHAPE(2210), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93446); }); truthy(t223045) ? t223045 : Value(4.4); }), element(P15_93449, ({ const Value t223046[] = {Value((num(seed2_93448) * 7.0)), lengthOf(P15_93449, SITE(139698))}; call(G.mod2_3958, undefined, t223046, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93445, H7_93450}; invoke(t223038, NM(1596), SITE(139699), t223039, uint32_t(3)); }); });
return undefined;
}
// shinkansen 124929
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93577 = c[0]; Value i_93578 = c[1]; Value T6_93579 = c[2]; 
Value w_93580 = ({ const Value t223323 = G.SLOPES_4029; ({ const Value t223324[] = {get(K2_93577, NM(500), SITE(139836))}; invoke(t223323, NM(75), SITE(139837), t223324, uint32_t(1)); }); });
if (!truthy(w_93580)) {
(void)({ const Value t223325 = G.SLOPES_4029; ({ const Value t223326[] = {get(K2_93577, NM(500), SITE(139838)), (w_93580 = construct(global(NM(679), SITE(139839)), nullptr, uint32_t(0)))}; invoke(t223325, NM(76), SITE(139840), t223326, uint32_t(2)); }); });
}
Box* l_93581 = box(({ const Value t223327 = w_93580; ({ const Value t223328[] = {get(i_93578, NM(103), SITE(139841))}; invoke(t223327, NM(75), SITE(139842), t223328, uint32_t(1)); }); }));
if (!truthy(l_93581->v)) {
{
Value g_93584 = Value(array());
{ double e_93586 = (-15.0);
for (; (e_93586 <= 15.0); (e_93586 = (e_93586 + 1.0))) {
(void)({ const Value t223330 = g_93584; ({ const Value t223331[] = {Value(({ Value t223337 = ({ const Value t223332 = get(K2_93577, NM(104), SITE(139843)); ({ const Value t223333[] = {({ Value t223334 = get(i_93578, NM(103), SITE(139844)); add(t223334, Value((e_93586 * 100.0))); }), get(i_93578, NM(493), SITE(139845))}; invoke(t223332, NM(81), SITE(139846), t223333, uint32_t(2)); }); }); (num(t223337) - num(({ const Value t223335 = get(K2_93577, NM(104), SITE(139847)); ({ const Value t223336[] = {get(i_93578, NM(103), SITE(139848)), get(i_93578, NM(493), SITE(139849))}; invoke(t223335, NM(81), SITE(139850), t223336, uint32_t(2)); }); }))); }))}; invoke(t223330, NM(2), SITE(139851), t223331, uint32_t(1)); }); });
} }
Value k_93585 = ({ const Value t223338[] = {Value((({ Value t223339 = element(g_93584, 30.0); (num(t223339) - num(element(g_93584, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t223338, uint32_t(3)); });
(void)({ const Value t223340 = w_93580; ({ const Value t223341[] = {get(i_93578, NM(103), SITE(139852)), (l_93581->v = made(SHAPE(2212), {g_93584, k_93585, ({ const Value t223342 = global(NM(14), SITE(139853)); ({ Arr* t223343 = array(2); t223343->push(Value(0.0)); spread(t223343, ({ const Value t223344 = g_93584; ({ const Value t223345[] = {Value(function(w15640, "", 2, {k_93585}, 2))}; invoke(t223344, NM(16), SITE(139854), t223345, uint32_t(1)); }); })); const Value t223343r = invoke(t223342, NM(130), SITE(139855), t223343->a, uint32_t(t223343->n)); keep(t223343); t223343r; }); })}))}; invoke(t223340, NM(76), SITE(139856), t223341, uint32_t(2)); }); });
}
}
Value low9_93582 = Value(function(w15641, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93581), 0)}, 2)); Value c0_93583 = get(K2_93577, NM(186), SITE(139857));
(void)({ const Value t223346 = c0_93583; invoke(t223346, NM(35), SITE(139858), nullptr, uint32_t(0)); });
(void)({ const Value t223347 = c0_93583; ({ const Value t223348[] = {Value(1.0), Value((-num(get(l_93581->v, NM(152), SITE(139859))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t223351 = ({ Value t223349 = get(l_93581->v, NM(152), SITE(139860)); (num(t223349) * num(get(T6_93579, NM(477), SITE(139861)))); }); (t223351 - ({ Value t223350 = get(l_93581->v, NM(145), SITE(139862)); (num(t223350) * num(get(T6_93579, NM(302), SITE(139863)))); })); }))}; invoke(t223347, NM(1528), SITE(139864), t223348, uint32_t(6)); }); });
(void)({ const Value t223352[] = {K2_93577, i_93578, T6_93579, low9_93582}; call(G.line5_4030, undefined, t223352, uint32_t(4)); });
(void)({ const Value t223353 = c0_93583; invoke(t223353, NM(40), SITE(139865), nullptr, uint32_t(0)); });
return undefined;
}
// function 125042
Value w15649(const Call& c) { (void)c;     Value a2_93664 = c[0]; 
return listed({listed({a2_93664, Value(2.0)}), listed({a2_93664, Value(17.0)})});
}
// fireflies 126396
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94541 = c[0]; Value q2_94542 = c[1]; Value T6_94543 = c[2]; 
const Value t226145 = K2_94541; needObject(t226145); Value c2_94544 = get(t226145, NM(186), SITE(141328)); Value L5_94545 = get(t226145, NM(207), SITE(141329)); Value time_94546 = get(t226145, NM(502), SITE(141330));
if (less(get(get(K2_94541, NM(501), SITE(141331)), NM(489), SITE(141332)), Value(0.3), 1)) {
return undefined;
}
{ double j_94547 = 0.0;
for (; (j_94547 < 22.0); (j_94547 = (j_94547 + 1.0))) {
{
double p_94548 = Jpow(Jmax(0.0, std::sin(({ double t226148 = (num(time_94546) * (1.5 + (0.2 * Jmod(j_94547, 3.0)))); (t226148 + (4.0 * num(({ const Value t226147[] = {get(q2_94542, NM(495), SITE(141333)), Value(j_94547)}; call(G.hash_268, undefined, t226147, uint32_t(2)); })))); }))), 3.0);
if ((p_94548 < 0.05)) {
continue;
}
Value x_94549 = ({ Value t226153 = get(T6_94543, NM(7), SITE(141334)); add(t226153, Value(({ double t226152 = ({ double t226151 = ((num(({ const Value t226149[] = {get(q2_94542, NM(495), SITE(141335)), Value(j_94547), Value(1.0)}; call(G.hash_268, undefined, t226149, uint32_t(3)); })) - 0.5) * 26.0); (t226151 + (1.4 * std::sin(({ double t226150 = (num(time_94546) * 0.3); (t226150 + j_94547); })))); }); (t226152 * num(get(T6_94543, NM(302), SITE(141336)))); }))); }); double y_94550 = ({ Value t226158 = get(T6_94543, NM(8), SITE(141337)); (num(t226158) - ({ double t226157 = ({ double t226156 = (0.4 + (2.2 * num(({ const Value t226154[] = {get(q2_94542, NM(495), SITE(141338)), Value(j_94547), Value(2.0)}; call(G.hash_268, undefined, t226154, uint32_t(3)); })))); (t226156 + (0.4 * std::sin(({ double t226155 = (num(time_94546) * 0.5); (t226155 + (j_94547 * 2.0)); })))); }); (t226157 * num(get(T6_94543, NM(302), SITE(141339)))); })); });
(void)({ const Value t226159[] = {K2_94541, x_94549, Value(y_94550), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94548) * num(({ const Value t226160[] = {K2_94541}; call(G.eve3_3904, undefined, t226160, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226159, uint32_t(6)); });
(void)({ const Value t226164 = ({ const Value t226161 = K2_94541; ({ const Value t226162[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94548 * num(({ const Value t226163[] = {K2_94541}; call(G.eve3_3904, undefined, t226163, uint32_t(1)); }))))}; invoke(t226161, NM(555), SITE(141340), t226162, uint32_t(2)); }); }); set(c2_94544, NM(27), t226164, SITE(141341)); t226164; });
(void)({ const Value t226165 = c2_94544; ({ const Value t226166[] = {Value((num(x_94549) - 0.8)), Value((y_94550 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226165, NM(46), SITE(141342), t226166, uint32_t(4)); }); });
}
} }
return undefined;
}
// bearsign 126953
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94963 = c[0]; Value q2_94964 = c[1]; Value T6_94965 = c[2]; 
Value P15_94966 = ({ const Value t227400[] = {K2_94963, T6_94965}; call(G.at11_4051, undefined, t227400, uint32_t(2)); }); Value f3_94967 = ({ const Value t227401[] = {K2_94963}; call(G.near6_3171, undefined, t227401, uint32_t(1)); });
(void)({ const Value t227402[] = {K2_94963, P15_94966, Value(0.0), Value(2.5)}; call(G.mast3_4060, undefined, t227402, uint32_t(4)); });
(void)({ const Value t227403 = P15_94966; ({ const Value t227404[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t227405[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_94967, undefined, t227405, uint32_t(1)); })}; invoke(t227403, NM(476), SITE(142061), t227404, uint32_t(5)); }); });
(void)({ const Value t227406 = P15_94966; ({ const Value t227407[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t227408[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94967, undefined, t227408, uint32_t(1)); })}; invoke(t227406, NM(747), SITE(142062), t227407, uint32_t(2)); }); });
(void)({ const Value t227409 = P15_94966; ({ const Value t227410[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t227411[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94967, undefined, t227411, uint32_t(1)); }), Value(false)}; invoke(t227409, NM(349), SITE(142063), t227410, uint32_t(5)); }); });
(void)({ const Value t227412 = P15_94966; ({ const Value t227413[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t227414[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94967, undefined, t227414, uint32_t(1)); }), Value(false)}; invoke(t227412, NM(349), SITE(142064), t227413, uint32_t(5)); }); });
(void)({ const Value t227415 = P15_94966; ({ const Value t227416[] = {TX(13809), Value(0.0), Value(1.3), Value(0.22), ({ const Value t227417[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_94967, undefined, t227417, uint32_t(1)); })}; invoke(t227415, NM(39), SITE(142065), t227416, uint32_t(5)); }); });
return undefined;
}
// function 127083
Value w15857(const Call& c) { (void)c;   const Value P15_95064 = c.fn->held_()[0]; const Value f3_95065 = c.fn->held_()[1];   
(void)({ const Value t227676 = P15_95064; ({ const Value t227677[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t227678[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95065, undefined, t227678, uint32_t(1)); }), Value(1.6)}; invoke(t227676, NM(210), SITE(142209), t227677, uint32_t(3)); }); });
return undefined;
}
// P29 127113
Value w15859(const Call& c) { (void)c;     Value t_95086 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95086 : ({ const Value t227715[] = {t_95086}; construct(global(NM(274), SITE(142230)), t227715, uint32_t(1)); }));
}
// true 128294
Value w15940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95359 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142430)), NM(3374), SITE(142431)))) {
return ({ const Value t228145[] = {get(get(self, NM(4), SITE(142432)), NM(3374), SITE(142433)), s2_95359}; call(G.curved_4150, undefined, t228145, uint32_t(2)); });
}
if (({ Value t228146 = get(get(self, NM(4), SITE(142434)), NM(707), SITE(142435)); !equal(t228146, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142436)), NM(707), SITE(142437));
}
Value c2_95360 = ({ const Value t228147 = get(self, NM(4), SITE(142438)); ({ const Value t228148[] = {s2_95359}; invoke(t228147, NM(480), SITE(142439), t228148, uint32_t(1)); }); });
return element(({ const Value t228149 = c2_95360; ({ const Value t228150[] = {Value((num(s2_95359) - num(get(c2_95360, NM(486), SITE(142440)))))}; invoke(t228149, NM(708), SITE(142441), t228150, uint32_t(1)); }); }), 1.0);
}
// over19 131843
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value w_96805 = c[0]; Value X_96806 = c[1]; 
return ({ const Value t230376 = ({ const Value t230375[] = {w_96805, X_96806}; call(G.near10_4342, undefined, t230375, uint32_t(2)); }); ({ const Value t230377[] = {Value(function(w16212, "", 1, {X_96806}, 2))}; invoke(t230376, NM(73), SITE(143910), t230377, uint32_t(1)); }); });
}
// function 132643
Value w16223(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96831 = c[0]; Value q2_96832 = c[1]; 
return add(add(a2_96831, ({ const Value t230407 = element(G.NARROW_4385, q2_96832); !t230407.none() ? t230407 : Value(4.0); })), Value(1.4));
}
// pick 132660
Value w16226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96837 = c[0]; 
return element(l_96837, double(i32(({ Value t230425 = ({ const Value t230424 = self; invoke(t230424, NM(61), SITE(143956), nullptr, uint32_t(0)); }); (num(t230425) * num(lengthOf(l_96837, SITE(143957)))); })) | i32(0.0)));
}
// P15 133007
Value w16272(const Call& c) { (void)c;   const Value X_97144 = c.fn->held_()[0]; const Value r4_97147 = c.fn->held_()[1]; const Value y_97145 = c.fn->held_()[2]; const Value flat12_97149 = c.fn->held_()[3]; const Value d_97146 = c.fn->held_()[4];  const Value t230970 = listOf(c[0]); Value w_97159 = element(t230970, 0.0); Value h4_97160 = element(t230970, 1.0); Value t_97161 = c[1]; 
return listed({add(X_97144, Value(((std::cos(num(t_97161)) * num(r4_97147)) * num(w_97159)))), add(y_97145, Value(((num(h4_97160) * num(r4_97147)) * num(flat12_97149)))), add(d_97146, Value(((std::sin(num(t_97161)) * num(r4_97147)) * num(w_97159))))});
}
// tea 133245
Value w16288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97320 = c[0]; Value d_97321 = c[1]; Value c2_97322 = c[2]; 
(void)({ const Value t231351 = self; ({ const Value t231352[] = {X_97320, d_97321, Value(2.6), c2_97322, made(SHAPE(2254), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t231351, NM(1839), SITE(144393), t231352, uint32_t(5)); }); });
(void)({ const Value t231353 = self; ({ const Value t231354[] = {add(X_97320, Value(0.6)), Value(1.18), Value(0.2), add(d_97321, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231353, NM(349), SITE(144394), t231354, uint32_t(5)); }); });
(void)({ const Value t231355 = self; ({ const Value t231356[] = {add(X_97320, Value(0.78)), Value(1.2), add(d_97321, Value(0.16)), add(X_97320, Value(0.98)), Value(1.32), add(d_97321, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231355, NM(146), SITE(144395), t231356, uint32_t(8)); }); });
{ double i_97323 = 0.0;
for (; (i_97323 < 4.0); (i_97323 = (i_97323 + 1.0))) {
(void)({ const Value t231358 = self; ({ const Value t231359[] = {({ Value t231360 = add(X_97320, Value(1.4)); add(t231360, Value((i_97323 * 0.16))); }), ({ Value t231361 = add(X_97320, Value(1.5)); add(t231361, Value((i_97323 * 0.16))); }), Value(0.97), Value(1.1), add(d_97321, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t231358, NM(621), SITE(144396), t231359, uint32_t(6)); }); });
} }
(void)({ const Value t231362 = get(self, NM(1919), SITE(144397)); ({ const Value t231363[] = {made(SHAPE(2253), {add(X_97320, Value(0.62)), add(d_97321, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t231362, NM(2), SITE(144398), t231363, uint32_t(1)); }); });
return undefined;
}
// function 134092
Value w16361(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value q2_97799 = c[0]; 
return ({ const Value t232787 = K2_97754; ({ const Value t232788[] = {q2_97799, Value(6.6), Value(3.2), Value(2.0)}; invoke(t232787, NM(3414), SITE(145082), t232788, uint32_t(4)); }); });
}
// fix 135717
Value w16446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98113 = c[0]; Value pick7_98114 = c[1]; 
Value q2_98115 = ({ const Value t233514 = get(self, NM(1735), SITE(145542)); ({ const Value t233515[] = {add(add(TX(2592), name_98113), pick7_98114)}; invoke(t233514, NM(75), SITE(145543), t233515, uint32_t(1)); }); });
if (truthy(({ const Value t233516 = q2_98115; !truthy(t233516) ? t233516 : Value(!truthy(get(q2_98115, NM(1328), SITE(145544)))); }))) {
{
(void)({ const bool t233517 = true; set(q2_98115, NM(1328), Value(t233517), SITE(145545)); t233517; });
(void)({ const double t233519 = ({ const double t233518 = (num(get(self, NM(62), SITE(145546))) / 0.97); set(q2_98115, NM(140), Value(t233518), SITE(145547)); t233518; }); set(q2_98115, NM(4), Value(t233519), SITE(145548)); t233519; });
}
}
return q2_98115;
}
// function 136209
Value w16546(const Call& c) { (void)c;     Value p_98652 = c[0]; Value q2_98653 = c[1]; 
return Value((num(p_98652) - num(q2_98653)));
}
// function 136276
Value w16558(const Call& c) { (void)c;     Value f3_98754 = c[0]; 
return Value((-num(get(f3_98754, NM(1784), SITE(146208)))));
}
// A3 136574
Value f16652(Value d_99198, Value o_99199, Value y_99200, Value pt_99191, Value f3_99192, Value side8_99195, double last4_99193) { 
Value p_99201 = ({ const Value t235138[] = {f3_99192, Value((num(side8_99195) * (last4_99193 - num(o_99199)))), y_99200}; call(pt_99191, undefined, t235138, uint32_t(3)); });
return listed({({ Value t235139 = element(p_99201, 0.0); add(t235139, Value((num(get(f3_99192, NM(126), SITE(146536))) * num(d_99198)))); }), element(p_99201, 1.0), Value(({ Value t235140 = element(p_99201, 2.0); (num(t235140) - (num(get(f3_99192, NM(186), SITE(146537))) * num(d_99198))); }))});
}
// add11 137012
Value f16723(Value key7_99566, double w_99567, double lo_99568, double hi_99569, double want_99570, Value paint4_99571, Value sun_99572, Value D11_99562) { if (missing(sun_99572)) sun_99572 = Value(false); 
if (!truthy(({ const Value t235712 = D11_99562; ({ const Value t235713[] = {key7_99566}; invoke(t235712, NM(84), SITE(147106), t235713, uint32_t(1)); }); }))) {
(void)({ const Value t235714 = D11_99562; ({ const Value t235715[] = {key7_99566, made(SHAPE(2295), {key7_99566, Value(w_99567), Value(lo_99568), Value(hi_99569), Value(30.0), Value(want_99570), paint4_99571, TX(606), sun_99572})}; invoke(t235714, NM(76), SITE(147107), t235715, uint32_t(2)); }); });
}
return undefined;
}
// clocks 138506
Value w16800(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8117;
}
// florida 140552
Value w16876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100101 = c[0]; Value n3_100102 = c[1]; Value l_100103 = restArgs(c, 2); 
return ({ Arr* t236774 = array(2); t236774->push(K2_100101); spread(t236774, l_100103); const Value t236774r = call(G.skyline3_7705, undefined, t236774->a, uint32_t(t236774->n)); keep(t236774); t236774r; });
}
// function 140640
Value w16884(const Call& c) { (void)c;     Value q2_100119 = c[0]; 
return Value((truthy(get(q2_100119, NM(3327), SITE(147876))) ? 1.0 : 0.0));
}
// function 141164
Value w16944(const Call& c) { (void)c;     Value t_100397 = c[0]; 
return listed({Value((num(get(t_100397, NM(103), SITE(148365))) - 56.0)), Value((num(get(t_100397, NM(103), SITE(148366))) - 40.0)), Value((num(get(t_100397, NM(103), SITE(148367))) - 26.0)), Value((num(get(t_100397, NM(103), SITE(148368))) - 16.0)), Value((num(get(t_100397, NM(103), SITE(148369))) - 9.0)), Value((num(get(t_100397, NM(103), SITE(148370))) - 4.0)), Value((num(get(t_100397, NM(103), SITE(148371))) - 0.01)), add(get(t_100397, NM(103), SITE(148372)), Value(0.01)), Value((num(get(t_100397, NM(101), SITE(148373))) - 0.01)), add(get(t_100397, NM(101), SITE(148374)), Value(0.01)), add(get(t_100397, NM(101), SITE(148375)), Value(4.0)), add(get(t_100397, NM(101), SITE(148376)), Value(9.0)), add(get(t_100397, NM(101), SITE(148377)), Value(16.0)), add(get(t_100397, NM(101), SITE(148378)), Value(26.0)), add(get(t_100397, NM(101), SITE(148379)), Value(40.0)), add(get(t_100397, NM(101), SITE(148380)), Value(56.0))});
}
// function 141201
Value w16951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100414 = c.fn->held_()[0]; const Value D11_100415 = c.fn->held_()[1]; const Value k_100409 = c.fn->held_()[2]; const double n3_100416 = num(c.fn->held_()[3]);  Value s2_100422 = c[0]; Value i_100423 = c[1]; 
return made(SHAPE(2312), {s2_100422, out10_100414, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100415, (equal(D11_100415, G.DALED_4696) ? ({ const Value t237509 = self; ({ const Value t237510[] = {s2_100422, k_100409}; invoke(t237509, NM(1990), SITE(148433), t237510, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100415, G.DALED_4696) && ((!truthy(i_100423) && !truthy(({ const Value t237511 = self; ({ const Value t237512[] = {Value((num(k_100409) - 1.0))}; invoke(t237511, NM(1792), SITE(148434), t237512, uint32_t(1)); }); }))) || (equal(i_100423, Value(n3_100416)) && !truthy(({ const Value t237513 = self; ({ const Value t237514[] = {add(k_100409, Value(1.0))}; invoke(t237513, NM(1792), SITE(148435), t237514, uint32_t(1)); }); }))))))});
}
// function 141819
Value w17052(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_100998 = c[0]; 
return Value((less(X2_100996, Value(((num(get(q2_100998, NM(103), SITE(149499))) - num(r4_100997)) - 20.0)), 1) && less(X2_100996, add(add(get(q2_100998, NM(101), SITE(149500)), r4_100997), Value(20.0)), 0)));
}
// function 142274
Value w17144(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101434 = c.fn->held_()[0]; const Value out10_101395 = c.fn->held_()[1]; const Value p_101435 = c.fn->held_()[2]; const Value side8_101421 = c.fn->held_()[3]; const Value lat2_101438 = c.fn->held_()[4]; const Value h4_101440 = c.fn->held_()[5]; const Value w_101401 = c.fn->held_()[6];  const Value t239595 = listOf(c[0]); Value a3_101464 = element(t239595, 0.0); Value b2_101465 = element(t239595, 1.0); 
return Value(({ double t239600 = std::fabs((num(({ const Value t239596 = self; ({ const Value t239597[] = {(truthy(b2_101465) ? ({ const Value t239598 = self; ({ const Value t239599[] = {add(X_101434, b2_101465), out10_101395}; invoke(t239598, NM(178), SITE(150243), t239599, uint32_t(2)); }); }) : p_101435), side8_101421, add(Value(std::fabs(num(lat2_101438))), a3_101464), add(X_101434, b2_101465)}; invoke(t239596, NM(1264), SITE(150244), t239597, uint32_t(4)); }); })) - num(h4_101440))); (t239600 > (equal(get(get(w_101401, NM(104), SITE(150245)), NM(80), SITE(150246)), TX(48)) ? 4.0 : 7.0)); }));
}
// along 142810
Value w17201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101848 = c[0]; Value out10_101849 = c[1]; 
Value c2_101850 = get(i_101848, NM(1820), SITE(151342)); double n3_101851 = Jmax(1.0, std::ceil((({ Value t240546 = get(c2_101850, NM(322), SITE(151343)); (num(t240546) - num(get(c2_101850, NM(321), SITE(151344)))); }) / 40.0))); Value V5_101852 = Value(array()); bool wet7_101853 = !equal(({ const Value t240547 = self; ({ const Value t240548[] = {get(i_101848, NM(477), SITE(151345)), ({ const Value t240549 = self; ({ const Value t240550[] = {({ const Value t240551 = self; ({ const Value t240552[] = {get(i_101848, NM(477), SITE(151346)), out10_101849}; invoke(t240551, NM(178), SITE(151347), t240552, uint32_t(2)); }); }), get(i_101848, NM(677), SITE(151348))}; invoke(t240549, NM(1807), SITE(151349), t240550, uint32_t(2)); }); }), Value((num(get(i_101848, NM(191), SITE(151350))) - 3.0))}; invoke(t240547, NM(1592), SITE(151351), t240548, uint32_t(3)); }); }), null); Value at19_101854 = Value(function(w17202, "at19", 1, {Value(n3_101851), i_101848, c2_101850, out10_101849, Value(wet7_101853), self}, 2)); Value y02_101855 = ({ double t240554 = ({ Value t240553 = get(i_101848, NM(191), SITE(151352)); (num(t240553) - num(get(out10_101849, NM(8), SITE(151353)))); }); add(Value(t240554), get(c2_101850, NM(368), SITE(151354))); }); Value y12_101856 = ({ double t240556 = ({ Value t240555 = get(i_101848, NM(191), SITE(151355)); (num(t240555) - num(get(out10_101849, NM(8), SITE(151356)))); }); add(Value(t240556), get(c2_101850, NM(369), SITE(151357))); });
Value a2_101857 = ({ const Value t240557[] = {Value(0.0)}; call(at19_101854, undefined, t240557, uint32_t(1)); });
{ double e_101866 = 1.0;
for (; (e_101866 <= n3_101851); (e_101866 = (e_101866 + 1.0))) {
{
Value b_101867 = ({ const Value t240559[] = {Value(e_101866)}; call(at19_101854, undefined, t240559, uint32_t(1)); });
(void)({ const Value t240560 = V5_101852; ({ const Value t240561[] = {get(a2_101857, NM(7), SITE(151358)), y02_101855, get(a2_101857, NM(493), SITE(151359)), get(a2_101857, NM(125), SITE(151360)), Value(0.995), get(b_101867, NM(7), SITE(151361)), y02_101855, get(b_101867, NM(493), SITE(151362)), get(b_101867, NM(125), SITE(151363)), Value(0.995), get(b_101867, NM(7), SITE(151364)), y12_101856, get(b_101867, NM(493), SITE(151365)), get(b_101867, NM(125), SITE(151366)), Value(0.0), get(a2_101857, NM(7), SITE(151367)), y02_101855, get(a2_101857, NM(493), SITE(151368)), get(a2_101857, NM(125), SITE(151369)), Value(0.995), get(b_101867, NM(7), SITE(151370)), y12_101856, get(b_101867, NM(493), SITE(151371)), get(b_101867, NM(125), SITE(151372)), Value(0.0), get(a2_101857, NM(7), SITE(151373)), y12_101856, get(a2_101857, NM(493), SITE(151374)), get(a2_101857, NM(125), SITE(151375)), Value(0.0)}; invoke(t240560, NM(2), SITE(151376), t240561, uint32_t(30)); }); });
if ((less(get(a2_101857, NM(433), SITE(151377)), Value((-0.1)), 0) || less(get(b_101867, NM(433), SITE(151378)), Value((-0.1)), 0))) {
(void)({ const Value t240562 = V5_101852; ({ const Value t240563[] = {get(a2_101857, NM(7), SITE(151379)), add(y02_101855, get(a2_101857, NM(433), SITE(151380))), get(a2_101857, NM(493), SITE(151381)), get(a2_101857, NM(125), SITE(151382)), Value(0.995), get(b_101867, NM(7), SITE(151383)), add(y02_101855, get(b_101867, NM(433), SITE(151384))), get(b_101867, NM(493), SITE(151385)), get(b_101867, NM(125), SITE(151386)), Value(0.995), get(b_101867, NM(7), SITE(151387)), y02_101855, get(b_101867, NM(493), SITE(151388)), get(b_101867, NM(125), SITE(151389)), Value(0.99), get(a2_101857, NM(7), SITE(151390)), add(y02_101855, get(a2_101857, NM(433), SITE(151391))), get(a2_101857, NM(493), SITE(151392)), get(a2_101857, NM(125), SITE(151393)), Value(0.995), get(b_101867, NM(7), SITE(151394)), y02_101855, get(b_101867, NM(493), SITE(151395)), get(b_101867, NM(125), SITE(151396)), Value(0.99), get(a2_101857, NM(7), SITE(151397)), y02_101855, get(a2_101857, NM(493), SITE(151398)), get(a2_101857, NM(125), SITE(151399)), Value(0.99)}; invoke(t240562, NM(2), SITE(151400), t240563, uint32_t(30)); }); });
}
(void)(a2_101857 = b_101867);
}
} }
(void)({ const Value t240567 = ({ const Value t240564 = get(self, NM(522), SITE(151401)); ({ const Value t240565[] = {TX(2617), ({ const Value t240566[] = {V5_101852}; construct(global(NM(205), SITE(151402)), t240566, uint32_t(1)); })}; invoke(t240564, NM(1889), SITE(151403), t240565, uint32_t(2)); }); }); set(i_101848, NM(302), t240567, SITE(151404)); t240567; });
return undefined;
}
// making 143209
static Sleeper g17257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102289 = c[0]; 
Box* kind3_102300 = box();
Value c2_102290 = get(self, NM(186), SITE(152107)); const Value t241303 = q2_102289; needObject(t241303); Value a2_102291 = get(t241303, NM(60), SITE(152108)); Value W9_102292 = get(t241303, NM(997), SITE(152109)); Value H7_102293 = get(t241303, NM(542), SITE(152110)); Value F6_102294 = get(t241303, NM(586), SITE(152111)); Value B14_102295 = (truthy(({ const Value t241306 = get(self, NM(481), SITE(152117)); !truthy(t241306) ? t241306 : Value((std::fabs(({ Value t241305 = get(get(q2_102289, NM(268), SITE(152118)), NM(103), SITE(152119)); (num(t241305) - num(get(get(self, NM(481), SITE(152120)), NM(81), SITE(152121)))); })) < 6000.0)); })) ? get(self, NM(481), SITE(152112)) : ({ const Value t241304 = made(SHAPE(2353), {a2_102291, Value(0.0), get(get(q2_102289, NM(268), SITE(152113)), NM(103), SITE(152114)), construct(global(NM(679), SITE(152115)), nullptr, uint32_t(0))}); set(self, NM(481), t241304, SITE(152116)); t241304; }));
(void)({ const Value t241307 = B14_102295; const Value t241309 = get(t241307, NM(1289), SITE(152122)); const Value t241310 = add(t241309, ({ const Value t241311[] = {Value((num(a2_102291) - num(get(B14_102295, NM(60), SITE(152123)))))}; call(G.wrap_4723, undefined, t241311, uint32_t(1)); })); set(t241307, NM(1289), t241310, SITE(152124)); t241310; });
(void)({ const Value t241312 = a2_102291; set(B14_102295, NM(60), t241312, SITE(152125)); t241312; });
(void)({ const Value t241313 = get(get(q2_102289, NM(268), SITE(152126)), NM(103), SITE(152127)); set(B14_102295, NM(81), t241313, SITE(152128)); t241313; });
Value stay_102296 = made(SHAPE(2354), {get(B14_102295, NM(103), SITE(152129)), get(B14_102295, NM(1289), SITE(152130)), get(get(q2_102289, NM(268), SITE(152131)), NM(103), SITE(152132)), get(B14_102295, NM(855), SITE(152133)), ({ const Value t241314 = get(get(q2_102289, NM(268), SITE(152134)), NM(502), SITE(152135)); truthy(t241314) ? t241314 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102289, NM(1390), SITE(152136))))}); double low9_102297 = (({ double t241315 = (num(H7_102293) - (G.DOWN_4721 * num(F6_102294))); (t241315 + ((num(F6_102294) / 30.0) * 4.6)); }) / num(H7_102293));
if ((!equal(get(self, NM(997), SITE(152137)), W9_102292) || !equal(get(self, NM(542), SITE(152138)), H7_102293))) {
{
(void)({ const Value t241316 = W9_102292; set(self, NM(997), t241316, SITE(152139)); t241316; });
(void)({ const Value t241317 = H7_102293; set(self, NM(542), t241317, SITE(152140)); t241317; });
(void)({ const Value t241318 = W9_102292; set(get(c2_102290, NM(1618), SITE(152141)), NM(29), t241318, SITE(152142)); t241318; });
(void)({ const Value t241319 = H7_102293; set(get(c2_102290, NM(1618), SITE(152143)), NM(42), t241319, SITE(152144)); t241319; });
}
}
Box* r4_102298 = box(undefined);
Value one11_102299 = Value(function(w17258, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102300), 0), stay_102296, c2_102290, W9_102292, H7_102293, q2_102289, F6_102294, a2_102291, Value(low9_102297), Value(reinterpret_cast<uint64_t>(r4_102298), 0), self}, 2)); kind3_102300->v = get(({ const Value t241320[] = {get(self, NM(4), SITE(152145))}; call(G.heavenOf_2335, undefined, t241320, uint32_t(1)); }), NM(1251), SITE(152146));
Value d0_102301 = Value(0.0);
{ double i_102312 = 0.0;
for (; (i_102312 < 40.0); (i_102312 = (i_102312 + 1.0))) {
{
(void)({ const Value t241322[] = {Value(true)}; call(one11_102299, undefined, t241322, uint32_t(1)); });
if (((i_102312 > 1.0) && !truthy(get(({ const Value t241323[] = {get(self, NM(4), SITE(152147))}; call(G.heavenOf_2335, undefined, t241323, uint32_t(1)); }), NM(1132), SITE(152148))))) {
break;
}
(void)({ Value t241324 = d0_102301; if (!truthy(t241324)) { t241324 = ({ const Value t241326 = get(({ const Value t241325[] = {get(self, NM(4), SITE(152149))}; call(G.heavenOf_2335, undefined, t241325, uint32_t(1)); }), NM(3160), SITE(152150)); truthy(t241326) ? t241326 : Value(1.0); }); d0_102301 = t241324; } t241324; });
(void)(co_await Rest{Value(({ double t241330 = (0.05 + (0.15 * (1.0 - ({ Value t241328 = get(({ const Value t241327[] = {get(self, NM(4), SITE(152151))}; call(G.heavenOf_2335, undefined, t241327, uint32_t(1)); }), NM(3160), SITE(152152)); (num(t241328) / num(d0_102301)); })))); (t241330 + ({ double t241329 = (0.3 * i_102312); (t241329 / (i_102312 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152153)), NM(104), SITE(152154)), NM(1064), SITE(152155)))) {
{
(void)(co_await Each{({ const Value t241332 = ({ const Value t241331[] = {get(self, NM(4), SITE(152156))}; call(G.heavenOf_2335, undefined, t241331, uint32_t(1)); }); invoke(t241332, NM(3520), SITE(152157), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102299, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t241335 = ({ const bool t241333 = !truthy(get(self, NM(1461), SITE(152158))); t241333 ? Value(t241333) : get(q2_102289, NM(1390), SITE(152159)); }); truthy(t241335) ? t241335 : Value((std::fabs(({ Value t241334 = get(get(q2_102289, NM(268), SITE(152160)), NM(103), SITE(152161)); (num(t241334) - num(get(get(self, NM(1461), SITE(152162)), NM(103), SITE(152163)))); })) > 5200.0)); }))) {
(void)({ const Value t241336 = made(SHAPE(2355), {get(get(q2_102289, NM(268), SITE(152164)), NM(103), SITE(152165)), a2_102291}); set(self, NM(1461), t241336, SITE(152166)); t241336; });
}
double off3_102302 = ((-num(({ const Value t241337[] = {Value((num(a2_102291) - num(get(get(self, NM(1461), SITE(152167)), NM(60), SITE(152168)))))}; call(G.wrap_4723, undefined, t241337, uint32_t(1)); }))) * num(F6_102294));
double top3_102303 = Jmax(0.0, std::floor(({ Value t241338 = get(r4_102298->v, NM(856), SITE(152169)); (num(t241338) - (0.62 * num(F6_102294))); }))); double HH2_102304 = (num(H7_102293) - top3_102303); Value far8_102305 = ({ const Value t241340 = self; Value t241339 = get(t241340, NM(57), SITE(152170)); if (!truthy(t241339)) { t241339 = ({ const Value t241343 = ({ const Value t241341 = global(NM(5), SITE(152172)); ({ const Value t241342[] = {TX(19)}; invoke(t241341, NM(41), SITE(152173), t241342, uint32_t(1)); }); }); ({ const Value t241344[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241343, NM(43), SITE(152174), t241344, uint32_t(2)); }); }); set(t241340, NM(57), t241339, SITE(152171)); } t241339; });
if ((!equal(get(get(far8_102305, NM(1618), SITE(152175)), NM(29), SITE(152176)), W9_102292) || !equal(get(get(far8_102305, NM(1618), SITE(152177)), NM(42), SITE(152178)), Value(HH2_102304)))) {
{
(void)({ const Value t241345 = W9_102292; set(get(far8_102305, NM(1618), SITE(152179)), NM(29), t241345, SITE(152180)); t241345; });
(void)({ const double t241346 = HH2_102304; set(get(far8_102305, NM(1618), SITE(152181)), NM(42), Value(t241346), SITE(152182)); t241346; });
}
} else {
{
(void)({ const Value t241347 = far8_102305; ({ const Value t241348[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241347, NM(118), SITE(152183), t241348, uint32_t(6)); }); });
(void)({ const Value t241349 = far8_102305; ({ const Value t241350[] = {Value(0.0), Value(0.0), W9_102292, Value(HH2_102304)}; invoke(t241349, NM(1927), SITE(152184), t241350, uint32_t(4)); }); });
}
}
(void)({ Value t241352 = made(SHAPE(2233), {Value(0.0), Value((-top3_102303)), W9_102292, H7_102293}); Value t241353 = get(self, NM(4), SITE(152185)); f2261(far8_102305, t241352, t241353, ({ Obj* t241351 = object(15); copyInto(t241351, get(q2_102289, NM(268), SITE(152186))); t241351->put(NM(502), get(self, NM(2212), SITE(152187))); t241351->put(NM(103), get(get(self, NM(1461), SITE(152188)), NM(103), SITE(152189))); t241351->put(NM(1452), null); t241351->put(NM(81), Value(0.5)); t241351->put(NM(188), Value((num(F6_102294) / 30.0))); t241351->put(NM(1453), Value(1.0)); t241351->put(NM(450), Value(0.0)); t241351->put(NM(256), Value(0.0)); t241351->put(NM(442), Value(0.0)); t241351->put(NM(603), a2_102291); t241351->put(NM(382), TX(1969)); t241351->put(NM(15), Value(true)); t241351->put(NM(971), Value(off3_102302)); t241351->put(NM(433), Value(low9_102297)); Value{t241351}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102306 = Value(function(w17259, "sheet10", 2, {self}, 2));
Value all6_102307 = ({ const Value t241355 = self; Value t241354 = get(t241355, NM(1919), SITE(152190)); if (!truthy(t241354)) { t241354 = construct(global(NM(306), SITE(152192)), nullptr, uint32_t(0)); set(t241355, NM(1919), t241354, SITE(152191)); } t241354; }); Value clouds2_102308 = Value(array()); Value old3_102309 = ({ const Value t241357 = self; Value t241356 = get(t241357, NM(456), SITE(152193)); if (!truthy(t241356)) { t241356 = Value(array()); set(t241357, NM(456), t241356, SITE(152194)); } t241356; });
{ Value i_102318 = lengthOf(old3_102309, SITE(152195));
for (; truthy(({ const double t241359 = num(i_102318); i_102318 = Value((t241359 - 1.0)); t241359; })); ) {
if (!truthy(({ Value t241361; t241361 = ({ const Value t241362 = get(q2_102289, NM(400), SITE(152196)); if (t241362.none()) goto L241360; ({ const Value t241363[] = {get(element(old3_102309, i_102318), NM(80), SITE(152197))}; invoke(t241362, NM(443), SITE(152198), t241363, uint32_t(1)); }); }); L241360: t241361; }))) {
{
(void)({ const Value t241364 = get(self, NM(522), SITE(152199)); ({ const Value t241365[] = {element(old3_102309, i_102318)}; invoke(t241364, NM(1135), SITE(152200), t241365, uint32_t(1)); }); });
(void)({ const Value t241366 = old3_102309; ({ const Value t241367[] = {i_102318, Value(1.0)}; invoke(t241366, NM(526), SITE(152201), t241367, uint32_t(2)); }); });
}
}
} }
for (Walk t241368(get(stay_102296, NM(100), SITE(152202))); t241368.next();) { Value e_102319 = t241368.now();
{
Value p_102320 = get(e_102319, NM(806), SITE(152203));
if (!truthy(get(p_102320, NM(907), SITE(152204)))) {
continue;
}
if ((({ Value t241369 = get(p_102320, NM(2319), SITE(152205)); !equal(t241369, get(p_102320, NM(81), SITE(152206))); }) || !truthy(get(p_102320, NM(1434), SITE(152207))))) {
{
Value t_102321 = ({ const Value t241370 = get(self, NM(522), SITE(152208)); ({ const Value t241371[] = {get(p_102320, NM(863), SITE(152209)), get(p_102320, NM(1252), SITE(152210)), Value(false)}; invoke(t241370, NM(1434), SITE(152211), t241371, uint32_t(3)); }); });
(void)({ const Value t241372 = get(self, NM(522), SITE(152212)); ({ const Value t241373[] = {t_102321, get(p_102320, NM(907), SITE(152213)), Value(0.0), Value(0.0), Value(false)}; invoke(t241372, NM(204), SITE(152214), t241373, uint32_t(5)); }); });
if (truthy(get(p_102320, NM(1434), SITE(152215)))) {
(void)({ const Value t241374 = old3_102309; ({ const Value t241375[] = {get(p_102320, NM(1434), SITE(152216))}; invoke(t241374, NM(2), SITE(152217), t241375, uint32_t(1)); }); });
}
(void)({ const Value t241376 = t_102321; set(p_102320, NM(1434), t241376, SITE(152218)); t241376; });
(void)({ const Value t241377 = get(p_102320, NM(81), SITE(152219)); set(p_102320, NM(2319), t241377, SITE(152220)); t241377; });
(void)({ const Value t241378 = all6_102307; ({ const Value t241379[] = {p_102320}; invoke(t241378, NM(307), SITE(152221), t241379, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102308, SITE(152222))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t241380 = clouds2_102308; ({ const Value t241381[] = {made(SHAPE(2356), {get(e_102319, NM(80), SITE(152223)), get(get(p_102320, NM(1434), SITE(152224)), NM(80), SITE(152225)), get(e_102319, NM(1315), SITE(152226)), get(e_102319, NM(493), SITE(152227)), get(e_102319, NM(1297), SITE(152228)), get(e_102319, NM(4), SITE(152229)), get(e_102319, NM(140), SITE(152230)), get(e_102319, NM(265), SITE(152231)), get(e_102319, NM(124), SITE(152232)), get(e_102319, NM(527), SITE(152233)), get(e_102319, NM(1272), SITE(152234)), get(e_102319, NM(83), SITE(152235))})}; invoke(t241380, NM(2), SITE(152236), t241381, uint32_t(1)); }); });
}
}
for (Walk t241382(all6_102307); t241382.next();) { Value p_102322 = t241382.now();
if (!truthy(get(p_102322, NM(907), SITE(152237)))) {
{
if (truthy(get(p_102322, NM(1434), SITE(152238)))) {
(void)({ const Value t241383 = old3_102309; ({ const Value t241384[] = {get(p_102322, NM(1434), SITE(152239))}; invoke(t241383, NM(2), SITE(152240), t241384, uint32_t(1)); }); });
}
(void)({ const Value t241385 = null; set(p_102322, NM(1434), t241385, SITE(152241)); t241385; });
(void)({ const Value t241386 = all6_102307; ({ const Value t241387[] = {p_102322}; invoke(t241386, NM(115), SITE(152242), t241387, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2357), {({ const Value t241388[] = {get(self, NM(152), SITE(152243)), get(c2_102290, NM(1618), SITE(152244))}; call(sheet10_102306, undefined, t241388, uint32_t(2)); }), a2_102291, get(r4_102298->v, NM(856), SITE(152245)), W9_102292, H7_102293, F6_102294, ({ const Value t241389[] = {({ const Value t241391 = self; Value t241390 = get(t241391, NM(3522), SITE(152246)); if (!truthy(t241390)) { t241390 = Value(array()); set(t241391, NM(3522), t241390, SITE(152247)); } t241390; }), get(far8_102305, NM(1618), SITE(152248))}; call(sheet10_102306, undefined, t241389, uint32_t(2)); }), Value(top3_102303), Value(HH2_102304), clouds2_102308, get(get(q2_102289, NM(268), SITE(152249)), NM(103), SITE(152250)), ({ const Value t241393 = get(({ const Value t241392[] = {get(self, NM(4), SITE(152251))}; call(G.heavenOf_2335, undefined, t241392, uint32_t(1)); }), NM(1369), SITE(152252)); truthy(t241393) ? t241393 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t241394[] = {get(self, NM(4), SITE(152253))}; call(G.heavenOf_2335, undefined, t241394, uint32_t(1)); }), NM(485), SITE(152254))});
}
Value w17257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// turnOf3 145058
Value w17333(const Call& c) { (void)c;     Value a2_102630 = c[0]; Value t242249 = c[1]; if (t242249.undef()) t242249 = Value(0.0); Value pitch_102631 = t242249; Value t242250 = c[2]; if (t242250.undef()) t242250 = Value(0.0); Value roll5_102632 = t242250; 
double ca_102633 = std::cos(num(a2_102630)); double sa_102634 = std::sin(num(a2_102630)); double cp_102635 = std::cos(num(pitch_102631)); double sp_102636 = std::sin(num(pitch_102631)); double cr_102637 = std::cos(num(roll5_102632)); double sr_102638 = std::sin(num(roll5_102632));
Value f3_102639 = listed({Value((sa_102634 * cp_102635)), Value(sp_102636), Value(((-ca_102633) * cp_102635))}); Value x02_102640 = listed({Value(ca_102633), Value(0.0), Value(sa_102634)}); Value y02_102641 = listed({Value(((-sa_102634) * sp_102636)), Value(cp_102635), Value((ca_102633 * sp_102636))}); Value x_102642 = ({ const Value t242251 = x02_102640; ({ const Value t242252[] = {Value(function(w17334, "", 2, {Value(cr_102637), y02_102641, Value(sr_102638)}, 2))}; invoke(t242251, NM(16), SITE(153029), t242252, uint32_t(1)); }); }); Value y_102643 = ({ const Value t242253 = y02_102641; ({ const Value t242254[] = {Value(function(w17335, "", 2, {Value(cr_102637), x02_102640, Value(sr_102638)}, 2))}; invoke(t242253, NM(16), SITE(153030), t242254, uint32_t(1)); }); });
return ({ const Value t242255[] = {({ Arr* t242256 = array(12); spread(t242256, x_102642); t242256->push(Value(0.0)); spread(t242256, y_102643); t242256->push(Value(0.0)); t242256->push(Value((-num(element(f3_102639, 0.0))))); t242256->push(Value((-num(element(f3_102639, 1.0))))); t242256->push(Value((-num(element(f3_102639, 2.0))))); t242256->push(Value(0.0)); t242256->push(Value(0.0)); t242256->push(Value(0.0)); t242256->push(Value(0.0)); t242256->push(Value(1.0)); Value{t242256}; })}; construct(global(NM(205), SITE(153031)), t242255, uint32_t(1)); });
}
// sub2 145067
Value w17338(const Call& c) { (void)c;     Value a2_102653 = c[0]; Value b_102654 = c[1]; 
return ({ const Value t242262 = a2_102653; ({ const Value t242263[] = {Value(function(w17339, "", 2, {b_102654}, 2))}; invoke(t242262, NM(16), SITE(153033), t242263, uint32_t(1)); }); });
}
// s2 145118
Value f17353(Value l_102702) { 
return ({ const Value t242349 = l_102702; !truthy(t242349) ? t242349 : listed({element(l_102702, 0.0), element(l_102702, 1.0), element(l_102702, 2.0)}); });
}
// air 145434
Value f17413(Value o_102934, Value F6_102932) { 
for (Keys t242725(F6_102932); t242725.next();) { Value k_102935 = t242725.now();
(void)({ const Value t242726 = element(F6_102932, k_102935); put(o_102934, k_102935, t242726); t242726; });
}
return o_102934;
}
Value w17413(const Call& c) { (void)c; const Value F6_102932 = c.fn->held_()[0]; return Value(f17413(c[0], F6_102932)); }
// quad2 146437
Value f17531(Value a2_103463, Value b_103464, Value c2_103465, Value d_103466, Value col_103467, double k_103468, Box* n3_103461, Value v_103460) { 
if (({ Value t244113 = add(n3_103461->v, Value(54.0)); less(t244113, lengthOf(v_103460, SITE(154613)), 1); })) {
return undefined;
}
for (Walk t244114(listed({a2_103463, b_103464, c2_103465, a2_103463, c2_103465, d_103466})); t244114.next();) { Value p_103469 = t244114.now();
{
(void)({ double t244117 = ({ const double t244115 = num(n3_103461->v); n3_103461->v = Value((t244115 + 1.0)); t244115; }); ({ const Value t244116 = element(p_103469, 0.0); put(v_103460, Value(t244117), t244116); t244116; }); });
(void)({ double t244120 = ({ const double t244118 = num(n3_103461->v); n3_103461->v = Value((t244118 + 1.0)); t244118; }); ({ const Value t244119 = element(p_103469, 1.0); put(v_103460, Value(t244120), t244119); t244119; }); });
(void)({ double t244123 = ({ const double t244121 = num(n3_103461->v); n3_103461->v = Value((t244121 + 1.0)); t244121; }); ({ const Value t244122 = element(p_103469, 2.0); put(v_103460, Value(t244123), t244122); t244122; }); });
(void)({ const double t244125 = 0.0; put(v_103460, Value(({ const double t244124 = num(n3_103461->v); n3_103461->v = Value((t244124 + 1.0)); t244124; })), Value(t244125)); t244125; });
(void)({ const double t244127 = 0.0; put(v_103460, Value(({ const double t244126 = num(n3_103461->v); n3_103461->v = Value((t244126 + 1.0)); t244126; })), Value(t244127)); t244127; });
(void)({ double t244130 = ({ const double t244128 = num(n3_103461->v); n3_103461->v = Value((t244128 + 1.0)); t244128; }); ({ const double t244129 = (num(element(col_103467, 0.0)) / 255.0); put(v_103460, Value(t244130), Value(t244129)); t244129; }); });
(void)({ double t244133 = ({ const double t244131 = num(n3_103461->v); n3_103461->v = Value((t244131 + 1.0)); t244131; }); ({ const double t244132 = (num(element(col_103467, 1.0)) / 255.0); put(v_103460, Value(t244133), Value(t244132)); t244132; }); });
(void)({ double t244136 = ({ const double t244134 = num(n3_103461->v); n3_103461->v = Value((t244134 + 1.0)); t244134; }); ({ const double t244135 = (num(element(col_103467, 2.0)) / 255.0); put(v_103460, Value(t244136), Value(t244135)); t244135; }); });
(void)({ const double t244138 = k_103468; put(v_103460, Value(({ const double t244137 = num(n3_103461->v); n3_103461->v = Value((t244137 + 1.0)); t244137; })), Value(t244138)); t244138; });
}
}
return undefined;
}
// P15 147898
Value f17616(Value x_104066, Value y_104067, Value z_104068, Value q2_104052, Value M7_104055) { 
return listed({({ Value t245867 = ({ Value t245866 = ({ Value t245865 = get(q2_104052, NM(7), SITE(156198)); add(t245865, Value((num(element(M7_104055, 0.0)) * num(x_104066)))); }); add(t245866, Value((num(element(M7_104055, 4.0)) * num(y_104067)))); }); add(t245867, Value((num(element(M7_104055, 8.0)) * num(z_104068)))); }), ({ Value t245870 = ({ Value t245869 = ({ Value t245868 = get(q2_104052, NM(8), SITE(156199)); add(t245868, Value((num(element(M7_104055, 1.0)) * num(x_104066)))); }); add(t245869, Value((num(element(M7_104055, 5.0)) * num(y_104067)))); }); add(t245870, Value((num(element(M7_104055, 9.0)) * num(z_104068)))); }), ({ Value t245873 = ({ Value t245872 = ({ Value t245871 = get(q2_104052, NM(493), SITE(156200)); add(t245871, Value((num(element(M7_104055, 2.0)) * num(x_104066)))); }); add(t245872, Value((num(element(M7_104055, 6.0)) * num(y_104067)))); }); add(t245873, Value((num(element(M7_104055, 10.0)) * num(z_104068)))); })});
}
Value w17616(const Call& c) { (void)c; const Value q2_104052 = c.fn->held_()[0]; const Value M7_104055 = c.fn->held_()[1]; return Value(f17616(c[0], c[1], c[2], q2_104052, M7_104055)); }
// P15 148691
Value f17677(Value o_104378, Value L5_104370, double k__104371, Value S44_104372) { 
return ({ const Value t246498 = ({ const Value t246496 = L5_104370; ({ const Value t246497[] = {o_104378}; invoke(t246496, NM(193), SITE(156682), t246497, uint32_t(1)); }); }); ({ const Value t246499[] = {Value(function(w17678, "", 2, {Value(k__104371), S44_104372, o_104378}, 2))}; invoke(t246498, NM(16), SITE(156683), t246499, uint32_t(1)); }); });
}
// function 149226
Value w17736(const Call& c) { (void)c;     Value i_104670 = c[0]; 
return ({ Value t247640; t247640 = ({ const Value t247641 = i_104670; if (t247641.none()) goto L247639; get(t247641, NM(713), SITE(157705)); }); L247639: t247640; });
}
// out10 149910
Value f17813(Value v_105216, Value L5_105195) { 
return ({ const Value t248790 = L5_105195; ({ const Value t248791[] = {v_105216}; invoke(t248790, NM(193), SITE(158697), t248791, uint32_t(1)); }); });
}
Value w17813(const Call& c) { (void)c; const Value L5_105195 = c.fn->held_()[0]; return Value(f17813(c[0], L5_105195)); }
// function 150593
Value w17855(const Call& c) { (void)c;     Value s2_105598 = c[0]; Value q2_105599 = c[1]; 
return listed({Value(({ Value t249804 = element(s2_105598, 0.0); Jmin(num(t249804), num(element(q2_105599, 0.0))); })), Value(({ Value t249805 = element(s2_105598, 1.0); Jmax(num(t249805), num(element(q2_105599, 0.0))); }))});
}
// kneel 151349
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value o_105906 = c[0]; Value u_105907 = c[1]; 
(void)({ const Value t250326[] = {o_105906, Value(0.5), Value(16.0), Value(24.0), TX(14026), TX(117)}; call(G.pose3_5050, undefined, t250326, uint32_t(6)); });
(void)({ const double t250327 = 0.28; put(o_105906, Value(3.0), Value(t250327)); t250327; });
(void)({ const double t250328 = (-0.3); put(o_105906, Value(6.0), Value(t250328)); t250328; });
(void)({ const double t250329 = 0.165; put(o_105906, Value(7.0), Value(t250329)); t250329; });
(void)({ const double t250330 = ((-62.0) * G.D6_5011); put(o_105906, Value(8.0), Value(t250330)); t250330; });
(void)({ const Value t250331 = o_105906; const Value t250332 = Value(11.0); const Value t250333 = element(t250331, t250332); const Value t250334 = add(t250333, Value((0.05 * std::sin((num(u_105907) * 2.2))))); put(t250331, t250332, t250334); t250334; });
return undefined;
}
// pickup 151429
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value o_105942 = c[0]; Value u_105943 = c[1]; Value d_105944 = c[2]; 
double s2_105945 = std::sin((num(({ const Value t250414[] = {Value((num(u_105943) / num(d_105944)))}; call(G.clamp19_5015, undefined, t250414, uint32_t(1)); })) * M_PI));
(void)({ const Value t250415[] = {o_105942, Value((G.STAND2_5034 - (0.36 * s2_105945))), Value((52.0 * s2_105945)), Value((20.0 * s2_105945)), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250415, uint32_t(6)); });
(void)({ const Value t250417 = ({ const Value t250416[] = {Value(0.05), Value(0.3), Value(s2_105945)}; call(G.mix12_5016, undefined, t250416, uint32_t(3)); }); put(o_105942, Value(9.0), t250417); t250417; });
(void)({ const Value t250419 = ({ const Value t250418[] = {Value(0.03), Value(0.36), Value(s2_105945)}; call(G.mix12_5016, undefined, t250418, uint32_t(3)); }); put(o_105942, Value(11.0), t250419); t250419; });
return undefined;
}
// burns 152271
Value w17976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106158 = c[0]; 
return Value(((!!truthy(get(self, NM(2195), SITE(160680))) && less(get(get(self, NM(2195), SITE(160681)), NM(203), SITE(160682)), Value(0.55), 1)) && less(({ const Value t251151 = get(t_106158, NM(2585), SITE(160683)); !t251151.none() ? t251151 : Value(5.0); }), Value(0.05), 1)));
}
// behind 152865
Value w18018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106476 = c[0]; Value v_106477 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(161634))) || !truthy(get(self, NM(3449), SITE(161635))))) {
return undefined;
}
Value y_106478 = get(v_106477, NM(8), SITE(161636)); Value X_106479 = get(v_106477, NM(477), SITE(161637)); Value M7_106480 = get(self, NM(1416), SITE(161638));
(void)({ const Value t252406 = x_106476; invoke(t252406, NM(35), SITE(161639), nullptr, uint32_t(0)); });
(void)({ const Value t252407 = TX(241); set(x_106476, NM(325), t252407, SITE(161640)); t252407; });
(void)({ const Value t252408 = TX(225); set(x_106476, NM(303), t252408, SITE(161641)); t252408; });
if (!truthy(get(self, NM(3800), SITE(161642)))) {
{
{ double i_106481 = 0.0;
for (; ({ double t252410 = i_106481; (t252410 < (G.NM3_4570 * 4.0)); }); (void)(i_106481 = (i_106481 + 4.0))) {
if (truthy(element(M7_106480, (i_106481 + 3.0)))) {
{
Value a2_106482 = ({ const Value t252411[] = {element(M7_106480, i_106481)}; call(X_106479, undefined, t252411, uint32_t(1)); }); Value b_106483 = ({ const Value t252412[] = {element(M7_106480, (i_106481 + 1.0))}; call(X_106479, undefined, t252412, uint32_t(1)); });
if ((less(b_106483, Value(0.0), 0) || less(a2_106482, get(v_106477, NM(4), SITE(161643)), 1))) {
continue;
}
bool oil3_106484 = equal(element(M7_106480, (i_106481 + 3.0)), Value(2.0));
(void)({ const Value t252413 = element(M7_106480, (i_106481 + 2.0)); set(x_106476, NM(30), t252413, SITE(161644)); t252413; });
(void)({ const Value t252418 = (truthy(get(self, NM(372), SITE(161646))) ? ({ const Value t252414 = self; ({ const Value t252415[] = {({ Value t252416 = G.MARKR_5086; element(t252416, (num(element(M7_106480, (i_106481 + 3.0))) - 1.0)); })}; invoke(t252414, NM(372), SITE(161645), t252415, uint32_t(1)); }); }) : ({ Value t252417 = G.MARK_5085; element(t252417, (num(element(M7_106480, (i_106481 + 3.0))) - 1.0)); })); set(x_106476, NM(27), t252418, SITE(161647)); t252418; });
(void)({ const Value t252419 = x_106476; ({ const Value t252420[] = {a2_106482, add(y_106478, Value((oil3_106484 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106483) - num(a2_106482)))), Value((oil3_106484 ? 1.5 : 2.0))}; invoke(t252419, NM(46), SITE(161648), t252420, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t252421 = 1.0; set(x_106476, NM(30), Value(t252421), SITE(161649)); t252421; });
if (truthy(get(self, NM(101), SITE(161650)))) {
{
Value p_106485 = ({ const Value t252422[] = {get(self, NM(101), SITE(161651))}; call(X_106479, undefined, t252422, uint32_t(1)); });
if ((less(p_106485, add(get(v_106477, NM(4), SITE(161652)), Value(20.0)), 0) && less(p_106485, Value((-400.0)), 1))) {
(void)({ const Value t252423 = self; ({ const Value t252424[] = {x_106476, v_106477, p_106485}; invoke(t252423, NM(621), SITE(161653), t252424, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(161654)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(161655)), NM(1912), SITE(161656)), Value(3.0), 0))) {
(void)({ const Value t252425 = self; ({ const Value t252426[] = {x_106476, v_106477}; invoke(t252425, NM(563), SITE(161657), t252426, uint32_t(2)); }); });
}
}
}
(void)({ const Value t252427 = self; ({ const Value t252428[] = {x_106476, v_106477}; invoke(t252427, NM(2892), SITE(161658), t252428, uint32_t(2)); }); });
(void)({ const Value t252429 = self; ({ const Value t252430[] = {x_106476, v_106477}; invoke(t252429, NM(1838), SITE(161659), t252430, uint32_t(2)); }); });
(void)({ const Value t252431 = self; ({ const Value t252432[] = {x_106476, v_106477, Value(0.0)}; invoke(t252431, NM(3242), SITE(161660), t252432, uint32_t(3)); }); });
{ double i_106486 = 0.0;
for (; ({ double t252434 = i_106486; less(Value(t252434), lengthOf(get(self, NM(200), SITE(161661)), SITE(161662)), 0); }); (i_106486 = (i_106486 + 1.0))) {
if (!truthy(get(({ Value t252435 = get(self, NM(200), SITE(161663)); element(t252435, i_106486); }), NM(1963), SITE(161664)))) {
(void)({ const Value t252436 = self; ({ const Value t252437[] = {x_106476, v_106477, ({ Value t252438 = get(self, NM(200), SITE(161665)); element(t252438, i_106486); })}; invoke(t252436, NM(844), SITE(161666), t252437, uint32_t(3)); }); });
}
} }
(void)({ const Value t252439 = x_106476; invoke(t252439, NM(40), SITE(161667), nullptr, uint32_t(0)); });
return undefined;
}
// function 156003
Value w18285(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_108041 = c.fn->held_()[0]; Box* was_108042 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_108043 = ({ Value t256991 = add(get(t2_108041, NM(3841), SITE(166064)), TX(2686)); add(t256991, get(t2_108041, NM(3882), SITE(166065))); });
if (truthy(({ const bool t256992 = !equal(now4_108043, was_108042->v); !t256992 ? Value(t256992) : get(t2_108041, NM(3841), SITE(166066)); }))) {
{
(void)(was_108042->v = now4_108043);
(void)({ const Value t256993 = self; invoke(t256993, NM(271), SITE(166067), nullptr, uint32_t(0)); });
(void)({ Value t256995; t256995 = ({ const Value t256998 = ({ const Value t256996 = get(self, NM(100), SITE(166068)); ({ const Value t256997[] = {TX(14154)}; invoke(t256996, NM(2575), SITE(166069), t256997, uint32_t(1)); }); }); if (t256998.none()) goto L256994; ({ const Value t256999[] = {made(SHAPE(2525), {TX(14155), TX(11)})}; invoke(t256998, NM(3877), SITE(166070), t256999, uint32_t(1)); }); }); L256994: t256995; });
}
}
return undefined;
}
// crossing 156323
Value w18319(const Call& c) { (void)c;     Value g_108142 = c[0]; Value finish2_108143 = c[1]; 
{ double k_108144 = 1.0;
for (; ({ double t257273 = k_108144; less(Value(t257273), lengthOf(g_108142, SITE(166371)), 0); }); (k_108144 = (k_108144 + 1.0))) {
if (less(element(g_108142, k_108144), finish2_108143, 3)) {
return Value((({ double t257276 = (k_108144 - 1.0); (t257276 + ({ double t257275 = (num(finish2_108143) - num(element(g_108142, (k_108144 - 1.0)))); (t257275 / ({ Value t257274 = element(g_108142, k_108144); (num(t257274) - num(element(g_108142, (k_108144 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// net 158154
Value w18462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108801 = call(G.net3_5176, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t259151 = n3_108801; !truthy(t259151) ? t259151 : get(n3_108801, NM(220), SITE(168148)); })) ? n3_108801 : null);
}
// expect 158517
Value w18502(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108943 = c[0]; 
return ({ const bool t259578 = ({ Value t259576 = get(c2_108943, NM(2861), SITE(168737)); less(t259576, Value(G.RUN5_5304), 0); }); !t259578 ? Value(t259578) : Value(({ Value t259577 = get(get(get(c2_108943, NM(219), SITE(168738)), NM(2236), SITE(168739)), NM(1139), SITE(168740)); double(i32(num(t259577)) | i32(num(get(get(c2_108943, NM(219), SITE(168741)), NM(2248), SITE(168742))))); })); });
}
// tick 158981
Value w18536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109017 = c[0]; Value dt_109018 = c[1]; Value t260123 = c[2]; if (t260123.undef()) t260123 = null; Value gap3_109019 = t260123; 
Value wall6_109020 = (truthy(get(self, NM(621), SITE(169246))) ? ({ const Value t260124 = self; invoke(t260124, NM(621), SITE(169243), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t260125 = global(NM(218), SITE(169244)); invoke(t260125, NM(219), SITE(169245), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t260127 = ({ const Value t260126 = get(self, NM(446), SITE(169247)); !truthy(t260126) ? t260126 : Value(((num(wall6_109020) - num(get(self, NM(446), SITE(169248)))) > 1500.0)); }); !truthy(t260127) ? t260127 : Value(!truthy(get(self, NM(2089), SITE(169249)))); }))) {
(void)({ const Value t260128 = self; invoke(t260128, NM(2584), SITE(169250), nullptr, uint32_t(0)); });
}
(void)({ const Value t260129 = wall6_109020; set(self, NM(446), t260129, SITE(169251)); t260129; });
(void)({ const Value t260130 = self; const Value t260132 = get(t260130, NM(174), SITE(169252)); const Value t260133 = add(t260132, dt_109018); set(t260130, NM(174), t260133, SITE(169253)); t260133; });
if (!truthy(({ const Value t260134 = self; invoke(t260134, NM(3994), SITE(169254), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109021 = get(self, NM(219), SITE(169255)); Value here3_109022 = ({ const Value t260135 = self; invoke(t260135, NM(501), SITE(169256), nullptr, uint32_t(0)); }); double ph_109023 = Jround(num(({ const Value t260136 = get(t_109017, NM(1912), SITE(169257)); truthy(t260136) ? t260136 : Value(0.0); })));
{ Value i_109024 = lengthOf(get(self, NM(1474), SITE(169258)), SITE(169259));
for (; truthy(({ const double t260138 = num(i_109024); i_109024 = Value((t260138 - 1.0)); t260138; })); ) {
if (({ Value t260140 = get(({ Value t260139 = get(self, NM(1474), SITE(169260)); element(t260139, i_109024); }), NM(428), SITE(169261)); less(t260140, get(self, NM(174), SITE(169262)), 2); })) {
(void)({ const Value t260141 = get(self, NM(1474), SITE(169263)); ({ const Value t260142[] = {i_109024, Value(1.0)}; invoke(t260141, NM(526), SITE(169264), t260142, uint32_t(2)); }); });
}
} }
if (truthy(here3_109022)) {
(void)({ const Value t260143 = self; ({ const Value t260144[] = {t_109017, dt_109018, gap3_109019, Value(ph_109023), n3_109021}; invoke(t260143, NM(3780), SITE(169265), t260144, uint32_t(5)); }); });
}
(void)({ const double t260145 = ph_109023; set(self, NM(2861), Value(t260145), SITE(169266)); t260145; });
(void)({ const Value t260146 = self; ({ const Value t260147[] = {t_109017, dt_109018, Value(ph_109023)}; invoke(t260146, NM(4017), SITE(169267), t260147, uint32_t(3)); }); });
{ Value i_109025 = lengthOf(get(self, NM(142), SITE(169268)), SITE(169269));
for (; truthy(({ const double t260149 = num(i_109025); i_109025 = Value((t260149 - 1.0)); t260149; })); ) {
if (({ Value t260151 = get(({ Value t260150 = get(self, NM(142), SITE(169270)); element(t260150, i_109025); }), NM(81), SITE(169271)); less(t260151, get(self, NM(174), SITE(169272)), 2); })) {
(void)({ const Value t260152 = self; ({ const Value t260153[] = {element(({ const Value t260154 = get(self, NM(142), SITE(169273)); ({ const Value t260155[] = {i_109025, Value(1.0)}; invoke(t260154, NM(526), SITE(169274), t260155, uint32_t(2)); }); }), 0.0)}; invoke(t260152, NM(1139), SITE(169275), t260153, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(169276)))) {
(void)({ const Value t260156 = self; ({ const Value t260157[] = {t_109017, dt_109018}; invoke(t260156, NM(829), SITE(169277), t260157, uint32_t(2)); }); });
}
(void)({ const Value t260158 = self; ({ const Value t260159[] = {dt_109018}; invoke(t260158, NM(4018), SITE(169278), t260159, uint32_t(1)); }); });
return undefined;
}
// function 159325
Value w18587(const Call& c) { (void)c;     Value v_109200 = c[0]; 
(void)({ const Value t260837 = null; set(v_109200, NM(870), t260837, SITE(169935)); t260837; });
return undefined;
}
// mix 159480
Value w18603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109243 = c[0]; Value dt_109244 = c[1]; 
if ((!truthy(({ const Value t260993 = self; invoke(t260993, NM(4030), SITE(170099), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(170100)), NM(2205), SITE(170101)), NM(777), SITE(170102)), TX(14432)))) {
return undefined;
}
(void)({ const Value t260994 = self; invoke(t260994, NM(3770), SITE(170103), nullptr, uint32_t(0)); });
Value here3_109245 = ({ const Value t260995 = self; invoke(t260995, NM(501), SITE(170104), nullptr, uint32_t(0)); }); Value S44_109246 = get(self, NM(3981), SITE(170105)); Value c2_109247 = get(self, NM(2205), SITE(170106)); Value a2_109248 = get(c2_109247, NM(4026), SITE(170107));
double x_109249 = (Jmax(0.0, (std::fabs((num(({ const Value t260996 = get(t_109243, NM(1911), SITE(170108)); truthy(t260996) ? t260996 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near15_109250 = Jmax(0.42, (1.0 / (1.0 + (x_109249 * x_109249)))); double loud_109251 = (truthy(get(t_109243, NM(2532), SITE(170112))) ? ({ Value t261003 = ({ const Value t260997[] = {Value(({ Value t261000 = ({ const Value t260998 = get(t_109243, NM(0), SITE(170109)); truthy(t260998) ? t260998 : Value(0.0); }); (num(t261000) / num(({ const Value t260999 = get(t_109243, NM(2005), SITE(170110)); truthy(t260999) ? t260999 : Value(7000.0); }))); }))}; call(G.lim2_5318, undefined, t260997, uint32_t(1)); }); (num(t261003) * (0.3 + (0.7 * num(({ const Value t261001[] = {({ const Value t261002 = get(t_109243, NM(2862), SITE(170111)); truthy(t261002) ? t261002 : Value(0.0); })}; call(G.lim2_5318, undefined, t261001, uint32_t(1)); }))))); }) : 0.0); bool talk3_109252 = less(({ const Value t261004 = get(t_109243, NM(2503), SITE(170113)); truthy(t261004) ? t261004 : Value(0.0); }), Value(0.0), 1); double open11_109253 = (equal(get(self, NM(956), SITE(170114)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t261006 = add(({ const Value t261005 = get(self, NM(652), SITE(170115)); truthy(t261005) ? t261005 : Value(0.0); }), dt_109244); set(self, NM(652), t261006, SITE(170116)); t261006; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t261007 = 0.0; set(self, NM(652), Value(t261007), SITE(170117)); t261007; });
(void)({ const double t261009 = (num(({ const Value t261008 = get(self, NM(692), SITE(170118)); !t261008.none() ? t261008 : Value(0.0); })) - 0.05); set(self, NM(692), Value(t261009), SITE(170119)); t261009; });
if (less(get(self, NM(692), SITE(170120)), Value(0.0), 2)) {
{
(void)({ const double t261010 = (1.5 + (3.0 * chance())); set(self, NM(692), Value(t261010), SITE(170121)); t261010; });
(void)({ const double t261011 = ((chance() * 2.0) - 1.0); set(self, NM(4062), Value(t261011), SITE(170122)); t261011; });
}
}
(void)({ const Value t261017 = ({ Value t261016 = ({ const Value t261012 = get(self, NM(1369), SITE(170123)); truthy(t261012) ? t261012 : Value(0.0); }); add(t261016, Value((({ Value t261015 = ({ const Value t261013 = get(self, NM(4062), SITE(170124)); truthy(t261013) ? t261013 : Value(0.0); }); (num(t261015) - num(({ const Value t261014 = get(self, NM(1369), SITE(170125)); truthy(t261014) ? t261014 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1369), t261017, SITE(170126)); t261017; });
Value w_109254 = get(self, NM(1369), SITE(170127));
(void)({ const Value t261018 = get(get(self, NM(143), SITE(170128)), NM(870), SITE(170129)); ({ const Value t261019[] = {Value(({ double t261021 = (((((num(get(self, NM(2539), SITE(170130))) * open11_109253) * (0.35 + (0.65 * near15_109250))) * (talk3_109252 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109251))) * 1.4); (t261021 * num(({ const Value t261020[] = {Value((2.6 * num(w_109254)))}; call(G.db_5319, undefined, t261020, uint32_t(1)); }))); })), a2_109248, Value(0.12)}; invoke(t261018, NM(4028), SITE(170131), t261019, uint32_t(3)); }); });
(void)({ const Value t261022 = get(get(self, NM(372), SITE(170132)), NM(4046), SITE(170133)); ({ const Value t261023[] = {Value(({ double t261024 = ((equal(get(self, NM(956), SITE(170134)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near15_109250))); (t261024 * (1.0 + (0.3 * num(w_109254)))); })), a2_109248, Value(0.15)}; invoke(t261022, NM(4028), SITE(170135), t261023, uint32_t(3)); }); });
Value kind3_109255 = (truthy(here3_109245) ? element(listed({TX(2), TX(1467), TX(14433), TX(511)}), S44_109246) : TX(2));
if (truthy(({ const bool t261032 = !equal(({ const Value t261028 = ({ Value t261026; t261026 = ({ const Value t261027 = get(self, NM(819), SITE(170136)); if (t261027.none()) goto L261025; get(t261027, NM(83), SITE(170137)); }); L261025: t261026; }); truthy(t261028) ? t261028 : TX(2); }), kind3_109255); t261032 ? Value(t261032) : ({ Value t261030; t261030 = ({ const Value t261031 = get(self, NM(819), SITE(170138)); if (t261031.none()) goto L261029; get(t261031, NM(2360), SITE(170139)); }); L261029: t261030; }); }))) {
{
if (truthy(get(self, NM(819), SITE(170140)))) {
{
(void)({ const Value t261033 = self; ({ const Value t261034[] = {get(self, NM(819), SITE(170141)), Value(0.0), Value(2.0), Value(true)}; invoke(t261033, NM(1191), SITE(170142), t261034, uint32_t(4)); }); });
if (truthy(get(get(self, NM(819), SITE(170143)), NM(2360), SITE(170144)))) {
(void)({ const Value t261035 = add(get(self, NM(174), SITE(170145)), Value(20.0)); set(self, NM(4063), t261035, SITE(170146)); t261035; });
}
(void)({ const Value t261036 = null; set(self, NM(819), t261036, SITE(170147)); t261036; });
}
}
if (truthy(({ const Value t261040 = ({ const Value t261037 = kind3_109255; !truthy(t261037) ? t261037 : Value(!truthy(get(self, NM(3519), SITE(170148)))); }); !truthy(t261040) ? t261040 : Value(({ Value t261039 = get(self, NM(174), SITE(170149)); less(t261039, ({ const Value t261038 = get(self, NM(4063), SITE(170150)); truthy(t261038) ? t261038 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t261041 = true; set(self, NM(3519), Value(t261041), SITE(170151)); t261041; });
(void)({ const Value t261044 = ({ const Value t261042 = self; ({ const Value t261043[] = {kind3_109255}; invoke(t261042, NM(1144), SITE(170152), t261043, uint32_t(1)); }); }); ({ const Value t261045[] = {Value(function(w18604, "", 1, {self}, 2))}; invoke(t261044, NM(1332), SITE(170153), t261045, uint32_t(1)); }); });
}
}
}
}
Value want_109256 = ({ const Value t261046 = self; invoke(t261046, NM(588), SITE(170154), nullptr, uint32_t(0)); });
if (truthy(({ Value t261048; t261048 = ({ const Value t261049 = get(self, NM(819), SITE(170155)); if (t261049.none()) goto L261047; get(t261049, NM(870), SITE(170156)); }); L261047: t261048; }))) {
(void)({ const Value t261050 = get(get(get(self, NM(819), SITE(170157)), NM(870), SITE(170158)), NM(870), SITE(170159)); ({ const Value t261051[] = {get(want_109256, NM(819), SITE(170160)), a2_109248, Value((less(get(self, NM(2366), SITE(170162)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3985), SITE(170161))) ? 0.5 : 0.6)))}; invoke(t261050, NM(4028), SITE(170163), t261051, uint32_t(3)); }); });
}
for (Keys t261052(G.LAYER_5320); t261052.next();) { Value k_109258 = t261052.now();
{
Value L5_109259 = ({ const Value t261054 = get(self, NM(756), SITE(170164)); const Value t261055 = k_109258; Value t261053 = element(t261054, t261055); if (!truthy(t261053)) { t261053 = made(SHAPE(2582), {null, Value(0.0), Value((-99.0))}); put(t261054, t261055, t261053); } t261053; }); Value up6_109260 = element(want_109256, k_109258); Value soon2_109261 = ({ const bool t261060 = less(up6_109260, Value(0.003), 1); t261060 ? Value(t261060) : ({ const Value t261059 = here3_109245; !truthy(t261059) ? t261059 : ({ const Value t261056 = G.LAYER_5320; const Value t261057 = element(t261056, k_109258); ({ const Value t261058[] = {self}; call(t261057, t261056, t261058, uint32_t(1)); }); }); }); });
if (truthy(({ Value t261062; t261062 = ({ const Value t261063 = get(L5_109259, NM(129), SITE(170165)); if (t261063.none()) goto L261061; get(t261063, NM(2360), SITE(170166)); }); L261061: t261062; }))) {
{
(void)({ const Value t261064 = null; set(L5_109259, NM(129), t261064, SITE(170167)); t261064; });
(void)({ const Value t261065 = add(get(self, NM(174), SITE(170168)), Value(20.0)); set(L5_109259, NM(1683), t261065, SITE(170169)); t261065; });
}
}
if (truthy(({ const Value t261069 = ({ const Value t261067 = ({ const Value t261066 = soon2_109261; !truthy(t261066) ? t261066 : Value(!truthy(get(L5_109259, NM(129), SITE(170170)))); }); !truthy(t261067) ? t261067 : Value(!truthy(get(L5_109259, NM(1132), SITE(170171)))); }); !truthy(t261069) ? t261069 : Value(({ Value t261068 = get(self, NM(174), SITE(170172)); less(t261068, get(L5_109259, NM(1683), SITE(170173)), 1); })); }))) {
{
(void)({ const bool t261070 = true; set(L5_109259, NM(1132), Value(t261070), SITE(170174)); t261070; });
(void)({ const Value t261073 = ({ const Value t261071 = self; ({ const Value t261072[] = {k_109258}; invoke(t261071, NM(1144), SITE(170175), t261072, uint32_t(1)); }); }); ({ const Value t261074[] = {Value(function(w18605, "", 1, {L5_109259, self}, 2))}; invoke(t261073, NM(1332), SITE(170176), t261074, uint32_t(1)); }); });
}
}
if (truthy(({ Value t261076; t261076 = ({ const Value t261077 = get(L5_109259, NM(129), SITE(170177)); if (t261077.none()) goto L261075; get(t261077, NM(870), SITE(170178)); }); L261075: t261076; }))) {
{
(void)({ const Value t261078 = get(get(get(L5_109259, NM(129), SITE(170179)), NM(870), SITE(170180)), NM(870), SITE(170181)); ({ const Value t261079[] = {up6_109260, a2_109248, Value(0.5)}; invoke(t261078, NM(4028), SITE(170182), t261079, uint32_t(3)); }); });
if (truthy(soon2_109261)) {
(void)({ const Value t261080 = get(self, NM(174), SITE(170183)); set(L5_109259, NM(81), t261080, SITE(170184)); t261080; });
} else {
if ((({ Value t261081 = get(self, NM(174), SITE(170185)); (num(t261081) - num(get(L5_109259, NM(81), SITE(170186)))); }) > 25.0)) {
{
(void)({ const Value t261082 = self; ({ const Value t261083[] = {get(L5_109259, NM(129), SITE(170187)), Value(0.0), Value(0.5), Value(true)}; invoke(t261082, NM(1191), SITE(170188), t261083, uint32_t(4)); }); });
(void)({ const Value t261084 = null; set(L5_109259, NM(129), t261084, SITE(170189)); t261084; });
}
}
}
}
}
}
}
return undefined;
}
// function 159678
Value w18729(const Call& c) { (void)c;     Value e_109397 = c[0]; 
return Value((({ double t261952 = ({ double t261949 = ({ Value t261946 = ({ const Value t261944 = e_109397; ({ const Value t261945[] = {TX(2054), TX(628), TX(492)}; invoke(t261944, NM(81), SITE(170619), t261945, uint32_t(3)); }); }); (num(t261946) * (equal(get(e_109397, NM(650), SITE(170620)), TX(14465)) ? 0.2 : 1.0)); }); (t261949 * num(({ const Value t261947 = e_109397; ({ const Value t261948[] = {Value((-2.0)), Value(3.0)}; invoke(t261947, NM(651), SITE(170621), t261948, uint32_t(2)); }); }))); }); (t261952 * (0.5 + (0.5 * num(({ const Value t261950 = e_109397; ({ const Value t261951[] = {Value(60.0), Value(290.0)}; invoke(t261950, NM(678), SITE(170622), t261951, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 159798
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value e_109503 = c[0]; 
return ({ const Value t262558 = ({ const Value t262557[] = {Value(18.0), Value(21.5)}; call(G.run6_5343, undefined, t262557, uint32_t(2)); }); ({ const Value t262559[] = {e_109503}; call(t262558, undefined, t262559, uint32_t(1)); }); });
}
// function 159860
Value w18849(const Call& c) { (void)c;     Value e_109525 = c[0]; 
return Value((({ Value t262687 = ({ Value t262685 = ({ const Value t262681 = e_109525; ({ const Value t262682[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t262681, NM(678), SITE(170945), t262682, uint32_t(3)); }); }); add(t262685, Value((0.8 * num(({ const Value t262683 = e_109525; ({ const Value t262684[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t262683, NM(678), SITE(170946), t262684, uint32_t(3)); }); }))))); }); (num(t262687) * num(({ Value t262686 = get(e_109525, NM(576), SITE(170947)); add(t262686, Value((0.5 * num(get(e_109525, NM(607), SITE(170948)))))); }))); }) * 1.1));
}
// function 159935
Value w18920(const Call& c) { (void)c;     Value e_109596 = c[0]; 
return Value((({ Value t263160 = ({ const Value t263156 = e_109596; ({ const Value t263157[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263156, NM(81), SITE(171214), t263157, uint32_t(4)); }); }); (num(t263160) * num(({ Value t263159 = ({ Value t263158 = get(e_109596, NM(4064), SITE(171215)); add(t263158, get(e_109596, NM(426), SITE(171216))); }); add(t263159, Value((0.25 * num(get(e_109596, NM(576), SITE(171217)))))); }))); }) * 0.35));
}
// db2 160619
Value w19059(const Call& c) { (void)c;     Value x_109981 = c[0]; 
return Value(Jpow(10.0, (num(x_109981) / 20.0)));
}
// set 160715
Value w19072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264864 = c[0]; if (t264864.undef()) t264864 = Value(object()); const Value t264865 = t264864; needObject(t264865); Value music_109998 = get(t264865, NM(2541), SITE(172661)); Value world_109999 = get(t264865, NM(500), SITE(172662)); Value mic_110000 = get(t264865, NM(956), SITE(172663)); Value volume_110001 = get(t264865, NM(2539), SITE(172664)); 
if (!looseEqual(music_109998, null)) {
(void)({ const Value t264867 = ({ const Value t264866[] = {Value(num(music_109998)), Value(0.0), Value(2.0)}; call(G.lim5_5358, undefined, t264866, uint32_t(3)); }); set(self, NM(2541), t264867, SITE(172665)); t264867; });
}
if (!looseEqual(world_109999, null)) {
(void)({ const Value t264869 = ({ const Value t264868[] = {Value(num(world_109999)), Value(0.0), Value(1.6)}; call(G.lim5_5358, undefined, t264868, uint32_t(3)); }); set(self, NM(500), t264869, SITE(172666)); t264869; });
}
if (!looseEqual(volume_110001, null)) {
(void)({ const Value t264871 = ({ const Value t264870[] = {Value(num(volume_110001)), Value(0.0), Value(1.6)}; call(G.lim5_5358, undefined, t264870, uint32_t(3)); }); set(self, NM(2539), t264871, SITE(172667)); t264871; });
}
if (!looseEqual(mic_110000, null)) {
(void)({ const double t264872 = double(i32(num(mic_110000)) | i32(0.0)); set(self, NM(956), Value(t264872), SITE(172668)); t264872; });
}
if (!truthy(get(self, NM(2541), SITE(172669)))) {
(void)({ const Value t264873 = self; ({ const Value t264874[] = {Value(0.2)}; invoke(t264873, NM(4107), SITE(172670), t264874, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(500), SITE(172671)))) {
{
for (Walk t264875(({ Arr* t264876 = array(1); spread(t264876, get(self, NM(1474), SITE(172672))); Value{t264876}; })); t264875.next();) { Value v_110002 = t264875.now();
(void)({ const Value t264877 = self; ({ const Value t264878[] = {v_110002, Value(0.15)}; invoke(t264877, NM(1122), SITE(172673), t264878, uint32_t(2)); }); });
}
(void)({ const Value t264879 = Value(array()); set(self, NM(142), t264879, SITE(172674)); t264879; });
}
}
return undefined;
}
// function 161079
Value w19107(const Call& c) { (void)c;   const Value H7_110138 = c.fn->held_()[0];  Value a2_110155 = c[0]; Value b_110156 = c[1]; 
return Value(({ Value t265507 = element(element(H7_110138, b_110156), 1.0); (num(t265507) - num(element(element(H7_110138, a2_110155), 1.0))); }));
}
// function 161609
Value w19157(const Call& c) { (void)c;   const Value t_110365 = c.fn->held_()[0];  Value s2_110366 = c[0]; 
return ({ const Value t266282 = s2_110366; ({ const Value t266283[] = {t_110365}; invoke(t266282, NM(1150), SITE(174034), t266283, uint32_t(1)); }); });
}
// make6 161639
Value f19165(double sec7_110413, Value f3_110414, Value c2_110392) { 
double n3_110415 = double(i32((num(get(c2_110392, NM(4140), SITE(174092))) * sec7_110413)) | i32(0.0)); double h4_110416 = double(i32((num(get(c2_110392, NM(4140), SITE(174093))) * 0.4)) | i32(0.0)); Value b_110417 = ({ const Value t266373 = c2_110392; ({ const Value t266374[] = {Value(2.0), Value(n3_110415), get(c2_110392, NM(4140), SITE(174094))}; invoke(t266373, NM(4141), SITE(174095), t266374, uint32_t(3)); }); });
{ double ch2_110419 = 0.0;
for (; (ch2_110419 < 2.0); (ch2_110419 = (ch2_110419 + 1.0))) {
{
Value x_110420 = ({ const Value t266376 = b_110417; ({ const Value t266377[] = {Value(ch2_110419)}; invoke(t266376, NM(4142), SITE(174096), t266377, uint32_t(1)); }); });
(void)({ const Value t266378[] = {x_110420, Value(n3_110415)}; call(f3_110414, undefined, t266378, uint32_t(2)); });
{ double i_110421 = 0.0;
for (; (i_110421 < h4_110416); (i_110421 = (i_110421 + 1.0))) {
{
double w_110422 = (i_110421 / h4_110416);
(void)({ double t266382 = i_110421; ({ const double t266381 = ({ double t266380 = (num(element(x_110420, i_110421)) * std::sqrt(w_110422)); (t266380 + (num(element(x_110420, ((n3_110415 - h4_110416) + i_110421))) * std::sqrt((1.0 - w_110422)))); }); put(x_110420, Value(t266382), Value(t266381)); t266381; }); });
}
} }
}
} }
Value s2_110418 = ({ const Value t266383 = c2_110392; invoke(t266383, NM(4049), SITE(174097), nullptr, uint32_t(0)); });
(void)({ const Value t266384 = b_110417; set(s2_110418, NM(1781), t266384, SITE(174098)); t266384; });
(void)({ const bool t266385 = true; set(s2_110418, NM(1144), Value(t266385), SITE(174099)); t266385; });
(void)({ const double t266386 = (sec7_110413 - 0.4); set(s2_110418, NM(4059), Value(t266386), SITE(174100)); t266386; });
(void)({ const Value t266387 = s2_110418; invoke(t266387, NM(1139), SITE(174101), nullptr, uint32_t(0)); });
return s2_110418;
}
// wires 163771
Value w19411(const Call& c) { (void)c;      
return null;
}
// PX 164093
Value f19454(Value X_111683, Value d_111684, Value x02_111657, Value s2_111651, Value sc_111658, Value m3_111644) { 
return add(x02_111657, Value(({ double t270191 = (num(X_111683) - num(s2_111651)); (t270191 * f19453(d_111684, m3_111644)); })));
}
Value w19454(const Call& c) { (void)c; const Value x02_111657 = c.fn->held_()[0]; const Value s2_111651 = c.fn->held_()[1]; const Value sc_111658 = c.fn->held_()[2]; const Value m3_111644 = c.fn->held_()[3]; return Value(f19454(c[0], c[1], x02_111657, s2_111651, sc_111658, m3_111644)); }
// tone3 164100
Value f19458(Value q2_111689, double e_111690, Value k_111691, Value t_111692, Value I2_111667, Value hz_111661, Value L5_111649, Value lit8_111652, double warm16_111664, Value cover3_111662, Value snow2_111655, Value here3_111650) { Globals& G = *now_; 
Value id_111693 = add(Value(({ double t270198 = ((({ double t270197 = ({ double t270196 = double(int32_t(u32(num(element(q2_111689, 0.0))) << (u32(16.0) & 31))); double(i32(t270196) | i32(double(int32_t(u32(num(element(q2_111689, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t270197) | i32(num(element(q2_111689, 2.0)))); }) * 32.0) + (e_111690 * 4.0)); (t270198 + (equal(k_111691, Value(2.0)) ? 2.0 : 0.0)); })), t_111692);
Value v_111694 = ({ const Value t270199 = I2_111667; ({ const Value t270200[] = {id_111693}; invoke(t270199, NM(75), SITE(177337), t270200, uint32_t(1)); }); });
if (({ Value t270201 = v_111694; equal(t270201, ({ 0.0; undefined; })); })) {
{
Value far9_111695 = f19456(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_111690), here3_111650); Value own9_111696 = (equal(k_111691, Value(2.0)) ? ({ const Value t270202[] = {({ const Value t270203 = L5_111649; ({ const Value t270204[] = {((less(element(q2_111689, 0.0), Value(200.0), 1) && less(element(q2_111689, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t270205[] = {q2_111689, Value(0.8)}; call(G.dim14_5424, undefined, t270205, uint32_t(2)); }))}; invoke(t270203, NM(193), SITE(177338), t270204, uint32_t(1)); }); }), q2_111689, lit8_111652}; call(G.mixc3_2555, undefined, t270202, uint32_t(3)); }) : ({ const Value t270206[] = {({ const Value t270207 = L5_111649; ({ const Value t270208[] = {q2_111689}; invoke(t270207, NM(193), SITE(177339), t270208, uint32_t(1)); }); }), q2_111689, Value((warm16_111664 * num(lit8_111652)))}; call(G.mixc3_2555, undefined, t270206, uint32_t(3)); }));
(void)({ const Value t270209 = I2_111667; ({ const Value t270210[] = {id_111693, (v_111694 = ({ const Value t270211[] = {({ const Value t270212[] = {(truthy(({ const Value t270214 = t_111692; !truthy(t270214) ? t270214 : Value(less(cover3_111662, Value(0.02), 1)); })) ? ({ const Value t270213[] = {own9_111696, snow2_111655, Value((0.88 * num(cover3_111662)))}; call(G.mixc3_2555, undefined, t270213, uint32_t(3)); }) : own9_111696), get(L5_111649, NM(579), SITE(177340)), Value((num(far9_111695) * (equal(k_111691, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2555, undefined, t270212, uint32_t(3)); })}; call(G.css2_2554, undefined, t270211, uint32_t(1)); }))}; invoke(t270209, NM(76), SITE(177341), t270210, uint32_t(2)); }); });
}
}
return v_111694;
}
// function 164202
Value w19470(const Call& c) { (void)c;     Value v_111775 = c[0]; 
return Value((num(v_111775) * 255.0));
}
// function 164251
Value w19477(const Call& c) { (void)c;     Value a2_111822 = c[0]; Value b_111823 = c[1]; 
return Value(({ Value t270368 = get(a2_111822, NM(171), SITE(177462)); (num(t270368) - num(get(b_111823, NM(171), SITE(177463)))); }));
}
// sweep 164610
Value w19528(const Call& c) { Globals& G = *now_; (void)c;     Value x_112060 = c[0]; Value q2_112061 = c[1]; Value X_112062 = c[2]; Value y_112063 = c[3]; Value z_112064 = c[4]; Value grey2_112065 = c[5]; Value t270772 = c[6]; if (t270772.undef()) t270772 = Value(1.0); Value draw5_112066 = t270772; 
double u_112067 = (num(z_112064) * 0.62); double a2_112069 = (num(z_112064) * 1.12); double gap3_112070 = Jmax(6.0, (num(z_112064) * 0.28)); Value n3_112071 = f19529(get(q2_112061, NM(4), SITE(177786)), z_112064, 600.0, x_112060); Value nu_112072 = f19529((truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(762)), Value(u_112067), 500.0, x_112060); Value n22_112073 = (truthy(get(q2_112061, NM(760), SITE(177787))) ? f19529(TX(2914), z_112064, 600.0, x_112060) : Value(0.0)); Value W9_112074 = ({ Value t270774 = add(add(add(Value((a2_112069 + gap3_112070)), n3_112071), Value(3.0)), nu_112072); add(t270774, (truthy(get(q2_112061, NM(760), SITE(177789))) ? ({ Value t270773 = add(add(Value((num(z_112064) * 0.5)), n22_112073), Value(3.0)); add(t270773, f19529(get(q2_112061, NM(2064), SITE(177788)), Value(u_112067), 500.0, x_112060)); }) : Value(0.0))); });
if (!truthy(draw5_112066)) {
return W9_112074;
}
Value c2_112075 = ({ const Value t270775 = get(q2_112061, NM(186), SITE(177790)); truthy(t270775) ? t270775 : get(G.C_30, NM(39), SITE(177791)); }); Value g_112076 = ({ const Value t270776 = get(q2_112061, NM(186), SITE(177792)); truthy(t270776) ? t270776 : grey2_112065; });
if (!truthy(get(q2_112061, NM(271), SITE(177793)))) {
{
(void)({ Value t270778 = get(q2_112061, NM(174), SITE(177794)); Value t270779 = ({ const Value t270777[] = {Value((num(z_112064) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t270777, uint32_t(2)); }); f4(x_112060, t270778, X_112062, y_112063, t270779, get(G.C_30, NM(39), SITE(177795)), TX(13)); });
(void)({ const Value t270780[] = {x_112060, get(q2_112061, NM(125), SITE(177796)), add(add(X_112062, ({ Value t270781 = get(q2_112061, NM(174), SITE(177797)); f19529(t270781, Value((num(z_112064) * 0.8)), 600.0, x_112060); })), Value(3.0)), y_112063, Value(u_112067), grey2_112065}; call(G.label_60, undefined, t270780, uint32_t(6)); });
return W9_112074;
}
}
(void)({ const Value t270782[] = {x_112060, X_112062, add(y_112063, Value(1.0)), Value(a2_112069), get(q2_112061, NM(271), SITE(177798)), get(q2_112061, NM(2061), SITE(177799)), c2_112075}; call(G.turn6_5447, undefined, t270782, uint32_t(7)); });
Value p_112077 = add(add(X_112062, Value(a2_112069)), Value(gap3_112070));
if (truthy(get(q2_112061, NM(125), SITE(177800)))) {
{
(void)({ Value t270784 = get(q2_112061, NM(174), SITE(177801)); Value t270785 = add(p_112077, n3_112071); f4(x_112060, t270784, t270785, y_112063, ({ const Value t270783[] = {z_112064, Value(600.0)}; call(G.F_31, undefined, t270783, uint32_t(2)); }), c2_112075, undefined); });
(void)({ const Value t270786[] = {x_112060, get(q2_112061, NM(125), SITE(177802)), add(add(p_112077, n3_112071), Value(3.0)), y_112063, Value(u_112067), g_112076}; call(G.label_60, undefined, t270786, uint32_t(6)); });
}
} else {
(void)({ Value t270788 = get(q2_112061, NM(174), SITE(177803)); Value t270789 = p_112077; f4(x_112060, t270788, t270789, y_112063, ({ const Value t270787[] = {z_112064, Value(600.0)}; call(G.F_31, undefined, t270787, uint32_t(2)); }), c2_112075, TX(13)); });
}
if (truthy(get(q2_112061, NM(2063), SITE(177804)))) {
{
(void)(p_112077 = ({ Value t270791 = p_112077; add(t270791, ({ Value t270790 = add(add(n3_112071, Value(3.0)), nu_112072); add(t270790, Value((num(z_112064) * 0.5))); })); }));
(void)({ Value t270793 = get(q2_112061, NM(2063), SITE(177805)); Value t270794 = add(p_112077, n22_112073); f4(x_112060, t270793, t270794, y_112063, ({ const Value t270792[] = {z_112064, Value(600.0)}; call(G.F_31, undefined, t270792, uint32_t(2)); }), c2_112075, undefined); });
(void)({ const Value t270795[] = {x_112060, get(q2_112061, NM(2064), SITE(177806)), add(add(p_112077, n22_112073), Value(3.0)), y_112063, Value(u_112067), g_112076}; call(G.label_60, undefined, t270795, uint32_t(6)); });
}
}
return W9_112074;
}
// function 165336
Value w19580(const Call& c) { (void)c;     Value k_112272 = c[0]; 
return Value((equal(k_112272, TX(3002)) || equal(k_112272, TX(286))));
}
// stop2 165592
Value w19591(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112351 = c.fn->held_()[0]; const Value foot8_112346 = c.fn->held_()[1];   
(void)({ const Value t271764 = self; invoke(t271764, NM(530), SITE(178837), nullptr, uint32_t(0)); });
return ((less(again4_112351, Value(0.0), 1) && less(foot8_112346, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), again4_112351}) : null);
}
// tail 166058
Value w19630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112544 = get(self, NM(150), SITE(179323));
return (truthy(get(W9_112544, NM(639), SITE(179326))) ? get(W9_112544, NM(847), SITE(179324)) : get(W9_112544, NM(394), SITE(179325)));
}
// take 166070
Value w19632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112549 = c[0]; 
if (equal(get(self, NM(790), SITE(179332)), T6_112549)) {
return undefined;
}
(void)({ const Value t272278 = self; invoke(t272278, NM(1140), SITE(179333), nullptr, uint32_t(0)); });
(void)({ const Value t272279 = T6_112549; set(self, NM(790), t272279, SITE(179334)); t272279; });
(void)({ const Value t272280 = Value(function(w19633, "", 0, {T6_112549}, 2)); set(T6_112549, NM(2526), t272280, SITE(179335)); t272280; });
(void)({ const Value t272282 = ({ const Value t272281[] = {T6_112549}; construct(G.Cast2_5498, t272281, uint32_t(1)); }); set(self, NM(234), t272282, SITE(179336)); t272282; });
(void)({ const Value t272283 = Value(function(w19634, "", 1, {T6_112549, self}, 2)); set(T6_112549, NM(681), t272283, SITE(179337)); t272283; });
(void)({ const Value t272284 = self; invoke(t272284, NM(716), SITE(179338), nullptr, uint32_t(0)); });
return undefined;
}
// ease15 166441
Value w19656(const Call& c) { Globals& G = *now_; (void)c;     Value x_112700 = c[0]; Value a2_112701 = c[1]; Value b_112702 = c[2]; 
(void)(x_112700 = ({ const Value t272943[] = {Value(({ double t272944 = (num(x_112700) - num(a2_112701)); (t272944 / (num(b_112702) - num(a2_112701))); }))}; call(G.clamp33_5518, undefined, t272943, uint32_t(1)); }));
return Value(({ double t272946 = ({ Value t272945 = x_112700; (num(t272945) * num(x_112700)); }); (t272946 * (3.0 - (2.0 * num(x_112700)))); }));
}
// giveUp 166955
Value w19704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_112850 = c[0]; 
(void)({ const Value t273565 = global(NM(2498), SITE(180667)); ({ const Value t273566[] = {TX(14681), why_112850}; invoke(t273565, NM(32), SITE(180668), t273566, uint32_t(2)); }); });
(void)({ const bool t273567 = true; set(self, NM(1764), Value(t273567), SITE(180669)); t273567; });
(void)({ const Value t273568 = TX(2); set(self, NM(2592), t273568, SITE(180670)); t273568; });
(void)({ Value t273570; t273570 = ({ const Value t273571 = get(self, NM(1595), SITE(180671)); if (t273571.none()) goto L273569; ({ const Value t273572[] = {Value(0.0)}; invoke(t273571, NM(723), SITE(180672), t273572, uint32_t(1)); }); }); L273569: t273570; });
return undefined;
}
// function 167696
Value w19777(const Call& c) { (void)c;   const double lies4_113239 = num(c.fn->held_()[0]);  Value v_113244 = c[0]; Value i2_113245 = c[1]; 
return add(v_113244, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113245)) - num(v_113244)) * lies4_113239)));
}
// only 171225
Value w20078(const Call& c) { (void)c;     Value x_114406 = c[0]; 
return Value(!truthy(get(get(x_114406, NM(103), SITE(186034)), NM(2270), SITE(186035))));
}
// ask 171268
Value w20089(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15079), TX(15080), TX(15081)}), listed({TX(3058), TX(15082), TX(15083)})})});
}
// with 171699
Value w20224(const Call& c) { (void)c;      
return made(SHAPE(2801), {TX(15597)});
}
// function 172019
Value w20324(const Call& c) { Globals& G = *now_; (void)c;     Value x_114638 = c[0]; 
return Value((!truthy(({ const Value t278693[] = {x_114638}; call(G.open8_5680, undefined, t278693, uint32_t(1)); })) && equal(get(x_114638, NM(1450), SITE(186377)), Value(2.0))));
}
// baseOf2 172807
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value i_114770 = c[0]; 
Value c2_114771 = element(G.CARS6_5720, i_114770);
return made(SHAPE(2811), {get(c2_114771, NM(2134), SITE(186484)), get(c2_114771, NM(476), SITE(186485)), get(c2_114771, NM(2264), SITE(186486)), get(c2_114771, NM(2136), SITE(186487)), get(c2_114771, NM(2246), SITE(186488))});
}
// useHorns2 172991
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114885 = c[0]; 
Value l_114886 = ({ const Value t279065 = ({ const Value t279064 = ({ Value t279062; t279062 = ({ const Value t279063 = f3_114885; if (t279063.none()) goto L279061; get(t279063, NM(3408), SITE(186620)); }); L279061: t279062; }); truthy(t279064) ? t279064 : Value(array()); }); ({ const Value t279066[] = {Value(function(w20452, "", 1, {}, 2))}; invoke(t279065, NM(70), SITE(186621), t279066, uint32_t(1)); }); });
if (truthy(lengthOf(l_114886, SITE(186622)))) {
(void)(G.HORNS2_5833 = l_114886);
}
(void)(G.BUILT_5834 = ({ const Value t279070 = ({ Value t279068; t279068 = ({ const Value t279069 = f3_114885; if (t279069.none()) goto L279067; get(t279069, NM(1508), SITE(186623)); }); L279067: t279068; }); truthy(t279070) ? t279070 : Value(object()); }));
return undefined;
}
// labour 173011
Value w20462(const Call& c) { (void)c;     Value car3_114898 = c[0]; 
return Value((less(({ const Value t279108 = get(car3_114898, NM(2186), SITE(186648)); truthy(t279108) ? t279108 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t279107 = get(car3_114898, NM(2186), SITE(186647)); truthy(t279107) ? t279107 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// text 173452
Value w20557(const Call& c) { (void)c;      
return TX(15981);
}
// title 173456
Value w20571(const Call& c) { (void)c;      
return TX(15989);
}
// show3 173504
Value w20600(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115037 = c[0]; Value place9_115038 = c[1]; Value i_115039 = c[2]; Value what_115040 = c[3]; Value parts5_115041 = c[4]; Value hours2_115042 = c[5]; Value t279377 = c[6]; if (t279377.undef()) t279377 = null; Value botched_115043 = t279377; 
(void)({ const Value t279379 = made(SHAPE(2824), {place9_115038, i_115039, what_115040, parts5_115041, Value(Jround(num(({ const Value t279378[] = {Value((3.0 + (num(hours2_115042) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp40_5705, undefined, t279378, uint32_t(3)); })))), botched_115043}); set(s2_115037, NM(233), t279379, SITE(186872)); t279379; });
return undefined;
}
// function 173630
Value w20620(const Call& c) { (void)c;   const Value id_115080 = c.fn->held_()[0];  Value x_115088 = c[0]; 
return Value(({ Value t279512 = get(x_115088, NM(80), SITE(186972)); equal(t279512, Value(num(id_115080))); }));
}
// price 174382
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value i_115335 = c[0]; 
return ({ const Value t280583[] = {Value((num(get(element(G.CARS6_5720, i_115335), NM(979), SITE(187779))) * 1.3))}; call(G.round52_5710, undefined, t280583, uint32_t(1)); });
}
// guard 175524
Value w20781(const Call& c) { (void)c;     Value s2_115493 = c[0]; Value c2_115494 = c[1]; 
if ((((!truthy(get(c2_115494, NM(442), SITE(188070))) && less(get(c2_115494, NM(743), SITE(188071)), Value(0.0), 1)) && !truthy(get(c2_115494, NM(2331), SITE(188072)))) && ({ Value t280883 = get(s2_115493, NM(2106), SITE(188073)); less(t280883, get(c2_115494, NM(743), SITE(188074)), 0); }))) {
(void)({ const Value t280884 = TX(3526); set(c2_115494, NM(442), t280884, SITE(188075)); t280884; });
}
if (((!truthy(get(c2_115494, NM(442), SITE(188076))) && less(get(c2_115494, NM(2173), SITE(188077)), Value(0.0), 1)) && ({ Value t280887 = get(s2_115493, NM(2173), SITE(188078)); less(t280887, Value(({ Value t280886 = get(c2_115494, NM(2173), SITE(188079)); Jmin(num(t280886), num(({ const Value t280885 = get(c2_115494, NM(177), SITE(188080)); truthy(t280885) ? t280885 : get(c2_115494, NM(2173), SITE(188081)); }))); })), 0); }))) {
(void)({ const Value t280888 = TX(3199); set(c2_115494, NM(442), t280888, SITE(188082)); t280888; });
}
return c2_115494;
}
// function 175560
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115529 = c[0]; 
return ({ const Value t281058[] = {glue({TX(16309), ({ const Value t281059[] = {get(c2_115529, NM(495), SITE(188273))}; call(G.the_5730, undefined, t281059, uint32_t(1)); })}), listed({TX(3139), get(c2_115529, NM(80), SITE(188274))}), made(SHAPE(2845), {glue({get(get(c2_115529, NM(2133), SITE(188275)), NM(12), SITE(188276)), TX(3222), (less(get(get(c2_115529, NM(2133), SITE(188277)), NM(12), SITE(188278)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), Value(1.0)})}; call(G.ch_5966, undefined, t281058, uint32_t(3)); });
}
// function 176776
Value w21049(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116051 = c.fn->held_()[0];  Value p2_116053 = c[0]; 
return ({ const Value t283051[] = {p2_116053, made(SHAPE(2918), {Value((num(get(c2_116051, NM(174), SITE(190494))) * 13.0)), get(c2_116051, NM(174), SITE(190495))})}; call(G.wallfan_2447, undefined, t283051, uint32_t(2)); });
}
// constructor 176860
Value w21077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283140 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(1245), t283140, SITE(190613)); t283140; });
(void)({ Value t283143 = get(self, NM(1245), SITE(190616)); ({ const bool t283142 = ({ const bool t283141 = true; set(get(self, NM(1245), SITE(190614)), NM(1303), Value(t283141), SITE(190615)); t283141; }); set(t283143, NM(1082), Value(t283142), SITE(190617)); t283142; }); });
return self;
}
// function 177048
Value w21095(const Call& c) { (void)c;     Value p_116200 = c[0]; 
return element(p_116200, 0.0);
}
// function 177266
Value w21112(const Call& c) { (void)c;   const Value c2_116248 = c.fn->held_()[0];  Value p_116249 = c[0]; 
if (({ double t283576 = (3.5 * num(get(get(c2_116248, NM(789), SITE(191016)), NM(152), SITE(191017)))); less(Value(t283576), get(get(c2_116248, NM(789), SITE(191018)), NM(481), SITE(191019)), 1); })) {
return undefined;
}
(void)({ const Value t283577 = p_116249; ({ const Value t283578[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(794), Value(1.0), Value(0.03)}; invoke(t283577, NM(61), SITE(191020), t283578, uint32_t(7)); }); });
(void)({ const Value t283579 = p_116249; ({ const Value t283580[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1829), Value(0.012)}; invoke(t283579, NM(117), SITE(191021), t283580, uint32_t(3)); }); });
(void)({ const Value t283581 = p_116249; ({ const Value t283582[] = {Value(0.82), Value(0.2), Value(0.012), TX(12228), Value(0.0)}; invoke(t283581, NM(171), SITE(191022), t283582, uint32_t(5)); }); });
(void)({ const Value t283583 = get(p_116249, NM(7), SITE(191023)); invoke(t283583, NM(119), SITE(191024), nullptr, uint32_t(0)); });
(void)({ const Value t283584 = get(p_116249, NM(7), SITE(191025)); ({ const Value t283585[] = {Value(0.3), Value(0.02)}; invoke(t283584, NM(326), SITE(191026), t283585, uint32_t(2)); }); });
{ double n3_116250 = 1.0;
for (; (n3_116250 < 6.0); (n3_116250 = (n3_116250 + 1.0))) {
(void)({ const Value t283587 = get(p_116249, NM(7), SITE(191027)); ({ const Value t283588[] = {Value((0.3 + ({ double t283590 = (std::sin(({ double t283589 = (num(get(c2_116248, NM(174), SITE(191028))) * 6.0); (t283589 - n3_116250); })) * 0.012); (t283590 * n3_116250); }))), Value((0.02 - (n3_116250 * 0.045)))}; invoke(t283587, NM(276), SITE(191029), t283588, uint32_t(2)); }); });
} }
(void)({ const Value t283591 = p_116249; ({ const Value t283592[] = {TX(1938), Value(0.014)}; invoke(t283591, NM(190), SITE(191030), t283592, uint32_t(2)); }); });
return undefined;
}
// lathe 177445
Value w21168(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6077;
}
// hand7 178199
Value f21241(double u_116520, double l_116521, double w_116522, Value p_116515) { Globals& G = *now_; 
return ({ const Value t284255 = p_116515; ({ const Value t284256[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_116520 * num(G.TAU73_6052))) * l_116521))), Value((0.51 + (std::cos((u_116520 * num(G.TAU73_6052))) * l_116521)))})}), G.INK11_6056, Value(w_116522)}; invoke(t284255, NM(117), SITE(191475), t284256, uint32_t(3)); }); });
}
// function 178502
Value w21295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116675 = c[0]; 
const Value t284540 = c2_116675; needObject(t284540); Value P15_116676 = get(t284540, NM(876), SITE(191729)); Value w_116677 = ({ const Value t284541[] = {TX(3159), get(P15_116676, NM(715), SITE(191730))}; construct(G.Way2_6036, t284541, uint32_t(2)); }); Value x_116678 = add(get(P15_116676, NM(61), SITE(191731)), Value(0.02));
(void)({ const Value t284546 = ({ const Value t284544 = ({ const Value t284542 = w_116677; ({ const Value t284543[] = {x_116678, Value(1.0)}; invoke(t284542, NM(1127), SITE(191732), t284543, uint32_t(2)); }); }); ({ const Value t284545[] = {Value(1.0)}; invoke(t284544, NM(169), SITE(191733), t284545, uint32_t(1)); }); }); ({ const Value t284547[] = {TX(4391), Value(1.2), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t284546, NM(1131), SITE(191734), t284547, uint32_t(3)); }); });
Value t0_116679 = get(w_116677, NM(174), SITE(191735));
(void)({ const Value t284558 = ({ const Value t284556 = ({ const Value t284554 = ({ const Value t284552 = ({ const Value t284550 = ({ const Value t284548 = w_116677; ({ const Value t284549[] = {TX(804), Value(2.4)}; invoke(t284548, NM(1131), SITE(191736), t284549, uint32_t(2)); }); }); ({ const Value t284551[] = {TX(1121), Value(2.4), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284550, NM(1131), SITE(191737), t284551, uint32_t(3)); }); }); ({ const Value t284553[] = {get(P15_116676, NM(715), SITE(191738)), Value(0.95), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284552, NM(1127), SITE(191739), t284553, uint32_t(3)); }); }); ({ const Value t284555[] = {Value(1.0)}; invoke(t284554, NM(169), SITE(191740), t284555, uint32_t(1)); }); }); ({ const Value t284557[] = {TX(1209), Value(1.0)}; invoke(t284556, NM(1131), SITE(191741), t284557, uint32_t(2)); }); }); invoke(t284558, NM(101), SITE(191742), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116677, NM(174), SITE(191743)), listed({listed({add(t0_116679, Value(2.6)), TX(3159), TX(16930)})}), listed({listed({t0_116679, TX(1657), Value(3.0), Value(0.8), add(t0_116679, Value(2.4))})}), Value(function(w21296, "at", 1, {w_116677, t0_116679, x_116678}, 2))});
}
// function 178636
Value w21344(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179132
Value w21413(const Call& c) { (void)c;     Value c2_116843 = c[0]; 
const Value t285047 = c2_116843; needObject(t285047); Value P15_116844 = get(t285047, NM(876), SITE(192127)); double u_116845 = Jmod(num(get(c2_116843, NM(174), SITE(192128))), 31.0);
if (((u_116845 > 14.0) || equal(get(P15_116844, NM(1136), SITE(192129)), TX(3637)))) {
return undefined;
}
Value a2_116846 = add(get(P15_116844, NM(2329), SITE(192130)), Value(0.3)); double y_116847 = (truthy(({ const bool t285048 = equal(get(P15_116844, NM(1136), SITE(192131)), TX(3335)); t285048 ? Value(t285048) : get(get(get(c2_116843, NM(876), SITE(192132)), NM(81), SITE(192133)), NM(2456), SITE(192134)); })) ? 2.42 : 2.78); double fly3_116848 = ((u_116845 > 11.0) ? ((u_116845 - 11.0) / 3.0) : 0.0); double hop2_116849 = (std::floor((u_116845 / 2.4)) * 0.09);
(void)({ const Value t285049 = get(c2_116843, NM(124), SITE(192135)); ({ const Value t285050[] = {({ const Value t285051 = c2_116843; ({ const Value t285052[] = {add(add((truthy(get(get(get(c2_116843, NM(876), SITE(192137)), NM(81), SITE(192138)), NM(2456), SITE(192139))) ? a2_116846 : add(get(P15_116844, NM(186), SITE(192136)), Value(0.4))), Value(hop2_116849)), Value((fly3_116848 * 1.6)))}; invoke(t285051, NM(477), SITE(192140), t285052, uint32_t(1)); }); }), Value(({ Value t285053 = get(get(c2_116843, NM(789), SITE(192141)), NM(481), SITE(192142)); (num(t285053) - ((y_116847 + (fly3_116848 * 1.6)) * num(get(get(c2_116843, NM(789), SITE(192143)), NM(152), SITE(192144))))); })), Value(function(w21414, "", 1, {Value(fly3_116848), c2_116843}, 2))}; invoke(t285049, NM(81), SITE(192145), t285050, uint32_t(3)); }); });
return undefined;
}
// extras2 179204
Value w21425(const Call& c) { (void)c;      
return undefined;
}
// S36 179211
Value w21428(const Call& c) { Globals& G = *now_; (void)c;     Value t_116890 = c[0]; Value a2_116891 = c[1]; Value b_116892 = c[2]; 
return ({ const Value t285157[] = {Value(({ double t285158 = (num(t_116890) - num(a2_116891)); (t285158 / (num(b_116892) - num(a2_116891))); }))}; call(G.ease20_6144, undefined, t285157, uint32_t(1)); });
}
// inside11 179803
Value w21472(const Call& c) { (void)c;     Value f3_117008 = c[0]; 
return Value(function(w21473, "", 1, {f3_117008}, 2));
}
// at 180014
Value w21514(const Call& c) { (void)c;   const Value a2_117095 = c.fn->held_()[0];  Value t_117099 = c[0]; 
Value q2_117100 = ({ const Value t285812 = a2_117095; ({ const Value t285813[] = {t_117099}; invoke(t285812, NM(81), SITE(192695), t285813, uint32_t(1)); }); });
for (Walk t285814(({ const Value t285815 = get(q2_117100, NM(2413), SITE(192696)); truthy(t285815) ? t285815 : Value(array()); })); t285814.next();) { Value m3_117101 = t285814.now();
{
if ((equal(get(m3_117101, NM(425), SITE(192697)), TX(3636)) || equal(get(m3_117101, NM(425), SITE(192698)), TX(1399)))) {
(void)({ const Value t285816 = TX(4644); set(m3_117101, NM(425), t285816, SITE(192699)); t285816; });
}
}
}
return q2_117100;
}
// function 180106
Value w21538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117163 = c[0]; 
const Value t286001 = c2_117163; needObject(t286001); Value P15_117164 = get(t286001, NM(876), SITE(192818)); Value w_117165 = ({ const Value t286002[] = {TX(3154), get(P15_117164, NM(715), SITE(192819))}; construct(G.Way2_6036, t286002, uint32_t(2)); }); double x_117166 = (num(get(P15_117164, NM(186), SITE(192820))) - 0.7);
(void)({ const Value t286005 = ({ const Value t286003 = w_117165; ({ const Value t286004[] = {add(get(P15_117164, NM(117), SITE(192821)), Value(0.1)), Value(1.1)}; invoke(t286003, NM(1127), SITE(192822), t286004, uint32_t(2)); }); }); ({ const Value t286006[] = {Value(1.0)}; invoke(t286005, NM(169), SITE(192823), t286006, uint32_t(1)); }); });
Value t0_117167 = get(w_117165, NM(174), SITE(192824));
(void)({ const Value t286023 = ({ const Value t286021 = ({ const Value t286019 = ({ const Value t286017 = ({ const Value t286015 = ({ const Value t286013 = ({ const Value t286011 = ({ const Value t286009 = ({ const Value t286007 = w_117165; ({ const Value t286008[] = {TX(1382), Value(1.1)}; invoke(t286007, NM(1131), SITE(192825), t286008, uint32_t(2)); }); }); ({ const Value t286010[] = {Value(x_117166), Value(1.2)}; invoke(t286009, NM(1127), SITE(192826), t286010, uint32_t(2)); }); }); ({ const Value t286012[] = {Value(1.0)}; invoke(t286011, NM(169), SITE(192827), t286012, uint32_t(1)); }); }); ({ const Value t286014[] = {TX(1568), Value(1.2)}; invoke(t286013, NM(1131), SITE(192828), t286014, uint32_t(2)); }); }); ({ const Value t286016[] = {TX(1512), Value(3.8), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t286015, NM(1131), SITE(192829), t286016, uint32_t(3)); }); }); ({ const Value t286018[] = {TX(1209), Value(1.4)}; invoke(t286017, NM(1131), SITE(192830), t286018, uint32_t(2)); }); }); ({ const Value t286020[] = {TX(1237), Value(2.0)}; invoke(t286019, NM(1131), SITE(192831), t286020, uint32_t(2)); }); }); ({ const Value t286022[] = {get(P15_117164, NM(715), SITE(192832)), Value(1.1)}; invoke(t286021, NM(1127), SITE(192833), t286022, uint32_t(2)); }); }); invoke(t286023, NM(101), SITE(192834), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117165, NM(174), SITE(192835)), Value(array()), listed({listed({add(t0_117167, Value((M_PI / 9.0))), TX(17099), Value((-5.0)), Value(0.45)})}), Value(function(w21539, "at", 1, {t0_117167, w_117165, P15_117164}, 2))});
}
// function 180126
Value w21545(const Call& c) { (void)c;     Value q2_117181 = c[0]; 
return Value(less(({ Value t286064 = ({ const Value t286058 = ({ Value t286056; t286056 = ({ const Value t286057 = get(q2_117181, NM(715), SITE(192860)); if (t286057.none()) goto L286055; get(t286057, NM(2279), SITE(192861)); }); L286055: t286056; }); truthy(t286058) ? t286058 : Value(0.0); }); add(t286064, ({ const Value t286063 = ({ Value t286060; t286060 = ({ const Value t286062 = ({ const Value t286061 = get(q2_117181, NM(715), SITE(192862)); if (t286061.none()) goto L286059; get(t286061, NM(1477), SITE(192863)); }); if (t286062.none()) goto L286059; lengthOf(t286062, SITE(192864)); }); L286059: t286060; }); truthy(t286063) ? t286063 : Value(0.0); })); }), Value(0.0), 1));
}
// at 180154
Value w21554(const Call& c) { (void)c;   const Value w_117206 = c.fn->held_()[0];  Value t_117207 = c[0]; 
return made(SHAPE(2937), {({ const Value t286171 = w_117206; ({ const Value t286172[] = {t_117207}; invoke(t286171, NM(81), SITE(192929), t286172, uint32_t(1)); }); })});
}
// on7 180183
Value w21569(const Call& c) { (void)c;     Value t_117222 = c[0]; Value a2_117223 = c[1]; Value b_117224 = c[2]; 
return Value((less(t_117222, a2_117223, 3) && less(t_117222, b_117224, 0)));
}
// arch3 181639
Value w21711(const Call& c) { Globals& G = *now_; (void)c;     Value G22_117632 = c[0]; 
Value d_117633 = ({ const Value t287170[] = {G22_117632}; call(G.side7_6260, undefined, t287170, uint32_t(1)); }); double post2_117634 = (truthy(get(G22_117632, NM(148), SITE(193518))) ? ({ double t287171 = (num(get(G22_117632, NM(2134), SITE(193514))) - 1.32); Jmin(t287171, (num(get(G22_117632, NM(394), SITE(193515))) - 0.14)); }) : ({ Value t287172 = add(get(G22_117632, NM(2134), SITE(193516)), Value(1.32)); Jmax(num(t287172), num(add(get(G22_117632, NM(166), SITE(193517)), Value(0.14)))); })); double out10_117635 = std::fabs((post2_117634 - num(get(G22_117632, NM(2134), SITE(193519)))));
return made(SHAPE(2970), {d_117633, Value(post2_117634), Value(out10_117635)});
}
// new_ 183054
Value w21911(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118140 = c[0]; 
return ({ const Value t288433 = l2_118140; ({ const Value t288434[] = {Value(function(w21912, "", 1, {self}, 2))}; invoke(t288433, NM(70), SITE(194566), t288434, uint32_t(1)); }); });
}
// function 183464
Value w21962(const Call& c) { (void)c;   const Value a2_118294 = c.fn->held_()[0]; const Value r4_118287 = c.fn->held_()[1];  Value b_118295 = c[0]; 
return Value((less(a2_118294, b_118295, 0) && less(get(r4_118287, NM(125), SITE(195247)), b_118295, 3)));
}
// settle 183534
Value w21972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_118315 = ({ const Value t289182 = get(self, NM(428), SITE(195308)); truthy(t289182) ? t289182 : made(SHAPE(3009), {Value(1.0), Value(({ const double t289180 = (num(get(get(self, NM(1456), SITE(195309)), NM(4), SITE(195310))) / 2.0); truthy(t289180) ? t289180 : 0.0; })), Value(({ const double t289181 = (num(get(get(self, NM(1456), SITE(195311)), NM(140), SITE(195312))) / 2.0); truthy(t289181) ? t289181 : 0.0; }))}); });
if (truthy(get(get(self, NM(1456), SITE(195313)), NM(4), SITE(195314)))) {
(void)({ const Value t289183 = global(NM(50), SITE(195315)); ({ const Value t289184[] = {get(self, NM(1456), SITE(195316)), made(SHAPE(3015), {get(g_118315, NM(493), SITE(195317)), get(g_118315, NM(7), SITE(195318)), get(g_118315, NM(8), SITE(195319)), Value(true)})}; invoke(t289183, NM(55), SITE(195320), t289184, uint32_t(2)); }); });
}
return undefined;
}
// function 183760
Value w22017(const Call& c) { (void)c;   const Value G22_118401 = c.fn->held_()[0]; const double up6_118409 = num(c.fn->held_()[1]);  Value p2_118458 = c[0]; 
for (Walk t289790(get(G22_118401, NM(1850), SITE(195899))); t289790.next();) { Value m3_118459 = t289790.now();
(void)({ const Value t289791 = p2_118458; ({ const Value t289792[] = {m3_118459, Value(0.0), Value(function(w22018, "", 1, {Value(up6_118409), G22_118401}, 2))}; invoke(t289791, NM(664), SITE(195900), t289792, uint32_t(3)); }); });
}
return undefined;
}
// lamps 185340
Value w22277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119274 = c[0]; 
Value l_119275 = ({ const Value t291691 = G.lot3_6432; ({ const Value t291692[] = {c2_119274}; invoke(t291691, NM(1022), SITE(197345), t291692, uint32_t(1)); }); }); Value P15_119276 = ({ const Value t291693 = G.lot3_6432; ({ const Value t291694[] = {l_119275}; invoke(t291693, NM(1088), SITE(197346), t291694, uint32_t(1)); }); }); Value X_119277 = ({ const Value t291695 = G.lot3_6432; ({ const Value t291696[] = {l_119275}; invoke(t291695, NM(653), SITE(197347), t291696, uint32_t(1)); }); }); Value G22_119278 = ({ const Value t291697 = G.lot3_6432; ({ const Value t291698[] = {c2_119274}; invoke(t291697, NM(66), SITE(197348), t291698, uint32_t(1)); }); });
return ({ Arr* t291699 = array(2); spread(t291699, ({ const Value t291700 = P15_119276; ({ const Value t291701[] = {Value(function(w22278, "", 2, {c2_119274}, 2))}; invoke(t291700, NM(206), SITE(197349), t291701, uint32_t(1)); }); })); t291699->push(listed({X_119277, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G22_119278)))})); Value{t291699}; });
}
// put 185688
Value w22325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119445 = c[0]; 
(void)({ const Value t292207 = made(SHAPE(3061), {get(d_119445, NM(2267), SITE(197675)), get(d_119445, NM(1310), SITE(197676)), get(d_119445, NM(2175), SITE(197677)), get(d_119445, NM(3741), SITE(197678))}); set(self, NM(550), t292207, SITE(197679)); t292207; });
(void)({ const Value t292208 = get(d_119445, NM(2381), SITE(197680)); set(self, NM(2381), t292208, SITE(197681)); t292208; });
for (Walk t292209(get(d_119445, NM(2381), SITE(197682))); t292209.next();) { Value s2_119446 = t292209.now();
(void)({ Value t292212 = ({ Value t292210 = get(self, NM(4423), SITE(197685)); element(t292210, get(s2_119446, NM(80), SITE(197686))); }); ({ const Value t292211 = glue({TX(14161), get(s2_119446, NM(91), SITE(197683)), TX(17597), get(s2_119446, NM(167), SITE(197684)), TX(17598)}); set(t292212, NM(108), t292211, SITE(197687)); t292211; }); });
}
(void)({ const Value t292214 = ({ const Value t292213 = null; set(self, NM(1286), t292213, SITE(197688)); t292213; }); set(self, NM(220), t292214, SITE(197689)); t292214; });
(void)({ const Value t292215 = null; set(self, NM(1427), t292215, SITE(197690)); t292215; });
(void)({ const double t292216 = 0.0; set(self, NM(174), Value(t292216), SITE(197691)); t292216; });
(void)({ const Value t292217 = Value(object()); set(self, NM(3994), t292217, SITE(197692)); t292217; });
(void)({ const bool t292218 = false; set(self, NM(617), Value(t292218), SITE(197693)); t292218; });
(void)({ const Value t292219 = null; set(self, NM(4430), t292219, SITE(197694)); t292219; });
(void)({ const Value t292220 = made(SHAPE(3060), {TX(17590), null, Value(1.0)}); set(self, NM(446), t292220, SITE(197695)); t292220; });
(void)({ const Value t292221 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t292221, SITE(197696)); t292221; });
(void)({ const Value t292222 = Value(object()); set(self, NM(4431), t292222, SITE(197697)); t292222; });
(void)({ const Value t292223 = null; set(self, NM(1137), t292223, SITE(197698)); t292223; });
(void)({ const bool t292224 = true; set(self, NM(1390), Value(t292224), SITE(197699)); t292224; });
(void)({ const Value t292225 = self; invoke(t292225, NM(2169), SITE(197700), nullptr, uint32_t(0)); });
return undefined;
}
// function 186265
Value w22371(const Call& c) { (void)c;     Value p2_119718 = c[0]; 
return ({ const Value t293080 = p2_119718; ({ const Value t293081[] = {Value(0.0), Value(0.0), Value(1.02), TX(17646), Value(0.0)}; invoke(t293080, NM(171), SITE(198585), t293081, uint32_t(5)); }); });
}
// function 186457
Value w22407(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_119876 = c[0]; 
return ({ const Value t293427 = self; ({ const Value t293428[] = {p3_119876, Value(true)}; invoke(t293427, NM(742), SITE(198792), t293428, uint32_t(2)); }); });
}
// function 187229
Value w22518(const Call& c) { (void)c;     Value q2_120290 = c[0]; 
return Value((less(element(q2_120290, 0.0), Value(0.0), 1) && less(element(q2_120290, 0.0), Value(2.2), 0)));
}
// auto 187411
Value w22540(const Call& c) { Globals& G = *now_; (void)c;     Value p_120386 = c[0]; Value q2_120387 = c[1]; Value a2_120388 = c[2]; Value t294658 = c[3]; if (t294658.undef()) t294658 = Value(1.0); Value dir_120389 = t294658; Value t294659 = c[4]; if (t294659.undef()) t294659 = Value(object()); Value o_120390 = t294659; Value t294660 = c[5]; if (t294660.undef()) t294660 = Value(0.0); Value y_120391 = t294660; 
if (!truthy(y_120391)) {
(void)({ const Value t294661 = p_120386; ({ const Value t294662[] = {a2_120388, Value((num(({ const Value t294663[] = {q2_120387}; call(G.long3_6532, undefined, t294663, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t294661, NM(239), SITE(199655), t294662, uint32_t(4)); }); });
}
(void)({ const Value t294664 = p_120386; ({ const Value t294665[] = {get(q2_120387, NM(495), SITE(199656)), Value((num(a2_120388) - (num(dir_120389) * num(({ const Value t294666[] = {q2_120387}; call(G.mid5_6533, undefined, t294666, uint32_t(1)); }))))), y_120391, Value(1.0), ({ Obj* t294667 = object(4); t294667->put(NM(370), dir_120389); t294667->put(NM(371), Value(2.0)); copyInto(t294667, (truthy(get(q2_120387, NM(193), SITE(199659))) ? made(SHAPE(1869), {get(q2_120387, NM(193), SITE(199657))}) : made(SHAPE(793), {get(q2_120387, NM(1223), SITE(199658))}))); copyInto(t294667, o_120390); Value{t294667}; })}; invoke(t294664, NM(1137), SITE(199660), t294665, uint32_t(5)); }); });
return undefined;
}
// smoke5 187433
Value w22543(const Call& c) { Globals& G = *now_; (void)c;     Value p_120412 = c[0]; Value t_120413 = c[1]; Value a2_120414 = c[2]; Value y_120415 = c[3]; Value n3_120416 = c[4]; Value rate_120417 = c[5]; Value size2_120418 = c[6]; Value col_120419 = c[7]; Value al_120420 = c[8]; Value t294694 = c[9]; if (t294694.undef()) t294694 = Value(0.4); Value way4_120421 = t294694; Value t294695 = c[10]; if (t294695.undef()) t294695 = Value(0.5); Value up6_120422 = t294695; Value t294696 = c[11]; if (t294696.undef()) t294696 = Value(3.0); Value seed2_120423 = t294696; 
return ({ const Value t294697[] = {p_120412, a2_120414, y_120415, Value(function(w22544, "", 2, {n3_120416, t_120413, rate_120417, seed2_120423, way4_120421, up6_120422, size2_120418, col_120419, al_120420}, 2))}; call(G.px2_6402, undefined, t294697, uint32_t(4)); });
}
// function 187807
Value w22593(const Call& c) { Globals& G = *now_; (void)c;   const double f3_120624 = num(c.fn->held_()[0]);  Value p2_120625 = c[0]; 
(void)({ const Value t295240 = p2_120625; ({ const Value t295241[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17918), G.INK21_6520, Value(0.004)}; invoke(t295240, NM(61), SITE(199878), t295241, uint32_t(7)); }); });
(void)({ const Value t295242 = p2_120625; ({ const Value t295243[] = {Value(0.25), Value(0.27), Value(function(w22594, "", 1, {}, 2))}; invoke(t295242, NM(664), SITE(199879), t295243, uint32_t(3)); }); });
(void)({ const Value t295244 = p2_120625; ({ const Value t295245[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1840), G.INK21_6520}; invoke(t295244, NM(61), SITE(199880), t295245, uint32_t(6)); }); });
(void)({ const Value t295246 = p2_120625; ({ const Value t295247[] = {Value(0.25), Value(0.21), Value(function(w22596, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t295246, NM(664), SITE(199881), t295247, uint32_t(6)); }); });
(void)({ const Value t295248[] = {p2_120625, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6554, undefined, t295248, uint32_t(5)); });
{ double i_120628 = 0.0;
for (; (i_120628 < 8.0); (i_120628 = (i_120628 + 1.0))) {
if ((!(i_120628 == 2.0) && !(i_120628 == 5.0))) {
(void)({ const Value t295250 = p2_120625; ({ const Value t295251[] = {Value((0.0 + (i_120628 * 0.0625))), Value(0.0), Value(function(w22597, "", 1, {}, 2)), Value((f3_120624 * num(add(Value(0.6), ({ const Value t295252[] = {Value(i_120628), Value(5.0)}; call(G.hash_268, undefined, t295252, uint32_t(2)); })))))}; invoke(t295250, NM(664), SITE(199882), t295251, uint32_t(4)); }); });
}
} }
(void)({ const Value t295253 = p2_120625; ({ const Value t295254[] = {Value(0.25), Value(0.485), Value(0.014), TX(17830), G.INK21_6520, Value(0.004)}; invoke(t295253, NM(171), SITE(199883), t295254, uint32_t(6)); }); });
return undefined;
}
// function 188051
Value w22636(const Call& c) { (void)c;   const Value c2_120730 = c.fn->held_()[0];  Value x_120733 = c[0]; Value k_120734 = c[1]; 
return ({ const Value t295516 = x_120733; ({ const Value t295517[] = {c2_120730, Value(((-num(get(c2_120730, NM(29), SITE(200013)))) / 2.0)), Value(({ double t295518 = (-num(get(c2_120730, NM(42), SITE(200014)))); (t295518 + (0.06 * num(k_120734))); }))}; invoke(t295516, NM(47), SITE(200015), t295517, uint32_t(3)); }); });
}
// function 188155
Value w22655(const Call& c) { (void)c;     Value p2_120778 = c[0]; 
(void)({ const Value t295615 = p2_120778; ({ const Value t295616[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5519)}; invoke(t295615, NM(171), SITE(200042), t295616, uint32_t(4)); }); });
(void)({ const Value t295617 = p2_120778; ({ const Value t295618[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12076), Value(0.035)}; invoke(t295617, NM(570), SITE(200043), t295618, uint32_t(3)); }); });
(void)({ const Value t295619 = p2_120778; ({ const Value t295620[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12076)}; invoke(t295619, NM(61), SITE(200044), t295620, uint32_t(5)); }); });
(void)({ const Value t295621 = p2_120778; ({ const Value t295622[] = {Value((-0.3)), Value(0.03), Value(function(w22656, "", 1, {}, 2))}; invoke(t295621, NM(664), SITE(200045), t295622, uint32_t(3)); }); });
return undefined;
}
// back 188398
Value w22697(const Call& c) { Globals& G = *now_; (void)c;     Value p_120874 = c[0]; Value w_120875 = c[1]; Value h4_120876 = c[2]; 
(void)({ const Value t295942[] = {p_120874, Value((-0.1)), add(w_120875, Value(0.2)), h4_120876, TX(17996), TX(17997), Value(0.11), Value(0.34)}; call(G.block7_6542, undefined, t295942, uint32_t(8)); });
(void)({ const Value t295943 = p_120874; ({ const Value t295944[] = {Value((-0.1)), Value(0.0), add(w_120875, Value(0.2)), Value(0.42), TX(17179), Value(0.0)}; invoke(t295943, NM(61), SITE(200156), t295944, uint32_t(6)); }); });
for (Walk t295945(listed({Value(2.3), Value(4.6), Value(6.9)})); t295945.next();) { Value a2_120877 = t295945.now();
{
(void)({ const Value t295946 = p_120874; ({ const Value t295947[] = {Value((num(a2_120877) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4425)}; invoke(t295946, NM(61), SITE(200157), t295947, uint32_t(5)); }); });
{ double i_120878 = 0.0;
for (; (i_120878 < 3.0); (i_120878 = (i_120878 + 1.0))) {
(void)({ const Value t295949 = p_120874; ({ const Value t295950[] = {add(a2_120877, Value((i_120878 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t295951 = p_120874; ({ const Value t295952[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17998)}), listed({Value(1.0), TX(1927)})}; invoke(t295951, NM(127), SITE(200158), t295952, uint32_t(6)); }); }), G.INK21_6520}; invoke(t295949, NM(61), SITE(200159), t295950, uint32_t(6)); }); });
} }
{ Box* i_120879 = box(Value(0.0));
for (bool t295953 = false;; t295953 = true) { if (t295953) { i_120879 = box(i_120879->v); (i_120879->v = Value((num(i_120879->v) + 1.0)));
 } if (!less(i_120879->v, Value(4.0), 0)) break;
(void)({ const Value t295954 = p_120874; ({ const Value t295955[] = {({ Value t295956 = add(a2_120877, Value(0.14)); add(t295956, Value((num(i_120879->v) * 0.42))); }), Value(1.36), Value(function(w22698, "", 1, {Value(reinterpret_cast<uint64_t>(i_120879), 0), a2_120877}, 2))}; invoke(t295954, NM(664), SITE(200160), t295955, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t295957 = p_120874; ({ const Value t295958[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17999), G.INK21_6520}; invoke(t295957, NM(61), SITE(200161), t295958, uint32_t(6)); }); });
(void)({ const Value t295959 = p_120874; ({ const Value t295960[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(18000), G.INK21_6520}; invoke(t295959, NM(61), SITE(200162), t295960, uint32_t(6)); }); });
(void)({ const Value t295961 = p_120874; ({ const Value t295962[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(18000), G.INK21_6520}; invoke(t295961, NM(61), SITE(200163), t295962, uint32_t(6)); }); });
(void)({ const Value t295963 = p_120874; ({ const Value t295964[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6520, Value(0.02)}; invoke(t295963, NM(117), SITE(200164), t295964, uint32_t(3)); }); });
(void)({ const Value t295965[] = {p_120874, w_120875, TX(18001), Value(0.3)}; call(G.tarmac2_6541, undefined, t295965, uint32_t(4)); });
(void)({ const Value t295966 = p_120874; ({ const Value t295967[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(18002), Value(0.04)}; invoke(t295966, NM(275), SITE(200165), t295967, uint32_t(7)); }); });
return undefined;
}
// table9 189214
Value w22802(const Call& c) { (void)c;     Value p_121248 = c[0]; Value a2_121249 = c[1]; Value w_121250 = c[2]; Value t296768 = c[3]; if (t296768.undef()) t296768 = Value(0.74); Value y_121251 = t296768; Value t296769 = c[4]; if (t296769.undef()) t296769 = TX(17859); Value c2_121252 = t296769; 
(void)({ const Value t296770 = p_121248; ({ const Value t296771[] = {a2_121249, Value((num(y_121251) - 0.05)), w_121250, Value(0.05), ({ const Value t296772 = p_121248; ({ const Value t296773[] = {Value(0.0), Value((num(y_121251) - 0.05)), Value(0.0), y_121251, listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(17721)})}; invoke(t296772, NM(127), SITE(200572), t296773, uint32_t(6)); }); })}; invoke(t296770, NM(61), SITE(200573), t296771, uint32_t(5)); }); });
for (Walk t296774(listed({Value(0.06), Value((num(w_121250) - 0.13))})); t296774.next();) { Value x_121253 = t296774.now();
(void)({ const Value t296775 = p_121248; ({ const Value t296776[] = {add(a2_121249, x_121253), Value(0.0), Value(0.07), Value((num(y_121251) - 0.05)), c2_121252}; invoke(t296775, NM(61), SITE(200574), t296776, uint32_t(5)); }); });
}
return undefined;
}
// back 189614
Value w22872(const Call& c) { Globals& G = *now_; (void)c;     Value p_121440 = c[0]; Value w_121441 = c[1]; Value h4_121442 = c[2]; 
(void)({ const Value t297362[] = {p_121440, w_121441, h4_121442, TX(18234), TX(18235)}; call(G.night10_6539, undefined, t297362, uint32_t(5)); });
(void)({ const Value t297363[] = {p_121440, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6586, undefined, t297363, uint32_t(5)); });
(void)({ const Value t297364[] = {p_121440, w_121441, Value(0.72)}; call(G.hills4_6584, undefined, t297364, uint32_t(3)); });
(void)({ const Value t297365[] = {p_121440, w_121441, Value(0.62)}; call(G.trees2_6585, undefined, t297365, uint32_t(3)); });
(void)({ const Value t297366 = p_121440; ({ const Value t297367[] = {Value((-0.1)), Value(0.2), add(w_121441, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t297366, NM(61), SITE(200868), t297367, uint32_t(6)); }); });
(void)({ const Value t297368[] = {p_121440, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6595, undefined, t297368, uint32_t(4)); });
(void)({ const Value t297369[] = {p_121440, w_121441, Value(0.2), TX(18236), TX(18237), Value(40.0)}; call(G.grass2_6583, undefined, t297369, uint32_t(6)); });
(void)({ const Value t297370 = p_121440; ({ const Value t297371[] = {Value(1.85), Value(0.0), Value(function(w22873, "", 1, {}, 2)), Value(0.022)}; invoke(t297370, NM(664), SITE(200869), t297371, uint32_t(4)); }); });
return undefined;
}
// over 189898
Value w22922(const Call& c) { (void)c;     Value p_121549 = c[0]; 
(void)({ const Value t297763 = p_121549; ({ const Value t297764[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t297763, NM(524), SITE(201031), t297764, uint32_t(5)); }); });
(void)({ const Value t297765 = p_121549; ({ const Value t297766[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297765, NM(524), SITE(201032), t297766, uint32_t(5)); }); });
return undefined;
}
// dusk 190132
Value w22963(const Call& c) { (void)c;     Value q2_121644 = c[0]; 
Value e_121645 = ({ Value t298063; t298063 = ({ const Value t298066 = ({ const Value t298065 = ({ const Value t298064 = get(q2_121644, NM(267), SITE(201157)); if (t298064.none()) goto L298062; get(t298064, NM(103), SITE(201158)); }); if (t298065.none()) goto L298062; get(t298065, NM(2197), SITE(201159)); }); if (t298066.none()) goto L298062; get(t298066, NM(101), SITE(201160)); }); L298062: t298063; });
return made(SHAPE(3169), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4897), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5030), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18362), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w22964, "back", 3, {e_121645}, 2)), Value(function(w22965, "live", 3, {e_121645}, 2)), Value(function(w22967, "over", 1, {}, 2))});
}
// photo 190631
Value w23051(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121924 = c[0]; 
return ({ const Value t298770[] = {Value(0.62), Value(0.0), Value(function(w23052, "", 3, {}, 2)), made(SHAPE(3189), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23054, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298770, uint32_t(4)); });
}
// bertnear 190757
Value w23078(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122015 = c[0]; 
return ({ const Value t298977[] = {Value(2.05), Value(0.0), Value(function(w23079, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4708), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18319), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23080, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298977, uint32_t(4)); });
}
// since 191273
Value w23186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122336 = c[0]; 
return Value((truthy(element(get(self, NM(4448), SITE(201999)), who3_122336)) ? (truthy(get(self, NM(780), SITE(201998))) ? 99.0 : ({ Value t299767 = get(self, NM(174), SITE(201996)); (num(t299767) - num(element(get(self, NM(177), SITE(201997)), who3_122336))); })) : (-1.0)));
}
// back 191920
Value w23293(const Call& c) { Globals& G = *now_; (void)c;     Value p_122711 = c[0]; Value w_122712 = c[1]; Value h4_122713 = c[2]; Value o_122714 = c[3]; 
(void)({ const Value t300836 = p_122711; ({ const Value t300837[] = {Value((-0.1)), Value(0.4), add(w_122712, Value(0.2)), Value(0.62), ({ const Value t300838 = p_122711; ({ const Value t300839[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18788)}), listed({Value(1.0), TX(18789)})}; invoke(t300838, NM(127), SITE(202978), t300839, uint32_t(6)); }); }), Value(0.0)}; invoke(t300836, NM(61), SITE(202979), t300837, uint32_t(6)); }); });
(void)({ const Value t300840[] = {p_122711, w_122712, Value(0.96), Value(0.22), TX(18790), Value(41.0), Value(14.0)}; call(G.ridge8_6688, undefined, t300840, uint32_t(7)); });
(void)({ const Value t300841 = p_122711; ({ const Value t300842[] = {Value((-0.1)), Value(0.4), add(w_122712, Value(0.2)), Value(0.2), TX(18791), Value(0.0)}; invoke(t300841, NM(61), SITE(202980), t300842, uint32_t(6)); }); });
for (Walk t300843(listed({listed({Value((num(w_122712) * 0.36)), Value(1.05)}), listed({Value((num(w_122712) * 0.62)), Value(0.85)}), listed({Value((num(w_122712) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t300843.next();) { const Value t300844 = listOf(t300843.now()); Value a2_122715 = element(t300844, 0.0); Value s2_122716 = element(t300844, 1.0);
(void)({ const Value t300845[] = {p_122711, a2_122715, Value(0.48), s2_122716, a2_122715}; call(G.palm6_6693, undefined, t300845, uint32_t(5)); });
}
return undefined;
}
// function 192241
Value w23364(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122910 = c.fn->held_()[0]; const Value t_122914 = c.fn->held_()[1]; const Value q2_122905 = c.fn->held_()[2]; const Value p_122913 = c.fn->held_()[3]; const double s2_122915 = num(c.fn->held_()[4]);  Value p2_122929 = c[0]; 
if (equal(pull2_122910, TX(180))) {
{
(void)({ const Value t301263 = p2_122929; ({ const Value t301264[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18837), G.INK23_6658, Value(0.016), Value(0.05)}; invoke(t301263, NM(61), SITE(203147), t301264, uint32_t(8)); }); });
(void)({ const Value t301265 = p2_122929; ({ const Value t301266[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18837), G.INK23_6658, Value(0.016), Value(0.06)}; invoke(t301265, NM(61), SITE(203148), t301266, uint32_t(8)); }); });
{ double i_122930 = 0.0;
for (; (i_122930 < 5.0); (i_122930 = (i_122930 + 1.0))) {
(void)({ const Value t301268 = p2_122929; ({ const Value t301269[] = {Value((1.9 + (i_122930 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18838), Value(0.0)}; invoke(t301268, NM(61), SITE(203149), t301269, uint32_t(6)); }); });
} }
(void)({ const Value t301270 = p2_122929; ({ const Value t301271[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5932), Value(0.07)}; invoke(t301270, NM(570), SITE(203150), t301271, uint32_t(3)); }); });
(void)({ const Value t301272[] = {p2_122929, t_122914, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6537, undefined, t301272, uint32_t(11)); });
(void)({ const Value t301273[] = {p2_122929, Value(0.85), TX(3636), ({ Obj* t301274 = object(5); copyInto(t301274, get(G.HOST2_6682, NM(1804), SITE(203151))); t301274->put(NM(801), Value(1.0)); t301274->put(NM(361), TX(2385)); t301274->put(NM(174), t_122914); t301274->put(NM(239), Value(0.0)); Value{t301274}; }), Value(0.8)}; call(G.man2_6530, undefined, t301273, uint32_t(5)); });
(void)({ const Value t301275 = p2_122929; ({ const Value t301276[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18838), Value(0.05)}; invoke(t301275, NM(570), SITE(203152), t301276, uint32_t(3)); }); });
(void)({ const Value t301277 = p2_122929; ({ const Value t301278[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18838), Value(0.05)}; invoke(t301277, NM(570), SITE(203153), t301278, uint32_t(3)); }); });
(void)({ const Value t301279 = p2_122929; ({ const Value t301280[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1941), G.INK23_6658, Value(0.012)}; invoke(t301279, NM(61), SITE(203154), t301280, uint32_t(7)); }); });
(void)f23362(Value(0.75), 0.62, TX(18839), p_122913, s2_122915);
(void)f23362(Value(2.35), 0.36, TX(18839), p_122913, s2_122915);
}
} else {
if (equal(pull2_122910, TX(768))) {
{
Value c2_122931 = (truthy(get(q2_122905, NM(2219), SITE(203155))) ? TX(4905) : TX(18146)); Value d_122932 = (truthy(get(q2_122905, NM(2219), SITE(203156))) ? TX(18146) : TX(18814));
(void)({ const Value t301281 = p2_122929; ({ const Value t301282[] = {TX(18840), c2_122931, G.INK23_6658, Value(0.018)}; invoke(t301281, NM(550), SITE(203157), t301282, uint32_t(4)); }); });
(void)({ const Value t301283 = p2_122929; ({ const Value t301284[] = {TX(18841), d_122932, Value(0.0)}; invoke(t301283, NM(550), SITE(203158), t301284, uint32_t(3)); }); });
(void)({ const Value t301285 = p2_122929; ({ const Value t301286[] = {TX(18842), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301285, NM(550), SITE(203159), t301286, uint32_t(4)); }); });
if (truthy(get(q2_122905, NM(2219), SITE(203160)))) {
{
(void)({ const Value t301287 = p2_122929; ({ const Value t301288[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301287, NM(61), SITE(203161), t301288, uint32_t(7)); }); });
(void)({ const Value t301289 = p2_122929; ({ const Value t301290[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301289, NM(61), SITE(203162), t301290, uint32_t(7)); }); });
(void)({ const Value t301291 = p2_122929; ({ const Value t301292[] = {TX(18843), TX(17850), G.INK23_6658, Value(0.012)}; invoke(t301291, NM(550), SITE(203163), t301292, uint32_t(4)); }); });
(void)({ const Value t301293 = p2_122929; ({ const Value t301294[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5932), Value(0.0)}; invoke(t301293, NM(61), SITE(203164), t301294, uint32_t(6)); }); });
(void)({ const Value t301295 = p2_122929; ({ const Value t301296[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5932), Value(0.0)}; invoke(t301295, NM(61), SITE(203165), t301296, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301297 = p2_122929; ({ const Value t301298[] = {TX(17006), Value(1.2), Value(1.36), Value(0.4), TX(18844)}; invoke(t301297, NM(174), SITE(203166), t301298, uint32_t(5)); }); });
}
}
(void)({ const Value t301299[] = {p2_122929, Value(2.48), (truthy(get(q2_122905, NM(2219), SITE(203167))) ? TX(3070) : TX(3636)), ({ Obj* t301300 = object(6); copyInto(t301300, (truthy(get(q2_122905, NM(2219), SITE(203169))) ? Value(0.0) : ({ Value t301301 = G.HOST2_6682; element(t301301, get(q2_122905, NM(104), SITE(203168))); }))); t301300->put(NM(361), TX(2385)); t301300->put(NM(801), Value(1.0)); t301300->put(NM(239), Value(0.0)); t301300->put(NM(174), t_122914); t301300->put(NM(876), made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t301300}; }), Value(0.38)}; call(G.man2_6530, undefined, t301299, uint32_t(5)); });
(void)({ const Value t301302 = p2_122929; ({ const Value t301303[] = {TX(18845), c2_122931, Value(0.0)}; invoke(t301302, NM(550), SITE(203170), t301303, uint32_t(3)); }); });
(void)({ const Value t301304 = p2_122929; ({ const Value t301305[] = {TX(18846), d_122932, Value(0.0)}; invoke(t301304, NM(550), SITE(203171), t301305, uint32_t(3)); }); });
(void)({ const Value t301306 = p2_122929; ({ const Value t301307[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18745), Value(0.012)}; invoke(t301306, NM(117), SITE(203172), t301307, uint32_t(3)); }); });
(void)({ const Value t301308 = p2_122929; ({ const Value t301309[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5932), Value(0.0)}; invoke(t301308, NM(61), SITE(203173), t301309, uint32_t(6)); }); });
(void)f23362(Value(0.75), 0.33, undefined, p_122913, s2_122915);
(void)f23362(Value(2.85), 0.33, undefined, p_122913, s2_122915);
(void)({ const Value t301310 = p2_122929; ({ const Value t301311[] = {Value(3.53), Value(0.68), Value(0.07), TX(18847), G.INK23_6658, Value(0.01)}; invoke(t301310, NM(171), SITE(203174), t301311, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301312 = p2_122929; ({ const Value t301313[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5932), G.INK23_6658, Value(0.014)}; invoke(t301312, NM(61), SITE(203175), t301313, uint32_t(7)); }); });
(void)({ const Value t301314 = p2_122929; ({ const Value t301315[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18835), G.INK23_6658, Value(0.014)}; invoke(t301314, NM(61), SITE(203176), t301315, uint32_t(7)); }); });
(void)({ const Value t301316 = p2_122929; ({ const Value t301317[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18835), Value(0.09)}; invoke(t301316, NM(570), SITE(203177), t301317, uint32_t(3)); }); });
(void)({ const Value t301318 = p2_122929; ({ const Value t301319[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1840), G.INK23_6658, Value(0.012)}; invoke(t301318, NM(61), SITE(203178), t301319, uint32_t(7)); }); });
(void)({ const Value t301320 = p2_122929; ({ const Value t301321[] = {TX(18848), TX(18835), G.INK23_6658, Value(0.018)}; invoke(t301320, NM(550), SITE(203179), t301321, uint32_t(4)); }); });
(void)({ const Value t301322 = p2_122929; ({ const Value t301323[] = {TX(18849), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301322, NM(550), SITE(203180), t301323, uint32_t(4)); }); });
(void)({ const Value t301324 = p2_122929; ({ const Value t301325[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w23365, "", 1, {t_122914}, 2))}; invoke(t301324, NM(121), SITE(203181), t301325, uint32_t(5)); }); });
(void)({ const Value t301326 = p2_122929; ({ const Value t301327[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5932), Value(0.0)}; invoke(t301326, NM(61), SITE(203182), t301327, uint32_t(6)); }); });
(void)({ const Value t301328 = p2_122929; ({ const Value t301329[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18850), G.INK23_6658, Value(0.01)}; invoke(t301328, NM(61), SITE(203183), t301329, uint32_t(7)); }); });
(void)f23362(Value(0.8), 0.42, undefined, p_122913, s2_122915);
(void)f23362(Value(2.95), 0.42, undefined, p_122913, s2_122915);
(void)({ const Value t301330 = p2_122929; ({ const Value t301331[] = {Value(3.5), Value(0.92), Value(0.075), TX(18847), G.INK23_6658, Value(0.01)}; invoke(t301330, NM(171), SITE(203184), t301331, uint32_t(6)); }); });
}
}
}
return undefined;
}
// lands 192612
Value w23432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123060 = get(G.Runs_5988, NM(219), SITE(203484));
if (truthy(r4_123060)) {
(void)({ const Value t301721[] = {get(r4_123060, NM(1111), SITE(203485)), get(r4_123060, NM(104), SITE(203486))}; call(G.useLands_5882, undefined, t301721, uint32_t(2)); });
}
return undefined;
}
// function 192678
Value w23440(const Call& c) { (void)c;   const double id_123070 = num(c.fn->held_()[0]);  Value l_123074 = c[0]; 
return Value(equal(get(l_123074, NM(80), SITE(203609)), Value(id_123070)));
}
// function 192827
Value w23456(const Call& c) { (void)c;   const Value c2_123099 = c.fn->held_()[0];  Value x_123104 = c[0]; 
return Value(({ Value t302023 = get(x_123104, NM(80), SITE(203817)); equal(t302023, get(c2_123099, NM(2133), SITE(203818))); }));
}
// race 192852
Value w23463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123111 = f5909(get(self, NM(103), SITE(203852)));
if (!truthy(run9_123111)) {
return undefined;
}
{
Value e_123112 = get(get(self, NM(103), SITE(203853)), NM(2240), SITE(203854)); Value c2_123113 = (equal(get(e_123112, NM(2237), SITE(203861)), TX(3614)) ? get(get(self, NM(103), SITE(203855)), NM(2088), SITE(203856)) : ({ const Value t302053 = get(e_123112, NM(1119), SITE(203857)); truthy(t302053) ? t302053 : ({ const Value t302051 = get(get(self, NM(103), SITE(203858)), NM(1508), SITE(203859)); ({ const Value t302052[] = {Value(function(w23464, "", 1, {e_123112}, 2))}; invoke(t302051, NM(208), SITE(203860), t302052, uint32_t(1)); }); }); }));
(void)({ const Value t302055 = (truthy(c2_123113) ? made(SHAPE(1199), {get(c2_123113, NM(495), SITE(203862)), ({ const Value t302054[] = {c2_123113}; call(G.coatOf2_5799, undefined, t302054, uint32_t(1)); })}) : null); set(self, NM(2494), t302055, SITE(203863)); t302055; });
}
(void)({ const Value t302056 = self; invoke(t302056, NM(2335), SITE(203864), nullptr, uint32_t(0)); });
(void)({ const Value t302057 = listed({TX(3166)}); set(self, NM(81), t302057, SITE(203865)); t302057; });
(void)({ const Value t302058 = get(self, NM(3851), SITE(203866)); ({ const Value t302059[] = {run9_123111, made(SHAPE(3250), {Value(function(w23465, "began", 0, {self}, 2)), Value(function(w23466, "done", 1, {self}, 2))})}; invoke(t302058, NM(680), SITE(203867), t302059, uint32_t(2)); }); });
return undefined;
}
// function 193172
Value w23588(const Call& c) { (void)c;   const Value main_123401 = c.fn->held_()[0];  Value c2_123403 = c[0]; 
return Value(!equal(c2_123403, main_123401));
}
// function 193204
Value w23614(const Call& c) { (void)c;     Value c2_123450 = c[0]; 
return get(c2_123450, NM(2176), SITE(205106));
}
// function 193218
Value w23617(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_123452 = c.fn->held_()[0];  Value c2_123455 = c[0]; 
bool sure3_123456 = ({ Value t303275 = get(self, NM(596), SITE(205148)); equal(t303275, ({ const Value t303273 = global(NM(2604), SITE(205149)); ({ const Value t303274[] = {get(c2_123455, NM(1131), SITE(205150))}; invoke(t303273, NM(2605), SITE(205151), t303274, uint32_t(1)); }); })); });
return glue({TX(18986), Value((num(({ const Value t303276 = get(self, NM(100), SITE(205152)); ({ const Value t303277[] = {c2_123455}; invoke(t303276, NM(2), SITE(205153), t303277, uint32_t(1)); }); })) - 1.0)), TX(5155), (sure3_123456 ? TX(15041) : TX(2)), TX(67), (equal(get(c2_123455, NM(442), SITE(205154)), TX(16024)) ? TX(5283) : TX(2)), TX(14229), (truthy(get(c2_123455, NM(442), SITE(205155))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t303278[] = {made(SHAPE(1199), {get(g_123452, NM(1388), SITE(205156)), get(c2_123455, NM(1223), SITE(205157))})}; call(G.pic3_6715, undefined, t303278, uint32_t(1)); }), TX(14161), (sure3_123456 ? TX(19153) : ({ const Value t303279[] = {get(c2_123455, NM(2169), SITE(205158))}; call(G.h3_6722, undefined, t303279, uint32_t(1)); })), TX(17597), (truthy(get(c2_123455, NM(442), SITE(205160))) ? ({ const Value t303280[] = {get(c2_123455, NM(442), SITE(205159))}; call(G.h3_6722, undefined, t303280, uint32_t(1)); }) : ({ const Value t303281[] = {c2_123455}; call(G.sum4_6725, undefined, t303281, uint32_t(1)); })), TX(18980)});
}
// dress8 193466
Value w23656(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_123526 = ({ const Value t303460 = G.store4_5146; ({ const Value t303461[] = {TX(557), Value(object())}; invoke(t303460, NM(75), SITE(205324), t303461, uint32_t(2)); }); });
for (Walk t303462(({ Arr* t303463 = array(2); spread(t303463, G.cars5_6741); spread(t303463, G.swaps_6740); Value{t303463}; })); t303462.next();) { Value c2_123527 = t303462.now();
(void)({ const Value t303464[] = {get(c2_123527, NM(495), SITE(205325)), (({ Value t303477 = ({ Value t303475; t303475 = get(({ const Value t303476 = get(G.S43_6763, NM(680), SITE(205334)); if (t303476.none()) goto L303474; get(t303476, NM(1137), SITE(205335)); }), NM(495), SITE(205336)); L303474: t303475; }); equal(t303477, get(c2_123527, NM(495), SITE(205337))); }) ? ({ const Value t303465 = get(get(get(G.S43_6763, NM(680), SITE(205326)), NM(1137), SITE(205327)), NM(1223), SITE(205328)); !t303465.none() ? t303465 : Value(0.0); }) : ({ const Value t303473 = ({ const Value t303471 = element(own9_123526, get(c2_123527, NM(495), SITE(205329))); !t303471.none() ? t303471 : (less(get(c2_123527, NM(495), SITE(205332)), Value(0.0), 0) ? ({ Value t303467; t303467 = ({ const Value t303470 = ({ const Value t303468 = call(G.built2_6742, undefined, nullptr, uint32_t(0)); ({ const Value t303469[] = {Value(function(w23657, "", 1, {c2_123527}, 2))}; invoke(t303468, NM(208), SITE(205330), t303469, uint32_t(1)); }); }); if (t303470.none()) goto L303466; get(t303470, NM(1223), SITE(205331)); }); L303466: t303467; }) : null); }); !t303473.none() ? t303473 : ({ const Value t303472[] = {get(c2_123527, NM(495), SITE(205333))}; call(G.first_380, undefined, t303472, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t303464, uint32_t(2)); });
}
return undefined;
}
// function 194587
Value w23757(const Call& c) { Globals& G = *now_; (void)c;     Value m3_123661 = c[0]; 
(void)(G.panels_6890 = get(m3_123661, NM(4489), SITE(206074)));
return undefined;
}
// function 195139
Value w23848(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_123743 = c.fn->held_()[0];  Value e_123746 = c[0]; 
if (equal(get(G.S43_6763, NM(603), SITE(206549)), TX(3062))) {
{
(void)f23847(e_123746);
{ try {
(void)({ const Value t304731 = f3_123743; ({ const Value t304732[] = {get(e_123746, NM(2564), SITE(206550))}; invoke(t304731, NM(2565), SITE(206551), t304732, uint32_t(1)); }); });
}
 catch (Thrown& t304730) { (void)t304730; 
} }
}
}
return undefined;
}
// slide3 195355
Value w23899(const Call& c) { (void)c;     Value k_123835 = c[0]; Value n3_123836 = c[1]; Value v_123837 = c[2]; Value hi_123838 = c[3]; Value t304943 = c[4]; if (t304943.undef()) t304943 = TX(2); Value note2_123839 = t304943; 
return glue({TX(14223), n3_123836, TX(14224), k_123835, TX(19345), k_123835, TX(19346), hi_123838, TX(14228), Value((less(hi_123838, Value(5.0), 1) ? 0.1 : 0.02)), TX(14251), v_123837, TX(19347), note2_123839, TX(14231)});
}
// function 195365
Value w23909(const Call& c) { Globals& G = *now_; (void)c;     Value l_123846 = c[0]; Value n3_123847 = c[1]; 
return glue({TX(19404), n3_123847, TX(5155), (equal(n3_123847, get(G.S43_6763, NM(702), SITE(206792))) ? TX(2612) : TX(2)), TX(18625), get(l_123846, NM(91), SITE(206793)), (truthy(({ const bool t305028 = equal(n3_123847, get(G.S43_6763, NM(702), SITE(206794))); !t305028 ? Value(t305028) : lengthOf(({ const Value t305027[] = {n3_123847, call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305027, uint32_t(2)); }), SITE(206795)); })) ? TX(19405) : TX(2)), TX(14815), get(l_123846, NM(49), SITE(206796)), TX(18974)});
}
// function 195432
Value w23952(const Call& c) { Globals& G = *now_; (void)c;     const Value t305336 = listOf(c[0]); Value w2_123912 = element(t305336, 0.0); Value x_123913 = element(t305336, 1.0); Value d_123914 = element(t305336, 2.0); 
return listed({w2_123912, element(({ const Value t305337[] = {glue({TX(72), x_123913, d_123914})}; call(G.doing_7029, undefined, t305337, uint32_t(1)); }), 0.0)});
}
// sound 195518
Value w23975(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305437[] = {made(SHAPE(3283), {({ Obj* t305438 = object(1); copyInto(t305438, G.MIX3_6759); Value{t305438}; }), Value(0.9), ({ Obj* t305439 = object(1); copyInto(t305439, G.TALKS_6762); Value{t305439}; }), Value(0.0)})}; call(G.put6_7054, undefined, t305437, uint32_t(1)); });
(void)({ const Value t305440 = G.pa_6745; ({ const Value t305441[] = {get(G.S43_6763, NM(2503), SITE(207133))}; invoke(t305440, NM(2574), SITE(207134), t305441, uint32_t(1)); }); });
(void)f6824();
return undefined;
}
// controls 195559
Value w23997(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305540 = ({ const Value t305534 = ({ const Value t305532 = global(NM(50), SITE(207223)); ({ const Value t305533[] = {G.CONTROLS_6761}; invoke(t305532, NM(112), SITE(207224), t305533, uint32_t(1)); }); }); ({ const Value t305535[] = {Value(function(w23998, "", 1, {}, 2))}; invoke(t305534, NM(597), SITE(207225), t305535, uint32_t(1)); }); }); !truthy(t305540) ? t305540 : Value(!truthy(lengthOf(({ const Value t305536 = global(NM(50), SITE(207226)); ({ const Value t305537[] = {({ const Value t305538 = G.store4_5146; ({ const Value t305539[] = {TX(31), Value(object())}; invoke(t305538, NM(75), SITE(207227), t305539, uint32_t(2)); }); })}; invoke(t305536, NM(112), SITE(207228), t305537, uint32_t(1)); }); }), SITE(207229)))); });
}
// function 196718
Value w24202(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7067, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_6988)) {
{
(void)({ const Value t306562[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306562, uint32_t(1)); });
(void)({ const Value t306563 = G.store4_5146; ({ const Value t306564[] = {TX(5254), add(({ const Value t306565 = G.store4_5146; ({ const Value t306566[] = {TX(5254), Value(0.0)}; invoke(t306565, NM(75), SITE(208044), t306566, uint32_t(2)); }); }), Value(1.0))}; invoke(t306563, NM(76), SITE(208045), t306564, uint32_t(2)); }); });
}
}
return undefined;
}
// idleRev 197042
Value w24222(const Call& c) { Globals& G = *now_; (void)c;     Value t_124198 = c[0]; 
Value now4_124199 = ({ const Value t306753 = global(NM(218), SITE(208179)); invoke(t306753, NM(219), SITE(208180), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6763, NM(1221), SITE(208181)), TX(3062)) && !G.shut2_6778) && less(get(t_124198, NM(2532), SITE(208182)), Value(0.0), 1)) && equal(get(t_124198, NM(38), SITE(208183)), Value(0.0))) && !truthy(get(t_124198, NM(2596), SITE(208184)))) && less(get(G.S43_6763, NM(2026), SITE(208185)), Value(0.15), 1)) && (std::fabs(num(get(t_124198, NM(1991), SITE(208186)))) < 2.0)) && !truthy(get(get(G.S43_6763, NM(1137), SITE(208187)), NM(411), SITE(208188))))) {
(void)(G.revAt_7167 = now4_124199);
}
return Value(((num(now4_124199) - num(G.revAt_7167)) > 1000.0));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)f64, "loads.js:32 strap"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)f566, "germanydom.js:22 cathedral"},
{(const void*)f570, "germanydom.js:35 narrow"},
{(const void*)w652, "bends.js:12 function"},
{(const void*)w750, "road.js:28 function"},
{(const void*)f865, "roadcars.js:107 dot4"},
{(const void*)f912, "massif.js:26 belt2"},
{(const void*)f920, "townlight.js:10 row3"},
{(const void*)w1034, "figure.js:213 trumpet"},
{(const void*)f1067, "fauna.js:156 headAt"},
{(const void*)f1068, "fauna.js:157 ear"},
{(const void*)f1210, "stationkinds.js:141 band7"},
{(const void*)w1240, "roadstop.js:36 poly"},
{(const void*)f1266, "restplace.js:21 restBack"}, {(const void*)w1266, "restplace.js:21 restBack"},
{(const void*)w1275, "restplace.js:26 function"},
{(const void*)w1368, "stationlocal.js:71 function"},
{(const void*)g1491, "stationlocal.js:151 function"}, {(const void*)w1491, "stationlocal.js:151 function"},
{(const void*)g1617, "stationwild.js:55 function"}, {(const void*)w1617, "stationwild.js:55 function"},
{(const void*)g1628, "stationwild.js:56 function"}, {(const void*)w1628, "stationwild.js:56 function"},
{(const void*)g1685, "stationrest.js:50 function"}, {(const void*)w1685, "stationrest.js:50 function"},
{(const void*)w1778, "stationmoonrest.js:35 function"},
{(const void*)w1788, "stationmoonrest.js:40 function"},
{(const void*)w1791, "stationmoonrest.js:41 function"},
{(const void*)g1824, "stationmoon.js:15 function"}, {(const void*)w1824, "stationmoon.js:15 function"},
{(const void*)f1899, "stationway.js:28 via"},
{(const void*)w1909, "stationway.js:57 function"},
{(const void*)f1939, "africabeasts.js:105 paintMarks"},
{(const void*)f1952, "roadposts.js:15 chevron"},
{(const void*)w2047, "shopwrecks.js:36 function"},
{(const void*)f2153, "roadpaint.js:62 holes2"},
{(const void*)w2163, "roadpaint.js:69 function"},
{(const void*)f2269, "roadview.js:262 r4"},
{(const void*)f2375, "roadview.js:522 riverOf"},
{(const void*)w2391, "roadview.js:557 function"},
{(const void*)w2469, "roadview.js:725 function"},
{(const void*)w2730, "alpsvillage.js:37 function"},
{(const void*)f2868, "nevadaland.js:127 skyline2"},
{(const void*)f2944, "nevadacity.js:150 carpet"},
{(const void*)w2978, "africahouses.js:31 front"},
{(const void*)w3060, "africamarket.js:63 function"},
{(const void*)f3181, "asiaplaces.js:87 sells"},
{(const void*)w3311, "floridaview.js:341 function"},
{(const void*)f3394, "moonlock.js:82 lockWord"}, {(const void*)w3394, "moonlock.js:82 lockWord"},
{(const void*)w3528, "mooncity.js:150 function"},
{(const void*)f3615, "moonsky.js:24 due"},
{(const void*)w3687, "moonrest.js:31 function"},
{(const void*)f3756, "japankit.js:141 lo"},
{(const void*)f3770, "japankit.js:169 woods3"},
{(const void*)f3869, "japantokyo.js:174 wall6"}, {(const void*)w3869, "japantokyo.js:174 wall6"},
{(const void*)w3915, "japantokyo.js:237 function"},
{(const void*)w3938, "japantowns.js:41 function"},
{(const void*)w4148, "earth.js:82 function"},
{(const void*)f4186, "earth.js:110 lookOf6"},
{(const void*)w4209, "gorge.js:24 function"},
{(const void*)w4295, "sown.js:51 function"},
{(const void*)f4301, "terraces.js:6 W9"},
{(const void*)f4502, "mend.js:19 area6"},
{(const void*)f4548, "stop.js:40 canopy4"},
{(const void*)w4670, "form3.js:134 function"},
{(const void*)w4755, "houses.js:42 function"},
{(const void*)f4817, "meet.js:8 height"}, {(const void*)w4817, "meet.js:8 height"},
{(const void*)w4879, "meet.js:111 function"},
{(const void*)f4881, "meet.js:113 doors3"}, {(const void*)w4881, "meet.js:113 doors3"},
{(const void*)w5168, "solid.js:82 function"},
{(const void*)w5260, "solid.js:162 function"},
{(const void*)f5266, "out.js:73 over21"},
{(const void*)w5281, "rows.js:8 function"},
{(const void*)w5456, "radio.js:22 function"},
{(const void*)f5558, "builder.js:64 amends"},
{(const void*)f5561, "builder.js:72 answer3"}, {(const void*)w5561, "builder.js:72 answer3"},
{(const void*)w5573, "builder.js:105 function"},
{(const void*)f5610, "builder.js:18 worthOf"},
{(const void*)w5636, "builder.js:53 function"},
{(const void*)f5674, "story.js:562 cheese2"},
{(const void*)w5700, "story.js:570 function"},
{(const void*)w5726, "careerroad.js:31 function"},
{(const void*)w5732, "careerroad.js:37 enter"},
{(const void*)f5770, "career.js:198 q2"},
{(const void*)f5790, "career.js:351 roadJob"},
{(const void*)f5808, "career.js:369 out8"},
{(const void*)f5941, "career.js:877 seasonEnd"},
{(const void*)w6000, "career.js:959 view9"},
{(const void*)w6175, "shopollie.js:70 function"},
{(const void*)w6216, "shopollie.js:154 at"},
{(const void*)w6345, "shopshed.js:17 function"},
{(const void*)w6351, "shopshed.js:30 function"},
{(const void*)w6357, "shopshed.js:123 function"},
{(const void*)w6390, "shopshed.js:165 function"},
{(const void*)w6420, "shopshed.js:208 at"},
{(const void*)f6626, "shopacts.js:137 look4"}, {(const void*)w6626, "shopacts.js:137 look4"},
{(const void*)w6724, "shopbig.js:26 function"},
{(const void*)w6787, "storyart.js:153 function"},
{(const void*)w6840, "main.js:196 function"},
{(const void*)f6886, "main.js:572 lineUp"},
{(const void*)w7026, "draw.js:193 suits"},
{(const void*)f7082, "draw.js:263 q_"},
{(const void*)f7157, "dials2.js:12 at19"},
{(const void*)w7167, "dials2.js:29 live"},
{(const void*)w7173, "dials2.js:38 function"},
{(const void*)w7181, "dials2.js:57 function"},
{(const void*)w7265, "dials2.js:290 function"},
{(const void*)w7295, "dials2.js:358 back"},
{(const void*)w7400, "dials.js:110 A"},
{(const void*)w7452, "dials.js:182 back"},
{(const void*)w7587, "dials.js:433 pos"},
{(const void*)w7609, "dials.js:459 live"},
{(const void*)w7710, "clocks.js:153 on"},
{(const void*)w7719, "clocks.js:210 function"},
{(const void*)w7778, "clocks.js:292 function"},
{(const void*)w7857, "ready.js:22 function"},
{(const void*)w7899, "motion.js:14 streak"},
{(const void*)w7938, "shelter.js:16 function"},
{(const void*)w7990, "loads.js:15 hauls"},
{(const void*)w8027, "threewheel.js:13 box2"},
{(const void*)f8080, "traffic.js:15 e"},
{(const void*)w8109, "traffic.js:97 nose"},
{(const void*)w8154, "traffic.js:190 lid"},
{(const void*)w8185, "traffic.js:257 first"},
{(const void*)w8187, "traffic.js:258 face"},
{(const void*)w8288, "traffic.js:431 nose"},
{(const void*)w8323, "traffic.js:492 over"},
{(const void*)w8373, "traffic.js:584 mooncar"},
{(const void*)w8415, "traffic.js:647 nose"},
{(const void*)w8443, "traffic.js:670 function"},
{(const void*)w8485, "eight.js:287 draw"},
{(const void*)f8594, "dusk.js:23 on14"},
{(const void*)w8599, "dusk.js:26 function"},
{(const void*)w8692, "carart.js:1507 racer"},
{(const void*)w8754, "young.js:379 draw"},
{(const void*)w8892, "street.js:376 rear"},
{(const void*)f9165, "hoods.js:64 D11"},
{(const void*)w9187, "hoods.js:90 draw"},
{(const void*)w9262, "room.js:74 function"},
{(const void*)f9303, "eight.js:76 tube8"},
{(const void*)w9422, "form.js:40 arc"},
{(const void*)f9445, "townside.js:18 R6"},
{(const void*)w9456, "townside.js:30 function"},
{(const void*)f9499, "townside.js:87 up6"},
{(const void*)w9689, "germanydom.js:43 function"},
{(const void*)w9720, "germanydom.js:102 regions"},
{(const void*)w9798, "germanystation.js:45 shop"},
{(const void*)w9839, "alpsview.js:33 hut"},
{(const void*)f9876, "alpsview.js:70 way4"},
{(const void*)f9880, "alpsview.js:79 P15"},
{(const void*)w10041, "germanyland.js:6 lakes"},
{(const void*)w10093, "germanyland.js:70 function"},
{(const void*)w10106, "germanyland.js:140 heartsOf"},
{(const void*)w10150, "germanylittles.js:4 warm3"},
{(const void*)w10190, "germanylittles.js:71 disc"},
{(const void*)w10314, "roadcars.js:5 P3"},
{(const void*)w10327, "roadcars.js:68 tuk"},
{(const void*)w10354, "roadhorn.js:16 rnd"},
{(const void*)w10388, "roadfast.js:7 cop"},
{(const void*)w10510, "roadroom.js:24 slip"},
{(const void*)w10568, "roadhand.js:76 place"},
{(const void*)w10663, "traffic.js:38 home"},
{(const void*)w10773, "roadage.js:74 h4"},
{(const void*)w10824, "roadage.js:141 function"},
{(const void*)w10844, "roadage.js:166 function"},
{(const void*)w10913, "figure.js:61 fiddle"},
{(const void*)w10940, "figure.js:88 spray"},
{(const void*)w10941, "figure.js:89 sweep"},
{(const void*)w10965, "figure.js:113 itch"},
{(const void*)w10979, "figure.js:128 over"},
{(const void*)w11027, "wildkin.js:92 iguanaReady"},
{(const void*)w11106, "roadyard.js:11 inYard"},
{(const void*)w11210, "stationkinds.js:108 stream"},
{(const void*)w11284, "roadstop.js:183 put"},
{(const void*)w11315, "stationlocal.js:17 function"},
{(const void*)w11430, "stationplays.js:112 function"},
{(const void*)w11454, "stationplays.js:127 function"},
{(const void*)w11473, "stationlife.js:26 life"},
{(const void*)w11624, "stationlife.js:222 alone"},
{(const void*)w11687, "stationlife.js:264 pram"},
{(const void*)w11816, "shopthings.js:1 lamp"},
{(const void*)w11855, "cloudpaint.js:78 bank2"},
{(const void*)w11942, "clouds.js:175 function"},
{(const void*)f11967, "weather.js:87 add11"},
{(const void*)w11997, "weather.js:213 under"},
{(const void*)w12022, "wild.js:33 step"},
{(const void*)w12116, "weatherview.js:81 road"},
{(const void*)w12235, "shopthings.js:118 function"},
{(const void*)w12315, "shopwrecks.js:110 function"},
{(const void*)w12398, "light.js:10 function"},
{(const void*)w12640, "alpsvillage.js:80 squares2"},
{(const void*)w12644, "alpsvillage.js:83 snow"},
{(const void*)w12661, "alpsland.js:22 function"},
{(const void*)w12743, "alpslittles.js:27 chestnuts"},
{(const void*)w12785, "alps.js:9 function"},
{(const void*)w12843, "nevadaview.js:37 head4"},
{(const void*)w12867, "nevadaview.js:145 function"},
{(const void*)w12891, "nevadaview.js:215 trailers"},
{(const void*)w12904, "nevadaview.js:235 hogans"},
{(const void*)w12984, "nevadaland.js:4 sierra"},
{(const void*)w13027, "nevadaland.js:101 lightLine"},
{(const void*)w13056, "nevadaregions.js:6 day4"},
{(const void*)w13081, "nevadaregions.js:60 species"},
{(const void*)w13186, "nevadasights.js:88 marina"},
{(const void*)w13337, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13346, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13424, "nevadacity.js:14 function"},
{(const void*)w13451, "nevadacity.js:79 function"},
{(const void*)w13454, "nevadacity.js:84 function"},
{(const void*)f13505, "africaplants.js:12 h4"},
{(const void*)w13588, "africalittles.js:33 elephants"},
{(const void*)w13643, "africalittles.js:68 function"},
{(const void*)w13720, "africaview.js:45 function"},
{(const void*)w13744, "africaview.js:66 taxirank"},
{(const void*)w13766, "africaview.js:151 shop"},
{(const void*)w13921, "asiaview.js:53 fern"},
{(const void*)w13943, "asiaview.js:65 function"},
{(const void*)w13969, "asiaview.js:233 street2"},
{(const void*)w13993, "asiaview.js:297 nets"},
{(const void*)w14004, "asiaview.js:324 shrinerock"},
{(const void*)w14112, "asiaplaces.js:166 function"},
{(const void*)w14185, "asiaplaces.js:245 function"},
{(const void*)w14376, "africa.js:152 dry"},
{(const void*)w14393, "asiabazaar.js:14 soup"},
{(const void*)w14472, "asia.js:20 beach2"},
{(const void*)w14558, "floridaview.js:142 X"},
{(const void*)w14588, "floridaview.js:178 shrimpers"},
{(const void*)w14710, "floridaplaces.js:9 day13"},
{(const void*)f14793, "floridaplaces.js:206 w"},
{(const void*)w14930, "florida.js:18 plain7"},
{(const void*)w14967, "florida.js:89 function"},
{(const void*)w14983, "florida.js:154 function"},
{(const void*)f15100, "moontown.js:40 r4"},
{(const void*)w15149, "moontown.js:93 painter"},
{(const void*)w15240, "mooncity.js:241 ground"},
{(const void*)w15254, "moonsky.js:38 round10"},
{(const void*)w15267, "moonlockview.js:16 base5"},
{(const void*)w15385, "dreamview.js:54 pieces"},
{(const void*)w15616, "japantowns.js:37 looksAt"},
{(const void*)w15623, "japansights.js:9 park3"},
{(const void*)w15639, "japanplaces.js:20 shinkansen"},
{(const void*)w15649, "japanplaces.js:33 function"},
{(const void*)w15777, "japanlittles.js:74 fireflies"},
{(const void*)w15840, "japanlittles.js:136 bearsign"},
{(const void*)w15857, "japanlittles.js:152 function"},
{(const void*)w15859, "japancars.js:6 P29"},
{(const void*)w15940, "track.js:15 true"},
{(const void*)w16211, "portal.js:10 over19"},
{(const void*)w16223, "sites.js:16 function"},
{(const void*)w16226, "sites.js:21 pick"},
{(const void*)w16272, "sites.js:78 P15"},
{(const void*)w16288, "sites.js:108 tea"},
{(const void*)w16361, "sites.js:226 function"},
{(const void*)w16446, "close.js:20 fix"},
{(const void*)w16546, "moon.js:96 function"},
{(const void*)w16558, "moon.js:112 function"},
{(const void*)f16652, "moon.js:159 A3"},
{(const void*)f16723, "moon.js:234 add11"},
{(const void*)w16800, "meet.js:1 clocks"},
{(const void*)w16876, "skyline.js:8 florida"},
{(const void*)w16884, "wetland.js:6 function"},
{(const void*)w16944, "scene.js:108 function"},
{(const void*)w16951, "scene.js:117 function"},
{(const void*)w17052, "scene.js:232 function"},
{(const void*)w17144, "scene.js:313 function"},
{(const void*)w17201, "scene.js:398 along"},
{(const void*)g17257, "sky.js:14 making"}, {(const void*)w17257, "sky.js:14 making"},
{(const void*)w17333, "solid.js:168 turnOf3"},
{(const void*)w17338, "out.js:6 sub2"},
{(const void*)f17353, "out.js:18 s2"},
{(const void*)f17413, "maker.js:18 air"}, {(const void*)w17413, "maker.js:18 air"},
{(const void*)f17531, "moonview.js:89 quad2"},
{(const void*)f17616, "others.js:64 P15"}, {(const void*)w17616, "others.js:64 P15"},
{(const void*)f17677, "view.js:20 P15"},
{(const void*)w17736, "view.js:97 function"},
{(const void*)f17813, "cab.js:51 out10"}, {(const void*)w17813, "cab.js:51 out10"},
{(const void*)w17855, "glass.js:84 function"},
{(const void*)w17914, "scene.js:134 kneel"},
{(const void*)w17927, "scene.js:147 pickup"},
{(const void*)w17976, "scene.js:344 burns"},
{(const void*)w18018, "scene.js:524 behind"},
{(const void*)w18285, "garage.js:62 function"},
{(const void*)w18319, "rival.js:19 crossing"},
{(const void*)w18462, "evening.js:21 net"},
{(const void*)w18502, "crowd.js:28 expect"},
{(const void*)w18536, "crowd.js:164 tick"},
{(const void*)w18587, "crowd.js:270 function"},
{(const void*)w18603, "crowd.js:302 mix"},
{(const void*)w18729, "surroundlife.js:132 function"},
{(const void*)w18832, "surroundlife.js:212 function"},
{(const void*)w18849, "surround.js:48 function"},
{(const void*)w18920, "surround.js:122 function"},
{(const void*)w19059, "station.js:9 db2"},
{(const void*)w19072, "station.js:40 set"},
{(const void*)w19107, "station.js:127 function"},
{(const void*)w19157, "station.js:213 function"},
{(const void*)f19165, "station.js:225 make6"},
{(const void*)w19411, "venue.js:54 wires"},
{(const void*)f19454, "venue.js:121 PX"}, {(const void*)w19454, "venue.js:121 PX"},
{(const void*)f19458, "venue.js:123 tone3"},
{(const void*)w19470, "venue.js:140 function"},
{(const void*)w19477, "venue.js:151 function"},
{(const void*)w19528, "board.js:43 sweep"},
{(const void*)w19580, "roadaid.js:13 function"},
{(const void*)w19591, "roadaid.js:71 stop2"},
{(const void*)w19630, "reins.js:16 tail"},
{(const void*)w19632, "reins.js:19 take"},
{(const void*)w19656, "jolt.js:6 ease15"},
{(const void*)w19704, "tour.js:67 giveUp"},
{(const void*)w19777, "tour.js:241 function"},
{(const void*)w20078, "story.js:86 only"},
{(const void*)w20089, "story.js:106 ask"},
{(const void*)w20224, "story.js:339 with"},
{(const void*)w20324, "story.js:514 function"},
{(const void*)w20401, "career.js:205 baseOf2"},
{(const void*)w20451, "career.js:300 useHorns2"},
{(const void*)w20462, "career.js:315 labour"},
{(const void*)w20557, "career.js:496 text"},
{(const void*)w20571, "career.js:500 title"},
{(const void*)w20600, "career.js:532 show3"},
{(const void*)w20620, "career.js:557 function"},
{(const void*)w20705, "career.js:643 price"},
{(const void*)w20781, "career.js:957 guard"},
{(const void*)w20800, "career.js:974 function"},
{(const void*)w21049, "shoprudy.js:67 function"},
{(const void*)w21077, "shopcar.js:5 constructor"},
{(const void*)w21095, "shopcar.js:40 function"},
{(const void*)w21112, "shopmarta.js:38 function"},
{(const void*)w21168, "shopollie.js:1 lathe"},
{(const void*)f21241, "shopollie.js:102 hand7"},
{(const void*)w21295, "shopollie.js:177 function"},
{(const void*)w21344, "shopollie.js:192 function"},
{(const void*)w21413, "shopdrive.js:64 function"},
{(const void*)w21425, "shopdrive.js:70 extras2"},
{(const void*)w21428, "shophome.js:5 S36"},
{(const void*)w21472, "shophome.js:85 inside11"},
{(const void*)w21514, "shophome.js:122 at"},
{(const void*)w21538, "shophome.js:136 function"},
{(const void*)w21545, "shophome.js:137 function"},
{(const void*)w21554, "shophome.js:141 at"},
{(const void*)w21569, "shopshed.js:5 on7"},
{(const void*)w21711, "shopacts.js:60 arch3"},
{(const void*)w21911, "shopsound.js:30 new_"},
{(const void*)w21962, "shop.js:39 function"},
{(const void*)w21972, "shop.js:52 settle"},
{(const void*)w22017, "shop.js:92 function"},
{(const void*)w22277, "firstplaces.js:119 lamps"},
{(const void*)w22325, "firstevening.js:43 put"},
{(const void*)w22371, "firstevening.js:145 function"},
{(const void*)w22407, "firstevening.js:179 function"},
{(const void*)w22518, "lastweek.js:66 function"},
{(const void*)w22540, "weekcard.js:27 auto"},
{(const void*)w22543, "weekcard.js:30 smoke5"},
{(const void*)w22593, "weekcard.js:95 function"},
{(const void*)w22636, "weekcard.js:123 function"},
{(const void*)w22655, "weekcard.js:135 function"},
{(const void*)w22697, "weekcard.js:164 back"},
{(const void*)w22802, "storyart.js:42 table9"},
{(const void*)w22872, "storyart.js:98 back"},
{(const void*)w22922, "storyart.js:122 over"},
{(const void*)w22963, "storyart.js:141 dusk"},
{(const void*)w23051, "storyart.js:190 photo"},
{(const void*)w23078, "storyart.js:199 bertnear"},
{(const void*)w23186, "storyart.js:250 since"},
{(const void*)w23293, "roadcards.js:39 back"},
{(const void*)w23364, "roadcards.js:91 function"},
{(const void*)w23432, "careerview.js:80 lands"},
{(const void*)w23440, "careerview.js:95 function"},
{(const void*)w23456, "careerview.js:122 function"},
{(const void*)w23463, "careerview.js:128 race"},
{(const void*)w23588, "careerview.js:263 function"},
{(const void*)w23614, "careerview.js:276 function"},
{(const void*)w23617, "careerview.js:281 function"},
{(const void*)w23656, "main.js:57 dress8"},
{(const void*)w23757, "main.js:282 function"},
{(const void*)w23848, "main.js:352 function"},
{(const void*)w23899, "main.js:411 slide3"},
{(const void*)w23909, "main.js:421 function"},
{(const void*)w23952, "main.js:447 function"},
{(const void*)w23975, "main.js:469 sound"},
{(const void*)w23997, "main.js:473 controls"},
{(const void*)w24202, "main.js:635 function"},
{(const void*)w24222, "main.js:683 idleRev"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
