#include "game.hpp"
// function 10880
Value w80(const Call& c) { (void)c;     Value v_9274 = c[0]; 
return Value((num(v_9274) * 0.84));
}
// stripes2 14877
Value f136(Value P15_9541) { Globals& G = *now_; 
Value b_9542 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9541; ({ const Value t1801[] = {b_9542, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9541, b_9542, Value(function(w137, "", 0, {P15_9541}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9541; ({ const Value t1804[] = {b_9542, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// function 19930
Value w213(const Call& c) { (void)c;     Value h4_10192 = c[0]; Value v_10193 = c[1]; 
return ((((std::fabs(num(h4_10192)) < 72.0) && less(v_10193, Value((-14.0)), 1)) && less(v_10193, Value(24.0), 0)) ? TX(207) : TX(206));
}
// ink2 20114
Value f222(Value v_10235) { 
return glue({TX(227), v_10235, TX(22)});
}
// at19 23468
Value f245(double i2_10426, Value loop2_10419, Value pts3_10418, Value n3_10420) { 
return (truthy(loop2_10419) ? element(pts3_10418, Jmod(num(add(Value(i2_10426), n3_10420)), num(n3_10420))) : element(pts3_10418, i2_10426));
}
// function 23620
Value w262(const Call& c) { (void)c;     Value x_10562 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10562}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10562 : Value(num(x_10562)));
}
// function 23894
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10702 = c.fn->held_()[0];  Value t_10714 = c[0]; 
Value P15_10715 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10715, t_10714, ax2_10702, undefined);
Value Y_10716 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10715, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10714, ax2_10702), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10716); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10716); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// kits 24350
Value f328(Value L5_10952, Value lv_10770, bool tiny_10781, Value o_10762, double fin2_10772, double fin_10771, bool bare6_10773, double W9_10782, Value ink2_10776, Value ctx_10757, Value P15_10774, Value fill_10777, Value base11_10785, Value d_10764, Value tone3_10775, Value p_10765, Value inked2_10814, double u_10783, Value grey2_10796, Value edge8_10790, Value sun_10779, Value lum2_10778, Value topL_10788, Value footL_10789, Value rgb12_10795, Value night11_10812) { Globals& G = *now_; 
if (!truthy(L5_10952)) {
return undefined;
}
for (Walk t4725(L5_10952); t4725.next();) { Value q2_10953 = t4725.now();
{
if (truthy(({ const Value t4731 = ({ const Value t4729 = ({ const bool t4727 = less(get(q2_10953, NM(429), SITE(2716)), lv_10770, 1); t4727 ? Value(t4727) : ({ const bool t4726 = tiny_10781; !t4726 ? Value(t4726) : get(q2_10953, NM(429), SITE(2717)); }); }); truthy(t4729) ? t4729 : ({ const Value t4728 = get(o_10762, NM(430), SITE(2718)); !truthy(t4728) ? t4728 : get(q2_10953, NM(366), SITE(2719)); }); }); truthy(t4731) ? t4731 : ({ const Value t4730 = get(o_10762, NM(431), SITE(2720)); !truthy(t4730) ? t4730 : get(q2_10953, NM(432), SITE(2721)); }); }))) {
continue;
}
double al_10954 = (equal(get(q2_10953, NM(429), SITE(2723)), Value(2.0)) ? fin2_10772 : (truthy(get(q2_10953, NM(429), SITE(2722))) ? fin_10771 : 1.0));
if ((al_10954 <= 0.0)) {
continue;
}
if (bare6_10773) {
{
(void)f303(Value((W9_10782 * 0.8)), Value(0.8), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4732 = ink2_10776; set(ctx_10757, NM(289), t4732, SITE(2724)); t4732; });
(void)({ const Value t4733 = ctx_10757; ({ const Value t4734[] = {get(q2_10953, NM(124), SITE(2725))}; invoke(t4733, NM(291), SITE(2726), t4734, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_10953, NM(4), SITE(2727)))) {
{
if (!truthy(P15_10774)) {
{
if (!truthy(({ const Value t4735 = regex(TX(390), ""); ({ const Value t4736[] = {get(q2_10953, NM(364), SITE(2728))}; invoke(t4735, NM(72), SITE(2729), t4736, uint32_t(1)); }); }))) {
(void)f304(get(q2_10953, NM(124), SITE(2730)), fill_10777, Value((W9_10782 * 0.7)), Value((0.6 * al_10954)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
}
continue;
}
}
if (equal(get(q2_10953, NM(364), SITE(2731)), TX(304))) {
{
(void)f319(get(q2_10953, NM(124), SITE(2732)), (W9_10782 * 0.8), (0.9 * al_10954), undefined, P15_10774, fill_10777, base11_10785, ctx_10757, o_10762, lv_10770, d_10764, edge8_10790, grey2_10796, ink2_10776, u_10783, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795);
continue;
}
}
if (equal(get(q2_10953, NM(364), SITE(2733)), TX(198))) {
{
(void)({ const double t4737 = (num(base11_10785) * al_10954); set(ctx_10757, NM(30), Value(t4737), SITE(2734)); t4737; });
(void)({ const Value t4738 = TX(391); set(ctx_10757, NM(27), t4738, SITE(2735)); t4738; });
(void)({ const Value t4739 = ctx_10757; ({ const Value t4740[] = {get(q2_10953, NM(124), SITE(2736))}; invoke(t4739, NM(204), SITE(2737), t4740, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t4742 = ({ const bool t4741 = equal(element(get(q2_10953, NM(364), SITE(2738)), 0.0), TX(392)); !t4741 ? Value(t4741) : get(o_10762, NM(233), SITE(2739)); }); !truthy(t4742) ? t4742 : get(d_10764, NM(189), SITE(2740)); }))) {
{
(void)({ const Value t4743 = ctx_10757; invoke(t4743, NM(35), SITE(2741), nullptr, uint32_t(0)); });
(void)({ const Value t4744 = base11_10785; set(ctx_10757, NM(30), t4744, SITE(2742)); t4744; });
(void)({ const Value t4748 = ({ const Value t4745[] = {({ const Value t4746 = get(q2_10953, NM(364), SITE(2743)); ({ const Value t4747[] = {Value(1.0)}; invoke(t4746, NM(74), SITE(2744), t4747, uint32_t(1)); }); })}; call(tone3_10775, undefined, t4745, uint32_t(1)); }); set(ctx_10757, NM(27), t4748, SITE(2745)); t4748; });
(void)({ const Value t4749 = ctx_10757; ({ const Value t4750[] = {get(q2_10953, NM(124), SITE(2746))}; invoke(t4749, NM(204), SITE(2747), t4750, uint32_t(1)); }); });
(void)({ const Value t4751 = ctx_10757; ({ const Value t4752[] = {get(q2_10953, NM(124), SITE(2748))}; invoke(t4751, NM(121), SITE(2749), t4752, uint32_t(1)); }); });
Value m3_10959 = ({ Value t4753 = get(p_10765, NM(143), SITE(2750)); f183(t4753, d_10764, Jmin(3.0, (1500.0 / num(get(d_10764, NM(85), SITE(2751))))), undefined, MISSING); });
if (truthy(m3_10959)) {
(void)f315(m3_10959, 1.0, ctx_10757, base11_10785, o_10762, P15_10774, sun_10779, lum2_10778);
}
(void)({ const Value t4754 = ctx_10757; invoke(t4754, NM(40), SITE(2752), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_10953, NM(364), SITE(2753)), 0.0), TX(392))) {
{
(void)({ Value t4758 = get(q2_10953, NM(124), SITE(2754)); f319(t4758, (W9_10782 * 0.5), (0.35 * al_10954), ({ const Value t4755[] = {({ const Value t4756 = get(q2_10953, NM(364), SITE(2755)); ({ const Value t4757[] = {Value(1.0)}; invoke(t4756, NM(74), SITE(2756), t4757, uint32_t(1)); }); })}; call(tone3_10775, undefined, t4755, uint32_t(1)); }), P15_10774, fill_10777, base11_10785, ctx_10757, o_10762, lv_10770, d_10764, edge8_10790, grey2_10796, ink2_10776, u_10783, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795); });
continue;
}
}
if (equal(get(q2_10953, NM(364), SITE(2757)), TX(393))) {
{
if (truthy(get(P15_10774, NM(433), SITE(2758)))) {
(void)({ Value t4760 = get(q2_10953, NM(124), SITE(2759)); f319(t4760, (W9_10782 * 0.8), (0.9 * al_10954), ({ const Value t4759[] = {get(P15_10774, NM(433), SITE(2760))}; call(tone3_10775, undefined, t4759, uint32_t(1)); }), P15_10774, fill_10777, base11_10785, ctx_10757, o_10762, lv_10770, d_10764, edge8_10790, grey2_10796, ink2_10776, u_10783, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795); });
}
continue;
}
}
if (equal(get(q2_10953, NM(364), SITE(2761)), TX(394))) {
{
(void)({ Value t4763 = get(q2_10953, NM(124), SITE(2762)); f319(t4763, (W9_10782 * 0.8), (0.9 * al_10954), ({ const Value t4761[] = {({ const Value t4762 = get(P15_10774, NM(328), SITE(2763)); truthy(t4762) ? t4762 : TX(395); })}; call(tone3_10775, undefined, t4761, uint32_t(1)); }), P15_10774, fill_10777, base11_10785, ctx_10757, o_10762, lv_10770, d_10764, edge8_10790, grey2_10796, ink2_10776, u_10783, sun_10779, lum2_10778, topL_10788, footL_10789, rgb12_10795); });
continue;
}
}
(void)({ const double t4765 = ({ double t4764 = (num(base11_10785) * al_10954); (t4764 * (equal(get(q2_10953, NM(364), SITE(2765)), TX(396)) ? 0.62 : (equal(get(q2_10953, NM(364), SITE(2764)), TX(118)) ? 0.34 : 1.0))); }); set(ctx_10757, NM(30), Value(t4765), SITE(2766)); t4765; });
(void)({ const Value t4766 = f326(get(q2_10953, NM(364), SITE(2767)), q2_10953, night11_10812, ctx_10757, tone3_10775); set(ctx_10757, NM(27), t4766, SITE(2768)); t4766; });
(void)({ const Value t4767 = ctx_10757; ({ const Value t4768[] = {get(q2_10953, NM(124), SITE(2769))}; invoke(t4767, NM(204), SITE(2770), t4768, uint32_t(1)); }); });
(void)({ double t4769 = (W9_10782 * (equal(get(q2_10953, NM(429), SITE(2771)), Value(2.0)) ? 0.5 : 0.65)); f303(Value(t4769), Value(((equal(get(q2_10953, NM(429), SITE(2772)), Value(2.0)) ? 0.6 : 0.8) * al_10954)), u_10783, ctx_10757, base11_10785); });
(void)({ const Value t4772 = (truthy(({ const Value t4770 = regex(TX(398), ""); ({ const Value t4771[] = {get(q2_10953, NM(364), SITE(2773))}; invoke(t4770, NM(72), SITE(2774), t4771, uint32_t(1)); }); })) ? inked2_10814 : TX(397)); set(ctx_10757, NM(289), t4772, SITE(2775)); t4772; });
(void)({ const Value t4773 = ctx_10757; ({ const Value t4774[] = {get(q2_10953, NM(124), SITE(2776))}; invoke(t4773, NM(291), SITE(2777), t4774, uint32_t(1)); }); });
continue;
}
}
if (equal(get(q2_10953, NM(364), SITE(2778)), TX(198))) {
{
if (truthy(P15_10774)) {
{
(void)({ const double t4775 = (num(base11_10785) * al_10954); set(ctx_10757, NM(30), Value(t4775), SITE(2779)); t4775; });
(void)({ const Value t4776 = TX(241); set(ctx_10757, NM(325), t4776, SITE(2780)); t4776; });
(void)({ const Value t4777 = TX(399); set(ctx_10757, NM(289), t4777, SITE(2781)); t4777; });
(void)({ const Value t4778 = get(q2_10953, NM(4), SITE(2782)); set(ctx_10757, NM(290), t4778, SITE(2783)); t4778; });
(void)({ const Value t4779 = ctx_10757; ({ const Value t4780[] = {get(q2_10953, NM(124), SITE(2784))}; invoke(t4779, NM(291), SITE(2785), t4780, uint32_t(1)); }); });
(void)({ const Value t4781 = TX(225); set(ctx_10757, NM(325), t4781, SITE(2786)); t4781; });
}
}
continue;
}
}
double px4_10955 = (num(get(q2_10953, NM(4), SITE(2787))) * u_10783); Value dark5_10956 = ({ const Value t4782 = regex(TX(398), ""); ({ const Value t4783[] = {get(q2_10953, NM(364), SITE(2788))}; invoke(t4782, NM(72), SITE(2789), t4783, uint32_t(1)); }); }); Value T6_10957 = ({ const Value t4793 = ({ Value t4785; t4785 = ({ const Value t4787 = ({ Value t4786 = G.STUFF_691; element(t4786, get(q2_10953, NM(364), SITE(2790))); }); if (t4787.none()) goto L4784; element(t4787, 1.0); }); L4784: t4785; }); truthy(t4793) ? t4793 : (equal(get(q2_10953, NM(364), SITE(2797)), TX(304)) ? (truthy(P15_10774) ? listed({({ const Value t4788[] = {get(P15_10774, NM(186), SITE(2791)), TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4788, uint32_t(3)); }), ({ const Value t4789[] = {get(P15_10774, NM(186), SITE(2792)), TX(365), Value(0.12)}; call(G.mix4_712, undefined, t4789, uint32_t(3)); }), ({ const Value t4790[] = {get(P15_10774, NM(186), SITE(2793)), TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4790, uint32_t(3)); })}) : null) : listed({({ const Value t4791[] = {get(q2_10953, NM(364), SITE(2794)), TX(365), Value(0.5)}; call(G.mix4_712, undefined, t4791, uint32_t(3)); }), get(q2_10953, NM(364), SITE(2795)), ({ const Value t4792[] = {get(q2_10953, NM(364), SITE(2796)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4792, uint32_t(3)); })})); });
(void)({ const Value t4794 = (truthy(get(q2_10953, NM(15), SITE(2798))) ? TX(225) : TX(241)); set(ctx_10757, NM(325), t4794, SITE(2799)); t4794; });
(void)({ const double t4795 = (num(base11_10785) * al_10954); set(ctx_10757, NM(30), Value(t4795), SITE(2800)); t4795; });
if (!truthy(P15_10774)) {
{
if ((px4_10955 > 2.2)) {
{
(void)({ const Value t4796 = ink2_10776; set(ctx_10757, NM(289), t4796, SITE(2801)); t4796; });
(void)({ const Value t4797 = get(q2_10953, NM(4), SITE(2802)); set(ctx_10757, NM(290), t4797, SITE(2803)); t4797; });
(void)({ const Value t4798 = ctx_10757; ({ const Value t4799[] = {get(q2_10953, NM(124), SITE(2804))}; invoke(t4798, NM(291), SITE(2805), t4799, uint32_t(1)); }); });
(void)({ const Value t4800 = fill_10777; set(ctx_10757, NM(289), t4800, SITE(2806)); t4800; });
(void)({ const double t4801 = (num(get(q2_10953, NM(4), SITE(2807))) - (1.2 / u_10783)); set(ctx_10757, NM(290), Value(t4801), SITE(2808)); t4801; });
(void)({ const Value t4802 = ctx_10757; ({ const Value t4803[] = {get(q2_10953, NM(124), SITE(2809))}; invoke(t4802, NM(291), SITE(2810), t4803, uint32_t(1)); }); });
}
} else {
{
(void)f303(Value(0.8), Value((0.6 * al_10954)), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4804 = ink2_10776; set(ctx_10757, NM(289), t4804, SITE(2811)); t4804; });
(void)({ const Value t4805 = ctx_10757; ({ const Value t4806[] = {get(q2_10953, NM(124), SITE(2812))}; invoke(t4805, NM(291), SITE(2813), t4806, uint32_t(1)); }); });
}
}
(void)({ const Value t4807 = TX(225); set(ctx_10757, NM(325), t4807, SITE(2814)); t4807; });
continue;
}
}
if ((px4_10955 < 1.7)) {
{
(void)({ const Value t4809 = ({ const Value t4808[] = {element(T6_10957, 1.0)}; call(tone3_10775, undefined, t4808, uint32_t(1)); }); set(ctx_10757, NM(289), t4809, SITE(2815)); t4809; });
(void)({ const double t4810 = Jmax(num(get(q2_10953, NM(4), SITE(2816))), (0.55 / u_10783)); set(ctx_10757, NM(290), Value(t4810), SITE(2817)); t4810; });
(void)({ const Value t4811 = ctx_10757; ({ const Value t4812[] = {get(q2_10953, NM(124), SITE(2818))}; invoke(t4811, NM(291), SITE(2819), t4812, uint32_t(1)); }); });
(void)({ const Value t4813 = TX(225); set(ctx_10757, NM(325), t4813, SITE(2820)); t4813; });
continue;
}
}
(void)({ const Value t4815 = (truthy(dark5_10956) ? inked2_10814 : ({ const Value t4814[] = {TX(362)}; call(tone3_10775, undefined, t4814, uint32_t(1)); })); set(ctx_10757, NM(289), t4815, SITE(2821)); t4815; });
(void)({ const Value t4816 = add(get(q2_10953, NM(4), SITE(2822)), Value(Jmin(0.5, (0.9 / u_10783)))); set(ctx_10757, NM(290), t4816, SITE(2823)); t4816; });
(void)({ const Value t4817 = ctx_10757; ({ const Value t4818[] = {get(q2_10953, NM(124), SITE(2824))}; invoke(t4817, NM(291), SITE(2825), t4818, uint32_t(1)); }); });
(void)({ const Value t4820 = ({ const Value t4819[] = {element(T6_10957, 0.0)}; call(tone3_10775, undefined, t4819, uint32_t(1)); }); set(ctx_10757, NM(289), t4820, SITE(2826)); t4820; });
(void)({ const Value t4821 = get(q2_10953, NM(4), SITE(2827)); set(ctx_10757, NM(290), t4821, SITE(2828)); t4821; });
(void)({ const Value t4822 = ctx_10757; ({ const Value t4823[] = {get(q2_10953, NM(124), SITE(2829))}; invoke(t4822, NM(291), SITE(2830), t4823, uint32_t(1)); }); });
double h4_10958 = (num(get(q2_10953, NM(4), SITE(2831))) * 0.13);
(void)({ const Value t4824 = ctx_10757; invoke(t4824, NM(35), SITE(2832), nullptr, uint32_t(0)); });
(void)({ const Value t4825 = ctx_10757; ({ const Value t4826[] = {Value((num(element(get(q2_10953, NM(126), SITE(2833)), 0.0)) * h4_10958)), Value((num(element(get(q2_10953, NM(126), SITE(2834)), 1.0)) * h4_10958))}; invoke(t4825, NM(187), SITE(2835), t4826, uint32_t(2)); }); });
(void)({ const Value t4828 = ({ const Value t4827[] = {element(T6_10957, 1.0)}; call(tone3_10775, undefined, t4827, uint32_t(1)); }); set(ctx_10757, NM(289), t4828, SITE(2836)); t4828; });
(void)({ const double t4829 = (num(get(q2_10953, NM(4), SITE(2837))) * 0.66); set(ctx_10757, NM(290), Value(t4829), SITE(2838)); t4829; });
(void)({ const Value t4830 = ctx_10757; ({ const Value t4831[] = {get(q2_10953, NM(124), SITE(2839))}; invoke(t4830, NM(291), SITE(2840), t4831, uint32_t(1)); }); });
if ((px4_10955 > 3.0)) {
{
(void)({ const Value t4832 = ctx_10757; ({ const Value t4833[] = {Value(((num(element(get(q2_10953, NM(126), SITE(2841)), 0.0)) * h4_10958) * 0.7)), Value(((num(element(get(q2_10953, NM(126), SITE(2842)), 1.0)) * h4_10958) * 0.7))}; invoke(t4832, NM(187), SITE(2843), t4833, uint32_t(2)); }); });
(void)({ const Value t4835 = ({ const Value t4834[] = {element(T6_10957, 2.0)}; call(tone3_10775, undefined, t4834, uint32_t(1)); }); set(ctx_10757, NM(289), t4835, SITE(2844)); t4835; });
(void)({ const double t4836 = (num(get(q2_10953, NM(4), SITE(2845))) * 0.24); set(ctx_10757, NM(290), Value(t4836), SITE(2846)); t4836; });
(void)({ const Value t4837 = ctx_10757; ({ const Value t4838[] = {get(q2_10953, NM(124), SITE(2847))}; invoke(t4837, NM(291), SITE(2848), t4838, uint32_t(1)); }); });
}
}
(void)({ const Value t4839 = ctx_10757; invoke(t4839, NM(40), SITE(2849), nullptr, uint32_t(0)); });
(void)({ const Value t4840 = TX(225); set(ctx_10757, NM(325), t4840, SITE(2850)); t4840; });
}
}
return undefined;
}
// grad 24780
Value f341(Value S44_11053, Value R6_11054, Value ctx_10757, Value tone3_10775) { 
Value g_11055 = ({ const Value t5279 = ctx_10757; ({ const Value t5280[] = {Value(0.0), R6_11054, Value(0.0), Value((-num(R6_11054)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11053; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11055, S44_11053, tone3_10775}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11055;
}
// outline 35838
Value f365(Value form2_11220, Value w_11221, Value h4_11222, Value turn8_11223) { Globals& G = *now_; 
Value f3_11224 = element(G.FORM_951, form2_11220); Value q2_11225 = Value(array()); double cs2_11226 = std::cos(num(turn8_11223)); double sn_11227 = std::sin(num(turn8_11223));
{ double i_11228 = 0.0;
for (; (i_11228 < 56.0); (i_11228 = (i_11228 + 1.0))) {
{
double a2_11229 = (((i_11228 / 56.0) * 2.0) * M_PI); double x_11230 = std::cos(a2_11229); double y_11231 = std::sin(a2_11229); Value n3_11232 = element(f3_11224, ((y_11231 >= 0.0) ? ((x_11230 >= 0.0) ? 0.0 : 1.0) : ((x_11230 < 0.0) ? 2.0 : 3.0))); double r4_11233 = Jpow((Jpow(std::fabs(x_11230), num(n3_11232)) + Jpow(std::fabs(y_11231), num(n3_11232))), ((-1.0) / num(n3_11232))); double X_11234 = (((x_11230 * r4_11233) * num(w_11221)) / 2.0); double Y_11235 = ((({ double t5754 = ((y_11231 * r4_11233) * ({ double t5753 = (1.0 - num(element(f3_11224, 4.0))); (t5753 + ((num(element(f3_11224, 4.0)) * x_11230) * r4_11233)); })); (t5754 + ((num(element(f3_11224, 5.0)) * x_11230) * r4_11233)); }) * num(h4_11222)) / 2.0);
(void)({ const Value t5755 = q2_11225; ({ const Value t5756[] = {listed({Value(((X_11234 * cs2_11226) - (Y_11235 * sn_11227))), Value(((X_11234 * sn_11227) + (Y_11235 * cs2_11226)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11225;
}
// lineTo 37876
Value w401(const Call& c) { (void)c; Value self = c.self;  const Value own9_11355 = c.fn->held_()[0]; Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11412 = c[0]; Value y_11413 = c[1]; 
(void)f394(self, x_11412, y_11413, undefined, cur_11358, subs_11357, M7_11356);
(void)({ const Value t5974 = get(own9_11355, NM(276), SITE(3610)); ({ const Value t5975[] = {self, x_11412, y_11413}; invoke(t5974, NM(467), SITE(3611), t5975, uint32_t(3)); }); });
return undefined;
}
// panes 38189
Value w437(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11513 = num(c.fn->held_()[0]); const Value X_11519 = c.fn->held_()[1]; const Value dir_11514 = c.fn->held_()[2]; const Value Y_11520 = c.fn->held_()[3]; const Value c2_11508 = c.fn->held_()[4]; const Value css12_11509 = c.fn->held_()[5]; const Value mixc18_11510 = c.fn->held_()[6]; const Value L5_11511 = c.fn->held_()[7]; const Value col_11524 = c.fn->held_()[8]; const Value x_11515 = c.fn->held_()[9]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11516 = num(c.fn->held_()[11]); const Value mat5_11518 = c.fn->held_()[12];  Value a2_11603 = c[0]; Value b_11604 = c[1]; Value nx_11605 = c[2]; Value ny_11606 = c[3]; Value dx_11607 = c[4]; Value dy_11608 = c[5]; Value w_11609 = c[6]; Value h4_11610 = c[7]; Value t6217 = c[8]; if (t6217.undef()) t6217 = Value(1.0); Value seed2_11611 = t6217; Value t6218 = c[9]; if (t6218.undef()) t6218 = Value(object()); Value q2_11612 = t6218; 
if (((m3_11513 * num(w_11609)) < 0.34)) {
return undefined;
}
bool big4_11613 = ((num(nx_11605) * num(ny_11606)) > 14.0); double G23_11614 = (big4_11613 ? 7.0 : (num(nx_11605) * num(ny_11606))); double W9_11615 = Jmax(0.9, (num(w_11609) * m3_11513)); double H7_11616 = Jmax(0.9, (num(h4_11610) * m3_11513)); Value at19_11617 = Value(array());
{ double e_11618 = 0.0;
for (; ({ double t6220 = e_11618; (t6220 < (num(nx_11605) * num(ny_11606))); }); (e_11618 = (e_11618 + 1.0))) {
if ((!truthy(get(q2_11612, NM(87), SITE(3742))) || ({ Value t6222 = ({ const Value t6221[] = {seed2_11611, Value(500.0), Value(e_11618)}; call(G.hash_268, undefined, t6221, uint32_t(3)); }); less(t6222, get(q2_11612, NM(87), SITE(3743)), 0); }))) {
(void)({ const Value t6223 = at19_11617; ({ const Value t6224[] = {listed({f420(({ Value t6225 = add(a2_11603, Value((Jmod(e_11618, num(nx_11605)) * num(dx_11607)))); add(t6225, (less(dir_11514, Value(0.0), 0) ? w_11609 : Value(0.0))); }), x_11515, ox_11525, m3_11513, dir_11514), Value(f421(add(add(b_11604, Value((double(i32((e_11618 / num(nx_11605))) | i32(0.0)) * num(dy_11608)))), h4_11610), y_11516, m3_11513)), Value((big4_11613 ? double(i32((num(({ const Value t6226[] = {seed2_11611, Value(501.0), Value(e_11618)}; call(G.hash_268, undefined, t6226, uint32_t(3)); })) * G23_11614)) | i32(0.0)) : e_11618))})}; invoke(t6223, NM(2), SITE(3744), t6224, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11617, SITE(3745)))) {
return undefined;
}
(void)({ const Value t6227 = c2_11508; invoke(t6227, NM(119), SITE(3746), nullptr, uint32_t(0)); });
for (Walk t6228(at19_11617); t6228.next();) { const Value t6229 = listOf(t6228.now()); Value u_11619 = element(t6229, 0.0); Value v_11620 = element(t6229, 1.0);
(void)({ const Value t6230 = c2_11508; ({ const Value t6231[] = {u_11619, v_11620, Value(W9_11615), Value(H7_11616)}; invoke(t6230, NM(120), SITE(3747), t6231, uint32_t(4)); }); });
}
(void)({ const Value t6237 = ({ const Value t6232[] = {({ const Value t6233[] = {({ const Value t6234 = L5_11511; ({ const Value t6235[] = {({ const Value t6236 = get(q2_11612, NM(228), SITE(3748)); truthy(t6236) ? t6236 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6234, NM(193), SITE(3749), t6235, uint32_t(1)); }); }), get(L5_11511, NM(104), SITE(3750)), Value(0.3)}; call(mixc18_11510, undefined, t6233, uint32_t(3)); })}; call(css12_11509, undefined, t6232, uint32_t(1)); }); set(c2_11508, NM(27), t6237, SITE(3751)); t6237; });
(void)({ const Value t6238 = c2_11508; invoke(t6238, NM(204), SITE(3752), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6239 = get(q2_11612, NM(386), SITE(3753)); !truthy(t6239) ? t6239 : Value(((m3_11513 * num(w_11609)) > 5.0)); }))) {
{
(void)({ const Value t6240 = f422(get(q2_11612, NM(386), SITE(3754)), mat5_11518); set(c2_11508, NM(289), t6240, SITE(3755)); t6240; });
(void)({ const double t6241 = Jmax(0.7, (0.09 * m3_11513)); set(c2_11508, NM(290), Value(t6241), SITE(3756)); t6241; });
(void)({ const Value t6242 = c2_11508; invoke(t6242, NM(291), SITE(3757), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11511, NM(65), SITE(3758)), Value(0.01), 0)) {
return undefined;
}
{ double g_11621 = 0.0;
for (; (g_11621 < G23_11614); (g_11621 = (g_11621 + 1.0))) {
{
Value on14_11622 = (truthy(get(q2_11612, NM(292), SITE(3761))) ? ({ const Value t6244 = L5_11511; ({ const Value t6245[] = {({ const Value t6246[] = {seed2_11611, Value(502.0)}; call(G.hash_268, undefined, t6246, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6244, NM(220), SITE(3759), t6245, uint32_t(4)); }); }) : ({ const Value t6247 = L5_11511; ({ const Value t6248[] = {({ const Value t6249[] = {seed2_11611, Value(503.0), Value(g_11621)}; call(G.hash_268, undefined, t6249, uint32_t(3)); }), ({ const Value t6250[] = {seed2_11611, Value(504.0), Value(g_11621)}; call(G.hash_268, undefined, t6250, uint32_t(3)); })}; invoke(t6247, NM(154), SITE(3760), t6248, uint32_t(2)); }); }));
if (less(on14_11622, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6251 = c2_11508; invoke(t6251, NM(119), SITE(3762), nullptr, uint32_t(0)); });
for (Walk t6252(at19_11617); t6252.next();) { const Value t6253 = listOf(t6252.now()); Value u_11623 = element(t6253, 0.0); Value v_11624 = element(t6253, 1.0); Value e_11625 = element(t6253, 2.0);
if (equal(e_11625, Value(g_11621))) {
(void)({ const Value t6254 = c2_11508; ({ const Value t6255[] = {u_11623, v_11624, Value(W9_11615), Value(H7_11616)}; invoke(t6254, NM(120), SITE(3763), t6255, uint32_t(4)); }); });
}
}
(void)({ const Value t6259 = ({ const Value t6256[] = {({ const Value t6257 = get(q2_11612, NM(189), SITE(3764)); truthy(t6257) ? t6257 : G.WARM3_1031; }), Value((num(({ const Value t6258 = get(q2_11612, NM(265), SITE(3765)); truthy(t6258) ? t6258 : Value(0.9); })) * num(on14_11622)))}; call(css12_11509, undefined, t6256, uint32_t(2)); }); set(c2_11508, NM(27), t6259, SITE(3766)); t6259; });
(void)({ const Value t6260 = c2_11508; invoke(t6260, NM(204), SITE(3767), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 41724
Value f538(Value a2_12536, Value x_12501, Value m3_12503) { 
return add(x_12501, Value((num(a2_12536) * num(m3_12503))));
}
// function 45359
Value w576(const Call& c) { (void)c;     Value R6_12877 = c[0]; 
return Value((truthy(get(R6_12877, NM(621), SITE(5488))) ? 1.0 : 0.0));
}
// long4 45374
Value f583(double a2_12886, double w2_12887, double H7_12888, double R6_12889, Value wall6_12890, Value roof6_12891, double hip_12892, Value walls2_12871, Value dim15_12865, Value css12_12858, Value mixc18_12859, Value K2_12852, Value o_12856, Value L5_12860, Value c2_12857, Value X_12867, Value Yb_12868, Value x_12853, Value m3_12855, Value y_12854) { if (missing(hip_12892)) hip_12892 = 0.0; 
(void)({ const Value t9001 = walls2_12871; ({ const Value t9002[] = {listed({Value(a2_12886), Value(w2_12887), Value(H7_12888), Value(0.0)})}; invoke(t9001, NM(2), SITE(5508), t9002, uint32_t(1)); }); });
(void)({ Value t9003 = listed({listed({Value(a2_12886), Value(0.0)}), listed({Value(a2_12886), Value(H7_12888)}), listed({Value((a2_12886 + w2_12887)), Value(H7_12888)}), listed({Value((a2_12886 + w2_12887)), Value(0.0)})}); f582(t9003, f578(wall6_12890, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
(void)({ Value t9004 = listed({listed({Value((a2_12886 - 0.5)), Value((H7_12888 - 0.2))}), listed({Value((a2_12886 + hip_12892)), Value((H7_12888 + R6_12889))}), listed({Value(((a2_12886 + w2_12887) - hip_12892)), Value((H7_12888 + R6_12889))}), listed({Value(((a2_12886 + w2_12887) + 0.5)), Value((H7_12888 - 0.2))})}); f582(t9004, f579(roof6_12891, K2_12852, dim15_12865, css12_12858, mixc18_12859, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
return undefined;
}
// bend4 47806
Value f639(Value q2_13364, Value arcs_13233, Value want_13234) { Globals& G = *now_; 
double a2_13365 = (-1.0); Value b_13366 = lengthOf(arcs_13233, SITE(6121));
while ((({ Value t10063 = b_13366; (num(t10063) - a2_13365); }) > 1.0)) {
{
double h4_13373 = double(i32(num(({ double t10064 = a2_13365; add(Value(t10064), b_13366); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_13233, h4_13373), NM(7), SITE(6122)), q2_13364, 2)) {
(void)(a2_13365 = h4_13373);
} else {
(void)(b_13366 = Value(h4_13373));
}
}
}
if ((a2_13365 < 0.0)) {
return listed({Value(0.0), element(want_13234, 0.0)});
}
Value o_13367 = element(arcs_13233, a2_13365); double u_13368 = (num(q2_13364) - num(get(o_13367, NM(7), SITE(6123))));
if (less(Value(u_13368), get(o_13367, NM(85), SITE(6124)), 3)) {
return listed({Value(0.0), ({ Value t10068 = ({ Value t10065 = element(want_13234, 0.0); add(t10065, get(o_13367, NM(645), SITE(6125))); }); add(t10068, Value(({ Value t10067 = get(o_13367, NM(152), SITE(6126)); (num(t10067) * ({ Value t10066 = get(o_13367, NM(85), SITE(6127)); (num(t10066) - num(get(o_13367, NM(644), SITE(6128)))); })); }))); })});
}
double end2_13369 = (u_13368 - ({ Value t10069 = get(o_13367, NM(85), SITE(6129)); (num(t10069) - num(get(o_13367, NM(644), SITE(6130)))); })); double v_13370 = Jmin(u_13368, ({ Value t10070 = get(o_13367, NM(85), SITE(6131)); (num(t10070) - num(get(o_13367, NM(644), SITE(6132)))); })); double into2_13371 = (less(Value(v_13370), get(o_13367, NM(644), SITE(6136)), 0) ? ({ Value t10072 = get(o_13367, NM(644), SITE(6133)); (num(t10072) * num(({ const Value t10071[] = {Value((v_13370 / num(get(o_13367, NM(644), SITE(6134)))))}; call(G.area2_1407, undefined, t10071, uint32_t(1)); }))); }) : (v_13370 - (num(get(o_13367, NM(644), SITE(6135))) / 2.0))); double away3_13372 = ((end2_13369 > 0.0) ? (end2_13369 - ({ Value t10074 = get(o_13367, NM(644), SITE(6137)); (num(t10074) * num(({ const Value t10073[] = {Value((end2_13369 / num(get(o_13367, NM(644), SITE(6138)))))}; call(G.area2_1407, undefined, t10073, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t10077 = get(o_13367, NM(152), SITE(6139)); (num(t10077) * num((less(Value(u_13368), get(o_13367, NM(644), SITE(6142)), 0) ? ({ const Value t10075[] = {Value((u_13368 / num(get(o_13367, NM(644), SITE(6140)))))}; call(G.S2_266, undefined, t10075, uint32_t(1)); }) : Value(((end2_13369 > 0.0) ? (1.0 - num(({ const Value t10076[] = {Value((end2_13369 / num(get(o_13367, NM(644), SITE(6141)))))}; call(G.S2_266, undefined, t10076, uint32_t(1)); }))) : 1.0))))); })), ({ Value t10079 = ({ Value t10078 = element(want_13234, 0.0); add(t10078, get(o_13367, NM(645), SITE(6143))); }); add(t10079, Value((num(get(o_13367, NM(152), SITE(6144))) * (into2_13371 + away3_13372)))); })});
}
Value w639(const Call& c) { (void)c; const Value arcs_13233 = c.fn->held_()[0]; const Value want_13234 = c.fn->held_()[1]; return Value(f639(c[0], arcs_13233, want_13234)); }
// at19 48576
Value f800(Value p_13988, Value o_13989, double h4_13990, Value out10_13967) { 
return listed({({ Value t10844 = get(p_13988, NM(7), SITE(6736)); add(t10844, Value((num(get(p_13988, NM(186), SITE(6737))) * num(o_13989)))); }), Value(({ Value t10845 = add(get(p_13988, NM(552), SITE(6738)), Value(h4_13990)); (num(t10845) - num(get(out10_13967, NM(8), SITE(6739)))); })), ({ Value t10846 = get(p_13988, NM(522), SITE(6740)); add(t10846, Value((num(get(p_13988, NM(126), SITE(6741))) * num(o_13989)))); })});
}
// follow 50386
Value f872(Value g_14530, double want_14531, Value dt_14532, double most2_14533) { Globals& G = *now_; if (missing(most2_14533)) most2_14533 = (72.0 * G.D2_1609); 
double A3_14534 = (most2_14533 * 7.0);
(void)({ const Value t11619 = g_14530; Value t11618 = get(t11619, NM(278), SITE(7379)); if (!truthy(t11618)) { t11618 = Value(0.0); set(t11619, NM(278), t11618, SITE(7380)); } t11618; });
{ double left_14535 = Jmin(num(dt_14532), 0.1);
for (; (left_14535 > 1e-9); ) {
{
double h4_14536 = Jmin(left_14535, (1.0 / 120.0));
(void)(left_14535 = (left_14535 - h4_14536));
double e_14537 = (want_14531 - num(get(g_14530, NM(374), SITE(7381)))); double u_14538 = (num(({ const Value t11621[] = {Value((8.0 * e_14537)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11621, uint32_t(3)); })) * Jmin(Jmin(most2_14533, std::sqrt((A3_14534 * std::fabs(e_14537)))), (((9.0 * std::fabs(e_14537)) / Jmax(std::fabs((8.0 * e_14537)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14537))))));
(void)({ const Value t11622 = g_14530; const Value t11624 = get(t11622, NM(278), SITE(7382)); const Value t11625 = add(t11624, ({ const Value t11626[] = {Value((u_14538 - num(get(g_14530, NM(278), SITE(7383))))), Value(((-A3_14534) * h4_14536)), Value((A3_14534 * h4_14536))}; call(G.clamp4_264, undefined, t11626, uint32_t(3)); })); set(t11622, NM(278), t11625, SITE(7384)); t11625; });
(void)({ const Value t11627 = g_14530; const Value t11629 = get(t11627, NM(374), SITE(7385)); const Value t11630 = add(t11629, Value((num(get(g_14530, NM(278), SITE(7386))) * h4_14536))); set(t11627, NM(374), t11630, SITE(7387)); t11630; });
}
} }
return undefined;
}
// aboard 50639
Value f879(Value c2_14620, Value o_14621, Value q2_14622, Value T6_14623, double m3_14624) { Globals& G = *now_; 
if (truthy(({ const Value t11881 = get(o_14621, NM(172), SITE(7538)); truthy(t11881) ? t11881 : Value(!truthy(({ const Value t11879 = G.OPEN4_1656; ({ const Value t11880[] = {get(o_14621, NM(152), SITE(7539))}; invoke(t11879, NM(84), SITE(7540), t11880, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14625 = get(o_14621, NM(256), SITE(7541)); double id_14626 = double(i32(num(get(o_14621, NM(80), SITE(7542)))) | i32(0.0)); Value S44_14627 = get(q2_14622, NM(818), SITE(7543));
Value own9_14628 = ({ const Value t11882[] = {({ const Value t11883[] = {get(o_14621, NM(152), SITE(7544)), get(o_14621, NM(148), SITE(7545))}; call(G.sort_1652, undefined, t11883, uint32_t(2)); })}; call(G.rows2_1651, undefined, t11882, uint32_t(1)); });
if (truthy(own9_14628)) {
for (Walk t11884(({ const Value t11886 = ({ Arr* t11885 = array(1); spread(t11885, own9_14628); Value{t11885}; }); ({ const Value t11887[] = {Value(function(w880, "", 2, {}, 2))}; invoke(t11886, NM(78), SITE(7546), t11887, uint32_t(1)); }); })); t11884.next();) { Value p_14631 = t11884.now();
{
(void)({ const Value t11889 = p_14631; Value t11888 = get(t11889, NM(207), SITE(7547)); if (!truthy(t11888)) { t11888 = ({ const Value t11890[] = {get(p_14631, NM(817), SITE(7549)), made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t11890, uint32_t(2)); }); set(t11889, NM(207), t11888, SITE(7548)); } t11888; });
(void)({ Value t11893 = add(Value((id_14626 * 7.0)), ({ const Value t11891 = own9_14628; ({ const Value t11892[] = {p_14631}; invoke(t11891, NM(229), SITE(7550), t11892, uint32_t(1)); }); })); f878(c2_14620, T6_14623, Value(0.0), Value(0.0), t11893, look7_14625, made(SHAPE(143), {Value(0.0), p_14631, Value(m3_14624)})); });
}
}
} else {
(void)({ Value t11895; t11895 = ({ const Value t11897 = ({ Value t11896 = G.RIDE_ALONG_1655; element(t11896, get(o_14621, NM(152), SITE(7551))); }); if (t11897.none()) goto L11894; ({ const Value t11898[] = {Value(function(w881, "", 2, {Value(id_14626), c2_14620, T6_14623, look7_14625, Value(m3_14624)}, 2))}; invoke(t11897, NM(21), SITE(7552), t11898, uint32_t(1)); }); }); L11894: t11895; });
}
if (truthy(({ const Value t11900 = S44_14627; !truthy(t11900) ? t11900 : ({ const Value t11899 = get(q2_14622, NM(255), SITE(7553)); truthy(t11899) ? t11899 : Value(equal(get(o_14621, NM(152), SITE(7554)), TX(687))); }); }))) {
(void)({ Value t11901 = element(S44_14627, 0.0); Value t11902 = element(S44_14627, 1.0); f878(c2_14620, T6_14623, t11901, t11902, Value(id_14626), look7_14625, made(SHAPE(144), {Value(1.0), Value(m3_14624)})); });
}
return undefined;
}
// f3 52806
double f920(double s2_14979, Value q2_14972, Value p_14971) { 
return ({ Value t12770 = ({ Value t12767 = get(q2_14972, NM(8), SITE(8308)); add(t12767, Value(({ double t12766 = std::tan(num(get(q2_14972, NM(60), SITE(8309)))); (t12766 * (s2_14979 - num(get(q2_14972, NM(103), SITE(8310))))); }))); }); (num(t12770) - num(({ Value t12769 = get(p_14971, NM(8), SITE(8311)); add(t12769, Value(({ double t12768 = std::tan(num(get(p_14971, NM(60), SITE(8312)))); (t12768 * (s2_14979 - num(get(p_14971, NM(103), SITE(8313))))); }))); }))); });
}
// basket 58184
Value w1050(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value disc2_15492 = c.fn->held_()[4];   
(void)({ const Value t14341[] = {listed({listed({Value((num(x_15496) - 0.16)), add(y_15497, Value(0.04))}), listed({add(x_15496, Value(0.2)), add(y_15497, Value(0.04))}), listed({add(x_15496, Value(0.14)), Value((num(y_15497) - 0.14))}), listed({Value((num(x_15496) - 0.1)), Value((num(y_15497) - 0.14))})}), ({ const Value t14342[] = {TX(865)}; call(tint4_15488, undefined, t14342, uint32_t(1)); })}; call(area6_15491, undefined, t14341, uint32_t(2)); });
for (Walk t14343(listed({listed({Value((-0.08)), TX(866)}), listed({Value(0.02), TX(867)}), listed({Value(0.12), TX(868)})})); t14343.next();) { const Value t14344 = listOf(t14343.now()); Value a2_15546 = element(t14344, 0.0); Value q2_15547 = element(t14344, 1.0);
(void)({ const Value t14345[] = {add(x_15496, a2_15546), add(y_15497, Value(0.07)), Value(0.055), ({ const Value t14346[] = {q2_15547}; call(tint4_15488, undefined, t14346, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14345, uint32_t(5)); });
}
return undefined;
}
// flute 58212
Value w1055(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value tint4_15488 = c.fn->held_()[1]; const Value line10_15489 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value w_15486 = c.fn->held_()[4];   
return ({ Value t14385 = listed({listed({add(element(S44_15493, 0.0), Value(0.13)), add(element(S44_15493, 1.0), Value(0.17))}), listed({add(element(S44_15493, 0.0), Value(0.55)), add(element(S44_15493, 1.0), Value(0.02))})}); f984(t14385, 0.025, ({ const Value t14384[] = {TX(877)}; call(tint4_15488, undefined, t14384, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
// function 59081
Value w1111(const Call& c) { (void)c;   Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15845 = c.fn->held_()[1];  Value g2_15846 = c[0]; 
Value k2_15847 = c2_15577->v;
(void)(c2_15577->v = g2_15846);
(void)call(f3_15845, undefined, nullptr, uint32_t(0));
(void)(c2_15577->v = k2_15847);
return undefined;
}
// beast 61101
Value f1165(Value c2_16398, Value name_16399, Value x_16400, Value y_16401, Value m3_16402_p, Value o_16403) { Globals& G = *now_; Box* m3_16402 = box(m3_16402_p); if (missing(o_16403)) o_16403 = Value(object()); 
if (truthy(element(G.SITS3_1956, name_16399))) {
return ({ Value t17766 = ({ const Value t17764 = get(o_16403, NM(1067), SITE(11167)); truthy(t17764) ? t17764 : element(G.SITS3_1956, name_16399); }); Value t17767 = m3_16402->v; f1081(c2_16398, t17766, x_16400, y_16401, t17767, ({ Obj* t17765 = object(2); copyInto(t17765, o_16403); t17765->put(NM(244), Value(1.0)); Value{t17765}; })); });
}
if (truthy(element(G.KIN2_1940, name_16399))) {
return f1081(c2_16398, name_16399, x_16400, y_16401, m3_16402->v, o_16403);
}
if (truthy(element(G.FOWL_1958, name_16399))) {
return f1120(c2_16398, name_16399, x_16400, y_16401, m3_16402->v, o_16403);
}
if (truthy(({ const Value t17768 = element(G.WILD2_1989, name_16399); !truthy(t17768) ? t17768 : Value(!truthy(get(o_16403, NM(891), SITE(11168)))); }))) {
return ({ const Value t17769 = G.WILD2_1989; const Value t17770 = element(t17769, name_16399); ({ const Value t17771[] = {c2_16398, x_16400, y_16401, m3_16402->v, o_16403}; call(t17770, t17769, t17771, uint32_t(5)); }); });
}
Value q2_16404 = ({ const Value t17772[] = {element(G.BEASTS_1993, name_16399)}; call(G.ready2_1994, undefined, t17772, uint32_t(1)); });
if (!truthy(q2_16404)) {
return undefined;
}
(void)(m3_16402->v = Value(({ Value t17774 = m3_16402->v; (num(t17774) * num(({ const Value t17773 = get(o_16403, NM(152), SITE(11169)); truthy(t17773) ? t17773 : Value(1.0); }))); })));
double w_16405 = ({ Value t17776 = ({ const Value t17775 = get(o_16403, NM(4), SITE(11170)); truthy(t17775) ? t17775 : Value(0.8); }); (num(t17776) / num(m3_16402->v)); }); bool step5_16406 = ({ Value t17777 = get(o_16403, NM(784), SITE(11171)); !equal(t17777, ({ 0.0; undefined; })); }); bool big4_16407 = (less(m3_16402->v, Value(5.0), 1) && !truthy(get(o_16403, NM(424), SITE(11172))));
(void)({ const Value t17778 = c2_16398; invoke(t17778, NM(35), SITE(11173), nullptr, uint32_t(0)); });
(void)({ const Value t17779 = c2_16398; ({ const Value t17780[] = {x_16400, y_16401}; invoke(t17779, NM(187), SITE(11174), t17780, uint32_t(2)); }); });
if (truthy(get(o_16403, NM(380), SITE(11175)))) {
(void)({ const Value t17781 = c2_16398; ({ const Value t17782[] = {Value((-num(get(o_16403, NM(380), SITE(11176)))))}; invoke(t17781, NM(279), SITE(11177), t17782, uint32_t(1)); }); });
}
(void)({ const Value t17783 = c2_16398; ({ const Value t17784[] = {Value(({ Value t17786 = ({ const Value t17785 = get(o_16403, NM(370), SITE(11178)); truthy(t17785) ? t17785 : Value(1.0); }); (num(t17786) * num(m3_16402->v)); })), Value((-num(m3_16402->v)))}; invoke(t17783, NM(188), SITE(11179), t17784, uint32_t(2)); }); });
(void)({ const Value t17788 = ({ const Value t17787 = TX(225); set(c2_16398, NM(325), t17787, SITE(11180)); t17787; }); set(c2_16398, NM(303), t17788, SITE(11181)); t17788; });
Value al_16408 = get(c2_16398, NM(30), SITE(11182));
if (truthy(({ const Value t17789 = get(o_16403, NM(1004), SITE(11183)); !truthy(t17789) ? t17789 : get(q2_16404, NM(258), SITE(11184)); }))) {
(void)({ const Value t17790 = c2_16398; ({ const Value t17791[] = {Value(0.0), Value(((-num(({ const Value t17792 = global(NM(14), SITE(11185)); ({ Arr* t17793 = array(1); spread(t17793, ({ const Value t17794 = get(q2_16404, NM(258), SITE(11186)); ({ const Value t17795[] = {Value(function(w1166, "", 1, {}, 2))}; invoke(t17794, NM(16), SITE(11187), t17795, uint32_t(1)); }); })); const Value t17793r = invoke(t17792, NM(134), SITE(11188), t17793->a, uint32_t(t17793->n)); keep(t17793); t17793r; }); }))) * 0.82))}; invoke(t17790, NM(187), SITE(11189), t17791, uint32_t(2)); }); });
}

if (truthy(get(q2_16404, NM(258), SITE(11190)))) {
{ double i_16424 = 0.0;
for (; ({ double t17797 = i_16424; less(Value(t17797), lengthOf(get(q2_16404, NM(258), SITE(11191)), SITE(11192)), 0); }); (void)(i_16424 = (i_16424 + 2.0))) {
(void)f1167(i_16424, true, q2_16404, o_16403, c2_16398, m3_16402, step5_16406, big4_16407);
} }
}
if (truthy(get(o_16403, NM(1002), SITE(11193)))) {
{
(void)({ const Value t17798 = c2_16398; invoke(t17798, NM(35), SITE(11194), nullptr, uint32_t(0)); });
(void)({ const Value t17799 = c2_16398; ({ const Value t17800[] = {Value(0.2), Value((num(get(q2_16404, NM(227), SITE(11195))) * 0.55))}; invoke(t17799, NM(187), SITE(11196), t17800, uint32_t(2)); }); });
(void)({ const Value t17801 = c2_16398; ({ const Value t17802[] = {Value((0.36 * num(get(o_16403, NM(1002), SITE(11197)))))}; invoke(t17801, NM(279), SITE(11198), t17802, uint32_t(1)); }); });
(void)({ const Value t17803 = c2_16398; ({ const Value t17804[] = {Value((-0.2)), Value(((-num(get(q2_16404, NM(227), SITE(11199)))) * 0.55))}; invoke(t17803, NM(187), SITE(11200), t17804, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16404, NM(174), SITE(11201)))) {
{
const Value t17805 = listOf(get(q2_16404, NM(174), SITE(11202))); Value X_16425 = element(t17805, 0.0); Value Y_16426 = element(t17805, 1.0); Value dx_16427 = element(t17805, 2.0); Value dy_16428 = element(t17805, 3.0); Value T6_16429 = element(t17805, 4.0); double s2_16430 = ({ double t17807 = ((std::sin((num(({ const Value t17806 = get(o_16403, NM(994), SITE(11203)); truthy(t17806) ? t17806 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16428))); (t17807 + (truthy(get(o_16403, NM(994), SITE(11204))) ? 0.02 : 0.0)); });
(void)({ const Value t17808 = c2_16398; invoke(t17808, NM(119), SITE(11205), nullptr, uint32_t(0)); });
(void)({ const Value t17809 = c2_16398; ({ const Value t17810[] = {X_16425, Y_16426}; invoke(t17809, NM(326), SITE(11206), t17810, uint32_t(2)); }); });
(void)({ const Value t17811 = c2_16398; ({ const Value t17812[] = {add(X_16425, Value((num(dx_16427) * 1.2))), add(Y_16426, Value((num(dy_16428) * 0.4))), add(add(X_16425, dx_16427), Value(s2_16430)), add(Y_16426, dy_16428)}; invoke(t17811, NM(327), SITE(11207), t17812, uint32_t(4)); }); });
(void)({ const Value t17813 = get(o_16403, NM(204), SITE(11208)); set(c2_16398, NM(289), t17813, SITE(11209)); t17813; });
(void)({ const double t17814 = Jmax(num(T6_16429), (0.9 / num(m3_16402->v))); set(c2_16398, NM(290), Value(t17814), SITE(11210)); t17814; });
(void)({ const Value t17815 = c2_16398; invoke(t17815, NM(291), SITE(11211), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16403, NM(1002), SITE(11212)))) {
(void)({ const Value t17816 = c2_16398; invoke(t17816, NM(40), SITE(11213), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16404, NM(258), SITE(11214)))) {
{ double i_16431 = 1.0;
for (; ({ double t17818 = i_16431; less(Value(t17818), lengthOf(get(q2_16404, NM(258), SITE(11215)), SITE(11216)), 0); }); (void)(i_16431 = (i_16431 + 2.0))) {
(void)f1167(i_16431, false, q2_16404, o_16403, c2_16398, m3_16402, step5_16406, big4_16407);
} }
}
if (truthy(get(o_16403, NM(1002), SITE(11217)))) {
{
(void)({ const Value t17819 = c2_16398; invoke(t17819, NM(35), SITE(11218), nullptr, uint32_t(0)); });
(void)({ const Value t17820 = c2_16398; ({ const Value t17821[] = {Value(0.2), Value((num(get(q2_16404, NM(227), SITE(11219))) * 0.55))}; invoke(t17820, NM(187), SITE(11220), t17821, uint32_t(2)); }); });
(void)({ const Value t17822 = c2_16398; ({ const Value t17823[] = {Value((0.36 * num(get(o_16403, NM(1002), SITE(11221)))))}; invoke(t17822, NM(279), SITE(11222), t17823, uint32_t(1)); }); });
(void)({ const Value t17824 = c2_16398; ({ const Value t17825[] = {Value((-0.2)), Value(((-num(get(q2_16404, NM(227), SITE(11223)))) * 0.55))}; invoke(t17824, NM(187), SITE(11224), t17825, uint32_t(2)); }); });
}
}
double dip2_16410 = ({ Value t17828 = ({ const Value t17826 = get(o_16403, NM(1001), SITE(11225)); truthy(t17826) ? t17826 : Value(0.0); }); (num(t17828) * num(({ const Value t17827 = get(q2_16404, NM(1068), SITE(11226)); truthy(t17827) ? t17827 : Value(0.0); }))); }); double long4_16411 = (1.0 + ({ Value t17831 = ({ const Value t17829 = get(o_16403, NM(1001), SITE(11227)); truthy(t17829) ? t17829 : Value(0.0); }); (num(t17831) * num(({ const Value t17830 = get(q2_16404, NM(282), SITE(11228)); truthy(t17830) ? t17830 : Value(0.0); }))); })); double turn8_16412 = ({ double t17835 = ({ double t17834 = (-num(({ const Value t17832 = get(o_16403, NM(1001), SITE(11229)); truthy(t17832) ? t17832 : Value(0.0); }))); (t17834 * num(({ const Value t17833 = get(q2_16404, NM(1001), SITE(11230)); truthy(t17833) ? t17833 : Value(0.0); }))); }); (t17835 + (step5_16406 ? (std::sin((num(get(o_16403, NM(784), SITE(11231))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t17836 = get(o_16403, NM(204), SITE(11232)); set(c2_16398, NM(27), t17836, SITE(11233)); t17836; });
(void)({ const Value t17837 = get(o_16403, NM(49), SITE(11234)); set(c2_16398, NM(289), t17837, SITE(11235)); t17837; });
(void)({ const double t17838 = (w_16405 * 2.0); set(c2_16398, NM(290), Value(t17838), SITE(11236)); t17838; });
if (big4_16407) {
{
(void)({ const double t17839 = (num(al_16408) * 0.7); set(c2_16398, NM(30), Value(t17839), SITE(11237)); t17839; });
(void)({ const Value t17840 = c2_16398; ({ const Value t17841[] = {get(q2_16404, NM(129), SITE(11238))}; invoke(t17840, NM(291), SITE(11239), t17841, uint32_t(1)); }); });
if (truthy(get(q2_16404, NM(140), SITE(11240)))) {
{
(void)({ const Value t17842 = c2_16398; invoke(t17842, NM(35), SITE(11241), nullptr, uint32_t(0)); });
(void)({ const Value t17843 = c2_16398; ({ const Value t17844[] = {element(get(q2_16404, NM(124), SITE(11242)), 0.0), Value((num(element(get(q2_16404, NM(124), SITE(11243)), 1.0)) - dip2_16410))}; invoke(t17843, NM(187), SITE(11244), t17844, uint32_t(2)); }); });
(void)({ const Value t17845 = c2_16398; ({ const Value t17846[] = {Value(1.0), Value(long4_16411)}; invoke(t17845, NM(188), SITE(11245), t17846, uint32_t(2)); }); });
(void)({ const Value t17847 = c2_16398; ({ const Value t17848[] = {Value(turn8_16412)}; invoke(t17847, NM(279), SITE(11246), t17848, uint32_t(1)); }); });
(void)({ const Value t17849 = c2_16398; ({ const Value t17850[] = {get(q2_16404, NM(140), SITE(11247))}; invoke(t17849, NM(291), SITE(11248), t17850, uint32_t(1)); }); });
(void)({ const Value t17851 = c2_16398; invoke(t17851, NM(40), SITE(11249), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17852 = al_16408; set(c2_16398, NM(30), t17852, SITE(11250)); t17852; });
}
}
(void)({ const Value t17853 = c2_16398; ({ const Value t17854[] = {get(q2_16404, NM(129), SITE(11251))}; invoke(t17853, NM(204), SITE(11252), t17854, uint32_t(1)); }); });
if (less(m3_16402->v, Value(16.0), 1)) {
{
(void)({ const Value t17856 = ({ const Value t17855[] = {c2_16398, q2_16404}; call(G.veil_2002, undefined, t17855, uint32_t(2)); }); set(c2_16398, NM(27), t17856, SITE(11253)); t17856; });
(void)({ const Value t17857 = c2_16398; ({ const Value t17858[] = {get(q2_16404, NM(129), SITE(11254))}; invoke(t17857, NM(204), SITE(11255), t17858, uint32_t(1)); }); });
}
}
Value see3_16413 = ({ const bool t17860 = (({ Value t17859 = m3_16402->v; (num(t17859) * num(get(q2_16404, NM(227), SITE(11256)))); }) > 9.0); !t17860 ? Value(t17860) : element(G.EYES_1998, name_16399); });
if (truthy(({ const Value t17861 = see3_16413; !truthy(t17861) ? t17861 : Value(!truthy(get(q2_16404, NM(140), SITE(11257)))); }))) {
(void)({ const Value t17862[] = {c2_16398, see3_16413, m3_16402->v, o_16403}; call(G.eye3_2003, undefined, t17862, uint32_t(4)); });
}
if (truthy(get(o_16403, NM(891), SITE(11258)))) {
{
Value e_16432 = get(q2_16404, NM(227), SITE(11259)); bool sits2_16433 = !truthy(get(q2_16404, NM(258), SITE(11260))); Value Y_16434 = ({ const Value t17863 = get(q2_16404, NM(158), SITE(11261)); truthy(t17863) ? t17863 : Value((0.8 * num(e_16432))); });
(void)({ const Value t17864 = c2_16398; invoke(t17864, NM(119), SITE(11262), nullptr, uint32_t(0)); });
if (sits2_16433) {
{
(void)({ const Value t17865 = c2_16398; ({ const Value t17866[] = {Value(((-0.3) * num(e_16432))), Value((0.5 * num(e_16432)))}; invoke(t17865, NM(326), SITE(11263), t17866, uint32_t(2)); }); });
(void)({ const Value t17867 = c2_16398; ({ const Value t17868[] = {Value(((-0.12) * num(e_16432))), Value((0.74 * num(e_16432)))}; invoke(t17867, NM(276), SITE(11264), t17868, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t17869 = c2_16398; ({ const Value t17870[] = {Value(((-0.28) * num(e_16432))), add(Y_16434, Value(0.01))}; invoke(t17869, NM(326), SITE(11265), t17870, uint32_t(2)); }); });
(void)({ const Value t17871 = c2_16398; ({ const Value t17872[] = {Value((0.06 * num(e_16432))), add(Y_16434, Value(0.015))}; invoke(t17871, NM(276), SITE(11266), t17872, uint32_t(2)); }); });
}
}
(void)({ const Value t17873 = get(get(o_16403, NM(891), SITE(11267)), NM(790), SITE(11268)); set(c2_16398, NM(289), t17873, SITE(11269)); t17873; });
(void)({ const double t17875 = ({ double t17874 = ((0.075 * num(e_16432)) + 0.015); Jmax(t17874, (1.2 / num(m3_16402->v))); }); set(c2_16398, NM(290), Value(t17875), SITE(11270)); t17875; });
(void)({ const Value t17876 = c2_16398; invoke(t17876, NM(291), SITE(11271), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17878 = ({ const Value t17877 = get(get(o_16403, NM(891), SITE(11272)), NM(348), SITE(11273)); !truthy(t17877) ? t17877 : Value(big4_16407); }); !truthy(t17878) ? t17878 : Value(!sits2_16433); }))) {
{
(void)({ const Value t17879 = c2_16398; invoke(t17879, NM(119), SITE(11274), nullptr, uint32_t(0)); });
(void)({ const Value t17880 = c2_16398; ({ const Value t17881[] = {Value(((-0.4) * num(e_16432))), Value((0.6 * num(e_16432)))}; invoke(t17880, NM(326), SITE(11275), t17881, uint32_t(2)); }); });
(void)({ const Value t17882 = c2_16398; ({ const Value t17883[] = {Value((0.36 * num(e_16432))), Value((0.57 * num(e_16432)))}; invoke(t17882, NM(276), SITE(11276), t17883, uint32_t(2)); }); });
(void)({ const Value t17884 = get(get(o_16403, NM(891), SITE(11277)), NM(348), SITE(11278)); set(c2_16398, NM(289), t17884, SITE(11279)); t17884; });
(void)({ const double t17886 = ({ double t17885 = (0.03 * num(e_16432)); Jmax(t17885, (0.8 / num(m3_16402->v))); }); set(c2_16398, NM(290), Value(t17886), SITE(11280)); t17886; });
(void)({ const Value t17887 = c2_16398; invoke(t17887, NM(291), SITE(11281), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17888 = TX(225); set(c2_16398, NM(325), t17888, SITE(11282)); t17888; });
}
}
if (truthy(({ const Value t17890 = ({ const Value t17889 = get(q2_16404, NM(302), SITE(11283)); !truthy(t17889) ? t17889 : get(o_16403, NM(997), SITE(11284)); }); !truthy(t17890) ? t17890 : Value(!truthy(get(o_16403, NM(891), SITE(11285)))); }))) {
{
(void)({ const Value t17891 = get(o_16403, NM(997), SITE(11286)); set(c2_16398, NM(27), t17891, SITE(11287)); t17891; });
(void)({ const Value t17892 = c2_16398; ({ const Value t17893[] = {get(q2_16404, NM(302), SITE(11288))}; invoke(t17892, NM(204), SITE(11289), t17893, uint32_t(1)); }); });
}
}
(void)({ const double t17894 = w_16405; set(c2_16398, NM(290), Value(t17894), SITE(11290)); t17894; });
if (truthy(({ const Value t17895 = get(q2_16404, NM(1069), SITE(11291)); !truthy(t17895) ? t17895 : Value(big4_16407); }))) {
(void)({ const Value t17896 = c2_16398; ({ const Value t17897[] = {get(q2_16404, NM(1069), SITE(11292))}; invoke(t17896, NM(291), SITE(11293), t17897, uint32_t(1)); }); });
}
if (truthy(get(q2_16404, NM(1028), SITE(11294)))) {
for (Walk t17898(get(q2_16404, NM(1028), SITE(11295))); t17898.next();) { const Value t17899 = listOf(t17898.now()); Value X_16435 = element(t17899, 0.0); Value Y_16436 = element(t17899, 1.0); Value R6_16437 = element(t17899, 2.0);
{
if (truthy(({ const Value t17900 = get(o_16403, NM(1004), SITE(11296)); !truthy(t17900) ? t17900 : Value(less(Y_16436, Value((num(get(q2_16404, NM(227), SITE(11297))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t17901 = c2_16398; invoke(t17901, NM(119), SITE(11298), nullptr, uint32_t(0)); });
(void)({ const Value t17902 = c2_16398; ({ const Value t17903[] = {X_16435, Y_16436, R6_16437, Value(0.0), Value(G.TAU19_1990)}; invoke(t17902, NM(275), SITE(11299), t17903, uint32_t(5)); }); });
(void)({ const Value t17904 = get(o_16403, NM(204), SITE(11300)); set(c2_16398, NM(27), t17904, SITE(11301)); t17904; });
(void)({ const Value t17905 = c2_16398; invoke(t17905, NM(204), SITE(11302), nullptr, uint32_t(0)); });
if (big4_16407) {
(void)({ const Value t17906 = c2_16398; invoke(t17906, NM(291), SITE(11303), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16404, NM(140), SITE(11304)))) {
{
(void)({ const Value t17907 = c2_16398; invoke(t17907, NM(35), SITE(11305), nullptr, uint32_t(0)); });
(void)({ const Value t17908 = c2_16398; ({ const Value t17909[] = {element(get(q2_16404, NM(124), SITE(11306)), 0.0), Value((num(element(get(q2_16404, NM(124), SITE(11307)), 1.0)) - dip2_16410))}; invoke(t17908, NM(187), SITE(11308), t17909, uint32_t(2)); }); });
(void)({ const Value t17910 = c2_16398; ({ const Value t17911[] = {Value(1.0), Value(long4_16411)}; invoke(t17910, NM(188), SITE(11309), t17911, uint32_t(2)); }); });
(void)({ const Value t17912 = c2_16398; ({ const Value t17913[] = {Value(turn8_16412)}; invoke(t17912, NM(279), SITE(11310), t17913, uint32_t(1)); }); });
(void)({ const Value t17916 = ({ const Value t17915 = get(o_16403, NM(255), SITE(11311)); truthy(t17915) ? t17915 : (truthy(get(q2_16404, NM(65), SITE(11315))) ? ({ const Value t17914 = get(o_16403, NM(997), SITE(11312)); truthy(t17914) ? t17914 : get(o_16403, NM(204), SITE(11313)); }) : get(o_16403, NM(204), SITE(11314))); }); set(c2_16398, NM(27), t17916, SITE(11316)); t17916; });
(void)({ const Value t17917 = c2_16398; ({ const Value t17918[] = {get(q2_16404, NM(140), SITE(11317))}; invoke(t17917, NM(204), SITE(11318), t17918, uint32_t(1)); }); });
if (truthy(({ const bool t17919 = big4_16407; !t17919 ? Value(t17919) : element(G.FACE3_2001, name_16399); }))) {
{
const Value t17920 = listOf(element(G.FACE3_2001, name_16399)); Value f3_16438 = element(t17920, 0.0); Value X_16439 = element(t17920, 1.0); Value Y_16440 = element(t17920, 2.0); Value R6_16441 = element(t17920, 3.0);
(void)({ const Value t17921 = TX(1070); set(c2_16398, NM(27), t17921, SITE(11319)); t17921; });
(void)({ const Value t17922 = c2_16398; ({ const Value t17923[] = {({ const Value t17925 = f3_16438; Value t17924 = get(t17925, NM(124), SITE(11320)); if (!truthy(t17924)) { t17924 = ({ const Value t17926[] = {get(f3_16438, NM(473), SITE(11322))}; call(G.P7_1992, undefined, t17926, uint32_t(1)); }); set(t17925, NM(124), t17924, SITE(11321)); } t17924; })}; invoke(t17922, NM(204), SITE(11323), t17923, uint32_t(1)); }); });
(void)({ const Value t17927 = c2_16398; invoke(t17927, NM(119), SITE(11324), nullptr, uint32_t(0)); });
(void)({ const Value t17928 = c2_16398; ({ const Value t17929[] = {X_16439, Y_16440, R6_16441, Value(0.0), Value(G.TAU19_1990)}; invoke(t17928, NM(275), SITE(11325), t17929, uint32_t(5)); }); });
(void)({ const Value t17930 = TX(1071); set(c2_16398, NM(27), t17930, SITE(11326)); t17930; });
(void)({ const Value t17931 = c2_16398; invoke(t17931, NM(204), SITE(11327), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16404, NM(1023), SITE(11328)))) {
{
(void)({ const double t17932 = Jmax(0.075, (1.5 / num(m3_16402->v))); set(c2_16398, NM(290), Value(t17932), SITE(11329)); t17932; });
(void)({ const Value t17934 = ({ const Value t17933 = get(o_16403, NM(1023), SITE(11330)); truthy(t17933) ? t17933 : get(o_16403, NM(49), SITE(11331)); }); set(c2_16398, NM(289), t17934, SITE(11332)); t17934; });
(void)({ const Value t17935 = c2_16398; ({ const Value t17936[] = {get(q2_16404, NM(1023), SITE(11333))}; invoke(t17935, NM(291), SITE(11334), t17936, uint32_t(1)); }); });
}
}
if (truthy(see3_16413)) {
(void)({ const Value t17937[] = {c2_16398, see3_16413, m3_16402->v, o_16403}; call(G.eye3_2003, undefined, t17937, uint32_t(4)); });
}
if (truthy(get(q2_16404, NM(1007), SITE(11335)))) {
{
(void)({ const double t17938 = Jmax(w_16405, 0.03); set(c2_16398, NM(290), Value(t17938), SITE(11336)); t17938; });
(void)({ const Value t17940 = ({ const Value t17939 = get(o_16403, NM(1023), SITE(11337)); truthy(t17939) ? t17939 : get(o_16403, NM(49), SITE(11338)); }); set(c2_16398, NM(289), t17940, SITE(11339)); t17940; });
(void)({ const Value t17941 = c2_16398; ({ const Value t17942[] = {get(q2_16404, NM(1007), SITE(11340))}; invoke(t17941, NM(291), SITE(11341), t17942, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17943 = get(q2_16404, NM(1021), SITE(11342)); !truthy(t17943) ? t17943 : get(o_16403, NM(1021), SITE(11343)); }))) {
{
(void)({ const Value t17944 = get(o_16403, NM(1021), SITE(11344)); set(c2_16398, NM(27), t17944, SITE(11345)); t17944; });
(void)({ const Value t17945 = c2_16398; invoke(t17945, NM(119), SITE(11346), nullptr, uint32_t(0)); });
(void)({ const Value t17946 = c2_16398; ({ const Value t17947[] = {element(get(q2_16404, NM(1021), SITE(11347)), 0.0), element(get(q2_16404, NM(1021), SITE(11348)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16402->v)))), Value(0.0), Value(G.TAU19_1990)}; invoke(t17946, NM(275), SITE(11349), t17947, uint32_t(5)); }); });
(void)({ const Value t17948 = c2_16398; invoke(t17948, NM(204), SITE(11350), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16403, NM(891), SITE(11351)))) {
{
const Value t17953 = listOf(({ const Value t17950 = q2_16404; Value t17949 = get(t17950, NM(1070), SITE(11352)); if (!truthy(t17949)) { t17949 = ({ const Value t17951[] = {({ const Value t17952 = get(q2_16404, NM(1071), SITE(11354)); truthy(t17952) ? t17952 : TX(2); })}; call(G.dome_1995, undefined, t17951, uint32_t(1)); }); set(t17950, NM(1070), t17949, SITE(11353)); } t17949; })); Value X_16442 = element(t17953, 0.0); Value Y_16443 = element(t17953, 1.0); Value R6_16444 = element(t17953, 2.0);
(void)({ const Value t17954 = c2_16398; invoke(t17954, NM(119), SITE(11355), nullptr, uint32_t(0)); });
(void)({ const Value t17955 = c2_16398; ({ const Value t17956[] = {X_16442, Y_16443, R6_16444, Value(0.0), Value(G.TAU19_1990)}; invoke(t17955, NM(275), SITE(11356), t17956, uint32_t(5)); }); });
(void)({ const Value t17957 = TX(976); set(c2_16398, NM(27), t17957, SITE(11357)); t17957; });
(void)({ const Value t17958 = c2_16398; invoke(t17958, NM(204), SITE(11358), nullptr, uint32_t(0)); });
(void)({ const Value t17959 = TX(785); set(c2_16398, NM(289), t17959, SITE(11359)); t17959; });
(void)({ const double t17960 = Jmax(0.011, (0.8 / num(m3_16402->v))); set(c2_16398, NM(290), Value(t17960), SITE(11360)); t17960; });
(void)({ const Value t17961 = c2_16398; invoke(t17961, NM(291), SITE(11361), nullptr, uint32_t(0)); });
if (big4_16407) {
{
(void)({ const Value t17962 = c2_16398; invoke(t17962, NM(119), SITE(11362), nullptr, uint32_t(0)); });
(void)({ const Value t17963 = c2_16398; ({ const Value t17964[] = {X_16442, Y_16443, Value((num(R6_16444) * 0.8)), Value(1.75), Value(2.65)}; invoke(t17963, NM(275), SITE(11363), t17964, uint32_t(5)); }); });
(void)({ const Value t17965 = TX(786); set(c2_16398, NM(289), t17965, SITE(11364)); t17965; });
(void)({ const double t17966 = Jmax(0.014, (0.9 / num(m3_16402->v))); set(c2_16398, NM(290), Value(t17966), SITE(11365)); t17966; });
(void)({ const Value t17967 = c2_16398; invoke(t17967, NM(291), SITE(11366), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t17968 = c2_16398; invoke(t17968, NM(40), SITE(11367), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16403, NM(1002), SITE(11368)))) {
(void)({ const Value t17969 = c2_16398; invoke(t17969, NM(40), SITE(11369), nullptr, uint32_t(0)); });
}
(void)({ const Value t17970 = c2_16398; invoke(t17970, NM(40), SITE(11370), nullptr, uint32_t(0)); });
return undefined;
}
Value w1165(const Call& c) { (void)c;  return Value(f1165(c[0], c[1], c[2], c[3], c[4], c[5])); }
// near14 61704
bool f1189(Value v_16625, double r4_16626, Value p_16614) { Globals& G = *now_; 
return less(({ const Value t18372[] = {Value((num(v_16625) - num(get(p_16614, NM(1086), SITE(11660)))))}; call(G.abs6_2071, undefined, t18372, uint32_t(1)); }), Value(r4_16626), 0);
}
// function 62702
Value w1233(const Call& c) { (void)c;   const Value c2_16824 = c.fn->held_()[0];  const Value t19097 = listOf(c[0]); Value x_16883 = element(t19097, 0.0); Value y_16884 = element(t19097, 1.0); Value e_16885 = c[1]; 
return ({ const Value t19098 = c2_16824; const Value t19099 = element(t19098, (truthy(e_16885) ? TX(257) : TX(258))); ({ const Value t19100[] = {x_16883, y_16884}; call(t19099, t19098, t19100, uint32_t(2)); }); });
}
// far8 63578
Value f1286(Value X_17206, Value i_17179) { Globals& G = *now_; 
double d_17207 = std::fabs((num(X_17206) - num(get(i_17179, NM(103), SITE(12589)))));
return ({ const Value t19760[] = {Value(G.KERB3_2139), ({ const Value t19761[] = {Value(d_17207)}; call(G.fork_2027, undefined, t19761, uint32_t(1)); }), ({ const Value t19762[] = {Value(d_17207), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19762, uint32_t(3)); })}; call(G.mix3_265, undefined, t19760, uint32_t(3)); });
}
Value w1286(const Call& c) { (void)c; const Value i_17179 = c.fn->held_()[0]; return Value(f1286(c[0], i_17179)); }
// at19 63581
Value f1287(Value X_17208, Value z_17209, Value PX_17185, Value PY_17186, Value world_17181) { 
return listed({({ const Value t19763[] = {X_17208, z_17209}; call(PX_17185, undefined, t19763, uint32_t(2)); }), ({ const Value t19764[] = {({ const Value t19765 = world_17181; ({ const Value t19766[] = {X_17208}; invoke(t19765, NM(42), SITE(12590), t19766, uint32_t(1)); }); }), z_17209}; call(PY_17186, undefined, t19764, uint32_t(2)); })});
}
// function 64357
Value w1374(const Call& c) { (void)c;   const Value S44_17540 = c.fn->held_()[0];   
return ({ const Value t20947 = get(S44_17540, NM(117), SITE(13229)); ({ const Value t20948[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t20947, NM(529), SITE(13230), t20948, uint32_t(1)); }); });
}
// function 64432
Value w1396(const Call& c) { (void)c;   const Value L5_17577 = c.fn->held_()[0];  Value a2_17586 = c[0]; Value i_17587 = c[1]; 
(void)({ const double t21143 = 1.0; set(a2_17586, NM(370), Value(t21143), SITE(13354)); t21143; });
(void)({ const Value t21145 = ({ const Value t21144 = element(element(L5_17577, i_17587), 1.0); set(a2_17586, NM(698), t21144, SITE(13355)); t21144; }); set(a2_17586, NM(361), t21145, SITE(13356)); t21145; });
return undefined;
}
// function 64637
static Sleeper g1427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17645 = c[0]; 
(void)(co_await Each{({ const Value t21565 = ({ const Value t21564[] = {TX(1454), made(SHAPE(194), {(equal(get(get(S44_17645, NM(219), SITE(13641)), NM(104), SITE(13642)), TX(49)) ? listed({TX(1456)}) : listed({TX(1457)}))})}; call(G.roofBird_2149, undefined, t21564, uint32_t(2)); }); ({ const Value t21566[] = {S44_17645}; call(t21565, undefined, t21566, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66333
Value w1657(const Call& c) { (void)c;   const Value S44_18142 = c.fn->held_()[0];  Value a2_18148 = c[0]; Value i_18149 = c[1]; 
return ({ const Value t25281 = a2_18148; ({ const Value t25282[] = {({ Value t25283 = add(get(S44_18142, NM(7), SITE(16197)), Value(3.4)); add(t25283, Value((num(i_18149) * 0.8))); }), get(S44_18142, NM(522), SITE(16198))}; invoke(t25281, NM(1136), SITE(16199), t25282, uint32_t(2)); }); });
}
// function 67564
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18553 = c[0]; 
Value l_18554 = ({ const Value t27812[] = {S44_18553, listed({TX(1402), TX(1171)}), Value(3.0)}; call(G.group4_2169, undefined, t27812, uint32_t(3)); });
(void)(co_await Each{({ const Value t27813 = S44_18553; ({ Arr* t27814 = array(1); spread(t27814, ({ const Value t27815 = l_18554; ({ const Value t27816[] = {Value(function(w1800, "", 2, {S44_18553}, 2))}; invoke(t27815, NM(16), SITE(17808), t27816, uint32_t(1)); }); })); const Value t27814r = invoke(t27813, NM(292), SITE(17809), t27814->a, uint32_t(t27814->n)); keep(t27814); t27814r; }); })});
{ double r4_18558 = 0.0;
for (; (r4_18558 < 4.0); (r4_18558 = (r4_18558 + 1.0))) {
{
Value at19_18559 = ({ Value t27820 = get(S44_18553, NM(7), SITE(17810)); add(t27820, ({ const Value t27818 = S44_18553; ({ const Value t27819[] = {Value((-2.2)), Value(2.2)}; invoke(t27818, NM(126), SITE(17811), t27819, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27821 = S44_18553; ({ Arr* t27822 = array(1); spread(t27822, ({ const Value t27823 = l_18554; ({ const Value t27824[] = {Value(function(w1801, "", 2, {S44_18553, at19_18559}, 2))}; invoke(t27823, NM(16), SITE(17812), t27824, uint32_t(1)); }); })); const Value t27822r = invoke(t27821, NM(292), SITE(17813), t27822->a, uint32_t(t27822->n)); keep(t27822); t27822r; }); })});
if (truthy(({ const Value t27825 = S44_18553; ({ const Value t27826[] = {Value(0.5)}; invoke(t27825, NM(124), SITE(17814), t27826, uint32_t(1)); }); }))) {
(void)({ const Value t27827 = S44_18553; ({ const Value t27828[] = {TX(1415), Value((-21.0)), element(l_18554, Jmod(r4_18558, 3.0))}; invoke(t27827, NM(1122), SITE(17815), t27828, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27829 = S44_18553; ({ const Value t27830[] = {({ const Value t27831 = element(l_18554, Jmod(r4_18558, 3.0)); ({ const Value t27832[] = {TX(1239), Value(1.4)}; invoke(t27831, NM(1140), SITE(17816), t27832, uint32_t(2)); }); }), ({ const Value t27833 = element(l_18554, Jmod((r4_18558 + 1.0), 3.0)); ({ const Value t27834[] = {TX(1182), Value(1.4)}; invoke(t27833, NM(1140), SITE(17817), t27834, uint32_t(2)); }); })}; invoke(t27829, NM(292), SITE(17818), t27830, uint32_t(2)); }); })});
}
} }
Value m3_18555 = ({ const Value t27835 = S44_18553; ({ const Value t27836[] = {TX(1345), TX(13)}; invoke(t27835, NM(1138), SITE(17819), t27836, uint32_t(2)); }); });
(void)({ const Value t27837 = ({ 0.0; undefined; }); set(m3_18555, NM(84), t27837, SITE(17820)); t27837; });
(void)(co_await Each{({ const Value t27838 = m3_18555; ({ const Value t27839[] = {Value((num(get(S44_18553, NM(7), SITE(17821))) - 4.0)), get(S44_18553, NM(522), SITE(17822)), G.slow2_2167}; invoke(t27838, NM(1136), SITE(17823), t27839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27840 = m3_18555; ({ const Value t27841[] = {TX(1416), Value(1.8)}; invoke(t27840, NM(1140), SITE(17824), t27841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27842 = S44_18553; ({ Arr* t27843 = array(2); t27843->push(({ const Value t27844 = m3_18555; ({ const Value t27845[] = {Value((-1.0)), G.slow2_2167}; invoke(t27844, NM(143), SITE(17825), t27845, uint32_t(2)); }); })); spread(t27843, ({ const Value t27846 = l_18554; ({ const Value t27847[] = {Value(function(w1802, "", 1, {}, 2))}; invoke(t27846, NM(16), SITE(17826), t27847, uint32_t(1)); }); })); const Value t27843r = invoke(t27842, NM(292), SITE(17827), t27843->a, uint32_t(t27843->n)); keep(t27843); t27843r; }); })});
co_return undefined;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69153
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18736 = c.fn->held_()[0];  Value a2_18739 = c[0]; Value i_18740 = c[1]; 
return ({ const Value t28920 = a2_18739; ({ const Value t28921[] = {Value(({ Value t28922 = get(S44_18736, NM(7), SITE(18536)); (num(t28922) - (truthy(i_18740) ? ((-0.4) - (num(i_18740) * 0.8)) : 1.6)); })), get(S44_18736, NM(522), SITE(18537)), G.slow3_2185}; invoke(t28920, NM(1136), SITE(18538), t28921, uint32_t(3)); }); });
}
// function 69171
Value w1852(const Call& c) { (void)c;     Value p_18757 = c[0]; Value q2_18758 = c[1]; 
return Value(({ Value t28974 = element(q2_18758, 1.0); (num(t28974) - num(element(p_18757, 1.0))); }));
}
// round8 69559
Value f1914(Value x02_18904, Value z0_18905, Value pts3_18906) { Globals& G = *now_; 
{
Value last4_18911 = ({ Value t29739 = pts3_18906; element(t29739, (num(lengthOf(pts3_18906, SITE(19091))) - 1.0)); }); Value t0_18913 = f1915(x02_18904, z0_18905); Value t1_18914 = ({ Value t29740 = element(last4_18911, 0.0); f1915(t29740, element(last4_18911, 1.0)); });
if (((!equal(t0_18913, ({ 0.0; undefined; })) || !equal(t1_18914, ({ 0.0; undefined; }))) && !(equal(t0_18913, t1_18914) && less(({ const Value t29741[] = {Value((num(element(last4_18911, 0.0)) - num(x02_18904))), Value((num(element(last4_18911, 1.0)) - num(z0_18905)))}; call(G.hypot4_2195, undefined, t29741, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18906 = ({ const Value t29742 = pts3_18906; invoke(t29742, NM(74), SITE(19092), nullptr, uint32_t(0)); }));
if (!equal(t1_18914, ({ 0.0; undefined; }))) {
(void)({ const Value t29743 = pts3_18906; ({ Arr* t29744 = array(3); t29744->push(Value((-1.0))); t29744->push(Value(0.0)); spread(t29744, ({ Value t29745 = element(last4_18911, 0.0); f1917(t1_18914, t29745, element(last4_18911, 1.0)); })); const Value t29744r = invoke(t29743, NM(540), SITE(19093), t29744->a, uint32_t(t29744->n)); keep(t29744); t29744r; }); });
}
if (!equal(t0_18913, ({ 0.0; undefined; }))) {
(void)({ const Value t29746 = pts3_18906; ({ Arr* t29747 = array(1); spread(t29747, ({ const Value t29748 = f1917(t0_18913, x02_18904, z0_18905); invoke(t29748, NM(59), SITE(19094), nullptr, uint32_t(0)); })); const Value t29747r = invoke(t29746, NM(1190), SITE(19095), t29747->a, uint32_t(t29747->n)); keep(t29747); t29747r; }); });
}
}
}
}
{
Value l_18922 = Value(array());
Box* x2_18923 = box(x02_18904); Value z2_18924 = z0_18905;
for (Walk t29749(pts3_18906); t29749.next();) { const Value t29750 = listOf(t29749.now()); Value X_18925 = element(t29750, 0.0); Value Z7_18926 = element(t29750, 1.0); Value o_18927 = tail(t29750, 2);
{
if (((((less(({ const Value t29751[] = {z2_18924, Z7_18926}; call(G.min8_2193, undefined, t29751, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29752[] = {z2_18924, Z7_18926}; call(G.max8_2194, undefined, t29752, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29753[] = {Value((num(X_18925) - num(x2_18923->v)))}; call(G.abs7_2192, undefined, t29753, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29754[] = {x2_18923->v, X_18925}; call(G.min8_2193, undefined, t29754, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29755[] = {x2_18923->v, X_18925}; call(G.max8_2194, undefined, t29755, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18928 = ({ const Value t29756 = G.GAPS_2201; ({ const Value t29757[] = {Value(function(w1918, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18923), 0), X_18925}, 2))}; invoke(t29756, NM(132), SITE(19096), t29757, uint32_t(1)); }); });
(void)({ const Value t29758 = l_18922; ({ const Value t29759[] = {listed({g_18928, z2_18924}), listed({g_18928, Z7_18926})}; invoke(t29758, NM(2), SITE(19097), t29759, uint32_t(2)); }); });
}
}
(void)({ const Value t29760 = l_18922; ({ const Value t29761[] = {({ Arr* t29762 = array(3); t29762->push(X_18925); t29762->push(Z7_18926); spread(t29762, o_18927); Value{t29762}; })}; invoke(t29760, NM(2), SITE(19098), t29761, uint32_t(1)); }); });
(void)(x2_18923->v = X_18925);
(void)(z2_18924 = Z7_18926);
}
}
(void)(pts3_18906 = l_18922);
}
Value out10_18907 = Value(array());
Box* x_18909 = box(x02_18904); Box* z_18910 = box(z0_18905);
for (Walk t29763(pts3_18906); t29763.next();) { Value p_18932 = t29763.now();
{
const Value t29764 = listOf(p_18932); Value X_18933 = element(t29764, 0.0); Value Z7_18934 = element(t29764, 1.0); Value lo_18935 = ({ const Value t29765[] = {x_18909->v, X_18933}; call(G.min8_2193, undefined, t29765, uint32_t(2)); }); Value hi_18936 = ({ const Value t29766[] = {x_18909->v, X_18933}; call(G.max8_2194, undefined, t29766, uint32_t(2)); });
if ((((less(z_18910->v, Value(24.75), 1) || less(Z7_18934, Value(24.75), 1)) && less(hi_18936, add(get(G.H_2202, NM(60), SITE(19099)), Value(0.1)), 1)) && less(lo_18935, Value((num(get(G.H_2202, NM(129), SITE(19100))) - 0.1)), 0))) {
{

if (less(({ const Value t29767[] = {f1920(get(G.H_2202, NM(60), SITE(19101)), X_18933, x_18909, z_18910, Z7_18934), f1920(get(G.H_2202, NM(129), SITE(19102)), X_18933, x_18909, z_18910, Z7_18934), ((({ Value t29768 = x_18909->v; less(t29768, get(G.H_2202, NM(60), SITE(19103)), 1); }) && ({ Value t29769 = x_18909->v; less(t29769, get(G.H_2202, NM(129), SITE(19104)), 0); })) ? z_18910->v : Value(0.0)), ((less(X_18933, get(G.H_2202, NM(60), SITE(19105)), 1) && less(X_18933, get(G.H_2202, NM(129), SITE(19106)), 0)) ? Z7_18934 : Value(0.0))}; call(G.max8_2194, undefined, t29767, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18939 = f1919(x_18909->v); Value q2_18940 = f1919(X_18933);
if ((less(z_18910->v, Value(24.75), 1) && (!equal(p2_18939, q2_18940) || (({ Value t29770 = x_18909->v; less(t29770, get(G.H_2202, NM(60), SITE(19107)), 1); }) && ({ Value t29771 = x_18909->v; less(t29771, get(G.H_2202, NM(129), SITE(19108)), 0); }))))) {
(void)({ const Value t29772 = out10_18907; ({ const Value t29773[] = {listed({p2_18939, get(G.H_2202, NM(522), SITE(19109))})}; invoke(t29772, NM(2), SITE(19110), t29773, uint32_t(1)); }); });
}
if ((less(Z7_18934, Value(24.75), 1) && (!equal(p2_18939, q2_18940) || (less(z_18910->v, Value(24.75), 2) && (({ Value t29774 = x_18909->v; less(t29774, get(G.H_2202, NM(60), SITE(19111)), 1); }) && ({ Value t29775 = x_18909->v; less(t29775, get(G.H_2202, NM(129), SITE(19112)), 0); })))))) {
(void)({ const Value t29776 = out10_18907; ({ const Value t29777[] = {listed({q2_18940, get(G.H_2202, NM(522), SITE(19113))})}; invoke(t29776, NM(2), SITE(19114), t29777, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29778 = out10_18907; ({ const Value t29779[] = {p_18932}; invoke(t29778, NM(2), SITE(19115), t29779, uint32_t(1)); }); });
(void)(x_18909->v = X_18933);
(void)(z_18910->v = Z7_18934);
}
}
return out10_18907;
}
// rays 73811
Value f1992(Value K2_19732, Value H7_19733) { Globals& G = *now_; 
const Value t31478 = K2_19732; needObject(t31478); Value c2_19734 = get(t31478, NM(186), SITE(20323)); Value L5_19735 = get(t31478, NM(207), SITE(20324)); Value box11_19736 = get(t31478, NM(488), SITE(20325)); Value right2_19737 = get(t31478, NM(526), SITE(20326)); Value yh_19738 = get(t31478, NM(867), SITE(20327)); Value f3_19739 = get(t31478, NM(116), SITE(20328)); Value here3_19740 = get(t31478, NM(504), SITE(20329)); Value world_19741 = get(t31478, NM(515), SITE(20330)); Value st6_19742 = get(t31478, NM(268), SITE(20331)); Value s2_19743 = get(t31478, NM(103), SITE(20332)); Value a2_19744 = ({ Value t31480; t31480 = ({ const Value t31481 = get(H7_19733, NM(329), SITE(20333)); if (t31481.none()) goto L31479; get(t31481, NM(60), SITE(20334)); }); L31479: t31480; });
(void)({ const Value t31482 = null; set(H7_19733, NM(906), t31482, SITE(20335)); t31482; });
if ((!truthy(a2_19744) || !truthy(call(G.DOM7_2323, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19745 = ({ const Value t31483[] = {({ Value t31485 = ({ Value t31484 = get(a2_19744, NM(1253), SITE(20336)); add(t31484, get(a2_19744, NM(417), SITE(20337))); }); add(t31485, Value((0.6 * num(get(a2_19744, NM(1254), SITE(20338)))))); })}; call(G.clamp4_264, undefined, t31483, uint32_t(1)); }); Value cl_19746 = get(here3_19740, NM(551), SITE(20339)); Value el2_19747 = get(L5_19735, NM(547), SITE(20340));
double on14_19748 = ({ double t31506 = ({ double t31503 = ({ double t31500 = ({ double t31498 = ({ double t31497 = ({ double t31495 = ({ double t31493 = ({ double t31492 = ({ Value t31488 = ({ const Value t31486[] = {cl_19746, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31486, uint32_t(3)); }); (num(t31488) * (1.0 - num(({ const Value t31487[] = {cl_19746, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31487, uint32_t(3)); })))); }); (t31492 * num(({ const Value t31489[] = {({ const Value t31490[] = {get(world_19741, NM(516), SITE(20341)), Value(881.0), Value(({ double t31491 = (num(get(st6_19742, NM(174), SITE(20342))) * 0.8); (t31491 + (num(s2_19743) / 40000.0)); }))}; call(G.noise_269, undefined, t31490, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31489, uint32_t(3)); }))); }); Jmax(t31493, (num(lid6_19745) * 0.95)); }); (t31495 * num(({ const Value t31494[] = {el2_19747, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31494, uint32_t(3)); }))); }); (t31497 * (1.0 - num(({ const Value t31496[] = {el2_19747, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31496, uint32_t(3)); })))); }); (t31498 * (1.0 - num(get(L5_19735, NM(1255), SITE(20343))))); }); (t31500 * (1.0 - (0.75 * num(({ const Value t31499 = get(here3_19740, NM(542), SITE(20344)); truthy(t31499) ? t31499 : Value(0.0); }))))); }); (t31503 * (1.0 - num(({ const Value t31501[] = {({ const Value t31502 = get(here3_19740, NM(564), SITE(20345)); truthy(t31502) ? t31502 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31501, uint32_t(3)); })))); }); (t31506 * (truthy(get(({ const Value t31505 = ({ Value t31504 = get(get(world_19741, NM(104), SITE(20346)), NM(649), SITE(20347)); element(t31504, get(here3_19740, NM(623), SITE(20348))); }); truthy(t31505) ? t31505 : Value(object()); }), NM(719), SITE(20349))) ? 0.6 : 1.0)); });
if (((on14_19748 < 0.02) || ((num(yh_19738) - num(get(box11_19736, NM(8), SITE(20350)))) < 20.0))) {
return undefined;
}
Value P15_19749 = ({ const Value t31507[] = {K2_19732}; call(G.place2_2322, undefined, t31507, uint32_t(1)); });
if (less(get(P15_19749, NM(450), SITE(20351)), Value(0.0), 2)) {
return undefined;
}
double w_19750 = (num(right2_19737) - num(get(box11_19736, NM(7), SITE(20352)))); double h4_19751 = (num(yh_19738) - num(get(box11_19736, NM(8), SITE(20353)))); double kx2_19752 = (G.GW_2314 / w_19750); double ky2_19753 = (G.GH_2315 / h4_19751); Value q2_19754 = ({ const Value t31509 = H7_19733; Value t31508 = get(t31509, NM(1256), SITE(20354)); if (!truthy(t31508)) { t31508 = made(SHAPE(379), {({ const Value t31510[] = {Value(({ double t31511 = G.GW_2314; (t31511 * G.GH_2315); }))}; construct(global(NM(205), SITE(20356)), t31510, uint32_t(1)); }), ({ const Value t31512[] = {Value(({ double t31513 = G.GW_2314; (t31513 * G.GH_2315); }))}; construct(global(NM(205), SITE(20357)), t31512, uint32_t(1)); }), ({ const Value t31514[] = {Value(({ double t31515 = G.GW_2314; (t31515 * G.GH_2315); }))}; construct(global(NM(205), SITE(20358)), t31514, uint32_t(1)); }), ({ const Value t31516[] = {Value(({ double t31517 = G.GW_2314; (t31517 * G.GH_2315); }))}; construct(global(NM(205), SITE(20359)), t31516, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31509, NM(1256), t31508, SITE(20355)); } t31508; });
if (!truthy(get(q2_19754, NM(918), SITE(20360)))) {
{
(void)({ const Value t31518 = ({ double t31522 = G.GW_2314; f1990(Value(t31522), Value(G.GH_2315), undefined, undefined); }); const Value t31519 = t31518; needObject(t31519); ({ const Value t31520 = get(t31519, NM(918), SITE(20361)); set(q2_19754, NM(918), t31520, SITE(20362)); t31520; }); ({ const Value t31521 = get(t31519, NM(127), SITE(20363)); set(q2_19754, NM(127), t31521, SITE(20364)); t31521; }); t31518; });
(void)({ const Value t31528 = ({ Value t31524; t31524 = ({ const Value t31525 = get(q2_19754, NM(127), SITE(20365)); const Value t31526 = get(t31525, NM(882), SITE(20366)); if (t31526.none()) goto L31523; ({ const Value t31527[] = {Value(G.GW_2314), Value(G.GH_2315)}; call(t31526, t31525, t31527, uint32_t(2)); }); }); L31523: t31524; }); set(q2_19754, NM(1257), t31528, SITE(20367)); t31528; });
(void)({ const Value t31529 = ({ double t31533 = G.PW_2316; f1990(Value(t31533), Value(G.PH_2317), undefined, undefined); }); const Value t31530 = t31529; needObject(t31530); ({ const Value t31531 = get(t31530, NM(918), SITE(20368)); set(q2_19754, NM(699), t31531, SITE(20369)); t31531; }); ({ const Value t31532 = get(t31530, NM(127), SITE(20370)); set(q2_19754, NM(1258), t31532, SITE(20371)); t31532; }); t31529; });
(void)({ const Value t31539 = ({ Value t31535; t31535 = ({ const Value t31536 = get(q2_19754, NM(1258), SITE(20372)); const Value t31537 = get(t31536, NM(882), SITE(20373)); if (t31537.none()) goto L31534; ({ const Value t31538[] = {Value(G.PW_2316), Value(G.PH_2317)}; call(t31537, t31536, t31538, uint32_t(2)); }); }); L31534: t31535; }); set(q2_19754, NM(1259), t31539, SITE(20374)); t31539; });
}
}
if (!truthy(({ Value t31541; t31541 = ({ const Value t31542 = get(q2_19754, NM(1257), SITE(20375)); if (t31542.none()) goto L31540; get(t31542, NM(235), SITE(20376)); }); L31540: t31541; }))) {
return undefined;
}
if (truthy(({ const bool t31545 = ({ double t31544 = ({ Value t31543 = get(H7_19733, NM(126), SITE(20377)); (num(t31543) - num(get(q2_19754, NM(126), SITE(20378)))); }); (t31544 >= G.EVERY3_2319); }); t31545 ? Value(t31545) : get(get(H7_19733, NM(1260), SITE(20379)), NM(1164), SITE(20380)); }))) {
{
double dt_19756 = ({ Value t31546 = get(K2_19732, NM(507), SITE(20381)); (num(t31546) - num(get(q2_19754, NM(507), SITE(20382)))); }); Value whole3_19757 = ({ const bool t31547 = (!((dt_19756 >= 0.0) && (dt_19756 < 4.0)) || (std::fabs((num(s2_19743) - num(get(q2_19754, NM(103), SITE(20383))))) > ((60.0 * dt_19756) + 200.0))); t31547 ? Value(t31547) : get(get(H7_19733, NM(1260), SITE(20384)), NM(1164), SITE(20385)); }); double flow2_19758 = (truthy(whole3_19757) ? 1.0 : (1.0 - std::exp(((-dt_19756) / G.CALM3_2320))));
(void)({ const Value t31548 = get(K2_19732, NM(507), SITE(20386)); set(q2_19754, NM(507), t31548, SITE(20387)); t31548; });
(void)({ const Value t31549 = s2_19743; set(q2_19754, NM(103), t31549, SITE(20388)); t31549; });
(void)({ const Value t31550 = listed({get(P15_19749, NM(481), SITE(20389)), get(P15_19749, NM(485), SITE(20390)), Value(h4_19751)}); set(q2_19754, NM(501), t31550, SITE(20391)); t31550; });
(void)({ const Value t31551 = get(H7_19733, NM(126), SITE(20392)); set(q2_19754, NM(126), t31551, SITE(20393)); t31551; });
const Value t31552 = q2_19754; needObject(t31552); Value T6_19759 = get(t31552, NM(807), SITE(20394)); Value B14_19760 = get(t31552, NM(365), SITE(20395)); Value R6_19761 = get(t31552, NM(329), SITE(20396)); Value S44_19762 = get(t31552, NM(857), SITE(20397));
(void)({ const Value t31553 = T6_19759; ({ const Value t31554[] = {Value(1.0)}; invoke(t31553, NM(204), SITE(20398), t31554, uint32_t(1)); }); });
for (Walk t31555(get(H7_19733, NM(446), SITE(20399))); t31555.next();) { const Value t31556 = listOf(t31555.now()); Value e_19780 = element(t31556, 0.0); Value x_19781 = element(t31556, 1.0); Value y_19782 = element(t31556, 2.0); Value W9_19783 = element(t31556, 3.0); Value t_19784 = element(t31556, 4.0); Value al_19785 = element(t31556, 5.0);
{
Value m3_19786 = get(e_19780, NM(60), SITE(20400));
if (!truthy(m3_19786)) {
continue;
}
double i0_19787 = Jmax(0.0, std::ceil((((num(x_19781) - num(get(box11_19736, NM(7), SITE(20401)))) * kx2_19752) - 0.5))); double i1_19788 = ({ double t31558 = (G.GW_2314 - 1.0); Jmin(t31558, std::floor(((({ Value t31557 = add(x_19781, W9_19783); (num(t31557) - num(get(box11_19736, NM(7), SITE(20402)))); }) * kx2_19752) - 0.5))); }); double j0_19789 = Jmax(0.0, std::ceil((((num(y_19782) - num(get(box11_19736, NM(8), SITE(20403)))) * ky2_19753) - 0.5))); double j1_19790 = ({ double t31560 = (G.GH_2315 - 1.0); Jmin(t31560, std::floor(((({ Value t31559 = add(y_19782, t_19784); (num(t31559) - num(get(box11_19736, NM(8), SITE(20404)))); }) * ky2_19753) - 0.5))); }); double ax2_19791 = ((num(get(e_19780, NM(874), SITE(20405))) / num(W9_19783)) / kx2_19752); double ay2_19792 = ((num(get(e_19780, NM(1261), SITE(20406))) / num(t_19784)) / ky2_19753); double bx4_19793 = ((({ double t31561 = (num(add(get(box11_19736, NM(7), SITE(20407)), Value((0.5 / kx2_19752)))) - num(x_19781)); (t31561 * num(get(e_19780, NM(874), SITE(20408)))); }) / num(W9_19783)) - 0.5); double by3_19794 = ((({ double t31562 = (num(add(get(box11_19736, NM(8), SITE(20409)), Value((0.5 / ky2_19753)))) - num(y_19782)); (t31562 * num(get(e_19780, NM(1261), SITE(20410)))); }) / num(t_19784)) - 0.5); Value cw_19795 = get(e_19780, NM(874), SITE(20411)); double xe_19796 = (num(cw_19795) - 1.0); double ye_19797 = (num(get(e_19780, NM(1261), SITE(20412))) - 1.0);
{ double j_19798 = j0_19789;
for (; (j_19798 <= j1_19790); (j_19798 = (j_19798 + 1.0))) {
{
Value y__19799 = ({ const Value t31564[] = {Value((by3_19794 + (j_19798 * ay2_19792))), Value(0.0), Value(ye_19797)}; call(G.clamp4_264, undefined, t31564, uint32_t(3)); }); double v_19800 = double(i32(num(y__19799)) | i32(0.0)); double fy2_19801 = (num(y__19799) - v_19800); double o_19802 = (v_19800 * num(cw_19795)); double o2_19803 = (Jmin(ye_19797, (v_19800 + 1.0)) * num(cw_19795));
{ double i_19804 = i0_19787;
for (; (i_19804 <= i1_19788); (i_19804 = (i_19804 + 1.0))) {
{
Value x__19805 = ({ const Value t31566[] = {Value((bx4_19793 + (i_19804 * ax2_19791))), Value(0.0), Value(xe_19796)}; call(G.clamp4_264, undefined, t31566, uint32_t(3)); }); double u_19806 = double(i32(num(x__19805)) | i32(0.0)); double u2_19807 = Jmin(xe_19796, (u_19806 + 1.0)); double fx2_19808 = (num(x__19805) - u_19806); Value a3_19809 = element(m3_19786, ((o_19802 + u_19806) * 4.0)); Value b_19810 = element(m3_19786, ((o2_19803 + u_19806) * 4.0));
(void)({ const Value t31567 = T6_19759; const Value t31568 = Value(({ double t31572 = ({ double t31571 = j_19798; (t31571 * G.GW_2314); }); (t31572 + i_19804); })); const Value t31569 = element(t31567, t31568); const double t31570 = (num(t31569) * ({ double t31573 = (1.0 - (((num(add(a3_19809, Value(((num(element(m3_19786, ((o_19802 + u2_19807) * 4.0))) - num(a3_19809)) * fx2_19808)))) * (1.0 - fy2_19801)) / 255.0) * num(al_19785))); (t31573 - (((num(add(b_19810, Value(((num(element(m3_19786, ((o2_19803 + u2_19807) * 4.0))) - num(b_19810)) * fx2_19808)))) * fy2_19801) / 255.0) * num(al_19785))); })); put(t31567, t31568, Value(t31570)); t31570; });
}
} }
}
} }
}
}
Value Q6_19763 = ({ const Value t31575 = q2_19754; Value t31574 = get(t31575, NM(1262), SITE(20413)); if (!truthy(t31574)) { t31574 = ({ const Value t31576[] = {Value(({ double t31577 = (G.GW_2314 + 1.0); (t31577 * (G.GH_2315 + 1.0)); }))}; construct(global(NM(205), SITE(20415)), t31576, uint32_t(1)); }); set(t31575, NM(1262), t31574, SITE(20414)); } t31574; }); double r__19764 = 11.0;
{ double j_19818 = 0.0;
for (; ({ double t31579 = j_19818; (t31579 < G.GH_2315); }); (j_19818 = (j_19818 + 1.0))) {
{
Value sum5_19819 = Value(0.0);
{ double i_19820 = 0.0;
for (; ({ double t31581 = i_19820; (t31581 < G.GW_2314); }); (i_19820 = (i_19820 + 1.0))) {
{
(void)(sum5_19819 = ({ Value t31584 = sum5_19819; add(t31584, element(T6_19759, ({ double t31583 = ({ double t31582 = j_19818; (t31582 * G.GW_2314); }); (t31583 + i_19820); }))); }));
(void)({ double t31591 = (({ double t31589 = ({ double t31588 = (j_19818 + 1.0); (t31588 * (G.GW_2314 + 1.0)); }); (t31589 + i_19820); }) + 1.0); ({ const Value t31590 = ({ Value t31587 = element(Q6_19763, (({ double t31586 = ({ double t31585 = j_19818; (t31585 * (G.GW_2314 + 1.0)); }); (t31586 + i_19820); }) + 1.0)); add(t31587, sum5_19819); }); put(Q6_19763, Value(t31591), t31590); t31590; }); });
}
} }
}
} }
double sx_19766 = (({ Value t31592 = get(P15_19749, NM(481), SITE(20416)); (num(t31592) - num(get(box11_19736, NM(7), SITE(20417)))); }) * kx2_19752); double sy_19767 = (({ Value t31593 = get(P15_19749, NM(485), SITE(20418)); (num(t31593) - num(get(box11_19736, NM(8), SITE(20419)))); }) * ky2_19753); double edge8_19768 = ({ double t31594 = G.GH_2315; (t31594 * (1.0 - Jmin(0.6, ((num(f3_19739) * 0.085) / h4_19751)))); }); double wide4_19769 = (G.GW_2314 * 0.42);
{ double j_19821 = 0.0;
for (; ({ double t31596 = j_19821; (t31596 < G.GH_2315); }); (j_19821 = (j_19821 + 1.0))) {
{ double i_19822 = 0.0;
for (; ({ double t31598 = i_19822; (t31598 < G.GW_2314); }); (i_19822 = (i_19822 + 1.0))) {
{
double d_19823 = (({ double t31599 = (i_19822 - sx_19766); Jhypot(t31599, ((j_19821 - sy_19767) * 1.2)); }) / wide4_19769);
(void)({ double t31615 = ({ double t31613 = ({ double t31612 = j_19821; (t31612 * G.GW_2314); }); (t31613 + i_19822); }); ({ const double t31614 = ((j_19821 > edge8_19768) ? 0.0 : (({ double t31611 = ({ Value t31608 = ({ const Value t31600[] = {element(T6_19759, ({ double t31602 = ({ double t31601 = j_19821; (t31601 * G.GW_2314); }); (t31602 + i_19822); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31600, uint32_t(3)); }); (num(t31608) * num(({ const Value t31603[] = {Value(({ Value t31607 = element(T6_19759, ({ double t31605 = ({ double t31604 = j_19821; (t31604 * G.GW_2314); }); (t31605 + i_19822); })); (num(t31607) - ({ double t31606 = i_19822; f1993(t31606, j_19821, r__19764, Q6_19763); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31603, uint32_t(3)); }))); }); (t31611 * num(({ const Value t31609[] = {Value((1.0 - ({ double t31610 = i_19822; f1993(t31610, j_19821, r__19764, Q6_19763); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31609, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19823) * d_19823) * 0.55)))))); put(B14_19760, Value(t31615), Value(t31614)); t31614; }); });
}
} }
} }
{ double n3_19824 = 0.0;
for (; (n3_19824 < 3.0); (n3_19824 = (n3_19824 + 1.0))) {
{
{ double j_19825 = 0.0;
for (; ({ double t31618 = j_19825; (t31618 < G.GH_2315); }); (j_19825 = (j_19825 + 1.0))) {
{
double o_19826 = ({ double t31619 = j_19825; (t31619 * G.GW_2314); });
Value a3_19827 = element(B14_19760, o_19826); Value b_19828 = a3_19827;
{ double i_19829 = 0.0;
for (; ({ double t31621 = i_19829; (t31621 < G.GW_2314); }); (i_19829 = (i_19829 + 1.0))) {
{
Value e_19830 = element(B14_19760, (o_19826 + (({ double t31622 = i_19829; (t31622 < (G.GW_2314 - 1.0)); }) ? (i_19829 + 1.0) : i_19829)));
(void)({ double t31625 = (o_19826 + i_19829); ({ const double t31624 = (num(add(({ Value t31623 = a3_19827; add(t31623, Value((2.0 * num(b_19828)))); }), e_19830)) / 4.0); put(B14_19760, Value(t31625), Value(t31624)); t31624; }); });
(void)(a3_19827 = b_19828);
(void)(b_19828 = e_19830);
}
} }
}
} }
{ double i_19831 = 0.0;
for (; ({ double t31627 = i_19831; (t31627 < G.GW_2314); }); (i_19831 = (i_19831 + 1.0))) {
{
Value a3_19832 = element(B14_19760, i_19831); Value b_19833 = a3_19832;
{ double j_19834 = 0.0;
for (; ({ double t31629 = j_19834; (t31629 < G.GH_2315); }); (j_19834 = (j_19834 + 1.0))) {
{
double o_19835 = ({ double t31631 = ({ double t31630 = j_19834; (t31630 * G.GW_2314); }); (t31631 + i_19831); }); Value e_19836 = element(B14_19760, (({ double t31632 = j_19834; (t31632 < (G.GH_2315 - 1.0)); }) ? (o_19835 + G.GW_2314) : o_19835));
(void)({ const double t31634 = (num(add(({ Value t31633 = a3_19832; add(t31633, Value((2.0 * num(b_19833)))); }), e_19836)) / 4.0); put(B14_19760, Value(o_19835), Value(t31634)); t31634; });
(void)(a3_19832 = b_19833);
(void)(b_19833 = e_19836);
}
} }
}
} }
}
} }
Value bent2_19770 = get(get(K2_19732, NM(268), SITE(20420)), NM(15), SITE(20421)); Value sunAz_19771 = get(P15_19749, NM(473), SITE(20422)); double mid6_19772 = (({ Value t31635 = add(get(box11_19736, NM(7), SITE(20423)), Value((w_19750 / 2.0))); (num(t31635) - num(get(box11_19736, NM(7), SITE(20424)))); }) * kx2_19752); double hor_19773 = ((num(yh_19738) - num(get(box11_19736, NM(8), SITE(20425)))) * ky2_19753); double su_19774 = std::tan(num(({ const Value t31636[] = {get(get(get(K2_19732, NM(544), SITE(20426)), NM(501), SITE(20427)), NM(547), SITE(20428)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31636, uint32_t(3)); })));
Value most2_19775 = Value(0.0);
{ double j_19837 = 0.0;
for (; ({ double t31638 = j_19837; (t31638 < G.GH_2315); }); (j_19837 = (j_19837 + 1.0))) {
{
double sum5_19838 = 0.0;
Value high__19839 = ({ const Value t31639[] = {Value((j_19837 - sy_19767)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31639, uint32_t(3)); });
{ double i_19840 = 0.0;
for (; ({ double t31641 = i_19840; (t31641 < G.GW_2314); }); (i_19840 = (i_19840 + 1.0))) {
{
double dx_19841 = (sx_19766 - i_19840); double dy_19842 = (sy_19767 - j_19837);
double len3_19843 = ({ const double t31643 = ({ double t31642 = dx_19841; Jhypot(t31642, dy_19842); }); truthy(t31643) ? t31643 : 1.0; }); double clear__19844 = (num(({ const Value t31644[] = {Value(len3_19843), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31644, uint32_t(3)); })) * num(high__19839)); double go4_19845 = Jmin(len3_19843, (G.GH_2315 * 0.95));
double v_19846 = 0.0;
if ((clear__19844 > 0.002)) {
{
(void)(dx_19841 = ({ double t31645 = dx_19841; (t31645 * ((go4_19845 / len3_19843) / G.STEPS3_2318)); }));
(void)(dy_19842 = ({ double t31646 = dy_19842; (t31646 * ((go4_19845 / len3_19843) / G.STEPS3_2318)); }));
double at19_19847 = ({ double t31649 = (Jmod(({ double t31647 = (i_19840 * 5.0); (t31647 + (j_19837 * 3.0)); }), 8.0) / 8.0); (t31649 * num(({ const Value t31648[] = {Value(len3_19843), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31648, uint32_t(3)); }))); });
double g_19848 = 1.0; double n3_19849 = 0.0; double U2_19850 = 0.0; double V5_19851 = 0.0; double dU_19852 = 0.0; double dV_19853 = 0.0; bool curve9_19854 = false;
if (truthy(bent2_19770)) {
{
double az_19855 = ((((i_19840 - mid6_19772) / kx2_19752) / num(f3_19739)) - num(sunAz_19771));
if ((std::fabs(az_19855) < 1.3)) {
{
(void)(curve9_19854 = true);
(void)(U2_19850 = std::tan(az_19855));
(void)(V5_19851 = ((((hor_19773 - j_19837) / ky2_19753) / num(f3_19739)) / std::cos(az_19855)));
(void)(dU_19852 = ({ double t31650 = (((-U2_19850) * go4_19845) / len3_19843); (t31650 / G.STEPS3_2318); }));
(void)(dV_19853 = ({ double t31651 = (((su_19774 - V5_19851) * go4_19845) / len3_19843); (t31651 / G.STEPS3_2318); }));
}
}
}
}
{ double k_19856 = 1.0;
for (; ({ double t31653 = k_19856; (t31653 <= G.STEPS3_2318); }); (k_19856 = (k_19856 + 1.0))) {
{
Value X_19857 = undefined; Value Y_19858 = undefined;
if (curve9_19854) {
{
double e_19866 = ((k_19856 + at19_19847) - 1.0); double u_19867 = ({ double t31654 = U2_19850; (t31654 + (dU_19852 * e_19866)); }); double z_19868 = std::atan(u_19867);
(void)(X_19857 = Value((mid6_19772 + ((num(add(Value(z_19868), sunAz_19771)) * num(f3_19739)) * kx2_19752))));
(void)(Y_19858 = Value((hor_19773 - (((({ double t31655 = V5_19851; (t31655 + (dV_19853 * e_19866)); }) * std::cos(z_19868)) * num(f3_19739)) * ky2_19753))));
}
} else {
{
(void)(X_19857 = Value(({ double t31657 = i_19840; (t31657 + ({ double t31656 = dx_19841; (t31656 * (k_19856 + at19_19847)); })); })));
(void)(Y_19858 = Value(({ double t31659 = j_19837; (t31659 + ({ double t31658 = dy_19842; (t31658 * (k_19856 + at19_19847)); })); })));
}
}
(void)(X_19857 = (less(X_19857, Value(0.0), 0) ? Value(0.0) : (({ Value t31660 = X_19857; less(t31660, Value((G.GW_2314 - 1.0)), 1); }) ? Value((G.GW_2314 - 1.0)) : X_19857)));
(void)(Y_19858 = (less(Y_19858, Value(0.0), 0) ? Value(0.0) : (({ Value t31661 = Y_19858; less(t31661, Value((G.GH_2315 - 1.0)), 1); }) ? Value((G.GH_2315 - 1.0)) : Y_19858)));
double a3_19859 = double(i32(num(X_19857)) | i32(0.0)); double b_19860 = double(i32(num(Y_19858)) | i32(0.0)); double p_19861 = (num(X_19857) - a3_19859); double r4_19862 = (num(Y_19858) - b_19860); double o_19863 = ((b_19860 * G.GW_2314) + a3_19859); double a1_19864 = ((a3_19859 < (G.GW_2314 - 1.0)) ? 1.0 : 0.0); double b1_19865 = ((b_19860 < (G.GH_2315 - 1.0)) ? G.GW_2314 : 0.0);
(void)(v_19846 = ({ double t31666 = v_19846; (t31666 + ({ double t31665 = ({ double t31664 = (({ double t31662 = (num(element(B14_19760, o_19863)) * (1.0 - p_19861)); (t31662 + (num(element(B14_19760, (o_19863 + a1_19864))) * p_19861)); }) * (1.0 - r4_19862)); (t31664 + (({ double t31663 = (num(element(B14_19760, (o_19863 + b1_19865))) * (1.0 - p_19861)); (t31663 + (num(element(B14_19760, ((o_19863 + b1_19865) + a1_19864))) * p_19861)); }) * r4_19862)); }); (t31665 * g_19848); })); }));
(void)(n3_19849 = ({ double t31667 = n3_19849; (t31667 + g_19848); }));
(void)(g_19848 = (g_19848 * 0.965));
}
} }
(void)(v_19846 = ({ double t31668 = v_19846; (t31668 * (clear__19844 / n3_19849)); }));
}
}
(void)({ double t31672 = ({ double t31670 = ({ double t31669 = j_19837; (t31669 * G.GW_2314); }); (t31670 + i_19840); }); ({ const double t31671 = v_19846; put(R6_19761, Value(t31672), Value(t31671)); t31671; }); });
(void)(sum5_19838 = ({ double t31673 = sum5_19838; (t31673 + v_19846); }));
}
} }
(void)(sum5_19838 = ({ double t31674 = sum5_19838; (t31674 / G.GW_2314); }));
{ double i_19869 = 0.0;
for (; ({ double t31676 = i_19869; (t31676 < G.GW_2314); }); (i_19869 = (i_19869 + 1.0))) {
{
double v_19870 = ({ double t31683 = ({ double t31681 = ({ double t31680 = j_19837; (t31680 * G.GW_2314); }); (t31681 + i_19869); }); ({ const double t31682 = Jmax(0.0, ({ Value t31679 = element(R6_19761, ({ double t31678 = ({ double t31677 = j_19837; (t31677 * G.GW_2314); }); (t31678 + i_19869); })); (num(t31679) - (0.72 * sum5_19838)); })); put(R6_19761, Value(t31683), Value(t31682)); t31682; }); });
if (less(Value(v_19870), most2_19775, 1)) {
(void)(most2_19775 = Value(v_19870));
}
}
} }
}
} }
{ double j_19871 = 0.0;
for (; ({ double t31685 = j_19871; (t31685 < G.GH_2315); }); (j_19871 = (j_19871 + 1.0))) {
{
Value a3_19872 = element(R6_19761, ({ double t31686 = j_19871; (t31686 * G.GW_2314); })); Value b_19873 = a3_19872;
{ double i_19874 = 0.0;
for (; ({ double t31688 = i_19874; (t31688 < G.GW_2314); }); (i_19874 = (i_19874 + 1.0))) {
{
Value e_19875 = element(R6_19761, ({ double t31691 = ({ double t31689 = j_19871; (t31689 * G.GW_2314); }); (t31691 + ({ double t31690 = (G.GW_2314 - 1.0); Jmin(t31690, (i_19874 + 1.0)); })); })); double v_19876 = (num(add(({ Value t31692 = a3_19872; add(t31692, Value((2.0 * num(b_19873)))); }), e_19875)) / 4.0);
(void)(a3_19872 = b_19873);
(void)(b_19873 = e_19875);
(void)({ const double t31695 = v_19876; put(R6_19761, Value(({ double t31694 = ({ double t31693 = j_19871; (t31693 * G.GW_2314); }); (t31694 + i_19874); })), Value(t31695)); t31695; });
}
} }
}
} }
{ double j_19877 = 1.0;
for (; ({ double t31697 = j_19877; (t31697 < G.GH_2315); }); (j_19877 = (j_19877 + 1.0))) {
{ double i_19878 = 0.0;
for (; ({ double t31699 = i_19878; (t31699 < G.GW_2314); }); (i_19878 = (i_19878 + 1.0))) {
(void)({ double t31708 = ({ double t31706 = ({ double t31705 = j_19877; (t31705 * G.GW_2314); }); (t31706 + i_19878); }); ({ const double t31707 = ({ double t31704 = (0.6 * num(element(R6_19761, ({ double t31701 = ({ double t31700 = j_19877; (t31700 * G.GW_2314); }); (t31701 + i_19878); })))); (t31704 + (0.4 * num(element(R6_19761, ({ double t31703 = ({ double t31702 = (j_19877 - 1.0); (t31702 * G.GW_2314); }); (t31703 + i_19878); }))))); }); put(R6_19761, Value(t31708), Value(t31707)); t31707; }); });
} }
} }
{ double i_19879 = 0.0;
for (; ({ double t31710 = i_19879; less(Value(t31710), lengthOf(R6_19761, SITE(20429)), 0); }); (i_19879 = (i_19879 + 1.0))) {
(void)({ const Value t31711 = S44_19762; const Value t31712 = Value(i_19879); const Value t31713 = element(t31711, t31712); const Value t31714 = add(t31713, Value((({ Value t31715 = element(R6_19761, i_19879); (num(t31715) - num(element(S44_19762, i_19879))); }) * flow2_19758))); put(t31711, t31712, t31714); t31714; });
} }
(void)(most2_19775 = ({ const Value t31716 = q2_19754; const Value t31718 = get(t31716, NM(3), SITE(20430)); const Value t31719 = add(t31718, Value(({ double t31721 = ({ Value t31720 = most2_19775; (num(t31720) - num(get(q2_19754, NM(3), SITE(20431)))); }); (t31721 * (truthy(whole3_19757) ? 1.0 : (flow2_19758 * 0.5))); }))); set(t31716, NM(3), t31719, SITE(20432)); t31719; }));
double gain2_19776 = (1.0 / Jmax(0.1, num(most2_19775))); Value C7_19777 = ({ const Value t31722 = K2_19732; ({ const Value t31723[] = {get(L5_19735, NM(349), SITE(20433)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31724[] = {el2_19747, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31724, uint32_t(3)); })))))}; invoke(t31722, NM(480), SITE(20434), t31723, uint32_t(3)); }); }); Value D11_19778 = get(get(q2_19754, NM(1257), SITE(20435)), NM(235), SITE(20436));
{ double j_19880 = 0.0;
for (; ({ double t31726 = j_19880; (t31726 < G.GH_2315); }); (j_19880 = (j_19880 + 1.0))) {
{
double t_19881 = ({ double t31728 = ({ double t31727 = G.GH_2315; (t31727 - j_19880); }); (t31728 / G.GH_2315); }); double fall3_19882 = ({ Value t31732 = ({ const Value t31729[] = {Value(({ double t31730 = j_19880; (t31730 / G.GH_2315); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31729, uint32_t(3)); }); (num(t31732) * (0.62 + (0.38 * num(({ const Value t31731[] = {Value(t_19881), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31731, uint32_t(3)); }))))); });
{ double i_19883 = 0.0;
for (; ({ double t31734 = i_19883; (t31734 < G.GW_2314); }); (i_19883 = (i_19883 + 1.0))) {
{
double o_19884 = (({ double t31736 = ({ double t31735 = j_19880; (t31735 * G.GW_2314); }); (t31736 + i_19883); }) * 4.0); double an2_19885 = ({ double t31737 = ((i_19883 - sx_19766) / kx2_19752); std::atan2(t31737, (Jmax(0.001, (j_19880 - sy_19767)) / ky2_19753)); }); double r4_19886 = ({ double t31738 = (i_19883 - sx_19766); Jhypot(t31738, (j_19880 - sy_19767)); }); double th2_19887 = (0.55 + (0.9 * num(({ const Value t31739[] = {Value(({ double t31746 = ({ double t31742 = (0.6 * num(({ const Value t31740[] = {Value(r4_19886), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31740, uint32_t(3)); }))); (t31742 * num(({ const Value t31741[] = {get(world_19741, NM(516), SITE(20437)), Value(882.0), Value(((an2_19885 * 7.0) + (num(get(K2_19732, NM(507), SITE(20438))) * 0.008)))}; call(G.noise_269, undefined, t31741, uint32_t(3)); }))); }); (t31746 + ({ double t31745 = (0.4 * num(({ const Value t31743[] = {Value(r4_19886), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31743, uint32_t(3)); }))); (t31745 * num(({ const Value t31744[] = {get(world_19741, NM(516), SITE(20439)), Value(883.0), Value(((an2_19885 * 15.0) - (num(get(K2_19732, NM(507), SITE(20440))) * 0.006)))}; call(G.noise_269, undefined, t31744, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31739, uint32_t(3)); })))); Value v_19888 = ({ const Value t31747[] = {Value(((num(({ const Value t31748[] = {Value(Jpow((num(element(S44_19762, ({ double t31750 = ({ double t31749 = j_19880; (t31749 * G.GW_2314); }); (t31750 + i_19883); }))) * gain2_19776), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31748, uint32_t(3)); })) * fall3_19882) * th2_19887))}; call(G.clamp4_264, undefined, t31747, uint32_t(1)); });
(void)({ const Value t31751 = element(C7_19777, 0.0); put(D11_19778, Value(o_19884), t31751); t31751; });
(void)({ const Value t31752 = element(C7_19777, 1.0); put(D11_19778, Value((o_19884 + 1.0)), t31752); t31752; });
(void)({ const Value t31753 = element(C7_19777, 2.0); put(D11_19778, Value((o_19884 + 2.0)), t31753); t31753; });
(void)({ const double t31754 = (255.0 * num(v_19888)); put(D11_19778, Value((o_19884 + 3.0)), Value(t31754)); t31754; });
}
} }
}
} }
(void)({ const Value t31755 = ({ double t31759 = G.GW_2314; double t31760 = G.GH_2315; Value t31761 = get(q2_19754, NM(918), SITE(20445)); f1990(Value(t31759), Value(t31760), t31761, get(q2_19754, NM(127), SITE(20446))); }); const Value t31756 = t31755; needObject(t31756); ({ const Value t31757 = get(t31756, NM(918), SITE(20441)); set(q2_19754, NM(918), t31757, SITE(20442)); t31757; }); ({ const Value t31758 = get(t31756, NM(127), SITE(20443)); set(q2_19754, NM(127), t31758, SITE(20444)); t31758; }); t31755; });
(void)({ const Value t31762 = get(q2_19754, NM(127), SITE(20447)); ({ const Value t31763[] = {get(q2_19754, NM(1257), SITE(20448)), Value(0.0), Value(0.0)}; invoke(t31762, NM(243), SITE(20449), t31763, uint32_t(3)); }); });
Value E2_19779 = get(get(q2_19754, NM(1259), SITE(20450)), NM(235), SITE(20451));
{ double j_19889 = 0.0;
for (; ({ double t31765 = j_19889; (t31765 < G.PH_2317); }); (j_19889 = (j_19889 + 1.0))) {
{
double y_19890 = ({ double t31766 = j_19889; (t31766 / G.PH_2317); }); double bell5_19891 = ({ Value t31769 = ({ const Value t31767[] = {Value(y_19890), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31767, uint32_t(3)); }); (num(t31769) * (1.0 - num(({ const Value t31768[] = {Value(y_19890), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31768, uint32_t(3)); })))); });
{ double i_19892 = 0.0;
for (; ({ double t31771 = i_19892; (t31771 < G.PW_2316); }); (i_19892 = (i_19892 + 1.0))) {
{
double v_19893 = 0.0;
{ double e_19896 = (-2.0);
for (; (e_19896 < 3.0); (e_19896 = (e_19896 + 1.0))) {
(void)(v_19893 = ({ double t31777 = v_19893; (t31777 + (num(element(S44_19762, ({ double t31776 = ({ double t31773 = (G.GH_2315 - 2.0); (t31773 * G.GW_2314); }); add(Value(t31776), ({ const Value t31774[] = {Value(({ double t31775 = i_19892; (t31775 + e_19896); })), Value(0.0), Value((G.GW_2314 - 1.0))}; call(G.clamp4_264, undefined, t31774, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19894 = (({ double t31779 = ({ double t31778 = j_19889; (t31778 * G.PW_2316); }); (t31779 + i_19892); }) * 4.0); Value tear_19895 = ({ const Value t31780[] = {Value((0.62 + (1.5 * num(({ const Value t31781[] = {get(world_19741, NM(516), SITE(20452)), Value((890.0 + j_19889)), Value(({ double t31782 = (i_19892 / 9.0); (t31782 + (num(get(K2_19732, NM(507), SITE(20453))) * 0.12)); }))}; call(G.noise_269, undefined, t31781, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31780, uint32_t(1)); });
(void)({ const Value t31784 = ({ const Value t31783[] = {element(C7_19777, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31783, uint32_t(3)); }); put(E2_19779, Value(o_19894), t31784); t31784; });
(void)({ const Value t31786 = ({ const Value t31785[] = {element(C7_19777, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31785, uint32_t(3)); }); put(E2_19779, Value((o_19894 + 1.0)), t31786); t31786; });
(void)({ const Value t31788 = ({ const Value t31787[] = {element(C7_19777, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31787, uint32_t(3)); }); put(E2_19779, Value((o_19894 + 2.0)), t31788); t31788; });
(void)({ const double t31790 = (((255.0 * num(({ const Value t31789[] = {Value((v_19893 * gain2_19776)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31789, uint32_t(3)); }))) * bell5_19891) * num(tear_19895)); put(E2_19779, Value((o_19894 + 3.0)), Value(t31790)); t31790; });
}
} }
}
} }
(void)({ const Value t31791 = ({ double t31795 = G.PW_2316; double t31796 = G.PH_2317; Value t31797 = get(q2_19754, NM(699), SITE(20458)); f1990(Value(t31795), Value(t31796), t31797, get(q2_19754, NM(1258), SITE(20459))); }); const Value t31792 = t31791; needObject(t31792); ({ const Value t31793 = get(t31792, NM(918), SITE(20454)); set(q2_19754, NM(699), t31793, SITE(20455)); t31793; }); ({ const Value t31794 = get(t31792, NM(127), SITE(20456)); set(q2_19754, NM(1258), t31794, SITE(20457)); t31794; }); t31791; });
(void)({ const Value t31798 = get(q2_19754, NM(1258), SITE(20460)); ({ const Value t31799[] = {get(q2_19754, NM(1259), SITE(20461)), Value(0.0), Value(0.0)}; invoke(t31798, NM(243), SITE(20462), t31799, uint32_t(3)); }); });
}
}
double A3_19755 = (on14_19748 * num(get(P15_19749, NM(450), SITE(20463))));
(void)({ const Value t31800 = c2_19734; invoke(t31800, NM(35), SITE(20464), nullptr, uint32_t(0)); });
(void)({ const Value t31801 = TX(396); set(c2_19734, NM(468), t31801, SITE(20465)); t31801; });
(void)({ const Value t31803 = ({ const Value t31802[] = {Value((0.62 * A3_19755))}; call(G.clamp4_264, undefined, t31802, uint32_t(1)); }); set(c2_19734, NM(30), t31803, SITE(20466)); t31803; });
(void)({ const bool t31804 = true; set(c2_19734, NM(1263), Value(t31804), SITE(20467)); t31804; });
(void)({ const Value t31805 = c2_19734; ({ const Value t31806[] = {get(q2_19754, NM(918), SITE(20468)), get(box11_19736, NM(7), SITE(20469)), get(box11_19736, NM(8), SITE(20470)), Value(w_19750), Value(h4_19751)}; invoke(t31805, NM(47), SITE(20471), t31806, uint32_t(5)); }); });
(void)({ const Value t31807 = c2_19734; invoke(t31807, NM(40), SITE(20472), nullptr, uint32_t(0)); });
(void)({ const Value t31808 = made(SHAPE(380), {get(q2_19754, NM(699), SITE(20473)), Value(A3_19755)}); set(H7_19733, NM(906), t31808, SITE(20474)); t31808; });
return undefined;
}
// list5 79379
Value f2102(double gap3_20809, double k_20810, double share9_20811, Value fn_20812, Value a2_20690, Value b_20691, Value sd_20699, Value top3_20692, Value q2_20676) { Globals& G = *now_; 
{ double i_20813 = std::floor((num(a2_20690) / gap3_20809));
for (; ({ double t33711 = i_20813; (t33711 < (num(b_20691) / gap3_20809)); }); (i_20813 = (i_20813 + 1.0))) {
if (less(({ const Value t33712[] = {sd_20699, Value(k_20810), Value(i_20813)}; call(G.hash_268, undefined, t33712, uint32_t(3)); }), Value(share9_20811), 0)) {
{
double X_20814 = (num(({ double t33714 = i_20813; add(Value(t33714), ({ const Value t33713[] = {sd_20699, Value((k_20810 + 1.0)), Value(i_20813)}; call(G.hash_268, undefined, t33713, uint32_t(3)); })); })) * gap3_20809); Value t_20815 = ({ const Value t33715[] = {Value(X_20814)}; call(top3_20692, undefined, t33715, uint32_t(1)); });
if (((less(Value(X_20814), add(get(q2_20676, NM(60), SITE(21657)), Value(1.0)), 1) && (X_20814 < (num(get(q2_20676, NM(129), SITE(21658))) - 1.0))) && less(t_20815, Value(1.0), 1))) {
(void)({ const Value t33716[] = {Value(X_20814), t_20815, Value(i_20813)}; call(fn_20812, undefined, t33716, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 80382
Value w2217(const Call& c) { (void)c;   const Value z0_21458 = c.fn->held_()[0]; const Value Q6_21297 = c.fn->held_()[1]; const Value c2_21285 = c.fn->held_()[2]; const Value PX_21286 = c.fn->held_()[3]; const Value X0_21299 = c.fn->held_()[4]; const Value dX_21301 = c.fn->held_()[5]; const Value PY_21287 = c.fn->held_()[6]; const Value P15_21302 = c.fn->held_()[7]; const double a2_21460 = num(c.fn->held_()[8]);  Value i_21464 = c[0]; Value n3_21465 = c[1]; 
Value z_21466 = ({ const Value t34674[] = {element(Q6_21297, i_21464)}; call(z0_21458, undefined, t34674, uint32_t(1)); });
(void)({ const Value t34675 = c2_21285; const Value t34676 = element(t34675, (truthy(n3_21465) ? TX(257) : TX(258))); ({ const Value t34677[] = {({ const Value t34678[] = {add(X0_21299, Value((num(i_21464) * num(dX_21301)))), z_21466}; call(PX_21286, undefined, t34678, uint32_t(2)); }), ({ const Value t34679[] = {add(element(P15_21302, i_21464), Value(a2_21460)), z_21466}; call(PY_21287, undefined, t34679, uint32_t(2)); })}; call(t34676, t34675, t34677, uint32_t(2)); }); });
return undefined;
}
// function 80448
Value w2226(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21486 = c.fn->held_()[0];  Value i_21494 = c[0]; 
return ({ const Value t34698[] = {element(get(R6_21486, NM(1262), SITE(22346)), i_21494)}; call(G.farOf_299, undefined, t34698, uint32_t(1)); });
}
// function 82764
Value w2298(const Call& c) { (void)c;   const Value q2_22629 = c.fn->held_()[0];  Value v2_22630 = c[0]; Value n3_22631 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22630, Value((num(({ Value t37805 = ({ Value t37804 = element(q2_22629, 0.0); add(t37804, element(q2_22629, 1.0)); }); add(t37805, element(q2_22629, 2.0)); })) / 3.0))))) / 6.0))));
}
// notch 83217
double f2306(Value i_22674, Value way4_22661, Box* X0_22294, double dX_22293, Value world_22160, Value P15_22297, Value V5_22298) { Globals& G = *now_; 
double h5_22675 = num(({ double t37921 = (f2305(i_22674, P15_22297, V5_22298) * num(way4_22661)); add(Value(t37921), add(X0_22294->v, Value((num(i_22674) * dX_22293)))); }));
return Jmax(0.0, ({ double t37924 = (1.3 + (1.8 * num(({ const Value t37922[] = {get(world_22160, NM(516), SITE(24313)), Value(1760.0), Value((h5_22675 / 2.3))}; call(G.noise_269, undefined, t37922, uint32_t(3)); })))); (t37924 + (1.5 * (num(({ const Value t37923[] = {get(world_22160, NM(516), SITE(24314)), Value(1761.0), Value(Jround((h5_22675 / 0.9)))}; call(G.hash_268, undefined, t37923, uint32_t(3)); })) - 0.5))); }));
}
// end2 83830
Value f2364(Value q2_23169, double mid6_23144, Box* land2_22176, Value b_23142, Box* PX_22194, Box* PY_22195, Value world_22160, Value FRONT5_22308, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
Value z_23170 = f2361(q2_23169, FRONT5_22308); Value lz_23171 = (less(q2_23169, lengthOf(G.Z3_2646, SITE(24757)), 0) ? z_23170 : Value(30.0)); Value X_23172 = add(Value(mid6_23144), ({ const Value t38917 = land2_22176->v; ({ const Value t38918[] = {b_23142, lz_23171, Value(0.0)}; invoke(t38917, NM(245), SITE(24758), t38918, uint32_t(3)); }); }));
return (({ Value t38928 = ({ const Value t38926 = land2_22176->v; ({ const Value t38927[] = {X_23172, lz_23171}; invoke(t38926, NM(531), SITE(24762), t38927, uint32_t(2)); }); }); less(t38928, Value((num(get(b_23142, NM(693), SITE(24763))) * 0.45)), 0); }) ? null : listed({f2590(X_23172, z_23170, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(add((equal(lz_23171, z_23170) ? element(({ const Value t38919 = land2_22176->v; ({ const Value t38920[] = {X_23172, z_23170, add(Value(700.0), q2_23169)}; invoke(t38919, NM(42), SITE(24759), t38920, uint32_t(3)); }); }), 0.0) : Value(({ Value t38925 = ({ const Value t38921 = world_22160; ({ const Value t38922[] = {X_23172}; invoke(t38921, NM(42), SITE(24760), t38922, uint32_t(1)); }); }); (num(t38925) - num(({ const Value t38923 = land2_22176->v; ({ const Value t38924[] = {X_23172, Value(30.0)}; invoke(t38923, NM(531), SITE(24761), t38924, uint32_t(2)); }); }))); }))), Value(0.5)), z_23170, yh_22191, H0_22188, f3_22179, dz_22171))}));
}
// far_2 86351
Value f2551(Value q2_24506, Box* L5_22216, Value z_24484, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
return ({ const Value t42619[] = {({ const Value t42620[] = {q2_24506, get(L5_22216->v, NM(349), SITE(27002)), Value((0.3 * num(get(L5_22216->v, NM(68), SITE(27003)))))}; call(G.mixc3_2577, undefined, t42620, uint32_t(3)); }), get(L5_22216->v, NM(506), SITE(27004)), Value((less(z_24484, Value(52.0), 1) ? f2609(z_24484, st6_22161, here3_22186) : 0.0))}; call(G.mixc3_2577, undefined, t42619, uint32_t(3)); });
}
// lamp 86701
Value w2577(const Call& c) { (void)c;   Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22160 = c.fn->held_()[4]; Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24705 = c[0]; Value z2_24706 = c[1]; 
return Value(Jround((32.0 * f2639(X_24705, z2_24706, LIT6_22301, near14_22310, L5_22216, doy_22205, world_22160, now4_22241, RG_22172))));
}
// still_2 82286
Value f2614(Value X_24828, Value paint4_24829, Box* c2_22158, Box* time_22173, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Value world_22160, Box* land2_22176, Box* s2_22181, Box* v_22168, Box* vel_22167, Box* f3_22179, Box* k_22178, Box* dz_22171, Box* PX_22194, Box* PY_22195, Box* H0_22188, Box* yh_22191, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* L5_22216, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { 
Box* K2_24835 = box();
Value was_24830 = c2_22158->v; Value K0_24831 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
Box* moves_24832 = box(Value(false));
Value hold4_24833 = ({ const Value t43285 = global(NM(50), SITE(27349)); ({ const Value t43286[] = {Value(array()), made(SHAPE(494), {Value(array())})}; invoke(t43285, NM(55), SITE(27350), t43286, uint32_t(2)); }); }); K2_24835->v = ({ Obj* t43287 = object(6); copyInto(t43287, K0_24831); t43287->put(NM(186), X_24828); t43287->put(NM(737), hold4_24833); t43287->put(NM(400), Value(function(w2617, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24835), 0)}, 2))); accessor(t43287, NM(507), Value(function(w2618, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24832), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0)}, 0)), false); t43287->put(NM(268), ({ const Value t43288 = global(NM(50), SITE(27351)); ({ const Value t43289[] = {st6_22161, made(SHAPE(425), {made(SHAPE(495), {Value(function(w2619, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24832), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0)}, 0))})})}; invoke(t43288, NM(1616), SITE(27352), t43289, uint32_t(2)); }); })); Value{t43287}; });
for (Walk t43290(listed({TX(2054), TX(2022)})); t43290.next();) { Value q2_24845 = t43290.now();
(void)({ const Value t43291 = Value(function(w2620, "", 0, {hold4_24833, q2_24845}, 2)); put(K2_24835->v, q2_24845, t43291); t43291; });
}
if (truthy(get(global(NM(421), SITE(27353)), NM(1617), SITE(27354)))) {
for (Walk t43292(listed({TX(295), TX(9), TX(178), TX(2057), TX(2058)})); t43292.next();) { Value q2_24848 = t43292.now();
{
Value v2_24849 = element(K2_24835->v, q2_24848);
(void)({ const Value t43293 = global(NM(50), SITE(27355)); ({ const Value t43294[] = {K2_24835->v, q2_24848, made(SHAPE(495), {Value(function(w2622, "get", 0, {q2_24848, v2_24849}, 0))})}; invoke(t43293, NM(1618), SITE(27356), t43294, uint32_t(3)); }); });
}
}
}
for (Walk t43295(listed({TX(143), TX(2059), TX(2060), TX(2061), TX(2062), TX(2063), TX(1823), TX(2064)})); t43295.next();) { Value q2_24852 = t43295.now();
(void)({ const Value t43296 = f2615(element(K0_24831, q2_24852), moves_24832); put(K2_24835->v, q2_24852, t43296); t43296; });
}
(void)(c2_22158->v = X_24828);
{ Finally fin_43297([&] {
(void)(c2_22158->v = was_24830);
});
{
(void)({ const Value t43298[] = {K2_24835->v}; call(paint4_24829, undefined, t43298, uint32_t(1)); });
}
}
return (truthy(moves_24832->v) ? null : hold4_24833);
}
Value w2614(const Call& c) { (void)c; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22161 = c.fn->held_()[2]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22159 = c.fn->held_()[10]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22160 = c.fn->held_()[12]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2614(c[0], c[1], c2_22158, time_22173, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); }
// feet4 86959
Value f2726(Value v_25403, Value st6_25340) { 
return (equal(get(st6_25340, NM(1087), SITE(27974)), TX(1109)) ? add(Value(Jround((num(v_25403) * 3.281))), TX(2044)) : add(v_25403, TX(1966)));
}
// function 87068
Value w2740(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25452 = c.fn->held_()[0]; const double half6_25455 = num(c.fn->held_()[1]); const Value air_25359 = c.fn->held_()[2];  Value m3_25456 = c[0]; Value o_25457 = c[1]; 
return Value(Jmin(num(m3_25456), num(({ const Value t44154[] = {Value(({ double t44156 = ((({ double t44155 = std::fabs((num(element(o_25457, 0.0)) - num(p_25452))); (t44155 - num(element(o_25457, 1.0))); }) - half6_25455) - 5.0); (t44156 / (truthy(air_25359) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t44154, uint32_t(1)); }))));
}
// function 92386
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26475 = c.fn->held_()[0]; const double X_26473 = num(c.fn->held_()[1]); const Value w_26474 = c.fn->held_()[2];  Value q2_26476 = c[0]; 
return Value(((({ Value t46242 = get(q2_26476, NM(522), SITE(29307)); less(t46242, Value((num(z_26475) - 25.0)), 1); }) && ({ Value t46245 = add(Value(X_26473), w_26474); less(t46245, Value(({ Value t46244 = get(q2_26476, NM(103), SITE(29308)); (num(t46244) - num(({ Value t46243 = G.HALF3_2939; element(t46243, get(q2_26476, NM(603), SITE(29309))); }))); })), 1); })) && less(Value(X_26473), ({ Value t46247 = get(q2_26476, NM(103), SITE(29310)); add(t46247, ({ Value t46246 = G.HALF3_2939; element(t46246, get(q2_26476, NM(603), SITE(29311))); })); }), 0)));
}
// function 100329
Value w3075(const Call& c) { (void)c;   const Value n3_27773 = c.fn->held_()[0];  Value q2_27783 = c[0]; 
return ({ const double t49071 = Jmod(num(n3_27773), num(q2_27783)); truthy(t49071) ? Value(t49071) : Value(equal(q2_27783, Value(1.0))); });
}
// at19 103350
Value f3165(double q2_28484, double n3_28485, double id_28437) { 
return ({ const Value t50638 = global(NM(122), SITE(31915)); ({ const Value t50639[] = {made(SHAPE(6), {Value(n3_28485)}), Value(function(w3166, "", 2, {Value(n3_28485), Value(q2_28484), Value(id_28437)}, 2))}; invoke(t50638, NM(123), SITE(31916), t50639, uint32_t(2)); }); });
}
// windows3 104077
Value f3211(double a2_28927, double b_28928, double w_28929, double h4_28930, double cols3_28931, double rows6_28932, Value dark5_28933, double k0_28934, double i_28918, Value c2_28922, Value P15_28915, Value K2_28914, Value L5_28921) { Globals& G = *now_; 
Value q2_28935 = Value(object());
{ double e_28938 = 0.0;
for (; (e_28938 < rows6_28932); (e_28938 = (e_28938 + 1.0))) {
{ double k_28939 = 0.0;
for (; (k_28939 < cols3_28931); (k_28939 = (k_28939 + 1.0))) {
{
Value v_28940 = ({ const Value t51700[] = {Value(i_28918), Value(((e_28938 * 17.0) + k0_28934)), Value(k_28939)}; call(G.hash_268, undefined, t51700, uint32_t(3)); }); double key7_28941 = std::floor((num(v_28940) * 6.0));
(void)({ const Value t51704 = ({ const Value t51702 = q2_28935; const Value t51703 = Value(key7_28941); Value t51701 = element(t51702, t51703); if (!truthy(t51701)) { t51701 = Value(array()); put(t51702, t51703, t51701); } t51701; }); ({ const Value t51705[] = {listed({Value((a2_28927 + (((k_28939 + 0.16) * w_28929) / cols3_28931))), Value((b_28928 + (((e_28938 + 0.24) * h4_28930) / rows6_28932)))})}; invoke(t51704, NM(2), SITE(32456), t51705, uint32_t(1)); }); });
}
} }
} }
double ww_28936 = ((w_28929 / cols3_28931) * 0.68); double hh_28937 = ((h4_28930 / rows6_28932) * 0.56);
for (Keys t51706(q2_28935); t51706.next();) { Value key7_28942 = t51706.now();
{
(void)({ const Value t51707 = c2_28922; invoke(t51707, NM(119), SITE(32457), nullptr, uint32_t(0)); });
for (Walk t51708(element(q2_28935, key7_28942)); t51708.next();) { const Value t51709 = listOf(t51708.now()); Value x_28943 = element(t51709, 0.0); Value y_28944 = element(t51709, 1.0);
(void)({ const Value t51710 = c2_28922; ({ const Value t51711[] = {({ const Value t51712 = P15_28915; ({ const Value t51713[] = {x_28943}; invoke(t51712, NM(481), SITE(32458), t51713, uint32_t(1)); }); }), ({ const Value t51714 = P15_28915; ({ const Value t51715[] = {add(y_28944, Value(hh_28937))}; invoke(t51714, NM(485), SITE(32459), t51715, uint32_t(1)); }); }), Value((ww_28936 * num(get(P15_28915, NM(302), SITE(32460))))), Value((hh_28937 * num(get(P15_28915, NM(302), SITE(32461)))))}; invoke(t51710, NM(120), SITE(32462), t51711, uint32_t(4)); }); });
}
(void)({ const Value t51726 = ({ const Value t51716 = K2_28914; ({ const Value t51717[] = {({ const Value t51718 = K2_28914; ({ const Value t51719[] = {({ const Value t51720 = K2_28914; ({ const Value t51721[] = {({ const Value t51722 = L5_28921; ({ const Value t51723[] = {dark5_28933}; invoke(t51722, NM(193), SITE(32463), t51723, uint32_t(1)); }); }), get(L5_28921, NM(506), SITE(32464)), Value((0.18 + (0.05 * num(key7_28942))))}; invoke(t51720, NM(480), SITE(32465), t51721, uint32_t(3)); }); }), ((Jmod(num(key7_28942), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3273), Value((0.9 * num(({ const Value t51724 = L5_28921; ({ const Value t51725[] = {Value(((num(key7_28942) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28942))))}; invoke(t51724, NM(154), SITE(32466), t51725, uint32_t(2)); }); }))))}; invoke(t51718, NM(480), SITE(32467), t51719, uint32_t(3)); }); })}; invoke(t51716, NM(479), SITE(32468), t51717, uint32_t(1)); }); }); set(c2_28922, NM(27), t51726, SITE(32469)); t51726; });
(void)({ const Value t51727 = c2_28922; invoke(t51727, NM(204), SITE(32470), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hut6 105677
Value f3249(Value K2_29304, Value x_29305, Value y_29306, Value m3_29307, Value o_29308) { Globals& G = *now_; 
Value R6_29309 = get(get(({ const Value t52311 = get(K2_29304, NM(515), SITE(32816)); ({ const Value t52312[] = {get(o_29308, NM(481), SITE(32817))}; invoke(t52311, NM(455), SITE(32818), t52312, uint32_t(1)); }); }), NM(329), SITE(32819)), NM(1545), SITE(32820));
if (!truthy(R6_29309)) {
return ({ const Value t52313 = G.view4_3154; ({ const Value t52314[] = {K2_29304, x_29305, y_29306, m3_29307, o_29308}; invoke(t52313, NM(1545), SITE(32821), t52314, uint32_t(5)); }); });
}
const Value t52315 = o_29308; needObject(t52315); Value i_29310 = get(t52315, NM(532), SITE(32822)); Value n3_29311 = get(t52315, NM(126), SITE(32823)); Value z_29312 = get(t52315, NM(522), SITE(32824)); Value lit8_29313 = get(t52315, NM(66), SITE(32825)); Value P15_29314 = ({ const Value t52316[] = {K2_29304, x_29305, y_29306, m3_29307, ({ const Value t52317 = K2_29304; ({ const Value t52318[] = {({ const Value t52319 = K2_29304; ({ const Value t52320[] = {({ const Value t52321 = K2_29304; ({ const Value t52322[] = {get(get(K2_29304, NM(207), SITE(32826)), NM(104), SITE(32827)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52321, NM(480), SITE(32828), t52322, uint32_t(3)); }); }), get(get(K2_29304, NM(207), SITE(32829)), NM(506), SITE(32830)), ({ const Value t52323 = K2_29304; ({ const Value t52324[] = {z_29312}; invoke(t52323, NM(519), SITE(32831), t52324, uint32_t(1)); }); })}; invoke(t52319, NM(480), SITE(32832), t52320, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52325 = K2_29304; ({ const Value t52326[] = {z_29312}; invoke(t52325, NM(519), SITE(32833), t52326, uint32_t(1)); }); })))))}; invoke(t52317, NM(479), SITE(32834), t52318, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t52316, uint32_t(5)); }); Value mat5_29315 = Value(function(w3250, "mat5", 1, {K2_29304, z_29312}, 2)); Value r4_29316 = Value(function(w3251, "r4", 1, {i_29310, n3_29311}, 2));
(void)({ const double t52327 = 0.7; set(get(K2_29304, NM(186), SITE(32835)), NM(290), Value(t52327), SITE(32836)); t52327; });
(void)({ lit8_29313; undefined; });
if (equal(R6_29309, TX(2217))) {
(void)({ double t52328 = (13.0 + (5.0 * num(f3251(Value(1.0), i_29310, n3_29311)))); f3247(K2_29304, P15_29314, mat5_29315, r4_29316, t52328, double(i32((num(f3251(Value(2.0), i_29310, n3_29311)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29309, TX(1953))) {
{ Box* e_29319 = box(Value(0.0));
for (bool t52329 = false;; t52329 = true) { if (t52329) { e_29319 = box(e_29319->v); (e_29319->v = Value((num(e_29319->v) + 1.0)));
 } if (!({ Value t52330 = e_29319->v; less(t52330, Value((1.0 + double(i32((num(f3251(Value(3.0), i_29310, n3_29311)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29320 = ({ const Value t52331[] = {K2_29304, add(x_29305, Value(((num(e_29319->v) * 8.0) * num(m3_29307)))), y_29306, m3_29307, get(P15_29314, NM(190), SITE(32837))}; call(G.pen5_3196, undefined, t52331, uint32_t(5)); });
(void)({ Value t52333 = Value(function(w3252, "", 1, {r4_29316, Value(reinterpret_cast<uint64_t>(e_29319), 0), i_29310, n3_29311}, 2)); double t52334 = (5.0 + (3.0 * num(f3251(add(Value(4.0), e_29319->v), i_29310, n3_29311)))); double t52335 = (3.0 + (2.6 * num(f3251(add(Value(9.0), e_29319->v), i_29310, n3_29311)))); Value t52336 = ({ Value t52332 = G.MUD_3329; element(t52332, double(i32((num(f3251(Value(20.0), i_29310, n3_29311)) * 4.0)) | i32(0.0))); }); f3248(K2_29304, Q6_29320, mat5_29315, t52333, Value(t52334), Value(t52335), t52336, less(m3_29307, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52337[] = {K2_29304, P15_29314, mat5_29315, Value((num(i_29310) * 5.0)), made(SHAPE(536), {Value((-4.0)), Value((8.0 + (4.0 * num(f3251(Value(5.0), i_29310, n3_29311))))), ({ Value t52338 = G.LIME_3330; element(t52338, double(i32((num(f3251(Value(6.0), i_29310, n3_29311)) * 3.0)) | i32(0.0))); }), ({ Value t52339 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52339, double(i32((num(f3251(Value(7.0), i_29310, n3_29311)) * 3.0)) | i32(0.0))); }), lit8_29313, Value(less(f3251(Value(8.0), i_29310, n3_29311), Value(0.5), 0))})}; call(G.tinhouse_7691, undefined, t52337, uint32_t(5)); });
}
}
return undefined;
}
Value w3249(const Call& c) { (void)c;  return Value(f3249(c[0], c[1], c[2], c[3], c[4])); }
// r4 109951
Value f3300(double e_29801, Value world_29781, Value n3_29772, Box* i_29792) { Globals& G = *now_; 
return ({ const Value t53390[] = {get(world_29781, NM(516), SITE(33433)), Value(((1730.0 + e_29801) + (num(n3_29772) * 7.0))), i_29792->v}; call(G.hash_268, undefined, t53390, uint32_t(3)); });
}
// r4 118266
Value f3565(double n3_31779, Value Q6_31765, Value z_31766, Box* i_31772) { Globals& G = *now_; 
return ({ const Value t58108[] = {get(Q6_31765, NM(516), SITE(36192)), Value((7650.0 + n3_31779)), z_31766, i_31772->v}; call(G.hash_268, undefined, t58108, uint32_t(4)); });
}
// under6 118643
Value f3601(Value K2_32045, Value Q6_32046, Value far8_32047, Value z_32048, Value z2_32049, Value P15_32050) { Globals& G = *now_; 
{ double i_32051 = 0.0;
for (; ({ double t58762 = i_32051; less(Value(t58762), lengthOf(G.DZ_3742, SITE(36619)), 0); }); (i_32051 = (i_32051 + 1.0))) {
{
Value Z7_32052 = ({ Value t58763 = G.DZ_3742; element(t58763, i_32051); });
if (((less(Z7_32052, z_32048, 3) || less(Z7_32052, z2_32049, 0)) || less(Z7_32052, Value((num(far8_32047) - 90.0)), 1))) {
continue;
}
double u_32053 = (num(Z7_32052) / 1500.0);
(void)({ Value t58765 = add(Z7_32052, Value(24.0)); f3447(K2_32045, Q6_32046, t58765, ({ const Value t58764[] = {((Jmod(i_32051, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_32051, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_32050, undefined, t58764, uint32_t(1)); }), MISSING); });
if ((i_32051 == 4.0)) {
(void)f3605(K2_32045, Q6_32046, add(Z7_32052, Value(30.0)));
}
if (truthy(Jmod(i_32051, 2.0))) {
(void)f3454(K2_32045, Q6_32046, add(Z7_32052, Value(18.0)), 0.6);
}
if (less(Z7_32052, Value(200.0), 1)) {
(void)f3438(K2_32045, Q6_32046, Z7_32052, made(SHAPE(568), {Value((40.0 + (num(Z7_32052) * 0.02))), Value((0.82 - (0.3 * double((i_32051 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_32053)) + 40.0))}), Value(0.12)}));
} else {
(void)f3438(K2_32045, Q6_32046, Z7_32052, made(SHAPE(572), {(less(Z7_32052, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_32052, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58766 = (num(Z7_32052) - 10.0); f3553(K2_32045, Q6_32046, t58766, (less(Z7_32052, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_32051 == 5.0)) {
(void)f3455(K2_32045, Q6_32046, (num(Z7_32052) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// function 118715
Value w3617(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32105 = c.fn->held_()[0]; Box* X_32113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_32112 = c.fn->held_()[2];   
return ({ const Value t58894[] = {K2_32105, X_32113->v, Value(37.3), made(SHAPE(579), {({ const Value t58896 = ({ Value t58895 = made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58895, get(Q6_32112, NM(83), SITE(36739))); }); truthy(t58896) ? t58896 : G.WARM21_3646; })})}; call(G.lampPost_3732, undefined, t58894, uint32_t(4)); });
}
// r4 119203
Value f3657(double q3_32444, Value w_32417, Value e_32424, Box* i_32436) { Globals& G = *now_; 
return ({ const Value t59423[] = {get(w_32417, NM(516), SITE(37096)), Value((7995.0 + q3_32444)), ({ double t59424 = (num(get(e_32424, NM(126), SITE(37097))) * 64.0); add(Value(t59424), i_32436->v); })}; call(G.hash_268, undefined, t59423, uint32_t(3)); });
}
// there2 122848
Value f3802(double i_33548, double q2_33549, double a2_33499, double b_33500, Value TH2_33508, Value all6_33507, Value sd_33497, Value n3_33479, Value top3_33505) { Globals& G = *now_; 
Value o_33550 = ({ const Value t61921[] = {Value((i_33548 - a2_33499)), Value(0.0), Value((b_33500 - a2_33499))}; call(G.clamp4_264, undefined, t61921, uint32_t(3)); }); double at19_33551 = ((((q2_33549 * ((b_33500 - a2_33499) + 3.0)) + i_33548) - a2_33499) + 1.0);
if (({ Value t61922 = element(TH2_33508, at19_33551); !equal(t61922, ({ 0.0; undefined; })); })) {
return element(TH2_33508, at19_33551);
}
Value D11_33552 = element(all6_33507, o_33550); Value way4_33553 = (((i_33548 < a2_33499) || (i_33548 > b_33500)) ? ({ const Value t61923[] = {sd_33497, add(Value(3587.0), n3_33479), Value(((i_33548 * 0.09) + (q2_33549 * 1.3)))}; call(G.noise_269, undefined, t61923, uint32_t(3)); }) : ({ const Value t61925 = get(D11_33552, NM(762), SITE(38563)); const Value t61926 = Value(q2_33549); Value t61924 = element(t61925, t61926); if (t61924.none()) { t61924 = ({ const Value t61927[] = {sd_33497, add(Value(3587.0), n3_33479), Value(((i_33548 * 0.09) + (q2_33549 * 1.3)))}; call(G.noise_269, undefined, t61927, uint32_t(3)); }); put(t61925, t61926, t61924); } t61924; }));
return Value(({ const double t61934 = ({ double t61933 = ({ Value t61929 = element(top3_33505, o_33550); Jmin(num(t61929), num(element(top3_33505, ({ const Value t61928[] = {add(o_33550, Value(Jround((11.0 * num(way4_33553))))), Value(0.0), Value((b_33500 - a2_33499))}; call(G.clamp4_264, undefined, t61928, uint32_t(3)); })))); }); (t61933 * (truthy(q2_33549) ? 1.0 : ({ double t61932 = (0.55 + (0.45 * num(({ const Value t61930 = element(top3_33505, Jmax(0.0, (num(o_33550) - 2.0))); truthy(t61930) ? t61930 : Value(0.0); })))); Jmin(Jmin(1.0, t61932), (0.55 + (0.45 * num(({ const Value t61931 = element(top3_33505, Jmin((b_33500 - a2_33499), num(add(o_33550, Value(2.0))))); truthy(t61931) ? t61931 : Value(0.0); }))))); }))); }); put(TH2_33508, Value(at19_33551), Value(t61934)); t61934; }));
}
// free4 124061
Value f3914(double p_34402, Value q2_34403, Value K2_34383) { Globals& G = *now_; 
return ({ const Value t64003 = ({ const Value t64000 = ({ const Value t63993 = listed({TX(2110), TX(776), TX(2393), TX(2394), TX(2395), TX(2105)}); ({ const Value t63994[] = {({ Value t63996; t63996 = ({ const Value t63998 = ({ const Value t63997[] = {K2_34383, Value(p_34402)}; call(G.lookAt2_3983, undefined, t63997, uint32_t(2)); }); if (t63998.none()) goto L63995; get(t63998, NM(256), SITE(39574)); }); L63995: t63996; })}; invoke(t63993, NM(443), SITE(39575), t63994, uint32_t(1)); }); }); !truthy(t64000) ? t64000 : ({ const Value t63999[] = {K2_34383, q2_34403}; call(G.lookAt2_3983, undefined, t63999, uint32_t(2)); }); }); !truthy(t64003) ? t64003 : Value(!truthy(({ const Value t64001 = get(K2_34383, NM(450), SITE(39576)); ({ const Value t64002[] = {Value(function(w3915, "", 1, {Value(p_34402), q2_34403}, 2))}; invoke(t64001, NM(73), SITE(39577), t64002, uint32_t(1)); }); }))); });
}
// function 125147
Value w4003(const Call& c) { (void)c;   const Value a2_35090 = c.fn->held_()[0];  Value e_35094 = c[0]; 
return listed({listed({add(a2_35090, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_35094)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_35090, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_35094)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 130077
Value w4148(const Call& c) { (void)c;   const Value o_36249 = c.fn->held_()[0];   
return get(o_36249, NM(699), SITE(41800));
}
// N36 130254
Value f4212(double k_36453, double x_36454, Value sd_36415) { Globals& G = *now_; 
return ({ const Value t68478[] = {sd_36415, Value(k_36453), Value(x_36454)}; call(G.noise_269, undefined, t68478, uint32_t(3)); });
}
// function 130650
Value w4277(const Call& c) { (void)c;   const Value u_37032 = c.fn->held_()[0];  Value e_37039 = c[0]; 
return Value(less(u_37032, element(e_37039, 1.0), 0));
}
// r4 130661
Value f4280(Value e_37067, Value b_37050, Box* j_37052, Value bank7_37054, Box* m3_37055, Value side8_37051) { Globals& G = *now_; 
return ({ const Value t69395[] = {Value(double(i32(num(get(b_37050, NM(103), SITE(42849)))) | i32(0.0))), add(Value(1800.0), e_37067), ({ Value t69396 = add(Value((num(j_37052->v) * 8.0)), bank7_37054); add(t69396, Value((2.0 * num(m3_37055->v)))); }), side8_37051}; call(G.hash_268, undefined, t69395, uint32_t(4)); });
}
// shuto 130993
Value f4334(Value sc_37473, Value L5_37474, Value at19_37475, Value out10_37476) { Globals& G = *now_; 
Value w_37477 = get(sc_37473, NM(4), SITE(43310)); Value S03_37478 = get(out10_37476, NM(103), SITE(43311)); Value S110_37479 = add(S03_37478, get(out10_37476, NM(85), SITE(43312))); Value list5_37480 = get(out10_37476, NM(100), SITE(43313)); Value all6_37481 = f796(w_37477, S03_37478, S110_37479, list5_37480);
if ((!truthy(lengthOf(all6_37481, SITE(43314))) && !truthy(({ const Value t70057 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70058[] = {Value(function(w4335, "", 1, {w_37477, S03_37478, list5_37480, S110_37479}, 2))}; invoke(t70057, NM(73), SITE(43315), t70058, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37483 = construct(global(NM(653), SITE(43316)), nullptr, uint32_t(0));
{ Box* a2_37490 = box(S03_37478);
for (bool t70059 = false;; t70059 = true) { if (t70059) { a2_37490 = box(a2_37490->v); (void)(a2_37490->v = add(a2_37490->v, Value(10.0)));
 } if (!({ Value t70060 = a2_37490->v; less(t70060, Value((num(S110_37479) - 0.01)), 0); })) break;
{
Value b_37491 = add(a2_37490->v, Value(10.0)); Value has10_37492 = ({ const Value t70061 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70062[] = {Value(function(w4338, "", 1, {w_37477, Value(reinterpret_cast<uint64_t>(a2_37490), 0), list5_37480}, 2))}; invoke(t70061, NM(70), SITE(43317), t70062, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37492, SITE(43318)))) {
continue;
}
Value A3_37493 = f4337(a2_37490->v, C7_37483, sc_37473, out10_37476); Value B14_37494 = f4337(b_37491, C7_37483, sc_37473, out10_37476); Value up6_37495 = ({ const Value t70063[] = {w_37477, add(a2_37490->v, Value(5.0))}; call(G.noiseAt_1472, undefined, t70063, uint32_t(2)); }); Value pane10_37496 = ({ const Value t70065 = up6_37495; !truthy(t70065) ? t70065 : ({ const Value t70064[] = {w_37477, a2_37490->v}; call(G.clearWall_1473, undefined, t70064, uint32_t(2)); }); });
for (Walk t70066(has10_37492); t70066.next();) { Value side8_37498 = t70066.now();
{

(void)f4339((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t70067[] = {G.CONCRETE3_4283, Value(0.62)}; call(G.sh_4289, undefined, t70067, uint32_t(2)); }), at19_37475, side8_37498, L5_37474, A3_37493, B14_37494);
(void)f4339(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4283, at19_37475, side8_37498, L5_37474, A3_37493, B14_37494);
(void)({ Value t70069 = get(G.WALL_1463, NM(227), SITE(43319)); f4339((-0.03), Value(0.93), (-0.03), t70069, ({ const Value t70068[] = {G.CONCRETE3_4283, Value(0.86)}; call(G.sh_4289, undefined, t70068, uint32_t(2)); }), at19_37475, side8_37498, L5_37474, A3_37493, B14_37494); });
(void)({ Value t70071 = get(G.WALL_1463, NM(227), SITE(43320)); Value t70072 = get(G.WALL_1463, NM(227), SITE(43321)); f4339((-0.03), t70071, 0.3, t70072, ({ const Value t70070[] = {G.CONCRETE3_4283, Value(1.05)}; call(G.sh_4289, undefined, t70070, uint32_t(2)); }), at19_37475, side8_37498, L5_37474, A3_37493, B14_37494); });
(void)({ Value t70074 = get(G.WALL_1463, NM(227), SITE(43322)); f4339(0.3, Value((-1.2)), 0.3, t70074, ({ const Value t70073[] = {G.CONCRETE3_4283, Value(0.8)}; call(G.sh_4289, undefined, t70073, uint32_t(2)); }), at19_37475, side8_37498, L5_37474, A3_37493, B14_37494); });
if (truthy(({ const bool t70075 = less(side8_37498, Value(0.0), 0); !t70075 ? Value(t70075) : up6_37495; }))) {
{
(void)({ Value t70076 = get(G.WALL_1463, NM(227), SITE(43323)); Value t70077 = get(G.WALL_1463, NM(1423), SITE(43324)); f4339(0.1, t70076, 0.1, t70077, (truthy(pane10_37496) ? G.CLEAR4_4285 : G.PANEL3_4284), at19_37475, side8_37498, L5_37474, A3_37493, B14_37494); });
if (!truthy(pane10_37496)) {
(void)f4339(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t70078[] = {G.PANEL3_4284, Value(0.84)}; call(G.sh_4289, undefined, t70078, uint32_t(2)); }), at19_37475, side8_37498, L5_37474, A3_37493, B14_37494);
}
(void)({ double t70079 = (num(get(G.WALL_1463, NM(1423), SITE(43325))) - 0.1); Value t70080 = add(get(G.WALL_1463, NM(1423), SITE(43326)), Value(0.1)); f4339(0.06, Value(t70079), 0.06, t70080, G.RAIL_4287, at19_37475, side8_37498, L5_37474, A3_37493, B14_37494); });
(void)({ const Value t70081 = sc_37473; ({ const Value t70082[] = {L5_37474, A3_37493, at19_37475, Value((num(side8_37498) * num(add(({ Value t70083 = f4336(A3_37493, side8_37498); add(t70083, get(G.WALL_1463, NM(442), SITE(43327))); }), Value(0.1))))), Value(0.12), Value(({ Value t70084 = get(G.WALL_1463, NM(1423), SITE(43328)); (num(t70084) - num(get(G.WALL_1463, NM(227), SITE(43329)))); })), Value(0.16), G.STEEL6_4286, get(G.WALL_1463, NM(227), SITE(43330))}; invoke(t70081, NM(766), SITE(43331), t70082, uint32_t(9)); }); });
}
}
for (Walk t70085((truthy(Jmod(num(a2_37490->v), 40.0)) ? listed({add(a2_37490->v, Value(2.0))}) : listed({add(a2_37490->v, Value(2.0)), add(a2_37490->v, Value(8.0))}))); t70085.next();) { Value X_37509 = t70085.now();
{
Value p_37510 = (equal(X_37509, a2_37490->v) ? A3_37493 : ({ const Value t70086 = sc_37473; ({ const Value t70087[] = {X_37509, out10_37476}; invoke(t70086, NM(178), SITE(43332), t70087, uint32_t(2)); }); })); double o_37511 = (num(side8_37498) * (num(({ Value t70088 = f4336(p_37510, side8_37498); add(t70088, get(G.WALL_1463, NM(442), SITE(43333))); })) - 0.05));
(void)({ const Value t70089 = get(out10_37476, NM(1098), SITE(43334)); ({ const Value t70090[] = {made(SHAPE(673), {({ const Value t70091[] = {p_37510, Value(o_37511), add(get(p_37510, NM(552), SITE(43335)), Value(0.8))}; call(at19_37475, undefined, t70091, uint32_t(3)); }), Value(0.12), G.LENS2_4288})}; invoke(t70089, NM(2), SITE(43336), t70090, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t70092(all6_37481); t70092.next();) { Value m3_37512 = t70092.now();
{
Value p_37513 = f4337(get(m3_37512, NM(103), SITE(43337)), C7_37483, sc_37473, out10_37476); Value d_37514 = get(m3_37512, NM(271), SITE(43338)); double o_37515 = (num(d_37514) * num(({ Value t70093 = f4336(p_37513, d_37514); add(t70093, get(G.MAST_1462, NM(442), SITE(43339))); }))); Value q2_37516 = get(G.WALL_1463, NM(227), SITE(43340));
(void)({ const Value t70094 = sc_37473; ({ const Value t70095[] = {L5_37474, p_37513, at19_37475, Value(o_37515), Value(0.2), Value((num(get(G.MAST_1462, NM(227), SITE(43341))) - num(q2_37516))), Value(0.2), G.STEEL6_4286, q2_37516}; invoke(t70094, NM(766), SITE(43342), t70095, uint32_t(9)); }); });
(void)({ const Value t70096 = sc_37473; ({ const Value t70097[] = {L5_37474, p_37513, at19_37475, Value((o_37515 - (num(d_37514) * (num(get(G.MAST_1462, NM(270), SITE(43343))) / 2.0)))), get(G.MAST_1462, NM(270), SITE(43344)), Value(0.1), Value(0.12), G.STEEL6_4286, Value((num(get(G.MAST_1462, NM(227), SITE(43345))) - 0.06))}; invoke(t70096, NM(766), SITE(43346), t70097, uint32_t(9)); }); });
(void)({ const Value t70098 = sc_37473; ({ const Value t70099[] = {L5_37474, p_37513, at19_37475, Value((o_37515 - (num(d_37514) * num(get(G.MAST_1462, NM(270), SITE(43347)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1462, NM(227), SITE(43348))) - 0.1))}; invoke(t70098, NM(766), SITE(43349), t70099, uint32_t(9)); }); });
(void)({ const Value t70100 = get(out10_37476, NM(197), SITE(43350)); ({ const Value t70101[] = {made(SHAPE(674), {({ const Value t70102[] = {p_37513, Value((o_37515 - (num(d_37514) * num(get(G.MAST_1462, NM(270), SITE(43351)))))), Value((num(({ Value t70103 = get(p_37513, NM(552), SITE(43352)); add(t70103, get(G.MAST_1462, NM(227), SITE(43353))); })) - 0.2))}; call(at19_37475, undefined, t70102, uint32_t(3)); }), Value((truthy(get(m3_37512, NM(559), SITE(43354))) ? 2.6 : 3.0)), ({ Value t70104 = G.GLOW_4291; element(t70104, num(get(m3_37512, NM(559), SITE(43355)))); }), Value(0.8), Value(1.0), ({ const Value t70105[] = {p_37513, Value((o_37515 - (num(d_37514) * num(add(get(G.MAST_1462, NM(270), SITE(43356)), Value(1.4)))))), add(get(p_37513, NM(552), SITE(43357)), Value(0.05))}; call(at19_37475, undefined, t70105, uint32_t(3)); })})}; invoke(t70100, NM(2), SITE(43358), t70101, uint32_t(1)); }); });
}
}
return undefined;
}
// f3 132252
Value f4389(double t2_37967, Value yy_37968, Value hh_37969, Value a2_37948, Value b_37949, Value side8_37933, Value out10_37822) { 
return ({ Value t70872 = f4386(a2_37948, Value(Jmin(num(yy_37968), num(hh_37969))), MISSING, side8_37933, out10_37822); f4387(t70872, f4386(b_37949, Value(Jmin(num(yy_37968), num(hh_37969))), MISSING, side8_37933, out10_37822), t2_37967); });
}
// crane2 134763
Value f4449(Value K2_38495, Value X_38496, double d_38497) { Globals& G = *now_; 
Value c2_38498 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38499 = ({ const Value t71701[] = {c2_38498, Value(0.84)}; call(G.dim10_4389, undefined, t71701, uint32_t(2)); });
for (Walk t71702(listed({Value(0.0), Value(16.0)})); t71702.next();) { Value e_38500 = t71702.now();
{
(void)({ const Value t71703 = K2_38495; ({ const Value t71704[] = {add(X_38496, e_38500), add(add(X_38496, e_38500), Value(1.2)), Value(d_38497), Value((d_38497 + 1.2)), Value(0.0), Value(30.0), c2_38498}; invoke(t71703, NM(488), SITE(44174), t71704, uint32_t(7)); }); });
(void)({ const Value t71705 = K2_38495; ({ const Value t71706[] = {add(X_38496, e_38500), add(add(X_38496, e_38500), Value(1.2)), Value((d_38497 + 16.0)), Value((d_38497 + 17.2)), Value(0.0), Value(30.0), c22_38499}; invoke(t71705, NM(488), SITE(44175), t71706, uint32_t(7)); }); });
(void)({ const Value t71707 = K2_38495; ({ const Value t71708[] = {Value((num(add(X_38496, e_38500)) - 0.4)), add(add(X_38496, e_38500), Value(1.6)), Value((d_38497 - 0.6)), Value((d_38497 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4390, NM(65), SITE(44176))}; invoke(t71707, NM(488), SITE(44177), t71708, uint32_t(7)); }); });
}
}
(void)({ const Value t71709 = K2_38495; ({ const Value t71710[] = {X_38496, add(X_38496, Value(17.2)), Value(10.0), Value(11.4), Value(d_38497), c2_38498}; invoke(t71709, NM(568), SITE(44178), t71710, uint32_t(6)); }); });
(void)({ const Value t71711 = K2_38495; ({ const Value t71712[] = {X_38496, add(X_38496, Value(17.2)), Value(28.6), Value(30.4), Value(d_38497), c2_38498}; invoke(t71711, NM(568), SITE(44179), t71712, uint32_t(6)); }); });
(void)({ const Value t71713 = K2_38495; ({ const Value t71714[] = {add(X_38496, Value(1.2)), Value(11.4), Value((d_38497 + 0.1)), add(X_38496, Value(16.0)), Value(28.0), Value((d_38497 + 0.1)), Value(0.5), c22_38499}; invoke(t71713, NM(146), SITE(44180), t71714, uint32_t(8)); }); });
(void)({ const Value t71715 = K2_38495; ({ const Value t71716[] = {add(X_38496, Value(6.6)), add(X_38496, Value(8.0)), Value((d_38497 - 6.0)), Value((d_38497 + 34.0)), Value(30.4), Value(32.0), c2_38498}; invoke(t71715, NM(488), SITE(44181), t71716, uint32_t(7)); }); });
(void)({ const Value t71717 = K2_38495; ({ const Value t71718[] = {add(X_38496, Value(9.2)), add(X_38496, Value(10.6)), Value((d_38497 - 6.0)), Value((d_38497 + 34.0)), Value(30.4), Value(32.0), c2_38498}; invoke(t71717, NM(488), SITE(44182), t71718, uint32_t(7)); }); });
(void)({ const Value t71719 = K2_38495; ({ const Value t71720[] = {add(X_38496, Value(7.0)), Value(32.0), Value(d_38497), add(X_38496, Value(8.4)), Value(42.0), Value((d_38497 + 8.0)), Value(0.5), c22_38499}; invoke(t71719, NM(146), SITE(44183), t71720, uint32_t(8)); }); });
(void)({ const Value t71721 = K2_38495; ({ const Value t71722[] = {add(X_38496, Value(6.8)), add(X_38496, Value(10.4)), Value((d_38497 + 2.0)), Value((d_38497 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4390, NM(559), SITE(44184))}; invoke(t71721, NM(488), SITE(44185), t71722, uint32_t(7)); }); });
(void)({ const Value t71723 = K2_38495; ({ const Value t71724[] = {add(X_38496, Value(7.2)), add(X_38496, Value(10.0)), Value(27.6), Value(28.8), Value((d_38497 + 1.96)), get(G.C2_4390, NM(228), SITE(44186))}; invoke(t71723, NM(568), SITE(44187), t71724, uint32_t(6)); }); });
(void)({ const Value t71725 = K2_38495; ({ const Value t71726[] = {add(X_38496, Value(8.0)), add(X_38496, Value(8.4)), Value(41.6), Value(42.0), Value((d_38497 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71725, NM(568), SITE(44188), t71726, uint32_t(7)); }); });
{ double i_38501 = 0.0;
for (; (i_38501 < 3.0); (i_38501 = (i_38501 + 1.0))) {
(void)({ const Value t71728 = K2_38495; ({ const Value t71729[] = {add(X_38496, Value(2.4)), Value((d_38497 + 3.0)), Value((i_38501 * 2.6)), ({ const Value t71730 = K2_38495; ({ const Value t71731[] = {G.BOXES2_4392}; invoke(t71730, NM(1137), SITE(44189), t71731, uint32_t(1)); }); })}; invoke(t71728, NM(1849), SITE(44190), t71729, uint32_t(4)); }); });
} }
return undefined;
}
// function 134966
Value w4483(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38581 = c.fn->held_()[0]; const Value X_38713 = c.fn->held_()[1];  Value k_38716 = c[0]; 
return ({ Value t72029 = element(lime_38581, k_38716); add(t72029, Value(({ double t72028 = ((140.0 - num(element(lime_38581, k_38716))) * 0.5); (t72028 * num(({ const Value t72027[] = {Value((num(X_38713) / 90.0))}; call(G.clamp4_264, undefined, t72027, uint32_t(1)); }))); }))); });
}
// function 134976
Value w4485(const Call& c) { (void)c;     Value p_38727 = c[0]; Value q3_38728 = c[1]; 
return Value(({ Value t72031 = get(p_38727, NM(522), SITE(44241)); (num(t72031) - num(get(q3_38728, NM(522), SITE(44242)))); }));
}
// function 137922
Value w4624(const Call& c) { (void)c;     Value q2_39739 = c[0]; 
return element(q2_39739, 0.0);
}
// roof6 137930
Value w4627(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39728 = c.fn->held_()[0]; const Value c1_39729 = c.fn->held_()[1]; const Value s2_39744 = c.fn->held_()[2]; Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39755 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39725 = c.fn->held_()[6]; Box* over25_39762 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39727 = c.fn->held_()[8]; const Value card5_39723 = c.fn->held_()[9]; Box* ex_39751 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39752 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39734 = c.fn->held_()[12]; const Value V5_39726 = c.fn->held_()[13]; Box* at19_39750 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39722 = c.fn->held_()[15];  Value r5_39765 = c[0]; Value wall6_39766 = c[1]; 
if (equal(get(r5_39765, NM(83), SITE(45808)), TX(143))) {
return undefined;
}
Value rp_39767 = (({ Value t74060 = get(r5_39765, NM(158), SITE(45811)); !equal(t74060, ({ 0.0; undefined; })); }) ? get(r5_39765, NM(124), SITE(45809)) : f4622(get(r5_39765, NM(124), SITE(45810)), cut3_39727, c0_39728, c1_39729));
if (!truthy(rp_39767)) {
return undefined;
}
double X0_39768 = Jmax(num(get(r5_39765, NM(321), SITE(45812))), num(c0_39728)); double X1_39769 = Jmin(num(get(r5_39765, NM(322), SITE(45813))), num(c1_39729)); bool hill2_39770 = ({ Value t74061 = get(r5_39765, NM(158), SITE(45814)); !equal(t74061, ({ 0.0; undefined; })); }); Value o_39771 = (hill2_39770 ? Value(0.0) : ({ const Value t74062[] = {Value((({ Value t74063 = get(r5_39765, NM(4), SITE(45815)); (num(t74063) - num(get(s2_39744, NM(4), SITE(45816)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t74062, uint32_t(3)); })); Value rise_39772 = get(r5_39765, NM(140), SITE(45817)); Value back6_39773 = ({ const Value t74065 = get(r5_39765, NM(158), SITE(45818)); !t74065.none() ? t74065 : Value(({ Value t74064 = add(Value((num(D11_39757->v) / 2.0)), o_39771); Jmin(num(t74064), ((1.2 * num(get(r5_39765, NM(140), SITE(45819)))) + 0.3)); })); }); Value rear2_39774 = (hill2_39770 ? back6_39773 : Value((num(add(D11_39757->v, Value((2.0 * num(o_39771))))) - num(back6_39773)))); Value bf_39775 = Value(function(w4628, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), o_39771, r5_39765, rise_39772, back6_39773}, 2)); Value bb_39776 = Value(function(w4629, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), o_39771, r5_39765, rise_39772, rear2_39774}, 2)); double g_39777 = Jhypot(num(rise_39772), num(back6_39773)); Value rc2_39778 = (hill2_39770 ? col_39755->v : ({ const Value t74070 = f4658(r5_39765, card5_39723, tone3_39725); truthy(t74070) ? t74070 : ({ const Value t74066 = tone3_39725; ({ const Value t74067[] = {Value((num(({ Value t74068 = get(r5_39765, NM(321), SITE(45820)); add(t74068, get(r5_39765, NM(322), SITE(45821))); })) / 2.0)), ({ Value t74069 = get(r5_39765, NM(368), SITE(45822)); add(t74069, Value((0.3 * num(get(r5_39765, NM(140), SITE(45823)))))); })}; invoke(t74066, NM(1137), SITE(45824), t74067, uint32_t(2)); }); }); })); Value C7_39779 = ({ const Value t74071 = get(tone3_39725, NM(486), SITE(45825)); truthy(t74071) ? t74071 : rc2_39778; }); Value uv_39780 = Value(function(w4630, "uv", 2, {r5_39765, Value(g_39777), rise_39772}, 2));
(void)({ const double t74072 = 0.0; set(over25_39762->v, NM(82), Value(t74072), SITE(45826)); t74072; });
(void)({ const double t74073 = 0.0; set(over25_39762->v, NM(1082), Value(t74073), SITE(45827)); t74073; });
(void)({ Value t74077 = ({ double t74074 = (num(back6_39773) / g_39777); f4656(Value(0.0), t74074, ((-num(rise_39772)) / g_39777), ex_39751, eb_39752); }); f4661(rp_39767, bf_39775, t74077, (hill2_39770 ? ({ const Value t74075 = get(s2_39744, NM(186), SITE(45828)); truthy(t74075) ? t74075 : rc2_39778; }) : ({ const Value t74076 = get(r5_39765, NM(186), SITE(45829)); truthy(t74076) ? t74076 : rc2_39778; })), U2_39734, over25_39762, s2_39744, f3_39722, V5_39726, at19_39750); });
for (Walk t74078(({ const Value t74079[] = {rp_39767}; call(G.pieces2_4527, undefined, t74079, uint32_t(1)); })); t74078.next();) { Value q2_39788 = t74078.now();
(void)({ Value t74083 = ({ const Value t74080 = q2_39788; ({ const Value t74081[] = {Value(function(w4631, "", 1, {bb_39776, Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), o_39771, r5_39765, rise_39772, rear2_39774}, 2))}; invoke(t74080, NM(16), SITE(45830), t74081, uint32_t(1)); }); }); double t74084 = G.ROOF6_4536; f4659(t74083, t74084, C7_39779, ({ double t74082 = (num(back6_39773) / g_39777); f4656(Value(0.0), t74082, (num(rise_39772) / g_39777), ex_39751, eb_39752); }), uv_39780, undefined, V5_39726, at19_39750); });
}
Value tp_39781 = ({ const Value t74085[] = {get(r5_39765, NM(124), SITE(45831)), Value((num(get(r5_39765, NM(369), SITE(45832))) - 0.02))}; call(G.span5_4509, undefined, t74085, uint32_t(2)); });
if (truthy(({ const bool t74086 = (hill2_39770 && less(back6_39773, Value(((num(D11_39757->v) / 2.0) - 0.1)), 0)); !t74086 ? Value(t74086) : tp_39781; }))) {
(void)({ Value t74089 = listed({listed({element(tp_39781, 0.0), get(r5_39765, NM(369), SITE(45833)), add(B14_39756->v, back6_39773)}), listed({element(tp_39781, 1.0), get(r5_39765, NM(369), SITE(45834)), add(B14_39756->v, back6_39773)}), listed({element(tp_39781, 1.0), get(r5_39765, NM(369), SITE(45835)), Value((num(add(B14_39756->v, D11_39757->v)) - num(back6_39773)))}), listed({element(tp_39781, 0.0), get(r5_39765, NM(369), SITE(45836)), Value((num(add(B14_39756->v, D11_39757->v)) - num(back6_39773)))})}); double t74090 = G.PLAIN6_4537; Value t74091 = ({ const Value t74088 = get(tone3_39725, NM(486), SITE(45837)); truthy(t74088) ? t74088 : ({ const Value t74087[] = {col_39755->v, Value(1.05)}; call(G.dark4_4540, undefined, t74087, uint32_t(2)); }); }); f4659(t74089, t74090, t74091, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39726, at19_39750); });
}
if (!hill2_39770) {
(void)({ Value t74093 = listed({listed({Value(X0_39768), get(r5_39765, NM(368), SITE(45838)), Value((num(B14_39756->v) - num(o_39771)))}), listed({Value(X1_39769), get(r5_39765, NM(368), SITE(45839)), Value((num(B14_39756->v) - num(o_39771)))}), listed({Value(X1_39769), get(r5_39765, NM(368), SITE(45840)), add(add(B14_39756->v, D11_39757->v), o_39771)}), listed({Value(X0_39768), get(r5_39765, NM(368), SITE(45841)), add(add(B14_39756->v, D11_39757->v), o_39771)})}); double t74094 = G.PLAIN6_4537; Value t74095 = ({ const Value t74092[] = {col_39755->v, Value(0.42)}; call(G.dark4_4540, undefined, t74092, uint32_t(2)); }); f4659(t74093, t74094, t74095, f4656(Value(0.0), (-1.0), 0.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
Value ys_39782 = ({ const Value t74102 = ({ const Value t74100 = ({ Arr* t74096 = array(1); spread(t74096, ({ const Value t74097[] = {({ const Value t74098 = get(r5_39765, NM(124), SITE(45842)); ({ const Value t74099[] = {Value(function(w4632, "", 1, {}, 2))}; invoke(t74098, NM(16), SITE(45843), t74099, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45844)), t74097, uint32_t(1)); })); Value{t74096}; }); ({ const Value t74101[] = {Value(function(w4633, "", 2, {}, 2))}; invoke(t74100, NM(78), SITE(45845), t74101, uint32_t(1)); }); }); ({ const Value t74103[] = {Value(function(w4634, "", 3, {}, 2))}; invoke(t74102, NM(70), SITE(45846), t74103, uint32_t(1)); }); });
if (less(lengthOf(ys_39782, SITE(45847)), Value(2.0), 0)) {
return undefined;
}
Value lv_39783 = ({ const Value t74104 = ys_39782; ({ const Value t74105[] = {Value(function(w4635, "", 2, {r5_39765, ys_39782}, 2))}; invoke(t74104, NM(16), SITE(45848), t74105, uint32_t(1)); }); });
for (Walk t74106(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t74106.next();) { const Value t74107 = listOf(t74106.now()); Value i_39798 = element(t74107, 0.0); Value sx_39799 = element(t74107, 1.0);
{
if ((truthy(i_39798) ? less(get(r5_39765, NM(322), SITE(45849)), c1_39729, 1) : less(get(r5_39765, NM(321), SITE(45850)), c0_39728, 0))) {
continue;
}
Value hip_39800 = ({ const bool t74109 = hill2_39770; t74109 ? Value(t74109) : ({ const Value t74108[] = {r5_39765, i_39798}; call(G.hips_4541, undefined, t74108, uint32_t(2)); }); });
{ double k_39801 = 0.0;
for (; ({ double t74111 = (k_39801 + 1.0); less(Value(t74111), lengthOf(lv_39783, SITE(45851)), 0); }); (k_39801 = (k_39801 + 1.0))) {
{
const Value t74112 = listOf(element(lv_39783, k_39801)); Value ya_39802 = element(t74112, 0.0); Value a2_39803 = element(t74112, 1.0); const Value t74113 = listOf(element(lv_39783, (k_39801 + 1.0))); Value yb_39804 = element(t74113, 0.0); Value b_39805 = element(t74113, 1.0); Value q2_39806 = listed({listed({element(a2_39803, i_39798), ya_39802, Value(f4628(ya_39802, B14_39756, o_39771, r5_39765, rise_39772, back6_39773))}), listed({element(a2_39803, i_39798), ya_39802, Value(f4629(ya_39802, B14_39756, D11_39757, o_39771, r5_39765, rise_39772, rear2_39774))}), listed({element(b_39805, i_39798), yb_39804, Value(f4629(yb_39804, B14_39756, D11_39757, o_39771, r5_39765, rise_39772, rear2_39774))}), listed({element(b_39805, i_39798), yb_39804, Value(f4628(yb_39804, B14_39756, o_39771, r5_39765, rise_39772, back6_39773))})});
if (truthy(hip_39800)) {
{
double h4_39807 = (num(yb_39804) - num(ya_39802)); double d_39808 = (num(sx_39799) * ({ Value t74114 = element(a2_39803, i_39798); (num(t74114) - num(element(b_39805, i_39798))); })); double e_39809 = ({ const double t74115 = Jhypot(h4_39807, d_39808); truthy(t74115) ? t74115 : 1.0; });
(void)({ double t74116 = G.ROOF6_4536; Value t74117 = f4656(Value(((num(sx_39799) * h4_39807) / e_39809)), (d_39808 / e_39809), 0.0, ex_39751, eb_39752); f4659(q2_39806, t74116, C7_39779, t74117, Value(function(w4636, "", 3, {r5_39765, Value(g_39777), rise_39772}, 2)), undefined, V5_39726, at19_39750); });
}
} else {
for (Walk t74118(listed({bf_39775, bb_39776})); t74118.next();) { Value t_39813 = t74118.now();
(void)({ Value t74124 = listed({listed({element(a2_39803, i_39798), Value((num(ya_39802) - 0.24)), ({ const Value t74119[] = {ya_39802}; call(t_39813, undefined, t74119, uint32_t(1)); })}), listed({element(a2_39803, i_39798), ya_39802, ({ const Value t74120[] = {ya_39802}; call(t_39813, undefined, t74120, uint32_t(1)); })}), listed({element(b_39805, i_39798), yb_39804, ({ const Value t74121[] = {yb_39804}; call(t_39813, undefined, t74121, uint32_t(1)); })}), listed({element(b_39805, i_39798), Value((num(yb_39804) - 0.24)), ({ const Value t74122[] = {yb_39804}; call(t_39813, undefined, t74122, uint32_t(1)); })})}); double t74125 = G.PLAIN6_4537; Value t74126 = ({ const Value t74123[] = {rc2_39778, Value(0.78)}; call(G.dark4_4540, undefined, t74123, uint32_t(2)); }); f4659(t74124, t74125, t74126, f4656(sx_39799, 0.0, 0.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
}
}
} }
if (!truthy(hip_39800)) {
{
Value x_39814 = element(({ const Value t74128 = ({ const Value t74127[] = {get(s2_39744, NM(124), SITE(45852)), Value((num(get(s2_39744, NM(369), SITE(45853))) - 0.06))}; call(G.span5_4509, undefined, t74127, uint32_t(2)); }); truthy(t74128) ? t74128 : listed({get(s2_39744, NM(321), SITE(45854)), get(s2_39744, NM(322), SITE(45855))}); }), i_39798); double e_39815 = ({ Value t74129 = get(r5_39765, NM(368), SITE(45856)); Jmin(num(t74129), num(get(s2_39744, NM(369), SITE(45857)))); });
(void)({ const Value t74130[] = {listed({listed({x_39814, Value(e_39815), B14_39756->v}), listed({x_39814, Value(e_39815), add(B14_39756->v, D11_39757->v)}), listed({x_39814, Value((num(get(r5_39765, NM(369), SITE(45858))) - 0.12)), add(add(Value((num(B14_39756->v) - num(o_39771))), back6_39773), Value(0.01))}), listed({x_39814, Value((num(get(r5_39765, NM(369), SITE(45859))) - 0.12)), Value((num(add(Value((num(B14_39756->v) - num(o_39771))), back6_39773)) - 0.01))})}), x_39814, sx_39799}; call(wall6_39766, undefined, t74130, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 138020
Value w4657(const Call& c) { (void)c;   const double g_39917 = num(c.fn->held_()[0]);  Value q2_39918 = c[0]; 
return Value((num(q2_39918) / g_39917));
}
// function 138178
Value w4688(const Call& c) { (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_40073 = num(c.fn->held_()[1]);   
return Value((num(B14_39756->v) - o_40073));
}
// function 138661
Value w4760(const Call& c) { (void)c;   const Value e_40524 = c.fn->held_()[0];  Value x_40526 = c[0]; 
return Value((less(x_40526, element(e_40524, 0.0), 1) && less(x_40526, element(e_40524, 1.0), 0)));
}
// sheet 138673
Value w4763(const Call& c) { (void)c;   const Value at19_40503 = c.fn->held_()[0]; const Value f3_40500 = c.fn->held_()[1]; const Value lots_40505 = c.fn->held_()[2]; const Value out10_40494 = c.fn->held_()[3]; const Value off3_40496 = c.fn->held_()[4]; const Value cols3_40501 = c.fn->held_()[5]; const Value sc_40492 = c.fn->held_()[6]; const Value mid6_40495 = c.fn->held_()[7]; const double sg_40497 = num(c.fn->held_()[8]); const Value walk6_40499 = c.fn->held_()[9];  Value x_40536 = c[0]; Value b_40537 = c[1]; Value low9_40538 = c[2]; 
Value q2_40539 = f4758(x_40536, b_40537, off3_40496, cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494);
Value y_40540 = Value(0.0);
if (truthy(low9_40538)) {
(void)(y_40540 = f4759(x_40536, b_40537, walk6_40499, sc_40492, off3_40496, mid6_40495, sg_40497, cols3_40501, out10_40494));
} else {
{
Value s2_40541 = null;
for (Walk t75030(get(f3_40500, NM(117), SITE(46589))); t75030.next();) { Value e_40542 = t75030.now();
if (((less(x_40536, Value((num(get(e_40542, NM(321), SITE(46590))) - 1.0)), 1) && less(x_40536, add(get(e_40542, NM(322), SITE(46591)), Value(1.0)), 0)) && !truthy(({ const Value t75032 = s2_40541; !truthy(t75032) ? t75032 : Value(({ Value t75031 = get(s2_40541, NM(369), SITE(46592)); less(t75031, get(e_40542, NM(369), SITE(46593)), 1); })); })))) {
(void)(s2_40541 = e_40542);
}
}
(void)(y_40540 = ({ const Value t75039 = ({ const Value t75038 = s2_40541; !truthy(t75038) ? t75038 : ({ Value t75034; t75034 = ({ const Value t75037 = ({ const Value t75035 = lots_40505; ({ const Value t75036[] = {get(s2_40541, NM(1318), SITE(46594))}; invoke(t75035, NM(75), SITE(46595), t75036, uint32_t(1)); }); }); if (t75037.none()) goto L75033; element(t75037, 3.0); }); L75033: t75034; }); }); truthy(t75039) ? t75039 : f4759(x_40536, b_40537, walk6_40499, sc_40492, off3_40496, mid6_40495, sg_40497, cols3_40501, out10_40494); }));
}
}
return listed({element(q2_40539, 0.0), Value(({ Value t75040 = y_40540; (num(t75040) - num(get(out10_40494, NM(8), SITE(46596)))); })), element(q2_40539, 1.0)});
}
// bone2 138973
Value f4788(Value l_40702, double T6_40703, Value col_40704, Value tone3_40694, double w_40697, Value c2_40691) { Globals& G = *now_; 
for (Walk t75439(listed({listed({({ const Value t75441[] = {G.DARK10_4567}; call(tone3_40694, undefined, t75441, uint32_t(1)); }), Value((T6_40703 + (w_40697 * 1.6)))}), listed({col_40704, Value(T6_40703)})})); t75439.next();) { const Value t75440 = listOf(t75439.now()); Value a2_40705 = element(t75440, 0.0); Value b_40706 = element(t75440, 1.0);
{
(void)({ const Value t75442 = a2_40705; set(c2_40691, NM(289), t75442, SITE(46936)); t75442; });
(void)({ const Value t75443 = b_40706; set(c2_40691, NM(290), t75443, SITE(46937)); t75443; });
(void)({ const Value t75444 = c2_40691; invoke(t75444, NM(119), SITE(46938), nullptr, uint32_t(0)); });
(void)({ const Value t75445 = l_40702; ({ const Value t75446[] = {Value(function(w4789, "", 2, {c2_40691}, 2))}; invoke(t75445, NM(21), SITE(46939), t75446, uint32_t(1)); }); });
(void)({ const Value t75447 = c2_40691; invoke(t75447, NM(291), SITE(46940), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hash3 139139
double f4792(double q2_40745) { 
double s2_40746 = (std::sin(((q2_40745 * 91.7) + 3.1)) * 43758.5453);
return (s2_40746 - std::floor(s2_40746));
}
// function 139921
Value w4838(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40993 = c[0]; 
return Value(({ Value t76277 = element(element(get(f3_40993, NM(124), SITE(47390)), 0.0), 0.0); less(t76277, Value(G.STALL_4407), 0); }));
}
// on14 140171
Value f4873(Value e_41258, double i_41259, Value c2_41260, Value A3_41241, double X_41246) { 
Value p_41261 = f4872(e_41258, i_41259, A3_41241, X_41246);
(void)({ const Value t76515 = A3_41241; ({ const Value t76516[] = {p_41261, Value(0.38), c2_41260, Value(0.95)}; invoke(t76515, NM(1054), SITE(47543), t76516, uint32_t(4)); }); });
(void)({ const Value t76517 = A3_41241; ({ const Value t76518[] = {p_41261, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76517, NM(1054), SITE(47544), t76518, uint32_t(4)); }); });
return undefined;
}
// clearOf 140760
Value w4946(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41783 = c.fn->held_()[0];  Value X_41786 = c[0]; Value r4_41787 = c[1]; 
return ({ const Value t77381[] = {list5_41783, X_41786, r4_41787}; call(G.clear_999, undefined, t77381, uint32_t(3)); });
}
// front 144447
Value w5087(const Call& c) { (void)c;   const Value box11_42511 = c.fn->held_()[0]; const double W9_42512 = num(c.fn->held_()[1]); const double h4_42509 = num(c.fn->held_()[2]); const Value glass3_42515 = c.fn->held_()[3]; const double low9_42516 = num(c.fn->held_()[4]); const Value sec7_42513 = c.fn->held_()[5];  Value P15_42523 = c[0]; 
(void)({ const Value t78297 = P15_42523; ({ const Value t78298[] = {f5081(undefined, sec7_42513)}; invoke(t78297, NM(116), SITE(48674), t78298, uint32_t(1)); }); });
(void)({ const Value t78299 = P15_42523; ({ const Value t78300[] = {(truthy(box11_42511) ? glue({TX(89), Value(((-W9_42512) * 0.86)), TX(1), Value((h4_42509 * 0.45)), TX(2726), Value((W9_42512 * 1.72)), TX(2727), Value((h4_42509 * 0.3)), TX(2726), Value(((-W9_42512) * 1.72)), TX(91)}) : glass3_42515), TX(70)}; invoke(t78299, NM(116), SITE(48675), t78300, uint32_t(2)); }); });
(void)({ const Value t78301 = P15_42523; ({ const Value t78302[] = {TX(117), glue({TX(89), Value((W9_42512 * 0.6)), TX(1), Value((low9_42516 * 0.62)), TX(2726), Value((W9_42512 * 0.3)), TX(2727), Value((low9_42516 * 0.16)), TX(2726), Value(((-W9_42512) * 0.3)), TX(91)})}; invoke(t78301, NM(133), SITE(48676), t78302, uint32_t(2)); }); });
(void)({ const Value t78303 = P15_42523; ({ const Value t78304[] = {glue({TX(89), Value(((-W9_42512) * 0.5)), TX(1), Value((low9_42516 * 0.3)), TX(2726), Value(W9_42512), TX(2727), Value((low9_42516 * 0.14)), TX(2726), Value((-W9_42512)), TX(91)}), TX(70)}; invoke(t78303, NM(116), SITE(48677), t78304, uint32_t(2)); }); });
(void)({ const Value t78305 = P15_42523; ({ const Value t78306[] = {glue({TX(89), Value(((-W9_42512) * 0.8)), TX(2728), Value((W9_42512 * 1.6)), TX(2730), Value(((-W9_42512) * 1.6)), TX(91)}), TX(119)}; invoke(t78305, NM(116), SITE(48678), t78306, uint32_t(2)); }); });
return undefined;
}
// prof 144770
Value f5129(Value z_42848, Value O2_42782, Value len3_42541, Box* topH_42578, Value base11_42786, Value E2_42526, Box* hem_42792, Value roof6_42787, Value bay4_42788) { Globals& G = *now_; 
const Value t79375 = listOf(({ const Value t79372 = O2_42782; ({ const Value t79373[] = {({ const Value t79374[] = {z_42848, Value(1.0), Value((num(len3_42541) - 1.0))}; call(G.clamp4_264, undefined, t79374, uint32_t(3)); })}; invoke(t79372, NM(81), SITE(49305), t79373, uint32_t(1)); }); })); Value t_42849 = element(t79375, 0.0); Value b_42850 = element(t79375, 1.0);
(void)(t_42849 = ({ const Value t79380 = ({ Value t79377; t79377 = ({ const Value t79378 = topH_42578->v; if (t79378.none()) goto L79376; ({ const Value t79379[] = {z_42848}; call(t79378, undefined, t79379, uint32_t(1)); }); }); L79376: t79377; }); !t79380.none() ? t79380 : t_42849; }));
(void)(b_42850 = Value(Jmax(num(base11_42786), ({ Value t79381 = b_42850; Jmin(num(t79381), (num(t_42849) - 6.0)); }))));
if (truthy(({ const Value t79384 = get(E2_42526, NM(900), SITE(49306)); !truthy(t79384) ? t79384 : Value(less(z_42848, element(({ const Value t79382 = get(E2_42526, NM(900), SITE(49307)); ({ const Value t79383[] = {Value((-1.0))}; invoke(t79382, NM(81), SITE(49308), t79383, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42850 = Value(({ double t79386 = (num(t_42849) - 6.0); Jmin(t79386, num(({ const Value t79385[] = {get(E2_42526, NM(900), SITE(49309)), z_42848}; call(G.line6_4763, undefined, t79385, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79387 = hem_42792->v; !truthy(t79387) ? t79387 : Value(less(z_42848, add(element(hem_42792->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42850 = ({ const Value t79388[] = {Value(({ Value t79389 = b_42850; Jmin(num(t79389), num(element(hem_42792->v, 1.0))); })), b_42850, ({ const Value t79390[] = {Value(((num(z_42848) - num(element(hem_42792->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79390, uint32_t(1)); })}; call(G.mix3_265, undefined, t79388, uint32_t(3)); }));
}
}
(void)(t_42849 = Value(Jmin(({ Value t79391 = t_42849; Jmax(num(t79391), num(add(b_42850, Value(5.0)))); }), num(roof6_42787))));
if (truthy(({ const Value t79394 = get(E2_42526, NM(1253), SITE(49310)); !truthy(t79394) ? t79394 : Value(less(z_42848, element(({ const Value t79392 = get(E2_42526, NM(1253), SITE(49311)); ({ const Value t79393[] = {Value((-1.0))}; invoke(t79392, NM(81), SITE(49312), t79393, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42849 = Value(({ Value t79397 = t_42849; Jmin(num(t79397), ({ Value t79396 = add(b_42850, Value(5.0)); Jmax(num(t79396), num(({ const Value t79395[] = {get(E2_42526, NM(1253), SITE(49313)), z_42848}; call(G.line6_4763, undefined, t79395, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79399 = ({ const Value t79398 = get(E2_42526, NM(191), SITE(49314)); !truthy(t79398) ? t79398 : Value(less(z_42848, element(get(E2_42526, NM(191), SITE(49315)), 0.0), 1)); }); !truthy(t79399) ? t79399 : Value(less(z_42848, element(get(E2_42526, NM(191), SITE(49316)), 1.0), 0)); }))) {
(void)(t_42849 = Value(({ Value t79400 = t_42849; Jmax(num(t79400), num(element(get(E2_42526, NM(191), SITE(49317)), 2.0))); })));
}
if (truthy(({ const Value t79402 = ({ const Value t79401 = bay4_42788; !truthy(t79401) ? t79401 : Value(less(z_42848, element(bay4_42788, 0.0), 1)); }); !truthy(t79402) ? t79402 : Value(less(z_42848, element(bay4_42788, 1.0), 0)); }))) {
(void)(t_42849 = Value(({ Value t79403 = t_42849; Jmin(num(t79403), num(get(get(E2_42526, NM(1956), SITE(49318)), NM(13), SITE(49319)))); })));
}
return listed({t_42849, b_42850});
}
// function 144975
Value w5187(const Call& c) { (void)c;   const Value q2_43055 = c.fn->held_()[0]; const Value ring7_42797 = c.fn->held_()[1]; const Value nor_42801 = c.fn->held_()[2];  const Value t79699 = listOf(c[0]); Value a2_43060 = element(t79699, 0.0); Value b_43061 = element(t79699, 1.0); 
return made(SHAPE(741), {({ const Value t79700[] = {element(element(ring7_42797, a2_43060), b_43061)}; call(q2_43055, undefined, t79700, uint32_t(1)); }), ({ const Value t79701[] = {element(element(nor_42801, a2_43060), b_43061)}; call(q2_43055, undefined, t79701, uint32_t(1)); })});
}
// quad2 145021
Value f5199(Value q2_43146, Value f3_43147, double k_43148, double md_43149, Value n4_43150, Value put7_42583, Value V5_42582, Value len3_42541) { 
for (Walk t79746(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79746.next();) { Value i_43151 = t79746.now();
(void)({ Value t79748 = element(q2_43146, i_43151); f5117(t79748, ({ const Value t79747[] = {element(q2_43146, i_43151)}; call(f3_43147, undefined, t79747, uint32_t(1)); }), Value(k_43148), Value(md_43149), n4_43150, V5_42582, len3_42541); });
}
return undefined;
}
// function 145087
Value w5211(const Call& c) { (void)c;     Value q2_43255 = c[0]; 
return Value((({ Value t79793 = element(q2_43255, 0.0); (num(t79793) - (num(element(q2_43255, 2.0)) / 2.0)); }) - 1.0));
}
// out_ 145164
Value w5215(const Call& c) { (void)c;     Value a2_43325 = c[0]; Value b_43326 = c[1]; Value d_43327 = c[2]; Value n4_43328 = c[3]; 
Value e_43329 = ({ const Value t79797 = b_43326; ({ const Value t79798[] = {Value(function(w5216, "", 2, {a2_43325}, 2))}; invoke(t79797, NM(16), SITE(49501), t79798, uint32_t(1)); }); }); Value f3_43330 = ({ const Value t79799 = d_43327; ({ const Value t79800[] = {Value(function(w5217, "", 2, {a2_43325}, 2))}; invoke(t79799, NM(16), SITE(49502), t79800, uint32_t(1)); }); });
return Value((({ double t79814 = ({ double t79809 = ({ double t79804 = ({ double t79803 = ({ Value t79801 = element(e_43329, 1.0); (num(t79801) * num(element(f3_43330, 2.0))); }); (t79803 - ({ Value t79802 = element(e_43329, 2.0); (num(t79802) * num(element(f3_43330, 1.0))); })); }); (t79804 * num(element(n4_43328, 0.0))); }); (t79809 + ({ double t79808 = ({ double t79807 = ({ Value t79805 = element(e_43329, 2.0); (num(t79805) * num(element(f3_43330, 0.0))); }); (t79807 - ({ Value t79806 = element(e_43329, 0.0); (num(t79806) * num(element(f3_43330, 2.0))); })); }); (t79808 * num(element(n4_43328, 1.0))); })); }); (t79814 + ({ double t79813 = ({ double t79812 = ({ Value t79810 = element(e_43329, 0.0); (num(t79810) * num(element(f3_43330, 1.0))); }); (t79812 - ({ Value t79811 = element(e_43329, 1.0); (num(t79811) * num(element(f3_43330, 0.0))); })); }); (t79813 * num(element(n4_43328, 2.0))); })); }) >= 0.0));
}
// P15 145191
Value f5224(double t_43376, double f3_43377, Value zz_43378, double X_43367, double N8_43366, Value r4_43361, Value y_43360, Value ry_43362) { 
return listed({Value((X_43367 + ((std::cos((((t_43376 / N8_43366) * 2.0) * M_PI)) * num(r4_43361)) * f3_43377))), add(y_43360, Value(((std::sin((((t_43376 / N8_43366) * 2.0) * M_PI)) * num(ry_43362)) * f3_43377))), zz_43378});
}
// metal 145191
Value f5225(double t_43379, Value T6_43365, double S44_42535, double N8_43366, double TT_42537) { 
return listed({Value(((equal(get(T6_43365, NM(152), SITE(49503)), Value(6.0)) ? 71.0 : 58.0) / S44_42535)), Value((((S44_42535 - 6.0) - (std::sin((((t_43379 / N8_43366) * 2.0) * M_PI)) * 5.0)) / TT_42537))});
}
// quad2 145193
Value f5226(Value l2_43388, Value uv_43389, double k_43390, Value m4_43391, Value out__42818, Value put7_42583, Value V5_42582, Value len3_42541) { 
for (Walk t79822((truthy(({ const Value t79823[] = {element(l2_43388, 0.0), element(l2_43388, 1.0), element(l2_43388, 2.0), element(m4_43391, 0.0)}; call(out__42818, undefined, t79823, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79822.next();) { Value i_43392 = t79822.now();
(void)({ Value t79824 = element(l2_43388, i_43392); Value t79825 = (truthy(uv_43389) ? element(uv_43389, i_43392) : listed({Value(0.0), Value(0.0)})); f5117(t79824, t79825, Value(k_43390), Value(0.0), element(m4_43391, i_43392), V5_42582, len3_42541); });
}
return undefined;
}
// lines4 155962
Value w5391(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44601 = restArgs(c, 0); 
for (Walk t82017(({ const Value t82018 = lists_44601; invoke(t82018, NM(212), SITE(50954), nullptr, uint32_t(0)); })); t82017.next();) { Value c2_44602 = t82017.now();
for (Walk t82019(listed({get(c2_44602, NM(710), SITE(50955)), get(c2_44602, NM(1274), SITE(50956))})); t82019.next();) { Value v_44603 = t82019.now();
if (truthy(v_44603)) {
(void)({ const Value t82028 = ({ const Value t82027 = ({ Value t82020 = G.LINES5_5132; element(t82020, get(c2_44602, NM(532), SITE(50957))); }); truthy(t82027) ? t82027 : ({ Value t82022; t82022 = ({ const Value t82025 = ({ const Value t82023 = get(v_44603, NM(1994), SITE(50958)); if (t82023.none()) goto L82021; ({ const Value t82024[] = {regex(TX(2793), "g"), TX(2794)}; invoke(t82023, NM(1662), SITE(50959), t82024, uint32_t(2)); }); }); ({ const Value t82026[] = {regex(TX(2795), "g"), TX(2796)}; invoke(t82025, NM(1662), SITE(50960), t82026, uint32_t(2)); }); }); L82021: t82022; }); }); set(v_44603, NM(1994), t82028, SITE(50961)); t82028; });
}
}
}
return undefined;
}
// t 156578
double f5422(double d_44723, Value g_44719) { 
Value k_44724 = ({ const Value t82320 = g_44719; ({ const Value t82321[] = {Value(function(w5423, "", 1, {Value(d_44723)}, 2))}; invoke(t82320, NM(686), SITE(51205), t82321, uint32_t(1)); }); });
return (less(k_44724, Value(1.0), 0) ? NAN : ((num(k_44724) - ({ double t82323 = (num(element(g_44719, k_44724)) - d_44723); (t82323 / Jmax(0.000001, ({ Value t82322 = element(g_44719, k_44724); (num(t82322) - num(element(g_44719, (num(k_44724) - 1.0)))); }))); })) / 10.0));
}
// programme 162307
Value f5461(Value songs_45144, Value lines7_45145, Value rnd5_45146) { Globals& G = *now_; if (missing(rnd5_45146)) rnd5_45146 = get(global(NM(14), SITE(51747)), NM(1392), SITE(51748)); 

Value l_45148 = null;
{ double i_45163 = 0.0;
for (; ((i_45163 < 200.0) && !truthy(l_45148)); (i_45163 = (i_45163 + 1.0))) {
(void)(l_45148 = f5462(songs_45144, rnd5_45146));
} }
(void)({ Value t83069 = l_45148; if (t83069.none()) { t83069 = ({ const Value t83070[] = {songs_45144, rnd5_45146}; call(G.mix14_5408, undefined, t83070, uint32_t(2)); }); l_45148 = t83069; } t83069; });
if (!truthy(lengthOf(lines7_45145, SITE(51749)))) {
return l_45148;
}
Value blocks4_45149 = Value(array());
{ Box* n3_45164 = box(lengthOf(l_45148, SITE(51750)));
for (bool t83071 = false;; t83071 = true) { if (t83071) { n3_45164 = box(n3_45164->v);  } if (!less(n3_45164->v, Value(0.0), 1)) break;
{
Value g_45165 = ({ const Value t83072 = listed({Value(3.0), Value(4.0)}); ({ const Value t83073[] = {Value(function(w5466, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45164), 0)}, 2))}; invoke(t83072, NM(70), SITE(51751), t83073, uint32_t(1)); }); }); Value k_45166 = (truthy(lengthOf(g_45165, SITE(51753))) ? element(g_45165, double(i32(({ Value t83074 = call(rnd5_45146, undefined, nullptr, uint32_t(0)); (num(t83074) * num(lengthOf(g_45165, SITE(51752)))); })) | i32(0.0))) : n3_45164->v);
(void)({ const Value t83075 = blocks4_45149; ({ const Value t83076[] = {({ const Value t83077 = l_45148; ({ const Value t83078[] = {Value(0.0), k_45166}; invoke(t83077, NM(540), SITE(51754), t83078, uint32_t(2)); }); })}; invoke(t83075, NM(2), SITE(51755), t83076, uint32_t(1)); }); });
(void)(n3_45164->v = Value((num(n3_45164->v) - num(k_45166))));
}
} }
double far8_45150 = Jmin(3.0, (num(lengthOf(lines7_45145, SITE(51756))) - 1.0)); Value said2_45151 = Value(array());
{ double i_45168 = 0.0;
for (; ({ double t83080 = i_45168; less(Value(t83080), lengthOf(blocks4_45149, SITE(51757)), 0); }); (i_45168 = (i_45168 + 1.0))) {
{
Value near14_45169 = ({ Arr* t83081 = array(2); spread(t83081, ({ const Value t83082 = said2_45151; ({ const Value t83083[] = {Value((-far8_45150))}; invoke(t83082, NM(74), SITE(51758), t83083, uint32_t(1)); }); })); spread(t83081, (({ double t83087 = (i_45168 + far8_45150); less(Value(t83087), lengthOf(blocks4_45149, SITE(51761)), 3); }) ? ({ const Value t83084 = said2_45151; ({ const Value t83085[] = {Value(0.0), Value((({ double t83086 = (i_45168 + far8_45150); (t83086 - num(lengthOf(blocks4_45149, SITE(51759)))); }) + 1.0))}; invoke(t83084, NM(74), SITE(51760), t83085, uint32_t(2)); }); }) : Value(array()))); Value{t83081}; }); Value f3_45171 = ({ const Value t83091 = ({ const Value t83089 = ({ const Value t83088[] = {lines7_45145, rnd5_45146}; call(G.mix14_5408, undefined, t83088, uint32_t(2)); }); ({ const Value t83090[] = {Value(function(w5469, "", 1, {Value(far8_45150), near14_45169}, 2))}; invoke(t83089, NM(70), SITE(51762), t83090, uint32_t(1)); }); }); ({ const Value t83092[] = {Value(function(w5470, "", 2, {said2_45151}, 2))}; invoke(t83091, NM(78), SITE(51763), t83092, uint32_t(1)); }); });
(void)({ const Value t83093 = said2_45151; ({ const Value t83094[] = {({ const Value t83096 = element(f3_45171, 0.0); !t83096.none() ? t83096 : element(lines7_45145, ({ double t83095 = i_45168; Jmod(t83095, num(lengthOf(lines7_45145, SITE(51764)))); })); })}; invoke(t83093, NM(2), SITE(51765), t83094, uint32_t(1)); }); });
}
} }
return ({ const Value t83097 = blocks4_45149; ({ const Value t83098[] = {Value(function(w5471, "", 2, {said2_45151}, 2))}; invoke(t83097, NM(206), SITE(51766), t83098, uint32_t(1)); }); });
}
// sec7 165065
Value f5485(Value q2_45242, bool rolls_45230) { Globals& G = *now_; 
return (!truthy(q2_45242) ? TX(2) : (f5483(q2_45242, rolls_45230) ? call(G.LEN_5463, undefined, nullptr, uint32_t(0)) : (rolls_45230 ? TX(295) : (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(249)))));
}
// W9 165243
Value f5498(Value q2_45338, Value z_45339, Value short2_45340, Value x_45329) { Globals& G = *now_; 
(void)({ const Value t83438 = ({ const Value t83437[] = {z_45339, Value(500.0)}; call(G.F_31, undefined, t83437, uint32_t(2)); }); set(x_45329, NM(26), t83438, SITE(52029)); t83438; });
Value a2_45341 = get(({ const Value t83439 = x_45329; ({ const Value t83440[] = {(truthy(({ const Value t83441 = short2_45340; !truthy(t83441) ? t83441 : get(q2_45338, NM(302), SITE(52032)); })) ? get(q2_45338, NM(302), SITE(52030)) : get(q2_45338, NM(126), SITE(52031)))}; invoke(t83439, NM(28), SITE(52033), t83440, uint32_t(1)); }); }), NM(29), SITE(52034)); double more8_45342 = (truthy(get(q2_45338, NM(1008), SITE(52038))) ? Jmax(0.0, (num(get(({ const Value t83442 = x_45329; ({ const Value t83443[] = {get(q2_45338, NM(556), SITE(52035))}; invoke(t83442, NM(28), SITE(52036), t83443, uint32_t(1)); }); }), NM(29), SITE(52037))) - num(a2_45341))) : 0.0); Value u_45343 = (truthy(get(q2_45338, NM(125), SITE(52042))) ? add(get(({ const Value t83444 = x_45329; ({ const Value t83445[] = {get(q2_45338, NM(125), SITE(52039))}; invoke(t83444, NM(28), SITE(52040), t83445, uint32_t(1)); }); }), NM(29), SITE(52041)), Value(2.5)) : Value(0.0));
(void)({ const Value t83447 = ({ const Value t83446[] = {add(z_45339, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83446, uint32_t(2)); }); set(x_45329, NM(26), t83447, SITE(52043)); t83447; });
return listed({a2_45341, get(({ const Value t83448 = x_45329; ({ const Value t83449[] = {get(q2_45338, NM(4), SITE(52044))}; invoke(t83448, NM(28), SITE(52045), t83449, uint32_t(1)); }); }), NM(29), SITE(52046)), u_45343, Value(more8_45342)});
}
// X 165296
Value f5505(Value s2_45389, Value l_45375, Value c2_45372, double r4_45376) { Globals& G = *now_; 
return add(l_45375, Value(({ Value t83561 = ({ const Value t83559[] = {Value(({ double t83560 = (num(s2_45389) - num(get(c2_45372, NM(103), SITE(52160)))); (t83560 / num(get(c2_45372, NM(85), SITE(52161)))); }))}; call(G.clamp29_5455, undefined, t83559, uint32_t(1)); }); (num(t83561) * (r4_45376 - num(l_45375))); })));
}
// car3 165493
Value f5514(Value q2_45443) { Globals& G = *now_; 
return (truthy(({ const Value t83656 = get(q2_45443, NM(1146), SITE(52259)); !truthy(t83656) ? t83656 : Value(!truthy(get(q2_45443, NM(1072), SITE(52260)))); })) ? glue({TX(2964), ({ const Value t83655[] = {get(q2_45443, NM(1146), SITE(52258))}; call(G.esc2_5483, undefined, t83655, uint32_t(1)); }), TX(2965)}) : TX(2));
}
// putBack 171483
Value f5550(Value c2_45724, Value kept17_45725, Box* FAULTS2_45639, Box* OWNED2_45696, Box* bodily_45697) { 
Value o_45726 = get(c2_45724, NM(584), SITE(52636)); Value box11_45727 = get(c2_45724, NM(2008), SITE(52637)); Value whine_45728 = ({ const Value t84077 = get(c2_45724, NM(2147), SITE(52638)); ({ const Value t84078[] = {Value(function(w5551, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0), o_45726, c2_45724}, 2))}; invoke(t84077, NM(70), SITE(52639), t84078, uint32_t(1)); }); });
for (Walk t84079(OWNED2_45696->v); t84079.next();) { Value f3_45731 = t84079.now();
if (({ Value t84080 = element(o_45726, f3_45731); !equal(t84080, ({ 0.0; undefined; })); })) {
(void)({ const Value t84081 = element(o_45726, f3_45731); put(c2_45724, f3_45731, t84081); t84081; });
} else {
(void)eraseAt(c2_45724, f3_45731);
}
}
(void)({ const Value t84088 = ({ Arr* t84082 = array(2); spread(t84082, ({ const Value t84083 = get(c2_45724, NM(2147), SITE(52640)); ({ const Value t84084[] = {bodily_45697->v}; invoke(t84083, NM(70), SITE(52641), t84084, uint32_t(1)); }); })); spread(t84082, (truthy(kept17_45725) ? ({ Arr* t84085 = array(2); spread(t84085, ({ const Value t84086 = get(o_45726, NM(2147), SITE(52642)); ({ const Value t84087[] = {Value(function(w5553, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2))}; invoke(t84086, NM(70), SITE(52643), t84087, uint32_t(1)); }); })); spread(t84085, whine_45728); Value{t84085}; }) : get(o_45726, NM(2147), SITE(52644)))); Value{t84082}; }); set(c2_45724, NM(2147), t84088, SITE(52645)); t84088; });
if (truthy(kept17_45725)) {
(void)({ const Value t84089 = box11_45727; set(c2_45724, NM(2008), t84089, SITE(52646)); t84089; });
}
(void)({ const Value t84090 = get(o_45726, NM(2104), SITE(52647)); set(c2_45724, NM(2104), t84090, SITE(52648)); t84090; });
(void)eraseName(get(c2_45724, NM(815), SITE(52649)), NM(2070));
if (truthy(get(get(o_45726, NM(815), SITE(52650)), NM(2070), SITE(52651)))) {
(void)({ Value t84092 = get(c2_45724, NM(815), SITE(52654)); ({ const Value t84091 = get(get(o_45726, NM(815), SITE(52652)), NM(2070), SITE(52653)); set(t84092, NM(2070), t84091, SITE(52655)); t84091; }); });
}
(void)eraseName(c2_45724, NM(584));
(void)eraseName(c2_45724, NM(692));
(void)eraseName(c2_45724, NM(81));
(void)({ const Value t84093 = null; set(c2_45724, NM(2148), t84093, SITE(52656)); t84093; });
return undefined;
}
// function 171484
Value w5552(const Call& c) { (void)c;   const Value x_45729 = c.fn->held_()[0];  Value y_45730 = c[0]; 
return Value(({ Value t84100 = get(y_45730, NM(116), SITE(52665)); equal(t84100, get(x_45729, NM(116), SITE(52666))); }));
}
// ok 171753
Value w5655(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46016 = c[0]; 
return ({ const Value t84948 = f5657(s2_46016, own9_45650, stamp3_45649); !truthy(t84948) ? t84948 : Value(({ Value t84947 = get(s2_46016, NM(2121), SITE(53530)); less(t84947, get(({ Value t84946 = G.DOOMED_131; element(t84946, get(get(get(s2_46016, NM(2158), SITE(53531)), NM(2161), SITE(53532)), NM(152), SITE(53533))); }), NM(718), SITE(53534)), 3); })); });
}
// card 173274
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46223 = c.fn->held_()[0]; const Value speedOf_46220 = c.fn->held_()[1]; const Value cap5_46217 = c.fn->held_()[2]; const Value day17_46228 = c.fn->held_()[3]; const Value D11_46197 = c.fn->held_()[4]; const Value terms_46226 = c.fn->held_()[5]; const Value stamp3_46200 = c.fn->held_()[6]; const Value round53_46207 = c.fn->held_()[7]; const Value wrecks_46224 = c.fn->held_()[8]; const Value worth3_46208 = c.fn->held_()[9]; const Value ready7_46210 = c.fn->held_()[10];  Value s2_46346 = c[0]; 
Value q2_46347 = ({ Value t85638; t85638 = ({ const Value t85639 = get(s2_46346, NM(2090), SITE(54240)); if (t85639.none()) goto L85637; get(t85639, NM(219), SITE(54241)); }); L85637: t85638; });
if (!truthy(q2_46347)) {
return null;
}
Value C7_46348 = ({ Value t85640 = G.CIRCLES_5715; element(t85640, get(q2_46347, NM(104), SITE(54242))); }); Value c2_46349 = element(({ const Value t85643 = ({ const Value t85641 = get(s2_46346, NM(1516), SITE(54243)); ({ const Value t85642[] = {Value(function(w5749, "", 1, {may_46223, s2_46346, D11_46197, stamp3_46200, ready7_46210}, 2))}; invoke(t85641, NM(70), SITE(54244), t85642, uint32_t(1)); }); }); ({ const Value t85644[] = {Value(function(w5750, "", 2, {speedOf_46220, D11_46197}, 2))}; invoke(t85643, NM(78), SITE(54245), t85644, uint32_t(1)); }); }), 0.0);
return made(SHAPE(898), {get(q2_46347, NM(80), SITE(54246)), get(q2_46347, NM(104), SITE(54247)), C7_46348, (truthy(get(q2_46347, NM(1763), SITE(54249))) ? TX(3325) : glue({({ const Value t85645[] = {get(C7_46348, NM(91), SITE(54248))}; call(cap5_46217, undefined, t85645, uint32_t(1)); }), TX(3326)})), (truthy(get(q2_46347, NM(1763), SITE(54254))) ? TX(3327) : ({ Value t85647 = get(C7_46348, NM(2272), SITE(54250)); element(t85647, ({ Value t85646 = get(q2_46347, NM(4), SITE(54251)); Jmod(num(t85646), num(lengthOf(get(C7_46348, NM(2272), SITE(54252)), SITE(54253)))); })); })), get(({ const Value t85648[] = {get(q2_46347, NM(80), SITE(54255))}; call(G.courseIn_5730, undefined, t85648, uint32_t(1)); }), NM(91), SITE(54256)), f5728(s2_46346, stamp3_46200), (truthy(c2_46349) ? ({ const Value t85649 = D11_46197; ({ const Value t85650[] = {s2_46346, element(get(f5724(s2_46346, c2_46349, undefined, round53_46207, speedOf_46220, D11_46197, wrecks_46224, worth3_46208), NM(2248), SITE(54257)), 0.0)}; invoke(t85649, NM(2273), SITE(54258), t85650, uint32_t(2)); }); }) : Value(0.0))});
}
// atThePump 173906
Value f5803(Value s2_46541, Value car3_46542) { Globals& G = *now_; 
Value now4_46543 = ({ const Value t86220[] = {s2_46541}; call(G.stamp2_5852, undefined, t86220, uint32_t(1)); }); Value about2_46544 = ({ const Value t86223 = ({ const Value t86221 = global(NM(50), SITE(54710)); ({ const Value t86222[] = {G.RIVALS_5802}; invoke(t86221, NM(112), SITE(54711), t86222, uint32_t(1)); }); }); ({ const Value t86224[] = {Value(function(w5804, "", 1, {s2_46541, now4_46543}, 2))}; invoke(t86223, NM(70), SITE(54712), t86224, uint32_t(1)); }); }); Value l_46545 = Value(array());
if ((((!truthy(get(car3_46542, NM(2182), SITE(54713))) && !truthy(get(s2_46541, NM(2284), SITE(54714)))) && !truthy(get(s2_46541, NM(2285), SITE(54715)))) && less(get(s2_46541, NM(2188), SITE(54716)), Value(0.0), 1))) {
{
Value id_46549 = ({ const Value t86225[] = {s2_46541, ({ const Value t86226 = about2_46544; ({ const Value t86227[] = {Value(function(w5805, "", 1, {s2_46541, now4_46543, car3_46542}, 2))}; invoke(t86226, NM(70), SITE(54717), t86227, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86225, uint32_t(2)); });
if (truthy(id_46549)) {
(void)({ const Value t86228 = l_46545; ({ const Value t86229[] = {made(SHAPE(924), {TX(3370), id_46549, f5844(s2_46541, id_46549, car3_46542)})}; invoke(t86228, NM(2), SITE(54718), t86229, uint32_t(1)); }); });
}
}
}
{
Value id_46552 = ({ const Value t86230[] = {s2_46541, ({ const Value t86231 = about2_46544; ({ const Value t86232[] = {Value(function(w5807, "", 1, {s2_46541}, 2))}; invoke(t86231, NM(70), SITE(54719), t86232, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86230, uint32_t(2)); });
if (truthy(id_46552)) {
(void)({ const Value t86233 = l_46545; ({ const Value t86234[] = {made(SHAPE(925), {TX(3371), id_46552})}; invoke(t86233, NM(2), SITE(54720), t86234, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46541, NM(670), SITE(54721)), SITE(54722)), Value(2.0), 0)) {
{
Value j_46554 = f5797(s2_46541, undefined);
if (truthy(j_46554)) {
(void)({ const Value t86235 = l_46545; ({ const Value t86236[] = {made(SHAPE(926), {TX(3372), j_46554})}; invoke(t86235, NM(2), SITE(54723), t86236, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46541, NM(1318), SITE(54724)), SITE(54725)), Value(7.0), 0)) {
{
Value i_46555 = ({ const Value t86237[] = {s2_46541, ({ const Value t86242 = ({ const Value t86240 = ({ const Value t86238 = global(NM(50), SITE(54726)); ({ const Value t86239[] = {G.CARS6_5749}; invoke(t86238, NM(112), SITE(54727), t86239, uint32_t(1)); }); }); ({ const Value t86241[] = {global(NM(305), SITE(54728))}; invoke(t86240, NM(16), SITE(54729), t86241, uint32_t(1)); }); }); ({ const Value t86243[] = {Value(function(w5808, "", 1, {s2_46541}, 2))}; invoke(t86242, NM(70), SITE(54730), t86243, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86237, uint32_t(2)); }); Value c2_46556 = f5824(s2_46541, i_46555, undefined);
(void)({ const Value t86246 = ({ const Value t86244[] = {Value(({ double t86245 = (f5778(get(c2_46556, NM(1146), SITE(54731))) * 0.97); Jmax(t86245, (num(get(c2_46556, NM(751), SITE(54732))) * 0.9)); }))}; call(G.round52_5739, undefined, t86244, uint32_t(1)); }); set(c2_46556, NM(751), t86246, SITE(54733)); t86246; });
(void)({ const Value t86247 = TX(3373); set(c2_46556, NM(2297), t86247, SITE(54734)); t86247; });
(void)({ const Value t86248 = TX(3374); set(c2_46556, NM(123), t86248, SITE(54735)); t86248; });
(void)({ const Value t86249 = add(now4_46543, Value(1.0)); set(c2_46556, NM(1091), t86249, SITE(54736)); t86249; });
(void)({ const Value t86250 = l_46545; ({ const Value t86251[] = {made(SHAPE(889), {TX(3375), c2_46556})}; invoke(t86250, NM(2), SITE(54737), t86251, uint32_t(1)); }); });
}
}
if (less(({ const Value t86252 = get(car3_46542, NM(2201), SITE(54738)); truthy(t86252) ? t86252 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t86253 = l_46545; ({ const Value t86254[] = {made(SHAPE(230), {TX(3376)})}; invoke(t86253, NM(2), SITE(54739), t86254, uint32_t(1)); }); });
}
if (truthy(({ const Value t86259 = ({ const Value t86257 = ({ const Value t86255[] = {car3_46542}; call(G.hornOf_5866, undefined, t86255, uint32_t(1)); }); !truthy(t86257) ? t86257 : Value(less(get(({ const Value t86256[] = {get(car3_46542, NM(1023), SITE(54740))}; call(G.hornAt_5865, undefined, t86256, uint32_t(1)); }), NM(718), SITE(54741)), Value(60.0), 3)); }); !truthy(t86259) ? t86259 : Value(!truthy(({ Value t86258 = get(s2_46541, NM(2158), SITE(54742)); element(t86258, add(TX(777), get(s2_46541, NM(652), SITE(54743)))); }))); }))) {
(void)({ const Value t86260 = l_46545; ({ const Value t86261[] = {made(SHAPE(230), {TX(3377)}), made(SHAPE(230), {TX(3377)})}; invoke(t86260, NM(2), SITE(54744), t86261, uint32_t(2)); }); });
}
Value q2_46546 = ({ const Value t86262[] = {s2_46541, l_46545}; call(G.pick4_5743, undefined, t86262, uint32_t(2)); });
if (!truthy(q2_46546)) {
return undefined;
}
Value r4_46547 = ({ Value t86263 = G.RIVALS_5802; element(t86263, get(q2_46546, NM(80), SITE(54745))); });
(void)({ const Value t86278 = ({ Obj* t86264 = object(6); copyInto(t86264, q2_46546); t86264->put(NM(80), ({ const Value t86265 = get(q2_46546, NM(80), SITE(54746)); truthy(t86265) ? t86265 : null; })); t86264->put(NM(107), ({ Value t86269 = made(SHAPE(927), {glue({({ Value t86267; t86267 = ({ const Value t86268 = r4_46547; if (t86268.none()) goto L86266; get(t86268, NM(126), SITE(54747)); }); L86266: t86267; }), TX(3378)}), TX(3379), TX(3380), TX(3381), TX(3382), TX(3383)}); element(t86269, get(q2_46546, NM(152), SITE(54748))); })); t86264->put(NM(39), ({ const Value t86270 = made(SHAPE(927), {Value(function(w5809, "prace", 0, {r4_46547, car3_46542, q2_46546}, 2)), Value(function(w5810, "ptip", 0, {r4_46547}, 2)), Value(function(w5811, "pjob", 0, {q2_46546}, 2)), Value(function(w5812, "pcar", 0, {q2_46546}, 2)), Value(function(w5813, "phood", 0, {}, 2)), Value(function(w5814, "phorn", 0, {car3_46542}, 2))}); const Value t86271 = element(t86270, get(q2_46546, NM(152), SITE(54749))); call(t86271, t86270, nullptr, uint32_t(0)); })); t86264->put(NM(60), ({ Value t86276 = made(SHAPE(927), {listed({TX(3384), TX(3385)}), listed({TX(3386), glue({TX(3387), ({ const Value t86272[] = {({ Value t86274; t86274 = ({ const Value t86275 = r4_46547; if (t86275.none()) goto L86273; get(t86275, NM(126), SITE(54750)); }); L86273: t86274; })}; call(G.short_5898, undefined, t86272, uint32_t(1)); }), TX(3388)})}), listed({TX(3389), TX(3390)}), listed({TX(3391), TX(3392)}), listed({TX(3393), TX(3394)}), listed({TX(3395), TX(3396)})}); element(t86276, get(q2_46546, NM(152), SITE(54751))); })); t86264->put(NM(129), ({ Value t86277 = made(SHAPE(927), {listed({TX(3397), TX(3398)}), listed({TX(3399), TX(3398)}), listed({TX(3400), TX(3398)}), listed({TX(3401), TX(3398)}), listed({TX(3401), TX(3402)}), listed({TX(3403), TX(3398)})}); element(t86277, get(q2_46546, NM(152), SITE(54752))); })); Value{t86264}; }); set(s2_46541, NM(244), t86278, SITE(54753)); t86278; });
return undefined;
}
// function 178001
Value w6104(const Call& c) { (void)c;   const Value P15_47591 = c.fn->held_()[0];  Value p2_47604 = c[0]; 
const Value t89895 = listOf(listed({get(get(get(P15_47591, NM(81), SITE(58068)), NM(2420), SITE(58069)), NM(4), SITE(58070)), get(get(get(P15_47591, NM(81), SITE(58071)), NM(2420), SITE(58072)), NM(140), SITE(58073))})); Value w_47605 = element(t89895, 0.0); Value h4_47606 = element(t89895, 1.0);
(void)({ const Value t89896 = p2_47604; ({ const Value t89897[] = {Value((-0.04)), Value((-0.04)), add(w_47605, Value(0.08)), add(h4_47606, Value(0.08)), TX(1835)}; invoke(t89896, NM(61), SITE(58074), t89897, uint32_t(5)); }); });
return undefined;
}
// function 178029
Value w6113(const Call& c) { (void)c;   const Value u_47615 = c.fn->held_()[0];  Value p2_47617 = c[0]; 
(void)({ const Value t89934 = p2_47617; ({ const Value t89935[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89936 = p2_47617; ({ const Value t89937[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1842)}), listed({Value(1.0), TX(1838)})}; invoke(t89936, NM(127), SITE(58098), t89937, uint32_t(6)); }); })}; invoke(t89934, NM(61), SITE(58099), t89935, uint32_t(5)); }); });
{ double n3_47618 = 0.0;
for (; (n3_47618 < 6.0); (n3_47618 = (n3_47618 + 1.0))) {
{
(void)({ const Value t89939 = p2_47617; ({ const Value t89940[] = {Value(((-0.27) + (n3_47618 * 0.105))), Value(0.1), Value(0.016), TX(1842), Value(0.0)}; invoke(t89939, NM(171), SITE(58100), t89940, uint32_t(5)); }); });
if (less(u_47615, Value(0.3), 0)) {
(void)({ const Value t89941 = p2_47617; ({ const Value t89942[] = {Value(((-0.31) + (n3_47618 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89941, NM(61), SITE(58101), t89942, uint32_t(6)); }); });
}
}
} }
if (less(u_47615, Value(0.15), 1)) {
(void)({ const Value t89943 = p2_47617; ({ const Value t89944[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1835)}; invoke(t89943, NM(124), SITE(58102), t89944, uint32_t(2)); }); });
}
if (less(u_47615, Value(0.3), 1)) {
(void)({ const Value t89945 = p2_47617; ({ const Value t89946[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1866)}; invoke(t89945, NM(61), SITE(58103), t89946, uint32_t(5)); }); });
}
if (less(u_47615, Value(0.45), 1)) {
{ double n3_47619 = 0.0;
for (; (n3_47619 < 6.0); (n3_47619 = (n3_47619 + 1.0))) {
(void)({ const Value t89948 = p2_47617; ({ const Value t89949[] = {glue({TX(89), Value(((-0.28) + (n3_47619 * 0.105))), TX(4225), Value(((-0.27) + (n3_47619 * 0.105))), TX(1852), Value(((-0.2) + (n3_47619 * 0.08))), TX(4226)}), Value(0.0), TX(4227), Value(0.03)}; invoke(t89948, NM(473), SITE(58104), t89949, uint32_t(4)); }); });
} }
}
if (less(u_47615, Value(0.6), 1)) {
(void)({ const Value t89950 = p2_47617; ({ const Value t89951[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4219), Value(1.0), Value(0.025)}; invoke(t89950, NM(61), SITE(58105), t89951, uint32_t(7)); }); });
}
if (less(u_47615, Value(0.72), 1)) {
{ double n3_47620 = 0.0;
for (; (n3_47620 < 6.0); (n3_47620 = (n3_47620 + 1.0))) {
(void)({ const Value t89953 = p2_47617; ({ const Value t89954[] = {Value(((-0.27) + (n3_47620 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89953, NM(61), SITE(58106), t89954, uint32_t(6)); }); });
} }
}
if (less(u_47615, Value(0.85), 1)) {
{
(void)({ const Value t89955 = p2_47617; ({ const Value t89956[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1842)}; invoke(t89955, NM(171), SITE(58107), t89956, uint32_t(4)); }); });
(void)({ const Value t89957 = p2_47617; ({ const Value t89958[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1842)}; invoke(t89957, NM(171), SITE(58108), t89958, uint32_t(4)); }); });
(void)({ const Value t89959 = p2_47617; ({ const Value t89960[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1843), Value(0.014)}; invoke(t89959, NM(117), SITE(58109), t89960, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180832
Value w6345(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48361 = c.fn->held_()[0];  Value p4_48383 = c[0]; 
return ({ const Value t92105[] = {p4_48383, made(SHAPE(929), {t_48361})}; call(G.mouse_2479, undefined, t92105, uint32_t(2)); });
}
// function 181965
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48809 = c[0]; 
return ({ const Value t92970[] = {p2_48809, Value(0.44)}; call(G.sack_2510, undefined, t92970, uint32_t(2)); });
}
// function 182093
Value w6522(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48916 = c[0]; 
(void)({ const Value t93185[] = {p2_48916, Value(0.52)}; call(G.half3_6230, undefined, t93185, uint32_t(2)); });
(void)({ const Value t93186 = p2_48916; ({ const Value t93187[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4760), Value(0.0)}; invoke(t93186, NM(124), SITE(59925), t93187, uint32_t(3)); }); });
(void)({ const Value t93188 = p2_48916; ({ const Value t93189[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4759), Value(0.05)}; invoke(t93188, NM(117), SITE(59926), t93189, uint32_t(3)); }); });
return undefined;
}
// at 182387
Value w6567(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49148 = c.fn->held_()[0]; const double fl_49153 = num(c.fn->held_()[1]); const Value hy2_49149 = c.fn->held_()[2]; const double R6_49150 = num(c.fn->held_()[3]); const Value c2_49143 = c.fn->held_()[4]; const Value mx_49151 = c.fn->held_()[5]; const Value pose4_49152 = c.fn->held_()[6]; const Value up6_49147 = c.fn->held_()[7]; const Value n3_49145 = c.fn->held_()[8]; const Value w_49146 = c.fn->held_()[9]; const Value G23_49144 = c.fn->held_()[10];  Value t_49154 = c[0]; 
double cal_49155 = ({ Value t93625 = ({ const Value t93623[] = {t_49154, Value(0.7), Value(1.25)}; call(G.S39_6282, undefined, t93623, uint32_t(3)); }); (num(t93625) * (1.0 - num(({ const Value t93624[] = {t_49154, Value(2.9), Value(3.3)}; call(G.S39_6282, undefined, t93624, uint32_t(3)); })))); }); Value old3_49156 = ({ const Value t93626[] = {t_49154, Value(1.4), Value(1.95)}; call(G.S39_6282, undefined, t93626, uint32_t(3)); }); Value put7_49157 = ({ const Value t93627[] = {t_49154, Value(2.1), Value(2.7)}; call(G.S39_6282, undefined, t93627, uint32_t(3)); }); Value ox_49158 = ({ const Value t93628[] = {hx7_49148, Value(fl_49153), old3_49156}; call(G.mix26_6278, undefined, t93628, uint32_t(3)); }); Value oy_49159 = ({ const Value t93629[] = {hy2_49149, Value((0.03 + R6_49150)), Value(Jpow(num(({ const Value t93630[] = {Value(((num(t_49154) - 1.4) / 0.53))}; call(G.clamp53_6279, undefined, t93630, uint32_t(1)); })), 2.0))}; call(G.mix26_6278, undefined, t93629, uint32_t(3)); }); Value m3_49160 = ({ Value t93631 = get(c2_49143, NM(425), SITE(60211)); Value t93632 = listed({listed({Value(0.0), mx_49151, pose4_49152, made(SHAPE(182), {TX(4242)})}), listed({Value(0.7), mx_49151, TX(4244)}), listed({Value(3.35), mx_49151, pose4_49152, made(SHAPE(182), {(equal(get(c2_49143, NM(425), SITE(60212)), TX(3161)) ? TX(3365) : TX(4242))})}), listed({Value(4.4), mx_49151, TX(4244)})}); f6115(t_49154, t93631, t93632, made(SHAPE(273), {Value((-1.0))})); });
if (truthy(({ const bool t93634 = less(t_49154, Value(0.7), 0); t93634 ? Value(t93634) : ({ const Value t93633[] = {t_49154, Value(3.35), Value(4.4)}; call(G.on9_6283, undefined, t93633, uint32_t(3)); }); }))) {
(void)({ Value t93637 = add(hx7_49148, Value(0.1)); f6116(m3_49160, t93637, ({ Value t93636 = add(hy2_49149, Value(0.1)); add(t93636, Value((0.04 * num(({ const Value t93635[] = {(equal(get(c2_49143, NM(425), SITE(60213)), TX(3161)) ? Value(Jmin(num(t_49154), 4.05)) : t_49154), Value((less(t_49154, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6059, undefined, t93635, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_49154, Value(1.3), 0)) {
(void)({ double t93638 = (num(hx7_49148) - 0.02); f6116(m3_49160, Value(t93638), add(add(hy2_49149, Value(0.12)), Value((cal_49155 * 0.1))), undefined); });
} else {
if (less(t_49154, Value(2.05), 0)) {
(void)({ double t93640 = ({ Value t93639 = add(ox_49158, Value((R6_49150 * 0.8))); Jmax(num(t93639), (num(mx_49151) - 0.72)); }); f6116(m3_49160, Value(t93640), Value(Jmax(num(oy_49159), 0.4)), made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49154, Value(2.75), 0)) {
(void)({ Value t93643 = ({ const Value t93641[] = {Value((num(mx_49151) - 0.3)), add(hx7_49148, Value((R6_49150 * 0.8))), put7_49157}; call(G.mix26_6278, undefined, t93641, uint32_t(3)); }); Value t93644 = ({ const Value t93642[] = {Value(0.55), hy2_49149, put7_49157}; call(G.mix26_6278, undefined, t93642, uint32_t(3)); }); f6116(m3_49160, t93643, t93644, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93645 = add(hx7_49148, Value(R6_49150)); f6116(m3_49160, t93645, add(hy2_49149, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1120), {made(SHAPE(1121), {up6_49147, listed({n3_49145}), ({ Obj* t93646 = object(1); { const Name k_ = nameOf(n3_49145); t93646->put(k_, made(SHAPE(1122), {Value(cal_49155), Value(((less(t_49154, Value(1.4), 0) || less(t_49154, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_49154, Value(2.0), 1))})); } Value{t93646}; })}), up6_49147, up6_49147, listed({m3_49160}), Value(array()), listed({Value(function(w6568, "", 1, {t_49154, old3_49156, Value(fl_49153), Value(R6_49150), ox_49158, oy_49159, mx_49151, hx7_49148, put7_49157, hy2_49149, w_49146, G23_49144, n3_49145, c2_49143}, 2))})});
}
// function 182416
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_49171 = c.fn->held_()[0]; const double F6_49174 = num(c.fn->held_()[1]); const bool lift6_49172 = truthy(c.fn->held_()[2]); const Value t_49181 = c.fn->held_()[3]; const double run9_49187 = num(c.fn->held_()[4]); const double y02_49178 = num(c.fn->held_()[5]); const double mouth2_49179 = num(c.fn->held_()[6]);  Value p_49189 = c[0]; 
(void)({ const Value t93688 = p_49189; ({ const Value t93689[] = {ex_49171, Value(F6_49174), Value(function(w6578, "", 1, {Value(lift6_49172), t_49181}, 2))}; invoke(t93688, NM(638), SITE(60237), t93689, uint32_t(3)); }); });
if ((run9_49187 > 0.03)) {
{
double w_49192 = (0.008 + (0.016 * run9_49187));
(void)({ const Value t93690 = p_49189; ({ const Value t93691[] = {listed({listed({ex_49171, Value(y02_49178)}), listed({add(ex_49171, Value((0.006 * std::sin((num(t_49181) * 23.0))))), ({ const Value t93692[] = {Value(y02_49178), Value(mouth2_49179), ({ const Value t93693[] = {t_49181, Value(0.6), Value(0.8)}; call(G.S39_6282, undefined, t93693, uint32_t(3)); })}; call(G.mix26_6278, undefined, t93692, uint32_t(3)); })})}), TX(4245), Value(w_49192)}; invoke(t93690, NM(117), SITE(60238), t93691, uint32_t(3)); }); });
(void)({ const Value t93694 = p_49189; ({ const Value t93695[] = {listed({listed({Value((num(ex_49171) - (w_49192 * 0.25))), Value((y02_49178 - 0.05))}), listed({Value((num(ex_49171) - (w_49192 * 0.25))), ({ const Value t93696[] = {Value(y02_49178), Value(mouth2_49179), Value((num(({ const Value t93697[] = {t_49181, Value(0.6), Value(0.8)}; call(G.S39_6282, undefined, t93697, uint32_t(3)); })) * 0.8))}; call(G.mix26_6278, undefined, t93696, uint32_t(3)); })})}), TX(4813), Value(0.004)}; invoke(t93694, NM(117), SITE(60239), t93695, uint32_t(3)); }); });
}
}
return undefined;
}
// hand2 185185
Value f6694(Value a2_49678, Value b_49679, Value t_49680, Value t0_49681, Value what_49682) { Globals& G = *now_; 
Value u_49683 = ({ const Value t94559[] = {t_49680, t0_49681, add(t0_49681, Value(0.9))}; call(G.S41_6368, undefined, t94559, uint32_t(3)); }); Value x_49684 = ({ const Value t94560[] = {({ Value t94561 = get(a2_49678, NM(7), SITE(60805)); add(t94561, Value((0.4 * num(get(a2_49678, NM(370), SITE(60806)))))); }), ({ Value t94562 = get(b_49679, NM(7), SITE(60807)); add(t94562, Value((0.4 * num(get(b_49679, NM(370), SITE(60808)))))); }), u_49683}; call(G.mix29_6365, undefined, t94560, uint32_t(3)); });
for (Walk t94563(listed({listed({a2_49678, Value((less(t_49680, Value((num(t0_49681) - 0.5)), 1) && less(t_49680, add(t0_49681, Value(1.0)), 0)))}), listed({b_49679, Value((less(t_49680, Value((num(t0_49681) - 0.2)), 1) && less(t_49680, add(t0_49681, Value(1.5)), 0)))})})); t94563.next();) { const Value t94564 = listOf(t94563.now()); Value m3_49685 = element(t94564, 0.0); Value k_49686 = element(t94564, 1.0);
if (truthy(k_49686)) {
{
(void)({ const Value t94565 = TX(509); set(m3_49685, NM(361), t94565, SITE(60809)); t94565; });
(void)f6116(m3_49685, (((less(u_49683, Value(0.0), 1) && less(u_49683, Value(1.0), 0)) || equal(m3_49685, (less(u_49683, Value(0.5), 0) ? a2_49678 : b_49679))) ? x_49684 : ({ Value t94566 = get(m3_49685, NM(7), SITE(60810)); add(t94566, Value((0.4 * num(get(m3_49685, NM(370), SITE(60811)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49680, Value((num(t0_49681) - 0.5)), 1) && less(t_49680, add(t0_49681, Value(1.4)), 0)) ? Value(function(w6695, "", 1, {x_49684, what_49682}, 2)) : null);
}
// head5 189657
Value f6777(Value p_50002, Value f3_50003, Value o_50004) { Globals& G = *now_; 
Value t_50005 = ({ const Value t95140 = get(o_50004, NM(174), SITE(61265)); truthy(t95140) ? t95140 : Value(0.0); }); Value L5_50006 = ({ const Value t95141 = get(f3_50003, NM(49), SITE(61266)); truthy(t95141) ? t95141 : TX(4937); }); Value q2_50007 = get(f3_50003, NM(1245), SITE(61267)); bool shut3_50008 = (equal(get(o_50004, NM(287), SITE(61268)), TX(4938)) || (!equal(get(o_50004, NM(287), SITE(61269)), TX(4836)) && (Jmod(num(add(t_50005, Value((num(get(f3_50003, NM(166), SITE(61270))) * 9.0)))), 4.7) < 0.13))); double talk3_50009 = (truthy(get(o_50004, NM(2515), SITE(61271))) ? (0.5 + ({ double t95144 = (0.5 * num(({ const Value t95142[] = {Value((num(t_50005) * 11.0))}; call(G.sin11_6589, undefined, t95142, uint32_t(1)); }))); (t95144 * num(({ const Value t95143[] = {Value(((num(t_50005) * 3.7) + 1.0))}; call(G.sin11_6589, undefined, t95143, uint32_t(1)); }))); })) : 0.0); double w_50010 = 0.013;
if (equal(get(f3_50003, NM(283), SITE(61272)), TX(4939))) {
{
double v_50017 = ({ double t95149 = (0.03 * num(({ const Value t95145[] = {Value((num(t_50005) * 1.3))}; call(G.sin11_6589, undefined, t95145, uint32_t(1)); }))); (t95149 + ({ double t95148 = (num(({ const Value t95146 = get(o_50004, NM(505), SITE(61273)); truthy(t95146) ? t95146 : Value(0.0); })) * 0.1); (t95148 * (1.0 + (0.4 * num(({ const Value t95147[] = {Value((num(t_50005) * 2.1))}; call(G.sin11_6589, undefined, t95147, uint32_t(1)); }))))); })); });
(void)({ const Value t95150 = p_50002; ({ const Value t95151[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_50017)), Value((-0.12))}), listed({Value(((-0.6) - (v_50017 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_50017 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_50017 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_50017)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_50003, NM(178), SITE(61274)), Value(1.0), Value(w_50010)}; invoke(t95150, NM(124), SITE(61275), t95151, uint32_t(4)); }); });
(void)({ const Value t95152 = p_50002; ({ const Value t95153[] = {listed({listed({Value(((-0.45) - (v_50017 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_50017 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_50017 * 2.2))), Value((-0.7))})}), get(f3_50003, NM(1276), SITE(61276)), Value(0.022)}; invoke(t95152, NM(117), SITE(61277), t95153, uint32_t(3)); }); });
}
}
if (equal(get(f3_50003, NM(283), SITE(61278)), TX(644))) {
{
(void)({ const Value t95154 = p_50002; ({ const Value t95155[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_50003, NM(178), SITE(61279)), Value(1.0), Value(w_50010)}; invoke(t95154, NM(171), SITE(61280), t95155, uint32_t(6)); }); });
(void)({ const Value t95156 = p_50002; ({ const Value t95157[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_50003, NM(1276), SITE(61281)), Value(0.02)}; invoke(t95156, NM(275), SITE(61282), t95157, uint32_t(7)); }); });
}
}
(void)({ const Value t95158 = p_50002; ({ const Value t95159[] = {(truthy(get(f3_50003, NM(211), SITE(61283))) ? G.SOFT10_6597 : ({ const Value t95160[] = {f3_50003}; call(G.FACE4_6596, undefined, t95160, uint32_t(1)); })), get(f3_50003, NM(284), SITE(61284)), Value(1.0), Value(w_50010)}; invoke(t95158, NM(473), SITE(61285), t95159, uint32_t(4)); }); });
(void)({ const Value t95161 = p_50002; ({ const Value t95162[] = {(truthy(get(f3_50003, NM(211), SITE(61286))) ? TX(4940) : TX(4941)), TX(4942), Value(0.0)}; invoke(t95161, NM(473), SITE(61287), t95162, uint32_t(3)); }); });
(void)({ const Value t95163 = p_50002; ({ const Value t95164[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4943), Value(0.0)}; invoke(t95163, NM(472), SITE(61288), t95164, uint32_t(6)); }); });
double wide4_50011 = (equal(get(o_50004, NM(287), SITE(61289)), TX(4836)) ? 0.012 : 0.0); bool down5_50012 = equal(get(o_50004, NM(287), SITE(61290)), TX(3003));
if (shut3_50008) {
(void)({ const Value t95165[] = {p_50002, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_50006, TX(4944)}), Value(0.016)}; call(G.curve7_6594, undefined, t95165, uint32_t(9)); });
} else {
{
(void)({ const Value t95166 = p_50002; ({ const Value t95167[] = {TX(4945), TX(4946), Value(0.0)}; invoke(t95166, NM(473), SITE(61291), t95167, uint32_t(3)); }); });
(void)({ const Value t95168 = p_50002; ({ const Value t95169[] = {Value((down5_50012 ? 0.292 : 0.3)), Value((down5_50012 ? 0.038 : 0.053)), Value(0.023), TX(4947), Value(0.0)}; invoke(t95168, NM(171), SITE(61292), t95169, uint32_t(5)); }); });
(void)({ const Value t95170[] = {p_50002, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_50011) - (0.02 * num(q2_50007))) - (down5_50012 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_50006, TX(4944)}), Value(0.017)}; call(G.curve7_6594, undefined, t95170, uint32_t(9)); });
(void)({ const Value t95171[] = {p_50002, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_50006, TX(4948)}), Value(0.008)}; call(G.curve7_6594, undefined, t95171, uint32_t(9)); });
}
}
if (truthy(get(f3_50003, NM(211), SITE(61293)))) {
{
(void)({ const Value t95172 = p_50002; ({ const Value t95173[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_50006, TX(4944)}), Value(0.012)}; invoke(t95172, NM(117), SITE(61294), t95173, uint32_t(3)); }); });
(void)({ const Value t95174 = p_50002; ({ const Value t95175[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_50006, TX(4944)}), Value(0.01)}; invoke(t95174, NM(117), SITE(61295), t95175, uint32_t(3)); }); });
(void)({ const Value t95176[] = {p_50002, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_50006, TX(4948)}), Value(0.007)}; call(G.curve7_6594, undefined, t95176, uint32_t(9)); });
}
}
double br_50013 = (num(({ const Value t95177 = get(o_50004, NM(1960), SITE(61296)); truthy(t95177) ? t95177 : Value(0.0); })) * 0.03);
(void)({ const Value t95178 = p_50002; ({ const Value t95179[] = {listed({listed({Value(0.185), Value((0.128 - (br_50013 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_50003, NM(211), SITE(61297))) ? 0.172 : 0.162) + br_50013))}), listed({Value(0.35), Value((0.135 + (br_50013 * 1.4)))})}), (truthy(({ const Value t95180 = get(f3_50003, NM(440), SITE(61301)); truthy(t95180) ? t95180 : Value(equal(get(f3_50003, NM(283), SITE(61302)), TX(4952))); })) ? get(f3_50003, NM(178), SITE(61298)) : (less(get(f3_50003, NM(1245), SITE(61300)), Value(0.6), 1) ? TX(4949) : (less(get(f3_50003, NM(1245), SITE(61299)), Value(0.4), 1) ? TX(4950) : TX(4951)))), Value((truthy(get(f3_50003, NM(116), SITE(61303))) ? 0.02 : 0.034))}; invoke(t95178, NM(117), SITE(61304), t95179, uint32_t(3)); }); });
if (truthy(get(f3_50003, NM(211), SITE(61305)))) {
{
(void)({ const Value t95181 = p_50002; ({ const Value t95182[] = {TX(4953), TX(4954), Value(0.0)}; invoke(t95181, NM(473), SITE(61306), t95182, uint32_t(3)); }); });
(void)({ const Value t95183 = p_50002; ({ const Value t95184[] = {TX(4955), TX(4956), Value(0.0)}; invoke(t95183, NM(473), SITE(61307), t95184, uint32_t(3)); }); });
}
}
double m3_50014 = (0.02 * talk3_50009); double sm_50015 = (equal(get(o_50004, NM(1038), SITE(61309)), TX(4958)) ? 0.03 : (equal(get(o_50004, NM(1038), SITE(61308)), TX(4957)) ? (-0.02) : 0.0)); double X_50016 = (truthy(get(f3_50003, NM(116), SITE(61310))) ? 0.37 : 0.39);
if ((talk3_50009 > 0.15)) {
(void)({ const Value t95185 = p_50002; ({ const Value t95186[] = {listed({listed({Value((X_50016 + 0.02)), Value((-0.25))}), listed({Value((X_50016 - 0.07)), Value(((-0.262) + sm_50015))}), listed({Value((X_50016 + 0.01)), Value(((-0.275) - (m3_50014 * 1.6)))})}), TX(4959), Value(0.0)}; invoke(t95185, NM(124), SITE(61311), t95186, uint32_t(3)); }); });
}
(void)({ const Value t95187[] = {p_50002, Value((X_50016 + 0.012)), Value((-0.262)), Value((X_50016 - 0.05)), Value(((-0.268) - (sm_50015 * 0.4))), Value((X_50016 - 0.1)), Value(((-0.262) + sm_50015)), glue({L5_50006, TX(4960)}), Value(0.013)}; call(G.curve7_6594, undefined, t95187, uint32_t(9)); });
(void)({ const Value t95188[] = {p_50002, Value((X_50016 + 0.035)), Value((-0.166)), Value((X_50016 + 0.0)), Value((-0.15)), Value((X_50016 + 0.012)), Value((-0.12)), glue({L5_50006, TX(4961)}), Value(0.01)}; call(G.curve7_6594, undefined, t95188, uint32_t(9)); });
if (less(q2_50007, Value(0.3), 1)) {
{
double a2_50018 = (Jmin(1.0, num(q2_50007)) * 0.62);
for (Walk t95189(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t95189.next();) { const Value t95190 = listOf(t95189.now()); Value u_50019 = element(t95190, 0.0); Value v_50020 = element(t95190, 1.0);
(void)({ const Value t95191[] = {p_50002, Value(0.19), Value((0.05 + (num(v_50020) * 0.2))), Value(0.15), add(u_50019, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_50007))))), add(u_50019, Value((num(v_50020) * 0.4))), glue({L5_50006, Value((a2_50018 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6594, undefined, t95191, uint32_t(9)); });
}
(void)({ const Value t95192[] = {p_50002, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_50006, Value((a2_50018 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6594, undefined, t95192, uint32_t(9)); });
(void)({ const Value t95193[] = {p_50002, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_50006, Value(a2_50018), TX(22)}), Value(0.012)}; call(G.curve7_6594, undefined, t95193, uint32_t(9)); });
if (!truthy(get(f3_50003, NM(440), SITE(61312)))) {
for (Walk t95194(listed({Value(0.24), Value(0.3)})); t95194.next();) { Value v_50021 = t95194.now();
(void)({ const Value t95195[] = {p_50002, Value(0.2), v_50021, Value(0.29), add(v_50021, Value(0.02)), Value(0.36), Value((num(v_50021) - 0.015)), glue({L5_50006, Value((a2_50018 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6594, undefined, t95195, uint32_t(9)); });
}
}
(void)({ const Value t95196[] = {p_50002, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_50006, Value((a2_50018 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6594, undefined, t95196, uint32_t(9)); });
}
}
if (less(q2_50007, Value(0.65), 1)) {
{
(void)({ const Value t95197[] = {p_50002, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_50006, TX(4948)}), Value(0.011)}; call(G.curve7_6594, undefined, t95197, uint32_t(9)); });
(void)({ const Value t95198[] = {p_50002, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_50006, TX(4948)}), Value(0.01)}; call(G.curve7_6594, undefined, t95198, uint32_t(9)); });
for (Walk t95199(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t95199.next();) { const Value t95200 = listOf(t95199.now()); Value u_50022 = element(t95200, 0.0); Value v_50023 = element(t95200, 1.0);
(void)({ const Value t95201 = p_50002; ({ const Value t95202[] = {u_50022, v_50023, Value(0.014), Value(0.01), TX(4962), Value(0.0)}; invoke(t95201, NM(472), SITE(61313), t95202, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_50003, NM(2516), SITE(61314)))) {
{ double i_50024 = 0.0;
for (; (i_50024 < 26.0); (i_50024 = (i_50024 + 1.0))) {
(void)({ const Value t95204 = p_50002; ({ const Value t95205[] = {Value((0.06 + ((Jmod((i_50024 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_50024 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4963), Value(0.0)}; invoke(t95204, NM(61), SITE(61315), t95205, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_50003, NM(786), SITE(61316)))) {
{
(void)({ const Value t95206 = p_50002; ({ const Value t95207[] = {TX(4964), get(f3_50003, NM(178), SITE(61317)), Value(0.0)}; invoke(t95206, NM(473), SITE(61318), t95207, uint32_t(3)); }); });
(void)({ const Value t95208 = p_50002; ({ const Value t95209[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4965), Value(0.012)}; invoke(t95208, NM(117), SITE(61319), t95209, uint32_t(3)); }); });
}
}
if (truthy(get(f3_50003, NM(912), SITE(61320)))) {
(void)({ const Value t95210 = p_50002; ({ const Value t95211[] = {TX(4966), get(f3_50003, NM(912), SITE(61321)), TX(4967), Value(0.008)}; invoke(t95210, NM(473), SITE(61322), t95211, uint32_t(4)); }); });
}
if (((!equal(get(f3_50003, NM(283), SITE(61323)), TX(643)) && !equal(get(f3_50003, NM(283), SITE(61324)), TX(4968))) && !equal(get(f3_50003, NM(283), SITE(61325)), TX(2595)))) {
{
(void)({ const Value t95212 = p_50002; ({ const Value t95213[] = {TX(4969), get(f3_50003, NM(284), SITE(61326)), glue({L5_50006, TX(4970)}), Value(0.011)}; invoke(t95212, NM(473), SITE(61327), t95213, uint32_t(4)); }); });
(void)({ const Value t95214[] = {p_50002, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_50006, TX(4971)}), Value(0.01)}; call(G.curve7_6594, undefined, t95214, uint32_t(9)); });
}
}
if (truthy(({ Value t95215 = G.HAIR5_6598; element(t95215, get(f3_50003, NM(283), SITE(61328))); }))) {
{
(void)({ const Value t95216 = p_50002; ({ const Value t95217[] = {({ Value t95218 = G.HAIR5_6598; element(t95218, get(f3_50003, NM(283), SITE(61329))); }), get(f3_50003, NM(178), SITE(61330)), Value(1.0), Value(w_50010)}; invoke(t95216, NM(473), SITE(61331), t95217, uint32_t(4)); }); });
Value g_50025 = get(f3_50003, NM(1276), SITE(61332));
if (truthy(g_50025)) {
for (Walk t95219(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t95219.next();) { const Value t95220 = listOf(t95219.now()); Value a2_50026 = element(t95220, 0.0); Value b_50027 = element(t95220, 1.0); Value c2_50028 = element(t95220, 2.0); Value d_50029 = element(t95220, 3.0); Value u_50030 = element(t95220, 4.0); Value v_50031 = element(t95220, 5.0);
(void)({ const Value t95221[] = {p_50002, a2_50026, b_50027, c2_50028, d_50029, u_50030, v_50031, g_50025, Value(0.02)}; call(G.curve7_6594, undefined, t95221, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_50003, NM(283), SITE(61333)), TX(4952))) {
(void)({ const Value t95222 = p_50002; ({ const Value t95223[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4972), Value(0.012)}; invoke(t95222, NM(117), SITE(61334), t95223, uint32_t(3)); }); });
}
if (truthy(get(f3_50003, NM(440), SITE(61335)))) {
{
(void)({ const Value t95224 = p_50002; ({ const Value t95225[] = {TX(4973), get(f3_50003, NM(440), SITE(61336)), Value(1.0), Value(w_50010)}; invoke(t95224, NM(473), SITE(61337), t95225, uint32_t(4)); }); });
(void)({ const Value t95226 = p_50002; ({ const Value t95227[] = {TX(4974), get(f3_50003, NM(440), SITE(61338)), Value(1.0), Value(w_50010)}; invoke(t95226, NM(473), SITE(61339), t95227, uint32_t(4)); }); });
(void)({ const Value t95228[] = {p_50002, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4975), Value(0.014)}; call(G.curve7_6594, undefined, t95228, uint32_t(9)); });
}
}
if (equal(get(f3_50003, NM(283), SITE(61340)), TX(4968))) {
{
(void)({ const Value t95229 = p_50002; ({ const Value t95230[] = {TX(4976), get(f3_50003, NM(1232), SITE(61341)), Value(1.0), Value(w_50010)}; invoke(t95229, NM(473), SITE(61342), t95230, uint32_t(4)); }); });
(void)({ const Value t95231 = p_50002; ({ const Value t95232[] = {TX(4977), get(f3_50003, NM(65), SITE(61343)), Value(0.0)}; invoke(t95231, NM(473), SITE(61344), t95232, uint32_t(3)); }); });
}
}
if (equal(get(f3_50003, NM(283), SITE(61345)), TX(2595))) {
{
(void)({ const Value t95233 = p_50002; ({ const Value t95234[] = {TX(4978), get(f3_50003, NM(1232), SITE(61346)), Value(1.0), Value(w_50010)}; invoke(t95233, NM(473), SITE(61347), t95234, uint32_t(4)); }); });
(void)({ const Value t95235[] = {p_50002, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4979), Value(0.024)}; call(G.curve7_6594, undefined, t95235, uint32_t(9)); });
(void)({ const Value t95236 = p_50002; ({ const Value t95237[] = {TX(4980), get(f3_50003, NM(178), SITE(61348)), Value(0.0)}; invoke(t95236, NM(473), SITE(61349), t95237, uint32_t(3)); }); });
}
}
if (truthy(get(f3_50003, NM(211), SITE(61350)))) {
{
(void)({ const Value t95238 = p_50002; ({ const Value t95239[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4981), Value(0.008)}; invoke(t95238, NM(117), SITE(61351), t95239, uint32_t(3)); }); });
(void)({ const Value t95240 = p_50002; ({ const Value t95241[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4542), Value(1.0), Value(0.006)}; invoke(t95240, NM(171), SITE(61352), t95241, uint32_t(6)); }); });
}
}
if (truthy(get(f3_50003, NM(1116), SITE(61353)))) {
(void)({ const Value t95242 = p_50002; ({ const Value t95243[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4979), Value(1.0), Value(0.008)}; invoke(t95242, NM(171), SITE(61354), t95243, uint32_t(6)); }); });
}
if (truthy(get(f3_50003, NM(2517), SITE(61355)))) {
{
(void)({ const Value t95244 = p_50002; ({ const Value t95245[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6595, TX(4982), Value(0.016)}; invoke(t95244, NM(171), SITE(61356), t95245, uint32_t(6)); }); });
(void)({ const Value t95246 = p_50002; ({ const Value t95247[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4982), Value(0.014)}; invoke(t95246, NM(117), SITE(61357), t95247, uint32_t(3)); }); });
(void)({ const Value t95248 = p_50002; ({ const Value t95249[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4982), Value(0.014)}; invoke(t95248, NM(117), SITE(61358), t95249, uint32_t(3)); }); });
(void)({ const Value t95250 = p_50002; ({ const Value t95251[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4809), Value(0.014)}; invoke(t95250, NM(117), SITE(61359), t95251, uint32_t(3)); }); });
}
}
if (truthy(get(o_50004, NM(729), SITE(61360)))) {
{ double i_50032 = 0.0;
for (; (i_50032 < 4.0); (i_50032 = (i_50032 + 1.0))) {
{
double u_50033 = Jmod(({ double t95253 = (num(t_50005) * 0.5); (t95253 + (i_50032 * 0.27)); }), 1.0);
(void)({ const Value t95254 = p_50002; ({ const Value t95255[] = {Value((0.24 + (0.05 * i_50032))), Value((0.3 - (0.8 * u_50033))), Value(0.008), Value(0.018), TX(4983), Value(0.0)}; invoke(t95254, NM(472), SITE(61361), t95255, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_50004, NM(2518), SITE(61362)))) {
{
Value u_50034 = ({ const Value t95256[] = {Value(((num(t_50005) - 0.6) / 5.0))}; call(G.clamp9_2420, undefined, t95256, uint32_t(1)); });
(void)({ const Value t95257 = p_50002; ({ const Value t95258[] = {Value((0.27 - (0.01 * num(u_50034)))), Value((0.0 - (0.3 * num(u_50034)))), Value(0.011), Value(0.018), TX(4984), Value(0.0)}; invoke(t95257, NM(472), SITE(61363), t95258, uint32_t(6)); }); });
}
}
return undefined;
}
// function 194137
Value w6815(const Call& c) { (void)c;   const Value l_50159 = c.fn->held_()[0];   
return ({ const Value t95526 = l_50159; const Value t95527 = element(t95526, get(global(NM(2530), SITE(61548)), NM(2531), SITE(61549))); call(t95527, t95526, nullptr, uint32_t(0)); });
}
// tryOut 194486
Value f6836() { Globals& G = *now_; 
(void)f6835(undefined);
if (truthy(({ const bool t95760 = (!truthy(get(G.S43_6792, NM(2557), SITE(61857))) || !truthy(get(G.S43_6792, NM(2558), SITE(61858)))); t95760 ? Value(t95760) : get(G.S43_6792, NM(654), SITE(61859)); }))) {
return undefined;
}
Value t0_50207 = ({ const Value t95761 = global(NM(218), SITE(61860)); invoke(t95761, NM(219), SITE(61861), nullptr, uint32_t(0)); });
Box* ran3_50208 = box(Value(0.0)); Box* key7_50209 = box(Value(false));
(void)({ const Value t95762 = G.host4_6773; ({ const Value t95763[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t95762, NM(2539), SITE(61862), t95763, uint32_t(2)); }); });
(void)({ const Value t95764 = G.host4_6773; ({ const Value t95765[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t95764, NM(2539), SITE(61863), t95765, uint32_t(2)); }); });
(void)(G.trial_6822 = ({ const Value t95766[] = {Value(function(w6837, "", 0, {t0_50207, Value(reinterpret_cast<uint64_t>(ran3_50208), 0), Value(reinterpret_cast<uint64_t>(key7_50209), 0)}, 2)), Value(60.0)}; call(global(NM(2559), SITE(61864)), undefined, t95766, uint32_t(2)); }));
return undefined;
}
// keepBest 194512
bool f6838(Value t_50213) { Globals& G = *now_; if (missing(t_50213)) t_50213 = get(G.host4_6773, NM(219), SITE(61878)); 
Value r4_50214 = get(G.S43_6792, NM(563), SITE(61879));
if (truthy(({ const Value t95781 = ({ const Value t95780 = ({ const Value t95779 = ({ const Value t95778 = ({ const Value t95777 = get(G.S43_6792, NM(654), SITE(61880)); truthy(t95777) ? t95777 : Value(!truthy(r4_50214)); }); truthy(t95778) ? t95778 : Value(looseEqual(get(r4_50214, NM(2105), SITE(61881)), null)); }); truthy(t95779) ? t95779 : get(r4_50214, NM(729), SITE(61882)); }); truthy(t95780) ? t95780 : get(r4_50214, NM(1316), SITE(61883)); }); truthy(t95781) ? t95781 : Value(less(get(t_50213, NM(1911), SITE(61884)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95782 = true; set(r4_50214, NM(1316), Value(t95782), SITE(61885)); t95782; });
Value b_50215 = ({ const Value t95783 = G.store4_5158; ({ const Value t95784[] = {get(r4_50214, NM(221), SITE(61886)), null}; invoke(t95783, NM(75), SITE(61887), t95784, uint32_t(2)); }); });
if (truthy(({ const Value t95786 = b_50215; !truthy(t95786) ? t95786 : Value(({ Value t95785 = get(b_50215, NM(2105), SITE(61888)); less(t95785, get(r4_50214, NM(2105), SITE(61889)), 2); })); }))) {
return false;
}
(void)({ const Value t95787 = G.store4_5158; ({ const Value t95788[] = {get(r4_50214, NM(221), SITE(61890)), made(SHAPE(1218), {get(r4_50214, NM(2105), SITE(61891)), get(r4_50214, NM(2023), SITE(61892)), get(t_50213, NM(1600), SITE(61893)), get(r4_50214, NM(2560), SITE(61894)), get(r4_50214, NM(1198), SITE(61895)), get(r4_50214, NM(0), SITE(61896)), get(r4_50214, NM(2027), SITE(61897))})}; invoke(t95787, NM(76), SITE(61898), t95788, uint32_t(2)); }); });
return true;
}
// rivalNow 194566
Value f6841(Value t_50228) { Globals& G = *now_; 
Value r4_50229 = get(G.S43_6792, NM(2562), SITE(61967));
return (truthy(({ const Value t95857 = r4_50229; !truthy(t95857) ? t95857 : get(r4_50229, NM(779), SITE(61976)); })) ? ({ const Value t95851 = r4_50229; ({ const Value t95852[] = {t_50228}; invoke(t95851, NM(219), SITE(61968), t95852, uint32_t(1)); }); }) : ({ const Value t95856 = r4_50229; !truthy(t95856) ? t95856 : made(SHAPE(1224), {get(r4_50229, NM(91), SITE(61969)), ({ const Value t95853[] = {get(r4_50229, NM(1912), SITE(61970)), Value((Jmax(0.0, ({ Value t95855 = get(t_50228, NM(97), SITE(61971)); (num(t95855) - num(({ const Value t95854 = get(r4_50229, NM(1079), SITE(61972)); truthy(t95854) ? t95854 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5183, undefined, t95853, uint32_t(2)); }), get(r4_50229, NM(83), SITE(61973)), get(r4_50229, NM(2162), SITE(61974)), get(r4_50229, NM(1232), SITE(61975))}); }));
}
// wander 198285
Value f6913(Value t_50524, double dt_50525) { Globals& G = *now_; 
for (Walk t97598(({ const Value t97599 = G.venue_7110; ({ const Value t97600[] = {t_50524, Value(dt_50525), made(SHAPE(1248), {get(get(get(G.S43_6792, NM(1146), SITE(63875)), NM(1565), SITE(63876)), NM(1853), SITE(63877)), Value((equal(get(G.S43_6792, NM(545), SITE(63878)), TX(52)) && less(get(t_50524, NM(2543), SITE(63879)), Value(0.0), 1))), Value(function(w6914, "send", 2, {}, 2))})}; invoke(t97599, NM(2646), SITE(63880), t97600, uint32_t(3)); }); })); t97598.next();) { Value n3_50528 = t97598.now();
{
Value a2_50529 = ({ Value t97602; t97602 = ({ const Value t97603 = get(get(G.venue_7110, NM(234), SITE(63881)), NM(2205), SITE(63882)); if (t97603.none()) goto L97601; get(t97603, NM(91), SITE(63883)); }); L97601: t97602; });
if (equal(n3_50528, TX(1378))) {
(void)({ const Value t97604 = G.pa_6774; ({ const Value t97605[] = {Value(1.0), TX(1378)}; invoke(t97604, NM(1182), SITE(63884), t97605, uint32_t(2)); }); });
} else {
if (equal(n3_50528, TX(118))) {
(void)({ const Value t97606 = G.pa_6774; ({ const Value t97607[] = {Value(1.0), TX(118)}; invoke(t97606, NM(1182), SITE(63885), t97607, uint32_t(2)); }); });
} else {
(void)({ const Value t97608 = G.pa_6774; ({ const Value t97609[] = {Value((equal(n3_50528, TX(537)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97612 = (equal(n3_50528, TX(537)) ? TX(537) : a2_50529); !truthy(t97612) ? t97612 : ({ const Value t97610 = G.pa_6774; ({ const Value t97611[] = {(equal(n3_50528, TX(537)) ? TX(537) : a2_50529)}; invoke(t97610, NM(84), SITE(63886), t97611, uint32_t(1)); }); }); })) ? (equal(n3_50528, TX(537)) ? TX(537) : a2_50529) : TX(5351))}; invoke(t97608, NM(1182), SITE(63887), t97609, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// large 26
Value w6947(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// num 77
Value w6959(const Call& c) { (void)c; Value self = c.self;    Value kind3_50575 = c[0]; Value v_50576 = c[1]; Value t97989 = c[2]; if (t97989.undef()) t97989 = Value(0.0); Value d_50577 = t97989; 
return ({ const Value t97996 = ({ const Value t97992 = ({ const Value t97990 = self; ({ const Value t97991[] = {kind3_50575, v_50576}; invoke(t97990, NM(267), SITE(64289), t97991, uint32_t(2)); }); }); ({ const Value t97993[] = {({ const Value t97994 = self; ({ const Value t97995[] = {kind3_50575, d_50577}; invoke(t97994, NM(2680), SITE(64290), t97995, uint32_t(2)); }); })}; invoke(t97992, NM(437), SITE(64291), t97993, uint32_t(1)); }); }); ({ const Value t97997[] = {regex(TX(5371), ""), TX(2)}; invoke(t97996, NM(1662), SITE(64292), t97997, uint32_t(2)); }); });
}
// function 582
Value w7012(const Call& c) { (void)c;     Value i_50748 = c[0]; 
return get(i_50748, NM(186), SITE(64811));
}
// function 585
Value w7013(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50750 = c[0]; 
return ({ Value t98519; t98519 = ({ const Value t98520 = get(self, NM(432), SITE(64812)); if (t98520.none()) goto L98518; ({ const Value t98521[] = {element(get(i_50750, NM(186), SITE(64813)), 0.0)}; invoke(t98520, NM(84), SITE(64814), t98521, uint32_t(1)); }); }); L98518: t98519; });
}
// function 2491
Value w7242(const Call& c) { (void)c;   const Value p_51941 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value W9_51947 = c.fn->held_()[2];  const Value t101326 = listOf(c[0]); Value X_51951 = element(t101326, 0.0); Value f3_51952 = element(t101326, 1.0); Value q2_51953 = element(t101326, 2.0); Value d_51954 = element(t101326, 3.0); 
return ({ const Value t101327 = p_51941; ({ const Value t101328[] = {Value((num(X_51951) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t101329[] = {f3_51952}; call(clamp66_51380, undefined, t101329, uint32_t(1)); })))), Value(5.0), ((less(d_51954, Value(0.0), 0) ? less(f3_51952, q2_51953, 0) : less(f3_51952, q2_51953, 1)) ? TX(5856) : W9_51947)}; invoke(t101327, NM(120), SITE(66890), t101328, uint32_t(5)); }); });
}
// live 3669
Value w7346(const Call& c) { (void)c;   const Value SANS3_51392 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value SOFT11_51396 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value U2_51389 = c.fn->held_()[4];  Value p_52705 = c[0]; Value S44_52706 = c[1]; Value D11_52707 = c[2]; Value v_52708 = c[3]; 
Value t_52709 = get(v_52708, NM(174), SITE(67922));
(void)f7160(p_52705, get(v_52708, NM(1119), SITE(67923)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t103119 = p_52705; ({ const Value t103120[] = {get(v_52708, NM(38), SITE(67924)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t103121 = v_52708; ({ const Value t103122[] = {TX(5481), TX(6123)}; invoke(t103121, NM(190), SITE(67925), t103122, uint32_t(2)); }); }), ({ Obj* t103123 = object(2); copyInto(t103123, SANS3_51392); t103123->put(NM(1961), Value(18.0)); Value{t103123}; })}; invoke(t103119, NM(2747), SITE(67926), t103120, uint32_t(6)); }); });
for (Walk t103124(listed({listed({Value((-11.0)), TX(6130), ({ const Value t103127 = get(v_52708, NM(220), SITE(67927)); !truthy(t103127) ? t103127 : Value(less(({ const Value t103126 = get(t_52709, NM(2711), SITE(67928)); truthy(t103126) ? t103126 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5557), ({ const Value t103128 = get(v_52708, NM(220), SITE(67929)); !truthy(t103128) ? t103128 : Value(!!truthy(get(t_52709, NM(2712), SITE(67930)))); })}), listed({Value(11.0), TX(6131), ({ const Value t103129 = get(v_52708, NM(220), SITE(67931)); !truthy(t103129) ? t103129 : Value(equal(get(v_52708, NM(38), SITE(67932)), TX(18))); })})})); t103124.next();) { const Value t103125 = listOf(t103124.now()); Value X_52710 = element(t103125, 0.0); Value c2_52711 = element(t103125, 1.0); Value on14_52712 = element(t103125, 2.0);
(void)({ const Value t103130 = p_52705; ({ const Value t103131[] = {X_52710, Value(87.0), Value(3.6), c2_52711, on14_52712, TX(5878)}; invoke(t103130, NM(133), SITE(67933), t103131, uint32_t(6)); }); });
}
(void)({ const Value t103132 = p_52705; ({ const Value t103133[] = {Value((-66.0)), Value((-12.0)), ({ const Value t103134[] = {Value(((-140.0) + (280.0 * num(f7165(v_52708, Value(220.0), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t103134, uint32_t(1)); }), TX(5537), Value(64.0), Value(4.0), TX(6132), Value(14.0)}; invoke(t103132, NM(1520), SITE(67934), t103133, uint32_t(8)); }); });
(void)({ const Value t103135 = p_52705; ({ const Value t103136[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5568)}; invoke(t103135, NM(349), SITE(67935), t103136, uint32_t(4)); }); });
(void)({ const Value t103137 = p_52705; ({ const Value t103138[] = {Value(84.0), Value(2.0), ({ const Value t103139 = p_52705; ({ const Value t103140[] = {S44_52706, get(v_52708, NM(0), SITE(67936))}; invoke(t103139, NM(1510), SITE(67937), t103140, uint32_t(2)); }); }), TX(5537), Value(50.0), Value(3.6), TX(5481), Value(12.0)}; invoke(t103137, NM(1520), SITE(67938), t103138, uint32_t(8)); }); });
(void)({ const Value t103141 = p_52705; ({ const Value t103142[] = {Value(84.0), Value(2.0), Value(7.6), TX(6133)}; invoke(t103141, NM(349), SITE(67939), t103142, uint32_t(4)); }); });
return undefined;
}
// rect 4948
Value w7432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53223 = c[0]; Value t_53224 = c[1]; Value w_53225 = c[2]; Value h4_53226 = c[3]; Value c2_53227 = c[4]; 
if (truthy(({ const Value t104023 = get(self, NM(36), SITE(68528)); !truthy(t104023) ? t104023 : ({ const Value t104021 = self; ({ const Value t104022[] = {add(l_53223, Value((num(w_53225) / 2.0))), add(t_53224, Value((num(h4_53226) / 2.0)))}; invoke(t104021, NM(159), SITE(68529), t104022, uint32_t(2)); }); }); }))) {
(void)({ const Value t104024[] = {l_53223, t_53224, w_53225, h4_53226, c2_53227}; call(superGet(HOMECLASS, NM(120), false, self), self, t104024, uint32_t(5)); });
} else {
if (truthy(({ const bool t104030 = equal(Value(kindOf(c2_53227)), TX(495)); !t104030 ? Value(t104030) : ({ const Value t104029 = ({ const Value t104025 = self; ({ const Value t104026[] = {c2_53227}; invoke(t104025, NM(1752), SITE(68530), t104026, uint32_t(1)); }); }); truthy(t104029) ? t104029 : Value((less(get(({ const Value t104027[] = {c2_53227}; call(G.hue_149, undefined, t104027, uint32_t(1)); }), NM(103), SITE(68531)), Value(0.5), 1) && less(get(({ const Value t104028[] = {c2_53227}; call(G.hue_149, undefined, t104028, uint32_t(1)); }), NM(117), SITE(68532)), Value(0.3), 1))); }); }))) {
(void)({ const Value t104031[] = {l_53223, t_53224, w_53225, h4_53226, c2_53227}; call(superGet(HOMECLASS, NM(120), false, self), self, t104031, uint32_t(5)); });
}
}
return undefined;
}
// pos 5270
Value w7473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53377 = c[0]; Value r4_53378 = c[1]; 
return listed({({ const Value t104513 = self; ({ const Value t104514[] = {({ const Value t104515[] = {Value((num(r4_53378) / num(get(S44_53377, NM(130), SITE(68843)))))}; call(G.clamp2_136, undefined, t104515, uint32_t(1)); })}; invoke(t104513, NM(481), SITE(68844), t104514, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 6104
Value w7529(const Call& c) { Globals& G = *now_; (void)c;     Value p_53736 = c[0]; Value S44_53737 = c[1]; Value D11_53738 = c[2]; 
(void)({ const Value t105769 = p_53736; ({ const Value t105770[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105771 = p_53736; ({ const Value t105772[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6482), TX(6483), TX(6484)}; invoke(t105771, NM(335), SITE(69625), t105772, uint32_t(7)); }); }), TX(6485), Value(1.2)}; invoke(t105769, NM(488), SITE(69626), t105770, uint32_t(8)); }); });
(void)({ const Value t105773 = p_53736; ({ const Value t105774[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6486)}; invoke(t105773, NM(120), SITE(69627), t105774, uint32_t(5)); }); });
(void)({ const Value t105775 = p_53736; ({ const Value t105776[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6486)}; invoke(t105775, NM(120), SITE(69628), t105776, uint32_t(5)); }); });
for (Walk t105777(listed({Value((-1.0)), Value(1.0)})); t105777.next();) { Value m3_53739 = t105777.now();
{ double i_53740 = 0.0;
for (; (i_53740 < 10.0); (i_53740 = (i_53740 + 1.0))) {
{
(void)({ const Value t105779 = p_53736; ({ const Value t105780[] = {Value(((num(m3_53739) * 119.0) - 16.0)), Value(((-45.0) + (i_53740 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6487)}; invoke(t105779, NM(488), SITE(69629), t105780, uint32_t(6)); }); });
(void)({ const Value t105781 = p_53736; ({ const Value t105782[] = {Value(((num(m3_53739) * 119.0) - 15.0)), Value(((-41.0) + (i_53740 * 9.6))), Value(30.0), Value(1.0), TX(6488)}; invoke(t105781, NM(120), SITE(69630), t105782, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105783 = p_53736; ({ const Value t105784[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105785 = p_53736; ({ const Value t105786[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105785, NM(312), SITE(69631), t105786, uint32_t(3)); }); })}; invoke(t105783, NM(349), SITE(69632), t105784, uint32_t(4)); }); });
(void)({ const Value t105787 = p_53736; ({ const Value t105788[] = {Value(0.0), Value(0.0), Value(91.0), TX(6489)}; invoke(t105787, NM(349), SITE(69633), t105788, uint32_t(4)); }); });
(void)({ const Value t105789 = p_53736; ({ const Value t105790[] = {Value(0.0), Value(0.0), Value(89.0), TX(6490), TX(6491)}; invoke(t105789, NM(925), SITE(69634), t105790, uint32_t(5)); }); });
(void)({ const Value t105791 = p_53736; ({ const Value t105792[] = {S44_53737, Value(87.0), made(SHAPE(1343), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6492), Value(0.0), TX(6492)}), TX(6493)})}; invoke(t105791, NM(2748), SITE(69635), t105792, uint32_t(3)); }); });
(void)({ const Value t105793 = p_53736; ({ const Value t105794[] = {S44_53737, get(S44_53737, NM(24), SITE(69636)), get(S44_53737, NM(130), SITE(69637)), Value(87.6), Value(2.6), TX(6493)}; invoke(t105793, NM(1121), SITE(69638), t105794, uint32_t(6)); }); });
(void)({ const Value t105795 = p_53736; ({ const Value t105796[] = {S44_53737, Value(65.0), Value(15.0), TX(6492), made(SHAPE(1313), {G.THIN_163})}; invoke(t105795, NM(2749), SITE(69639), t105796, uint32_t(5)); }); });
(void)({ const Value t105797 = p_53736; ({ const Value t105798[] = {Value(0.0), Value(0.0), Value(46.0), TX(6494)}; invoke(t105797, NM(349), SITE(69640), t105798, uint32_t(4)); }); });
(void)({ const Value t105799 = p_53736; ({ const Value t105800[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6495)}; invoke(t105799, NM(48), SITE(69641), t105800, uint32_t(5)); }); });
(void)({ const Value t105801 = p_53736; ({ const Value t105802[] = {add(TX(6496), get(S44_53737, NM(2750), SITE(69642))), Value(2.0), Value(61.0), Value(7.6), TX(6497), made(SHAPE(1345), {TX(5979), Value(500.0), Value(52.0)})}; invoke(t105801, NM(440), SITE(69643), t105802, uint32_t(6)); }); });
(void)({ const Value t105803 = p_53736; ({ const Value t105804[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6498), TX(6499)}; invoke(t105803, NM(154), SITE(69644), t105804, uint32_t(7)); }); });
(void)({ const Value t105805 = p_53736; ({ const Value t105806[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6500), TX(6499)}; invoke(t105805, NM(154), SITE(69645), t105806, uint32_t(7)); }); });
return undefined;
}
// function 6170
Value w7533(const Call& c) { (void)c;      
return TX(6517);
}
// function 6221
Value w7540(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53772 = c.fn->held_()[0];  Value i_53778 = c[0]; Value f3_53779 = c[1]; 
return ({ const Value t105954 = self; ({ const Value t105955[] = {p_53772, f3_53779, TX(6527)}; invoke(t105954, NM(433), SITE(69751), t105955, uint32_t(3)); }); });
}
// X 6627
Value w7594(const Call& c) { (void)c;     Value f3_53981 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_53981))));
}
// cog 6985
Value w7631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54121 = c[0]; Value gear_54122 = c[1]; Value X_54123 = c[2]; Value y_54124 = c[3]; Value c2_54125 = c[4]; Value r4_54126 = c[5]; 
(void)({ const Value t107007 = TX(6689); set(x_54121, NM(27), t107007, SITE(70472)); t107007; });
(void)({ const Value t107008 = x_54121; invoke(t107008, NM(119), SITE(70473), nullptr, uint32_t(0)); });
(void)({ const Value t107009 = x_54121; ({ const Value t107010[] = {X_54123, y_54124, r4_54126, Value(0.0), Value(G.TAU2_135)}; invoke(t107009, NM(275), SITE(70474), t107010, uint32_t(5)); }); });
(void)({ const Value t107011 = x_54121; invoke(t107011, NM(204), SITE(70475), nullptr, uint32_t(0)); });
(void)({ Value t107013 = add(y_54124, Value(7.3)); f4(x_54121, gear_54122, X_54123, t107013, ({ const Value t107012[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t107012, uint32_t(2)); }), c2_54125, TX(11)); });
return undefined;
}
// turnOf 9382
Value w7888(const Call& c) { (void)c;     Value l_55303 = c[0]; 
double a2_55304 = 0.0;
{ double i_55305 = 0.0; double j_55306 = (num(lengthOf(l_55303, SITE(73123))) - 1.0);
for (; ({ double t109756 = i_55305; less(Value(t109756), lengthOf(l_55303, SITE(73124)), 0); }); (void)(j_55306 = ({ const double t109754 = i_55305; i_55305 = (t109754 + 1.0); t109754; }))) {
(void)(a2_55304 = ({ double t109760 = a2_55304; (t109760 + ({ double t109759 = ({ Value t109757 = element(element(l_55303, j_55306), 0.0); (num(t109757) * num(element(element(l_55303, i_55305), 1.0))); }); (t109759 - ({ Value t109758 = element(element(l_55303, i_55305), 0.0); (num(t109758) * num(element(element(l_55303, j_55306), 1.0))); })); })); }));
} }
return Value(a2_55304);
}
// speedSet 9681
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value o_55370 = c[0]; 
for (Keys t109856(G.SPEED2_323); t109856.next();) { Value k_55371 = t109856.now();
if (!looseEqual(element(o_55370, k_55371), null)) {
(void)({ Value t109858 = G.set_325; ({ const double t109857 = num(element(o_55370, k_55371)); put(t109858, k_55371, Value(t109857)); t109857; }); });
}
}
return undefined;
}
// paintOf 10590
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value i_55923 = c[0]; Value t110936 = c[1]; if (t110936.undef()) t110936 = Value(0.0); Value v_55924 = t110936; 
return (equal(Value(kindOf(v_55924)), TX(495)) ? (truthy(({ const Value t110945 = v_55924; ({ const Value t110946[] = {TX(4768)}; invoke(t110945, NM(201), SITE(74010), t110946, uint32_t(1)); }); })) ? ({ const Value t110940 = ({ Value t110939 = G.WILD_374; element(t110939, ({ const Value t110937 = v_55924; ({ const Value t110938[] = {Value(2.0)}; invoke(t110937, NM(74), SITE(74008), t110938, uint32_t(1)); }); })); }); truthy(t110940) ? t110940 : element(element(G.PAINTS_371, i_55923), 0.0); }) : ({ const Value t110941[] = {i_55923, ({ const Value t110944 = ({ const Value t110942 = G.PLAIN2_376; ({ const Value t110943[] = {Value(function(w7983, "", 1, {v_55924}, 2))}; invoke(t110942, NM(208), SITE(74009), t110943, uint32_t(1)); }); }); truthy(t110944) ? t110944 : made(SHAPE(1415), {TX(6901), v_55924, G.SILVER_361, TX(6838)}); })}; call(G.keeps_377, undefined, t110941, uint32_t(2)); })) : ({ const Value t110953 = ({ Value t110948; t110948 = ({ const Value t110949 = element(G.PAINTS_371, i_55923); if (t110949.none()) goto L110947; element(t110949, v_55924); }); L110947: t110948; }); truthy(t110953) ? t110953 : ({ Value t110951; t110951 = ({ const Value t110952 = element(G.PAINTS_371, i_55923); if (t110952.none()) goto L110950; element(t110952, 0.0); }); L110950: t110951; }); }));
}
// stray 10646
Value w7994(const Call& c) { Globals& G = *now_; (void)c;     Value o_55953 = c[0]; Value town2_55954 = c[1]; 
return Value((!truthy(town2_55954) && equal(({ const Value t110982[] = {o_55953}; call(G.carried_394, undefined, t110982, uint32_t(1)); }), TX(87))));
}
// nose 12404
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56528 = c[0]; 
(void)({ const Value t112544 = P15_56528; ({ const Value t112545[] = {({ const Value t112546[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112546, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112544, NM(127), SITE(74481), t112545, uint32_t(4)); }); });
(void)({ const Value t112547 = P15_56528; ({ const Value t112548[] = {({ const Value t112549[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112549, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112547, NM(127), SITE(74482), t112548, uint32_t(4)); }); });
(void)({ const Value t112550[] = {P15_56528, TX(7008), TX(7009)}; call(G.line_468, undefined, t112550, uint32_t(3)); });
(void)f115(P15_56528, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112551[] = {P15_56528, Value(94.0)}; call(G.vanface_498, undefined, t112551, uint32_t(2)); });
Value d_56529 = ({ const Value t112552[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112552, uint32_t(7)); });
(void)({ const Value t112553[] = {P15_56528, d_56529, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112553, uint32_t(4)); });
(void)({ const Value t112554[] = {P15_56528, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112554, uint32_t(9)); });
(void)({ const Value t112555[] = {P15_56528, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7266, undefined, t112555, uint32_t(7)); });
(void)({ const Value t112556[] = {P15_56528, ({ const Value t112557[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112557, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112556, uint32_t(4)); });
(void)({ const Value t112558 = P15_56528; ({ const Value t112559[] = {({ const Value t112560[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112560, uint32_t(4)); }), TX(70)}; invoke(t112558, NM(129), SITE(74483), t112559, uint32_t(2)); }); });
(void)({ const Value t112561[] = {P15_56528, Value(61.0), TX(121)}; call(G.plate_7267, undefined, t112561, uint32_t(3)); });
return undefined;
}
// first 12911
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56605 = c[0]; Value back6_56606 = c[1]; 
Value t_56607 = TX(7047);
if (truthy(back6_56606)) {
(void)({ const Value t113132[] = {P15_56605, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t113132, uint32_t(7)); });
}
(void)({ const Value t113133 = P15_56605; ({ const Value t113134[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t113133, NM(128), SITE(74643), t113134, uint32_t(4)); }); });
Value men_56608 = (truthy(back6_56606) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56609 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t113135 = men_56608; ({ const Value t113136[] = {Value(function(w8202, "", 2, {P15_56605, back6_56606, hats_56609}, 2))}; invoke(t113135, NM(21), SITE(74644), t113136, uint32_t(1)); }); });
if (truthy(back6_56606)) {
for (Walk t113137(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t113137.next();) { Value x_56615 = t113137.now();
{
(void)({ const Value t113138 = P15_56605; ({ const Value t113139[] = {({ const Value t113140[] = {Value((num(x_56615) - 22.0)), Value(136.0), add(x_56615, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113140, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t113138, NM(116), SITE(74645), t113139, uint32_t(2)); }); });
(void)({ const Value t113141 = P15_56605; ({ const Value t113142[] = {({ const Value t113143[] = {Value((num(x_56615) - 22.0)), Value(136.0), add(x_56615, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113143, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113141, NM(127), SITE(74646), t113142, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113144 = P15_56605; ({ const Value t113145[] = {t_56607, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t113144, NM(116), SITE(74647), t113145, uint32_t(2)); }); });
(void)({ const Value t113146 = P15_56605; ({ const Value t113147[] = {t_56607, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113146, NM(127), SITE(74648), t113147, uint32_t(4)); }); });
(void)({ const Value t113148 = P15_56605; ({ const Value t113149[] = {t_56607, Value(0.5), TX(70), Value(0.5)}; invoke(t113148, NM(117), SITE(74649), t113149, uint32_t(4)); }); });
return undefined;
}
// function 13832
Value w8271(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56752 = c.fn->held_()[0]; const Value x12_56753 = c.fn->held_()[1]; const Value y02_56754 = c.fn->held_()[2]; const Value y12_56755 = c.fn->held_()[3]; const Value r4_56756 = c.fn->held_()[4];  Value P15_56757 = c[0]; 
Value m3_56758 = ({ const Value t114024[] = {x02_56752, x12_56753, Value(0.74)}; call(G.I_443, undefined, t114024, uint32_t(3)); }); Value d_56759 = ({ const Value t114025[] = {x02_56752, y02_56754, m3_56758, y12_56755, r4_56756}; call(G.bx3_445, undefined, t114025, uint32_t(5)); });
(void)({ const Value t114026 = P15_56757; ({ const Value t114027[] = {({ const Value t114028[] = {Value((num(x02_56752) - 2.0)), Value((num(y02_56754) - 2.0)), add(x12_56753, Value(2.0)), add(y12_56755, Value(2.0)), add(r4_56756, Value(1.0))}; call(G.bx3_445, undefined, t114028, uint32_t(5)); }), TX(70)}; invoke(t114026, NM(129), SITE(74896), t114027, uint32_t(2)); }); });
(void)({ Value t114031 = ({ const Value t114029[] = {x02_56752, m3_56758, Value(0.3)}; call(G.I_443, undefined, t114029, uint32_t(3)); }); Value t114032 = ({ const Value t114030[] = {y02_56754, y12_56755, Value(0.5)}; call(G.I_443, undefined, t114030, uint32_t(3)); }); double t114033 = ((num(y12_56755) - num(y02_56754)) * 0.32); f97(P15_56757, d_56759, y02_56754, y12_56755, t114031, t114032, t114033, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114034 = P15_56757; ({ const Value t114035[] = {({ const Value t114036[] = {({ const Value t114037[] = {x02_56752, m3_56758, Value(0.74)}; call(G.I_443, undefined, t114037, uint32_t(3)); }), ({ const Value t114038[] = {y02_56754, y12_56755, Value(0.5)}; call(G.I_443, undefined, t114038, uint32_t(3)); }), Value(((num(y12_56755) - num(y02_56754)) * 0.26))}; call(G.ov3_446, undefined, t114036, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t114034, NM(128), SITE(74897), t114035, uint32_t(4)); }); });
(void)({ const Value t114039 = P15_56757; ({ const Value t114040[] = {TX(143), ({ const Value t114041[] = {add(m3_56758, Value(1.0)), y02_56754, x12_56753, y12_56755, r4_56756}; call(G.bx3_445, undefined, t114041, uint32_t(5)); })}; invoke(t114039, NM(133), SITE(74898), t114040, uint32_t(2)); }); });
return undefined;
}
// ustape 14297
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56851 = c[0]; Value x_56852 = c[1]; Value y02_56853 = c[2]; Value y12_56854 = c[3]; 
{ double q2_56855 = 0.0;
for (; ({ double t114536 = q2_56855; (t114536 < (num(x_56852) - 14.0)); }); (void)(q2_56855 = (q2_56855 + 30.0))) {
{
(void)({ const Value t114537 = P15_56851; ({ const Value t114538[] = {({ const Value t114539[] = {Value(({ double t114540 = q2_56855; (t114540 + (truthy(q2_56855) ? 0.0 : 1.0)); })), y02_56853, Value((q2_56855 + 15.0)), add(y02_56853, Value(5.0))}; call(G.bx3_445, undefined, t114539, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114537, NM(129), SITE(75062), t114538, uint32_t(2)); }); });
(void)({ const Value t114541 = P15_56851; ({ const Value t114542[] = {({ const Value t114543[] = {Value((q2_56855 + 15.0)), y02_56853, Value(Jmin((q2_56855 + 30.0), num(x_56852))), add(y02_56853, Value(5.0))}; call(G.bx3_445, undefined, t114543, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114541, NM(129), SITE(75063), t114542, uint32_t(2)); }); });
}
} }
(void)({ const Value t114544 = P15_56851; ({ const Value t114545[] = {({ const Value t114546[] = {Value((num(x_56852) - 26.0)), Value((num(y12_56854) - 5.0)), x_56852, y12_56854}; call(G.bx3_445, undefined, t114546, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114544, NM(129), SITE(75064), t114545, uint32_t(3)); }); });
(void)({ const Value t114547 = P15_56851; ({ const Value t114548[] = {({ const Value t114549[] = {Value((num(x_56852) - 5.0)), Value((num(y12_56854) - 28.0)), x_56852, Value((num(y12_56854) - 5.0))}; call(G.bx3_445, undefined, t114549, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114547, NM(129), SITE(75065), t114548, uint32_t(3)); }); });
return undefined;
}
// back 14845
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56959 = c[0]; 
(void)({ const Value t115161 = P15_56959; ({ const Value t115162[] = {({ const Value t115163[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115163, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115161, NM(116), SITE(75255), t115162, uint32_t(2)); }); });
(void)({ const Value t115164 = P15_56959; ({ const Value t115165[] = {TX(7157), Value(0.7), TX(123), Value(0.6)}; invoke(t115164, NM(117), SITE(75256), t115165, uint32_t(4)); }); });
Value e_56960 = ({ const Value t115166[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t115166, uint32_t(6)); });
(void)({ const Value t115167 = P15_56959; ({ const Value t115168[] = {({ const Value t115169[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t115169, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115167, NM(116), SITE(75257), t115168, uint32_t(2)); }); });
(void)({ const Value t115170 = P15_56959; ({ const Value t115171[] = {e_56960, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115170, NM(116), SITE(75258), t115171, uint32_t(2)); }); });
(void)({ const Value t115172 = P15_56959; ({ const Value t115173[] = {e_56960, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115172, NM(127), SITE(75259), t115173, uint32_t(4)); }); });
(void)({ const Value t115174 = P15_56959; ({ const Value t115175[] = {e_56960, Value(0.6), TX(70), Value(0.8)}; invoke(t115174, NM(117), SITE(75260), t115175, uint32_t(4)); }); });
(void)({ const Value t115176 = P15_56959; ({ const Value t115177[] = {({ const Value t115178[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t115178, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t115176, NM(116), SITE(75261), t115177, uint32_t(3)); }); });
(void)({ const Value t115179 = P15_56959; ({ const Value t115180[] = {({ const Value t115181[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t115181, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115179, NM(116), SITE(75262), t115180, uint32_t(2)); }); });
{ double i_56961 = 0.0;
for (; (i_56961 < 3.0); (i_56961 = (i_56961 + 1.0))) {
{
double a2_56962 = ((i_56961 * 2.094) + 0.5);
(void)({ const Value t115183 = P15_56959; ({ const Value t115184[] = {({ const Value t115185[] = {Value((9.0 * std::cos(a2_56962))), Value((72.0 + (9.0 * std::sin(a2_56962)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115185, uint32_t(4)); }), TX(128)}; invoke(t115183, NM(116), SITE(75263), t115184, uint32_t(2)); }); });
}
} }
(void)({ const Value t115186 = P15_56959; ({ const Value t115187[] = {({ const Value t115188[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t115188, uint32_t(3)); }), TX(119)}; invoke(t115186, NM(116), SITE(75264), t115187, uint32_t(2)); }); });
(void)({ const Value t115189 = P15_56959; ({ const Value t115190[] = {({ const Value t115191[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t115191, uint32_t(5)); }), TX(119)}; invoke(t115189, NM(116), SITE(75265), t115190, uint32_t(2)); }); });
(void)({ const Value t115192[] = {P15_56959, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7263, undefined, t115192, uint32_t(5)); });
(void)({ const Value t115193 = P15_56959; ({ const Value t115194[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t115193, NM(136), SITE(75266), t115194, uint32_t(4)); }); });
for (Walk t115195(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115195.next();) { Value x_56963 = t115195.now();
(void)({ const Value t115196 = P15_56959; ({ const Value t115197[] = {({ const Value t115198[] = {Value((num(x_56963) - 4.0)), Value(38.0), add(x_56963, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t115198, uint32_t(5)); }), TX(59)}; invoke(t115196, NM(116), SITE(75267), t115197, uint32_t(2)); }); });
}
return undefined;
}
// nose 15560
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57110 = c[0]; 
(void)f144(P15_57110);
(void)({ const Value t116086[] = {P15_57110, TX(117), ({ const Value t116087[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116087, uint32_t(5)); })}; call(G.strip_564, undefined, t116086, uint32_t(3)); });
(void)({ const Value t116088[] = {P15_57110, TX(143), ({ const Value t116089[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116089, uint32_t(5)); })}; call(G.strip_564, undefined, t116088, uint32_t(3)); });
return undefined;
}
// bonnet 16931
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57399 = c[0]; 
Value d_57400 = ({ const Value t118187[] = {TX(7590)}; call(G.s_576, undefined, t118187, uint32_t(1)); });
(void)({ const Value t118188 = P15_57399; ({ const Value t118189[] = {d_57400}; invoke(t118188, NM(116), SITE(76310), t118189, uint32_t(1)); }); });
(void)({ const Value t118190 = P15_57399; ({ const Value t118191[] = {d_57400, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118190, NM(127), SITE(76311), t118191, uint32_t(4)); }); });
return undefined;
}
// arc 18526
Value w8543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57824 = c[0]; Value y_57825 = c[1]; Value r4_57826 = c[2]; Value s2_57827 = c[3]; Value e_57828 = c[4]; Value back6_57829 = c[5]; 
double d_57830 = (num(e_57828) - num(s2_57827));
if (truthy(back6_57829)) {
{
while ((d_57830 > 0.0)) {
(void)(d_57830 = (d_57830 - (2.0 * M_PI)));
}
}
} else {
while ((d_57830 < 0.0)) {
(void)(d_57830 = (d_57830 + (2.0 * M_PI)));
}
}
double n3_57831 = Jmax(6.0, std::ceil(((std::fabs(d_57830) * num(r4_57826)) / 2.0)));
{ double k_57832 = 0.0;
for (; (k_57832 <= n3_57831); (k_57832 = (k_57832 + 1.0))) {
{
Value p_57833 = listed({add(x_57824, Value((num(r4_57826) * std::cos(num(add(s2_57827, Value((({ double t121246 = d_57830; (t121246 * k_57832); }) / n3_57831)))))))), add(y_57825, Value((num(r4_57826) * std::sin(num(add(s2_57827, Value((({ double t121247 = d_57830; (t121247 * k_57832); }) / n3_57831))))))))});
if (!truthy(get(self, NM(780), SITE(77393)))) {
(void)({ const Value t121248 = self; ({ Arr* t121249 = array(1); spread(t121249, p_57833); const Value t121249r = invoke(t121248, NM(326), SITE(77394), t121249->a, uint32_t(t121249->n)); keep(t121249); t121249r; }); });
} else {
(void)({ const Value t121250 = get(self, NM(780), SITE(77395)); ({ const Value t121251[] = {p_57833}; invoke(t121250, NM(2), SITE(77396), t121251, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// g 19745
Value f8576(double i_57941, Value S44_57936, Value n3_57939) { 
return element(S44_57936, Jmax(0.0, Jmin((num(n3_57939) - 1.0), i_57941)));
}
// side2 19996
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58000 = c[0]; Value bare6_58001 = c[1]; 
Value J4_58002 = ({ const Value t121573[] = {S44_58000}; call(G.sitting_656, undefined, t121573, uint32_t(1)); }); Value up6_58003 = get(J4_58002, NM(145), SITE(77602)); Value n3_58004 = listed({Value((-num(element(up6_58003, 1.0)))), element(up6_58003, 0.0)}); Value H7_58006 = get(J4_58002, NM(255), SITE(77603)); Value l_58007 = ({ const Value t121576 = ({ const Value t121574 = f188(J4_58002, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121575[] = {Value(function(w8603, "", 1, {}, 2))}; invoke(t121574, NM(70), SITE(77604), t121575, uint32_t(1)); }); }); ({ const Value t121577[] = {Value(function(w8604, "", 1, {}, 2))}; invoke(t121576, NM(16), SITE(77605), t121577, uint32_t(1)); }); }); Value back6_58008 = listed({f8602(12.0, 15.0, J4_58002, up6_58003, n3_58004), f8602(34.0, 15.5, J4_58002, up6_58003, n3_58004), f8602(50.0, 14.5, J4_58002, up6_58003, n3_58004)});
(void)({ const Value t121578 = l_58007; ({ Arr* t121579 = array(2); spread(t121579, ({ const Value t121580[] = {element(H7_58006, 0.0), element(H7_58006, 1.0)}; call(G.face2_660, undefined, t121580, uint32_t(2)); })); t121579->push(({ const Value t121581 = back6_58008; ({ const Value t121582[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121581, NM(16), SITE(77606), t121582, uint32_t(1)); }); })); const Value t121579r = invoke(t121578, NM(2), SITE(77607), t121579->a, uint32_t(t121579->n)); keep(t121579); t121579r; }); });
if (!truthy(bare6_58001)) {
{
double x_58014 = (num(element(H7_58006, 0.0)) - 19.5); double y_58015 = (num(element(H7_58006, 1.0)) - 1.0);
(void)({ const Value t121583 = l_58007; ({ const Value t121584[] = {listed({({ const Value t121585[] = {Value((x_58014 - (num(element(up6_58003, 0.0)) * 7.0))), Value((y_58015 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121585, uint32_t(3)); }), ({ const Value t121586[] = {Value(x_58014), Value(y_58015), Value(4.6)}; call(G.st2_657, undefined, t121586, uint32_t(3)); }), ({ const Value t121587[] = {Value((x_58014 + (num(element(up6_58003, 0.0)) * 6.0))), Value((y_58015 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121587, uint32_t(3)); })}), listed({({ const Value t121588[] = {element(element(back6_58008, 2.0), 0.0), element(element(back6_58008, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121588, uint32_t(3)); }), ({ const Value t121589[] = {Value(x_58014), Value((y_58015 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121589, uint32_t(3)); })})}; invoke(t121583, NM(2), SITE(77608), t121584, uint32_t(2)); }); });
}
}
if (truthy(element(S44_58000, 7.0))) {
{
const Value t121590 = listOf(element(S44_58000, 7.0)); Value y_58016 = element(t121590, 0.0); Value X_58017 = tail(t121590, 1);
for (Walk t121591(X_58017); t121591.next();) { Value x_58018 = t121591.now();
{
Value a2_58019 = ({ const Value t121595 = ({ const Value t121593 = ({ Value t121592 = f185(made(SHAPE(1449), {listed({x_58018, y_58016}), Value(((-10.0) - Jmod(num(x_58018), 3.0))), Value(((-3.0) + Jmod(num(x_58018), 5.0))), listed({add(x_58018, Value(30.0)), add(y_58016, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121592, made(SHAPE(1435), {Value(1.0)})); }); ({ const Value t121594[] = {Value(function(w8606, "", 1, {}, 2))}; invoke(t121593, NM(70), SITE(77609), t121594, uint32_t(1)); }); }); ({ const Value t121596[] = {Value(function(w8607, "", 1, {}, 2))}; invoke(t121595, NM(16), SITE(77610), t121596, uint32_t(1)); }); }); Value e_58020 = element(({ const Value t121597 = a2_58019; ({ const Value t121598[] = {Value(function(w8608, "", 1, {}, 2))}; invoke(t121597, NM(208), SITE(77611), t121598, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121599 = l_58007; ({ Arr* t121600 = array(2); spread(t121600, a2_58019); spread(t121600, ({ const Value t121601[] = {add(element(e_58020, 0.0), Value(2.0)), add(element(e_58020, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121601, uint32_t(2)); })); const Value t121600r = invoke(t121599, NM(2), SITE(77612), t121600->a, uint32_t(t121600->n)); keep(t121600); t121600r; }); });
}
}
}
}
if (truthy(element(S44_58000, 3.0))) {
(void)({ const Value t121602 = l_58007; ({ const Value t121603[] = {listed({({ const Value t121604[] = {add(element(S44_58000, 3.0), Value(3.0)), add(element(S44_58000, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121604, uint32_t(3)); }), ({ const Value t121605[] = {Value((num(element(S44_58000, 3.0)) - 4.0)), element(S44_58000, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121605, uint32_t(3)); }), ({ const Value t121606[] = {Value((num(element(S44_58000, 3.0)) - 11.0)), Value((num(element(S44_58000, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121606, uint32_t(3)); })})}; invoke(t121602, NM(2), SITE(77613), t121603, uint32_t(1)); }); });
}
return l_58007;
}
// function 25431
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58324 = c[0]; 
return ({ const Value t122263[] = {({ const Value t122264[] = {s2_58324}; call(G.list_734, undefined, t122264, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t122263, uint32_t(2)); });
}
// dash 29973
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59464 = c[0]; 
(void)({ const Value t129811[] = {P15_59464, TX(9593), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129811, uint32_t(4)); });
(void)({ const Value t129812 = P15_59464; ({ const Value t129813[] = {TX(9594), TX(70)}; invoke(t129812, NM(116), SITE(80692), t129813, uint32_t(2)); }); });
(void)({ const Value t129814 = P15_59464; ({ const Value t129815[] = {TX(9595), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129814, NM(127), SITE(80693), t129815, uint32_t(4)); }); });
(void)({ const Value t129816[] = {P15_59464, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129816, uint32_t(6)); });
(void)({ const Value t129817 = P15_59464; ({ const Value t129818[] = {TX(9596), Value(0.5), TX(70), Value(0.8)}; invoke(t129817, NM(117), SITE(80694), t129818, uint32_t(4)); }); });
(void)({ const Value t129819[] = {P15_59464, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129819, uint32_t(4)); });
(void)({ const Value t129820 = P15_59464; ({ const Value t129821[] = {TX(9597), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129820, NM(116), SITE(80695), t129821, uint32_t(2)); }); });
(void)({ const Value t129822 = P15_59464; ({ const Value t129823[] = {TX(9598), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129822, NM(117), SITE(80696), t129823, uint32_t(4)); }); });
(void)({ const Value t129824[] = {P15_59464, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129824, uint32_t(6)); });
(void)({ const Value t129825[] = {P15_59464, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129825, uint32_t(6)); });
(void)({ const Value t129826 = P15_59464; ({ const Value t129827[] = {({ const Value t129828[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129828, uint32_t(5)); }), TX(70)}; invoke(t129826, NM(116), SITE(80697), t129827, uint32_t(2)); }); });
(void)({ const Value t129829 = P15_59464; ({ const Value t129830[] = {({ const Value t129831[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129831, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129829, NM(116), SITE(80698), t129830, uint32_t(3)); }); });
(void)({ const Value t129832 = P15_59464; ({ const Value t129833[] = {({ const Value t129834[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129834, uint32_t(5)); }), TX(70)}; invoke(t129832, NM(116), SITE(80699), t129833, uint32_t(2)); }); });
for (Walk t129835(listed({Value(53.0), Value(55.6), Value(58.2)})); t129835.next();) { Value x_59465 = t129835.now();
for (Walk t129836(listed({Value((-37.8)), Value((-35.6))})); t129836.next();) { Value y_59466 = t129836.now();
(void)({ const Value t129837 = P15_59464; ({ const Value t129838[] = {({ const Value t129839[] = {x_59465, y_59466, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129839, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129837, NM(116), SITE(80700), t129838, uint32_t(2)); }); });
}
}
for (Walk t129840(listed({Value(33.6), Value(45.0), Value(56.4)})); t129840.next();) { Value x_59467 = t129840.now();
(void)({ const Value t129841[] = {P15_59464, x_59467, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129841, uint32_t(4)); });
}
(void)({ const Value t129842 = P15_59464; ({ const Value t129843[] = {TX(9599), Value(0.5), TX(70), Value(0.8)}; invoke(t129842, NM(117), SITE(80701), t129843, uint32_t(4)); }); });
(void)({ const Value t129844[] = {P15_59464, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129844, uint32_t(6)); });
(void)({ const Value t129845[] = {P15_59464, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129845, uint32_t(3)); });
return undefined;
}
// dash 30083
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59479 = c[0]; 
(void)({ const Value t130009[] = {P15_59479, TX(9641), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t130009, uint32_t(4)); });
(void)({ const Value t130010 = P15_59479; ({ const Value t130011[] = {TX(9642), TX(70)}; invoke(t130010, NM(116), SITE(80765), t130011, uint32_t(2)); }); });
(void)({ const Value t130012 = P15_59479; ({ const Value t130013[] = {TX(9643), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t130012, NM(127), SITE(80766), t130013, uint32_t(4)); }); });
(void)({ const Value t130014 = P15_59479; ({ const Value t130015[] = {TX(9644), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t130014, NM(116), SITE(80767), t130015, uint32_t(2)); }); });
(void)({ const Value t130016 = P15_59479; ({ const Value t130017[] = {({ const Value t130018[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130018, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t130016, NM(116), SITE(80768), t130017, uint32_t(2)); }); });
(void)({ const Value t130019 = P15_59479; ({ const Value t130020[] = {({ const Value t130021[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130021, uint32_t(5)); }), TX(70)}; invoke(t130019, NM(116), SITE(80769), t130020, uint32_t(2)); }); });
(void)({ const Value t130022 = P15_59479; ({ const Value t130023[] = {({ const Value t130024[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t130024, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t130022, NM(116), SITE(80770), t130023, uint32_t(2)); }); });
{ double i_59480 = 0.0;
for (; (i_59480 < 9.0); (i_59480 = (i_59480 + 1.0))) {
(void)({ const Value t130026 = P15_59479; ({ const Value t130027[] = {({ const Value t130028[] = {Value((34.0 + (Jmod(i_59480, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59480 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t130028, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t130026, NM(116), SITE(80771), t130027, uint32_t(2)); }); });
} }
(void)({ const Value t130029[] = {P15_59479, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130029, uint32_t(7)); });
(void)({ const Value t130030[] = {P15_59479, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130030, uint32_t(7)); });
(void)({ const Value t130031 = P15_59479; ({ const Value t130032[] = {TX(9645), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130031, NM(116), SITE(80772), t130032, uint32_t(2)); }); });
(void)({ const Value t130033 = P15_59479; ({ const Value t130034[] = {TX(9646), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t130033, NM(117), SITE(80773), t130034, uint32_t(4)); }); });
(void)({ const Value t130035 = P15_59479; ({ const Value t130036[] = {({ const Value t130037[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t130037, uint32_t(5)); }), TX(70)}; invoke(t130035, NM(116), SITE(80774), t130036, uint32_t(2)); }); });
for (Walk t130038(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t130038.next();) { Value x_59481 = t130038.now();
(void)({ const Value t130039 = P15_59479; ({ const Value t130040[] = {({ const Value t130041[] = {x_59481, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130041, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t130039, NM(116), SITE(80775), t130040, uint32_t(2)); }); });
}
(void)({ const Value t130042[] = {P15_59479, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130042, uint32_t(7)); });
(void)({ const Value t130043 = P15_59479; ({ const Value t130044[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t130043, NM(117), SITE(80776), t130044, uint32_t(4)); }); });
(void)({ const Value t130045[] = {P15_59479, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t130045, uint32_t(4)); });
(void)({ const Value t130046 = P15_59479; ({ const Value t130047[] = {TX(9648), Value(0.5), TX(70), Value(0.8)}; invoke(t130046, NM(117), SITE(80777), t130047, uint32_t(4)); }); });
(void)({ const Value t130048[] = {P15_59479, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t130048, uint32_t(7)); });
(void)({ const Value t130049 = P15_59479; ({ const Value t130050[] = {TX(9649), Value(0.5), TX(70), Value(0.7)}; invoke(t130049, NM(117), SITE(80778), t130050, uint32_t(4)); }); });
(void)({ const Value t130051[] = {P15_59479, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t130051, uint32_t(5)); });
return undefined;
}
// front 30515
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59549 = c[0]; 
(void)({ const Value t130802 = P15_59549; ({ const Value t130803[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130802, NM(150), SITE(81064), t130803, uint32_t(3)); }); });
(void)({ const Value t130804 = P15_59549; ({ const Value t130805[] = {TX(9784), TX(70)}; invoke(t130804, NM(116), SITE(81065), t130805, uint32_t(2)); }); });
Value O2_59550 = ({ const Value t130806[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130806, uint32_t(1)); });
(void)({ const Value t130807[] = {P15_59549, O2_59550, Value(83.4), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130807, uint32_t(5)); });
(void)({ const Value t130808[] = {P15_59549, ({ const Value t130809[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130809, uint32_t(1)); }), ({ const Value t130810[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130810, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130808, uint32_t(5)); });
(void)({ const Value t130811 = P15_59549; ({ const Value t130812[] = {TX(9785), Value(1.0), TX(70)}; invoke(t130811, NM(117), SITE(81066), t130812, uint32_t(3)); }); });
(void)({ const Value t130813 = P15_59549; ({ const Value t130814[] = {TX(9786), Value(1.0), TX(70)}; invoke(t130813, NM(117), SITE(81067), t130814, uint32_t(3)); }); });
(void)({ const Value t130815 = P15_59549; ({ const Value t130816[] = {({ const Value t130817[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130817, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130815, NM(127), SITE(81068), t130816, uint32_t(4)); }); });
(void)({ const Value t130818 = P15_59549; ({ const Value t130819[] = {TX(9787), Value(0.5), TX(123), Value(0.8)}; invoke(t130818, NM(128), SITE(81069), t130819, uint32_t(4)); }); });
(void)({ const Value t130820 = P15_59549; ({ const Value t130821[] = {TX(9788), TX(281), Value(0.5)}; invoke(t130820, NM(116), SITE(81070), t130821, uint32_t(3)); }); });
(void)({ const Value t130822 = P15_59549; ({ const Value t130823[] = {TX(9789), TX(70)}; invoke(t130822, NM(116), SITE(81071), t130823, uint32_t(2)); }); });
(void)({ const Value t130824[] = {P15_59549, TX(9790), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; call(G.side3_843, undefined, t130824, uint32_t(5)); });
(void)({ const Value t130825 = P15_59549; ({ const Value t130826[] = {TX(9791), TX(70)}; invoke(t130825, NM(116), SITE(81072), t130826, uint32_t(2)); }); });
for (Walk t130827(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130827.next();) { Value y_59552 = t130827.now();
(void)({ const Value t130828 = P15_59549; ({ const Value t130829[] = {glue({TX(9792), y_59552, TX(9793), y_59552}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130828, NM(117), SITE(81073), t130829, uint32_t(4)); }); });
}
(void)({ const Value t130830 = P15_59549; ({ const Value t130831[] = {TX(9794), Value(0.5), TX(123), Value(0.7)}; invoke(t130830, NM(117), SITE(81074), t130831, uint32_t(4)); }); });
Value L5_59551 = TX(9795);
(void)({ const Value t130832 = P15_59549; ({ const Value t130833[] = {L5_59551, TX(70)}; invoke(t130832, NM(129), SITE(81075), t130833, uint32_t(2)); }); });
(void)({ const Value t130834 = P15_59549; ({ const Value t130835[] = {TX(117), TX(9796), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130834, NM(133), SITE(81076), t130835, uint32_t(3)); }); });
if (!truthy(({ const Value t130836[] = {P15_59549, TX(117)}; call(G.on_841, undefined, t130836, uint32_t(2)); }))) {
{
(void)({ const Value t130837 = P15_59549; ({ const Value t130838[] = {TX(9797), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130837, NM(135), SITE(81077), t130838, uint32_t(4)); }); });
(void)({ const Value t130839 = P15_59549; ({ const Value t130840[] = {({ const Value t130841[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130841, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130839, NM(129), SITE(81078), t130840, uint32_t(3)); }); });
(void)({ const Value t130842 = P15_59549; ({ const Value t130843[] = {({ const Value t130844[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130844, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130842, NM(129), SITE(81079), t130843, uint32_t(3)); }); });
}
}
{ double x_59553 = 44.2;
for (; (x_59553 < 63.4); (void)(x_59553 = (x_59553 + 1.7))) {
(void)({ const Value t130846 = P15_59549; ({ const Value t130847[] = {glue({TX(89), Value(x_59553), TX(9798), Value(x_59553), TX(9799)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130846, NM(128), SITE(81080), t130847, uint32_t(4)); }); });
} }
(void)({ const Value t130848 = P15_59549; ({ const Value t130849[] = {TX(9800), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130848, NM(128), SITE(81081), t130849, uint32_t(4)); }); });
(void)({ const Value t130850 = P15_59549; ({ const Value t130851[] = {TX(9801), Value(0.7), TX(123), Value(0.85)}; invoke(t130850, NM(117), SITE(81082), t130851, uint32_t(4)); }); });
(void)({ const Value t130852 = P15_59549; ({ const Value t130853[] = {({ const Value t130854[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130854, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130852, NM(127), SITE(81083), t130853, uint32_t(4)); }); });
(void)({ const Value t130855 = P15_59549; ({ const Value t130856[] = {({ const Value t130857[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130857, uint32_t(5)); }), TX(70)}; invoke(t130855, NM(116), SITE(81084), t130856, uint32_t(2)); }); });
(void)({ const Value t130858 = P15_59549; ({ const Value t130859[] = {({ const Value t130860[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130860, uint32_t(5)); }), TX(70)}; invoke(t130858, NM(129), SITE(81085), t130859, uint32_t(2)); }); });
(void)({ const Value t130861 = P15_59549; ({ const Value t130862[] = {({ const Value t130863[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130863, uint32_t(5)); }), TX(70)}; invoke(t130861, NM(129), SITE(81086), t130862, uint32_t(2)); }); });
(void)({ const Value t130864 = P15_59549; ({ const Value t130865[] = {TX(143), TX(9802)}; invoke(t130864, NM(133), SITE(81087), t130865, uint32_t(2)); }); });
(void)({ const Value t130866 = P15_59549; ({ const Value t130867[] = {({ const Value t130868[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130868, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130866, NM(129), SITE(81088), t130867, uint32_t(2)); }); });
{ double x_59554 = 40.6;
for (; (x_59554 < 73.0); (void)(x_59554 = (x_59554 + 1.7))) {
(void)({ const Value t130870 = P15_59549; ({ const Value t130871[] = {glue({TX(89), Value(x_59554), TX(9803), Value(x_59554), TX(9804)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130870, NM(128), SITE(81089), t130871, uint32_t(4)); }); });
} }
(void)({ const Value t130872 = P15_59549; ({ const Value t130873[] = {TX(9805), Value(0.5), TX(123), Value(0.65)}; invoke(t130872, NM(117), SITE(81090), t130873, uint32_t(4)); }); });
(void)({ const Value t130874 = P15_59549; ({ const Value t130875[] = {TX(9806), TX(281)}; invoke(t130874, NM(116), SITE(81091), t130875, uint32_t(2)); }); });
(void)({ const Value t130876 = P15_59549; ({ const Value t130877[] = {TX(9806), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130876, NM(127), SITE(81092), t130877, uint32_t(4)); }); });
(void)({ const Value t130878 = P15_59549; ({ const Value t130879[] = {({ const Value t130880[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130880, uint32_t(5)); }), TX(70)}; invoke(t130878, NM(129), SITE(81093), t130879, uint32_t(2)); }); });
for (Walk t130881(listed({Value(14.0)})); t130881.next();) { Value x_59555 = t130881.now();
(void)({ const Value t130882 = P15_59549; ({ const Value t130883[] = {glue({TX(89), Value((num(x_59555) - 1.4)), TX(9807), add(x_59555, Value(1.4)), TX(9807), add(x_59555, Value(2.0)), TX(9808), Value((num(x_59555) - 2.0)), TX(9809)}), TX(120), Value(0.8)}; invoke(t130882, NM(129), SITE(81094), t130883, uint32_t(3)); }); });
}
(void)({ const Value t130884 = P15_59549; ({ const Value t130885[] = {({ const Value t130886[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130886, uint32_t(5)); }), TX(70)}; invoke(t130884, NM(129), SITE(81095), t130885, uint32_t(2)); }); });
(void)({ const Value t130887 = P15_59549; ({ const Value t130888[] = {({ const Value t130889[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130889, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130887, NM(129), SITE(81096), t130888, uint32_t(2)); }); });
{ double x_59556 = 45.4;
for (; (x_59556 < 57.0); (void)(x_59556 = (x_59556 + 1.6))) {
(void)({ const Value t130891 = P15_59549; ({ const Value t130892[] = {glue({TX(89), Value(x_59556), TX(9810), Value(x_59556), TX(9811)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130891, NM(128), SITE(81097), t130892, uint32_t(4)); }); });
} }
(void)({ const Value t130893 = P15_59549; ({ const Value t130894[] = {({ const Value t130895[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130895, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130893, NM(127), SITE(81098), t130894, uint32_t(4)); }); });
(void)({ const Value t130896 = P15_59549; ({ const Value t130897[] = {TX(9812), Value(0.4), TX(123), Value(0.5)}; invoke(t130896, NM(117), SITE(81099), t130897, uint32_t(4)); }); });
(void)({ const Value t130898 = P15_59549; ({ const Value t130899[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130898, NM(136), SITE(81100), t130899, uint32_t(4)); }); });
return undefined;
}
// dash 30730
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59604 = c[0]; 
(void)({ const Value t131163[] = {P15_59604, TX(9865), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t131163, uint32_t(6)); });
Value p_59605 = TX(9866);
(void)({ const Value t131164 = P15_59604; ({ const Value t131165[] = {p_59605, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t131164, NM(116), SITE(81205), t131165, uint32_t(2)); }); });
(void)({ const Value t131166 = P15_59604; ({ const Value t131167[] = {p_59605, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t131166, NM(127), SITE(81206), t131167, uint32_t(4)); }); });
(void)({ const Value t131168 = P15_59604; ({ const Value t131169[] = {p_59605, Value(0.7), TX(70), Value(0.9)}; invoke(t131168, NM(117), SITE(81207), t131169, uint32_t(4)); }); });
(void)({ const Value t131170 = P15_59604; ({ const Value t131171[] = {({ const Value t131172[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t131172, uint32_t(3)); }), TX(70)}; invoke(t131170, NM(116), SITE(81208), t131171, uint32_t(2)); }); });
{ double i_59606 = 0.0;
for (; (i_59606 < 4.0); (i_59606 = (i_59606 + 1.0))) {
{
(void)({ const Value t131174 = P15_59604; ({ const Value t131175[] = {({ const Value t131176[] = {Value((18.6 + (i_59606 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t131176, uint32_t(5)); }), TX(70)}; invoke(t131174, NM(116), SITE(81209), t131175, uint32_t(2)); }); });
(void)({ const Value t131177 = P15_59604; ({ const Value t131178[] = {({ const Value t131179[] = {Value((19.2 + (i_59606 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t131179, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t131177, NM(116), SITE(81210), t131178, uint32_t(2)); }); });
}
} }
(void)({ const Value t131180 = P15_59604; ({ const Value t131181[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t131180, NM(117), SITE(81211), t131181, uint32_t(4)); }); });
(void)({ const Value t131182 = P15_59604; ({ const Value t131183[] = {TX(9868), Value(0.5), TX(70), Value(0.8)}; invoke(t131182, NM(117), SITE(81212), t131183, uint32_t(4)); }); });
(void)({ const Value t131184 = P15_59604; ({ const Value t131185[] = {TX(9869), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t131184, NM(127), SITE(81213), t131185, uint32_t(4)); }); });
(void)({ const Value t131186[] = {P15_59604, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t131186, uint32_t(5)); });
return undefined;
}
// dash 31279
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59737 = c[0]; 
(void)({ const Value t132078[] = {P15_59737, TX(10042), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132078, uint32_t(5)); });
(void)({ const Value t132079 = P15_59737; ({ const Value t132080[] = {TX(10043), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132079, NM(116), SITE(81565), t132080, uint32_t(2)); }); });
(void)({ const Value t132081 = P15_59737; ({ const Value t132082[] = {TX(10044), TX(70)}; invoke(t132081, NM(129), SITE(81566), t132082, uint32_t(2)); }); });
(void)({ const Value t132083 = P15_59737; ({ const Value t132084[] = {TX(10045), Value(0.4), TX(70), Value(0.7)}; invoke(t132083, NM(128), SITE(81567), t132084, uint32_t(4)); }); });
(void)({ const Value t132085 = P15_59737; ({ const Value t132086[] = {({ const Value t132087[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132087, uint32_t(5)); }), TX(70)}; invoke(t132085, NM(129), SITE(81568), t132086, uint32_t(2)); }); });
(void)({ const Value t132088 = P15_59737; ({ const Value t132089[] = {({ const Value t132090[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t132090, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t132088, NM(129), SITE(81569), t132089, uint32_t(2)); }); });
(void)({ const Value t132091 = P15_59737; ({ const Value t132092[] = {({ const Value t132093[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132093, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t132091, NM(128), SITE(81570), t132092, uint32_t(4)); }); });
(void)({ const Value t132094 = P15_59737; ({ const Value t132095[] = {TX(10046), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t132094, NM(129), SITE(81571), t132095, uint32_t(2)); }); });
Value h4_59738 = TX(10047);
(void)({ const Value t132096 = P15_59737; ({ const Value t132097[] = {h4_59738, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t132096, NM(129), SITE(81572), t132097, uint32_t(2)); }); });
(void)({ const Value t132098 = P15_59737; ({ const Value t132099[] = {h4_59738, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t132098, NM(135), SITE(81573), t132099, uint32_t(4)); }); });
(void)({ const Value t132100 = P15_59737; ({ const Value t132101[] = {h4_59738, Value(0.35), TX(70), Value(0.8)}; invoke(t132100, NM(128), SITE(81574), t132101, uint32_t(4)); }); });
(void)({ const Value t132102 = P15_59737; ({ const Value t132103[] = {TX(10048), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t132102, NM(129), SITE(81575), t132103, uint32_t(2)); }); });
(void)({ const Value t132104 = P15_59737; ({ const Value t132105[] = {({ const Value t132106[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t132106, uint32_t(3)); }), TX(70)}; invoke(t132104, NM(116), SITE(81576), t132105, uint32_t(2)); }); });
(void)({ const Value t132107 = P15_59737; ({ const Value t132108[] = {({ const Value t132109[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132109, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t132107, NM(116), SITE(81577), t132108, uint32_t(2)); }); });
(void)({ const Value t132110 = P15_59737; ({ const Value t132111[] = {({ const Value t132112[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132112, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132110, NM(127), SITE(81578), t132111, uint32_t(4)); }); });
(void)({ const Value t132113 = P15_59737; ({ const Value t132114[] = {({ const Value t132115[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t132115, uint32_t(3)); }), TX(70)}; invoke(t132113, NM(116), SITE(81579), t132114, uint32_t(2)); }); });
Value b_59739 = TX(10049);
(void)({ const Value t132116 = P15_59737; ({ const Value t132117[] = {b_59739, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t132116, NM(129), SITE(81580), t132117, uint32_t(2)); }); });
(void)({ const Value t132118 = P15_59737; ({ const Value t132119[] = {b_59739, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132118, NM(135), SITE(81581), t132119, uint32_t(4)); }); });
(void)({ const Value t132120 = P15_59737; ({ const Value t132121[] = {b_59739, Value(0.35), TX(70), Value(0.8)}; invoke(t132120, NM(128), SITE(81582), t132121, uint32_t(4)); }); });
for (Walk t132122(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t132122.next();) { const Value t132123 = listOf(t132122.now()); Value x_59740 = element(t132123, 0.0); Value y_59741 = element(t132123, 1.0);
{
(void)({ const Value t132124 = P15_59737; ({ const Value t132125[] = {({ const Value t132126[] = {x_59740, y_59741, Value(2.9)}; call(G.el_838, undefined, t132126, uint32_t(3)); }), TX(70)}; invoke(t132124, NM(129), SITE(81583), t132125, uint32_t(2)); }); });
(void)({ const Value t132127 = P15_59737; ({ const Value t132128[] = {({ const Value t132129[] = {x_59740, y_59741, Value(2.5)}; call(G.el_838, undefined, t132129, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132127, NM(128), SITE(81584), t132128, uint32_t(4)); }); });
(void)({ const Value t132130 = P15_59737; ({ const Value t132131[] = {({ const Value t132132[] = {x_59740, y_59741, Value(1.6)}; call(G.el_838, undefined, t132132, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t132130, NM(129), SITE(81585), t132131, uint32_t(2)); }); });
(void)({ const Value t132133 = P15_59737; ({ const Value t132134[] = {({ const Value t132135[] = {x_59740, y_59741, Value(1.6)}; call(G.el_838, undefined, t132135, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t132133, NM(128), SITE(81586), t132134, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 31787
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59897 = c[0]; 
(void)({ const Value t132849 = P15_59897; ({ const Value t132850[] = {({ const Value t132851[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132851, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132849, NM(117), SITE(81868), t132850, uint32_t(4)); }); });
(void)({ const Value t132852 = P15_59897; ({ const Value t132853[] = {({ const Value t132854[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132854, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132852, NM(117), SITE(81869), t132853, uint32_t(4)); }); });
(void)({ const Value t132855 = P15_59897; ({ const Value t132856[] = {({ const Value t132857[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132857, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132855, NM(117), SITE(81870), t132856, uint32_t(4)); }); });
{ double i_59898 = 0.0;
for (; (i_59898 < 40.0); (i_59898 = (i_59898 + 1.0))) {
{
double a2_59899 = (i_59898 * 0.157); double r4_59900 = 19.4;
(void)({ const Value t132859 = P15_59897; ({ const Value t132860[] = {glue({TX(89), ({ const Value t132861 = Value((r4_59900 * std::cos(a2_59899))); ({ const Value t132862[] = {Value(2.0)}; invoke(t132861, NM(437), SITE(81871), t132862, uint32_t(1)); }); }), TX(1), ({ const Value t132863 = Value((r4_59900 * std::sin(a2_59899))); ({ const Value t132864[] = {Value(2.0)}; invoke(t132863, NM(437), SITE(81872), t132864, uint32_t(1)); }); }), TX(69), ({ const Value t132865 = Value((r4_59900 * std::cos((a2_59899 + 0.1)))); ({ const Value t132866[] = {Value(2.0)}; invoke(t132865, NM(437), SITE(81873), t132866, uint32_t(1)); }); }), TX(1), ({ const Value t132867 = Value((r4_59900 * std::sin((a2_59899 + 0.1)))); ({ const Value t132868[] = {Value(2.0)}; invoke(t132867, NM(437), SITE(81874), t132868, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132859, NM(117), SITE(81875), t132860, uint32_t(4)); }); });
}
} }
for (Walk t132869(listed({Value(90.0), Value(210.0), Value(330.0)})); t132869.next();) { Value a2_59901 = t132869.now();
{
double c2_59902 = std::cos(((num(a2_59901) * M_PI) / 180.0)); double s2_59903 = std::sin(((num(a2_59901) * M_PI) / 180.0)); Value S44_59905 = glue({TX(89), f9022(Value(3.0), 1.9, c2_59902, s2_59903), TX(69), f9022(Value(18.4), 1.4, c2_59902, s2_59903), TX(69), f9022(Value(18.4), (-1.4), c2_59902, s2_59903), TX(69), f9022(Value(3.0), (-1.9), c2_59902, s2_59903), TX(91)});
(void)({ const Value t132870 = P15_59897; ({ const Value t132871[] = {S44_59905, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132870, NM(116), SITE(81876), t132871, uint32_t(2)); }); });
(void)({ const Value t132872 = P15_59897; ({ const Value t132873[] = {S44_59905, Value(0.35), TX(123), Value(0.6)}; invoke(t132872, NM(117), SITE(81877), t132873, uint32_t(4)); }); });
(void)({ const Value t132874 = P15_59897; ({ const Value t132875[] = {glue({TX(89), f9022(Value(5.0), 1.45, c2_59902, s2_59903), TX(69), f9022(Value(18.0), 1.05, c2_59902, s2_59903)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132874, NM(117), SITE(81878), t132875, uint32_t(4)); }); });
for (Walk t132876(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132876.next();) { const Value t132877 = listOf(t132876.now()); Value f3_59908 = element(t132877, 0.0); Value t_59909 = element(t132877, 1.0);
(void)({ const Value t132878 = P15_59897; ({ const Value t132879[] = {glue({TX(89), f9022(f3_59908, 0.72, c2_59902, s2_59903), TX(69), f9022(t_59909, 0.6, c2_59902, s2_59903), TX(69), f9022(t_59909, (-0.6), c2_59902, s2_59903), TX(69), f9022(f3_59908, (-0.72), c2_59902, s2_59903), TX(91)}), TX(70)}; invoke(t132878, NM(116), SITE(81879), t132879, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132880 = P15_59897; ({ const Value t132881[] = {({ const Value t132882[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132882, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132880, NM(116), SITE(81880), t132881, uint32_t(2)); }); });
(void)({ const Value t132883 = P15_59897; ({ const Value t132884[] = {({ const Value t132885[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132885, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132883, NM(127), SITE(81881), t132884, uint32_t(4)); }); });
(void)({ const Value t132886 = P15_59897; ({ const Value t132887[] = {({ const Value t132888[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132888, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132886, NM(117), SITE(81882), t132887, uint32_t(4)); }); });
(void)({ const Value t132889 = P15_59897; ({ const Value t132890[] = {({ const Value t132891[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132891, uint32_t(3)); }), TX(116)}; invoke(t132889, NM(116), SITE(81883), t132890, uint32_t(2)); }); });
(void)({ const Value t132892 = P15_59897; ({ const Value t132893[] = {({ const Value t132894[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132894, uint32_t(3)); }), TX(70)}; invoke(t132892, NM(116), SITE(81884), t132893, uint32_t(2)); }); });
(void)({ const Value t132895 = P15_59897; ({ const Value t132896[] = {({ const Value t132897[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132897, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132895, NM(117), SITE(81885), t132896, uint32_t(4)); }); });
return undefined;
}
// dash 34185
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60483 = c[0]; 
(void)({ const Value t137296 = P15_60483; ({ const Value t137297[] = {({ const Value t137298[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t137298, uint32_t(5)); }), TX(70)}; invoke(t137296, NM(116), SITE(83513), t137297, uint32_t(2)); }); });
(void)({ const Value t137299 = P15_60483; ({ const Value t137300[] = {({ const Value t137301[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t137301, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137299, NM(127), SITE(83514), t137300, uint32_t(4)); }); });
(void)({ const Value t137302 = P15_60483; ({ const Value t137303[] = {({ const Value t137304[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t137304, uint32_t(4)); }), TX(70)}; invoke(t137302, NM(116), SITE(83515), t137303, uint32_t(2)); }); });
Value T6_60484 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60485 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60486 = ({ const Value t137305[] = {TX(11046)}; call(G.shut_739, undefined, t137305, uint32_t(1)); });
(void)({ const Value t137306 = P15_60483; ({ const Value t137307[] = {d_60486, K2_60485}; invoke(t137306, NM(116), SITE(83516), t137307, uint32_t(2)); }); });
(void)({ const Value t137308 = P15_60483; ({ const Value t137309[] = {d_60486, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t137308, NM(127), SITE(83517), t137309, uint32_t(4)); }); });
for (Walk t137310(listed({Value(58.0), Value(78.0), Value(98.0)})); t137310.next();) { Value x_60490 = t137310.now();
{
(void)({ const Value t137311 = P15_60483; ({ const Value t137312[] = {({ const Value t137313[] = {x_60490, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t137313, uint32_t(5)); }), TX(70)}; invoke(t137311, NM(116), SITE(83518), t137312, uint32_t(2)); }); });
(void)({ const Value t137314 = P15_60483; ({ const Value t137315[] = {glue({TX(89), x_60490, TX(11047), add(x_60490, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t137314, NM(117), SITE(83519), t137315, uint32_t(4)); }); });
}
}
Value L5_60487 = ({ const Value t137316[] = {TX(11048)}; call(G.shut_739, undefined, t137316, uint32_t(1)); });
(void)({ const Value t137317 = P15_60483; ({ const Value t137318[] = {L5_60487, T6_60484}; invoke(t137317, NM(116), SITE(83520), t137318, uint32_t(2)); }); });
(void)({ const Value t137319 = P15_60483; ({ const Value t137320[] = {L5_60487, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137319, NM(127), SITE(83521), t137320, uint32_t(4)); }); });
(void)({ const Value t137321 = P15_60483; ({ const Value t137322[] = {({ const Value t137323[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t137323, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137321, NM(117), SITE(83522), t137322, uint32_t(4)); }); });
(void)({ const Value t137324 = P15_60483; ({ const Value t137325[] = {TX(11049), Value(0.5), TX(70), Value(0.7)}; invoke(t137324, NM(117), SITE(83523), t137325, uint32_t(4)); }); });
(void)({ const Value t137326[] = {P15_60483, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t137326, uint32_t(7)); });
(void)({ const Value t137327 = P15_60483; ({ const Value t137328[] = {({ const Value t137329[] = {TX(11050)}; call(G.shut_739, undefined, t137329, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t137327, NM(116), SITE(83524), t137328, uint32_t(2)); }); });
(void)({ const Value t137330 = P15_60483; ({ const Value t137331[] = {({ const Value t137332[] = {TX(11051)}; call(G.shut_739, undefined, t137332, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t137330, NM(116), SITE(83525), t137331, uint32_t(2)); }); });
(void)({ const Value t137333 = P15_60483; ({ const Value t137334[] = {({ const Value t137335[] = {TX(11052)}; call(G.shut_739, undefined, t137335, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60484})})}; invoke(t137333, NM(127), SITE(83526), t137334, uint32_t(4)); }); });
(void)({ const Value t137336[] = {P15_60483, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t137336, uint32_t(7)); });
Value H7_60488 = ({ const Value t137337[] = {TX(11053)}; call(G.shut_739, undefined, t137337, uint32_t(1)); });
(void)({ const Value t137338 = P15_60483; ({ const Value t137339[] = {H7_60488, K2_60485}; invoke(t137338, NM(116), SITE(83527), t137339, uint32_t(2)); }); });
(void)({ const Value t137340 = P15_60483; ({ const Value t137341[] = {H7_60488, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t137340, NM(127), SITE(83528), t137341, uint32_t(4)); }); });
(void)({ const Value t137342 = P15_60483; ({ const Value t137343[] = {({ const Value t137344[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137344, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137342, NM(116), SITE(83529), t137343, uint32_t(2)); }); });
(void)({ const Value t137345 = P15_60483; ({ const Value t137346[] = {({ const Value t137347[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t137347, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t137345, NM(117), SITE(83530), t137346, uint32_t(4)); }); });
(void)({ const Value t137348 = P15_60483; ({ const Value t137349[] = {({ const Value t137350[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137350, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137348, NM(117), SITE(83531), t137349, uint32_t(4)); }); });
(void)({ const Value t137351 = P15_60483; ({ const Value t137352[] = {({ const Value t137353[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137353, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137351, NM(116), SITE(83532), t137352, uint32_t(2)); }); });
(void)({ const Value t137354 = P15_60483; ({ const Value t137355[] = {({ const Value t137356[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137356, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137354, NM(116), SITE(83533), t137355, uint32_t(2)); }); });
for (Walk t137357(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t137357.next();) { const Value t137358 = listOf(t137357.now()); Value x_60491 = element(t137358, 0.0); Value c2_60492 = element(t137358, 1.0);
(void)({ const Value t137359 = P15_60483; ({ const Value t137360[] = {({ const Value t137361[] = {x_60491, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t137361, uint32_t(5)); }), c2_60492, Value(0.75)}; invoke(t137359, NM(116), SITE(83534), t137360, uint32_t(3)); }); });
}
(void)({ const Value t137362 = P15_60483; ({ const Value t137363[] = {({ const Value t137364[] = {TX(11054)}; call(G.shut_739, undefined, t137364, uint32_t(1)); }), T6_60484}; invoke(t137362, NM(116), SITE(83535), t137363, uint32_t(2)); }); });
(void)({ const Value t137365 = P15_60483; ({ const Value t137366[] = {({ const Value t137367[] = {TX(11054)}; call(G.shut_739, undefined, t137367, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137365, NM(127), SITE(83536), t137366, uint32_t(4)); }); });
for (Walk t137368(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t137368.next();) { const Value t137369 = listOf(t137368.now()); Value k_60493 = element(t137369, 0.0); Value c2_60494 = element(t137369, 1.0);
(void)({ const Value t137370 = P15_60483; ({ const Value t137371[] = {({ const Value t137372[] = {k_60493, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137372, uint32_t(5)); }), c2_60494}; invoke(t137370, NM(116), SITE(83537), t137371, uint32_t(2)); }); });
}
(void)({ const Value t137373 = P15_60483; ({ const Value t137374[] = {({ const Value t137375[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t137375, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137373, NM(116), SITE(83538), t137374, uint32_t(2)); }); });
(void)({ const Value t137376 = P15_60483; ({ const Value t137377[] = {({ const Value t137378[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t137378, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t137376, NM(116), SITE(83539), t137377, uint32_t(3)); }); });
for (Walk t137379(listed({Value(50.6), Value(65.4)})); t137379.next();) { Value x_60495 = t137379.now();
(void)({ const Value t137380 = P15_60483; ({ const Value t137381[] = {({ const Value t137382[] = {x_60495, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t137382, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137380, NM(116), SITE(83540), t137381, uint32_t(2)); }); });
}
Value C7_60489 = ({ const Value t137383[] = {TX(11055)}; call(G.shut_739, undefined, t137383, uint32_t(1)); });
(void)({ const Value t137384 = P15_60483; ({ const Value t137385[] = {C7_60489, T6_60484}; invoke(t137384, NM(116), SITE(83541), t137385, uint32_t(2)); }); });
(void)({ const Value t137386 = P15_60483; ({ const Value t137387[] = {C7_60489, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137386, NM(127), SITE(83542), t137387, uint32_t(4)); }); });
(void)({ const Value t137388 = P15_60483; ({ const Value t137389[] = {({ const Value t137390[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t137390, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137388, NM(116), SITE(83543), t137389, uint32_t(2)); }); });
{ double k_60496 = 0.0;
for (; (k_60496 < 5.0); (k_60496 = (k_60496 + 1.0))) {
(void)({ const Value t137392 = P15_60483; ({ const Value t137393[] = {({ const Value t137394[] = {Value((49.8 + (k_60496 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137394, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t137392, NM(116), SITE(83544), t137393, uint32_t(2)); }); });
} }
(void)({ const Value t137395 = P15_60483; ({ const Value t137396[] = {({ const Value t137397[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137397, uint32_t(4)); }), TX(128)}; invoke(t137395, NM(116), SITE(83545), t137396, uint32_t(2)); }); });
(void)({ const Value t137398 = P15_60483; ({ const Value t137399[] = {({ const Value t137400[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137400, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137398, NM(117), SITE(83546), t137399, uint32_t(4)); }); });
for (Walk t137401(listed({Value(52.4), Value(56.0), Value(59.6)})); t137401.next();) { Value x_60497 = t137401.now();
(void)({ const Value t137402 = P15_60483; ({ const Value t137403[] = {glue({TX(89), x_60497, TX(11056)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137402, NM(117), SITE(83547), t137403, uint32_t(4)); }); });
}
(void)({ const Value t137404 = P15_60483; ({ const Value t137405[] = {TX(11057), Value(0.9), TX(70), Value(1.0)}; invoke(t137404, NM(117), SITE(83548), t137405, uint32_t(4)); }); });
(void)({ const Value t137406 = P15_60483; ({ const Value t137407[] = {TX(11058), Value(1.1), TX(116), Value(1.0)}; invoke(t137406, NM(117), SITE(83549), t137407, uint32_t(4)); }); });
(void)({ const Value t137408 = P15_60483; ({ const Value t137409[] = {({ const Value t137410[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137410, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137408, NM(127), SITE(83550), t137409, uint32_t(4)); }); });
return undefined;
}
// constructor 35637
Value w9225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61197 = c[0]; Value O2_61198 = c[1]; Value s2_61199 = c[2]; Value q2_61200 = c[3]; 
(void)({ const Value t139899 = P15_61197; set(self, NM(887), t139899, SITE(84269)); t139899; });
(void)({ const Value t139900 = O2_61198; set(self, NM(2900), t139900, SITE(84270)); t139900; });
(void)({ const Value t139901 = s2_61199; set(self, NM(103), t139901, SITE(84271)); t139901; });
(void)({ const Value t139902 = q2_61200; set(self, NM(780), t139902, SITE(84272)); t139902; });
const Value t139903 = listOf(get(q2_61200, NM(101), SITE(84273))); Value ue_61201 = element(t139903, 0.0); Value ve_61202 = element(t139903, 1.0); const Value t139904 = listOf(get(q2_61200, NM(191), SITE(84274))); Value uf_61203 = element(t139904, 0.0); Value vf_61204 = element(t139904, 1.0);
(void)({ const Value t139905 = ue_61201; set(self, NM(2901), t139905, SITE(84275)); t139905; });
(void)({ const Value t139907 = ({ const Value t139906 = get(q2_61200, NM(1580), SITE(84276)); truthy(t139906) ? t139906 : Value(84.0); }); set(self, NM(4), t139907, SITE(84277)); t139907; });
(void)({ const double t139909 = (({ double t139908 = G.F2_944; (t139908 * num(get(self, NM(4), SITE(84278)))); }) / num(ue_61201)); set(self, NM(522), Value(t139909), SITE(84279)); t139909; });
(void)({ const Value t139911 = listed({listed({uf_61203, vf_61204}), listed({ue_61201, ve_61202}), listed({({ const Value t139910 = get(q2_61200, NM(452), SITE(84280)); truthy(t139910) ? t139910 : Value(88.0); }), get(q2_61200, NM(138), SITE(84281))})}); set(self, NM(49), t139911, SITE(84282)); t139911; });
(void)({ const double t139914 = ({ Value t139913 = get(self, NM(522), SITE(84283)); (num(t139913) - (({ double t139912 = G.F2_944; (t139912 * num(get(self, NM(4), SITE(84284)))); }) / 92.0)); }); set(self, NM(57), Value(t139914), SITE(84285)); t139914; });
(void)({ const Value t139916 = ({ const Value t139915 = get(q2_61200, NM(1004), SITE(84286)); truthy(t139915) ? t139915 : glue({ue_61201, TX(1), ve_61202, TX(7305), add(ue_61201, Value(0.8)), TX(1), Value((num(ve_61202) - 2.4)), TX(67), add(ue_61201, Value(0.4)), TX(1), Value((num(ve_61202) - 11.0)), TX(67), Value((num(ue_61201) - 3.0)), TX(1), Value((num(ve_61202) - 20.0)), TX(67), Value((num(ue_61201) - 5.0)), TX(11338)}); }); set(self, NM(1004), t139916, SITE(84287)); t139916; });
return self;
}
// gap 35733
Value w9248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140078 = c[0]; if (t140078.undef()) t140078 = Value(0.5); Value deep4_61305 = t140078; Value t140079 = c[1]; if (t140079.undef()) t140079 = Value(0.9); Value w_61306 = t140079; 
Value e_61307 = ({ const Value t140080[] = {get(self, NM(1004), SITE(84360))}; call(G.list2_948, undefined, t140080, uint32_t(1)); }); Value n3_61308 = lengthOf(e_61307, SITE(84361)); Value q2_61309 = ({ Arr* t140081 = array(2); spread(t140081, e_61307); spread(t140081, ({ const Value t140084 = ({ const Value t140083 = ({ Arr* t140082 = array(1); spread(t140082, e_61307); Value{t140082}; }); invoke(t140083, NM(59), SITE(84362), nullptr, uint32_t(0)); }); ({ const Value t140085[] = {Value(function(w9249, "", 1, {}, 2))}; invoke(t140084, NM(16), SITE(84363), t140085, uint32_t(1)); }); })); Value{t140081}; });
(void)({ const Value t140086 = get(self, NM(887), SITE(84364)); ({ const Value t140087[] = {({ const Value t140088 = self; ({ const Value t140089[] = {q2_61309}; invoke(t140088, NM(124), SITE(84365), t140089, uint32_t(1)); }); }), Value(({ Value t140090 = get(self, NM(103), SITE(84366)); (num(t140090) * (num(element(element(e_61307, 0.0), 0.0)) - 5.0)); })), Value(({ Value t140091 = get(self, NM(103), SITE(84367)); (num(t140091) * num(add(element(element(e_61307, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61305})})}; invoke(t140086, NM(131), SITE(84368), t140087, uint32_t(4)); }); });
(void)({ const Value t140092 = get(self, NM(887), SITE(84369)); ({ const Value t140093[] = {({ const Value t140094 = self; ({ const Value t140095[] = {e_61307, Value(false)}; invoke(t140094, NM(124), SITE(84370), t140095, uint32_t(2)); }); }), w_61306, TX(70), Value(0.95)}; invoke(t140092, NM(117), SITE(84371), t140093, uint32_t(4)); }); });
(void)({ const Value t140096 = get(self, NM(887), SITE(84372)); ({ const Value t140097[] = {({ const Value t140098 = self; ({ const Value t140099[] = {({ const Value t140100 = e_61307; ({ const Value t140101[] = {Value(function(w9250, "", 1, {w_61306}, 2))}; invoke(t140100, NM(16), SITE(84373), t140101, uint32_t(1)); }); }), Value(false)}; invoke(t140098, NM(124), SITE(84374), t140099, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t140096, NM(117), SITE(84375), t140097, uint32_t(4)); }); });
(void)({ n3_61308; undefined; });
return undefined;
}
// function 35752
Value w9258(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61350 = c.fn->held_()[0];  Value p_61353 = c[0]; Value i_61354 = c[1]; 
return listed({Value(({ Value t140187 = element(p_61353, 0.0); (num(t140187) * num(get(self, NM(103), SITE(84416)))); })), element(p_61353, 1.0), Value((equal(i_61354, Value(0.0)) || equal(i_61354, Value((num(lengthOf(b_61350, SITE(84417))) - 1.0)))))});
}
// function 36547
Value w9312(const Call& c) { (void)c;   const double w_61557 = num(c.fn->held_()[0]);  const Value t141204 = listOf(c[0]); Value u_61558 = element(t141204, 0.0); Value v_61559 = element(t141204, 1.0); 
return listed({Value((num(u_61558) - (w_61557 * 0.16))), add(v_61559, Value((w_61557 * 0.16)))});
}
// door 37239
Value w9352(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61690 = c[0]; 
(void)({ const Value t142044 = D11_61690; ({ const Value t142045[] = {TX(11476), Value(0.5), TX(70), Value(0.7)}; invoke(t142044, NM(117), SITE(85333), t142045, uint32_t(4)); }); });
Value I2_61691 = TX(11584);
(void)({ const Value t142046 = D11_61690; ({ const Value t142047[] = {I2_61691, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t142046, NM(116), SITE(85334), t142047, uint32_t(2)); }); });
{ double h4_61692 = 12.0;
for (; (h4_61692 < 27.0); (void)(h4_61692 = (h4_61692 + 2.0))) {
(void)({ const Value t142049 = D11_61690; ({ const Value t142050[] = {listed({listed({Value(7.0), Value(h4_61692)}), listed({Value(60.0), Value(h4_61692)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t142049, NM(117), SITE(85335), t142050, uint32_t(4)); }); });
} }
(void)({ const Value t142051 = D11_61690; ({ const Value t142052[] = {I2_61691, Value(0.4), TX(70), Value(0.7)}; invoke(t142051, NM(48), SITE(85336), t142052, uint32_t(4)); }); });
(void)({ const Value t142053 = D11_61690; ({ const Value t142054[] = {({ const Value t142055 = D11_61690; ({ const Value t142056[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t142055, NM(488), SITE(85337), t142056, uint32_t(5)); }); }), TX(70)}; invoke(t142053, NM(116), SITE(85338), t142054, uint32_t(2)); }); });
(void)({ const Value t142057 = D11_61690; ({ const Value t142058[] = {({ const Value t142059 = D11_61690; ({ const Value t142060[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t142059, NM(488), SITE(85339), t142060, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t142057, NM(116), SITE(85340), t142058, uint32_t(4)); }); });
(void)({ const Value t142061[] = {D11_61690, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t142061, uint32_t(5)); });
(void)({ const Value t142062 = D11_61690; ({ const Value t142063[] = {TX(11585), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t142062, NM(116), SITE(85341), t142063, uint32_t(4)); }); });
(void)({ const Value t142064 = D11_61690; ({ const Value t142065[] = {TX(11586), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142064, NM(116), SITE(85342), t142065, uint32_t(2)); }); });
(void)({ const Value t142066 = D11_61690; ({ const Value t142067[] = {TX(11586), Value(0.4), TX(70), Value(0.8)}; invoke(t142066, NM(48), SITE(85343), t142067, uint32_t(4)); }); });
(void)({ const Value t142068[] = {D11_61690, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t142068, uint32_t(4)); });
return undefined;
}
// paneOf 37575
Value w9373(const Call& c) { Globals& G = *now_; (void)c;     Value i_61804 = c[0]; 
Value p_61805 = ({ const Value t142311 = G.kept6_982; ({ const Value t142312[] = {i_61804}; invoke(t142311, NM(75), SITE(85490), t142312, uint32_t(1)); }); });
if (({ Value t142313 = p_61805; equal(t142313, ({ 0.0; undefined; })); })) {
(void)({ const Value t142314 = G.kept6_982; ({ const Value t142315[] = {i_61804, (p_61805 = (truthy(({ const Value t142321 = ({ const Value t142317 = element(G.PANES_978, i_61804); !truthy(t142317) ? t142317 : element(G.SIDES_971, i_61804); }); !truthy(t142321) ? t142321 : ({ Value t142319; t142319 = ({ const Value t142320 = element(G.ENDS_940, i_61804); if (t142320.none()) goto L142318; get(t142320, NM(1582), SITE(85491)); }); L142318: t142319; }); })) ? ({ const Value t142316[] = {i_61804, element(G.PANES_978, i_61804)}; construct(G.Pane_981, t142316, uint32_t(2)); }) : null))}; invoke(t142314, NM(76), SITE(85492), t142315, uint32_t(2)); }); });
}
return p_61805;
}
// to 37691
Value w9389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61848 = c[0]; 
double d_61849 = (num(t_61848) - num(({ const Value t142373 = get(self, NM(174), SITE(85572)); !t142373.none() ? t142373 : t_61848; })));
(void)({ const Value t142374 = t_61848; set(self, NM(174), t142374, SITE(85573)); t142374; });
(void)({ const double t142375 = (((d_61849 > 0.0) && (d_61849 < 0.3)) ? d_61849 : 0.0); set(self, NM(2648), Value(t142375), SITE(85574)); t142375; });
({ const Value t142376 = self; const Value t142378 = get(t142376, NM(126), SITE(85575)); const double t142379 = (num(t142378) + 1.0); set(t142376, NM(126), Value(t142379), SITE(85576)); t142379; });
if (less(get(get(self, NM(302), SITE(85577)), NM(111), SITE(85578)), Value(400.0), 1)) {
(void)({ const Value t142380 = get(self, NM(302), SITE(85579)); invoke(t142380, NM(478), SITE(85580), nullptr, uint32_t(0)); });
}
return self;
}
// less 38579
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61976 = c[0]; 
return Value((G.up_1072 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142587 = (2.0 * num(W9_61976)); (t142587 / num(get(G.S10_1050, NM(62), SITE(85716)))); }))))));
}
// tri 39934
Value w9526(const Call& c) { (void)c;     Value P15_62571 = c[0]; Value a2_62572 = c[1]; Value b_62573 = c[2]; Value w_62574 = c[3]; Value h4_62575 = c[4]; Value q2_62576 = c[5]; Value t143906 = c[6]; if (t143906.undef()) t143906 = Value(0.5); Value ov5_62577 = t143906; 
return ({ const Value t143907 = P15_62571; ({ const Value t143908[] = {listed({listed({Value((num(a2_62572) - num(ov5_62577))), Value((num(b_62573) - 0.3))}), listed({add(a2_62572, Value((num(w_62574) / 2.0))), add(b_62573, h4_62575)}), listed({add(add(a2_62572, w_62574), ov5_62577), Value((num(b_62573) - 0.3))})}), ({ const Value t143909 = P15_62571; ({ const Value t143910[] = {q2_62576}; invoke(t143909, NM(491), SITE(86705), t143910, uint32_t(1)); }); })}; invoke(t143907, NM(487), SITE(86706), t143908, uint32_t(2)); }); });
}
// draw 40095
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62663 = c[0]; Value r4_62664 = c[1]; Value s2_62665 = c[2]; 
(void)({ const Value t144176 = P15_62663; ({ const Value t144177[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144176, NM(487), SITE(86814), t144177, uint32_t(2)); }); });
(void)({ const Value t144178 = P15_62663; ({ const Value t144179[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144180 = P15_62663; ({ const Value t144181[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144180, NM(491), SITE(86815), t144181, uint32_t(1)); }); })}; invoke(t144178, NM(487), SITE(86816), t144179, uint32_t(2)); }); });
(void)({ const Value t144182 = P15_62663; ({ const Value t144183[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62665, made(SHAPE(1519), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144182, NM(495), SITE(86817), t144183, uint32_t(10)); }); });
for (Walk t144184(listed({Value(2.0), Value(6.6)})); t144184.next();) { Value a2_62666 = t144184.now();
(void)({ const Value t144185 = P15_62663; ({ const Value t144186[] = {a2_62666, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144185, NM(488), SITE(86818), t144186, uint32_t(5)); }); });
}
for (Walk t144187(listed({Value(9.0), Value(18.0)})); t144187.next();) { Value b_62667 = t144187.now();
(void)({ const Value t144188 = P15_62663; ({ const Value t144189[] = {Value(3.5), b_62667, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144188, NM(488), SITE(86819), t144189, uint32_t(5)); }); });
}
(void)({ const Value t144190 = P15_62663; ({ const Value t144191[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144190, NM(488), SITE(86820), t144191, uint32_t(6)); }); });
(void)({ const Value t144192 = P15_62663; ({ const Value t144193[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144192, NM(349), SITE(86821), t144193, uint32_t(4)); }); });
(void)({ const Value t144194 = P15_62663; ({ const Value t144195[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144194, NM(488), SITE(86822), t144195, uint32_t(5)); }); });
(void)({ const Value t144196[] = {P15_62663, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1129, undefined, t144196, uint32_t(4)); });
(void)({ const Value t144197 = P15_62663; ({ const Value t144198[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144197, NM(488), SITE(86823), t144198, uint32_t(5)); }); });
(void)({ const Value t144199[] = {P15_62663, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62665, Value(1.0)), Value(0.5)}; call(G.win_1128, undefined, t144199, uint32_t(9)); });
return undefined;
}
// draw 40125
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62672 = c[0]; Value r4_62673 = c[1]; Value s2_62674 = c[2]; 
(void)({ const Value t144227 = P15_62672; ({ const Value t144228[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1121}; invoke(t144227, NM(496), SITE(86836), t144228, uint32_t(5)); }); });
(void)({ const Value t144229 = P15_62672; ({ const Value t144230[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144231 = P15_62672; ({ const Value t144232[] = {G.COPPER_1123}; invoke(t144231, NM(491), SITE(86837), t144232, uint32_t(1)); }); })}; invoke(t144229, NM(487), SITE(86838), t144230, uint32_t(2)); }); });
(void)({ const Value t144233 = P15_62672; ({ const Value t144234[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_62674, made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144233, NM(495), SITE(86839), t144234, uint32_t(10)); }); });
(void)({ const Value t144235 = P15_62672; ({ const Value t144236[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1121}; invoke(t144235, NM(496), SITE(86840), t144236, uint32_t(5)); }); });
(void)({ const Value t144237 = P15_62672; ({ const Value t144238[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_62674, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144237, NM(495), SITE(86841), t144238, uint32_t(10)); }); });
Value l_62675 = Value(array());
{ double e_62676 = 0.0;
for (; (e_62676 <= 10.0); (e_62676 = (e_62676 + 1.0))) {
{
double t_62677 = (M_PI * (1.0 - (e_62676 / 10.0)));
(void)({ const Value t144240 = l_62675; ({ const Value t144241[] = {listed({Value((20.0 + (12.5 * std::cos(t_62677)))), Value((24.3 + (7.6 * std::sin(t_62677))))})}; invoke(t144240, NM(2), SITE(86842), t144241, uint32_t(1)); }); });
}
} }
(void)({ const Value t144242 = P15_62672; ({ const Value t144243[] = {l_62675, ({ const Value t144244 = P15_62672; ({ const Value t144245[] = {G.COPPER_1123}; invoke(t144244, NM(491), SITE(86843), t144245, uint32_t(1)); }); })}; invoke(t144242, NM(487), SITE(86844), t144243, uint32_t(2)); }); });
(void)({ const Value t144246 = P15_62672; ({ const Value t144247[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1121}; invoke(t144246, NM(488), SITE(86845), t144247, uint32_t(5)); }); });
(void)({ const Value t144248[] = {P15_62672, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144248, uint32_t(7)); });
(void)({ const Value t144249[] = {P15_62672, Value(20.0), Value(36.0)}; call(G.cross2_1129, undefined, t144249, uint32_t(3)); });
(void)({ const Value t144250 = P15_62672; ({ const Value t144251[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1121}; invoke(t144250, NM(488), SITE(86846), t144251, uint32_t(5)); }); });
(void)({ const Value t144252 = P15_62672; ({ const Value t144253[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1121}; invoke(t144252, NM(487), SITE(86847), t144253, uint32_t(2)); }); });
for (Walk t144254(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144254.next();) { Value a2_62678 = t144254.now();
(void)({ const Value t144255 = P15_62672; ({ const Value t144256[] = {a2_62678, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144255, NM(496), SITE(86848), t144256, uint32_t(5)); }); });
}
(void)({ const Value t144257 = P15_62672; ({ const Value t144258[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144257, NM(488), SITE(86849), t144258, uint32_t(5)); }); });
return undefined;
}
// typeAt 40942
Value w9618(const Call& c) { (void)c;     Value w_63082 = c[0]; Value X_63083 = c[1]; 
Value c2_63084 = (truthy(get(w_63082, NM(455), SITE(87515))) ? ({ const Value t145255 = w_63082; ({ const Value t145256[] = {X_63083}; invoke(t145255, NM(455), SITE(87514), t145256, uint32_t(1)); }); }) : null);
return (truthy(c2_63084) ? get(c2_63084, NM(199), SITE(87516)) : TX(2));
}
// n 41658
Value w9753(const Call& c) { (void)c;     Value r4_63526 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t146406[] = {Value(4.0)}; call(r4_63526, undefined, t146406, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// mower 42782
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64031 = c[0]; Value q2_64032 = c[1]; Value T6_64033 = c[2]; 
Value a2_64034 = ({ const Value t147693[] = {K2_64031, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t147694 = T6_64033; ({ const Value t147695[] = {Value(1.0)}; invoke(t147694, NM(61), SITE(89123), t147695, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147693, uint32_t(5)); }); Value X_64035 = ({ Value t147696 = get(q2_64032, NM(103), SITE(89124)); add(t147696, get(a2_64034, NM(7), SITE(89125))); }); const Value t147699 = listOf(({ const Value t147697 = T6_64033; ({ const Value t147698[] = {add(X_64035, Value((num(get(a2_64034, NM(370), SITE(89126))) * 1.6)))}; invoke(t147697, NM(81), SITE(89127), t147698, uint32_t(1)); }); })); Value x_64036 = element(t147699, 0.0); Value y_64037 = element(t147699, 1.0); const Value t147700 = K2_64031; needObject(t147700); Value c2_64038 = get(t147700, NM(186), SITE(89128)); const Value t147701 = T6_64033; needObject(t147701); Value m3_64039 = get(t147701, NM(302), SITE(89129));
if (less(({ const Value t147702 = T6_64033; ({ const Value t147703[] = {Value(2.0)}; invoke(t147702, NM(61), SITE(89130), t147703, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t147704 = K2_64031; ({ const Value t147705[] = {X_64035, get(q2_64032, NM(522), SITE(89131)), ({ Obj* t147706 = object(6); copyInto(t147706, ({ const Value t147707 = K2_64031; ({ const Value t147708[] = {get(q2_64032, NM(532), SITE(89132))}; invoke(t147707, NM(578), SITE(89133), t147708, uint32_t(1)); }); })); t147706->put(NM(361), TX(1079)); t147706->put(NM(84), TX(1392)); t147706->put(NM(297), Value(2.0)); t147706->put(NM(597), TX(11691)); t147706->put(NM(370), get(a2_64034, NM(370), SITE(89134))); Value{t147706}; })}; invoke(t147704, NM(579), SITE(89135), t147705, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t147709 = K2_64031; ({ const Value t147710[] = {X_64035, get(q2_64032, NM(522), SITE(89136)), ({ Obj* t147711 = object(4); copyInto(t147711, ({ const Value t147712 = K2_64031; ({ const Value t147713[] = {get(q2_64032, NM(532), SITE(89137))}; invoke(t147712, NM(578), SITE(89138), t147713, uint32_t(1)); }); })); t147711->put(NM(784), Value(((num(get(a2_64034, NM(762), SITE(89139))) / 0.72) * M_PI))); t147711->put(NM(370), get(a2_64034, NM(370), SITE(89140))); t147711->put(NM(297), Value(1.0)); Value{t147711}; })}; invoke(t147709, NM(579), SITE(89141), t147710, uint32_t(3)); }); });
(void)({ const Value t147716 = ({ const Value t147714 = T6_64033; ({ const Value t147715[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t147714, NM(204), SITE(89142), t147715, uint32_t(1)); }); }); set(c2_64038, NM(27), t147716, SITE(89143)); t147716; });
(void)({ const Value t147717 = get(T6_64033, NM(190), SITE(89144)); set(c2_64038, NM(289), t147717, SITE(89145)); t147717; });
(void)({ const double t147718 = 0.8; set(c2_64038, NM(290), Value(t147718), SITE(89146)); t147718; });
(void)({ const Value t147719 = c2_64038; invoke(t147719, NM(119), SITE(89147), nullptr, uint32_t(0)); });
(void)({ const Value t147720 = c2_64038; ({ const Value t147721[] = {Value((num(x_64036) - (0.4 * num(m3_64039)))), Value((num(y_64037) - (0.75 * num(m3_64039)))), Value((0.8 * num(m3_64039))), Value((0.45 * num(m3_64039)))}; invoke(t147720, NM(120), SITE(89148), t147721, uint32_t(4)); }); });
(void)({ const Value t147722 = c2_64038; invoke(t147722, NM(204), SITE(89149), nullptr, uint32_t(0)); });
(void)({ const Value t147723 = c2_64038; invoke(t147723, NM(291), SITE(89150), nullptr, uint32_t(0)); });
(void)({ const Value t147724 = c2_64038; invoke(t147724, NM(119), SITE(89151), nullptr, uint32_t(0)); });
(void)({ const Value t147725 = c2_64038; ({ const Value t147726[] = {x_64036, Value((num(y_64037) - (0.28 * num(m3_64039)))), Value((0.28 * num(m3_64039))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147725, NM(275), SITE(89152), t147726, uint32_t(5)); }); });
(void)({ const Value t147727 = TX(11692); set(c2_64038, NM(27), t147727, SITE(89153)); t147727; });
(void)({ const Value t147728 = c2_64038; invoke(t147728, NM(204), SITE(89154), nullptr, uint32_t(0)); });
(void)({ const Value t147729 = c2_64038; invoke(t147729, NM(291), SITE(89155), nullptr, uint32_t(0)); });
(void)({ const Value t147730 = c2_64038; invoke(t147730, NM(119), SITE(89156), nullptr, uint32_t(0)); });
(void)({ const Value t147731 = c2_64038; ({ const Value t147732[] = {Value((num(x_64036) - ((num(get(a2_64034, NM(370), SITE(89157))) * 0.4) * num(m3_64039)))), Value((num(y_64037) - (0.6 * num(m3_64039))))}; invoke(t147731, NM(326), SITE(89158), t147732, uint32_t(2)); }); });
(void)({ const Value t147733 = c2_64038; ({ const Value t147734[] = {Value((num(x_64036) - ((num(get(a2_64034, NM(370), SITE(89159))) * 1.25) * num(m3_64039)))), Value((num(y_64037) - (1.0 * num(m3_64039))))}; invoke(t147733, NM(276), SITE(89160), t147734, uint32_t(2)); }); });
(void)({ const Value t147735 = c2_64038; ({ const Value t147736[] = {add(x_64036, Value(((num(get(a2_64034, NM(370), SITE(89161))) * 0.4) * num(m3_64039)))), Value((num(y_64037) - (0.1 * num(m3_64039))))}; invoke(t147735, NM(326), SITE(89162), t147736, uint32_t(2)); }); });
(void)({ const Value t147737 = c2_64038; ({ const Value t147738[] = {add(x_64036, Value(((num(get(a2_64034, NM(370), SITE(89163))) * 1.1) * num(m3_64039)))), Value((num(y_64037) - (0.1 * num(m3_64039))))}; invoke(t147737, NM(276), SITE(89164), t147738, uint32_t(2)); }); });
(void)({ const Value t147739 = c2_64038; invoke(t147739, NM(291), SITE(89165), nullptr, uint32_t(0)); });
return undefined;
}
// foothills 44995
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value X_65169 = c[0]; Value z_65170 = c[1]; Value base11_65171 = c[2]; Value k_65172 = c[3]; Value sd_65173 = c[4]; 
Value q2_65174 = ({ const Value t151329[] = {sd_65173, add(k_65172, Value(40.0)), Value((num(X_65169) / ((num(z_65170) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151329, uint32_t(3)); }); Value R6_65175 = ({ const Value t151330[] = {sd_65173, k_65172, Value((num(X_65169) / ((num(z_65170) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151330, uint32_t(3)); }); double off3_65176 = Jmax(0.0, (num(z_65170) - 36.0));
if (less(z_65170, Value(5000.0), 0)) {
return Value(({ Value t151332 = add(base11_65171, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65176)) / 92.0)))) * (({ double t151331 = (num(R6_65175) * 1.05); (t151331 + (num(q2_65174) * 0.3)); }) + 0.2)))); (num(t151332) - (num(z_65170) * 0.0015)); }));
}
double r4_65177 = (1.0 - std::fabs(num(({ const Value t151333[] = {sd_65173, k_65172, Value((num(X_65169) / ((num(z_65170) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151333, uint32_t(3)); })))); double r22_65178 = (1.0 - std::fabs(num(({ const Value t151334[] = {sd_65173, add(k_65172, Value(40.0)), Value((num(X_65169) / ((num(z_65170) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151334, uint32_t(3)); })))); double r32_65179 = (1.0 - std::fabs(num(({ const Value t151335[] = {sd_65173, add(k_65172, Value(60.0)), Value((num(X_65169) / ((num(z_65170) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151335, uint32_t(3)); }))));
return add(base11_65171, Value((less(z_65170, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65177) * r4_65177)) + (120.0 * r22_65178)) : (less(z_65170, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65177) * r4_65177)) + ((460.0 * r22_65178) * r22_65178)) + (110.0 * r32_65179)) : (((1250.0 + ((1650.0 * r4_65177) * r4_65177)) + ((620.0 * r22_65178) * r22_65178)) + (170.0 * r32_65179))))));
}
// tanks 45194
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65304 = c[0]; Value r4_65305 = c[1]; Value s2_65306 = c[2]; 
double n3_65307 = (3.0 + double(i32((num(({ const Value t151654[] = {Value(2.0)}; call(r4_65305, undefined, t151654, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65308 = 0.0;
for (; (e_65308 < n3_65307); (e_65308 = (e_65308 + 1.0))) {
{
double w_65309 = (15.0 + (7.0 * num(({ const Value t151656[] = {s2_65306, Value(e_65308)}; call(G.hash_268, undefined, t151656, uint32_t(2)); })))); double a2_65310 = ((e_65308 - (n3_65307 / 2.0)) * 23.0); double h4_65311 = (11.0 + (5.0 * num(({ const Value t151657[] = {s2_65306, Value(e_65308), Value(1.0)}; call(G.hash_268, undefined, t151657, uint32_t(3)); }))));
(void)({ const Value t151658 = P15_65304; ({ const Value t151659[] = {Value(a2_65310), Value((-1.0)), Value(w_65309), Value((h4_65311 + 1.0)), ({ Value t151661 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t151661, double(i32((num(({ const Value t151660[] = {s2_65306, Value(e_65308), Value(2.0)}; call(G.hash_268, undefined, t151660, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t151658, NM(496), SITE(91686), t151659, uint32_t(5)); }); });
(void)({ const Value t151662 = P15_65304; ({ const Value t151663[] = {listed({listed({listed({Value(a2_65310), Value(h4_65311)}), listed({Value((a2_65310 + w_65309)), Value(h4_65311)})}), listed({listed({Value((a2_65310 + (w_65309 * 0.2))), Value(0.0)}), listed({Value((a2_65310 + (w_65309 * 0.7))), Value(h4_65311)})})}), get(P15_65304, NM(190), SITE(91687)), Value(0.7)}; invoke(t151662, NM(210), SITE(91688), t151663, uint32_t(3)); }); });
}
} }
(void)({ const Value t151664 = P15_65304; ({ const Value t151665[] = {listed({listed({listed({Value(((-n3_65307) * 11.5)), Value(2.0)}), listed({Value((n3_65307 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t151664, NM(210), SITE(91689), t151665, uint32_t(3)); }); });
return undefined;
}
// firstOld 45659
Value w10032(const Call& c) { (void)c;     Value world_65499 = c[0]; Value s2_65500 = c[1]; 
Value c2_65501 = ({ const Value t151981 = world_65499; ({ const Value t151982[] = {s2_65500}; invoke(t151981, NM(455), SITE(91884), t151982, uint32_t(1)); }); });
while (less(get(c2_65501, NM(461), SITE(91885)), Value(0.0), 1)) {
{
(void)(c2_65501 = ({ const Value t151983 = world_65499; ({ const Value t151984[] = {Value((num(get(c2_65501, NM(461), SITE(91886))) - 1.0))}; invoke(t151983, NM(455), SITE(91887), t151984, uint32_t(1)); }); }));
if (equal(get(c2_65501, NM(199), SITE(91888)), TX(11736))) {
return Value(false);
}
}
}
return Value(true);
}
// species 47391
Value w10164(const Call& c) { (void)c;     Value r4_66129 = c[0]; Value d_66130 = c[1]; 
return (less(r4_66129, Value(0.34), 0) ? listed({TX(502), Value(1.8), Value(5.5)}) : (less(r4_66129, Value(0.56), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_66129, Value(0.72), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// decks 48502
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value L5_66192 = c[0]; 
Value d_66193 = ({ const Value t153667 = G.DECKS_1467; ({ const Value t153668[] = {L5_66192}; invoke(t153667, NM(75), SITE(92962), t153668, uint32_t(1)); }); });
if (({ Value t153669 = d_66193; equal(t153669, ({ 0.0; undefined; })); })) {
(void)({ const Value t153670 = G.DECKS_1467; ({ const Value t153671[] = {L5_66192, (d_66193 = ({ const Value t153675 = ({ const Value t153672 = global(NM(50), SITE(92963)); ({ const Value t153673[] = {({ const Value t153674 = get(L5_66192, NM(649), SITE(92964)); truthy(t153674) ? t153674 : Value(object()); })}; invoke(t153672, NM(1419), SITE(92965), t153673, uint32_t(1)); }); }); ({ const Value t153676[] = {Value(function(w10191, "", 1, {}, 2))}; invoke(t153675, NM(73), SITE(92966), t153676, uint32_t(1)); }); }))}; invoke(t153670, NM(76), SITE(92967), t153671, uint32_t(2)); }); });
}
return d_66193;
}
// grow3 48850
Value f10228(Value v2_66323, double r4_66324, bool on14_66325) { 
return ({ const Value t153894 = v2_66323; ({ const Value t153895[] = {Value(function(w10229, "", 2, {Value(r4_66324), v2_66323, Value(on14_66325)}, 2))}; invoke(t153894, NM(16), SITE(93135), t153895, uint32_t(1)); }); });
}
// function 48950
Value w10246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_66415 = c.fn->held_()[0]; const Value side8_66414 = c.fn->held_()[1]; const Value n3_66413 = c.fn->held_()[2];   
Value w_66416 = get(self, NM(4), SITE(93272)); double G23_66417 = (truthy(town2_66415) ? G.TOWN2_1501 : G.SPOT_1507);
{ double i_66421 = 0.0;
for (; ({ double t154098 = i_66421; (t154098 < (truthy(town2_66415) ? 2.0 : 4.0)); }); (i_66421 = (i_66421 + 1.0))) {
{
double X_66422 = Jround((num(({ Value t154099 = add(n3_66413, Value(0.1)); add(t154099, Value((0.8 * num(f10247(1.0, i_66421, w_66416, side8_66414, town2_66415, n3_66413))))); })) * G23_66417));
if (truthy(town2_66415)) {
(void)(X_66422 = ((std::floor((X_66422 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_66415) ? ({ const Value t154100 = self; ({ const Value t154101[] = {Value(X_66422), side8_66414}; invoke(t154100, NM(1593), SITE(93273), t154101, uint32_t(2)); }); }) : ({ const Value t154102 = self; ({ const Value t154103[] = {Value(X_66422), side8_66414}; invoke(t154102, NM(2941), SITE(93274), t154103, uint32_t(2)); }); })))) {
continue;
}
Value R6_66423 = get(({ const Value t154104 = w_66416; ({ const Value t154105[] = {Value(X_66422)}; invoke(t154104, NM(455), SITE(93275), t154105, uint32_t(1)); }); }), NM(329), SITE(93276)); Value r4_66424 = (truthy(town2_66415) ? Value(8.0) : ({ Value t154106 = get(G.BAY2_1500, NM(295), SITE(93277)); add(t154106, get(G.BAY2_1500, NM(563), SITE(93278))); })); Value o_66425 = made(SHAPE(1603), {Value(X_66422), Value((X_66422 - num(r4_66424))), add(Value(X_66422), r4_66424), side8_66414, Value(!!truthy(town2_66415)), Value((equal(({ const Value t154107 = w_66416; ({ const Value t154108[] = {Value(X_66422)}; invoke(t154107, NM(93), SITE(93279), t154108, uint32_t(1)); }); }), TX(43)) && ({ Value t154109 = f10247(2.0, MISSING, w_66416, side8_66414, town2_66415, n3_66413); less(t154109, Value((truthy(get(R6_66423, NM(719), SITE(93280))) ? 0.15 : 0.5)), 0); }))), null}); Value l_66426 = ({ const Value t154115 = ({ Arr* t154110 = array(2); spread(t154110, ({ const Value t154111 = get(R6_66423, NM(589), SITE(93281)); truthy(t154111) ? t154111 : Value(array()); })); spread(t154110, ({ const Value t154113 = ({ const Value t154112 = get(R6_66423, NM(1563), SITE(93282)); truthy(t154112) ? t154112 : Value(array()); }); ({ const Value t154114[] = {Value(function(w10248, "", 1, {}, 2))}; invoke(t154113, NM(16), SITE(93283), t154114, uint32_t(1)); }); })); Value{t154110}; }); ({ const Value t154116[] = {Value(function(w10249, "", 1, {self}, 2))}; invoke(t154115, NM(70), SITE(93284), t154116, uint32_t(1)); }); }); Value sum5_66427 = ({ const Value t154117 = l_66426; ({ const Value t154118[] = {Value(function(w10250, "", 2, {}, 2)), Value(0.0)}; invoke(t154117, NM(132), SITE(93285), t154118, uint32_t(2)); }); });
if ((less(sum5_66427, Value(0.0), 1) && ({ Value t154119 = f10247(3.0, MISSING, w_66416, side8_66414, town2_66415, n3_66413); less(t154119, Value((truthy(town2_66415) ? 0.5 : 0.3)), 0); }))) {
{
double u_66432 = (num(f10247(4.0, MISSING, w_66416, side8_66414, town2_66415, n3_66413)) * num(sum5_66427)); Value p_66433 = element(l_66426, 0.0);
for (Walk t154120(l_66426); t154120.next();) { Value q3_66436 = t154120.now();
if (((u_66432 = ({ double t154122 = u_66432; (t154122 - num(({ const Value t154121[] = {q3_66436}; call(G.much_1521, undefined, t154121, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_66433 = q3_66436);
break;
}
}
}
double id_66434 = ({ double t154124 = ({ double t154123 = (700000.0 + (double(i32(num(n3_66413)) & i32(262143.0)) * 4.0)); (t154123 + (less(side8_66414, Value(0.0), 1) ? 1.0 : 0.0)); }); (t154124 + (truthy(town2_66415) ? 2.0 : 0.0)); }); Value q2_66435 = ({ const Value t154125 = w_66416; ({ const Value t154126[] = {Value(X_66422)}; invoke(t154125, NM(661), SITE(93286), t154126, uint32_t(1)); }); });
(void)({ const Value t154131 = made(SHAPE(1604), {Value(X_66422), (less(side8_66414, Value(0.0), 0) ? ({ Value t154130 = ({ Value t154129 = add(({ const Value t154127 = w_66416; ({ const Value t154128[] = {Value(X_66422), Value((-num(get(q2_66435, NM(302), SITE(93287))))), Value((-1.0))}; invoke(t154127, NM(522), SITE(93288), t154128, uint32_t(3)); }); }), Value(1.9)); add(t154129, get(q2_66435, NM(57), SITE(93289))); }); add(t154130, (truthy(town2_66415) ? get(G.BAY2_1500, NM(1593), SITE(93290)) : get(G.BAY2_1500, NM(442), SITE(93291)))); }) : Value(37.4)), element(p_66433, 0.0), Value(id_66434), Value(function(w10251, "r", 1, {w_66416, Value(id_66434)}, 2)), element(p_66433, 5.0), side8_66414, (truthy(town2_66415) ? get(G.BAY2_1500, NM(1593), SITE(93292)) : get(G.BAY2_1500, NM(442), SITE(93293)))}); set(o_66425, NM(780), t154131, SITE(93294)); t154131; });
}
}
if (truthy(({ const bool t154132 = !truthy(town2_66415); t154132 ? Value(t154132) : get(o_66425, NM(780), SITE(93295)); }))) {
return o_66425;
}
}
} }
return null;
}
// function 48985
Value w10255(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_66449 = c.fn->held_()[0]; const Value side8_66450 = c.fn->held_()[1];   
return ({ const Value t154166 = self; ({ const Value t154167[] = {Value(((std::floor((num(s2_66449) / 10.0)) * 10.0) + 5.0)), side8_66450}; invoke(t154166, NM(2942), SITE(93317), t154167, uint32_t(2)); }); });
}
// constructor 49575
Value w10296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66683 = c[0]; Value at19_66684 = c[1]; Value hole5_66685 = c[2]; 
const Value t154582 = K2_66683; needObject(t154582); Value near14_66686 = get(t154582, NM(450), SITE(93585)); Value world_66687 = get(t154582, NM(515), SITE(93586)); Value l_66688 = Value(array());
(void)({ const Value t154583 = K2_66683; set(self, NM(1204), t154583, SITE(93587)); t154583; });
(void)({ const Value t154584 = at19_66684; set(self, NM(81), t154584, SITE(93588)); t154584; });
(void)({ const Value t154587 = ({ const Value t154586 = ({ Value t154585 = G.LOOK2_1571; element(t154585, get(get(world_66687, NM(104), SITE(93589)), NM(80), SITE(93590))); }); truthy(t154586) ? t154586 : G.green_1570; }); set(self, NM(256), t154587, SITE(93591)); t154587; });
for (Walk t154588(near14_66686); t154588.next();) { Value t_66697 = t154588.now();
if ((equal(get(t_66697, NM(83), SITE(93592)), TX(486)) && !truthy(get(t_66697, NM(459), SITE(93593))))) {
{
Value a2_66698 = ({ Value t154589 = get(t_66697, NM(103), SITE(93594)); add(t154589, element(G.PAVED_992, 0.0)); }); double b_66699 = ({ Value t154590 = get(t_66697, NM(101), SITE(93595)); (num(t154590) - num(element(G.PAVED_992, 1.0))); });
if (((less(Value(b_66699), a2_66698, 1) && (b_66699 > (num(get(K2_66683, NM(613), SITE(93596))) - 90.0))) && less(a2_66698, add(get(K2_66683, NM(614), SITE(93597)), Value(90.0)), 0))) {
(void)({ const Value t154591 = l_66688; ({ const Value t154592[] = {listed({a2_66698, Value(b_66699)})}; invoke(t154591, NM(2), SITE(93598), t154592, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t154593 = l_66688; ({ const Value t154594[] = {Value(function(w10297, "", 2, {}, 2))}; invoke(t154593, NM(78), SITE(93599), t154594, uint32_t(1)); }); });
Box* R6_66689 = box(Value(array()));
for (Walk t154595(l_66688); t154595.next();) { Value q2_66702 = t154595.now();
{
Value e2_66703 = ({ Value t154596 = R6_66689->v; element(t154596, (num(lengthOf(R6_66689->v, SITE(93600))) - 1.0)); });
if (truthy(({ const Value t154598 = e2_66703; !truthy(t154598) ? t154598 : Value(({ Value t154597 = element(q2_66702, 0.0); less(t154597, add(element(e2_66703, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t154600 = ({ Value t154599 = element(e2_66703, 1.0); Jmax(num(t154599), num(element(q2_66702, 1.0))); }); put(e2_66703, Value(1.0), Value(t154600)); t154600; });
} else {
(void)({ const Value t154601 = R6_66689->v; ({ const Value t154602[] = {({ Arr* t154603 = array(1); spread(t154603, q2_66702); Value{t154603}; })}; invoke(t154601, NM(2), SITE(93601), t154602, uint32_t(1)); }); });
}
}
}
Value cut3_66690 = Value(function(w10298, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_66689), 0)}, 2));
for (Walk t154604(hole5_66685); t154604.next();) { Value q2_66709 = t154604.now();
(void)({ Arr* t154605 = array(1); spread(t154605, q2_66709); const Value t154605r = call(cut3_66690, undefined, t154605->a, uint32_t(t154605->n)); keep(t154605); t154605r; });
}
for (Walk t154606(near14_66686); t154606.next();) { Value i_66710 = t154606.now();
if (equal(get(i_66710, NM(83), SITE(93602)), TX(592))) {
(void)({ const Value t154607[] = {Value((num(get(i_66710, NM(103), SITE(93603))) - 1.0)), add(get(i_66710, NM(101), SITE(93604)), Value(1.0))}; call(cut3_66690, undefined, t154607, uint32_t(2)); });
}
}
(void)({ const Value t154608 = R6_66689->v; set(self, NM(329), t154608, SITE(93605)); t154608; });
(void)({ const Value t154613 = ({ const Value t154611 = ({ const Value t154609 = near14_66686; ({ const Value t154610[] = {Value(function(w10301, "", 1, {}, 2))}; invoke(t154609, NM(70), SITE(93606), t154610, uint32_t(1)); }); }); ({ const Value t154612[] = {Value(function(w10302, "", 1, {}, 2))}; invoke(t154611, NM(16), SITE(93607), t154612, uint32_t(1)); }); }); set(self, NM(98), t154613, SITE(93608)); t154613; });
(void)({ const Value t154618 = ({ const Value t154616 = ({ const Value t154614 = near14_66686; ({ const Value t154615[] = {Value(function(w10303, "", 1, {}, 2))}; invoke(t154614, NM(70), SITE(93609), t154615, uint32_t(1)); }); }); ({ const Value t154617[] = {Value(function(w10304, "", 1, {}, 2))}; invoke(t154616, NM(16), SITE(93610), t154617, uint32_t(1)); }); }); set(self, NM(1291), t154618, SITE(93611)); t154618; });
(void)({ const Value t154619 = get(world_66687, NM(516), SITE(93612)); set(self, NM(516), t154619, SITE(93613)); t154619; });
(void)({ const Value t154620 = Value(array()); set(self, NM(887), t154620, SITE(93614)); t154620; });
(void)({ const Value t154621 = Value(array()); set(self, NM(365), t154621, SITE(93615)); t154621; });
if (truthy(lengthOf(R6_66689->v, SITE(93616)))) {
{
double k_66715 = (std::floor(({ double t154622 = (num(get(K2_66683, NM(613), SITE(93617))) - 8.0); (t154622 / G.LOT_1568); })) - 1.0); double e2_66716 = (std::ceil(({ Value t154623 = add(get(K2_66683, NM(614), SITE(93618)), Value(8.0)); (num(t154623) / G.LOT_1568); })) + 1.0);
{ double i_66717 = k_66715;
for (; (i_66717 <= e2_66716); (i_66717 = (i_66717 + 1.0))) {
{
Value p_66718 = ({ const Value t154625 = self; ({ const Value t154626[] = {Value(i_66717)}; invoke(t154625, NM(1790), SITE(93619), t154626, uint32_t(1)); }); });
if (truthy(p_66718)) {
(void)({ const Value t154627 = get(self, NM(887), SITE(93620)); ({ const Value t154628[] = {p_66718}; invoke(t154627, NM(2), SITE(93621), t154628, uint32_t(1)); }); });
}
}
} }
{ double i_66719 = (std::floor(({ Value t154630 = get(K2_66683, NM(613), SITE(93622)); (num(t154630) / G.CELL6_1569); })) - 1.0);
for (; ({ double t154632 = ({ double t154631 = i_66719; (t154631 * G.CELL6_1569); }); less(Value(t154632), get(K2_66683, NM(614), SITE(93623)), 0); }); (i_66719 = (i_66719 + 1.0))) {
{
double a2_66720 = (({ double t154633 = i_66719; (t154633 * G.CELL6_1569); }) + 6.0); double b_66721 = (a2_66720 + 23.0);
if (truthy(({ const Value t154650 = ({ const Value t154647 = ({ const Value t154641 = ({ const Value t154638 = ({ const Value t154634 = get(self, NM(329), SITE(93624)); ({ const Value t154635[] = {Value(function(w10305, "", 1, {Value(a2_66720), Value(b_66721)}, 2))}; invoke(t154634, NM(73), SITE(93625), t154635, uint32_t(1)); }); }); !truthy(t154638) ? t154638 : Value(!truthy(({ const Value t154636 = get(self, NM(98), SITE(93626)); ({ const Value t154637[] = {Value(function(w10306, "", 1, {Value(a2_66720), Value(b_66721)}, 2))}; invoke(t154636, NM(73), SITE(93627), t154637, uint32_t(1)); }); }))); }); !truthy(t154641) ? t154641 : Value(!truthy(({ const Value t154639 = get(self, NM(1291), SITE(93628)); ({ const Value t154640[] = {Value(function(w10307, "", 1, {Value(b_66721), Value(a2_66720)}, 2))}; invoke(t154639, NM(73), SITE(93629), t154640, uint32_t(1)); }); }))); }); !truthy(t154647) ? t154647 : ({ const bool t154646 = less(({ const Value t154642[] = {get(self, NM(516), SITE(93630)), Value(1421.0), Value(i_66719)}; call(G.hash_268, undefined, t154642, uint32_t(3)); }), Value(0.6), 0); t154646 ? Value(t154646) : ({ const Value t154645 = get(world_66687, NM(104), SITE(93631)); !truthy(t154645) ? t154645 : ({ const Value t154643 = K2_66683; ({ const Value t154644[] = {Value(a2_66720), Value(b_66721)}; invoke(t154643, NM(1594), SITE(93632), t154644, uint32_t(2)); }); }); }); }); }); !truthy(t154650) ? t154650 : Value(!less(get(({ const Value t154648 = world_66687; ({ const Value t154649[] = {Value(((a2_66720 + b_66721) / 2.0))}; invoke(t154648, NM(661), SITE(93633), t154649, uint32_t(1)); }); }), NM(740), SITE(93634)), Value(0.02), 1)); }))) {
(void)({ const Value t154651 = get(self, NM(365), SITE(93635)); ({ const Value t154652[] = {listed({Value(a2_66720), Value(b_66721)})}; invoke(t154651, NM(2), SITE(93636), t154652, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_66691 = get(at19_66684, NM(1424), SITE(93637)); double z_66692 = ({ double t154656 = ({ Value t154654 = element(get(at19_66684, NM(556), SITE(93638)), 0.0); Value t154655 = ({ Value t154653 = get(at19_66684, NM(556), SITE(93639)); element(t154653, double(i32(num(M7_66691)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t154654), num(t154655)), num(element(get(at19_66684, NM(556), SITE(93640)), M7_66691))); }); (t154656 - G.KERB2_1563); }); double e_66693 = ({ double t154657 = (1000.0 * num(add(Value(z_66692), get(K2_66683, NM(517), SITE(93641))))); (t154657 / num(get(K2_66683, NM(116), SITE(93642)))); }); Value x02_66694 = ({ const Value t154658 = K2_66683; ({ const Value t154659[] = {get(K2_66683, NM(103), SITE(93643)), Value(z_66692)}; invoke(t154658, NM(523), SITE(93644), t154659, uint32_t(2)); }); }); double L0_66695 = (({ Value t154660 = get(K2_66683, NM(103), SITE(93645)); (num(t154660) - (((num(x02_66694) - num(get(get(K2_66683, NM(488), SITE(93646)), NM(7), SITE(93647)))) * e_66693) / 1000.0)); }) - 2.0); Value L1_66696 = add(({ Value t154661 = get(K2_66683, NM(103), SITE(93648)); add(t154661, Value((((num(get(K2_66683, NM(526), SITE(93649))) - num(x02_66694)) * e_66693) / 1000.0))); }), Value(2.0));
(void)({ const double t154662 = Jmax(L0_66695, num(get(at19_66684, NM(613), SITE(93650)))); set(self, NM(60), Value(t154662), SITE(93651)); t154662; });
(void)({ const double t154664 = Jmin(num(L1_66696), num(({ Value t154663 = get(at19_66684, NM(613), SITE(93652)); add(t154663, Value((num(M7_66691) * num(get(at19_66684, NM(1422), SITE(93653)))))); }))); set(self, NM(129), Value(t154664), SITE(93654)); t154664; });
(void)({ const Value t154667 = ({ const Value t154665 = get(self, NM(887), SITE(93655)); ({ const Value t154666[] = {Value(function(w10308, "", 1, {self}, 2))}; invoke(t154665, NM(70), SITE(93656), t154666, uint32_t(1)); }); }); set(self, NM(887), t154667, SITE(93657)); t154667; });
(void)({ const Value t154670 = ({ const Value t154668 = get(self, NM(365), SITE(93658)); ({ const Value t154669[] = {Value(function(w10309, "", 1, {self}, 2))}; invoke(t154668, NM(70), SITE(93659), t154669, uint32_t(1)); }); }); set(self, NM(365), t154670, SITE(93660)); t154670; });
(void)({ const Value t154673 = ({ const Value t154671 = get(self, NM(887), SITE(93661)); ({ const Value t154672[] = {Value(function(w10310, "", 1, {}, 2))}; invoke(t154671, NM(73), SITE(93662), t154672, uint32_t(1)); }); }); set(self, NM(211), t154673, SITE(93663)); t154673; });
return self;
}
// KB 49712
Value w10326(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_66833 = c[0]; 
return ({ double t154943 = G.KERB2_1563; add(Value(t154943), ({ const Value t154941 = self; ({ const Value t154942[] = {X_66833}; invoke(t154941, NM(1508), SITE(93822), t154942, uint32_t(1)); }); })); });
}
// edge8 49873
Value w10344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66989 = c[0]; 
return ({ const Value t155135 = self; ({ const Value t155136[] = {X_66989}; invoke(t155135, NM(452), SITE(94015), t155136, uint32_t(1)); }); });
}
// function 50729
Value w10417(const Call& c) { Globals& G = *now_; (void)c;     Value i_67202 = c[0]; 
double row9_67203 = Jmod(num(i_67202), 6.0); double y_67204 = (1.36 + (row9_67203 * 0.36)); double a2_67205 = ({ double t155432 = (less(i_67202, Value(6.0), 0) ? (-11.75) : (-5.05)); (t155432 + (0.3 * num(({ const Value t155431[] = {i_67202, Value(61.0)}; call(G.hash_268, undefined, t155431, uint32_t(2)); })))); }); double b_67206 = ({ double t155434 = (less(i_67202, Value(6.0), 0) ? (-5.75) : 1.05); (t155434 - (0.35 * num(({ const Value t155433[] = {i_67202, Value(62.0)}; call(G.hash_268, undefined, t155433, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t155435 = Value(a2_67205); ({ const Value t155436[] = {Value(2.0)}; invoke(t155435, NM(437), SITE(94132), t155436, uint32_t(1)); }); }), TX(67), ({ const Value t155437 = Value((y_67204 + 0.02)); ({ const Value t155438[] = {Value(2.0)}; invoke(t155437, NM(437), SITE(94133), t155438, uint32_t(1)); }); }), TX(393), ({ const Value t155439 = Value((a2_67205 - 0.06)); ({ const Value t155440[] = {Value(2.0)}; invoke(t155439, NM(437), SITE(94134), t155440, uint32_t(1)); }); }), TX(67), ({ const Value t155441 = Value((y_67204 + 0.18)); ({ const Value t155442[] = {Value(2.0)}; invoke(t155441, NM(437), SITE(94135), t155442, uint32_t(1)); }); }), TX(67), ({ const Value t155443 = Value(a2_67205); ({ const Value t155444[] = {Value(2.0)}; invoke(t155443, NM(437), SITE(94136), t155444, uint32_t(1)); }); }), TX(67), ({ const Value t155445 = Value((y_67204 + 0.35)); ({ const Value t155446[] = {Value(2.0)}; invoke(t155445, NM(437), SITE(94137), t155446, uint32_t(1)); }); }), TX(473), ({ const Value t155447 = Value(b_67206); ({ const Value t155448[] = {Value(2.0)}; invoke(t155447, NM(437), SITE(94138), t155448, uint32_t(1)); }); }), TX(67), ({ const Value t155449 = Value((y_67204 + 0.32)); ({ const Value t155450[] = {Value(2.0)}; invoke(t155449, NM(437), SITE(94139), t155450, uint32_t(1)); }); }), TX(393), ({ const Value t155451 = Value((b_67206 + 0.05)); ({ const Value t155452[] = {Value(2.0)}; invoke(t155451, NM(437), SITE(94140), t155452, uint32_t(1)); }); }), TX(67), ({ const Value t155453 = Value((y_67204 + 0.18)); ({ const Value t155454[] = {Value(2.0)}; invoke(t155453, NM(437), SITE(94141), t155454, uint32_t(1)); }); }), TX(67), ({ const Value t155455 = Value(b_67206); ({ const Value t155456[] = {Value(2.0)}; invoke(t155455, NM(437), SITE(94142), t155456, uint32_t(1)); }); }), TX(67), ({ const Value t155457 = Value((y_67204 + 0.04)); ({ const Value t155458[] = {Value(2.0)}; invoke(t155457, NM(437), SITE(94143), t155458, uint32_t(1)); }); }), TX(4008)});
}
// function 51424
Value w10445(const Call& c) { (void)c;     Value q2_67280 = c[0]; Value e_67281 = c[1]; 
return add(q2_67280, element(e_67281, 1.0));
}
// fresh 51882
Value w10483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t155956 = null; set(self, NM(654), t155956, SITE(94619)); t155956; });
(void)({ const bool t155957 = false; set(self, NM(2993), Value(t155957), SITE(94620)); t155957; });
(void)({ const Value t155958 = null; set(self, NM(2992), t155958, SITE(94621)); t155958; });
(void)({ const Value t155959 = null; set(self, NM(2217), t155959, SITE(94622)); t155959; });
(void)({ const bool t155960 = false; set(self, NM(2994), Value(t155960), SITE(94623)); t155960; });
(void)({ const bool t155961 = false; set(self, NM(2595), Value(t155961), SITE(94624)); t155961; });
(void)({ const Value t155962 = null; set(self, NM(2995), t155962, SITE(94625)); t155962; });
(void)({ const double t155963 = 0.0; set(self, NM(808), Value(t155963), SITE(94626)); t155963; });
return undefined;
}
// function 52215
Value w10524(const Call& c) { (void)c;     Value q2_67594 = c[0]; 
return Value((({ const Value t156533 = q2_67594; const Value t156535 = get(t156533, NM(126), SITE(95205)); const double t156536 = (num(t156535) - 1.0); set(t156533, NM(126), Value(t156536), SITE(95206)); t156536; }) > 0.0));
}
// do 52588
Value w10560(const Call& c) { (void)c;   const Value T6_67791 = c.fn->held_()[0];  Value q2_67794 = c[0]; 
(void)({ const double t157044 = 1.0; set(q2_67794, NM(66), Value(t157044), SITE(95765)); t157044; });
(void)({ const Value t157045 = get(T6_67791, NM(1454), SITE(95766)); ({ const Value t157046[] = {q2_67794, ({ const Value t157047 = get(T6_67791, NM(1454), SITE(95767)); ({ const Value t157048[] = {Value(2.0)}; invoke(t157047, NM(1445), SITE(95768), t157048, uint32_t(1)); }); }), TX(11840)}; invoke(t157045, NM(2965), SITE(95769), t157046, uint32_t(3)); }); });
return undefined;
}
// function 53238
Value w10620(const Call& c) { (void)c;   const Value z0_68130 = c.fn->held_()[0]; const Value to2_68133 = c.fn->held_()[1]; const Value h4_68129 = c.fn->held_()[2];  Value e_68136 = c[0]; 
return Value((({ Value t157803 = get(e_68136, NM(129), SITE(96521)); less(t157803, Value((Jmin(num(z0_68130), num(to2_68133)) - num(h4_68129))), 1); }) && ({ Value t157804 = get(e_68136, NM(60), SITE(96522)); less(t157804, add(Value(Jmax(num(z0_68130), num(to2_68133))), h4_68129), 0); })));
}
// may 54321
Value w10700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68654 = c[0]; Value c2_68655 = c[1]; Value gap3_68656 = c[2]; Value push_68657 = c[3]; Value top3_68658 = c[4]; 
Value T6_68659 = get(self, NM(807), SITE(98091)); Value dir_68660 = get(o_68654, NM(370), SITE(98092)); Value e_68661 = ({ const Value t159336 = self; ({ const Value t159337[] = {c2_68655, dir_68660}; invoke(t159336, NM(1294), SITE(98093), t159337, uint32_t(2)); }); }); double up6_68662 = Jmin((num(top3_68658) - num(get(c2_68655, NM(296), SITE(98094)))), 8.0);
if (((up6_68662 < 1.5) || less(push_68657, Value(0.25), 0))) {
return Value(false);
}
double D11_68663 = (({ double t159340 = (({ Value t159338 = get(e_68661, NM(103), SITE(98095)); (num(t159338) - num(get(o_68654, NM(103), SITE(98096)))); }) * num(dir_68660)); (t159340 + (num(({ Value t159339 = get(e_68661, NM(85), SITE(98097)); add(t159339, get(o_68654, NM(85), SITE(98098))); })) / 2.0)); }) + 3.0); Value u0_68664 = ({ const Value t159341[] = {Value(({ Value t159342 = get(o_68654, NM(296), SITE(98099)); (num(t159342) - num(get(c2_68655, NM(296), SITE(98100)))); })), Value(0.0), Value(up6_68662)}; call(G.clamp4_264, undefined, t159341, uint32_t(3)); }); double t1_68665 = ((up6_68662 - num(u0_68664)) / num(push_68657)); double x12_68666 = ((num(add(Value(up6_68662), u0_68664)) / 2.0) * t1_68665); double t_68667 = ((x12_68666 > D11_68663) ? ((std::sqrt(({ double t159343 = (num(u0_68664) * num(u0_68664)); (t159343 + ((2.0 * num(push_68657)) * D11_68663)); })) - num(u0_68664)) / num(push_68657)) : (t1_68665 + ((D11_68663 - x12_68666) / up6_68662))); double way4_68668 = ((num(get(c2_68655, NM(296), SITE(98101))) * t_68667) + D11_68663); double from4_68669 = ((Jmax(0.0, (num(gap3_68656) - 9.0)) / Jmax(1.0, up6_68662)) - 0.5);
Value L5_68670 = ({ const Value t159344 = get(T6_68659, NM(762), SITE(98102)); ({ const Value t159345[] = {({ Value t159346 = get(o_68654, NM(103), SITE(98103)); add(t159346, Value((num(dir_68660) * (way4_68668 + 40.0)))); })}; invoke(t159344, NM(81), SITE(98104), t159345, uint32_t(1)); }); }); double meet2_68671 = ({ double t159348 = ((num(({ const Value t159347 = get(L5_68670, NM(708), SITE(98105)); truthy(t159347) ? t159347 : Value(90.0); })) / 3.6) * 1.05); Jmin(t159348, (less(get(L5_68670, NM(722), SITE(98107)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68670, NM(722), SITE(98106))))) : 99.0)); });
if (less(Value((way4_68668 + (meet2_68671 * (t_68667 + 0.8)))), ({ const Value t159349 = self; ({ const Value t159350[] = {get(o_68654, NM(103), SITE(98108)), dir_68660, ((less(dir_68660, Value(0.0), 1) && !equal(o_68654, T6_68659)) ? Value(Jmax(60.0, ({ Value t159352 = get(T6_68659, NM(57), SITE(98109)); (num(t159352) - ({ Value t159351 = get(o_68654, NM(103), SITE(98110)); (num(t159351) - num(get(T6_68659, NM(103), SITE(98111)))); })); }))) : get(T6_68659, NM(57), SITE(98112)))}; invoke(t159349, NM(2429), SITE(98113), t159350, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t159353(get(T6_68659, NM(3006), SITE(98114))); t159353.next();) { Value h4_68672 = t159353.now();
if (truthy(({ const Value t159358 = ({ const Value t159355 = (less(dir_68660, Value(0.0), 1) ? get(h4_68672, NM(783), SITE(98115)) : get(h4_68672, NM(1727), SITE(98116))); !truthy(t159355) ? t159355 : Value(((({ Value t159354 = get(h4_68672, NM(103), SITE(98117)); (num(t159354) - num(get(o_68654, NM(103), SITE(98118)))); }) * num(dir_68660)) > (-5.0))); }); !truthy(t159358) ? t159358 : Value((({ double t159357 = (({ Value t159356 = get(h4_68672, NM(103), SITE(98119)); (num(t159356) - num(get(o_68654, NM(103), SITE(98120)))); }) * num(dir_68660)); (t159357 - num(get(h4_68672, NM(295), SITE(98121)))); }) < (way4_68668 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t159359(get(T6_68659, NM(117), SITE(98122))); t159359.next();) { Value q2_68673 = t159359.now();
{
if (truthy(({ const bool t159362 = (equal(q2_68673, o_68654) || equal(q2_68673, c2_68655)); t159362 ? Value(t159362) : ({ const Value t159361 = get(q2_68673, NM(757), SITE(98123)); !truthy(t159361) ? t159361 : Value((std::fabs(({ Value t159360 = get(q2_68673, NM(103), SITE(98124)); (num(t159360) - num(get(o_68654, NM(103), SITE(98125)))); })) > (way4_68668 + 30.0))); }); }))) {
continue;
}
double d_68674 = (({ Value t159363 = get(q2_68673, NM(103), SITE(98126)); (num(t159363) - num(get(o_68654, NM(103), SITE(98127)))); }) * num(dir_68660)); double half6_68675 = (num(({ Value t159364 = get(q2_68673, NM(85), SITE(98128)); add(t159364, get(o_68654, NM(85), SITE(98129))); })) / 2.0);
if (!equal(get(q2_68673, NM(370), SITE(98130)), dir_68660)) {
{
if (truthy(({ const bool t159366 = (d_68674 < (-half6_68675)); t159366 ? Value(t159366) : ({ const Value t159365[] = {q2_68673}; call(G.slow_1778, undefined, t159365, uint32_t(1)); }); }))) {
continue;
}
double tm_68676 = ((d_68674 - half6_68675) / Jmax(1.0, num(({ Value t159368 = ({ Value t159367 = get(o_68654, NM(296), SITE(98131)); add(t159367, Value((num(u0_68664) / 2.0))); }); add(t159368, get(q2_68673, NM(296), SITE(98132))); }))));
if (((tm_68676 > from4_68669) && (((d_68674 - half6_68675) - 4.0) < (way4_68668 + ((Jmax(3.0, num(get(q2_68673, NM(296), SITE(98133)))) * 1.1) * (t_68667 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t159369[] = {q2_68673}; call(G.slow_1778, undefined, t159369, uint32_t(1)); }))) {
{
if (((d_68674 > ((({ Value t159370 = get(e_68661, NM(103), SITE(98134)); (num(t159370) - num(get(o_68654, NM(103), SITE(98135)))); }) * num(dir_68660)) + 1.0)) && ((d_68674 - half6_68675) < ((way4_68668 + 12.0) + (({ Value t159371 = get(e_68661, NM(296), SITE(98136)); (num(t159371) - num(get(q2_68673, NM(296), SITE(98137)))); }) * t_68667))))) {
return Value(false);
}
}
} else {
if (((d_68674 > 0.0) && less(({ const Value t159372 = self; ({ const Value t159373[] = {q2_68673}; invoke(t159372, NM(81), SITE(98138), t159373, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t159374 = get(q2_68673, NM(103), SITE(98139)); (num(t159374) - num(get(e_68661, NM(103), SITE(98140)))); }) * num(dir_68660)) > (-2.0)) && ({ double t159380 = ({ double t159379 = ({ double t159377 = (({ Value t159375 = get(q2_68673, NM(103), SITE(98141)); (num(t159375) - num(get(e_68661, NM(103), SITE(98142)))); }) * num(dir_68660)); (t159377 - (num(({ Value t159376 = get(q2_68673, NM(85), SITE(98143)); add(t159376, get(e_68661, NM(85), SITE(98144))); })) / 2.0)); }); (t159379 + (({ Value t159378 = get(q2_68673, NM(296), SITE(98145)); (num(t159378) - num(get(e_68661, NM(296), SITE(98146)))); }) * t_68667)); }); less(Value(t159380), add(get(o_68654, NM(85), SITE(98147)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68674 <= 0.0) && ((less(get(q2_68673, NM(753), SITE(98148)), Value(0.0), 1) || less(({ const Value t159381 = self; ({ const Value t159382[] = {q2_68673}; invoke(t159381, NM(81), SITE(98149), t159382, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t159383 = self; ({ const Value t159384[] = {o_68654}; invoke(t159383, NM(81), SITE(98150), t159384, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68674) - half6_68675) < (6.0 + (Jmax(0.0, ({ Value t159385 = get(q2_68673, NM(296), SITE(98151)); (num(t159385) - num(get(o_68654, NM(296), SITE(98152)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68654, T6_68659) && !equal(get(T6_68659, NM(3044), SITE(98153)), null))) {
{
double d_68677 = (({ Value t159386 = get(T6_68659, NM(103), SITE(98154)); (num(t159386) - num(get(o_68654, NM(103), SITE(98155)))); }) * num(dir_68660)); double half6_68678 = (num(({ Value t159387 = get(T6_68659, NM(85), SITE(98156)); add(t159387, get(o_68654, NM(85), SITE(98157))); })) / 2.0); double v_68679 = (num(get(T6_68659, NM(296), SITE(98158))) * num(dir_68660));
if (less(dir_68660, Value(0.0), 0)) {
{
if (((d_68677 > (-half6_68678)) && (((d_68677 - half6_68678) - 4.0) < (way4_68668 + ((Jmax(3.0, num(get(T6_68659, NM(296), SITE(98159)))) * 1.1) * (t_68667 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68677 > 0.0) ? Value(((({ Value t159388 = get(T6_68659, NM(103), SITE(98160)); (num(t159388) - num(get(e_68661, NM(103), SITE(98161)))); }) > (-2.0)) && ({ double t159393 = ({ double t159392 = ({ double t159391 = ({ Value t159389 = get(T6_68659, NM(103), SITE(98162)); (num(t159389) - num(get(e_68661, NM(103), SITE(98163)))); }); (t159391 - (num(({ Value t159390 = get(T6_68659, NM(85), SITE(98164)); add(t159390, get(e_68661, NM(85), SITE(98165))); })) / 2.0)); }); (t159392 + ((v_68679 - num(get(e_68661, NM(296), SITE(98166)))) * t_68667)); }); less(Value(t159393), add(get(o_68654, NM(85), SITE(98167)), Value(7.0)), 0); }))) : ({ const Value t159399 = ({ const Value t159398 = ({ const Value t159397 = ({ const bool t159394 = less(get(T6_68659, NM(143), SITE(98168)), Value(0.15), 1); t159394 ? Value(t159394) : get(self, NM(425), SITE(98169)); }); truthy(t159397) ? t159397 : Value(less(({ const Value t159395 = self; ({ const Value t159396[] = {o_68654}; invoke(t159395, NM(81), SITE(98170), t159396, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t159398) ? t159398 : Value((((-d_68677) - half6_68678) < (6.0 + (Jmax(0.0, (v_68679 - num(get(o_68654, NM(296), SITE(98171))))) * 4.0)))); }); truthy(t159399) ? t159399 : Value((less(Value(v_68679), add(get(o_68654, NM(296), SITE(98172)), Value(3.0)), 1) && ((((-d_68677) - half6_68678) / (v_68679 - num(get(o_68654, NM(296), SITE(98173))))) < t_68667))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// near14 54356
bool f10703(Value s2_68689, Value v_68690, Value len3_68691, Value o_68683, double t_68687) { 
double d_68692 = ({ double t159423 = ({ double t159422 = (num(s2_68689) - num(get(o_68683, NM(103), SITE(98206)))); (t159422 * num(get(o_68683, NM(370), SITE(98207)))); }); (t159423 - (num(add(len3_68691, get(o_68683, NM(85), SITE(98208)))) / 2.0)); });
return ((d_68692 > 0.0) && (d_68692 < (num(add(get(o_68683, NM(296), SITE(98209)), v_68690)) * t_68687)));
}
// back_ 55123
Value w10772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69005 = c[0]; 
return ({ Value t160469 = ({ Value t160467 = ({ Value t160466 = get(self, NM(103), SITE(99258)); add(t160466, Value((num(({ Value t160465 = get(self, NM(85), SITE(99259)); add(t160465, get(o_69005, NM(85), SITE(99260))); })) / 2.0))); }); add(t160467, Value(G.CLEAR2_1817)); }); add(t160469, Value((truthy(({ const Value t160468[] = {o_69005}; call(G.two5_1615, undefined, t160468, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// beside_ 55466
Value w10801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69146 = c[0]; Value v_69147 = c[1]; Value g_69148 = c[2]; 
for (Walk t160950(get(self, NM(117), SITE(99928))); t160950.next();) { Value o_69149 = t160950.now();
{
if (truthy(({ const Value t160952 = ({ const bool t160951 = less(get(o_69149, NM(370), SITE(99929)), Value(0.0), 0); t160951 ? Value(t160951) : get(o_69149, NM(757), SITE(99930)); }); truthy(t160952) ? t160952 : Value((less(get(o_69149, NM(81), SITE(99931)), Value(0.3), 1) && !less(get(o_69149, NM(3008), SITE(99932)), Value(0.0), 0))); }))) {
continue;
}
double d_69150 = (num(get(o_69149, NM(103), SITE(99933))) - num(s2_69146)); double half6_69151 = (num(({ Value t160953 = get(o_69149, NM(85), SITE(99934)); add(t160953, get(self, NM(85), SITE(99935))); })) / 2.0); double rel_69152 = (num(v_69147) - num(get(o_69149, NM(296), SITE(99936))));
if ((((d_69150 < (-half6_69151)) || ((rel_69152 < 0.5) && (d_69150 > (half6_69151 + 2.0)))) || (((d_69150 - half6_69151) / Jmax(0.5, rel_69152)) > 2.6))) {
continue;
}
Value w_69153 = ({ const Value t160954[] = {o_69149}; call(G.halfOf_1757, undefined, t160954, uint32_t(1)); }); double at19_69154 = ({ Value t160957 = get(o_69149, NM(81), SITE(99937)); Jmax(num(t160957), ({ Value t160956 = ({ const Value t160955 = get(o_69149, NM(3008), SITE(99938)); !t160955.none() ? t160955 : get(o_69149, NM(81), SITE(99939)); }); Jmin(num(t160956), num(get(o_69149, NM(81), SITE(99940)))); })); }); double left_69155 = (((-at19_69154) * 3.7) - num(w_69153));
if (((d_69150 < half6_69151) && less(Value(left_69155), ({ double t160959 = ((-num(get(self, NM(143), SITE(99941)))) * 2.4); add(Value(t160959), ({ const Value t160958[] = {self}; call(G.halfOf_1757, undefined, t160958, uint32_t(1)); })); }), 1))) {
{
(void)(g_69148 = Value(({ Value t160961 = g_69148; Jmax(num(t160961), ((num(add(({ const Value t160960[] = {self}; call(G.halfOf_1757, undefined, t160960, uint32_t(1)); }), Value(0.15))) - left_69155) / 2.4)); })));
continue;
}
}
if ((((left_69155 < ((-num(get(self, NM(143), SITE(99942)))) * 2.4)) && less(get(o_69149, NM(81), SITE(99943)), Value((-0.1)), 1)) && !less(get(o_69149, NM(3008), SITE(99944)), Value(0.0), 0))) {
continue;
}
(void)(g_69148 = Value(({ Value t160963 = g_69148; Jmax(num(t160963), Jmin(0.42, ((num(add(({ const Value t160962[] = {self}; call(G.halfOf_1757, undefined, t160962, uint32_t(1)); }), Value(0.25))) - left_69155) / 2.4))); })));
}
}
return g_69148;
}
// function 57147
Value w10943(const Call& c) { (void)c;     Value m3_70011 = c[0]; 
return get(m3_70011, NM(2201), SITE(101859));
}
// partner 57277
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value t_70101 = c[0]; 
double b_70102 = (num(t_70101) * 3.4);
return made(SHAPE(1719), {Value((0.08 * num(({ const Value t163285[] = {Value(b_70102)}; call(G.sin3_1887, undefined, t163285, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t163286[] = {Value(0.0), ({ const Value t163287[] = {Value(b_70102)}; call(G.sin3_1887, undefined, t163287, uint32_t(1)); })}; call(G.max3_1890, undefined, t163286, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t163288[] = {Value(0.0), Value((-num(({ const Value t163289[] = {Value(b_70102)}; call(G.sin3_1887, undefined, t163289, uint32_t(1)); }))))}; call(G.max3_1890, undefined, t163288, uint32_t(2)); }))))})})});
}
// scratch 57358
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value t_70159 = c[0]; 
return made(SHAPE(1730), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t163387[] = {Value((num(t_70159) * 13.0))}; call(G.sin3_1887, undefined, t163387, uint32_t(1)); })))))}), G.E_1901, Value(0.12), Value(0.02)});
}
// back 57398
Value w11076(const Call& c) { (void)c;     Value t_70188 = c[0]; 
return made(SHAPE(1745), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// bend 58463
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_70247 = c[0]; Value ay2_70248 = c[1]; Value bx4_70249 = c[2]; Value by3_70250 = c[3]; Value la_70251 = c[4]; Value lb_70252 = c[5]; Value sg_70253 = c[6]; 
double dx_70254 = (num(bx4_70249) - num(ax2_70247)); double dy_70255 = (num(by3_70250) - num(ay2_70248)); Value d_70256 = ({ const Value t163555 = ({ const Value t163554[] = {Value(dx_70254), Value(dy_70255)}; call(G.hypot3_1916, undefined, t163554, uint32_t(2)); }); truthy(t163555) ? t163555 : Value(0.000001); });
double m3_70257 = (num(add(la_70251, lb_70252)) * 0.9995);
if (less(d_70256, Value(m3_70257), 1)) {
(void)(d_70256 = Value(m3_70257));
}
Value a2_70258 = ({ const Value t163556[] = {Value(({ double t163560 = ({ double t163559 = ({ double t163557 = (num(la_70251) * num(la_70251)); (t163557 - (num(lb_70252) * num(lb_70252))); }); (t163559 + ({ Value t163558 = d_70256; (num(t163558) * num(d_70256)); })); }); (t163560 / (2.0 * num(d_70256))); })), Value((-num(la_70251))), la_70251}; call(G.clamp4_264, undefined, t163556, uint32_t(3)); }); Value h4_70259 = ({ const Value t163561[] = {({ const Value t163562[] = {Value(0.0), Value(({ double t163563 = (num(la_70251) * num(la_70251)); (t163563 - (num(a2_70258) * num(a2_70258))); }))}; call(G.max4_1912, undefined, t163562, uint32_t(2)); })}; call(G.sqrt3_1914, undefined, t163561, uint32_t(1)); }); Value l_70260 = ({ const Value t163565 = ({ const Value t163564[] = {Value(dx_70254), Value(dy_70255)}; call(G.hypot3_1916, undefined, t163564, uint32_t(2)); }); truthy(t163565) ? t163565 : Value(0.000001); });
(void)(dx_70254 = (dx_70254 / num(l_70260)));
(void)(dy_70255 = (dy_70255 / num(l_70260)));
return listed({Value(({ Value t163566 = add(ax2_70247, Value((dx_70254 * num(a2_70258)))); (num(t163566) - ((dy_70255 * num(h4_70259)) * num(sg_70253))); })), ({ Value t163567 = add(ay2_70248, Value((dy_70255 * num(a2_70258)))); add(t163567, Value(((dx_70254 * num(h4_70259)) * num(sg_70253)))); })});
}
// function 62487
Value w11243(const Call& c) { (void)c;     Value v_70866 = c[0]; 
return Value((num(v_70866) * 0.8));
}
// function 62511
Value w11246(const Call& c) { (void)c;     Value v_70885 = c[0]; 
return Value((num(v_70885) * 0.86));
}
// function 63015
Value w11271(const Call& c) { (void)c;   const Value w_70996 = c.fn->held_()[0]; const Value th2_70995 = c.fn->held_()[1]; const Value q2_70997 = c.fn->held_()[2];  Value K2_70998 = c[0]; Value i_70999 = c[1]; Value B14_71000 = c[2]; Value T6_71001 = c[3]; Value box11_71002 = c[4]; 
const Value t165474 = K2_70998; needObject(t165474); Value css12_71003 = get(t165474, NM(479), SITE(103087)); Value L5_71004 = get(t165474, NM(207), SITE(103088)); Value c2_71005 = get(t165474, NM(186), SITE(103089)); Value F6_71006 = ({ const Value t165475[] = {Value(22.0)}; call(box11_71002, undefined, t165475, uint32_t(1)); }); double y_71007 = 4.75;
(void)({ const Value t165476 = c2_71005; invoke(t165476, NM(119), SITE(103090), nullptr, uint32_t(0)); });
(void)({ const Value t165477 = c2_71005; ({ const Value t165478[] = {({ const Value t165479 = B14_71000; ({ const Value t165480[] = {Value((-num(w_70996)))}; invoke(t165479, NM(481), SITE(103091), t165480, uint32_t(1)); }); }), ({ const Value t165481 = B14_71000; ({ const Value t165482[] = {Value(y_71007)}; invoke(t165481, NM(485), SITE(103092), t165482, uint32_t(1)); }); })}; invoke(t165477, NM(326), SITE(103093), t165478, uint32_t(2)); }); });
(void)({ const Value t165483 = c2_71005; ({ const Value t165484[] = {({ const Value t165485 = B14_71000; ({ const Value t165486[] = {w_70996}; invoke(t165485, NM(481), SITE(103094), t165486, uint32_t(1)); }); }), ({ const Value t165487 = B14_71000; ({ const Value t165488[] = {Value(y_71007)}; invoke(t165487, NM(485), SITE(103095), t165488, uint32_t(1)); }); })}; invoke(t165483, NM(276), SITE(103096), t165484, uint32_t(2)); }); });
(void)({ const Value t165489 = c2_71005; ({ const Value t165490[] = {({ const Value t165491 = F6_71006; ({ const Value t165492[] = {w_70996}; invoke(t165491, NM(481), SITE(103097), t165492, uint32_t(1)); }); }), ({ const Value t165493 = F6_71006; ({ const Value t165494[] = {Value(y_71007)}; invoke(t165493, NM(485), SITE(103098), t165494, uint32_t(1)); }); })}; invoke(t165489, NM(276), SITE(103099), t165490, uint32_t(2)); }); });
(void)({ const Value t165495 = c2_71005; ({ const Value t165496[] = {({ const Value t165497 = F6_71006; ({ const Value t165498[] = {Value((-num(w_70996)))}; invoke(t165497, NM(481), SITE(103100), t165498, uint32_t(1)); }); }), ({ const Value t165499 = F6_71006; ({ const Value t165500[] = {Value(y_71007)}; invoke(t165499, NM(485), SITE(103101), t165500, uint32_t(1)); }); })}; invoke(t165495, NM(276), SITE(103102), t165496, uint32_t(2)); }); });
(void)({ const Value t165501 = c2_71005; invoke(t165501, NM(277), SITE(103103), nullptr, uint32_t(0)); });
(void)({ const Value t165507 = ({ const Value t165502[] = {({ const Value t165503 = K2_70998; ({ const Value t165504[] = {({ const Value t165505 = T6_71001; ({ const Value t165506[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t165505, NM(887), SITE(103104), t165506, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_71004, NM(65), SITE(103105)))))}; invoke(t165503, NM(480), SITE(103106), t165504, uint32_t(3)); }); })}; call(css12_71003, undefined, t165502, uint32_t(1)); }); set(c2_71005, NM(27), t165507, SITE(103107)); t165507; });
(void)({ const Value t165508 = c2_71005; invoke(t165508, NM(204), SITE(103108), nullptr, uint32_t(0)); });
(void)({ const Value t165509 = B14_71000; ({ const Value t165510[] = {Value((-num(w_70996))), Value(y_71007), Value((2.0 * num(w_70996))), th2_70995, ({ const Value t165511 = T6_71001; ({ const Value t165512[] = {q2_70997}; invoke(t165511, NM(887), SITE(103109), t165512, uint32_t(1)); }); })}; invoke(t165509, NM(120), SITE(103110), t165510, uint32_t(5)); }); });
(void)({ const Value t165513 = B14_71000; ({ const Value t165514[] = {Value((-num(w_70996))), Value((y_71007 + (num(th2_70995) * 0.32))), Value((2.0 * num(w_70996))), Value((num(th2_70995) * 0.36)), ({ const Value t165515[] = {({ const Value t165516 = T6_71001; ({ const Value t165517[] = {get(T6_71001, NM(1089), SITE(103111))}; invoke(t165516, NM(887), SITE(103112), t165517, uint32_t(1)); }); })}; call(css12_71003, undefined, t165515, uint32_t(1)); }), Value(false)}; invoke(t165513, NM(120), SITE(103113), t165514, uint32_t(6)); }); });
if (less(get(L5_71004, NM(65), SITE(103114)), Value(0.01), 1)) {
{
(void)({ const Value t165521 = ({ const Value t165518[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t165519 = L5_71004; ({ const Value t165520[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t165519, NM(220), SITE(103115), t165520, uint32_t(4)); }); }))))}; call(css12_71003, undefined, t165518, uint32_t(2)); }); set(c2_71005, NM(27), t165521, SITE(103116)); t165521; });
(void)({ const Value t165522 = c2_71005; ({ const Value t165523[] = {({ const Value t165524 = B14_71000; ({ const Value t165525[] = {Value((-num(w_70996)))}; invoke(t165524, NM(481), SITE(103117), t165525, uint32_t(1)); }); }), Value((num(({ const Value t165526 = B14_71000; ({ const Value t165527[] = {Value(y_71007)}; invoke(t165526, NM(485), SITE(103118), t165527, uint32_t(1)); }); })) - 1.0)), Value(({ double t165528 = (2.0 * num(w_70996)); (t165528 * num(get(B14_71000, NM(302), SITE(103119)))); })), Value(1.4)}; invoke(t165522, NM(46), SITE(103120), t165523, uint32_t(4)); }); });
}
}
return undefined;
}
// function 68065
static Sleeper g11407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71480 = c[0]; 
Value a2_71481 = ({ const Value t167364 = S44_71480; ({ const Value t167365[] = {TX(1134), TX(78)}; invoke(t167364, NM(1138), SITE(104710), t167365, uint32_t(2)); }); });
(void)({ const Value t167366 = TX(1077); set(a2_71481, NM(84), t167366, SITE(104711)); t167366; });
(void)(co_await Each{({ const Value t167367 = a2_71481; ({ const Value t167368[] = {get(S44_71480, NM(7), SITE(104712)), get(S44_71480, NM(522), SITE(104713))}; invoke(t167367, NM(1136), SITE(104714), t167368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167369 = a2_71481; ({ const Value t167370[] = {TX(1124), ({ const Value t167371 = S44_71480; ({ const Value t167372[] = {Value(14.0), Value(40.0)}; invoke(t167371, NM(126), SITE(104715), t167372, uint32_t(2)); }); })}; invoke(t167369, NM(1140), SITE(104716), t167370, uint32_t(2)); }); })});
if (truthy(({ const Value t167373 = S44_71480; ({ const Value t167374[] = {Value(0.4)}; invoke(t167373, NM(124), SITE(104717), t167374, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167375[] = {S44_71480, a2_71481, Value(8.0)}; call(G.idle_7541, undefined, t167375, uint32_t(3)); })});
}
(void)({ const Value t167376 = ({ 0.0; undefined; }); set(a2_71481, NM(84), t167376, SITE(104718)); t167376; });
if (truthy(({ const Value t167377 = S44_71480; ({ const Value t167378[] = {Value(0.5)}; invoke(t167377, NM(124), SITE(104719), t167378, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167379 = a2_71481; invoke(t167379, NM(690), SITE(104720), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t167380 = a2_71481; invoke(t167380, NM(143), SITE(104721), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68570
static Sleeper g11444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71597 = c[0]; 
Value a2_71598 = ({ const Value t168335 = S44_71597; ({ const Value t168336[] = {TX(1134)}; invoke(t168335, NM(1138), SITE(105406), t168336, uint32_t(1)); }); }); Value n3_71599 = ({ const Value t168337 = S44_71597; ({ const Value t168338[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t168337, NM(1137), SITE(105407), t168338, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168339 = a2_71598; ({ const Value t168340[] = {get(S44_71597, NM(7), SITE(105408)), get(S44_71597, NM(522), SITE(105409))}; invoke(t168339, NM(1136), SITE(105410), t168340, uint32_t(2)); }); })});
{ double i_71600 = 0.0;
for (; less(Value(i_71600), n3_71599, 0); (i_71600 = (i_71600 + 1.0))) {
{
(void)({ const Value t168342 = S44_71597; ({ const Value t168343[] = {TX(1473), Value((-14.0)), a2_71598, Value(1.0)}; invoke(t168342, NM(1122), SITE(105411), t168343, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168344 = a2_71598; ({ const Value t168345[] = {TX(1473), Value(2.0)}; invoke(t168344, NM(1140), SITE(105412), t168345, uint32_t(2)); }); })});
}
} }
if (less(n3_71599, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t168346 = a2_71598; ({ const Value t168347[] = {TX(1385), Value(1.6)}; invoke(t168346, NM(1140), SITE(105413), t168347, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168348 = a2_71598; ({ const Value t168349[] = {TX(1141), Value(1.4), made(SHAPE(185), {TX(1230), TX(653)})}; invoke(t168348, NM(1140), SITE(105414), t168349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168350 = a2_71598; invoke(t168350, NM(143), SITE(105415), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69074
Value w11501(const Call& c) { (void)c;   const Value S44_71749 = c.fn->held_()[0]; const Value who3_71750 = c.fn->held_()[1]; const Value from4_71752 = c.fn->held_()[2]; const Value gap3_71753 = c.fn->held_()[3];  Value __71754 = c[0]; Value i_71755 = c[1]; 
Value a2_71756 = ({ const Value t169393 = S44_71749; ({ const Value t169394[] = {(truthy(({ const Value t169397 = global(NM(122), SITE(106145)); ({ const Value t169398[] = {who3_71750}; invoke(t169397, NM(773), SITE(106146), t169398, uint32_t(1)); }); })) ? ({ const Value t169395 = S44_71749; ({ const Value t169396[] = {who3_71750}; invoke(t169395, NM(1137), SITE(106144), t169396, uint32_t(1)); }); }) : who3_71750), from4_71752}; invoke(t169393, NM(1138), SITE(106147), t169394, uint32_t(2)); }); });
(void)({ const Value t169399 = a2_71756; const Value t169401 = get(t169399, NM(7), SITE(106148)); const double t169402 = (num(t169401) - ((num(get(a2_71756, NM(370), SITE(106149))) * num(i_71755)) * num(gap3_71753))); set(t169399, NM(7), Value(t169402), SITE(106150)); t169402; });
return a2_71756;
}
// also 70178
Value w11551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71958 = c[0]; 
Value q2_71959 = made(SHAPE(1789), {gen_71958, Value(false)});
(void)({ const Value t170001 = get(self, NM(1623), SITE(106661)); ({ const Value t170002[] = {q2_71959}; invoke(t170001, NM(2), SITE(106662), t170002, uint32_t(1)); }); });
if (truthy(get(({ const Value t170003 = get(q2_71959, NM(1157), SITE(106663)); invoke(t170003, NM(113), SITE(106664), nullptr, uint32_t(0)); }), NM(1082), SITE(106665)))) {
(void)({ const bool t170004 = true; set(q2_71959, NM(1082), Value(t170004), SITE(106666)); t170004; });
}
return q2_71959;
}
// follow 70280
Value w11575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71991 = c[0]; Value dt_71992 = c[1]; 
Value o_71993 = get(a2_71991, NM(1172), SITE(106790)); Value L5_71994 = get(self, NM(1093), SITE(106791));
if (truthy(get(o_71993, NM(1144), SITE(106792)))) {
{
(void)({ const bool t170147 = true; set(a2_71991, NM(1144), Value(t170147), SITE(106793)); t170147; });
return undefined;
}
}
(void)({ const Value t170148 = get(o_71993, NM(1167), SITE(106794)); set(a2_71991, NM(1167), t170148, SITE(106795)); t170148; });
(void)({ const Value t170149 = get(o_71993, NM(638), SITE(106796)); set(a2_71991, NM(638), t170149, SITE(106797)); t170149; });
if (truthy(get(o_71993, NM(1167), SITE(106798)))) {
{
(void)({ const Value t170150 = get(o_71993, NM(7), SITE(106799)); set(a2_71991, NM(7), t170150, SITE(106800)); t170150; });
(void)({ const Value t170151 = get(o_71993, NM(522), SITE(106801)); set(a2_71991, NM(522), t170151, SITE(106802)); t170151; });
return undefined;
}
}
if (truthy(get(a2_71991, NM(1141), SITE(106803)))) {
return undefined;
}
if (less(get(a2_71991, NM(2980), SITE(106804)), Value(0.0), 1)) {
{
(void)({ const Value t170152 = a2_71991; const Value t170154 = get(t170152, NM(2980), SITE(106805)); const double t170155 = (num(t170154) - num(dt_71992)); set(t170152, NM(2980), Value(t170155), SITE(106806)); t170155; });
return undefined;
}
}
const Value t170157 = listOf(({ const Value t170156 = f1909(a2_71991); truthy(t170156) ? t170156 : listed({Value(0.3), Value(0.1)}); })); Value w_71995 = element(t170157, 0.0); Value h4_71996 = element(t170157, 1.0); double far8_71997 = ({ double t170162 = Jsign(num(({ const Value t170158 = get(a2_71991, NM(1154), SITE(106807)); truthy(t170158) ? t170158 : Value(1.0); }))); (t170162 * num(({ const Value t170159[] = {({ const Value t170160[] = {({ const Value t170161 = get(a2_71991, NM(1154), SITE(106808)); truthy(t170161) ? t170161 : Value(1.0); })}; call(G.abs8_2212, undefined, t170160, uint32_t(1)); }), add(w_71995, Value(0.32))}; call(G.max9_2211, undefined, t170159, uint32_t(2)); }))); });
Value X_71998 = ({ Value t170163 = get(o_71993, NM(7), SITE(106809)); add(t170163, Value((num((truthy(get(a2_71991, NM(1173), SITE(106812))) ? Value((-num(get(o_71993, NM(370), SITE(106810))))) : get(o_71993, NM(370), SITE(106811)))) * far8_71997))); }); Value Z7_71999 = ({ const Value t170164[] = {({ const Value t170165[] = {Value(9.9), get(o_71993, NM(522), SITE(106813))}; call(G.min9_2210, undefined, t170165, uint32_t(2)); }), Value(((num(get(o_71993, NM(522), SITE(106814))) - 0.24) - num(h4_71996)))}; call(G.max9_2211, undefined, t170164, uint32_t(2)); });

if (truthy(({ const bool t170167 = (!truthy(get(L5_71994, NM(662), SITE(106815))) && !truthy(get(o_71993, NM(638), SITE(106816)))); !t170167 ? Value(t170167) : ({ Value t170166 = X_71998; f11576(t170166, Z7_71999, L5_71994, a2_71991, w_71995, h4_71996); }); }))) {
{
for (Walk t170168(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t170170 = X_71998; (num(t170170) - num(get(o_71993, NM(7), SITE(106817)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t170171 = X_71998; (num(t170171) - num(get(o_71993, NM(7), SITE(106818)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t170168.next();) { const Value t170169 = listOf(t170168.now()); Value u_72007 = element(t170169, 0.0); Value v_72008 = element(t170169, 1.0);
if ((less(add(Z7_71999, v_72008), Value(9.7), 1) && !truthy(({ Value t170172 = add(X_71998, u_72007); f11576(t170172, add(Z7_71999, v_72008), L5_71994, a2_71991, w_71995, h4_71996); })))) {
{
(void)(X_71998 = add(X_71998, u_72007));
(void)(Z7_71999 = add(Z7_71999, v_72008));
break;
}
}
}
}
}
double d_72001 = ({ Value t170173 = X_71998; (num(t170173) - num(get(a2_71991, NM(7), SITE(106819)))); }); double dz_72002 = ({ Value t170174 = Z7_71999; (num(t170174) - num(get(a2_71991, NM(522), SITE(106820)))); }); Value D11_72003 = ({ const Value t170175[] = {Value(d_72001), Value(dz_72002)}; call(G.hypot5_2213, undefined, t170175, uint32_t(2)); });
Value D02_72004 = D11_72003;
if (((less(D11_72003, Value(1.3), 1) && !truthy(get(o_71993, NM(638), SITE(106821)))) && !truthy(get(L5_71994, NM(662), SITE(106822))))) {
{
Value W9_72009 = ({ const Value t170176 = L5_71994; ({ const Value t170177[] = {get(a2_71991, NM(7), SITE(106823)), get(a2_71991, NM(522), SITE(106824)), X_71998, Z7_71999, a2_71991}; invoke(t170176, NM(762), SITE(106825), t170177, uint32_t(5)); }); }); Value q2_72010 = ({ const Value t170182 = ({ const bool t170181 = less(({ const Value t170178[] = {Value(({ Value t170179 = element(element(W9_72009, 0.0), 0.0); (num(t170179) - num(get(a2_71991, NM(7), SITE(106826)))); })), Value(({ Value t170180 = element(element(W9_72009, 0.0), 1.0); (num(t170180) - num(get(a2_71991, NM(522), SITE(106827)))); }))}; call(G.hypot5_2213, undefined, t170178, uint32_t(2)); }), Value(0.15), 0); !t170181 ? Value(t170181) : element(W9_72009, 1.0); }); truthy(t170182) ? t170182 : element(W9_72009, 0.0); });
(void)(d_72001 = ({ Value t170183 = element(q2_72010, 0.0); (num(t170183) - num(get(a2_71991, NM(7), SITE(106828)))); }));
(void)(dz_72002 = ({ Value t170184 = element(q2_72010, 1.0); (num(t170184) - num(get(a2_71991, NM(522), SITE(106829)))); }));
(void)(D11_72003 = ({ const Value t170186 = ({ const Value t170185[] = {Value(d_72001), Value(dz_72002)}; call(G.hypot5_2213, undefined, t170185, uint32_t(2)); }); truthy(t170186) ? t170186 : Value(0.01); }));
}
}
if ((less(D11_72003, Value(0.12), 1) || (({ Value t170187 = get(o_71993, NM(784), SITE(106830)); !equal(t170187, ({ 0.0; undefined; })); }) && less(D11_72003, Value(0.02), 1)))) {
{
Value v_72011 = ({ const Value t170188[] = {Value((num(D02_72004) * 2.2)), Value(0.5), Value((truthy(get(o_71993, NM(563), SITE(106831))) ? 4.4 : 2.0))}; call(G.clamp8_2216, undefined, t170188, uint32_t(3)); }); Value q2_72012 = ({ const Value t170189[] = {D11_72003, Value((num(v_72011) * num(dt_71992)))}; call(G.min9_2210, undefined, t170189, uint32_t(2)); }); Value to2_72013 = (truthy(({ const Value t170199 = ({ const Value t170198 = get(L5_71994, NM(662), SITE(106836)); truthy(t170198) ? t170198 : get(o_71993, NM(638), SITE(106837)); }); truthy(t170199) ? t170199 : Value(less(D02_72004, Value(9.0), 1)); })) ? listed({Value(({ double t170190 = d_72001; (t170190 / num(D11_72003)); })), Value(({ double t170191 = dz_72002; (t170191 / num(D11_72003)); }))}) : ({ const Value t170197 = ({ const Value t170192[] = {L5_71994, a2_71991, ({ Value t170193 = get(a2_71991, NM(7), SITE(106832)); add(t170193, Value(d_72001)); }), ({ Value t170194 = get(a2_71991, NM(522), SITE(106833)); add(t170194, Value(dz_72002)); }), made(SHAPE(107), {v_72011}), made(SHAPE(1775), {Value((less(get(a2_71991, NM(629), SITE(106834)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7557, undefined, t170192, uint32_t(6)); }); truthy(t170197) ? t170197 : ((less(D02_72004, Value(2.6), 1) && less(get(a2_71991, NM(629), SITE(106835)), Value(9.0), 1)) ? listed({Value(({ double t170195 = d_72001; (t170195 / num(D11_72003)); })), Value(({ double t170196 = dz_72002; (t170196 / num(D11_72003)); }))}) : null); }));
(void)({ const Value t170204 = (truthy(to2_72013) ? ({ const Value t170200[] = {Value(0.0), Value(({ Value t170202 = ({ const Value t170201 = get(a2_71991, NM(629), SITE(106838)); truthy(t170201) ? t170201 : Value(0.0); }); (num(t170202) - (num(dt_71992) * 0.5)); }))}; call(G.max9_2211, undefined, t170200, uint32_t(2)); }) : add(({ const Value t170203 = get(a2_71991, NM(629), SITE(106839)); truthy(t170203) ? t170203 : Value(0.0); }), dt_71992)); set(a2_71991, NM(629), t170204, SITE(106840)); t170204; });
Value x12_72014 = (truthy(to2_72013) ? ({ Value t170206 = get(a2_71991, NM(7), SITE(106841)); add(t170206, Value(({ Value t170205 = element(to2_72013, 0.0); (num(t170205) * num(add(q2_72012, Value(0.1)))); }))); }) : Value(0.0)); Value z1_72015 = (truthy(to2_72013) ? ({ Value t170208 = get(a2_71991, NM(522), SITE(106842)); add(t170208, Value(({ Value t170207 = element(to2_72013, 1.0); (num(t170207) * num(add(q2_72012, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t170224 = ({ const bool t170216 = !truthy(to2_72013); t170216 ? Value(t170216) : ({ const Value t170215 = ({ const Value t170212 = ({ const Value t170209 = get(L5_71994, NM(374), SITE(106843)); !truthy(t170209) ? t170209 : Value(!truthy(get(a2_71991, NM(638), SITE(106844)))); }); !truthy(t170212) ? t170212 : ({ const Value t170210 = L5_71994; ({ const Value t170211[] = {x12_72014, z1_72015}; invoke(t170210, NM(3164), SITE(106845), t170211, uint32_t(2)); }); }); }); !truthy(t170215) ? t170215 : Value(!truthy(({ const Value t170213 = L5_71994; ({ const Value t170214[] = {get(a2_71991, NM(7), SITE(106846)), get(a2_71991, NM(522), SITE(106847))}; invoke(t170213, NM(3164), SITE(106848), t170214, uint32_t(2)); }); }))); }); }); truthy(t170224) ? t170224 : ({ const bool t170223 = (!truthy(get(a2_71991, NM(638), SITE(106849))) && less(D02_72004, Value(5.0), 0)); !t170223 ? Value(t170223) : ({ const Value t170217 = L5_71994; ({ const Value t170218[] = {({ Value t170220 = get(a2_71991, NM(7), SITE(106850)); add(t170220, Value(({ Value t170219 = element(to2_72013, 0.0); (num(t170219) * num(add(q2_72012, Value(0.1)))); }))); }), ({ Value t170222 = get(a2_71991, NM(522), SITE(106851)); add(t170222, Value(({ Value t170221 = element(to2_72013, 1.0); (num(t170221) * num(add(q2_72012, Value(0.1)))); }))); }), get(a2_71991, NM(7), SITE(106852)), get(a2_71991, NM(522), SITE(106853))}; invoke(t170217, NM(1156), SITE(106854), t170218, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t170225 = a2_71991; invoke(t170225, NM(757), SITE(106855), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t170226 = a2_71991; const Value t170228 = get(t170226, NM(7), SITE(106856)); const Value t170229 = add(t170228, Value((num(element(to2_72013, 0.0)) * num(q2_72012)))); set(t170226, NM(7), t170229, SITE(106857)); t170229; });
(void)({ const Value t170230 = a2_71991; const Value t170232 = get(t170230, NM(522), SITE(106858)); const Value t170233 = add(t170232, Value((num(element(to2_72013, 1.0)) * num(q2_72012)))); set(t170230, NM(522), t170233, SITE(106859)); t170233; });
if ((less(({ const Value t170234[] = {Value(d_72001)}; call(G.abs8_2212, undefined, t170234, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t170235[] = {element(to2_72013, 0.0)}; call(G.abs8_2212, undefined, t170235, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t170236 = (less(element(to2_72013, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_71991, NM(370), Value(t170236), SITE(106860)); t170236; });
}
(void)({ const Value t170237 = listed({Value((num(element(to2_72013, 0.0)) * num(v_72011))), Value((num(element(to2_72013, 1.0)) * num(v_72011)))}); set(a2_71991, NM(1199), t170237, SITE(106861)); t170237; });
(void)({ const Value t170238 = a2_71991; ({ const Value t170239[] = {q2_72012, v_72011}; invoke(t170238, NM(1878), SITE(106862), t170239, uint32_t(2)); }); });
(void)({ const double t170240 = 0.0; set(a2_71991, NM(1001), Value(t170240), SITE(106863)); t170240; });
}
} else {
{
(void)({ const Value t170241 = a2_71991; invoke(t170241, NM(757), SITE(106864), nullptr, uint32_t(0)); });
if (({ Value t170242 = get(o_71993, NM(784), SITE(106865)); !equal(t170242, ({ 0.0; undefined; })); })) {
(void)({ const Value t170243 = get(o_71993, NM(370), SITE(106866)); set(a2_71991, NM(370), t170243, SITE(106867)); t170243; });
}
}
}
return undefined;
}
// trip 70460
Value w11588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72066 = c[0]; 
if (truthy(({ const Value t170458 = ({ const Value t170454 = get(self, NM(1892), SITE(107108)); truthy(t170454) ? t170454 : Value(!truthy(get(self, NM(1072), SITE(107109)))); }); truthy(t170458) ? t170458 : Value(!equal(({ Value t170456; t170456 = ({ const Value t170457 = get(self, NM(1145), SITE(107110)); if (t170457.none()) goto L170455; get(t170457, NM(83), SITE(107111)); }); L170455: t170456; }), TX(55))); }))) {
return Value(false);
}
Value S44_72067 = ({ const Value t170460 = ({ const Value t170459[] = {self, made(SHAPE(1798), {TX(1086), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(get(self, NM(1072), SITE(107112)), NM(7), SITE(107113)), get(get(self, NM(1072), SITE(107114)), NM(522), SITE(107115))})}; construct(G.Scene_2226, t170459, uint32_t(3)); }); set(self, NM(1892), t170460, SITE(107116)); t170460; });
(void)({ const Value t170461 = kind3_72066; set(S44_72067, NM(83), t170461, SITE(107117)); t170461; });
(void)({ const Value t170462 = self; ({ const Value t170463[] = {S44_72067, ({ const Value t170464[] = {S44_72067, kind3_72066}; call(G.trip2_7528, undefined, t170464, uint32_t(2)); })}; invoke(t170462, NM(563), SITE(107118), t170463, uint32_t(2)); }); });
return Value(true);
}
// home 70467
Value w11589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1892), SITE(107119)))) {
(void)({ const bool t170465 = true; set(get(self, NM(1892), SITE(107120)), NM(158), Value(t170465), SITE(107121)); t170465; });
}
return undefined;
}
// puddle 70983
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72445 = c[0]; Value a2_72446 = c[1]; Value x_72447 = c[2]; Value y_72448 = c[3]; Value m3_72449 = c[4]; Value t_72450 = c[5]; 
double u_72451 = ({ Value t171305 = ({ const Value t171301[] = {Value((num(get(a2_72446, NM(174), SITE(107826))) / 4.0))}; call(G.clamp8_2216, undefined, t171301, uint32_t(1)); }); (num(t171305) * num(({ const Value t171302[] = {Value(((({ Value t171304 = ({ const Value t171303 = get(a2_72446, NM(1151), SITE(107827)); !t171303.none() ? t171303 : Value(1000000000.0); }); (num(t171304) - num(get(K2_72445, NM(507), SITE(107828)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp8_2216, undefined, t171302, uint32_t(1)); }))); }); Value P15_72452 = ({ const Value t171306[] = {K2_72445, a2_72446, x_72447, y_72448, m3_72449}; call(G.pen2_2234, undefined, t171306, uint32_t(5)); });
(void)({ const Value t171307 = P15_72452; ({ const Value t171308[] = {Value(0.0), Value(0.0), Value((num(({ const Value t171309 = get(a2_72446, NM(111), SITE(107829)); truthy(t171309) ? t171309 : Value(0.35); })) * u_72451)), Value(0.035), ({ const Value t171310 = K2_72445; ({ const Value t171311[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t171310, NM(479), SITE(107830), t171311, uint32_t(2)); }); })}; invoke(t171307, NM(490), SITE(107831), t171308, uint32_t(5)); }); });
return undefined;
}
// flowers 71106
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72688 = c[0]; Value a2_72689 = c[1]; Value x_72690 = c[2]; Value y_72691 = c[3]; Value m3_72692 = c[4]; Value t_72693 = c[5]; 
Value P15_72694 = ({ const Value t171535[] = {K2_72688, a2_72689, x_72690, y_72691, m3_72692}; call(G.pen2_2234, undefined, t171535, uint32_t(5)); });
{ double i_72695 = 0.0;
for (; (i_72695 < 6.0); (i_72695 = (i_72695 + 1.0))) {
{
(void)({ const Value t171537 = P15_72694; ({ const Value t171538[] = {listed({listed({Value(((i_72695 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72695 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t171539[] = {TX(847)}; call(t_72693, undefined, t171539, uint32_t(1)); }), Value(0.015)}; invoke(t171537, NM(49), SITE(107915), t171538, uint32_t(3)); }); });
(void)({ const Value t171540 = P15_72694; ({ const Value t171541[] = {Value(((i_72695 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t171542[] = {({ Value t171543 = listed({TX(848), TX(849), TX(12002)}); element(t171543, Jmod(i_72695, 3.0)); })}; call(t_72693, undefined, t171542, uint32_t(1)); }), Value(false)}; invoke(t171540, NM(349), SITE(107916), t171541, uint32_t(5)); }); });
}
} }
return undefined;
}
// dots2 71762
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value x02_73002 = c[0]; Value x12_73003 = c[1]; Value y02_73004 = c[2]; Value y12_73005 = c[3]; Value g_73006 = c[4]; Value sd_73007 = c[5]; 
Value t_73008 = TX(2);
{ double j_73009 = 0.0; Value y_73010 = y02_73004;
for (; less(y_73010, y12_73005, 0); (void)(y_73010 = ({ Value t172503 = y_73010; add(t172503, Value((num(g_73006) * 0.8))); })), (j_73009 = (j_73009 + 1.0))) {
{ double i_73011 = 0.0; Value x_73012 = add(x02_73002, Value(((double(i32(j_73009) & i32(1.0)) * num(g_73006)) / 2.0)));
for (; less(x_73012, x12_73003, 0); (void)(x_73012 = add(x_73012, g_73006)), (i_73011 = (i_73011 + 1.0))) {
{
Value X_73013 = ({ Value t172508 = x_73012; add(t172508, Value(({ double t172507 = (num(g_73006) * 0.4); (t172507 * (num(({ const Value t172506[] = {sd_73007, Value(i_73011), Value(j_73009)}; call(G.hash_268, undefined, t172506, uint32_t(3)); })) - 0.5)); }))); }); Value Y_73014 = ({ Value t172511 = y_73010; add(t172511, Value(({ double t172510 = (num(g_73006) * 0.3); (t172510 * (num(({ const Value t172509[] = {sd_73007, Value(i_73011), Value(j_73009), Value(2.0)}; call(G.hash_268, undefined, t172509, uint32_t(4)); })) - 0.5)); }))); }); double r4_73015 = (num(g_73006) * (0.2 + (0.1 * num(({ const Value t172512[] = {sd_73007, Value(i_73011), Value(j_73009), Value(3.0)}; call(G.hash_268, undefined, t172512, uint32_t(4)); })))));
(void)(t_73008 = ({ Value t172529 = t_73008; add(t172529, glue({TX(89), ({ const Value t172513 = add(X_73013, Value(r4_73015)); ({ const Value t172514[] = {Value(3.0)}; invoke(t172513, NM(437), SITE(108603), t172514, uint32_t(1)); }); }), TX(67), ({ const Value t172515 = Y_73014; ({ const Value t172516[] = {Value(3.0)}; invoke(t172515, NM(437), SITE(108604), t172516, uint32_t(1)); }); }), TX(473), ({ const Value t172517 = X_73013; ({ const Value t172518[] = {Value(3.0)}; invoke(t172517, NM(437), SITE(108605), t172518, uint32_t(1)); }); }), TX(67), ({ const Value t172519 = add(Y_73014, Value((r4_73015 * 0.8))); ({ const Value t172520[] = {Value(3.0)}; invoke(t172519, NM(437), SITE(108606), t172520, uint32_t(1)); }); }), TX(473), ({ const Value t172521 = Value((num(X_73013) - r4_73015)); ({ const Value t172522[] = {Value(3.0)}; invoke(t172521, NM(437), SITE(108607), t172522, uint32_t(1)); }); }), TX(67), ({ const Value t172523 = Y_73014; ({ const Value t172524[] = {Value(3.0)}; invoke(t172523, NM(437), SITE(108608), t172524, uint32_t(1)); }); }), TX(473), ({ const Value t172525 = X_73013; ({ const Value t172526[] = {Value(3.0)}; invoke(t172525, NM(437), SITE(108609), t172526, uint32_t(1)); }); }), TX(67), ({ const Value t172527 = Value((num(Y_73014) - (r4_73015 * 0.8))); ({ const Value t172528[] = {Value(3.0)}; invoke(t172527, NM(437), SITE(108610), t172528, uint32_t(1)); }); }), TX(4008)})); }));
}
} }
} }
return t_73008;
}
// gearbox 72922
Value w11846(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2448;
}
// pan 72936
Value w11860(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2484;
}
// show 74616
Value w11986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74018 = c[0]; Value d_74019 = c[1]; 
if (truthy(get(d_74019, NM(1257), SITE(109698)))) {
{
if (!truthy(get(q2_74018, NM(1398), SITE(109699)))) {
{
Value e_74020 = ({ Value t174342 = get(q2_74018, NM(874), SITE(109700)); Value t174343 = get(q2_74018, NM(1261), SITE(109701)); Value t174344 = get(q2_74018, NM(918), SITE(109702)); f1990(t174342, t174343, t174344, get(q2_74018, NM(127), SITE(109703))); });
(void)({ const Value t174345 = get(e_74020, NM(918), SITE(109704)); set(q2_74018, NM(918), t174345, SITE(109705)); t174345; });
(void)({ const Value t174346 = get(e_74020, NM(127), SITE(109706)); set(q2_74018, NM(127), t174346, SITE(109707)); t174346; });
}
}
(void)({ const Value t174347 = get(q2_74018, NM(127), SITE(109708)); ({ const Value t174348[] = {get(d_74019, NM(1257), SITE(109709)), Value(0.0), Value(0.0)}; invoke(t174347, NM(243), SITE(109710), t174348, uint32_t(3)); }); });
}
}
if (truthy(get(q2_74018, NM(1398), SITE(109711)))) {
{
(void)({ const bool t174349 = false; set(q2_74018, NM(1398), Value(t174349), SITE(109712)); t174349; });
(void)({ const Value t174350 = (truthy(get(_Heaven_73886->v, NM(1164), SITE(109714))) ? Value((-9.0)) : get(self, NM(507), SITE(109713))); set(q2_74018, NM(1324), t174350, SITE(109715)); t174350; });
}
}
(void)({ const Value t174351 = get(d_74019, NM(126), SITE(109716)); set(q2_74018, NM(126), t174351, SITE(109717)); t174351; });
(void)({ const Value t174352 = get(self, NM(126), SITE(109718)); set(q2_74018, NM(81), t174352, SITE(109719)); t174352; });
(void)({ const Value t174353 = get(self, NM(507), SITE(109720)); set(q2_74018, NM(3184), t174353, SITE(109721)); t174353; });
(void)({ const Value t174354 = get(d_74019, NM(125), SITE(109722)); set(q2_74018, NM(125), t174354, SITE(109723)); t174354; });
if (truthy(({ const bool t174355 = less(get(d_74019, NM(125), SITE(109724)), Value(1.0), 3); !t174355 ? Value(t174355) : get(q2_74018, NM(129), SITE(109725)); }))) {
{
(void)({ const Value t174356 = get(q2_74018, NM(129), SITE(109726)); set(q2_74018, NM(60), t174356, SITE(109727)); t174356; });
(void)({ const Value t174357 = null; set(q2_74018, NM(129), t174357, SITE(109728)); t174357; });
(void)({ const Value t174358 = get(q2_74018, NM(3182), SITE(109729)); set(q2_74018, NM(628), t174358, SITE(109730)); t174358; });
(void)({ const double t174359 = 0.0; set(q2_74018, NM(125), Value(t174359), SITE(109731)); t174359; });
({ const Value t174360 = q2_74018; const Value t174362 = get(t174360, NM(2875), SITE(109732)); const double t174363 = (num(t174362) + 1.0); set(t174360, NM(2875), Value(t174363), SITE(109733)); t174363; });
(void)({ const Value t174364 = self; const Value t174366 = get(t174364, NM(1576), SITE(109734)); const double t174367 = (num(t174366) - ({ Value t174368 = get(q2_74018, NM(874), SITE(109735)); (num(t174368) * num(get(q2_74018, NM(1261), SITE(109736)))); })); set(t174364, NM(1576), Value(t174367), SITE(109737)); t174367; });
}
}
return undefined;
}
// function 75669
Value w12032(const Call& c) { (void)c;   const double x_74282 = num(c.fn->held_()[0]); const Value wide4_74284 = c.fn->held_()[1];  Value q3_74289 = c[0]; 
return Value(({ double t175366 = std::fabs((num(get(q3_74289, NM(7), SITE(110644))) - x_74282)); less(Value(t175366), add(get(q3_74289, NM(4), SITE(110645)), wide4_74284), 0); }));
}
// litter 77758
Value w12195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75638 = c[0]; Value A3_75639 = c[1]; 
const Value t178476 = K2_75638; needObject(t178476); Value c2_75640 = get(t178476, NM(186), SITE(113202)); Value css12_75641 = get(t178476, NM(479), SITE(113203)); Value L5_75642 = get(t178476, NM(207), SITE(113204)); Value here3_75643 = get(t178476, NM(504), SITE(113205)); Value f3_75644 = get(t178476, NM(116), SITE(113206)); Value dz_75645 = get(t178476, NM(517), SITE(113207)); Value PX_75646 = get(t178476, NM(523), SITE(113208)); Value PY_75647 = get(t178476, NM(524), SITE(113209)); Value world_75648 = get(t178476, NM(515), SITE(113210)); Value box11_75649 = get(t178476, NM(488), SITE(113211)); Value time_75650 = get(t178476, NM(507), SITE(113212)); Value W9_75651 = get(self, NM(1008), SITE(113213));
if (!truthy(get(W9_75651, NM(3214), SITE(113214)))) {
return undefined;
}
Value l_75652 = f2043(K2_75638, W9_75651, get(K2_75638, NM(103), SITE(113215))); double down5_75653 = std::cos(num(get(W9_75651, NM(123), SITE(113216))));
double e_75654 = 0.0;
for (Walk t178477(l_75652); t178477.next();) { Value q2_75655 = t178477.now();
{
(e_75654 = (e_75654 + 1.0));
double N8_75656 = Jmax(1.0, Jround(({ double t178478 = (num(get(q2_75655, NM(126), SITE(113217))) * 0.17); (t178478 * num(get(self, NM(819), SITE(113218)))); })));
{ double k_75657 = 0.0;
for (; ({ double t178480 = k_75657; less(Value(t178480), lengthOf(get(q2_75655, NM(1396), SITE(113219)), SITE(113220)), 0); }); (k_75657 = (k_75657 + 1.0))) {
{
(void)({ const Value t178481 = c2_75640; invoke(t178481, NM(119), SITE(113221), nullptr, uint32_t(0)); });
{ Value i_75658 = Value(k_75657);
for (; less(i_75658, Value(N8_75656), 0); (void)(i_75658 = ({ Value t178482 = i_75658; add(t178482, lengthOf(get(q2_75655, NM(1396), SITE(113222)), SITE(113223))); }))) {
{
Value id_75659 = ({ Value t178484 = i_75658; add(t178484, Value((100.0 * e_75654))); }); double z_75660 = (18.0 + (44.0 * num(({ const Value t178485[] = {Value(51.0), id_75659}; call(G.hash_268, undefined, t178485, uint32_t(2)); })))); double m3_75661 = (num(f3_75644) / num(add(Value(z_75660), dz_75645))); double G23_75662 = (((num(get(box11_75649, NM(4), SITE(113224))) * (z_75660 + 26.0)) / num(f3_75644)) + 8.0); double X0_75663 = (num(({ Value t178488 = get(K2_75638, NM(103), SITE(113225)); add(t178488, Value((({ Value t178487 = get(box11_75649, NM(7), SITE(113226)); (num(t178487) - num(({ const Value t178486[] = {get(K2_75638, NM(103), SITE(113227)), Value(1.0)}; call(PX_75646, undefined, t178486, uint32_t(2)); }))); }) / m3_75661))); })) - 4.0); Value die2_75664 = ({ const Value t178489[] = {Value(53.0), id_75659}; call(G.hash_268, undefined, t178489, uint32_t(2)); }); const Value t178493 = listOf(({ const Value t178490[] = {({ const Value t178491[] = {Value(52.0), id_75659}; call(G.hash_268, undefined, t178491, uint32_t(2)); }), Value(G23_75662), Value((({ Value t178492 = get(self, NM(1308), SITE(113228)); (num(t178492) * (0.7 + (0.3 * num(die2_75664)))); }) + X0_75663))}; call(G.pass_2408, undefined, t178490, uint32_t(3)); })); Value d_75665 = element(t178493, 0.0); Value j_75666 = element(t178493, 1.0); Value X_75667 = add(Value(X0_75663), d_75665);
if (((z_75660 > 27.4) && (z_75660 < 36.6))) {
continue;
}
Value come_75668 = Value(1.0); double up6_75669 = 0.0;
Value r4_75670 = ({ const Value t178494[] = {Value(55.0), id_75659, j_75666}; call(G.hash_268, undefined, t178494, uint32_t(3)); });
if (truthy(get(q2_75655, NM(757), SITE(113229)))) {
{
Value u_75677 = ({ const Value t178495[] = {Value(({ double t178497 = ({ double t178496 = (num(time_75650) * 0.045); (t178496 * (0.7 + (0.6 * num(die2_75664)))); }); (t178497 + (num(die2_75664) * 7.0)); }))}; call(G.frac2_2409, undefined, t178495, uint32_t(1)); });
if (less(u_75677, get(q2_75655, NM(87), SITE(113230)), 1)) {
continue;
}
double v_75678 = (num(u_75677) / num(get(q2_75655, NM(87), SITE(113231))));
(void)(come_75668 = Value(({ Value t178500 = ({ const Value t178498[] = {Value(v_75678), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t178498, uint32_t(3)); }); (num(t178500) * (1.0 - num(({ const Value t178499[] = {Value(v_75678), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t178499, uint32_t(3)); })))); })));
(void)(up6_75669 = ({ double t178502 = ({ Value t178501 = get(q2_75655, NM(227), SITE(113232)); (num(t178501) * (0.35 + (0.65 * num(r4_75670)))); }); (t178502 - ((equal(get(q2_75655, NM(83), SITE(113233)), TX(1824)) ? 0.3 : (0.8 * 4.9)) * v_75678)); }));
if ((up6_75669 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75668 = ({ const Value t178503[] = {({ Value t178506 = ({ const Value t178504 = W9_75651; ({ const Value t178505[] = {Value(((-(num(X_75667) - num(get(K2_75638, NM(103), SITE(113234))))) * down5_75653))}; invoke(t178504, NM(3214), SITE(113235), t178505, uint32_t(1)); }); }); add(t178506, Value((0.3 * (num(die2_75664) - 0.5)))); }), get(q2_75655, NM(319), SITE(113236)), get(q2_75655, NM(320), SITE(113237))}; call(G.ease_267, undefined, t178503, uint32_t(3)); }));
if (less(come_75668, Value(0.05), 0)) {
continue;
}
(void)(up6_75669 = (0.05 + ({ double t178509 = ({ double t178508 = ((num(get(q2_75655, NM(227), SITE(113238))) * num(r4_75670)) * num(r4_75670)); (t178508 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t178507 = (num(time_75650) * num(add(Value(1.1), die2_75664))); add(Value(t178507), i_75658); }))))))); }); (t178509 * (0.4 + (0.6 * num(come_75668)))); })));
}
}
Value x_75671 = ({ const Value t178510[] = {X_75667, Value(z_75660)}; call(PX_75646, undefined, t178510, uint32_t(2)); }); Value y_75672 = ({ const Value t178511[] = {({ Value t178514 = ({ const Value t178512 = world_75648; ({ const Value t178513[] = {X_75667}; invoke(t178512, NM(42), SITE(113239), t178513, uint32_t(1)); }); }); add(t178514, Value(up6_75669)); }), Value(z_75660)}; call(PY_75647, undefined, t178511, uint32_t(2)); }); double a2_75673 = ({ double t178515 = Jmax(0.7, ((num(get(q2_75655, NM(111), SITE(113240))) * 3.2) * m3_75661)); (t178515 * num(come_75668)); });
if (!equal(get(q2_75655, NM(83), SITE(113241)), TX(28))) {
{
if (less(get(q2_75655, NM(111), SITE(113242)), Value(0.012), 0)) {
{
double t_75679 = Jmin(14.0, ((std::fabs((num(get(here3_75643, NM(505), SITE(113243))) - 0.0)) * 0.02) * m3_75661));
(void)({ const Value t178516 = c2_75640; ({ const Value t178517[] = {Value((num(x_75671) - t_75679)), Value((num(y_75672) - (0.5 * a2_75673))), Value((2.0 * t_75679)), Value(a2_75673)}; invoke(t178516, NM(120), SITE(113244), t178517, uint32_t(4)); }); });
}
} else {
(void)({ const Value t178518 = c2_75640; ({ const Value t178519[] = {Value((num(x_75671) - (a2_75673 * 0.5))), Value((num(y_75672) - (a2_75673 * 0.5))), Value(a2_75673), Value(a2_75673)}; invoke(t178518, NM(120), SITE(113245), t178519, uint32_t(4)); }); });
}
continue;
}
}
double o_75674 = ({ double t178521 = (num(time_75650) * (3.0 + (5.0 * num(({ const Value t178520[] = {Value(56.0), id_75659}; call(G.hash_268, undefined, t178520, uint32_t(2)); }))))); (t178521 + (num(i_75658) * 1.7)); }); double C7_75675 = (std::cos(o_75674) * a2_75673); double B14_75676 = (std::sin((o_75674 * 1.3)) * a2_75673);
(void)({ const Value t178522 = c2_75640; ({ const Value t178523[] = {Value((num(x_75671) - C7_75675)), Value((num(y_75672) - B14_75676))}; invoke(t178522, NM(326), SITE(113246), t178523, uint32_t(2)); }); });
(void)({ const Value t178524 = c2_75640; ({ const Value t178525[] = {add(x_75671, Value((B14_75676 * 0.4))), Value((num(y_75672) - (C7_75675 * 0.4)))}; invoke(t178524, NM(276), SITE(113247), t178525, uint32_t(2)); }); });
(void)({ const Value t178526 = c2_75640; ({ const Value t178527[] = {add(x_75671, Value(C7_75675)), add(y_75672, Value(B14_75676))}; invoke(t178526, NM(276), SITE(113248), t178527, uint32_t(2)); }); });
(void)({ const Value t178528 = c2_75640; ({ const Value t178529[] = {Value((num(x_75671) - (B14_75676 * 0.4))), add(y_75672, Value((C7_75675 * 0.4)))}; invoke(t178528, NM(276), SITE(113249), t178529, uint32_t(2)); }); });
(void)({ const Value t178530 = c2_75640; invoke(t178530, NM(277), SITE(113250), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t178535 = ({ const Value t178531[] = {({ const Value t178532 = L5_75642; ({ const Value t178533[] = {({ Value t178534 = get(q2_75655, NM(1396), SITE(113251)); element(t178534, k_75657); })}; invoke(t178532, NM(193), SITE(113252), t178533, uint32_t(1)); }); }), Value((equal(get(q2_75655, NM(83), SITE(113253)), TX(1823)) ? 0.45 : 0.9))}; call(css12_75641, undefined, t178531, uint32_t(2)); }); set(c2_75640, NM(27), t178535, SITE(113254)); t178535; });
(void)({ const Value t178536 = c2_75640; invoke(t178536, NM(204), SITE(113255), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// hung 78836
Value w12314(const Call& c) { (void)c;     Value p_76086 = c[0]; Value t179636 = c[1]; if (t179636.undef()) t179636 = Value(object()); Value s2_76087 = t179636; 
(void)({ const Value t179637 = p_76086; ({ const Value t179638[] = {Value(0.5), Value(0.1), Value(function(w12315, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179637, NM(638), SITE(113881), t179638, uint32_t(6)); }); });
if (truthy(get(s2_76087, NM(2474), SITE(113882)))) {
(void)({ const Value t179639 = p_76086; ({ const Value t179640[] = {TX(12242), Value(0.0), TX(4706), Value(0.014)}; invoke(t179639, NM(473), SITE(113883), t179640, uint32_t(4)); }); });
}
(void)({ const Value t179641 = p_76086; ({ const Value t179642[] = {Value(0.0), Value(0.0), Value(function(w12316, "", 1, {s2_76087}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179641, NM(638), SITE(113884), t179642, uint32_t(6)); }); });
return undefined;
}
// street 81057
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76779 = c[0]; Value r4_76780 = c[1]; 
return ({ const Value t180893[] = {({ const Value t180894[] = {get(L5_76779, NM(577), SITE(114627)), r4_76780, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2612, undefined, t180894, uint32_t(5)); })}; call(G.stutter_2614, undefined, t180893, uint32_t(1)); });
}
// M7 81638
Value f12493(double k_76954, double sg_76947, Value e_76952) { 
return add(add(Value((1730.0 + sg_76947)), e_76952), Value(k_76954));
}
// joshua 82022
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77232 = c[0]; 
Value m3_77233 = Value(array());
(void)f12533(0.0, 0.0, ((num(({ const Value t181866[] = {s2_77232, Value(1.0)}; call(G.hash_268, undefined, t181866, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_77233, s2_77232);
return ({ const Value t181867 = global(NM(50), SITE(115284)); ({ const Value t181868[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_77233})}; invoke(t181867, NM(55), SITE(115285), t181868, uint32_t(2)); }); });
}
// turning 82059
Value w12539(const Call& c) { (void)c;     Value l_77269 = c[0]; 
return ({ const Value t181905 = l_77269; ({ const Value t181906[] = {Value(function(w12540, "", 3, {l_77269}, 2)), Value(0.0)}; invoke(t181905, NM(132), SITE(115299), t181906, uint32_t(2)); }); });
}
// function 88489
Value w12712(const Call& c) { (void)c;     Value R6_78304 = c[0]; 
return Value((truthy(get(R6_78304, NM(3188), SITE(116926))) ? 1.0 : 0.0));
}
// area 89957
Value w12859(const Call& c) { (void)c;   const Value c2_78870 = c.fn->held_()[0]; const Value X_78871 = c.fn->held_()[1]; const Value Y_78872 = c.fn->held_()[2]; const Value ink2_78868 = c.fn->held_()[3]; const Value x_78865 = c.fn->held_()[4]; const Value m3_78867 = c.fn->held_()[5]; const Value dir_78869 = c.fn->held_()[6]; const Value y_78866 = c.fn->held_()[7];  Value l_78875 = c[0]; Value f3_78876 = c[1]; Value t185734 = c[2]; if (t185734.undef()) t185734 = Value(true); Value s2_78877 = t185734; 
(void)({ const Value t185735 = c2_78870; invoke(t185735, NM(119), SITE(117638), nullptr, uint32_t(0)); });
{ double i_78878 = 0.0;
for (; ({ double t185737 = i_78878; less(Value(t185737), lengthOf(l_78875, SITE(117639)), 0); }); (i_78878 = (i_78878 + 1.0))) {
(void)({ const Value t185738 = c2_78870; const Value t185739 = element(t185738, (truthy(i_78878) ? TX(257) : TX(258))); ({ const Value t185740[] = {f12857(element(element(l_78875, i_78878), 0.0), x_78865, m3_78867, dir_78869), Value(f12858(element(element(l_78875, i_78878), 1.0), y_78866, m3_78867))}; call(t185739, t185738, t185740, uint32_t(2)); }); });
} }
(void)({ const Value t185741 = c2_78870; invoke(t185741, NM(277), SITE(117640), nullptr, uint32_t(0)); });
(void)({ const Value t185742 = f3_78876; set(c2_78870, NM(27), t185742, SITE(117641)); t185742; });
(void)({ const Value t185743 = c2_78870; invoke(t185743, NM(204), SITE(117642), nullptr, uint32_t(0)); });
if (truthy(s2_78877)) {
{
(void)({ const Value t185744 = ink2_78868; set(c2_78870, NM(289), t185744, SITE(117643)); t185744; });
(void)({ const Value t185745 = c2_78870; invoke(t185745, NM(291), SITE(117644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saguaro 90178
Value w12892(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186025[] = {Value(8.0), G.saguaro_2857}; call(G.set4_2852, undefined, t186025, uint32_t(2)); });
}
// function 90642
Value w12911(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79114 = c.fn->held_()[0]; const Value i_79115 = c.fn->held_()[1]; const Value r4_79117 = c.fn->held_()[2];   
return ({ const Value t186170[] = {K2_79114, i_79115, Value((-0.6)), Value((num(get(i_79115, NM(522), SITE(117829))) - 5.0)), Value(Jmod(num(get(i_79115, NM(516), SITE(117830))), 97.0)), made(SHAPE(636), {(less(({ const Value t186171[] = {Value(7.0)}; call(r4_79117, undefined, t186171, uint32_t(1)); }), Value(0.5), 0) ? TX(635) : TX(509))})}; call(G.people2_2883, undefined, t186170, uint32_t(6)); });
}
// oldstation 90680
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79152 = c[0]; Value i_79153 = c[1]; Value T6_79154 = c[2]; 
const Value t186251 = T6_79154; needObject(t186251); Value r4_79155 = get(t186251, NM(61), SITE(117885)); double dir_79156 = (less(({ const Value t186252[] = {Value(1.0)}; call(r4_79155, undefined, t186252, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79157 = ({ const Value t186253[] = {K2_79152, get(T6_79154, NM(481), SITE(117886)), add(get(T6_79154, NM(8), SITE(117887)), Value(1.0)), get(T6_79154, NM(302), SITE(117888)), get(T6_79154, NM(49), SITE(117889)), Value(dir_79156)}; call(G.pen4_2847, undefined, t186253, uint32_t(6)); }); Value mat5_79158 = ({ const Value t186254[] = {K2_79152}; call(G.near5_2845, undefined, t186254, uint32_t(1)); }); Value wall6_79159 = ({ const Value t186255[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_79158, undefined, t186255, uint32_t(1)); }); Value rust2_79160 = ({ const Value t186256[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_79158, undefined, t186256, uint32_t(1)); }); Value dark5_79161 = ({ const Value t186257[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_79158, undefined, t186257, uint32_t(1)); }); const Value t186258 = K2_79152; needObject(t186258); Value c2_79162 = get(t186258, NM(186), SITE(117890));
(void)({ const double t186259 = 1.0; set(c2_79162, NM(290), Value(t186259), SITE(117891)); t186259; });
(void)({ const Value t186260 = P15_79157; ({ const Value t186261[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_79159}; invoke(t186260, NM(488), SITE(117892), t186261, uint32_t(5)); }); });
(void)({ const Value t186262 = P15_79157; ({ const Value t186263[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t186264[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_79158, undefined, t186264, uint32_t(1)); })}; invoke(t186262, NM(487), SITE(117893), t186263, uint32_t(2)); }); });
(void)({ const Value t186265 = P15_79157; ({ const Value t186266[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_79161}; invoke(t186265, NM(488), SITE(117894), t186266, uint32_t(5)); }); });
(void)({ const Value t186267 = P15_79157; ({ const Value t186268[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_79161}; invoke(t186267, NM(488), SITE(117895), t186268, uint32_t(5)); }); });
(void)({ const Value t186269 = P15_79157; ({ const Value t186270[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t186271[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_79158, undefined, t186271, uint32_t(1)); }), Value(1.6)}; invoke(t186269, NM(210), SITE(117896), t186270, uint32_t(3)); }); });
(void)({ const Value t186272 = P15_79157; ({ const Value t186273[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_79161}; invoke(t186272, NM(488), SITE(117897), t186273, uint32_t(5)); }); });
if (less(get(T6_79154, NM(302), SITE(117898)), Value(3.4), 1)) {
{
(void)({ const Value t186274 = P15_79157; ({ const Value t186275[] = {TX(518), Value(6.2), Value(3.35), Value(0.72), ({ const Value t186276 = K2_79152; ({ const Value t186277[] = {G.WHITE11_2840, Value(0.42)}; invoke(t186276, NM(479), SITE(117899), t186277, uint32_t(2)); }); })}; invoke(t186274, NM(39), SITE(117900), t186275, uint32_t(5)); }); });
(void)({ const Value t186278 = P15_79157; ({ const Value t186279[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t186280 = K2_79152; ({ const Value t186281[] = {G.BLACK9_2842, Value(0.35)}; invoke(t186280, NM(479), SITE(117901), t186281, uint32_t(2)); }); }), Value(0.8)}; invoke(t186278, NM(210), SITE(117902), t186279, uint32_t(3)); }); });
}
}
(void)({ const Value t186282 = P15_79157; ({ const Value t186283[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_79160}; invoke(t186282, NM(487), SITE(117903), t186283, uint32_t(2)); }); });
(void)({ const Value t186284 = P15_79157; ({ const Value t186285[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t186286[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79158, undefined, t186286, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_79154, NM(302), SITE(117904))))))}; invoke(t186284, NM(210), SITE(117905), t186285, uint32_t(3)); }); });
for (Walk t186287(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t186287.next();) { const Value t186288 = listOf(t186287.now()); Value a2_79164 = element(t186288, 0.0); Value col_79165 = element(t186288, 1.0);
{
(void)({ const Value t186289 = P15_79157; ({ const Value t186290[] = {Value((num(a2_79164) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t186291[] = {col_79165}; call(mat5_79158, undefined, t186291, uint32_t(1)); })}; invoke(t186289, NM(488), SITE(117906), t186290, uint32_t(5)); }); });
(void)({ const Value t186292 = P15_79157; ({ const Value t186293[] = {Value((num(a2_79164) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t186294[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_79158, undefined, t186294, uint32_t(1)); })}; invoke(t186292, NM(488), SITE(117907), t186293, uint32_t(5)); }); });
(void)({ const Value t186295 = P15_79157; ({ const Value t186296[] = {a2_79164, Value(2.22), Value(0.28), ({ const Value t186297[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_79158, undefined, t186297, uint32_t(1)); }), Value(true)}; invoke(t186295, NM(349), SITE(117908), t186296, uint32_t(5)); }); });
(void)({ const Value t186298 = P15_79157; ({ const Value t186299[] = {listed({listed({listed({add(a2_79164, Value(0.3)), Value(1.3)}), listed({add(a2_79164, Value(0.62)), Value(0.8)}), listed({add(a2_79164, Value(0.5)), Value(0.25)})})}), dark5_79161, Value(1.0)}; invoke(t186298, NM(210), SITE(117909), t186299, uint32_t(3)); }); });
}
}
Value Q6_79163 = ({ const Value t186300[] = {K2_79152, ({ const Value t186301 = P15_79157; ({ const Value t186302[] = {Value((-13.5))}; invoke(t186301, NM(481), SITE(117910), t186302, uint32_t(1)); }); }), ({ const Value t186303 = P15_79157; ({ const Value t186304[] = {Value(0.0)}; invoke(t186303, NM(485), SITE(117911), t186304, uint32_t(1)); }); }), get(T6_79154, NM(302), SITE(117912)), get(T6_79154, NM(49), SITE(117913)), Value(dir_79156)}; call(G.pen4_2847, undefined, t186300, uint32_t(6)); });
(void)({ const Value t186305 = Q6_79163; ({ const Value t186306[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_79160}; invoke(t186305, NM(487), SITE(117914), t186306, uint32_t(2)); }); });
(void)({ const Value t186307 = Q6_79163; ({ const Value t186308[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_79161}; invoke(t186307, NM(487), SITE(117915), t186308, uint32_t(2)); }); });
(void)({ const Value t186309 = Q6_79163; ({ const Value t186310[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186311[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79158, undefined, t186311, uint32_t(1)); })}; invoke(t186309, NM(488), SITE(117916), t186310, uint32_t(5)); }); });
(void)({ const Value t186312 = Q6_79163; ({ const Value t186313[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186314[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79158, undefined, t186314, uint32_t(1)); })}; invoke(t186312, NM(488), SITE(117917), t186313, uint32_t(5)); }); });
(void)({ const Value t186315 = P15_79157; ({ const Value t186316[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t186317[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79158, undefined, t186317, uint32_t(1)); })}; invoke(t186315, NM(488), SITE(117918), t186316, uint32_t(5)); }); });
(void)({ const Value t186318 = P15_79157; ({ const Value t186319[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t186320[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_79158, undefined, t186320, uint32_t(1)); })}; invoke(t186318, NM(487), SITE(117919), t186319, uint32_t(2)); }); });
return undefined;
}
// dino 91436
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79676 = c[0]; Value q2_79677 = c[1]; Value T6_79678 = c[2]; 
Value P15_79679 = ({ const Value t188036[] = {K2_79676, q2_79677, T6_79678}; call(G.straight2_2886, undefined, t188036, uint32_t(3)); }); Value g_79680 = ({ const Value t188037 = T6_79678; ({ const Value t188038[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t188037, NM(204), SITE(119068), t188038, uint32_t(1)); }); }); Value d_79681 = ({ const Value t188039 = T6_79678; ({ const Value t188040[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t188039, NM(204), SITE(119069), t188040, uint32_t(1)); }); });
(void)({ const Value t188041 = T6_79678; ({ const Value t188042[] = {get(T6_79678, NM(7), SITE(119070)), get(T6_79678, NM(8), SITE(119071)), Value(5.0)}; invoke(t188041, NM(239), SITE(119072), t188042, uint32_t(3)); }); });
(void)({ const Value t188043 = P15_79679; ({ const Value t188044[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79681}; invoke(t188043, NM(487), SITE(119073), t188044, uint32_t(2)); }); });
(void)({ const Value t188045 = P15_79679; ({ const Value t188046[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79681}; invoke(t188045, NM(487), SITE(119074), t188046, uint32_t(2)); }); });
(void)({ const Value t188047 = P15_79679; ({ const Value t188048[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79680}; invoke(t188047, NM(487), SITE(119075), t188048, uint32_t(2)); }); });
(void)({ const Value t188049 = P15_79679; ({ const Value t188050[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79680}; invoke(t188049, NM(487), SITE(119076), t188050, uint32_t(2)); }); });
(void)({ const Value t188051 = P15_79679; ({ const Value t188052[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79680}; invoke(t188051, NM(487), SITE(119077), t188052, uint32_t(2)); }); });
(void)({ const Value t188053 = P15_79679; ({ const Value t188054[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t188055 = K2_79676; ({ const Value t188056[] = {G.BLACK9_2842, Value(0.9)}; invoke(t188055, NM(479), SITE(119078), t188056, uint32_t(2)); }); })}; invoke(t188053, NM(349), SITE(119079), t188054, uint32_t(4)); }); });
(void)({ const Value t188057 = P15_79679; ({ const Value t188058[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t188059 = K2_79676; ({ const Value t188060[] = {G.BLACK9_2842, Value(0.4)}; invoke(t188059, NM(479), SITE(119080), t188060, uint32_t(2)); }); }), Value(0.9)}; invoke(t188057, NM(210), SITE(119081), t188058, uint32_t(3)); }); });
(void)({ const Value t188061 = P15_79679; ({ const Value t188062[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79681}; invoke(t188061, NM(488), SITE(119082), t188062, uint32_t(5)); }); });
(void)({ const Value t188063 = P15_79679; ({ const Value t188064[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t188065 = T6_79678; ({ const Value t188066[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t188065, NM(204), SITE(119083), t188066, uint32_t(1)); }); })}; invoke(t188063, NM(488), SITE(119084), t188064, uint32_t(5)); }); });
(void)({ const Value t188067 = P15_79679; ({ const Value t188068[] = {TX(12597), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t188069 = K2_79676; ({ const Value t188070[] = {G.BLACK9_2842, Value(0.8)}; invoke(t188069, NM(479), SITE(119085), t188070, uint32_t(2)); }); })}; invoke(t188067, NM(39), SITE(119086), t188068, uint32_t(5)); }); });
(void)({ const Value t188071 = K2_79676; ({ const Value t188072[] = {add(get(q2_79677, NM(103), SITE(119087)), Value(7.6)), Value((num(get(q2_79677, NM(522), SITE(119088))) - 1.0)), ({ Obj* t188073 = object(3); copyInto(t188073, ({ const Value t188074 = K2_79676; ({ const Value t188075[] = {get(q2_79677, NM(532), SITE(119089))}; invoke(t188074, NM(578), SITE(119090), t188075, uint32_t(1)); }); })); t188073->put(NM(361), TX(1416)); t188073->put(NM(370), Value((-1.0))); Value{t188073}; })}; invoke(t188071, NM(579), SITE(119091), t188072, uint32_t(3)); }); });
return undefined;
}
// function 91503
Value w13003(const Call& c) { (void)c;   const Value a2_79733 = c.fn->held_()[0];  Value e_79734 = c[0]; 
return listed({listed({Value((num(a2_79733) - (std::cos((num(e_79734) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79734) * 0.785)) * 0.6)))}), listed({add(a2_79733, Value((std::cos((num(e_79734) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79734) * 0.785)) * 0.6)))})});
}
// h4 95589
Value f13351(double j_81480, Value q2_81465, Box* e_81471) { Globals& G = *now_; 
return ({ const Value t192278[] = {get(q2_81465, NM(532), SITE(121616)), e_81471->v, Value((j_81480 + 80.0))}; call(G.hash_268, undefined, t192278, uint32_t(3)); });
}
// bulbs 96496
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82039 = c[0]; Value P15_82040 = c[1]; Value a2_82041 = c[2]; Value b_82042 = c[3]; Value d_82043 = c[4]; Value e_82044 = c[5]; Value n3_82045 = c[6]; Value t193680 = c[7]; if (t193680.undef()) t193680 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_82046 = t193680; Value t193681 = c[8]; if (t193681.undef()) t193681 = Value(1.6); Value r4_82047 = t193681; Value t193682 = c[9]; if (t193682.undef()) t193682 = Value(2.4); Value v_82048 = t193682; 
if (less(get(get(K2_82039, NM(207), SITE(122500)), NM(65), SITE(122501)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t193683[] = {K2_82039, P15_82040, Value(function(w13457, "", 2, {n3_82045, a2_82041, d_82043, b_82042, e_82044, v_82048, r4_82047, q2_82046}, 2))}; call(G.alive_2630, undefined, t193683, uint32_t(3)); });
return undefined;
}
// function 96729
Value w13476(const Call& c) { (void)c;     Value u_82192 = c[0]; 
return listed({Value((-num(f13472((58.0 + (num(u_82192) * 92.0)))))), Value((58.0 + (num(u_82192) * 92.0)))});
}
// each 98360
Value w13629(const Call& c) { (void)c;   const Value K2_82922 = c.fn->held_()[0];  Value j_82930 = c[0]; 
return made(SHAPE(2024), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82922, NM(507), SITE(123400))) * 0.7)), j_82930))))))});
}
// ostriches 98381
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82952 = c[0]; Value q2_82953 = c[1]; Value T6_82954 = c[2]; 
if ((less(({ const Value t195438 = T6_82954; ({ const Value t195439[] = {Value(2.0)}; invoke(t195438, NM(61), SITE(123409), t195439, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82952, NM(207), SITE(123410)), NM(502), SITE(123411)), Value(0.3), 1))) {
{
const Value t195443 = listOf(({ Value t195441 = listed({TX(1334), TX(13033), TX(13033)}); Value t195442 = ({ const Value t195440[] = {T6_82954, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3120, undefined, t195440, uint32_t(4)); }); f3004(K2_82952, q2_82953, T6_82954, t195441, t195442, 4.0, 9.0, 190.0, made(SHAPE(282), {Value(1.0)})); })); Value X_82955 = element(t195443, 0.0); Value dir_82956 = element(t195443, 1.0);
if (less(get(get(K2_82952, NM(504), SITE(123412)), NM(729), SITE(123413)), Value(0.2), 0)) {
(void)({ const Value t195444 = K2_82952; ({ const Value t195445[] = {Value((num(X_82955) - (num(dir_82956) * 1.0))), Value(function(w13639, "", 1, {q2_82953, K2_82952}, 2)), get(q2_82953, NM(522), SITE(123414)), dir_82956, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t195444, NM(910), SITE(123415), t195445, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t195447 = listed({TX(1334), TX(13033)}); f3002(K2_82952, q2_82953, T6_82954, t195447, ({ const Value t195446[] = {T6_82954, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3120, undefined, t195446, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// lodge 99108
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83498 = c[0]; Value i_83499 = c[1]; Value T6_83500 = c[2]; 
if (!truthy(({ const Value t196963[] = {K2_83498, i_83499, Value((-44.0)), Value(44.0)}; call(G.wide2_3140, undefined, t196963, uint32_t(4)); }))) {
return undefined;
}
Value P15_83501 = ({ const Value t196964[] = {K2_83498, i_83499, T6_83500}; call(G.at9_3139, undefined, t196964, uint32_t(3)); }); Value th2_83502 = ({ const Value t196965 = T6_83500; ({ const Value t196966[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t196965, NM(484), SITE(124389), t196966, uint32_t(1)); }); }); Value wood5_83503 = ({ const Value t196967 = T6_83500; ({ const Value t196968[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t196967, NM(484), SITE(124390), t196968, uint32_t(1)); }); }); Value n3_83504 = ({ const Value t196969[] = {K2_83498, get(i_83499, NM(516), SITE(124391))}; call(G.lamp4_3103, undefined, t196969, uint32_t(2)); });
for (Walk t196970(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t196970.next();) { Value x_83505 = t196970.now();
{
(void)({ const Value t196971 = P15_83501; ({ const Value t196972[] = {Value((num(x_83505) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83503}; invoke(t196971, NM(488), SITE(124392), t196972, uint32_t(5)); }); });
(void)({ const Value t196973 = P15_83501; ({ const Value t196974[] = {listed({listed({Value((num(x_83505) - 2.5)), Value(0.5)}), listed({Value((num(x_83505) - 2.6)), Value(2.4)}), listed({x_83505, Value(3.7)}), listed({add(x_83505, Value(2.6)), Value(2.4)}), listed({add(x_83505, Value(2.5)), Value(0.5)})}), ({ const Value t196975 = K2_83498; ({ const Value t196976[] = {({ const Value t196977 = K2_83498; ({ const Value t196978[] = {({ const Value t196979 = K2_83498; ({ const Value t196980[] = {({ const Value t196981 = get(K2_83498, NM(207), SITE(124393)); ({ const Value t196982[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t196981, NM(193), SITE(124394), t196982, uint32_t(1)); }); }), get(get(K2_83498, NM(207), SITE(124395)), NM(104), SITE(124396)), Value((0.16 * (1.0 - num(n3_83504))))}; invoke(t196979, NM(480), SITE(124397), t196980, uint32_t(3)); }); }), G.WARM13_3108, Value((0.55 * num(n3_83504)))}; invoke(t196977, NM(480), SITE(124398), t196978, uint32_t(3)); }); })}; invoke(t196975, NM(479), SITE(124399), t196976, uint32_t(1)); }); })}; invoke(t196973, NM(487), SITE(124400), t196974, uint32_t(2)); }); });
(void)({ const Value t196983 = P15_83501; ({ const Value t196984[] = {listed({listed({Value((num(x_83505) - 0.6)), Value(0.5)}), listed({x_83505, Value(2.6)}), listed({add(x_83505, Value(0.6)), Value(0.5)})}), ({ const Value t196985 = T6_83500; ({ const Value t196986[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t196985, NM(484), SITE(124401), t196986, uint32_t(1)); }); })}; invoke(t196983, NM(487), SITE(124402), t196984, uint32_t(2)); }); });
}
}
(void)({ const Value t196987 = P15_83501; ({ const Value t196988[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83503}; invoke(t196987, NM(488), SITE(124403), t196988, uint32_t(5)); }); });
(void)({ const Value t196989 = P15_83501; ({ const Value t196990[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t196991 = K2_83498; ({ const Value t196992[] = {({ const Value t196993 = K2_83498; ({ const Value t196994[] = {({ const Value t196995 = K2_83498; ({ const Value t196996[] = {({ const Value t196997 = get(K2_83498, NM(207), SITE(124404)); ({ const Value t196998[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t196997, NM(193), SITE(124405), t196998, uint32_t(1)); }); }), get(get(K2_83498, NM(207), SITE(124406)), NM(104), SITE(124407)), Value((0.16 * (1.0 - num(n3_83504))))}; invoke(t196995, NM(480), SITE(124408), t196996, uint32_t(3)); }); }), G.WARM13_3108, Value((0.75 * num(n3_83504)))}; invoke(t196993, NM(480), SITE(124409), t196994, uint32_t(3)); }); })}; invoke(t196991, NM(479), SITE(124410), t196992, uint32_t(1)); }); })}; invoke(t196989, NM(488), SITE(124411), t196990, uint32_t(5)); }); });
(void)({ const Value t196999 = P15_83501; ({ const Value t197000[] = {({ const Value t197001 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t197002[] = {Value(function(w13746, "", 1, {}, 2))}; invoke(t197001, NM(16), SITE(124412), t197002, uint32_t(1)); }); }), wood5_83503, Value(Jmax(1.3, (0.24 * num(get(P15_83501, NM(302), SITE(124413))))))}; invoke(t196999, NM(210), SITE(124414), t197000, uint32_t(3)); }); });
(void)({ const Value t197003 = P15_83501; ({ const Value t197004[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83502}; invoke(t197003, NM(487), SITE(124415), t197004, uint32_t(2)); }); });
(void)({ const Value t197005 = P15_83501; ({ const Value t197006[] = {({ const Value t197007 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t197008[] = {Value(function(w13747, "", 1, {}, 2))}; invoke(t197007, NM(16), SITE(124416), t197008, uint32_t(1)); }); }), ({ const Value t197009[] = {K2_83498}; call(G.SKIRT_3136, undefined, t197009, uint32_t(1)); }), Value(0.8)}; invoke(t197005, NM(210), SITE(124417), t197006, uint32_t(3)); }); });
{ double j_83508 = 0.0;
for (; (j_83508 < 4.0); (j_83508 = (j_83508 + 1.0))) {
(void)({ const Value t197011 = K2_83498; ({ const Value t197012[] = {Value(({ double t197013 = (num(get(i_83499, NM(103), SITE(124418))) - 9.0); (t197013 + (j_83508 * 5.0)); })), Value((num(get(i_83499, NM(522), SITE(124419))) - 1.0)), ({ Obj* t197014 = object(5); copyInto(t197014, ({ const Value t197015 = K2_83498; ({ const Value t197016[] = {Value(Jmod(num(({ Value t197017 = get(i_83499, NM(516), SITE(124420)); add(t197017, Value(j_83508)); })), 71.0))}; invoke(t197015, NM(578), SITE(124421), t197016, uint32_t(1)); }); })); t197014->put(NM(361), TX(1323)); t197014->put(NM(818), TX(1387)); t197014->put(NM(297), Value((truthy(double(i32(j_83508) & i32(1.0))) ? 2.0 : 0.0))); t197014->put(NM(597), TX(2173)); Value{t197014}; })}; invoke(t197011, NM(579), SITE(124422), t197012, uint32_t(3)); }); });
} }
(void)({ const Value t197018 = K2_83498; ({ const Value t197019[] = {made(SHAPE(521), {TX(687), add(get(i_83499, NM(103), SITE(124423)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2171), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83499, NM(522), SITE(124424))) - 2.0)), get(get(K2_83498, NM(515), SITE(124425)), NM(42), SITE(124426))}; invoke(t197018, NM(1604), SITE(124427), t197019, uint32_t(3)); }); });
if (less(n3_83504, Value(0.01), 1)) {
for (Walk t197020(listed({Value((-15.0)), Value(15.0)})); t197020.next();) { Value x_83509 = t197020.now();
(void)({ const Value t197021[] = {K2_83498, ({ const Value t197022 = P15_83501; ({ const Value t197023[] = {x_83509}; invoke(t197022, NM(481), SITE(124428), t197023, uint32_t(1)); }); }), ({ const Value t197024 = P15_83501; ({ const Value t197025[] = {Value(2.2)}; invoke(t197024, NM(485), SITE(124429), t197025, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83501, NM(302), SITE(124430))))), G.WARM13_3108, Value((0.5 * num(n3_83504)))}; call(G.glow2_2848, undefined, t197021, uint32_t(6)); });
}
}
(void)({ double t197026 = (num(get(i_83499, NM(103), SITE(124431))) - 18.5); Value t197027 = get(i_83499, NM(522), SITE(124432)); Value t197028 = get(i_83499, NM(516), SITE(124433)); f3001(K2_83498, TX(646), Value(t197026), t197027, Value(9.0), t197028, get(T6_83500, NM(484), SITE(124434)), undefined, undefined); });
return undefined;
}
// function 99118
Value w13746(const Call& c) { (void)c;     Value a2_83506 = c[0]; 
return listed({listed({a2_83506, Value(0.5)}), listed({a2_83506, Value(3.4)})});
}
// sheepfold 99232
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83575 = c[0]; Value i_83576 = c[1]; Value T6_83577 = c[2]; 
if (!truthy(({ const Value t197270[] = {K2_83575, i_83576, Value((-18.0)), Value(18.0)}; call(G.wide2_3140, undefined, t197270, uint32_t(4)); }))) {
return undefined;
}
Value P15_83578 = ({ const Value t197271[] = {K2_83575, i_83576, T6_83577}; call(G.at9_3139, undefined, t197271, uint32_t(3)); }); Value s2_83579 = ({ const Value t197272 = T6_83577; ({ const Value t197273[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t197272, NM(484), SITE(124601), t197273, uint32_t(1)); }); });
(void)({ const Value t197274 = K2_83575; ({ const Value t197275[] = {made(SHAPE(2061), {get(i_83576, NM(103), SITE(124602)), add(get(i_83576, NM(522), SITE(124603)), Value(1.0)), get(i_83576, NM(516), SITE(124604)), get(T6_83577, NM(61), SITE(124605)), TX(1687)}), TX(1687), made(SHAPE(1539), {Value(9.0), Value(16.0)})}; invoke(t197274, NM(1579), SITE(124606), t197275, uint32_t(3)); }); });
Value l_83580 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83581 = 0.0;
for (; (e_83581 <= 22.0); (e_83581 = (e_83581 + 1.0))) {
(void)({ const Value t197277 = l_83580; ({ const Value t197278[] = {listed({Value(((-11.0) + e_83581)), Value((0.95 + (0.14 * num(({ const Value t197279[] = {get(i_83576, NM(516), SITE(124607)), Value(e_83581)}; call(G.hash_268, undefined, t197279, uint32_t(2)); })))))})}; invoke(t197277, NM(2), SITE(124608), t197278, uint32_t(1)); }); });
} }
(void)({ const Value t197280 = l_83580; ({ const Value t197281[] = {listed({Value(11.0), Value(0.0)})}; invoke(t197280, NM(2), SITE(124609), t197281, uint32_t(1)); }); });
(void)({ const Value t197282 = P15_83578; ({ const Value t197283[] = {l_83580, s2_83579}; invoke(t197282, NM(487), SITE(124610), t197283, uint32_t(2)); }); });
(void)({ const Value t197284 = P15_83578; ({ const Value t197285[] = {({ Arr* t197286 = array(2); t197286->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t197286, ({ const Value t197287 = global(NM(122), SITE(124611)); ({ const Value t197288[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13761, "", 2, {}, 2))}; invoke(t197287, NM(123), SITE(124612), t197288, uint32_t(2)); }); })); Value{t197286}; }), ({ const Value t197289[] = {K2_83575}; call(G.SKIRT_3136, undefined, t197289, uint32_t(1)); }), Value(0.7)}; invoke(t197284, NM(210), SITE(124613), t197285, uint32_t(3)); }); });
(void)({ const Value t197290[] = {K2_83575, P15_83578, get(T6_83577, NM(484), SITE(124614)), get(i_83576, NM(516), SITE(124615)), made(SHAPE(2062), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7691, undefined, t197290, uint32_t(5)); });
(void)({ const Value t197291 = K2_83575; ({ const Value t197292[] = {Value((num(get(i_83576, NM(103), SITE(124616))) - 13.0)), get(i_83576, NM(522), SITE(124617)), ({ Obj* t197293 = object(4); copyInto(t197293, ({ const Value t197294 = K2_83575; ({ const Value t197295[] = {Value(Jmod(num(get(i_83576, NM(516), SITE(124618))), 47.0))}; invoke(t197294, NM(578), SITE(124619), t197295, uint32_t(1)); }); })); t197293->put(NM(297), Value(2.0)); t197293->put(NM(597), TX(13084)); t197293->put(NM(84), TX(1392)); Value{t197293}; })}; invoke(t197291, NM(579), SITE(124620), t197292, uint32_t(3)); }); });
(void)({ const Value t197296 = K2_83575; ({ const Value t197297[] = {TX(969), Value((num(get(i_83576, NM(103), SITE(124621))) - 15.0)), get(i_83576, NM(522), SITE(124622)), made(SHAPE(1957), {Value(1.0), TX(13058), Value((num(get(K2_83575, NM(507), SITE(124623))) * 5.0))})}; invoke(t197296, NM(1161), SITE(124624), t197297, uint32_t(4)); }); });
return undefined;
}
// function 99366
Value w13774(const Call& c) { (void)c;   const Value K2_83644 = c.fn->held_()[0]; const Value i_83645 = c.fn->held_()[1];   
{ double j_83659 = 0.0;
for (; (j_83659 < 15.0); (j_83659 = (j_83659 + 1.0))) {
{
double u_83660 = ({ double t197569 = (num(get(K2_83644, NM(507), SITE(124835))) * 0.05); (t197569 + (j_83659 * 1.3)); }); bool w_83661 = (Jmod(j_83659, 3.0) == 0.0); double X_83662 = (({ double t197570 = (num(get(i_83645, NM(103), SITE(124836))) - 19.0); (t197570 + (j_83659 * 2.6)); }) + (w_83661 ? (2.6 * std::sin(u_83660)) : 0.0));
(void)({ const Value t197571 = K2_83644; ({ const Value t197572[] = {Value(X_83662), Value(({ double t197573 = (num(get(i_83645, NM(522), SITE(124837))) - 1.2); (t197573 - (0.4 * Jmod(j_83659, 3.0))); })), ({ Obj* t197574 = object(6); copyInto(t197574, ({ const Value t197575 = K2_83644; ({ const Value t197576[] = {Value(Jmod(num(({ Value t197577 = get(i_83645, NM(516), SITE(124838)); add(t197577, Value(j_83659)); })), 97.0))}; invoke(t197575, NM(578), SITE(124839), t197576, uint32_t(1)); }); })); t197574->put(NM(370), Value(((std::cos(u_83660) > 0.0) ? 1.0 : (-1.0)))); t197574->put(NM(784), (w_83661 ? Value(((2.6 * std::sin(u_83660)) / 0.23)) : ({ 0.0; undefined; }))); t197574->put(NM(152), Value(((Jmod(j_83659, 6.0) == 5.0) ? 0.66 : 1.0))); t197574->put(NM(297), Value(((Jmod(j_83659, 4.0) == 1.0) ? 2.0 : 0.0))); t197574->put(NM(597), TX(2173)); Value{t197574}; })}; invoke(t197571, NM(579), SITE(124840), t197572, uint32_t(3)); }); });
}
} }
return undefined;
}
// pinnacles 99549
Value w13786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83763 = c[0]; Value i_83764 = c[1]; Value T6_83765 = c[2]; 
if (!truthy(({ const Value t197920[] = {K2_83763, i_83764, Value((-200.0)), Value(200.0)}; call(G.wide2_3140, undefined, t197920, uint32_t(4)); }))) {
return undefined;
}
Value P15_83766 = ({ const Value t197921[] = {K2_83763, i_83764, T6_83765}; call(G.at9_3139, undefined, t197921, uint32_t(3)); }); Value rock3_83767 = ({ const Value t197922 = T6_83765; ({ const Value t197923[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197922, NM(484), SITE(125083), t197923, uint32_t(1)); }); }); Value veg_83768 = ({ const Value t197924 = T6_83765; ({ const Value t197925[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197924, NM(484), SITE(125084), t197925, uint32_t(1)); }); });
{ double e_83769 = 0.0;
for (; (e_83769 < 5.0); (e_83769 = (e_83769 + 1.0))) {
{
double x_83770 = ({ double t197929 = ((e_83769 - 2.0) * 62.0); (t197929 + (20.0 * num(({ const Value t197927 = T6_83765; ({ const Value t197928[] = {Value(e_83769)}; invoke(t197927, NM(61), SITE(125085), t197928, uint32_t(1)); }); })))); }); double h4_83771 = (80.0 + (110.0 * num(({ const Value t197930 = T6_83765; ({ const Value t197931[] = {Value((e_83769 + 5.0))}; invoke(t197930, NM(61), SITE(125086), t197931, uint32_t(1)); }); })))); double w_83772 = (22.0 + (14.0 * num(({ const Value t197932 = T6_83765; ({ const Value t197933[] = {Value((e_83769 + 10.0))}; invoke(t197932, NM(61), SITE(125087), t197933, uint32_t(1)); }); }))));
(void)({ const Value t197934 = P15_83766; ({ const Value t197935[] = {listed({listed({Value((x_83770 - (w_83772 * 1.9))), Value((-8.0))}), listed({Value((x_83770 - w_83772)), Value((h4_83771 * 0.34))}), listed({Value((x_83770 - (w_83772 * 0.8))), Value((h4_83771 * 0.7))}), listed({Value((x_83770 - (w_83772 * 0.46))), Value((h4_83771 * 0.93))}), listed({Value((x_83770 + (w_83772 * 0.1))), Value(h4_83771)}), listed({Value((x_83770 + (w_83772 * 0.56))), Value((h4_83771 * 0.9))}), listed({Value((x_83770 + (w_83772 * 0.8))), Value((h4_83771 * 0.62))}), listed({Value((x_83770 + (w_83772 * 1.1))), Value((h4_83771 * 0.3))}), listed({Value((x_83770 + (w_83772 * 2.0))), Value((-8.0))})}), rock3_83767}; invoke(t197934, NM(487), SITE(125088), t197935, uint32_t(2)); }); });
(void)({ const Value t197936 = P15_83766; ({ const Value t197937[] = {listed({listed({Value((x_83770 + (w_83772 * 0.1))), Value(h4_83771)}), listed({Value((x_83770 + (w_83772 * 0.56))), Value((h4_83771 * 0.9))}), listed({Value((x_83770 + (w_83772 * 0.8))), Value((h4_83771 * 0.62))}), listed({Value((x_83770 + (w_83772 * 1.1))), Value((h4_83771 * 0.3))}), listed({Value((x_83770 + (w_83772 * 0.5))), Value((h4_83771 * 0.3))}), listed({Value((x_83770 + (w_83772 * 0.3))), Value((h4_83771 * 0.66))})}), ({ const Value t197938[] = {K2_83763}; call(G.SKIRT_3136, undefined, t197938, uint32_t(1)); }), Value(false)}; invoke(t197936, NM(487), SITE(125089), t197937, uint32_t(3)); }); });
(void)({ const Value t197939 = P15_83766; ({ const Value t197940[] = {({ const Value t197941 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t197942[] = {Value(function(w13787, "", 1, {Value(x_83770), Value(w_83772), Value(h4_83771)}, 2))}; invoke(t197941, NM(16), SITE(125090), t197942, uint32_t(1)); }); }), ({ const Value t197943[] = {K2_83763}; call(G.SKIRT_3136, undefined, t197943, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83766, NM(302), SITE(125091))))))}; invoke(t197939, NM(210), SITE(125092), t197940, uint32_t(3)); }); });
(void)({ const Value t197944 = P15_83766; ({ const Value t197945[] = {listed({listed({Value((x_83770 - (w_83772 * 1.9))), Value((-8.0))}), listed({Value((x_83770 - (w_83772 * 1.1))), Value((h4_83771 * 0.3))}), listed({Value((x_83770 - (w_83772 * 0.3))), Value((h4_83771 * 0.2))}), listed({Value((x_83770 + (w_83772 * 0.4))), Value((h4_83771 * 0.32))}), listed({Value((x_83770 + (w_83772 * 1.1))), Value((h4_83771 * 0.26))}), listed({Value((x_83770 + (w_83772 * 2.0))), Value((-8.0))})}), veg_83768, Value(false)}; invoke(t197944, NM(487), SITE(125093), t197945, uint32_t(3)); }); });
(void)({ const Value t197946 = P15_83766; ({ const Value t197947[] = {listed({listed({Value((x_83770 - (w_83772 * 0.5))), Value((h4_83771 * 0.9))}), listed({Value((x_83770 - (w_83772 * 0.1))), Value((h4_83771 * 1.03))}), listed({Value((x_83770 + (w_83772 * 0.4))), Value((h4_83771 * 0.98))}), listed({Value((x_83770 + (w_83772 * 0.5))), Value((h4_83771 * 0.9))})}), veg_83768, Value(false)}; invoke(t197946, NM(487), SITE(125094), t197947, uint32_t(3)); }); });
}
} }
return undefined;
}
// seals 99665
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83851 = c[0]; Value i_83852 = c[1]; Value T03_83853 = c[2]; 
if (!truthy(({ const Value t198192[] = {K2_83851, i_83852, Value((-40.0)), Value(40.0)}; call(G.wide2_3140, undefined, t198192, uint32_t(4)); }))) {
return undefined;
}
Value T6_83854 = ({ const Value t198193[] = {K2_83851, i_83852, T03_83853, Value((-4.0))}; call(G.shoreline_3151, undefined, t198193, uint32_t(4)); }); Value y_83855 = ({ const Value t198194 = K2_83851; ({ const Value t198195[] = {Value(1.3), get(T6_83854, NM(522), SITE(125242))}; invoke(t198194, NM(524), SITE(125243), t198195, uint32_t(2)); }); }); Value P15_83856 = ({ const Value t198196[] = {K2_83851, get(T6_83854, NM(481), SITE(125244)), y_83855, get(T6_83854, NM(302), SITE(125245)), get(T6_83854, NM(49), SITE(125246))}; call(G.pen4_2847, undefined, t198196, uint32_t(5)); });
(void)({ const Value t198197 = P15_83856; ({ const Value t198198[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t198199 = T6_83854; ({ const Value t198200[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t198199, NM(484), SITE(125247), t198200, uint32_t(1)); }); })}; invoke(t198197, NM(487), SITE(125248), t198198, uint32_t(2)); }); });
{ double j_83857 = 0.0;
for (; (j_83857 < 34.0); (j_83857 = (j_83857 + 1.0))) {
{
double x_83858 = ((-31.0) + (63.0 * num(({ const Value t198202 = T6_83854; ({ const Value t198203[] = {Value((j_83857 + 100.0))}; invoke(t198202, NM(61), SITE(125249), t198203, uint32_t(1)); }); })))); double b_83859 = (0.9 - (1.4 * num(({ const Value t198204 = T6_83854; ({ const Value t198205[] = {Value((j_83857 + 140.0))}; invoke(t198204, NM(61), SITE(125250), t198205, uint32_t(1)); }); })))); double d_83860 = (less(({ const Value t198206 = T6_83854; ({ const Value t198207[] = {Value((j_83857 + 180.0))}; invoke(t198206, NM(61), SITE(125251), t198207, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83861 = (less(({ const Value t198209 = T6_83854; ({ const Value t198210[] = {Value((j_83857 + 220.0))}; invoke(t198209, NM(61), SITE(125253), t198210, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t198208 = (num(get(K2_83851, NM(507), SITE(125252))) * 1.4); (t198208 + j_83857); })))) : 0.16); double k_83862 = (less(({ const Value t198211 = T6_83854; ({ const Value t198212[] = {Value((j_83857 + 260.0))}; invoke(t198211, NM(61), SITE(125254), t198212, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t198213 = P15_83856; ({ const Value t198214[] = {listed({f13799((-1.0), 0.0, x_83858, d_83860, k_83862, b_83859), f13799((-0.8), 0.3, x_83858, d_83860, k_83862, b_83859), f13799((-0.1), 0.5, x_83858, d_83860, k_83862, b_83859), f13799(0.3, (0.42 + (up6_83861 * 0.6)), x_83858, d_83860, k_83862, b_83859), f13799(0.42, (0.55 + up6_83861), x_83858, d_83860, k_83862, b_83859), f13799(0.62, (0.56 + up6_83861), x_83858, d_83860, k_83862, b_83859), f13799(0.8, (0.42 + up6_83861), x_83858, d_83860, k_83862, b_83859), f13799(0.62, (0.3 + (up6_83861 * 0.4)), x_83858, d_83860, k_83862, b_83859), f13799(0.7, 0.0, x_83858, d_83860, k_83862, b_83859)}), ({ const Value t198215 = T6_83854; ({ const Value t198216[] = {({ Value t198217 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t198217, Jmod(j_83857, 3.0)); })}; invoke(t198215, NM(484), SITE(125255), t198216, uint32_t(1)); }); }), Value(less(get(T6_83854, NM(302), SITE(125256)), Value(2.4), 1))}; invoke(t198213, NM(487), SITE(125257), t198214, uint32_t(3)); }); });
}
} }
return undefined;
}
// streetAll 100218
Value w13841(const Call& c) { Globals& G = *now_; (void)c;     Value land2_84017 = c[0]; Value t198629 = c[1]; if (t198629.undef()) t198629 = TX(2); Value own9_84018 = t198629; 
(void)(own9_84018 = ({ const Value t198630 = own9_84018; ({ const Value t198631[] = {TX(67)}; invoke(t198630, NM(20), SITE(125533), t198631, uint32_t(1)); }); }));
for (Walk t198632(({ const Value t198634 = global(NM(50), SITE(125534)); ({ const Value t198635[] = {get(land2_84017, NM(1485), SITE(125535))}; invoke(t198634, NM(71), SITE(125536), t198635, uint32_t(1)); }); })); t198632.next();) { const Value t198633 = listOf(t198632.now()); Value k_84019 = element(t198633, 0.0); Value f3_84020 = element(t198633, 1.0);
{
Value b_84021 = ({ Value t198637; t198637 = ({ const Value t198638 = get(land2_84017, NM(1192), SITE(125537)); if (t198638.none()) goto L198636; element(t198638, k_84019); }); L198636: t198637; }); Value w_84022 = ({ const Value t198643 = ({ Value t198640; t198640 = ({ const Value t198642 = ({ const Value t198641 = b_84021; if (t198641.none()) goto L198639; get(t198641, NM(111), SITE(125538)); }); if (t198642.none()) goto L198639; element(t198642, 0.0); }); L198639: t198640; }); truthy(t198643) ? t198643 : Value(0.0); }); Value heap5_84023 = ({ const Value t198649 = ({ const Value t198646 = ({ const Value t198645 = ({ const Value t198644 = b_84021; !truthy(t198644) ? t198644 : Value(less(w_84022, Value(7.0), 1)); }); !truthy(t198645) ? t198645 : Value(less(w_84022, Value(130.0), 0)); }); !truthy(t198646) ? t198646 : Value(!equal(get(b_84021, NM(81), SITE(125539)), Value((-1.0)))); }); !truthy(t198649) ? t198649 : Value(!truthy(({ const Value t198647 = own9_84018; ({ const Value t198648[] = {k_84019}; invoke(t198647, NM(443), SITE(125540), t198648, uint32_t(1)); }); }))); });
(void)({ Value t198660 = get(land2_84017, NM(1485), SITE(125543)); ({ const Value t198659 = ({ const Value t198650[] = {f3_84020, ({ const Value t198655 = ({ Value t198652; t198652 = ({ const Value t198653 = b_84021; if (t198653.none()) goto L198651; get(t198653, NM(191), SITE(125541)); }); L198651: t198652; }); truthy(t198655) ? t198655 : Value(((num(({ const Value t198654 = w_84022; truthy(t198654) ? t198654 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t198657; t198657 = ({ const Value t198658 = b_84021; if (t198658.none()) goto L198656; get(t198658, NM(677), SITE(125542)); }); L198656: t198657; }))), Value(function(w13842, "", 0, {heap5_84023, land2_84017, k_84019}, 2))}; call(G.onStreet_3162, undefined, t198650, uint32_t(4)); }); put(t198660, k_84019, t198659); t198659; }); });
}
}
return undefined;
}
// S_wood 100795
Value w13907(const Call& c) { (void)c;     Value mat5_84219 = c[0]; 
return ({ const Value t199308[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_84219, undefined, t199308, uint32_t(1)); });
}
// P26 100862
Value w13915(const Call& c) { (void)c;     Value t_84252 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_84252 : ({ const Value t199419[] = {t_84252}; construct(global(NM(274), SITE(125986)), t199419, uint32_t(1)); }));
}
// drybush 101241
Value w13987(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199958[] = {Value(4.0), Value(function(w13988, "", 1, {}, 2))}; call(G.set7_3203, undefined, t199958, uint32_t(2)); });
}
// stilts 102123
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84798 = c[0]; Value i_84799 = c[1]; Value T6_84800 = c[2]; 
const Value t200439 = T6_84800; needObject(t200439); Value r4_84801 = get(t200439, NM(61), SITE(126505)); Value P15_84802 = ({ const Value t200440[] = {K2_84798, get(T6_84800, NM(481), SITE(126506)), add(get(T6_84800, NM(8), SITE(126507)), Value(1.0)), get(T6_84800, NM(302), SITE(126508)), get(T6_84800, NM(49), SITE(126509))}; call(G.pen5_3196, undefined, t200440, uint32_t(5)); }); double n3_84803 = (2.0 + double(i32((num(({ const Value t200441[] = {Value(1.0)}; call(r4_84801, undefined, t200441, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t200442 = 0.9; set(get(K2_84798, NM(186), SITE(126510)), NM(290), Value(t200442), SITE(126511)); t200442; });
double a2_84804 = ((-n3_84803) * 6.0);
(void)({ const Value t200443[] = {K2_84798, P15_84802, Value((a2_84804 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t200444[] = {Value(3.0)}; call(r4_84801, undefined, t200444, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84799, NM(516), SITE(126512)))) & i32(3.0)))), ({ const Value t200445 = T6_84800; ({ const Value t200446[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t200445, NM(484), SITE(126513), t200446, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t200443, uint32_t(6)); });
{ double j_84807 = 0.0;
for (; (j_84807 < n3_84803); (j_84807 = (j_84807 + 1.0))) {
{
double w_84808 = (6.0 + (2.4 * num(({ const Value t200448[] = {Value((10.0 + j_84807))}; call(r4_84801, undefined, t200448, uint32_t(1)); }))));
(void)({ double t200450 = a2_84804; double t200451 = (1.8 + (0.7 * num(({ const Value t200449[] = {Value((14.0 + j_84807))}; call(r4_84801, undefined, t200449, uint32_t(1)); })))); double t200452 = (30.0 + (j_84807 * 20.0)); f3158(K2_84798, P15_84802, t200450, w_84808, t200451, r4_84801, t200452, get(T6_84800, NM(484), SITE(126514)), undefined); });
if ((j_84807 == 1.0)) {
(void)({ const Value t200453[] = {K2_84798, P15_84802, Value(((a2_84804 + w_84808) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t200454[] = {Value(4.0)}; call(r4_84801, undefined, t200454, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84799, NM(516), SITE(126515)))) & i32(1.0)))), ({ const Value t200455 = T6_84800; ({ const Value t200456[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t200455, NM(484), SITE(126516), t200456, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t200453, uint32_t(6)); });
}
(void)(a2_84804 = ({ double t200458 = a2_84804; (t200458 + ((w_84808 + 3.0) + (3.0 * num(({ const Value t200457[] = {Value((18.0 + j_84807))}; call(r4_84801, undefined, t200457, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84800, NM(302), SITE(126517)), Value(2.4), 1)) {
{
{ double e_84809 = 0.0;
for (; (e_84809 < 3.0); (e_84809 = (e_84809 + 1.0))) {
(void)({ const Value t200460 = P15_84802; ({ const Value t200461[] = {listed({listed({Value(((((-n3_84803) * 6.0) + 1.0) + (e_84809 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84803) * 6.0) + 0.5) + (e_84809 * 0.9))), Value(0.5), Value(((((-n3_84803) * 6.0) + 1.1) + (e_84809 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84803) * 6.0) + 1.5) + (e_84809 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84803) * 6.0) + 2.0) + (e_84809 * 0.9))), Value(0.5), Value(((((-n3_84803) * 6.0) + 1.5) + (e_84809 * 0.9))), Value(0.0)})}), ({ const Value t200462 = T6_84800; ({ const Value t200463[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t200462, NM(484), SITE(126518), t200463, uint32_t(1)); }); })}; invoke(t200460, NM(722), SITE(126519), t200461, uint32_t(2)); }); });
} }
(void)({ const Value t200464[] = {K2_84798, P15_84802, Value(a2_84804), Value((a2_84804 + 5.0)), Value(1.9), get(i_84799, NM(516), SITE(126520)), get(T6_84800, NM(484), SITE(126521))}; call(G.washing_3251, undefined, t200464, uint32_t(7)); });
if (less(get(get(K2_84798, NM(504), SITE(126522)), NM(542), SITE(126523)), Value(0.4), 0)) {
(void)({ const Value t200465[] = {K2_84798, Value(((num(get(i_84799, NM(103), SITE(126524))) - (n3_84803 * 6.0)) - 1.5)), Value((num(get(i_84799, NM(522), SITE(126525))) - 1.0)), Value(Jmod(num(get(i_84799, NM(516), SITE(126526))), 91.0)), made(SHAPE(124), {TX(1079), Value(1.0)})}; call(G.farmer_3249, undefined, t200465, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84798, NM(207), SITE(126527)), NM(65), SITE(126528)), Value(0.01), 1)) {
(void)({ const Value t200466[] = {K2_84798, P15_84802, listed({listed({Value((((-n3_84803) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84804 - 6.0)), Value(2.6)})}), G.KEROSENE_3241, Value(1.0), Value(2.4)}; call(G.lampRow_3256, undefined, t200466, uint32_t(6)); });
}
const Value t200467 = K2_84798; needObject(t200467); Value c2_84805 = get(t200467, NM(186), SITE(126529)); Value time_84806 = get(t200467, NM(507), SITE(126530));
if (less(({ const Value t200468[] = {Value(6.0)}; call(r4_84801, undefined, t200468, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84810 = 0.0;
for (; (e_84810 < 5.0); (e_84810 = (e_84810 + 1.0))) {
{
Value u_84811 = f379(time_84806, 0.07, e_84810, Value(5.0), undefined);
(void)({ const Value t200474 = ({ const Value t200470 = K2_84798; ({ const Value t200471[] = {({ const Value t200472 = K2_84798; ({ const Value t200473[] = {get(get(K2_84798, NM(207), SITE(126531)), NM(506), SITE(126532)), get(get(K2_84798, NM(207), SITE(126533)), NM(49), SITE(126534)), Value(0.3)}; invoke(t200472, NM(480), SITE(126535), t200473, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84811))))}; invoke(t200470, NM(479), SITE(126536), t200471, uint32_t(2)); }); }); set(c2_84805, NM(27), t200474, SITE(126537)); t200474; });
(void)({ const Value t200475 = c2_84805; invoke(t200475, NM(119), SITE(126538), nullptr, uint32_t(0)); });
(void)({ const Value t200476 = c2_84805; ({ const Value t200477[] = {({ const Value t200478 = P15_84802; ({ const Value t200479[] = {Value(((((-n3_84803) * 6.0) + 5.0) + (num(u_84811) * 5.0)))}; invoke(t200478, NM(481), SITE(126539), t200479, uint32_t(1)); }); }), ({ const Value t200480 = P15_84802; ({ const Value t200481[] = {Value((5.6 + (num(u_84811) * 7.0)))}; invoke(t200480, NM(485), SITE(126540), t200481, uint32_t(1)); }); }), Value(({ double t200482 = (0.4 + (num(u_84811) * 1.7)); (t200482 * num(get(T6_84800, NM(302), SITE(126541)))); })), Value(0.0), Value(G.TAU41_3185)}; invoke(t200476, NM(275), SITE(126542), t200477, uint32_t(5)); }); });
(void)({ const Value t200483 = c2_84805; invoke(t200483, NM(204), SITE(126543), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// buddha 102192
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84849 = c[0]; Value i_84850 = c[1]; Value T6_84851 = c[2]; 
const Value t200594 = T6_84851; needObject(t200594); Value r4_84852 = get(t200594, NM(61), SITE(126617)); double m3_84853 = (num(get(T6_84851, NM(302), SITE(126618))) * 1.5); Value P15_84854 = ({ const Value t200595[] = {K2_84849, get(T6_84851, NM(481), SITE(126619)), add(get(T6_84851, NM(8), SITE(126620)), Value(2.0)), Value(m3_84853), get(T6_84851, NM(49), SITE(126621))}; call(G.pen5_3196, undefined, t200595, uint32_t(5)); }); Value q2_84855 = ({ const Value t200596 = T6_84851; ({ const Value t200597[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200596, NM(484), SITE(126622), t200597, uint32_t(1)); }); }); const Value t200598 = K2_84849; needObject(t200598); Value c2_84856 = get(t200598, NM(186), SITE(126623));
(void)({ const double t200599 = 0.9; set(c2_84856, NM(290), Value(t200599), SITE(126624)); t200599; });
(void)({ const Value t200600 = P15_84854; ({ const Value t200601[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t200602 = T6_84851; ({ const Value t200603[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t200602, NM(484), SITE(126625), t200603, uint32_t(1)); }); })}; invoke(t200600, NM(488), SITE(126626), t200601, uint32_t(5)); }); });
(void)({ const Value t200604 = P15_84854; ({ const Value t200605[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84855}; invoke(t200604, NM(722), SITE(126627), t200605, uint32_t(2)); }); });
{
Value curls_84857 = ({ const Value t200606 = T6_84851; ({ const Value t200607[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t200606, NM(484), SITE(126628), t200607, uint32_t(1)); }); }); Value dk_84858 = ({ const Value t200608 = K2_84849; ({ const Value t200609[] = {G.BLACK12_3188, Value(0.34)}; invoke(t200608, NM(479), SITE(126629), t200609, uint32_t(2)); }); });
(void)({ const Value t200610 = P15_84854; ({ const Value t200611[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84857}; invoke(t200610, NM(722), SITE(126630), t200611, uint32_t(2)); }); });
for (Walk t200612(listed({Value((-1.0)), Value(1.0)})); t200612.next();) { Value d_84859 = t200612.now();
{
(void)({ const Value t200613 = P15_84854; ({ const Value t200614[] = {listed({listed({Value((num(d_84859) * 2.6)), Value(23.9)}), listed({Value((num(d_84859) * 3.2)), Value(23.4), Value((num(d_84859) * 2.95)), Value(21.2)}), listed({Value((num(d_84859) * 2.6)), Value(20.6), Value((num(d_84859) * 2.45)), Value(21.6)})}), q2_84855}; invoke(t200613, NM(722), SITE(126631), t200614, uint32_t(2)); }); });
if ((m3_84853 > 1.2)) {
(void)({ const Value t200615 = P15_84854; ({ const Value t200616[] = {listed({listed({Value((num(d_84859) * 0.55)), Value(23.1)}), listed({Value((num(d_84859) * 1.15)), Value(22.7), Value((num(d_84859) * 1.8)), Value(23.2)})}), null, dk_84858}; invoke(t200615, NM(722), SITE(126632), t200616, uint32_t(3)); }); });
}
if ((m3_84853 > 1.2)) {
(void)({ const Value t200617 = P15_84854; ({ const Value t200618[] = {listed({listed({Value((num(d_84859) * 0.4)), Value(23.8)}), listed({Value((num(d_84859) * 1.1)), Value(24.4), Value((num(d_84859) * 1.95)), Value(23.8)})}), null, dk_84858}; invoke(t200617, NM(722), SITE(126633), t200618, uint32_t(3)); }); });
}
}
}
if ((m3_84853 > 1.2)) {
{
(void)({ const Value t200619 = P15_84854; ({ const Value t200620[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84858}; invoke(t200619, NM(722), SITE(126634), t200620, uint32_t(3)); }); });
(void)({ const Value t200621 = P15_84854; ({ const Value t200622[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84858, Value(0.8)}; invoke(t200621, NM(210), SITE(126635), t200622, uint32_t(3)); }); });
}
}
}
if ((m3_84853 > 0.7)) {
(void)({ const Value t200623 = P15_84854; ({ const Value t200624[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t200625 = K2_84849; ({ const Value t200626[] = {G.BLACK12_3188, Value(0.28)}; invoke(t200625, NM(479), SITE(126636), t200626, uint32_t(2)); }); }), Value(0.8)}; invoke(t200623, NM(210), SITE(126637), t200624, uint32_t(3)); }); });
}
if (less(get(get(K2_84849, NM(207), SITE(126638)), NM(65), SITE(126639)), Value(0.01), 1)) {
{
(void)({ const Value t200627[] = {K2_84849, ({ const Value t200628 = P15_84854; ({ const Value t200629[] = {Value(0.0)}; invoke(t200628, NM(481), SITE(126640), t200629, uint32_t(1)); }); }), ({ const Value t200630 = P15_84854; ({ const Value t200631[] = {Value(15.0)}; invoke(t200630, NM(485), SITE(126641), t200631, uint32_t(1)); }); }), Value((20.0 * m3_84853)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84849, NM(207), SITE(126642)), NM(65), SITE(126643)))))}; call(G.glow3_3197, undefined, t200627, uint32_t(6)); });
(void)({ const Value t200634 = ({ const Value t200632 = K2_84849; ({ const Value t200633[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84849, NM(207), SITE(126644)), NM(65), SITE(126645)))))}; invoke(t200632, NM(479), SITE(126646), t200633, uint32_t(2)); }); }); set(c2_84856, NM(27), t200634, SITE(126647)); t200634; });
(void)({ const Value t200635 = c2_84856; ({ const Value t200636[] = {({ const Value t200637 = P15_84854; ({ const Value t200638[] = {Value((-6.0))}; invoke(t200637, NM(481), SITE(126648), t200638, uint32_t(1)); }); }), ({ const Value t200639 = P15_84854; ({ const Value t200640[] = {Value(26.0)}; invoke(t200639, NM(485), SITE(126649), t200640, uint32_t(1)); }); }), Value((12.0 * m3_84853)), Value((22.0 * m3_84853))}; invoke(t200635, NM(46), SITE(126650), t200636, uint32_t(4)); }); });
}
}
(void)({ r4_84852; undefined; });
return undefined;
}
// longtails 104395
Value w14146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85875 = c[0]; Value i_85876 = c[1]; Value T6_85877 = c[2]; 
const Value t203628 = T6_85877; needObject(t203628); Value r4_85878 = get(t203628, NM(61), SITE(128639)); const Value t203629 = K2_85875; needObject(t203629); Value c2_85879 = get(t203629, NM(186), SITE(128640)); double n3_85880 = (3.0 + double(i32((num(({ const Value t203630[] = {Value(1.0)}; call(r4_85878, undefined, t203630, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85881 = 0.0;
for (; (j_85881 < n3_85880); (j_85881 = (j_85881 + 1.0))) {
{
Value z_85882 = ({ Value t203632 = get(i_85876, NM(522), SITE(128641)); add(t203632, Value((Jmod(j_85881, 2.0) * 9.0))); }); double m3_85883 = ({ Value t203633 = get(K2_85875, NM(116), SITE(128642)); (num(t203633) / num(add(z_85882, get(K2_85875, NM(517), SITE(128643))))); }); Value P15_85884 = ({ const Value t203634[] = {K2_85875, ({ const Value t203635 = K2_85875; ({ const Value t203636[] = {({ Value t203637 = get(i_85876, NM(103), SITE(128644)); add(t203637, Value(((j_85881 - (n3_85880 / 2.0)) * 12.5))); }), z_85882}; invoke(t203635, NM(523), SITE(128645), t203636, uint32_t(2)); }); }), ({ Value t203641 = ({ const Value t203638 = K2_85875; ({ const Value t203639[] = {Value(0.0), z_85882}; invoke(t203638, NM(524), SITE(128646), t203639, uint32_t(2)); }); }); add(t203641, Value((0.5 * std::sin(({ double t203640 = (num(get(K2_85875, NM(507), SITE(128647))) * 0.9); (t203640 + (j_85881 * 2.0)); }))))); }), Value(m3_85883), get(T6_85877, NM(49), SITE(128648)), Value((less(({ const Value t203642[] = {Value(9.0)}; call(r4_85878, undefined, t203642, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t203634, uint32_t(6)); }); Value q2_85885 = ({ const Value t203643 = T6_85877; ({ const Value t203644[] = {({ Value t203646 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t203646, double(i32((num(({ const Value t203645[] = {Value((10.0 + j_85881))}; call(r4_85878, undefined, t203645, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t203643, NM(484), SITE(128649), t203644, uint32_t(1)); }); });
(void)({ const double t203647 = 0.9; set(c2_85879, NM(290), Value(t203647), SITE(128650)); t203647; });
(void)({ const Value t203648[] = {K2_85875, ({ const Value t203649 = P15_85884; ({ const Value t203650[] = {Value(0.0)}; invoke(t203649, NM(481), SITE(128651), t203650, uint32_t(1)); }); }), ({ const Value t203651 = P15_85884; ({ const Value t203652[] = {Value(0.0)}; invoke(t203651, NM(485), SITE(128652), t203652, uint32_t(1)); }); }), Value((9.0 * m3_85883)), Value((0.7 * m3_85883))}; call(G.mirrorOf_3253, undefined, t203648, uint32_t(5)); });
(void)({ const Value t203653 = P15_85884; ({ const Value t203654[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85885}; invoke(t203653, NM(722), SITE(128653), t203654, uint32_t(2)); }); });
(void)({ const Value t203655 = P15_85884; ({ const Value t203656[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t203657 = T6_85877; ({ const Value t203658[] = {({ Value t203659 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t203659, Jmod(j_85881, 3.0)); })}; invoke(t203657, NM(484), SITE(128654), t203658, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85883)))}; invoke(t203655, NM(210), SITE(128655), t203656, uint32_t(3)); }); });
(void)({ const Value t203660 = P15_85884; ({ const Value t203661[] = {({ const Value t203662 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t203663[] = {Value(function(w14147, "", 1, {}, 2))}; invoke(t203662, NM(16), SITE(128656), t203663, uint32_t(1)); }); }), ({ const Value t203664 = T6_85877; ({ const Value t203665[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203664, NM(484), SITE(128657), t203665, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85883)))}; invoke(t203660, NM(210), SITE(128658), t203661, uint32_t(3)); }); });
(void)({ const Value t203666 = P15_85884; ({ const Value t203667[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t203668 = T6_85877; ({ const Value t203669[] = {({ Value t203671 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t203671, double(i32((num(({ const Value t203670[] = {Value((20.0 + j_85881))}; call(r4_85878, undefined, t203670, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203668, NM(484), SITE(128659), t203669, uint32_t(1)); }); })}; invoke(t203666, NM(722), SITE(128660), t203667, uint32_t(2)); }); });
(void)({ const Value t203672 = P15_85884; ({ const Value t203673[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85877, NM(49), SITE(128661)), Value(1.1)}; invoke(t203672, NM(210), SITE(128662), t203673, uint32_t(3)); }); });
(void)({ const Value t203674 = P15_85884; ({ const Value t203675[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t203676 = T6_85877; ({ const Value t203677[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t203676, NM(484), SITE(128663), t203677, uint32_t(1)); }); })}; invoke(t203674, NM(488), SITE(128664), t203675, uint32_t(5)); }); });
{ double e_85887 = 0.0;
for (; (e_85887 < 3.0); (e_85887 = (e_85887 + 1.0))) {
(void)({ const Value t203679 = P15_85884; ({ const Value t203680[] = {listed({listed({Value((5.8 - (e_85887 * 0.16))), Value((2.9 - (e_85887 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85887 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t203682 = ({ double t203681 = (num(get(K2_85875, NM(507), SITE(128665))) * 2.2); (t203681 + e_85887); }); (t203682 + j_85881); }))))), Value((1.7 - (e_85887 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85887 * 0.2)))}), listed({Value((6.1 - (e_85887 * 0.16))), Value((2.9 - (e_85887 * 0.34)))})}), ({ const Value t203683 = T6_85877; ({ const Value t203684[] = {({ Value t203685 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t203685, e_85887); })}; invoke(t203683, NM(484), SITE(128666), t203684, uint32_t(1)); }); }), Value(false)}; invoke(t203679, NM(722), SITE(128667), t203680, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85875, NM(207), SITE(128668)), NM(65), SITE(128669)), Value(0.01), 1) && (Jmod(j_85881, 2.0) == 0.0))) {
(void)({ const Value t203686[] = {K2_85875, P15_85884, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3273, Value(0.8), Value(1.8)}; call(G.lampRow_3256, undefined, t203686, uint32_t(6)); });
}
}
} }
return undefined;
}
// u 105953
double f14263(double y_86764) { 
return (2.7 - (0.06 * y_86764));
}
// cloth 106562
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87198 = c[0]; Value X_87199 = c[1]; Value z_87200 = c[2]; Value dir_87201 = c[3]; Value l_87202 = c[4]; Value col_87203 = c[5]; Value ink2_87204 = c[6]; 
const Value t207605 = listOf(({ const Value t207604[] = {K2_87198, X_87199, z_87200}; call(G.foot4_3247, undefined, t207604, uint32_t(3)); })); Value x_87205 = element(t207605, 0.0); Value y_87206 = element(t207605, 1.0); Value m3_87207 = element(t207605, 2.0); Value P15_87208 = ({ const Value t207606[] = {K2_87198, x_87205, y_87206, m3_87207, ({ const Value t207607 = ink2_87204; truthy(t207607) ? t207607 : get(K2_87198, NM(190), SITE(130961)); }), dir_87201}; call(G.pen5_3196, undefined, t207606, uint32_t(6)); });
(void)({ const double t207608 = 0.8; set(get(K2_87198, NM(186), SITE(130962)), NM(290), Value(t207608), SITE(130963)); t207608; });
(void)({ const Value t207609 = P15_87208; ({ const Value t207610[] = {l_87202, ({ const Value t207611 = K2_87198; ({ const Value t207612[] = {({ const Value t207613 = K2_87198; ({ const Value t207614[] = {({ const Value t207615 = K2_87198; ({ const Value t207616[] = {z_87200, ({ const Value t207617 = get(K2_87198, NM(207), SITE(130964)); ({ const Value t207618[] = {col_87203}; invoke(t207617, NM(193), SITE(130965), t207618, uint32_t(1)); }); })}; invoke(t207615, NM(372), SITE(130966), t207616, uint32_t(2)); }); }), get(get(K2_87198, NM(207), SITE(130967)), NM(104), SITE(130968)), Value((0.3 * num(get(get(K2_87198, NM(207), SITE(130969)), NM(65), SITE(130970)))))}; invoke(t207613, NM(480), SITE(130971), t207614, uint32_t(3)); }); })}; invoke(t207611, NM(479), SITE(130972), t207612, uint32_t(1)); }); })}; invoke(t207609, NM(487), SITE(130973), t207610, uint32_t(2)); }); });
return P15_87208;
}
// species 107852
Value w14413(const Call& c) { (void)c;     Value r4_87573 = c[0]; 
return (less(r4_87573, Value(0.66), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87573, Value(0.78), 0) ? listed({TX(13190), Value(5.0), Value(11.0)}) : (less(r4_87573, Value(0.92), 0) ? listed({TX(2229), Value(2.0), Value(4.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))));
}
// function 108170
Value w14428(const Call& c) { (void)c;   const Value S44_87597 = c.fn->held_()[0];  Value x_87599 = c[0]; Value e_87600 = c[1]; 
if (less(({ const Value t208326 = S44_87597; ({ const Value t208327[] = {add(Value(80.0), e_87600)}; invoke(t208326, NM(61), SITE(131400), t208327, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t208328 = S44_87597; ({ const Value t208329[] = {x_87599, made(SHAPE(2113), {Value((1.0 + (0.3 * num(e_87600)))), Value((less(({ const Value t208330 = S44_87597; ({ const Value t208331[] = {add(Value(84.0), e_87600)}; invoke(t208330, NM(61), SITE(131401), t208331, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208332 = S44_87597; ({ const Value t208333[] = {add(Value(88.0), e_87600)}; invoke(t208332, NM(61), SITE(131402), t208333, uint32_t(1)); }); }), Value(0.8), 1) ? TX(635) : TX(509)), (less(({ const Value t208334 = S44_87597; ({ const Value t208335[] = {add(Value(92.0), e_87600)}; invoke(t208334, NM(61), SITE(131403), t208335, uint32_t(1)); }); }), Value(0.3), 0) ? TX(783) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87600)}; invoke(t208328, NM(579), SITE(131404), t208329, uint32_t(3)); }); });
}
return undefined;
}
// function 108390
Value w14463(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87702 = c.fn->held_()[0]; const Value w_87703 = c.fn->held_()[1];  Value q2_87704 = c[0]; 
return Value(((equal(get(q2_87704, NM(83), SITE(131625)), TX(587)) && less(get(q2_87704, NM(522), SITE(131626)), Value(90.0), 0)) && ({ double t208705 = std::fabs((num(X_87702) - num(get(q2_87704, NM(103), SITE(131627))))); less(Value(t208705), add(({ const Value t208704 = ({ Value t208703 = G.WIDE7_3389; element(t208703, get(q2_87704, NM(603), SITE(131628))); }); truthy(t208704) ? t208704 : Value(9.0); }), w_87703), 0); })));
}
// in 108709
Value w14518(const Call& c) { (void)c;      
return listed({listed({TX(13297), TX(13298), TX(13299), TX(13300), TX(13301)}), listed({TX(13302), TX(13303), TX(13304), TX(13305)})});
}
// lounger 110937
Value w14659(const Call& c) { (void)c;     Value P15_88728 = c[0]; Value a2_88729 = c[1]; Value col_88730 = c[2]; Value up6_88731 = c[3]; 
(void)({ const Value t211542 = P15_88728; ({ const Value t211543[] = {listed({listed({listed({Value((num(a2_88729) - 0.9)), Value(0.28)}), listed({add(a2_88729, Value(0.3)), Value(0.3)}), listed({add(a2_88729, Value(0.9)), Value((truthy(up6_88731) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88729) - 0.7)), Value(0.0)}), listed({Value((num(a2_88729) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88729, Value(0.3)), Value(0.0)}), listed({add(a2_88729, Value(0.3)), Value(0.3)})})}), col_88730, Value(Jmax(1.1, (0.1 * num(get(P15_88728, NM(302), SITE(133225))))))}; invoke(t211542, NM(210), SITE(133226), t211543, uint32_t(3)); }); });
return undefined;
}
// gator 111312
Value w14699(const Call& c) { (void)c;     Value K2_89028 = c[0]; Value q2_89029 = c[1]; Value T6_89030 = c[2]; 
double n3_89031 = (1.0 + double(i32((num(({ const Value t212374 = T6_89030; ({ const Value t212375[] = {Value(1.0)}; invoke(t212374, NM(61), SITE(133787), t212375, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_89032 = 0.0;
for (; (j_89032 < n3_89031); (j_89032 = (j_89032 + 1.0))) {
(void)({ const Value t212377 = K2_89028; ({ const Value t212378[] = {TX(1453), ({ Value t212379 = get(q2_89029, NM(103), SITE(133788)); add(t212379, Value((j_89032 * 3.6))); }), ({ Value t212380 = get(q2_89029, NM(522), SITE(133789)); add(t212380, Value((0.5 * j_89032))); }), made(SHAPE(2126), {Value((less(({ const Value t212381 = T6_89030; ({ const Value t212382[] = {Value((3.0 + j_89032))}; invoke(t212381, NM(61), SITE(133790), t212382, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t212383 = listed({TX(13424), TX(13425), TX(13426)}); element(t212383, Jmod(j_89032, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t212384 = T6_89030; ({ const Value t212385[] = {Value((6.0 + j_89032))}; invoke(t212384, NM(61), SITE(133791), t212385, uint32_t(1)); }); })))))})}; invoke(t212377, NM(1161), SITE(133792), t212378, uint32_t(4)); }); });
} }
return undefined;
}
// function 112025
Value w14771(const Call& c) { (void)c;   const Value k_89417 = c.fn->held_()[0];  Value q2_89418 = c[0]; 
return Value((truthy(element(q2_89418, k_89417)) ? 1.0 : 0.0));
}
// function 113601
Value w14877(const Call& c) { (void)c;     const Value t215885 = listOf(c[0]); Value x_90187 = element(t215885, 0.0); Value y_90188 = element(t215885, 1.0); 
return f14875(x_90187, y_90188);
}
// function 113897
Value w14908(const Call& c) { (void)c;     Value __90402 = c[0]; Value e_90403 = c[1]; 
return listed({Value(((-2.2) + (num(e_90403) * 0.2))), Value((truthy(double(i32(num(e_90403)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 114294
Value w14949(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90575 = c.fn->held_()[0]; const Value i_90579 = c.fn->held_()[1];  Value n3_90584 = c[0]; 
return (equal(n3_90584, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t216981[] = {sd_90575, Value(2302.0), i_90579}; call(G.hash_268, undefined, t216981, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t216982[] = {sd_90575, add(Value(2300.0), n3_90584), i_90579}; call(G.hash_268, undefined, t216982, uint32_t(3)); }));
}
// function 114659
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_90686 = c[0]; 
return ({ const Value t217175 = ({ const Value t217174 = ({ const Value t217173[] = {e_90686}; call(G.night6_3582, undefined, t217173, uint32_t(1)); }); !truthy(t217174) ? t217174 : Value(less(get(e_90686, NM(560), SITE(136492)), Value(80.0), 1)); }); !truthy(t217175) ? t217175 : Value(less(get(e_90686, NM(560), SITE(136493)), Value(170.0), 0)); });
}
// kept 115892
Value w15082(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3657, NM(111), SITE(136864)), G.sum_3658});
}
// ramp 116559
Value w15159(const Call& c) { (void)c;     Value B14_91425 = c[0]; 
(void)({ const Value t218538 = B14_91425; ({ const Value t218539[] = {({ const Value t218540 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t218541[] = {Value(function(w15160, "", 2, {}, 2))}; invoke(t218540, NM(16), SITE(137216), t218541, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t218538, NM(487), SITE(137217), t218539, uint32_t(2)); }); });
(void)({ const Value t218542 = B14_91425; ({ const Value t218543[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218542, NM(49), SITE(137218), t218543, uint32_t(3)); }); });
(void)({ const Value t218544 = B14_91425; ({ const Value t218545[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218544, NM(49), SITE(137219), t218545, uint32_t(3)); }); });
return undefined;
}
// kid2 116647
Value w15174(const Call& c) { (void)c;     Value E2_91488 = c[0]; Value k_91489 = c[1]; Value x_91490 = c[2]; Value o_91491 = c[3]; 
return ({ const Value t218672 = E2_91488; ({ const Value t218673[] = {k_91489, x_91490, ({ Obj* t218674 = object(5); t218674->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t218675 = E2_91488; ({ const Value t218676[] = {add(k_91489, Value(30.0))}; invoke(t218675, NM(61), SITE(137282), t218676, uint32_t(1)); }); })))))); t218674->put(NM(788), Value(0.0)); t218674->put(NM(786), Value(0.0)); t218674->put(NM(790), Value(0.0)); copyInto(t218674, o_91491); Value{t218674}; })}; invoke(t218672, NM(425), SITE(137283), t218673, uint32_t(3)); }); });
}
// hexa 119550
Value w15322(const Call& c) { (void)c;     Value v_91977 = c[0]; 
return (equal(Value(kindOf(v_91977)), TX(495)) ? ({ const Value t219766 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219767[] = {Value(function(w15323, "", 1, {v_91977}, 2))}; invoke(t219766, NM(16), SITE(138000), t219767, uint32_t(1)); }); }) : v_91977);
}
// quadOf 119617
Value w15327(const Call& c) { (void)c;     Value K2_91995 = c[0]; Value X_91996 = c[1]; 
Value G23_91997 = ({ const Value t219808 = get(K2_91995, NM(515), SITE(138020)); ({ const Value t219809[] = {X_91996}; invoke(t219808, NM(42), SITE(138021), t219809, uint32_t(1)); }); }); Value p_91998 = Value(function(w15328, "p", 2, {K2_91995, X_91996, G23_91997}, 2));
return made(SHAPE(2183), {G23_91997, p_91998, Value(function(w15329, "quad", 5, {K2_91995, p_91998, X_91996, G23_91997}, 2))});
}
// open 120400
Value w15381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92304 = c[0]; Value i_92305 = c[1]; Value B14_92306 = c[2]; Value T6_92307 = c[3]; Value P15_92308 = c[4]; Value mat5_92309 = c[5]; 
const Value t220644 = K2_92304; needObject(t220644); Value L5_92310 = get(t220644, NM(207), SITE(138535)); Value sd_92311 = ({ const Value t220645 = get(i_92305, NM(516), SITE(138536)); truthy(t220645) ? t220645 : Value(1.0); }); bool dome3_92312 = less(({ const Value t220646[] = {sd_92311, Value(8811.0)}; call(G.hash_268, undefined, t220646, uint32_t(2)); }), Value(0.5), 0); Value hull6_92313 = ({ const Value t220647[] = {i_92305, G.HULL3_3822, Value(1.0)}; call(G.pickOf2_3826, undefined, t220647, uint32_t(3)); });
(void)({ const Value t220648 = P15_92308; ({ const Value t220649[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t220650[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_92309, undefined, t220650, uint32_t(1)); })}; invoke(t220648, NM(722), SITE(138537), t220649, uint32_t(2)); }); });
(void)({ const Value t220651 = P15_92308; ({ const Value t220652[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t220651, NM(210), SITE(138538), t220652, uint32_t(3)); }); });
if (dome3_92312) {
{
(void)({ const Value t220653 = get(K2_92304, NM(186), SITE(138539)); invoke(t220653, NM(35), SITE(138540), nullptr, uint32_t(0)); });
(void)({ const Value t220654 = get(K2_92304, NM(186), SITE(138541)); invoke(t220654, NM(119), SITE(138542), nullptr, uint32_t(0)); });
(void)({ const Value t220655 = get(K2_92304, NM(186), SITE(138543)); ({ const Value t220656[] = {({ const Value t220657 = P15_92308; ({ const Value t220658[] = {Value((-30.0))}; invoke(t220657, NM(481), SITE(138544), t220658, uint32_t(1)); }); }), ({ const Value t220659 = P15_92308; ({ const Value t220660[] = {Value(30.0)}; invoke(t220659, NM(485), SITE(138545), t220660, uint32_t(1)); }); }), Value((60.0 * num(get(P15_92308, NM(302), SITE(138546))))), Value(({ Value t220665 = ({ const Value t220661 = P15_92308; ({ const Value t220662[] = {Value(6.5)}; invoke(t220661, NM(485), SITE(138547), t220662, uint32_t(1)); }); }); (num(t220665) - num(({ const Value t220663 = P15_92308; ({ const Value t220664[] = {Value(30.0)}; invoke(t220663, NM(485), SITE(138548), t220664, uint32_t(1)); }); }))); }))}; invoke(t220655, NM(120), SITE(138549), t220656, uint32_t(4)); }); });
(void)({ const Value t220666 = get(K2_92304, NM(186), SITE(138550)); invoke(t220666, NM(121), SITE(138551), nullptr, uint32_t(0)); });
(void)({ const Value t220667 = get(K2_92304, NM(186), SITE(138552)); ({ const Value t220668[] = {Value(0.0), Value(((-5.2) * num(get(P15_92308, NM(302), SITE(138553)))))}; invoke(t220667, NM(187), SITE(138554), t220668, uint32_t(2)); }); });
(void)f3739(K2_92304, P15_92308, Value((-2.4)), Value(4.6), made(SHAPE(603), {mat5_92309, sd_92311, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t220669 = get(K2_92304, NM(186), SITE(138555)); invoke(t220669, NM(40), SITE(138556), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t220670 = P15_92308; ({ const Value t220671[] = {f3745(P15_92308, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t220670, NM(210), SITE(138557), t220671, uint32_t(3)); }); });
(void)f3743(K2_92304, P15_92308, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t220672[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_92309, undefined, t220672, uint32_t(1)); }), undefined);
(void)({ const Value t220673 = P15_92308; ({ const Value t220674[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t220675[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_92309, undefined, t220675, uint32_t(1)); })}; invoke(t220673, NM(488), SITE(138558), t220674, uint32_t(5)); }); });
(void)({ const Value t220676 = P15_92308; ({ const Value t220677[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t220676, NM(210), SITE(138559), t220677, uint32_t(1)); }); });
}
}
(void)({ const Value t220678 = P15_92308; ({ const Value t220679[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t220680[] = {hull6_92313}; call(mat5_92309, undefined, t220680, uint32_t(1)); })}; invoke(t220678, NM(722), SITE(138560), t220679, uint32_t(2)); }); });
for (Walk t220681(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t220681.next();) { Value x_92314 = t220681.now();
(void)({ const Value t220682 = P15_92308; ({ const Value t220683[] = {x_92314, Value(0.0), Value(0.3), Value(((less(x_92314, Value((-9.0)), 1) && less(x_92314, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t220684[] = {({ const Value t220685 = hull6_92313; ({ const Value t220686[] = {Value(function(w15382, "", 1, {}, 2))}; invoke(t220685, NM(16), SITE(138561), t220686, uint32_t(1)); }); })}; call(mat5_92309, undefined, t220684, uint32_t(1)); })}; invoke(t220682, NM(488), SITE(138562), t220683, uint32_t(5)); }); });
}
(void)({ const Value t220687 = P15_92308; ({ const Value t220688[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t220687, NM(210), SITE(138563), t220688, uint32_t(3)); }); });
(void)({ const Value t220689 = P15_92308; ({ const Value t220690[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t220691[] = {get(T6_92307, NM(1089), SITE(138564))}; call(mat5_92309, undefined, t220691, uint32_t(1)); })}; invoke(t220689, NM(488), SITE(138565), t220690, uint32_t(5)); }); });
(void)({ const Value t220692 = P15_92308; ({ const Value t220693[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t220694[] = {get(T6_92307, NM(1089), SITE(138566))}; call(mat5_92309, undefined, t220694, uint32_t(1)); })}; invoke(t220692, NM(488), SITE(138567), t220693, uint32_t(5)); }); });
(void)({ const Value t220695 = T6_92307; ({ const Value t220696[] = {B14_92306}; invoke(t220695, NM(647), SITE(138568), t220696, uint32_t(1)); }); });
(void)({ const Value t220697 = P15_92308; ({ const Value t220698[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220699[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92309, undefined, t220699, uint32_t(1)); })}; invoke(t220697, NM(488), SITE(138569), t220698, uint32_t(5)); }); });
(void)({ const Value t220700 = P15_92308; ({ const Value t220701[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220702[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92309, undefined, t220702, uint32_t(1)); })}; invoke(t220700, NM(488), SITE(138570), t220701, uint32_t(5)); }); });
(void)({ const Value t220703 = P15_92308; ({ const Value t220704[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t220705[] = {get(T6_92307, NM(1089), SITE(138571))}; call(mat5_92309, undefined, t220705, uint32_t(1)); })}; invoke(t220703, NM(722), SITE(138572), t220704, uint32_t(2)); }); });
(void)({ const Value t220706 = P15_92308; ({ const Value t220707[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t220708[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_92309, undefined, t220708, uint32_t(1)); }), Value(2.0)}; invoke(t220706, NM(210), SITE(138573), t220707, uint32_t(3)); }); });
{
Value R6_92316 = ({ Value t220710; t220710 = ({ const Value t220711 = get(T6_92307, NM(779), SITE(138574)); if (t220711.none()) goto L220709; get(t220711, NM(647), SITE(138575)); }); L220709: t220710; }); Value busy3_92317 = ({ const Value t220716 = R6_92316; !truthy(t220716) ? t220716 : ({ const Value t220715 = ({ Value t220713; t220713 = ({ const Value t220714 = get(R6_92316, NM(1094), SITE(138576)); if (t220714.none()) goto L220712; lengthOf(t220714, SITE(138577)); }); L220712: t220713; }); truthy(t220715) ? t220715 : Value(less(get(R6_92316, NM(137), SITE(138578)), Value(0.02), 1)); }); }); Value q2_92318 = (truthy(busy3_92317) ? G.AMBER2_3819 : G.MINT_3820);
for (Walk t220717(listed({Value(0.55), Value(1.75)})); t220717.next();) { Value x_92319 = t220717.now();
{
(void)({ const Value t220718 = P15_92308; ({ const Value t220719[] = {x_92319, Value(3.1), Value(0.13), ({ const Value t220720 = K2_92304; ({ const Value t220721[] = {q2_92318}; invoke(t220720, NM(479), SITE(138579), t220721, uint32_t(1)); }); })}; invoke(t220718, NM(349), SITE(138580), t220719, uint32_t(4)); }); });
(void)({ const Value t220722[] = {K2_92304, ({ const Value t220723 = P15_92308; ({ const Value t220724[] = {x_92319}; invoke(t220723, NM(481), SITE(138581), t220724, uint32_t(1)); }); }), ({ const Value t220725 = P15_92308; ({ const Value t220726[] = {Value(3.1)}; invoke(t220725, NM(485), SITE(138582), t220726, uint32_t(1)); }); }), Value((0.9 * num(get(P15_92308, NM(302), SITE(138583))))), q2_92318, Value((0.2 + (0.4 * num(get(L5_92310, NM(65), SITE(138584))))))}; call(G.glow3_3197, undefined, t220722, uint32_t(6)); });
}
}
}
(void)({ const Value t220727 = P15_92308; ({ const Value t220728[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t220729[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_92309, undefined, t220729, uint32_t(1)); })}; invoke(t220727, NM(488), SITE(138585), t220728, uint32_t(5)); }); });
(void)({ const Value t220730 = P15_92308; ({ const Value t220731[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t220732[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92309, undefined, t220732, uint32_t(1)); })}; invoke(t220730, NM(488), SITE(138586), t220731, uint32_t(5)); }); });
(void)({ const Value t220733[] = {({ Obj* t220734 = object(2); copyInto(t220734, K2_92304); t220734->put(NM(207), ({ const Value t220735[] = {L5_92310, Value(0.55)}; call(G.bright2_3824, undefined, t220735, uint32_t(2)); })); Value{t220734}; }), P15_92308, ({ const Value t220736[] = {i_92305, get(G.NAMES8_3827, NM(137), SITE(138587))}; call(G.pickOf2_3826, undefined, t220736, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t220737[] = {i_92305, listed({G.CYAN_3818, G.AMBER2_3819, G.MINT_3820}), Value(2.0)}; call(G.pickOf2_3826, undefined, t220737, uint32_t(3)); })}; call(G.neonText2_3199, undefined, t220733, uint32_t(7)); });
(void)({ const Value t220738 = P15_92308; ({ const Value t220739[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t220740[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92309, undefined, t220740, uint32_t(1)); })}; invoke(t220738, NM(488), SITE(138588), t220739, uint32_t(5)); }); });
(void)({ const Value t220741 = P15_92308; ({ const Value t220742[] = {TX(13647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t220743 = K2_92304; ({ const Value t220744[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t220743, NM(479), SITE(138589), t220744, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220741, NM(39), SITE(138590), t220742, uint32_t(7)); }); });
(void)({ const Value t220745 = P15_92308; ({ const Value t220746[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t220747[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_92309, undefined, t220747, uint32_t(1)); })}; invoke(t220745, NM(488), SITE(138591), t220746, uint32_t(5)); }); });
for (Walk t220748(listed({Value((-17.5)), Value((-10.8))})); t220748.next();) { Value x_92320 = t220748.now();
(void)({ const Value t220749 = P15_92308; ({ const Value t220750[] = {x_92320, Value(0.0), Value(0.16), Value(5.6), ({ const Value t220751[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92309, undefined, t220751, uint32_t(1)); })}; invoke(t220749, NM(488), SITE(138592), t220750, uint32_t(5)); }); });
}
for (Walk t220752(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13650)})})); t220752.next();) { const Value t220753 = listOf(t220752.now()); Value x_92321 = element(t220753, 0.0); Value q2_92322 = element(t220753, 1.0); Value t_92323 = element(t220753, 2.0);
{
(void)({ const Value t220754 = P15_92308; ({ const Value t220755[] = {listed({listed({Value((num(x_92321) - 0.9)), Value(0.3)}), listed({Value((num(x_92321) - 0.9)), Value(3.6)}), listed({Value((num(x_92321) - 0.9)), Value(4.5), x_92321, Value(4.5)}), listed({add(x_92321, Value(0.9)), Value(4.5), add(x_92321, Value(0.9)), Value(3.6)}), listed({add(x_92321, Value(0.9)), Value(0.3)})}), ({ const Value t220756[] = {q2_92322}; call(mat5_92309, undefined, t220756, uint32_t(1)); })}; invoke(t220754, NM(722), SITE(138593), t220755, uint32_t(2)); }); });
(void)({ const Value t220757 = P15_92308; ({ const Value t220758[] = {listed({listed({listed({Value((num(x_92321) - 0.9)), Value(1.2)}), listed({add(x_92321, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_92321) - 0.9)), Value(3.2)}), listed({add(x_92321, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t220757, NM(210), SITE(138594), t220758, uint32_t(3)); }); });
(void)({ const Value t220759 = P15_92308; ({ const Value t220760[] = {t_92323, x_92321, Value(1.9), Value(0.7), get(T6_92307, NM(190), SITE(138595))}; invoke(t220759, NM(39), SITE(138596), t220760, uint32_t(5)); }); });
}
}
(void)({ const Value t220761 = P15_92308; ({ const Value t220762[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t220763[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92309, undefined, t220763, uint32_t(1)); }), Value(3.0)}; invoke(t220761, NM(210), SITE(138597), t220762, uint32_t(3)); }); });
{ double e_92324 = 0.0;
for (; (e_92324 < 5.0); (e_92324 = (e_92324 + 1.0))) {
(void)({ const Value t220765 = P15_92308; ({ const Value t220766[] = {Value((11.2 + (e_92324 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t220767[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92309, undefined, t220767, uint32_t(1)); })}; invoke(t220765, NM(488), SITE(138598), t220766, uint32_t(5)); }); });
} }
(void)({ const Value t220768 = P15_92308; ({ const Value t220769[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t220768, NM(210), SITE(138599), t220769, uint32_t(3)); }); });
for (Walk t220770(listed({Value(11.6), Value(16.6)})); t220770.next();) { Value x_92325 = t220770.now();
(void)({ const Value t220771 = P15_92308; ({ const Value t220772[] = {x_92325, Value(0.0), Value(0.16), Value(0.5), ({ const Value t220773[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92309, undefined, t220773, uint32_t(1)); })}; invoke(t220771, NM(488), SITE(138600), t220772, uint32_t(5)); }); });
}
(void)({ const Value t220774[] = {K2_92304, P15_92308, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3817, Value(1.0), Value(1.6)}; call(G.lampRow_3256, undefined, t220774, uint32_t(6)); });
return undefined;
}
// laid 121843
Value w15492(const Call& c) { (void)c;     Value f3_92961 = c[0]; 
return Value(function(w15493, "", 6, {f3_92961}, 2));
}
// matsu 122340
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93246 = c[0]; 
double b_93247 = ((num(({ const Value t222909[] = {s2_93246, Value(1.0)}; call(G.hash_268, undefined, t222909, uint32_t(2)); })) - 0.5) * 0.5); Value m3_93249 = Value(array()); Value bark2_93250 = Value(array());
{ double i_93254 = 0.0;
for (; (i_93254 <= 8.0); (i_93254 = (i_93254 + 1.0))) {
(void)({ const Value t222911 = bark2_93250; ({ const Value t222912[] = {listed({Value(({ double t222913 = f15556(((i_93254 / 8.0) * 0.86), b_93247, s2_93246); (t222913 - (0.03 * (1.0 - (i_93254 / 11.0)))); })), Value(((i_93254 / 8.0) * 0.86))})}; invoke(t222911, NM(2), SITE(139822), t222912, uint32_t(1)); }); });
} }
{ double i_93255 = 8.0;
for (; (i_93255 >= 0.0); (i_93255 = (i_93255 - 1.0))) {
(void)({ const Value t222915 = bark2_93250; ({ const Value t222916[] = {listed({Value(({ double t222917 = f15556(((i_93255 / 8.0) * 0.86), b_93247, s2_93246); (t222917 + (0.03 * (1.0 - (i_93255 / 11.0)))); })), Value(((i_93255 / 8.0) * 0.86))})}; invoke(t222915, NM(2), SITE(139823), t222916, uint32_t(1)); }); });
} }
(void)({ const Value t222918 = m3_93249; ({ const Value t222919[] = {bark2_93250}; invoke(t222918, NM(2), SITE(139824), t222919, uint32_t(1)); }); });
double n3_93251 = 6.0;
{ double i_93256 = 0.0;
for (; (i_93256 < n3_93251); (i_93256 = (i_93256 + 1.0))) {
{
double u_93257 = (0.4 + ((0.56 * i_93256) / (n3_93251 - 1.0))); double d_93258 = (truthy(double(i32(i_93256) & i32(1.0))) ? 1.0 : (-1.0)); double w_93259 = ((0.27 * (1.15 - u_93257)) + 0.1); double x_93260 = ({ double t222921 = f15556((u_93257 * 0.86), b_93247, s2_93246); (t222921 + (((d_93258 * w_93259) * 0.72) * ((i_93256 == (n3_93251 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t222922 = m3_93249; ({ const Value t222923[] = {({ const Value t222924[] = {Value(f15556((u_93257 * 0.8), b_93247, s2_93246)), Value((u_93257 * 0.8)), Value(x_93260), Value((u_93257 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3206, undefined, t222924, uint32_t(6)); }), ({ const Value t222925[] = {Value(({ double t222926 = (num(s2_93246) * 11.0); (t222926 + i_93256); })), Value(x_93260), Value((u_93257 * 0.97)), Value(w_93259), Value((0.05 + (0.016 * num(({ const Value t222927[] = {s2_93246, Value(i_93256)}; call(G.hash_268, undefined, t222927, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3209, undefined, t222925, uint32_t(7)); }), ({ const Value t222928[] = {Value(({ double t222929 = (num(s2_93246) * 5.0); (t222929 + i_93256); })), Value((x_93260 + ((d_93258 * w_93259) * 0.2))), Value(((u_93257 * 0.97) + 0.035)), Value((w_93259 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3209, undefined, t222928, uint32_t(7)); })}; invoke(t222922, NM(2), SITE(139825), t222923, uint32_t(3)); }); });
}
} }
Value g_93252 = ({ const Value t222930[] = {m3_93249}; call(G.many3_3205, undefined, t222930, uint32_t(1)); });
(void)({ const Value t222931 = bark2_93250; set(g_93252, NM(52), t222931, SITE(139826)); t222931; });
(void)({ const double t222932 = 20.0; set(g_93252, NM(56), Value(t222932), SITE(139827)); t222932; });
(void)({ const Value t222933 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15556(0.3, b_93247, s2_93246) - 0.02)), Value(0.3)}), listed({Value((f15556(0.4, b_93247, s2_93246) - 0.34)), Value(0.42)}), listed({Value((f15556(0.6, b_93247, s2_93246) - 0.1)), Value(0.56)}), listed({Value((f15556(0.6, b_93247, s2_93246) - 0.26)), Value(0.68)}), listed({Value((f15556(0.8, b_93247, s2_93246) - 0.2)), Value(0.88)}), listed({Value(f15556(0.86, b_93247, s2_93246)), Value(1.0)}), listed({Value((f15556(0.8, b_93247, s2_93246) + 0.22)), Value(0.86)}), listed({Value((f15556(0.7, b_93247, s2_93246) + 0.06)), Value(0.72)}), listed({Value((f15556(0.6, b_93247, s2_93246) + 0.32)), Value(0.6)}), listed({Value((f15556(0.4, b_93247, s2_93246) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_93252, NM(57), t222933, SITE(139828)); t222933; });
return g_93252;
}
// shape8 122456
Value w15569(const Call& c) { (void)c;     Value k_93350 = c[0]; Value f3_93351 = c[1]; Value t223050 = c[2]; if (t223050.undef()) t223050 = Value(6.0); Value n3_93352 = t223050; 
return Value(function(w15570, "", 3, {n3_93352, f3_93351}, 2));
}
// brackets 124252
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93743 = c[0]; Value P15_93744 = c[1]; Value x_93745 = c[2]; Value w_93746 = c[3]; Value y_93747 = c[4]; Value h4_93748 = c[5]; Value red_93749 = c[6]; 
Value f3_93750 = ({ const Value t223664[] = {K2_93743}; call(G.near6_3193, undefined, t223664, uint32_t(1)); });
(void)({ const Value t223665 = P15_93744; ({ const Value t223666[] = {Value(((num(x_93745) - (num(w_93746) / 2.0)) - 0.5)), y_93747, add(w_93746, Value(1.0)), h4_93748, ({ const Value t223667[] = {(truthy(red_93749) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93750, undefined, t223667, uint32_t(1)); })}; invoke(t223665, NM(488), SITE(140146), t223666, uint32_t(5)); }); });
if (less(get(P15_93744, NM(302), SITE(140147)), Value(3.0), 0)) {
return undefined;
}
Value l_93751 = Value(array()); double n3_93752 = Jmax(4.0, Jround((num(w_93746) / 1.6)));
{ double e_93753 = 0.0;
for (; (e_93753 <= n3_93752); (e_93753 = (e_93753 + 1.0))) {
{
double a2_93754 = ({ double t223670 = ((num(x_93745) - (num(w_93746) / 2.0)) - 0.3); (t223670 + (({ double t223669 = e_93753; (t223669 * num(add(w_93746, Value(0.6)))); }) / n3_93752)); });
(void)({ const Value t223671 = l_93751; ({ const Value t223672[] = {listed({listed({Value((a2_93754 - 0.34)), add(y_93747, h4_93748)}), listed({Value((a2_93754 - 0.34)), add(y_93747, Value((num(h4_93748) * 0.5)))}), listed({Value(a2_93754), add(y_93747, Value((num(h4_93748) * 0.1)))}), listed({Value((a2_93754 + 0.34)), add(y_93747, Value((num(h4_93748) * 0.5)))}), listed({Value((a2_93754 + 0.34)), add(y_93747, h4_93748)})})}; invoke(t223671, NM(2), SITE(140148), t223672, uint32_t(1)); }); });
}
} }
(void)({ const Value t223673 = P15_93744; ({ const Value t223674[] = {l_93751, ({ const Value t223675[] = {(truthy(red_93749) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93750, undefined, t223675, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93744, NM(302), SITE(140149))))))}; invoke(t223673, NM(210), SITE(140150), t223674, uint32_t(3)); }); });
return undefined;
}
// trees 124534
Value w15664(const Call& c) { (void)c;     Value K2_93814 = c[0]; Value P15_93815 = c[1]; Value l_93816 = c[2]; Value seed2_93817 = c[3]; 
return ({ const Value t223789 = l_93816; ({ const Value t223790[] = {Value(function(w15665, "", 2, {K2_93814, P15_93815, seed2_93817}, 2))}; invoke(t223789, NM(21), SITE(140208), t223790, uint32_t(1)); }); });
}
// function 126602
Value w15804(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94788 = c.fn->held_()[0]; const Value q2_94789 = c.fn->held_()[1]; const Value T6_94790 = c.fn->held_()[2];  Value X_94791 = c[0]; Value d_94792 = c[1]; Value u_94793 = c[2]; 
(void)({ const Value t226537 = K2_94788; ({ const Value t226538[] = {X_94791, get(q2_94789, NM(522), SITE(141639)), ({ Obj* t226539 = object(9); copyInto(t226539, ({ const Value t226540 = K2_94788; ({ const Value t226541[] = {get(q2_94789, NM(532), SITE(141640))}; invoke(t226540, NM(578), SITE(141641), t226541, uint32_t(1)); }); })); t226539->put(NM(152), Value(0.84)); t226539->put(NM(361), TX(637)); t226539->put(NM(784), ({ const Value t226542[] = {u_94793}; call(G.step3_4078, undefined, t226542, uint32_t(1)); })); t226539->put(NM(370), d_94792); t226539->put(NM(283), TX(13744)); t226539->put(NM(297), Value(2.0)); t226539->put(NM(597), TX(13745)); t226539->put(NM(588), ({ Value t226543 = listed({TX(13746), TX(13747), TX(13748)}); element(t226543, double(i32(Jmod(num(get(q2_94789, NM(532), SITE(141642))), 3.0)) | i32(0.0))); })); Value{t226539}; })}; invoke(t226537, NM(579), SITE(141643), t226538, uint32_t(3)); }); });
Value P15_94794 = ({ const Value t226544[] = {K2_94788, ({ const Value t226545 = K2_94788; ({ const Value t226546[] = {X_94791, get(q2_94789, NM(522), SITE(141644))}; invoke(t226545, NM(523), SITE(141645), t226546, uint32_t(2)); }); }), ({ const Value t226547 = K2_94788; ({ const Value t226548[] = {({ const Value t226549 = get(K2_94788, NM(515), SITE(141646)); ({ const Value t226550[] = {X_94791}; invoke(t226549, NM(42), SITE(141647), t226550, uint32_t(1)); }); }), get(q2_94789, NM(522), SITE(141648))}; invoke(t226547, NM(524), SITE(141649), t226548, uint32_t(2)); }); }), get(T6_94790, NM(302), SITE(141650)), get(T6_94790, NM(190), SITE(141651)), d_94792}; call(G.pen6_3917, undefined, t226544, uint32_t(6)); }); Value f3_94795 = ({ const Value t226551[] = {K2_94788}; call(G.near6_3193, undefined, t226551, uint32_t(1)); });
(void)({ const Value t226552 = P15_94794; ({ const Value t226553[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t226554[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94795, undefined, t226554, uint32_t(1)); })}; invoke(t226552, NM(488), SITE(141652), t226553, uint32_t(5)); }); });
(void)({ const Value t226555 = P15_94794; ({ const Value t226556[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t226557[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94795, undefined, t226557, uint32_t(1)); }), Value(1.0)}; invoke(t226555, NM(210), SITE(141653), t226556, uint32_t(3)); }); });
(void)({ const Value t226558 = P15_94794; ({ const Value t226559[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t226560[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94795, undefined, t226560, uint32_t(1)); }), Value(false)}; invoke(t226558, NM(349), SITE(141654), t226559, uint32_t(5)); }); });
(void)({ const Value t226561 = P15_94794; ({ const Value t226562[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t226563[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94795, undefined, t226563, uint32_t(1)); }), Value(false)}; invoke(t226561, NM(349), SITE(141655), t226562, uint32_t(5)); }); });
return undefined;
}
// fieldshrine 126725
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94874 = c[0]; Value q2_94875 = c[1]; Value T6_94876 = c[2]; 
Value P15_94877 = ({ const Value t226837[] = {K2_94874, T6_94876}; call(G.at11_4073, undefined, t226837, uint32_t(2)); }); Value f3_94878 = ({ const Value t226838[] = {K2_94874}; call(G.near6_3193, undefined, t226838, uint32_t(1)); });
(void)({ const Value t226839[] = {K2_94874, P15_94877, Value((-1.6)), Value(8.0), TX(2446), ({ const Value t226840[] = {get(q2_94875, NM(532), SITE(141806)), Value(6.0)}; call(G.mod2_3980, undefined, t226840, uint32_t(2)); })}; call(G.grow2_3967, undefined, t226839, uint32_t(6)); });
(void)({ const Value t226841[] = {K2_94874, P15_94877, Value(2.4), Value(6.0), TX(2389), ({ const Value t226842[] = {add(get(q2_94875, NM(532), SITE(141807)), Value(1.0)), Value(6.0)}; call(G.mod2_3980, undefined, t226842, uint32_t(2)); })}; call(G.grow2_3967, undefined, t226841, uint32_t(6)); });
(void)({ const Value t226843[] = {K2_94874, P15_94877, Value((-0.6)), Value(2.4), G.VERM_3911, Value(object())}; call(G.torii_3937, undefined, t226843, uint32_t(6)); });
(void)({ const Value t226844 = P15_94877; ({ const Value t226845[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226846[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94878, undefined, t226846, uint32_t(1)); })}; invoke(t226844, NM(488), SITE(141808), t226845, uint32_t(5)); }); });
(void)({ const Value t226847 = P15_94877; ({ const Value t226848[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226849[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94878, undefined, t226849, uint32_t(1)); })}; invoke(t226847, NM(488), SITE(141809), t226848, uint32_t(5)); }); });
(void)({ const Value t226850 = P15_94877; ({ const Value t226851[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226852[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94878, undefined, t226852, uint32_t(1)); })}; invoke(t226850, NM(487), SITE(141810), t226851, uint32_t(2)); }); });
return undefined;
}
// teapickers 127312
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95316 = c[0]; Value q2_95317 = c[1]; Value T6_95318 = c[2]; 
double n3_95319 = (3.0 + double(i32((num(({ const Value t228145 = T6_95318; ({ const Value t228146[] = {Value(1.0)}; invoke(t228145, NM(61), SITE(142565), t228146, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95320 = ({ const Value t228147[] = {K2_95316, T6_95318}; call(G.at11_4073, undefined, t228147, uint32_t(2)); }); Value f3_95321 = ({ const Value t228148[] = {K2_95316}; call(G.near6_3193, undefined, t228148, uint32_t(1)); });
{ double j_95322 = 0.0;
for (; (j_95322 < n3_95319); (j_95322 = (j_95322 + 1.0))) {
{
double a2_95323 = ((j_95322 - (n3_95319 / 2.0)) * 1.8);
(void)({ const Value t228150 = K2_95316; ({ const Value t228151[] = {add(get(q2_95317, NM(103), SITE(142566)), Value(a2_95323)), get(q2_95317, NM(522), SITE(142567)), ({ Obj* t228152 = object(8); copyInto(t228152, ({ const Value t228153 = K2_95316; ({ const Value t228154[] = {({ Value t228155 = get(q2_95317, NM(532), SITE(142568)); add(t228155, Value(j_95322)); })}; invoke(t228153, NM(578), SITE(142569), t228154, uint32_t(1)); }); })); t228152->put(NM(588), TX(13750)); t228152->put(NM(258), TX(13750)); t228152->put(NM(297), Value(2.0)); t228152->put(NM(597), TX(12896)); t228152->put(NM(361), TX(1079)); t228152->put(NM(507), Value(({ double t228156 = (num(get(K2_95316, NM(507), SITE(142570))) * 0.5); (t228156 + j_95322); }))); t228152->put(NM(370), Value((truthy(double(i32(j_95322) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t228152}; })}; invoke(t228150, NM(579), SITE(142571), t228151, uint32_t(3)); }); });
(void)({ const Value t228157 = P15_95320; ({ const Value t228158[] = {listed({listed({listed({Value((a2_95323 - 0.16)), Value(1.3)}), listed({Value((a2_95323 + 0.16)), Value(1.0)})})}), ({ const Value t228159[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_95321, undefined, t228159, uint32_t(1)); }), Value(1.4)}; invoke(t228157, NM(210), SITE(142572), t228158, uint32_t(3)); }); });
(void)({ const Value t228160 = P15_95320; ({ const Value t228161[] = {listed({listed({Value((a2_95323 + (truthy(double(i32(j_95322) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_95323 + (truthy(double(i32(j_95322) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_95323 + (truthy(double(i32(j_95322) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_95323 + (truthy(double(i32(j_95322) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t228162[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_95321, undefined, t228162, uint32_t(1)); })}; invoke(t228160, NM(487), SITE(142573), t228161, uint32_t(2)); }); });
}
} }
return undefined;
}
// lavender 127324
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95327 = c[0]; Value q2_95328 = c[1]; Value T6_95329 = c[2]; 
(void)({ const Value t228167[] = {K2_95327, q2_95328, T6_95329, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t228172 = ({ const Value t228168[] = {({ const Value t228169[] = {K2_95327}; call(G.dayOf2_3914, undefined, t228169, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t228168, uint32_t(3)); }); (num(t228172) * (1.0 - num(({ const Value t228170[] = {({ const Value t228171[] = {K2_95327}; call(G.dayOf2_3914, undefined, t228171, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t228170, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4094, undefined, t228167, uint32_t(6)); });
return undefined;
}
// shovellers 127390
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95384 = c[0]; Value q2_95385 = c[1]; Value T6_95386 = c[2]; 
Value P15_95387 = ({ const Value t228321[] = {K2_95384, T6_95386}; call(G.at11_4073, undefined, t228321, uint32_t(2)); }); Value w_95388 = ({ const Value t228322 = K2_95384; ({ const Value t228323[] = {({ const Value t228324 = K2_95384; ({ const Value t228325[] = {({ const Value t228326 = get(K2_95384, NM(207), SITE(142664)); ({ const Value t228327[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228326, NM(193), SITE(142665), t228327, uint32_t(1)); }); }), get(get(K2_95384, NM(207), SITE(142666)), NM(104), SITE(142667)), Value(0.1)}; invoke(t228324, NM(480), SITE(142668), t228325, uint32_t(3)); }); })}; invoke(t228322, NM(479), SITE(142669), t228323, uint32_t(1)); }); }); Value f3_95389 = ({ const Value t228328[] = {K2_95384}; call(G.near6_3193, undefined, t228328, uint32_t(1)); });
(void)({ const Value t228329 = P15_95387; ({ const Value t228330[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_95388}; invoke(t228329, NM(722), SITE(142670), t228330, uint32_t(2)); }); });
{ double j_95390 = 0.0;
for (; (j_95390 < 2.0); (j_95390 = (j_95390 + 1.0))) {
{
(void)({ const Value t228332 = K2_95384; ({ const Value t228333[] = {({ Value t228334 = get(q2_95385, NM(103), SITE(142671)); add(t228334, Value((j_95390 * (-1.8)))); }), get(q2_95385, NM(522), SITE(142672)), ({ Obj* t228335 = object(6); copyInto(t228335, ({ const Value t228336 = K2_95384; ({ const Value t228337[] = {({ Value t228338 = get(q2_95385, NM(532), SITE(142673)); add(t228338, Value(j_95390)); })}; invoke(t228336, NM(578), SITE(142674), t228337, uint32_t(1)); }); })); t228335->put(NM(361), TX(1079)); t228335->put(NM(507), Value(({ double t228339 = (num(get(K2_95384, NM(507), SITE(142675))) * 0.5); (t228339 + (j_95390 * 1.6)); }))); t228335->put(NM(370), Value(1.0)); t228335->put(NM(297), Value(3.0)); t228335->put(NM(597), ({ Value t228340 = listed({TX(13750), TX(13812)}); element(t228340, j_95390); })); Value{t228335}; })}; invoke(t228332, NM(579), SITE(142676), t228333, uint32_t(3)); }); });
(void)({ const Value t228341 = P15_95387; ({ const Value t228342[] = {listed({listed({listed({Value(((j_95390 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_95390 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t228343[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95389, undefined, t228343, uint32_t(1)); }), Value(1.3)}; invoke(t228341, NM(210), SITE(142677), t228342, uint32_t(3)); }); });
(void)({ const Value t228344 = P15_95387; ({ const Value t228345[] = {Value(((j_95390 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t228346[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95389, undefined, t228346, uint32_t(1)); })}; invoke(t228344, NM(488), SITE(142678), t228345, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 128474
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value e_95678 = c[0]; 
return ({ const Value t228813 = ({ const Value t228811[] = {e_95678}; call(G.white_4120, undefined, t228811, uint32_t(1)); }); !truthy(t228813) ? t228813 : ({ const Value t228812[] = {e_95678}; call(G.day16_4116, undefined, t228812, uint32_t(1)); }); });
}
// lerp32 130249
Value w16101(const Call& c) { (void)c;     Value a2_96236 = c[0]; Value b_96237 = c[1]; Value t_96238 = c[2]; 
return listed({({ Value t229887 = element(a2_96236, 0.0); add(t229887, Value((({ Value t229886 = element(b_96237, 0.0); (num(t229886) - num(element(a2_96236, 0.0))); }) * num(t_96238)))); }), ({ Value t229889 = element(a2_96236, 1.0); add(t229889, Value((({ Value t229888 = element(b_96237, 1.0); (num(t229888) - num(element(a2_96236, 1.0))); }) * num(t_96238)))); }), ({ Value t229891 = element(a2_96236, 2.0); add(t229891, Value((({ Value t229890 = element(b_96237, 2.0); (num(t229890) - num(element(a2_96236, 2.0))); }) * num(t_96238)))); })});
}
// lead 131269
Value f16161(Value x_96640, Value W9_96630) { Globals& G = *now_; 
return ({ const Value t230494[] = {Value(6.8), Value(9.2), Value(({ double t230496 = (num(x_96640) - num(get(W9_96630, NM(6), SITE(144031)))); (t230496 / ({ Value t230495 = get(W9_96630, NM(390), SITE(144032)); (num(t230495) - num(get(W9_96630, NM(6), SITE(144033)))); })); }))}; call(G.mix3_265, undefined, t230494, uint32_t(3)); });
}
// function 131394
Value w16172(const Call& c) { (void)c;   const Value T6_96692 = c.fn->held_()[0]; const double m3_96698 = num(c.fn->held_()[1]); const double O2_96699 = num(c.fn->held_()[2]);  Value x_96704 = c[0]; 
return ({ const Value t230543 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230544[] = {Value(function(w16173, "", 1, {T6_96692, Value(m3_96698), x_96704, Value(O2_96699)}, 2))}; invoke(t230543, NM(16), SITE(144050), t230544, uint32_t(1)); }); });
}
// sh4 131928
Value f16230(Value c3_97042, double k_97043) { 
return ({ const Value t231038 = c3_97042; ({ const Value t231039[] = {Value(function(w16231, "", 1, {Value(k_97043)}, 2))}; invoke(t231038, NM(16), SITE(144372), t231039, uint32_t(1)); }); });
}
// function 134543
Value w16412(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98188 = c.fn->held_()[0]; const Value K2_98180 = c.fn->held_()[1]; const Value wallc_98184 = c.fn->held_()[2];  Value x_98197 = c[0]; Value i_98198 = c[1]; Value h4_98199 = c[2]; 
if (less(x_98197, end2_98188, 1)) {
return undefined;
}
for (Walk t233748(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233748.next();) { const Value t233749 = listOf(t233748.now()); Value d0_98200 = element(t233749, 0.0); Value d1_98201 = element(t233749, 1.0);
{
Value y_98202 = get(get(K2_98180, NM(1903), SITE(145700)), NM(491), SITE(145701));
(void)({ const Value t233750 = K2_98180; ({ const Value t233751[] = {x_98197, add(x_98197, Value(8.0)), d0_98200, d1_98201, y_98202, y_98202, ({ const Value t233752[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4389, undefined, t233752, uint32_t(2)); })}; invoke(t233750, NM(675), SITE(145702), t233751, uint32_t(7)); }); });
(void)({ const Value t233753 = K2_98180; ({ const Value t233754[] = {Value((num(x_98197) - 0.2)), add(x_98197, Value(0.2)), d0_98200, d1_98201, Value((num(y_98202) - 0.3)), Value((num(y_98202) - 0.3)), ({ const Value t233755[] = {wallc_98184, Value(0.5)}; call(G.dim10_4389, undefined, t233755, uint32_t(2)); })}; invoke(t233753, NM(675), SITE(145703), t233754, uint32_t(7)); }); });
}
}
(void)({ const Value t233756 = K2_98180; ({ const Value t233757[] = {Value((num(x_98197) - 0.2)), add(x_98197, Value(0.2)), Value((num(get(get(K2_98180, NM(1903), SITE(145704)), NM(491), SITE(145705))) - 0.3)), get(get(K2_98180, NM(1903), SITE(145706)), NM(491), SITE(145707)), Value(0.0), ({ const Value t233758[] = {wallc_98184, Value(0.8)}; call(G.dim10_4389, undefined, t233758, uint32_t(2)); })}; invoke(t233756, NM(568), SITE(145708), t233757, uint32_t(6)); }); });
for (Walk t233759(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233759.next();) { const Value t233760 = listOf(t233759.now()); Value d_98203 = element(t233760, 0.0); Value long4_98204 = element(t233760, 1.0);
{
bool on14_98205 = less(({ const Value t233761[] = {d_98203}; call(h4_98199, undefined, t233761, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233762 = K2_98180; ({ const Value t233763[] = {Value((num(add(x_98197, Value(4.0))) - num(long4_98204))), add(add(x_98197, Value(4.0)), long4_98204), d_98203, add(d_98203, Value(0.16)), Value((num(get(get(K2_98180, NM(1903), SITE(145709)), NM(491), SITE(145710))) - 0.2)), Value((num(get(get(K2_98180, NM(1903), SITE(145711)), NM(491), SITE(145712))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233762, NM(488), SITE(145713), t233763, uint32_t(7)); }); });
(void)({ const Value t233764 = K2_98180; ({ const Value t233765[] = {Value((num(add(x_98197, Value(4.0))) - num(long4_98204))), add(add(x_98197, Value(4.0)), long4_98204), d_98203, add(d_98203, Value(0.16)), Value((num(get(get(K2_98180, NM(1903), SITE(145714)), NM(491), SITE(145715))) - 0.21)), Value((num(get(get(K2_98180, NM(1903), SITE(145716)), NM(491), SITE(145717))) - 0.21)), (on14_98205 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98205 ? 2.0 : 3.0))}; invoke(t233764, NM(675), SITE(145718), t233765, uint32_t(8)); }); });
(void)({ const Value t233766 = K2_98180; ({ const Value t233767[] = {Value((num(add(x_98197, Value(4.0))) - num(long4_98204))), add(add(x_98197, Value(4.0)), long4_98204), Value((num(get(get(K2_98180, NM(1903), SITE(145719)), NM(491), SITE(145720))) - 0.2)), Value((num(get(get(K2_98180, NM(1903), SITE(145721)), NM(491), SITE(145722))) - 0.12)), Value((num(d_98203) - 0.01)), (on14_98205 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98205 ? 2.0 : 3.0))}; invoke(t233766, NM(568), SITE(145723), t233767, uint32_t(7)); }); });
if ((on14_98205 && (Jmod(num(i_98198), 2.0) == 0.0))) {
(void)({ const Value t233768 = get(K2_98180, NM(197), SITE(145724)); ({ const Value t233769[] = {made(SHAPE(2271), {add(x_98197, Value(4.0)), d_98203, Value((num(get(get(K2_98180, NM(1903), SITE(145725)), NM(491), SITE(145726))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233768, NM(2), SITE(145727), t233769, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233770[] = {Value(3.0)}; call(h4_98199, undefined, t233770, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233771 = get(K2_98180, NM(197), SITE(145728)); ({ const Value t233772[] = {made(SHAPE(2272), {add(x_98197, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_98180, NM(1903), SITE(145729)), NM(491), SITE(145730))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2273), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233771, NM(2), SITE(145731), t233772, uint32_t(1)); }); });
}
return undefined;
}
// puffs3 134816
Value w16420(const Call& c) { Globals& G = *now_; (void)c;     Value e_98250 = c[0]; Value time_98251 = c[1]; Value t233843 = c[2]; if (t233843.undef()) t233843 = Value(0.0); Value wind_98252 = t233843; 
Value l_98253 = Value(array());
{ double i_98254 = 0.0;
for (; (i_98254 < 7.0); (i_98254 = (i_98254 + 1.0))) {
{
double u_98255 = Jmod(({ double t233846 = ({ double t233845 = (num(time_98251) * (0.32 + (0.04 * num(get(e_98250, NM(145), SITE(145764)))))); (t233845 + (i_98254 / 7.0)); }); (t233846 + (num(get(e_98250, NM(481), SITE(145765))) * 0.13)); }), 1.0);
(void)({ const Value t233847 = l_98253; ({ const Value t233848[] = {listed({Value(({ double t233854 = ({ double t233852 = (((({ double t233851 = (0.1 * std::sin(num(({ double t233849 = (i_98254 * 2.4); add(Value(t233849), get(e_98250, NM(481), SITE(145766))); })))); (t233851 + (num(({ const Value t233850[] = {wind_98252, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233850, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_98255) * u_98255); (t233852 * num(get(e_98250, NM(145), SITE(145767)))); }); (t233854 + (0.04 * std::sin(({ double t233853 = (num(time_98251) * 1.7); (t233853 + i_98254); })))); })), ({ Value t233855 = get(e_98250, NM(8), SITE(145768)); add(t233855, Value((u_98255 * num(get(e_98250, NM(145), SITE(145769)))))); }), Value((num(get(e_98250, NM(61), SITE(145770))) * (0.6 + (3.2 * u_98255)))), Value(((num(get(e_98250, NM(60), SITE(145771))) * Jpow((1.0 - u_98255), 1.4)) * Jmin(1.0, (u_98255 * 9.0))))})}; invoke(t233847, NM(2), SITE(145772), t233848, uint32_t(1)); }); });
}
} }
return l_98253;
}
// stone 135918
Value w16470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98430 = c[0]; 
return ({ const Value t234149 = self; ({ const Value t234150[] = {TX(25), pick7_98430, Value(function(w16471, "", 2, {}, 2)), Value(2.7)}; invoke(t234149, NM(1734), SITE(145982), t234150, uint32_t(4)); }); });
}
// rise 136222
Value w16514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98665 = c[0]; Value p_98666 = c[1]; Value d_98667 = c[2]; Value h4_98668 = c[3]; 
Value t_98669 = get(M7_98665, NM(174), SITE(146359));
if ((!truthy(t_98669) || less(d_98667, Value(10.0), 0))) {
return h4_98668;
}
double e_98670 = ({ double t234638 = ({ Value t234636 = get(t_98669, NM(103), SITE(146360)); (num(t234636) - num(get(p_98666, NM(103), SITE(146361)))); }); Jmax(t234638, ({ Value t234637 = get(p_98666, NM(103), SITE(146362)); (num(t234637) - num(get(t_98669, NM(101), SITE(146363)))); })); }); double R6_98671 = (26.0 + (30.0 * num(({ const Value t234639[] = {d_98667, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t234639, uint32_t(3)); }))));
if (((e_98670 < 0.0) || (e_98670 >= R6_98671))) {
return h4_98668;
}
double T6_98672 = Jmax(num(h4_98668), num(({ Value t234641 = get(p_98666, NM(552), SITE(146364)); add(t234641, Value((10.3 * (1.0 - num(({ const Value t234640[] = {d_98667, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234640, uint32_t(3)); })))))); })));
return add(h4_98668, Value(({ double t234643 = (T6_98672 - num(h4_98668)); (t234643 * (1.0 - num(({ const Value t234642[] = {Value(e_98670), Value(0.0), Value(R6_98671)}; call(G.ease_267, undefined, t234642, uint32_t(3)); })))); })));
}
// function 136556
Value w16592(const Call& c) { (void)c;     Value f3_99103 = c[0]; 
return get(f3_99103, NM(770), SITE(146709));
}
// add11 136670
Value f16620(Value p_99256, Value q2_99257, double k2_99258) { 
return listed({({ Value t235538 = element(p_99256, 0.0); add(t235538, Value((num(element(q2_99257, 0.0)) * k2_99258))); }), ({ Value t235539 = element(p_99256, 1.0); add(t235539, Value((num(element(q2_99257, 1.0)) * k2_99258))); }), ({ Value t235540 = element(p_99256, 2.0); add(t235540, Value((num(element(q2_99257, 2.0)) * k2_99258))); })});
}
// function 136924
Value w16709(const Call& c) { (void)c;   const Value h4_99654 = c.fn->held_()[0];  Value s2_99676 = c[0]; 
return Value((less(s2_99676, add(get(h4_99654, NM(60), SITE(147139)), Value(18.0)), 1) && less(s2_99676, Value((num(get(h4_99654, NM(129), SITE(147140))) - 18.0)), 0)));
}
// paint 137109
Value w16734(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99775 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99776 = c[0]; 
return ({ const Value t236227[] = {i_99775->v, B14_99776}; call(G.bystander_3803, undefined, t236227, uint32_t(2)); });
}
// constructor 137851
Value w16796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236675 = c[0]; if (t236675.undef()) t236675 = Value(400.0); Value n3_100104 = t236675; 
(void)({ const Value t236677 = ({ const Value t236676[] = {Value((num(n3_100104) * 32.0))}; construct(global(NM(1906), SITE(147783)), t236676, uint32_t(1)); }); set(self, NM(129), t236677, SITE(147784)); t236677; });
(void)({ const Value t236679 = ({ const Value t236678[] = {get(self, NM(129), SITE(147785))}; construct(global(NM(205), SITE(147786)), t236678, uint32_t(1)); }); set(self, NM(116), t236679, SITE(147787)); t236679; });
(void)({ const Value t236681 = ({ const Value t236680[] = {get(self, NM(129), SITE(147788))}; construct(global(NM(77), SITE(147789)), t236680, uint32_t(1)); }); set(self, NM(125), t236681, SITE(147790)); t236681; });
(void)({ const double t236682 = 0.0; set(self, NM(126), Value(t236682), SITE(147791)); t236682; });
return self;
}
// laid 141306
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100610 = c[0]; Value side8_100611 = c[1]; Value o_100612 = c[2]; Value z_100613 = c[3]; 
Value w_100614 = get(self, NM(4), SITE(148720)); Value real3_100615 = ({ const Value t237926 = get(p_100610, NM(1856), SITE(148721)); !truthy(t237926) ? t237926 : Value(!truthy(get(self, NM(548), SITE(148722)))); }); double near14_100616 = (truthy(real3_100615) ? 150.0 : 500.0); double lies3_100617 = (truthy(get(get(w_100614, NM(104), SITE(148723)), NM(865), SITE(148724))) ? G.LAID_4698 : 0.9); double u_100618 = (truthy(({ const Value t237936 = ({ const Value t237935 = ({ const Value t237934 = ({ const bool t237933 = (!truthy(get(get(w_100614, NM(104), SITE(148727)), NM(865), SITE(148728))) && !truthy(real3_100615)); t237933 ? Value(t237933) : get(self, NM(548), SITE(148729)); }); truthy(t237934) ? t237934 : get(w_100614, NM(457), SITE(148730)); }); truthy(t237935) ? t237935 : Value(less(o_100612, Value(near14_100616), 0)); }); truthy(t237936) ? t237936 : Value(less(o_100612, Value(3000.0), 1)); })) ? 0.0 : ({ double t237932 = ({ Value t237929 = ({ const Value t237927[] = {o_100612, Value(near14_100616), Value((near14_100616 + 300.0))}; call(G.ease_267, undefined, t237927, uint32_t(3)); }); (num(t237929) * (1.0 - num(({ const Value t237928[] = {o_100612, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237928, uint32_t(3)); })))); }); (t237932 * num(({ const Value t237930 = self; ({ const Value t237931[] = {get(p_100610, NM(103), SITE(148725))}; invoke(t237930, NM(3482), SITE(148726), t237931, uint32_t(1)); }); }))); }));
if ((u_100618 <= 0.0)) {
return ({ const Value t237937 = self; ({ const Value t237938[] = {p_100610, side8_100611, o_100612, z_100613}; invoke(t237937, NM(1469), SITE(148731), t237938, uint32_t(4)); }); });
}
double v_100619 = (num(get(p_100610, NM(103), SITE(148732))) / 40.0); double j_100620 = std::floor(v_100619); Value A3_100621 = ({ const Value t237939 = self; ({ const Value t237940[] = {Value(j_100620), side8_100611, o_100612}; invoke(t237939, NM(2319), SITE(148733), t237940, uint32_t(3)); }); }); Value B14_100622 = ((v_100619 == j_100620) ? A3_100621 : ({ const Value t237941 = self; ({ const Value t237942[] = {Value((j_100620 + 1.0)), side8_100611, o_100612}; invoke(t237941, NM(2319), SITE(148734), t237942, uint32_t(3)); }); })); Value h4_100623 = ({ const Value t237943[] = {({ const Value t237944 = self; ({ const Value t237945[] = {Value(j_100620), side8_100611, o_100612}; invoke(t237944, NM(88), SITE(148735), t237945, uint32_t(3)); }); }), ((v_100619 == j_100620) ? Value(0.0) : ({ const Value t237946 = self; ({ const Value t237947[] = {Value((j_100620 + 1.0)), side8_100611, o_100612}; invoke(t237946, NM(88), SITE(148736), t237947, uint32_t(3)); }); })), Value((v_100619 - j_100620))}; call(G.mix3_265, undefined, t237943, uint32_t(3)); }); Value x_100624 = ({ const Value t237948[] = {element(A3_100621, 1.0), element(B14_100622, 1.0), Value((v_100619 - j_100620))}; call(G.mix3_265, undefined, t237948, uint32_t(3)); }); Value y_100625 = ({ const Value t237949[] = {element(A3_100621, 2.0), element(B14_100622, 2.0), Value((v_100619 - j_100620))}; call(G.mix3_265, undefined, t237949, uint32_t(3)); });
Value lo_100626 = h4_100623; Value hi_100627 = h4_100623;
{ double i_100628 = std::ceil(((num(get(p_100610, NM(103), SITE(148737))) - 480.0) / 40.0)); double e_100629 = std::floor((num(add(get(p_100610, NM(103), SITE(148738)), Value(480.0))) / 40.0));
for (; (i_100628 <= e_100629); (i_100628 = (i_100628 + 1.0))) {
{
Value q2_100630 = ({ const Value t237951 = self; ({ const Value t237952[] = {Value(i_100628), side8_100611, o_100612}; invoke(t237951, NM(2319), SITE(148739), t237952, uint32_t(3)); }); }); double d_100631 = (lies3_100617 * ({ double t237955 = ({ double t237953 = (num(element(q2_100630, 1.0)) - num(x_100624)); Jhypot(t237953, (num(element(q2_100630, 2.0)) - num(y_100625))); }); Jmin(t237955, std::fabs(({ double t237954 = (i_100628 * 40.0); (t237954 - num(get(p_100610, NM(103), SITE(148740)))); }))); })); Value g_100632 = ({ const Value t237956 = self; ({ const Value t237957[] = {Value(i_100628), side8_100611, o_100612}; invoke(t237956, NM(88), SITE(148741), t237957, uint32_t(3)); }); });
if (({ Value t237958 = add(g_100632, Value(d_100631)); less(t237958, lo_100626, 0); })) {
(void)(lo_100626 = add(g_100632, Value(d_100631)));
}
if (({ double t237959 = (num(g_100632) - d_100631); less(Value(t237959), hi_100627, 1); })) {
(void)(hi_100627 = Value((num(g_100632) - d_100631)));
}
}
} }
if (truthy(real3_100615)) {
{
double c2_100633 = (num(({ Value t237960 = lo_100626; add(t237960, hi_100627); })) / 2.0); Value t_100634 = ({ const Value t237961[] = {Value(({ double t237962 = (num(h4_100623) - num(lo_100626)); Jmax(t237962, (num(hi_100627) - num(h4_100623))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t237961, uint32_t(3)); });
if (less(t_100634, Value(0.0), 1)) {
{
Value sd_100635 = add(get(get(self, NM(4), SITE(148742)), NM(516), SITE(148743)), side8_100611); double q2_100636 = (num(t_100634) * ({ double t237966 = (15.0 * num(({ const Value t237963[] = {sd_100635, Value(1405.0), Value(({ double t237964 = (num(get(p_100610, NM(103), SITE(148744))) / 58.0); (t237964 + (num(o_100612) / 340.0)); })), Value((num(o_100612) / 210.0))}; call(G.noise2_270, undefined, t237963, uint32_t(4)); }))); (t237966 + (7.0 * num(({ const Value t237965[] = {sd_100635, Value(1406.0), Value((num(get(p_100610, NM(103), SITE(148745))) / 27.0)), Value((num(o_100612) / 120.0))}; call(G.noise2_270, undefined, t237965, uint32_t(4)); })))); }));
(void)(lo_100626 = (hi_100627 = Value((c2_100633 + q2_100636))));
}
}
}
}
return ((u_100618 < 1.0) ? ({ const Value t237967[] = {({ const Value t237968 = self; ({ const Value t237969[] = {p_100610, side8_100611, o_100612, z_100613}; invoke(t237968, NM(1469), SITE(148746), t237969, uint32_t(4)); }); }), Value((num(({ Value t237970 = lo_100626; add(t237970, hi_100627); })) / 2.0)), Value(u_100618)}; call(G.mix3_265, undefined, t237967, uint32_t(3)); }) : Value((num(({ Value t237971 = lo_100626; add(t237971, hi_100627); })) / 2.0)));
}
// function 141869
Value w17040(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_101132 = c.fn->held_()[0]; const Value side8_101130 = c.fn->held_()[1]; const Value at19_101091 = c.fn->held_()[2]; const Value oy_101069 = c.fn->held_()[3];  Value p_101165 = c[0]; Value i_101166 = c[1]; 
Value l_101167 = element(col_101132, i_101166); Value q2_101168 = element(l_101167, (num(lengthOf(l_101167, SITE(149869))) - 1.0)); Value e_101169 = (less(side8_101130, Value(0.0), 0) ? get(p_101165, NM(768), SITE(149870)) : get(p_101165, NM(774), SITE(149871))); double o02_101170 = std::fabs(num(({ const Value t239323[] = {p_101165, Value((num(side8_101130) * num(add(e_101169, get(q2_101168, NM(473), SITE(149872))))))}; call(G.bow2_4173, undefined, t239323, uint32_t(2)); }))); Value u0_101171 = ({ const Value t239324[] = {Value((num(add(e_101169, get(q2_101168, NM(473), SITE(149873)))) - o02_101170)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t239324, uint32_t(3)); }); Value low9_101172 = ((less(u0_101171, Value(0.02), 1) && equal(get(q2_101168, NM(729), SITE(149880)), null)) ? ({ const Value t239325 = self; ({ const Value t239326[] = {p_101165, side8_101130, Value(o02_101170), (truthy(get(self, NM(548), SITE(149878))) ? Value((num(get(p_101165, NM(552), SITE(149874))) - 30.0)) : ({ const Value t239327 = self; ({ const Value t239328[] = {get(p_101165, NM(103), SITE(149875)), add(e_101169, get(q2_101168, NM(473), SITE(149876)))}; invoke(t239327, NM(3487), SITE(149877), t239328, uint32_t(2)); }); }))}; invoke(t239325, NM(3508), SITE(149879), t239326, uint32_t(4)); }); }) : Value(0.0)); Value deep4_101173 = ((!equal(get(q2_101168, NM(729), SITE(149884)), null) || !less(u0_101171, Value(0.02), 1)) ? get(q2_101168, NM(140), SITE(149881)) : ({ const Value t239329[] = {get(q2_101168, NM(140), SITE(149882)), Value(Jmin(num(get(q2_101168, NM(140), SITE(149883))), num(low9_101172))), u0_101171}; call(G.mix3_265, undefined, t239329, uint32_t(3)); }));
if (truthy(({ const Value t239332 = ({ const Value t239331 = ({ const Value t239330 = get(self, NM(548), SITE(149885)); !truthy(t239330) ? t239330 : Value(!truthy(get(p_101165, NM(1797), SITE(149886)))); }); !truthy(t239331) ? t239331 : Value(less(u0_101171, Value(0.02), 1)); }); !truthy(t239332) ? t239332 : Value(less(deep4_101173, Value((num(get(q2_101168, NM(140), SITE(149887))) - 4.0)), 0)); }))) {
{ double j_101174 = 1.0;
for (; ({ double t239334 = j_101174; less(Value(t239334), lengthOf(l_101167, SITE(149888)), 0); }); (j_101174 = (j_101174 + 1.0))) {
{
Value g_101175 = element(l_101167, j_101174); double r4_101176 = std::fabs(num(({ const Value t239335[] = {p_101165, Value((num(side8_101130) * num(add(e_101169, get(g_101175, NM(473), SITE(149889))))))}; call(G.bow2_4173, undefined, t239335, uint32_t(2)); }))); Value u_101177 = ({ const Value t239336[] = {Value(r4_101176), Value(Jmax((0.4 * o02_101170), Jmin(460.0, (0.85 * o02_101170)))), Value((0.98 * o02_101170))}; call(G.ease_267, undefined, t239336, uint32_t(3)); });
if (less(u_101177, Value(0.0), 1)) {
{
(void)({ const Value t239338 = ({ const Value t239337[] = {get(g_101175, NM(140), SITE(149890)), Value(Jmin(num(get(g_101175, NM(140), SITE(149891))), num(deep4_101173))), u_101177}; call(G.mix3_265, undefined, t239337, uint32_t(3)); }); set(g_101175, NM(140), t239338, SITE(149892)); t239338; });
(void)({ const Value t239340 = ({ double t239339 = (num(side8_101130) * num(add(e_101169, get(g_101175, NM(473), SITE(149893))))); f17033(p_101165, Value(t239339), get(g_101175, NM(140), SITE(149894)), oy_101069); }); set(g_101175, NM(124), t239340, SITE(149895)); t239340; });
}
}
}
} }
}
(void)({ const Value t239341 = l_101167; ({ const Value t239342[] = {({ Obj* t239343 = object(6); copyInto(t239343, q2_101168); t239343->put(NM(124), f17033(p_101165, Value((num(side8_101130) * num(add(e_101169, get(q2_101168, NM(473), SITE(149896)))))), deep4_101173, oy_101069)); t239343->put(NM(140), deep4_101173); t239343->put(NM(473), add(get(q2_101168, NM(473), SITE(149897)), Value(1.0))); t239343->put(NM(334), Value(0.0)); t239343->put(NM(775), Value((less(u0_101171, Value(0.02), 1) && equal(get(q2_101168, NM(729), SITE(149898)), null)))); Value{t239343}; })}; invoke(t239341, NM(2), SITE(149899), t239342, uint32_t(1)); }); });
for (Walk t239344(listed({Value(4900.0), Value(7200.0)})); t239344.next();) { Value d_101178 = t239344.now();
{
double u_101179 = (1.0 - num(({ const Value t239345[] = {Value(((std::fabs(num(({ const Value t239346[] = {p_101165, Value((num(side8_101130) * num(add(e_101169, d_101178))))}; call(G.bow2_4173, undefined, t239346, uint32_t(2)); }))) - o02_101170) / 900.0))}; call(G.clamp4_264, undefined, t239345, uint32_t(1)); }))); Value h4_101180 = (!equal(get(q2_101168, NM(729), SITE(149908)), null) ? get(q2_101168, NM(140), SITE(149900)) : (less(u0_101171, Value(0.02), 1) ? Value(Jmin(num(deep4_101173), num(({ const Value t239347[] = {Value(({ double t239348 = (num(get(p_101165, NM(552), SITE(149901))) - 30.0); Jmin(t239348, num(get(q2_101168, NM(140), SITE(149902)))); })), get(q2_101168, NM(140), SITE(149903)), Value(u_101179)}; call(G.mix3_265, undefined, t239347, uint32_t(3)); })))) : ({ const Value t239349 = self; ({ const Value t239350[] = {p_101165, side8_101130, add(e_101169, d_101178), Value(Jmin(num(deep4_101173), num(({ const Value t239351[] = {Value(({ double t239352 = (num(get(p_101165, NM(552), SITE(149904))) - 30.0); Jmin(t239352, num(get(q2_101168, NM(140), SITE(149905)))); })), get(q2_101168, NM(140), SITE(149906)), Value(u_101179)}; call(G.mix3_265, undefined, t239351, uint32_t(3)); }))))}; invoke(t239349, NM(3116), SITE(149907), t239350, uint32_t(4)); }); }))); double o_101181 = (num(side8_101130) * num(add(e_101169, d_101178)));
(void)({ const Value t239353 = l_101167; ({ const Value t239354[] = {({ Obj* t239355 = object(6); copyInto(t239355, q2_101168); t239355->put(NM(124), (less(u0_101171, Value(0.02), 1) ? listed({({ Value t239356 = get(p_101165, NM(7), SITE(149909)); add(t239356, Value((num(get(p_101165, NM(186), SITE(149910))) * o_101181))); }), Value((num(h4_101180) - num(oy_101069))), ({ Value t239357 = get(p_101165, NM(522), SITE(149911)); add(t239357, Value((num(get(p_101165, NM(126), SITE(149912))) * o_101181))); })}) : f17033(p_101165, Value(o_101181), h4_101180, oy_101069))); t239355->put(NM(140), h4_101180); t239355->put(NM(473), d_101178); t239355->put(NM(775), Value((less(u0_101171, Value(0.02), 1) && equal(get(q2_101168, NM(729), SITE(149913)), null)))); t239355->put(NM(334), Value(({ Value t239358 = get(q2_101168, NM(334), SITE(149914)); (num(t239358) * (((u_101179 > 0.0) && less(u0_101171, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t239355}; })}; invoke(t239353, NM(2), SITE(149915), t239354, uint32_t(1)); }); });
}
}
return undefined;
}
// function 142121
Value w17092(const Call& c) { Globals& G = *now_; (void)c;   const Value p_101361 = c.fn->held_()[0];  Value i_101362 = c[0]; 
double d_101363 = std::fabs(({ Value t239447 = get(p_101361, NM(103), SITE(150015)); (num(t239447) - num(get(i_101362, NM(103), SITE(150016)))); }));
return Value((((d_101363 > 103.0) && less(Value(d_101363), add(get(G.STOP_1423, NM(123), SITE(150017)), Value(20.0)), 0)) && ({ double t239450 = (({ Value t239449 = ({ const Value t239448[] = {Value(d_101363)}; call(G.slip_1428, undefined, t239448, uint32_t(1)); }); (num(t239449) * num(get(G.YARD_2022, NM(811), SITE(150018)))); }) - 1.75); less(Value(t239450), add(get(p_101361, NM(770), SITE(150019)), Value(1.0)), 0); })));
}
// U2 142303
Value f17120(Value q2_101497, Box* h4_101483) { 
return listed({element(q2_101497, 0.0), ({ Value t239713 = element(q2_101497, 1.0); add(t239713, h4_101483->v); }), element(q2_101497, 2.0)});
}
// function 142434
Value w17148(const Call& c) { (void)c;     Value g_101650 = c[0]; 
return Value(!equal(get(g_101650, NM(83), SITE(150549)), Value(2.0)));
}
// function 142629
Value w17185(const Call& c) { (void)c;   const double X_101891 = num(c.fn->held_()[0]);  Value q3_101915 = c[0]; 
return Value(((X_101891 > (num(get(q3_101915, NM(103), SITE(150859))) - 14.0)) && less(Value(X_101891), add(get(q3_101915, NM(101), SITE(150860)), Value(14.0)), 0)));
}
// function 143064
Value w17234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_102067 = c.fn->held_()[0]; const Value out10_102068 = c.fn->held_()[1]; const bool flip4_102189 = truthy(c.fn->held_()[2]); const Value c3_102188 = c.fn->held_()[3]; const Value r0_102190 = c.fn->held_()[4]; const Value l0_102191 = c.fn->held_()[5];  Value x_102192 = c[0]; Value y_102193 = c[1]; 
if (truthy(get(i_102067, NM(282), SITE(151820)))) {
{
Value r4_102194 = ({ const Value t241266 = self; ({ const Value t241267[] = {Value(({ Value t241269 = get(i_102067, NM(481), SITE(151821)); (num(t241269) - ({ Value t241268 = get(i_102067, NM(271), SITE(151822)); (num(t241268) * num(x_102192)); })); })), out10_102068}; invoke(t241266, NM(178), SITE(151823), t241267, uint32_t(2)); }); }); Value l_102195 = ({ const Value t241270[] = {r4_102194, Value(({ Value t241272 = get(i_102067, NM(271), SITE(151824)); (num(t241272) * ({ double t241271 = std::fabs(num(get(i_102067, NM(651), SITE(151825)))); Jmax(t241271, num(add((less(get(i_102067, NM(271), SITE(151828)), Value(0.0), 0) ? get(r4_102194, NM(768), SITE(151826)) : get(r4_102194, NM(774), SITE(151827))), Value(12.0)))); })); }))}; call(G.lay3_4169, undefined, t241270, uint32_t(2)); });
return listed({({ Value t241273 = get(r4_102194, NM(7), SITE(151829)); add(t241273, element(l_102195, 0.0)); }), add(Value(({ Value t241274 = get(i_102067, NM(191), SITE(151830)); (num(t241274) - num(get(out10_102068, NM(8), SITE(151831)))); })), y_102193), ({ Value t241275 = get(r4_102194, NM(522), SITE(151832)); add(t241275, element(l_102195, 1.0)); })});
}
}
if (flip4_102189) {
(void)(x_102192 = Value(({ Value t241277 = ({ Value t241276 = get(c3_102188, NM(321), SITE(151833)); add(t241276, get(c3_102188, NM(322), SITE(151834))); }); (num(t241277) - num(x_102192)); })));
}
return listed({({ Value t241279 = get(r0_102190, NM(7), SITE(151835)); add(t241279, Value(({ Value t241278 = get(r0_102190, NM(186), SITE(151836)); (num(t241278) * num(add(l0_102191, x_102192))); }))); }), add(Value(({ Value t241280 = get(i_102067, NM(191), SITE(151837)); (num(t241280) - num(get(out10_102068, NM(8), SITE(151838)))); })), y_102193), ({ Value t241282 = get(r0_102190, NM(522), SITE(151839)); add(t241282, Value(({ Value t241281 = get(r0_102190, NM(126), SITE(151840)); (num(t241281) * num(add(l0_102191, x_102192))); }))); })});
}
// along 143098
Value w17236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102205 = c[0]; Value out10_102206 = c[1]; 
Value c2_102207 = get(i_102205, NM(778), SITE(151862)); double n3_102208 = Jmax(1.0, std::ceil((({ Value t241295 = get(c2_102207, NM(322), SITE(151863)); (num(t241295) - num(get(c2_102207, NM(321), SITE(151864)))); }) / 40.0))); Value V5_102209 = Value(array()); bool wet7_102210 = !equal(({ const Value t241296 = self; ({ const Value t241297[] = {get(i_102205, NM(481), SITE(151865)), ({ const Value t241298 = self; ({ const Value t241299[] = {({ const Value t241300 = self; ({ const Value t241301[] = {get(i_102205, NM(481), SITE(151866)), out10_102206}; invoke(t241300, NM(178), SITE(151867), t241301, uint32_t(2)); }); }), get(i_102205, NM(651), SITE(151868))}; invoke(t241298, NM(776), SITE(151869), t241299, uint32_t(2)); }); }), Value((num(get(i_102205, NM(191), SITE(151870))) - 3.0))}; invoke(t241296, NM(777), SITE(151871), t241297, uint32_t(3)); }); }), null); Value at19_102211 = Value(function(w17237, "at19", 1, {Value(n3_102208), i_102205, c2_102207, out10_102206, Value(wet7_102210), self}, 2)); Value y02_102212 = ({ double t241303 = ({ Value t241302 = get(i_102205, NM(191), SITE(151872)); (num(t241302) - num(get(out10_102206, NM(8), SITE(151873)))); }); add(Value(t241303), get(c2_102207, NM(368), SITE(151874))); }); Value y12_102213 = ({ double t241305 = ({ Value t241304 = get(i_102205, NM(191), SITE(151875)); (num(t241304) - num(get(out10_102206, NM(8), SITE(151876)))); }); add(Value(t241305), get(c2_102207, NM(369), SITE(151877))); });
Value a2_102214 = ({ const Value t241306[] = {Value(0.0)}; call(at19_102211, undefined, t241306, uint32_t(1)); });
{ double e_102223 = 1.0;
for (; (e_102223 <= n3_102208); (e_102223 = (e_102223 + 1.0))) {
{
Value b_102224 = ({ const Value t241308[] = {Value(e_102223)}; call(at19_102211, undefined, t241308, uint32_t(1)); });
(void)({ const Value t241309 = V5_102209; ({ const Value t241310[] = {get(a2_102214, NM(7), SITE(151878)), y02_102212, get(a2_102214, NM(522), SITE(151879)), get(a2_102214, NM(125), SITE(151880)), Value(0.995), get(b_102224, NM(7), SITE(151881)), y02_102212, get(b_102224, NM(522), SITE(151882)), get(b_102224, NM(125), SITE(151883)), Value(0.995), get(b_102224, NM(7), SITE(151884)), y12_102213, get(b_102224, NM(522), SITE(151885)), get(b_102224, NM(125), SITE(151886)), Value(0.0), get(a2_102214, NM(7), SITE(151887)), y02_102212, get(a2_102214, NM(522), SITE(151888)), get(a2_102214, NM(125), SITE(151889)), Value(0.995), get(b_102224, NM(7), SITE(151890)), y12_102213, get(b_102224, NM(522), SITE(151891)), get(b_102224, NM(125), SITE(151892)), Value(0.0), get(a2_102214, NM(7), SITE(151893)), y12_102213, get(a2_102214, NM(522), SITE(151894)), get(a2_102214, NM(125), SITE(151895)), Value(0.0)}; invoke(t241309, NM(2), SITE(151896), t241310, uint32_t(30)); }); });
if ((less(get(a2_102214, NM(433), SITE(151897)), Value((-0.1)), 0) || less(get(b_102224, NM(433), SITE(151898)), Value((-0.1)), 0))) {
(void)({ const Value t241311 = V5_102209; ({ const Value t241312[] = {get(a2_102214, NM(7), SITE(151899)), add(y02_102212, get(a2_102214, NM(433), SITE(151900))), get(a2_102214, NM(522), SITE(151901)), get(a2_102214, NM(125), SITE(151902)), Value(0.995), get(b_102224, NM(7), SITE(151903)), add(y02_102212, get(b_102224, NM(433), SITE(151904))), get(b_102224, NM(522), SITE(151905)), get(b_102224, NM(125), SITE(151906)), Value(0.995), get(b_102224, NM(7), SITE(151907)), y02_102212, get(b_102224, NM(522), SITE(151908)), get(b_102224, NM(125), SITE(151909)), Value(0.99), get(a2_102214, NM(7), SITE(151910)), add(y02_102212, get(a2_102214, NM(433), SITE(151911))), get(a2_102214, NM(522), SITE(151912)), get(a2_102214, NM(125), SITE(151913)), Value(0.995), get(b_102224, NM(7), SITE(151914)), y02_102212, get(b_102224, NM(522), SITE(151915)), get(b_102224, NM(125), SITE(151916)), Value(0.99), get(a2_102214, NM(7), SITE(151917)), y02_102212, get(a2_102214, NM(522), SITE(151918)), get(a2_102214, NM(125), SITE(151919)), Value(0.99)}; invoke(t241311, NM(2), SITE(151920), t241312, uint32_t(30)); }); });
}
(void)(a2_102214 = b_102224);
}
} }
(void)({ const Value t241316 = ({ const Value t241313 = get(self, NM(537), SITE(151921)); ({ const Value t241314[] = {TX(2618), ({ const Value t241315[] = {V5_102209}; construct(global(NM(205), SITE(151922)), t241315, uint32_t(1)); })}; invoke(t241313, NM(1890), SITE(151923), t241314, uint32_t(2)); }); }); set(i_102205, NM(302), t241316, SITE(151924)); t241316; });
return undefined;
}
// function 143372
Value w17277(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102600 = c[0]; 
return (truthy(({ const Value t241859 = self; ({ const Value t241860[] = {k_102600}; invoke(t241859, NM(2113), SITE(152418), t241860, uint32_t(1)); }); })) ? ({ const Value t241855 = self; ({ const Value t241856[] = {k_102600, Value(G.PIECE_4690), Value(10.0), ({ const Value t241857 = self; ({ const Value t241858[] = {k_102600}; invoke(t241857, NM(3490), SITE(152416), t241858, uint32_t(1)); }); }), Value(true)}; invoke(t241855, NM(3530), SITE(152417), t241856, uint32_t(5)); }); }) : null);
}
// function 144005
Value w17343(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102884 = c.fn->held_()[0];  Value n3_102894 = c[0]; Value i_102895 = c[1]; 
return ({ const Value t242832[] = {n3_102894, element(get(B14_102884, NM(506), SITE(153445)), i_102895), Value(0.55)}; call(G.mix11_4750, undefined, t242832, uint32_t(3)); });
}
// function 144016
Value w17345(const Call& c) { (void)c;     Value __102909 = c[0]; Value i_102910 = c[1]; 
return Value(!truthy(double(i32(num(i_102910)) & i32(1.0))));
}
// at 145951
Value w17472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103352 = c[0]; 
(void)({ const Value t243751 = q2_103352; set(self, NM(1294), t243751, SITE(154209)); t243751; });
if (truthy(get(q2_103352, NM(2665), SITE(154210)))) {
(void)({ const Value t243752 = get(q2_103352, NM(2665), SITE(154211)); set(self, NM(161), t243752, SITE(154212)); t243752; });
}
if (truthy(get(self, NM(152), SITE(154213)))) {
(void)({ const Value t243753 = get(self, NM(152), SITE(154214)); ({ const Value t243754[] = {made(SHAPE(336), {q2_103352})}; invoke(t243753, NM(2819), SITE(154215), t243754, uint32_t(1)); }); });
} else {
(void)({ const Value t243755 = get(self, NM(302), SITE(154216)); ({ const Value t243756[] = {q2_103352}; invoke(t243755, NM(81), SITE(154217), t243756, uint32_t(1)); }); });
}
return undefined;
}
// function 146325
Value w17515(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103455 = c.fn->held_()[0]; const Value g_103482 = c.fn->held_()[1];   
return f1964(K2_103455, ({ Value t244248 = get(g_103482, NM(103), SITE(154662)); (num(t244248) - G.SIGN2_2262); }), g_103482);
}
// clear 147613
Value w17609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245834 = get(self, NM(806), SITE(155976)); ({ const Value t245835[] = {Value(0.0)}; invoke(t245834, NM(204), SITE(155977), t245835, uint32_t(1)); }); });
(void)({ Value t245838 = get(self, NM(220), SITE(155979)); ({ const double t245837 = ({ const double t245836 = (-1.0); put(get(self, NM(220), SITE(155978)), Value(1.0), Value(t245836)); t245836; }); put(t245838, Value(0.0), Value(t245837)); t245837; }); });
(void)({ Value t245841 = get(self, NM(473), SITE(155981)); ({ const double t245840 = ({ const double t245839 = 0.0; put(get(self, NM(473), SITE(155980)), Value(1.0), Value(t245839)); t245839; }); put(t245841, Value(0.0), Value(t245840)); t245840; }); });
(void)({ const double t245842 = (-1000000000.0); set(self, NM(1294), Value(t245842), SITE(155982)); t245842; });
(void)({ const double t245843 = 0.0; set(self, NM(1973), Value(t245843), SITE(155983)); t245843; });
return undefined;
}
// hex10 148423
Value w17671(const Call& c) { (void)c;     Value h4_104579 = c[0]; 
Value v_104580 = ({ const Value t246885[] = {({ const Value t246887 = Value(toStr(({ const Value t246886 = h4_104579; truthy(t246886) ? t246886 : TX(11336); }))); ({ const Value t246888[] = {Value(1.0), Value(7.0)}; invoke(t246887, NM(74), SITE(156930), t246888, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(156929)), undefined, t246885, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104580)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104580)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104580)) & i32(255.0)))});
}
// function 149214
Value w17729(const Call& c) { (void)c;   const Value rift0_104908 = c.fn->held_()[0];  Value v2_104934 = c[0]; Value i_104935 = c[1]; 
return Value((num(v2_104934) - ({ Value t248260 = element(rift0_104908, i_104935); (num(t248260) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104935))); })));
}
// function 150437
Value w17860(const Call& c) { (void)c;     Value g_105686 = c[0]; 
return Value(!truthy(get(g_105686, NM(150), SITE(159805))));
}
// function 150924
Value w17892(const Call& c) { (void)c;     Value s2_105979 = c[0]; Value q2_105980 = c[1]; 
return listed({Value(({ Value t250643 = element(s2_105979, 0.0); Jmin(num(t250643), num(element(q2_105980, 0.0))); })), Value(({ Value t250644 = element(s2_105979, 1.0); Jmax(num(t250644), num(element(q2_105980, 0.0))); }))});
}
// pick 152447
Value w18005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106470 = c[0]; Value list5_106471 = c[1]; 
Value old3_106472 = ({ const Value t251725 = element(get(self, NM(1294), SITE(161044)), name_106470); truthy(t251725) ? t251725 : ({ Value t251724 = get(self, NM(1294), SITE(161045)); ({ const Value t251723 = Value(array()); put(t251724, name_106470, t251723); t251723; }); }); });
Value w_106473 = Value(0.0);
for (Walk t251726(list5_106471); t251726.next();) { Value q2_106475 = t251726.now();
if (!truthy(({ const Value t251727 = old3_106472; ({ const Value t251728[] = {element(q2_106475, 1.0)}; invoke(t251727, NM(443), SITE(161046), t251728, uint32_t(1)); }); }))) {
(void)(w_106473 = ({ Value t251729 = w_106473; add(t251729, element(q2_106475, 0.0)); }));
}
}
if (!truthy(w_106473)) {
{
(void)({ const double t251730 = 0.0; set(old3_106472, NM(82), Value(t251730), SITE(161047)); t251730; });
return ({ const Value t251731 = self; ({ const Value t251732[] = {name_106470, list5_106471}; invoke(t251731, NM(1137), SITE(161048), t251732, uint32_t(2)); }); });
}
}
double r4_106474 = ({ Value t251733 = call(G.rnd2_4574, undefined, nullptr, uint32_t(0)); (num(t251733) * num(w_106473)); });
for (Walk t251734(list5_106471); t251734.next();) { Value q2_106476 = t251734.now();
if (((less(element(q2_106476, 0.0), Value(0.0), 1) && !truthy(({ const Value t251735 = old3_106472; ({ const Value t251736[] = {element(q2_106476, 1.0)}; invoke(t251735, NM(443), SITE(161049), t251736, uint32_t(1)); }); }))) && ((r4_106474 = ({ double t251737 = r4_106474; (t251737 - num(element(q2_106476, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t251738 = old3_106472; ({ const Value t251739[] = {element(q2_106476, 1.0)}; invoke(t251738, NM(2), SITE(161050), t251739, uint32_t(1)); }); });
if (({ Value t251740 = lengthOf(old3_106472, SITE(161051)); less(t251740, Value(Jmin(2.0, (num(lengthOf(list5_106471, SITE(161052))) - 1.0))), 1); })) {
(void)({ const Value t251741 = old3_106472; invoke(t251741, NM(224), SITE(161053), nullptr, uint32_t(0)); });
}
return element(q2_106476, 1.0);
}
}
}
return element(element(list5_106471, 0.0), 1.0);
}
// marks 154508
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107533 = c[0]; Value q2_107534 = c[1]; Value L5_107535 = c[2]; Value from4_107536 = c[3]; 
Value f3_107537 = get(self, NM(744), SITE(163989)); Value l_107538 = ({ const Value t255124 = self; Value t255123 = get(t255124, NM(1413), SITE(163990)); if (!truthy(t255123)) { t255123 = ({ const Value t255125[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(163992)), t255125, uint32_t(1)); }); set(t255124, NM(1413), t255123, SITE(163991)); } t255123; }); Value e_107539 = get(A3_107533, NM(287), SITE(163993)); Value g_107540 = get(get(A3_107533, NM(537), SITE(163994)), NM(127), SITE(163995)); Value pale2_107541 = ({ const Value t255128 = ({ const Value t255126 = L5_107535; ({ const Value t255127[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t255126, NM(193), SITE(163996), t255127, uint32_t(1)); }); }); ({ const Value t255129[] = {Value(function(w18132, "", 1, {}, 2))}; invoke(t255128, NM(16), SITE(163997), t255129, uint32_t(1)); }); });
Box* j_107542 = box(Value(0.0));
Value strip6_107543 = Value(function(w18133, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107542), 0), l_107538, A3_107533, q2_107534, e_107539, self}, 2));
double t_107544 = (num(get(get(self, NM(186), SITE(163998)), NM(4), SITE(163999))) * 0.42); Value RUB3_107545 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t255131; t255131 = ({ const Value t255132 = f3_107537; if (t255132.none()) goto L255130; get(t255132, NM(1424), SITE(164000)); }); L255130: t255131; }))) {
{ double i_107560 = 0.0;
for (; ({ double t255134 = i_107560; less(Value(t255134), lengthOf(get(f3_107537, NM(1424), SITE(164001)), SITE(164002)), 0); }); (void)(i_107560 = (i_107560 + 4.0))) {
{
Value k_107561 = ({ Value t255135 = get(f3_107537, NM(1424), SITE(164003)); element(t255135, (i_107560 + 3.0)); });
if ((!truthy(k_107561) || less(({ Value t255136 = get(f3_107537, NM(1424), SITE(164004)); element(t255136, (i_107560 + 1.0)); }), from4_107536, 0))) {
continue;
}
const Value t255140 = listOf(listed({({ Value t255137 = get(f3_107537, NM(1424), SITE(164005)); element(t255137, i_107560); }), ({ Value t255138 = get(f3_107537, NM(1424), SITE(164006)); element(t255138, (i_107560 + 1.0)); }), ({ Value t255139 = get(f3_107537, NM(1424), SITE(164007)); element(t255139, (i_107560 + 2.0)); })})); Value x02_107562 = element(t255140, 0.0); Value x12_107563 = element(t255140, 1.0); Value dark5_107564 = element(t255140, 2.0);
if (equal(k_107561, Value(1.0))) {
{
(void)({ const Value t255141[] = {x02_107562, Value((-t_107544)), x12_107563, Value((-t_107544)), Value(0.13), RUB3_107545, Value((0.75 * num(dark5_107564)))}; call(strip6_107543, undefined, t255141, uint32_t(7)); });
(void)({ const Value t255142[] = {x02_107562, Value(t_107544), x12_107563, Value(t_107544), Value(0.13), RUB3_107545, Value((0.75 * num(dark5_107564)))}; call(strip6_107543, undefined, t255142, uint32_t(7)); });
}
} else {
if (equal(k_107561, Value(2.0))) {
(void)({ const Value t255143[] = {x02_107562, Value(0.12), x12_107563, Value(0.12), Value((0.2 + (0.1 * num(dark5_107564)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107564)))}; call(strip6_107543, undefined, t255143, uint32_t(7)); });
} else {
(void)({ const Value t255144[] = {x02_107562, Value((equal(get(self, NM(83), SITE(164008)), TX(11935)) ? t_107544 : (-0.1))), x12_107563, Value((equal(get(self, NM(83), SITE(164009)), TX(11935)) ? t_107544 : (-0.1))), Value(0.05), pale2_107541, Value((0.55 * num(dark5_107564)))}; call(strip6_107543, undefined, t255144, uint32_t(7)); });
}
}
}
} }
}
for (Walk t255145(get(self, NM(3831), SITE(164010))); t255145.next();) { const Value t255146 = listOf(t255145.now()); Value x02_107565 = element(t255146, 0.0); Value z0_107566 = element(t255146, 1.0); Value x12_107567 = element(t255146, 2.0); Value z1_107568 = element(t255146, 3.0); Value dark5_107569 = element(t255146, 4.0); Value k_107570 = element(t255146, 5.0);
(void)({ const Value t255147[] = {x02_107565, z0_107566, x12_107567, z1_107568, Value((truthy(k_107570) ? 0.05 : 0.11)), (truthy(k_107570) ? pale2_107541 : RUB3_107545), Value((0.85 * num(dark5_107569)))}; call(strip6_107543, undefined, t255147, uint32_t(7)); });
}
if (!truthy(j_107542->v)) {
return undefined;
}
(void)({ const Value t255148 = g_107540; ({ const Value t255149[] = {get(g_107540, NM(1826), SITE(164011))}; invoke(t255148, NM(1827), SITE(164012), t255149, uint32_t(1)); }); });
(void)({ const Value t255150 = g_107540; ({ const Value t255151[] = {Value(false)}; invoke(t255150, NM(1828), SITE(164013), t255151, uint32_t(1)); }); });
(void)({ const Value t255152 = get(A3_107533, NM(537), SITE(164014)); ({ const Value t255153[] = {TX(2576)}; invoke(t255152, NM(855), SITE(164015), t255153, uint32_t(1)); }); });
(void)({ const Value t255154 = g_107540; ({ const Value t255155[] = {element(get(get(get(get(get(A3_107533, NM(537), SITE(164016)), NM(124), SITE(164017)), NM(211), SITE(164018)), NM(125), SITE(164019)), NM(81), SITE(164020)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255154, NM(1829), SITE(164021), t255155, uint32_t(4)); }); });
(void)({ const Value t255156 = get(A3_107533, NM(537), SITE(164022)); ({ const Value t255157[] = {TX(2576), l_107538, j_107542->v}; invoke(t255156, NM(779), SITE(164023), t255157, uint32_t(3)); }); });
(void)({ const Value t255158 = g_107540; ({ const Value t255159[] = {Value(true)}; invoke(t255158, NM(1828), SITE(164024), t255159, uint32_t(1)); }); });
return undefined;
}
// gate3 155458
Value f18225(Value m3_108112, Value c2_108113, Value name_108114, Value dash_108115, Value X_108054, Value w_108017, Value x_108016, Value sky3_108038, Value ve_108058, double foot8_108100, Value wide4_108024, Value h4_108018, Value lane3_108056, Value f3_108023, Value t_108013, double eye5_108053, double k_108052) { Globals& G = *now_; 
double p_108116 = f18222(m3_108112, eye5_108053, k_108052);
if (((p_108116 < (-60.0)) || less(Value(p_108116), add(w_108017, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t257036 = c2_108113; set(x_108016, NM(289), t257036, SITE(165885)); t257036; });
(void)({ const double t257037 = 1.5; set(x_108016, NM(290), Value(t257037), SITE(165886)); t257037; });
(void)({ const Value t257038 = x_108016; ({ const Value t257039[] = {({ const Value t257040 = dash_108115; truthy(t257040) ? t257040 : Value(array()); })}; invoke(t257038, NM(445), SITE(165887), t257039, uint32_t(1)); }); });
(void)({ const Value t257041 = x_108016; invoke(t257041, NM(119), SITE(165888), nullptr, uint32_t(0)); });
(void)({ const Value t257042 = x_108016; ({ const Value t257043[] = {Value(p_108116), sky3_108038}; invoke(t257042, NM(326), SITE(165889), t257043, uint32_t(2)); }); });
(void)({ const Value t257044 = x_108016; ({ const Value t257045[] = {Value(p_108116), (truthy(ve_108058) ? Value(foot8_108100) : (truthy(wide4_108024) ? Value(Jmin(num(h4_108018), num(add(element(lane3_108056, 1.0), Value(24.0))))) : h4_108018))}; invoke(t257044, NM(276), SITE(165890), t257045, uint32_t(2)); }); });
(void)({ const Value t257046 = x_108016; invoke(t257046, NM(291), SITE(165891), nullptr, uint32_t(0)); });
(void)({ const Value t257047 = x_108016; ({ const Value t257048[] = {Value(array())}; invoke(t257047, NM(445), SITE(165892), t257048, uint32_t(1)); }); });
if (truthy(({ const Value t257051 = ({ const Value t257049 = wide4_108024; !truthy(t257049) ? t257049 : Value((((p_108116 + 5.0) < (num(get(f3_108023, NM(3874), SITE(165893))) - 8.0)) || ((p_108116 + 40.0) > ((num(w_108017) - num(get(f3_108023, NM(1683), SITE(165894)))) + 8.0)))); }); truthy(t257051) ? t257051 : Value(((!truthy(m3_108112) && equal(get(t_108013, NM(1913), SITE(165895)), Value(0.0))) && ({ Value t257050 = get(t_108013, NM(2633), SITE(165896)); !equal(t257050, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t257053 = ({ const Value t257052[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257052, uint32_t(2)); }); set(x_108016, NM(26), t257053, SITE(165897)); t257053; });
if (truthy(ve_108058)) {
(void)({ const Value t257054 = ve_108058; ({ const Value t257055[] = {x_108016, name_108114, Value((p_108116 + 5.0)), add(sky3_108038, Value(10.0)), get(G.C_30, NM(39), SITE(165898))}; invoke(t257054, NM(39), SITE(165899), t257055, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257056 = get(G.C_30, NM(211), SITE(165900)); set(x_108016, NM(27), t257056, SITE(165901)); t257056; });
(void)({ const Value t257057 = x_108016; ({ const Value t257058[] = {name_108114, Value((p_108116 + 5.0)), add(sky3_108038, Value(10.0))}; invoke(t257057, NM(33), SITE(165902), t257058, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156326
Value w18315(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_108403 = c.fn->held_()[0]; const Value i_108401 = c.fn->held_()[1];  Value g_108415 = c[0]; 
return ({ Value t257852 = (truthy(get(g_108415, NM(255), SITE(166678))) ? glue({TX(14213), get(g_108415, NM(255), SITE(166677)), TX(14214)}) : TX(2)); add(t257852, ({ const Value t257850 = ({ const Value t257848 = get(g_108415, NM(1516), SITE(166679)); ({ const Value t257849[] = {Value(function(w18316, "", 1, {best2_108403, i_108401, self}, 2))}; invoke(t257848, NM(16), SITE(166680), t257849, uint32_t(1)); }); }); ({ const Value t257851[] = {TX(2)}; invoke(t257850, NM(17), SITE(166681), t257851, uint32_t(1)); }); })); });
}
// skillOf 157904
Value w18443(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108869 = c[0]; Value metres_108870 = c[1]; Value i_108871 = c[2]; 
Value S44_108872 = element(G.SKILL_5281, level2_108869); Value L5_108873 = element(G.LONG10_5282, level2_108869); Value k_108874 = ({ const Value t259216[] = {metres_108870, i_108871}; call(G.longer2_5283, undefined, t259216, uint32_t(2)); });
return ({ Obj* t259217 = object(4); copyInto(t259217, S44_108872); t259217->put(NM(183), ({ Value t259218 = get(S44_108872, NM(183), SITE(167908)); add(t259218, Value((num(k_108874) * num(get(L5_108873, NM(183), SITE(167909)))))); })); t259217->put(NM(392), ({ Value t259219 = get(S44_108872, NM(392), SITE(167910)); add(t259219, Value((num(k_108874) * num(get(L5_108873, NM(392), SITE(167911)))))); })); t259217->put(NM(191), Value(Jmin(1.0, num(({ Value t259220 = get(S44_108872, NM(191), SITE(167912)); add(t259220, Value((num(k_108874) * num(get(L5_108873, NM(191), SITE(167913)))))); }))))); Value{t259217}; });
}
// function 160424
Value w18934(const Call& c) { (void)c;     Value e_109988 = c[0]; 
return Value(({ double t263930 = ({ double t263929 = ({ Value t263926 = ({ const Value t263922 = e_109988; ({ const Value t263923[] = {TX(24), TX(13078), TX(179), TX(600), TX(2102), TX(1954), TX(486)}; invoke(t263922, NM(81), SITE(171799), t263923, uint32_t(7)); }); }); (num(t263926) * (truthy(({ const Value t263924 = e_109988; ({ const Value t263925[] = {TX(1951)}; invoke(t263924, NM(81), SITE(171800), t263925, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t263929 * num(({ const Value t263927 = e_109988; ({ const Value t263928[] = {Value((-3.0)), Value(2.0)}; invoke(t263927, NM(624), SITE(171801), t263928, uint32_t(2)); }); }))); }); (t263930 * (truthy(get(e_109988, NM(1886), SITE(171802))) ? 0.5 : 1.4)); }));
}
// do 160913
Value w19085(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110288 = c.fn->held_()[0]; const Value C7_110270 = c.fn->held_()[1]; const Value L5_110291 = c.fn->held_()[2]; const Value rate_110290 = c.fn->held_()[3];   
return ({ const Value t265365 = get(self, NM(171), SITE(172899)); ({ const Value t265366[] = {made(SHAPE(2597), {k_110288, TX(14420), get(C7_110270, NM(103), SITE(172900)), get(C7_110270, NM(522), SITE(172901)), Value(25.0), Value(({ Value t265370 = ({ const Value t265367 = self; ({ const Value t265368[] = {L5_110291, get(C7_110270, NM(103), SITE(172902)), get(C7_110270, NM(522), SITE(172903)), Value(25.0)}; invoke(t265367, NM(4105), SITE(172904), t265368, uint32_t(4)); }); }); (num(t265370) - (0.8 * num(({ const Value t265369 = self; invoke(t265369, NM(1391), SITE(172905), nullptr, uint32_t(0)); })))); })), rate_110290})}; invoke(t265365, NM(1112), SITE(172906), t265366, uint32_t(1)); }); });
}
// function 162711
Value w19290(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_111090 = c.fn->held_()[0]; const Value lim9_111085 = c.fn->held_()[1];  Value a2_111091 = c[0]; const Value t268133 = listOf(c[1]); Value id_111092 = element(t268133, 0.0); Value c2_111093 = element(t268133, 1.0); 
Value p_111094 = ({ Value t268139 = get(self, NM(3034), SITE(175503)); element(t268139, ({ Value t268138 = element(q2_111090, 0.0); add(t268138, ({ const Value t268134 = id_111092; ({ const Value t268135[] = {Value(0.0), ({ const Value t268136 = id_111092; ({ const Value t268137[] = {TX(2884)}; invoke(t268136, NM(230), SITE(175504), t268137, uint32_t(1)); }); })}; invoke(t268134, NM(74), SITE(175505), t268135, uint32_t(2)); }); })); })); }); Value n3_111095 = (truthy(p_111094) ? ({ const Value t268140 = p_111094; ({ const Value t268141[] = {add(add(element(q2_111090, 0.0), TX(115)), id_111092)}; invoke(t268140, NM(229), SITE(175506), t268141, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_111091, Value((less(({ const Value t268142 = element(c2_111093, 4.0); !t268142.none() ? t268142 : Value(0.2); }), lim9_111085, 1) ? 0.0 : (less(n3_111095, Value(0.0), 0) ? 1.0 : (num(n3_111095) / num(add(lengthOf(p_111094, SITE(175507)), Value(1.0))))))));
}
// function 163032
Value w19368(const Call& c) { (void)c;   const Value d_111285 = c.fn->held_()[0]; const Value ax2_111284 = c.fn->held_()[1];  Value __111286 = c[0]; Value n3_111287 = c[1]; 
return Value((equal(d_111285, Value(2.0)) || (equal(d_111285, Value(1.0)) ? equal(n3_111287, Value((num(lengthOf(ax2_111284, SITE(175894))) - 1.0))) : less(n3_111287, Value(Jmax(1.0, (num(lengthOf(ax2_111284, SITE(175895))) - 1.0))), 0))));
}
// four3 164135
Value w19435(const Call& c) { (void)c;     Value c2_111755 = c[0]; Value a2_111756 = c[1]; Value p_111757 = c[2]; Value b_111758 = c[3]; Value q2_111759 = c[4]; Value g_111760 = c[5]; Value r4_111761 = c[6]; Value h4_111762 = c[7]; Value s2_111763 = c[8]; 
double u_111764 = ({ double t270135 = ({ double t270133 = (num(b_111758) - num(a2_111756)); (t270133 * (num(r4_111761) - num(p_111757))); }); (t270135 - ({ double t270134 = (num(g_111760) - num(a2_111756)); (t270134 * (num(q2_111759) - num(p_111757))); })); }); double v_111765 = ({ double t270138 = ({ double t270136 = (num(g_111760) - num(a2_111756)); (t270136 * (num(s2_111763) - num(p_111757))); }); (t270138 - ({ double t270137 = (num(h4_111762) - num(a2_111756)); (t270137 * (num(r4_111761) - num(p_111757))); })); });
if (((u_111764 + v_111765) > 0.0)) {
{
if ((equal(get(c2_111755, NM(537), SITE(177146)), Value(true)) && ((u_111764 * v_111765) >= 0.0))) {
return ({ const Value t270139 = c2_111755; ({ const Value t270140[] = {a2_111756, p_111757, b_111758, q2_111759, g_111760, r4_111761, h4_111762, s2_111763}; invoke(t270139, NM(4184), SITE(177147), t270140, uint32_t(8)); }); });
}
(void)({ const Value t270141 = c2_111755; ({ const Value t270142[] = {a2_111756, p_111757}; invoke(t270141, NM(326), SITE(177148), t270142, uint32_t(2)); }); });
(void)({ const Value t270143 = c2_111755; ({ const Value t270144[] = {b_111758, q2_111759}; invoke(t270143, NM(276), SITE(177149), t270144, uint32_t(2)); }); });
(void)({ const Value t270145 = c2_111755; ({ const Value t270146[] = {g_111760, r4_111761}; invoke(t270145, NM(276), SITE(177150), t270146, uint32_t(2)); }); });
(void)({ const Value t270147 = c2_111755; ({ const Value t270148[] = {h4_111762, s2_111763}; invoke(t270147, NM(276), SITE(177151), t270148, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111755, NM(537), SITE(177152)), Value(true)) && ((u_111764 * v_111765) >= 0.0))) {
return ({ const Value t270149 = c2_111755; ({ const Value t270150[] = {a2_111756, p_111757, h4_111762, s2_111763, g_111760, r4_111761, b_111758, q2_111759}; invoke(t270149, NM(4184), SITE(177153), t270150, uint32_t(8)); }); });
}
(void)({ const Value t270151 = c2_111755; ({ const Value t270152[] = {a2_111756, p_111757}; invoke(t270151, NM(326), SITE(177154), t270152, uint32_t(2)); }); });
(void)({ const Value t270153 = c2_111755; ({ const Value t270154[] = {h4_111762, s2_111763}; invoke(t270153, NM(276), SITE(177155), t270154, uint32_t(2)); }); });
(void)({ const Value t270155 = c2_111755; ({ const Value t270156[] = {g_111760, r4_111761}; invoke(t270155, NM(276), SITE(177156), t270156, uint32_t(2)); }); });
(void)({ const Value t270157 = c2_111755; ({ const Value t270158[] = {b_111758, q2_111759}; invoke(t270157, NM(276), SITE(177157), t270158, uint32_t(2)); }); });
}
}
(void)({ const Value t270159 = c2_111755; invoke(t270159, NM(277), SITE(177158), nullptr, uint32_t(0)); });
return undefined;
}
// share 164340
Value w19467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111828 = c[0]; 
Value h4_111829 = get(self, NM(504), SITE(177434));
if (truthy(({ const bool t270456 = !truthy(h4_111829); t270456 ? Value(t270456) : get(self, NM(575), SITE(177435)); }))) {
return Value(1.0);
}
Value g_111830 = ({ const Value t270457[] = {v_111828, ({ const Value t270458 = get(h4_111829, NM(2018), SITE(177436)); truthy(t270458) ? t270458 : Value(0.0); })}; call(G.wetShare_5178, undefined, t270457, uint32_t(2)); });
(void)(g_111830 = ({ Value t270462 = g_111830; add(t270462, Value(({ double t270461 = ({ double t270459 = Jmin(num(g_111830), 0.1); (t270459 - num(g_111830)); }); (t270461 * num(({ const Value t270460[] = {get(h4_111829, NM(1393), SITE(177437)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t270460, uint32_t(3)); }))); }))); }));
return ({ Value t270465 = g_111830; add(t270465, Value(({ double t270464 = ({ double t270463 = Jmin(num(g_111830), 0.04); (t270463 - num(g_111830)); }); (t270464 * num(get(h4_111829, NM(3188), SITE(177438)))); }))); });
}
// back 166803
Value w19699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113051 = get(self, NM(807), SITE(180362)); Value y_113052 = ({ const Value t273515[] = {({ const Value t273516 = self; invoke(t273516, NM(707), SITE(180363), nullptr, uint32_t(0)); }), get(T6_113051, NM(143), SITE(180364))}; call(G.oursAt_297, undefined, t273515, uint32_t(2)); }); double d_113053 = (num(y_113052) - num(get(get(self, NM(150), SITE(180365)), NM(8), SITE(180366))));
if (((std::fabs(d_113053) > 0.002) && (std::fabs(d_113053) < 3.0))) {
{
(void)({ const Value t273517 = get(self, NM(150), SITE(180367)); ({ const Value t273518[] = {Value(d_113053)}; invoke(t273517, NM(2048), SITE(180368), t273518, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(180369)), NM(861), SITE(180370))) * d_113053) < 0.0)) {
(void)({ const Value t273519 = get(self, NM(150), SITE(180371)); const Value t273521 = get(t273519, NM(861), SITE(180372)); const double t273522 = (num(t273521) * 0.3); set(t273519, NM(861), Value(t273522), SITE(180373)); t273522; });
}
}
}
(void)({ const Value t273523 = self; invoke(t273523, NM(691), SITE(180374), nullptr, uint32_t(0)); });
return undefined;
}
// fresh 167359
Value w19733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274418 = Value(object()); set(self, NM(2253), t274418, SITE(181139)); t274418; });
return undefined;
}
// clock 169924
Value w19994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114422 = c[0]; Value used_114423 = c[1]; 
Value now4_114424 = ({ const Value t278124 = global(NM(218), SITE(185210)); invoke(t278124, NM(219), SITE(185211), nullptr, uint32_t(0)); });
(void)({ const Value t278125 = get(p_114422, NM(2695), SITE(185212)); ({ const Value t278126[] = {Value(function(w19995, "", 2, {used_114423, now4_114424, self}, 2))}; invoke(t278125, NM(21), SITE(185213), t278126, uint32_t(1)); }); });
if (({ Value t278130 = get(self, NM(16), SITE(185214)); !equal(t278130, ({ Value t278128; t278128 = ({ const Value t278129 = get(self, NM(3591), SITE(185215)); if (t278129.none()) goto L278127; get(t278129, NM(267), SITE(185216)); }); L278127: t278128; })); })) {
(void)({ const Value t278140 = made(SHAPE(2779), {get(self, NM(16), SITE(185217)), ({ const Value t278131[] = {({ const Value t278138 = ({ const Value t278136 = ({ const Value t278134 = ({ const Value t278132 = global(NM(50), SITE(185218)); ({ const Value t278133[] = {get(self, NM(16), SITE(185219))}; invoke(t278132, NM(1419), SITE(185220), t278133, uint32_t(1)); }); }); ({ const Value t278135[] = {G.codes_5615}; invoke(t278134, NM(206), SITE(185221), t278135, uint32_t(1)); }); }); ({ const Value t278137[] = {Value(function(w19996, "", 1, {}, 2))}; invoke(t278136, NM(70), SITE(185222), t278137, uint32_t(1)); }); }); ({ const Value t278139[] = {Value(function(w19997, "", 1, {}, 2))}; invoke(t278138, NM(16), SITE(185223), t278139, uint32_t(1)); }); })}; construct(global(NM(306), SITE(185224)), t278131, uint32_t(1)); })}); set(self, NM(3591), t278140, SITE(185225)); t278140; });
}
return undefined;
}
// function 170049
Value w20010(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114461 = c.fn->held_()[0];  Value c2_114467 = c[0]; 
return ({ const Value t278324 = self; ({ const Value t278325[] = {p_114461, c2_114467}; invoke(t278324, NM(1757), SITE(185411), t278325, uint32_t(2)); }); });
}
// step 171117
Value w20087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114821 = c[0]; Value me_114822 = c[1]; 
Value h4_114823 = get(self, NM(1080), SITE(186707)); Value m3_114824 = get(self, NM(1072), SITE(186708)); Value W9_114825 = get(self, NM(219), SITE(186709));
(void)({ const double t279553 = ({ const double t279552 = ({ const double t279551 = ({ const double t279550 = 0.0; set(h4_114823, NM(3004), Value(t279550), SITE(186710)); t279550; }); set(h4_114823, NM(2048), Value(t279551), SITE(186711)); t279551; }); set(h4_114823, NM(3921), Value(t279552), SITE(186712)); t279552; }); set(h4_114823, NM(2057), Value(t279553), SITE(186713)); t279553; });
(void)({ const double t279554 = 0.0; set(h4_114823, NM(271), Value(t279554), SITE(186714)); t279554; });
(void)({ const Value t279555 = G.NONE10_5675; set(h4_114823, NM(425), t279555, SITE(186715)); t279555; });
if (!less(dt_114821, Value(0.0), 1)) {
return h4_114823;
}
(void)(dt_114821 = Value(({ Value t279556 = dt_114821; Jmin(num(t279556), (truthy(get(self, NM(1136), SITE(186716))) ? G.HITCH_5664 : 0.25)); })));
if (truthy(get(me_114822, NM(85), SITE(186717)))) {
(void)({ const Value t279557 = get(me_114822, NM(85), SITE(186718)); set(m3_114824, NM(85), t279557, SITE(186719)); t279557; });
}
if (truthy(get(me_114822, NM(4), SITE(186720)))) {
(void)({ const Value t279558 = get(me_114822, NM(4), SITE(186721)); set(m3_114824, NM(4), t279558, SITE(186722)); t279558; });
}
if (truthy(get(me_114822, NM(2011), SITE(186723)))) {
(void)({ const Value t279559 = get(me_114822, NM(2011), SITE(186724)); set(m3_114824, NM(2011), t279559, SITE(186725)); t279559; });
}
if (!truthy(get(self, NM(446), SITE(186726)))) {
{
(void)({ const bool t279560 = true; set(self, NM(446), Value(t279560), SITE(186727)); t279560; });
(void)({ const Value t279561 = get(me_114822, NM(103), SITE(186728)); set(m3_114824, NM(103), t279561, SITE(186729)); t279561; });
(void)({ const Value t279562 = get(me_114822, NM(8), SITE(186730)); set(m3_114824, NM(8), t279562, SITE(186731)); t279562; });
}
}
double k_114826 = Jmax(1.0, std::ceil((({ Value t279563 = dt_114821; (num(t279563) / G.SUB_5673); }) - 0.000001))); double q2_114827 = (num(dt_114821) / k_114826); Value s0_114828 = get(m3_114824, NM(103), SITE(186732)); Value y02_114829 = get(m3_114824, NM(8), SITE(186733)); bool jump_114830 = ({ double t279565 = std::fabs((num(get(me_114822, NM(103), SITE(186734))) - num(s0_114828))); (t279565 > (60.0 + (({ double t279564 = std::fabs(num(get(me_114822, NM(296), SITE(186735)))); (t279564 * num(dt_114821)); }) * 2.0))); });
(void)({ const Value t279567 = ({ const Value t279566 = get(me_114822, NM(858), SITE(186736)); truthy(t279566) ? t279566 : Value(0.0); }); set(m3_114824, NM(858), t279567, SITE(186737)); t279567; });
Value L5_114831 = get(self, NM(2608), SITE(186738));
if (truthy(L5_114831)) {
{
(void)({ const Value t279568 = L5_114831; ({ const Value t279569[] = {self, dt_114821}; invoke(t279568, NM(1299), SITE(186739), t279569, uint32_t(2)); }); });
(void)({ const double t279571 = ({ Value t279570 = get(get(L5_114831, NM(153), SITE(186740)), NM(2227), SITE(186741)); (num(t279570) - (num(dt_114821) * 1000.0)); }); set(L5_114831, NM(533), Value(t279571), SITE(186742)); t279571; });
if ((equal(get(W9_114825, NM(1913), SITE(186743)), TX(2897)) || equal(get(W9_114825, NM(1913), SITE(186744)), TX(2896)))) {
(void)({ const double t279574 = Jmax(0.0, ({ Value t279573 = ({ const Value t279572 = L5_114831; invoke(t279572, NM(174), SITE(186745), nullptr, uint32_t(0)); }); (num(t279573) - num(dt_114821)); })); set(W9_114825, NM(174), Value(t279574), SITE(186746)); t279574; });
}
(void)({ const Value t279575 = h4_114823; const Value t279577 = get(t279575, NM(2057), SITE(186747)); const Value t279578 = add(t279577, get(L5_114831, NM(2057), SITE(186748))); set(t279575, NM(2057), t279578, SITE(186749)); t279578; });
(void)({ const Value t279579 = h4_114823; const Value t279581 = get(t279579, NM(3921), SITE(186750)); const Value t279582 = add(t279581, get(L5_114831, NM(3921), SITE(186751))); set(t279579, NM(3921), t279582, SITE(186752)); t279582; });
}
}
Value v_114832 = get(me_114822, NM(296), SITE(186753)); Value vy_114833 = ({ const Value t279583 = get(me_114822, NM(861), SITE(186754)); truthy(t279583) ? t279583 : Value(0.0); });
if (less(get(self, NM(4318), SITE(186755)), Value(0.0), 1)) {
{
(void)({ const Value t279584 = self; const Value t279586 = get(t279584, NM(4318), SITE(186756)); const double t279587 = (num(t279586) - num(dt_114821)); set(t279584, NM(4318), Value(t279587), SITE(186757)); t279587; });
if ((less(get(self, NM(4322), SITE(186760)), Value(0.0), 1) ? ({ Value t279588 = v_114832; less(t279588, get(self, NM(440), SITE(186758)), 1); }) : ({ Value t279589 = v_114832; less(t279589, get(self, NM(440), SITE(186759)), 0); }))) {
(void)(v_114832 = get(self, NM(440), SITE(186761)));
} else {
(void)({ const double t279590 = 0.0; set(self, NM(4318), Value(t279590), SITE(186762)); t279590; });
}
}
}
{ double i_114834 = 1.0;
for (; (i_114834 <= k_114826); (i_114834 = (i_114834 + 1.0))) {
{
(void)({ const Value t279592 = get(m3_114824, NM(103), SITE(186763)); set(m3_114824, NM(2040), t279592, SITE(186764)); t279592; });
(void)({ const Value t279593 = get(m3_114824, NM(8), SITE(186765)); set(m3_114824, NM(876), t279593, SITE(186766)); t279593; });
(void)({ const Value t279595 = (jump_114830 ? get(me_114822, NM(103), SITE(186767)) : add(s0_114828, Value((({ double t279594 = (num(get(me_114822, NM(103), SITE(186768))) - num(s0_114828)); (t279594 * i_114834); }) / k_114826)))); set(m3_114824, NM(103), t279595, SITE(186769)); t279595; });
(void)({ const Value t279597 = add(y02_114829, Value((({ double t279596 = (num(get(me_114822, NM(8), SITE(186770))) - num(y02_114829)); (t279596 * i_114834); }) / k_114826))); set(m3_114824, NM(8), t279597, SITE(186771)); t279597; });
(void)({ const Value t279598 = v_114832; set(m3_114824, NM(296), t279598, SITE(186772)); t279598; });
(void)({ const Value t279599 = vy_114833; set(m3_114824, NM(861), t279599, SITE(186773)); t279599; });
(void)({ const double t279600 = 0.0; set(m3_114824, NM(2048), Value(t279600), SITE(186774)); t279600; });
(void)({ const Value t279601 = self; ({ const Value t279602[] = {Value(q2_114827), me_114822}; invoke(t279601, NM(1315), SITE(186775), t279602, uint32_t(2)); }); });
double a2_114835 = ({ Value t279603 = get(m3_114824, NM(296), SITE(186776)); (num(t279603) - num(v_114832)); }); double c2_114836 = ({ Value t279604 = get(m3_114824, NM(861), SITE(186777)); (num(t279604) - num(vy_114833)); });
if (truthy(({ const double t279605 = a2_114835; truthy(t279605) ? t279605 : c2_114836; }))) {
{
(void)({ const Value t279606 = h4_114823; const Value t279608 = get(t279606, NM(2057), SITE(186778)); const Value t279609 = add(t279608, Value(a2_114835)); set(t279606, NM(2057), t279609, SITE(186779)); t279609; });
(void)({ const Value t279610 = h4_114823; const Value t279612 = get(t279610, NM(3921), SITE(186780)); const Value t279613 = add(t279612, Value(c2_114836)); set(t279610, NM(3921), t279613, SITE(186781)); t279613; });
(void)(v_114832 = get(m3_114824, NM(296), SITE(186782)));
(void)(vy_114833 = get(m3_114824, NM(861), SITE(186783)));
if ((std::fabs(a2_114835) > 0.3)) {
{
(void)({ const Value t279614 = v_114832; set(self, NM(440), t279614, SITE(186784)); t279614; });
(void)({ const double t279615 = Jsign((-a2_114835)); set(self, NM(4322), Value(t279615), SITE(186785)); t279615; });
(void)({ const double t279616 = G.LAG_5674; set(self, NM(4318), Value(t279616), SITE(186786)); t279616; });
}
}
}
}
if (truthy(get(m3_114824, NM(2048), SITE(186787)))) {
{
(void)({ const Value t279617 = h4_114823; const Value t279619 = get(t279617, NM(2048), SITE(186788)); const Value t279620 = add(t279619, get(m3_114824, NM(2048), SITE(186789))); set(t279617, NM(2048), t279620, SITE(186790)); t279620; });
}
}
}
} }
(void)({ const Value t279622 = ({ Value t279621 = get(me_114822, NM(8), SITE(186791)); add(t279621, get(h4_114823, NM(2048), SITE(186792))); }); set(m3_114824, NM(8), t279622, SITE(186793)); t279622; });
(void)({ const Value t279623 = self; ({ const Value t279624[] = {me_114822}; invoke(t279623, NM(4323), SITE(186794), t279624, uint32_t(1)); }); });
if (truthy(L5_114831)) {
(void)({ const Value t279625 = L5_114831; ({ const Value t279626[] = {self, me_114822, dt_114821}; invoke(t279625, NM(1449), SITE(186795), t279626, uint32_t(3)); }); });
}
return h4_114823;
}
// tease 172013
Value w20132(const Call& c) { (void)c;      
return TX(14980);
}
// ask 172064
Value w20147(const Call& c) { (void)c;      
return listed({TX(15051), listed({listed({TX(3556), TX(15052), TX(15053)}), listed({TX(3059), TX(15054), TX(15055)})})});
}
// act 172218
Value w20195(const Call& c) { (void)c;     Value x_115008 = c[0]; Value k_115009 = c[1]; 
if (equal(k_115009, TX(52))) {
(void)({ Value t279943 = get(x_115008, NM(116), SITE(187226)); ({ const double t279942 = ({ const double t279941 = 1.0; set(get(x_115008, NM(116), SITE(187224)), NM(4327), Value(t279941), SITE(187225)); t279941; }); set(t279943, NM(2229), Value(t279942), SITE(187227)); t279942; }); });
}
return undefined;
}
// log 172726
Value w20341(const Call& c) { (void)c;     Value x_115162 = c[0]; Value k_115163 = c[1]; 
return (equal(k_115163, TX(3232)) ? TX(15843) : (equal(k_115163, TX(2681)) ? TX(15844) : TX(15845)));
}
// own8 173725
Value w20503(const Call& c) { (void)c;     Value s2_115412 = c[0]; Value id_115413 = c[1]; 
return ({ const Value t280419 = get(s2_115412, NM(1516), SITE(187740)); ({ const Value t280420[] = {Value(function(w20504, "", 1, {id_115413}, 2))}; invoke(t280419, NM(208), SITE(187741), t280420, uint32_t(1)); }); });
}
// title 174278
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115576 = c[0]; 
return glue({TX(15985), ({ const Value t280726[] = {({ Value t280728; t280728 = ({ const Value t280731 = ({ const Value t280729 = get(s2_115576, NM(1516), SITE(187967)); ({ const Value t280730[] = {Value(function(w20630, "", 1, {s2_115576}, 2))}; invoke(t280729, NM(208), SITE(187968), t280730, uint32_t(1)); }); }); if (t280731.none()) goto L280727; get(t280731, NM(532), SITE(187969)); }); L280727: t280728; })}; call(G.ride5_5764, undefined, t280726, uint32_t(1)); })});
}
// no 175102
Value w20753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115858 = c[0]; Value k_115859 = c[1]; 
(void)({ const Value t281872[] = {s2_115858}; call(G.free2_5926, undefined, t281872, uint32_t(1)); });
Value g_115860 = ({ Value t281873 = get(s2_115858, NM(2166), SITE(188816)); element(t281873, num(k_115859)); });
(void)({ const Value t281874[] = {g_115860, TX(16178)}; call(G.need2_5925, undefined, t281874, uint32_t(2)); });
(void)({ const Value t281875 = get(s2_115858, NM(2166), SITE(188817)); ({ const Value t281876[] = {Value(num(k_115859)), Value(1.0)}; invoke(t281875, NM(540), SITE(188818), t281876, uint32_t(2)); }); });
if (less(get(({ Value t281877 = get(s2_115858, NM(2181), SITE(188819)); element(t281877, get(g_115860, NM(1914), SITE(188820))); }), NM(2297), SITE(188821)), Value(2.0), 1)) {
(void)({ const Value t281878 = ({ Value t281882 = get(s2_115858, NM(2181), SITE(188822)); element(t281882, get(g_115860, NM(1914), SITE(188823))); }); const Value t281880 = get(t281878, NM(2297), SITE(188824)); const Value t281881 = add(t281880, Value(1.0)); set(t281878, NM(2297), t281881, SITE(188825)); t281881; });
}
return undefined;
}
// NOTYOURS 176132
Value w20819(const Call& c) { (void)c;     Value c2_115996 = c[0]; 
return (equal(get(c2_115996, NM(2337), SITE(189082)), TX(2652)) ? TX(16248) : TX(16249));
}
// function 176501
Value w20936(const Call& c) { (void)c;     Value p_116239 = c[0]; 
return element(made(SHAPE(2892), {TX(14402), TX(5228), TX(16585)}), p_116239);
}
// blip 177018
Value w21079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_116564 = c[0]; 
if (truthy(({ Value t284342; t284342 = ({ const Value t284343 = get(get(get(self, NM(3871), SITE(191525)), NM(857), SITE(191526)), NM(654), SITE(191527)); if (t284343.none()) goto L284341; get(t284343, NM(2194), SITE(191528)); }); L284341: t284342; }))) {
(void)({ const Value t284344 = get(get(self, NM(3871), SITE(191529)), NM(2428), SITE(191530)); ({ const Value t284345[] = {TX(5054), made(SHAPE(1217), {Value((truthy(on14_116564) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t284344, NM(2539), SITE(191531), t284345, uint32_t(2)); }); });
}
return undefined;
}
// function 177623
Value w21125(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116626 = c.fn->held_()[0];  Value p_116627 = c[0]; 
(void)({ const Value t284480[] = {p_116627, (truthy(get(get(c2_116626, NM(103), SITE(191666)), NM(626), SITE(191667))) ? made(SHAPE(1747), {Value(1.0)}) : made(SHAPE(1379), {listed({TX(16769), TX(16770)})}))}; call(G.basket_2476, undefined, t284480, uint32_t(2)); });
if (!truthy(get(get(c2_116626, NM(103), SITE(191668)), NM(4375), SITE(191669)))) {
(void)({ const Value t284481 = p_116627; ({ const Value t284482[] = {Value(0.02), Value(0.1), Value(function(w21126, "", 1, {c2_116626}, 2))}; invoke(t284481, NM(638), SITE(191670), t284482, uint32_t(3)); }); });
}
(void)({ const Value t284483 = p_116627; ({ const Value t284484[] = {TX(16771), TX(16772)}; invoke(t284483, NM(473), SITE(191671), t284484, uint32_t(2)); }); });
if (truthy(get(get(c2_116626, NM(103), SITE(191672)), NM(159), SITE(191673)))) {
{ Box* n3_116629 = box(Value(0.0));
for (bool t284485 = false;; t284485 = true) { if (t284485) { n3_116629 = box(n3_116629->v); (n3_116629->v = Value((num(n3_116629->v) + 1.0)));
 } if (!less(n3_116629->v, Value(34.0), 0)) break;
{
double q2_116630 = Jmod((num(n3_116629->v) * 0.618), 1.0); double u_116631 = Jmod(((num(n3_116629->v) * 0.377) + 0.1), 1.0); double e_116632 = (0.2 + ((0.5 * q2_116630) * q2_116630));
(void)({ const Value t284486 = p_116627; ({ const Value t284487[] = {Value((0.5 + (0.4 * u_116631))), Value(function(w21127, "", 1, {Value(e_116632), Value(u_116631), Value(q2_116630), Value(reinterpret_cast<uint64_t>(n3_116629), 0), c2_116626}, 2))}; invoke(t284486, NM(1200), SITE(191674), t284487, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116626, NM(103), SITE(191675)), NM(4375), SITE(191676))) && !truthy(get(get(c2_116626, NM(103), SITE(191677)), NM(4376), SITE(191678))))) {
{
double f3_116634 = Jmod((num(get(c2_116626, NM(174), SITE(191679))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116626, NM(174), SITE(191680))), 14.0) < 11.0)) {
(void)({ const Value t284488 = p_116627; ({ const Value t284489[] = {TX(247), Value((0.74 + (f3_116634 * 0.1))), Value((0.24 + (f3_116634 * 0.25))), Value((0.09 + (f3_116634 * 0.05))), glue({TX(16773), Value((0.8 * (1.0 - f3_116634))), TX(22)})}; invoke(t284488, NM(174), SITE(191681), t284489, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 179382
Value w21382(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117275 = c[0]; 
const Value t286082 = c2_117275; needObject(t286082); Value P15_117276 = get(t286082, NM(887), SITE(192972)); double x_117277 = (num(get(P15_117276, NM(1799), SITE(192973))) - 0.5); Value w_117278 = ({ const Value t286083[] = {TX(3160), get(P15_117276, NM(690), SITE(192974))}; construct(G.Way2_6065, t286083, uint32_t(2)); });
(void)({ const Value t286086 = ({ const Value t286084 = w_117278; ({ const Value t286085[] = {Value(x_117277), Value(1.05)}; invoke(t286084, NM(1136), SITE(192975), t286085, uint32_t(2)); }); }); ({ const Value t286087[] = {Value(1.0)}; invoke(t286086, NM(169), SITE(192976), t286087, uint32_t(1)); }); });
Value t0_117279 = get(w_117278, NM(174), SITE(192977));
(void)({ const Value t286098 = ({ const Value t286096 = ({ const Value t286094 = ({ const Value t286092 = ({ const Value t286090 = ({ const Value t286088 = w_117278; ({ const Value t286089[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(2942), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t286088, NM(1140), SITE(192978), t286089, uint32_t(3)); }); }); ({ const Value t286091[] = {TX(1603), Value(0.5)}; invoke(t286090, NM(1140), SITE(192979), t286091, uint32_t(2)); }); }); ({ const Value t286093[] = {TX(272), Value(1.6)}; invoke(t286092, NM(1140), SITE(192980), t286093, uint32_t(2)); }); }); ({ const Value t286095[] = {TX(1212), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.4))})})}; invoke(t286094, NM(1140), SITE(192981), t286095, uint32_t(3)); }); }); ({ const Value t286097[] = {get(P15_117276, NM(690), SITE(192982)), Value(1.05)}; invoke(t286096, NM(1136), SITE(192983), t286097, uint32_t(2)); }); }); invoke(t286098, NM(101), SITE(192984), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117278, NM(174), SITE(192985)), listed({listed({add(t0_117279, Value(1.1)), TX(3160), TX(16939)})}), listed({listed({add(t0_117279, Value(1.6)), TX(4710), Value(0.0), Value(0.8), add(t0_117279, Value(3.2))})}), Value(function(w21383, "at", 1, {w_117278, t0_117279, Value(x_117277)}, 2))});
}
// at 179427
Value w21397(const Call& c) { (void)c;   const Value h4_117311 = c.fn->held_()[0]; const Value k_117310 = c.fn->held_()[1];  Value t_117313 = c[0]; 
return made(SHAPE(2950), {({ const Value t286209 = h4_117311; ({ const Value t286210[] = {t_117313}; invoke(t286209, NM(81), SITE(193057), t286210, uint32_t(1)); }); }), listed({({ const Value t286211 = k_117310; ({ const Value t286212[] = {t_117313}; invoke(t286211, NM(81), SITE(193058), t286212, uint32_t(1)); }); })})});
}
// HIGH 179473
Value w21417(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6180);
}
// homeOf 179484
Value w21428(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6185;
}
// hired 180845
Value w21581(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117662 = c[0]; Value H7_117663 = c[1]; 
return (truthy(({ const Value t287218[] = {H7_117663, TX(2344)}; call(G.has9_6188, undefined, t287218, uint32_t(2)); })) ? a2_117662 : ({ Obj* t287217 = object(2); copyInto(t287217, a2_117662); t287217->put(NM(81), Value(function(w21582, "at", 1, {a2_117662}, 2))); Value{t287217}; }));
}
// at 180845
Value w21582(const Call& c) { (void)c;   const Value a2_117662 = c.fn->held_()[0];  Value t_117664 = c[0]; 
Value q2_117665 = ({ const Value t287219 = a2_117662; ({ const Value t287220[] = {t_117664}; invoke(t287219, NM(81), SITE(193844), t287220, uint32_t(1)); }); });
return ({ Obj* t287221 = object(2); copyInto(t287221, q2_117665); t287221->put(NM(158), ({ Arr* t287222 = array(1); spread(t287222, ({ const Value t287223 = get(q2_117665, NM(158), SITE(193845)); truthy(t287223) ? t287223 : Value(array()); })); Value{t287222}; })); Value{t287221}; });
}
// function 182702
Value w21787(const Call& c) { Globals& G = *now_; (void)c;     const Value t288611 = listOf(c[0]); Value t_118225 = element(t288611, 0.0); Value q2_118226 = tail(t288611, 1); 
return ({ Arr* t288612 = array(2); t288612->push(Value(Jmax(0.6, (num(t_118225) - G.HALF9_6297)))); spread(t288612, q2_118226); Value{t288612}; });
}
// at 183170
Value w21846(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118364 = c.fn->held_()[0]; const Value t0_118365 = c.fn->held_()[1];  Value t_118366 = c[0]; 
return made(SHAPE(2994), {({ const Value t288895 = w_118364; ({ const Value t288896[] = {t_118366}; invoke(t288895, NM(81), SITE(194923), t288896, uint32_t(1)); }); }), made(SHAPE(1128), {Value(({ double t288900 = ({ Value t288899 = ({ const Value t288897[] = {t_118366, Value(0.0), Value(0.6)}; call(G.S40_6309, undefined, t288897, uint32_t(3)); }); (num(t288899) * (1.0 - num(({ const Value t288898[] = {t_118366, Value((num(get(w_118364, NM(174), SITE(194924))) - 1.2)), Value((num(get(w_118364, NM(174), SITE(194925))) - 0.5))}; call(G.S40_6309, undefined, t288898, uint32_t(3)); })))); }); (t288900 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_118366) - num(t0_118365)) - 2.7)) * 6.0))))); }))})});
}
// function 183211
Value w21859(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118399 = c[0]; 
const Value t288967 = c2_118399; needObject(t288967); Value P15_118400 = get(t288967, NM(887), SITE(194980)); Value w_118401 = ({ const Value t288968[] = {TX(3159), Value((num(get(P15_118400, NM(12), SITE(194981))) - 0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t288968, uint32_t(3)); }); double a2_118402 = (num(get(P15_118400, NM(186), SITE(194982))) - 0.5); Value h4_118403 = ({ const Value t288969[] = {TX(3161), get(P15_118400, NM(690), SITE(194983))}; construct(G.Way2_6065, t288969, uint32_t(2)); }); Value k_118404 = ({ const Value t288970[] = {TX(1402), Value((num(get(P15_118400, NM(12), SITE(194984))) - 0.4)), made(SHAPE(1080), {Value(9.5), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t288970, uint32_t(3)); });
(void)({ const Value t288973 = ({ const Value t288971 = w_118401; ({ const Value t288972[] = {Value(a2_118402), Value(0.95)}; invoke(t288971, NM(1136), SITE(194985), t288972, uint32_t(2)); }); }); ({ const Value t288974[] = {Value(1.0)}; invoke(t288973, NM(169), SITE(194986), t288974, uint32_t(1)); }); });
Value t0_118405 = get(w_118401, NM(174), SITE(194987));
(void)({ const Value t288979 = ({ const Value t288977 = ({ const Value t288975 = w_118401; ({ const Value t288976[] = {TX(1124), Value(2.6), made(SHAPE(185), {TX(1077), TX(4166)})}; invoke(t288975, NM(1140), SITE(194988), t288976, uint32_t(3)); }); }); ({ const Value t288978[] = {Value((num(get(P15_118400, NM(12), SITE(194989))) - 0.5)), Value(1.05)}; invoke(t288977, NM(1136), SITE(194990), t288978, uint32_t(2)); }); }); ({ const Value t288980[] = {Value(1.0)}; invoke(t288979, NM(101), SITE(194991), t288980, uint32_t(1)); }); });
Value n0_118406 = add(t0_118405, Value(2.6));
(void)({ const double t288982 = ({ Value t288981 = get(k_118404, NM(174), SITE(194992)); Jmax(num(t288981), num(add(get(w_118401, NM(174), SITE(194993)), Value(0.3)))); }); set(k_118404, NM(174), Value(t288982), SITE(194994)); t288982; });
(void)({ Value t288984 = get(k_118404, NM(152), SITE(194996)); ({ const Value t288983 = listed({Value(0.0), Value((num(get(P15_118400, NM(12), SITE(194995))) - 0.4)), TX(509), made(SHAPE(1061), {Value(1.0)})}); put(t288984, Value(0.0), t288983); t288983; }); });
(void)({ const Value t288989 = ({ const Value t288987 = ({ const Value t288985 = k_118404; ({ const Value t288986[] = {Value(a2_118402), Value(0.62), made(SHAPE(182), {TX(1080)})}; invoke(t288985, NM(1136), SITE(194997), t288986, uint32_t(3)); }); }); ({ const Value t288988[] = {Value((num(get(P15_118400, NM(12), SITE(194998))) - 0.5)), Value(1.3), made(SHAPE(182), {TX(1080)})}; invoke(t288987, NM(1136), SITE(194999), t288988, uint32_t(3)); }); }); ({ const Value t288990[] = {Value(1.0)}; invoke(t288989, NM(101), SITE(195000), t288990, uint32_t(1)); }); });
(void)({ const Value t289001 = ({ const Value t288999 = ({ const Value t288997 = ({ const Value t288995 = ({ const Value t288993 = ({ const Value t288991 = h4_118403; ({ const Value t288992[] = {Value((num(t0_118405) - 0.6))}; invoke(t288991, NM(1151), SITE(195001), t288992, uint32_t(1)); }); }); ({ const Value t288994[] = {Value((-1.0))}; invoke(t288993, NM(169), SITE(195002), t288994, uint32_t(1)); }); }); ({ const Value t288996[] = {TX(1212), Value(3.4)}; invoke(t288995, NM(1140), SITE(195003), t288996, uint32_t(2)); }); }); ({ const Value t288998[] = {TX(928), Value(1.6)}; invoke(t288997, NM(1140), SITE(195004), t288998, uint32_t(2)); }); }); ({ const Value t289000[] = {TX(1399), Value(2.0)}; invoke(t288999, NM(1140), SITE(195005), t289000, uint32_t(2)); }); }); invoke(t289001, NM(101), SITE(195006), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {Value(({ Value t289002 = get(k_118404, NM(174), SITE(195007)); Jmax(num(t289002), num(get(h4_118403, NM(174), SITE(195008)))); })), listed({listed({add(t0_118405, Value(0.5)), TX(3161), TX(17251)})}), Value(array()), Value(function(w21860, "at", 1, {w_118401, k_118404, t0_118405, Value(a2_118402), P15_118400, h4_118403}, 0))});
}
// function 183223
Value w21861(const Call& c) { (void)c;   const Value P15_118400 = c.fn->held_()[0];  Value __118412 = c[0]; Value i_118413 = c[1]; 
return listed({({ Value t289017 = add(get(P15_118400, NM(12), SITE(195020)), Value(0.1)); add(t289017, Value((num(i_118413) * 0.42))); }), Value(1.0), Value(double(i32(num(i_118413)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_118413))))});
}
// at 183335
Value w21893(const Call& c) { (void)c;   const Value w_118510 = c.fn->held_()[0]; const Value SHUT2_118512 = c.fn->held_()[1]; const Value t0_118511 = c.fn->held_()[2]; const Value x_118509 = c.fn->held_()[3];  Value t_118513 = c[0]; 
Value m3_118514 = ({ const Value t289305 = w_118510; ({ const Value t289306[] = {t_118513}; invoke(t289305, NM(81), SITE(195242), t289306, uint32_t(1)); }); }); bool shut3_118515 = less(t_118513, SHUT2_118512, 3);
if ((equal(get(m3_118514, NM(361), SITE(195243)), TX(1237)) && less(t_118513, add(t0_118511, Value(1.0)), 0))) {
(void)({ const Value t289307 = TX(3365); set(m3_118514, NM(84), t289307, SITE(195244)); t289307; });
}
return made(SHAPE(3005), {m3_118514, Value(shut3_118515), listed({Value(function(w21894, "", 1, {x_118509, t_118513, t0_118511, Value(shut3_118515)}, 2))})});
}
// function 183381
Value w21907(const Call& c) { (void)c;     Value q2_118553 = c[0]; Value n3_118554 = c[1]; 
return Value((Jmod(num(n3_118554), 3.0) < 2.0));
}
// function 183389
Value w21911(const Call& c) { Globals& G = *now_; (void)c;     Value k_118560 = c[0]; 
return Value(equal(element(element(G.STORIES3_6313, k_118560), 0.0), TX(3161)));
}
// drop 184023
Value w21998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118775 = c[0]; Value t290053 = c[1]; if (t290053.undef()) t290053 = Value(0.06); Value s2_118776 = t290053; 
(void)({ const Value t290054 = get(self, NM(1482), SITE(195896)); ({ const Value t290055[] = {v_118775}; invoke(t290054, NM(115), SITE(195897), t290055, uint32_t(1)); }); });
if (truthy(({ const bool t290056 = !truthy(get(v_118775, NM(1071), SITE(195898))); t290056 ? Value(t290056) : get(v_118775, NM(1144), SITE(195899)); }))) {
return undefined;
}
Value a2_118777 = get(get(v_118775, NM(2220), SITE(195900)), NM(4043), SITE(195901));
{ try {
if (({ Value t290058 = get(v_118775, NM(123), SITE(195902)); less(t290058, add(a2_118777, Value(0.005)), 1); })) {
{
(void)({ const Value t290059 = null; set(get(v_118775, NM(1071), SITE(195903)), NM(4073), t290059, SITE(195904)); t290059; });
(void)({ const Value t290060 = get(v_118775, NM(1071), SITE(195905)); invoke(t290060, NM(1159), SITE(195906), nullptr, uint32_t(0)); });
(void)({ const Value t290061 = get(v_118775, NM(127), SITE(195907)); invoke(t290061, NM(3903), SITE(195908), nullptr, uint32_t(0)); });
(void)({ const bool t290062 = true; set(v_118775, NM(1144), Value(t290062), SITE(195909)); t290062; });
return undefined;
}
}
(void)({ const Value t290063 = get(get(v_118775, NM(127), SITE(195910)), NM(881), SITE(195911)); ({ const Value t290064[] = {a2_118777}; invoke(t290063, NM(4044), SITE(195912), t290064, uint32_t(1)); }); });
(void)({ const Value t290065 = get(get(v_118775, NM(127), SITE(195913)), NM(881), SITE(195914)); ({ const Value t290066[] = {get(v_118775, NM(714), SITE(195915)), a2_118777}; invoke(t290065, NM(4068), SITE(195916), t290066, uint32_t(2)); }); });
(void)({ const Value t290067 = get(get(v_118775, NM(127), SITE(195917)), NM(881), SITE(195918)); ({ const Value t290068[] = {Value(0.0), add(a2_118777, s2_118776)}; invoke(t290067, NM(4069), SITE(195919), t290068, uint32_t(2)); }); });
(void)({ const Value t290069 = get(v_118775, NM(1071), SITE(195920)); ({ const Value t290070[] = {add(add(a2_118777, s2_118776), Value(0.02))}; invoke(t290069, NM(1159), SITE(195921), t290070, uint32_t(1)); }); });
}
 catch (Thrown& t290057) { (void)t290057; 
} }
return undefined;
}
// function 184409
Value w22052(const Call& c) { (void)c;     Value a2_118900 = c[0]; Value b_118901 = c[1]; 
return Value(({ Value t290697 = element(a2_118900, 0.0); (num(t290697) - num(element(b_118901, 0.0))); }));
}
// pipe5 184977
Value w22164(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119236 = c[0]; 
return ({ const Value t291780 = ({ Value t291777; t291777 = ({ const Value t291779 = get(({ Value t291778 = G.ART2_708; element(t291778, get(G23_119236, NM(532), SITE(197648))); }), NM(313), SITE(197649)); if (t291779.none()) goto L291776; element(t291779, 0.0); }); L291776: t291777; }); truthy(t291780) ? t291780 : made(SHAPE(33), {add(get(G23_119236, NM(394), SITE(197650)), Value(0.1)), Value(0.3)}); });
}
// function 185105
Value w22187(const Call& c) { (void)c;     Value p3_119307 = c[0]; 
(void)({ const Value t291902 = p3_119307; ({ const Value t291903[] = {Value(0.0), Value(0.1), Value(0.13), TX(1915)}; invoke(t291902, NM(171), SITE(197749), t291903, uint32_t(4)); }); });
(void)({ const Value t291904 = p3_119307; ({ const Value t291905[] = {Value(0.0), Value(0.1), Value(0.06), TX(1902)}; invoke(t291904, NM(171), SITE(197750), t291905, uint32_t(4)); }); });
return undefined;
}
// tree5 185747
Value w22290(const Call& c) { (void)c;     Value p_119562 = c[0]; Value x_119563 = c[1]; Value y_119564 = c[2]; Value h4_119565 = c[3]; Value R6_119566 = c[4]; 
Box* arm3_119567 = box();
arm3_119567->v = Value(function(w22291, "arm3", 5, {p_119562, Value(reinterpret_cast<uint64_t>(arm3_119567), 0), R6_119566}, 2));
(void)({ const Value t292483[] = {x_119563, y_119564, Value((num(h4_119565) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_119565) * 0.032))}; call(arm3_119567->v, undefined, t292483, uint32_t(5)); });
return undefined;
}
// function 186360
Value w22364(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119932 = c.fn->held_()[0]; const double rear2_119935 = num(c.fn->held_()[1]); const Value r4_119936 = c.fn->held_()[2]; const double a2_119934 = num(c.fn->held_()[3]); const Value c2_119931 = c.fn->held_()[4];  Value p2_119938 = c[0]; 
if (truthy(get(w_119932, NM(446), SITE(198694)))) {
(void)({ const Value t293427 = p2_119938; ({ const Value t293428[] = {get(w_119932, NM(481), SITE(198695)), Value(0.0), Value(function(w22365, "", 1, {w_119932}, 2))}; invoke(t293427, NM(638), SITE(198696), t293428, uint32_t(3)); }); });
}
(void)({ const Value t293429 = p2_119938; ({ const Value t293430[] = {Value((rear2_119935 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t293429, NM(239), SITE(198697), t293430, uint32_t(4)); }); });
(void)({ const Value t293431[] = {p2_119938, Value(rear2_119935), Value(0.0), Value(function(w22366, "", 2, {r4_119936, Value(a2_119934), c2_119931, w_119932}, 2))}; call(G.px2_6431, undefined, t293431, uint32_t(4)); });
return undefined;
}
// sleep 186593
Value w22399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(198921)))) {
return Value(false);
}
(void)({ const Value t293694 = null; set(self, NM(1435), t293694, SITE(198922)); t293694; });
(void)({ const Value t293695 = self; invoke(t293695, NM(2349), SITE(198923), nullptr, uint32_t(0)); });
(void)({ const Value t293696 = null; set(self, NM(220), t293696, SITE(198924)); t293696; });
(void)({ const Value t293697 = self; ({ const Value t293698[] = {TX(17590)}; invoke(t293697, NM(233), SITE(198925), t293698, uint32_t(1)); }); });
(void)({ const bool t293699 = true; set(self, NM(1398), Value(t293699), SITE(198926)); t293699; });
(void)({ const Value t293700 = self; invoke(t293700, NM(2184), SITE(198927), nullptr, uint32_t(0)); });
return Value(true);
}
// text 187586
Value w22520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120578 = c[0]; Value s2_120579 = c[1]; Value a2_120580 = c[2]; Value b_120581 = c[3]; Value size2_120582 = c[4]; Value w_120583 = c[5]; Value col_120584 = c[6]; Value t295109 = c[7]; if (t295109.undef()) t295109 = Value(600.0); Value bold_120585 = t295109; 
Value x_120586 = get(p_120578, NM(7), SITE(200148));
(void)({ const Value t295110 = glue({bold_120585, TX(12071)}); set(x_120586, NM(26), t295110, SITE(200149)); t295110; });
double wide4_120587 = ((num(get(({ const Value t295111 = x_120586; ({ const Value t295112[] = {s2_120579}; invoke(t295111, NM(28), SITE(200150), t295112, uint32_t(1)); }); }), NM(29), SITE(200151))) / 20.0) * num(size2_120582));
(void)({ const Value t295113 = p_120578; ({ const Value t295114[] = {s2_120579, a2_120580, b_120581, (less(Value(wide4_120587), w_120583, 1) ? Value(((num(size2_120582) * num(w_120583)) / wide4_120587)) : size2_120582), col_120584, TX(11), bold_120585}; invoke(t295113, NM(174), SITE(200152), t295114, uint32_t(7)); }); });
return undefined;
}
// torch 189024
Value w22729(const Call& c) { Globals& G = *now_; (void)c;     Value t_121351 = c[0]; 
Value w_121352 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_121353 = 0.0;
while ((({ double t297054 = i_121353; (t297054 < (num(lengthOf(w_121352, SITE(201203))) - 2.0)); }) && less(element(element(w_121352, (i_121353 + 1.0)), 0.0), t_121351, 2))) {
(i_121353 = (i_121353 + 1.0));
}
Value u_121354 = ({ const Value t297055[] = {t_121351, element(element(w_121352, i_121353), 0.0), element(element(w_121352, (i_121353 + 1.0)), 0.0)}; call(G.st5_6506, undefined, t297055, uint32_t(3)); }); Value x_121355 = ({ const Value t297056[] = {element(element(w_121352, i_121353), 1.0), element(element(w_121352, (i_121353 + 1.0)), 1.0), u_121354}; call(G.mix37_6551, undefined, t297056, uint32_t(3)); }); Value y_121356 = ({ const Value t297057[] = {element(element(w_121352, i_121353), 2.0), element(element(w_121352, (i_121353 + 1.0)), 2.0), u_121354}; call(G.mix37_6551, undefined, t297057, uint32_t(3)); }); double k_121357 = (less(t_121351, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t297058[] = {t_121351, Value(7.4), Value(8.3)}; call(G.st5_6506, undefined, t297058, uint32_t(3)); })))) : 1.0);
return listed({listed({x_121355, y_121356, Value((0.95 * k_121357)), Value((0.62 * k_121357)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_121355, y_121356, Value((0.5 * k_121357)), Value((0.34 * k_121357)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 189107
Value w22743(const Call& c) { (void)c;      
return Value(0.0);
}
// function 189140
Value w22750(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121405 = c[0]; 
(void)({ const Value t297235 = p2_121405; ({ const Value t297236[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t297235, NM(239), SITE(201263), t297236, uint32_t(3)); }); });
(void)({ const Value t297237 = p2_121405; ({ const Value t297238[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1884), Value(0.035)}; invoke(t297237, NM(117), SITE(201264), t297238, uint32_t(3)); }); });
(void)({ const Value t297239 = p2_121405; ({ const Value t297240[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1884)}; invoke(t297239, NM(61), SITE(201265), t297240, uint32_t(5)); }); });
(void)({ const Value t297241 = p2_121405; ({ const Value t297242[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17103), G.INK21_6549, Value(0.02)}; invoke(t297241, NM(61), SITE(201266), t297242, uint32_t(7)); }); });
return undefined;
}
// chainlink 189958
Value w22850(const Call& c) { (void)c;     Value p_121728 = c[0]; Value a2_121729 = c[1]; Value b_121730 = c[2]; Value y_121731 = c[3]; Value t298035 = c[4]; if (t298035.undef()) t298035 = Value(1.7); Value h4_121732 = t298035; 
{ Value x_121733 = a2_121729;
for (; ({ Value t298037 = x_121733; less(t298037, add(b_121730, Value(0.01)), 2); }); (void)(x_121733 = add(x_121733, Value(1.6)))) {
(void)({ const Value t298038 = p_121728; ({ const Value t298039[] = {listed({listed({x_121733, y_121731}), listed({x_121733, add(y_121731, h4_121732)})}), TX(4471), Value(0.05)}; invoke(t298038, NM(496), SITE(201656), t298039, uint32_t(3)); }); });
} }
(void)({ const Value t298040 = p_121728; ({ const Value t298041[] = {a2_121729, y_121731, Value((num(b_121730) - num(a2_121729))), h4_121732, Value(function(w22851, "", 1, {a2_121729, h4_121732, b_121730, y_121731}, 2))}; invoke(t298040, NM(121), SITE(201657), t298041, uint32_t(5)); }); });
(void)({ const Value t298042 = p_121728; ({ const Value t298043[] = {listed({listed({a2_121729, add(y_121731, h4_121732)}), listed({b_121730, add(y_121731, h4_121732)})}), TX(4354), Value(0.035)}; invoke(t298042, NM(496), SITE(201658), t298043, uint32_t(3)); }); });
return undefined;
}
// drops2 190018
Value w22863(const Call& c) { Globals& G = *now_; (void)c;     Value p_121786 = c[0]; Value t_121787 = c[1]; Value w_121788 = c[2]; Value h4_121789 = c[3]; Value n3_121790 = c[4]; 
(void)({ const Value t298138[] = {p_121786, t_121787, w_121788, h4_121789, n3_121790, Value(3.0)}; call(G.rain_6564, undefined, t298138, uint32_t(6)); });
(void)({ const Value t298139[] = {p_121786, t_121787, w_121788, Value(Jround((num(n3_121790) / 4.0)))}; call(G.splash_6565, undefined, t298139, uint32_t(4)); });
return undefined;
}
// chair2 190033
Value w22867(const Call& c) { (void)c;     Value p_121803 = c[0]; Value a2_121804 = c[1]; Value t298159 = c[2]; if (t298159.undef()) t298159 = Value(1.0); Value dir_121805 = t298159; Value t298160 = c[3]; if (t298160.undef()) t298160 = TX(17859); Value c2_121806 = t298160; 
(void)({ const Value t298161 = p_121803; ({ const Value t298162[] = {Value((num(a2_121804) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121806}; invoke(t298161, NM(61), SITE(201713), t298162, uint32_t(5)); }); });
for (Walk t298163(listed({Value((-0.18)), Value(0.2)})); t298163.next();) { Value x_121807 = t298163.now();
(void)({ const Value t298164 = p_121803; ({ const Value t298165[] = {Value((num(add(a2_121804, x_121807)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121806}; invoke(t298164, NM(61), SITE(201714), t298165, uint32_t(5)); }); });
}
(void)({ const Value t298166 = p_121803; ({ const Value t298167[] = {Value(((num(a2_121804) - (num(dir_121805) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121806}; invoke(t298166, NM(61), SITE(201715), t298167, uint32_t(5)); }); });
return undefined;
}
// function 190124
Value w22881(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121863 = c[0]; 
return ({ const Value t298343[] = {p2_121863}; call(G.pegboard_2462, undefined, t298343, uint32_t(1)); });
}
// function 190382
Value w22927(const Call& c) { (void)c;   const Value q2_121963 = c.fn->held_()[0];  Value p3_121974 = c[0]; 
return ({ const Value t298674 = p3_121974; ({ const Value t298675[] = {({ const Value t298679 = ({ Value t298677; t298677 = ({ const Value t298678 = get(q2_121963, NM(1072), SITE(201979)); if (t298678.none()) goto L298676; get(t298678, NM(532), SITE(201980)); }); L298676: t298677; }); !t298679.none() ? t298679 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(986), {({ const Value t298683 = ({ Value t298681; t298681 = ({ const Value t298682 = get(q2_121963, NM(1072), SITE(201981)); if (t298682.none()) goto L298680; get(t298682, NM(1232), SITE(201982)); }); L298680: t298681; }); !t298683.none() ? t298683 : Value(0.0); }), Value(2.0)})}; invoke(t298674, NM(1146), SITE(201983), t298675, uint32_t(5)); }); });
}
// live 190710
Value w22983(const Call& c) { Globals& G = *now_; (void)c;     Value p_122098 = c[0]; Value t_122099 = c[1]; Value q2_122100 = c[2]; 
double a2_122101 = (2.2 - (0.9 * num(({ const Value t299147[] = {Value((num(t_122099) - num(({ const Value t299148 = get(q2_122100, NM(2349), SITE(202170)); !t299148.none() ? t299148 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6506, undefined, t299147, uint32_t(3)); }))));
(void)({ const Value t299149[] = {p_122098, made(SHAPE(1201), {Value(13.0), Value(1.0)}), Value(a2_122101), Value(1.0), made(SHAPE(3156), {Value(false)})}; call(G.auto_6563, undefined, t299149, uint32_t(5)); });
(void)({ const Value t299150 = q2_122100; ({ const Value t299151[] = {p_122098, t_122099, TX(2652), Value((a2_122101 - 0.22)), made(SHAPE(3157), {Value(1.0), Value(1.0), TX(1323), TX(1467), Value(0.0), (truthy(({ const Value t299152 = q2_122100; ({ const Value t299153[] = {TX(2652), t_122099}; invoke(t299152, NM(2515), SITE(202171), t299153, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1739), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t299150, NM(2205), SITE(202172), t299151, uint32_t(6)); }); });
return undefined;
}
// function 191092
Value w23049(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122262 = c[0]; 
(void)({ const Value t299669 = p2_122262; ({ const Value t299670[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4378), G.INK22_6604, Value(0.04)}; invoke(t299669, NM(61), SITE(202390), t299670, uint32_t(7)); }); });
(void)({ const Value t299671 = p2_122262; ({ const Value t299672[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18393)}; invoke(t299671, NM(472), SITE(202391), t299672, uint32_t(5)); }); });
return undefined;
}
// function 191806
Value w23190(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122721 = c[0]; 
(void)({ const Value t300746 = p2_122721; ({ const Value t300747[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1866), Value(0.014)}; invoke(t300746, NM(496), SITE(202905), t300747, uint32_t(3)); }); });
(void)({ const Value t300748 = p2_122721; ({ const Value t300749[] = {Value(0.0), Value(0.0), Value(0.022), TX(5025), G.INK22_6604, Value(0.002)}; invoke(t300748, NM(171), SITE(202906), t300749, uint32_t(6)); }); });
(void)f6786(p2_122721, TX(4985), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t300750 = object(2); copyInto(t300750, get(G.CUFF_6657, NM(2233), SITE(202907))); t300750->put(NM(370), Value((-1.0))); Value{t300750}; }));
return undefined;
}
// function 192001
Value w23237(const Call& c) { Globals& G = *now_; (void)c;     Value p_122855 = c[0]; Value w_122856 = c[1]; Value h4_122857 = c[2]; 
(void)({ const Value t301023[] = {p_122855, w_122856, h4_122857, made(SHAPE(3217), {Value(0.4), Value(0.16), listed({TX(18252), TX(18253)})})}; call(G.FAR15_6656, undefined, t301023, uint32_t(4)); });
return undefined;
}
// function 192921
Value w23401(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123406 = c.fn->held_()[0]; const Value k_123407 = c.fn->held_()[1]; const Value t_123400 = c.fn->held_()[2];  Value p2_123408 = c[0]; 
(void)({ const Value t302509[] = {p2_123408, c2_123406, Value(0.0), Value(1.0), made(SHAPE(3156), {Value(true)}), Value((0.0001 + f23399(k_123407, t_123400)))}; call(G.auto_6563, undefined, t302509, uint32_t(6)); });
(void)({ const Value t302510[] = {p2_123408, add(t_123400, k_123407), Value((((-num(({ const Value t302511[] = {c2_123406}; call(G.long3_6561, undefined, t302511, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6567, undefined, t302510, uint32_t(5)); });
return undefined;
}
// function 193107
Value w23431(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123474 = c.fn->held_()[0];  Value p3_123493 = c[0]; 
return ({ const Value t302732[] = {p3_123493, Value(2.3), TX(4729), made(SHAPE(3244), {TX(2386), Value(1.0), Value(0.0), t_123474, made(SHAPE(1042), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6559, undefined, t302732, uint32_t(5)); });
}
// pic3 193271
Value w23464(const Call& c) { Globals& G = *now_; (void)c;     Value g_123576 = c[0]; 
return glue({TX(18861), get(g_123576, NM(532), SITE(204439)), TX(14229), (truthy(get(g_123576, NM(1633), SITE(204442))) ? glue({TX(18862), ({ const Value t302919[] = {get(g_123576, NM(1633), SITE(204440))}; call(G.idOf_384, undefined, t302919, uint32_t(1)); }), TX(18863)}) : glue({TX(18864), ({ const Value t302920 = get(g_123576, NM(1232), SITE(204441)); !t302920.none() ? t302920 : Value(0.0); }), TX(18863)})), TX(18865)});
}
// unsaid 193422
Value w23496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123617 = get(get(self, NM(103), SITE(204613)), NM(2255), SITE(204614));
if (truthy(get(e_123617, NM(1576), SITE(204615)))) {
(void)({ const Value t303113 = ({ const Value t303111 = G.way2_6006; ({ const Value t303112[] = {get(self, NM(103), SITE(204616)), get(e_123617, NM(1576), SITE(204617))}; invoke(t303111, NM(2245), SITE(204618), t303112, uint32_t(2)); }); }); set(self, NM(103), t303113, SITE(204619)); t303113; });
} else {
if (truthy(get(e_123617, NM(176), SITE(204620)))) {
{
const Value t303116 = listOf(({ const Value t303114 = G.way2_6006; ({ const Value t303115[] = {get(self, NM(103), SITE(204621))}; invoke(t303114, NM(2244), SITE(204622), t303115, uint32_t(1)); }); })); Value s2_123618 = element(t303116, 0.0); Value again4_123619 = element(t303116, 1.0);
(void)({ const Value t303117 = s2_123618; set(self, NM(103), t303117, SITE(204623)); t303117; });
(void)({ const Value t303118 = (truthy(again4_123619) ? TX(18889) : TX(18890)); set(self, NM(1642), t303118, SITE(204624)); t303118; });
}
} else {
return undefined;
}
}
(void)({ const Value t303119 = self; invoke(t303119, NM(35), SITE(204625), nullptr, uint32_t(0)); });
return undefined;
}
// pics 193770
Value w23535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303580 = ({ const Value t303578 = get(self, NM(547), SITE(205191)); ({ const Value t303579[] = {TX(18915)}; invoke(t303578, NM(2590), SITE(205192), t303579, uint32_t(1)); }); }); ({ const Value t303581[] = {Value(function(w23536, "", 1, {self}, 2))}; invoke(t303580, NM(21), SITE(205193), t303581, uint32_t(1)); }); });
return undefined;
}
// function 193784
Value w23542(const Call& c) { (void)c;   const Value e_123697 = c.fn->held_()[0];  Value c2_123709 = c[0]; 
return Value(({ Value t303649 = get(c2_123709, NM(80), SITE(205277)); equal(t303649, get(get(e_123697, NM(127), SITE(205278)), NM(1146), SITE(205279))); }));
}
// function 193785
Value w23547(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123697 = c.fn->held_()[0];  Value q2_123714 = c[0]; 
return ({ const Value t303660 = ({ Value t303659 = get(e_123697, NM(107), SITE(205291)); add(t303659, get(e_123697, NM(39), SITE(205292))); }); ({ const Value t303661[] = {get(element(G.RIVALS_5802, q2_123714), NM(126), SITE(205293))}; invoke(t303660, NM(443), SITE(205294), t303661, uint32_t(1)); }); });
}
// function 193791
Value w23552(const Call& c) { (void)c;   const Value pts3_123722 = c.fn->held_()[0];  Value j_123729 = c[0]; 
return Value(({ Value t303723 = ({ const Value t303719 = global(NM(14), SITE(205344)); ({ Arr* t303720 = array(1); spread(t303720, ({ const Value t303721 = pts3_123722; ({ const Value t303722[] = {Value(function(w23553, "", 1, {j_123729}, 2))}; invoke(t303721, NM(16), SITE(205345), t303722, uint32_t(1)); }); })); const Value t303720r = invoke(t303719, NM(130), SITE(205346), t303720->a, uint32_t(t303720->n)); keep(t303720); t303720r; }); }); (num(t303723) - f23550(j_123729, pts3_123722)); }));
}
// function 194004
Value w23665(const Call& c) { Globals& G = *now_; (void)c;     Value r4_123975 = c[0]; 
return glue({TX(18725), (truthy(element(r4_123975, 3.0)) ? TX(1086) : TX(2)), TX(18726), element(r4_123975, 0.0), TX(2856), ({ const Value t304467[] = {element(r4_123975, 1.0)}; call(G.h3_6751, undefined, t304467, uint32_t(1)); }), TX(2856), element(r4_123975, 2.0), TX(2857)});
}
// burnHow 194375
Value w23727(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304891 = get(get(G.S43_6792, NM(1146), SITE(206505)), NM(411), SITE(206506)); truthy(t304891) ? t304891 : Value(!truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6792, NM(532), SITE(206504)), Value(22.0)) ? TX(19159) : (truthy(({ const Value t304888 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t304889[] = {({ const Value t304890[] = {get(G.S43_6792, NM(532), SITE(206502))}; call(G.bodyOf_127, undefined, t304890, uint32_t(1)); })}; invoke(t304888, NM(443), SITE(206503), t304889, uint32_t(1)); }); })) ? TX(19160) : TX(19161))));
}
// keeps2 195303
Value w23809(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6807 && (std::fabs(num(({ const Value t305560 = get(get(G.host4_6773, NM(219), SITE(207152)), NM(1992), SITE(207153)); truthy(t305560) ? t305560 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6792, NM(2027), SITE(207154)), Value(0.05), 0)) && !truthy(get(get(G.host4_6773, NM(219), SITE(207155)), NM(38), SITE(207156)))));
}
// parks 195329
Value w23814(const Call& c) { Globals& G = *now_; (void)c;     Value now4_124208 = c[0]; 
if (truthy(({ const bool t305571 = ((!G.rollSaid_6901 && equal(get(G.S43_6792, NM(1230), SITE(207165)), TX(3063))) && !G.shut2_6807); !t305571 ? Value(t305571) : get(G.S43_6792, NM(2558), SITE(207166)); }))) {
{
double k_124209 = std::fabs(num(({ const Value t305572 = get(get(G.host4_6773, NM(219), SITE(207167)), NM(1992), SITE(207168)); truthy(t305572) ? t305572 : Value(0.0); }))); bool b_124210 = less(get(G.S43_6792, NM(392), SITE(207169)), Value(0.15), 1);
if ((b_124210 && (k_124209 < 0.5))) {
(void)(G.stoodAt_6900 = now4_124208);
} else {
if (((((((!b_124210 && !truthy(G.handOn_6891)) && less(get(G.S43_6792, NM(2027), SITE(207170)), Value(0.05), 0)) && (k_124209 > 1.0)) && (k_124209 < 6.0)) && ((num(now4_124208) - num(G.stoodAt_6900)) < 4000.0)) && !truthy(({ const Value t305575 = get(get(G.host4_6773, NM(219), SITE(207171)), NM(38), SITE(207172)); !truthy(t305575) ? t305575 : Value((({ Value t305574 = ({ const Value t305573 = get(get(G.host4_6773, NM(219), SITE(207173)), NM(1527), SITE(207174)); truthy(t305573) ? t305573 : Value(0.0); }); (num(t305574) * num(get(get(G.host4_6773, NM(219), SITE(207175)), NM(38), SITE(207176)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6901 = true);
(void)({ const Value t305576[] = {glue({call(G.handName_6890, undefined, nullptr, uint32_t(0)), TX(19244)}), TX(2), Value(3600.0)}; call(G.say4_8494, undefined, t305576, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 195523
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6939 = Value(0.0));
(void)({ const Value t305770[] = {Value(true)}; call(G.crank7_6953, undefined, t305770, uint32_t(1)); });
return undefined;
}
// bUp 195651
Value w23869(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6966, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305869 = G.cranking_6952; !truthy(t305869) ? t305869 : Value(!truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t305870[] = {Value(false)}; call(G.crank7_6953, undefined, t305870, uint32_t(1)); });
}
return undefined;
}
// groupOf 196137
Value w23948(const Call& c) { Globals& G = *now_; (void)c;     Value k_124356 = c[0]; Value on14_124357 = c[1]; 
return ({ const Value t306240 = ({ Value t306234; t306234 = ({ const Value t306239 = ({ const Value t306237 = ({ const Value t306236 = ({ const Value t306235 = element(G.BAND4_7044, k_124356); truthy(t306235) ? t306235 : Value(array()); }); invoke(t306236, NM(212), SITE(207754), nullptr, uint32_t(0)); }); ({ const Value t306238[] = {Value(function(w23949, "", 1, {on14_124357}, 2))}; invoke(t306237, NM(208), SITE(207755), t306238, uint32_t(1)); }); }); if (t306239.none()) goto L306233; element(t306239, 0.0); }); L306233: t306234; }); truthy(t306240) ? t306240 : TX(2); });
}
// function 196146
Value w23958(const Call& c) { (void)c;   const Value q2_124361 = c.fn->held_()[0];  Value n3_124375 = c[0]; 
return ({ const Value t306284 = element(f23952(n3_124375, q2_124361), 1.0); invoke(t306284, NM(2208), SITE(207782), nullptr, uint32_t(0)); });
}
// race 196337
Value w24041(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t306832 = 2.0; set(G.S43_6792, NM(57), Value(t306832), SITE(208280)); t306832; });
(void)f6818(TX(2), Value(true));
(void)({ const Value t306833[] = {made(SHAPE(3289), {Value(2.0), TX(3004), Value(1.0), Value(0.0)})}; call(G.put6_7083, undefined, t306833, uint32_t(1)); });
(void)({ const double t306834 = 0.0; set(G.strip5_6784, NM(1895), Value(t306834), SITE(208281)); t306834; });
(void)f6831();
(void)f6823(undefined);
return undefined;
}
// tank 196921
Value w24111(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6792, NM(1146), SITE(208741)), NM(752), SITE(208742)), NM(130), SITE(208743));
}
// gauges 196921
Value w24112(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6792;
}
// shift 197019
Value w24136(const Call& c) { Globals& G = *now_; (void)c;     Value v_124587 = c[0]; 
(void)({ const Value t307424 = v_124587; set(G.S43_6792, NM(2583), t307424, SITE(208797)); t307424; });
(void)({ const Value t307425 = G.store4_5158; ({ const Value t307426[] = {TX(5129), v_124587}; invoke(t307425, NM(76), SITE(208798), t307426, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
return undefined;
}
// find 197499
Value w24229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307917 = G.pad2_7180; invoke(t307917, NM(208), SITE(209176), nullptr, uint32_t(0)); });
}
// function 197558
Value w24266(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307964 = G.tour_7109; ({ const Value t307965[] = {TX(1399), Value(0.0)}; invoke(t307964, NM(737), SITE(209206), t307965, uint32_t(2)); }); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w80, "loads.js:60 function"},
{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)w262, "carart.js:1395 function"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)w401, "mould.js:34 lineTo"},
{(const void*)w437, "germanykit.js:24 panes"},
{(const void*)f538, "alpsview.js:14 X"},
{(const void*)w576, "germanyland.js:82 function"},
{(const void*)f583, "germanyland.js:85 long4"},
{(const void*)f639, "road.js:115 bend4"}, {(const void*)w639, "road.js:115 bend4"},
{(const void*)f800, "gallery.js:15 at19"},
{(const void*)f872, "roadlean.js:38 follow"},
{(const void*)f879, "roadfine.js:60 aboard"},
{(const void*)f920, "roadsolid.js:26 f3"},
{(const void*)w1050, "figure.js:212 basket"},
{(const void*)w1055, "figure.js:213 flute"},
{(const void*)w1111, "fauna.js:196 function"},
{(const void*)f1165, "roadbeasts.js:42 beast"}, {(const void*)w1165, "roadbeasts.js:42 beast"},
{(const void*)f1189, "stationroom.js:14 near14"},
{(const void*)w1233, "stationkinds.js:144 function"},
{(const void*)f1286, "restplace.js:23 far8"}, {(const void*)w1286, "restplace.js:23 far8"},
{(const void*)f1287, "restplace.js:23 at19"},
{(const void*)w1374, "stationlocal.js:65 function"},
{(const void*)w1396, "stationlocal.js:81 function"},
{(const void*)g1427, "stationlocal.js:103 function"}, {(const void*)w1427, "stationlocal.js:103 function"},
{(const void*)w1657, "stationwild.js:59 function"},
{(const void*)g1799, "stationmoonrest.js:38 function"}, {(const void*)w1799, "stationmoonrest.js:38 function"},
{(const void*)w1844, "stationmoon.js:16 function"},
{(const void*)w1852, "stationmoon.js:17 function"},
{(const void*)f1914, "stationway.js:27 round8"},
{(const void*)f1992, "skylight.js:15 rays"},
{(const void*)f2102, "roadcut.js:35 list5"},
{(const void*)w2217, "roadpaint.js:87 function"},
{(const void*)w2226, "roadpaint.js:95 function"},
{(const void*)w2298, "roadview.js:300 function"},
{(const void*)f2306, "roadview.js:379 notch"},
{(const void*)f2364, "roadview.js:476 end2"},
{(const void*)f2551, "roadview.js:829 far_2"},
{(const void*)w2577, "roadview.js:891 lamp"},
{(const void*)f2614, "roadview.js:218 still_2"}, {(const void*)w2614, "roadview.js:218 still_2"},
{(const void*)f2726, "roadview.js:943 feet4"},
{(const void*)w2740, "roadview.js:965 function"},
{(const void*)w2893, "nevadaland.js:128 function"},
{(const void*)w3075, "stalls.js:55 function"},
{(const void*)f3165, "asiaview.js:429 at19"},
{(const void*)f3211, "asiaplaces.js:109 windows3"},
{(const void*)f3249, "africaplaces.js:75 hut6"}, {(const void*)w3249, "africaplaces.js:75 hut6"},
{(const void*)f3300, "floridaview.js:106 r4"},
{(const void*)f3565, "mooncity.js:180 r4"},
{(const void*)f3601, "mooncity.js:219 under6"},
{(const void*)w3617, "mooncity.js:234 function"},
{(const void*)f3657, "moonsky.js:87 r4"},
{(const void*)f3802, "japankit.js:176 there2"},
{(const void*)f3914, "japantokyo.js:216 free4"},
{(const void*)w4003, "japansights.js:90 function"},
{(const void*)w4148, "earth.js:66 function"},
{(const void*)f4212, "earth.js:119 N36"},
{(const void*)w4277, "stand.js:31 function"},
{(const void*)f4280, "stand.js:39 r4"},
{(const void*)f4334, "shuto.js:5 shuto"},
{(const void*)f4389, "portal.js:54 f3"},
{(const void*)f4449, "sites.js:296 crane2"},
{(const void*)w4483, "sites.js:335 function"},
{(const void*)w4485, "sites.js:338 function"},
{(const void*)w4624, "form3.js:113 function"},
{(const void*)w4627, "form3.js:143 roof6"},
{(const void*)w4657, "form3.js:116 function"},
{(const void*)w4688, "form3.js:138 function"},
{(const void*)w4760, "houses.js:42 function"},
{(const void*)w4763, "houses.js:43 sheet"},
{(const void*)f4788, "lineup.js:42 bone2"},
{(const void*)f4792, "loose.js:32 hash3"},
{(const void*)w4838, "meet.js:41 function"},
{(const void*)f4873, "meet.js:93 on14"},
{(const void*)w4946, "tokyo.js:33 clearOf"},
{(const void*)w5087, "solid.js:25 front"},
{(const void*)f5129, "solid.js:68 prof"},
{(const void*)w5187, "solid.js:88 function"},
{(const void*)f5199, "solid.js:100 quad2"},
{(const void*)w5211, "solid.js:117 function"},
{(const void*)w5215, "solid.js:134 out_"},
{(const void*)f5224, "solid.js:137 P15"},
{(const void*)f5225, "solid.js:137 metal"},
{(const void*)f5226, "solid.js:137 quad2"},
{(const void*)w5391, "carbook.js:12 lines4"},
{(const void*)f5422, "ground.js:34 t"},
{(const void*)f5461, "radio.js:21 programme"},
{(const void*)f5485, "board.js:27 sec7"},
{(const void*)f5498, "board.js:68 W9"},
{(const void*)f5505, "board.js:79 X"},
{(const void*)f5514, "board.js:122 car3"},
{(const void*)f5550, "builder.js:22 putBack"},
{(const void*)w5552, "builder.js:23 function"},
{(const void*)w5655, "builder.js:69 ok"},
{(const void*)w5748, "careerroad.js:64 card"},
{(const void*)f5803, "career.js:359 atThePump"},
{(const void*)w6104, "shopmarta.js:19 function"},
{(const void*)w6113, "shopmarta.js:27 function"},
{(const void*)w6345, "shophome.js:116 function"},
{(const void*)w6485, "shopshed.js:263 function"},
{(const void*)w6522, "shopshed.js:296 function"},
{(const void*)w6567, "shopacts.js:36 at"},
{(const void*)w6577, "shopacts.js:47 function"},
{(const void*)f6694, "shopdeal.js:84 hand2"},
{(const void*)f6777, "storynear.js:37 head5"},
{(const void*)w6815, "main.js:19 function"},
{(const void*)f6836, "main.js:102 tryOut"},
{(const void*)f6838, "main.js:110 keepBest"},
{(const void*)f6841, "main.js:124 rivalNow"},
{(const void*)f6913, "main.js:774 wander"},
{(const void*)w6947, "clocks.js:1 large"},
{(const void*)w6959, "units.js:22 num"},
{(const void*)w7012, "draw.js:132 function"},
{(const void*)w7013, "draw.js:132 function"},
{(const void*)w7242, "dials2.js:208 function"},
{(const void*)w7346, "dials2.js:461 live"},
{(const void*)w7432, "dials.js:141 rect"},
{(const void*)w7473, "dials.js:211 pos"},
{(const void*)w7529, "dials.js:357 back"},
{(const void*)w7533, "dials.js:366 function"},
{(const void*)w7540, "dials.js:379 function"},
{(const void*)w7594, "dials.js:433 X"},
{(const void*)w7631, "dials.js:502 cog"},
{(const void*)w7888, "leafwork.js:72 turnOf"},
{(const void*)w7911, "motion.js:21 speedSet"},
{(const void*)w7982, "paint.js:97 paintOf"},
{(const void*)w7994, "loads.js:11 stray"},
{(const void*)w8167, "traffic.js:197 nose"},
{(const void*)w8201, "traffic.js:267 first"},
{(const void*)w8271, "traffic.js:391 function"},
{(const void*)w8302, "traffic.js:443 ustape"},
{(const void*)w8352, "traffic.js:517 back"},
{(const void*)w8395, "traffic.js:606 nose"},
{(const void*)w8489, "eight.js:271 bonnet"},
{(const void*)w8543, "carlines.js:71 arc"},
{(const void*)f8576, "bones.js:29 g"},
{(const void*)w8601, "dusk.js:22 side2"},
{(const void*)w8715, "young.js:13 function"},
{(const void*)w8947, "icons.js:103 dash"},
{(const void*)w8951, "icons.js:158 dash"},
{(const void*)w8965, "icons.js:337 front"},
{(const void*)w8973, "icons.js:431 dash"},
{(const void*)w8992, "icons.js:641 dash"},
{(const void*)w9021, "cars3.js:97 draw"},
{(const void*)w9099, "cars2.js:373 dash"},
{(const void*)w9225, "room.js:17 constructor"},
{(const void*)w9248, "room.js:45 gap"},
{(const void*)w9258, "room.js:52 function"},
{(const void*)w9312, "eight.js:76 function"},
{(const void*)w9352, "cars2.js:57 door"},
{(const void*)w9373, "blades.js:55 paneOf"},
{(const void*)w9389, "flow.js:21 to"},
{(const void*)w9415, "form.js:21 less"},
{(const void*)w9526, "germanchurches.js:6 tri"},
{(const void*)w9543, "germanchurches.js:34 draw"},
{(const void*)w9545, "germanchurches.js:38 draw"},
{(const void*)w9618, "peoples.js:14 typeAt"},
{(const void*)w9753, "trains.js:8 n"},
{(const void*)w9842, "alpsview.js:139 mower"},
{(const void*)w9978, "germanyland.js:21 foothills"},
{(const void*)w9992, "germanyland.js:44 tanks"},
{(const void*)w10032, "germanyland.js:144 firstOld"},
{(const void*)w10164, "europe.js:62 species"},
{(const void*)w10190, "roadlamps.js:10 decks"},
{(const void*)f10228, "roadside.js:55 grow3"},
{(const void*)w10246, "roadside.js:91 function"},
{(const void*)w10255, "roadside.js:102 function"},
{(const void*)w10296, "townside.js:24 constructor"},
{(const void*)w10326, "townside.js:59 KB"},
{(const void*)w10344, "townside.js:85 edge8"},
{(const void*)w10417, "roadcars.js:10 function"},
{(const void*)w10445, "roadcars.js:178 function"},
{(const void*)w10483, "roadfast.js:10 fresh"},
{(const void*)w10524, "roadfast.js:78 function"},
{(const void*)w10560, "roadclose.js:80 do"},
{(const void*)w10620, "roadroom.js:63 function"},
{(const void*)w10700, "roadround.js:16 may"},
{(const void*)f10703, "roadround.js:30 near14"},
{(const void*)w10772, "traffic.js:82 back_"},
{(const void*)w10801, "traffic.js:155 beside_"},
{(const void*)w10943, "roadage.js:174 function"},
{(const void*)w10998, "figure.js:58 partner"},
{(const void*)w11052, "figure.js:112 scratch"},
{(const void*)w11076, "figure.js:137 back"},
{(const void*)w11090, "fauna.js:99 bend"},
{(const void*)w11243, "stationkinds.js:90 function"},
{(const void*)w11246, "stationkinds.js:99 function"},
{(const void*)w11271, "roadstop.js:74 function"},
{(const void*)g11407, "stationplays.js:75 function"}, {(const void*)w11407, "stationplays.js:75 function"},
{(const void*)g11444, "stationplays.js:100 function"}, {(const void*)w11444, "stationplays.js:100 function"},
{(const void*)w11501, "stationmoon.js:7 function"},
{(const void*)w11551, "stationlife.js:101 also"},
{(const void*)w11575, "stationlife.js:114 follow"},
{(const void*)w11588, "stationlife.js:142 trip"},
{(const void*)w11589, "stationlife.js:143 home"},
{(const void*)w11693, "stationlife.js:259 puddle"},
{(const void*)w11723, "stationlife.js:263 flowers"},
{(const void*)w11768, "africabeasts.js:9 dots2"},
{(const void*)w11846, "shopthings.js:1 gearbox"},
{(const void*)w11860, "shopthings.js:1 pan"},
{(const void*)w11986, "clouds.js:192 show"},
{(const void*)w12032, "weather.js:203 function"},
{(const void*)w12195, "weatherview.js:195 litter"},
{(const void*)w12314, "shopwrecks.js:62 hung"},
{(const void*)w12460, "light.js:151 street"},
{(const void*)f12493, "roadview.js:61 M7"},
{(const void*)w12532, "roadview.js:148 joshua"},
{(const void*)w12539, "roadview.js:153 turning"},
{(const void*)w12712, "alpsland.js:32 function"},
{(const void*)w12859, "nevadaview.js:13 area"},
{(const void*)w12892, "nevadaview.js:46 saguaro"},
{(const void*)w12911, "nevadaview.js:165 function"},
{(const void*)w12916, "nevadaview.js:175 oldstation"},
{(const void*)w12996, "nevadaview.js:299 dino"},
{(const void*)w13003, "nevadaview.js:303 function"},
{(const void*)f13351, "nevadalittles.js:75 h4"},
{(const void*)w13456, "nevadacity.js:11 bulbs"},
{(const void*)w13476, "nevadacity.js:51 function"},
{(const void*)w13629, "africalittles.js:33 each"},
{(const void*)w13638, "africalittles.js:38 ostriches"},
{(const void*)w13745, "africaview.js:33 lodge"},
{(const void*)w13746, "africaview.js:33 function"},
{(const void*)w13760, "africaview.js:46 sheepfold"},
{(const void*)w13774, "africaview.js:58 function"},
{(const void*)w13786, "africaview.js:69 pinnacles"},
{(const void*)w13798, "africaview.js:81 seals"},
{(const void*)w13841, "stalls.js:24 streetAll"},
{(const void*)w13907, "africamarket.js:70 S_wood"},
{(const void*)w13915, "asiaview.js:7 P26"},
{(const void*)w13987, "asiaview.js:65 drybush"},
{(const void*)w14018, "asiaview.js:265 stilts"},
{(const void*)w14024, "asiaview.js:276 buddha"},
{(const void*)w14146, "asiaplaces.js:162 longtails"},
{(const void*)f14263, "africaplaces.js:128 u"},
{(const void*)w14323, "africaplaces.js:195 cloth"},
{(const void*)w14413, "africa.js:148 species"},
{(const void*)w14428, "asiabazaar.js:9 function"},
{(const void*)w14463, "asiabazaar.js:40 function"},
{(const void*)w14518, "asia.js:34 in"},
{(const void*)w14659, "floridaview.js:221 lounger"},
{(const void*)w14699, "floridaview.js:263 gator"},
{(const void*)w14771, "floridaplaces.js:45 function"},
{(const void*)w14877, "floridaplaces.js:240 function"},
{(const void*)w14908, "floridaplaces.js:278 function"},
{(const void*)w14949, "floridacity.js:44 function"},
{(const void*)w14984, "florida.js:51 function"},
{(const void*)w15082, "moonstamp.js:33 kept"},
{(const void*)w15159, "moontown.js:61 ramp"},
{(const void*)w15174, "moontown.js:76 kid2"},
{(const void*)w15322, "moonlockview.js:60 hexa"},
{(const void*)w15327, "moonlockview.js:73 quadOf"},
{(const void*)w15381, "moonstation.js:18 open"},
{(const void*)w15492, "dream.js:17 laid"},
{(const void*)w15555, "japankit.js:91 matsu"},
{(const void*)w15569, "japankit.js:104 shape8"},
{(const void*)w15653, "japantowns.js:14 brackets"},
{(const void*)w15664, "japansights.js:12 trees"},
{(const void*)w15804, "japanlittles.js:62 function"},
{(const void*)w15813, "japanlittles.js:72 fieldshrine"},
{(const void*)w15879, "japanlittles.js:138 teapickers"},
{(const void*)w15881, "japanlittles.js:139 lavender"},
{(const void*)w15890, "japanlittles.js:148 shovellers"},
{(const void*)w15966, "japan.js:91 function"},
{(const void*)w16101, "earth.js:112 lerp32"},
{(const void*)f16161, "roofs.js:74 lead"},
{(const void*)w16172, "roofs.js:112 function"},
{(const void*)f16230, "rails.js:74 sh4"},
{(const void*)w16412, "sites.js:256 function"},
{(const void*)w16420, "sites.js:308 puffs3"},
{(const void*)w16470, "close.js:17 stone"},
{(const void*)w16514, "moon.js:34 rise"},
{(const void*)w16592, "moon.js:112 function"},
{(const void*)f16620, "moon.js:130 add11"},
{(const void*)w16709, "moon.js:167 function"},
{(const void*)w16734, "moon.js:201 paint"},
{(const void*)w16796, "form3.js:95 constructor"},
{(const void*)w16963, "scene.js:78 laid"},
{(const void*)w17040, "scene.js:201 function"},
{(const void*)w17092, "scene.js:236 function"},
{(const void*)f17120, "scene.js:269 U2"},
{(const void*)w17148, "scene.js:294 function"},
{(const void*)w17185, "scene.js:335 function"},
{(const void*)w17234, "scene.js:394 function"},
{(const void*)w17236, "scene.js:401 along"},
{(const void*)w17277, "scene.js:468 function"},
{(const void*)w17343, "pen.js:38 function"},
{(const void*)w17345, "pen.js:42 function"},
{(const void*)w17472, "mirror.js:17 at"},
{(const void*)w17515, "herd.js:24 function"},
{(const void*)w17609, "rubber.js:8 clear"},
{(const void*)w17671, "rear.js:5 hex10"},
{(const void*)w17729, "view.js:57 function"},
{(const void*)w17860, "cab.js:75 function"},
{(const void*)w17892, "glass.js:84 function"},
{(const void*)w18005, "scene.js:291 pick"},
{(const void*)w18131, "crash.js:86 marks"},
{(const void*)f18225, "strip.js:58 gate3"},
{(const void*)w18315, "garage.js:46 function"},
{(const void*)w18443, "rivals.js:25 skillOf"},
{(const void*)w18934, "surround.js:87 function"},
{(const void*)w19085, "surround.js:253 do"},
{(const void*)w19290, "announcer.js:69 function"},
{(const void*)w19368, "stage.js:27 function"},
{(const void*)w19435, "venue.js:12 four3"},
{(const void*)w19467, "venue.js:69 share"},
{(const void*)w19699, "reins.js:51 back"},
{(const void*)w19733, "roadfeel.js:8 fresh"},
{(const void*)w19994, "pad.js:47 clock"},
{(const void*)w20010, "pad.js:73 function"},
{(const void*)w20087, "heat.js:61 step"},
{(const void*)w20132, "story.js:61 tease"},
{(const void*)w20147, "story.js:92 ask"},
{(const void*)w20195, "story.js:178 act"},
{(const void*)w20341, "story.js:426 log"},
{(const void*)w20503, "career.js:251 own8"},
{(const void*)w20629, "career.js:498 title"},
{(const void*)w20753, "career.js:626 no"},
{(const void*)w20819, "career.js:885 NOTYOURS"},
{(const void*)w20936, "career.js:1028 function"},
{(const void*)w21079, "careerrun.js:130 blip"},
{(const void*)w21125, "shoprudy.js:71 function"},
{(const void*)w21382, "shopollie.js:182 function"},
{(const void*)w21397, "shopollie.js:185 at"},
{(const void*)w21417, "shophome.js:1 HIGH"},
{(const void*)w21428, "shophome.js:1 homeOf"},
{(const void*)w21581, "shophome.js:123 hired"},
{(const void*)w21582, "shophome.js:123 at"},
{(const void*)w21787, "shopacts.js:169 function"},
{(const void*)w21846, "shoplife.js:30 at"},
{(const void*)w21859, "shoplife.js:35 function"},
{(const void*)w21861, "shoplife.js:35 function"},
{(const void*)w21893, "shoplife.js:45 at"},
{(const void*)w21907, "shoplife.js:49 function"},
{(const void*)w21911, "shoplife.js:52 function"},
{(const void*)w21998, "shopsound.js:55 drop"},
{(const void*)w22052, "shop.js:59 function"},
{(const void*)w22164, "shopdeal.js:17 pipe5"},
{(const void*)w22187, "shopdeal.js:54 function"},
{(const void*)w22290, "firstplaces.js:18 tree5"},
{(const void*)w22364, "firstplaces.js:158 function"},
{(const void*)w22399, "firstevening.js:53 sleep"},
{(const void*)w22520, "tin.js:59 text"},
{(const void*)w22729, "weekcard.js:141 torch"},
{(const void*)w22743, "weekcard.js:147 function"},
{(const void*)w22750, "weekcard.js:151 function"},
{(const void*)w22850, "storyart.js:30 chainlink"},
{(const void*)w22863, "storyart.js:38 drops2"},
{(const void*)w22867, "storyart.js:41 chair2"},
{(const void*)w22881, "storyart.js:60 function"},
{(const void*)w22927, "storyart.js:94 function"},
{(const void*)w22983, "storyart.js:121 live"},
{(const void*)w23049, "storyart.js:149 function"},
{(const void*)w23190, "storyart.js:214 function"},
{(const void*)w23237, "storyart.js:231 function"},
{(const void*)w23401, "roadcards.js:71 function"},
{(const void*)w23431, "roadcards.js:94 function"},
{(const void*)w23464, "careerview.js:8 pic3"},
{(const void*)w23496, "careerview.js:78 unsaid"},
{(const void*)w23535, "careerview.js:142 pics"},
{(const void*)w23542, "careerview.js:146 function"},
{(const void*)w23547, "careerview.js:147 function"},
{(const void*)w23552, "careerview.js:152 function"},
{(const void*)w23665, "careerview.js:265 function"},
{(const void*)w23727, "main.js:82 burnHow"},
{(const void*)w23809, "main.js:273 keeps2"},
{(const void*)w23814, "main.js:275 parks"},
{(const void*)w23840, "main.js:296 function"},
{(const void*)w23869, "main.js:311 bUp"},
{(const void*)w23948, "main.js:397 groupOf"},
{(const void*)w23958, "main.js:400 function"},
{(const void*)w24041, "main.js:468 race"},
{(const void*)w24111, "main.js:538 tank"},
{(const void*)w24112, "main.js:538 gauges"},
{(const void*)w24136, "main.js:552 shift"},
{(const void*)w24229, "main.js:631 find"},
{(const void*)w24266, "main.js:635 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
