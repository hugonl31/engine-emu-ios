#include "game.hpp"
// stem2 9145
bool f15(Value l_8712, Value sh4_8694, Value all6_8698, Value name_8693, Value kind3_8696) { Globals& G = *now_; 
return (equal(l_8712, get(sh4_8694, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8694, NM(51), SITE(198))) && less(lengthOf(all6_8698, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8712})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8693}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8696, TX(33))));
}
// tubeMesh 19872
Value f200(Value S03_10090, Value k0_10091, Value face7_10092, Value n0_10093, Value m0_10094, Value end2_10095) { if (missing(n0_10093)) n0_10093 = Value(8.0); if (missing(m0_10094)) m0_10094 = Value(1.0); if (missing(end2_10095)) end2_10095 = Value(0.7); 


(void)f203(S03_10090, k0_10091, n0_10093, m0_10094, face7_10092, end2_10095);
return undefined;
}
// function 20234
Value w226(const Call& c) { (void)c;     Value q2_10306 = c[0]; 
return element(q2_10306, 0.0);
}
// function 20234
Value w227(const Call& c) { (void)c;     Value q2_10307 = c[0]; 
return element(q2_10307, 1.0);
}
// by3 23525
Value f249(Value q2_10478, Value x_10479) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10478; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10478, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10478, NM(7), SITE(1789))) - num(x_10479))) < 5.0)); });
}
// kits 24350
Value f328(Value L5_10972, Value lv_10790, bool tiny_10801, Value o_10782, double fin2_10792, double fin_10791, bool bare6_10793, double W9_10802, Value ink2_10796, Value ctx_10777, Value P15_10794, Value fill_10797, Value base11_10805, Value d_10784, Value tone3_10795, Value p_10785, Value inked2_10834, double u_10803, Value grey2_10816, Value edge8_10810, Value sun_10799, Value lum2_10798, Value topL_10808, Value footL_10809, Value rgb12_10815, Value night11_10832) { Globals& G = *now_; 
if (!truthy(L5_10972)) {
return undefined;
}
for (Walk t4725(L5_10972); t4725.next();) { Value q2_10973 = t4725.now();
{
if (truthy(({ const Value t4731 = ({ const Value t4729 = ({ const bool t4727 = less(get(q2_10973, NM(429), SITE(2716)), lv_10790, 1); t4727 ? Value(t4727) : ({ const bool t4726 = tiny_10801; !t4726 ? Value(t4726) : get(q2_10973, NM(429), SITE(2717)); }); }); truthy(t4729) ? t4729 : ({ const Value t4728 = get(o_10782, NM(430), SITE(2718)); !truthy(t4728) ? t4728 : get(q2_10973, NM(366), SITE(2719)); }); }); truthy(t4731) ? t4731 : ({ const Value t4730 = get(o_10782, NM(431), SITE(2720)); !truthy(t4730) ? t4730 : get(q2_10973, NM(432), SITE(2721)); }); }))) {
continue;
}
double al_10974 = (equal(get(q2_10973, NM(429), SITE(2723)), Value(2.0)) ? fin2_10792 : (truthy(get(q2_10973, NM(429), SITE(2722))) ? fin_10791 : 1.0));
if ((al_10974 <= 0.0)) {
continue;
}
if (bare6_10793) {
{
(void)f303(Value((W9_10802 * 0.8)), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4732 = ink2_10796; set(ctx_10777, NM(289), t4732, SITE(2724)); t4732; });
(void)({ const Value t4733 = ctx_10777; ({ const Value t4734[] = {get(q2_10973, NM(124), SITE(2725))}; invoke(t4733, NM(291), SITE(2726), t4734, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_10973, NM(4), SITE(2727)))) {
{
if (!truthy(P15_10794)) {
{
if (!truthy(({ const Value t4735 = regex(TX(390), ""); ({ const Value t4736[] = {get(q2_10973, NM(364), SITE(2728))}; invoke(t4735, NM(72), SITE(2729), t4736, uint32_t(1)); }); }))) {
(void)f304(get(q2_10973, NM(124), SITE(2730)), fill_10797, Value((W9_10802 * 0.7)), Value((0.6 * al_10974)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
}
continue;
}
}
if (equal(get(q2_10973, NM(364), SITE(2731)), TX(304))) {
{
(void)f319(get(q2_10973, NM(124), SITE(2732)), (W9_10802 * 0.8), (0.9 * al_10974), undefined, P15_10794, fill_10797, base11_10805, ctx_10777, o_10782, lv_10790, d_10784, edge8_10810, grey2_10816, ink2_10796, u_10803, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815);
continue;
}
}
if (equal(get(q2_10973, NM(364), SITE(2733)), TX(198))) {
{
(void)({ const double t4737 = (num(base11_10805) * al_10974); set(ctx_10777, NM(30), Value(t4737), SITE(2734)); t4737; });
(void)({ const Value t4738 = TX(391); set(ctx_10777, NM(27), t4738, SITE(2735)); t4738; });
(void)({ const Value t4739 = ctx_10777; ({ const Value t4740[] = {get(q2_10973, NM(124), SITE(2736))}; invoke(t4739, NM(204), SITE(2737), t4740, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t4742 = ({ const bool t4741 = equal(element(get(q2_10973, NM(364), SITE(2738)), 0.0), TX(392)); !t4741 ? Value(t4741) : get(o_10782, NM(233), SITE(2739)); }); !truthy(t4742) ? t4742 : get(d_10784, NM(189), SITE(2740)); }))) {
{
(void)({ const Value t4743 = ctx_10777; invoke(t4743, NM(35), SITE(2741), nullptr, uint32_t(0)); });
(void)({ const Value t4744 = base11_10805; set(ctx_10777, NM(30), t4744, SITE(2742)); t4744; });
(void)({ const Value t4748 = ({ const Value t4745[] = {({ const Value t4746 = get(q2_10973, NM(364), SITE(2743)); ({ const Value t4747[] = {Value(1.0)}; invoke(t4746, NM(74), SITE(2744), t4747, uint32_t(1)); }); })}; call(tone3_10795, undefined, t4745, uint32_t(1)); }); set(ctx_10777, NM(27), t4748, SITE(2745)); t4748; });
(void)({ const Value t4749 = ctx_10777; ({ const Value t4750[] = {get(q2_10973, NM(124), SITE(2746))}; invoke(t4749, NM(204), SITE(2747), t4750, uint32_t(1)); }); });
(void)({ const Value t4751 = ctx_10777; ({ const Value t4752[] = {get(q2_10973, NM(124), SITE(2748))}; invoke(t4751, NM(121), SITE(2749), t4752, uint32_t(1)); }); });
Value m3_10979 = ({ Value t4753 = get(p_10785, NM(143), SITE(2750)); f183(t4753, d_10784, Jmin(3.0, (1500.0 / num(get(d_10784, NM(85), SITE(2751))))), undefined, MISSING); });
if (truthy(m3_10979)) {
(void)f315(m3_10979, 1.0, ctx_10777, base11_10805, o_10782, P15_10794, sun_10799, lum2_10798);
}
(void)({ const Value t4754 = ctx_10777; invoke(t4754, NM(40), SITE(2752), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_10973, NM(364), SITE(2753)), 0.0), TX(392))) {
{
(void)({ Value t4758 = get(q2_10973, NM(124), SITE(2754)); f319(t4758, (W9_10802 * 0.5), (0.35 * al_10974), ({ const Value t4755[] = {({ const Value t4756 = get(q2_10973, NM(364), SITE(2755)); ({ const Value t4757[] = {Value(1.0)}; invoke(t4756, NM(74), SITE(2756), t4757, uint32_t(1)); }); })}; call(tone3_10795, undefined, t4755, uint32_t(1)); }), P15_10794, fill_10797, base11_10805, ctx_10777, o_10782, lv_10790, d_10784, edge8_10810, grey2_10816, ink2_10796, u_10803, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815); });
continue;
}
}
if (equal(get(q2_10973, NM(364), SITE(2757)), TX(393))) {
{
if (truthy(get(P15_10794, NM(433), SITE(2758)))) {
(void)({ Value t4760 = get(q2_10973, NM(124), SITE(2759)); f319(t4760, (W9_10802 * 0.8), (0.9 * al_10974), ({ const Value t4759[] = {get(P15_10794, NM(433), SITE(2760))}; call(tone3_10795, undefined, t4759, uint32_t(1)); }), P15_10794, fill_10797, base11_10805, ctx_10777, o_10782, lv_10790, d_10784, edge8_10810, grey2_10816, ink2_10796, u_10803, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815); });
}
continue;
}
}
if (equal(get(q2_10973, NM(364), SITE(2761)), TX(394))) {
{
(void)({ Value t4763 = get(q2_10973, NM(124), SITE(2762)); f319(t4763, (W9_10802 * 0.8), (0.9 * al_10974), ({ const Value t4761[] = {({ const Value t4762 = get(P15_10794, NM(328), SITE(2763)); truthy(t4762) ? t4762 : TX(395); })}; call(tone3_10795, undefined, t4761, uint32_t(1)); }), P15_10794, fill_10797, base11_10805, ctx_10777, o_10782, lv_10790, d_10784, edge8_10810, grey2_10816, ink2_10796, u_10803, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815); });
continue;
}
}
(void)({ const double t4765 = ({ double t4764 = (num(base11_10805) * al_10974); (t4764 * (equal(get(q2_10973, NM(364), SITE(2765)), TX(396)) ? 0.62 : (equal(get(q2_10973, NM(364), SITE(2764)), TX(118)) ? 0.34 : 1.0))); }); set(ctx_10777, NM(30), Value(t4765), SITE(2766)); t4765; });
(void)({ const Value t4766 = f326(get(q2_10973, NM(364), SITE(2767)), q2_10973, night11_10832, ctx_10777, tone3_10795); set(ctx_10777, NM(27), t4766, SITE(2768)); t4766; });
(void)({ const Value t4767 = ctx_10777; ({ const Value t4768[] = {get(q2_10973, NM(124), SITE(2769))}; invoke(t4767, NM(204), SITE(2770), t4768, uint32_t(1)); }); });
(void)({ double t4769 = (W9_10802 * (equal(get(q2_10973, NM(429), SITE(2771)), Value(2.0)) ? 0.5 : 0.65)); f303(Value(t4769), Value(((equal(get(q2_10973, NM(429), SITE(2772)), Value(2.0)) ? 0.6 : 0.8) * al_10974)), u_10803, ctx_10777, base11_10805); });
(void)({ const Value t4772 = (truthy(({ const Value t4770 = regex(TX(398), ""); ({ const Value t4771[] = {get(q2_10973, NM(364), SITE(2773))}; invoke(t4770, NM(72), SITE(2774), t4771, uint32_t(1)); }); })) ? inked2_10834 : TX(397)); set(ctx_10777, NM(289), t4772, SITE(2775)); t4772; });
(void)({ const Value t4773 = ctx_10777; ({ const Value t4774[] = {get(q2_10973, NM(124), SITE(2776))}; invoke(t4773, NM(291), SITE(2777), t4774, uint32_t(1)); }); });
continue;
}
}
if (equal(get(q2_10973, NM(364), SITE(2778)), TX(198))) {
{
if (truthy(P15_10794)) {
{
(void)({ const double t4775 = (num(base11_10805) * al_10974); set(ctx_10777, NM(30), Value(t4775), SITE(2779)); t4775; });
(void)({ const Value t4776 = TX(241); set(ctx_10777, NM(325), t4776, SITE(2780)); t4776; });
(void)({ const Value t4777 = TX(399); set(ctx_10777, NM(289), t4777, SITE(2781)); t4777; });
(void)({ const Value t4778 = get(q2_10973, NM(4), SITE(2782)); set(ctx_10777, NM(290), t4778, SITE(2783)); t4778; });
(void)({ const Value t4779 = ctx_10777; ({ const Value t4780[] = {get(q2_10973, NM(124), SITE(2784))}; invoke(t4779, NM(291), SITE(2785), t4780, uint32_t(1)); }); });
(void)({ const Value t4781 = TX(225); set(ctx_10777, NM(325), t4781, SITE(2786)); t4781; });
}
}
continue;
}
}
double px4_10975 = (num(get(q2_10973, NM(4), SITE(2787))) * u_10803); Value dark5_10976 = ({ const Value t4782 = regex(TX(398), ""); ({ const Value t4783[] = {get(q2_10973, NM(364), SITE(2788))}; invoke(t4782, NM(72), SITE(2789), t4783, uint32_t(1)); }); }); Value T6_10977 = ({ const Value t4793 = ({ Value t4785; t4785 = ({ const Value t4787 = ({ Value t4786 = G.STUFF_691; element(t4786, get(q2_10973, NM(364), SITE(2790))); }); if (t4787.none()) goto L4784; element(t4787, 1.0); }); L4784: t4785; }); truthy(t4793) ? t4793 : (equal(get(q2_10973, NM(364), SITE(2797)), TX(304)) ? (truthy(P15_10794) ? listed({({ const Value t4788[] = {get(P15_10794, NM(186), SITE(2791)), TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4788, uint32_t(3)); }), ({ const Value t4789[] = {get(P15_10794, NM(186), SITE(2792)), TX(365), Value(0.12)}; call(G.mix4_712, undefined, t4789, uint32_t(3)); }), ({ const Value t4790[] = {get(P15_10794, NM(186), SITE(2793)), TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4790, uint32_t(3)); })}) : null) : listed({({ const Value t4791[] = {get(q2_10973, NM(364), SITE(2794)), TX(365), Value(0.5)}; call(G.mix4_712, undefined, t4791, uint32_t(3)); }), get(q2_10973, NM(364), SITE(2795)), ({ const Value t4792[] = {get(q2_10973, NM(364), SITE(2796)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4792, uint32_t(3)); })})); });
(void)({ const Value t4794 = (truthy(get(q2_10973, NM(15), SITE(2798))) ? TX(225) : TX(241)); set(ctx_10777, NM(325), t4794, SITE(2799)); t4794; });
(void)({ const double t4795 = (num(base11_10805) * al_10974); set(ctx_10777, NM(30), Value(t4795), SITE(2800)); t4795; });
if (!truthy(P15_10794)) {
{
if ((px4_10975 > 2.2)) {
{
(void)({ const Value t4796 = ink2_10796; set(ctx_10777, NM(289), t4796, SITE(2801)); t4796; });
(void)({ const Value t4797 = get(q2_10973, NM(4), SITE(2802)); set(ctx_10777, NM(290), t4797, SITE(2803)); t4797; });
(void)({ const Value t4798 = ctx_10777; ({ const Value t4799[] = {get(q2_10973, NM(124), SITE(2804))}; invoke(t4798, NM(291), SITE(2805), t4799, uint32_t(1)); }); });
(void)({ const Value t4800 = fill_10797; set(ctx_10777, NM(289), t4800, SITE(2806)); t4800; });
(void)({ const double t4801 = (num(get(q2_10973, NM(4), SITE(2807))) - (1.2 / u_10803)); set(ctx_10777, NM(290), Value(t4801), SITE(2808)); t4801; });
(void)({ const Value t4802 = ctx_10777; ({ const Value t4803[] = {get(q2_10973, NM(124), SITE(2809))}; invoke(t4802, NM(291), SITE(2810), t4803, uint32_t(1)); }); });
}
} else {
{
(void)f303(Value(0.8), Value((0.6 * al_10974)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4804 = ink2_10796; set(ctx_10777, NM(289), t4804, SITE(2811)); t4804; });
(void)({ const Value t4805 = ctx_10777; ({ const Value t4806[] = {get(q2_10973, NM(124), SITE(2812))}; invoke(t4805, NM(291), SITE(2813), t4806, uint32_t(1)); }); });
}
}
(void)({ const Value t4807 = TX(225); set(ctx_10777, NM(325), t4807, SITE(2814)); t4807; });
continue;
}
}
if ((px4_10975 < 1.7)) {
{
(void)({ const Value t4809 = ({ const Value t4808[] = {element(T6_10977, 1.0)}; call(tone3_10795, undefined, t4808, uint32_t(1)); }); set(ctx_10777, NM(289), t4809, SITE(2815)); t4809; });
(void)({ const double t4810 = Jmax(num(get(q2_10973, NM(4), SITE(2816))), (0.55 / u_10803)); set(ctx_10777, NM(290), Value(t4810), SITE(2817)); t4810; });
(void)({ const Value t4811 = ctx_10777; ({ const Value t4812[] = {get(q2_10973, NM(124), SITE(2818))}; invoke(t4811, NM(291), SITE(2819), t4812, uint32_t(1)); }); });
(void)({ const Value t4813 = TX(225); set(ctx_10777, NM(325), t4813, SITE(2820)); t4813; });
continue;
}
}
(void)({ const Value t4815 = (truthy(dark5_10976) ? inked2_10834 : ({ const Value t4814[] = {TX(362)}; call(tone3_10795, undefined, t4814, uint32_t(1)); })); set(ctx_10777, NM(289), t4815, SITE(2821)); t4815; });
(void)({ const Value t4816 = add(get(q2_10973, NM(4), SITE(2822)), Value(Jmin(0.5, (0.9 / u_10803)))); set(ctx_10777, NM(290), t4816, SITE(2823)); t4816; });
(void)({ const Value t4817 = ctx_10777; ({ const Value t4818[] = {get(q2_10973, NM(124), SITE(2824))}; invoke(t4817, NM(291), SITE(2825), t4818, uint32_t(1)); }); });
(void)({ const Value t4820 = ({ const Value t4819[] = {element(T6_10977, 0.0)}; call(tone3_10795, undefined, t4819, uint32_t(1)); }); set(ctx_10777, NM(289), t4820, SITE(2826)); t4820; });
(void)({ const Value t4821 = get(q2_10973, NM(4), SITE(2827)); set(ctx_10777, NM(290), t4821, SITE(2828)); t4821; });
(void)({ const Value t4822 = ctx_10777; ({ const Value t4823[] = {get(q2_10973, NM(124), SITE(2829))}; invoke(t4822, NM(291), SITE(2830), t4823, uint32_t(1)); }); });
double h4_10978 = (num(get(q2_10973, NM(4), SITE(2831))) * 0.13);
(void)({ const Value t4824 = ctx_10777; invoke(t4824, NM(35), SITE(2832), nullptr, uint32_t(0)); });
(void)({ const Value t4825 = ctx_10777; ({ const Value t4826[] = {Value((num(element(get(q2_10973, NM(126), SITE(2833)), 0.0)) * h4_10978)), Value((num(element(get(q2_10973, NM(126), SITE(2834)), 1.0)) * h4_10978))}; invoke(t4825, NM(187), SITE(2835), t4826, uint32_t(2)); }); });
(void)({ const Value t4828 = ({ const Value t4827[] = {element(T6_10977, 1.0)}; call(tone3_10795, undefined, t4827, uint32_t(1)); }); set(ctx_10777, NM(289), t4828, SITE(2836)); t4828; });
(void)({ const double t4829 = (num(get(q2_10973, NM(4), SITE(2837))) * 0.66); set(ctx_10777, NM(290), Value(t4829), SITE(2838)); t4829; });
(void)({ const Value t4830 = ctx_10777; ({ const Value t4831[] = {get(q2_10973, NM(124), SITE(2839))}; invoke(t4830, NM(291), SITE(2840), t4831, uint32_t(1)); }); });
if ((px4_10975 > 3.0)) {
{
(void)({ const Value t4832 = ctx_10777; ({ const Value t4833[] = {Value(((num(element(get(q2_10973, NM(126), SITE(2841)), 0.0)) * h4_10978) * 0.7)), Value(((num(element(get(q2_10973, NM(126), SITE(2842)), 1.0)) * h4_10978) * 0.7))}; invoke(t4832, NM(187), SITE(2843), t4833, uint32_t(2)); }); });
(void)({ const Value t4835 = ({ const Value t4834[] = {element(T6_10977, 2.0)}; call(tone3_10795, undefined, t4834, uint32_t(1)); }); set(ctx_10777, NM(289), t4835, SITE(2844)); t4835; });
(void)({ const double t4836 = (num(get(q2_10973, NM(4), SITE(2845))) * 0.24); set(ctx_10777, NM(290), Value(t4836), SITE(2846)); t4836; });
(void)({ const Value t4837 = ctx_10777; ({ const Value t4838[] = {get(q2_10973, NM(124), SITE(2847))}; invoke(t4837, NM(291), SITE(2848), t4838, uint32_t(1)); }); });
}
}
(void)({ const Value t4839 = ctx_10777; invoke(t4839, NM(40), SITE(2849), nullptr, uint32_t(0)); });
(void)({ const Value t4840 = TX(225); set(ctx_10777, NM(325), t4840, SITE(2850)); t4840; });
}
}
return undefined;
}
// laced 24484
Value f331(Value sp_10988, Value m3_10989, double l_10990, Value blur3_10991, Value ctx_10777, Value tone3_10795, Value base11_10805, Value o_10782, Value roll6_10804, Value dir_10786) { Globals& G = *now_; 
double q2_10992 = (num(get(sp_10988, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10805; set(ctx_10777, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10795, undefined, t4862, uint32_t(1)); }), ctx_10777);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10795, undefined, t4863, uint32_t(1)); }), ctx_10777);
if (less(blur3_10991, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10989, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10989, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_11004 = element(t4865, 0.0); Value h4_11005 = element(t4865, 1.0); Value v_11006 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_11004), (less(w_11004, Value(0.03), 1) ? 0.0 : (0.5 * l_10990))); set(ctx_10777, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_11005}; call(tone3_10795, undefined, t4869, uint32_t(1)); }); set(ctx_10777, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10805) * num(v_11006)); (t4871 * (1.0 - (0.85 * num(blur3_10991)))); }); set(ctx_10777, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10777; ({ const Value t4874[] = {element(sp_10988, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10991)) {
{
(void)({ const double t4875 = ((num(base11_10805) * 0.34) * num(blur3_10991)); set(ctx_10777, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10992, ({ const Value t4876[] = {m3_10989}; call(tone3_10795, undefined, t4876, uint32_t(1)); }), ctx_10777);
}
}
(void)({ const Value t4877 = base11_10805; set(ctx_10777, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10992, 1.0, f333(q2_10992, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10989, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10989, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10989, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10989, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10989, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10989}), listed({Value(1.0), ({ const Value t4883[] = {m3_10989, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10777, tone3_10795), ctx_10777);
if (truthy(({ const Value t4884 = get(o_10782, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10777, NM(436), SITE(2874)); }))) {
(void)f332(q2_10992, 1.0, f330((num(roll6_10804) * num(dir_10786)), 0.7, ctx_10777), ctx_10777);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10989, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10989}), listed({Value(1.0), ({ const Value t4886[] = {m3_10989, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10777, tone3_10795), ctx_10777);
(void)({ const Value t4887 = ctx_10777; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_11007 = t4888.now();
{
(void)({ const Value t4889 = ctx_10777; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_11007)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10777; ({ const Value t4892[] = {Value((0.2 * num(s2_11007))), Value((0.1 * num(s2_11007))), Value((0.33 * num(s2_11007))), Value((0.055 * num(s2_11007)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10777; ({ const Value t4894[] = {Value((0.36 * num(s2_11007))), Value(0.0), Value((0.3 * num(s2_11007))), Value(((-0.03) * num(s2_11007)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10777; ({ const Value t4896[] = {Value((0.16 * num(s2_11007))), Value(((-0.02) * num(s2_11007))), Value(0.0), Value(((-0.085) * num(s2_11007)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10989, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10795, undefined, t4897, uint32_t(1)); }); set(ctx_10777, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10805) * (1.0 - (0.8 * num(blur3_10991)))); set(ctx_10777, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10777; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10990); set(ctx_10777, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10777, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10777; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10805; set(ctx_10777, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10989, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10989, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10777, tone3_10795), ctx_10777);
return undefined;
}
// function 24679
Value w337(const Call& c) { (void)c;   const Value z_11037 = c.fn->held_()[0]; const Value tone3_10795 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_11038 = element(t5219, 0.0); Value h4_11039 = element(t5219, 1.0); 
return ({ const Value t5220 = z_11037; ({ const Value t5221[] = {t_11038, ({ const Value t5222[] = {h4_11039}; call(tone3_10795, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// function 25173
Value w355(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0];  Value e_11158 = c[0]; Value n3_11159 = c[1]; 
return ({ const Value t5696 = ctx_10777; const Value t5697 = element(t5696, (truthy(n3_11159) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11158); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// put7 38311
Value f448(Value l_11731, Value q2_11732, double al_11733, Value c2_11528, Value X_11539, Value a2_11712, double T7_11720, Value Y_11540, Value b_11713, Value css12_11529, Value x_11535, Box* ox_11545, double m3_11533, Value dir_11534, double y_11536) { 
if ((!truthy(({ Value t6435; t6435 = ({ const Value t6436 = l_11731; if (t6436.none()) goto L6434; lengthOf(t6436, SITE(3846)); }); L6434: t6435; })) || (al_11733 < 0.03))) {
return undefined;
}
(void)({ const Value t6437 = c2_11528; invoke(t6437, NM(119), SITE(3847), nullptr, uint32_t(0)); });
for (Walk t6438(l_11731); t6438.next();) { Value p_11734 = t6438.now();
{ double e_11735 = 0.0;
for (; ({ double t6440 = e_11735; less(Value(t6440), lengthOf(p_11734, SITE(3848)), 0); }); (e_11735 = (e_11735 + 1.0))) {
(void)({ const Value t6441 = c2_11528; const Value t6442 = element(t6441, (truthy(e_11735) ? TX(257) : TX(258))); ({ const Value t6443[] = {({ Value t6444 = f420(a2_11712, x_11535, ox_11545, m3_11533, dir_11534); add(t6444, Value((num(element(element(p_11734, e_11735), 0.0)) * T7_11720))); }), Value(({ double t6445 = f421(b_11713, y_11536, m3_11533); (t6445 - (num(element(element(p_11734, e_11735), 1.0)) * T7_11720)); }))}; call(t6442, t6441, t6443, uint32_t(2)); }); });
} }
}
(void)({ const Value t6447 = ({ const Value t6446[] = {q2_11732, Value(al_11733)}; call(css12_11529, undefined, t6446, uint32_t(2)); }); set(c2_11528, NM(27), t6447, SITE(3849)); t6447; });
(void)({ const Value t6448 = c2_11528; invoke(t6448, NM(204), SITE(3850), nullptr, uint32_t(0)); });
return undefined;
}
// fill 38454
Value w458(const Call& c) { (void)c;   const Value K2_11815 = c.fn->held_()[0]; const Value o_11816 = c.fn->held_()[1];  Value q2_11844 = c[0]; 
return ({ const Value t6696 = K2_11815; ({ const Value t6697[] = {({ const Value t6698 = K2_11815; ({ const Value t6699[] = {({ const Value t6700 = K2_11815; ({ const Value t6701[] = {get(o_11816, NM(522), SITE(4026)), ({ const Value t6702 = get(K2_11815, NM(207), SITE(4027)); ({ const Value t6703[] = {q2_11844}; invoke(t6702, NM(193), SITE(4028), t6703, uint32_t(1)); }); })}; invoke(t6700, NM(372), SITE(4029), t6701, uint32_t(2)); }); }), get(get(K2_11815, NM(207), SITE(4030)), NM(104), SITE(4031)), Value((0.35 * num(get(get(K2_11815, NM(207), SITE(4032)), NM(65), SITE(4033)))))}; invoke(t6698, NM(480), SITE(4034), t6699, uint32_t(3)); }); })}; invoke(t6696, NM(479), SITE(4035), t6697, uint32_t(1)); }); });
}
// r4 40390
Value f519(double n4_12405, double i_12397) { Globals& G = *now_; 
return ({ const Value t7758[] = {Value(i_12397), Value(n4_12405), Value(31.0)}; call(G.hash_268, undefined, t7758, uint32_t(3)); });
}
// fuel 47873
Value w657(const Call& c) { (void)c;   const Value taken2_13265 = c.fn->held_()[0]; const Value put7_13267 = c.fn->held_()[1]; const Value r4_13223 = c.fn->held_()[2]; const Value c2_13221 = c.fn->held_()[3]; Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13264 = c.fn->held_()[5];  Value x2_13436 = c[0]; Value over25_13437 = c[1]; 
(void)({ const Value t10155 = taken2_13265; ({ const Value t10156[] = {listed({Value((num(x2_13436) - 1100.0)), add(x2_13436, Value(350.0))})}; invoke(t10155, NM(2), SITE(6198), t10156, uint32_t(1)); }); });
(void)f642(TX(54), x2_13436, made(SHAPE(106), {f698(r4_13223, get(c2_13221, NM(199), SITE(6199)), NAMES14_13157), TX(610), get(c2_13221, NM(199), SITE(6200)), over25_13437, Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10157 = r4_13223; ({ const Value t10158[] = {Value((-0.05)), Value(0.05)}; invoke(t10157, NM(638), SITE(6201), t10158, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13221, items_13264);
return undefined;
}
// function 48007
Value w685(const Call& c) { (void)c;   const Value x_13531 = c.fn->held_()[0];  Value q2_13533 = c[0]; 
return Value((std::fabs((num(q2_13533) - num(x_13531))) > 8000.0));
}
// beach4 47625
Value f712(Value q2_13628, Box* REG_13155) { 
return ({ const Value t10355 = f711(q2_13628, REG_13155); !truthy(t10355) ? t10355 : Value(!truthy(f693(q2_13628, TX(619), REG_13155))); });
}
// at19 49358
double f829(double X2_14230, Value m4_14231, Value w_14194, Value side8_14198, bool front7_14212, Value q2_14202) { Globals& G = *now_; 
Value S44_14232 = ({ const Value t11148 = w_14194; ({ const Value t11149[] = {Value(X2_14230)}; invoke(t11148, NM(661), SITE(6963), t11149, uint32_t(1)); }); }); double k2_14233 = (less(side8_14198, Value(0.0), 0) ? (num(({ const Value t11150[] = {S44_14232}; call(G.farOf_299, undefined, t11150, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t11151[] = {S44_14232}; call(G.nearOf_298, undefined, t11151, uint32_t(1)); }))));
return (front7_14212 ? (truthy(get(q2_14202, NM(783), SITE(6964))) ? ((k2_14233 + 7.2) + (2.9 * num(m4_14231))) : Jmax((k2_14233 + 2.0), (27.4 - (3.2 * num(m4_14231))))) : ((k2_14233 + 1.5) + (4.2 * num(m4_14231))));
}
// arm3 49459
Value f847(double d_14326, double s2_14290, Value o_14284, double fat_14299, double sh4_14293, double sway2_14298, Value L5_14294) { 
double swing3_14327 = ((d_14326 > 0.0) ? (-s2_14290) : s2_14290); Value held6_14328 = ({ const bool t11301 = (d_14326 > 0.0); !t11301 ? Value(t11301) : get(o_14284, NM(791), SITE(7110)); }); Value e_14329 = listed({Value(((d_14326 * 0.265) * fat_14299)), Value((sh4_14293 - 0.27))}); Value q2_14330 = (truthy(held6_14328) ? listed({Value((d_14326 * 0.16)), Value((sh4_14293 - 0.06))}) : listed({Value(((d_14326 * (0.25 - (0.03 * std::fabs(swing3_14327)))) * fat_14299)), Value(((sh4_14293 - 0.5) + (0.07 * Jmax(0.0, swing3_14327))))}));
(void)({ Value t11302 = listed({listed({Value((((d_14326 * 0.185) * fat_14299) + sway2_14298)), Value((sh4_14293 - 0.04))}), e_14329, q2_14330}); f843(t11302, 0.085, (truthy(get(o_14284, NM(594), SITE(7113))) ? get(o_14284, NM(284), SITE(7111)) : get(o_14284, NM(588), SITE(7112))), L5_14294); });
if (truthy(get(o_14284, NM(594), SITE(7114)))) {
(void)({ Value t11303 = listed({listed({Value((((d_14326 * 0.185) * fat_14299) + sway2_14298)), Value((sh4_14293 - 0.04))}), listed({Value(((d_14326 * 0.235) * fat_14299)), Value((sh4_14293 - 0.18))})}); f843(t11303, 0.1, get(o_14284, NM(588), SITE(7115)), L5_14294); });
}
(void)({ Value t11304 = element(q2_14330, 0.0); Value t11305 = element(q2_14330, 1.0); f844(t11304, t11305, 0.042, 0.042, get(o_14284, NM(284), SITE(7116)), L5_14294); });
if (truthy(({ const bool t11306 = (d_14326 < 0.0); !t11306 ? Value(t11306) : get(o_14284, NM(788), SITE(7117)); }))) {
{
(void)f843(listed({q2_14330, listed({element(q2_14330, 0.0), Value((num(element(q2_14330, 1.0)) - 0.1))})}), 0.02, TX(656), L5_14294);
(void)({ Value t11308 = listed({listed({Value((num(element(q2_14330, 0.0)) - 0.11)), Value((num(element(q2_14330, 1.0)) - 0.1))}), listed({add(element(q2_14330, 0.0), Value(0.11)), Value((num(element(q2_14330, 1.0)) - 0.1))}), listed({add(element(q2_14330, 0.0), Value(0.12)), Value((num(element(q2_14330, 1.0)) - 0.34))}), listed({Value((num(element(q2_14330, 0.0)) - 0.12)), Value((num(element(q2_14330, 1.0)) - 0.34))})}); f845(t11308, ({ const Value t11307 = get(o_14284, NM(789), SITE(7118)); truthy(t11307) ? t11307 : TX(657); }), L5_14294); });
}
}
return q2_14330;
}
// umbrella 58336
Value w1027(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value S44_15590 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
return ({ Value t14422 = listed({listed({x_15593, Value((num(y_15594) - 0.06))}), listed({add(element(S44_15590, 0.0), Value(0.04)), add(element(S44_15590, 1.0), Value(0.8))})}); f992(t14422, 0.025, ({ const Value t14421[] = {TX(655)}; call(tint4_15585, undefined, t14421, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// pad 58490
Value w1070(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14608 = (num(x_15593) - 0.02); double t14609 = (num(y_15594) - 0.06); f991(Value(t14608), Value(t14609), 0.24, 0.17, ({ const Value t14607[] = {TX(881)}; call(tint4_15585, undefined, t14607, uint32_t(1)); }), undefined, area6_15588); });
(void)({ double t14611 = (num(y_15594) - 0.04); f991(x_15593, Value(t14611), 0.2, 0.13, ({ const Value t14610[] = {TX(882)}; call(tint4_15585, undefined, t14610, uint32_t(1)); }), Value(false), area6_15588); });
return undefined;
}
// baby 58517
Value w1079(const Call& c) { (void)c;   const Value bone2_15587 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value disc2_15589 = c.fn->held_()[5];   
(void)({ const Value t14650[] = {listed({listed({Value((num(x_15593) - 0.1)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.14)), add(y_15594, Value(0.08))})}), Value(0.13), ({ const Value t14651[] = {({ const Value t14652 = get(o_15591, NM(792), SITE(9402)); truthy(t14652) ? t14652 : TX(516); })}; call(tint4_15585, undefined, t14651, uint32_t(1)); })}; call(bone2_15587, undefined, t14650, uint32_t(3)); });
(void)({ const Value t14653[] = {add(x_15593, Value(0.2)), add(y_15594, Value(0.13)), Value(0.075), ({ const Value t14654[] = {({ const Value t14655 = get(o_15591, NM(284), SITE(9403)); truthy(t14655) ? t14655 : TX(892); })}; call(tint4_15585, undefined, t14654, uint32_t(1)); })}; call(disc2_15589, undefined, t14653, uint32_t(4)); });
return undefined;
}
// tint4 60000
Value f1131(Value v_16125, Value o_16039) { 
return (truthy(get(o_16039, NM(168), SITE(10701))) ? ({ const Value t16689 = o_16039; ({ const Value t16690[] = {v_16125}; invoke(t16689, NM(168), SITE(10700), t16690, uint32_t(1)); }); }) : v_16125);
}
// beast 61355
Value f1173(Value c2_16495, Value name_16496, Value x_16497, Value y_16498, Value m3_16499_p, Value o_16500) { Globals& G = *now_; Box* m3_16499 = box(m3_16499_p); if (missing(o_16500)) o_16500 = Value(object()); 
if (truthy(element(G.SITS3_2001, name_16496))) {
return ({ Value t17958 = ({ const Value t17956 = get(o_16500, NM(1072), SITE(11309)); truthy(t17956) ? t17956 : element(G.SITS3_2001, name_16496); }); Value t17959 = m3_16499->v; f1089(c2_16495, t17958, x_16497, y_16498, t17959, ({ Obj* t17957 = object(2); copyInto(t17957, o_16500); t17957->put(NM(244), Value(1.0)); Value{t17957}; })); });
}
if (truthy(element(G.KIN2_1985, name_16496))) {
return f1089(c2_16495, name_16496, x_16497, y_16498, m3_16499->v, o_16500);
}
if (truthy(element(G.FOWL_2003, name_16496))) {
return f1128(c2_16495, name_16496, x_16497, y_16498, m3_16499->v, o_16500);
}
if (truthy(({ const Value t17960 = element(G.WILD2_2034, name_16496); !truthy(t17960) ? t17960 : Value(!truthy(get(o_16500, NM(896), SITE(11310)))); }))) {
return ({ const Value t17961 = G.WILD2_2034; const Value t17962 = element(t17961, name_16496); ({ const Value t17963[] = {c2_16495, x_16497, y_16498, m3_16499->v, o_16500}; call(t17962, t17961, t17963, uint32_t(5)); }); });
}
Value q2_16501 = ({ const Value t17964[] = {element(G.BEASTS_2038, name_16496)}; call(G.ready2_2039, undefined, t17964, uint32_t(1)); });
if (!truthy(q2_16501)) {
return undefined;
}
(void)(m3_16499->v = Value(({ Value t17966 = m3_16499->v; (num(t17966) * num(({ const Value t17965 = get(o_16500, NM(152), SITE(11311)); truthy(t17965) ? t17965 : Value(1.0); }))); })));
double w_16502 = ({ Value t17968 = ({ const Value t17967 = get(o_16500, NM(4), SITE(11312)); truthy(t17967) ? t17967 : Value(0.8); }); (num(t17968) / num(m3_16499->v)); }); bool step5_16503 = ({ Value t17969 = get(o_16500, NM(784), SITE(11313)); !equal(t17969, ({ 0.0; undefined; })); }); bool big4_16504 = (less(m3_16499->v, Value(5.0), 1) && !truthy(get(o_16500, NM(424), SITE(11314))));
(void)({ const Value t17970 = c2_16495; invoke(t17970, NM(35), SITE(11315), nullptr, uint32_t(0)); });
(void)({ const Value t17971 = c2_16495; ({ const Value t17972[] = {x_16497, y_16498}; invoke(t17971, NM(187), SITE(11316), t17972, uint32_t(2)); }); });
if (truthy(get(o_16500, NM(380), SITE(11317)))) {
(void)({ const Value t17973 = c2_16495; ({ const Value t17974[] = {Value((-num(get(o_16500, NM(380), SITE(11318)))))}; invoke(t17973, NM(279), SITE(11319), t17974, uint32_t(1)); }); });
}
(void)({ const Value t17975 = c2_16495; ({ const Value t17976[] = {Value(({ Value t17978 = ({ const Value t17977 = get(o_16500, NM(370), SITE(11320)); truthy(t17977) ? t17977 : Value(1.0); }); (num(t17978) * num(m3_16499->v)); })), Value((-num(m3_16499->v)))}; invoke(t17975, NM(188), SITE(11321), t17976, uint32_t(2)); }); });
(void)({ const Value t17980 = ({ const Value t17979 = TX(225); set(c2_16495, NM(325), t17979, SITE(11322)); t17979; }); set(c2_16495, NM(303), t17980, SITE(11323)); t17980; });
Value al_16505 = get(c2_16495, NM(30), SITE(11324));
if (truthy(({ const Value t17981 = get(o_16500, NM(1009), SITE(11325)); !truthy(t17981) ? t17981 : get(q2_16501, NM(258), SITE(11326)); }))) {
(void)({ const Value t17982 = c2_16495; ({ const Value t17983[] = {Value(0.0), Value(((-num(({ const Value t17984 = global(NM(14), SITE(11327)); ({ Arr* t17985 = array(1); spread(t17985, ({ const Value t17986 = get(q2_16501, NM(258), SITE(11328)); ({ const Value t17987[] = {Value(function(w1174, "", 1, {}, 2))}; invoke(t17986, NM(16), SITE(11329), t17987, uint32_t(1)); }); })); const Value t17985r = invoke(t17984, NM(134), SITE(11330), t17985->a, uint32_t(t17985->n)); keep(t17985); t17985r; }); }))) * 0.82))}; invoke(t17982, NM(187), SITE(11331), t17983, uint32_t(2)); }); });
}

if (truthy(get(q2_16501, NM(258), SITE(11332)))) {
{ double i_16521 = 0.0;
for (; ({ double t17989 = i_16521; less(Value(t17989), lengthOf(get(q2_16501, NM(258), SITE(11333)), SITE(11334)), 0); }); (void)(i_16521 = (i_16521 + 2.0))) {
(void)f1175(i_16521, true, q2_16501, o_16500, c2_16495, m3_16499, step5_16503, big4_16504);
} }
}
if (truthy(get(o_16500, NM(1007), SITE(11335)))) {
{
(void)({ const Value t17990 = c2_16495; invoke(t17990, NM(35), SITE(11336), nullptr, uint32_t(0)); });
(void)({ const Value t17991 = c2_16495; ({ const Value t17992[] = {Value(0.2), Value((num(get(q2_16501, NM(227), SITE(11337))) * 0.55))}; invoke(t17991, NM(187), SITE(11338), t17992, uint32_t(2)); }); });
(void)({ const Value t17993 = c2_16495; ({ const Value t17994[] = {Value((0.36 * num(get(o_16500, NM(1007), SITE(11339)))))}; invoke(t17993, NM(279), SITE(11340), t17994, uint32_t(1)); }); });
(void)({ const Value t17995 = c2_16495; ({ const Value t17996[] = {Value((-0.2)), Value(((-num(get(q2_16501, NM(227), SITE(11341)))) * 0.55))}; invoke(t17995, NM(187), SITE(11342), t17996, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16501, NM(174), SITE(11343)))) {
{
const Value t17997 = listOf(get(q2_16501, NM(174), SITE(11344))); Value X_16522 = element(t17997, 0.0); Value Y_16523 = element(t17997, 1.0); Value dx_16524 = element(t17997, 2.0); Value dy_16525 = element(t17997, 3.0); Value T6_16526 = element(t17997, 4.0); double s2_16527 = ({ double t17999 = ((std::sin((num(({ const Value t17998 = get(o_16500, NM(999), SITE(11345)); truthy(t17998) ? t17998 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16525))); (t17999 + (truthy(get(o_16500, NM(999), SITE(11346))) ? 0.02 : 0.0)); });
(void)({ const Value t18000 = c2_16495; invoke(t18000, NM(119), SITE(11347), nullptr, uint32_t(0)); });
(void)({ const Value t18001 = c2_16495; ({ const Value t18002[] = {X_16522, Y_16523}; invoke(t18001, NM(326), SITE(11348), t18002, uint32_t(2)); }); });
(void)({ const Value t18003 = c2_16495; ({ const Value t18004[] = {add(X_16522, Value((num(dx_16524) * 1.2))), add(Y_16523, Value((num(dy_16525) * 0.4))), add(add(X_16522, dx_16524), Value(s2_16527)), add(Y_16523, dy_16525)}; invoke(t18003, NM(327), SITE(11349), t18004, uint32_t(4)); }); });
(void)({ const Value t18005 = get(o_16500, NM(204), SITE(11350)); set(c2_16495, NM(289), t18005, SITE(11351)); t18005; });
(void)({ const double t18006 = Jmax(num(T6_16526), (0.9 / num(m3_16499->v))); set(c2_16495, NM(290), Value(t18006), SITE(11352)); t18006; });
(void)({ const Value t18007 = c2_16495; invoke(t18007, NM(291), SITE(11353), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16500, NM(1007), SITE(11354)))) {
(void)({ const Value t18008 = c2_16495; invoke(t18008, NM(40), SITE(11355), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16501, NM(258), SITE(11356)))) {
{ double i_16528 = 1.0;
for (; ({ double t18010 = i_16528; less(Value(t18010), lengthOf(get(q2_16501, NM(258), SITE(11357)), SITE(11358)), 0); }); (void)(i_16528 = (i_16528 + 2.0))) {
(void)f1175(i_16528, false, q2_16501, o_16500, c2_16495, m3_16499, step5_16503, big4_16504);
} }
}
if (truthy(get(o_16500, NM(1007), SITE(11359)))) {
{
(void)({ const Value t18011 = c2_16495; invoke(t18011, NM(35), SITE(11360), nullptr, uint32_t(0)); });
(void)({ const Value t18012 = c2_16495; ({ const Value t18013[] = {Value(0.2), Value((num(get(q2_16501, NM(227), SITE(11361))) * 0.55))}; invoke(t18012, NM(187), SITE(11362), t18013, uint32_t(2)); }); });
(void)({ const Value t18014 = c2_16495; ({ const Value t18015[] = {Value((0.36 * num(get(o_16500, NM(1007), SITE(11363)))))}; invoke(t18014, NM(279), SITE(11364), t18015, uint32_t(1)); }); });
(void)({ const Value t18016 = c2_16495; ({ const Value t18017[] = {Value((-0.2)), Value(((-num(get(q2_16501, NM(227), SITE(11365)))) * 0.55))}; invoke(t18016, NM(187), SITE(11366), t18017, uint32_t(2)); }); });
}
}
double dip2_16507 = ({ Value t18020 = ({ const Value t18018 = get(o_16500, NM(1006), SITE(11367)); truthy(t18018) ? t18018 : Value(0.0); }); (num(t18020) * num(({ const Value t18019 = get(q2_16501, NM(1073), SITE(11368)); truthy(t18019) ? t18019 : Value(0.0); }))); }); double long4_16508 = (1.0 + ({ Value t18023 = ({ const Value t18021 = get(o_16500, NM(1006), SITE(11369)); truthy(t18021) ? t18021 : Value(0.0); }); (num(t18023) * num(({ const Value t18022 = get(q2_16501, NM(282), SITE(11370)); truthy(t18022) ? t18022 : Value(0.0); }))); })); double turn8_16509 = ({ double t18027 = ({ double t18026 = (-num(({ const Value t18024 = get(o_16500, NM(1006), SITE(11371)); truthy(t18024) ? t18024 : Value(0.0); }))); (t18026 * num(({ const Value t18025 = get(q2_16501, NM(1006), SITE(11372)); truthy(t18025) ? t18025 : Value(0.0); }))); }); (t18027 + (step5_16503 ? (std::sin((num(get(o_16500, NM(784), SITE(11373))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t18028 = get(o_16500, NM(204), SITE(11374)); set(c2_16495, NM(27), t18028, SITE(11375)); t18028; });
(void)({ const Value t18029 = get(o_16500, NM(49), SITE(11376)); set(c2_16495, NM(289), t18029, SITE(11377)); t18029; });
(void)({ const double t18030 = (w_16502 * 2.0); set(c2_16495, NM(290), Value(t18030), SITE(11378)); t18030; });
if (big4_16504) {
{
(void)({ const double t18031 = (num(al_16505) * 0.7); set(c2_16495, NM(30), Value(t18031), SITE(11379)); t18031; });
(void)({ const Value t18032 = c2_16495; ({ const Value t18033[] = {get(q2_16501, NM(129), SITE(11380))}; invoke(t18032, NM(291), SITE(11381), t18033, uint32_t(1)); }); });
if (truthy(get(q2_16501, NM(140), SITE(11382)))) {
{
(void)({ const Value t18034 = c2_16495; invoke(t18034, NM(35), SITE(11383), nullptr, uint32_t(0)); });
(void)({ const Value t18035 = c2_16495; ({ const Value t18036[] = {element(get(q2_16501, NM(124), SITE(11384)), 0.0), Value((num(element(get(q2_16501, NM(124), SITE(11385)), 1.0)) - dip2_16507))}; invoke(t18035, NM(187), SITE(11386), t18036, uint32_t(2)); }); });
(void)({ const Value t18037 = c2_16495; ({ const Value t18038[] = {Value(1.0), Value(long4_16508)}; invoke(t18037, NM(188), SITE(11387), t18038, uint32_t(2)); }); });
(void)({ const Value t18039 = c2_16495; ({ const Value t18040[] = {Value(turn8_16509)}; invoke(t18039, NM(279), SITE(11388), t18040, uint32_t(1)); }); });
(void)({ const Value t18041 = c2_16495; ({ const Value t18042[] = {get(q2_16501, NM(140), SITE(11389))}; invoke(t18041, NM(291), SITE(11390), t18042, uint32_t(1)); }); });
(void)({ const Value t18043 = c2_16495; invoke(t18043, NM(40), SITE(11391), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t18044 = al_16505; set(c2_16495, NM(30), t18044, SITE(11392)); t18044; });
}
}
(void)({ const Value t18045 = c2_16495; ({ const Value t18046[] = {get(q2_16501, NM(129), SITE(11393))}; invoke(t18045, NM(204), SITE(11394), t18046, uint32_t(1)); }); });
if (less(m3_16499->v, Value(16.0), 1)) {
{
(void)({ const Value t18048 = ({ const Value t18047[] = {c2_16495, q2_16501}; call(G.veil_2047, undefined, t18047, uint32_t(2)); }); set(c2_16495, NM(27), t18048, SITE(11395)); t18048; });
(void)({ const Value t18049 = c2_16495; ({ const Value t18050[] = {get(q2_16501, NM(129), SITE(11396))}; invoke(t18049, NM(204), SITE(11397), t18050, uint32_t(1)); }); });
}
}
Value see3_16510 = ({ const bool t18052 = (({ Value t18051 = m3_16499->v; (num(t18051) * num(get(q2_16501, NM(227), SITE(11398)))); }) > 9.0); !t18052 ? Value(t18052) : element(G.EYES_2043, name_16496); });
if (truthy(({ const Value t18053 = see3_16510; !truthy(t18053) ? t18053 : Value(!truthy(get(q2_16501, NM(140), SITE(11399)))); }))) {
(void)({ const Value t18054[] = {c2_16495, see3_16510, m3_16499->v, o_16500}; call(G.eye3_2048, undefined, t18054, uint32_t(4)); });
}
if (truthy(get(o_16500, NM(896), SITE(11400)))) {
{
Value e_16529 = get(q2_16501, NM(227), SITE(11401)); bool sits2_16530 = !truthy(get(q2_16501, NM(258), SITE(11402))); Value Y_16531 = ({ const Value t18055 = get(q2_16501, NM(158), SITE(11403)); truthy(t18055) ? t18055 : Value((0.8 * num(e_16529))); });
(void)({ const Value t18056 = c2_16495; invoke(t18056, NM(119), SITE(11404), nullptr, uint32_t(0)); });
if (sits2_16530) {
{
(void)({ const Value t18057 = c2_16495; ({ const Value t18058[] = {Value(((-0.3) * num(e_16529))), Value((0.5 * num(e_16529)))}; invoke(t18057, NM(326), SITE(11405), t18058, uint32_t(2)); }); });
(void)({ const Value t18059 = c2_16495; ({ const Value t18060[] = {Value(((-0.12) * num(e_16529))), Value((0.74 * num(e_16529)))}; invoke(t18059, NM(276), SITE(11406), t18060, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t18061 = c2_16495; ({ const Value t18062[] = {Value(((-0.28) * num(e_16529))), add(Y_16531, Value(0.01))}; invoke(t18061, NM(326), SITE(11407), t18062, uint32_t(2)); }); });
(void)({ const Value t18063 = c2_16495; ({ const Value t18064[] = {Value((0.06 * num(e_16529))), add(Y_16531, Value(0.015))}; invoke(t18063, NM(276), SITE(11408), t18064, uint32_t(2)); }); });
}
}
(void)({ const Value t18065 = get(get(o_16500, NM(896), SITE(11409)), NM(790), SITE(11410)); set(c2_16495, NM(289), t18065, SITE(11411)); t18065; });
(void)({ const double t18067 = ({ double t18066 = ((0.075 * num(e_16529)) + 0.015); Jmax(t18066, (1.2 / num(m3_16499->v))); }); set(c2_16495, NM(290), Value(t18067), SITE(11412)); t18067; });
(void)({ const Value t18068 = c2_16495; invoke(t18068, NM(291), SITE(11413), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18070 = ({ const Value t18069 = get(get(o_16500, NM(896), SITE(11414)), NM(348), SITE(11415)); !truthy(t18069) ? t18069 : Value(big4_16504); }); !truthy(t18070) ? t18070 : Value(!sits2_16530); }))) {
{
(void)({ const Value t18071 = c2_16495; invoke(t18071, NM(119), SITE(11416), nullptr, uint32_t(0)); });
(void)({ const Value t18072 = c2_16495; ({ const Value t18073[] = {Value(((-0.4) * num(e_16529))), Value((0.6 * num(e_16529)))}; invoke(t18072, NM(326), SITE(11417), t18073, uint32_t(2)); }); });
(void)({ const Value t18074 = c2_16495; ({ const Value t18075[] = {Value((0.36 * num(e_16529))), Value((0.57 * num(e_16529)))}; invoke(t18074, NM(276), SITE(11418), t18075, uint32_t(2)); }); });
(void)({ const Value t18076 = get(get(o_16500, NM(896), SITE(11419)), NM(348), SITE(11420)); set(c2_16495, NM(289), t18076, SITE(11421)); t18076; });
(void)({ const double t18078 = ({ double t18077 = (0.03 * num(e_16529)); Jmax(t18077, (0.8 / num(m3_16499->v))); }); set(c2_16495, NM(290), Value(t18078), SITE(11422)); t18078; });
(void)({ const Value t18079 = c2_16495; invoke(t18079, NM(291), SITE(11423), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t18080 = TX(225); set(c2_16495, NM(325), t18080, SITE(11424)); t18080; });
}
}
if (truthy(({ const Value t18082 = ({ const Value t18081 = get(q2_16501, NM(302), SITE(11425)); !truthy(t18081) ? t18081 : get(o_16500, NM(1002), SITE(11426)); }); !truthy(t18082) ? t18082 : Value(!truthy(get(o_16500, NM(896), SITE(11427)))); }))) {
{
(void)({ const Value t18083 = get(o_16500, NM(1002), SITE(11428)); set(c2_16495, NM(27), t18083, SITE(11429)); t18083; });
(void)({ const Value t18084 = c2_16495; ({ const Value t18085[] = {get(q2_16501, NM(302), SITE(11430))}; invoke(t18084, NM(204), SITE(11431), t18085, uint32_t(1)); }); });
}
}
(void)({ const double t18086 = w_16502; set(c2_16495, NM(290), Value(t18086), SITE(11432)); t18086; });
if (truthy(({ const Value t18087 = get(q2_16501, NM(1074), SITE(11433)); !truthy(t18087) ? t18087 : Value(big4_16504); }))) {
(void)({ const Value t18088 = c2_16495; ({ const Value t18089[] = {get(q2_16501, NM(1074), SITE(11434))}; invoke(t18088, NM(291), SITE(11435), t18089, uint32_t(1)); }); });
}
if (truthy(get(q2_16501, NM(1033), SITE(11436)))) {
for (Walk t18090(get(q2_16501, NM(1033), SITE(11437))); t18090.next();) { const Value t18091 = listOf(t18090.now()); Value X_16532 = element(t18091, 0.0); Value Y_16533 = element(t18091, 1.0); Value R6_16534 = element(t18091, 2.0);
{
if (truthy(({ const Value t18092 = get(o_16500, NM(1009), SITE(11438)); !truthy(t18092) ? t18092 : Value(less(Y_16533, Value((num(get(q2_16501, NM(227), SITE(11439))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t18093 = c2_16495; invoke(t18093, NM(119), SITE(11440), nullptr, uint32_t(0)); });
(void)({ const Value t18094 = c2_16495; ({ const Value t18095[] = {X_16532, Y_16533, R6_16534, Value(0.0), Value(G.TAU19_2035)}; invoke(t18094, NM(275), SITE(11441), t18095, uint32_t(5)); }); });
(void)({ const Value t18096 = get(o_16500, NM(204), SITE(11442)); set(c2_16495, NM(27), t18096, SITE(11443)); t18096; });
(void)({ const Value t18097 = c2_16495; invoke(t18097, NM(204), SITE(11444), nullptr, uint32_t(0)); });
if (big4_16504) {
(void)({ const Value t18098 = c2_16495; invoke(t18098, NM(291), SITE(11445), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16501, NM(140), SITE(11446)))) {
{
(void)({ const Value t18099 = c2_16495; invoke(t18099, NM(35), SITE(11447), nullptr, uint32_t(0)); });
(void)({ const Value t18100 = c2_16495; ({ const Value t18101[] = {element(get(q2_16501, NM(124), SITE(11448)), 0.0), Value((num(element(get(q2_16501, NM(124), SITE(11449)), 1.0)) - dip2_16507))}; invoke(t18100, NM(187), SITE(11450), t18101, uint32_t(2)); }); });
(void)({ const Value t18102 = c2_16495; ({ const Value t18103[] = {Value(1.0), Value(long4_16508)}; invoke(t18102, NM(188), SITE(11451), t18103, uint32_t(2)); }); });
(void)({ const Value t18104 = c2_16495; ({ const Value t18105[] = {Value(turn8_16509)}; invoke(t18104, NM(279), SITE(11452), t18105, uint32_t(1)); }); });
(void)({ const Value t18108 = ({ const Value t18107 = get(o_16500, NM(255), SITE(11453)); truthy(t18107) ? t18107 : (truthy(get(q2_16501, NM(65), SITE(11457))) ? ({ const Value t18106 = get(o_16500, NM(1002), SITE(11454)); truthy(t18106) ? t18106 : get(o_16500, NM(204), SITE(11455)); }) : get(o_16500, NM(204), SITE(11456))); }); set(c2_16495, NM(27), t18108, SITE(11458)); t18108; });
(void)({ const Value t18109 = c2_16495; ({ const Value t18110[] = {get(q2_16501, NM(140), SITE(11459))}; invoke(t18109, NM(204), SITE(11460), t18110, uint32_t(1)); }); });
if (truthy(({ const bool t18111 = big4_16504; !t18111 ? Value(t18111) : element(G.FACE3_2046, name_16496); }))) {
{
const Value t18112 = listOf(element(G.FACE3_2046, name_16496)); Value f3_16535 = element(t18112, 0.0); Value X_16536 = element(t18112, 1.0); Value Y_16537 = element(t18112, 2.0); Value R6_16538 = element(t18112, 3.0);
(void)({ const Value t18113 = TX(1071); set(c2_16495, NM(27), t18113, SITE(11461)); t18113; });
(void)({ const Value t18114 = c2_16495; ({ const Value t18115[] = {({ const Value t18117 = f3_16535; Value t18116 = get(t18117, NM(124), SITE(11462)); if (!truthy(t18116)) { t18116 = ({ const Value t18118[] = {get(f3_16535, NM(473), SITE(11464))}; call(G.P7_2037, undefined, t18118, uint32_t(1)); }); set(t18117, NM(124), t18116, SITE(11463)); } t18116; })}; invoke(t18114, NM(204), SITE(11465), t18115, uint32_t(1)); }); });
(void)({ const Value t18119 = c2_16495; invoke(t18119, NM(119), SITE(11466), nullptr, uint32_t(0)); });
(void)({ const Value t18120 = c2_16495; ({ const Value t18121[] = {X_16536, Y_16537, R6_16538, Value(0.0), Value(G.TAU19_2035)}; invoke(t18120, NM(275), SITE(11467), t18121, uint32_t(5)); }); });
(void)({ const Value t18122 = TX(1072); set(c2_16495, NM(27), t18122, SITE(11468)); t18122; });
(void)({ const Value t18123 = c2_16495; invoke(t18123, NM(204), SITE(11469), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16501, NM(1028), SITE(11470)))) {
{
(void)({ const double t18124 = Jmax(0.075, (1.5 / num(m3_16499->v))); set(c2_16495, NM(290), Value(t18124), SITE(11471)); t18124; });
(void)({ const Value t18126 = ({ const Value t18125 = get(o_16500, NM(1028), SITE(11472)); truthy(t18125) ? t18125 : get(o_16500, NM(49), SITE(11473)); }); set(c2_16495, NM(289), t18126, SITE(11474)); t18126; });
(void)({ const Value t18127 = c2_16495; ({ const Value t18128[] = {get(q2_16501, NM(1028), SITE(11475))}; invoke(t18127, NM(291), SITE(11476), t18128, uint32_t(1)); }); });
}
}
if (truthy(see3_16510)) {
(void)({ const Value t18129[] = {c2_16495, see3_16510, m3_16499->v, o_16500}; call(G.eye3_2048, undefined, t18129, uint32_t(4)); });
}
if (truthy(get(q2_16501, NM(1012), SITE(11477)))) {
{
(void)({ const double t18130 = Jmax(w_16502, 0.03); set(c2_16495, NM(290), Value(t18130), SITE(11478)); t18130; });
(void)({ const Value t18132 = ({ const Value t18131 = get(o_16500, NM(1028), SITE(11479)); truthy(t18131) ? t18131 : get(o_16500, NM(49), SITE(11480)); }); set(c2_16495, NM(289), t18132, SITE(11481)); t18132; });
(void)({ const Value t18133 = c2_16495; ({ const Value t18134[] = {get(q2_16501, NM(1012), SITE(11482))}; invoke(t18133, NM(291), SITE(11483), t18134, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t18135 = get(q2_16501, NM(1026), SITE(11484)); !truthy(t18135) ? t18135 : get(o_16500, NM(1026), SITE(11485)); }))) {
{
(void)({ const Value t18136 = get(o_16500, NM(1026), SITE(11486)); set(c2_16495, NM(27), t18136, SITE(11487)); t18136; });
(void)({ const Value t18137 = c2_16495; invoke(t18137, NM(119), SITE(11488), nullptr, uint32_t(0)); });
(void)({ const Value t18138 = c2_16495; ({ const Value t18139[] = {element(get(q2_16501, NM(1026), SITE(11489)), 0.0), element(get(q2_16501, NM(1026), SITE(11490)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16499->v)))), Value(0.0), Value(G.TAU19_2035)}; invoke(t18138, NM(275), SITE(11491), t18139, uint32_t(5)); }); });
(void)({ const Value t18140 = c2_16495; invoke(t18140, NM(204), SITE(11492), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16500, NM(896), SITE(11493)))) {
{
const Value t18145 = listOf(({ const Value t18142 = q2_16501; Value t18141 = get(t18142, NM(1075), SITE(11494)); if (!truthy(t18141)) { t18141 = ({ const Value t18143[] = {({ const Value t18144 = get(q2_16501, NM(1076), SITE(11496)); truthy(t18144) ? t18144 : TX(2); })}; call(G.dome_2040, undefined, t18143, uint32_t(1)); }); set(t18142, NM(1075), t18141, SITE(11495)); } t18141; })); Value X_16539 = element(t18145, 0.0); Value Y_16540 = element(t18145, 1.0); Value R6_16541 = element(t18145, 2.0);
(void)({ const Value t18146 = c2_16495; invoke(t18146, NM(119), SITE(11497), nullptr, uint32_t(0)); });
(void)({ const Value t18147 = c2_16495; ({ const Value t18148[] = {X_16539, Y_16540, R6_16541, Value(0.0), Value(G.TAU19_2035)}; invoke(t18147, NM(275), SITE(11498), t18148, uint32_t(5)); }); });
(void)({ const Value t18149 = TX(977); set(c2_16495, NM(27), t18149, SITE(11499)); t18149; });
(void)({ const Value t18150 = c2_16495; invoke(t18150, NM(204), SITE(11500), nullptr, uint32_t(0)); });
(void)({ const Value t18151 = TX(786); set(c2_16495, NM(289), t18151, SITE(11501)); t18151; });
(void)({ const double t18152 = Jmax(0.011, (0.8 / num(m3_16499->v))); set(c2_16495, NM(290), Value(t18152), SITE(11502)); t18152; });
(void)({ const Value t18153 = c2_16495; invoke(t18153, NM(291), SITE(11503), nullptr, uint32_t(0)); });
if (big4_16504) {
{
(void)({ const Value t18154 = c2_16495; invoke(t18154, NM(119), SITE(11504), nullptr, uint32_t(0)); });
(void)({ const Value t18155 = c2_16495; ({ const Value t18156[] = {X_16539, Y_16540, Value((num(R6_16541) * 0.8)), Value(1.75), Value(2.65)}; invoke(t18155, NM(275), SITE(11505), t18156, uint32_t(5)); }); });
(void)({ const Value t18157 = TX(787); set(c2_16495, NM(289), t18157, SITE(11506)); t18157; });
(void)({ const double t18158 = Jmax(0.014, (0.9 / num(m3_16499->v))); set(c2_16495, NM(290), Value(t18158), SITE(11507)); t18158; });
(void)({ const Value t18159 = c2_16495; invoke(t18159, NM(291), SITE(11508), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18160 = c2_16495; invoke(t18160, NM(40), SITE(11509), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16500, NM(1007), SITE(11510)))) {
(void)({ const Value t18161 = c2_16495; invoke(t18161, NM(40), SITE(11511), nullptr, uint32_t(0)); });
}
(void)({ const Value t18162 = c2_16495; invoke(t18162, NM(40), SITE(11512), nullptr, uint32_t(0)); });
return undefined;
}
Value w1173(const Call& c) { (void)c;  return Value(f1173(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 62041
Value w1206(const Call& c) { (void)c;      
return Value(array());
}
// g 62702
Value f1231(Value a2_16894, Value b_16895, Value u_16890) { 
return listed({({ Value t19108 = element(a2_16894, 0.0); add(t19108, Value((({ Value t19107 = element(b_16895, 0.0); (num(t19107) - num(element(a2_16894, 0.0))); }) * num(u_16890)))); }), ({ Value t19110 = element(a2_16894, 1.0); add(t19110, Value((({ Value t19109 = element(b_16895, 1.0); (num(t19109) - num(element(a2_16894, 1.0))); }) * num(u_16890)))); })});
}
// function 63723
Value w1313(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value r4_17269 = c.fn->held_()[2];  Value B14_17319 = c[0]; 
return f1338(K2_17255, B14_17319, P15_17268, r4_17269);
}
// function 64561
Value w1413(const Call& c) { (void)c;   const Value S44_17637 = c.fn->held_()[0];  Value b_17640 = c[0]; Value i_17641 = c[1]; 
return ({ const Value t21378 = b_17640; ({ const Value t21379[] = {({ Value t21380 = add(get(S44_17637, NM(7), SITE(13507)), Value(0.8)); add(t21380, Value((num(i_17641) * 0.7))); }), get(S44_17637, NM(522), SITE(13508))}; invoke(t21378, NM(1136), SITE(13509), t21379, uint32_t(2)); }); });
}
// function 64993
static Sleeper g1488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17789 = c[0]; 
Value a2_17790 = ({ const Value t22274 = S44_17789; ({ const Value t22275[] = {TX(1122), ({ const Value t22276 = S44_17789; ({ const Value t22277[] = {TX(13), TX(9)}; invoke(t22276, NM(1137), SITE(14151), t22277, uint32_t(2)); }); })}; invoke(t22274, NM(1138), SITE(14152), t22275, uint32_t(2)); }); });
(void)({ const Value t22278 = TX(1499); set(a2_17790, NM(84), t22278, SITE(14153)); t22278; });
(void)({ const Value t22280 = ({ const Value t22279 = TX(1379); set(a2_17790, NM(361), t22279, SITE(14154)); t22279; }); set(a2_17790, NM(698), t22280, SITE(14155)); t22280; });
(void)(co_await Each{({ const Value t22281 = a2_17790; ({ const Value t22282[] = {get(S44_17789, NM(7), SITE(14156)), get(S44_17789, NM(522), SITE(14157)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22281, NM(1136), SITE(14158), t22282, uint32_t(3)); }); })});
Value b_17791 = ({ const Value t22283 = S44_17789; ({ const Value t22284[] = {TX(1135)}; invoke(t22283, NM(1138), SITE(14159), t22284, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22285 = b_17791; ({ const Value t22286[] = {add(get(S44_17789, NM(7), SITE(14160)), Value(1.0)), get(S44_17789, NM(522), SITE(14161))}; invoke(t22285, NM(1136), SITE(14162), t22286, uint32_t(2)); }); })});
(void)({ const double t22287 = 1.0; set(a2_17790, NM(370), Value(t22287), SITE(14163)); t22287; });
(void)({ const double t22288 = (-1.0); set(b_17791, NM(370), Value(t22288), SITE(14164)); t22288; });
(void)(co_await Each{({ const Value t22289 = b_17791; ({ const Value t22290[] = {TX(929), Value(2.0)}; invoke(t22289, NM(1140), SITE(14165), t22290, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22291 = b_17791; ({ const Value t22292[] = {TX(1446), Value(3.0)}; invoke(t22291, NM(1140), SITE(14166), t22292, uint32_t(2)); }); })});
(void)({ const Value t22293 = S44_17789; ({ const Value t22294[] = {TX(1409), Value((-24.0)), b_17791}; invoke(t22293, NM(1122), SITE(14167), t22294, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22295 = b_17791; ({ const Value t22296[] = {TX(1379), Value(1.5), made(SHAPE(182), {TX(1500)})}; invoke(t22295, NM(1140), SITE(14168), t22296, uint32_t(3)); }); })});
Value hi_17792 = (equal(get(get(S44_17789, NM(1093), SITE(14169)), NM(200), SITE(14170)), TX(1277)) ? TX(1265) : TX(1484));
(void)(co_await Each{({ const Value t22297 = S44_17789; ({ const Value t22298[] = {({ const Value t22299 = a2_17790; ({ const Value t22300[] = {hi_17792, Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22299, NM(1140), SITE(14171), t22300, uint32_t(3)); }); }), ({ const Value t22301 = b_17791; ({ const Value t22302[] = {hi_17792, Value(2.0)}; invoke(t22301, NM(1140), SITE(14172), t22302, uint32_t(2)); }); })}; invoke(t22297, NM(292), SITE(14173), t22298, uint32_t(2)); }); })});
(void)({ const Value t22303 = S44_17789; ({ const Value t22304[] = {({ const Value t22305 = b_17791; invoke(t22305, NM(143), SITE(14174), nullptr, uint32_t(0)); })}; invoke(t22303, NM(453), SITE(14175), t22304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22306 = a2_17790; ({ const Value t22307[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22306, NM(143), SITE(14176), t22307, uint32_t(2)); }); })});
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65656
static Sleeper g1580(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18002 = c[0]; 
Value v_18003 = (co_await Each{({ const Value t23810 = S44_18002; ({ const Value t23811[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23810, NM(1146), SITE(15137), t23811, uint32_t(1)); }); })});
if (!truthy(v_18003)) {
co_return undefined;
}
Value a2_18004 = ({ const Value t23812 = v_18003; ({ const Value t23813[] = {TX(1135)}; invoke(t23812, NM(143), SITE(15138), t23813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23814 = a2_18004; ({ const Value t23815[] = {add(get(v_18003, NM(158), SITE(15139)), Value(0.5)), get(v_18003, NM(271), SITE(15140))}; invoke(t23814, NM(1136), SITE(15141), t23815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23816 = a2_18004; ({ const Value t23817[] = {TX(490), Value(14.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t23816, NM(1140), SITE(15142), t23817, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23818 = a2_18004; ({ const Value t23819[] = {Value(8.0)}; invoke(t23818, NM(606), SITE(15143), t23819, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23820 = v_18003; ({ const Value t23821[] = {a2_18004}; invoke(t23820, NM(1147), SITE(15144), t23821, uint32_t(1)); }); })});
(void)({ const Value t23822 = v_18003; invoke(t23822, NM(1148), SITE(15145), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23823 = S44_18002; ({ const Value t23824[] = {Value(1.0)}; invoke(t23823, NM(859), SITE(15146), t23824, uint32_t(1)); }); })});
Value b_18005 = ({ const Value t23825 = S44_18002; ({ const Value t23826[] = {TX(1367), TX(78)}; invoke(t23825, NM(1138), SITE(15147), t23826, uint32_t(2)); }); });
(void)({ const Value t23827 = S44_18002; ({ const Value t23828[] = {TX(1510), Value((-10.0)), b_18005}; invoke(t23827, NM(1122), SITE(15148), t23828, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23829 = b_18005; ({ const Value t23830[] = {add(get(v_18003, NM(149), SITE(15149)), Value(1.4)), get(v_18003, NM(271), SITE(15150)), made(SHAPE(282), {Value(true)})}; invoke(t23829, NM(1136), SITE(15151), t23830, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23831 = b_18005; ({ const Value t23832[] = {TX(286), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23831, NM(1140), SITE(15152), t23832, uint32_t(3)); }); })});
Value c2_18006 = ({ const Value t23833 = v_18003; ({ const Value t23834[] = {get(a2_18004, NM(83), SITE(15153))}; invoke(t23833, NM(143), SITE(15154), t23834, uint32_t(1)); }); });
(void)({ const Value t23835 = global(NM(50), SITE(15155)); ({ const Value t23836[] = {c2_18006, made(SHAPE(326), {get(a2_18004, NM(588), SITE(15156)), get(a2_18004, NM(258), SITE(15157)), get(a2_18004, NM(283), SITE(15158)), get(a2_18004, NM(284), SITE(15159)), get(a2_18004, NM(152), SITE(15160)), get(a2_18004, NM(297), SITE(15161)), get(a2_18004, NM(597), SITE(15162)), get(a2_18004, NM(282), SITE(15163)), get(a2_18004, NM(151), SITE(15164))})}; invoke(t23835, NM(55), SITE(15165), t23836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23837 = c2_18006; ({ const Value t23838[] = {add(get(v_18003, NM(158), SITE(15166)), Value(0.5)), get(v_18003, NM(271), SITE(15167))}; invoke(t23837, NM(1136), SITE(15168), t23838, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23839 = c2_18006; ({ const Value t23840[] = {TX(1386), Value(2.0)}; invoke(t23839, NM(1140), SITE(15169), t23840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23841 = c2_18006; ({ const Value t23842[] = {TX(490), Value(2.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t23841, NM(1140), SITE(15170), t23842, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23843 = S44_18002; ({ const Value t23844[] = {({ const Value t23845 = c2_18006; ({ const Value t23846[] = {TX(1183), Value(2.0)}; invoke(t23845, NM(1140), SITE(15171), t23846, uint32_t(2)); }); }), ({ const Value t23847 = b_18005; ({ const Value t23848[] = {TX(1133), Value(3.0)}; invoke(t23847, NM(1140), SITE(15172), t23848, uint32_t(2)); }); })}; invoke(t23843, NM(292), SITE(15173), t23844, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23849 = S44_18002; ({ const Value t23850[] = {({ const Value t23851 = v_18003; ({ const Value t23852[] = {c2_18006}; invoke(t23851, NM(1147), SITE(15174), t23852, uint32_t(1)); }); }), ({ const Value t23853 = b_18005; invoke(t23853, NM(690), SITE(15175), nullptr, uint32_t(0)); })}; invoke(t23849, NM(292), SITE(15176), t23850, uint32_t(2)); }); })});
(void)({ const Value t23854 = v_18003; invoke(t23854, NM(1148), SITE(15177), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23855 = S44_18002; ({ const Value t23856[] = {Value(1.2)}; invoke(t23855, NM(859), SITE(15178), t23856, uint32_t(1)); }); })});
(void)({ const Value t23857 = v_18003; invoke(t23857, NM(1149), SITE(15179), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66420
Value w1663(const Call& c) { (void)c;   const Value S44_18180 = c.fn->held_()[0];  Value m3_18185 = c[0]; Value i_18186 = c[1]; 
return ({ const Value t25418 = m3_18185; ({ const Value t25419[] = {Value(({ double t25420 = (num(get(S44_18180, NM(7), SITE(16296))) - 0.3); (t25420 + (num(i_18186) * 0.5)); })), get(m3_18185, NM(522), SITE(16297)), made(SHAPE(271), {Value(3.2)})}; invoke(t25418, NM(1136), SITE(16298), t25419, uint32_t(3)); }); });
}
// function 66521
Value w1680(const Call& c) { (void)c;   const Value b_18213 = c.fn->held_()[0]; const Value z_18210 = c.fn->held_()[1];  Value q2_18217 = c[0]; Value i_18218 = c[1]; 
return ({ const Value t25620 = q2_18217; ({ const Value t25621[] = {({ Value t25622 = add(get(b_18213, NM(7), SITE(16432)), Value(0.7)); add(t25622, Value((num(i_18218) * 0.8))); }), z_18210}; invoke(t25620, NM(1136), SITE(16433), t25621, uint32_t(2)); }); });
}
// function 66697
Value w1696(const Call& c) { (void)c;   const Value S44_18258 = c.fn->held_()[0]; const Value k_18261 = c.fn->held_()[1]; const Value T6_18260 = c.fn->held_()[2];  Value q2_18264 = c[0]; Value i_18265 = c[1]; 
return ({ const Value t25858 = S44_18258; ({ const Value t25859[] = {({ const Value t25860 = Value(function(w1697, "", 0, {k_18261, q2_18264, i_18265, S44_18258, T6_18260}, 0)); call(t25860, undefined, nullptr, uint32_t(0)); })}; invoke(t25858, NM(453), SITE(16555), t25859, uint32_t(1)); }); });
}
// when 66738
Value w1699(const Call& c) { (void)c;     Value N8_18274 = c[0]; Value P16_18275 = c[1]; 
return Value(true);
}
// function 67493
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18543 = c.fn->held_()[0]; const Value i_18544 = c.fn->held_()[1]; const Value l_18542 = c.fn->held_()[2]; const Value S44_18541 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27562 = a2_18543; ({ const Value t27563[] = {Value(({ double t27564 = (num(get(G.WC_2131, NM(1083), SITE(17659))) - 1.1); (t27564 - (num(i_18544) * 0.8)); })), Value(24.2), G.slow2_2169}; invoke(t27562, NM(1136), SITE(17660), t27563, uint32_t(3)); }); })});
(void)({ const double t27565 = 1.0; set(a2_18543, NM(370), Value(t27565), SITE(17661)); t27565; });
while (truthy(({ const Value t27568 = ({ const Value t27566 = l_18542; ({ const Value t27567[] = {Value(0.0), i_18544}; invoke(t27566, NM(74), SITE(17662), t27567, uint32_t(2)); }); }); ({ const Value t27569[] = {Value(function(w1786, "", 1, {}, 2))}; invoke(t27568, NM(73), SITE(17663), t27569, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27570 = a2_18543; ({ const Value t27571[] = {({ const Value t27572 = S44_18541; ({ const Value t27573[] = {TX(637), TX(1400), TX(636), TX(1133)}; invoke(t27572, NM(1137), SITE(17664), t27573, uint32_t(4)); }); }), ({ const Value t27574 = S44_18541; ({ const Value t27575[] = {Value(2.0), Value(4.0)}; invoke(t27574, NM(126), SITE(17665), t27575, uint32_t(2)); }); })}; invoke(t27570, NM(1140), SITE(17666), t27571, uint32_t(2)); }); })});
}
if (truthy(i_18544)) {
(void)(co_await Each{({ const Value t27576 = a2_18543; ({ const Value t27577[] = {Value((num(get(G.WC_2131, NM(1083), SITE(17667))) - 1.1)), Value(24.2), G.slow2_2169}; invoke(t27576, NM(1136), SITE(17668), t27577, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27578[] = {S44_18541, a2_18543, ({ const Value t27579 = S44_18541; ({ const Value t27580[] = {Value(9.0), Value(16.0)}; invoke(t27579, NM(126), SITE(17669), t27580, uint32_t(2)); }); })}; call(G.toilet_7549, undefined, t27578, uint32_t(3)); })});
(void)({ const bool t27581 = true; set(a2_18543, NM(862), Value(t27581), SITE(17670)); t27581; });
(void)(co_await Each{({ const Value t27582 = a2_18543; ({ const Value t27583[] = {({ Value t27584 = add(get(G.WC_2131, NM(1083), SITE(17671)), Value(1.4)); add(t27584, Value((num(i_18544) * 0.2))); }), Value(23.7), G.slow2_2169}; invoke(t27582, NM(1136), SITE(17672), t27583, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27585 = a2_18543; ({ const Value t27586[] = {Value(1.0), G.slow2_2169}; invoke(t27585, NM(143), SITE(17673), t27586, uint32_t(2)); }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69178
Value w1845(const Call& c) { (void)c;     Value a2_18762 = c[0]; 
return Value(({ const double t28941 = (-1.0); set(a2_18762, NM(370), Value(t28941), SITE(18547)); t28941; }));
}
// function 73348
Value w1983(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19563 = c.fn->held_()[0]; const Value cx_19568 = c.fn->held_()[1]; const double ar_19585 = num(c.fn->held_()[2]); const double al_19584 = num(c.fn->held_()[3]); const Value ice_19580 = c.fn->held_()[4]; const Value s1_19578 = c.fn->held_()[5]; const Value s2_19579 = c.fn->held_()[6]; const Value k_19570 = c.fn->held_()[7]; const Value gone2_19581 = c.fn->held_()[8]; const Value ph_19566 = c.fn->held_()[9]; const Value wa_19569 = c.fn->held_()[10]; const Value top0_19586 = c.fn->held_()[11]; const double dome3_19587 = num(c.fn->held_()[12]); const Value thin4_19589 = c.fn->held_()[13]; const Value droop_19588 = c.fn->held_()[14]; const Value foot8_19571 = c.fn->held_()[15]; const double rain2_19590 = num(c.fn->held_()[16]); const double rx_19593 = num(c.fn->held_()[17]); const double rw_19594 = num(c.fn->held_()[18]);  Value X_19595 = c[0]; Value Y_19596 = c[1]; Value o_19597 = c[2]; 
(void)({ const Value t31236[] = {X_19595, Y_19596, o_19597}; call(body3_19563, undefined, t31236, uint32_t(3)); });
Value a2_19598 = G.A_2290; Value h4_19599 = G.H3_2291; Value q2_19600 = G.O_2292; Value v__19601 = G.F__2293;
double d_19602 = (num(X_19595) - num(cx_19568)); double D11_19603 = std::sqrt(((d_19602 * d_19602) + 0.0025)); double lee_19604 = (0.5 - (0.5 * std::tanh((d_19602 / 0.07)))); Value reach9_19605 = ({ const Value t31237[] = {Value(ar_19585), Value(al_19584), Value(lee_19604)}; call(G.mix3_265, undefined, t31237, uint32_t(3)); }); double side8_19606 = (D11_19603 / num(reach9_19605)); double soft9_19607 = (num(({ const Value t31238[] = {Y_19596, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31238, uint32_t(3)); })) * num(ice_19580));
if (((soft9_19607 > 0.0) && less(a2_19598, Value(0.0), 1))) {
{
Value v_19608 = ({ const Value t31239[] = {({ Value t31241 = add(Value((num(X_19595) * 1.5)), s1_19578); add(t31241, Value((0.1 * num(({ const Value t31240[] = {Value((num(X_19595) * 3.0)), Value((num(Y_19596) * 2.0))}; call(G.fb_2288, undefined, t31240, uint32_t(2)); }))))); }), add(Value((num(Y_19596) * 0.42)), s2_19579)}; call(G.fb_2288, undefined, t31239, uint32_t(2)); });
(void)(h4_19599 = ({ const Value t31242[] = {h4_19599, Value(({ double t31243 = ((0.5 * num(h4_19599)) + 0.1); (t31243 + (0.05 * num(v_19608))); })), Value((0.8 * soft9_19607))}; call(G.mix3_265, undefined, t31242, uint32_t(3)); }));
(void)(q2_19600 = ({ const Value t31244[] = {q2_19600, Value((0.1 + (0.22 * num(({ const Value t31245[] = {Value((0.4 - num(v_19608)))}; call(G.clamp4_264, undefined, t31245, uint32_t(1)); }))))), Value((0.55 * soft9_19607))}; call(G.mix3_265, undefined, t31244, uint32_t(3)); }));
(void)(a2_19598 = Value(({ Value t31247 = a2_19598; (num(t31247) * (1.0 - ((0.25 * soft9_19607) * num(({ const Value t31246[] = {Value((0.16 - num(v_19608))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31246, uint32_t(3)); }))))); })));
(void)(v__19601 = Value((num(v__19601) * (1.0 - (0.72 * soft9_19607)))));
(void)(a2_19598 = Value(({ Value t31249 = a2_19598; (num(t31249) * (1.0 - (num(ice_19580) * num(({ const Value t31248[] = {Y_19596, Value((num(k_19570) - 0.13)), add(k_19570, Value(0.01))}; call(G.ease_267, undefined, t31248, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19581, Value(0.0), 1)) {
(void)(a2_19598 = Value(({ Value t31253 = a2_19598; (num(t31253) * (1.0 - (num(gone2_19581) * num(({ const Value t31250[] = {Value(({ double t31252 = (1.12 - num(Y_19596)); (t31252 + (0.5 * num(({ const Value t31251[] = {add(Value((num(X_19595) * 0.8)), s1_19578), add(Value((num(Y_19596) * 0.8)), s2_19579)}; call(G.fb_2288, undefined, t31251, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31250, uint32_t(3)); }))))); })));
}
if (((less(ice_19580, Value(0.0), 1) && less(Y_19596, Value(0.5), 1)) && (side8_19606 < 1.4))) {
{
Value m3_19609 = ({ const Value t31254[] = {add(Value((num(X_19595) * 0.22)), s1_19578), Value(({ double t31255 = (num(Y_19596) * 0.5); (t31255 + (num(ph_19566) * 0.01)); }))}; call(G.fb_2288, undefined, t31254, uint32_t(2)); }); Value m22_19610 = ({ const Value t31256[] = {add(Value((num(X_19595) * 0.8)), s2_19579), add(Value((num(Y_19596) * 1.1)), s1_19578)}; call(G.fb_2288, undefined, t31256, uint32_t(2)); }); double up6_19611 = std::exp((-Jpow((d_19602 / (num(wa_19569) * 0.6)), 2.0))); double top3_19612 = ({ double t31261 = ({ double t31259 = ({ double t31258 = (num(top0_19586) - ((num(({ const Value t31257[] = {Value(0.05), Value(0.022), Value(lee_19604)}; call(G.mix3_265, undefined, t31257, uint32_t(3)); })) * side8_19606) * side8_19606)); (t31258 - (0.016 * num(m3_19609))); }); (t31259 + (0.012 * num(m22_19610))); }); (t31261 + ((dome3_19587 * up6_19611) * (0.7 + (0.9 * num(({ const Value t31260[] = {add(Value((num(X_19595) * 1.2)), s1_19578), Value((num(Y_19596) * 1.2))}; call(G.wo_2289, undefined, t31260, uint32_t(2)); })))))); }); double bell5_19613 = std::exp(({ double t31263 = (-Jmax(0.0, (D11_19603 - (num(wa_19569) * 0.62)))); (t31263 / num(({ const Value t31262[] = {Value(0.05), Value(0.1), Value(lee_19604)}; call(G.mix3_265, undefined, t31262, uint32_t(3)); }))); })); double thick_19614 = ({ Value t31264 = add(add(thin4_19589, Value((0.055 * (1.0 - Jmin(1.0, side8_19606))))), Value((0.16 * bell5_19613))); (num(t31264) * (1.0 - (0.35 * num(gone2_19581)))); }); double low9_19615 = ({ double t31266 = ({ double t31265 = ((top3_19612 - thick_19614) - ((num(droop_19588) * side8_19606) * lee_19604)); (t31265 + (0.034 * num(m22_19610))); }); (t31266 + (0.02 * num(m3_19609))); }); Value t_19616 = ({ const Value t31267[] = {Value(((num(Y_19596) - low9_19615) / Jmax(0.01, thick_19614)))}; call(G.clamp4_264, undefined, t31267, uint32_t(1)); });
Value fan2_19617 = ({ const Value t31268[] = {add(Value((d_19602 * 0.2)), s1_19578), add(Value((({ double t31269 = (num(t_19616) * 0.22); (t31269 + (0.1 * num(m3_19609))); }) * (1.0 + (0.4 * side8_19606)))), s2_19579)}; call(G.fb_2288, undefined, t31268, uint32_t(2)); }); Value fine2_19618 = ({ const Value t31270[] = {add(Value((d_19602 * 0.42)), s2_19579), add(Value(({ double t31271 = (num(t_19616) * 0.62); (t31271 + (0.08 * num(m22_19610))); })), s1_19578)}; call(G.fb_2288, undefined, t31270, uint32_t(2)); }); double rag_19619 = ({ double t31273 = ({ double t31272 = (side8_19606 + (0.34 * num(m3_19609))); (t31272 + (0.3 * num(fan2_19617))); }); (t31273 + (0.12 * num(m22_19610))); }); double e_19620 = (({ double t31283 = ({ double t31278 = ({ Value t31276 = ({ const Value t31274[] = {Y_19596, Value(((low9_19615 - 0.03) - (0.045 * side8_19606))), Value((low9_19615 + 0.06))}; call(G.ease_267, undefined, t31274, uint32_t(3)); }); (num(t31276) * (1.0 - num(({ const Value t31275[] = {Y_19596, Value((top3_19612 - 0.022)), Value((top3_19612 + 0.014))}; call(G.ease_267, undefined, t31275, uint32_t(3)); })))); }); (t31278 * (1.0 - num(({ const Value t31277[] = {Value(rag_19619), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31277, uint32_t(3)); })))); }); (t31283 * num(({ const Value t31279[] = {Value((1.02 + ({ double t31282 = ({ double t31280 = (0.7 * num(fan2_19617)); (t31280 + (0.55 * num(fine2_19618))); }); (t31282 * num(({ const Value t31281[] = {Value(side8_19606), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31281, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31279, uint32_t(1)); }))); }) * num(ice_19580));
if ((e_19620 > 0.004)) {
{
double e__19621 = ({ Value t31285 = ({ const Value t31284[] = {Value(e_19620), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31284, uint32_t(3)); }); (num(t31285) * (1.0 - ((0.55 * up6_19611) * num(a2_19598)))); }); double w_19622 = (e__19621 / ((e__19621 + (num(a2_19598) * (1.0 - e__19621))) + 0.001)); Value a0_19623 = a2_19598;
(void)(v__19601 = ({ const Value t31286[] = {v__19601, Value(0.3), ({ const Value t31287[] = {Value(e_19620), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31287, uint32_t(3)); })}; call(G.mix3_265, undefined, t31286, uint32_t(3)); }));
(void)(h4_19599 = ({ const Value t31288[] = {h4_19599, Value(({ double t31290 = ({ double t31289 = (0.26 + (0.07 * num(t_19616))); (t31289 + (0.018 * num(fan2_19617))); }); (t31290 + (0.005 * num(fine2_19618))); })), Value(w_19622)}; call(G.mix3_265, undefined, t31288, uint32_t(3)); }));
(void)(q2_19600 = ({ const Value t31291[] = {q2_19600, Value(({ double t31297 = ({ double t31295 = (({ double t31293 = (0.5 * (1.0 - (0.9 * num(a0_19623)))); (t31293 * (1.0 - num(({ const Value t31292[] = {t_19616, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31292, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19606)))); (t31295 + (0.26 * num(({ const Value t31294[] = {Value((0.35 - num(fan2_19617)))}; call(G.clamp4_264, undefined, t31294, uint32_t(1)); })))); }); (t31297 + (0.2 * num(({ const Value t31296[] = {Value((0.3 - num(fine2_19618)))}; call(G.clamp4_264, undefined, t31296, uint32_t(1)); })))); })), Value(w_19622)}; call(G.mix3_265, undefined, t31291, uint32_t(3)); }));
(void)(a2_19598 = Value((1.0 - ({ double t31300 = (1.0 - num(a2_19598)); (t31300 * (1.0 - ({ Value t31299 = ({ const Value t31298[] = {Value(e_19620)}; call(G.clamp4_264, undefined, t31298, uint32_t(1)); }); (num(t31299) * ((0.96 - (0.34 * Jmin(1.0, side8_19606))) - (0.28 * num(gone2_19581)))); }))); }))));
}
}
}
}
if ((less(Y_19596, add(foot8_19571, Value(0.05)), 0) && (rain2_19590 > 0.0))) {
{
double u_19624 = (({ double t31301 = (num(X_19595) - rx_19593); (t31301 + ((num(Y_19596) - num(foot8_19571)) * 0.5)); }) / rw_19594); Value st6_19625 = ({ const Value t31302[] = {add(Value(({ double t31303 = (num(X_19595) * 1.1); (t31303 + (num(Y_19596) * 0.55)); })), s1_19578), Value((num(Y_19596) * 0.05))}; call(G.fb_2288, undefined, t31302, uint32_t(2)); }); double v_19626 = ({ double t31308 = ({ double t31306 = (((std::exp((((-u_19624) * u_19624) * 1.3)) * num(({ const Value t31304[] = {Value((0.7 + (0.7 * num(st6_19625))))}; call(G.clamp4_264, undefined, t31304, uint32_t(1)); }))) * rain2_19590) * 0.78); (t31306 * num(({ const Value t31305[] = {Y_19596, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31305, uint32_t(3)); }))); }); (t31308 * (1.0 - num(({ const Value t31307[] = {Y_19596, Value((num(foot8_19571) - 0.02)), add(foot8_19571, Value(0.05))}; call(G.ease_267, undefined, t31307, uint32_t(3)); })))); });
if ((v_19626 > 0.003)) {
{
(void)(v__19601 = Value(({ Value t31310 = v__19601; (num(t31310) * (1.0 - ({ double t31309 = (v_19626 * (1.0 - num(a2_19598))); (t31309 / (1.0 - ((1.0 - num(a2_19598)) * (1.0 - v_19626)))); }))); })));
(void)(h4_19599 = ({ const Value t31311[] = {h4_19599, Value(0.2), Value((v_19626 * (1.0 - num(a2_19598))))}; call(G.mix3_265, undefined, t31311, uint32_t(3)); }));
(void)(q2_19600 = ({ const Value t31312[] = {q2_19600, Value(0.62), Value((v_19626 * (1.0 - num(a2_19598))))}; call(G.mix3_265, undefined, t31312, uint32_t(3)); }));
(void)(a2_19598 = Value((1.0 - ((1.0 - num(a2_19598)) * (1.0 - v_19626)))));
}
}
}
}
(void)(G.A_2290 = Value(({ Value t31315 = a2_19598; (num(t31315) * num(({ const Value t31313[] = {Value(0.62), Value(1.0), ({ const Value t31314[] = {Y_19596, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31314, uint32_t(3)); })}; call(G.mix3_265, undefined, t31313, uint32_t(3)); }))); })));
(void)(G.H3_2291 = h4_19599);
(void)(G.O_2292 = ({ const Value t31316[] = {q2_19600}; call(G.clamp4_264, undefined, t31316, uint32_t(1)); }));
(void)(G.F__2293 = v__19601);
return undefined;
}
// rays 73834
Value f1992(Value K2_19753, Value H7_19754) { Globals& G = *now_; 
const Value t31496 = K2_19753; needObject(t31496); Value c2_19755 = get(t31496, NM(186), SITE(20331)); Value L5_19756 = get(t31496, NM(207), SITE(20332)); Value box11_19757 = get(t31496, NM(488), SITE(20333)); Value right3_19758 = get(t31496, NM(526), SITE(20334)); Value yh_19759 = get(t31496, NM(872), SITE(20335)); Value f3_19760 = get(t31496, NM(116), SITE(20336)); Value here3_19761 = get(t31496, NM(504), SITE(20337)); Value world_19762 = get(t31496, NM(515), SITE(20338)); Value st6_19763 = get(t31496, NM(268), SITE(20339)); Value s2_19764 = get(t31496, NM(103), SITE(20340)); Value a2_19765 = ({ Value t31498; t31498 = ({ const Value t31499 = get(H7_19754, NM(329), SITE(20341)); if (t31499.none()) goto L31497; get(t31499, NM(60), SITE(20342)); }); L31497: t31498; });
(void)({ const Value t31500 = null; set(H7_19754, NM(911), t31500, SITE(20343)); t31500; });
if ((!truthy(a2_19765) || !truthy(call(G.DOM7_2325, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19766 = ({ const Value t31501[] = {({ Value t31503 = ({ Value t31502 = get(a2_19765, NM(1253), SITE(20344)); add(t31502, get(a2_19765, NM(417), SITE(20345))); }); add(t31503, Value((0.6 * num(get(a2_19765, NM(1254), SITE(20346)))))); })}; call(G.clamp4_264, undefined, t31501, uint32_t(1)); }); Value cl_19767 = get(here3_19761, NM(551), SITE(20347)); Value el2_19768 = get(L5_19756, NM(547), SITE(20348));
double on14_19769 = ({ double t31524 = ({ double t31521 = ({ double t31518 = ({ double t31516 = ({ double t31515 = ({ double t31513 = ({ double t31511 = ({ double t31510 = ({ Value t31506 = ({ const Value t31504[] = {cl_19767, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31504, uint32_t(3)); }); (num(t31506) * (1.0 - num(({ const Value t31505[] = {cl_19767, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31505, uint32_t(3)); })))); }); (t31510 * num(({ const Value t31507[] = {({ const Value t31508[] = {get(world_19762, NM(516), SITE(20349)), Value(881.0), Value(({ double t31509 = (num(get(st6_19763, NM(174), SITE(20350))) * 0.8); (t31509 + (num(s2_19764) / 40000.0)); }))}; call(G.noise_269, undefined, t31508, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31507, uint32_t(3)); }))); }); Jmax(t31511, (num(lid6_19766) * 0.95)); }); (t31513 * num(({ const Value t31512[] = {el2_19768, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31512, uint32_t(3)); }))); }); (t31515 * (1.0 - num(({ const Value t31514[] = {el2_19768, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31514, uint32_t(3)); })))); }); (t31516 * (1.0 - num(get(L5_19756, NM(1255), SITE(20351))))); }); (t31518 * (1.0 - (0.75 * num(({ const Value t31517 = get(here3_19761, NM(542), SITE(20352)); truthy(t31517) ? t31517 : Value(0.0); }))))); }); (t31521 * (1.0 - num(({ const Value t31519[] = {({ const Value t31520 = get(here3_19761, NM(564), SITE(20353)); truthy(t31520) ? t31520 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31519, uint32_t(3)); })))); }); (t31524 * (truthy(get(({ const Value t31523 = ({ Value t31522 = get(get(world_19762, NM(104), SITE(20354)), NM(649), SITE(20355)); element(t31522, get(here3_19761, NM(623), SITE(20356))); }); truthy(t31523) ? t31523 : Value(object()); }), NM(719), SITE(20357))) ? 0.6 : 1.0)); });
if (((on14_19769 < 0.02) || ((num(yh_19759) - num(get(box11_19757, NM(8), SITE(20358)))) < 20.0))) {
return undefined;
}
Value P15_19770 = ({ const Value t31525[] = {K2_19753}; call(G.place2_2324, undefined, t31525, uint32_t(1)); });
if (less(get(P15_19770, NM(450), SITE(20359)), Value(0.0), 2)) {
return undefined;
}
double w_19771 = (num(right3_19758) - num(get(box11_19757, NM(7), SITE(20360)))); double h4_19772 = (num(yh_19759) - num(get(box11_19757, NM(8), SITE(20361)))); double kx2_19773 = (G.GW_2316 / w_19771); double ky2_19774 = (G.GH_2317 / h4_19772); Value q2_19775 = ({ const Value t31527 = H7_19754; Value t31526 = get(t31527, NM(1256), SITE(20362)); if (!truthy(t31526)) { t31526 = made(SHAPE(379), {({ const Value t31528[] = {Value(({ double t31529 = G.GW_2316; (t31529 * G.GH_2317); }))}; construct(global(NM(205), SITE(20364)), t31528, uint32_t(1)); }), ({ const Value t31530[] = {Value(({ double t31531 = G.GW_2316; (t31531 * G.GH_2317); }))}; construct(global(NM(205), SITE(20365)), t31530, uint32_t(1)); }), ({ const Value t31532[] = {Value(({ double t31533 = G.GW_2316; (t31533 * G.GH_2317); }))}; construct(global(NM(205), SITE(20366)), t31532, uint32_t(1)); }), ({ const Value t31534[] = {Value(({ double t31535 = G.GW_2316; (t31535 * G.GH_2317); }))}; construct(global(NM(205), SITE(20367)), t31534, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31527, NM(1256), t31526, SITE(20363)); } t31526; });
if (!truthy(get(q2_19775, NM(923), SITE(20368)))) {
{
(void)({ const Value t31536 = ({ double t31540 = G.GW_2316; f1990(Value(t31540), Value(G.GH_2317), undefined, undefined); }); const Value t31537 = t31536; needObject(t31537); ({ const Value t31538 = get(t31537, NM(923), SITE(20369)); set(q2_19775, NM(923), t31538, SITE(20370)); t31538; }); ({ const Value t31539 = get(t31537, NM(127), SITE(20371)); set(q2_19775, NM(127), t31539, SITE(20372)); t31539; }); t31536; });
(void)({ const Value t31546 = ({ Value t31542; t31542 = ({ const Value t31543 = get(q2_19775, NM(127), SITE(20373)); const Value t31544 = get(t31543, NM(887), SITE(20374)); if (t31544.none()) goto L31541; ({ const Value t31545[] = {Value(G.GW_2316), Value(G.GH_2317)}; call(t31544, t31543, t31545, uint32_t(2)); }); }); L31541: t31542; }); set(q2_19775, NM(1257), t31546, SITE(20375)); t31546; });
(void)({ const Value t31547 = ({ double t31551 = G.PW_2318; f1990(Value(t31551), Value(G.PH_2319), undefined, undefined); }); const Value t31548 = t31547; needObject(t31548); ({ const Value t31549 = get(t31548, NM(923), SITE(20376)); set(q2_19775, NM(699), t31549, SITE(20377)); t31549; }); ({ const Value t31550 = get(t31548, NM(127), SITE(20378)); set(q2_19775, NM(1258), t31550, SITE(20379)); t31550; }); t31547; });
(void)({ const Value t31557 = ({ Value t31553; t31553 = ({ const Value t31554 = get(q2_19775, NM(1258), SITE(20380)); const Value t31555 = get(t31554, NM(887), SITE(20381)); if (t31555.none()) goto L31552; ({ const Value t31556[] = {Value(G.PW_2318), Value(G.PH_2319)}; call(t31555, t31554, t31556, uint32_t(2)); }); }); L31552: t31553; }); set(q2_19775, NM(1259), t31557, SITE(20382)); t31557; });
}
}
if (!truthy(({ Value t31559; t31559 = ({ const Value t31560 = get(q2_19775, NM(1257), SITE(20383)); if (t31560.none()) goto L31558; get(t31560, NM(235), SITE(20384)); }); L31558: t31559; }))) {
return undefined;
}
if (truthy(({ const bool t31563 = ({ double t31562 = ({ Value t31561 = get(H7_19754, NM(126), SITE(20385)); (num(t31561) - num(get(q2_19775, NM(126), SITE(20386)))); }); (t31562 >= G.EVERY3_2321); }); t31563 ? Value(t31563) : get(get(H7_19754, NM(1260), SITE(20387)), NM(1164), SITE(20388)); }))) {
{
double dt_19777 = ({ Value t31564 = get(K2_19753, NM(507), SITE(20389)); (num(t31564) - num(get(q2_19775, NM(507), SITE(20390)))); }); Value whole3_19778 = ({ const bool t31565 = (!((dt_19777 >= 0.0) && (dt_19777 < 4.0)) || (std::fabs((num(s2_19764) - num(get(q2_19775, NM(103), SITE(20391))))) > ((60.0 * dt_19777) + 200.0))); t31565 ? Value(t31565) : get(get(H7_19754, NM(1260), SITE(20392)), NM(1164), SITE(20393)); }); double flow2_19779 = (truthy(whole3_19778) ? 1.0 : (1.0 - std::exp(((-dt_19777) / G.CALM3_2322))));
(void)({ const Value t31566 = get(K2_19753, NM(507), SITE(20394)); set(q2_19775, NM(507), t31566, SITE(20395)); t31566; });
(void)({ const Value t31567 = s2_19764; set(q2_19775, NM(103), t31567, SITE(20396)); t31567; });
(void)({ const Value t31568 = listed({get(P15_19770, NM(481), SITE(20397)), get(P15_19770, NM(485), SITE(20398)), Value(h4_19772)}); set(q2_19775, NM(501), t31568, SITE(20399)); t31568; });
(void)({ const Value t31569 = get(H7_19754, NM(126), SITE(20400)); set(q2_19775, NM(126), t31569, SITE(20401)); t31569; });
const Value t31570 = q2_19775; needObject(t31570); Value T6_19780 = get(t31570, NM(807), SITE(20402)); Value B14_19781 = get(t31570, NM(365), SITE(20403)); Value R6_19782 = get(t31570, NM(329), SITE(20404)); Value S44_19783 = get(t31570, NM(863), SITE(20405));
(void)({ const Value t31571 = T6_19780; ({ const Value t31572[] = {Value(1.0)}; invoke(t31571, NM(204), SITE(20406), t31572, uint32_t(1)); }); });
for (Walk t31573(get(H7_19754, NM(446), SITE(20407))); t31573.next();) { const Value t31574 = listOf(t31573.now()); Value e_19801 = element(t31574, 0.0); Value x_19802 = element(t31574, 1.0); Value y_19803 = element(t31574, 2.0); Value W9_19804 = element(t31574, 3.0); Value t_19805 = element(t31574, 4.0); Value al_19806 = element(t31574, 5.0);
{
Value m3_19807 = get(e_19801, NM(60), SITE(20408));
if (!truthy(m3_19807)) {
continue;
}
double i0_19808 = Jmax(0.0, std::ceil((((num(x_19802) - num(get(box11_19757, NM(7), SITE(20409)))) * kx2_19773) - 0.5))); double i1_19809 = ({ double t31576 = (G.GW_2316 - 1.0); Jmin(t31576, std::floor(((({ Value t31575 = add(x_19802, W9_19804); (num(t31575) - num(get(box11_19757, NM(7), SITE(20410)))); }) * kx2_19773) - 0.5))); }); double j0_19810 = Jmax(0.0, std::ceil((((num(y_19803) - num(get(box11_19757, NM(8), SITE(20411)))) * ky2_19774) - 0.5))); double j1_19811 = ({ double t31578 = (G.GH_2317 - 1.0); Jmin(t31578, std::floor(((({ Value t31577 = add(y_19803, t_19805); (num(t31577) - num(get(box11_19757, NM(8), SITE(20412)))); }) * ky2_19774) - 0.5))); }); double ax2_19812 = ((num(get(e_19801, NM(879), SITE(20413))) / num(W9_19804)) / kx2_19773); double ay2_19813 = ((num(get(e_19801, NM(1261), SITE(20414))) / num(t_19805)) / ky2_19774); double bx4_19814 = ((({ double t31579 = (num(add(get(box11_19757, NM(7), SITE(20415)), Value((0.5 / kx2_19773)))) - num(x_19802)); (t31579 * num(get(e_19801, NM(879), SITE(20416)))); }) / num(W9_19804)) - 0.5); double by3_19815 = ((({ double t31580 = (num(add(get(box11_19757, NM(8), SITE(20417)), Value((0.5 / ky2_19774)))) - num(y_19803)); (t31580 * num(get(e_19801, NM(1261), SITE(20418)))); }) / num(t_19805)) - 0.5); Value cw_19816 = get(e_19801, NM(879), SITE(20419)); double xe_19817 = (num(cw_19816) - 1.0); double ye_19818 = (num(get(e_19801, NM(1261), SITE(20420))) - 1.0);
{ double j_19819 = j0_19810;
for (; (j_19819 <= j1_19811); (j_19819 = (j_19819 + 1.0))) {
{
Value y__19820 = ({ const Value t31582[] = {Value((by3_19815 + (j_19819 * ay2_19813))), Value(0.0), Value(ye_19818)}; call(G.clamp4_264, undefined, t31582, uint32_t(3)); }); double v_19821 = double(i32(num(y__19820)) | i32(0.0)); double fy2_19822 = (num(y__19820) - v_19821); double o_19823 = (v_19821 * num(cw_19816)); double o2_19824 = (Jmin(ye_19818, (v_19821 + 1.0)) * num(cw_19816));
{ double i_19825 = i0_19808;
for (; (i_19825 <= i1_19809); (i_19825 = (i_19825 + 1.0))) {
{
Value x__19826 = ({ const Value t31584[] = {Value((bx4_19814 + (i_19825 * ax2_19812))), Value(0.0), Value(xe_19817)}; call(G.clamp4_264, undefined, t31584, uint32_t(3)); }); double u_19827 = double(i32(num(x__19826)) | i32(0.0)); double u2_19828 = Jmin(xe_19817, (u_19827 + 1.0)); double fx2_19829 = (num(x__19826) - u_19827); Value a3_19830 = element(m3_19807, ((o_19823 + u_19827) * 4.0)); Value b_19831 = element(m3_19807, ((o2_19824 + u_19827) * 4.0));
(void)({ const Value t31585 = T6_19780; const Value t31586 = Value(({ double t31590 = ({ double t31589 = j_19819; (t31589 * G.GW_2316); }); (t31590 + i_19825); })); const Value t31587 = element(t31585, t31586); const double t31588 = (num(t31587) * ({ double t31591 = (1.0 - (((num(add(a3_19830, Value(((num(element(m3_19807, ((o_19823 + u2_19828) * 4.0))) - num(a3_19830)) * fx2_19829)))) * (1.0 - fy2_19822)) / 255.0) * num(al_19806))); (t31591 - (((num(add(b_19831, Value(((num(element(m3_19807, ((o2_19824 + u2_19828) * 4.0))) - num(b_19831)) * fx2_19829)))) * fy2_19822) / 255.0) * num(al_19806))); })); put(t31585, t31586, Value(t31588)); t31588; });
}
} }
}
} }
}
}
Value Q6_19784 = ({ const Value t31593 = q2_19775; Value t31592 = get(t31593, NM(1262), SITE(20421)); if (!truthy(t31592)) { t31592 = ({ const Value t31594[] = {Value(({ double t31595 = (G.GW_2316 + 1.0); (t31595 * (G.GH_2317 + 1.0)); }))}; construct(global(NM(205), SITE(20423)), t31594, uint32_t(1)); }); set(t31593, NM(1262), t31592, SITE(20422)); } t31592; }); double r__19785 = 11.0;
{ double j_19839 = 0.0;
for (; ({ double t31597 = j_19839; (t31597 < G.GH_2317); }); (j_19839 = (j_19839 + 1.0))) {
{
Value sum5_19840 = Value(0.0);
{ double i_19841 = 0.0;
for (; ({ double t31599 = i_19841; (t31599 < G.GW_2316); }); (i_19841 = (i_19841 + 1.0))) {
{
(void)(sum5_19840 = ({ Value t31602 = sum5_19840; add(t31602, element(T6_19780, ({ double t31601 = ({ double t31600 = j_19839; (t31600 * G.GW_2316); }); (t31601 + i_19841); }))); }));
(void)({ double t31609 = (({ double t31607 = ({ double t31606 = (j_19839 + 1.0); (t31606 * (G.GW_2316 + 1.0)); }); (t31607 + i_19841); }) + 1.0); ({ const Value t31608 = ({ Value t31605 = element(Q6_19784, (({ double t31604 = ({ double t31603 = j_19839; (t31603 * (G.GW_2316 + 1.0)); }); (t31604 + i_19841); }) + 1.0)); add(t31605, sum5_19840); }); put(Q6_19784, Value(t31609), t31608); t31608; }); });
}
} }
}
} }
double sx_19787 = (({ Value t31610 = get(P15_19770, NM(481), SITE(20424)); (num(t31610) - num(get(box11_19757, NM(7), SITE(20425)))); }) * kx2_19773); double sy_19788 = (({ Value t31611 = get(P15_19770, NM(485), SITE(20426)); (num(t31611) - num(get(box11_19757, NM(8), SITE(20427)))); }) * ky2_19774); double edge8_19789 = ({ double t31612 = G.GH_2317; (t31612 * (1.0 - Jmin(0.6, ((num(f3_19760) * 0.085) / h4_19772)))); }); double wide4_19790 = (G.GW_2316 * 0.42);
{ double j_19842 = 0.0;
for (; ({ double t31614 = j_19842; (t31614 < G.GH_2317); }); (j_19842 = (j_19842 + 1.0))) {
{ double i_19843 = 0.0;
for (; ({ double t31616 = i_19843; (t31616 < G.GW_2316); }); (i_19843 = (i_19843 + 1.0))) {
{
double d_19844 = (({ double t31617 = (i_19843 - sx_19787); Jhypot(t31617, ((j_19842 - sy_19788) * 1.2)); }) / wide4_19790);
(void)({ double t31633 = ({ double t31631 = ({ double t31630 = j_19842; (t31630 * G.GW_2316); }); (t31631 + i_19843); }); ({ const double t31632 = ((j_19842 > edge8_19789) ? 0.0 : (({ double t31629 = ({ Value t31626 = ({ const Value t31618[] = {element(T6_19780, ({ double t31620 = ({ double t31619 = j_19842; (t31619 * G.GW_2316); }); (t31620 + i_19843); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31618, uint32_t(3)); }); (num(t31626) * num(({ const Value t31621[] = {Value(({ Value t31625 = element(T6_19780, ({ double t31623 = ({ double t31622 = j_19842; (t31622 * G.GW_2316); }); (t31623 + i_19843); })); (num(t31625) - ({ double t31624 = i_19843; f1993(t31624, j_19842, r__19785, Q6_19784); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31621, uint32_t(3)); }))); }); (t31629 * num(({ const Value t31627[] = {Value((1.0 - ({ double t31628 = i_19843; f1993(t31628, j_19842, r__19785, Q6_19784); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31627, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19844) * d_19844) * 0.55)))))); put(B14_19781, Value(t31633), Value(t31632)); t31632; }); });
}
} }
} }
{ double n3_19845 = 0.0;
for (; (n3_19845 < 3.0); (n3_19845 = (n3_19845 + 1.0))) {
{
{ double j_19846 = 0.0;
for (; ({ double t31636 = j_19846; (t31636 < G.GH_2317); }); (j_19846 = (j_19846 + 1.0))) {
{
double o_19847 = ({ double t31637 = j_19846; (t31637 * G.GW_2316); });
Value a3_19848 = element(B14_19781, o_19847); Value b_19849 = a3_19848;
{ double i_19850 = 0.0;
for (; ({ double t31639 = i_19850; (t31639 < G.GW_2316); }); (i_19850 = (i_19850 + 1.0))) {
{
Value e_19851 = element(B14_19781, (o_19847 + (({ double t31640 = i_19850; (t31640 < (G.GW_2316 - 1.0)); }) ? (i_19850 + 1.0) : i_19850)));
(void)({ double t31643 = (o_19847 + i_19850); ({ const double t31642 = (num(add(({ Value t31641 = a3_19848; add(t31641, Value((2.0 * num(b_19849)))); }), e_19851)) / 4.0); put(B14_19781, Value(t31643), Value(t31642)); t31642; }); });
(void)(a3_19848 = b_19849);
(void)(b_19849 = e_19851);
}
} }
}
} }
{ double i_19852 = 0.0;
for (; ({ double t31645 = i_19852; (t31645 < G.GW_2316); }); (i_19852 = (i_19852 + 1.0))) {
{
Value a3_19853 = element(B14_19781, i_19852); Value b_19854 = a3_19853;
{ double j_19855 = 0.0;
for (; ({ double t31647 = j_19855; (t31647 < G.GH_2317); }); (j_19855 = (j_19855 + 1.0))) {
{
double o_19856 = ({ double t31649 = ({ double t31648 = j_19855; (t31648 * G.GW_2316); }); (t31649 + i_19852); }); Value e_19857 = element(B14_19781, (({ double t31650 = j_19855; (t31650 < (G.GH_2317 - 1.0)); }) ? (o_19856 + G.GW_2316) : o_19856));
(void)({ const double t31652 = (num(add(({ Value t31651 = a3_19853; add(t31651, Value((2.0 * num(b_19854)))); }), e_19857)) / 4.0); put(B14_19781, Value(o_19856), Value(t31652)); t31652; });
(void)(a3_19853 = b_19854);
(void)(b_19854 = e_19857);
}
} }
}
} }
}
} }
Value bent2_19791 = get(get(K2_19753, NM(268), SITE(20428)), NM(15), SITE(20429)); Value sunAz_19792 = get(P15_19770, NM(473), SITE(20430)); double mid6_19793 = (({ Value t31653 = add(get(box11_19757, NM(7), SITE(20431)), Value((w_19771 / 2.0))); (num(t31653) - num(get(box11_19757, NM(7), SITE(20432)))); }) * kx2_19773); double hor_19794 = ((num(yh_19759) - num(get(box11_19757, NM(8), SITE(20433)))) * ky2_19774); double su_19795 = std::tan(num(({ const Value t31654[] = {get(get(get(K2_19753, NM(544), SITE(20434)), NM(501), SITE(20435)), NM(547), SITE(20436)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31654, uint32_t(3)); })));
Value most2_19796 = Value(0.0);
{ double j_19858 = 0.0;
for (; ({ double t31656 = j_19858; (t31656 < G.GH_2317); }); (j_19858 = (j_19858 + 1.0))) {
{
double sum5_19859 = 0.0;
Value high__19860 = ({ const Value t31657[] = {Value((j_19858 - sy_19788)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31657, uint32_t(3)); });
{ double i_19861 = 0.0;
for (; ({ double t31659 = i_19861; (t31659 < G.GW_2316); }); (i_19861 = (i_19861 + 1.0))) {
{
double dx_19862 = (sx_19787 - i_19861); double dy_19863 = (sy_19788 - j_19858);
double len3_19864 = ({ const double t31661 = ({ double t31660 = dx_19862; Jhypot(t31660, dy_19863); }); truthy(t31661) ? t31661 : 1.0; }); double clear__19865 = (num(({ const Value t31662[] = {Value(len3_19864), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31662, uint32_t(3)); })) * num(high__19860)); double go4_19866 = Jmin(len3_19864, (G.GH_2317 * 0.95));
double v_19867 = 0.0;
if ((clear__19865 > 0.002)) {
{
(void)(dx_19862 = ({ double t31663 = dx_19862; (t31663 * ((go4_19866 / len3_19864) / G.STEPS3_2320)); }));
(void)(dy_19863 = ({ double t31664 = dy_19863; (t31664 * ((go4_19866 / len3_19864) / G.STEPS3_2320)); }));
double at19_19868 = ({ double t31667 = (Jmod(({ double t31665 = (i_19861 * 5.0); (t31665 + (j_19858 * 3.0)); }), 8.0) / 8.0); (t31667 * num(({ const Value t31666[] = {Value(len3_19864), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31666, uint32_t(3)); }))); });
double g_19869 = 1.0; double n3_19870 = 0.0; double U2_19871 = 0.0; double V5_19872 = 0.0; double dU_19873 = 0.0; double dV_19874 = 0.0; bool curve9_19875 = false;
if (truthy(bent2_19791)) {
{
double az_19876 = ((((i_19861 - mid6_19793) / kx2_19773) / num(f3_19760)) - num(sunAz_19792));
if ((std::fabs(az_19876) < 1.3)) {
{
(void)(curve9_19875 = true);
(void)(U2_19871 = std::tan(az_19876));
(void)(V5_19872 = ((((hor_19794 - j_19858) / ky2_19774) / num(f3_19760)) / std::cos(az_19876)));
(void)(dU_19873 = ({ double t31668 = (((-U2_19871) * go4_19866) / len3_19864); (t31668 / G.STEPS3_2320); }));
(void)(dV_19874 = ({ double t31669 = (((su_19795 - V5_19872) * go4_19866) / len3_19864); (t31669 / G.STEPS3_2320); }));
}
}
}
}
{ double k_19877 = 1.0;
for (; ({ double t31671 = k_19877; (t31671 <= G.STEPS3_2320); }); (k_19877 = (k_19877 + 1.0))) {
{
Value X_19878 = undefined; Value Y_19879 = undefined;
if (curve9_19875) {
{
double e_19887 = ((k_19877 + at19_19868) - 1.0); double u_19888 = ({ double t31672 = U2_19871; (t31672 + (dU_19873 * e_19887)); }); double z_19889 = std::atan(u_19888);
(void)(X_19878 = Value((mid6_19793 + ((num(add(Value(z_19889), sunAz_19792)) * num(f3_19760)) * kx2_19773))));
(void)(Y_19879 = Value((hor_19794 - (((({ double t31673 = V5_19872; (t31673 + (dV_19874 * e_19887)); }) * std::cos(z_19889)) * num(f3_19760)) * ky2_19774))));
}
} else {
{
(void)(X_19878 = Value(({ double t31675 = i_19861; (t31675 + ({ double t31674 = dx_19862; (t31674 * (k_19877 + at19_19868)); })); })));
(void)(Y_19879 = Value(({ double t31677 = j_19858; (t31677 + ({ double t31676 = dy_19863; (t31676 * (k_19877 + at19_19868)); })); })));
}
}
(void)(X_19878 = (less(X_19878, Value(0.0), 0) ? Value(0.0) : (({ Value t31678 = X_19878; less(t31678, Value((G.GW_2316 - 1.0)), 1); }) ? Value((G.GW_2316 - 1.0)) : X_19878)));
(void)(Y_19879 = (less(Y_19879, Value(0.0), 0) ? Value(0.0) : (({ Value t31679 = Y_19879; less(t31679, Value((G.GH_2317 - 1.0)), 1); }) ? Value((G.GH_2317 - 1.0)) : Y_19879)));
double a3_19880 = double(i32(num(X_19878)) | i32(0.0)); double b_19881 = double(i32(num(Y_19879)) | i32(0.0)); double p_19882 = (num(X_19878) - a3_19880); double r4_19883 = (num(Y_19879) - b_19881); double o_19884 = ((b_19881 * G.GW_2316) + a3_19880); double a1_19885 = ((a3_19880 < (G.GW_2316 - 1.0)) ? 1.0 : 0.0); double b1_19886 = ((b_19881 < (G.GH_2317 - 1.0)) ? G.GW_2316 : 0.0);
(void)(v_19867 = ({ double t31684 = v_19867; (t31684 + ({ double t31683 = ({ double t31682 = (({ double t31680 = (num(element(B14_19781, o_19884)) * (1.0 - p_19882)); (t31680 + (num(element(B14_19781, (o_19884 + a1_19885))) * p_19882)); }) * (1.0 - r4_19883)); (t31682 + (({ double t31681 = (num(element(B14_19781, (o_19884 + b1_19886))) * (1.0 - p_19882)); (t31681 + (num(element(B14_19781, ((o_19884 + b1_19886) + a1_19885))) * p_19882)); }) * r4_19883)); }); (t31683 * g_19869); })); }));
(void)(n3_19870 = ({ double t31685 = n3_19870; (t31685 + g_19869); }));
(void)(g_19869 = (g_19869 * 0.965));
}
} }
(void)(v_19867 = ({ double t31686 = v_19867; (t31686 * (clear__19865 / n3_19870)); }));
}
}
(void)({ double t31690 = ({ double t31688 = ({ double t31687 = j_19858; (t31687 * G.GW_2316); }); (t31688 + i_19861); }); ({ const double t31689 = v_19867; put(R6_19782, Value(t31690), Value(t31689)); t31689; }); });
(void)(sum5_19859 = ({ double t31691 = sum5_19859; (t31691 + v_19867); }));
}
} }
(void)(sum5_19859 = ({ double t31692 = sum5_19859; (t31692 / G.GW_2316); }));
{ double i_19890 = 0.0;
for (; ({ double t31694 = i_19890; (t31694 < G.GW_2316); }); (i_19890 = (i_19890 + 1.0))) {
{
double v_19891 = ({ double t31701 = ({ double t31699 = ({ double t31698 = j_19858; (t31698 * G.GW_2316); }); (t31699 + i_19890); }); ({ const double t31700 = Jmax(0.0, ({ Value t31697 = element(R6_19782, ({ double t31696 = ({ double t31695 = j_19858; (t31695 * G.GW_2316); }); (t31696 + i_19890); })); (num(t31697) - (0.72 * sum5_19859)); })); put(R6_19782, Value(t31701), Value(t31700)); t31700; }); });
if (less(Value(v_19891), most2_19796, 1)) {
(void)(most2_19796 = Value(v_19891));
}
}
} }
}
} }
{ double j_19892 = 0.0;
for (; ({ double t31703 = j_19892; (t31703 < G.GH_2317); }); (j_19892 = (j_19892 + 1.0))) {
{
Value a3_19893 = element(R6_19782, ({ double t31704 = j_19892; (t31704 * G.GW_2316); })); Value b_19894 = a3_19893;
{ double i_19895 = 0.0;
for (; ({ double t31706 = i_19895; (t31706 < G.GW_2316); }); (i_19895 = (i_19895 + 1.0))) {
{
Value e_19896 = element(R6_19782, ({ double t31709 = ({ double t31707 = j_19892; (t31707 * G.GW_2316); }); (t31709 + ({ double t31708 = (G.GW_2316 - 1.0); Jmin(t31708, (i_19895 + 1.0)); })); })); double v_19897 = (num(add(({ Value t31710 = a3_19893; add(t31710, Value((2.0 * num(b_19894)))); }), e_19896)) / 4.0);
(void)(a3_19893 = b_19894);
(void)(b_19894 = e_19896);
(void)({ const double t31713 = v_19897; put(R6_19782, Value(({ double t31712 = ({ double t31711 = j_19892; (t31711 * G.GW_2316); }); (t31712 + i_19895); })), Value(t31713)); t31713; });
}
} }
}
} }
{ double j_19898 = 1.0;
for (; ({ double t31715 = j_19898; (t31715 < G.GH_2317); }); (j_19898 = (j_19898 + 1.0))) {
{ double i_19899 = 0.0;
for (; ({ double t31717 = i_19899; (t31717 < G.GW_2316); }); (i_19899 = (i_19899 + 1.0))) {
(void)({ double t31726 = ({ double t31724 = ({ double t31723 = j_19898; (t31723 * G.GW_2316); }); (t31724 + i_19899); }); ({ const double t31725 = ({ double t31722 = (0.6 * num(element(R6_19782, ({ double t31719 = ({ double t31718 = j_19898; (t31718 * G.GW_2316); }); (t31719 + i_19899); })))); (t31722 + (0.4 * num(element(R6_19782, ({ double t31721 = ({ double t31720 = (j_19898 - 1.0); (t31720 * G.GW_2316); }); (t31721 + i_19899); }))))); }); put(R6_19782, Value(t31726), Value(t31725)); t31725; }); });
} }
} }
{ double i_19900 = 0.0;
for (; ({ double t31728 = i_19900; less(Value(t31728), lengthOf(R6_19782, SITE(20437)), 0); }); (i_19900 = (i_19900 + 1.0))) {
(void)({ const Value t31729 = S44_19783; const Value t31730 = Value(i_19900); const Value t31731 = element(t31729, t31730); const Value t31732 = add(t31731, Value((({ Value t31733 = element(R6_19782, i_19900); (num(t31733) - num(element(S44_19783, i_19900))); }) * flow2_19779))); put(t31729, t31730, t31732); t31732; });
} }
(void)(most2_19796 = ({ const Value t31734 = q2_19775; const Value t31736 = get(t31734, NM(3), SITE(20438)); const Value t31737 = add(t31736, Value(({ double t31739 = ({ Value t31738 = most2_19796; (num(t31738) - num(get(q2_19775, NM(3), SITE(20439)))); }); (t31739 * (truthy(whole3_19778) ? 1.0 : (flow2_19779 * 0.5))); }))); set(t31734, NM(3), t31737, SITE(20440)); t31737; }));
double gain2_19797 = (1.0 / Jmax(0.1, num(most2_19796))); Value C7_19798 = ({ const Value t31740 = K2_19753; ({ const Value t31741[] = {get(L5_19756, NM(349), SITE(20441)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31742[] = {el2_19768, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31742, uint32_t(3)); })))))}; invoke(t31740, NM(480), SITE(20442), t31741, uint32_t(3)); }); }); Value D11_19799 = get(get(q2_19775, NM(1257), SITE(20443)), NM(235), SITE(20444));
{ double j_19901 = 0.0;
for (; ({ double t31744 = j_19901; (t31744 < G.GH_2317); }); (j_19901 = (j_19901 + 1.0))) {
{
double t_19902 = ({ double t31746 = ({ double t31745 = G.GH_2317; (t31745 - j_19901); }); (t31746 / G.GH_2317); }); double fall3_19903 = ({ Value t31750 = ({ const Value t31747[] = {Value(({ double t31748 = j_19901; (t31748 / G.GH_2317); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31747, uint32_t(3)); }); (num(t31750) * (0.62 + (0.38 * num(({ const Value t31749[] = {Value(t_19902), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31749, uint32_t(3)); }))))); });
{ double i_19904 = 0.0;
for (; ({ double t31752 = i_19904; (t31752 < G.GW_2316); }); (i_19904 = (i_19904 + 1.0))) {
{
double o_19905 = (({ double t31754 = ({ double t31753 = j_19901; (t31753 * G.GW_2316); }); (t31754 + i_19904); }) * 4.0); double an2_19906 = ({ double t31755 = ((i_19904 - sx_19787) / kx2_19773); std::atan2(t31755, (Jmax(0.001, (j_19901 - sy_19788)) / ky2_19774)); }); double r4_19907 = ({ double t31756 = (i_19904 - sx_19787); Jhypot(t31756, (j_19901 - sy_19788)); }); double th2_19908 = (0.55 + (0.9 * num(({ const Value t31757[] = {Value(({ double t31764 = ({ double t31760 = (0.6 * num(({ const Value t31758[] = {Value(r4_19907), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31758, uint32_t(3)); }))); (t31760 * num(({ const Value t31759[] = {get(world_19762, NM(516), SITE(20445)), Value(882.0), Value(((an2_19906 * 7.0) + (num(get(K2_19753, NM(507), SITE(20446))) * 0.008)))}; call(G.noise_269, undefined, t31759, uint32_t(3)); }))); }); (t31764 + ({ double t31763 = (0.4 * num(({ const Value t31761[] = {Value(r4_19907), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31761, uint32_t(3)); }))); (t31763 * num(({ const Value t31762[] = {get(world_19762, NM(516), SITE(20447)), Value(883.0), Value(((an2_19906 * 15.0) - (num(get(K2_19753, NM(507), SITE(20448))) * 0.006)))}; call(G.noise_269, undefined, t31762, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31757, uint32_t(3)); })))); Value v_19909 = ({ const Value t31765[] = {Value(((num(({ const Value t31766[] = {Value(Jpow((num(element(S44_19783, ({ double t31768 = ({ double t31767 = j_19901; (t31767 * G.GW_2316); }); (t31768 + i_19904); }))) * gain2_19797), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31766, uint32_t(3)); })) * fall3_19903) * th2_19908))}; call(G.clamp4_264, undefined, t31765, uint32_t(1)); });
(void)({ const Value t31769 = element(C7_19798, 0.0); put(D11_19799, Value(o_19905), t31769); t31769; });
(void)({ const Value t31770 = element(C7_19798, 1.0); put(D11_19799, Value((o_19905 + 1.0)), t31770); t31770; });
(void)({ const Value t31771 = element(C7_19798, 2.0); put(D11_19799, Value((o_19905 + 2.0)), t31771); t31771; });
(void)({ const double t31772 = (255.0 * num(v_19909)); put(D11_19799, Value((o_19905 + 3.0)), Value(t31772)); t31772; });
}
} }
}
} }
(void)({ const Value t31773 = ({ double t31777 = G.GW_2316; double t31778 = G.GH_2317; Value t31779 = get(q2_19775, NM(923), SITE(20453)); f1990(Value(t31777), Value(t31778), t31779, get(q2_19775, NM(127), SITE(20454))); }); const Value t31774 = t31773; needObject(t31774); ({ const Value t31775 = get(t31774, NM(923), SITE(20449)); set(q2_19775, NM(923), t31775, SITE(20450)); t31775; }); ({ const Value t31776 = get(t31774, NM(127), SITE(20451)); set(q2_19775, NM(127), t31776, SITE(20452)); t31776; }); t31773; });
(void)({ const Value t31780 = get(q2_19775, NM(127), SITE(20455)); ({ const Value t31781[] = {get(q2_19775, NM(1257), SITE(20456)), Value(0.0), Value(0.0)}; invoke(t31780, NM(243), SITE(20457), t31781, uint32_t(3)); }); });
Value E2_19800 = get(get(q2_19775, NM(1259), SITE(20458)), NM(235), SITE(20459));
{ double j_19910 = 0.0;
for (; ({ double t31783 = j_19910; (t31783 < G.PH_2319); }); (j_19910 = (j_19910 + 1.0))) {
{
double y_19911 = ({ double t31784 = j_19910; (t31784 / G.PH_2319); }); double bell5_19912 = ({ Value t31787 = ({ const Value t31785[] = {Value(y_19911), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31785, uint32_t(3)); }); (num(t31787) * (1.0 - num(({ const Value t31786[] = {Value(y_19911), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31786, uint32_t(3)); })))); });
{ double i_19913 = 0.0;
for (; ({ double t31789 = i_19913; (t31789 < G.PW_2318); }); (i_19913 = (i_19913 + 1.0))) {
{
double v_19914 = 0.0;
{ double e_19917 = (-2.0);
for (; (e_19917 < 3.0); (e_19917 = (e_19917 + 1.0))) {
(void)(v_19914 = ({ double t31795 = v_19914; (t31795 + (num(element(S44_19783, ({ double t31794 = ({ double t31791 = (G.GH_2317 - 2.0); (t31791 * G.GW_2316); }); add(Value(t31794), ({ const Value t31792[] = {Value(({ double t31793 = i_19913; (t31793 + e_19917); })), Value(0.0), Value((G.GW_2316 - 1.0))}; call(G.clamp4_264, undefined, t31792, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19915 = (({ double t31797 = ({ double t31796 = j_19910; (t31796 * G.PW_2318); }); (t31797 + i_19913); }) * 4.0); Value tear_19916 = ({ const Value t31798[] = {Value((0.62 + (1.5 * num(({ const Value t31799[] = {get(world_19762, NM(516), SITE(20460)), Value((890.0 + j_19910)), Value(({ double t31800 = (i_19913 / 9.0); (t31800 + (num(get(K2_19753, NM(507), SITE(20461))) * 0.12)); }))}; call(G.noise_269, undefined, t31799, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31798, uint32_t(1)); });
(void)({ const Value t31802 = ({ const Value t31801[] = {element(C7_19798, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31801, uint32_t(3)); }); put(E2_19800, Value(o_19915), t31802); t31802; });
(void)({ const Value t31804 = ({ const Value t31803[] = {element(C7_19798, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31803, uint32_t(3)); }); put(E2_19800, Value((o_19915 + 1.0)), t31804); t31804; });
(void)({ const Value t31806 = ({ const Value t31805[] = {element(C7_19798, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31805, uint32_t(3)); }); put(E2_19800, Value((o_19915 + 2.0)), t31806); t31806; });
(void)({ const double t31808 = (((255.0 * num(({ const Value t31807[] = {Value((v_19914 * gain2_19797)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31807, uint32_t(3)); }))) * bell5_19912) * num(tear_19916)); put(E2_19800, Value((o_19915 + 3.0)), Value(t31808)); t31808; });
}
} }
}
} }
(void)({ const Value t31809 = ({ double t31813 = G.PW_2318; double t31814 = G.PH_2319; Value t31815 = get(q2_19775, NM(699), SITE(20466)); f1990(Value(t31813), Value(t31814), t31815, get(q2_19775, NM(1258), SITE(20467))); }); const Value t31810 = t31809; needObject(t31810); ({ const Value t31811 = get(t31810, NM(923), SITE(20462)); set(q2_19775, NM(699), t31811, SITE(20463)); t31811; }); ({ const Value t31812 = get(t31810, NM(127), SITE(20464)); set(q2_19775, NM(1258), t31812, SITE(20465)); t31812; }); t31809; });
(void)({ const Value t31816 = get(q2_19775, NM(1258), SITE(20468)); ({ const Value t31817[] = {get(q2_19775, NM(1259), SITE(20469)), Value(0.0), Value(0.0)}; invoke(t31816, NM(243), SITE(20470), t31817, uint32_t(3)); }); });
}
}
double A3_19776 = (on14_19769 * num(get(P15_19770, NM(450), SITE(20471))));
(void)({ const Value t31818 = c2_19755; invoke(t31818, NM(35), SITE(20472), nullptr, uint32_t(0)); });
(void)({ const Value t31819 = TX(396); set(c2_19755, NM(468), t31819, SITE(20473)); t31819; });
(void)({ const Value t31821 = ({ const Value t31820[] = {Value((0.62 * A3_19776))}; call(G.clamp4_264, undefined, t31820, uint32_t(1)); }); set(c2_19755, NM(30), t31821, SITE(20474)); t31821; });
(void)({ const bool t31822 = true; set(c2_19755, NM(1263), Value(t31822), SITE(20475)); t31822; });
(void)({ const Value t31823 = c2_19755; ({ const Value t31824[] = {get(q2_19775, NM(923), SITE(20476)), get(box11_19757, NM(7), SITE(20477)), get(box11_19757, NM(8), SITE(20478)), Value(w_19771), Value(h4_19772)}; invoke(t31823, NM(47), SITE(20479), t31824, uint32_t(5)); }); });
(void)({ const Value t31825 = c2_19755; invoke(t31825, NM(40), SITE(20480), nullptr, uint32_t(0)); });
(void)({ const Value t31826 = made(SHAPE(380), {get(q2_19775, NM(699), SITE(20481)), Value(A3_19776)}); set(H7_19754, NM(911), t31826, SITE(20482)); t31826; });
return undefined;
}
// edge4 76935
Value f2047(Value shapes9_20506, Value mid6_20507) { 
Value best2_20508 = null;
for (Walk t32849(shapes9_20506); t32849.next();) { Value P15_20509 = t32849.now();
{
double top3_20510 = num(({ const Value t32850 = global(NM(14), SITE(21258)); ({ Arr* t32851 = array(1); spread(t32851, ({ const Value t32852 = P15_20509; ({ const Value t32853[] = {Value(function(w2048, "", 1, {}, 2))}; invoke(t32852, NM(16), SITE(21259), t32853, uint32_t(1)); }); })); const Value t32851r = invoke(t32850, NM(130), SITE(21260), t32851->a, uint32_t(t32851->n)); keep(t32851); t32851r; }); })); Value foot8_20511 = ({ const Value t32854 = P15_20509; ({ const Value t32855[] = {Value(function(w2049, "", 2, {}, 2))}; invoke(t32854, NM(132), SITE(21261), t32855, uint32_t(1)); }); });
if (truthy(({ const Value t32857 = best2_20508; !truthy(t32857) ? t32857 : Value(({ Value t32856 = element(foot8_20511, 0.0); less(t32856, element(element(best2_20508, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20508 = listed({foot8_20511, ({ const Value t32860 = ({ const Value t32858 = P15_20509; ({ const Value t32859[] = {Value(function(w2050, "", 1, {Value(top3_20510)}, 2))}; invoke(t32858, NM(70), SITE(21262), t32859, uint32_t(1)); }); }); ({ const Value t32861[] = {Value(function(w2051, "", 2, {}, 2))}; invoke(t32860, NM(132), SITE(21263), t32861, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32863 = best2_20508; !truthy(t32863) ? t32863 : Value((({ Value t32862 = element(element(best2_20508, 1.0), 1.0); (num(t32862) - num(element(element(best2_20508, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20508, 0.0), 0.0)) - num(mid6_20507))), element(element(best2_20508, 0.0), 1.0), Value((num(element(element(best2_20508, 1.0), 0.0)) - num(mid6_20507))), element(element(best2_20508, 1.0), 1.0)}) : null);
}
// function 79148
Value w2077(const Call& c) { (void)c;   Box* flag3_20655 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20668 = c[0]; 
return Value((truthy(element(q2_20668, flag3_20655->v)) ? 1.0 : 0.0));
}
// function 79304
Value w2089(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0];  Value X_20749 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33682[] = {sd_20720, Value(1013.0), Value((num(X_20749) / 7.0))}; call(G.noise_269, undefined, t33682, uint32_t(3)); })))));
}
// function 80074
Value w2142(const Call& c) { (void)c;     Value v_21158 = c[0]; 
return Value(Jround((num(v_21158) * 24.0)));
}
// function 82631
Value w2289(const Call& c) { Globals& G = *now_; (void)c;     Value d_22562 = c[0]; 
return Value((num(d_22562) - ({ double t37591 = G.TAU35_2641; (t37591 * Jround((num(d_22562) / G.TAU35_2641))); })));
}
// glowOver 83487
Value f2331(double sun_22906, double all6_22907, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* w_22184, Box* sunX_22221, Box* L5_22237) { Globals& G = *now_; 
Value g_22908 = ({ const Value t38265 = c2_22179->v; ({ const Value t38266[] = {get(box11_22180, NM(7), SITE(24450)), Value(0.0), right3_22214->v, Value(0.0)}; invoke(t38265, NM(301), SITE(24451), t38266, uint32_t(4)); }); });
{ double i_22909 = 0.0;
for (; (i_22909 <= 6.0); (i_22909 = (i_22909 + 1.0))) {
{
double u_22910 = (i_22909 / 6.0); double d_22911 = ({ double t38269 = (num(({ Value t38268 = get(box11_22180, NM(7), SITE(24452)); add(t38268, Value((num(w_22184->v) * u_22910))); })) - num(sunX_22221->v)); (t38269 / (num(w_22184->v) * 0.42)); }); double n3_22912 = (std::exp(((-d_22911) * d_22911)) * num(get(L5_22237->v, NM(1447), SITE(24453))));
(void)({ const Value t38270 = g_22908; ({ const Value t38271[] = {Value(u_22910), ({ const Value t38272[] = {({ const Value t38273[] = {({ const Value t38274 = L5_22237->v; ({ const Value t38275[] = {Value(u_22910)}; invoke(t38274, NM(573), SITE(24454), t38275, uint32_t(1)); }); }), get(L5_22237->v, NM(349), SITE(24455)), Value((0.7 * n3_22912))}; call(G.mixc3_2579, undefined, t38273, uint32_t(3)); }), Value(((all6_22907 * num(get(L5_22237->v, NM(879), SITE(24456)))) + (sun_22906 * n3_22912)))}; call(G.css2_2578, undefined, t38272, uint32_t(2)); })}; invoke(t38270, NM(45), SITE(24457), t38271, uint32_t(2)); }); });
}
} }
return g_22908;
}
// bushes 83706
Value f2349(Value z_23061, Value zz_23062, double q0_23063, double w2_23064, double m3_23065, Value world_22181, Box* land3_22197) { Globals& G = *now_; 
double tall2_23066 = ({ double t38636 = (equal(get(get(world_22181, NM(104), SITE(24646)), NM(80), SITE(24647)), TX(527)) ? 1.9 : (equal(get(get(world_22181, NM(104), SITE(24644)), NM(80), SITE(24645)), TX(531)) ? 1.2 : 1.0)); (t38636 * (equal(zz_23062, z_23061) ? 1.0 : 0.8)); }); Value H7_23067 = ({ const Value t38637 = land3_22197->v; ({ const Value t38638[] = {Value((q0_23063 * w2_23064)), zz_23062}; invoke(t38637, NM(81), SITE(24648), t38638, uint32_t(2)); }); }); Value on14_23068 = Value(array()); Value y_23069 = Value(array()); Value out11_23070 = made(SHAPE(466), {H7_23067, listed({Value(array()), Value(array())})});
(void)(G.BEND_2694 = Value(0.0));
Value raw_23071 = Value(array());
{ double i_23072 = 0.0;
for (; (i_23072 < 40.0); (i_23072 = (i_23072 + 1.0))) {
{
double X_23073 = (((q0_23063 + i_23072) - 7.0) * w2_23064); Value k2_23074 = ({ const Value t38640[] = {Value(({ double t38641 = (num(zz_23062) - 36.0); (t38641 - num(f814(world_22181, Value(X_23073), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38640, uint32_t(3)); });
(void)({ double t38649 = i_23072; ({ const Value t38648 = (((((less(k2_23074, Value(0.0), 1) && !truthy(({ const Value t38642 = get(land3_22197->v, NM(561), SITE(24649)); ({ const Value t38643[] = {Value(X_23073), zz_23062}; invoke(t38642, NM(729), SITE(24650), t38643, uint32_t(2)); }); }))) && less(({ const Value t38644 = land3_22197->v; ({ const Value t38645[] = {Value(X_23073), zz_23062}; invoke(t38644, NM(531), SITE(24651), t38645, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38646 = land3_22197->v; ({ const Value t38647[] = {Value(X_23073), zz_23062}; invoke(t38646, NM(137), SITE(24652), t38647, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2391(X_23073, zz_23062, land3_22197))) ? k2_23074 : Value(0.0)); put(raw_23071, Value(t38649), t38648); t38648; }); });
}
} }
{ double i_23075 = 0.0;
for (; (i_23075 < 26.0); (i_23075 = (i_23075 + 1.0))) {
{
Value sum5_23076 = Value(0.0);
{ double e_23077 = 1.0;
for (; (e_23077 < 14.0); (e_23077 = (e_23077 + 1.0))) {
(void)(sum5_23076 = ({ Value t38653 = sum5_23076; add(t38653, element(raw_23071, ({ double t38652 = i_23075; (t38652 + e_23077); }))); }));
} }
(void)({ double t38656 = i_23075; ({ const double t38655 = (less(element(raw_23071, (i_23075 + 7.0)), Value(0.0), 1) ? ({ Value t38654 = element(raw_23071, (i_23075 + 7.0)); Jmin(num(t38654), Jmax(0.0, (((num(sum5_23076) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_23068, Value(t38656), Value(t38655)); t38655; }); });
(void)({ double t38660 = i_23075; ({ const double t38659 = (less(element(on14_23068, i_23075), Value(0.0), 1) ? (num(({ const Value t38657 = land3_22197->v; ({ const Value t38658[] = {Value(((q0_23063 + i_23075) * w2_23064)), zz_23062}; invoke(t38657, NM(81), SITE(24653), t38658, uint32_t(2)); }); })) - num(H7_23067)) : 0.0); put(y_23069, Value(t38660), Value(t38659)); t38659; }); });
}
} }
{ Box* e_23078 = box(Value(0.0));
for (bool t38661 = false;; t38661 = true) { if (t38661) { e_23078 = box(e_23078->v); (e_23078->v = Value((num(e_23078->v) + 1.0)));
 } if (!less(e_23078->v, Value(2.0), 0)) break;
{
Value h5_23079 = ({ const Value t38662 = on14_23068; ({ const Value t38663[] = {Value(function(w2350, "", 2, {Value(q0_23063), Value(w2_23064), Value(reinterpret_cast<uint64_t>(e_23078), 0), Value(tall2_23066), world_22181, zz_23062}, 2))}; invoke(t38662, NM(16), SITE(24654), t38663, uint32_t(1)); }); });
{ double i_23083 = 0.0; double from4_23084 = (-1.0);
for (; (i_23083 <= 26.0); (i_23083 = (i_23083 + 1.0))) {
{
if (((i_23083 < 26.0) && less(element(h5_23079, i_23083), Value(0.25), 3))) {
{
if ((from4_23084 < 0.0)) {
(void)(from4_23084 = i_23083);
}
continue;
}
}
if (((from4_23084 >= 0.0) && (({ double t38665 = i_23083; (t38665 - from4_23084); }) > 1.0))) {
{
Value l_23085 = listed({listed({Value((from4_23084 * w2_23064)), Value((num(element(y_23069, from4_23084)) - (2.0 / m3_23065)))})});
{ double q2_23086 = from4_23084;
for (; ({ double t38667 = q2_23086; (t38667 < i_23083); }); (q2_23086 = (q2_23086 + 1.0))) {
(void)({ const Value t38668 = l_23085; ({ const Value t38669[] = {listed({Value(((q2_23086 - 0.28) * w2_23064)), ({ Value t38672 = element(y_23069, q2_23086); add(t38672, Value(({ Value t38671 = element(h5_23079, q2_23086); (num(t38671) * (0.72 + (0.2 * num(({ const Value t38670[] = {get(world_22181, NM(516), SITE(24655)), Value(783.0), Value((q0_23063 + q2_23086)), e_23078->v}; call(G.hash_268, undefined, t38670, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_23086 + 0.2) * w2_23064)), ({ Value t38673 = element(y_23069, q2_23086); add(t38673, element(h5_23079, q2_23086)); })})}; invoke(t38668, NM(2), SITE(24656), t38669, uint32_t(2)); }); });
} }
{ double q2_23087 = (i_23083 - 1.0);
for (; ({ double t38675 = q2_23087; (t38675 > from4_23084); }); (q2_23087 = (q2_23087 - 1.0))) {
(void)({ const Value t38676 = l_23085; ({ const Value t38677[] = {listed({Value((q2_23087 * w2_23064)), Value((num(element(y_23069, q2_23087)) - (2.0 / m3_23065)))})}; invoke(t38676, NM(2), SITE(24657), t38677, uint32_t(1)); }); });
} }
(void)({ const Value t38679 = ({ Value t38678 = get(out11_23070, NM(117), SITE(24658)); element(t38678, e_23078->v); }); ({ const Value t38680[] = {l_23085}; invoke(t38679, NM(2), SITE(24659), t38680, uint32_t(1)); }); });
}
}
(void)(from4_23084 = (-1.0));
}
} }
}
} }
(void)({ const Value t38683 = ({ const Value t38681 = get(out11_23070, NM(117), SITE(24660)); ({ const Value t38682[] = {Value(function(w2351, "", 1, {}, 2))}; invoke(t38681, NM(16), SITE(24661), t38682, uint32_t(1)); }); }); set(out11_23070, NM(302), t38683, SITE(24662)); t38683; });
return out11_23070;
}
// to2 83752
Value f2354(double u_23107, double v2_23108, Value X_23101, double l_23103, Value x02_23095, Box* SP_22282, double N8_23094, Box* c2_22179, Box* Y_22347, Box* i_23098) { Globals& G = *now_; 
Value x_23109 = add(X_23101, Value((l_23103 * u_23107))); Value j2_23110 = ({ const Value t38716[] = {Value(({ double t38717 = (num(x_23109) - num(x02_23095)); (t38717 / num(SP_22282->v)); })), Value(0.0), Value((N8_23094 - 1.001))}; call(G.clamp4_264, undefined, t38716, uint32_t(3)); }); double a2_23111 = std::floor(num(j2_23110));
(void)({ const Value t38718 = c2_22179->v; ({ const Value t38719[] = {x_23109, Value(({ Value t38721 = add(element(Y_22347->v, i_23098->v), Value((l_23103 * v2_23108))); Jmax(num(t38721), num(add(({ const Value t38720[] = {element(Y_22347->v, a2_23111), element(Y_22347->v, (a2_23111 + 1.0)), Value((num(j2_23110) - a2_23111))}; call(G.mix3_265, undefined, t38720, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38718, NM(276), SITE(24675), t38719, uint32_t(2)); }); });
return undefined;
}
// wallY 85959
Value f2522(Value X_24284, Value world_22181) { 
return ({ const Value t41981 = world_22181; ({ const Value t41982[] = {X_24284}; invoke(t41981, NM(42), SITE(26560), t41982, uint32_t(1)); }); });
}
// paved3 86578
Value f2573(double X_24641, double z2_24642, bool town2_24610, Value side__24613) { 
return ({ const Value t43198 = ({ const bool t43190 = town2_24610; !t43190 ? Value(t43190) : ({ const Value t43188 = side__24613; ({ const Value t43189[] = {Value(X_24641)}; invoke(t43188, NM(220), SITE(27305), t43189, uint32_t(1)); }); }); }); !truthy(t43198) ? t43198 : Value(!truthy(({ const Value t43197 = ({ const Value t43192 = ({ const double t43191 = z2_24642; !truthy(t43191) ? Value(t43191) : get(side__24613, NM(211), SITE(27306)); }); !truthy(t43192) ? t43192 : Value((Jmod((X_24641 * 5.7), 1.0) > 0.7)); }); !truthy(t43197) ? t43197 : ({ const Value t43193 = side__24613; ({ const Value t43194[] = {Value(X_24641), Value((num(({ const Value t43195 = side__24613; ({ const Value t43196[] = {Value(X_24641)}; invoke(t43195, NM(452), SITE(27307), t43196, uint32_t(1)); }); })) - z2_24642))}; invoke(t43193, NM(1189), SITE(27308), t43194, uint32_t(2)); }); }); }))); });
}
// function 87026
Value w2738(const Call& c) { (void)c;   const Value marks5_25393 = c.fn->held_()[0]; const double per_25388 = num(c.fn->held_()[1]);  Value q2_25464 = c[0]; 
return ({ const Value t44170 = get(q2_25464, NM(1630), SITE(28017)); !truthy(t44170) ? t44170 : Value(f2728(q2_25464, marks5_25393, per_25388)); });
}
// X 88582
Value f2757(Value a2_25582, Value x_25557, Value m3_25559) { 
return add(x_25557, Value((num(a2_25582) * num(m3_25559))));
}
Value w2757(const Call& c) { (void)c; const Value x_25557 = c.fn->held_()[0]; const Value m3_25559 = c.fn->held_()[1]; return Value(f2757(c[0], x_25557, m3_25559)); }
// gab 88592
Value f2760(double a2_25587, double w2_25588, double H7_25589, double R6_25590, Value wall6_25591, Value roof6_25592, Value wood5_25593, Value walls2_25573, Value dim15_25568, Value css12_25562, Value mixc18_25563, Value K2_25556, Value o_25560, Value L5_25564, Value c2_25561, Value X_25570, Value Yb_25571, Value x_25557, Value m3_25559, Value y_25558) { 
(void)({ const Value t44464 = walls2_25573; ({ const Value t44465[] = {listed({Value(a2_25587), Value(w2_25588), Value(H7_25589), Value(R6_25590)})}; invoke(t44464, NM(2), SITE(28194), t44465, uint32_t(1)); }); });
(void)({ Value t44466 = listed({listed({Value(a2_25587), Value(0.0)}), listed({Value(a2_25587), Value(H7_25589)}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value((H7_25589 + R6_25590))}), listed({Value((a2_25587 + w2_25588)), Value(H7_25589)}), listed({Value((a2_25587 + w2_25588)), Value(0.0)})}); f2759(t44466, f2755(wall6_25591, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(wood5_25593)) {
(void)({ Value t44467 = listed({listed({Value(a2_25587), Value((H7_25589 * 0.45))}), listed({Value(a2_25587), Value(H7_25589)}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value((H7_25589 + R6_25590))}), listed({Value((a2_25587 + w2_25588)), Value(H7_25589)}), listed({Value((a2_25587 + w2_25588)), Value((H7_25589 * 0.45))})}); f2759(t44467, f2755(wood5_25593, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
(void)({ Value t44468 = listed({listed({Value((a2_25587 - 0.9)), Value((H7_25589 - 0.6))}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value(((H7_25589 + R6_25590) + 0.5))}), listed({Value(((a2_25587 + w2_25588) + 0.9)), Value((H7_25589 - 0.6))}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value(((H7_25589 + R6_25590) - 0.5))})}); f2759(t44468, f2756(roof6_25592, K2_25556, dim15_25568, css12_25562, mixc18_25563, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
return undefined;
}
// function 100346
Value w3073(const Call& c) { (void)c;   const double X_27790 = num(c.fn->held_()[0]);  Value q2_27802 = c[0]; 
return Value(((equal(get(q2_27802, NM(83), SITE(31019)), TX(486)) && less(Value(X_27790), add(get(q2_27802, NM(103), SITE(31020)), Value(70.0)), 1)) && (X_27790 < (num(get(q2_27802, NM(101), SITE(31021))) - 90.0))));
}
// over12 101846
Value f3149(Value K2_28358, Value n3_28359, Value z_28360, Value i0_28361, Value N8_28362, Value x02_28363, Value dx_28364, Value SP_28365, Value Y_28366) { Globals& G = *now_; 
Value A3_28367 = ({ Value t50279 = get(K2_28358, NM(619), SITE(31711)); element(t50279, get(K2_28358, NM(620), SITE(31712))); }); Value B14_28368 = ({ Value t50280 = get(K2_28358, NM(619), SITE(31713)); element(t50280, get(K2_28358, NM(622), SITE(31714))); });
if (truthy(({ const Value t50284 = ({ const Value t50282 = ({ const Value t50281 = f3150(TX(2184), A3_28367, B14_28368); !truthy(t50281) ? t50281 : element(G.PLOT_3233, z_28360); }); !truthy(t50282) ? t50282 : Value(less(z_28360, Value(900.0), 2)); }); !truthy(t50284) ? t50284 : Value((less(z_28360, Value(60.0), 1) || less(({ const Value t50283[] = {get(K2_28358, NM(515), SITE(31715)), get(K2_28358, NM(103), SITE(31716)), Value((-1.0))}; call(G.tarAt_1495, undefined, t50283, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3095(K2_28358, n3_28359, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366);
}
if (truthy(({ const Value t50286 = ({ const Value t50285 = f3150(TX(2185), A3_28367, B14_28368); !truthy(t50285) ? t50285 : element(G.RISE_3237, z_28360); }); !truthy(t50286) ? t50286 : Value(less(z_28360, Value(60.0), 1)); }))) {
(void)f3116(K2_28358, n3_28359, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366);
}
if (truthy(element(G.KARST_3234, z_28360))) {
{
if (truthy(f3150(TX(2186), A3_28367, B14_28368))) {
(void)f3112(K2_28358, n3_28359, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366, false, undefined);
}
if (truthy(({ const Value t50287 = f3150(TX(2187), A3_28367, B14_28368); !truthy(t50287) ? t50287 : Value(less(z_28360, Value(1000.0), 1)); }))) {
(void)f3112(K2_28358, n3_28359, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366, true, undefined);
}
}
}
if (truthy(({ const Value t50288 = element(G.STACKS_3236, z_28360); !truthy(t50288) ? t50288 : f3150(TX(2188), A3_28367, B14_28368); }))) {
(void)f3112(K2_28358, n3_28359, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366, true, Value(true));
}
if ((equal(z_28360, Value(260.0)) && (less(({ Value t50290; t50290 = ({ const Value t50291 = get(A3_28367, NM(676), SITE(31717)); if (t50291.none()) goto L50289; get(t50291, NM(677), SITE(31718)); }); L50289: t50290; }), Value(1.0), 1) || less(({ Value t50293; t50293 = ({ const Value t50294 = get(B14_28368, NM(676), SITE(31719)); if (t50294.none()) goto L50292; get(t50294, NM(677), SITE(31720)); }); L50292: t50293; }), Value(1.0), 1)))) {
(void)f3124(K2_28358);
}
if (truthy(({ const bool t50295 = (equal(z_28360, Value(95.0)) || equal(z_28360, Value(68.0))); !t50295 ? Value(t50295) : f3150(TX(2187), A3_28367, B14_28368); }))) {
(void)f3142(K2_28358, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366, undefined);
}
if (truthy(({ const bool t50296 = ((equal(z_28360, Value(150.0)) || equal(z_28360, Value(95.0))) || equal(z_28360, Value(68.0))); !t50296 ? Value(t50296) : f3150(TX(2189), A3_28367, B14_28368); }))) {
(void)f3128(K2_28358, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366);
}
if (truthy(({ const Value t50297 = f3150(TX(2190), A3_28367, B14_28368); !truthy(t50297) ? t50297 : Value(((equal(z_28360, Value(3600.0)) || equal(z_28360, Value(1800.0))) || equal(z_28360, Value(480.0)))); }))) {
(void)f3139(K2_28358, n3_28359, z_28360, i0_28361, N8_28362, x02_28363, dx_28364, SP_28365, Y_28366, less(z_28360, Value(1000.0), 1));
}
if (truthy(({ const bool t50298 = equal(z_28360, Value(260.0)); !t50298 ? Value(t50298) : f3150(TX(2191), A3_28367, B14_28368); }))) {
{
const Value t50299 = K2_28358; needObject(t50299); Value c2_28371 = get(t50299, NM(186), SITE(31721)); Value css12_28372 = get(t50299, NM(479), SITE(31722)); Value L5_28373 = get(t50299, NM(207), SITE(31723)); double m3_28374 = ({ Value t50300 = get(K2_28358, NM(116), SITE(31724)); (num(t50300) / num(add(z_28360, get(K2_28358, NM(517), SITE(31725))))); });
(void)f3153(0.3, c2_28371, N8_28362, i0_28361, dx_28364, x02_28363, SP_28365, Y_28366, m3_28374, K2_28358);
(void)({ const Value t50306 = ({ const Value t50301[] = {({ const Value t50302 = K2_28358; ({ const Value t50303[] = {z_28360, ({ const Value t50304 = L5_28373; ({ const Value t50305[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50304, NM(193), SITE(31726), t50305, uint32_t(1)); }); })}; invoke(t50302, NM(372), SITE(31727), t50303, uint32_t(2)); }); }), Value(0.95)}; call(css12_28372, undefined, t50301, uint32_t(2)); }); set(c2_28371, NM(289), t50306, SITE(31728)); t50306; });
(void)({ const double t50307 = (1.8 * m3_28374); set(c2_28371, NM(290), Value(t50307), SITE(31729)); t50307; });
(void)({ const Value t50308 = c2_28371; invoke(t50308, NM(291), SITE(31730), nullptr, uint32_t(0)); });
(void)f3153(1.25, c2_28371, N8_28362, i0_28361, dx_28364, x02_28363, SP_28365, Y_28366, m3_28374, K2_28358);
(void)({ const Value t50312 = ({ const Value t50309[] = {({ const Value t50310 = K2_28358; ({ const Value t50311[] = {get(K2_28358, NM(49), SITE(31731)), get(L5_28373, NM(506), SITE(31732)), Value(0.3)}; invoke(t50310, NM(480), SITE(31733), t50311, uint32_t(3)); }); }), Value(0.7)}; call(css12_28372, undefined, t50309, uint32_t(2)); }); set(c2_28371, NM(289), t50312, SITE(31734)); t50312; });
(void)({ const double t50313 = 0.8; set(c2_28371, NM(290), Value(t50313), SITE(31735)); t50313; });
(void)({ const Value t50314 = c2_28371; invoke(t50314, NM(291), SITE(31736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3149(const Call& c) { (void)c;  return Value(f3149(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at19 103362
Value f3164(double e_28497, double id_28458, Value time_28457) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50653[] = {Value(id_28458), Value(e_28497)}; call(G.hash_268, undefined, t50653, uint32_t(2)); })) - 0.5)))), Value(({ double t50655 = (num(add(Value(2.35), ({ const Value t50654[] = {Value(id_28458), Value(e_28497), Value(2.0)}; call(G.hash_268, undefined, t50654, uint32_t(3)); }))) - 0.3); (t50655 + (0.03 * std::sin(((num(time_28457) * 4.0) + e_28497)))); }))});
}
// function 104292
Value w3228(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29113 = c.fn->held_()[0]; const Value y_29114 = c.fn->held_()[1]; const double m3_29101 = num(c.fn->held_()[2]); const Value ink2_29106 = c.fn->held_()[3];  Value K3_29119 = c[0]; 
return ({ const Value t51991[] = {K3_29119, x_29113, y_29114, Value(m3_29101), ink2_29106}; call(G.pen5_3198, undefined, t51991, uint32_t(5)); });
}
// r4 109974
Value f3300(double e_29822, Value world_29802, Value n3_29793, Box* i_29813) { Globals& G = *now_; 
return ({ const Value t53408[] = {get(world_29802, NM(516), SITE(33441)), Value(((1730.0 + e_29822) + (num(n3_29793) * 7.0))), i_29813->v}; call(G.hash_268, undefined, t53408, uint32_t(3)); });
}
// r4 114165
Value f3382(double n3_30585, double i_30569) { Globals& G = *now_; 
return ({ const Value t55182[] = {Value(i_30569), Value(n3_30585), Value(91.0)}; call(G.hash_268, undefined, t55182, uint32_t(3)); });
}
// function 115551
Value w3411(const Call& c) { (void)c;   const Value q2_30699 = c.fn->held_()[0]; Box* k_30792 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30793 = c[0]; 
double x_30794 = ({ double t55803 = ({ double t55802 = ({ Value t55801 = ({ Value t55800 = get(q2_30699, NM(1718), SITE(34786)); element(t55800, k_30792->v); }); (num(t55801) - num(get(o_30793, NM(103), SITE(34787)))); }); (t55802 * num(get(o_30793, NM(370), SITE(34788)))); }); (t55803 - (num(get(o_30793, NM(85), SITE(34789))) / 2.0)); });
return Value(((x_30794 < (10.0 + (({ Value t55804 = get(o_30793, NM(296), SITE(34790)); (num(t55804) * num(get(o_30793, NM(296), SITE(34791)))); }) / 5.0))) && (x_30794 > ((-num(get(o_30793, NM(85), SITE(34792)))) - 2.0))));
}
// function 116993
Value w3423(const Call& c) { (void)c;     Value v_30902 = c[0]; 
return Value((num(v_30902) * 0.7));
}
// function 118298
Value w3567(const Call& c) { (void)c;     Value x_31802 = c[0]; 
return listed({listed({x_31802, Value(1.6)}), listed({x_31802, Value(3.9)})});
}
// G23 119619
Value f3668(double X_32581, Value K2_32570) { 
return ({ const Value t59752 = get(K2_32570, NM(515), SITE(37263)); ({ const Value t59753[] = {Value(X_32581)}; invoke(t59752, NM(42), SITE(37264), t59753, uint32_t(1)); }); });
}
// span7 120951
Value f3722(double G23_32984, Value K2_32921, Value PX_32935, Value z_32923, Value box11_32940, Value dz_32934, Value f3_32933, Value right3_32939) { 
return listed({Value((std::floor((({ Value t60768 = get(K2_32921, NM(103), SITE(37844)); (num(t60768) - (({ double t60767 = ({ Value t60766 = ({ const Value t60765[] = {get(K2_32921, NM(103), SITE(37845)), z_32923}; call(PX_32935, undefined, t60765, uint32_t(2)); }); (num(t60766) - num(get(box11_32940, NM(7), SITE(37846)))); }); (t60767 * num(add(z_32923, dz_32934))); }) / num(f3_32933))); }) / G23_32984)) - 2.0)), Value((std::ceil((num(({ Value t60771 = get(K2_32921, NM(103), SITE(37847)); add(t60771, Value((({ double t60770 = (num(right3_32939) - num(({ const Value t60769[] = {get(K2_32921, NM(103), SITE(37848)), z_32923}; call(PX_32935, undefined, t60769, uint32_t(2)); }))); (t60770 * num(add(z_32923, dz_32934))); }) / num(f3_32933)))); })) / G23_32984)) + 2.0))});
}
// mat5 121723
Value f3753(Value q2_33227, Value K2_33209, Box* mat5_33226) { 
return ({ const Value t61151 = K2_33209; ({ const Value t61152[] = {({ const Value t61153 = mat5_33226->v; ({ const Value t61154[] = {q2_33227}; invoke(t61153, NM(1757), SITE(38116), t61154, uint32_t(1)); }); })}; invoke(t61151, NM(479), SITE(38117), t61152, uint32_t(1)); }); });
}
Value w3753(const Call& c) { (void)c; const Value K2_33209 = c.fn->held_()[0]; Box* mat5_33226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3753(c[0], K2_33209, mat5_33226)); }
// function 121759
Value w3764(const Call& c) { (void)c;   const Value u_33267 = c.fn->held_()[0];  Value __33268 = c[0]; Value e_33269 = c[1]; 
double a2_33270 = ((M_PI * num(e_33269)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33270) * 9.0) * num(u_33267)))), Value(((std::sin(a2_33270) * 9.2) * num(u_33267)))});
}
// path4 122694
Value f3781(Value c2_33358, Value l1_33388, Value r12_33389, Value l2_33390, Value r22_33391, Value ya_33392, Value yb_33393, Value yc_33394, Value yd_33395) { 
(void)({ const Value t61565 = c2_33358; invoke(t61565, NM(119), SITE(38365), nullptr, uint32_t(0)); });
(void)({ const Value t61566 = c2_33358; ({ Arr* t61567 = array(1); spread(t61567, f3780(0.0, 0.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61567r = invoke(t61566, NM(326), SITE(38366), t61567->a, uint32_t(t61567->n)); keep(t61567); t61567r; }); });
(void)({ const Value t61568 = c2_33358; ({ Arr* t61569 = array(1); spread(t61569, f3780(1.0, 0.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61569r = invoke(t61568, NM(276), SITE(38367), t61569->a, uint32_t(t61569->n)); keep(t61569); t61569r; }); });
(void)({ const Value t61570 = c2_33358; ({ Arr* t61571 = array(1); spread(t61571, f3780(1.0, 1.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61571r = invoke(t61570, NM(276), SITE(38368), t61571->a, uint32_t(t61571->n)); keep(t61571); t61571r; }); });
(void)({ const Value t61572 = c2_33358; ({ Arr* t61573 = array(1); spread(t61573, f3780(0.0, 1.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61573r = invoke(t61572, NM(276), SITE(38369), t61573->a, uint32_t(t61573->n)); keep(t61573); t61573r; }); });
(void)({ const Value t61574 = c2_33358; invoke(t61574, NM(277), SITE(38370), nullptr, uint32_t(0)); });
return undefined;
}
// oldshop_ 123600
Value f3868(Value K2_34084, Value P15_34085, Value a2_34086, Value w_34087, Value s2_34088, Value X_34089) { Globals& G = *now_; 
const Value t63079 = K2_34084; needObject(t63079); Value L5_34090 = get(t63079, NM(207), SITE(39160)); Value f3_34091 = ({ const Value t63080[] = {K2_34084}; call(G.near6_3195, undefined, t63080, uint32_t(1)); }); bool two11_34093 = less(f3869(1.0, s2_34088), Value(0.75), 0); double y_34094 = (two11_34093 ? 5.6 : 3.1); Value wood5_34095 = ({ const Value t63081[] = {({ Value t63082 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t63082, double(i32((num(f3869(2.0, s2_34088)) * 3.0)) | i32(0.0))); })}; call(f3_34091, undefined, t63081, uint32_t(1)); }); Value tile2_34096 = ({ const Value t63083[] = {({ Value t63084 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t63084, double(i32((num(f3869(3.0, s2_34088)) * 3.0)) | i32(0.0))); })}; call(f3_34091, undefined, t63083, uint32_t(1)); });
(void)({ const Value t63085 = P15_34085; ({ const Value t63086[] = {add(a2_34086, Value(0.2)), Value(0.0), Value((num(w_34087) - 0.4)), Value(y_34094), ({ const Value t63087[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_34091, undefined, t63087, uint32_t(1)); })}; invoke(t63085, NM(488), SITE(39161), t63086, uint32_t(5)); }); });
(void)({ const Value t63088 = P15_34085; ({ const Value t63089[] = {add(a2_34086, Value(0.2)), Value(0.0), Value((num(w_34087) - 0.4)), Value(0.5), wood5_34095}; invoke(t63088, NM(488), SITE(39162), t63089, uint32_t(5)); }); });
(void)({ Value t63090 = add(a2_34086, Value(0.3)); double t63091 = (num(w_34087) - 0.6); f3838(K2_34084, P15_34085, t63090, t63091, 2.9, s2_34088, X_34089, made(SHAPE(230), {Value((num(f3869(4.0, s2_34088)) * 0.8))})); });
if (two11_34093) {
{
(void)({ const Value t63092 = P15_34085; ({ const Value t63093[] = {listed({listed({Value((num(a2_34086) - 0.2)), Value(2.95)}), listed({add(a2_34086, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_34086, w_34087)) - 0.3)), Value(3.6)}), listed({add(add(a2_34086, w_34087), Value(0.2)), Value(2.95)})}), tile2_34096}; invoke(t63092, NM(487), SITE(39163), t63093, uint32_t(2)); }); });
(void)({ const Value t63094 = P15_34085; ({ const Value t63095[] = {add(a2_34086, Value(0.8)), Value(4.0), Value((num(w_34087) - 1.6)), Value(1.2), ({ const Value t63096 = K2_34084; ({ const Value t63097[] = {({ const Value t63098 = K2_34084; ({ const Value t63099[] = {({ const Value t63100 = L5_34090; ({ const Value t63101[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t63100, NM(193), SITE(39164), t63101, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t63102[] = {K2_34084, f3869(5.0, s2_34088), Value(0.3)}; call(G.windows2_3929, undefined, t63102, uint32_t(3)); }))))}; invoke(t63098, NM(480), SITE(39165), t63099, uint32_t(3)); }); })}; invoke(t63096, NM(479), SITE(39166), t63097, uint32_t(1)); }); })}; invoke(t63094, NM(488), SITE(39167), t63095, uint32_t(5)); }); });
(void)({ const Value t63103 = P15_34085; ({ const Value t63104[] = {({ Arr* t63105 = array(1); spread(t63105, ({ const Value t63106 = global(NM(122), SITE(39168)); ({ const Value t63107[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_34087) * 1.6)) | i32(0.0))))}), Value(function(w3870, "", 3, {a2_34086, w_34087}, 2))}; invoke(t63106, NM(123), SITE(39169), t63107, uint32_t(2)); }); })); Value{t63105}; }), wood5_34095, Value(1.0)}; invoke(t63103, NM(210), SITE(39170), t63104, uint32_t(3)); }); });
}
}
(void)({ const Value t63108[] = {K2_34084, P15_34085, add(a2_34086, Value((num(w_34087) / 2.0))), Value((num(w_34087) - 0.4)), Value(y_34094), Value((two11_34093 ? 2.0 : 1.9)), tile2_34096, made(SHAPE(622), {(less(f3869(6.0, s2_34088), Value(0.4), 0) ? TX(578) : TX(574)), Value(0.7), Value(0.5)})}; call(G.roof4_3937, undefined, t63108, uint32_t(8)); });
return undefined;
}
Value w3868(const Call& c) { (void)c;  return Value(f3868(c[0], c[1], c[2], c[3], c[4], c[5])); }
// poles 124040
Value f3910(Value K2_34373) { Globals& G = *now_; 
const Value t63872 = K2_34373; needObject(t63872); Value PX_34374 = get(t63872, NM(523), SITE(39496)); Value PY_34375 = get(t63872, NM(524), SITE(39497)); Value f3_34376 = get(t63872, NM(116), SITE(39498)); Value dz_34377 = get(t63872, NM(517), SITE(39499)); Value world_34378 = get(t63872, NM(515), SITE(39500)); Value c2_34379 = get(t63872, NM(186), SITE(39501)); Value z_34380 = add(get(K2_34373, NM(1601), SITE(39502)), Value(3.2)); double m3_34381 = (num(f3_34376) / num(add(z_34380, dz_34377))); double G23_34382 = 31.0; double a2_34383 = std::floor(((num(get(K2_34373, NM(613), SITE(39503))) - 40.0) / G23_34382)); double b_34384 = std::ceil((num(add(get(K2_34373, NM(614), SITE(39504)), Value(40.0))) / G23_34382)); Value f__34385 = ({ const Value t63873[] = {K2_34373}; call(G.near6_3195, undefined, t63873, uint32_t(1)); }); Value wire4_34386 = ({ const Value t63874 = K2_34373; ({ const Value t63875[] = {get(K2_34373, NM(49), SITE(39505)), Value(0.62)}; invoke(t63874, NM(479), SITE(39506), t63875, uint32_t(2)); }); });
{ Box* i_34390 = box(Value(a2_34383));
for (bool t63876 = false;; t63876 = true) { if (t63876) { i_34390 = box(i_34390->v); (i_34390->v = Value((num(i_34390->v) + 1.0)));
 } if (!less(i_34390->v, Value(b_34384), 2)) break;
{
double X_34391 = ((num(i_34390->v) * G23_34382) + 4.0);
if (!truthy(f3911(X_34391, K2_34373))) {
continue;
}
Value P15_34392 = ({ const Value t63877[] = {K2_34373, ({ const Value t63878[] = {Value(X_34391), z_34380}; call(PX_34374, undefined, t63878, uint32_t(2)); }), ({ const Value t63879[] = {({ const Value t63880 = world_34378; ({ const Value t63881[] = {Value(X_34391)}; invoke(t63880, NM(42), SITE(39507), t63881, uint32_t(1)); }); }), z_34380}; call(PY_34375, undefined, t63879, uint32_t(2)); }), Value(m3_34381)}; call(G.pen6_3919, undefined, t63877, uint32_t(4)); }); Value q2_34394 = ({ const Value t63882[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34385, undefined, t63882, uint32_t(1)); }); double H7_34395 = 10.4;
if (truthy(f3911((X_34391 + G23_34382), K2_34373))) {
{
Value l_34397 = Value(array()); double dy_34398 = ({ Value t63887 = ({ const Value t63883 = world_34378; ({ const Value t63884[] = {Value((X_34391 + G23_34382))}; invoke(t63883, NM(42), SITE(39508), t63884, uint32_t(1)); }); }); (num(t63887) - num(({ const Value t63885 = world_34378; ({ const Value t63886[] = {Value(X_34391)}; invoke(t63885, NM(42), SITE(39509), t63886, uint32_t(1)); }); }))); });
for (Walk t63888(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63888.next();) { const Value t63889 = listOf(t63888.now()); Value h4_34399 = element(t63889, 0.0); Value sag_34400 = element(t63889, 1.0);
{
Value w_34401 = Value(array());
{ double e_34402 = 0.0;
for (; (e_34402 <= 6.0); (e_34402 = (e_34402 + 1.0))) {
{
double u_34403 = (e_34402 / 6.0);
(void)({ const Value t63891 = w_34401; ({ const Value t63892[] = {listed({Value((u_34403 * G23_34382)), Value(({ Value t63893 = add(h4_34399, Value((dy_34398 * u_34403))); (num(t63893) - (((num(sag_34400) * 4.0) * u_34403) * (1.0 - u_34403))); }))})}; invoke(t63891, NM(2), SITE(39510), t63892, uint32_t(1)); }); });
}
} }
(void)({ const Value t63894 = l_34397; ({ const Value t63895[] = {w_34401}; invoke(t63894, NM(2), SITE(39511), t63895, uint32_t(1)); }); });
}
}
(void)({ const Value t63896 = P15_34392; ({ const Value t63897[] = {l_34397, wire4_34386, Value(0.9)}; invoke(t63896, NM(210), SITE(39512), t63897, uint32_t(3)); }); });
if (less(f3912(1.0, world_34378, i_34390), Value(0.7), 0)) {
(void)({ const Value t63898 = P15_34392; ({ const Value t63899[] = {listed({listed({listed({Value((G23_34382 * 0.3)), Value((6.6 + (dy_34398 * 0.3)))}), listed({Value((G23_34382 * 0.34)), Value(5.2)}), listed({Value((G23_34382 * 0.42)), Value(4.4)})})}), wire4_34386, Value(0.7)}; invoke(t63898, NM(210), SITE(39513), t63899, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63900 = P15_34392; ({ const Value t63901[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34395)}), listed({Value(0.11), Value(H7_34395)}), listed({Value(0.17), Value(0.0)})}), q2_34394}; invoke(t63900, NM(487), SITE(39514), t63901, uint32_t(2)); }); });
(void)({ const Value t63902 = P15_34392; ({ const Value t63903[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63904[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34385, undefined, t63904, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34381)))}; invoke(t63902, NM(210), SITE(39515), t63903, uint32_t(3)); }); });
if (less(f3912(2.0, world_34378, i_34390), Value(0.55), 0)) {
{
(void)({ const Value t63905 = P15_34392; ({ const Value t63906[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63907[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34385, undefined, t63907, uint32_t(1)); })}; invoke(t63905, NM(488), SITE(39516), t63906, uint32_t(5)); }); });
(void)({ const Value t63908 = P15_34392; ({ const Value t63909[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63910[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34385, undefined, t63910, uint32_t(1)); })}; invoke(t63908, NM(488), SITE(39517), t63909, uint32_t(5)); }); });
}
}
(void)({ const Value t63911 = P15_34392; ({ const Value t63912[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63913[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34385, undefined, t63913, uint32_t(1)); }), Value(false)}; invoke(t63911, NM(488), SITE(39518), t63912, uint32_t(6)); }); });
if (less(f3912(3.0, world_34378, i_34390), Value(0.4), 0)) {
(void)({ const Value t63914[] = {K2_34373, P15_34392, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63915[] = {listed({TX(2448), TX(2449), TX(2450), TX(2451), TX(2452), TX(2453)}), f3912(4.0, world_34378, i_34390)}; call(G.pickOf3_3983, undefined, t63915, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(625), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3934, undefined, t63914, uint32_t(9)); });
}
if (less(f3912(5.0, world_34378, i_34390), Value(0.6), 0)) {
{
(void)({ const Value t63916 = P15_34392; ({ const Value t63917[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34394, Value(1.4)}; invoke(t63916, NM(210), SITE(39519), t63917, uint32_t(3)); }); });
if (less(({ const Value t63918[] = {K2_34373}; call(G.eve3_3928, undefined, t63918, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63919[] = {K2_34373, ({ const Value t63920 = P15_34392; ({ const Value t63921[] = {Value(1.2)}; invoke(t63920, NM(481), SITE(39520), t63921, uint32_t(1)); }); }), ({ const Value t63922 = P15_34392; ({ const Value t63923[] = {Value(5.6)}; invoke(t63922, NM(485), SITE(39521), t63923, uint32_t(1)); }); }), Value((3.0 * m3_34381)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63924[] = {K2_34373}; call(G.eve3_3928, undefined, t63924, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63919, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// either3 124204
Value f3935(Value k_34528, Value A3_34525, Value B14_34526) { 
return ({ const Value t64200 = element(A3_34525, k_34528); truthy(t64200) ? t64200 : element(B14_34526, k_34528); });
}
// function 125169
Value w4001(const Call& c) { (void)c;   const Value a2_35111 = c.fn->held_()[0];  Value __35112 = c[0]; Value e_35113 = c[1]; 
return listed({listed({Value(({ double t66042 = (num(a2_35111) - 15.0); (t66042 + (num(e_35113) * 5.0)); })), Value(0.7)}), listed({Value(({ double t66043 = (num(a2_35111) - 15.0); (t66043 + (num(e_35113) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_35113) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// farm 125204
Value f4007(Value K2_35133, Value P15_35134, double x_35135, Value s2_35136, Value o_35137) { Globals& G = *now_; if (missing(o_35137)) o_35137 = Value(object()); 
Value f3_35138 = ({ const Value t66090[] = {K2_35133}; call(G.near6_3195, undefined, t66090, uint32_t(1)); }); Value tile2_35140 = ({ const Value t66091[] = {({ Value t66093 = G.TILE5_4024; element(t66093, ({ const Value t66092[] = {s2_35136, Value(3.0)}; call(G.mod2_3982, undefined, t66092, uint32_t(2)); })); })}; call(f3_35138, undefined, t66091, uint32_t(1)); }); Value wood5_35141 = ({ const Value t66094[] = {({ Value t66096 = G.WOOD5_4025; element(t66096, ({ const Value t66095[] = {add(s2_35136, Value(1.0)), Value(3.0)}; call(G.mod2_3982, undefined, t66095, uint32_t(2)); })); })}; call(f3_35138, undefined, t66094, uint32_t(1)); }); double w_35142 = 15.0;
(void)({ const Value t66097 = P15_35134; ({ const Value t66098[] = {Value((x_35135 - (w_35142 / 2.0))), Value(0.0), Value(w_35142), Value(3.4), ({ const Value t66099[] = {G.PLASTER4_4026}; call(f3_35138, undefined, t66099, uint32_t(1)); })}; invoke(t66097, NM(488), SITE(40597), t66098, uint32_t(5)); }); });
(void)({ const Value t66100[] = {K2_35133, P15_35134, Value((x_35135 - (w_35142 * 0.44))), Value(0.7), Value((w_35142 * 0.42)), Value(1.9), Value(6.0), s2_35136, wood5_35141}; call(G.shoji_4028, undefined, t66100, uint32_t(9)); });
(void)({ const Value t66101[] = {K2_35133, P15_35134, Value((x_35135 + (w_35142 * 0.04))), Value(0.7), Value((w_35142 * 0.26)), Value(1.9), Value(4.0), add(s2_35136, Value(1.0)), wood5_35141}; call(G.shoji_4028, undefined, t66101, uint32_t(9)); });
(void)({ const Value t66102 = P15_35134; ({ const Value t66103[] = {Value((x_35135 + (w_35142 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_35141}; invoke(t66102, NM(488), SITE(40598), t66103, uint32_t(5)); }); });
(void)({ const Value t66104 = P15_35134; ({ const Value t66105[] = {Value((x_35135 - (w_35142 / 2.0))), Value(0.0), Value(w_35142), Value(0.6), wood5_35141, Value(false)}; invoke(t66104, NM(488), SITE(40599), t66105, uint32_t(6)); }); });
(void)({ const Value t66106[] = {K2_35133, P15_35134, Value(x_35135), Value(w_35142), Value(3.3), Value(2.2), tile2_35140, made(SHAPE(648), {Value(1.3), TX(578), Value(false)})}; call(G.roof4_3937, undefined, t66106, uint32_t(8)); });
(void)({ const Value t66107 = P15_35134; ({ const Value t66108[] = {Value((x_35135 - (w_35142 * 0.27))), Value(4.9), Value((w_35142 * 0.54)), Value(1.7), ({ const Value t66109[] = {G.PLASTER4_4026}; call(f3_35138, undefined, t66109, uint32_t(1)); })}; invoke(t66107, NM(488), SITE(40600), t66108, uint32_t(5)); }); });
(void)({ const Value t66110[] = {K2_35133, P15_35134, Value((x_35135 - (w_35142 * 0.22))), Value(5.2), Value((w_35142 * 0.44)), Value(1.1), Value(6.0), add(s2_35136, Value(2.0)), wood5_35141}; call(G.shoji_4028, undefined, t66110, uint32_t(9)); });
(void)({ const Value t66111[] = {K2_35133, P15_35134, Value(x_35135), Value((w_35142 * 0.54)), Value(6.5), Value(2.4), tile2_35140, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3937, undefined, t66111, uint32_t(8)); });
(void)({ const Value t66112[] = {K2_35133, P15_35134, Value((x_35135 + (w_35142 * 0.72))), Value(6.0), add(s2_35136, Value(1.0))}; call(G.storehouse_4035, undefined, t66112, uint32_t(5)); });
(void)({ const Value t66113 = P15_35134; ({ const Value t66114[] = {Value(((x_35135 - w_35142) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t66115[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_35138, undefined, t66115, uint32_t(1)); })}; invoke(t66113, NM(488), SITE(40601), t66114, uint32_t(5)); }); });
(void)({ const Value t66116 = P15_35134; ({ const Value t66117[] = {Value(((x_35135 - w_35142) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t66118[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_35138, undefined, t66118, uint32_t(1)); })}; invoke(t66116, NM(488), SITE(40602), t66117, uint32_t(5)); }); });
(void)({ const Value t66119 = P15_35134; ({ const Value t66120[] = {listed({listed({Value(((x_35135 - w_35142) - 3.6)), Value(3.1)}), listed({Value(((x_35135 - w_35142) - 3.0)), Value(4.2)}), listed({Value(((x_35135 - w_35142) + 5.0)), Value(4.4)}), listed({Value(((x_35135 - w_35142) + 5.6)), Value(3.1)})}), ({ const Value t66121[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_35138, undefined, t66121, uint32_t(1)); })}; invoke(t66119, NM(487), SITE(40603), t66120, uint32_t(2)); }); });
(void)({ const Value t66122[] = {K2_35133, P15_35134, Value((x_35135 - (w_35142 * 0.56))), Value(4.4), TX(2540), ({ const Value t66123[] = {s2_35136, Value(6.0)}; call(G.mod2_3982, undefined, t66123, uint32_t(2)); })}; call(G.grow2_3969, undefined, t66122, uint32_t(6)); });
(void)({ const Value t66124[] = {K2_35133, P15_35134, Value((x_35135 + (w_35142 * 1.24))), Value(5.4), TX(2441), ({ const Value t66125[] = {add(s2_35136, Value(2.0)), Value(6.0)}; call(G.mod2_3982, undefined, t66125, uint32_t(2)); })}; call(G.grow2_3969, undefined, t66124, uint32_t(6)); });
if (truthy(({ const Value t66130 = ({ const bool t66129 = !equal(get(o_35137, NM(1783), SITE(40604)), Value(false)); !t66129 ? Value(t66129) : ({ const Value t66126 = G.WHEN_3921; ({ const Value t66127[] = {({ const Value t66128[] = {K2_35133}; call(G.dayOf2_3916, undefined, t66128, uint32_t(1)); })}; invoke(t66126, NM(1783), SITE(40605), t66127, uint32_t(1)); }); }); }); !truthy(t66130) ? t66130 : Value(less(f4008(5.0, s2_35136), Value(0.55), 0)); }))) {
(void)f4009(K2_35133, P15_35134, (x_35135 - (w_35142 * 0.8)), 11.0, s2_35136);
}
return undefined;
}
// function 130055
Value w4141(const Call& c) { (void)c;     Value e_36228 = c[0]; 
return get(get(e_36228, NM(1204), SITE(41770)), NM(1413), SITE(41771));
}
// function 130195
Value w4179(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36283 = c.fn->held_()[0]; const Value F6_36292 = c.fn->held_()[1]; const Value sc_36278 = c.fn->held_()[2];  Value e_36352 = c[0]; 
return listed({({ const Value t68257 = o_36283; ({ const Value t68258[] = {e_36352}; invoke(t68257, NM(7), SITE(42031), t68258, uint32_t(1)); }); }), Value((truthy(get(F6_36292, NM(885), SITE(42040))) ? ({ Value t68259 = get(e_36352, NM(140), SITE(42032)); (num(t68259) / num(get(F6_36292, NM(871), SITE(42033)))); }) : ({ Value t68262 = ({ Value t68261 = get(e_36352, NM(563), SITE(42034)); add(t68261, Value((5.0 * num(({ const Value t68260[] = {get(get(sc_36278, NM(4), SITE(42035)), NM(516), SITE(42036)), Value(71.0), Value((num(get(e_36352, NM(103), SITE(42037))) / 60.0)), Value((num(get(e_36352, NM(522), SITE(42038))) / 90.0))}; call(G.noise2_270, undefined, t68260, uint32_t(4)); }))))); }); (num(t68262) / num(get(F6_36292, NM(871), SITE(42039)))); })))});
}
// share9 130239
Value f4202(Value e_36418, Value o_36391) { Globals& G = *now_; 
return (truthy(get(e_36418, NM(58), SITE(42154))) ? Value(0.97) : (truthy(get(o_36391, NM(48), SITE(42153))) ? ({ const Value t68337[] = {Value((1.1 - (({ Value t68338 = get(e_36418, NM(140), SITE(42151)); (num(t68338) - num(get(o_36391, NM(677), SITE(42152)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68337, uint32_t(3)); }) : Value(0.0)));
}
Value w4202(const Call& c) { (void)c; const Value o_36391 = c.fn->held_()[0]; return Value(f4202(c[0], o_36391)); }
// things16 130558
Value f4243(Value sc_36825, Value S03_36826, Value S110_36827) { 
double a2_36828 = (num(S03_36826) - 8.0); Value b_36829 = add(S110_36827, Value(8.0)); Value ch2_36830 = ({ const Value t68996 = get(sc_36825, NM(4), SITE(42568)); ({ const Value t68997[] = {add(S03_36826, Value(50.0))}; invoke(t68996, NM(455), SITE(42569), t68997, uint32_t(1)); }); }); Value m3_36831 = ({ Value t68998 = get(ch2_36830, NM(461), SITE(42570)); add(t68998, get(ch2_36830, NM(101), SITE(42571))); }); Value z_36832 = listed({Value(36.0), Value(47.5)});
return ({ const Value t69008 = ({ Arr* t68999 = array(2); spread(t68999, ({ const Value t69002 = ({ const Value t69000 = get(sc_36825, NM(268), SITE(42572)); ({ const Value t69001[] = {Value(a2_36828), b_36829}; invoke(t69000, NM(1815), SITE(42573), t69001, uint32_t(2)); }); }); ({ const Value t69003[] = {Value(function(w4244, "", 1, {z_36832}, 2))}; invoke(t69002, NM(16), SITE(42574), t69003, uint32_t(1)); }); })); spread(t68999, ({ const Value t69006 = ({ const Value t69004 = get(sc_36825, NM(268), SITE(42575)); ({ const Value t69005[] = {Value((num(m3_36831) - num(b_36829))), Value((num(m3_36831) - a2_36828))}; invoke(t69004, NM(1815), SITE(42576), t69005, uint32_t(2)); }); }); ({ const Value t69007[] = {Value(function(w4245, "", 1, {m3_36831, z_36832}, 2))}; invoke(t69006, NM(16), SITE(42577), t69007, uint32_t(1)); }); })); Value{t68999}; }); ({ const Value t69009[] = {Value(function(w4246, "", 1, {}, 2))}; invoke(t69008, NM(70), SITE(42578), t69009, uint32_t(1)); }); });
}
// r4 130628
Value f4265(Value e_37014, Value sd_36980, Box* i_36997, Box* j_36993, Value side8_36994) { Globals& G = *now_; 
return ({ const Value t69300[] = {sd_36980, add(Value(1740.0), e_37014), ({ double t69301 = (num(i_36997->v) * 64.0); add(Value(t69301), j_36993->v); }), side8_36994}; call(G.hash_268, undefined, t69300, uint32_t(4)); });
}
// function 130673
Value w4277(const Call& c) { (void)c;   const Value u_37053 = c.fn->held_()[0];  Value e_37060 = c[0]; 
return Value(less(u_37053, element(e_37060, 1.0), 0));
}
// at19 130902
Value f4323(double X_37360, Value d_37361, Value side8_37362, Value sc_37343, Value out10_37345, Value w_37349, Value keep4_37353) { Globals& G = *now_; 
Value p_37363 = ({ const Value t69972 = sc_37343; ({ const Value t69973[] = {Value(X_37360), out10_37345}; invoke(t69972, NM(178), SITE(43265), t69973, uint32_t(2)); }); }); Value o_37364 = add((less(side8_37362, Value(0.0), 0) ? get(p_37363, NM(768), SITE(43266)) : get(p_37363, NM(774), SITE(43267))), d_37361); Value h4_37365 = ({ const Value t69974 = sc_37343; ({ const Value t69975[] = {p_37363, side8_37362, o_37364, Value(X_37360)}; invoke(t69974, NM(775), SITE(43268), t69975, uint32_t(4)); }); }); Value v_37366 = ({ const Value t69976[] = {p_37363, Value((num(side8_37362) * num(o_37364)))}; call(G.lay3_4171, undefined, t69976, uint32_t(2)); }); Value F6_37367 = get(({ const Value t69977 = sc_37343; ({ const Value t69978[] = {Value(X_37360), add(({ const Value t69979[] = {w_37349, Value(X_37360), side8_37362}; call(G.tarAt_1495, undefined, t69979, uint32_t(3)); }), d_37361), h4_37365, side8_37362}; invoke(t69977, NM(1792), SITE(43269), t69978, uint32_t(4)); }); }), NM(514), SITE(43270));
return made(SHAPE(671), {h4_37365, F6_37367, Value(function(w4324, "p", 1, {p_37363, v_37366, out10_37345}, 2)), Value((less(({ const Value t69980 = get(sc_37343, NM(104), SITE(43271)); ({ const Value t69981[] = {Value(X_37360), add(({ const Value t69982[] = {w_37349, Value(X_37360), side8_37362}; call(G.tarAt_1495, undefined, t69982, uint32_t(3)); }), d_37361), side8_37362}; invoke(t69980, NM(531), SITE(43272), t69981, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69983[] = {keep4_37353, Value(X_37360), d_37361, side8_37362}; call(G.held3_4266, undefined, t69983, uint32_t(4)); }))))});
}
// shuto 131016
Value f4334(Value sc_37494, Value L5_37495, Value at19_37496, Value out10_37497) { Globals& G = *now_; 
Value w_37498 = get(sc_37494, NM(4), SITE(43318)); Value S03_37499 = get(out10_37497, NM(103), SITE(43319)); Value S110_37500 = add(S03_37499, get(out10_37497, NM(85), SITE(43320))); Value list5_37501 = get(out10_37497, NM(100), SITE(43321)); Value all6_37502 = f796(w_37498, S03_37499, S110_37500, list5_37501);
if ((!truthy(lengthOf(all6_37502, SITE(43322))) && !truthy(({ const Value t70075 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70076[] = {Value(function(w4335, "", 1, {w_37498, S03_37499, list5_37501, S110_37500}, 2))}; invoke(t70075, NM(73), SITE(43323), t70076, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37504 = construct(global(NM(653), SITE(43324)), nullptr, uint32_t(0));
{ Box* a2_37511 = box(S03_37499);
for (bool t70077 = false;; t70077 = true) { if (t70077) { a2_37511 = box(a2_37511->v); (void)(a2_37511->v = add(a2_37511->v, Value(10.0)));
 } if (!({ Value t70078 = a2_37511->v; less(t70078, Value((num(S110_37500) - 0.01)), 0); })) break;
{
Value b_37512 = add(a2_37511->v, Value(10.0)); Value has10_37513 = ({ const Value t70079 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70080[] = {Value(function(w4338, "", 1, {w_37498, Value(reinterpret_cast<uint64_t>(a2_37511), 0), list5_37501}, 2))}; invoke(t70079, NM(70), SITE(43325), t70080, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37513, SITE(43326)))) {
continue;
}
Value A3_37514 = f4337(a2_37511->v, C7_37504, sc_37494, out10_37497); Value B14_37515 = f4337(b_37512, C7_37504, sc_37494, out10_37497); Value up6_37516 = ({ const Value t70081[] = {w_37498, add(a2_37511->v, Value(5.0))}; call(G.noiseAt_1472, undefined, t70081, uint32_t(2)); }); Value pane10_37517 = ({ const Value t70083 = up6_37516; !truthy(t70083) ? t70083 : ({ const Value t70082[] = {w_37498, a2_37511->v}; call(G.clearWall_1473, undefined, t70082, uint32_t(2)); }); });
for (Walk t70084(has10_37513); t70084.next();) { Value side8_37519 = t70084.now();
{

(void)f4339((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t70085[] = {G.CONCRETE3_4285, Value(0.62)}; call(G.sh_4291, undefined, t70085, uint32_t(2)); }), at19_37496, side8_37519, L5_37495, A3_37514, B14_37515);
(void)f4339(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4285, at19_37496, side8_37519, L5_37495, A3_37514, B14_37515);
(void)({ Value t70087 = get(G.WALL_1463, NM(227), SITE(43327)); f4339((-0.03), Value(0.93), (-0.03), t70087, ({ const Value t70086[] = {G.CONCRETE3_4285, Value(0.86)}; call(G.sh_4291, undefined, t70086, uint32_t(2)); }), at19_37496, side8_37519, L5_37495, A3_37514, B14_37515); });
(void)({ Value t70089 = get(G.WALL_1463, NM(227), SITE(43328)); Value t70090 = get(G.WALL_1463, NM(227), SITE(43329)); f4339((-0.03), t70089, 0.3, t70090, ({ const Value t70088[] = {G.CONCRETE3_4285, Value(1.05)}; call(G.sh_4291, undefined, t70088, uint32_t(2)); }), at19_37496, side8_37519, L5_37495, A3_37514, B14_37515); });
(void)({ Value t70092 = get(G.WALL_1463, NM(227), SITE(43330)); f4339(0.3, Value((-1.2)), 0.3, t70092, ({ const Value t70091[] = {G.CONCRETE3_4285, Value(0.8)}; call(G.sh_4291, undefined, t70091, uint32_t(2)); }), at19_37496, side8_37519, L5_37495, A3_37514, B14_37515); });
if (truthy(({ const bool t70093 = less(side8_37519, Value(0.0), 0); !t70093 ? Value(t70093) : up6_37516; }))) {
{
(void)({ Value t70094 = get(G.WALL_1463, NM(227), SITE(43331)); Value t70095 = get(G.WALL_1463, NM(1423), SITE(43332)); f4339(0.1, t70094, 0.1, t70095, (truthy(pane10_37517) ? G.CLEAR4_4287 : G.PANEL3_4286), at19_37496, side8_37519, L5_37495, A3_37514, B14_37515); });
if (!truthy(pane10_37517)) {
(void)f4339(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t70096[] = {G.PANEL3_4286, Value(0.84)}; call(G.sh_4291, undefined, t70096, uint32_t(2)); }), at19_37496, side8_37519, L5_37495, A3_37514, B14_37515);
}
(void)({ double t70097 = (num(get(G.WALL_1463, NM(1423), SITE(43333))) - 0.1); Value t70098 = add(get(G.WALL_1463, NM(1423), SITE(43334)), Value(0.1)); f4339(0.06, Value(t70097), 0.06, t70098, G.RAIL_4289, at19_37496, side8_37519, L5_37495, A3_37514, B14_37515); });
(void)({ const Value t70099 = sc_37494; ({ const Value t70100[] = {L5_37495, A3_37514, at19_37496, Value((num(side8_37519) * num(add(({ Value t70101 = f4336(A3_37514, side8_37519); add(t70101, get(G.WALL_1463, NM(442), SITE(43335))); }), Value(0.1))))), Value(0.12), Value(({ Value t70102 = get(G.WALL_1463, NM(1423), SITE(43336)); (num(t70102) - num(get(G.WALL_1463, NM(227), SITE(43337)))); })), Value(0.16), G.STEEL6_4288, get(G.WALL_1463, NM(227), SITE(43338))}; invoke(t70099, NM(766), SITE(43339), t70100, uint32_t(9)); }); });
}
}
for (Walk t70103((truthy(Jmod(num(a2_37511->v), 40.0)) ? listed({add(a2_37511->v, Value(2.0))}) : listed({add(a2_37511->v, Value(2.0)), add(a2_37511->v, Value(8.0))}))); t70103.next();) { Value X_37530 = t70103.now();
{
Value p_37531 = (equal(X_37530, a2_37511->v) ? A3_37514 : ({ const Value t70104 = sc_37494; ({ const Value t70105[] = {X_37530, out10_37497}; invoke(t70104, NM(178), SITE(43340), t70105, uint32_t(2)); }); })); double o_37532 = (num(side8_37519) * (num(({ Value t70106 = f4336(p_37531, side8_37519); add(t70106, get(G.WALL_1463, NM(442), SITE(43341))); })) - 0.05));
(void)({ const Value t70107 = get(out10_37497, NM(1098), SITE(43342)); ({ const Value t70108[] = {made(SHAPE(673), {({ const Value t70109[] = {p_37531, Value(o_37532), add(get(p_37531, NM(552), SITE(43343)), Value(0.8))}; call(at19_37496, undefined, t70109, uint32_t(3)); }), Value(0.12), G.LENS2_4290})}; invoke(t70107, NM(2), SITE(43344), t70108, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t70110(all6_37502); t70110.next();) { Value m3_37533 = t70110.now();
{
Value p_37534 = f4337(get(m3_37533, NM(103), SITE(43345)), C7_37504, sc_37494, out10_37497); Value d_37535 = get(m3_37533, NM(271), SITE(43346)); double o_37536 = (num(d_37535) * num(({ Value t70111 = f4336(p_37534, d_37535); add(t70111, get(G.MAST_1462, NM(442), SITE(43347))); }))); Value q2_37537 = get(G.WALL_1463, NM(227), SITE(43348));
(void)({ const Value t70112 = sc_37494; ({ const Value t70113[] = {L5_37495, p_37534, at19_37496, Value(o_37536), Value(0.2), Value((num(get(G.MAST_1462, NM(227), SITE(43349))) - num(q2_37537))), Value(0.2), G.STEEL6_4288, q2_37537}; invoke(t70112, NM(766), SITE(43350), t70113, uint32_t(9)); }); });
(void)({ const Value t70114 = sc_37494; ({ const Value t70115[] = {L5_37495, p_37534, at19_37496, Value((o_37536 - (num(d_37535) * (num(get(G.MAST_1462, NM(270), SITE(43351))) / 2.0)))), get(G.MAST_1462, NM(270), SITE(43352)), Value(0.1), Value(0.12), G.STEEL6_4288, Value((num(get(G.MAST_1462, NM(227), SITE(43353))) - 0.06))}; invoke(t70114, NM(766), SITE(43354), t70115, uint32_t(9)); }); });
(void)({ const Value t70116 = sc_37494; ({ const Value t70117[] = {L5_37495, p_37534, at19_37496, Value((o_37536 - (num(d_37535) * num(get(G.MAST_1462, NM(270), SITE(43355)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1462, NM(227), SITE(43356))) - 0.1))}; invoke(t70116, NM(766), SITE(43357), t70117, uint32_t(9)); }); });
(void)({ const Value t70118 = get(out10_37497, NM(197), SITE(43358)); ({ const Value t70119[] = {made(SHAPE(674), {({ const Value t70120[] = {p_37534, Value((o_37536 - (num(d_37535) * num(get(G.MAST_1462, NM(270), SITE(43359)))))), Value((num(({ Value t70121 = get(p_37534, NM(552), SITE(43360)); add(t70121, get(G.MAST_1462, NM(227), SITE(43361))); })) - 0.2))}; call(at19_37496, undefined, t70120, uint32_t(3)); }), Value((truthy(get(m3_37533, NM(559), SITE(43362))) ? 2.6 : 3.0)), ({ Value t70122 = G.GLOW_4293; element(t70122, num(get(m3_37533, NM(559), SITE(43363)))); }), Value(0.8), Value(1.0), ({ const Value t70123[] = {p_37534, Value((o_37536 - (num(d_37535) * num(add(get(G.MAST_1462, NM(270), SITE(43364)), Value(1.4)))))), add(get(p_37534, NM(552), SITE(43365)), Value(0.05))}; call(at19_37496, undefined, t70123, uint32_t(3)); })})}; invoke(t70118, NM(2), SITE(43366), t70119, uint32_t(1)); }); });
}
}
return undefined;
}
// function 131690
Value w4368(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37779 = c.fn->held_()[0];  Value v_37790 = c[0]; Value k2_37791 = c[1]; 
return ({ const Value t70564[] = {Value((num(v_37790) / Jmax(0.04, num(element(lit8_37779, k2_37791))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70564, uint32_t(3)); });
}
// p0 132262
Value f4385(Value e_37959, Value side8_37954, Value w_37847, Value C7_37849, Value sc_37841, Value m3_37845, Value dir_37846, Value out10_37843) { Globals& G = *now_; 
Value p_37960 = f4374(e_37959, C7_37849, sc_37841, m3_37845, dir_37846, out10_37843); Value g_37961 = (less(side8_37954, Value(0.0), 0) ? get(p_37960, NM(768), SITE(43736)) : get(p_37960, NM(774), SITE(43737))); Value d_37962 = ({ const Value t70877[] = {e_37959}; call(G.wing3_4356, undefined, t70877, uint32_t(1)); }); double h4_37963 = ({ double t70881 = Jmax((-0.1), ({ Value t70879 = ({ Value t70878 = get(p_37960, NM(103), SITE(43738)); f4369(w_37847, t70878, d_37962, get(p_37960, NM(552), SITE(43739)), side8_37954); }); (num(t70879) - num(get(p_37960, NM(552), SITE(43740)))); })); (t70881 + (0.3 * num(({ const Value t70880[] = {e_37959, Value((-G.RUN3_4347)), Value((-13.0))}; call(G.ease_267, undefined, t70880, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37960, Value((num(side8_37954) * num(add(g_37961, d_37962)))), Value(Jmin(h4_37963, (G.TOP6_4348 + 0.75)))});
}
// function 134986
Value w4482(const Call& c) { (void)c;   const Value lime_38602 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38733 = c[0]; Value X_38734 = c[1]; Value h4_38735 = c[2]; 
if (((less(X_38734, Value((-14.0)), 0) || less(X_38734, Value(84.0), 1)) || (less(X_38734, Value(40.0), 1) && ({ Value t72037 = ({ const Value t72036[] = {Value(0.0)}; call(h4_38735, undefined, t72036, uint32_t(1)); }); less(t72037, Value(((num(X_38734) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38736 = add(X_38734, Value(1.5));
(void)({ Value t72044 = listed({listed({X_38734, Value(({ double t72038 = f4480(X_38734); (t72038 - (f4481(X_38734) / 2.0)); }))}), listed({e_38736, Value(({ double t72039 = f4480(e_38736); (t72039 - (f4481(e_38736) / 2.0)); }))}), listed({e_38736, Value(({ double t72040 = f4480(e_38736); (t72040 + (f4481(e_38736) / 2.0)); }))}), listed({X_38734, Value(({ double t72041 = f4480(X_38734); (t72041 + (f4481(X_38734) / 2.0)); }))})}); f4464(t72044, ({ const Value t72042 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72043[] = {Value(function(w4483, "", 1, {lime_38602, X_38734}, 2))}; invoke(t72042, NM(16), SITE(44248), t72043, uint32_t(1)); }); }), 7.0, undefined, out10_38548); });
return undefined;
}
// function 135012
Value w4487(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38759 = c[0]; Value X_38760 = c[1]; Value h4_38761 = c[2]; 
if (less(({ const Value t72066[] = {Value(0.0)}; call(h4_38761, undefined, t72066, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38762 = ({ Value t72068 = add(L5_38549, Value(1.0)); add(t72068, Value((7.6 * num(({ const Value t72067[] = {Value(1.0)}; call(h4_38761, undefined, t72067, uint32_t(1)); }))))); }); double k_38763 = ((num(({ const Value t72069[] = {Value(2.0)}; call(h4_38761, undefined, t72069, uint32_t(1)); })) - 0.5) * 5.0); double g_38764 = (5.0 + (9.0 * num(({ const Value t72070[] = {Value(3.0)}; call(h4_38761, undefined, t72070, uint32_t(1)); }))));
for (Walk t72071(listed({Value(0.0), Value(1.45)})); t72071.next();) { Value e_38765 = t72071.now();
{
Value l_38766 = Value(array());
{ double j_38767 = 0.0;
for (; (j_38767 < 6.0); (j_38767 = (j_38767 + 1.0))) {
{
double u_38768 = (j_38767 / 5.0);
Value oo_38769 = add(add(o_38762, e_38765), Value(((k_38763 * u_38768) * u_38768)));
(void)({ const Value t72073 = l_38766; ({ const Value t72074[] = {listed({add(X_38760, Value((g_38764 * u_38768))), Value(Jmax(num(L5_38549), Jmin(num(R6_38550), num(oo_38769))))})}; invoke(t72073, NM(2), SITE(44253), t72074, uint32_t(1)); }); });
}
} }
(void)({ const Value t72075 = out10_38548; ({ const Value t72076[] = {made(SHAPE(684), {l_38766, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t72075, NM(2), SITE(44254), t72076, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// nose 135343
double f4524(Value sd_38998, Value X_38999) { Globals& G = *now_; 
double i_39000 = std::floor((num(X_38999) / G.WIDE10_4445));

if (less(Value(f4525(i_39000, sd_38998)), X_38999, 1)) {
(i_39000 = (i_39000 - 1.0));
}
double l_39002 = f4525(i_39000, sd_38998); double u_39003 = ({ double t72383 = (num(X_38999) - l_39002); (t72383 / (f4525((i_39000 + 1.0), sd_38998) - l_39002)); });
return ((0.45 + (0.55 * num(({ const Value t72384[] = {sd_38998, Value(2007.0), Value(i_39000)}; call(G.hash_268, undefined, t72384, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_39003)), 0.7));
}
// function 135392
Value w4532(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_39062 = num(c.fn->held_()[0]); const Value light5_39066 = c.fn->held_()[1]; const double tone3_39073 = num(c.fn->held_()[2]); const Value air_39068 = c.fn->held_()[3]; const Value more8_39063 = c.fn->held_()[4];  Value u_39075 = c[0]; Value i_39076 = c[1]; 
return ({ const Value t72510[] = {Value((((num(u_39075) * lit8_39062) * num(light5_39066)) * tone3_39073)), element(G.AIR7_4441, i_39076), Value(Jmin(0.92, num(add(air_39068, more8_39063))))}; call(G.mix3_265, undefined, t72510, uint32_t(3)); });
}
// steps2 137651
Value f4589(Value s2_39625) { Globals& G = *now_; 
if (truthy(({ const Value t73643 = ({ const Value t73642 = get(s2_39625, NM(1874), SITE(45363)); !truthy(t73642) ? t73642 : Value(equal(get(s2_39625, NM(83), SITE(45364)), TX(2614))); }); !truthy(t73643) ? t73643 : Value(less(get(s2_39625, NM(1084), SITE(45365)), Value(3.0), 1)); }))) {
{
double m4_39636 = (num(({ Value t73644 = get(s2_39625, NM(321), SITE(45366)); add(t73644, get(s2_39625, NM(322), SITE(45367))); })) / 2.0); Value a3_39637 = add(get(s2_39625, NM(321), SITE(45368)), Value(0.06)); double b2_39638 = (num(get(s2_39625, NM(322), SITE(45369))) - 0.06);
double y2_39639 = (num(get(s2_39625, NM(369), SITE(45370))) - 0.5);
for (Walk t73645(get(s2_39625, NM(124), SITE(45371))); t73645.next();) { const Value t73646 = listOf(t73645.now()); Value x_39641 = element(t73646, 0.0); Value v_39642 = element(t73646, 1.0);
{
double e_39643 = ({ double t73647 = (num(x_39641) - num(a3_39637)); Jmin(t73647, (b2_39638 - num(x_39641))); });
if (((e_39643 > 0.3) && (e_39643 < ((m4_39636 - num(a3_39637)) - 0.2)))) {
(void)(y2_39639 = ({ double t73651 = y2_39639; Jmin(t73651, num(({ Value t73650 = get(s2_39625, NM(368), SITE(45372)); add(t73650, Value((({ double t73649 = Jmax(0.1, ({ double t73648 = (num(v_39642) - 0.12); (t73648 - num(get(s2_39625, NM(368), SITE(45373)))); })); (t73649 * (m4_39636 - num(a3_39637))); }) / e_39643))); }))); }));
}
}
}
if (({ double t73652 = y2_39639; less(Value(t73652), add(get(s2_39625, NM(368), SITE(45374)), Value(0.5)), 0); })) {
return null;
}
Value D12_39640 = get(s2_39625, NM(1084), SITE(45375));
(void)({ const double t73653 = 0.45; set(s2_39625, NM(1084), Value(t73653), SITE(45376)); t73653; });
(void)({ const double t73654 = 1.0; set(s2_39625, NM(162), Value(t73654), SITE(45377)); t73654; });
return ({ Obj* t73655 = object(15); copyInto(t73655, s2_39625); t73655->put(NM(124), listed({listed({a3_39637, get(s2_39625, NM(368), SITE(45378))}), listed({Value(b2_39638), get(s2_39625, NM(368), SITE(45379))}), listed({Value(m4_39636), Value(y2_39639)})})); t73655->put(NM(321), a3_39637); t73655->put(NM(322), Value(b2_39638)); t73655->put(NM(369), Value(y2_39639)); t73655->put(NM(140), Value(({ double t73656 = y2_39639; (t73656 - num(get(s2_39625, NM(368), SITE(45380)))); }))); t73655->put(NM(13), Value(0.0)); t73655->put(NM(433), Value((b2_39638 - num(a3_39637)))); t73655->put(NM(129), add(get(s2_39625, NM(129), SITE(45381)), Value(0.3))); t73655->put(NM(1084), Value((num(D12_39640) - 0.3))); t73655->put(NM(126), Value((num(get(s2_39625, NM(126), SITE(45382))) - 0.5))); t73655->put(NM(1876), Value(1.0)); t73655->put(NM(162), Value(0.0)); t73655->put(NM(1874), Value(0.0)); t73655->put(NM(495), Value(array())); Value{t73655}; });
}
}
if (truthy(({ const Value t73665 = ({ const Value t73664 = ({ const Value t73663 = ({ const Value t73662 = ({ const Value t73661 = ({ const Value t73659 = ({ const Value t73658 = ({ const bool t73657 = !equal(get(s2_39625, NM(83), SITE(45383)), TX(2614)); t73657 ? Value(t73657) : get(s2_39625, NM(491), SITE(45384)); }); truthy(t73658) ? t73658 : get(s2_39625, NM(1274), SITE(45385)); }); truthy(t73659) ? t73659 : Value(equal(get(s2_39625, NM(1870), SITE(45386)), TX(2612))); }); truthy(t73661) ? t73661 : Value(({ Value t73660 = get(s2_39625, NM(13), SITE(45387)); less(t73660, Value((0.5 * num(get(s2_39625, NM(433), SITE(45388))))), 1); })); }); truthy(t73662) ? t73662 : Value(less(lengthOf(get(s2_39625, NM(124), SITE(45389)), SITE(45390)), Value(8.0), 0)); }); truthy(t73663) ? t73663 : Value(less(get(s2_39625, NM(4), SITE(45391)), Value(3.0), 0)); }); truthy(t73664) ? t73664 : Value(less(get(s2_39625, NM(4), SITE(45392)), Value(30.0), 1)); }); truthy(t73665) ? t73665 : Value(less(get(s2_39625, NM(1084), SITE(45393)), Value(3.0), 0)); }))) {
return null;
}
Value p_39626 = ({ const Value t73666[] = {get(s2_39625, NM(124), SITE(45394))}; call(G.ccw_4525, undefined, t73666, uint32_t(1)); });
double n3_39627 = 0.0;
{ double i_39644 = 0.0;
for (; ({ double t73668 = i_39644; less(Value(t73668), lengthOf(p_39626, SITE(45395)), 0); }); (i_39644 = (i_39644 + 1.0))) {
{
Value a3_39645 = element(p_39626, i_39644); Value b2_39646 = element(p_39626, ({ double t73669 = (i_39644 + 1.0); Jmod(t73669, num(lengthOf(p_39626, SITE(45396)))); }));
if (((less(({ const Value t73670[] = {Value(({ Value t73671 = element(a3_39645, 1.0); (num(t73671) - num(element(b2_39646, 1.0))); }))}; call(G.abs10_4509, undefined, t73670, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73672[] = {Value(({ Value t73673 = element(a3_39645, 0.0); (num(t73673) - num(element(b2_39646, 0.0))); }))}; call(G.abs10_4509, undefined, t73672, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73674 = element(a3_39645, 1.0); less(t73674, add(get(s2_39625, NM(368), SITE(45397)), Value(0.1)), 1); }))) {
(n3_39627 = (n3_39627 + 1.0));
}
}
} }
if ((n3_39627 < 4.0)) {
return null;
}
double ya_39628 = (-1000000000.0); double yb_39629 = (-1000000000.0);
for (Walk t73675(p_39626); t73675.next();) { Value q2_39647 = t73675.now();
{
if (less(({ const Value t73676[] = {Value(({ Value t73677 = element(q2_39647, 0.0); (num(t73677) - num(get(s2_39625, NM(321), SITE(45398)))); }))}; call(G.abs10_4509, undefined, t73676, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39628 = ({ double t73678 = ya_39628; Jmax(t73678, num(element(q2_39647, 1.0))); }));
}
if (less(({ const Value t73679[] = {Value(({ Value t73680 = element(q2_39647, 0.0); (num(t73680) - num(get(s2_39625, NM(322), SITE(45399)))); }))}; call(G.abs10_4509, undefined, t73679, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39629 = ({ double t73681 = yb_39629; Jmax(t73681, num(element(q2_39647, 1.0))); }));
}
}
}
double y_39630 = (({ double t73682 = ya_39628; Jmin(t73682, yb_39629); }) - 0.25); double m3_39631 = (num(({ Value t73683 = get(s2_39625, NM(321), SITE(45400)); add(t73683, get(s2_39625, NM(322), SITE(45401))); })) / 2.0); Value a2_39632 = add(get(s2_39625, NM(321), SITE(45402)), Value(0.06)); double b_39633 = (num(get(s2_39625, NM(322), SITE(45403))) - 0.06);
if ((less(Value(y_39630), add(get(s2_39625, NM(368), SITE(45404)), Value(0.05)), 0) || (y_39630 > (num(get(s2_39625, NM(369), SITE(45405))) - 1.0)))) {
return null;
}
Value D11_39634 = get(s2_39625, NM(1084), SITE(45406));
(void)({ const double t73684 = 0.5; set(s2_39625, NM(1084), Value(t73684), SITE(45407)); t73684; });
(void)({ const double t73685 = 1.0; set(s2_39625, NM(162), Value(t73685), SITE(45408)); t73685; });
Value h4_39635 = ({ Obj* t73686 = object(10); copyInto(t73686, s2_39625); t73686->put(NM(124), listed({listed({a2_39632, get(s2_39625, NM(368), SITE(45409))}), listed({Value(b_39633), get(s2_39625, NM(368), SITE(45410))}), listed({Value(b_39633), Value(y_39630)}), listed({Value(m3_39631), Value((num(get(s2_39625, NM(369), SITE(45411))) - 0.55))}), listed({a2_39632, Value(y_39630)})})); t73686->put(NM(321), a2_39632); t73686->put(NM(322), Value(b_39633)); t73686->put(NM(369), Value((num(get(s2_39625, NM(369), SITE(45412))) - 0.55))); t73686->put(NM(129), add(get(s2_39625, NM(129), SITE(45413)), Value(0.3))); t73686->put(NM(1084), Value((num(D11_39634) - 0.3))); t73686->put(NM(126), Value((num(get(s2_39625, NM(126), SITE(45414))) - 0.5))); t73686->put(NM(1876), Value(1.0)); t73686->put(NM(162), Value(0.0)); Value{t73686}; });
return h4_39635;
}
// function 137987
Value w4639(const Call& c) { (void)c;   const Value s2_39765 = c.fn->held_()[0]; const double N8_39837 = num(c.fn->held_()[1]);  Value __39844 = c[0]; Value i_39845 = c[1]; 
return ({ Value t74199 = get(s2_39765, NM(321), SITE(45892)); add(t74199, Value(({ Value t74198 = get(s2_39765, NM(4), SITE(45893)); (num(t74198) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39845)) / N8_39837))))); }))); });
}
// function 138207
Value w4690(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39749 = c.fn->held_()[0]; const Value c1_39750 = c.fn->held_()[1];  Value v_40128 = c[0]; 
return ({ const Value t74401[] = {v_40128, c0_39749, c1_39750}; call(G.clamp4_264, undefined, t74401, uint32_t(3)); });
}
// at 138649
Value w4754(const Call& c) { (void)c;   const Value at19_40469 = c.fn->held_()[0]; const Value y02_40503 = c.fn->held_()[1]; const Value out10_40459 = c.fn->held_()[2]; const Value off3_40461 = c.fn->held_()[3]; const Value sg_40465 = c.fn->held_()[4]; const Value cols3_40467 = c.fn->held_()[5]; const Value sc_40457 = c.fn->held_()[6]; const Value M7_40466 = c.fn->held_()[7];  Value x_40506 = c[0]; Value y_40507 = c[1]; Value b_40508 = c[2]; 
Value q2_40509 = f4748(x_40506, b_40508, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, out10_40459);
return listed({element(q2_40509, 0.0), add(Value((num(y02_40503) - num(get(out10_40459, NM(8), SITE(46549))))), y_40507), element(q2_40509, 1.0)});
}
// p 140054
Value f4847(double q2_41056, double k_41057, double X_41047, Value o_41048, double r4_41050, Value y_41049, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { 
return ({ Value t76332 = add(o_41048, Value(((std::cos(q2_41056) * r4_41050) * k_41057))); f4853(Value(X_41047), t76332, add(y_41049, Value(((std::sin(q2_41056) * r4_41050) * k_41057))), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// clearOf 140783
Value w4946(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41804 = c.fn->held_()[0];  Value X_41807 = c[0]; Value r4_41808 = c[1]; 
return ({ const Value t77399[] = {list5_41804, X_41807, r4_41808}; call(G.clear_999, undefined, t77399, uint32_t(3)); });
}
// function 140893
Value w4965(const Call& c) { (void)c;   const Value w_41902 = c.fn->held_()[0]; const Value name_41905 = c.fn->held_()[1];  Value p_41908 = c[0]; 
return ({ const Value t77532 = w_41902; ({ const Value t77533[] = {get(p_41908, NM(103), SITE(48237)), Value(function(w4966, "", 1, {name_41905}, 2))}; invoke(t77532, NM(267), SITE(48238), t77533, uint32_t(2)); }); });
}
// function 144296
Value w5045(const Call& c) { (void)c;     Value l2_42373 = c[0]; 
return ({ const Value t78101 = l2_42373; ({ const Value t78102[] = {Value(function(w5046, "", 1, {}, 2))}; invoke(t78101, NM(16), SITE(48504), t78102, uint32_t(1)); }); });
}
// of4 144961
Value f5176(Value l_43033, Value base11_42807) { 
return Value(function(w5177, "", 1, {base11_42807, l_43033}, 2));
}
// tube8 145284
Value f5245(Value S45_43519, Value k_43520, Value n3_43521, Value m3_43522, Value end2_43523, Value at__43480, Value V32_43481, Value N36_43482, Value put7_42604, Value names6_43476, Value c2_42569, double S44_42556, double TT_42558, Value V5_42603, Value len3_42562) { 
return f200(S45_43519, k_43520, f5239(Value(object()), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), n3_43521, m3_43522, end2_43523);
}
Value w5245(const Call& c) { (void)c; const Value at__43480 = c.fn->held_()[0]; const Value V32_43481 = c.fn->held_()[1]; const Value N36_43482 = c.fn->held_()[2]; const Value put7_42604 = c.fn->held_()[3]; const Value names6_43476 = c.fn->held_()[4]; const Value c2_42569 = c.fn->held_()[5]; const double S44_42556 = num(c.fn->held_()[6]); const double TT_42558 = num(c.fn->held_()[7]); const Value V5_42603 = c.fn->held_()[8]; const Value len3_42562 = c.fn->held_()[9]; return Value(f5245(c[0], c[1], c[2], c[3], c[4], at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562)); }
// P15 154838
Value w5372(const Call& c) { (void)c;   const Value cx_44496 = c.fn->held_()[0]; const Value k_44495 = c.fn->held_()[1]; const Value cy_44497 = c.fn->held_()[2];  Value X_44511 = c[0]; Value Y_44512 = c[1]; 
return listed({add(cx_44496, Value((num(X_44511) * num(k_44495)))), Value((num(cy_44497) - (num(Y_44512) * num(k_44495))))});
}
// function 156287
Value w5414(const Call& c) { (void)c;   const Value el2_44693 = c.fn->held_()[0]; const Value i_44694 = c.fn->held_()[1]; const Value o_44695 = c.fn->held_()[2];   
return f5412(el2_44693, i_44694, o_44695);
}
// did 171754
Value f5554(Value s2_45756, Value c2_45757, Value step5_45758, Value bad_45759, Value who3_45760, Box* FAULTS2_45662, Box* cap5_45690, Box* the2_45684, Box* canHave2_45700, Box* bodily_45720, Box* known5_45670, Box* stamp3_45672, Box* sponsorOffers2_45702, Box* OWNED2_45719) { Globals& G = *now_; 
Value b_45761 = get(c2_45757, NM(692), SITE(52677)); Value kit5_45762 = ({ Value t84123 = G.KITS_130; element(t84123, get(b_45761, NM(152), SITE(52678))); }); Value x_45763 = ({ const Value t84124 = get(kit5_45762, NM(885), SITE(52679)); ({ const Value t84125[] = {Value(function(w5555, "", 1, {step5_45758}, 2))}; invoke(t84124, NM(208), SITE(52680), t84125, uint32_t(1)); }); });
if (equal(step5_45758, TX(272))) {
{
Value e2_45769 = get(b_45761, NM(2149), SITE(52681)); Value done2_45770 = ({ const Value t84126 = get(b_45761, NM(862), SITE(52682)); ({ const Value t84127[] = {Value(function(w5556, "", 1, {}, 2))}; invoke(t84126, NM(70), SITE(52683), t84127, uint32_t(1)); }); }); bool all6_45771 = !truthy(f5603(c2_45757)); Value kept17_45772 = get(b_45761, NM(400), SITE(52684));
if (all6_45771) {
(void)({ const Value t84128 = global(NM(50), SITE(52685)); ({ const Value t84129[] = {e2_45769, made(SHAPE(834), {Value(Jround(num(get(c2_45757, NM(2001), SITE(52686))))), Value(Jround(num(get(c2_45757, NM(2154), SITE(52687))))), get(c2_45757, NM(1628), SITE(52688)), ({ const Value t84130 = get(c2_45757, NM(2147), SITE(52689)); ({ const Value t84131[] = {Value(function(w5557, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2))}; invoke(t84130, NM(70), SITE(52690), t84131, uint32_t(1)); }); }), Value(Jround(num(get(c2_45757, NM(2152), SITE(52691))))), Value(Jround(num(get(c2_45757, NM(2008), SITE(52692))))), get(c2_45757, NM(662), SITE(52693)), get(c2_45757, NM(2153), SITE(52694))})}; invoke(t84128, NM(55), SITE(52695), t84129, uint32_t(2)); }); });
}
(void)({ const Value t84132 = made(SHAPE(835), {done2_45770, Value(all6_45771), kept17_45772}); set(e2_45769, NM(391), t84132, SITE(52696)); t84132; });
(void)f5550(c2_45757, ({ const Value t84136 = ({ const Value t84133 = kept17_45772; !truthy(t84133) ? t84133 : Value(!truthy(f5608(b_45761))); }); truthy(t84136) ? t84136 : Value(!truthy(({ const Value t84134 = get(b_45761, NM(862), SITE(52697)); ({ const Value t84135[] = {TX(178)}; invoke(t84134, NM(443), SITE(52698), t84135, uint32_t(1)); }); }))); }), FAULTS2_45662, OWNED2_45719, bodily_45720);
(void)f5600(s2_45756, TX(3017), e2_45769);
return glue({({ const Value t84137[] = {get(kit5_45762, NM(1313), SITE(52699))}; call(cap5_45690->v, undefined, t84137, uint32_t(1)); }), TX(3018), ({ const Value t84138[] = {get(kit5_45762, NM(594), SITE(52700))}; call(cap5_45690->v, undefined, t84138, uint32_t(1)); }), TX(3019)});
}
}
(void)({ const Value t84139 = get(b_45761, NM(862), SITE(52701)); ({ const Value t84140[] = {step5_45758}; invoke(t84139, NM(2), SITE(52702), t84140, uint32_t(1)); }); });
if (truthy(({ const Value t84145 = ({ const Value t84144 = ({ const Value t84141 = bad_45759; !truthy(t84141) ? t84141 : get(x_45763, NM(1691), SITE(52703)); }); !truthy(t84144) ? t84144 : Value(!truthy(({ const Value t84142 = get(b_45761, NM(1691), SITE(52704)); ({ const Value t84143[] = {get(x_45763, NM(1691), SITE(52705))}; invoke(t84142, NM(443), SITE(52706), t84143, uint32_t(1)); }); }))); }); !truthy(t84145) ? t84145 : Value(less(lengthOf(get(b_45761, NM(1691), SITE(52707)), SITE(52708)), Value(2.0), 0)); }))) {
(void)({ const Value t84146 = get(b_45761, NM(1691), SITE(52709)); ({ const Value t84147[] = {get(x_45763, NM(1691), SITE(52710))}; invoke(t84146, NM(2), SITE(52711), t84147, uint32_t(1)); }); });
}
(void)({ const Value t84148 = made(SHAPE(836), {TX(3020), Value(0.0), Value(0.0)}); set(c2_45757, NM(2148), t84148, SITE(52712)); t84148; });
if (equal(step5_45758, TX(3021))) {
return glue({({ const Value t84149[] = {get(kit5_45762, NM(1313), SITE(52713))}; call(cap5_45690->v, undefined, t84149, uint32_t(1)); }), TX(2938), ({ const Value t84150[] = {get(c2_45757, NM(532), SITE(52714))}; call(the2_45684->v, undefined, t84150, uint32_t(1)); }), TX(3022)});
}
if (truthy(f5603(c2_45757))) {
return glue({(truthy(({ const Value t84151 = get(b_45761, NM(400), SITE(52718)); !truthy(t84151) ? t84151 : get(x_45763, NM(400), SITE(52719)); })) ? get(get(x_45763, NM(400), SITE(52715)), NM(91), SITE(52716)) : get(x_45763, NM(91), SITE(52717))), TX(3023), get(f5603(c2_45757), NM(91), SITE(52720)), TX(3024)});
}
Value e_45764 = get(b_45761, NM(2149), SITE(52721)); Value place9_45765 = ({ Value t84152 = get(b_45761, NM(152), SITE(52722)); f5607(t84152, get(b_45761, NM(400), SITE(52723))); }); Value o_45766 = get(c2_45757, NM(584), SITE(52724));
(void)({ const Value t84153 = place9_45765; set(c2_45757, NM(532), t84153, SITE(52725)); t84153; });
(void)({ const Value t84154 = null; set(c2_45757, NM(2148), t84154, SITE(52726)); t84154; });
(void)({ const Value t84155 = global(NM(50), SITE(52727)); ({ const Value t84156[] = {c2_45757, made(SHAPE(837), {get(e_45764, NM(2150), SITE(52728)), get(e_45764, NM(2151), SITE(52729)), ({ const Value t84157 = get(e_45764, NM(2152), SITE(52730)); !t84157.none() ? t84157 : Value(97.0); }), get(e_45764, NM(1628), SITE(52731)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t84158 = get(e_45764, NM(2153), SITE(52732)); truthy(t84158) ? t84158 : Value(1.0); }), Value(0.0)})}; invoke(t84155, NM(55), SITE(52733), t84156, uint32_t(2)); }); });
if (truthy(({ const bool t84159 = !truthy(get(b_45761, NM(400), SITE(52734))); t84159 ? Value(t84159) : f5608(b_45761); }))) {
(void)({ const Value t84161 = ({ const Value t84160 = get(e_45764, NM(2008), SITE(52735)); !t84160.none() ? t84160 : Value((truthy(get(b_45761, NM(400), SITE(52736))) ? 80.0 : 95.0)); }); set(c2_45757, NM(2008), t84161, SITE(52737)); t84161; });
}
if (truthy(get(e_45764, NM(662), SITE(52738)))) {
(void)({ const double t84162 = 1.0; set(c2_45757, NM(662), Value(t84162), SITE(52739)); t84162; });
} else {
(void)eraseName(c2_45757, NM(662));
}
(void)eraseName(c2_45757, NM(76));
(void)eraseName(get(c2_45757, NM(815), SITE(52740)), NM(2070));
(void)eraseName(c2_45757, NM(2066));
(void)eraseName(c2_45757, NM(2156));
(void)({ const Value t84170 = ({ Arr* t84163 = array(3); spread(t84163, ({ const Value t84164 = get(c2_45757, NM(2147), SITE(52741)); ({ const Value t84165[] = {Value(function(w5559, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45720), 0), b_45761, Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2))}; invoke(t84164, NM(70), SITE(52742), t84165, uint32_t(1)); }); })); spread(t84163, get(e_45764, NM(2147), SITE(52743))); spread(t84163, ({ const Value t84168 = ({ const Value t84166 = get(b_45761, NM(1691), SITE(52744)); ({ const Value t84167[] = {Value(function(w5560, "", 1, {c2_45757, Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), b_45761, Value(reinterpret_cast<uint64_t>(canHave2_45700), 0), place9_45765}, 2))}; invoke(t84166, NM(70), SITE(52745), t84167, uint32_t(1)); }); }); ({ const Value t84169[] = {Value(function(w5562, "", 1, {}, 2))}; invoke(t84168, NM(16), SITE(52746), t84169, uint32_t(1)); }); })); Value{t84163}; }); set(c2_45757, NM(2147), t84170, SITE(52747)); t84170; });
if (truthy(({ const Value t84171 = get(b_45761, NM(1691), SITE(52748)); ({ const Value t84172[] = {TX(3025)}; invoke(t84171, NM(443), SITE(52749), t84172, uint32_t(1)); }); }))) {
(void)({ const double t84173 = Jmin(num(get(c2_45757, NM(2152), SITE(52750))), 34.0); set(c2_45757, NM(2152), Value(t84173), SITE(52751)); t84173; });
}
if (!truthy(({ Value t84174 = f5605(s2_45756); element(t84174, add(TX(3026), get(b_45761, NM(152), SITE(52752)))); }))) {
{
(void)f5601(s2_45756, add(TX(3026), get(b_45761, NM(152), SITE(52753))), MISSING);
(void)({ const Value t84175[] = {s2_45756, get(kit5_45762, NM(2157), SITE(52754))}; call(known5_45670->v, undefined, t84175, uint32_t(2)); });
(void)({ Value t84178 = get(s2_45756, NM(2158), SITE(52755)); ({ const Value t84177 = ({ const Value t84176[] = {s2_45756}; call(stamp3_45672->v, undefined, t84176, uint32_t(1)); }); set(t84178, NM(446), t84177, SITE(52756)); t84177; }); });
if ((!truthy(lengthOf(get(s2_45756, NM(2159), SITE(52757)), SITE(52758))) && less(lengthOf(get(s2_45756, NM(2160), SITE(52759)), SITE(52760)), Value(2.0), 0))) {
(void)({ const Value t84180 = ({ const Value t84179[] = {s2_45756}; call(sponsorOffers2_45702->v, undefined, t84179, uint32_t(1)); }); set(s2_45756, NM(2159), t84180, SITE(52761)); t84180; });
}
}
}
return get(kit5_45762, NM(862), SITE(52762));
}
Value w5554(const Call& c) { (void)c; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45684 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45700 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45702 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5554(c[0], c[1], c[2], c[3], c[4], FAULTS2_45662, cap5_45690, the2_45684, canHave2_45700, bodily_45720, known5_45670, stamp3_45672, sponsorOffers2_45702, OWNED2_45719)); }
// function 172080
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45816 = c.fn->held_()[0];  Value c2_45825 = c[0]; 
return Value((({ Value t84348 = get(c2_45825, NM(532), SITE(52951)); equal(t84348, get(element(G.KITS_130, k_45816), NM(6), SITE(52952))); }) && !truthy(get(c2_45825, NM(2148), SITE(52953)))));
}
// ok 172008
Value w5653(const Call& c) { (void)c;      
return Value(true);
}
// function 173410
Value w5736(const Call& c) { (void)c;   const Value home2_46301 = c.fn->held_()[0];  Value l2_46311 = c[0]; 
return Value(!equal(l2_46311, home2_46301));
}
// function 174642
Value w5866(const Call& c) { (void)c;     Value x_46784 = c[0]; 
return Value(!equal(get(x_46784, NM(116), SITE(55410)), TX(3034)));
}
// under13 177312
Value f6019(Value p2_47268, double x02_47262, double W9_47260, double g_47271, Value A3_47258, double S44_47259) { 
return ({ const Value t89255 = p2_47268; ({ const Value t89256[] = {Value((x02_47262 + (W9_47260 / 2.0))), Value(g_47271), Value(((num(lengthOf(A3_47258, SITE(57653))) * S44_47259) * 0.52)), Value(0.008), TX(4079), Value(0.0)}; invoke(t89255, NM(472), SITE(57654), t89256, uint32_t(6)); }); });
}
// function 177713
Value w6066(const Call& c) { (void)c;     Value p2_47481 = c[0]; 
(void)({ const Value t89612 = p2_47481; ({ const Value t89613[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89612, NM(239), SITE(57857), t89613, uint32_t(3)); }); });
(void)({ const Value t89614 = p2_47481; ({ const Value t89615[] = {Value(0.32), Value(0.0), Value(function(w6067, "", 1, {}, 2))}; invoke(t89614, NM(638), SITE(57858), t89615, uint32_t(3)); }); });
return undefined;
}
// function 177723
Value w6073(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47488 = c[0]; 
return ({ const Value t89627 = p2_47488; ({ const Value t89628[] = {Value(0.04), Value(0.0), Value(function(w6074, "", 1, {s2_47412}, 2))}; invoke(t89627, NM(638), SITE(57863), t89628, uint32_t(3)); }); });
}
// function 177760
Value w6084(const Call& c) { (void)c;     Value p2_47522 = c[0]; 
(void)({ const Value t89707 = p2_47522; ({ const Value t89708[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4132), Value(0.02)}; invoke(t89707, NM(171), SITE(57904), t89708, uint32_t(6)); }); });
(void)({ const Value t89709 = p2_47522; ({ const Value t89710[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4132)}; invoke(t89709, NM(124), SITE(57905), t89710, uint32_t(2)); }); });
(void)({ const Value t89711 = p2_47522; ({ const Value t89712[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4132), Value(0.026)}; invoke(t89711, NM(171), SITE(57906), t89712, uint32_t(6)); }); });
return undefined;
}
// function 178654
Value w6145(const Call& c) { (void)c;   const Value x_47776 = c.fn->held_()[0]; const Value y_47774 = c.fn->held_()[1]; const bool old3_47773 = truthy(c.fn->held_()[2]); const Value i1_47759 = c.fn->held_()[3]; const Value i2_47760 = c.fn->held_()[4];  Value p_47780 = c[0]; 
(void)({ const Value t90195 = p_47780; ({ const Value t90196[] = {x_47776, Value(0.0), Value(function(w6146, "", 1, {y_47774}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90195, NM(638), SITE(58241), t90196, uint32_t(6)); }); });
(void)({ const Value t90197 = p_47780; ({ const Value t90198[] = {x_47776, y_47774, Value(function(w6147, "", 1, {Value(old3_47773), i1_47759, i2_47760}, 2))}; invoke(t90197, NM(638), SITE(58242), t90198, uint32_t(3)); }); });
return undefined;
}
// function 180754
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48334 = num(c.fn->held_()[0]);  Value p3_48336 = c[0]; 
return ({ const Value t91924[] = {p3_48336, Value(L5_48334)}; call(G.spanner_2463, undefined, t91924, uint32_t(2)); });
}
// function 180813
Value w6326(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48356 = c.fn->held_()[0];  Value p3_48359 = c[0]; 
return ({ const Value t92001[] = {p3_48359, q2_48356}; call(G.box9_2475, undefined, t92001, uint32_t(2)); });
}
// view 182103
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48675 = c.fn->held_()[0]; const double mid6_48679 = num(c.fn->held_()[1]);  Value t_48683 = c[0]; 
return (truthy(({ const Value t92749[] = {t_48683, Value(8.6), Value(10.6)}; call(G.on7_6243, undefined, t92749, uint32_t(3)); })) ? listed({add(get(G23_48675, NM(166), SITE(59614)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_48679), Value(1.1), ({ const Value t92747[] = {Value(1.2), Value(1.32), ({ const Value t92748[] = {t_48683, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92748, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92747, uint32_t(3)); })}));
}
// caught 182241
Value f6487(Value c2_48838) { Globals& G = *now_; 
const Value t93011 = c2_48838; needObject(t93011); Value P15_48839 = get(t93011, NM(892), SITE(59802)); Value G23_48840 = get(t93011, NM(678), SITE(59803)); double hit3_48841 = 1.3; double len3_48844 = 13.6; Value d_48845 = ({ const Value t93012[] = {TX(4720), Value((num(get(G23_48840, NM(186), SITE(59804))) - 0.25)), made(SHAPE(1080), {Value(4.0), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t93012, uint32_t(3)); });
(void)({ const Value t93021 = ({ const Value t93019 = ({ const Value t93017 = ({ const Value t93015 = ({ const Value t93013 = d_48845; ({ const Value t93014[] = {Value((num(get(G23_48840, NM(394), SITE(59805))) - 0.45)), Value(0.9)}; invoke(t93013, NM(1136), SITE(59806), t93014, uint32_t(2)); }); }); ({ const Value t93016[] = {Value(1.0)}; invoke(t93015, NM(169), SITE(59807), t93016, uint32_t(1)); }); }); ({ const Value t93018[] = {TX(509), Value(0.8)}; invoke(t93017, NM(1140), SITE(59808), t93018, uint32_t(2)); }); }); ({ const Value t93020[] = {TX(1125), Value(40.0), made(SHAPE(182), {TX(1078)})}; invoke(t93019, NM(1140), SITE(59809), t93020, uint32_t(3)); }); }); invoke(t93021, NM(101), SITE(59810), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(len3_48844), listed({Value(9.6)}), Value(function(w6490, "view", 1, {P15_48839, G23_48840}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value((hit3_48841 + 1.26))}), listed({Value((hit3_48841 + 0.02)), TX(4710), Value(5.0), Value(0.1), Value((hit3_48841 + 0.88))}), listed({Value((hit3_48841 + 0.02)), TX(4723), Value(4.0), Value(0.15)}), listed({Value((hit3_48841 + 0.9)), TX(4247), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1423), Value(3.0)})}), Value(function(w6491, "at", 1, {P15_48839, G23_48840, Value(hit3_48841), d_48845}, 0))});
}
Value w6487(const Call& c) { (void)c;  return Value(f6487(c[0])); }
// pads 182629
Value f6563(Value c2_49153) { Globals& G = *now_; 
Value w_49154 = get(get(c2_49153, NM(678), SITE(60191)), NM(149), SITE(60192)); Value cx_49155 = ({ Value t93608 = get(w_49154, NM(7), SITE(60193)); add(t93608, Value((equal(get(get(c2_49153, NM(678), SITE(60194)), NM(83), SITE(60195)), TX(776)) ? 0.1 : (-0.06)))); }); Value cy_49156 = add(get(w_49154, NM(61), SITE(60196)), Value(0.1)); Value mx_49157 = add(({ Value t93609 = get(w_49154, NM(7), SITE(60197)); add(t93609, get(w_49154, NM(61), SITE(60198))); }), Value(0.26));
return made(SHAPE(1005), {TX(4395), listed({Value((num(get(w_49154, NM(7), SITE(60199))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_49153, NM(425), SITE(60200)), TX(4395)})}), ({ Arr* t93610 = array(3); spread(t93610, ({ const Value t93611[] = {({ const Value t93612[] = {Value(0.02), Value(0.7)}; call(G.backs2_6078, undefined, t93612, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93611, uint32_t(2)); })); t93610->push(listed({Value(1.72), TX(4806)})); spread(t93610, ({ const Value t93613[] = {({ const Value t93614[] = {Value(3.12), Value(3.9)}; call(G.backs2_6078, undefined, t93614, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93613, uint32_t(2)); })); Value{t93610}; }), Value(function(w6564, "at", 1, {cx_49155, cy_49156, c2_49153, mx_49157}, 0))});
}
// at 182792
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49311 = c.fn->held_()[0]; const double mx_49318 = num(c.fn->held_()[1]); const double F6_49315 = num(c.fn->held_()[2]); const double y02_49317 = num(c.fn->held_()[3]); const double X_49316 = num(c.fn->held_()[4]); const Value HITS_49319 = c.fn->held_()[5]; const double up6_49314 = num(c.fn->held_()[6]); const bool lift6_49313 = truthy(c.fn->held_()[7]);  Value t_49320 = c[0]; 
Value down5_49321 = ({ const Value t93887[] = {t_49320, Value(0.75), Value(1.3)}; call(G.S39_6300, undefined, t93887, uint32_t(3)); }); Value u_49322 = ({ const Value t93888[] = {t_49320, Value(1.8), Value(2.7)}; call(G.S39_6300, undefined, t93888, uint32_t(3)); }); Value m3_49323 = ({ Value t93889 = get(c2_49311, NM(425), SITE(60339)); Value t93890 = listed({listed({Value(0.0), Value(mx_49318), TX(283), made(SHAPE(182), {TX(4248)})}), listed({Value(0.75), Value(mx_49318), TX(4392)}), listed({Value(1.7), Value(mx_49318), TX(283)}), listed({Value(2.8), Value(mx_49318), TX(283), made(SHAPE(182), {TX(4242)})})}); f6115(t_49320, t93889, t93890, made(SHAPE(1125), {Value((-1.0)), Value(F6_49315)})); }); Value y_49324 = (less(t_49320, Value(1.7), 0) ? ({ const Value t93891[] = {Value(y02_49317), Value((F6_49315 + 0.02)), Value(Jpow(num(({ const Value t93892[] = {Value(((num(t_49320) - 0.75) / 0.53))}; call(G.clamp54_6297, undefined, t93892, uint32_t(1)); })), 2.0))}; call(G.mix26_6296, undefined, t93891, uint32_t(3)); }) : ({ const Value t93893[] = {Value((F6_49315 + 1.0)), Value(y02_49317), u_49322}; call(G.mix26_6296, undefined, t93893, uint32_t(3)); }));
if (truthy(({ const Value t93894[] = {t_49320, Value(1.7), Value(2.8)}; call(G.on9_6301, undefined, t93894, uint32_t(3)); }))) {
(void)({ Value t93895 = add(y_49324, Value(0.06)); f6116(m3_49323, Value((X_49316 + 0.35)), t93895, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49320, Value(0.75), 0)) {
(void)f6116(m3_49323, Value((X_49316 + 0.4)), Value((Jmin((y02_49317 - 0.02), (F6_49315 + 1.86)) - num(({ const Value t93896[] = {t_49320, HITS_49319, Value(0.16)}; call(G.blow2_6081, undefined, t93896, uint32_t(3)); })))), undefined);
} else {
if (less(t_49320, Value(2.8), 1)) {
(void)f6116(m3_49323, Value((X_49316 + 0.4)), Value((Jmin((y02_49317 + 0.05), (F6_49315 + 1.9)) + (0.035 * num(({ const Value t93897[] = {t_49320, Value(2.82)}; call(G.swing2_6077, undefined, t93897, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49314)}), Value(up6_49314), Value(!lift6_49313), listed({m3_49323}), listed({Value(function(w6610, "", 1, {t_49320, Value(X_49316), y_49324, down5_49321, HITS_49319, Value(F6_49315)}, 2))})});
}
// rollbar 182845
Value f6623(Value c2_49355) { 
const Value t93970 = c2_49355; needObject(t93970); Value G23_49356 = get(t93970, NM(678), SITE(60374)); Value door5_49357 = ({ const Value t93971 = get(G23_49356, NM(1083), SITE(60375)); truthy(t93971) ? t93971 : listed({Value((num(get(G23_49356, NM(186), SITE(60376))) - 0.3)), add(get(G23_49356, NM(186), SITE(60377)), Value(0.5))}); }); double mx_49358 = (num(element(door5_49357, 0.0)) - 0.02); double wx_49359 = (mx_49358 + 0.7); double wy_49360 = 0.86; bool cage_49361 = equal(get(c2_49355, NM(1398), SITE(60378)), TX(3364));
return made(SHAPE(1005), {TX(4823), listed({Value(wx_49359), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49355, NM(425), SITE(60379)), TX(4823)})}), listed({listed({Value(0.5), TX(2329), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2329), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4242)})}), Value(function(w6624, "at", 1, {c2_49355, Value(mx_49358), Value(wx_49359), Value(wy_49360), Value(cage_49361)}, 0))});
}
Value w6623(const Call& c) { (void)c;  return Value(f6623(c[0])); }
// function 185595
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49838 = num(c.fn->held_()[0]); const bool open11_49863 = truthy(c.fn->held_()[1]); const bool first4_49836 = truthy(c.fn->held_()[2]);  Value p2_49866 = c[0]; 
return ({ const Value t94851[] = {p2_49866, Value(h4_49838), made(SHAPE(1181), {Value(open11_49863), (first4_49836 ? TX(4904) : TX(4905))})}; call(G.trophy_6416, undefined, t94851, uint32_t(3)); });
}
// head5 189914
Value f6777(Value p_50025, Value f3_50026, Value o_50027) { Globals& G = *now_; 
Value t_50028 = ({ const Value t95162 = get(o_50027, NM(174), SITE(61273)); truthy(t95162) ? t95162 : Value(0.0); }); Value L5_50029 = ({ const Value t95163 = get(f3_50026, NM(49), SITE(61274)); truthy(t95163) ? t95163 : TX(4937); }); Value q2_50030 = get(f3_50026, NM(1245), SITE(61275)); bool shut3_50031 = (equal(get(o_50027, NM(287), SITE(61276)), TX(4938)) || (!equal(get(o_50027, NM(287), SITE(61277)), TX(4836)) && (Jmod(num(add(t_50028, Value((num(get(f3_50026, NM(166), SITE(61278))) * 9.0)))), 4.7) < 0.13))); double talk3_50032 = (truthy(get(o_50027, NM(2515), SITE(61279))) ? (0.5 + ({ double t95166 = (0.5 * num(({ const Value t95164[] = {Value((num(t_50028) * 11.0))}; call(G.sin11_6607, undefined, t95164, uint32_t(1)); }))); (t95166 * num(({ const Value t95165[] = {Value(((num(t_50028) * 3.7) + 1.0))}; call(G.sin11_6607, undefined, t95165, uint32_t(1)); }))); })) : 0.0); double w_50033 = 0.013;
if (equal(get(f3_50026, NM(283), SITE(61280)), TX(4939))) {
{
double v_50040 = ({ double t95171 = (0.03 * num(({ const Value t95167[] = {Value((num(t_50028) * 1.3))}; call(G.sin11_6607, undefined, t95167, uint32_t(1)); }))); (t95171 + ({ double t95170 = (num(({ const Value t95168 = get(o_50027, NM(505), SITE(61281)); truthy(t95168) ? t95168 : Value(0.0); })) * 0.1); (t95170 * (1.0 + (0.4 * num(({ const Value t95169[] = {Value((num(t_50028) * 2.1))}; call(G.sin11_6607, undefined, t95169, uint32_t(1)); }))))); })); });
(void)({ const Value t95172 = p_50025; ({ const Value t95173[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_50040)), Value((-0.12))}), listed({Value(((-0.6) - (v_50040 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_50040 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_50040 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_50040)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_50026, NM(178), SITE(61282)), Value(1.0), Value(w_50033)}; invoke(t95172, NM(124), SITE(61283), t95173, uint32_t(4)); }); });
(void)({ const Value t95174 = p_50025; ({ const Value t95175[] = {listed({listed({Value(((-0.45) - (v_50040 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_50040 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_50040 * 2.2))), Value((-0.7))})}), get(f3_50026, NM(1276), SITE(61284)), Value(0.022)}; invoke(t95174, NM(117), SITE(61285), t95175, uint32_t(3)); }); });
}
}
if (equal(get(f3_50026, NM(283), SITE(61286)), TX(645))) {
{
(void)({ const Value t95176 = p_50025; ({ const Value t95177[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_50026, NM(178), SITE(61287)), Value(1.0), Value(w_50033)}; invoke(t95176, NM(171), SITE(61288), t95177, uint32_t(6)); }); });
(void)({ const Value t95178 = p_50025; ({ const Value t95179[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_50026, NM(1276), SITE(61289)), Value(0.02)}; invoke(t95178, NM(275), SITE(61290), t95179, uint32_t(7)); }); });
}
}
(void)({ const Value t95180 = p_50025; ({ const Value t95181[] = {(truthy(get(f3_50026, NM(211), SITE(61291))) ? G.SOFT10_6615 : ({ const Value t95182[] = {f3_50026}; call(G.FACE4_6614, undefined, t95182, uint32_t(1)); })), get(f3_50026, NM(284), SITE(61292)), Value(1.0), Value(w_50033)}; invoke(t95180, NM(473), SITE(61293), t95181, uint32_t(4)); }); });
(void)({ const Value t95183 = p_50025; ({ const Value t95184[] = {(truthy(get(f3_50026, NM(211), SITE(61294))) ? TX(4940) : TX(4941)), TX(4942), Value(0.0)}; invoke(t95183, NM(473), SITE(61295), t95184, uint32_t(3)); }); });
(void)({ const Value t95185 = p_50025; ({ const Value t95186[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4943), Value(0.0)}; invoke(t95185, NM(472), SITE(61296), t95186, uint32_t(6)); }); });
double wide4_50034 = (equal(get(o_50027, NM(287), SITE(61297)), TX(4836)) ? 0.012 : 0.0); bool down5_50035 = equal(get(o_50027, NM(287), SITE(61298)), TX(3003));
if (shut3_50031) {
(void)({ const Value t95187[] = {p_50025, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_50029, TX(4944)}), Value(0.016)}; call(G.curve7_6612, undefined, t95187, uint32_t(9)); });
} else {
{
(void)({ const Value t95188 = p_50025; ({ const Value t95189[] = {TX(4945), TX(4946), Value(0.0)}; invoke(t95188, NM(473), SITE(61299), t95189, uint32_t(3)); }); });
(void)({ const Value t95190 = p_50025; ({ const Value t95191[] = {Value((down5_50035 ? 0.292 : 0.3)), Value((down5_50035 ? 0.038 : 0.053)), Value(0.023), TX(4947), Value(0.0)}; invoke(t95190, NM(171), SITE(61300), t95191, uint32_t(5)); }); });
(void)({ const Value t95192[] = {p_50025, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_50034) - (0.02 * num(q2_50030))) - (down5_50035 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_50029, TX(4944)}), Value(0.017)}; call(G.curve7_6612, undefined, t95192, uint32_t(9)); });
(void)({ const Value t95193[] = {p_50025, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_50029, TX(4948)}), Value(0.008)}; call(G.curve7_6612, undefined, t95193, uint32_t(9)); });
}
}
if (truthy(get(f3_50026, NM(211), SITE(61301)))) {
{
(void)({ const Value t95194 = p_50025; ({ const Value t95195[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_50029, TX(4944)}), Value(0.012)}; invoke(t95194, NM(117), SITE(61302), t95195, uint32_t(3)); }); });
(void)({ const Value t95196 = p_50025; ({ const Value t95197[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_50029, TX(4944)}), Value(0.01)}; invoke(t95196, NM(117), SITE(61303), t95197, uint32_t(3)); }); });
(void)({ const Value t95198[] = {p_50025, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_50029, TX(4948)}), Value(0.007)}; call(G.curve7_6612, undefined, t95198, uint32_t(9)); });
}
}
double br_50036 = (num(({ const Value t95199 = get(o_50027, NM(1960), SITE(61304)); truthy(t95199) ? t95199 : Value(0.0); })) * 0.03);
(void)({ const Value t95200 = p_50025; ({ const Value t95201[] = {listed({listed({Value(0.185), Value((0.128 - (br_50036 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_50026, NM(211), SITE(61305))) ? 0.172 : 0.162) + br_50036))}), listed({Value(0.35), Value((0.135 + (br_50036 * 1.4)))})}), (truthy(({ const Value t95202 = get(f3_50026, NM(440), SITE(61309)); truthy(t95202) ? t95202 : Value(equal(get(f3_50026, NM(283), SITE(61310)), TX(4952))); })) ? get(f3_50026, NM(178), SITE(61306)) : (less(get(f3_50026, NM(1245), SITE(61308)), Value(0.6), 1) ? TX(4949) : (less(get(f3_50026, NM(1245), SITE(61307)), Value(0.4), 1) ? TX(4950) : TX(4951)))), Value((truthy(get(f3_50026, NM(116), SITE(61311))) ? 0.02 : 0.034))}; invoke(t95200, NM(117), SITE(61312), t95201, uint32_t(3)); }); });
if (truthy(get(f3_50026, NM(211), SITE(61313)))) {
{
(void)({ const Value t95203 = p_50025; ({ const Value t95204[] = {TX(4953), TX(4954), Value(0.0)}; invoke(t95203, NM(473), SITE(61314), t95204, uint32_t(3)); }); });
(void)({ const Value t95205 = p_50025; ({ const Value t95206[] = {TX(4955), TX(4956), Value(0.0)}; invoke(t95205, NM(473), SITE(61315), t95206, uint32_t(3)); }); });
}
}
double m3_50037 = (0.02 * talk3_50032); double sm_50038 = (equal(get(o_50027, NM(1043), SITE(61317)), TX(4958)) ? 0.03 : (equal(get(o_50027, NM(1043), SITE(61316)), TX(4957)) ? (-0.02) : 0.0)); double X_50039 = (truthy(get(f3_50026, NM(116), SITE(61318))) ? 0.37 : 0.39);
if ((talk3_50032 > 0.15)) {
(void)({ const Value t95207 = p_50025; ({ const Value t95208[] = {listed({listed({Value((X_50039 + 0.02)), Value((-0.25))}), listed({Value((X_50039 - 0.07)), Value(((-0.262) + sm_50038))}), listed({Value((X_50039 + 0.01)), Value(((-0.275) - (m3_50037 * 1.6)))})}), TX(4959), Value(0.0)}; invoke(t95207, NM(124), SITE(61319), t95208, uint32_t(3)); }); });
}
(void)({ const Value t95209[] = {p_50025, Value((X_50039 + 0.012)), Value((-0.262)), Value((X_50039 - 0.05)), Value(((-0.268) - (sm_50038 * 0.4))), Value((X_50039 - 0.1)), Value(((-0.262) + sm_50038)), glue({L5_50029, TX(4960)}), Value(0.013)}; call(G.curve7_6612, undefined, t95209, uint32_t(9)); });
(void)({ const Value t95210[] = {p_50025, Value((X_50039 + 0.035)), Value((-0.166)), Value((X_50039 + 0.0)), Value((-0.15)), Value((X_50039 + 0.012)), Value((-0.12)), glue({L5_50029, TX(4961)}), Value(0.01)}; call(G.curve7_6612, undefined, t95210, uint32_t(9)); });
if (less(q2_50030, Value(0.3), 1)) {
{
double a2_50041 = (Jmin(1.0, num(q2_50030)) * 0.62);
for (Walk t95211(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t95211.next();) { const Value t95212 = listOf(t95211.now()); Value u_50042 = element(t95212, 0.0); Value v_50043 = element(t95212, 1.0);
(void)({ const Value t95213[] = {p_50025, Value(0.19), Value((0.05 + (num(v_50043) * 0.2))), Value(0.15), add(u_50042, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_50030))))), add(u_50042, Value((num(v_50043) * 0.4))), glue({L5_50029, Value((a2_50041 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6612, undefined, t95213, uint32_t(9)); });
}
(void)({ const Value t95214[] = {p_50025, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_50029, Value((a2_50041 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6612, undefined, t95214, uint32_t(9)); });
(void)({ const Value t95215[] = {p_50025, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_50029, Value(a2_50041), TX(22)}), Value(0.012)}; call(G.curve7_6612, undefined, t95215, uint32_t(9)); });
if (!truthy(get(f3_50026, NM(440), SITE(61320)))) {
for (Walk t95216(listed({Value(0.24), Value(0.3)})); t95216.next();) { Value v_50044 = t95216.now();
(void)({ const Value t95217[] = {p_50025, Value(0.2), v_50044, Value(0.29), add(v_50044, Value(0.02)), Value(0.36), Value((num(v_50044) - 0.015)), glue({L5_50029, Value((a2_50041 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6612, undefined, t95217, uint32_t(9)); });
}
}
(void)({ const Value t95218[] = {p_50025, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_50029, Value((a2_50041 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6612, undefined, t95218, uint32_t(9)); });
}
}
if (less(q2_50030, Value(0.65), 1)) {
{
(void)({ const Value t95219[] = {p_50025, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_50029, TX(4948)}), Value(0.011)}; call(G.curve7_6612, undefined, t95219, uint32_t(9)); });
(void)({ const Value t95220[] = {p_50025, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_50029, TX(4948)}), Value(0.01)}; call(G.curve7_6612, undefined, t95220, uint32_t(9)); });
for (Walk t95221(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t95221.next();) { const Value t95222 = listOf(t95221.now()); Value u_50045 = element(t95222, 0.0); Value v_50046 = element(t95222, 1.0);
(void)({ const Value t95223 = p_50025; ({ const Value t95224[] = {u_50045, v_50046, Value(0.014), Value(0.01), TX(4962), Value(0.0)}; invoke(t95223, NM(472), SITE(61321), t95224, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_50026, NM(2516), SITE(61322)))) {
{ double i_50047 = 0.0;
for (; (i_50047 < 26.0); (i_50047 = (i_50047 + 1.0))) {
(void)({ const Value t95226 = p_50025; ({ const Value t95227[] = {Value((0.06 + ((Jmod((i_50047 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_50047 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4963), Value(0.0)}; invoke(t95226, NM(61), SITE(61323), t95227, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_50026, NM(786), SITE(61324)))) {
{
(void)({ const Value t95228 = p_50025; ({ const Value t95229[] = {TX(4964), get(f3_50026, NM(178), SITE(61325)), Value(0.0)}; invoke(t95228, NM(473), SITE(61326), t95229, uint32_t(3)); }); });
(void)({ const Value t95230 = p_50025; ({ const Value t95231[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4965), Value(0.012)}; invoke(t95230, NM(117), SITE(61327), t95231, uint32_t(3)); }); });
}
}
if (truthy(get(f3_50026, NM(917), SITE(61328)))) {
(void)({ const Value t95232 = p_50025; ({ const Value t95233[] = {TX(4966), get(f3_50026, NM(917), SITE(61329)), TX(4967), Value(0.008)}; invoke(t95232, NM(473), SITE(61330), t95233, uint32_t(4)); }); });
}
if (((!equal(get(f3_50026, NM(283), SITE(61331)), TX(644)) && !equal(get(f3_50026, NM(283), SITE(61332)), TX(4968))) && !equal(get(f3_50026, NM(283), SITE(61333)), TX(2596)))) {
{
(void)({ const Value t95234 = p_50025; ({ const Value t95235[] = {TX(4969), get(f3_50026, NM(284), SITE(61334)), glue({L5_50029, TX(4970)}), Value(0.011)}; invoke(t95234, NM(473), SITE(61335), t95235, uint32_t(4)); }); });
(void)({ const Value t95236[] = {p_50025, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_50029, TX(4971)}), Value(0.01)}; call(G.curve7_6612, undefined, t95236, uint32_t(9)); });
}
}
if (truthy(({ Value t95237 = G.HAIR5_6616; element(t95237, get(f3_50026, NM(283), SITE(61336))); }))) {
{
(void)({ const Value t95238 = p_50025; ({ const Value t95239[] = {({ Value t95240 = G.HAIR5_6616; element(t95240, get(f3_50026, NM(283), SITE(61337))); }), get(f3_50026, NM(178), SITE(61338)), Value(1.0), Value(w_50033)}; invoke(t95238, NM(473), SITE(61339), t95239, uint32_t(4)); }); });
Value g_50048 = get(f3_50026, NM(1276), SITE(61340));
if (truthy(g_50048)) {
for (Walk t95241(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t95241.next();) { const Value t95242 = listOf(t95241.now()); Value a2_50049 = element(t95242, 0.0); Value b_50050 = element(t95242, 1.0); Value c2_50051 = element(t95242, 2.0); Value d_50052 = element(t95242, 3.0); Value u_50053 = element(t95242, 4.0); Value v_50054 = element(t95242, 5.0);
(void)({ const Value t95243[] = {p_50025, a2_50049, b_50050, c2_50051, d_50052, u_50053, v_50054, g_50048, Value(0.02)}; call(G.curve7_6612, undefined, t95243, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_50026, NM(283), SITE(61341)), TX(4952))) {
(void)({ const Value t95244 = p_50025; ({ const Value t95245[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4972), Value(0.012)}; invoke(t95244, NM(117), SITE(61342), t95245, uint32_t(3)); }); });
}
if (truthy(get(f3_50026, NM(440), SITE(61343)))) {
{
(void)({ const Value t95246 = p_50025; ({ const Value t95247[] = {TX(4973), get(f3_50026, NM(440), SITE(61344)), Value(1.0), Value(w_50033)}; invoke(t95246, NM(473), SITE(61345), t95247, uint32_t(4)); }); });
(void)({ const Value t95248 = p_50025; ({ const Value t95249[] = {TX(4974), get(f3_50026, NM(440), SITE(61346)), Value(1.0), Value(w_50033)}; invoke(t95248, NM(473), SITE(61347), t95249, uint32_t(4)); }); });
(void)({ const Value t95250[] = {p_50025, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4975), Value(0.014)}; call(G.curve7_6612, undefined, t95250, uint32_t(9)); });
}
}
if (equal(get(f3_50026, NM(283), SITE(61348)), TX(4968))) {
{
(void)({ const Value t95251 = p_50025; ({ const Value t95252[] = {TX(4976), get(f3_50026, NM(1232), SITE(61349)), Value(1.0), Value(w_50033)}; invoke(t95251, NM(473), SITE(61350), t95252, uint32_t(4)); }); });
(void)({ const Value t95253 = p_50025; ({ const Value t95254[] = {TX(4977), get(f3_50026, NM(65), SITE(61351)), Value(0.0)}; invoke(t95253, NM(473), SITE(61352), t95254, uint32_t(3)); }); });
}
}
if (equal(get(f3_50026, NM(283), SITE(61353)), TX(2596))) {
{
(void)({ const Value t95255 = p_50025; ({ const Value t95256[] = {TX(4978), get(f3_50026, NM(1232), SITE(61354)), Value(1.0), Value(w_50033)}; invoke(t95255, NM(473), SITE(61355), t95256, uint32_t(4)); }); });
(void)({ const Value t95257[] = {p_50025, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4979), Value(0.024)}; call(G.curve7_6612, undefined, t95257, uint32_t(9)); });
(void)({ const Value t95258 = p_50025; ({ const Value t95259[] = {TX(4980), get(f3_50026, NM(178), SITE(61356)), Value(0.0)}; invoke(t95258, NM(473), SITE(61357), t95259, uint32_t(3)); }); });
}
}
if (truthy(get(f3_50026, NM(211), SITE(61358)))) {
{
(void)({ const Value t95260 = p_50025; ({ const Value t95261[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4981), Value(0.008)}; invoke(t95260, NM(117), SITE(61359), t95261, uint32_t(3)); }); });
(void)({ const Value t95262 = p_50025; ({ const Value t95263[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4542), Value(1.0), Value(0.006)}; invoke(t95262, NM(171), SITE(61360), t95263, uint32_t(6)); }); });
}
}
if (truthy(get(f3_50026, NM(1116), SITE(61361)))) {
(void)({ const Value t95264 = p_50025; ({ const Value t95265[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4979), Value(1.0), Value(0.008)}; invoke(t95264, NM(171), SITE(61362), t95265, uint32_t(6)); }); });
}
if (truthy(get(f3_50026, NM(2517), SITE(61363)))) {
{
(void)({ const Value t95266 = p_50025; ({ const Value t95267[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6613, TX(4982), Value(0.016)}; invoke(t95266, NM(171), SITE(61364), t95267, uint32_t(6)); }); });
(void)({ const Value t95268 = p_50025; ({ const Value t95269[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4982), Value(0.014)}; invoke(t95268, NM(117), SITE(61365), t95269, uint32_t(3)); }); });
(void)({ const Value t95270 = p_50025; ({ const Value t95271[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4982), Value(0.014)}; invoke(t95270, NM(117), SITE(61366), t95271, uint32_t(3)); }); });
(void)({ const Value t95272 = p_50025; ({ const Value t95273[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4809), Value(0.014)}; invoke(t95272, NM(117), SITE(61367), t95273, uint32_t(3)); }); });
}
}
if (truthy(get(o_50027, NM(729), SITE(61368)))) {
{ double i_50055 = 0.0;
for (; (i_50055 < 4.0); (i_50055 = (i_50055 + 1.0))) {
{
double u_50056 = Jmod(({ double t95275 = (num(t_50028) * 0.5); (t95275 + (i_50055 * 0.27)); }), 1.0);
(void)({ const Value t95276 = p_50025; ({ const Value t95277[] = {Value((0.24 + (0.05 * i_50055))), Value((0.3 - (0.8 * u_50056))), Value(0.008), Value(0.018), TX(4983), Value(0.0)}; invoke(t95276, NM(472), SITE(61369), t95277, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_50027, NM(2518), SITE(61370)))) {
{
Value u_50057 = ({ const Value t95278[] = {Value(((num(t_50028) - 0.6) / 5.0))}; call(G.clamp9_2422, undefined, t95278, uint32_t(1)); });
(void)({ const Value t95279 = p_50025; ({ const Value t95280[] = {Value((0.27 - (0.01 * num(u_50057)))), Value((0.0 - (0.3 * num(u_50057)))), Value(0.011), Value(0.018), TX(4984), Value(0.0)}; invoke(t95279, NM(472), SITE(61371), t95280, uint32_t(6)); }); });
}
}
return undefined;
}
// roofed2 196162
Value f6861() { Globals& G = *now_; 
if (truthy(({ const Value t96225 = ({ const Value t96222 = get(G.flat11_7024, NM(2579), SITE(62316)); truthy(t96222) ? t96222 : Value(!truthy(({ const Value t96220 = get(G.body2_6784, NM(18), SITE(62317)); ({ const Value t96221[] = {TX(5117)}; invoke(t96220, NM(2097), SITE(62318), t96221, uint32_t(1)); }); }))); }); truthy(t96225) ? t96225 : Value(!truthy(({ const Value t96223 = get(G.body2_6784, NM(18), SITE(62319)); ({ const Value t96224[] = {TX(1952)}; invoke(t96223, NM(2097), SITE(62320), t96224, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50349 = (equal(get(G.S43_6810, NM(545), SITE(62323)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(62321)) : get(G.tour_7129, NM(1603), SITE(62322))); Value v_50350 = (truthy(r4_50349) ? ({ const Value t96226 = r4_50349; ({ const Value t96227[] = {Value(0.0), global(NM(9), SITE(62324))}; invoke(t96226, NM(1960), SITE(62325), t96227, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50350, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50351 = get(r4_50349, NM(1582), SITE(62326)); Value q2_50352 = ({ const Value t96235 = ({ Value t96229; t96229 = ({ const Value t96231 = ({ const Value t96230 = cab3_50351; if (t96230.none()) goto L96228; get(t96230, NM(2227), SITE(62327)); }); if (t96231.none()) goto L96228; get(t96231, NM(146), SITE(62328)); }); L96228: t96229; }); !truthy(t96235) ? t96235 : ({ Value t96233; t96233 = ({ const Value t96234 = get(cab3_50351, NM(1037), SITE(62329)); if (t96234.none()) goto L96232; element(t96234, 0.0); }); L96232: t96233; }); }); Value top3_50353 = (truthy(q2_50352) ? Value(Jmin(num(v_50350), (({ Value t96236 = element(q2_50352, 1.0); (num(t96236) - num(element(q2_50352, 2.0))); }) - 23.0))) : v_50350); double y_50354 = Jround(({ double t96239 = (num(global(NM(10), SITE(62330))) - num(top3_50353)); (t96239 - num(get(({ const Value t96238 = ({ const Value t96237[] = {(equal(get(G.S43_6810, NM(545), SITE(62331)), TX(52)) ? TX(5125) : TX(5126))}; call(G.__6783, undefined, t96237, uint32_t(1)); }); invoke(t96238, NM(11), SITE(62332), nullptr, uint32_t(0)); }), NM(13), SITE(62333)))); }));
if ((std::fabs((y_50354 - G.roofAt2_7011)) > 10.0)) {
{
(void)(G.roofAt2_7011 = y_50354);
(void)({ const Value t96240 = get(G.body2_6784, NM(22), SITE(62334)); ({ const Value t96241[] = {TX(5127), add(Value(y_50354), TX(8))}; invoke(t96240, NM(23), SITE(62335), t96241, uint32_t(2)); }); });
}
}
return undefined;
}
// function 744
Value w7038(const Call& c) { (void)c;     Value c2_50844 = c[0]; 
return listed({element(c2_50844, 0.0), c2_50844});
}
// function 996
Value w7093(const Call& c) { (void)c;     Value q2_51066 = c[0]; 
return Value(less(element(q2_51066, 1.0), Value(99.5), 0));
}
// function 1277
Value w7127(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51260 = num(c.fn->held_()[0]); const double lh_51259 = num(c.fn->held_()[1]); const Value w_51257 = c.fn->held_()[2]; const double R6_51261 = num(c.fn->held_()[3]); const double W9_51262 = num(c.fn->held_()[4]); const Value h4_51258 = c.fn->held_()[5];  Value b_51265 = c[0]; 
(void)({ const Value t99582 = get(self, NM(659), SITE(65795)); ({ const Value t99583[] = {Value(function(w7128, "", 2, {b_51265, Value(L5_51260), Value(lh_51259), w_51257, Value(R6_51261)}, 2))}; invoke(t99582, NM(21), SITE(65796), t99583, uint32_t(1)); }); });
(void)({ const Value t99584 = TX(5471); set(b_51265, NM(27), t99584, SITE(65797)); t99584; });
{ double s2_51268 = 1.0;
for (; (s2_51268 < 11.0); (s2_51268 = (s2_51268 + 1.0))) {
(void)({ const Value t99586 = b_51265; ({ const Value t99587[] = {Value((W9_51262 - ((W9_51262 * s2_51268) / 11.7))), Value(0.0), Value(1.0), h4_51258}; invoke(t99586, NM(46), SITE(65798), t99587, uint32_t(4)); }); });
} }
return undefined;
}
// clear2 1540
Value f7170(Value l2_51491, double H7_51474, Value clk2_51402, Value mix40_51403, Value a0_51458, Value a1_51459, double n3_51473, Value x_51454, Value r4_51456, Value q2_51464, Value y_51455, Value st6_51463, Value fit5_51468) { 
return ({ const Value t99954 = l2_51491; ({ const Value t99955[] = {Value(function(w7171, "", 2, {l2_51491, Value(H7_51474), clk2_51402, mix40_51403, a0_51458, a1_51459, Value(n3_51473), x_51454, r4_51456, q2_51464, y_51455, st6_51463, fit5_51468}, 2))}; invoke(t99954, NM(529), SITE(66083), t99955, uint32_t(1)); }); });
}
// back 1879
Value w7200(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51415 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51645 = c[0]; Value S44_51646 = c[1]; Value D11_51647 = c[2]; 
Value W9_51648 = TX(5679);
(void)({ const Value t100457 = p_51645; ({ const Value t100458[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(685), TX(5680), Value(1.4)}; invoke(t100457, NM(509), SITE(66376), t100458, uint32_t(5)); }); });
(void)({ const Value t100459 = p_51645; ({ const Value t100460[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4446), TX(5544), Value(1.0)}; invoke(t100459, NM(509), SITE(66377), t100460, uint32_t(5)); }); });
for (Walk t100461(listed({Value((-60.0)), Value(60.0)})); t100461.next();) { Value x_51649 = t100461.now();
(void)({ const Value t100462 = p_51645; ({ const Value t100463[] = {x_51649, Value((-14.0)), Value(58.6), TX(5614), TX(5681)}; invoke(t100462, NM(930), SITE(66378), t100463, uint32_t(5)); }); });
}
for (Walk t100464(get(self, NM(481), SITE(66379))); t100464.next();) { Value x_51650 = t100464.now();
(void)({ const Value t100465 = p_51645; ({ const Value t100466[] = {x_51650, Value(26.0), Value(23.0), TX(5614), TX(5681)}; invoke(t100465, NM(930), SITE(66380), t100466, uint32_t(5)); }); });
}
(void)({ const Value t100467 = p_51645; ({ const Value t100468[] = {S44_51646, Value(56.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51648, W9_51648, W9_51648})})}; invoke(t100467, NM(2748), SITE(66381), t100468, uint32_t(3)); }); });
(void)({ const Value t100469 = p_51645; ({ const Value t100470[] = {S44_51646, get(S44_51646, NM(24), SITE(66382)), get(S44_51646, NM(130), SITE(66383)), Value(53.5), Value(6.0), TX(5682)}; invoke(t100469, NM(1121), SITE(66384), t100470, uint32_t(6)); }); });
(void)({ const Value t100471 = p_51645; ({ const Value t100472[] = {S44_51646, Value(39.0), Value(12.0), W9_51648, made(SHAPE(1313), {DIN3_51415})}; invoke(t100471, NM(2749), SITE(66385), t100472, uint32_t(5)); }); });
(void)({ const Value t100473 = p_51645; ({ const Value t100474[] = {add(TX(5584), get(S44_51646, NM(2750), SITE(66386))), Value(60.0), Value((-33.0)), Value(7.4), TX(5683)}; invoke(t100473, NM(440), SITE(66387), t100474, uint32_t(5)); }); });
(void)({ Value t100475 = f7161(D11_51647, TOP17_51424, bodyOf3_51414); f7172(p_51645, (-60.0), (-14.0), 61.0, t100475, made(SHAPE(1309), {Value(20.0), W9_51648, Value((-128.0)), Value(128.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100476 = p_51645; ({ const Value t100477[] = {get(U2_51413, NM(126), SITE(66388)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5683)}; invoke(t100476, NM(440), SITE(66389), t100477, uint32_t(5)); }); });
{ double i_51651 = 0.0;
for (; (i_51651 <= 10.0); (i_51651 = (i_51651 + 1.0))) {
{
Value a2_51652 = ({ const Value t100479[] = {Value((218.0 - (i_51651 * 7.6)))}; call(clk2_51402, undefined, t100479, uint32_t(1)); }); double c2_51653 = std::cos(num(a2_51652)); double s2_51654 = std::sin(num(a2_51652)); double l_51655 = (truthy(Jmod(i_51651, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100480 = p_51645; ({ const Value t100481[] = {W9_51648, Value((truthy(Jmod(i_51651, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51653 * 56.0))), Value(((-14.0) + (s2_51654 * 56.0))), Value((60.0 + (c2_51653 * (56.0 - l_51655)))), Value(((-14.0) + (s2_51654 * (56.0 - l_51655))))}; invoke(t100480, NM(49), SITE(66390), t100481, uint32_t(6)); }); });
}
} }
(void)({ const Value t100482 = p_51645; ({ const Value t100483[] = {TX(5487), Value(60.0), Value(25.0), Value(6.6), TX(5683), made(SHAPE(186), {Value(5.4)})}; invoke(t100482, NM(440), SITE(66391), t100483, uint32_t(6)); }); });
for (Walk t100484(({ const Value t100486 = get(self, NM(481), SITE(66392)); invoke(t100486, NM(71), SITE(66393), nullptr, uint32_t(0)); })); t100484.next();) { const Value t100485 = listOf(t100484.now()); Value i_51656 = element(t100485, 0.0); Value x_51657 = element(t100485, 1.0);
{
{ double k_51658 = 0.0;
for (; (k_51658 <= 4.0); (k_51658 = (k_51658 + 1.0))) {
{
Value w_51659 = ({ const Value t100488[] = {Value(((-56.0) + (k_51658 * 28.0)))}; call(clk2_51402, undefined, t100488, uint32_t(1)); }); double c2_51660 = std::cos(num(w_51659)); double s2_51661 = std::sin(num(w_51659)); bool hot3_51662 = (truthy(i_51656) ? (k_51658 == 4.0) : (k_51658 == 0.0));
(void)({ const Value t100489 = p_51645; ({ const Value t100490[] = {(hot3_51662 ? TX(5682) : (truthy(({ const Value t100491 = i_51656; !truthy(t100491) ? t100491 : Value((k_51658 == 0.0)); })) ? TX(5684) : W9_51648)), Value((truthy(Jmod(k_51658, 4.0)) ? 1.2 : 3.0)), add(x_51657, Value((c2_51660 * 20.0))), Value((26.0 + (s2_51661 * 20.0))), add(x_51657, Value((c2_51660 * 14.5))), Value((26.0 + (s2_51661 * 14.5)))}; invoke(t100489, NM(49), SITE(66394), t100490, uint32_t(6)); }); });
}
} }
(void)({ const Value t100492 = p_51645; ({ const Value t100493[] = {(truthy(i_51656) ? TX(5494) : TX(5491)), x_51657, Value(41.0), Value(7.0), TX(5683), made(SHAPE(186), {Value(5.4)})}; invoke(t100492, NM(440), SITE(66395), t100493, uint32_t(6)); }); });
}
}
(void)({ const Value t100494 = p_51645; ({ const Value t100495[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5685), TX(5686)}; invoke(t100494, NM(488), SITE(66396), t100495, uint32_t(7)); }); });
{ double i_51663 = 0.0;
for (; (i_51663 < 6.0); (i_51663 = (i_51663 + 1.0))) {
(void)({ const Value t100497 = p_51645; ({ const Value t100498[] = {Value((44.0 + (i_51663 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5687), TX(5688), Value(0.8)}; invoke(t100497, NM(488), SITE(66397), t100498, uint32_t(8)); }); });
} }
(void)({ const Value t100499 = p_51645; ({ const Value t100500[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5689), TX(5690)}; invoke(t100499, NM(154), SITE(66398), t100500, uint32_t(7)); }); });
return undefined;
}
// live 2480
Value w7241(const Call& c) { (void)c;   const Value num22_51411 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value DIN3_51415 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value water5_51407 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value clk2_51402 = c.fn->held_()[6];  Value p_51965 = c[0]; Value S44_51966 = c[1]; Value D11_51967 = c[2]; Value v_51968 = c[3]; 
Value t_51969 = get(v_51968, NM(174), SITE(66877)); bool hot3_51970 = ({ Value t101317 = get(v_51968, NM(0), SITE(66878)); less(t101317, get(S44_51966, NM(24), SITE(66879)), 1); }); Value W9_51971 = TX(5860);
if (truthy(({ const Value t101318 = get(v_51968, NM(220), SITE(66880)); !truthy(t101318) ? t101318 : Value(less(get(v_51968, NM(0), SITE(66881)), Value(30.0), 1)); }))) {
(void)({ const Value t101319 = p_51965; ({ const Value t101320[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51970 ? TX(5861) : TX(4793)), ({ const Value t101321 = p_51965; ({ const Value t101322[] = {S44_51966, Value(0.0)}; invoke(t101321, NM(1510), SITE(66882), t101322, uint32_t(2)); }); }), ({ const Value t101323 = p_51965; ({ const Value t101324[] = {S44_51966, Value(({ Value t101325 = get(v_51968, NM(0), SITE(66883)); Jmin(num(t101325), num(get(S44_51966, NM(130), SITE(66884)))); }))}; invoke(t101323, NM(1510), SITE(66885), t101324, uint32_t(2)); }); })}; invoke(t101319, NM(48), SITE(66886), t101320, uint32_t(7)); }); });
}
{
Value w_51972 = ({ const Value t101326 = p_51965; ({ const Value t101327[] = {S44_51966, Value(({ Value t101328 = get(v_51968, NM(0), SITE(66887)); Jmin(num(t101328), num(get(S44_51966, NM(130), SITE(66888)))); }))}; invoke(t101326, NM(1510), SITE(66889), t101327, uint32_t(2)); }); }); double c2_51973 = std::cos(num(w_51972)); double s2_51974 = std::sin(num(w_51972));
if (truthy(get(v_51968, NM(220), SITE(66890)))) {
(void)({ const Value t101329 = p_51965; ({ const Value t101330[] = {TX(5861), Value(3.2), Value((38.0 + (c2_51973 * 58.0))), Value((s2_51974 * 58.0)), Value((38.0 + (c2_51973 * 89.0))), Value((s2_51974 * 89.0))}; invoke(t101329, NM(49), SITE(66891), t101330, uint32_t(6)); }); });
}
}
if (truthy(get(v_51968, NM(220), SITE(66892)))) {
{
(void)({ const Value t101331[] = {p_51965, get(v_51968, NM(1119), SITE(66893)), Value(38.0), Value((-8.0)), Value(34.0), W9_51971, Value(82.0)}; call(num22_51411, undefined, t101331, uint32_t(7)); });
(void)({ const Value t101332 = p_51965; ({ const Value t101333[] = {get(U2_51413, NM(126), SITE(66894)), Value(38.0), Value(18.0), Value(8.6), TX(5857), made(SHAPE(186), {Value(5.0)})}; invoke(t101332, NM(440), SITE(66895), t101333, uint32_t(6)); }); });
(void)({ const Value t101334 = p_51965; ({ const Value t101335[] = {get(v_51968, NM(38), SITE(66896)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t101336 = v_51968; ({ const Value t101337[] = {TX(5547), TX(4207)}; invoke(t101336, NM(190), SITE(66897), t101337, uint32_t(2)); }); }), ({ Obj* t101338 = object(2); copyInto(t101338, DIN3_51415); t101338->put(NM(1961), Value(24.0)); Value{t101338}; })}; invoke(t101334, NM(2747), SITE(66898), t101335, uint32_t(6)); }); });
(void)({ const Value t101341 = listed({listed({Value(4.0), ({ const Value t101339[] = {t_51969, D11_51967}; call(fuel2_51408, undefined, t101339, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t101340[] = {t_51969}; call(water5_51407, undefined, t101340, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t101342[] = {Value(function(w7242, "", 1, {p_51965, clamp67_51404, W9_51971}, 2))}; invoke(t101341, NM(21), SITE(66899), t101342, uint32_t(1)); }); });
}
}
{
Value w_51979 = ({ const Value t101343[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t101344[] = {({ const Value t101345 = get(t_51969, NM(2070), SITE(66900)); !t101345.none() ? t101345 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp67_51404, undefined, t101344, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51402, undefined, t101343, uint32_t(1)); });
(void)({ const Value t101346 = p_51965; ({ const Value t101347[] = {Value((-100.0)), Value((-8.0)), w_51979, TX(5537), Value(27.0), Value(3.0), TX(5862), Value(6.0)}; invoke(t101346, NM(1520), SITE(66901), t101347, uint32_t(8)); }); });
(void)({ const Value t101348 = p_51965; ({ const Value t101349[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t101348, NM(349), SITE(66902), t101349, uint32_t(4)); }); });
(void)({ const Value t101350 = p_51965; ({ const Value t101351[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5656)}; invoke(t101350, NM(48), SITE(66903), t101351, uint32_t(5)); }); });
}
return undefined;
}
// back 2884
Value w7275(const Call& c) { (void)c; Value self = c.self;  const Value U2_51413 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value SANS3_51416 = c.fn->held_()[2];  Value p_52227 = c[0]; Value S44_52228 = c[1]; Value D11_52229 = c[2]; 
Value Y_52230 = TX(5959); Value A3_52231 = TX(5960); Value W9_52232 = TX(2684);
(void)({ const Value t101925 = p_52227; ({ const Value t101926[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101927 = p_52227; ({ const Value t101928[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5694), TX(5961), TX(5962)}; invoke(t101927, NM(335), SITE(67233), t101928, uint32_t(7)); }); }), TX(5595), Value(1.2)}; invoke(t101925, NM(488), SITE(67234), t101926, uint32_t(8)); }); });
for (Walk t101929(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101929.next();) { const Value t101930 = listOf(t101929.now()); Value a2_52239 = element(t101930, 0.0); Value b_52240 = element(t101930, 1.0);
(void)({ const Value t101931 = p_52227; ({ const Value t101932[] = {a2_52239, b_52240, Value(3.8), add(a2_52239, b_52240)}; invoke(t101931, NM(2759), SITE(67235), t101932, uint32_t(4)); }); });
}
(void)({ const Value t101933 = p_52227; ({ const Value t101934[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101935 = p_52227; ({ const Value t101936[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5963), TX(5645)}; invoke(t101935, NM(335), SITE(67236), t101936, uint32_t(6)); }); })}; invoke(t101933, NM(349), SITE(67237), t101934, uint32_t(4)); }); });
(void)({ const Value t101937 = p_52227; ({ const Value t101938[] = {Value(76.0), Value(2.0), Value(91.0), TX(5604)}; invoke(t101937, NM(349), SITE(67238), t101938, uint32_t(4)); }); });
(void)({ const Value t101939 = p_52227; ({ const Value t101940[] = {Value(76.0), Value(2.0), Value(88.0), TX(5519), TX(5890)}; invoke(t101939, NM(930), SITE(67239), t101940, uint32_t(5)); }); });
(void)({ const Value t101941 = p_52227; ({ const Value t101942[] = {S44_52228, get(S44_52228, NM(24), SITE(67240)), get(S44_52228, NM(130), SITE(67241)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101941, NM(1121), SITE(67242), t101942, uint32_t(6)); }); });
(void)({ const Value t101943 = p_52227; ({ const Value t101944[] = {S44_52228, Value(84.0), made(SHAPE(1326), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_52230, Y_52230, TX(5965)}), Value(5.0), TX(5795)})}; invoke(t101943, NM(2748), SITE(67243), t101944, uint32_t(3)); }); });
(void)({ const Value t101945 = p_52227; ({ const Value t101946[] = {S44_52228, Value(60.0), Value(17.0), Y_52230, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.14), Value(1.0)}), TX(5892)})}; invoke(t101945, NM(2749), SITE(67244), t101946, uint32_t(5)); }); });
(void)({ const Value t101947 = p_52227; ({ const Value t101948[] = {add(TX(5584), get(S44_52228, NM(2750), SITE(67245))), Value(76.0), Value((-26.0)), Value(7.0), TX(5966), made(SHAPE(1301), {Value(54.0)})}; invoke(t101947, NM(440), SITE(67246), t101948, uint32_t(6)); }); });
(void)({ const Value t101949 = p_52227; ({ const Value t101950[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5967), TX(5968), Value(1.0)}; invoke(t101949, NM(154), SITE(67247), t101950, uint32_t(8)); }); });
if (!truthy(get(p_52227, NM(2349), SITE(67248)))) {
(void)({ const Value t101951 = p_52227; ({ const Value t101952[] = {get(U2_51413, NM(126), SITE(67249)), Value(100.0), Value(62.0), Value(6.4), TX(5969), made(SHAPE(186), {Value(5.0)})}; invoke(t101951, NM(440), SITE(67250), t101952, uint32_t(6)); }); });
}
(void)({ const Value t101953 = p_52227; ({ const Value t101954[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101955 = p_52227; ({ const Value t101956[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5963), TX(5645)}; invoke(t101955, NM(335), SITE(67251), t101956, uint32_t(6)); }); })}; invoke(t101953, NM(349), SITE(67252), t101954, uint32_t(4)); }); });
(void)({ const Value t101957 = p_52227; ({ const Value t101958[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5604)}; invoke(t101957, NM(349), SITE(67253), t101958, uint32_t(4)); }); });
(void)({ const Value t101959 = p_52227; ({ const Value t101960[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5519), TX(5890)}; invoke(t101959, NM(930), SITE(67254), t101960, uint32_t(5)); }); });
{ double k_52241 = 0.0;
for (; (k_52241 <= 20.0); (k_52241 = (k_52241 + 1.0))) {
{
Value w_52242 = ({ const Value t101962[] = {Value(((-60.0) + (12.0 * k_52241)))}; call(clk2_51402, undefined, t101962, uint32_t(1)); }); double c2_52243 = std::cos(num(w_52242)); double s2_52244 = std::sin(num(w_52242)); bool b_52245 = (Jmod(k_52241, 5.0) == 0.0);
(void)({ const Value t101963 = p_52227; ({ const Value t101964[] = {((k_52241 > 13.0) ? TX(5964) : A3_52231), Value((b_52245 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52243 * 49.0))), Value(((-30.0) + (s2_52244 * 49.0))), Value(((-120.0) + (c2_52243 * (b_52245 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52244 * (b_52245 ? 40.0 : 44.0))))}; invoke(t101963, NM(49), SITE(67255), t101964, uint32_t(6)); }); });
if (b_52245) {
(void)({ const Value t101965 = p_52227; ({ const Value t101966[] = {({ Value t101967 = listed({TX(10), TX(5970), TX(4905), TX(5971), TX(5972)}); element(t101967, (k_52241 / 5.0)); }), Value(((-120.0) + (c2_52243 * 29.0))), Value(((-30.0) + (s2_52244 * 29.0))), Value(11.0), A3_52231, ({ Obj* t101968 = object(2); copyInto(t101968, SANS3_51416); t101968->put(NM(1961), Value(20.0)); Value{t101968}; })}; invoke(t101965, NM(2747), SITE(67256), t101966, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101969 = p_52227; ({ const Value t101970[] = {TX(3365), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5973)}; invoke(t101969, NM(440), SITE(67257), t101970, uint32_t(5)); }); });
for (Walk t101971(listed({listed({Value((-150.0)), Value(5.0), TX(5495)}), listed({Value((-92.0)), Value(5.0), TX(5974)})})); t101971.next();) { const Value t101972 = listOf(t101971.now()); Value x_52246 = element(t101972, 0.0); Value n3_52247 = element(t101972, 1.0); Value l_52248 = element(t101972, 2.0);
{
(void)({ const Value t101973 = p_52227; ({ const Value t101974[] = {x_52246, Value(62.0), Value(27.0), ({ const Value t101975 = p_52227; ({ const Value t101976[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5963), TX(5645)}; invoke(t101975, NM(335), SITE(67258), t101976, uint32_t(6)); }); })}; invoke(t101973, NM(349), SITE(67259), t101974, uint32_t(4)); }); });
(void)({ const Value t101977 = p_52227; ({ const Value t101978[] = {x_52246, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1330), {n3_52247, l_52248, W9_52232, TX(5544), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101977, NM(589), SITE(67260), t101978, uint32_t(6)); }); });
}
}
(void)({ const Value t101979 = p_52227; ({ const Value t101980[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101979, NM(488), SITE(67261), t101980, uint32_t(8)); }); });
(void)f7276(TX(5975), Value((-44.0)), Value((-42.0)), 38.0, p_52227);
for (Walk t101981(get(self, NM(207), SITE(67262))); t101981.next();) { const Value t101982 = listOf(t101981.now()); Value x_52249 = element(t101982, 0.0); Value y_52250 = element(t101982, 1.0); Value s2_52251 = element(t101982, 3.0);
(void)f7276(s2_52251, x_52249, add(y_52250, Value(15.4)), 38.0, p_52227);
}
(void)({ const Value t101983 = p_52227; ({ const Value t101984[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101983, NM(488), SITE(67263), t101984, uint32_t(8)); }); });
return undefined;
}
// live 2985
Value w7282(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1];  Value p_52283 = c[0]; Value S44_52284 = c[1]; Value D11_52285 = c[2]; Value v_52286 = c[3]; 
Value t_52287 = get(v_52286, NM(174), SITE(67333)); Value I2_52288 = TX(6002); Value off3_52289 = TX(6003); Value on14_52290 = listed({({ const Value t102099 = get(v_52286, NM(220), SITE(67334)); !truthy(t102099) ? t102099 : Value((less(({ const Value t102097 = get(t_52287, NM(2710), SITE(67335)); !t102097.none() ? t102097 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t102098 = get(t_52287, NM(2711), SITE(67336)); truthy(t102098) ? t102098 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52287, NM(2712), SITE(67337))))});
(void)({ const Value t102100 = listed({listed({Value(43.0), Value((-86.0)), TX(6004)}), listed({Value(149.0), Value((-86.0)), TX(5500)})}); ({ const Value t102101[] = {Value(function(w7283, "", 2, {p_52283, v_52286, on14_52290}, 2))}; invoke(t102100, NM(21), SITE(67338), t102101, uint32_t(1)); }); });
(void)({ const Value t102102 = p_52283; ({ const Value t102103[] = {get(v_52286, NM(1119), SITE(67339)), Value(74.0), Value(56.0), Value(22.0), I2_52288, off3_52289, made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t102102, NM(2754), SITE(67340), t102103, uint32_t(7)); }); });
(void)({ const Value t102104 = p_52283; ({ const Value t102105[] = {get(v_52286, NM(38), SITE(67341)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t102106 = v_52286; ({ const Value t102107[] = {I2_52288, TX(6005)}; invoke(t102106, NM(190), SITE(67342), t102107, uint32_t(2)); }); }), off3_52289, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102104, NM(2754), SITE(67343), t102105, uint32_t(7)); }); });
(void)({ const Value t102108 = p_52283; ({ const Value t102109[] = {Value(98.0), Value((-22.0)), ({ const Value t102110[] = {Value(((-120.0) + (240.0 * num(({ const Value t102111[] = {Value((num((truthy(get(v_52286, NM(220), SITE(67345))) ? ({ const Value t102112 = get(t_52287, NM(2070), SITE(67344)); truthy(t102112) ? t102112 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp67_51404, undefined, t102111, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102110, uint32_t(1)); }), TX(5537), Value(43.0), Value(4.0), TX(6006), Value(10.0)}; invoke(t102108, NM(1520), SITE(67346), t102109, uint32_t(8)); }); });
(void)({ const Value t102113 = p_52283; ({ const Value t102114[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t102115 = p_52283; ({ const Value t102116[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6007), TX(4832)}; invoke(t102115, NM(335), SITE(67347), t102116, uint32_t(6)); }); })}; invoke(t102113, NM(349), SITE(67348), t102114, uint32_t(4)); }); });
(void)({ const Value t102117 = p_52283; ({ const Value t102118[] = {Value((-66.0)), Value((-2.0)), ({ const Value t102119 = p_52283; ({ const Value t102120[] = {S44_52284, get(v_52286, NM(0), SITE(67349))}; invoke(t102119, NM(1510), SITE(67350), t102120, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(5.4), TX(6006), Value(17.0)}; invoke(t102117, NM(1520), SITE(67351), t102118, uint32_t(8)); }); });
(void)({ const Value t102121 = p_52283; ({ const Value t102122[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t102123 = p_52283; ({ const Value t102124[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6008), TX(4832)}; invoke(t102123, NM(335), SITE(67352), t102124, uint32_t(6)); }); })}; invoke(t102121, NM(349), SITE(67353), t102122, uint32_t(4)); }); });
(void)({ const Value t102125 = p_52283; ({ const Value t102126[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5934)}; invoke(t102125, NM(48), SITE(67354), t102126, uint32_t(5)); }); });
return undefined;
}
// max 3310
Value w7313(const Call& c) { (void)c;     Value r4_52499 = c[0]; 
return Value((std::ceil(((num(r4_52499) * 1.1) / 1000.0)) * 1000.0));
}
// function 3503
Value w7334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value p_52630 = c.fn->held_()[2]; const Value N8_52635 = c.fn->held_()[3];  Value f3_52638 = c[0]; Value i_52639 = c[1]; 
const Value t102920 = listOf(element(get(self, NM(1262), SITE(67805)), i_52639)); Value X_52640 = element(t102920, 0.0); Value y_52641 = element(t102920, 1.0); Value d_52642 = element(t102920, 2.0); Value w_52643 = ({ const Value t102921[] = {Value((num(d_52642) * (134.0 - (88.0 * num(({ const Value t102922[] = {f3_52638, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102922, uint32_t(3)); }))))))}; call(clk2_51402, undefined, t102921, uint32_t(1)); }); double c2_52644 = std::cos(num(w_52643)); double s2_52645 = std::sin(num(w_52643));
(void)({ const Value t102923 = p_52630; ({ const Value t102924[] = {N8_52635, Value(1.9), add(X_52640, Value((c2_52644 * 17.0))), add(y_52641, Value((s2_52645 * 17.0))), add(X_52640, Value((c2_52644 * 31.5))), add(y_52641, Value((s2_52645 * 31.5)))}; invoke(t102923, NM(49), SITE(67806), t102924, uint32_t(6)); }); });
return undefined;
}
// function 4692
Value w7394(const Call& c) { (void)c;   const Value g_53033 = c.fn->held_()[0]; const Value s2_53032 = c.fn->held_()[1];  Value c2_53034 = c[0]; Value i_53035 = c[1]; 
return ({ const Value t103668 = g_53033; ({ const Value t103669[] = {Value((num(i_53035) / (num(lengthOf(s2_53032, SITE(68285))) - 1.0))), c2_53034}; invoke(t103668, NM(45), SITE(68286), t103669, uint32_t(2)); }); });
}
// bend 5805
Value w7508(const Call& c) { (void)c;     Value r4_53609 = c[0]; 
return (less(r4_53609, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// pos 6827
Value w7616(const Call& c) { (void)c; Value self = c.self;    Value S44_54097 = c[0]; Value r4_54098 = c[1]; Value now5_54099 = c[2]; 
const Value t106857 = listOf(({ const Value t106855 = self; ({ const Value t106856[] = {S44_54097, r4_54098, now5_54099}; invoke(t106855, NM(892), SITE(70360), t106856, uint32_t(3)); }); })); Value a2_54100 = element(t106857, 0.0); Value x_54101 = element(t106857, 1.0);
return ((std::fabs(num(a2_54100)) > 0.95) ? null : listed({x_54101, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// health 7321
Value w7656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54359 = c[0]; Value px3_54360 = c[1]; Value top3_54361 = c[2]; Value name_54362 = c[3]; Value v_54363 = c[4]; Value right3_54364 = c[5]; 
Value c2_54365 = (less(v_54363, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(71088)) : (less(v_54363, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(71089)) : get(G.C_30, NM(24), SITE(71090)))); double w_54366 = 44.0; Value l_54367 = (truthy(right3_54364) ? Value((num(px3_54360) - w_54366)) : px3_54360);
(void)({ const Value t107541 = ({ const Value t107540[] = {Value(10.5)}; call(G.F_31, undefined, t107540, uint32_t(1)); }); set(x_54359, NM(26), t107541, SITE(71091)); t107541; });
(void)({ const Value t107542 = get(G.C_30, NM(215), SITE(71092)); set(x_54359, NM(27), t107542, SITE(71093)); t107542; });
(void)({ const Value t107543 = TX(13); set(x_54359, NM(31), t107543, SITE(71094)); t107543; });
(void)({ const Value t107544 = TX(2630); set(x_54359, NM(1897), t107544, SITE(71095)); t107544; });
(void)({ const Value t107545 = x_54359; invoke(t107545, NM(35), SITE(71096), nullptr, uint32_t(0)); });
(void)({ const Value t107546 = TX(5441); set(x_54359, NM(37), t107546, SITE(71097)); t107546; });
(void)({ const double t107547 = (4.0 * num(get(get(self, NM(103), SITE(71098)), NM(473), SITE(71099)))); set(x_54359, NM(25), Value(t107547), SITE(71100)); t107547; });
(void)({ const Value t107548 = TX(6695); set(x_54359, NM(289), t107548, SITE(71101)); t107548; });
(void)({ const double t107549 = 2.4; set(x_54359, NM(290), Value(t107549), SITE(71102)); t107549; });
(void)({ const Value t107550 = TX(225); set(x_54359, NM(303), t107550, SITE(71103)); t107550; });
(void)({ const Value t107551 = x_54359; ({ const Value t107552[] = {name_54362, l_54367, add(top3_54361, Value(9.5))}; invoke(t107551, NM(1896), SITE(71104), t107552, uint32_t(3)); }); });
(void)({ const Value t107553 = get(G.C_30, NM(211), SITE(71105)); set(x_54359, NM(27), t107553, SITE(71106)); t107553; });
(void)({ const Value t107554 = x_54359; ({ const Value t107555[] = {name_54362, l_54367, add(top3_54361, Value(9.5))}; invoke(t107554, NM(33), SITE(71107), t107555, uint32_t(3)); }); });
(void)({ Value t107557 = add(l_54367, Value(w_54366)); Value t107558 = add(top3_54361, Value(9.5)); f4(x_54359, Value(std::ceil(num(v_54363))), t107557, t107558, ({ const Value t107556[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107556, uint32_t(2)); }), c2_54365, undefined); });
(void)({ const Value t107559 = get(G.C_30, NM(1629), SITE(71108)); set(x_54359, NM(27), t107559, SITE(71109)); t107559; });
(void)({ const Value t107560 = x_54359; ({ const Value t107561[] = {l_54367, add(top3_54361, Value(12.5)), Value(w_54366), Value(2.5)}; invoke(t107560, NM(46), SITE(71110), t107561, uint32_t(4)); }); });
(void)({ const Value t107562 = c2_54365; set(x_54359, NM(27), t107562, SITE(71111)); t107562; });
(void)({ const Value t107563 = x_54359; ({ const Value t107564[] = {l_54367, add(top3_54361, Value(12.5)), Value((w_54366 * num(({ const Value t107565[] = {Value((num(v_54363) / 100.0))}; call(G.clamp2_136, undefined, t107565, uint32_t(1)); })))), Value(2.5)}; invoke(t107563, NM(46), SITE(71112), t107564, uint32_t(4)); }); });
(void)({ const Value t107566 = x_54359; invoke(t107566, NM(40), SITE(71113), nullptr, uint32_t(0)); });
return undefined;
}
// on 7651
Value w7706(const Call& c) { Globals& G = *now_; (void)c;     Value p_54569 = c[0]; Value v_54570 = c[1]; Value t_54571 = c[2]; 
Value f3_54572 = ({ const Value t107900[] = {Value(((({ Value t107901 = get(v_54570, NM(0), SITE(71424)); (num(t107901) / num(get(v_54570, NM(2086), SITE(71425)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107900, uint32_t(1)); }); Value I2_54573 = TX(6314);
{ double i_54574 = 0.0;
for (; (i_54574 < 10.0); (i_54574 = (i_54574 + 1.0))) {
{
bool on14_54575 = ({ double t107903 = (num(f3_54572) * 10.0); (t107903 > i_54574); }); Value c2_54576 = ((i_54574 < 4.0) ? TX(6727) : ((i_54574 < 8.0) ? TX(6728) : TX(6729)));
if (on14_54575) {
{
(void)({ const double t107904 = 0.25; set(get(p_54569, NM(7), SITE(71426)), NM(30), Value(t107904), SITE(71427)); t107904; });
(void)({ const Value t107905 = p_54569; ({ const Value t107906[] = {Value(((-5.4) + (i_54574 * 1.2))), Value((-5.0)), Value(0.8), c2_54576}; invoke(t107905, NM(349), SITE(71428), t107906, uint32_t(4)); }); });
(void)({ const double t107907 = 1.0; set(get(p_54569, NM(7), SITE(71429)), NM(30), Value(t107907), SITE(71430)); t107907; });
}
}
(void)({ const Value t107908 = p_54569; ({ const Value t107909[] = {Value(((-5.4) + (i_54574 * 1.2))), Value((-5.0)), Value(0.42), (on14_54575 ? c2_54576 : TX(661))}; invoke(t107908, NM(349), SITE(71431), t107909, uint32_t(4)); }); });
}
} }
(void)({ const Value t107910 = p_54569; ({ const Value t107911[] = {get(v_54570, NM(38), SITE(71432)), Value(0.0), Value(0.2), Value(4.6), I2_54573, made(SHAPE(1271), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107910, NM(2681), SITE(71433), t107911, uint32_t(6)); }); });
(void)({ const Value t107912 = p_54569; ({ const Value t107913[] = {Value((Jround((num(get(v_54570, NM(0), SITE(71434))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54573, G.TALL2_202}; invoke(t107912, NM(2681), SITE(71435), t107913, uint32_t(6)); }); });
(void)({ const Value t107914 = p_54569; ({ const Value t107915[] = {get(v_54570, NM(1119), SITE(71436)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54573, G.TALL2_202}; invoke(t107914, NM(2681), SITE(71437), t107915, uint32_t(6)); }); });
(void)({ const Value t107916 = p_54569; ({ const Value t107917[] = {Value(Jround(num(get(v_54570, NM(777), SITE(71438))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54573, G.TALL2_202}; invoke(t107916, NM(2681), SITE(71439), t107917, uint32_t(6)); }); });
(void)({ const Value t107918 = p_54569; ({ const Value t107919[] = {Value(Jround(num(get(v_54570, NM(2544), SITE(71440))))), Value(4.0), Value(2.0), Value(1.1), I2_54573, G.TALL2_202}; invoke(t107918, NM(2681), SITE(71441), t107919, uint32_t(6)); }); });
(void)({ const Value t107920[] = {p_54569, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107921 = get(v_54570, NM(0), SITE(71442)); (num(t107921) / num(get(v_54570, NM(130), SITE(71443)))); })), I2_54573, TX(6730)}; call(G.bar_214, undefined, t107920, uint32_t(8)); });
return undefined;
}
// ink2 8149
Value f7766(Value day17_54797, Value night11_54798, Value a2_54799, Value tone3_54782, Value glow4_54783) { Globals& G = *now_; 
return ({ const Value t108437[] = {f7764(day17_54797, night11_54798, tone3_54782, glow4_54783), a2_54799}; call(G.css_193, undefined, t108437, uint32_t(2)); });
}
Value w7766(const Call& c) { (void)c; const Value tone3_54782 = c.fn->held_()[0]; const Value glow4_54783 = c.fn->held_()[1]; return Value(f7766(c[0], c[1], c[2], tone3_54782, glow4_54783)); }
// scale 8371
Value w7788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54944 = c[0]; Value c2_54945 = c[1]; Value ink2_54946 = c[2]; 
const Value t108713 = c2_54945; needObject(t108713); Value r4_54947 = get(t108713, NM(61), SITE(72179)); Value n3_54948 = get(t108713, NM(815), SITE(72180)); const Value t108714 = listOf(get(c2_54945, NM(103), SITE(72181))); Value lo_54949 = element(t108714, 0.0); Value hi_54950 = element(t108714, 1.0); Value kc_54951 = get(p_54944, NM(2789), SITE(72182)); Value X_54952 = ({ Value t108715 = get(c2_54945, NM(7), SITE(72183)); add(t108715, element(get(c2_54945, NM(442), SITE(72184)), 0.0)); }); Value Y_54953 = ({ Value t108716 = get(c2_54945, NM(485), SITE(72185)); add(t108716, element(get(c2_54945, NM(442), SITE(72186)), 1.0)); }); double ro_54954 = (num(r4_54947) * ((less(get(c2_54945, NM(2804), SITE(72190)), Value(0.9), 1) && !truthy(get(c2_54945, NM(488), SITE(72191)))) ? 0.92 : (truthy(({ const Value t108717 = element(get(c2_54945, NM(442), SITE(72188)), 0.0); truthy(t108717) ? t108717 : element(get(c2_54945, NM(442), SITE(72189)), 1.0); })) ? (truthy(get(c2_54945, NM(488), SITE(72187))) ? 1.0 : 0.8) : 0.9))); Value I2_54955 = get(c2_54945, NM(1302), SITE(72192));
(void)({ const Value t108718 = lo_54949; set(c2_54945, NM(319), t108718, SITE(72193)); t108718; });
(void)({ const Value t108719 = hi_54950; set(c2_54945, NM(320), t108719, SITE(72194)); t108719; });
if (truthy(get(c2_54945, NM(775), SITE(72195)))) {
{
}
}
if (truthy(get(c2_54945, NM(585), SITE(72196)))) {
{
Value a2_54959 = ({ const Value t108720 = self; ({ const Value t108721[] = {c2_54945, element(get(c2_54945, NM(585), SITE(72197)), 0.0)}; invoke(t108720, NM(2664), SITE(72198), t108721, uint32_t(2)); }); }); Value b_54960 = ({ const Value t108722 = self; ({ const Value t108723[] = {c2_54945, element(get(c2_54945, NM(585), SITE(72199)), 1.0)}; invoke(t108722, NM(2664), SITE(72200), t108723, uint32_t(2)); }); });
(void)({ const Value t108724 = p_54944; ({ const Value t108725[] = {X_54952, Y_54953, Value((ro_54954 - (num(r4_54947) * 0.06))), Value(({ double t108726 = (num(r4_54947) * 0.1); Jmax(t108726, (1.0 / num(kc_54951))); })), ({ const Value t108727[] = {TX(6789), TX(6790)}; call(ink2_54946, undefined, t108727, uint32_t(2)); }), Value(Jmin(num(a2_54959), num(b_54960))), Value(Jmax(num(a2_54959), num(b_54960)))}; invoke(t108724, NM(48), SITE(72201), t108725, uint32_t(7)); }); });
}
}
double many4_54957 = ((({ double t108729 = ((((std::fabs(({ Value t108728 = element(get(c2_54945, NM(60), SITE(72202)), 1.0); (num(t108728) - num(element(get(c2_54945, NM(60), SITE(72203)), 0.0))); })) * M_PI) / 180.0) * ro_54954) * num(kc_54951)); (t108729 / (num(n3_54948) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54961 = 0.0;
for (; ({ double t108731 = i_54961; (t108731 <= (num(n3_54948) * many4_54957)); }); (i_54961 = (i_54961 + 1.0))) {
{
Value a2_54962 = ({ const Value t108732 = self; ({ const Value t108733[] = {c2_54945, ({ const Value t108734[] = {lo_54949, hi_54950, Value(((i_54961 / num(n3_54948)) / many4_54957))}; call(G.mix2_189, undefined, t108734, uint32_t(3)); })}; invoke(t108732, NM(2664), SITE(72204), t108733, uint32_t(2)); }); }); double C7_54963 = std::cos(num(a2_54962)); double s2_54964 = std::sin(num(a2_54962)); double l_54965 = (num(r4_54947) * (truthy(Jmod(i_54961, many4_54957)) ? 0.09 : 0.16));
(void)({ const Value t108735 = p_54944; ({ const Value t108736[] = {I2_54955, Value(f7789((truthy(Jmod(i_54961, many4_54957)) ? 0.025 : 0.045), r4_54947, kc_54951)), add(X_54952, Value((C7_54963 * ro_54954))), add(Y_54953, Value((s2_54964 * ro_54954))), add(X_54952, Value((C7_54963 * (ro_54954 - l_54965)))), add(Y_54953, Value((s2_54964 * (ro_54954 - l_54965))))}; invoke(t108735, NM(49), SITE(72205), t108736, uint32_t(6)); }); });
}
} }
(void)({ const double t108737 = ro_54954; set(c2_54945, NM(2805), Value(t108737), SITE(72206)); t108737; });
return undefined;
}
// taper 9615
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55379 = c[0]; Value b_55380 = c[1]; 
return Value(((({ Value t109857 = ({ const Value t109853 = G.WIDE3_309; ({ const Value t109854[] = {a2_55379}; invoke(t109853, NM(84), SITE(73182), t109854, uint32_t(1)); }); }); !equal(t109857, ({ const Value t109855 = G.WIDE3_309; ({ const Value t109856[] = {b_55380}; invoke(t109855, NM(84), SITE(73183), t109856, uint32_t(1)); }); })); }) || (equal(a2_55379, TX(6829)) || equal(b_55380, TX(6829)))) ? 130.0 : 75.0));
}
// whirlUp 10016
Value w7936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55614 = c[0]; Value X_55615 = c[1]; Value v_55616 = c[2]; Value rate_55617 = c[3]; Value z_55618 = c[4]; Value wide4_55619 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73603)), SITE(73604)), Value(44.0), 1) || !truthy(get(self, NM(1588), SITE(73605))))) {
return undefined;
}
Value R6_55620 = ({ Value t110360 = get(K2_55614, NM(619), SITE(73606)); element(t110360, get(K2_55614, NM(620), SITE(73607))); }); double many4_55621 = ({ double t110367 = ({ double t110365 = ({ Value t110364 = ({ const Value t110361 = get(R6_55620, NM(475), SITE(73608)); truthy(t110361) ? t110361 : Value(0.0); }); (num(t110364) * num(({ const Value t110362[] = {Value(({ double t110363 = (num(get(K2_55614, NM(511), SITE(73609))) * 1.6); (t110363 + (0.16 * (1.0 - num(get(K2_55614, NM(294), SITE(73610)))))); }))}; call(G.clamp4_264, undefined, t110362, uint32_t(1)); }))); }); (t110365 * (1.0 - num(get(K2_55614, NM(559), SITE(73611))))); }); (t110367 * (1.0 - num(({ const Value t110366[] = {Value((num(get(get(K2_55614, NM(504), SITE(73612)), NM(729), SITE(73613))) * 2.0))}; call(G.clamp4_264, undefined, t110366, uint32_t(1)); })))); });
if (truthy(({ const Value t110372 = ({ const bool t110368 = (many4_55621 < 0.04); t110368 ? Value(t110368) : get(get(K2_55614, NM(504), SITE(73614)), NM(695), SITE(73615)); }); truthy(t110372) ? t110372 : Value(({ Value t110371 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110371, Value(({ double t110370 = ((num(rate_55617) * many4_55621) * 0.016); (t110370 * num(({ const Value t110369[] = {Value((std::fabs(num(v_55616)) / 30.0))}; call(G.clamp4_264, undefined, t110369, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110373 = get(self, NM(117), SITE(73616)); ({ const Value t110374[] = {made(SHAPE(1414), {X_55615, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55618, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55619)))), Value((num(v_55616) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110376 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110376 * num(({ const Value t110375[] = {Value((std::fabs(num(v_55616)) / 30.0))}; call(G.clamp4_264, undefined, t110375, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110373, NM(2), SITE(73617), t110374, uint32_t(1)); }); });
return undefined;
}
// tail 10134
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55743 = c[0]; Value x_55744 = c[1]; Value y_55745 = c[2]; Value k_55746 = c[3]; Value len3_55747 = c[4]; Value dark5_55748 = c[5]; 
if (!truthy(get(self, NM(1204), SITE(73771)))) {
return undefined;
}
const Value t110577 = get(self, NM(1204), SITE(73772)); needObject(t110577); Value css12_55749 = get(t110577, NM(479), SITE(73773)); Value RED22_55750 = get(t110577, NM(1453), SITE(73774));
double n3_55751 = ({ double t110578 = (num(get(self, NM(2), SITE(73775))) * 0.6); (t110578 + (num(get(get(self, NM(556), SITE(73776)), NM(7), SITE(73777))) * 0.7)); }); double l_55752 = ({ double t110582 = ({ double t110581 = (({ Value t110579 = get(self, NM(1588), SITE(73778)); (num(t110579) * std::fabs(num(get(self, NM(296), SITE(73779))))); }) * num(k_55746)); (t110581 * ((0.1 * num(({ const Value t110580[] = {Value(std::fabs(num(get(self, NM(296), SITE(73780))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110580, uint32_t(3)); }))) + (0.55 * n3_55751))); }); (t110582 * (truthy(dark5_55748) ? 1.0 : 0.55)); });
if (((l_55752 < 4.0) || less(get(self, NM(296), SITE(73781)), Value(1.0), 0))) {
return undefined;
}
Value g_55753 = ({ const Value t110583 = c2_55743; ({ const Value t110584[] = {Value((num(x_55744) - ((num(len3_55747) * 0.49) * num(k_55746)))), Value(0.0), Value(((num(x_55744) - ((num(len3_55747) * 0.49) * num(k_55746))) - l_55752)), Value(0.0)}; invoke(t110583, NM(301), SITE(73782), t110584, uint32_t(4)); }); });
(void)({ const Value t110585 = g_55753; ({ const Value t110586[] = {Value(0.0), ({ const Value t110587[] = {RED22_55750, Value((truthy(dark5_55748) ? 0.7 : 0.38))}; call(css12_55749, undefined, t110587, uint32_t(2)); })}; invoke(t110585, NM(45), SITE(73783), t110586, uint32_t(2)); }); });
(void)({ const Value t110588 = g_55753; ({ const Value t110589[] = {Value(1.0), ({ const Value t110590[] = {RED22_55750, Value(0.0)}; call(css12_55749, undefined, t110590, uint32_t(2)); })}; invoke(t110588, NM(45), SITE(73784), t110589, uint32_t(2)); }); });
(void)({ const Value t110591 = g_55753; set(c2_55743, NM(27), t110591, SITE(73785)); t110591; });
(void)({ const Value t110592 = c2_55743; ({ const Value t110593[] = {Value(((num(x_55744) - ((num(len3_55747) * 0.49) * num(k_55746))) - l_55752)), Value((num(y_55745) - (0.8 * num(k_55746)))), Value(l_55752), Value(1.8)}; invoke(t110592, NM(46), SITE(73786), t110593, uint32_t(4)); }); });
return undefined;
}
// function 11202
Value w8064(const Call& c) { (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56264 = c[0]; 
return ({ const Value t111477 = K2_56247; ({ const Value t111478[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56264) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56264) * 27.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111477, NM(496), SITE(74180), t111478, uint32_t(5)); }); });
}
// back 13340
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56700 = c[0]; 
(void)({ const Value t113697[] = {P15_56700, ({ const Value t113698[] = {G.KTRU_519}; call(G.shell_450, undefined, t113698, uint32_t(1)); }), Value(function(w8238, "", 0, {P15_56700}, 2))}; call(G.inside3_452, undefined, t113697, uint32_t(3)); });
(void)({ const Value t113699[] = {P15_56700, ({ const Value t113700[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113700, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113699, uint32_t(5)); });
(void)({ const Value t113701 = P15_56700; ({ const Value t113702[] = {TX(7067), Value(2.6), TX(119), Value(1.0)}; invoke(t113701, NM(117), SITE(74811), t113702, uint32_t(4)); }); });
for (Walk t113703(listed({Value(20.0), Value(40.0)})); t113703.next();) { Value x_56702 = t113703.now();
(void)({ const Value t113704 = P15_56700; ({ const Value t113705[] = {glue({TX(89), x_56702, TX(6966), x_56702, TX(7068)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113704, NM(128), SITE(74812), t113705, uint32_t(4)); }); });
}
Value g_56701 = ({ const Value t113706[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113706, uint32_t(5)); });
(void)({ const Value t113707 = P15_56700; ({ const Value t113708[] = {g_56701}; invoke(t113707, NM(116), SITE(74813), t113708, uint32_t(1)); }); });
(void)({ const Value t113709 = P15_56700; ({ const Value t113710[] = {g_56701, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113709, NM(127), SITE(74814), t113710, uint32_t(4)); }); });
(void)({ const Value t113711 = P15_56700; ({ const Value t113712[] = {g_56701, Value(0.7), TX(123), Value(0.8)}; invoke(t113711, NM(117), SITE(74815), t113712, uint32_t(4)); }); });
for (Walk t113713(listed({Value(70.0), Value(79.0), Value(88.0)})); t113713.next();) { Value y_56703 = t113713.now();
(void)({ const Value t113714 = P15_56700; ({ const Value t113715[] = {glue({TX(7041), y_56703, TX(7042), y_56703}), Value(0.7), TX(123), Value(0.5)}; invoke(t113714, NM(117), SITE(74816), t113715, uint32_t(4)); }); });
}
(void)({ const Value t113716 = P15_56700; ({ const Value t113717[] = {({ const Value t113718[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113718, uint32_t(5)); }), TX(119)}; invoke(t113716, NM(129), SITE(74817), t113717, uint32_t(2)); }); });
for (Walk t113719(listed({Value(30.0)})); t113719.next();) { Value x_56704 = t113719.now();
(void)({ const Value t113720 = P15_56700; ({ const Value t113721[] = {({ const Value t113722[] = {Value((num(x_56704) - 3.0)), Value(58.0), add(x_56704, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113722, uint32_t(5)); }), TX(119)}; invoke(t113720, NM(129), SITE(74818), t113721, uint32_t(2)); }); });
}
(void)({ const Value t113723 = P15_56700; ({ const Value t113724[] = {({ const Value t113725[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113725, uint32_t(5)); }), TX(119)}; invoke(t113723, NM(116), SITE(74819), t113724, uint32_t(2)); }); });
(void)({ const Value t113726 = P15_56700; ({ const Value t113727[] = {({ const Value t113728[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113728, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113726, NM(127), SITE(74820), t113727, uint32_t(4)); }); });
(void)({ const Value t113729[] = {P15_56700, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7069), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113729, uint32_t(6)); });
(void)({ const Value t113730[] = {P15_56700, Value(47.0)}; call(G.keip_516, undefined, t113730, uint32_t(2)); });
(void)({ const Value t113731[] = {P15_56700, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113731, uint32_t(4)); });
return undefined;
}
// lamps 14080
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56830 = c[0]; 
(void)({ const Value t114345 = P16_56830; ({ const Value t114346[] = {({ const Value t114347[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t114347, uint32_t(5)); }), TX(119)}; invoke(t114345, NM(129), SITE(75003), t114346, uint32_t(2)); }); });
for (Walk t114348(listed({Value(82.0), Value(102.0)})); t114348.next();) { Value x_56831 = t114348.now();
(void)f96(P16_56830, TX(117), x_56831, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114349 = P16_56830; ({ const Value t114350[] = {TX(143), ({ const Value t114351[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114351, uint32_t(5)); })}; invoke(t114349, NM(133), SITE(75004), t114350, uint32_t(2)); }); });
return undefined;
}
// first 14417
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56899 = c[0]; 
(void)({ const Value t114641 = P15_56899; ({ const Value t114642[] = {TX(7125), Value(2.6), TX(152), Value(1.0)}; invoke(t114641, NM(117), SITE(75099), t114642, uint32_t(4)); }); });
(void)({ const Value t114643 = P15_56899; ({ const Value t114644[] = {({ const Value t114645[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114645, uint32_t(4)); }), TX(119)}; invoke(t114643, NM(129), SITE(75100), t114644, uint32_t(2)); }); });
return undefined;
}
// function 16234
Value w8459(const Call& c) { (void)c;     Value q2_57264 = c[0]; 
Value hard_57265 = ({ const Value t116778 = q2_57264; ({ const Value t116779[] = {TX(253)}; invoke(t116778, NM(202), SITE(75830), t116779, uint32_t(1)); }); }); const Value t116786 = listOf(({ const Value t116784 = ({ const Value t116782 = ({ const Value t116780 = q2_57264; ({ const Value t116781[] = {TX(253), TX(2)}; invoke(t116780, NM(1662), SITE(75831), t116781, uint32_t(2)); }); }); ({ const Value t116783[] = {TX(1)}; invoke(t116782, NM(20), SITE(75832), t116783, uint32_t(1)); }); }); ({ const Value t116785[] = {global(NM(305), SITE(75833))}; invoke(t116784, NM(16), SITE(75834), t116785, uint32_t(1)); }); })); Value x_57266 = element(t116786, 0.0); Value y_57267 = element(t116786, 1.0);
return made(SHAPE(1438), {x_57266, y_57267, hard_57265});
}
// function 19997
Value w8604(const Call& c) { (void)c;     Value q2_58036 = c[0]; 
return get(q2_58036, NM(268), SITE(77631));
}
// function 24026
Value w8686(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58266 = c.fn->held_()[0];   
Value v_58267 = ({ const Value t122142 = ({ const Value t122140 = h4_58266; ({ const Value t122141[] = {regex(TX(310), "gi")}; invoke(t122140, NM(309), SITE(77913), t122141, uint32_t(1)); }); }); ({ const Value t122143[] = {Value(function(w8687, "", 1, {}, 2))}; invoke(t122142, NM(16), SITE(77914), t122143, uint32_t(1)); }); }); double t_58268 = num(({ const Value t122146 = ({ const Value t122144 = global(NM(14), SITE(77915)); ({ Arr* t122145 = array(1); spread(t122145, v_58267); const Value t122145r = invoke(t122144, NM(130), SITE(77916), t122145->a, uint32_t(t122145->n)); keep(t122145); t122145r; }); }); truthy(t122146) ? t122146 : Value(1.0); })); double sat_58269 = (1.0 - (num(({ const Value t122147 = global(NM(14), SITE(77917)); ({ Arr* t122148 = array(1); spread(t122148, v_58267); const Value t122148r = invoke(t122147, NM(134), SITE(77918), t122148->a, uint32_t(t122148->n)); keep(t122148); t122148r; }); })) / t_58268));
return ({ const Value t122149[] = {add(TX(1791), ({ const Value t122152 = ({ const Value t122150 = v_58267; ({ const Value t122151[] = {Value(function(w8688, "", 1, {Value(t_58268)}, 2))}; invoke(t122150, NM(16), SITE(77919), t122151, uint32_t(1)); }); }); ({ const Value t122153[] = {TX(2)}; invoke(t122152, NM(17), SITE(77920), t122153, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58269)))}; call(G.mix4_712, undefined, t122149, uint32_t(3)); });
}
// dash 26417
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58602 = c[0]; 
(void)({ const Value t124369 = P15_58602; ({ const Value t124370[] = {({ const Value t124371[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t124371, uint32_t(5)); }), TX(70)}; invoke(t124369, NM(116), SITE(78649), t124370, uint32_t(2)); }); });
(void)({ const Value t124372 = P15_58602; ({ const Value t124373[] = {({ const Value t124374[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t124374, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124372, NM(127), SITE(78650), t124373, uint32_t(4)); }); });
(void)({ const Value t124375 = P15_58602; ({ const Value t124376[] = {({ const Value t124377[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124377, uint32_t(4)); }), TX(70)}; invoke(t124375, NM(116), SITE(78651), t124376, uint32_t(2)); }); });
Value d_58603 = ({ const Value t124378[] = {TX(8574)}; call(G.shut_739, undefined, t124378, uint32_t(1)); });
(void)({ const Value t124379 = P15_58602; ({ const Value t124380[] = {d_58603, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t124379, NM(116), SITE(78652), t124380, uint32_t(2)); }); });
(void)({ const Value t124381 = P15_58602; ({ const Value t124382[] = {d_58603, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t124381, NM(127), SITE(78653), t124382, uint32_t(4)); }); });
(void)({ const Value t124383 = P15_58602; ({ const Value t124384[] = {({ const Value t124385[] = {TX(8575)}; call(G.shut_739, undefined, t124385, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t124383, NM(127), SITE(78654), t124384, uint32_t(4)); }); });
(void)({ const Value t124386 = P15_58602; ({ const Value t124387[] = {({ const Value t124388[] = {TX(8576)}; call(G.run2_740, undefined, t124388, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124386, NM(117), SITE(78655), t124387, uint32_t(4)); }); });
(void)({ const Value t124389 = P15_58602; ({ const Value t124390[] = {({ const Value t124391[] = {TX(8577)}; call(G.run2_740, undefined, t124391, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124389, NM(117), SITE(78656), t124390, uint32_t(4)); }); });
(void)({ const Value t124392 = P15_58602; ({ const Value t124393[] = {({ const Value t124394[] = {TX(8578)}; call(G.shut_739, undefined, t124394, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t124392, NM(127), SITE(78657), t124393, uint32_t(4)); }); });
(void)({ const Value t124395 = P15_58602; ({ const Value t124396[] = {({ const Value t124397[] = {TX(8579)}; call(G.shut_739, undefined, t124397, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124395, NM(116), SITE(78658), t124396, uint32_t(2)); }); });
(void)({ const Value t124398 = P15_58602; ({ const Value t124399[] = {({ const Value t124400[] = {TX(8580)}; call(G.run2_740, undefined, t124400, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t124398, NM(117), SITE(78659), t124399, uint32_t(4)); }); });
(void)({ const Value t124401 = P15_58602; ({ const Value t124402[] = {({ const Value t124403[] = {TX(8581)}; call(G.shut_739, undefined, t124403, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t124401, NM(127), SITE(78660), t124402, uint32_t(4)); }); });
(void)({ const Value t124404[] = {P15_58602, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124404, uint32_t(7)); });
(void)({ const Value t124405[] = {P15_58602, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124405, uint32_t(7)); });
for (Walk t124406(listed({Value(39.0), Value(51.4)})); t124406.next();) { Value x_58604 = t124406.now();
{
(void)({ const Value t124407 = P15_58602; ({ const Value t124408[] = {({ const Value t124409[] = {x_58604, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124409, uint32_t(3)); }), TX(70)}; invoke(t124407, NM(116), SITE(78661), t124408, uint32_t(2)); }); });
(void)({ const Value t124410 = P15_58602; ({ const Value t124411[] = {({ const Value t124412[] = {x_58604, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124412, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t124410, NM(117), SITE(78662), t124411, uint32_t(4)); }); });
(void)({ const Value t124413 = P15_58602; ({ const Value t124414[] = {glue({TX(89), Value((num(x_58604) - 2.0)), TX(8582)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t124413, NM(117), SITE(78663), t124414, uint32_t(4)); }); });
}
}
(void)({ const Value t124415 = P15_58602; ({ const Value t124416[] = {({ const Value t124417[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t124417, uint32_t(5)); }), TX(70)}; invoke(t124415, NM(116), SITE(78664), t124416, uint32_t(2)); }); });
for (Walk t124418(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t124418.next();) { Value x_58605 = t124418.now();
(void)({ const Value t124419 = P15_58602; ({ const Value t124420[] = {({ const Value t124421[] = {x_58605, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t124421, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t124419, NM(116), SITE(78665), t124420, uint32_t(2)); }); });
}
(void)({ const Value t124422 = P15_58602; ({ const Value t124423[] = {({ const Value t124424[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t124424, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124422, NM(116), SITE(78666), t124423, uint32_t(2)); }); });
(void)({ const Value t124425[] = {P15_58602, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124425, uint32_t(7)); });
return undefined;
}
// bonnet 26705
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58644 = c[0]; 
(void)({ const Value t124977[] = {P15_58644, get(get(P15_58644, NM(171), SITE(78846)), NM(328), SITE(78847)), Value(function(w8773, "", 0, {P15_58644}, 2))}; call(G.dress2_747, undefined, t124977, uint32_t(3)); });
return undefined;
}
// draw 27234
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58742 = c[0]; 
(void)({ const Value t126007[] = {P15_58742, TX(8860), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t126007, uint32_t(4)); });
(void)({ const Value t126008[] = {P15_58742, ({ const Value t126009[] = {TX(8861)}; call(G.run2_740, undefined, t126009, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126008, uint32_t(5)); });
(void)({ const Value t126010 = P15_58742; ({ const Value t126011[] = {({ const Value t126012[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t126012, uint32_t(5)); }), TX(70)}; invoke(t126010, NM(129), SITE(79195), t126011, uint32_t(2)); }); });
(void)({ const Value t126013 = P15_58742; ({ const Value t126014[] = {({ const Value t126015[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t126015, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t126013, NM(129), SITE(79196), t126014, uint32_t(3)); }); });
(void)({ const Value t126016[] = {P15_58742, TX(8862), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126016, uint32_t(5)); });
(void)({ const Value t126017 = P15_58742; ({ const Value t126018[] = {({ const Value t126019[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t126019, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126017, NM(129), SITE(79197), t126018, uint32_t(2)); }); });
return undefined;
}
// rear 27656
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58900 = c[0]; 
(void)({ const Value t126448[] = {P15_58900, glue({TX(8904)})}; call(G.draw_786, undefined, t126448, uint32_t(2)); });
(void)({ const Value t126449 = P15_58900; ({ const Value t126450[] = {({ const Value t126451[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126451, uint32_t(4)); }), TX(128)}; invoke(t126449, NM(129), SITE(79398), t126450, uint32_t(2)); }); });
(void)({ const Value t126452 = P15_58900; ({ const Value t126453[] = {({ const Value t126454[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126454, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126452, NM(135), SITE(79399), t126453, uint32_t(4)); }); });
(void)({ const Value t126455[] = {P15_58900, glue({TX(8905)})}; call(G.draw_786, undefined, t126455, uint32_t(2)); });
{ double y_58901 = 49.0;
for (; (y_58901 < 65.0); (void)(y_58901 = (y_58901 + 2.2))) {
(void)({ const Value t126457 = P15_58900; ({ const Value t126458[] = {glue({TX(7080), ({ const Value t126459[] = {Value(y_58901)}; call(G.R2_778, undefined, t126459, uint32_t(1)); }), TX(7341), ({ const Value t126460[] = {Value((19.0 - (std::fabs((y_58901 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126460, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126457, NM(128), SITE(79400), t126458, uint32_t(4)); }); });
} }
for (Walk t126461(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126461.next();) { const Value t126462 = listOf(t126461.now()); Value x_58902 = element(t126462, 0.0); Value y_58903 = element(t126462, 1.0); Value r4_58904 = element(t126462, 2.0);
{
(void)({ const Value t126463 = P15_58900; ({ const Value t126464[] = {({ const Value t126465[] = {x_58902, y_58903, r4_58904}; call(G.ov4_741, undefined, t126465, uint32_t(3)); }), TX(116)}; invoke(t126463, NM(116), SITE(79401), t126464, uint32_t(2)); }); });
(void)({ const Value t126466 = P15_58900; ({ const Value t126467[] = {({ const Value t126468[] = {x_58902, y_58903, r4_58904}; call(G.ov4_741, undefined, t126468, uint32_t(3)); }), Value((num(y_58903) - num(r4_58904))), add(y_58903, r4_58904), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126466, NM(127), SITE(79402), t126467, uint32_t(4)); }); });
(void)({ const Value t126469 = P15_58900; ({ const Value t126470[] = {({ const Value t126471[] = {x_58902, y_58903, r4_58904}; call(G.ov4_741, undefined, t126471, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126469, NM(117), SITE(79403), t126470, uint32_t(4)); }); });
(void)({ const Value t126472 = P15_58900; ({ const Value t126473[] = {({ const Value t126474[] = {x_58902, y_58903, Value((num(r4_58904) * 0.7))}; call(G.ov4_741, undefined, t126474, uint32_t(3)); }), TX(70)}; invoke(t126472, NM(116), SITE(79404), t126473, uint32_t(2)); }); });
(void)({ const Value t126475 = P15_58900; ({ const Value t126476[] = {({ const Value t126477[] = {x_58902, y_58903, Value((num(r4_58904) * 0.7))}; call(G.ov4_741, undefined, t126477, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126475, NM(117), SITE(79405), t126476, uint32_t(4)); }); });
}
}
(void)({ const Value t126478[] = {P15_58900, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126478, uint32_t(4)); });
(void)({ const Value t126479 = P15_58900; ({ const Value t126480[] = {TX(8906), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126479, NM(128), SITE(79406), t126480, uint32_t(4)); }); });
(void)({ const Value t126481[] = {P15_58900, glue({TX(8907)})}; call(G.draw_786, undefined, t126481, uint32_t(2)); });
(void)({ const Value t126482 = P15_58900; ({ const Value t126483[] = {({ const Value t126484[] = {TX(8908)}; call(G.half_737, undefined, t126484, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126482, NM(127), SITE(79407), t126483, uint32_t(4)); }); });
(void)({ const Value t126485 = P15_58900; ({ const Value t126486[] = {TX(8909), Value(0.8), TX(92), Value(0.1)}; invoke(t126485, NM(128), SITE(79408), t126486, uint32_t(4)); }); });
(void)({ const Value t126487 = P15_58900; ({ const Value t126488[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126487, NM(136), SITE(79409), t126488, uint32_t(4)); }); });
return undefined;
}
// rear 27919
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58916 = c[0]; 
(void)({ const Value t126579[] = {P15_58916, glue({TX(8938)})}; call(G.draw_786, undefined, t126579, uint32_t(2)); });
(void)({ const Value t126580 = P15_58916; ({ const Value t126581[] = {({ const Value t126582[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126582, uint32_t(4)); }), TX(128)}; invoke(t126580, NM(129), SITE(79433), t126581, uint32_t(2)); }); });
(void)({ const Value t126583 = P15_58916; ({ const Value t126584[] = {({ const Value t126585[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126585, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126583, NM(135), SITE(79434), t126584, uint32_t(4)); }); });
(void)({ const Value t126586[] = {P15_58916, glue({TX(8939)})}; call(G.draw_786, undefined, t126586, uint32_t(2)); });
(void)({ const Value t126587[] = {P15_58916, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126587, uint32_t(4)); });
for (Walk t126588(listed({Value(1.0), Value(2.0)})); t126588.next();) { Value k_58917 = t126588.now();
(void)({ const Value t126589[] = {P15_58916, (equal(k_58917, Value(1.0)) ? TX(8940) : glue({TX(8941)}))}; call(G.draw_786, undefined, t126589, uint32_t(2)); });
}
(void)({ const Value t126590[] = {P15_58916, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126590, uint32_t(3)); });
(void)({ const Value t126591[] = {P15_58916, glue({TX(8942)})}; call(G.draw_786, undefined, t126591, uint32_t(2)); });
(void)({ const Value t126592 = P15_58916; ({ const Value t126593[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126592, NM(136), SITE(79435), t126593, uint32_t(4)); }); });
return undefined;
}
// dash 30083
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59503 = c[0]; 
(void)({ const Value t130035[] = {P15_59503, TX(9641), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t130035, uint32_t(4)); });
(void)({ const Value t130036 = P15_59503; ({ const Value t130037[] = {TX(9642), TX(70)}; invoke(t130036, NM(116), SITE(80779), t130037, uint32_t(2)); }); });
(void)({ const Value t130038 = P15_59503; ({ const Value t130039[] = {TX(9643), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t130038, NM(127), SITE(80780), t130039, uint32_t(4)); }); });
(void)({ const Value t130040 = P15_59503; ({ const Value t130041[] = {TX(9644), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t130040, NM(116), SITE(80781), t130041, uint32_t(2)); }); });
(void)({ const Value t130042 = P15_59503; ({ const Value t130043[] = {({ const Value t130044[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130044, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t130042, NM(116), SITE(80782), t130043, uint32_t(2)); }); });
(void)({ const Value t130045 = P15_59503; ({ const Value t130046[] = {({ const Value t130047[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t130047, uint32_t(5)); }), TX(70)}; invoke(t130045, NM(116), SITE(80783), t130046, uint32_t(2)); }); });
(void)({ const Value t130048 = P15_59503; ({ const Value t130049[] = {({ const Value t130050[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t130050, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t130048, NM(116), SITE(80784), t130049, uint32_t(2)); }); });
{ double i_59504 = 0.0;
for (; (i_59504 < 9.0); (i_59504 = (i_59504 + 1.0))) {
(void)({ const Value t130052 = P15_59503; ({ const Value t130053[] = {({ const Value t130054[] = {Value((34.0 + (Jmod(i_59504, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59504 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t130054, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t130052, NM(116), SITE(80785), t130053, uint32_t(2)); }); });
} }
(void)({ const Value t130055[] = {P15_59503, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130055, uint32_t(7)); });
(void)({ const Value t130056[] = {P15_59503, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130056, uint32_t(7)); });
(void)({ const Value t130057 = P15_59503; ({ const Value t130058[] = {TX(9645), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130057, NM(116), SITE(80786), t130058, uint32_t(2)); }); });
(void)({ const Value t130059 = P15_59503; ({ const Value t130060[] = {TX(9646), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t130059, NM(117), SITE(80787), t130060, uint32_t(4)); }); });
(void)({ const Value t130061 = P15_59503; ({ const Value t130062[] = {({ const Value t130063[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t130063, uint32_t(5)); }), TX(70)}; invoke(t130061, NM(116), SITE(80788), t130062, uint32_t(2)); }); });
for (Walk t130064(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t130064.next();) { Value x_59505 = t130064.now();
(void)({ const Value t130065 = P15_59503; ({ const Value t130066[] = {({ const Value t130067[] = {x_59505, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130067, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t130065, NM(116), SITE(80789), t130066, uint32_t(2)); }); });
}
(void)({ const Value t130068[] = {P15_59503, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t130068, uint32_t(7)); });
(void)({ const Value t130069 = P15_59503; ({ const Value t130070[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t130069, NM(117), SITE(80790), t130070, uint32_t(4)); }); });
(void)({ const Value t130071[] = {P15_59503, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t130071, uint32_t(4)); });
(void)({ const Value t130072 = P15_59503; ({ const Value t130073[] = {TX(9648), Value(0.5), TX(70), Value(0.8)}; invoke(t130072, NM(117), SITE(80791), t130073, uint32_t(4)); }); });
(void)({ const Value t130074[] = {P15_59503, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t130074, uint32_t(7)); });
(void)({ const Value t130075 = P15_59503; ({ const Value t130076[] = {TX(9649), Value(0.5), TX(70), Value(0.7)}; invoke(t130075, NM(117), SITE(80792), t130076, uint32_t(4)); }); });
(void)({ const Value t130077[] = {P15_59503, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t130077, uint32_t(5)); });
return undefined;
}
// front 30515
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59573 = c[0]; 
(void)({ const Value t130828 = P15_59573; ({ const Value t130829[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130828, NM(150), SITE(81078), t130829, uint32_t(3)); }); });
(void)({ const Value t130830 = P15_59573; ({ const Value t130831[] = {TX(9784), TX(70)}; invoke(t130830, NM(116), SITE(81079), t130831, uint32_t(2)); }); });
Value O2_59574 = ({ const Value t130832[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130832, uint32_t(1)); });
(void)({ const Value t130833[] = {P15_59573, O2_59574, Value(83.4), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130833, uint32_t(5)); });
(void)({ const Value t130834[] = {P15_59573, ({ const Value t130835[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130835, uint32_t(1)); }), ({ const Value t130836[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130836, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130834, uint32_t(5)); });
(void)({ const Value t130837 = P15_59573; ({ const Value t130838[] = {TX(9785), Value(1.0), TX(70)}; invoke(t130837, NM(117), SITE(81080), t130838, uint32_t(3)); }); });
(void)({ const Value t130839 = P15_59573; ({ const Value t130840[] = {TX(9786), Value(1.0), TX(70)}; invoke(t130839, NM(117), SITE(81081), t130840, uint32_t(3)); }); });
(void)({ const Value t130841 = P15_59573; ({ const Value t130842[] = {({ const Value t130843[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130843, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130841, NM(127), SITE(81082), t130842, uint32_t(4)); }); });
(void)({ const Value t130844 = P15_59573; ({ const Value t130845[] = {TX(9787), Value(0.5), TX(123), Value(0.8)}; invoke(t130844, NM(128), SITE(81083), t130845, uint32_t(4)); }); });
(void)({ const Value t130846 = P15_59573; ({ const Value t130847[] = {TX(9788), TX(281), Value(0.5)}; invoke(t130846, NM(116), SITE(81084), t130847, uint32_t(3)); }); });
(void)({ const Value t130848 = P15_59573; ({ const Value t130849[] = {TX(9789), TX(70)}; invoke(t130848, NM(116), SITE(81085), t130849, uint32_t(2)); }); });
(void)({ const Value t130850[] = {P15_59573, TX(9790), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t130850, uint32_t(5)); });
(void)({ const Value t130851 = P15_59573; ({ const Value t130852[] = {TX(9791), TX(70)}; invoke(t130851, NM(116), SITE(81086), t130852, uint32_t(2)); }); });
for (Walk t130853(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130853.next();) { Value y_59576 = t130853.now();
(void)({ const Value t130854 = P15_59573; ({ const Value t130855[] = {glue({TX(9792), y_59576, TX(9793), y_59576}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130854, NM(117), SITE(81087), t130855, uint32_t(4)); }); });
}
(void)({ const Value t130856 = P15_59573; ({ const Value t130857[] = {TX(9794), Value(0.5), TX(123), Value(0.7)}; invoke(t130856, NM(117), SITE(81088), t130857, uint32_t(4)); }); });
Value L5_59575 = TX(9795);
(void)({ const Value t130858 = P15_59573; ({ const Value t130859[] = {L5_59575, TX(70)}; invoke(t130858, NM(129), SITE(81089), t130859, uint32_t(2)); }); });
(void)({ const Value t130860 = P15_59573; ({ const Value t130861[] = {TX(117), TX(9796), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130860, NM(133), SITE(81090), t130861, uint32_t(3)); }); });
if (!truthy(({ const Value t130862[] = {P15_59573, TX(117)}; call(G.on_841, undefined, t130862, uint32_t(2)); }))) {
{
(void)({ const Value t130863 = P15_59573; ({ const Value t130864[] = {TX(9797), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130863, NM(135), SITE(81091), t130864, uint32_t(4)); }); });
(void)({ const Value t130865 = P15_59573; ({ const Value t130866[] = {({ const Value t130867[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130867, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130865, NM(129), SITE(81092), t130866, uint32_t(3)); }); });
(void)({ const Value t130868 = P15_59573; ({ const Value t130869[] = {({ const Value t130870[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130870, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130868, NM(129), SITE(81093), t130869, uint32_t(3)); }); });
}
}
{ double x_59577 = 44.2;
for (; (x_59577 < 63.4); (void)(x_59577 = (x_59577 + 1.7))) {
(void)({ const Value t130872 = P15_59573; ({ const Value t130873[] = {glue({TX(89), Value(x_59577), TX(9798), Value(x_59577), TX(9799)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130872, NM(128), SITE(81094), t130873, uint32_t(4)); }); });
} }
(void)({ const Value t130874 = P15_59573; ({ const Value t130875[] = {TX(9800), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130874, NM(128), SITE(81095), t130875, uint32_t(4)); }); });
(void)({ const Value t130876 = P15_59573; ({ const Value t130877[] = {TX(9801), Value(0.7), TX(123), Value(0.85)}; invoke(t130876, NM(117), SITE(81096), t130877, uint32_t(4)); }); });
(void)({ const Value t130878 = P15_59573; ({ const Value t130879[] = {({ const Value t130880[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130880, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130878, NM(127), SITE(81097), t130879, uint32_t(4)); }); });
(void)({ const Value t130881 = P15_59573; ({ const Value t130882[] = {({ const Value t130883[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130883, uint32_t(5)); }), TX(70)}; invoke(t130881, NM(116), SITE(81098), t130882, uint32_t(2)); }); });
(void)({ const Value t130884 = P15_59573; ({ const Value t130885[] = {({ const Value t130886[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130886, uint32_t(5)); }), TX(70)}; invoke(t130884, NM(129), SITE(81099), t130885, uint32_t(2)); }); });
(void)({ const Value t130887 = P15_59573; ({ const Value t130888[] = {({ const Value t130889[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130889, uint32_t(5)); }), TX(70)}; invoke(t130887, NM(129), SITE(81100), t130888, uint32_t(2)); }); });
(void)({ const Value t130890 = P15_59573; ({ const Value t130891[] = {TX(143), TX(9802)}; invoke(t130890, NM(133), SITE(81101), t130891, uint32_t(2)); }); });
(void)({ const Value t130892 = P15_59573; ({ const Value t130893[] = {({ const Value t130894[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130894, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130892, NM(129), SITE(81102), t130893, uint32_t(2)); }); });
{ double x_59578 = 40.6;
for (; (x_59578 < 73.0); (void)(x_59578 = (x_59578 + 1.7))) {
(void)({ const Value t130896 = P15_59573; ({ const Value t130897[] = {glue({TX(89), Value(x_59578), TX(9803), Value(x_59578), TX(9804)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130896, NM(128), SITE(81103), t130897, uint32_t(4)); }); });
} }
(void)({ const Value t130898 = P15_59573; ({ const Value t130899[] = {TX(9805), Value(0.5), TX(123), Value(0.65)}; invoke(t130898, NM(117), SITE(81104), t130899, uint32_t(4)); }); });
(void)({ const Value t130900 = P15_59573; ({ const Value t130901[] = {TX(9806), TX(281)}; invoke(t130900, NM(116), SITE(81105), t130901, uint32_t(2)); }); });
(void)({ const Value t130902 = P15_59573; ({ const Value t130903[] = {TX(9806), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130902, NM(127), SITE(81106), t130903, uint32_t(4)); }); });
(void)({ const Value t130904 = P15_59573; ({ const Value t130905[] = {({ const Value t130906[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130906, uint32_t(5)); }), TX(70)}; invoke(t130904, NM(129), SITE(81107), t130905, uint32_t(2)); }); });
for (Walk t130907(listed({Value(14.0)})); t130907.next();) { Value x_59579 = t130907.now();
(void)({ const Value t130908 = P15_59573; ({ const Value t130909[] = {glue({TX(89), Value((num(x_59579) - 1.4)), TX(9807), add(x_59579, Value(1.4)), TX(9807), add(x_59579, Value(2.0)), TX(9808), Value((num(x_59579) - 2.0)), TX(9809)}), TX(120), Value(0.8)}; invoke(t130908, NM(129), SITE(81108), t130909, uint32_t(3)); }); });
}
(void)({ const Value t130910 = P15_59573; ({ const Value t130911[] = {({ const Value t130912[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130912, uint32_t(5)); }), TX(70)}; invoke(t130910, NM(129), SITE(81109), t130911, uint32_t(2)); }); });
(void)({ const Value t130913 = P15_59573; ({ const Value t130914[] = {({ const Value t130915[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130915, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130913, NM(129), SITE(81110), t130914, uint32_t(2)); }); });
{ double x_59580 = 45.4;
for (; (x_59580 < 57.0); (void)(x_59580 = (x_59580 + 1.6))) {
(void)({ const Value t130917 = P15_59573; ({ const Value t130918[] = {glue({TX(89), Value(x_59580), TX(9810), Value(x_59580), TX(9811)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130917, NM(128), SITE(81111), t130918, uint32_t(4)); }); });
} }
(void)({ const Value t130919 = P15_59573; ({ const Value t130920[] = {({ const Value t130921[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130921, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130919, NM(127), SITE(81112), t130920, uint32_t(4)); }); });
(void)({ const Value t130922 = P15_59573; ({ const Value t130923[] = {TX(9812), Value(0.4), TX(123), Value(0.5)}; invoke(t130922, NM(117), SITE(81113), t130923, uint32_t(4)); }); });
(void)({ const Value t130924 = P15_59573; ({ const Value t130925[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130924, NM(136), SITE(81114), t130925, uint32_t(4)); }); });
return undefined;
}
// draw 31308
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59766 = c[0]; 
Value s2_59767 = TX(10050);
(void)({ const Value t132162 = P15_59766; ({ const Value t132163[] = {s2_59767, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t132162, NM(129), SITE(81601), t132163, uint32_t(2)); }); });
(void)({ const Value t132164 = P15_59766; ({ const Value t132165[] = {s2_59767, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t132164, NM(135), SITE(81602), t132165, uint32_t(4)); }); });
(void)({ const Value t132166 = P15_59766; ({ const Value t132167[] = {s2_59767, Value(0.35), TX(70), Value(0.8)}; invoke(t132166, NM(128), SITE(81603), t132167, uint32_t(4)); }); });
(void)({ const Value t132168 = P15_59766; ({ const Value t132169[] = {({ const Value t132170[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132170, uint32_t(5)); }), TX(70)}; invoke(t132168, NM(129), SITE(81604), t132169, uint32_t(2)); }); });
(void)({ const Value t132171 = P15_59766; ({ const Value t132172[] = {({ const Value t132173[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132173, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t132171, NM(128), SITE(81605), t132172, uint32_t(4)); }); });
(void)({ const Value t132174 = P15_59766; ({ const Value t132175[] = {TX(10051), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t132174, NM(116), SITE(81606), t132175, uint32_t(2)); }); });
(void)({ const Value t132176 = P15_59766; ({ const Value t132177[] = {TX(10052), TX(70)}; invoke(t132176, NM(116), SITE(81607), t132177, uint32_t(2)); }); });
Value r4_59768 = TX(10053);
(void)({ const Value t132178 = P15_59766; ({ const Value t132179[] = {r4_59768, Value(3.5), TX(70), Value(1.0)}; invoke(t132178, NM(117), SITE(81608), t132179, uint32_t(4)); }); });
(void)({ const Value t132180 = P15_59766; ({ const Value t132181[] = {r4_59768, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t132180, NM(117), SITE(81609), t132181, uint32_t(4)); }); });
(void)({ const Value t132182 = P15_59766; ({ const Value t132183[] = {TX(10054), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t132182, NM(117), SITE(81610), t132183, uint32_t(4)); }); });
(void)({ const Value t132184 = P15_59766; ({ const Value t132185[] = {({ const Value t132186[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t132186, uint32_t(3)); }), TX(70)}; invoke(t132184, NM(116), SITE(81611), t132185, uint32_t(2)); }); });
(void)({ const Value t132187 = P15_59766; ({ const Value t132188[] = {({ const Value t132189[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132189, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132187, NM(116), SITE(81612), t132188, uint32_t(2)); }); });
(void)({ const Value t132190 = P15_59766; ({ const Value t132191[] = {({ const Value t132192[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132192, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t132190, NM(127), SITE(81613), t132191, uint32_t(4)); }); });
(void)({ const Value t132193 = P15_59766; ({ const Value t132194[] = {({ const Value t132195[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132195, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t132193, NM(116), SITE(81614), t132194, uint32_t(2)); }); });
(void)({ const Value t132196 = P15_59766; ({ const Value t132197[] = {({ const Value t132198[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132198, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t132196, NM(117), SITE(81615), t132197, uint32_t(4)); }); });
return undefined;
}
// dash 34185
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60507 = c[0]; 
(void)({ const Value t137322 = P15_60507; ({ const Value t137323[] = {({ const Value t137324[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t137324, uint32_t(5)); }), TX(70)}; invoke(t137322, NM(116), SITE(83527), t137323, uint32_t(2)); }); });
(void)({ const Value t137325 = P15_60507; ({ const Value t137326[] = {({ const Value t137327[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t137327, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137325, NM(127), SITE(83528), t137326, uint32_t(4)); }); });
(void)({ const Value t137328 = P15_60507; ({ const Value t137329[] = {({ const Value t137330[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t137330, uint32_t(4)); }), TX(70)}; invoke(t137328, NM(116), SITE(83529), t137329, uint32_t(2)); }); });
Value T6_60508 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60509 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60510 = ({ const Value t137331[] = {TX(11046)}; call(G.shut_739, undefined, t137331, uint32_t(1)); });
(void)({ const Value t137332 = P15_60507; ({ const Value t137333[] = {d_60510, K2_60509}; invoke(t137332, NM(116), SITE(83530), t137333, uint32_t(2)); }); });
(void)({ const Value t137334 = P15_60507; ({ const Value t137335[] = {d_60510, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t137334, NM(127), SITE(83531), t137335, uint32_t(4)); }); });
for (Walk t137336(listed({Value(58.0), Value(78.0), Value(98.0)})); t137336.next();) { Value x_60514 = t137336.now();
{
(void)({ const Value t137337 = P15_60507; ({ const Value t137338[] = {({ const Value t137339[] = {x_60514, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t137339, uint32_t(5)); }), TX(70)}; invoke(t137337, NM(116), SITE(83532), t137338, uint32_t(2)); }); });
(void)({ const Value t137340 = P15_60507; ({ const Value t137341[] = {glue({TX(89), x_60514, TX(11047), add(x_60514, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t137340, NM(117), SITE(83533), t137341, uint32_t(4)); }); });
}
}
Value L5_60511 = ({ const Value t137342[] = {TX(11048)}; call(G.shut_739, undefined, t137342, uint32_t(1)); });
(void)({ const Value t137343 = P15_60507; ({ const Value t137344[] = {L5_60511, T6_60508}; invoke(t137343, NM(116), SITE(83534), t137344, uint32_t(2)); }); });
(void)({ const Value t137345 = P15_60507; ({ const Value t137346[] = {L5_60511, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137345, NM(127), SITE(83535), t137346, uint32_t(4)); }); });
(void)({ const Value t137347 = P15_60507; ({ const Value t137348[] = {({ const Value t137349[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t137349, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137347, NM(117), SITE(83536), t137348, uint32_t(4)); }); });
(void)({ const Value t137350 = P15_60507; ({ const Value t137351[] = {TX(11049), Value(0.5), TX(70), Value(0.7)}; invoke(t137350, NM(117), SITE(83537), t137351, uint32_t(4)); }); });
(void)({ const Value t137352[] = {P15_60507, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t137352, uint32_t(7)); });
(void)({ const Value t137353 = P15_60507; ({ const Value t137354[] = {({ const Value t137355[] = {TX(11050)}; call(G.shut_739, undefined, t137355, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t137353, NM(116), SITE(83538), t137354, uint32_t(2)); }); });
(void)({ const Value t137356 = P15_60507; ({ const Value t137357[] = {({ const Value t137358[] = {TX(11051)}; call(G.shut_739, undefined, t137358, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t137356, NM(116), SITE(83539), t137357, uint32_t(2)); }); });
(void)({ const Value t137359 = P15_60507; ({ const Value t137360[] = {({ const Value t137361[] = {TX(11052)}; call(G.shut_739, undefined, t137361, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60508})})}; invoke(t137359, NM(127), SITE(83540), t137360, uint32_t(4)); }); });
(void)({ const Value t137362[] = {P15_60507, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t137362, uint32_t(7)); });
Value H7_60512 = ({ const Value t137363[] = {TX(11053)}; call(G.shut_739, undefined, t137363, uint32_t(1)); });
(void)({ const Value t137364 = P15_60507; ({ const Value t137365[] = {H7_60512, K2_60509}; invoke(t137364, NM(116), SITE(83541), t137365, uint32_t(2)); }); });
(void)({ const Value t137366 = P15_60507; ({ const Value t137367[] = {H7_60512, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t137366, NM(127), SITE(83542), t137367, uint32_t(4)); }); });
(void)({ const Value t137368 = P15_60507; ({ const Value t137369[] = {({ const Value t137370[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137370, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137368, NM(116), SITE(83543), t137369, uint32_t(2)); }); });
(void)({ const Value t137371 = P15_60507; ({ const Value t137372[] = {({ const Value t137373[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t137373, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t137371, NM(117), SITE(83544), t137372, uint32_t(4)); }); });
(void)({ const Value t137374 = P15_60507; ({ const Value t137375[] = {({ const Value t137376[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137376, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137374, NM(117), SITE(83545), t137375, uint32_t(4)); }); });
(void)({ const Value t137377 = P15_60507; ({ const Value t137378[] = {({ const Value t137379[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137379, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137377, NM(116), SITE(83546), t137378, uint32_t(2)); }); });
(void)({ const Value t137380 = P15_60507; ({ const Value t137381[] = {({ const Value t137382[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137382, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137380, NM(116), SITE(83547), t137381, uint32_t(2)); }); });
for (Walk t137383(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t137383.next();) { const Value t137384 = listOf(t137383.now()); Value x_60515 = element(t137384, 0.0); Value c2_60516 = element(t137384, 1.0);
(void)({ const Value t137385 = P15_60507; ({ const Value t137386[] = {({ const Value t137387[] = {x_60515, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t137387, uint32_t(5)); }), c2_60516, Value(0.75)}; invoke(t137385, NM(116), SITE(83548), t137386, uint32_t(3)); }); });
}
(void)({ const Value t137388 = P15_60507; ({ const Value t137389[] = {({ const Value t137390[] = {TX(11054)}; call(G.shut_739, undefined, t137390, uint32_t(1)); }), T6_60508}; invoke(t137388, NM(116), SITE(83549), t137389, uint32_t(2)); }); });
(void)({ const Value t137391 = P15_60507; ({ const Value t137392[] = {({ const Value t137393[] = {TX(11054)}; call(G.shut_739, undefined, t137393, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137391, NM(127), SITE(83550), t137392, uint32_t(4)); }); });
for (Walk t137394(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t137394.next();) { const Value t137395 = listOf(t137394.now()); Value k_60517 = element(t137395, 0.0); Value c2_60518 = element(t137395, 1.0);
(void)({ const Value t137396 = P15_60507; ({ const Value t137397[] = {({ const Value t137398[] = {k_60517, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137398, uint32_t(5)); }), c2_60518}; invoke(t137396, NM(116), SITE(83551), t137397, uint32_t(2)); }); });
}
(void)({ const Value t137399 = P15_60507; ({ const Value t137400[] = {({ const Value t137401[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t137401, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137399, NM(116), SITE(83552), t137400, uint32_t(2)); }); });
(void)({ const Value t137402 = P15_60507; ({ const Value t137403[] = {({ const Value t137404[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t137404, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t137402, NM(116), SITE(83553), t137403, uint32_t(3)); }); });
for (Walk t137405(listed({Value(50.6), Value(65.4)})); t137405.next();) { Value x_60519 = t137405.now();
(void)({ const Value t137406 = P15_60507; ({ const Value t137407[] = {({ const Value t137408[] = {x_60519, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t137408, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137406, NM(116), SITE(83554), t137407, uint32_t(2)); }); });
}
Value C7_60513 = ({ const Value t137409[] = {TX(11055)}; call(G.shut_739, undefined, t137409, uint32_t(1)); });
(void)({ const Value t137410 = P15_60507; ({ const Value t137411[] = {C7_60513, T6_60508}; invoke(t137410, NM(116), SITE(83555), t137411, uint32_t(2)); }); });
(void)({ const Value t137412 = P15_60507; ({ const Value t137413[] = {C7_60513, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137412, NM(127), SITE(83556), t137413, uint32_t(4)); }); });
(void)({ const Value t137414 = P15_60507; ({ const Value t137415[] = {({ const Value t137416[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t137416, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137414, NM(116), SITE(83557), t137415, uint32_t(2)); }); });
{ double k_60520 = 0.0;
for (; (k_60520 < 5.0); (k_60520 = (k_60520 + 1.0))) {
(void)({ const Value t137418 = P15_60507; ({ const Value t137419[] = {({ const Value t137420[] = {Value((49.8 + (k_60520 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137420, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t137418, NM(116), SITE(83558), t137419, uint32_t(2)); }); });
} }
(void)({ const Value t137421 = P15_60507; ({ const Value t137422[] = {({ const Value t137423[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137423, uint32_t(4)); }), TX(128)}; invoke(t137421, NM(116), SITE(83559), t137422, uint32_t(2)); }); });
(void)({ const Value t137424 = P15_60507; ({ const Value t137425[] = {({ const Value t137426[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137426, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137424, NM(117), SITE(83560), t137425, uint32_t(4)); }); });
for (Walk t137427(listed({Value(52.4), Value(56.0), Value(59.6)})); t137427.next();) { Value x_60521 = t137427.now();
(void)({ const Value t137428 = P15_60507; ({ const Value t137429[] = {glue({TX(89), x_60521, TX(11056)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137428, NM(117), SITE(83561), t137429, uint32_t(4)); }); });
}
(void)({ const Value t137430 = P15_60507; ({ const Value t137431[] = {TX(11057), Value(0.9), TX(70), Value(1.0)}; invoke(t137430, NM(117), SITE(83562), t137431, uint32_t(4)); }); });
(void)({ const Value t137432 = P15_60507; ({ const Value t137433[] = {TX(11058), Value(1.1), TX(116), Value(1.0)}; invoke(t137432, NM(117), SITE(83563), t137433, uint32_t(4)); }); });
(void)({ const Value t137434 = P15_60507; ({ const Value t137435[] = {({ const Value t137436[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137436, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137434, NM(127), SITE(83564), t137435, uint32_t(4)); }); });
return undefined;
}
// draw 35170
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60878 = c[0]; Value L5_60879 = c[1]; Value X_60880 = c[2]; 
const Value t139165 = listOf(({ const Value t139164[] = {P15_60878, L5_60879, X_60880, made(SHAPE(1479), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t139164, uint32_t(4)); })); Value x_60881 = element(t139165, 0.0); Value y_60882 = element(t139165, 1.0);
(void)({ const Value t139166[] = {P15_60878, ({ const Value t139167[] = {Value((num(x_60881) * 0.72)), Value(0.0), Value((num(x_60881) * 0.22)), y_60882}; call(G.between_937, undefined, t139167, uint32_t(4)); }), Value(0.0), y_60882, Value(0.04)}; call(G.raise_929, undefined, t139166, uint32_t(5)); });
(void)({ const Value t139168[] = {P15_60878, glue({TX(89), ({ const Value t139169[] = {Value((num(x_60881) * 0.72))}; call(G.N3_922, undefined, t139169, uint32_t(1)); }), TX(6916), ({ const Value t139170[] = {Value((num(x_60881) * 0.52))}; call(G.N3_922, undefined, t139170, uint32_t(1)); }), TX(1), ({ const Value t139171[] = {Value((num(y_60882) * 0.4))}; call(G.N3_922, undefined, t139171, uint32_t(1)); }), TX(69), ({ const Value t139172[] = {Value((num(x_60881) * 0.22))}; call(G.N3_922, undefined, t139172, uint32_t(1)); }), TX(1), ({ const Value t139173[] = {y_60882}; call(G.N3_922, undefined, t139173, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t139168, uint32_t(4)); });
(void)({ const Value t139174[] = {P15_60878, Value((num(x_60881) * 1.95)), Value((num(x_60881) * 1.8)), Value(0.0), add(L5_60879, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139174, uint32_t(8)); });
(void)({ const Value t139175[] = {P15_60878, glue({TX(89), ({ const Value t139176[] = {Value((num(x_60881) * 1.62))}; call(G.N3_922, undefined, t139176, uint32_t(1)); }), TX(6916), ({ const Value t139177[] = {Value((num(x_60881) * 1.32))}; call(G.N3_922, undefined, t139177, uint32_t(1)); }), TX(1), ({ const Value t139178[] = {y_60882}; call(G.N3_922, undefined, t139178, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t139175, uint32_t(4)); });
return undefined;
}
// at19 35619
Value f9222(double i_61205, Value shut3_61199, Value a2_61198, Value n3_61200) { 
return (truthy(shut3_61199) ? element(a2_61198, Jmod(num(add(Value(i_61205), n3_61200)), num(n3_61200))) : element(a2_61198, Jmax(0.0, Jmin((num(n3_61200) - 1.0), i_61205))));
}
// function 35665
Value w9231(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61245 = c.fn->held_()[0];  const Value t139973 = listOf(c[0]); Value b_61246 = element(t139973, 0.0); Value h4_61247 = element(t139973, 1.0); Value c2_61248 = element(t139973, 2.0); 
return ({ Arr* t139974 = array(2); spread(t139974, ({ const Value t139975 = self; ({ const Value t139976[] = {b_61246, h4_61247, o_61245}; invoke(t139975, NM(81), SITE(84311), t139976, uint32_t(3)); }); })); t139974->push(c2_61248); Value{t139974}; });
}
// function 37491
Value w9363(const Call& c) { (void)c;   const double s2_61762 = num(c.fn->held_()[0]); const Value edge8_61765 = c.fn->held_()[1]; const Value f3_61764 = c.fn->held_()[2];  Value y_61778 = c[0]; 
return Value(((-s2_61762) * num(({ const Value t142256[] = {f3_61764, y_61778}; call(edge8_61765, undefined, t142256, uint32_t(2)); }))));
}
// ellipse 38656
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62023 = c[0]; Value y_62024 = c[1]; Value r4_62025 = c[2]; Value s2_62026 = c[3]; Value t_62027 = c[4]; Value a2_62028 = c[5]; Value b_62029 = c[6]; Value q2_62030 = c[7]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142637[] = {Value((num(x_62023) - num(r4_62025))), Value((num(y_62024) - num(s2_62026)))}; call(G.see_1056, undefined, t142637, uint32_t(2)); });
(void)({ const Value t142638[] = {add(x_62023, r4_62025), add(y_62024, s2_62026)}; call(G.see_1056, undefined, t142638, uint32_t(2)); });
(void)({ const Value t142639 = get(G.P2_1043, NM(324), SITE(85745)); ({ const Value t142640[] = {self, x_62023, y_62024, r4_62025, s2_62026, t_62027, a2_62028, b_62029, q2_62030}; invoke(t142639, NM(467), SITE(85746), t142640, uint32_t(9)); }); });
return undefined;
}
// resetTransform 38721
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142672 = get(G.P2_1043, NM(2912), SITE(85775)); ({ const Value t142673[] = {self}; invoke(t142672, NM(467), SITE(85776), t142673, uint32_t(1)); }); });
return undefined;
}
// sill 38882
Value w9442(const Call& c) { (void)c;     Value z_62070 = c[0]; Value edge8_62071 = c[1]; 
return Value((({ double t142704 = (3.75 * num(z_62070)); (t142704 / num(add(edge8_62071, Value(0.6)))); }) - 4.6));
}
// ground 38993
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62161 = c[0]; Value z_62162 = c[1]; Value h4_62163 = c[2]; 
if (((({ Value t142870 = get(self, NM(60), SITE(85974)); equal(t142870, ({ 0.0; undefined; })); }) || less(X_62161, get(self, NM(60), SITE(85975)), 0)) || less(X_62161, get(self, NM(129), SITE(85976)), 1))) {
(void)({ const Value t142871 = self; ({ const Value t142872[] = {X_62161, X_62161}; invoke(t142871, NM(100), SITE(85977), t142872, uint32_t(2)); }); });
}
for (Walk t142873(get(self, NM(117), SITE(85978))); t142873.next();) { Value b_62164 = t142873.now();
{
double a2_62165 = ({ double t142874 = std::fabs((num(X_62161) - num(get(b_62164, NM(103), SITE(85979))))); (t142874 / num(get(b_62164, NM(295), SITE(85980)))); });
if (({ double t142876 = (a2_62165 * num(get(b_62164, NM(295), SITE(85981)))); less(Value(t142876), ({ const Value t142875[] = {b_62164}; call(G.wide_1085, undefined, t142875, uint32_t(1)); }), 1); })) {
continue;
}
double q2_62166 = (1.0 - num(({ const Value t142877[] = {Value(a2_62165), Value(1.0), Value(1.6)}; call(G.ease_267, undefined, t142877, uint32_t(3)); }))); Value S44_62167 = ({ const Value t142878 = self; ({ const Value t142879[] = {b_62164, X_62161}; invoke(t142878, NM(572), SITE(85982), t142879, uint32_t(2)); }); }); Value n3_62168 = (truthy(S44_62167) ? element(S44_62167, 0.0) : (truthy(get(get(b_62164, NM(152), SITE(85985)), NM(563), SITE(85986))) ? element(({ const Value t142880 = self; ({ const Value t142881[] = {b_62164, X_62161, Value(true)}; invoke(t142880, NM(572), SITE(85983), t142881, uint32_t(3)); }); }), 0.0) : get(b_62164, NM(58), SITE(85984)))); Value F6_62169 = (truthy(S44_62167) ? element(S44_62167, 1.0) : n3_62168); Value L5_62170 = get(b_62164, NM(207), SITE(85987));
if (truthy(({ const Value t142883 = ({ const Value t142882 = S44_62167; !truthy(t142882) ? t142882 : Value(less(z_62162, n3_62168, 3)); }); !truthy(t142883) ? t142883 : Value(less(z_62162, F6_62169, 2)); }))) {
{
(void)(h4_62163 = Value(({ double t142885 = ({ Value t142884 = h4_62163; Jmax(num(t142884), (num(L5_62170) - 9.0)); }); Jmin(t142885, (num(L5_62170) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_62164, NM(152), SITE(85988)), NM(563), SITE(85989))) && !equal(get(b_62164, NM(83), SITE(85990)), TX(2275)))) {
{
double u_62173 = ({ double t142886 = (num(X_62161) - num(get(b_62164, NM(103), SITE(85991)))); (t142886 / num(get(b_62164, NM(295), SITE(85992)))); }); double v_62174 = ({ double t142887 = std::log((num(z_62162) / num(get(b_62164, NM(58), SITE(85993))))); (t142887 / num(get(b_62164, NM(329), SITE(85994)))); }); double e_62175 = Jhypot(u_62173, v_62174); double g_62176 = (({ double t142888 = (u_62173 / num(get(b_62164, NM(295), SITE(85995)))); Jhypot(t142888, (v_62174 / (num(get(b_62164, NM(329), SITE(85996))) * num(z_62162)))); }) / Jmax(e_62175, 0.01)); double d_62177 = Jmax(0.0, ((e_62175 - 1.0) / Jmax(g_62176, 0.000001)));
(void)(h4_62163 = ({ const Value t142889[] = {h4_62163, Value(({ Value t142891 = h4_62163; Jmin(num(t142891), num(add(({ Value t142890 = add(L5_62170, Value((less(z_62162, F6_62169, 1) ? 1.6 : 0.6))); add(t142890, Value((d_62177 * (less(z_62162, get(b_62164, NM(58), SITE(85997)), 1) ? 0.2 : 0.1)))); }), Value(((d_62177 * d_62177) / 700.0))))); })), ({ const Value t142892[] = {z_62162, Value((num(get(b_62164, NM(450), SITE(85998))) * 0.6)), Value((num(get(b_62164, NM(450), SITE(85999))) * 0.95))}; call(G.ease_267, undefined, t142892, uint32_t(3)); })}; call(G.mix3_265, undefined, t142889, uint32_t(3)); }));
double D11_62178 = ({ double t142893 = (Jmax(0.0, (a2_62165 - 1.0)) * num(get(b_62164, NM(295), SITE(86000)))); (t142893 + (Jmax(0.0, (num(z_62162) - (3.0 * num(get(b_62164, NM(57), SITE(86001)))))) * 0.12)); });
(void)(h4_62163 = Value(({ Value t142894 = h4_62163; Jmax(num(t142894), ((num(add(L5_62170, Value(0.4))) - (D11_62178 * 0.12)) - ((D11_62178 * D11_62178) / 700.0))); })));
}
}
double away3_62171 = (Jmax(0.0, (a2_62165 - 1.0)) * num(get(b_62164, NM(295), SITE(86002)))); double side8_62172 = ((away3_62171 * 0.22) + ((away3_62171 * away3_62171) / 700.0));
if (less(z_62162, n3_62168, 0)) {
{
Value eye5_62179 = ({ Value t142897 = ({ const Value t142895 = get(self, NM(4), SITE(86003)); ({ const Value t142896[] = {X_62161}; invoke(t142895, NM(42), SITE(86004), t142896, uint32_t(1)); }); }); add(t142897, Value(G.EYE2_1079)); }); double cap5_62180 = ({ Value t142899 = add(L5_62170, Value(0.4)); Jmax(num(t142899), ({ double t142898 = ((num(eye5_62179) - (((num(eye5_62179) - num(L5_62170)) * num(z_62162)) / num(n3_62168))) - 0.25); (t142898 - (num(z_62162) * 0.0012)); })); });
(void)(h4_62163 = ({ const Value t142900[] = {h4_62163, Value(Jmin(num(h4_62163), cap5_62180)), Value(q2_62166)}; call(G.mix3_265, undefined, t142900, uint32_t(3)); }));
if (truthy(({ const Value t142902 = ({ const Value t142901 = get(get(b_62164, NM(152), SITE(86005)), NM(563), SITE(86006)); !truthy(t142901) ? t142901 : Value(less(z_62162, Value((num(get(b_62164, NM(450), SITE(86007))) * 0.8)), 1)); }); !truthy(t142902) ? t142902 : Value(less(z_62162, Value(60.0), 1)); }))) {
(void)(h4_62163 = ({ const Value t142903[] = {h4_62163, Value(({ Value t142905 = h4_62163; Jmin(num(t142905), num(add(({ Value t142904 = add(L5_62170, Value(0.3)); add(t142904, Value(((num(n3_62168) - num(z_62162)) * 0.03))); }), Value(side8_62172)))); })), ({ const Value t142906[] = {z_62162, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t142906, uint32_t(3)); })}; call(G.mix3_265, undefined, t142903, uint32_t(3)); }));
}
if (truthy(S44_62167)) {
(void)(h4_62163 = Value(({ Value t142907 = h4_62163; Jmax(num(t142907), num(add(L5_62170, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_62164, NM(83), SITE(86008)), TX(2275))) {
{
if (truthy(get(get(b_62164, NM(152), SITE(86009)), NM(563), SITE(86010)))) {
(void)(h4_62163 = ({ const Value t142908[] = {h4_62163, Value(({ Value t142911 = h4_62163; Jmin(num(t142911), num(add(({ Value t142910 = ({ Value t142909 = add(L5_62170, Value(1.6)); add(t142909, Value(((num(z_62162) - num(F6_62169)) * 0.2))); }); add(t142910, Value((Jpow((num(z_62162) - num(F6_62169)), 2.0) / 900.0))); }), Value(side8_62172)))); })), Value(1.0)}; call(G.mix3_265, undefined, t142908, uint32_t(3)); }));
}
if (truthy(({ const Value t142912 = get(get(b_62164, NM(152), SITE(86011)), NM(563), SITE(86012)); !truthy(t142912) ? t142912 : Value(less(z_62162, Value((num(F6_62169) * 9.0)), 0)); }))) {
(void)(h4_62163 = ({ const Value t142913[] = {h4_62163, Value(({ Value t142915 = h4_62163; Jmax(num(t142915), num(({ Value t142914 = add(L5_62170, Value(1.0)); add(t142914, Value(Jmin(7.0, ((num(z_62162) - num(F6_62169)) * 0.012)))); }))); })), Value(q2_62166)}; call(G.mix3_265, undefined, t142913, uint32_t(3)); }));
}
}
}
}
}
}
return h4_62163;
}
// function 39626
Value w9501(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62444 = c.fn->held_()[0]; const double up6_62437 = num(c.fn->held_()[1]);  Value q2_62446 = c[0]; Value e_62447 = c[1]; 
return ({ const Value t143641[] = {element(n3_62444, e_62447), q2_62446, Value(up6_62437)}; call(G.mix3_265, undefined, t143641, uint32_t(3)); });
}
// draw 40146
Value w9546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62703 = c[0]; Value r4_62704 = c[1]; Value s2_62705 = c[2]; 
Value q2_62706 = (less(({ const Value t144285[] = {Value(1.0)}; call(r4_62704, undefined, t144285, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : G.SAND_1118);
(void)({ const Value t144286 = P15_62703; ({ const Value t144287[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_62706}; invoke(t144286, NM(488), SITE(86864), t144287, uint32_t(5)); }); });
(void)({ const Value t144288 = P15_62703; ({ const Value t144289[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144290 = P15_62703; ({ const Value t144291[] = {G.TILE2_1125}; invoke(t144290, NM(491), SITE(86865), t144291, uint32_t(1)); }); })}; invoke(t144288, NM(487), SITE(86866), t144289, uint32_t(2)); }); });
(void)({ const Value t144292[] = {P15_62703, ({ const Value t144293 = global(NM(122), SITE(86867)); ({ const Value t144294[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9547, "", 2, {}, 2))}; invoke(t144293, NM(123), SITE(86868), t144294, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144292, uint32_t(3)); });
(void)({ const Value t144295[] = {P15_62703, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_62705, Value(0.3)}; call(G.win_1128, undefined, t144295, uint32_t(9)); });
(void)({ const Value t144296 = P15_62703; ({ const Value t144297[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_62706}; invoke(t144296, NM(487), SITE(86869), t144297, uint32_t(2)); }); });
(void)({ const Value t144298 = P15_62703; ({ const Value t144299[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144300 = P15_62703; ({ const Value t144301[] = {G.TILE2_1125}; invoke(t144300, NM(491), SITE(86870), t144301, uint32_t(1)); }); })}; invoke(t144298, NM(487), SITE(86871), t144299, uint32_t(2)); }); });
(void)({ const Value t144302 = P15_62703; ({ const Value t144303[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144302, NM(488), SITE(86872), t144303, uint32_t(5)); }); });
(void)({ const Value t144304 = P15_62703; ({ const Value t144305[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144304, NM(488), SITE(86873), t144305, uint32_t(5)); }); });
(void)({ const Value t144306[] = {P15_62703, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144306, uint32_t(7)); });
(void)({ const Value t144307[] = {P15_62703, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1129, undefined, t144307, uint32_t(4)); });
return undefined;
}
// p 40553
Value f9595(Value X_62931, Value h4_62932, Value z_62933, Value K2_62905) { 
return listed({({ const Value t144852 = K2_62905; ({ const Value t144853[] = {X_62931, z_62933}; invoke(t144852, NM(523), SITE(87241), t144853, uint32_t(2)); }); }), ({ const Value t144854 = K2_62905; ({ const Value t144855[] = {h4_62932, z_62933}; invoke(t144854, NM(524), SITE(87242), t144855, uint32_t(2)); }); })});
}
// tukAt 40948
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value w_63111 = c[0]; Value X_63112 = c[1]; 
return ({ const Value t145287 = ({ Value t145286 = G.TUK_1190; element(t145286, ({ const Value t145285[] = {w_63111, X_63112}; call(G.peopleAt_1189, undefined, t145285, uint32_t(2)); })); }); !t145287.none() ? t145287 : TX(2195); });
}
// fitOf 41013
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value t_63152 = c[0]; Value w_63153 = c[1]; Value h4_63154 = c[2]; 
return Value(({ double t145342 = (num(h4_63154) * num(({ const Value t145340 = ({ Value t145339 = G.BIG2_1201; element(t145339, ({ const Value t145338[] = {t_63152}; call(G.script_1200, undefined, t145338, uint32_t(1)); })); }); truthy(t145340) ? t145340 : Value(1.0); }))); Jmin(t145342, (num(w_63153) / Jmax(0.5, num(({ const Value t145341[] = {t_63152}; call(G.wideOf_1204, undefined, t145341, uint32_t(1)); }))))); }));
}
// plane 41268
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63292 = c[0]; Value i_63293 = c[1]; Value B14_63294 = c[2]; Value T6_63295 = c[3]; Value box11_63296 = c[4]; 
const Value t145636 = K2_63292; needObject(t145636); Value L5_63297 = get(t145636, NM(207), SITE(87733)); Value c2_63298 = get(t145636, NM(186), SITE(87734)); Value W9_63299 = G.PLANE_1244; Value F6_63300 = ({ const Value t145637[] = {Value(22.0)}; call(box11_63296, undefined, t145637, uint32_t(1)); }); Value P15_63301 = get(T6_63295, NM(892), SITE(87735)); Value ochre_63302 = G.PLASTER_1262; Value white2_63303 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t145638(listed({Value((-1.0)), Value(1.0)})); t145638.next();) { Value e_63304 = t145638.now();
{
(void)({ const Value t145639 = c2_63298; invoke(t145639, NM(119), SITE(87736), nullptr, uint32_t(0)); });
(void)({ const Value t145640 = c2_63298; ({ const Value t145641[] = {({ const Value t145642 = B14_63294; ({ const Value t145643[] = {Value(0.0)}; invoke(t145642, NM(481), SITE(87737), t145643, uint32_t(1)); }); }), ({ const Value t145644 = B14_63294; ({ const Value t145645[] = {get(W9_63299, NM(176), SITE(87738))}; invoke(t145644, NM(485), SITE(87739), t145645, uint32_t(1)); }); })}; invoke(t145640, NM(326), SITE(87740), t145641, uint32_t(2)); }); });
(void)({ const Value t145646 = c2_63298; ({ const Value t145647[] = {({ const Value t145648 = B14_63294; ({ const Value t145649[] = {Value((num(e_63304) * num(get(W9_63299, NM(390), SITE(87741)))))}; invoke(t145648, NM(481), SITE(87742), t145649, uint32_t(1)); }); }), ({ const Value t145650 = B14_63294; ({ const Value t145651[] = {get(W9_63299, NM(176), SITE(87743))}; invoke(t145650, NM(485), SITE(87744), t145651, uint32_t(1)); }); })}; invoke(t145646, NM(276), SITE(87745), t145647, uint32_t(2)); }); });
(void)({ const Value t145652 = c2_63298; ({ const Value t145653[] = {({ const Value t145654 = F6_63300; ({ const Value t145655[] = {Value((num(e_63304) * num(get(W9_63299, NM(390), SITE(87746)))))}; invoke(t145654, NM(481), SITE(87747), t145655, uint32_t(1)); }); }), ({ const Value t145656 = F6_63300; ({ const Value t145657[] = {get(W9_63299, NM(176), SITE(87748))}; invoke(t145656, NM(485), SITE(87749), t145657, uint32_t(1)); }); })}; invoke(t145652, NM(276), SITE(87750), t145653, uint32_t(2)); }); });
(void)({ const Value t145658 = c2_63298; ({ const Value t145659[] = {({ const Value t145660 = F6_63300; ({ const Value t145661[] = {Value(0.0)}; invoke(t145660, NM(481), SITE(87751), t145661, uint32_t(1)); }); }), ({ const Value t145662 = F6_63300; ({ const Value t145663[] = {get(W9_63299, NM(176), SITE(87752))}; invoke(t145662, NM(485), SITE(87753), t145663, uint32_t(1)); }); })}; invoke(t145658, NM(276), SITE(87754), t145659, uint32_t(2)); }); });
(void)({ const Value t145664 = c2_63298; invoke(t145664, NM(277), SITE(87755), nullptr, uint32_t(0)); });
(void)({ const Value t145670 = ({ const Value t145665 = K2_63292; ({ const Value t145666[] = {({ const Value t145667 = K2_63292; ({ const Value t145668[] = {({ const Value t145669[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63301, undefined, t145669, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63297, NM(65), SITE(87756)))))}; invoke(t145667, NM(480), SITE(87757), t145668, uint32_t(3)); }); })}; invoke(t145665, NM(479), SITE(87758), t145666, uint32_t(1)); }); }); set(c2_63298, NM(27), t145670, SITE(87759)); t145670; });
(void)({ const Value t145671 = c2_63298; invoke(t145671, NM(204), SITE(87760), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145672 = B14_63294; ({ const Value t145673[] = {listed({listed({Value((-num(get(W9_63299, NM(390), SITE(87761))))), get(W9_63299, NM(176), SITE(87762))}), listed({Value((-num(get(W9_63299, NM(390), SITE(87763))))), ({ Value t145674 = get(W9_63299, NM(176), SITE(87764)); add(t145674, get(W9_63299, NM(278), SITE(87765))); })}), listed({Value((-num(get(W9_63299, NM(6), SITE(87766))))), ({ Value t145675 = get(W9_63299, NM(176), SITE(87767)); add(t145675, get(W9_63299, NM(1821), SITE(87768))); })}), listed({get(W9_63299, NM(6), SITE(87769)), ({ Value t145676 = get(W9_63299, NM(176), SITE(87770)); add(t145676, get(W9_63299, NM(1821), SITE(87771))); })}), listed({get(W9_63299, NM(390), SITE(87772)), ({ Value t145677 = get(W9_63299, NM(176), SITE(87773)); add(t145677, get(W9_63299, NM(278), SITE(87774))); })}), listed({get(W9_63299, NM(390), SITE(87775)), get(W9_63299, NM(176), SITE(87776))})}), ({ const Value t145678[] = {ochre_63302}; call(P15_63301, undefined, t145678, uint32_t(1)); })}; invoke(t145672, NM(509), SITE(87777), t145673, uint32_t(2)); }); });
(void)({ const Value t145679 = B14_63294; ({ const Value t145680[] = {listed({listed({listed({Value(((-num(get(W9_63299, NM(390), SITE(87778)))) + 0.3)), add(get(W9_63299, NM(176), SITE(87779)), Value(0.12))}), listed({Value((num(get(W9_63299, NM(390), SITE(87780))) - 0.3)), add(get(W9_63299, NM(176), SITE(87781)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63299, NM(176), SITE(87782)), Value(0.4))}), listed({Value(9.0), add(get(W9_63299, NM(176), SITE(87783)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t145681[] = {white2_63303}; call(P15_63301, undefined, t145681, uint32_t(1)); })}; invoke(t145679, NM(210), SITE(87784), t145680, uint32_t(4)); }); });
if (less(get(L5_63297, NM(65), SITE(87785)), Value(0.01), 1)) {
{
(void)({ const Value t145684 = ({ const Value t145682 = K2_63292; ({ const Value t145683[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63297, NM(65), SITE(87786))))))}; invoke(t145682, NM(479), SITE(87787), t145683, uint32_t(2)); }); }); set(c2_63298, NM(27), t145684, SITE(87788)); t145684; });
{ double e_63305 = (-12.0);
for (; (e_63305 <= 12.0); (void)(e_63305 = (e_63305 + 4.0))) {
(void)({ const Value t145686 = c2_63298; ({ const Value t145687[] = {({ const Value t145688 = B14_63294; ({ const Value t145689[] = {Value(e_63305)}; invoke(t145688, NM(481), SITE(87789), t145689, uint32_t(1)); }); }), ({ const Value t145690 = B14_63294; ({ const Value t145691[] = {Value((num(get(W9_63299, NM(176), SITE(87790))) - 0.06))}; invoke(t145690, NM(485), SITE(87791), t145691, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63294, NM(302), SITE(87792))))), Value(1.6)}; invoke(t145686, NM(46), SITE(87793), t145687, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// cattledrive 42984
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64147 = c[0]; Value q2_64148 = c[1]; Value T6_64149 = c[2]; 
double a2_64150 = (Jmod(({ double t148089 = (num(get(K2_64147, NM(507), SITE(89417))) * 1.05); (t148089 + (num(({ const Value t148087 = T6_64149; ({ const Value t148088[] = {Value(1.0)}; invoke(t148087, NM(61), SITE(89418), t148088, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148090 = K2_64147; needObject(t148090); Value c2_64151 = get(t148090, NM(186), SITE(89419)); const Value t148091 = T6_64149; needObject(t148091); Value m3_64152 = get(t148091, NM(302), SITE(89420));
(void)({ const Value t148092 = c2_64151; const Value t148094 = get(t148092, NM(30), SITE(89421)); const double t148095 = (num(t148094) * num(({ const Value t148096[] = {Value(((119.0 - std::fabs(a2_64150)) / 9.0))}; call(G.clamp4_264, undefined, t148096, uint32_t(1)); }))); set(t148092, NM(30), Value(t148095), SITE(89422)); t148095; });
{ double j_64153 = 0.0;
for (; (j_64153 < 8.0); (j_64153 = (j_64153 + 1.0))) {
{
double X_64154 = ({ double t148099 = ({ Value t148098 = add(get(q2_64148, NM(103), SITE(89423)), Value(a2_64150)); (num(t148098) - (j_64153 * 3.1)); }); (t148099 - (truthy(j_64153) ? 2.0 : 0.0)); }); const Value t148102 = listOf(({ const Value t148100 = T6_64149; ({ const Value t148101[] = {Value(X_64154)}; invoke(t148100, NM(81), SITE(89424), t148101, uint32_t(1)); }); })); Value x_64155 = element(t148102, 0.0); Value y_64156 = element(t148102, 1.0);
if (!truthy(j_64153)) {
{
(void)({ const Value t148103 = K2_64147; ({ const Value t148104[] = {Value((X_64154 + 1.8)), get(q2_64148, NM(522), SITE(89425)), made(SHAPE(1545), {TX(824), TX(378), Value(2.0), TX(11698), Value((num(get(K2_64147, NM(507), SITE(89426))) * 4.6)), TX(1393), Value(1.0)})}; invoke(t148103, NM(579), SITE(89427), t148104, uint32_t(3)); }); });
}
}
(void)({ const Value t148105 = K2_64147; ({ const Value t148106[] = {TX(910), Value(X_64154), get(q2_64148, NM(522), SITE(89428)), made(SHAPE(1546), {Value(1.0), Value(({ double t148107 = (num(get(K2_64147, NM(507), SITE(89429))) * 3.4); (t148107 + (j_64153 * 1.3)); })), ({ Value t148108 = listed({TX(11681), TX(11682), TX(11684)}); element(t148108, Jmod(j_64153, 3.0)); }), ((Jmod(j_64153, 3.0) == 2.0) ? TX(11685) : null), Value(true), ({ Value t148109 = get(K2_64147, NM(507), SITE(89430)); add(t148109, Value(j_64153)); })})}; invoke(t148105, NM(1161), SITE(89431), t148106, uint32_t(4)); }); });
{ double e_64157 = 0.0;
for (; (e_64157 < 7.0); (e_64157 = (e_64157 + 1.0))) {
{
(void)({ const Value t148115 = ({ const Value t148111 = T6_64149; ({ const Value t148112[] = {({ Value t148114 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148114, Jmod(({ double t148113 = e_64157; (t148113 + j_64153); }), 4.0)); })}; invoke(t148111, NM(204), SITE(89432), t148112, uint32_t(1)); }); }); set(c2_64151, NM(27), t148115, SITE(89433)); t148115; });
(void)({ const Value t148116 = c2_64151; invoke(t148116, NM(119), SITE(89434), nullptr, uint32_t(0)); });
(void)({ const Value t148117 = c2_64151; ({ const Value t148118[] = {add(x_64155, Value(((1.12 + (Jmod(e_64157, 4.0) * 0.14)) * num(m3_64152)))), Value((num(y_64156) - (({ double t148119 = (1.7 + ((e_64157 > 3.0) ? 0.2 : 0.0)); (t148119 + (truthy(j_64153) ? 0.0 : 0.12)); }) * num(m3_64152)))), Value((0.1 * num(m3_64152))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148117, NM(275), SITE(89435), t148118, uint32_t(5)); }); });
(void)({ const Value t148120 = c2_64151; invoke(t148120, NM(204), SITE(89436), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148121 = K2_64147; ({ const Value t148122[] = {({ Obj* t148123 = object(2); copyInto(t148123, q2_64148); t148123->put(NM(103), Value(((num(add(get(q2_64148, NM(103), SITE(89437)), Value(a2_64150))) - 28.0) + 0.0))); Value{t148123}; }), Value(0.01), Value(9.0), ({ Obj* t148124 = object(4); copyInto(t148124, ({ const Value t148125 = K2_64147; ({ const Value t148126[] = {get(q2_64148, NM(532), SITE(89438))}; invoke(t148125, NM(578), SITE(89439), t148126, uint32_t(1)); }); })); t148124->put(NM(84), TX(1393)); t148124->put(NM(297), Value(2.0)); t148124->put(NM(597), TX(11698)); Value{t148124}; }), null}; invoke(t148121, NM(1606), SITE(89440), t148122, uint32_t(5)); }); });
return undefined;
}
// painter 43322
Value w9871(const Call& c) { (void)c;     Value K2_64317 = c[0]; Value q2_64318 = c[1]; Value T6_64319 = c[2]; 
const Value t148716 = K2_64317; needObject(t148716); Value c2_64320 = get(t148716, NM(186), SITE(89908)); const Value t148717 = T6_64319; needObject(t148717); Value x_64321 = get(t148717, NM(7), SITE(89909)); Value y_64322 = get(t148717, NM(8), SITE(89910)); Value m3_64323 = get(t148717, NM(302), SITE(89911));
(void)({ const Value t148718 = get(T6_64319, NM(190), SITE(89912)); set(c2_64320, NM(289), t148718, SITE(89913)); t148718; });
(void)({ const double t148719 = 1.0; set(c2_64320, NM(290), Value(t148719), SITE(89914)); t148719; });
(void)({ const Value t148720 = c2_64320; invoke(t148720, NM(119), SITE(89915), nullptr, uint32_t(0)); });
(void)({ const Value t148721 = c2_64320; ({ const Value t148722[] = {Value((num(x_64321) - (0.5 * num(m3_64323)))), y_64322}; invoke(t148721, NM(326), SITE(89916), t148722, uint32_t(2)); }); });
(void)({ const Value t148723 = c2_64320; ({ const Value t148724[] = {x_64321, Value((num(y_64322) - (1.8 * num(m3_64323))))}; invoke(t148723, NM(276), SITE(89917), t148724, uint32_t(2)); }); });
(void)({ const Value t148725 = c2_64320; ({ const Value t148726[] = {add(x_64321, Value((0.5 * num(m3_64323)))), y_64322}; invoke(t148725, NM(276), SITE(89918), t148726, uint32_t(2)); }); });
(void)({ const Value t148727 = c2_64320; invoke(t148727, NM(291), SITE(89919), nullptr, uint32_t(0)); });
(void)({ const Value t148730 = ({ const Value t148728 = T6_64319; ({ const Value t148729[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t148728, NM(204), SITE(89920), t148729, uint32_t(1)); }); }); set(c2_64320, NM(27), t148730, SITE(89921)); t148730; });
(void)({ const Value t148731 = c2_64320; invoke(t148731, NM(119), SITE(89922), nullptr, uint32_t(0)); });
(void)({ const Value t148732 = c2_64320; ({ const Value t148733[] = {Value((num(x_64321) - (0.5 * num(m3_64323)))), Value((num(y_64322) - (1.6 * num(m3_64323)))), Value((1.0 * num(m3_64323))), Value((0.75 * num(m3_64323)))}; invoke(t148732, NM(120), SITE(89923), t148733, uint32_t(4)); }); });
(void)({ const Value t148734 = c2_64320; invoke(t148734, NM(204), SITE(89924), nullptr, uint32_t(0)); });
(void)({ const Value t148735 = c2_64320; invoke(t148735, NM(291), SITE(89925), nullptr, uint32_t(0)); });
(void)({ const Value t148738 = ({ const Value t148736 = T6_64319; ({ const Value t148737[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t148736, NM(204), SITE(89926), t148737, uint32_t(1)); }); }); set(c2_64320, NM(27), t148738, SITE(89927)); t148738; });
(void)({ const Value t148739 = c2_64320; ({ const Value t148740[] = {Value((num(x_64321) - (0.44 * num(m3_64323)))), Value((num(y_64322) - (1.54 * num(m3_64323)))), Value((0.88 * num(m3_64323))), Value((0.3 * num(m3_64323)))}; invoke(t148739, NM(46), SITE(89928), t148740, uint32_t(4)); }); });
(void)({ const Value t148743 = ({ const Value t148741 = T6_64319; ({ const Value t148742[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t148741, NM(204), SITE(89929), t148742, uint32_t(1)); }); }); set(c2_64320, NM(27), t148743, SITE(89930)); t148743; });
(void)({ const Value t148744 = c2_64320; ({ const Value t148745[] = {Value((num(x_64321) - (0.44 * num(m3_64323)))), Value((num(y_64322) - (1.24 * num(m3_64323)))), Value((0.88 * num(m3_64323))), Value((0.33 * num(m3_64323)))}; invoke(t148744, NM(46), SITE(89931), t148745, uint32_t(4)); }); });
(void)({ const Value t148746 = K2_64317; ({ const Value t148747[] = {add(get(q2_64318, NM(103), SITE(89932)), Value(1.1)), get(q2_64318, NM(522), SITE(89933)), ({ Obj* t148748 = object(5); copyInto(t148748, ({ const Value t148749 = K2_64317; ({ const Value t148750[] = {get(q2_64318, NM(532), SITE(89934))}; invoke(t148749, NM(578), SITE(89935), t148750, uint32_t(1)); }); })); t148748->put(NM(361), TX(490)); t148748->put(NM(370), Value((-1.0))); t148748->put(NM(297), Value(2.0)); t148748->put(NM(597), TX(11691)); Value{t148748}; })}; invoke(t148746, NM(579), SITE(89936), t148747, uint32_t(3)); }); });
return undefined;
}
// lakes 44940
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65124 = c[0]; Value X_65125 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151271[] = {({ Value t151274 = ({ const Value t151272[] = {sd_65124, Value(1422.0), Value((num(X_65125) / 2300.0))}; call(G.noise_269, undefined, t151272, uint32_t(3)); }); add(t151274, Value((0.3 * num(({ const Value t151273[] = {sd_65124, Value(1423.0), Value((num(X_65125) / 700.0))}; call(G.noise_269, undefined, t151273, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151271, uint32_t(3)); })))));
}
// near22 45283
Value w10003(const Call& c) { (void)c;     Value K2_65394 = c[0]; Value z_65395 = c[1]; 
const Value t151819 = K2_65394; needObject(t151819); Value css12_65396 = get(t151819, NM(479), SITE(91779)); Value mixc18_65397 = get(t151819, NM(480), SITE(91780)); Value L5_65398 = get(t151819, NM(207), SITE(91781)); double dark5_65399 = (0.5 * (1.0 - num(get(L5_65398, NM(502), SITE(91782))))); Value mat5_65400 = Value(function(w10004, "mat5", 1, {css12_65396, mixc18_65397, K2_65394, z_65395, L5_65398, Value(dark5_65399)}, 2));
(void)({ const Value t151820 = Value(function(w10005, "", 1, {K2_65394, mat5_65400, css12_65396, mixc18_65397, z_65395, L5_65398, Value(dark5_65399)}, 2)); set(mat5_65400, NM(501), t151820, SITE(91783)); t151820; });
return mat5_65400;
}
// on14 45311
double f10017(Value X_65442, Value sd_65425, Value K2_65416) { Globals& G = *now_; 
return ({ Value t151930 = ({ const Value t151927[] = {sd_65425, X_65442}; call(G.pit_1330, undefined, t151927, uint32_t(2)); }); (num(t151930) * num(({ const Value t151928 = get(K2_65416, NM(515), SITE(91857)); ({ const Value t151929[] = {X_65442, Value(function(w10018, "", 1, {}, 2))}; invoke(t151928, NM(267), SITE(91858), t151929, uint32_t(2)); }); }))); });
}
Value w10017(const Call& c) { (void)c; const Value sd_65425 = c.fn->held_()[0]; const Value K2_65416 = c.fn->held_()[1]; return Value(f10017(c[0], sd_65425, K2_65416)); }
// function 45461
Value w10025(const Call& c) { (void)c;   const Value own9_65497 = c.fn->held_()[0];  Value q2_65500 = c[0]; 
return Value(!truthy(({ const Value t151980 = own9_65497; ({ const Value t151981[] = {q2_65500}; invoke(t151980, NM(443), SITE(91883), t151981, uint32_t(1)); }); })));
}
// function 47565
Value w10175(const Call& c) { (void)c;   const Value r4_66168 = c.fn->held_()[0]; const Value a2_66164 = c.fn->held_()[1]; const Value b_66165 = c.fn->held_()[2]; const Value c2_66166 = c.fn->held_()[3]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66172 = c[0]; 
return Value(less(f10172(a2_66164, b_66165, c2_66166, n3_66167), p_66172, 0));
}
// safari 50613
Value w10401(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t155408[] = {Value(0.02), Value(1.6)}; call(G.steers_1649, undefined, t155408, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t155409[] = {get(({ const Value t155410[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155410, uint32_t(2)); }), NM(817), SITE(94130)), Value((-0.32)), Value(1.74)}; call(G.placed2_1648, undefined, t155409, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t155411[] = {get(({ const Value t155412[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155412, uint32_t(2)); }), NM(817), SITE(94131)), Value((-1.22)), Value(1.88)}; call(G.placed2_1648, undefined, t155411, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t155413[] = {get(({ const Value t155414[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155414, uint32_t(2)); }), NM(817), SITE(94132)), Value((-2.1)), Value(2.02)}; call(G.placed2_1648, undefined, t155413, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t155415[] = {get(({ const Value t155416[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155416, uint32_t(2)); }), NM(817), SITE(94133)), Value((-2.1)), Value(2.02)}; call(G.placed2_1648, undefined, t155415, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// tight 52318
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67684 = c[0]; 
return ({ const Value t156699[] = {Value(1.9), Value((0.92 * num(len3_67684)))}; call(G.max2_1739, undefined, t156699, uint32_t(2)); });
}
// constructor 52425
Value w10555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156741 = get(G.STOP_1423, NM(442), SITE(95339)); set(self, NM(125), t156741, SITE(95340)); t156741; });
(void)({ const double t156742 = 0.0; set(self, NM(857), Value(t156742), SITE(95341)); t156742; });
(void)({ const Value t156744 = ({ const Value t156743 = TX(11838); set(self, NM(690), t156743, SITE(95342)); t156743; }); set(self, NM(753), t156744, SITE(95343)); t156744; });
(void)({ const Value t156745 = null; set(self, NM(2193), t156745, SITE(95344)); t156745; });
(void)({ const double t156747 = ({ const double t156746 = 0.0; set(self, NM(1771), Value(t156746), SITE(95345)); t156746; }); set(self, NM(12), Value(t156747), SITE(95346)); t156747; });
(void)({ const Value t156748 = TX(54); set(self, NM(83), t156748, SITE(95347)); t156748; });
(void)({ const double t156749 = 0.0; set(self, NM(1313), Value(t156749), SITE(95348)); t156749; });
(void)({ const double t156750 = 0.0; set(self, NM(60), Value(t156750), SITE(95349)); t156750; });
return self;
}
// dirt 53457
Value w10652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68239 = c[0]; Value t_68240 = c[1]; Value me_68241 = c[2]; Value W9_68242 = c[3]; Value t158006 = c[4]; if (t158006.undef()) t158006 = ({ const Value t158007 = self; ({ const Value t158008[] = {o_68239, t_68240, me_68241, W9_68242}; invoke(t158007, NM(100), SITE(96678), t158008, uint32_t(4)); }); }); Value list5_68243 = t158006; 
Value E2_68244 = ({ const Value t158009 = self; ({ const Value t158010[] = {o_68239, W9_68242}; invoke(t158009, NM(1428), SITE(96679), t158010, uint32_t(2)); }); }); Value h4_68245 = ({ const Value t158011[] = {o_68239}; call(G.halfOf_1802, undefined, t158011, uint32_t(1)); }); Value z0_68246 = ({ const Value t158012 = self; ({ const Value t158013[] = {o_68239}; invoke(t158012, NM(522), SITE(96680), t158013, uint32_t(1)); }); });
Value best2_68247 = null;
for (Walk t158014(listed({Value(1.0), Value((-1.0))})); t158014.next();) { Value side8_68248 = t158014.now();
{
if (truthy(({ const Value t158016 = ({ const Value t158015 = get(E2_68244, NM(740), SITE(96681)); truthy(t158015) ? t158015 : get(self, NM(459), SITE(96682)); }); !truthy(t158016) ? t158016 : Value(!equal(side8_68248, get(o_68239, NM(370), SITE(96683)))); }))) {
continue;
}
Value end2_68249 = ({ const Value t158017 = self; ({ const Value t158018[] = {o_68239, side8_68248}; invoke(t158017, NM(452), SITE(96684), t158018, uint32_t(2)); }); });
for (Walk t158019(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1804)})); t158019.next();) { Value air_68250 = t158019.now();
{
Value want_68251 = (less(side8_68248, Value(0.0), 1) ? Value(((num(get(me_68241, NM(60), SITE(96685))) - num(h4_68245)) - num(air_68250))) : add(add(get(me_68241, NM(129), SITE(96686)), h4_68245), air_68250)); double z_68252 = (less(side8_68248, Value(0.0), 1) ? Jmin(num(want_68251), num(add(get(E2_68244, NM(319), SITE(96687)), h4_68245))) : Jmax(num(want_68251), (num(get(E2_68244, NM(320), SITE(96688))) - num(h4_68245))));
if ((less(side8_68248, Value(0.0), 1) ? less(Value(z_68252), end2_68249, 0) : less(Value(z_68252), end2_68249, 1))) {
continue;
}
Value slack_68253 = ({ const Value t158020 = self; ({ const Value t158021[] = {o_68239, z0_68246, Value(z_68252), h4_68245, list5_68243, Value(Jmin(num(air_68250), G.GAP2_1803))}; invoke(t158020, NM(72), SITE(96689), t158021, uint32_t(6)); }); });
if (truthy(({ const bool t158024 = equal(slack_68253, null); t158024 ? Value(t158024) : ({ const Value t158022 = self; ({ const Value t158023[] = {o_68239, Value(z_68252), get(E2_68244, NM(58), SITE(96690))}; invoke(t158022, NM(3037), SITE(96691), t158023, uint32_t(3)); }); }); }))) {
continue;
}
Value u_68254 = ({ Value t158027 = ({ const Value t158025 = self; ({ const Value t158026[] = {o_68239, Value((z_68252 - num(z0_68246)))}; invoke(t158025, NM(2758), SITE(96692), t158026, uint32_t(2)); }); }); add(t158027, Value((!equal(side8_68248, get(o_68239, NM(370), SITE(96693))) ? 1.0 : 0.0))); });
if ((!truthy(best2_68247) || less(u_68254, get(best2_68247, NM(125), SITE(96694)), 0))) {
(void)(best2_68247 = made(SHAPE(1658), {Value(z_68252), slack_68253, u_68254, Value(true), Value(!equal(side8_68248, get(o_68239, NM(370), SITE(96695)))), get(self, NM(177), SITE(96696))}));
}
break;
}
}
}
}
return best2_68247;
}
// ground 53562
Value w10669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68308 = c[0]; Value v_68309 = c[1]; 
Value T6_68310 = get(self, NM(807), SITE(96817)); double l_68311 = (num(get(T6_68310, NM(85), SITE(96818))) / 2.0); double far8_68312 = ((l_68311 + 6.0) + (std::fabs(num(v_68309)) * 6.5)); double a2_68313 = (less(v_68309, Value(0.0), 0) ? (num(s2_68308) - far8_68312) : (num(s2_68308) - l_68311)); Value b_68314 = (less(v_68309, Value(0.0), 0) ? add(s2_68308, Value(l_68311)) : add(s2_68308, Value(far8_68312)));
double y_68315 = 99.0;
{ double i_68316 = std::floor((a2_68313 / 9.0)); double e_68317 = std::floor((num(b_68314) / 9.0));
for (; (i_68316 <= e_68317); (i_68316 = (i_68316 + 1.0))) {
(void)(y_68315 = ({ double t158178 = y_68315; Jmin(t158178, num(({ const Value t158176 = self; ({ const Value t158177[] = {Value(i_68316)}; invoke(t158176, NM(1413), SITE(96819), t158177, uint32_t(1)); }); }))); }));
} }
return Value(({ double t158181 = ({ double t158180 = y_68315; (t158180 - num(({ const Value t158179[] = {T6_68310}; call(G.halfOf_1802, undefined, t158179, uint32_t(1)); }))); }); (t158181 / G.LANE_288); }));
}
// late 54131
Value w10708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68604 = c[0]; 
return ({ Value t158955 = ({ const Value t158952 = o_68604; Value t158951 = get(t158952, NM(1771), SITE(97579)); if (t158951.none()) { t158951 = Value((2.1 + (1.3 * num(({ const Value t158953 = get(self, NM(807), SITE(97581)); invoke(t158953, NM(1391), SITE(97582), nullptr, uint32_t(0)); }))))); set(t158952, NM(1771), t158951, SITE(97580)); } t158951; }); add(t158955, (less(get(o_68604, NM(85), SITE(97583)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t158954[] = {o_68604}; call(G.tailOf_1792, undefined, t158954, uint32_t(1)); })) : Value(0.0))); });
}
// comes 54607
Value w10739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68826 = c[0]; Value c2_68827 = c[1]; 
Value T6_68828 = get(self, NM(807), SITE(98397)); double gap3_68829 = ({ double t159691 = ({ double t159689 = ({ Value t159688 = get(({ const Value t159686 = self; ({ const Value t159687[] = {c2_68827, get(o_68826, NM(370), SITE(98398))}; invoke(t159686, NM(1294), SITE(98399), t159687, uint32_t(2)); }); }), NM(103), SITE(98400)); (num(t159688) - num(get(o_68826, NM(103), SITE(98401)))); }); (t159689 * num(get(o_68826, NM(370), SITE(98402)))); }); (t159691 + (num(({ Value t159690 = get(o_68826, NM(85), SITE(98403)); add(t159690, get(c2_68827, NM(85), SITE(98404))); })) / 2.0)); }); double t_68830 = (gap3_68829 / Jmax(2.0, ({ Value t159692 = get(o_68826, NM(296), SITE(98405)); (num(t159692) - num(get(c2_68827, NM(296), SITE(98406)))); })));
if ((({ double t159696 = ({ double t159694 = ({ Value t159693 = get(c2_68827, NM(103), SITE(98407)); (num(t159693) - num(get(o_68826, NM(103), SITE(98408)))); }); (t159694 * num(get(o_68826, NM(370), SITE(98409)))); }); (t159696 - (num(({ Value t159695 = get(o_68826, NM(85), SITE(98410)); add(t159695, get(c2_68827, NM(85), SITE(98411))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t159697(get(T6_68828, NM(117), SITE(98412))); t159697.next();) { Value q2_68836 = t159697.now();
if ((((({ Value t159698 = get(q2_68836, NM(370), SITE(98413)); !equal(t159698, get(o_68826, NM(370), SITE(98414))); }) && !truthy(get(q2_68836, NM(757), SITE(98415)))) && !truthy(({ const Value t159699[] = {q2_68836}; call(G.slow_1823, undefined, t159699, uint32_t(1)); }))) && ({ Value t159700 = get(q2_68836, NM(103), SITE(98416)); Value t159701 = get(q2_68836, NM(296), SITE(98417)); f10740(t159700, t159701, get(q2_68836, NM(85), SITE(98418)), o_68826, t_68830); }))) {
return Value(true);
}
}
return Value((((!equal(o_68826, T6_68828) && less(get(o_68826, NM(370), SITE(98419)), Value(0.0), 0)) && !equal(get(T6_68828, NM(3046), SITE(98420)), null)) && ({ Value t159702 = get(T6_68828, NM(103), SITE(98421)); double t159703 = Jmax(0.0, num(get(T6_68828, NM(296), SITE(98422)))); f10740(t159702, Value(t159703), get(T6_68828, NM(85), SITE(98423)), o_68826, t_68830); })));
}
// thin 55182
Value w10790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_69037 = c[0]; 
(void)({ const Value t160424 = ({ const Value t160422 = get(self, NM(117), SITE(99151)); ({ const Value t160423[] = {Value(function(w10791, "", 1, {k_69037, self}, 2))}; invoke(t160422, NM(70), SITE(99152), t160423, uint32_t(1)); }); }); set(self, NM(117), t160424, SITE(99153)); t160424; });
return undefined;
}
// beside_ 55720
Value w10838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69289 = c[0]; Value v_69290 = c[1]; Value g_69291 = c[2]; 
for (Walk t161232(get(self, NM(117), SITE(100146))); t161232.next();) { Value o_69292 = t161232.now();
{
if (truthy(({ const Value t161234 = ({ const bool t161233 = less(get(o_69292, NM(370), SITE(100147)), Value(0.0), 0); t161233 ? Value(t161233) : get(o_69292, NM(757), SITE(100148)); }); truthy(t161234) ? t161234 : Value((less(get(o_69292, NM(81), SITE(100149)), Value(0.3), 1) && !less(get(o_69292, NM(3010), SITE(100150)), Value(0.0), 0))); }))) {
continue;
}
double d_69293 = (num(get(o_69292, NM(103), SITE(100151))) - num(s2_69289)); double half6_69294 = (num(({ Value t161235 = get(o_69292, NM(85), SITE(100152)); add(t161235, get(self, NM(85), SITE(100153))); })) / 2.0); double rel_69295 = (num(v_69290) - num(get(o_69292, NM(296), SITE(100154))));
if ((((d_69293 < (-half6_69294)) || ((rel_69295 < 0.5) && (d_69293 > (half6_69294 + 2.0)))) || (((d_69293 - half6_69294) / Jmax(0.5, rel_69295)) > 2.6))) {
continue;
}
Value w_69296 = ({ const Value t161236[] = {o_69292}; call(G.halfOf_1802, undefined, t161236, uint32_t(1)); }); double at19_69297 = ({ Value t161239 = get(o_69292, NM(81), SITE(100155)); Jmax(num(t161239), ({ Value t161238 = ({ const Value t161237 = get(o_69292, NM(3010), SITE(100156)); !t161237.none() ? t161237 : get(o_69292, NM(81), SITE(100157)); }); Jmin(num(t161238), num(get(o_69292, NM(81), SITE(100158)))); })); }); double left_69298 = (((-at19_69297) * 3.7) - num(w_69296));
if (((d_69293 < half6_69294) && less(Value(left_69298), ({ double t161241 = ((-num(get(self, NM(143), SITE(100159)))) * 2.4); add(Value(t161241), ({ const Value t161240[] = {self}; call(G.halfOf_1802, undefined, t161240, uint32_t(1)); })); }), 1))) {
{
(void)(g_69291 = Value(({ Value t161243 = g_69291; Jmax(num(t161243), ((num(add(({ const Value t161242[] = {self}; call(G.halfOf_1802, undefined, t161242, uint32_t(1)); }), Value(0.15))) - left_69298) / 2.4)); })));
continue;
}
}
if ((((left_69298 < ((-num(get(self, NM(143), SITE(100160)))) * 2.4)) && less(get(o_69292, NM(81), SITE(100161)), Value((-0.1)), 1)) && !less(get(o_69292, NM(3010), SITE(100162)), Value(0.0), 0))) {
continue;
}
(void)(g_69291 = Value(({ Value t161245 = g_69291; Jmax(num(t161245), Jmin(0.42, ((num(add(({ const Value t161244[] = {self}; call(G.halfOf_1802, undefined, t161244, uint32_t(1)); }), Value(0.25))) - left_69298) / 2.4))); })));
}
}
return g_69291;
}
// by3 56958
Value f10881(Value f3_69639, Value l_69637) { 
return ({ const Value t162474 = l_69637; ({ const Value t162475[] = {f3_69639}; invoke(t162474, NM(70), SITE(101686), t162475, uint32_t(1)); }); });
}
// function 57401
Value w10981(const Call& c) { (void)c;     Value m3_70155 = c[0]; 
return element(element(get(m3_70155, NM(124), SITE(102078)), 0.0), 0.0);
}
// pump 57641
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value t_70324 = c[0]; 
double u_70325 = (0.5 + (0.5 * num(({ const Value t163708[] = {Value((num(t_70324) * 9.0))}; call(G.sin4_1932, undefined, t163708, uint32_t(1)); }))));
return made(SHAPE(1749), {Value((0.28 + (0.14 * u_70325))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_70325)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// face 61692
Value w11186(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70629 = c.fn->held_()[0];  Value v_70632 = c[0]; 
return ({ const Value t164226 = K2_70629; ({ const Value t164227[] = {({ const Value t164228 = K2_70629; ({ const Value t164229[] = {({ const Value t164230 = K2_70629; ({ const Value t164231[] = {({ const Value t164232 = get(K2_70629, NM(207), SITE(102344)); ({ const Value t164233[] = {({ const Value t164234[] = {v_70632}; call(G.hx2_2068, undefined, t164234, uint32_t(1)); })}; invoke(t164232, NM(193), SITE(102345), t164233, uint32_t(1)); }); }), get(get(K2_70629, NM(207), SITE(102346)), NM(104), SITE(102347)), Value(0.1)}; invoke(t164230, NM(480), SITE(102348), t164231, uint32_t(3)); }); }), ({ const Value t164235 = K2_70629; ({ const Value t164236[] = {({ const Value t164237[] = {v_70632}; call(G.hx2_2068, undefined, t164237, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t164235, NM(480), SITE(102349), t164236, uint32_t(3)); }); }), get(get(K2_70629, NM(207), SITE(102350)), NM(65), SITE(102351))}; invoke(t164228, NM(480), SITE(102352), t164229, uint32_t(3)); }); })}; invoke(t164226, NM(479), SITE(102353), t164227, uint32_t(1)); }); });
}
// hash2 61703
Value w11189(const Call& c) { (void)c;     Value l_70639 = restArgs(c, 0); 
double h4_70640 = 2166136261.0;
for (Walk t164244(l_70639); t164244.next();) { Value v_70641 = t164244.now();
{
(void)(h4_70640 = ({ double t164245 = h4_70640; double(i32(t164245) ^ i32((double(i32((num(v_70641) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70640 = Jimul(({ double t164246 = h4_70640; double(i32(t164246) ^ i32(double(u32(h4_70640) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70640 = ({ double t164247 = h4_70640; double(i32(t164247) ^ i32(double(u32(h4_70640) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70640) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 61767
Value w11200(const Call& c) { (void)c;     Value a2_70664 = c[0]; 
return ({ const bool t164299 = !truthy(get(a2_70664, NM(1144), SITE(102412))); !t164299 ? Value(t164299) : lengthOf(get(get(a2_70664, NM(863), SITE(102413)), NM(1623), SITE(102414)), SITE(102415)); });
}
// busy3 61905
Value w11218(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(779), SITE(102644)), SITE(102645)), Value(0.0), 1) || less(get(self, NM(3138), SITE(102646)), Value(0.0), 1)));
}
// shop 63130
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71084 = c[0]; Value i_71085 = c[1]; Value B14_71086 = c[2]; Value T6_71087 = c[3]; 
(void)({ const Value t165721 = B14_71086; ({ const Value t165722[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t165723 = T6_71087; ({ const Value t165724[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t165723, NM(892), SITE(103220), t165724, uint32_t(1)); }); })}; invoke(t165721, NM(120), SITE(103221), t165722, uint32_t(5)); }); });
(void)({ const Value t165725 = B14_71086; ({ const Value t165726[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t165727 = T6_71087; ({ const Value t165728[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t165727, NM(892), SITE(103222), t165728, uint32_t(1)); }); })}; invoke(t165725, NM(509), SITE(103223), t165726, uint32_t(2)); }); });
(void)({ const Value t165729 = T6_71087; ({ const Value t165730[] = {B14_71086}; invoke(t165729, NM(647), SITE(103224), t165730, uint32_t(1)); }); });
(void)({ const Value t165731 = B14_71086; ({ const Value t165732[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t165733 = T6_71087; ({ const Value t165734[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t165733, NM(892), SITE(103225), t165734, uint32_t(1)); }); })}; invoke(t165731, NM(120), SITE(103226), t165732, uint32_t(5)); }); });
(void)({ const Value t165735 = B14_71086; ({ const Value t165736[] = {TX(2176), Value(3.15), Value(3.5), Value(0.6), ({ const Value t165737 = K2_71084; ({ const Value t165738[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165737, NM(479), SITE(103227), t165738, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t165735, NM(39), SITE(103228), t165736, uint32_t(7)); }); });
(void)({ const Value t165739[] = {B14_71086, T6_71087, listed({listed({TX(5217), Value((-7.0))}), listed({TX(11909), Value((-4.9))}), listed({TX(1737), Value(4.02)}), listed({TX(1094), Value(8.1)})})}; call(G.front2_2109, undefined, t165739, uint32_t(3)); });
return undefined;
}
// function 63274
Value w11305(const Call& c) { (void)c;   const Value lane3_71144 = c.fn->held_()[0]; const Value us_71151 = c.fn->held_()[1]; const Value ahead3_71146 = c.fn->held_()[2];  Value q2_71165 = c[0]; 
return (equal(lane3_71144, TX(11838)) ? Value(true) : ({ const bool t166038 = (less(q2_71165, add(us_71151, Value(1.0)), 2) && !(equal(q2_71165, us_71151) && less(us_71151, Value(0.0), 1))); t166038 ? Value(t166038) : ahead3_71146; }));
}
// function 63533
Value w11332(const Call& c) { (void)c;   const Value K2_71298 = c.fn->held_()[0]; const Value g_71300 = c.fn->held_()[1]; const Value z_71301 = c.fn->held_()[2];   
return ({ const Value t166547 = K2_71298; ({ const Value t166548[] = {g_71300, z_71301}; invoke(t166547, NM(1603), SITE(104097), t166548, uint32_t(2)); }); });
}
// function 68681
static Sleeper g11456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71663 = c[0]; 
if ((!truthy(get(S44_71663, NM(1077), SITE(105582))) || less(get(get(S44_71663, NM(1077), SITE(105583)), NM(522), SITE(105584)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71664 = ({ const Value t168603 = S44_71663; ({ const Value t168604[] = {({ const Value t168605 = S44_71663; ({ const Value t168606[] = {TX(1403), TX(1172), TX(1578)}; invoke(t168605, NM(1137), SITE(105585), t168606, uint32_t(3)); }); }), TX(13)}; invoke(t168603, NM(1138), SITE(105586), t168604, uint32_t(2)); }); }); Value m3_71665 = ({ const Value t168607 = S44_71663; ({ const Value t168608[] = {({ const Value t168609 = S44_71663; ({ const Value t168610[] = {TX(1346), TX(1123), TX(53)}; invoke(t168609, NM(1137), SITE(105587), t168610, uint32_t(3)); }); }), TX(13)}; invoke(t168607, NM(1138), SITE(105588), t168608, uint32_t(2)); }); });
(void)({ const Value t168611 = m3_71665; const Value t168613 = get(t168611, NM(7), SITE(105589)); const double t168614 = (num(t168613) - 1.4); set(t168611, NM(7), Value(t168614), SITE(105590)); t168614; });
(void)({ const Value t168615 = S44_71663; ({ const Value t168616[] = {({ const Value t168617 = m3_71665; ({ const Value t168618[] = {Value((({ Value t168619 = get(get(S44_71663, NM(1077), SITE(105591)), NM(7), SITE(105592)); (num(t168619) - (num(get(get(S44_71663, NM(1077), SITE(105593)), NM(85), SITE(105594))) / 2.0)); }) - 1.6)), get(G.Z_2175, NM(450), SITE(105595))}; invoke(t168617, NM(1136), SITE(105596), t168618, uint32_t(2)); }); })}; invoke(t168615, NM(453), SITE(105597), t168616, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168620 = k_71664; ({ const Value t168621[] = {Value((({ Value t168622 = get(get(S44_71663, NM(1077), SITE(105598)), NM(7), SITE(105599)); (num(t168622) - (num(get(get(S44_71663, NM(1077), SITE(105600)), NM(85), SITE(105601))) / 2.0)); }) - 0.5)), get(G.Z_2175, NM(450), SITE(105602)), made(SHAPE(282), {Value(true)})}; invoke(t168620, NM(1136), SITE(105603), t168621, uint32_t(3)); }); })});
(void)({ const double t168623 = 1.0; set(k_71664, NM(370), Value(t168623), SITE(105604)); t168623; });
(void)(co_await Each{({ const Value t168624 = k_71664; ({ const Value t168625[] = {TX(929), Value(2.5)}; invoke(t168624, NM(1140), SITE(105605), t168625, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168626 = k_71664; ({ const Value t168627[] = {TX(1408), Value(3.0)}; invoke(t168626, NM(1140), SITE(105606), t168627, uint32_t(2)); }); })});
Value t_71666 = Value(0.0);
while ((less(t_71666, Value(5.0), 0) && less(get(get(S44_71663, NM(219), SITE(105607)), NM(1162), SITE(105608)), Value(0.5), 0))) {
(void)(t_71666 = ({ Value t168628 = t_71666; add(t168628, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71663, NM(219), SITE(105609)), NM(1162), SITE(105610)), Value(0.5), 3)) {
{
(void)({ const Value t168629 = S44_71663; ({ const Value t168630[] = {TX(1416), Value((-16.0)), k_71664}; invoke(t168629, NM(1122), SITE(105611), t168630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168631 = k_71664; ({ const Value t168632[] = {TX(1240), Value(3.0)}; invoke(t168631, NM(1140), SITE(105612), t168632, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t168633 = k_71664; ({ const Value t168634[] = {TX(1417), Value(2.0)}; invoke(t168633, NM(1140), SITE(105613), t168634, uint32_t(2)); }); })});
}
(void)({ const double t168635 = 1.0; set(m3_71665, NM(370), Value(t168635), SITE(105614)); t168635; });
(void)(co_await Each{({ const Value t168636 = m3_71665; ({ const Value t168637[] = {TX(1417), Value(1.6)}; invoke(t168636, NM(1140), SITE(105615), t168637, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168638 = S44_71663; ({ const Value t168639[] = {({ const Value t168640 = k_71664; ({ const Value t168641[] = {Value((-1.0))}; invoke(t168640, NM(143), SITE(105616), t168641, uint32_t(1)); }); }), ({ const Value t168642 = m3_71665; ({ const Value t168643[] = {Value((-1.0))}; invoke(t168642, NM(143), SITE(105617), t168643, uint32_t(1)); }); })}; invoke(t168638, NM(292), SITE(105618), t168639, uint32_t(2)); }); })});
co_return undefined;
}
Value w11456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68870
static Sleeper g11481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71728 = c[0]; 
Value a2_71729 = ({ const Value t168988 = S44_71728; ({ const Value t168989[] = {TX(1403), TX(13)}; invoke(t168988, NM(1138), SITE(105857), t168989, uint32_t(2)); }); }); Value b_71730 = ({ const Value t168990 = S44_71728; ({ const Value t168991[] = {({ const Value t168992 = S44_71728; ({ const Value t168993[] = {TX(1172), TX(1123), TX(1169)}; invoke(t168992, NM(1137), SITE(105858), t168993, uint32_t(3)); }); }), TX(9)}; invoke(t168990, NM(1138), SITE(105859), t168991, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168994 = S44_71728; ({ const Value t168995[] = {({ const Value t168996 = a2_71729; ({ const Value t168997[] = {Value((num(get(S44_71728, NM(7), SITE(105860))) - 2.0)), get(S44_71728, NM(522), SITE(105861))}; invoke(t168996, NM(1136), SITE(105862), t168997, uint32_t(2)); }); }), ({ const Value t168998 = b_71730; ({ const Value t168999[] = {add(get(S44_71728, NM(7), SITE(105863)), Value(2.0)), get(S44_71728, NM(522), SITE(105864))}; invoke(t168998, NM(1136), SITE(105865), t168999, uint32_t(2)); }); })}; invoke(t168994, NM(292), SITE(105866), t168995, uint32_t(2)); }); })});
{ double i_71731 = 0.0;
for (; (i_71731 < 5.0); (i_71731 = (i_71731 + 1.0))) {
{
const Value t169001 = listOf((truthy(double(i32(i_71731) & i32(1.0))) ? listed({b_71730, a2_71729}) : listed({a2_71729, b_71730}))); Value p_71732 = element(t169001, 0.0); Value q2_71733 = element(t169001, 1.0);
(void)(co_await Each{({ const Value t169002 = p_71732; ({ const Value t169003[] = {TX(1238), Value(1.0), made(SHAPE(273), {Value((equal(p_71732, a2_71729) ? 1.0 : (-1.0)))})}; invoke(t169002, NM(1140), SITE(105867), t169003, uint32_t(3)); }); })});
Value s2_71734 = ({ const Value t169004 = S44_71728; ({ const Value t169005[] = {TX(1404), get(p_71732, NM(7), SITE(105868)), get(S44_71728, NM(522), SITE(105869)), made(SHAPE(359), {Value(true)})}; invoke(t169004, NM(411), SITE(105870), t169005, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t169006 = p_71732; ({ const Value t169007[] = {TX(1394), Value(1.0)}; invoke(t169006, NM(1140), SITE(105871), t169007, uint32_t(2)); }); })});
(void)({ const bool t169008 = false; set(s2_71734, NM(1167), Value(t169008), SITE(105872)); t169008; });
double t_71735 = 0.0;
while ((t_71735 < 1.0)) {
{
(void)(t_71735 = ({ double t169009 = t_71735; (t169009 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t169013 = ({ Value t169012 = get(p_71732, NM(7), SITE(105873)); add(t169012, Value(({ double t169011 = ({ Value t169010 = get(q2_71733, NM(7), SITE(105874)); (num(t169010) - num(get(p_71732, NM(7), SITE(105875)))); }); (t169011 * t_71735); }))); }); set(s2_71734, NM(7), t169013, SITE(105876)); t169013; });
(void)({ const double t169016 = ({ double t169015 = (1.2 + ({ double t169014 = (1.4 * t_71735); (t169014 * (1.0 - t_71735)); })); (t169015 - (0.3 * t_71735)); }); set(s2_71734, NM(145), Value(t169016), SITE(105877)); t169016; });
}
}
(void)({ const bool t169017 = true; set(s2_71734, NM(1144), Value(t169017), SITE(105878)); t169017; });
if (truthy(({ const Value t169018 = S44_71728; ({ const Value t169019[] = {Value(0.6)}; invoke(t169018, NM(124), SITE(105879), t169019, uint32_t(1)); }); }))) {
{
(void)({ const Value t169020 = S44_71728; ({ const Value t169021[] = {TX(1416), Value((-18.0)), p_71732}; invoke(t169020, NM(1122), SITE(105880), t169021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169022 = q2_71733; ({ const Value t169023[] = {(truthy(({ const Value t169024 = S44_71728; ({ const Value t169025[] = {Value(0.3)}; invoke(t169024, NM(124), SITE(105881), t169025, uint32_t(1)); }); })) ? TX(1463) : TX(1137)), Value(1.8)}; invoke(t169022, NM(1140), SITE(105882), t169023, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t169026 = S44_71728; ({ const Value t169027[] = {({ const Value t169028 = a2_71729; ({ const Value t169029[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t169028, NM(143), SITE(105883), t169029, uint32_t(2)); }); }), ({ const Value t169030 = b_71730; ({ const Value t169031[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t169030, NM(143), SITE(105884), t169031, uint32_t(2)); }); })}; invoke(t169026, NM(292), SITE(105885), t169027, uint32_t(2)); }); })});
co_return undefined;
}
Value w11481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 70265
Value w11572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_72017 = c[0]; Value t170139 = c[1]; if (t170139.undef()) t170139 = Value((-14.0)); Value dB_72018 = t170139; Value t170140 = c[2]; if (t170140.undef()) t170140 = self; Value at19_72019 = t170140; Value t170141 = c[3]; if (t170141.undef()) t170141 = Value(0.0); Value wait_72020 = t170141; 
double dull_72021 = 0.0;
if (truthy(get(get(self, NM(1093), SITE(106764)), NM(1135), SITE(106765)))) {
{
(void)(dull_72021 = (truthy(({ const Value t170147 = ({ Value t170143; t170143 = ({ const Value t170144 = get(self, NM(1112), SITE(106766)); if (t170144.none()) goto L170142; get(t170144, NM(459), SITE(106767)); }); L170142: t170143; }); !truthy(t170147) ? t170147 : ({ const Value t170145 = G.DULL_2225; ({ const Value t170146[] = {k_72017}; invoke(t170145, NM(84), SITE(106768), t170146, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_72021) && !truthy(({ const Value t170148 = G.RADIO_2226; ({ const Value t170149[] = {k_72017}; invoke(t170148, NM(84), SITE(106769), t170149, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_72018 = Value(({ Value t170150 = dB_72018; (num(t170150) - (truthy(dull_72021) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t170151 = get(get(self, NM(1093), SITE(106770)), NM(143), SITE(106771)); ({ const Value t170152[] = {made(SHAPE(1790), {k_72017, dB_72018, ({ const Value t170156 = ({ Value t170154; t170154 = ({ const Value t170155 = at19_72019; if (t170155.none()) goto L170153; get(t170155, NM(7), SITE(106772)); }); L170153: t170154; }); !t170156.none() ? t170156 : get(self, NM(7), SITE(106773)); }), ({ const Value t170160 = ({ Value t170158; t170158 = ({ const Value t170159 = at19_72019; if (t170159.none()) goto L170157; get(t170159, NM(522), SITE(106774)); }); L170157: t170158; }); !t170160.none() ? t170160 : get(self, NM(522), SITE(106775)); }), wait_72020, Value(dull_72021)})}; invoke(t170151, NM(2), SITE(106776), t170152, uint32_t(1)); }); });
return undefined;
}
// function 70377
Value w11583(const Call& c) { (void)c;     Value a2_72070 = c[0]; 
return Value(((((!truthy(get(a2_72070, NM(1152), SITE(106937))) && !truthy(get(a2_72070, NM(638), SITE(106938)))) && !truthy(get(a2_72070, NM(1167), SITE(106939)))) && !truthy(get(a2_72070, NM(1144), SITE(106940)))) && less(get(a2_72070, NM(522), SITE(106941)), Value(24.0), 0)));
}
// smoke 71225
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72800 = c[0]; Value a2_72801 = c[1]; Value x_72802 = c[2]; Value y_72803 = c[3]; Value m3_72804 = c[4]; Value t_72805 = c[5]; 
Value P15_72806 = ({ const Value t171780[] = {K2_72800, a2_72801, x_72802, y_72803, m3_72804}; call(G.pen2_2236, undefined, t171780, uint32_t(5)); });
(void)({ const Value t171781 = get(K2_72800, NM(186), SITE(108059)); invoke(t171781, NM(35), SITE(108060), nullptr, uint32_t(0)); });
{ double i_72807 = 0.0;
for (; (i_72807 < 7.0); (i_72807 = (i_72807 + 1.0))) {
{
Value u_72808 = ({ Value t171783 = get(K2_72800, NM(507), SITE(108061)); f379(t171783, 0.3, i_72807, Value(7.0), undefined); });
(void)({ Value t171787 = get(K2_72800, NM(186), SITE(108063)); ({ const double t171786 = ({ Value t171785 = ({ const Value t171784 = get(a2_72801, NM(1166), SITE(108062)); truthy(t171784) ? t171784 : Value(0.35); }); (num(t171785) * (1.0 - num(u_72808))); }); set(t171787, NM(30), Value(t171786), SITE(108064)); t171786; }); });
(void)({ const Value t171788 = P15_72806; ({ const Value t171789[] = {Value(({ double t171791 = (0.25 * std::sin(({ double t171790 = (num(u_72808) * 5.0); (t171790 + (i_72807 * 2.0)); }))); (t171791 + (num(u_72808) * 0.5)); })), ({ Value t171793 = ({ const Value t171792 = get(a2_72801, NM(140), SITE(108065)); truthy(t171792) ? t171792 : Value(0.9); }); add(t171793, Value((num(u_72808) * 2.0))); }), Value((0.12 + (0.35 * num(u_72808)))), ({ const Value t171794[] = {({ const Value t171795 = get(a2_72801, NM(792), SITE(108066)); truthy(t171795) ? t171795 : TX(821); })}; call(t_72805, undefined, t171794, uint32_t(1)); }), Value(false)}; invoke(t171788, NM(349), SITE(108067), t171789, uint32_t(5)); }); });
}
} }
(void)({ const Value t171796 = get(K2_72800, NM(186), SITE(108068)); invoke(t171796, NM(40), SITE(108069), nullptr, uint32_t(0)); });
return undefined;
}
// mug 72958
Value w11862(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2465;
}
// frac 73541
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73673 = c[0]; Value seed2_73674 = c[1]; Value ph_73675 = c[2]; 
Value r4_73676 = ({ const Value t173583[] = {seed2_73674, Value(25.0)}; call(G.dice3_2294, undefined, t173583, uint32_t(2)); }); Value s2_73677 = ({ const Value t173584[] = {Value(0.0), Value(9.0)}; call(r4_73676, undefined, t173584, uint32_t(2)); }); Value s22_73678 = ({ const Value t173585[] = {Value(0.0), Value(9.0)}; call(r4_73676, undefined, t173585, uint32_t(2)); }); Value lean6_73679 = ({ const Value t173586[] = {Value(0.25), Value(0.6)}; call(r4_73676, undefined, t173586, uint32_t(2)); });
return Value(function(w11925, "", 2, {lean6_73679, s2_73677, ph_73675, s22_73678, W9_73673}, 2));
}
// function 74517
Value w11984(const Call& c) { (void)c;   const Value q2_74027 = c.fn->held_()[0];  Value e_74034 = c[0]; Value i_74035 = c[1]; 
return Value((std::fabs((num(e_74034) - num(element(get(q2_74027, NM(3186), SITE(109563)), i_74035)))) < 5.0));
}
// tick 76701
Value w12115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74700 = c[0]; Value here3_74701 = c[1]; 
(void)({ const Value t176764 = ({ Value t176763 = ({ const Value t176760 = get(self, NM(1913), SITE(111705)); truthy(t176760) ? t176760 : Value(0.0); }); add(t176763, Value((num(dt_74700) * num(({ const Value t176761[] = {Value(0.45), Value(1.35), ({ const Value t176762[] = {get(here3_74701, NM(542), SITE(111706)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t176762, uint32_t(3)); })}; call(G.mix3_265, undefined, t176761, uint32_t(3)); }))))); }); set(self, NM(1913), t176764, SITE(111707)); t176764; });
return undefined;
}
// blade 77006
Value w12142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74871 = c[0]; Value i_74872 = c[1]; 
Value W9_74873 = get(self, NM(1013), SITE(112054));
if ((!truthy(get(W9_74873, NM(3215), SITE(112055))) || !truthy(get(self, NM(2056), SITE(112056))))) {
return Value(0.0);
}
double u_74874 = ({ Value t177176 = get(W9_74873, NM(1394), SITE(112057)); (num(t177176) * (1.0 + ({ Value t177175 = get(W9_74873, NM(1920), SITE(112058)); (num(t177175) * num(({ const Value t177172 = W9_74873; ({ const Value t177173[] = {Value(({ double t177174 = (num(X_74871) - num(get(W9_74873, NM(103), SITE(112059)))); (t177174 * num(get(self, NM(1009), SITE(112060)))); }))}; invoke(t177172, NM(3215), SITE(112061), t177173, uint32_t(1)); }); }))); }))); }); double l_74875 = (((0.0022 * u_74874) * u_74874) / (1.0 + ((0.0026 * u_74874) * u_74874)));
return Value(((l_74875 < 0.01) ? 0.0 : ({ double t177180 = (l_74875 * num(get(self, NM(2954), SITE(112062)))); (t177180 * (1.0 + (0.4 * std::sin(({ double t177179 = ({ Value t177178 = get(self, NM(507), SITE(112063)); (num(t177178) * (4.4 + (0.8 * num(({ const Value t177177[] = {Value((num(i_74872) * 0.37))}; call(G.frac2_2411, undefined, t177177, uint32_t(1)); }))))); }); (t177179 + (num(i_74872) * 1.7)); }))))); })));
}
// litter 77781
Value w12198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75679 = c[0]; Value A3_75680 = c[1]; 
const Value t178541 = K2_75679; needObject(t178541); Value c2_75681 = get(t178541, NM(186), SITE(113243)); Value css12_75682 = get(t178541, NM(479), SITE(113244)); Value L5_75683 = get(t178541, NM(207), SITE(113245)); Value here3_75684 = get(t178541, NM(504), SITE(113246)); Value f3_75685 = get(t178541, NM(116), SITE(113247)); Value dz_75686 = get(t178541, NM(517), SITE(113248)); Value PX_75687 = get(t178541, NM(523), SITE(113249)); Value PY_75688 = get(t178541, NM(524), SITE(113250)); Value world_75689 = get(t178541, NM(515), SITE(113251)); Value box11_75690 = get(t178541, NM(488), SITE(113252)); Value time_75691 = get(t178541, NM(507), SITE(113253)); Value W9_75692 = get(self, NM(1013), SITE(113254));
if (!truthy(get(W9_75692, NM(3215), SITE(113255)))) {
return undefined;
}
Value l_75693 = f2043(K2_75679, W9_75692, get(K2_75679, NM(103), SITE(113256))); double down5_75694 = std::cos(num(get(W9_75692, NM(123), SITE(113257))));
double e_75695 = 0.0;
for (Walk t178542(l_75693); t178542.next();) { Value q2_75696 = t178542.now();
{
(e_75695 = (e_75695 + 1.0));
double N8_75697 = Jmax(1.0, Jround(({ double t178543 = (num(get(q2_75696, NM(126), SITE(113258))) * 0.17); (t178543 * num(get(self, NM(819), SITE(113259)))); })));
{ double k_75698 = 0.0;
for (; ({ double t178545 = k_75698; less(Value(t178545), lengthOf(get(q2_75696, NM(1396), SITE(113260)), SITE(113261)), 0); }); (k_75698 = (k_75698 + 1.0))) {
{
(void)({ const Value t178546 = c2_75681; invoke(t178546, NM(119), SITE(113262), nullptr, uint32_t(0)); });
{ Value i_75699 = Value(k_75698);
for (; less(i_75699, Value(N8_75697), 0); (void)(i_75699 = ({ Value t178547 = i_75699; add(t178547, lengthOf(get(q2_75696, NM(1396), SITE(113263)), SITE(113264))); }))) {
{
Value id_75700 = ({ Value t178549 = i_75699; add(t178549, Value((100.0 * e_75695))); }); double z_75701 = (18.0 + (44.0 * num(({ const Value t178550[] = {Value(51.0), id_75700}; call(G.hash_268, undefined, t178550, uint32_t(2)); })))); double m3_75702 = (num(f3_75685) / num(add(Value(z_75701), dz_75686))); double G23_75703 = (((num(get(box11_75690, NM(4), SITE(113265))) * (z_75701 + 26.0)) / num(f3_75685)) + 8.0); double X0_75704 = (num(({ Value t178553 = get(K2_75679, NM(103), SITE(113266)); add(t178553, Value((({ Value t178552 = get(box11_75690, NM(7), SITE(113267)); (num(t178552) - num(({ const Value t178551[] = {get(K2_75679, NM(103), SITE(113268)), Value(1.0)}; call(PX_75687, undefined, t178551, uint32_t(2)); }))); }) / m3_75702))); })) - 4.0); Value die2_75705 = ({ const Value t178554[] = {Value(53.0), id_75700}; call(G.hash_268, undefined, t178554, uint32_t(2)); }); const Value t178558 = listOf(({ const Value t178555[] = {({ const Value t178556[] = {Value(52.0), id_75700}; call(G.hash_268, undefined, t178556, uint32_t(2)); }), Value(G23_75703), Value((({ Value t178557 = get(self, NM(1308), SITE(113269)); (num(t178557) * (0.7 + (0.3 * num(die2_75705)))); }) + X0_75704))}; call(G.pass_2410, undefined, t178555, uint32_t(3)); })); Value d_75706 = element(t178558, 0.0); Value j_75707 = element(t178558, 1.0); Value X_75708 = add(Value(X0_75704), d_75706);
if (((z_75701 > 27.4) && (z_75701 < 36.6))) {
continue;
}
Value come_75709 = Value(1.0); double up6_75710 = 0.0;
Value r4_75711 = ({ const Value t178559[] = {Value(55.0), id_75700, j_75707}; call(G.hash_268, undefined, t178559, uint32_t(3)); });
if (truthy(get(q2_75696, NM(757), SITE(113270)))) {
{
Value u_75718 = ({ const Value t178560[] = {Value(({ double t178562 = ({ double t178561 = (num(time_75691) * 0.045); (t178561 * (0.7 + (0.6 * num(die2_75705)))); }); (t178562 + (num(die2_75705) * 7.0)); }))}; call(G.frac2_2411, undefined, t178560, uint32_t(1)); });
if (less(u_75718, get(q2_75696, NM(87), SITE(113271)), 1)) {
continue;
}
double v_75719 = (num(u_75718) / num(get(q2_75696, NM(87), SITE(113272))));
(void)(come_75709 = Value(({ Value t178565 = ({ const Value t178563[] = {Value(v_75719), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t178563, uint32_t(3)); }); (num(t178565) * (1.0 - num(({ const Value t178564[] = {Value(v_75719), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t178564, uint32_t(3)); })))); })));
(void)(up6_75710 = ({ double t178567 = ({ Value t178566 = get(q2_75696, NM(227), SITE(113273)); (num(t178566) * (0.35 + (0.65 * num(r4_75711)))); }); (t178567 - ((equal(get(q2_75696, NM(83), SITE(113274)), TX(1825)) ? 0.3 : (0.8 * 4.9)) * v_75719)); }));
if ((up6_75710 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75709 = ({ const Value t178568[] = {({ Value t178571 = ({ const Value t178569 = W9_75692; ({ const Value t178570[] = {Value(((-(num(X_75708) - num(get(K2_75679, NM(103), SITE(113275))))) * down5_75694))}; invoke(t178569, NM(3215), SITE(113276), t178570, uint32_t(1)); }); }); add(t178571, Value((0.3 * (num(die2_75705) - 0.5)))); }), get(q2_75696, NM(319), SITE(113277)), get(q2_75696, NM(320), SITE(113278))}; call(G.ease_267, undefined, t178568, uint32_t(3)); }));
if (less(come_75709, Value(0.05), 0)) {
continue;
}
(void)(up6_75710 = (0.05 + ({ double t178574 = ({ double t178573 = ((num(get(q2_75696, NM(227), SITE(113279))) * num(r4_75711)) * num(r4_75711)); (t178573 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t178572 = (num(time_75691) * num(add(Value(1.1), die2_75705))); add(Value(t178572), i_75699); }))))))); }); (t178574 * (0.4 + (0.6 * num(come_75709)))); })));
}
}
Value x_75712 = ({ const Value t178575[] = {X_75708, Value(z_75701)}; call(PX_75687, undefined, t178575, uint32_t(2)); }); Value y_75713 = ({ const Value t178576[] = {({ Value t178579 = ({ const Value t178577 = world_75689; ({ const Value t178578[] = {X_75708}; invoke(t178577, NM(42), SITE(113280), t178578, uint32_t(1)); }); }); add(t178579, Value(up6_75710)); }), Value(z_75701)}; call(PY_75688, undefined, t178576, uint32_t(2)); }); double a2_75714 = ({ double t178580 = Jmax(0.7, ((num(get(q2_75696, NM(111), SITE(113281))) * 3.2) * m3_75702)); (t178580 * num(come_75709)); });
if (!equal(get(q2_75696, NM(83), SITE(113282)), TX(28))) {
{
if (less(get(q2_75696, NM(111), SITE(113283)), Value(0.012), 0)) {
{
double t_75720 = Jmin(14.0, ((std::fabs((num(get(here3_75684, NM(505), SITE(113284))) - 0.0)) * 0.02) * m3_75702));
(void)({ const Value t178581 = c2_75681; ({ const Value t178582[] = {Value((num(x_75712) - t_75720)), Value((num(y_75713) - (0.5 * a2_75714))), Value((2.0 * t_75720)), Value(a2_75714)}; invoke(t178581, NM(120), SITE(113285), t178582, uint32_t(4)); }); });
}
} else {
(void)({ const Value t178583 = c2_75681; ({ const Value t178584[] = {Value((num(x_75712) - (a2_75714 * 0.5))), Value((num(y_75713) - (a2_75714 * 0.5))), Value(a2_75714), Value(a2_75714)}; invoke(t178583, NM(120), SITE(113286), t178584, uint32_t(4)); }); });
}
continue;
}
}
double o_75715 = ({ double t178586 = (num(time_75691) * (3.0 + (5.0 * num(({ const Value t178585[] = {Value(56.0), id_75700}; call(G.hash_268, undefined, t178585, uint32_t(2)); }))))); (t178586 + (num(i_75699) * 1.7)); }); double C7_75716 = (std::cos(o_75715) * a2_75714); double B14_75717 = (std::sin((o_75715 * 1.3)) * a2_75714);
(void)({ const Value t178587 = c2_75681; ({ const Value t178588[] = {Value((num(x_75712) - C7_75716)), Value((num(y_75713) - B14_75717))}; invoke(t178587, NM(326), SITE(113287), t178588, uint32_t(2)); }); });
(void)({ const Value t178589 = c2_75681; ({ const Value t178590[] = {add(x_75712, Value((B14_75717 * 0.4))), Value((num(y_75713) - (C7_75716 * 0.4)))}; invoke(t178589, NM(276), SITE(113288), t178590, uint32_t(2)); }); });
(void)({ const Value t178591 = c2_75681; ({ const Value t178592[] = {add(x_75712, Value(C7_75716)), add(y_75713, Value(B14_75717))}; invoke(t178591, NM(276), SITE(113289), t178592, uint32_t(2)); }); });
(void)({ const Value t178593 = c2_75681; ({ const Value t178594[] = {Value((num(x_75712) - (B14_75717 * 0.4))), add(y_75713, Value((C7_75716 * 0.4)))}; invoke(t178593, NM(276), SITE(113290), t178594, uint32_t(2)); }); });
(void)({ const Value t178595 = c2_75681; invoke(t178595, NM(277), SITE(113291), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t178600 = ({ const Value t178596[] = {({ const Value t178597 = L5_75683; ({ const Value t178598[] = {({ Value t178599 = get(q2_75696, NM(1396), SITE(113292)); element(t178599, k_75698); })}; invoke(t178597, NM(193), SITE(113293), t178598, uint32_t(1)); }); }), Value((equal(get(q2_75696, NM(83), SITE(113294)), TX(1824)) ? 0.45 : 0.9))}; call(css12_75682, undefined, t178596, uint32_t(2)); }); set(c2_75681, NM(27), t178600, SITE(113295)); t178600; });
(void)({ const Value t178601 = c2_75681; invoke(t178601, NM(204), SITE(113296), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// clutch 78261
Value w12242(const Call& c) { (void)c;     Value p_75902 = c[0]; Value t178951 = c[1]; if (t178951.undef()) t178951 = Value(object()); Value s2_75903 = t178951; 
(void)({ const Value t178952 = p_75902; ({ const Value t178953[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75903, NM(1398), SITE(113521))) ? TX(12099) : TX(4514))}; invoke(t178952, NM(472), SITE(113522), t178953, uint32_t(5)); }); });
(void)({ const Value t178954 = p_75902; ({ const Value t178955[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1832)}; invoke(t178954, NM(472), SITE(113523), t178955, uint32_t(5)); }); });
for (Walk t178956(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178956.next();) { Value a2_75904 = t178956.now();
(void)({ const Value t178957 = p_75902; ({ const Value t178958[] = {Value(0.008), a2_75904, Value(0.007), TX(4148), Value(0.0)}; invoke(t178957, NM(171), SITE(113524), t178958, uint32_t(5)); }); });
}
return undefined;
}
// dice4 79672
Value w12391(const Call& c) { (void)c;     Box* seed2_76373 = box(c[0]); 
return Value(function(w12392, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_76373), 0)}, 2));
}
// drag 79758
Value w12402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76428 = c[0]; Value X_76429 = c[1]; Value z_76430 = c[2]; Value v_76431 = c[3]; Value ds_76432 = c[4]; Value force2_76433 = c[5]; Value col_76434 = c[6]; Value dir_76435 = c[7]; Value wide4_76436 = c[8]; Value t180222 = c[9]; if (t180222.undef()) t180222 = Value(false); Value mist5_76437 = t180222; 
if (less(force2_76433, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76438 = get(self, NM(1391), SITE(114169)); double a2_76439 = std::fabs(num(v_76431)); Value e_76440 = ({ const Value t180225 = ({ const Value t180223 = get(self, NM(3025), SITE(114170)); ({ const Value t180224[] = {add(TX(75), who3_76428)}; invoke(t180223, NM(75), SITE(114171), t180224, uint32_t(1)); }); }); truthy(t180225) ? t180225 : listed({call(rnd5_76438, undefined, nullptr, uint32_t(0)), call(rnd5_76438, undefined, nullptr, uint32_t(0))}); }); double f3_76441 = (0.42 + (0.58 * num(force2_76433)));
(void)({ const Value t180226 = e_76440; const Value t180227 = Value(0.0); const Value t180228 = element(t180226, t180227); const Value t180229 = add(t180228, Value(({ double t180230 = (2.9 * num(ds_76432)); (t180230 * Jmin(1.0, (num(force2_76433) * 1.7))); }))); put(t180226, t180227, t180229); t180229; });
(void)({ const Value t180231 = e_76440; const Value t180232 = Value(1.0); const Value t180233 = element(t180231, t180232); const Value t180234 = add(t180233, Value(({ double t180235 = ((0.22 + (9.0 / Jmax(12.0, a2_76439))) * num(ds_76432)); (t180235 * Jmin(1.0, (num(force2_76433) * 1.5))); }))); put(t180231, t180232, t180234); t180234; });
(void)({ const Value t180236 = get(self, NM(3025), SITE(114172)); ({ const Value t180237[] = {add(TX(75), who3_76428), e_76440}; invoke(t180236, NM(76), SITE(114173), t180237, uint32_t(2)); }); });
Value put7_76443 = Value(function(w12404, "put7", 1, {X_76429, dir_76435, rnd5_76438, ds_76432, col_76434, self}, 2));
if (truthy(mist5_76437)) {
{
{ double n3_76447 = f12403(0.0, e_76440, rnd5_76438);
for (; (({ const double t180239 = n3_76447; n3_76447 = (t180239 - 1.0); t180239; }) > 0.0); ) {
(void)({ const Value t180240[] = {made(SHAPE(1879), {add(z_76430, Value(({ double t180241 = ((less(call(rnd5_76438, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76436)); (t180241 * (0.85 + (0.5 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76431) * (0.15 + (0.3 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76441) * (0.7 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76443, undefined, t180240, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76448 = f12403(0.0, e_76440, rnd5_76438);
for (; (({ const double t180243 = n3_76448; n3_76448 = (t180243 - 1.0); t180243; }) > 0.0); ) {
(void)({ const Value t180244[] = {made(SHAPE(1879), {add(z_76430, Value(({ double t180245 = ((less(call(rnd5_76438, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76436)); (t180245 * (0.85 + (0.4 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76431) * (0.1 + (0.22 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(({ double t180247 = (0.4 + (0.8 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))); (t180247 * num(({ const Value t180246[] = {Value((a2_76439 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp11_2547, undefined, t180246, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76439)) * (0.7 + (0.5 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76441) * (0.7 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76439) * f3_76441)), Value(((1.45 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))) * f3_76441))})}; call(put7_76443, undefined, t180244, uint32_t(1)); });
} }
{ double n3_76449 = f12403(1.0, e_76440, rnd5_76438);
for (; (({ const double t180249 = n3_76449; n3_76449 = (t180249 - 1.0); t180249; }) > 0.0); ) {
(void)({ const Value t180250[] = {made(SHAPE(1879), {add(z_76430, Value(({ double t180251 = (num(call(rnd5_76438, undefined, nullptr, uint32_t(0))) - 0.5); (t180251 * ((num(wide4_76436) * 2.2) + 0.3)); }))), Value((num(v_76431) * (0.1 + (0.2 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))) * f3_76441)), Value(({ double t180252 = (1.5 + (1.9 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))); (t180252 * (0.55 + (0.45 * num(force2_76433)))); })), Value((0.4 + (0.22 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76441) * (0.7 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76439) * f3_76441)), Value(((1.7 + (1.3 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))) * f3_76441))})}; call(put7_76443, undefined, t180250, uint32_t(1)); });
} }
return undefined;
}
// burst 79782
Value w12405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76450 = c[0]; Value z_76451 = c[1]; Value v_76452 = c[2]; Value col_76453 = c[3]; Value dir_76454 = c[4]; Value k_76455 = c[5]; 
Value rnd5_76456 = get(self, NM(1391), SITE(114180)); Value a2_76457 = ({ const Value t180265[] = {Value((std::fabs(num(v_76452)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp11_2547, undefined, t180265, uint32_t(3)); });
{ double n3_76458 = Jround(((13.0 * num(k_76455)) * num(a2_76457)));
for (; ((({ const double t180267 = n3_76458; n3_76458 = (t180267 - 1.0); t180267; }) > 0.0) && ({ Value t180268 = lengthOf(get(self, NM(117), SITE(114181)), SITE(114182)); less(t180268, Value(G.MOST8_2551), 0); })); ) {
(void)({ const Value t180269 = get(self, NM(117), SITE(114183)); ({ const Value t180270[] = {made(SHAPE(1880), {Value((num(X_76450) - ((num(dir_76454) * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2767), col_76453, call(rnd5_76456, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t180271 = self; const double t180273 = num(get(t180271, NM(126), SITE(114184))); const double t180274 = (t180273 + 1.0); set(t180271, NM(126), Value(t180274), SITE(114185)); t180273; }), 3.0)), Value(1.0), add(z_76451, Value(((num(call(rnd5_76456, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76452) * (0.1 + (0.35 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))) * num(a2_76457)))), Value((1.0 + (1.3 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76456, undefined, nullptr, uint32_t(0)))})}; invoke(t180269, NM(2), SITE(114186), t180270, uint32_t(1)); }); });
} }
{ double n3_76459 = Jround(((12.0 * num(k_76455)) * num(a2_76457)));
for (; ((({ const double t180276 = n3_76459; n3_76459 = (t180276 - 1.0); t180276; }) > 0.0) && ({ Value t180277 = lengthOf(get(self, NM(117), SITE(114187)), SITE(114188)); less(t180277, Value(G.MOST8_2551), 0); })); ) {
(void)({ const Value t180278 = get(self, NM(117), SITE(114189)); ({ const Value t180279[] = {made(SHAPE(1878), {Value((num(X_76450) - (num(dir_76454) * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), add(z_76451, Value(((num(call(rnd5_76456, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76452) * (0.2 + (0.5 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1956), col_76453, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76456, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76456, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180278, NM(2), SITE(114190), t180279, uint32_t(1)); }); });
} }
return undefined;
}
// function 80709
Value w12450(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76784 = c[0]; 
return ({ Arr* t180888 = array(2); spread(t180888, ({ const Value t180889[] = {({ const Value t180890[] = {element(r4_76784, 1.0)}; call(G.hex5_2577, undefined, t180890, uint32_t(1)); })}; call(G.lab_2589, undefined, t180889, uint32_t(1)); })); spread(t180888, ({ const Value t180891[] = {({ const Value t180892[] = {element(r4_76784, 2.0)}; call(G.hex5_2577, undefined, t180892, uint32_t(1)); })}; call(G.lab_2589, undefined, t180891, uint32_t(1)); })); Value{t180888}; });
}
// LANDS 87143
Value w12565(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4153;
}
// at19 87835
Value f12620(double u_77890, Value i_77876, double z1_77883, Value K2_77875, Value s0_77882, double dir_77878) { 
double z_77891 = ({ Value t183594 = get(i_77876, NM(522), SITE(116290)); (num(t183594) * Jpow((z1_77883 / num(get(i_77876, NM(522), SITE(116291)))), u_77890)); }); double m3_77892 = ({ Value t183595 = get(K2_77875, NM(116), SITE(116292)); (num(t183595) / num(add(Value(z_77891), get(K2_77875, NM(517), SITE(116293))))); }); Value a2_77893 = add(s0_77882, Value((dir_77878 * (13.0 + (0.42 * (z_77891 - num(get(i_77876, NM(522), SITE(116294)))))))));
return made(SHAPE(1893), {Value(m3_77892), ({ const Value t183596 = K2_77875; ({ const Value t183597[] = {a2_77893, Value(z_77891)}; invoke(t183596, NM(523), SITE(116295), t183597, uint32_t(2)); }); }), ({ const Value t183598 = K2_77875; ({ const Value t183599[] = {({ const Value t183600 = get(K2_77875, NM(104), SITE(116296)); ({ const Value t183601[] = {a2_77893, Value(z_77891)}; invoke(t183600, NM(81), SITE(116297), t183601, uint32_t(2)); }); }), Value(z_77891)}; invoke(t183598, NM(524), SITE(116298), t183599, uint32_t(2)); }); })});
}
// snowy 88016
Value w12638(const Call& c) { (void)c;     Value K2_77994 = c[0]; 
return Value(less(get(K2_77994, NM(559), SITE(116442)), Value(0.4), 1));
}
// out3 88017
Value w12639(const Call& c) { (void)c;     Value K2_77995 = c[0]; 
return Value((less(get(get(K2_77995, NM(504), SITE(116443)), NM(542), SITE(116444)), Value(0.3), 0) && less(get(get(K2_77995, NM(207), SITE(116445)), NM(577), SITE(116446)), Value((-14.0)), 1)));
}
// shoreAt 88408
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value w_78222 = c[0]; Value X_78223 = c[1]; 
if ((!equal(G.shoresOf_2775, w_78222) || less(get(G.SHORES_2774, NM(111), SITE(116819)), Value(4000.0), 1))) {
{
(void)({ const Value t184431 = G.SHORES_2774; invoke(t184431, NM(478), SITE(116820), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2775 = w_78222);
}
}
Value v_78224 = ({ const Value t184432 = G.SHORES_2774; ({ const Value t184433[] = {X_78223}; invoke(t184432, NM(75), SITE(116821), t184433, uint32_t(1)); }); });
if (({ Value t184434 = v_78224; equal(t184434, ({ 0.0; undefined; })); })) {
(void)({ const Value t184435 = G.SHORES_2774; ({ const Value t184436[] = {X_78223, (v_78224 = ({ const Value t184437[] = {w_78222, X_78223}; call(G.far3_1114, undefined, t184437, uint32_t(2)); }))}; invoke(t184435, NM(76), SITE(116822), t184436, uint32_t(2)); }); });
}
return v_78224;
}
// lake2 88417
Value w12693(const Call& c) { (void)c;     Value V5_78225 = c[0]; Value low9_78226 = c[1]; Value more8_78227 = c[2]; Value soft9_78228 = c[3]; 
return Value(function(w12694, "", 6, {V5_78225, soft9_78228, low9_78226, more8_78227}, 2));
}
// sign2 88647
Value w12727(const Call& c) { (void)c;     Value K2_78399 = c[0]; Value P15_78400 = c[1]; Value t_78401 = c[2]; Value w_78402 = c[3]; Value b_78403 = c[4]; Value t184726 = c[5]; if (t184726.undef()) t184726 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_78404 = t184726; 
const Value t184727 = K2_78399; needObject(t184727); Value c2_78405 = get(t184727, NM(186), SITE(116985));
(void)({ const Value t184730 = ({ const Value t184728 = K2_78399; ({ const Value t184729[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_78400, NM(302), SITE(116986))))))), Value(700.0)}; invoke(t184728, NM(514), SITE(116987), t184729, uint32_t(2)); }); }); set(c2_78405, NM(26), t184730, SITE(116988)); t184730; });
Value W9_78406 = add(get(({ const Value t184731 = c2_78405; ({ const Value t184732[] = {t_78401}; invoke(t184731, NM(28), SITE(116989), t184732, uint32_t(1)); }); }), NM(29), SITE(116990)), Value(6.0));
if (less(W9_78406, Value((num(w_78402) * num(get(P15_78400, NM(302), SITE(116991))))), 1)) {
return undefined;
}
(void)({ const Value t184733 = P15_78400; ({ const Value t184734[] = {Value(({ double t184735 = (num(w_78402) / 2.0); (t184735 - ((num(W9_78406) / num(get(P15_78400, NM(302), SITE(116992)))) / 2.0)); })), b_78403, Value((num(W9_78406) / num(get(P15_78400, NM(302), SITE(116993))))), Value(Jmax(0.95, (9.0 / num(get(P15_78400, NM(302), SITE(116994)))))), q2_78404, Value(false)}; invoke(t184733, NM(488), SITE(116995), t184734, uint32_t(6)); }); });
(void)({ const Value t184739 = ({ const Value t184736 = K2_78399; ({ const Value t184737[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t184738 = (0.55 + (0.4 * num(get(get(K2_78399, NM(207), SITE(116996)), NM(502), SITE(116997))))); (t184738 + (0.3 * num(get(get(K2_78399, NM(207), SITE(116998)), NM(65), SITE(116999))))); }))}; invoke(t184736, NM(479), SITE(117000), t184737, uint32_t(2)); }); }); set(c2_78405, NM(27), t184739, SITE(117001)); t184739; });
(void)({ const Value t184740 = TX(11); set(c2_78405, NM(31), t184740, SITE(117002)); t184740; });
(void)({ const Value t184741 = c2_78405; ({ const Value t184742[] = {t_78401, ({ const Value t184743 = P15_78400; ({ const Value t184744[] = {Value((num(w_78402) / 2.0))}; invoke(t184743, NM(481), SITE(117003), t184744, uint32_t(1)); }); }), ({ const Value t184745 = P15_78400; ({ const Value t184746[] = {add(b_78403, Value(0.16))}; invoke(t184745, NM(485), SITE(117004), t184746, uint32_t(1)); }); })}; invoke(t184741, NM(33), SITE(117005), t184742, uint32_t(3)); }); });
(void)({ const Value t184747 = TX(13); set(c2_78405, NM(31), t184747, SITE(117006)); t184747; });
return undefined;
}
// bath 88790
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value e_78466 = c[0]; 
return ({ const bool t184860 = (less(get(e_78466, NM(560), SITE(117088)), Value(160.0), 1) && less(get(e_78466, NM(560), SITE(117089)), Value(250.0), 0)); !t184860 ? Value(t184860) : ({ const Value t184859[] = {e_78466}; call(G.day2_2798, undefined, t184859, uint32_t(1)); }); });
}
// cheesefire 89275
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78645 = c[0]; Value q2_78646 = c[1]; Value T6_78647 = c[2]; 
Value P15_78648 = f419(K2_78645, T6_78647, undefined);
(void)({ const Value t185187 = P15_78648; ({ const Value t185188[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t185187, NM(210), SITE(117302), t185188, uint32_t(3)); }); });
(void)({ const Value t185189 = P15_78648; ({ const Value t185190[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t185189, NM(487), SITE(117303), t185190, uint32_t(2)); }); });
(void)({ const Value t185191 = P15_78648; ({ const Value t185192[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t185191, NM(488), SITE(117304), t185192, uint32_t(5)); }); });
(void)({ const Value t185193 = P15_78648; ({ const Value t185194[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t185193, NM(498), SITE(117305), t185194, uint32_t(6)); }); });
for (Walk t185195(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t185195.next();) { const Value t185196 = listOf(t185195.now()); Value w_78649 = element(t185196, 0.0); Value h4_78650 = element(t185196, 1.0); Value q3_78651 = element(t185196, 2.0);
{
double f3_78652 = (0.08 * std::sin(({ double t185197 = (num(get(K2_78645, NM(507), SITE(117306))) * 9.0); (t185197 + (num(w_78649) * 20.0)); })));
(void)({ const Value t185198 = P15_78648; ({ const Value t185199[] = {listed({listed({Value((-num(w_78649))), Value(0.06)}), listed({Value(((-num(w_78649)) * 0.8)), Value((num(h4_78650) * 0.55))}), listed({Value(((-num(w_78649)) * 0.35)), Value((num(h4_78650) * 0.4))}), listed({Value(f3_78652), h4_78650}), listed({Value((num(w_78649) * 0.4)), Value((num(h4_78650) * 0.45))}), listed({Value((num(w_78649) * 0.85)), Value(((num(h4_78650) * 0.7) + f3_78652))}), listed({w_78649, Value(0.06)})}), ({ const Value t185200 = K2_78645; ({ const Value t185201[] = {q3_78651, Value(0.9)}; invoke(t185200, NM(479), SITE(117307), t185201, uint32_t(2)); }); }), Value(false)}; invoke(t185198, NM(487), SITE(117308), t185199, uint32_t(3)); }); });
}
}
(void)({ const Value t185202 = P15_78648; ({ const Value t185203[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t185202, NM(499), SITE(117309), t185203, uint32_t(7)); }); });
(void)({ const Value t185204 = P15_78648; ({ const Value t185205[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t185204, NM(488), SITE(117310), t185205, uint32_t(5)); }); });
(void)({ const Value t185206 = P15_78648; ({ const Value t185207[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78648, NM(190), SITE(117311)), Value(1.0)}; invoke(t185206, NM(210), SITE(117312), t185207, uint32_t(3)); }); });
{ double e_78653 = 0.0;
for (; (e_78653 < 3.0); (e_78653 = (e_78653 + 1.0))) {
{ double u_78654 = 0.0;
for (; (u_78654 < 2.0); (u_78654 = (u_78654 + 1.0))) {
(void)({ const Value t185210 = P15_78648; ({ const Value t185211[] = {Value((2.1 + (e_78653 * 0.82))), Value((0.84 + (u_78654 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t185210, NM(488), SITE(117313), t185211, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t185212[] = {K2_78645}; call(G.out4_2813, undefined, t185212, uint32_t(1)); }))) {
{
(void)({ const Value t185213[] = {K2_78645, q2_78646, Value(1.3), made(SHAPE(1908), {TX(1080), Value((-1.0)), TX(1393)})}; call(G.one6_2816, undefined, t185213, uint32_t(4)); });
(void)({ const Value t185214[] = {K2_78645, q2_78646, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t185214, uint32_t(5)); });
(void)({ const Value t185215 = K2_78645; ({ const Value t185216[] = {add(get(q2_78646, NM(103), SITE(117314)), Value(6.3)), get(q2_78646, NM(522), SITE(117315)), ({ const Value t185217[] = {K2_78645, get(q2_78646, NM(532), SITE(117316))}; call(G.kids_1040, undefined, t185217, uint32_t(2)); })}; invoke(t185215, NM(579), SITE(117317), t185216, uint32_t(3)); }); });
}
}
return undefined;
}
// pinyon 90190
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79101 = c[0]; 
double lean6_79102 = ((num(({ const Value t186068[] = {s2_79101, Value(1.0)}; call(G.hash_268, undefined, t186068, uint32_t(2)); })) - 0.5) * 0.12); Value m3_79103 = listed({({ const Value t186069[] = {Value(0.0), Value(0.0), Value(lean6_79102), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2857, undefined, t186069, uint32_t(6)); })}); double n3_79104 = 11.0;
{ double i_79106 = 0.0;
for (; (i_79106 < n3_79104); (i_79106 = (i_79106 + 1.0))) {
{
Value a2_79107 = add(Value((i_79106 * 2.4)), s2_79101); double q2_79108 = std::sqrt(((i_79106 + 0.4) / n3_79104)); double x_79109 = (lean6_79102 + ((std::cos(num(a2_79107)) * 0.34) * q2_79108)); double y_79110 = (0.56 + ((std::sin(num(a2_79107)) * 0.33) * q2_79108));
(void)({ const Value t186071 = m3_79103; ({ const Value t186072[] = {({ const Value t186073[] = {Value(({ double t186074 = (num(s2_79101) * 5.0); (t186074 + i_79106); })), Value(x_79109), Value(y_79110), Value((0.15 + (0.07 * num(({ const Value t186075[] = {s2_79101, Value(i_79106), Value(3.0)}; call(G.hash_268, undefined, t186075, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2864, undefined, t186073, uint32_t(5)); })}; invoke(t186071, NM(2), SITE(117793), t186072, uint32_t(1)); }); });
}
} }
(void)({ const Value t186076 = m3_79103; ({ const Value t186077[] = {({ const Value t186078[] = {s2_79101, Value(lean6_79102), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2864, undefined, t186078, uint32_t(5)); })}; invoke(t186076, NM(2), SITE(117794), t186077, uint32_t(1)); }); });
Value g_79105 = ({ const Value t186079[] = {m3_79103}; call(G.many_2855, undefined, t186079, uint32_t(1)); });
(void)({ const Value t186081 = listed({({ const Value t186080[] = {Value(0.0), Value(0.0), Value((lean6_79102 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2857, undefined, t186080, uint32_t(6)); })}); set(g_79105, NM(53), t186081, SITE(117795)); t186081; });
return g_79105;
}
// cutColor 91720
Value w13011(const Call& c) { (void)c;     Value col_79799 = c[0]; 
Value q2_79800 = ({ const Value t188315 = col_79799; ({ const Value t188316[] = {regex(TX(12603), "g")}; invoke(t188315, NM(309), SITE(119245), t188316, uint32_t(1)); }); });
return ({ const Value t188319 = q2_79800; !truthy(t188319) ? t188319 : Value((({ double t188318 = ({ double t188317 = num(element(q2_79800, 0.0)); (t188317 + num(element(q2_79800, 1.0))); }); (t188318 + num(element(q2_79800, 2.0))); }) > 330.0)); });
}
// function 91920
Value w13060(const Call& c) { (void)c;     Value s2_79995 = c[0]; 
return f9(s2_79995, 0.135, 0.0105, 6.0, undefined);
}
// function 92396
Value w13078(const Call& c) { (void)c;   const Value q2_80087 = c.fn->held_()[0];  Value o_80090 = c[0]; 
return Value(((std::fabs(({ Value t188815 = get(o_80090, NM(103), SITE(119479)); (num(t188815) - num(get(q2_80087, NM(103), SITE(119480)))); })) < 170.0) || ({ Value t188816 = get(o_80090, NM(603), SITE(119481)); equal(t188816, get(q2_80087, NM(603), SITE(119482))); })));
}
// function 92683
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     const Value t188889 = listOf(c[0]); Value k_80136 = element(t188889, 0.0); Value f3_80137 = element(t188889, 1.0); 
return listed({k_80136, (truthy(({ const Value t188892 = G.FLOAT2_2959; ({ const Value t188893[] = {k_80136}; invoke(t188892, NM(443), SITE(119557), t188893, uint32_t(1)); }); })) ? f3_80137 : ({ const Value t188890 = global(NM(50), SITE(119555)); ({ const Value t188891[] = {Value(function(w13096, "", 3, {f3_80137}, 2)), made(SHAPE(1002), {f3_80137})}; invoke(t188890, NM(55), SITE(119556), t188891, uint32_t(2)); }); }))});
}
// strat 93208
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value u_80181 = c[0]; 
if (less(u_80181, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_80182 = 1.0;
for (; ({ double t188950 = i_80182; less(Value(t188950), lengthOf(G.WAY3_2976, SITE(119615)), 0); }); (i_80182 = (i_80182 + 1.0))) {
if (less(u_80181, element(({ Value t188951 = G.WAY3_2976; element(t188951, i_80182); }), 0.0), 3)) {
{
const Value t188953 = listOf(({ Value t188952 = G.WAY3_2976; element(t188952, (i_80182 - 1.0)); })); Value a2_80183 = element(t188953, 0.0); Value h4_80184 = element(t188953, 1.0); const Value t188955 = listOf(({ Value t188954 = G.WAY3_2976; element(t188954, i_80182); })); Value b_80185 = element(t188955, 0.0); Value g_80186 = element(t188955, 1.0);
return ({ const Value t188956[] = {g_80186, h4_80184, Value(({ double t188957 = (num(u_80181) - num(b_80185)); (t188957 / (num(a2_80183) - num(b_80185))); }))}; call(G.mix3_265, undefined, t188956, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// edge5 93218
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80191 = c[0]; Value X_80192 = c[1]; 
Value q2_80193 = ({ Value t188962 = ({ const Value t188960[] = {sd_80191, Value(1961.0), Value((num(X_80192) / 760.0))}; call(G.noise_269, undefined, t188960, uint32_t(3)); }); add(t188962, Value((0.35 * num(({ const Value t188961[] = {sd_80191, Value(1962.0), Value((num(X_80192) / 190.0))}; call(G.noise_269, undefined, t188961, uint32_t(3)); }))))); });
return Value((less(q2_80193, Value((-0.34)), 1) ? 56.0 : ({ double t188965 = (56.0 + (290.0 * num(({ const Value t188963[] = {Value(((-0.34) - num(q2_80193))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188963, uint32_t(3)); })))); (t188965 + (14.0 * num(({ const Value t188964[] = {sd_80191, Value(1963.0), Value((num(X_80192) / 60.0))}; call(G.noise_269, undefined, t188964, uint32_t(3)); })))); })));
}
// species 93634
Value w13141(const Call& c) { (void)c;     Value r4_80241 = c[0]; Value d_80242 = c[1]; Value H7_80243 = c[2]; 
return (less(H7_80243, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_80241, Value(0.34), 0) ? listed({TX(2568), Value(11.0), Value(24.0)}) : (less(r4_80241, Value(0.62), 0) ? listed({TX(2569), Value(3.0), Value(6.4)}) : (less(r4_80241, Value(0.8), 0) ? listed({TX(503), Value(2.4), Value(5.4)}) : (less(r4_80241, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))))));
}
// function 94796
Value w13256(const Call& c) { (void)c;   const double a2_80956 = num(c.fn->held_()[0]);  Value __80960 = c[0]; Value k_80961 = c[1]; 
return listed({listed({Value(((a2_80956 + 10.0) + (num(k_80961) * 6.0))), Value(0.0)}), listed({Value(((a2_80956 + 10.0) + (num(k_80961) * 6.0))), Value(10.0)})});
}
// y 94946
Value f13272(double a2_81054) { Globals& G = *now_; 
return ((a2_81054 < 0.0) ? ({ const Value t191216[] = {Value(0.0), Value(36.0), ({ const Value t191217[] = {Value(a2_81054), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t191217, uint32_t(3)); })}; call(G.mix3_265, undefined, t191216, uint32_t(3)); }) : ({ const Value t191218[] = {Value(38.0), Value(0.0), ({ const Value t191219[] = {Value(a2_81054), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t191219, uint32_t(3)); })}; call(G.mix3_265, undefined, t191218, uint32_t(3)); }));
}
// roadcyclists 96020
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81753 = c[0]; Value q2_81754 = c[1]; Value T6_81755 = c[2]; 
Value P15_81756 = f419(K2_81753, T6_81755, undefined);
(void)({ const Value t192939 = P15_81756; ({ const Value t192940[] = {({ Arr* t192941 = array(2); t192941->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192941, ({ const Value t192942 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192943[] = {Value(function(w13398, "", 1, {}, 2))}; invoke(t192942, NM(16), SITE(122022), t192943, uint32_t(1)); }); })); Value{t192941}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81755, NM(302), SITE(122023))))))}; invoke(t192939, NM(210), SITE(122024), t192940, uint32_t(3)); }); });
{ double e_81758 = 0.0;
for (; (e_81758 < 3.0); (e_81758 = (e_81758 + 1.0))) {
{
double a2_81759 = ((-2.4) + (e_81758 * 2.2));
(void)({ const Value t192945 = P15_81756; ({ const Value t192946[] = {Value((a2_81759 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192945, NM(349), SITE(122025), t192946, uint32_t(4)); }); });
(void)({ const Value t192947 = P15_81756; ({ const Value t192948[] = {Value((a2_81759 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192947, NM(349), SITE(122026), t192948, uint32_t(4)); }); });
(void)({ const Value t192949 = P15_81756; ({ const Value t192950[] = {listed({listed({listed({Value((a2_81759 - 0.5)), Value(0.34)}), listed({Value((a2_81759 - 0.15)), Value(0.85)}), listed({Value((a2_81759 + 0.38)), Value(0.85)}), listed({Value((a2_81759 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81759 - 0.15)), Value(0.85)}), listed({Value(a2_81759), Value(0.32)}), listed({Value((a2_81759 + 0.38)), Value(0.85)})})}), ({ Value t192951 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192951, e_81758); }), Value(1.4)}; invoke(t192949, NM(210), SITE(122027), t192950, uint32_t(3)); }); });
(void)({ const Value t192952 = P15_81756; ({ const Value t192953[] = {listed({listed({listed({Value((a2_81759 - 0.15)), Value(0.85)}), listed({Value((a2_81759 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81759 - 0.3)), Value(0.98)}), listed({Value((a2_81759 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81759 + 0.38)), Value(0.85)}), listed({Value((a2_81759 + 0.36)), Value(0.98)}), listed({Value((a2_81759 + 0.54)), Value(0.96)}), listed({Value((a2_81759 + 0.52)), Value(0.84)})})}), get(P15_81756, NM(190), SITE(122028)), Value(1.1)}; invoke(t192952, NM(210), SITE(122029), t192953, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192954[] = {K2_81753}; call(G.out5_3025, undefined, t192954, uint32_t(1)); }))) {
{
(void)({ const Value t192955[] = {K2_81753, q2_81754, Value(4.0), made(SHAPE(1999), {Value((-1.0)), TX(1078), Value(4.0), TX(12930), TX(12481)})}; call(G.one7_3028, undefined, t192955, uint32_t(4)); });
(void)({ const Value t192956[] = {K2_81753, q2_81754, Value(4.9), made(SHAPE(2000), {Value((-1.0)), Value(4.0), TX(12931), TX(12932)}), Value(1.0)}; call(G.one7_3028, undefined, t192956, uint32_t(5)); });
(void)({ const Value t192957[] = {K2_81753, q2_81754, Value((-4.0)), made(SHAPE(2001), {Value(1.0), TX(636), Value(4.0), TX(11777)}), Value(2.0)}; call(G.one7_3028, undefined, t192957, uint32_t(5)); });
}
}
return undefined;
}
// species 97598
Value w13529(const Call& c) { (void)c;     Value r4_82528 = c[0]; 
return (less(r4_82528, Value(0.3), 0) ? listed({TX(11895), Value(4.0), Value(11.0)}) : (less(r4_82528, Value(0.46), 0) ? listed({TX(12993), Value(2.4), Value(4.6)}) : (less(r4_82528, Value(0.66), 0) ? listed({TX(12812), Value(3.0), Value(6.5)}) : (less(r4_82528, Value(0.82), 0) ? listed({TX(12634), Value(0.7), Value(1.6)}) : listed({TX(12632), Value(1.0), Value(2.2)})))));
}
// tuft 98028
Value w13593(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195255[] = {({ const Value t195256[] = {Value(8.0), G.tuft2_3095}; call(G.set6_3077, undefined, t195256, uint32_t(2)); })}; call(G.bare3_3101, undefined, t195255, uint32_t(1)); });
}
// kraal 99054
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83492 = c[0]; Value i_83493 = c[1]; Value T6_83494 = c[2]; 
if (!truthy(({ const Value t196869[] = {K2_83492, i_83493, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t196869, uint32_t(4)); }))) {
return undefined;
}
double n3_83495 = (3.0 + double(i32((num(({ const Value t196870 = T6_83494; ({ const Value t196871[] = {Value(1.0)}; invoke(t196870, NM(61), SITE(124316), t196871, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83496 = ({ const Value t196872[] = {K2_83492}; call(G.lampOn2_3139, undefined, t196872, uint32_t(1)); }); Value wall6_83497 = ({ Value t196875 = G.CLAY3_3113; element(t196875, double(i32((num(({ const Value t196873 = T6_83494; ({ const Value t196874[] = {Value(2.0)}; invoke(t196873, NM(61), SITE(124317), t196874, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83498 = (equal(get(get(K2_83492, NM(504), SITE(124318)), NM(623), SITE(124319)), TX(13074)) || equal(get(K2_83492, NM(620), SITE(124320)), TX(13074)));
{
double x_83504 = (f13737((n3_83495 - 1.0), n3_83495, T6_83494) + 15.0); Value P15_83505 = ({ const Value t196876[] = {K2_83492, i_83493, T6_83494, Value(x_83504)}; call(G.at9_3141, undefined, t196876, uint32_t(4)); }); Value R6_83506 = ({ Value t196877 = get(T6_83494, NM(484), SITE(124321)); f2996(K2_83492, P15_83505, t196877, 0.0, 8.5, get(i_83493, NM(516), SITE(124322))); });
(void)({ const Value t196878 = R6_83506; invoke(t196878, NM(158), SITE(124323), nullptr, uint32_t(0)); });
{ double j_83507 = 0.0;
for (; (j_83507 < 4.0); (j_83507 = (j_83507 + 1.0))) {
(void)({ const Value t196880 = K2_83492; ({ const Value t196881[] = {(home2_83498 ? TX(1614) : (less(({ const Value t196882 = T6_83494; ({ const Value t196883[] = {Value(9.0)}; invoke(t196882, NM(61), SITE(124324), t196883, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1614) : TX(1146))), Value(({ double t196884 = (num(add(get(i_83493, NM(103), SITE(124325)), Value(x_83504))) - 5.0); (t196884 + (j_83507 * 3.2)); })), get(i_83493, NM(522), SITE(124326)), made(SHAPE(2053), {Value((truthy(double(i32(j_83507) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196885 = get(K2_83492, NM(507), SITE(124327)); add(t196885, Value(j_83507)); }), Value(((j_83507 == 2.0) ? 0.8 : 0.1)), TX(13075), Value(double(i32(j_83507) & i32(3.0)))})}; invoke(t196880, NM(1161), SITE(124328), t196881, uint32_t(4)); }); });
} }
(void)({ const Value t196886 = R6_83506; invoke(t196886, NM(149), SITE(124329), nullptr, uint32_t(0)); });
}
{ double e_83508 = 0.0;
for (; (e_83508 < n3_83495); (e_83508 = (e_83508 + 1.0))) {
{
Value P15_83509 = ({ const Value t196888[] = {K2_83492, i_83493, T6_83494, Value(f13737(e_83508, n3_83495, T6_83494))}; call(G.at9_3141, undefined, t196888, uint32_t(4)); });
if (truthy(({ const bool t196891 = less(({ const Value t196889 = T6_83494; ({ const Value t196890[] = {Value((40.0 + e_83508))}; invoke(t196889, NM(61), SITE(124330), t196890, uint32_t(1)); }); }), Value(0.24), 0); !t196891 ? Value(t196891) : Value(e_83508); }))) { (void)({ const Value t196892[] = {K2_83492, P15_83509, get(T6_83494, NM(484), SITE(124331)), ({ Value t196893 = get(i_83493, NM(516), SITE(124332)); add(t196893, Value(e_83508)); }), made(SHAPE(524), {Value((-3.0)), Value(6.2), lit8_83496, Value(false)})}; call(G.tinhouse_7711, undefined, t196892, uint32_t(5)); });
 } else { (void)({ const Value t196894[] = {K2_83492, P15_83509, get(T6_83494, NM(484), SITE(124333)), ({ Value t196895 = get(i_83493, NM(516), SITE(124334)); add(t196895, Value((e_83508 * 3.0))); }), made(SHAPE(2054), {Value((2.1 + (0.7 * num(({ const Value t196896 = T6_83494; ({ const Value t196897[] = {Value((50.0 + e_83508))}; invoke(t196896, NM(61), SITE(124335), t196897, uint32_t(1)); }); }))))), (less(({ const Value t196898 = T6_83494; ({ const Value t196899[] = {Value((60.0 + e_83508))}; invoke(t196898, NM(61), SITE(124336), t196899, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83497 : ({ 0.0; undefined; })), lit8_83496})}; call(G.rondavel_7710, undefined, t196894, uint32_t(5)); });
 }
}
} }
Value Q6_83500 = ({ const Value t196900[] = {K2_83492, i_83493, T6_83494, Value((f13737(0.0, n3_83495, T6_83494) - 6.0))}; call(G.at9_3141, undefined, t196900, uint32_t(4)); });
if (less(({ const Value t196901 = T6_83494; ({ const Value t196902[] = {Value(3.0)}; invoke(t196901, NM(61), SITE(124337), t196902, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2995(K2_83492, Q6_83500, get(T6_83494, NM(484), SITE(124338)), 0.0, MISSING);
} else {
(void)({ double t196904 = (num(({ Value t196903 = get(i_83493, NM(103), SITE(124339)); add(t196903, Value(f13737(0.0, n3_83495, T6_83494))); })) - 7.0); Value t196905 = get(i_83493, NM(522), SITE(124340)); Value t196906 = get(i_83493, NM(516), SITE(124341)); f3001(K2_83492, TX(13076), Value(t196904), t196905, Value(7.0), t196906, get(T6_83494, NM(484), SITE(124342)), undefined, undefined); });
}
Value W9_83501 = ({ const Value t196907[] = {K2_83492, i_83493, T6_83494, Value((f13737(1.0, n3_83495, T6_83494) - 3.6))}; call(G.at9_3141, undefined, t196907, uint32_t(4)); });
(void)({ const Value t196908[] = {K2_83492, ({ const Value t196909[] = {K2_83492, get(i_83493, NM(516), SITE(124343)), Value(0.0)}; call(G.day10_3104, undefined, t196909, uint32_t(3)); }), Value(function(w13738, "", 0, {W9_83501, T6_83494, i_83493}, 2))}; call(G.show_3106, undefined, t196908, uint32_t(3)); });
Value nite_83502 = ({ const Value t196910[] = {K2_83492, get(i_83493, NM(516), SITE(124344))}; call(G.lamp4_3105, undefined, t196910, uint32_t(2)); });
(void)({ const Value t196911[] = {K2_83492, nite_83502, Value(function(w13739, "", 0, {K2_83492, i_83493, T6_83494, Value(n3_83495)}, 2))}; call(G.show_3106, undefined, t196911, uint32_t(3)); });
(void)({ const Value t196912[] = {K2_83492, Value((1.0 - num(nite_83502))), Value(function(w13740, "", 0, {K2_83492, i_83493, Value(n3_83495), T6_83494}, 2))}; call(G.show_3106, undefined, t196912, uint32_t(3)); });
return undefined;
}
// banyan 101264
Value w13978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200005[] = {Value(5.0), ({ const Value t200006[] = {G.banyan_3220}; call(G.mid3_3228, undefined, t200006, uint32_t(1)); })}; call(G.set7_3205, undefined, t200005, uint32_t(2)); });
}
// function 101264
Value w13991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84624 = c[0]; 
return ({ const Value t200024[] = {add(s2_84624, Value(9.0))}; call(G.thicket_3225, undefined, t200024, uint32_t(1)); });
}
// mat5 103528
Value f14113(Value q2_85703, Value K2_85691, Value T6_85694) { 
return ({ const Value t203172 = K2_85691; ({ const Value t203173[] = {({ const Value t203174 = T6_85694; ({ const Value t203175[] = {q2_85703}; invoke(t203174, NM(892), SITE(128381), t203175, uint32_t(1)); }); })}; invoke(t203172, NM(479), SITE(128382), t203173, uint32_t(1)); }); });
}
Value w14113(const Call& c) { (void)c; const Value K2_85691 = c.fn->held_()[0]; const Value T6_85694 = c.fn->held_()[1]; return Value(f14113(c[0], K2_85691, T6_85694)); }
// function 104669
Value w14173(const Call& c) { (void)c;   const Value K2_86090 = c.fn->held_()[0]; const Value i_86091 = c.fn->held_()[1];  Value X_86104 = c[0]; 
return ({ const Value t204361 = get(K2_86090, NM(104), SITE(129033)); ({ const Value t204362[] = {X_86104, get(i_86091, NM(522), SITE(129034))}; invoke(t204361, NM(81), SITE(129035), t204362, uint32_t(2)); }); });
}
// tukrank 105298
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86567 = c[0]; Value q2_86568 = c[1]; Value T6_86569 = c[2]; 
double n3_86570 = (3.0 + double(i32((num(({ const Value t205707 = T6_86569; ({ const Value t205708[] = {Value(1.0)}; invoke(t205707, NM(61), SITE(129887), t205708, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86571 = 0.0;
for (; (e_86571 < n3_86570); (e_86571 = (e_86571 + 1.0))) {
(void)({ const Value t205710 = K2_86567; ({ const Value t205711[] = {made(SHAPE(2097), {TX(175), ({ const Value t205712[] = {get(K2_86567, NM(515), SITE(129888)), get(q2_86568, NM(103), SITE(129889))}; call(G.tukAt_1191, undefined, t205712, uint32_t(2)); }), ({ Value t205713 = get(q2_86568, NM(532), SITE(129890)); add(t205713, Value(e_86571)); }), ({ Value t205714 = get(q2_86568, NM(103), SITE(129891)); add(t205714, Value(((e_86571 - (n3_86570 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t205716 = listed({TX(13121), TX(13133), TX(13134), TX(13132), TX(13187)}); element(t205716, Jmod(double(i32(num(({ Value t205715 = get(q2_86568, NM(532), SITE(129892)); add(t205715, Value(e_86571)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86568, NM(522), SITE(129893)), ({ const Value t205717[] = {K2_86567, q2_86568}; call(G.verge3_3302, undefined, t205717, uint32_t(2)); })}; invoke(t205710, NM(1604), SITE(129894), t205711, uint32_t(3)); }); });
} }
(void)({ const Value t205718 = K2_86567; ({ const Value t205719[] = {Value(((num(get(q2_86568, NM(103), SITE(129895))) - (n3_86570 * 2.4)) - 1.0)), get(q2_86568, NM(522), SITE(129896)), ({ Obj* t205720 = object(4); copyInto(t205720, ({ const Value t205721 = K2_86567; ({ const Value t205722[] = {get(q2_86568, NM(532), SITE(129897))}; invoke(t205721, NM(578), SITE(129898), t205722, uint32_t(1)); }); })); t205720->put(NM(361), TX(1324)); t205720->put(NM(818), TX(1501)); t205720->put(NM(370), Value(1.0)); Value{t205720}; })}; invoke(t205718, NM(579), SITE(129899), t205719, uint32_t(3)); }); });
(void)({ const Value t205723 = K2_86567; ({ const Value t205724[] = {Value(((num(get(q2_86568, NM(103), SITE(129900))) - (n3_86570 * 2.4)) - 2.6)), get(q2_86568, NM(522), SITE(129901)), ({ Obj* t205725 = object(3); copyInto(t205725, ({ const Value t205726 = K2_86567; ({ const Value t205727[] = {add(get(q2_86568, NM(532), SITE(129902)), Value(1.0))}; invoke(t205726, NM(578), SITE(129903), t205727, uint32_t(1)); }); })); t205725->put(NM(361), TX(636)); t205725->put(NM(370), Value(1.0)); Value{t205725}; })}; invoke(t205723, NM(579), SITE(129904), t205724, uint32_t(3)); }); });
return undefined;
}
// bay 105447
Value w14246(const Call& c) { (void)c;     Value high4_86674 = c[0]; Value far8_86675 = c[1]; 
return Value(function(w14247, "", 5, {far8_86675, high4_86674}, 2));
}
// snowline 107811
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value d_87612 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208346[] = {Value(std::fabs((Jmod(num(add(d_87612, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208346, uint32_t(3)); })))));
}
// fruit 108233
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87659 = c[0]; 
const Value t208458 = S44_87659; needObject(t208458); Value P15_87660 = get(t208458, NM(892), SITE(131480)); Value mat5_87661 = get(t208458, NM(484), SITE(131481)); Value r4_87662 = get(t208458, NM(61), SITE(131482));
if (less(({ const Value t208459[] = {Value(1.0)}; call(r4_87662, undefined, t208459, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t208460[] = {S44_87659, Value(0.0), ({ const Value t208461 = S44_87659; ({ const Value t208462[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208461, NM(1137), SITE(131483), t208462, uint32_t(2)); }); }), made(SHAPE(2070), {(less(({ const Value t208463[] = {Value(3.0)}; call(r4_87662, undefined, t208463, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3159 : ({ 0.0; undefined; }))})}; call(G.sunshade_7732, undefined, t208460, uint32_t(4)); });
} else {
(void)({ const Value t208464[] = {S44_87659, Value(0.0), Value(3.8), Value(2.1), ({ const Value t208465 = S44_87659; ({ const Value t208466[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t208465, NM(1137), SITE(131484), t208466, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t208464, uint32_t(5)); });
}
(void)({ const Value t208467[] = {S44_87659, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3167, undefined, t208467, uint32_t(4)); });
(void)({ const Value t208468 = S44_87659; ({ const Value t208469[] = {Value(function(w14437, "", 0, {S44_87659, r4_87662}, 2))}; invoke(t208468, NM(233), SITE(131485), t208469, uint32_t(1)); }); });
(void)({ const Value t208470[] = {S44_87659, Value(0.4)}; call(G.seller2_3382, undefined, t208470, uint32_t(2)); });
(void)({ const Value t208471[] = {S44_87659, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3383, undefined, t208471, uint32_t(2)); });
(void)({ const Value t208472 = S44_87659; ({ const Value t208473[] = {Value(0.0), Value(1.95)}; invoke(t208472, NM(1672), SITE(131486), t208473, uint32_t(2)); }); });
return undefined;
}
// function 108253
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87665 = c.fn->held_()[0]; const Value K2_87668 = c.fn->held_()[1];   
{ double e_87669 = 0.0;
for (; (e_87669 < 5.0); (e_87669 = (e_87669 + 1.0))) {
{
double x_87670 = ((-1.55) + (e_87669 * 0.7));
(void)f3068(S44_87665, x_87670, 0.04, 0.64, 0.16, undefined);
(void)({ double t208498 = (0.24 + (0.14 * num(({ const Value t208494 = S44_87665; ({ const Value t208495[] = {Value((20.0 + e_87669))}; invoke(t208494, NM(61), SITE(131494), t208495, uint32_t(1)); }); })))); Value t208499 = ({ Value t208497 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t208497, Jmod(double(i32(num(({ double t208496 = e_87669; add(Value(t208496), get(S44_87665, NM(532), SITE(131495))); }))) & i32(31.0)), 5.0)); }); f3066(S44_87665, x_87670, 0.18, 0.56, t208498, t208499, 5.0, (e_87669 * 7.0)); });
}
} }
(void)({ const Value t208500[] = {K2_87668, add(get(S44_87665, NM(481), SITE(131496)), Value(2.2)), add(get(S44_87665, NM(522), SITE(131497)), Value(0.2)), Value(double(i32(num(get(S44_87665, NM(532), SITE(131498)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}; call(G.farmer_3251, undefined, t208500, uint32_t(5)); });
return undefined;
}
// eve2 108673
Value w14503(const Call& c) { (void)c;     Value e_87894 = c[0]; 
return Value(less(get(e_87894, NM(65), SITE(131872)), Value(0.3), 1));
}
// steep 108687
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value X_87922 = c[0]; Value z_87923 = c[1]; Value base11_87924 = c[2]; Value k_87925 = c[3]; Value sd_87926 = c[4]; 
Value n3_87927 = ({ const Value t209174[] = {sd_87926, k_87925, X_87922, Value(((num(z_87923) * 0.42) + 230.0)), Value(((num(z_87923) * 0.15) + 70.0)), Value(((num(z_87923) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209174, uint32_t(6)); }); double off3_87928 = Jmax(0.0, (num(z_87923) - 38.0)); double s2_87929 = std::tanh(((num(({ const Value t209175[] = {sd_87926, Value(610.0), Value((num(X_87922) / 3000.0))}; call(G.noise_269, undefined, t209175, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87930 = ({ const Value t209176[] = {sd_87926, add(k_87925, Value(100.0)), X_87922, Value(((num(z_87923) * 0.3) + 700.0))}; call(G.ridge5_3414, undefined, t209176, uint32_t(4)); });
if (less(z_87923, Value(60.0), 0)) {
return add(base11_87924, Value(((off3_87928 * 0.1) * s2_87929)));
}
Value near14_87931 = ({ Value t209178 = add(base11_87924, Value(((s2_87929 > 0.0) ? (((Jmin(off3_87928, 1300.0) * 0.28) * s2_87929) * (0.75 + (0.6 * num(n3_87927)))) : ((Jmax(((-off3_87928) * 0.34), (-170.0)) * (-s2_87929)) + ((Jmax(0.0, (off3_87928 - 700.0)) * 0.2) * num(({ const Value t209177[] = {Value((-s2_87929)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t209177, uint32_t(3)); }))))))); add(t209178, Value(((off3_87928 * 0.03) * num(n3_87927)))); });
return ({ const Value t209179[] = {near14_87931, ({ Value t209182 = ({ Value t209181 = ({ Value t209180 = add(base11_87924, Value(260.0)); add(t209180, Value((less(z_87923, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t209181, Value(((700.0 * num(r4_87930)) * num(r4_87930)))); }); add(t209182, Value((260.0 * num(n3_87927)))); }), ({ const Value t209183[] = {Value(std::log(num(z_87923))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t209183, uint32_t(3)); })}; call(G.mix3_265, undefined, t209179, uint32_t(3)); });
}
// id 108733
Value w14522(const Call& c) { (void)c;      
return listed({listed({TX(13306), TX(13307), TX(13308)}), listed({TX(13309), TX(13310), TX(13311), TX(13312)})});
}
// function 111358
Value w14707(const Call& c) { (void)c;   const Value T6_89097 = c.fn->held_()[0];  Value q22_89105 = c[0]; 
return ({ const Value t212522 = T6_89097; ({ const Value t212523[] = {q22_89105}; invoke(t212522, NM(204), SITE(133891), t212523, uint32_t(1)); }); });
}
// function 111449
Value w14721(const Call& c) { (void)c;     Value y_89187 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_89187) * 0.294))), y_89187}), listed({Value((num(y_89187) * 0.294)), y_89187})});
}
// towngate 112890
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89690 = c[0]; Value i_89691 = c[1]; Value T6_89692 = c[2]; 
Value P15_89693 = ({ const Value t214150[] = {K2_89690, i_89691, T6_89692}; call(G.PT3_3509, undefined, t214150, uint32_t(3)); }); Value mat5_89694 = ({ const Value t214151[] = {K2_89690}; call(G.near6_3195, undefined, t214151, uint32_t(1)); }); Value st6_89695 = ({ const Value t214152[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89694, undefined, t214152, uint32_t(1)); });
for (Walk t214153(listed({Value((-1.0)), Value(1.0)})); t214153.next();) { Value d_89696 = t214153.now();
{
(void)({ const Value t214154 = P15_89693; ({ const Value t214155[] = {Value((less(d_89696, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89695}; invoke(t214154, NM(488), SITE(134861), t214155, uint32_t(5)); }); });
double x_89697 = (num(d_89696) * 3.4);
(void)({ const Value t214156 = P15_89693; ({ const Value t214157[] = {Value((x_89697 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89695}; invoke(t214156, NM(488), SITE(134862), t214157, uint32_t(5)); }); });
(void)({ const Value t214158 = P15_89693; ({ const Value t214159[] = {Value((x_89697 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89695}; invoke(t214158, NM(488), SITE(134863), t214159, uint32_t(5)); }); });
(void)({ const Value t214160 = P15_89693; ({ const Value t214161[] = {Value((x_89697 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89695}; invoke(t214160, NM(488), SITE(134864), t214161, uint32_t(5)); }); });
(void)({ const Value t214162 = P15_89693; ({ const Value t214163[] = {listed({listed({Value((x_89697 - 1.4)), Value(6.3)}), listed({Value(x_89697), Value(8.2)}), listed({Value((x_89697 + 1.4)), Value(6.3)})}), st6_89695}; invoke(t214162, NM(487), SITE(134865), t214163, uint32_t(2)); }); });
(void)({ const Value t214164 = P15_89693; ({ const Value t214165[] = {Value(x_89697), Value(8.7), Value(0.55), st6_89695}; invoke(t214164, NM(349), SITE(134866), t214165, uint32_t(4)); }); });
(void)({ const Value t214166 = P15_89693; ({ const Value t214167[] = {listed({listed({Value((x_89697 - 0.3)), Value(9.1)}), listed({Value((x_89697 - 0.2)), Value(9.6)}), listed({Value(x_89697), Value(9.3)}), listed({Value((x_89697 + 0.2)), Value(9.6)}), listed({Value((x_89697 + 0.3)), Value(9.1)})}), st6_89695}; invoke(t214166, NM(487), SITE(134867), t214167, uint32_t(2)); }); });
(void)({ const Value t214168 = P15_89693; ({ const Value t214169[] = {Value((less(d_89696, Value(0.0), 1) ? (x_89697 + 0.5) : (x_89697 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t214170[] = {K2_89690, Value(0.1)}; call(G.dark3_3510, undefined, t214170, uint32_t(2)); }), Value(false)}; invoke(t214168, NM(488), SITE(134868), t214169, uint32_t(6)); }); });
}
}
for (Walk t214171(listed({Value((-14.0)), Value(13.6)})); t214171.next();) { Value x_89698 = t214171.now();
(void)({ double t214173 = double(i32(num(add(get(i_89691, NM(516), SITE(134869)), x_89698))) & i32(1023.0)); f3305(K2_89690, P15_89693, x_89698, Value(8.0), Value(t214173), ({ const Value t214172[] = {G.LEAF2_3504}; call(mat5_89694, undefined, t214172, uint32_t(1)); }), TX(2249)); });
}
(void)({ Value t214175 = get(i_89691, NM(516), SITE(134870)); f3305(K2_89690, P15_89693, Value(19.0), Value(10.0), t214175, ({ const Value t214174[] = {G.OAK_3505}; call(mat5_89694, undefined, t214174, uint32_t(1)); }), TX(2243)); });
(void)({ const Value t214176[] = {K2_89690, P15_89693, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214176, uint32_t(6)); });
return undefined;
}
// trailerpark 113476
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90117 = c[0]; Value i_90118 = c[1]; Value T6_90119 = c[2]; 
Value P15_90120 = ({ const Value t215549[] = {K2_90117, T6_90119}; call(G.P04_3508, undefined, t215549, uint32_t(2)); }); const Value t215550 = T6_90119; needObject(t215550); Value mat5_90121 = get(t215550, NM(484), SITE(135580)); Value r4_90122 = get(t215550, NM(61), SITE(135581));
{ double e_90123 = 0.0;
for (; (e_90123 < 5.0); (e_90123 = (e_90123 + 1.0))) {
{
double a2_90124 = ((-48.0) + (e_90123 * 20.0)); double k_90125 = Jmod(num(({ Value t215552 = get(i_90118, NM(516), SITE(135582)); add(t215552, Value(e_90123)); })), 4.0); Value q2_90126 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_90125); double w_90127 = (13.0 + (2.0 * num(({ const Value t215553[] = {Value(e_90123)}; call(r4_90122, undefined, t215553, uint32_t(1)); }))));
if (truthy(({ const bool t215554 = (k_90125 == 2.0); !t215554 ? Value(t215554) : Value(double(i32(e_90123) & i32(1.0))); }))) {
{
(void)({ const Value t215555 = P15_90120; ({ const Value t215556[] = {listed({listed({Value(a2_90124), Value(0.7)}), listed({Value((a2_90124 - 0.8)), Value(2.9), Value((a2_90124 + 2.0)), Value(3.2)}), listed({Value((a2_90124 + 7.0)), Value(3.4)}), listed({Value((a2_90124 + 10.0)), Value(3.2), Value((a2_90124 + 9.0)), Value(0.7)})}), ({ const Value t215557[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_90121, undefined, t215557, uint32_t(1)); })}; invoke(t215555, NM(722), SITE(135583), t215556, uint32_t(2)); }); });
(void)({ const Value t215558 = P15_90120; ({ const Value t215559[] = {Value((a2_90124 + 4.4)), Value(0.5), Value(0.45), ({ const Value t215560[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_90121, undefined, t215560, uint32_t(1)); })}; invoke(t215558, NM(349), SITE(135584), t215559, uint32_t(4)); }); });
(void)({ const Value t215561 = P15_90120; ({ const Value t215562[] = {listed({listed({listed({Value((a2_90124 + 9.0)), Value(0.8)}), listed({Value((a2_90124 + 11.0)), Value(0.7)})})}), ({ const Value t215563[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_90121, undefined, t215563, uint32_t(1)); }), Value(1.4)}; invoke(t215561, NM(210), SITE(135585), t215562, uint32_t(3)); }); });
for (Walk t215564(listed({Value(1.4), Value(6.0)})); t215564.next();) { Value x_90128 = t215564.now();
(void)({ const Value t215565 = P15_90120; ({ const Value t215566[] = {add(Value(a2_90124), x_90128), Value(1.7), Value(1.8), Value(0.9), ({ const Value t215567[] = {K2_90117, ({ const Value t215568[] = {add(Value(e_90123), x_90128)}; call(r4_90122, undefined, t215568, uint32_t(1)); })}; call(G.pane7_3197, undefined, t215567, uint32_t(2)); })}; invoke(t215565, NM(488), SITE(135586), t215566, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t215569 = P15_90120; ({ const Value t215570[] = {Value(a2_90124), Value(0.7), Value(w_90127), Value(2.7), ({ const Value t215571[] = {q2_90126}; call(mat5_90121, undefined, t215571, uint32_t(1)); })}; invoke(t215569, NM(488), SITE(135587), t215570, uint32_t(5)); }); });
(void)({ const Value t215572 = P15_90120; ({ const Value t215573[] = {Value(a2_90124), Value(1.0), Value(w_90127), Value(0.7), ({ const Value t215574[] = {({ Value t215576 = G.TRIMS_3546; element(t215576, Jmod(num(({ double t215575 = e_90123; add(Value(t215575), get(i_90118, NM(516), SITE(135588))); })), 4.0)); })}; call(mat5_90121, undefined, t215574, uint32_t(1)); }), Value(false)}; invoke(t215572, NM(488), SITE(135589), t215573, uint32_t(6)); }); });
(void)({ const Value t215577 = P15_90120; ({ const Value t215578[] = {listed({listed({Value((a2_90124 - 0.3)), Value(3.3)}), listed({Value((a2_90124 + 0.3)), Value(3.8)}), listed({Value(((a2_90124 + w_90127) - 0.3)), Value(3.8)}), listed({Value(((a2_90124 + w_90127) + 0.3)), Value(3.3)})}), ({ const Value t215579[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_90121, undefined, t215579, uint32_t(1)); })}; invoke(t215577, NM(487), SITE(135590), t215578, uint32_t(2)); }); });
if (less(get(P15_90120, NM(302), SITE(135591)), Value(3.0), 1)) {
(void)({ const Value t215580 = P15_90120; ({ const Value t215581[] = {({ const Value t215582[] = {P15_90120, Value(a2_90124), Value((a2_90124 + w_90127)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3548, undefined, t215582, uint32_t(6)); }), ({ const Value t215583[] = {K2_90117, Value(0.2)}; call(G.dark3_3510, undefined, t215583, uint32_t(2)); }), Value(1.0)}; invoke(t215580, NM(210), SITE(135592), t215581, uint32_t(3)); }); });
}
for (Walk t215584(listed({Value(0.06), Value(0.3), Value(0.74)})); t215584.next();) { Value u_90129 = t215584.now();
{
(void)({ const Value t215585 = P15_90120; ({ const Value t215586[] = {Value((a2_90124 + (w_90127 * num(u_90129)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t215587[] = {K2_90117, ({ const Value t215588[] = {get(i_90118, NM(516), SITE(135593)), Value(e_90123), Value(double(i32((num(u_90129) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t215588, uint32_t(3)); })}; call(G.pane7_3197, undefined, t215587, uint32_t(2)); })}; invoke(t215585, NM(488), SITE(135594), t215586, uint32_t(5)); }); });
if (less(({ const Value t215589[] = {Value(({ double t215590 = (e_90123 * 3.0); (t215590 + (num(u_90129) * 10.0)); }))}; call(r4_90122, undefined, t215589, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t215591 = P15_90120; ({ const Value t215592[] = {listed({listed({Value(((a2_90124 + (w_90127 * num(u_90129))) - 0.1)), Value(3.1)}), listed({Value(((a2_90124 + (w_90127 * num(u_90129))) - 0.5)), Value(2.6)}), listed({Value(((a2_90124 + (w_90127 * num(u_90129))) + 2.2)), Value(2.6)}), listed({Value(((a2_90124 + (w_90127 * num(u_90129))) + 1.8)), Value(3.1)})}), ({ const Value t215593[] = {({ Value t215596 = G.SHADE_3441; element(t215596, Jmod(num(({ Value t215595 = ({ double t215594 = e_90123; add(Value(t215594), get(i_90118, NM(516), SITE(135595))); }); add(t215595, Value(double(i32((num(u_90129) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_90121, undefined, t215593, uint32_t(1)); })}; invoke(t215591, NM(487), SITE(135596), t215592, uint32_t(2)); }); });
}
}
}
(void)({ const Value t215597 = P15_90120; ({ const Value t215598[] = {Value((a2_90124 + (w_90127 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t215599[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_90121, undefined, t215599, uint32_t(1)); })}; invoke(t215597, NM(488), SITE(135597), t215598, uint32_t(5)); }); });
(void)({ const Value t215600 = P15_90120; ({ const Value t215601[] = {listed({listed({Value((a2_90124 + (w_90127 * 0.5))), Value(0.7)}), listed({Value(((a2_90124 + (w_90127 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_90124 + (w_90127 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_90124 + (w_90127 * 0.62))), Value(0.7)})}), ({ const Value t215602[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_90121, undefined, t215602, uint32_t(1)); })}; invoke(t215600, NM(487), SITE(135598), t215601, uint32_t(2)); }); });
}
}
(void)({ const Value t215603 = P15_90120; ({ const Value t215604[] = {listed({listed({listed({Value(((a2_90124 + w_90127) + 0.4)), Value(0.0)}), listed({Value(((a2_90124 + w_90127) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_90124 + w_90127) + 3.0)), Value(0.0)}), listed({Value(((a2_90124 + w_90127) + 3.0)), Value(2.4)})})}), ({ const Value t215605[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_90121, undefined, t215605, uint32_t(1)); }), Value(1.2)}; invoke(t215603, NM(210), SITE(135599), t215604, uint32_t(3)); }); });
(void)({ const Value t215606 = P15_90120; ({ const Value t215607[] = {listed({listed({Value(((a2_90124 + w_90127) - 0.2)), Value(2.9)}), listed({Value(((a2_90124 + w_90127) + 3.4)), Value(2.5)}), listed({Value(((a2_90124 + w_90127) + 3.4)), Value(2.3)}), listed({Value(((a2_90124 + w_90127) - 0.2)), Value(2.6)})}), ({ const Value t215608[] = {({ Value t215610 = G.SHADE_3441; element(t215610, Jmod(num(({ double t215609 = (e_90123 * 2.0); add(Value(t215609), get(i_90118, NM(516), SITE(135600))); })), 6.0)); })}; call(mat5_90121, undefined, t215608, uint32_t(1)); })}; invoke(t215606, NM(487), SITE(135601), t215607, uint32_t(2)); }); });
if (less(({ const Value t215611[] = {Value((30.0 + e_90123))}; call(r4_90122, undefined, t215611, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t215612[] = {P15_90120, Value(((a2_90124 + w_90127) + 1.6)), ({ const Value t215613[] = {({ Value t215614 = G.SHADE_3441; element(t215614, e_90123); })}; call(mat5_90121, undefined, t215613, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3480, undefined, t215612, uint32_t(4)); });
if (truthy(({ const Value t215615[] = {K2_90117}; call(G.day13_3513, undefined, t215615, uint32_t(1)); }))) {
(void)({ const Value t215616 = K2_90117; ({ const Value t215617[] = {add(add(add(get(i_90118, NM(103), SITE(135602)), Value(a2_90124)), Value(w_90127)), Value(2.6)), Value((num(get(i_90118, NM(522), SITE(135603))) - 1.0)), ({ Obj* t215618 = object(3); copyInto(t215618, ({ const Value t215619 = K2_90117; ({ const Value t215620[] = {({ Value t215621 = get(i_90118, NM(516), SITE(135604)); add(t215621, Value(e_90123)); })}; invoke(t215619, NM(578), SITE(135605), t215620, uint32_t(1)); }); })); t215618->put(NM(361), (less(({ const Value t215622[] = {Value((40.0 + e_90123))}; call(r4_90122, undefined, t215622, uint32_t(1)); }), Value(0.5), 0) ? TX(509) : TX(1417))); t215618->put(NM(370), Value((-1.0))); Value{t215618}; })}; invoke(t215616, NM(579), SITE(135606), t215617, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t215623[] = {Value((50.0 + e_90123))}; call(r4_90122, undefined, t215623, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_90130 = 0.0;
for (; (p_90130 < 2.0); (p_90130 = (p_90130 + 1.0))) {
{
double x_90131 = ((a2_90124 + 2.0) + (p_90130 * 1.1));
(void)({ const Value t215625 = P15_90120; ({ const Value t215626[] = {listed({listed({listed({Value(x_90131), Value(0.0)}), listed({Value((x_90131 + 0.04)), Value(0.6)})})}), ({ const Value t215627[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_90121, undefined, t215627, uint32_t(1)); }), Value(0.9)}; invoke(t215625, NM(210), SITE(135607), t215626, uint32_t(3)); }); });
(void)({ const Value t215628 = P15_90120; ({ const Value t215629[] = {listed({listed({Value((x_90131 - 0.3)), Value(0.62)}), listed({Value(x_90131), Value(0.98), Value((x_90131 + 0.3)), Value(0.7)}), listed({Value((x_90131 + 0.1)), Value(0.5), Value((x_90131 - 0.3)), Value(0.62)})}), ({ const Value t215630[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_90121, undefined, t215630, uint32_t(1)); })}; invoke(t215628, NM(722), SITE(135608), t215629, uint32_t(2)); }); });
(void)({ const Value t215631 = P15_90120; ({ const Value t215632[] = {listed({listed({listed({Value((x_90131 + 0.28)), Value(0.72)}), listed({Value((x_90131 + 0.36)), Value(1.1)}), listed({Value((x_90131 + 0.5)), Value(1.0)})})}), ({ const Value t215633[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_90121, undefined, t215633, uint32_t(1)); }), Value(1.4)}; invoke(t215631, NM(210), SITE(135609), t215632, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_90123) & i32(1.0)))) {
(void)({ double t215637 = (9.0 + (3.0 * num(({ const Value t215634[] = {Value((60.0 + e_90123))}; call(r4_90122, undefined, t215634, uint32_t(1)); })))); Value t215638 = ({ Value t215635 = get(i_90118, NM(516), SITE(135610)); add(t215635, Value(e_90123)); }); f3305(K2_90117, P15_90120, Value((a2_90124 - 2.6)), Value(t215637), t215638, ({ const Value t215636[] = {G.LEAF2_3504}; call(mat5_90121, undefined, t215636, uint32_t(1)); }), TX(2249)); });
}
}
} }
(void)({ const Value t215639[] = {K2_90117, P15_90120, ({ const Value t215640 = global(NM(122), SITE(135611)); ({ const Value t215641[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14862, "", 2, {}, 2))}; invoke(t215640, NM(123), SITE(135612), t215641, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(1.4)}; call(G.lampRow_3258, undefined, t215639, uint32_t(6)); });
return undefined;
}
// birdwatchers 113810
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90351 = c[0]; Value q2_90352 = c[1]; Value T6_90353 = c[2]; 
{ double e_90356 = 0.0;
for (; (e_90356 < 4.0); (e_90356 = (e_90356 + 1.0))) {
(void)({ const Value t216298 = K2_90351; ({ const Value t216299[] = {({ Value t216300 = get(q2_90352, NM(103), SITE(135991)); add(t216300, Value((e_90356 * 1.3))); }), ({ Value t216301 = get(q2_90352, NM(522), SITE(135992)); add(t216301, Value((double(i32(e_90356) & i32(1.0)) * 0.5))); }), ({ Obj* t216302 = object(6); copyInto(t216302, ({ const Value t216303 = K2_90351; ({ const Value t216304[] = {({ Value t216305 = get(q2_90352, NM(532), SITE(135993)); add(t216305, Value(e_90356)); })}; invoke(t216303, NM(578), SITE(135994), t216304, uint32_t(1)); }); })); t216302->put(NM(370), Value(1.0)); t216302->put(NM(297), Value(1.0)); t216302->put(NM(597), ({ Value t216306 = listed({TX(12600), TX(11718), TX(12602)}); element(t216306, Jmod(e_90356, 3.0)); })); t216302->put(NM(84), ((e_90356 < 3.0) ? TX(1079) : ({ 0.0; undefined; }))); t216302->put(NM(258), TX(1054)); Value{t216302}; })}; invoke(t216298, NM(579), SITE(135995), t216299, uint32_t(3)); }); });
} }
Value P15_90354 = ({ const Value t216307[] = {K2_90351, T6_90353}; call(G.S02_3550, undefined, t216307, uint32_t(2)); }); Value f3_90355 = get(T6_90353, NM(204), SITE(135996));
(void)({ const Value t216308 = P15_90354; ({ const Value t216309[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t216310[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_90355, undefined, t216310, uint32_t(1)); }), Value(1.3)}; invoke(t216308, NM(210), SITE(135997), t216309, uint32_t(3)); }); });
(void)({ const Value t216311 = P15_90354; ({ const Value t216312[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t216313[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_90355, undefined, t216313, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_90354, NM(302), SITE(135998))))))}; invoke(t216311, NM(210), SITE(135999), t216312, uint32_t(3)); }); });
return undefined;
}
// species 115172
Value w15016(const Call& c) { (void)c;     Value r4_90756 = c[0]; 
return (less(r4_90756, Value(0.6), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90756, Value(0.8), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : listed({TX(2243), Value(7.0), Value(11.0)})));
}
// clear2 115290
Value f15020(Value K2_90762, Value q2_90763, Value memo2_90760) { 
Value key7_90764 = ({ double t217259 = (num(get(q2_90763, NM(103), SITE(136568))) * 1000.0); add(Value(t217259), get(q2_90763, NM(522), SITE(136569))); });
Value v_90765 = ({ const Value t217260 = memo2_90760; ({ const Value t217261[] = {key7_90764}; invoke(t217260, NM(75), SITE(136570), t217261, uint32_t(1)); }); });
if (({ Value t217262 = v_90765; equal(t217262, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90760, NM(111), SITE(136571)), Value(400.0), 1)) {
(void)({ const Value t217263 = memo2_90760; invoke(t217263, NM(478), SITE(136572), nullptr, uint32_t(0)); });
}
Value eye5_90766 = add(({ const Value t217264 = get(K2_90762, NM(515), SITE(136573)); ({ const Value t217265[] = {get(q2_90763, NM(103), SITE(136574))}; invoke(t217264, NM(42), SITE(136575), t217265, uint32_t(1)); }); }), Value(4.6)); double foot8_90768 = ({ double t217267 = f15021(get(q2_90763, NM(522), SITE(136576)), K2_90762, q2_90763, eye5_90766); (t217267 + (0.35 / num(({ Value t217266 = get(q2_90763, NM(522), SITE(136577)); add(t217266, get(K2_90762, NM(517), SITE(136578))); })))); });
(void)(v_90765 = Value(true));
{ double z_90770 = 54.0;
for (; truthy(({ const bool t217270 = ({ double t217269 = z_90770; (t217269 < (num(get(q2_90763, NM(522), SITE(136579))) - 1.0)); }); !t217270 ? Value(t217270) : v_90765; })); (void)(z_90770 = (z_90770 + 3.0))) {
if ((f15021(Value(z_90770), K2_90762, q2_90763, eye5_90766) > foot8_90768)) {
(void)(v_90765 = Value(false));
}
} }
(void)({ const Value t217271 = memo2_90760; ({ const Value t217272[] = {key7_90764, v_90765}; invoke(t217271, NM(76), SITE(136580), t217272, uint32_t(2)); }); });
}
}
return v_90765;
}
// R6 116034
double f15100(double u_91096, Value w_91086) { 
return ({ double t217823 = (num(w_91086) / 2.0); (t217823 - ((num(w_91086) * 0.34) * Jpow(u_91096, 1.3))); });
}
// garden 116492
Value w15146(const Call& c) { (void)c;     Value r4_91420 = c[0]; 
return Value((less(r4_91420, Value(0.45), 0) ? 8.0 : 5.2));
}
// shed 116630
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91490 = c[0]; Value w_91491 = c[1]; Value h4_91492 = c[2]; Value sd_91493 = c[3]; 
Value q2_91494 = ({ Value t218673 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t218673, Jmod(num(sd_91493), 3.0)); });
(void)({ const Value t218674 = B14_91490; ({ const Value t218675[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91494}; invoke(t218674, NM(488), SITE(137286), t218675, uint32_t(5)); }); });
{ double x_91495 = (-3.0);
for (; (x_91495 < 3.0); (void)(x_91495 = (x_91495 + 0.4))) {
(void)({ const Value t218677 = B14_91490; ({ const Value t218678[] = {listed({listed({Value(x_91495), Value(0.0)}), listed({Value(x_91495), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t218677, NM(49), SITE(137287), t218678, uint32_t(4)); }); });
} }
(void)({ const Value t218679[] = {B14_91490, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3677, undefined, t218679, uint32_t(3)); });
(void)({ const Value t218680 = B14_91490; ({ const Value t218681[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t218680, NM(488), SITE(137288), t218681, uint32_t(6)); }); });
(void)({ const Value t218682 = B14_91490; ({ const Value t218683[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t218684[] = {B14_91490, ({ const Value t218685 = q2_91494; ({ const Value t218686[] = {Value(function(w15170, "", 1, {}, 2))}; invoke(t218685, NM(16), SITE(137289), t218686, uint32_t(1)); }); })}; call(G.dim4_3674, undefined, t218684, uint32_t(2)); })}; invoke(t218682, NM(488), SITE(137290), t218683, uint32_t(5)); }); });
(void)({ const Value t218687[] = {B14_91490, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3675, undefined, t218687, uint32_t(5)); });
(void)({ const Value t218688 = B14_91490; ({ const Value t218689[] = {({ Value t218690 = listed({TX(13593), TX(13594), TX(13595)}); element(t218690, Jmod(num(sd_91493), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3668}; invoke(t218688, NM(39), SITE(137291), t218689, uint32_t(5)); }); });
return undefined;
}
// cabin 119435
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91996 = c[0]; Value w_91997 = c[1]; Value h4_91998 = c[2]; Value sd_91999 = c[3]; 
(void)({ const Value t219781[] = {B14_91996, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219781, uint32_t(3)); });
(void)({ const Value t219782 = B14_91996; ({ const Value t219783[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t219784 = B14_91996; ({ const Value t219785[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t219784, NM(220), SITE(138018), t219785, uint32_t(3)); }); }), Value(0.8)}; invoke(t219782, NM(488), SITE(138019), t219783, uint32_t(6)); }); });
(void)({ const Value t219786 = B14_91996; ({ const Value t219787[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219786, NM(488), SITE(138020), t219787, uint32_t(5)); }); });
(void)({ const Value t219788 = B14_91996; ({ const Value t219789[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219788, NM(488), SITE(138021), t219789, uint32_t(5)); }); });
{ double e_92000 = 0.0;
for (; (e_92000 < 3.0); (e_92000 = (e_92000 + 1.0))) {
{
(void)({ const Value t219791 = B14_91996; ({ const Value t219792[] = {Value((1.3 + (e_92000 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t219791, NM(488), SITE(138022), t219792, uint32_t(6)); }); });
(void)({ const Value t219793 = B14_91996; ({ const Value t219794[] = {Value((1.36 + (e_92000 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t219795 = B14_91996; ({ const Value t219796[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t219795, NM(220), SITE(138023), t219796, uint32_t(3)); }); }), Value(0.0)}; invoke(t219793, NM(488), SITE(138024), t219794, uint32_t(6)); }); });
}
} }
(void)({ const Value t219797 = B14_91996; ({ const Value t219798[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219797, NM(488), SITE(138025), t219798, uint32_t(6)); }); });
{ double e_92001 = 0.0;
for (; (e_92001 < 6.0); (e_92001 = (e_92001 + 1.0))) {
(void)({ const Value t219800 = B14_91996; ({ const Value t219801[] = {Value(((-3.68) + (Jmod(e_92001, 3.0) * 0.6))), Value((2.75 + ((e_92001 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t219802 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t219802, Jmod(num(add(Value(e_92001), sd_91999)), 3.0)); }), Value(0.0)}; invoke(t219800, NM(488), SITE(138026), t219801, uint32_t(6)); }); });
} }
(void)({ const Value t219803 = B14_91996; ({ const Value t219804[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91999, Value(1.4)}; invoke(t219803, NM(97), SITE(138027), t219804, uint32_t(6)); }); });
(void)({ const Value t219805 = B14_91996; ({ const Value t219806[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t219805, NM(49), SITE(138028), t219806, uint32_t(3)); }); });
(void)({ const Value t219807 = B14_91996; ({ const Value t219808[] = {TX(13635), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219807, NM(39), SITE(138029), t219808, uint32_t(5)); }); });
(void)({ const Value t219809[] = {B14_91996, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219809, uint32_t(2)); });
return undefined;
}
// picnic 120287
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92288 = c[0]; Value q2_92289 = c[1]; Value T6_92290 = c[2]; 
Value P15_92291 = ({ const Value t220583[] = {K2_92288, T6_92290}; call(G.small8_3863, undefined, t220583, uint32_t(2)); }); Value f3_92292 = get(T6_92290, NM(204), SITE(138513));
(void)({ const Value t220584 = P15_92291; ({ const Value t220585[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t220586[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_92292, undefined, t220586, uint32_t(1)); })}; invoke(t220584, NM(487), SITE(138514), t220585, uint32_t(2)); }); });
(void)({ const Value t220587 = P15_92291; ({ const Value t220588[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t220589[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_92292, undefined, t220589, uint32_t(1)); })}; invoke(t220587, NM(488), SITE(138515), t220588, uint32_t(5)); }); });
for (Walk t220590(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t220590.next();) { const Value t220591 = listOf(t220590.now()); Value x_92293 = element(t220591, 0.0); Value b_92294 = element(t220591, 1.0);
{
(void)({ const Value t220592 = P15_92291; ({ const Value t220593[] = {listed({listed({listed({Value((num(x_92293) - 0.4)), Value(0.0)}), listed({add(x_92293, Value(0.3)), Value(0.5)})}), listed({listed({add(x_92293, Value(0.4)), Value(0.0)}), listed({Value((num(x_92293) - 0.3)), Value(0.5)}), listed({Value((num(x_92293) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_92293) - 0.3)), Value(0.5)}), listed({add(x_92293, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t220592, NM(210), SITE(138516), t220593, uint32_t(3)); }); });
(void)({ const Value t220594[] = {K2_92288, add(get(q2_92289, NM(103), SITE(138517)), x_92293), Value((num(get(q2_92289, NM(522), SITE(138518))) - 0.1)), made(SHAPE(2188), {Value(1.0), TX(1324), Value(0.0), element(G.HUE2_3871, b_92294)})}; call(G.who_3872, undefined, t220594, uint32_t(4)); });
}
}
return undefined;
}
// lonesuit 120297
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92295 = c[0]; Value q2_92296 = c[1]; 
(void)({ const Value t220595[] = {K2_92295, get(q2_92296, NM(103), SITE(138519)), get(q2_92296, NM(522), SITE(138520)), made(SHAPE(2189), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3871, 1.0)})}; call(G.who_3872, undefined, t220595, uint32_t(4)); });
return undefined;
}
// open 120423
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92345 = c[0]; Value i_92346 = c[1]; Value B14_92347 = c[2]; Value T6_92348 = c[3]; Value P15_92349 = c[4]; Value mat5_92350 = c[5]; 
const Value t220709 = K2_92345; needObject(t220709); Value L5_92351 = get(t220709, NM(207), SITE(138576)); Value sd_92352 = ({ const Value t220710 = get(i_92346, NM(516), SITE(138577)); truthy(t220710) ? t220710 : Value(1.0); }); bool dome3_92353 = less(({ const Value t220711[] = {sd_92352, Value(8811.0)}; call(G.hash_268, undefined, t220711, uint32_t(2)); }), Value(0.5), 0); Value hull6_92354 = ({ const Value t220712[] = {i_92346, G.HULL3_3824, Value(1.0)}; call(G.pickOf2_3828, undefined, t220712, uint32_t(3)); });
(void)({ const Value t220713 = P15_92349; ({ const Value t220714[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t220715[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_92350, undefined, t220715, uint32_t(1)); })}; invoke(t220713, NM(722), SITE(138578), t220714, uint32_t(2)); }); });
(void)({ const Value t220716 = P15_92349; ({ const Value t220717[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t220716, NM(210), SITE(138579), t220717, uint32_t(3)); }); });
if (dome3_92353) {
{
(void)({ const Value t220718 = get(K2_92345, NM(186), SITE(138580)); invoke(t220718, NM(35), SITE(138581), nullptr, uint32_t(0)); });
(void)({ const Value t220719 = get(K2_92345, NM(186), SITE(138582)); invoke(t220719, NM(119), SITE(138583), nullptr, uint32_t(0)); });
(void)({ const Value t220720 = get(K2_92345, NM(186), SITE(138584)); ({ const Value t220721[] = {({ const Value t220722 = P15_92349; ({ const Value t220723[] = {Value((-30.0))}; invoke(t220722, NM(481), SITE(138585), t220723, uint32_t(1)); }); }), ({ const Value t220724 = P15_92349; ({ const Value t220725[] = {Value(30.0)}; invoke(t220724, NM(485), SITE(138586), t220725, uint32_t(1)); }); }), Value((60.0 * num(get(P15_92349, NM(302), SITE(138587))))), Value(({ Value t220730 = ({ const Value t220726 = P15_92349; ({ const Value t220727[] = {Value(6.5)}; invoke(t220726, NM(485), SITE(138588), t220727, uint32_t(1)); }); }); (num(t220730) - num(({ const Value t220728 = P15_92349; ({ const Value t220729[] = {Value(30.0)}; invoke(t220728, NM(485), SITE(138589), t220729, uint32_t(1)); }); }))); }))}; invoke(t220720, NM(120), SITE(138590), t220721, uint32_t(4)); }); });
(void)({ const Value t220731 = get(K2_92345, NM(186), SITE(138591)); invoke(t220731, NM(121), SITE(138592), nullptr, uint32_t(0)); });
(void)({ const Value t220732 = get(K2_92345, NM(186), SITE(138593)); ({ const Value t220733[] = {Value(0.0), Value(((-5.2) * num(get(P15_92349, NM(302), SITE(138594)))))}; invoke(t220732, NM(187), SITE(138595), t220733, uint32_t(2)); }); });
(void)f3739(K2_92345, P15_92349, Value((-2.4)), Value(4.6), made(SHAPE(603), {mat5_92350, sd_92352, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t220734 = get(K2_92345, NM(186), SITE(138596)); invoke(t220734, NM(40), SITE(138597), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t220735 = P15_92349; ({ const Value t220736[] = {f3745(P15_92349, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t220735, NM(210), SITE(138598), t220736, uint32_t(3)); }); });
(void)f3743(K2_92345, P15_92349, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t220737[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_92350, undefined, t220737, uint32_t(1)); }), undefined);
(void)({ const Value t220738 = P15_92349; ({ const Value t220739[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t220740[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_92350, undefined, t220740, uint32_t(1)); })}; invoke(t220738, NM(488), SITE(138599), t220739, uint32_t(5)); }); });
(void)({ const Value t220741 = P15_92349; ({ const Value t220742[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t220741, NM(210), SITE(138600), t220742, uint32_t(1)); }); });
}
}
(void)({ const Value t220743 = P15_92349; ({ const Value t220744[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t220745[] = {hull6_92354}; call(mat5_92350, undefined, t220745, uint32_t(1)); })}; invoke(t220743, NM(722), SITE(138601), t220744, uint32_t(2)); }); });
for (Walk t220746(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t220746.next();) { Value x_92355 = t220746.now();
(void)({ const Value t220747 = P15_92349; ({ const Value t220748[] = {x_92355, Value(0.0), Value(0.3), Value(((less(x_92355, Value((-9.0)), 1) && less(x_92355, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t220749[] = {({ const Value t220750 = hull6_92354; ({ const Value t220751[] = {Value(function(w15385, "", 1, {}, 2))}; invoke(t220750, NM(16), SITE(138602), t220751, uint32_t(1)); }); })}; call(mat5_92350, undefined, t220749, uint32_t(1)); })}; invoke(t220747, NM(488), SITE(138603), t220748, uint32_t(5)); }); });
}
(void)({ const Value t220752 = P15_92349; ({ const Value t220753[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t220752, NM(210), SITE(138604), t220753, uint32_t(3)); }); });
(void)({ const Value t220754 = P15_92349; ({ const Value t220755[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t220756[] = {get(T6_92348, NM(1089), SITE(138605))}; call(mat5_92350, undefined, t220756, uint32_t(1)); })}; invoke(t220754, NM(488), SITE(138606), t220755, uint32_t(5)); }); });
(void)({ const Value t220757 = P15_92349; ({ const Value t220758[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t220759[] = {get(T6_92348, NM(1089), SITE(138607))}; call(mat5_92350, undefined, t220759, uint32_t(1)); })}; invoke(t220757, NM(488), SITE(138608), t220758, uint32_t(5)); }); });
(void)({ const Value t220760 = T6_92348; ({ const Value t220761[] = {B14_92347}; invoke(t220760, NM(647), SITE(138609), t220761, uint32_t(1)); }); });
(void)({ const Value t220762 = P15_92349; ({ const Value t220763[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220764[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92350, undefined, t220764, uint32_t(1)); })}; invoke(t220762, NM(488), SITE(138610), t220763, uint32_t(5)); }); });
(void)({ const Value t220765 = P15_92349; ({ const Value t220766[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220767[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92350, undefined, t220767, uint32_t(1)); })}; invoke(t220765, NM(488), SITE(138611), t220766, uint32_t(5)); }); });
(void)({ const Value t220768 = P15_92349; ({ const Value t220769[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t220770[] = {get(T6_92348, NM(1089), SITE(138612))}; call(mat5_92350, undefined, t220770, uint32_t(1)); })}; invoke(t220768, NM(722), SITE(138613), t220769, uint32_t(2)); }); });
(void)({ const Value t220771 = P15_92349; ({ const Value t220772[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t220773[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_92350, undefined, t220773, uint32_t(1)); }), Value(2.0)}; invoke(t220771, NM(210), SITE(138614), t220772, uint32_t(3)); }); });
{
Value R6_92357 = ({ Value t220775; t220775 = ({ const Value t220776 = get(T6_92348, NM(780), SITE(138615)); if (t220776.none()) goto L220774; get(t220776, NM(647), SITE(138616)); }); L220774: t220775; }); Value busy3_92358 = ({ const Value t220781 = R6_92357; !truthy(t220781) ? t220781 : ({ const Value t220780 = ({ Value t220778; t220778 = ({ const Value t220779 = get(R6_92357, NM(1094), SITE(138617)); if (t220779.none()) goto L220777; lengthOf(t220779, SITE(138618)); }); L220777: t220778; }); truthy(t220780) ? t220780 : Value(less(get(R6_92357, NM(137), SITE(138619)), Value(0.02), 1)); }); }); Value q2_92359 = (truthy(busy3_92358) ? G.AMBER2_3821 : G.MINT_3822);
for (Walk t220782(listed({Value(0.55), Value(1.75)})); t220782.next();) { Value x_92360 = t220782.now();
{
(void)({ const Value t220783 = P15_92349; ({ const Value t220784[] = {x_92360, Value(3.1), Value(0.13), ({ const Value t220785 = K2_92345; ({ const Value t220786[] = {q2_92359}; invoke(t220785, NM(479), SITE(138620), t220786, uint32_t(1)); }); })}; invoke(t220783, NM(349), SITE(138621), t220784, uint32_t(4)); }); });
(void)({ const Value t220787[] = {K2_92345, ({ const Value t220788 = P15_92349; ({ const Value t220789[] = {x_92360}; invoke(t220788, NM(481), SITE(138622), t220789, uint32_t(1)); }); }), ({ const Value t220790 = P15_92349; ({ const Value t220791[] = {Value(3.1)}; invoke(t220790, NM(485), SITE(138623), t220791, uint32_t(1)); }); }), Value((0.9 * num(get(P15_92349, NM(302), SITE(138624))))), q2_92359, Value((0.2 + (0.4 * num(get(L5_92351, NM(65), SITE(138625))))))}; call(G.glow3_3199, undefined, t220787, uint32_t(6)); });
}
}
}
(void)({ const Value t220792 = P15_92349; ({ const Value t220793[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t220794[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_92350, undefined, t220794, uint32_t(1)); })}; invoke(t220792, NM(488), SITE(138626), t220793, uint32_t(5)); }); });
(void)({ const Value t220795 = P15_92349; ({ const Value t220796[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t220797[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92350, undefined, t220797, uint32_t(1)); })}; invoke(t220795, NM(488), SITE(138627), t220796, uint32_t(5)); }); });
(void)({ const Value t220798[] = {({ Obj* t220799 = object(2); copyInto(t220799, K2_92345); t220799->put(NM(207), ({ const Value t220800[] = {L5_92351, Value(0.55)}; call(G.bright2_3826, undefined, t220800, uint32_t(2)); })); Value{t220799}; }), P15_92349, ({ const Value t220801[] = {i_92346, get(G.NAMES8_3829, NM(137), SITE(138628))}; call(G.pickOf2_3828, undefined, t220801, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t220802[] = {i_92346, listed({G.CYAN_3820, G.AMBER2_3821, G.MINT_3822}), Value(2.0)}; call(G.pickOf2_3828, undefined, t220802, uint32_t(3)); })}; call(G.neonText2_3201, undefined, t220798, uint32_t(7)); });
(void)({ const Value t220803 = P15_92349; ({ const Value t220804[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t220805[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92350, undefined, t220805, uint32_t(1)); })}; invoke(t220803, NM(488), SITE(138629), t220804, uint32_t(5)); }); });
(void)({ const Value t220806 = P15_92349; ({ const Value t220807[] = {TX(13647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t220808 = K2_92345; ({ const Value t220809[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t220808, NM(479), SITE(138630), t220809, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220806, NM(39), SITE(138631), t220807, uint32_t(7)); }); });
(void)({ const Value t220810 = P15_92349; ({ const Value t220811[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t220812[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_92350, undefined, t220812, uint32_t(1)); })}; invoke(t220810, NM(488), SITE(138632), t220811, uint32_t(5)); }); });
for (Walk t220813(listed({Value((-17.5)), Value((-10.8))})); t220813.next();) { Value x_92361 = t220813.now();
(void)({ const Value t220814 = P15_92349; ({ const Value t220815[] = {x_92361, Value(0.0), Value(0.16), Value(5.6), ({ const Value t220816[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92350, undefined, t220816, uint32_t(1)); })}; invoke(t220814, NM(488), SITE(138633), t220815, uint32_t(5)); }); });
}
for (Walk t220817(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13650)})})); t220817.next();) { const Value t220818 = listOf(t220817.now()); Value x_92362 = element(t220818, 0.0); Value q2_92363 = element(t220818, 1.0); Value t_92364 = element(t220818, 2.0);
{
(void)({ const Value t220819 = P15_92349; ({ const Value t220820[] = {listed({listed({Value((num(x_92362) - 0.9)), Value(0.3)}), listed({Value((num(x_92362) - 0.9)), Value(3.6)}), listed({Value((num(x_92362) - 0.9)), Value(4.5), x_92362, Value(4.5)}), listed({add(x_92362, Value(0.9)), Value(4.5), add(x_92362, Value(0.9)), Value(3.6)}), listed({add(x_92362, Value(0.9)), Value(0.3)})}), ({ const Value t220821[] = {q2_92363}; call(mat5_92350, undefined, t220821, uint32_t(1)); })}; invoke(t220819, NM(722), SITE(138634), t220820, uint32_t(2)); }); });
(void)({ const Value t220822 = P15_92349; ({ const Value t220823[] = {listed({listed({listed({Value((num(x_92362) - 0.9)), Value(1.2)}), listed({add(x_92362, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_92362) - 0.9)), Value(3.2)}), listed({add(x_92362, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t220822, NM(210), SITE(138635), t220823, uint32_t(3)); }); });
(void)({ const Value t220824 = P15_92349; ({ const Value t220825[] = {t_92364, x_92362, Value(1.9), Value(0.7), get(T6_92348, NM(190), SITE(138636))}; invoke(t220824, NM(39), SITE(138637), t220825, uint32_t(5)); }); });
}
}
(void)({ const Value t220826 = P15_92349; ({ const Value t220827[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t220828[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92350, undefined, t220828, uint32_t(1)); }), Value(3.0)}; invoke(t220826, NM(210), SITE(138638), t220827, uint32_t(3)); }); });
{ double e_92365 = 0.0;
for (; (e_92365 < 5.0); (e_92365 = (e_92365 + 1.0))) {
(void)({ const Value t220830 = P15_92349; ({ const Value t220831[] = {Value((11.2 + (e_92365 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t220832[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92350, undefined, t220832, uint32_t(1)); })}; invoke(t220830, NM(488), SITE(138639), t220831, uint32_t(5)); }); });
} }
(void)({ const Value t220833 = P15_92349; ({ const Value t220834[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t220833, NM(210), SITE(138640), t220834, uint32_t(3)); }); });
for (Walk t220835(listed({Value(11.6), Value(16.6)})); t220835.next();) { Value x_92366 = t220835.now();
(void)({ const Value t220836 = P15_92349; ({ const Value t220837[] = {x_92366, Value(0.0), Value(0.16), Value(0.5), ({ const Value t220838[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92350, undefined, t220838, uint32_t(1)); })}; invoke(t220836, NM(488), SITE(138641), t220837, uint32_t(5)); }); });
}
(void)({ const Value t220839[] = {K2_92345, P15_92349, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3819, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t220839, uint32_t(6)); });
return undefined;
}
// lampsUnder 120645
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92469 = c[0]; Value B14_92470 = c[1]; Value H7_92471 = c[2]; Value w_92472 = c[3]; Value t221220 = c[4]; if (t221220.undef()) t221220 = G.COOL3_3819; Value q2_92473 = t221220; 
if (less(get(get(K2_92469, NM(207), SITE(138836)), NM(65), SITE(138837)), Value(0.01), 0)) {
return undefined;
}
const Value t221221 = K2_92469; needObject(t221221); Value c2_92474 = get(t221221, NM(186), SITE(138838));
(void)({ const Value t221227 = ({ const Value t221222 = K2_92469; ({ const Value t221223[] = {({ const Value t221224 = K2_92469; ({ const Value t221225[] = {q2_92473, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t221224, NM(480), SITE(138839), t221225, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t221226[] = {get(get(K2_92469, NM(207), SITE(138840)), NM(65), SITE(138841)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t221226, uint32_t(3)); }))))}; invoke(t221222, NM(479), SITE(138842), t221223, uint32_t(2)); }); }); set(c2_92474, NM(27), t221227, SITE(138843)); t221227; });
{ double e_92475 = (-10.0);
for (; (e_92475 <= 10.0); (void)(e_92475 = (e_92475 + 4.0))) {
(void)({ const Value t221229 = c2_92474; ({ const Value t221230[] = {({ const Value t221231 = B14_92470; ({ const Value t221232[] = {Value(e_92475)}; invoke(t221231, NM(481), SITE(138844), t221232, uint32_t(1)); }); }), ({ const Value t221233 = B14_92470; ({ const Value t221234[] = {Value((num(({ const Value t221235[] = {Value((e_92475 / num(w_92472)))}; call(H7_92471, undefined, t221235, uint32_t(1)); })) - 0.12))}; invoke(t221233, NM(485), SITE(138845), t221234, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92470, NM(302), SITE(138846))))), Value(1.7)}; invoke(t221229, NM(46), SITE(138847), t221230, uint32_t(4)); }); });
} }
return undefined;
}
// veil2 121060
Value w15427(const Call& c) { (void)c;     Value K2_92579 = c[0]; 
(void)f3614(K2_92579);
(void)f3690(K2_92579);
return undefined;
}
// shuttlepad 121322
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92669 = c[0]; Value i_92670 = c[1]; Value T6_92671 = c[2]; 
Value P15_92672 = ({ const Value t221642[] = {K2_92669, i_92670, T6_92671}; call(G.begin2_3862, undefined, t221642, uint32_t(3)); }); Value mat5_92673 = ({ const Value t221643[] = {K2_92669, T6_92671}; call(G.matOf_3879, undefined, t221643, uint32_t(2)); }); const Value t221644 = K2_92669; needObject(t221644); Value L5_92674 = get(t221644, NM(207), SITE(139115)); Value c2_92675 = get(t221644, NM(186), SITE(139116)); Value time_92676 = get(t221644, NM(507), SITE(139117)); double C7_92677 = 74.0; double u_92678 = Jmod(num(add(time_92676, Value(Jmod(num(get(i_92670, NM(516), SITE(139118))), C7_92677)))), C7_92677); double y_92679 = (truthy(get(K2_92669, NM(757), SITE(139119))) ? 0.0 : ((u_92678 < 14.0) ? (300.0 * Jpow((1.0 - (u_92678 / 14.0)), 2.0)) : ((u_92678 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92678 - 52.0), 2.0)) * 0.6)))); double burn2_92680 = (truthy(get(K2_92669, NM(757), SITE(139120))) ? 0.0 : ((u_92678 < 14.0) ? 1.0 : ((u_92678 > 51.0) ? 1.0 : 0.0))); double a2_92681 = ((y_92679 > 0.0) ? (1.0 - num(({ const Value t221645[] = {Value(y_92679), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t221645, uint32_t(3)); }))) : 1.0);
(void)({ const Value t221646 = P15_92672; ({ const Value t221647[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t221648[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92673, undefined, t221648, uint32_t(1)); })}; invoke(t221646, NM(488), SITE(139121), t221647, uint32_t(5)); }); });
{ double e_92682 = (-22.0);
for (; (e_92682 <= 22.0); (void)(e_92682 = (e_92682 + 11.0))) {
(void)({ const Value t221650[] = {K2_92669, P15_92672, Value(e_92682), Value(2.6), G.AMBER3_3856, Value(((Jmod(({ double t221651 = (num(time_92676) * 1.4); (t221651 + (e_92682 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3881, undefined, t221650, uint32_t(6)); });
} }
(void)({ const Value t221652 = P15_92672; ({ const Value t221653[] = {f3745(P15_92672, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t221652, NM(210), SITE(139122), t221653, uint32_t(3)); }); });
(void)({ const Value t221654[] = {K2_92669, P15_92672, Value(34.0), Value(35.0)}; call(G.blinker_3880, undefined, t221654, uint32_t(4)); });
(void)({ const Value t221655 = P15_92672; ({ const Value t221656[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t221657[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92673, undefined, t221657, uint32_t(1)); })}; invoke(t221655, NM(488), SITE(139123), t221656, uint32_t(5)); }); });
{ double e_92683 = 0.0;
for (; (e_92683 < 4.0); (e_92683 = (e_92683 + 1.0))) {
{
(void)({ const Value t221661 = ({ const Value t221659[] = {K2_92669, ({ const Value t221660[] = {get(i_92670, NM(516), SITE(139124)), Value(e_92683)}; call(G.hash_268, undefined, t221660, uint32_t(2)); })}; call(G.pane7_3197, undefined, t221659, uint32_t(2)); }); set(c2_92675, NM(27), t221661, SITE(139125)); t221661; });
(void)({ const Value t221662 = c2_92675; ({ const Value t221663[] = {({ const Value t221664 = P15_92672; ({ const Value t221665[] = {Value(((-49.0) + (e_92683 * 4.4)))}; invoke(t221664, NM(481), SITE(139126), t221665, uint32_t(1)); }); }), ({ const Value t221666 = P15_92672; ({ const Value t221667[] = {Value(5.0)}; invoke(t221666, NM(485), SITE(139127), t221667, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92672, NM(302), SITE(139128))))), Value((2.0 * num(get(P15_92672, NM(302), SITE(139129)))))}; invoke(t221662, NM(46), SITE(139130), t221663, uint32_t(4)); }); });
}
} }
if ((a2_92681 > 0.01)) {
{
Value o_92684 = get(c2_92675, NM(30), SITE(139131));
(void)({ const double t221668 = (num(o_92684) * a2_92681); set(c2_92675, NM(30), Value(t221668), SITE(139132)); t221668; });
(void)({ const Value t221669 = c2_92675; invoke(t221669, NM(35), SITE(139133), nullptr, uint32_t(0)); });
(void)({ const Value t221670 = c2_92675; ({ const Value t221671[] = {Value(0.0), Value(((-y_92679) * num(get(P15_92672, NM(302), SITE(139134)))))}; invoke(t221670, NM(187), SITE(139135), t221671, uint32_t(2)); }); });
if (truthy(burn2_92680)) {
{
double f3_92685 = (10.0 + (3.0 * std::sin((num(time_92676) * 37.0))));
Value g_92686 = ({ const Value t221672 = c2_92675; ({ const Value t221673[] = {Value(0.0), ({ const Value t221674 = P15_92672; ({ const Value t221675[] = {Value(3.0)}; invoke(t221674, NM(485), SITE(139136), t221675, uint32_t(1)); }); }), Value(0.0), ({ const Value t221676 = P15_92672; ({ const Value t221677[] = {Value((3.0 - f3_92685))}; invoke(t221676, NM(485), SITE(139137), t221677, uint32_t(1)); }); })}; invoke(t221672, NM(301), SITE(139138), t221673, uint32_t(4)); }); });
(void)({ const Value t221678 = g_92686; ({ const Value t221679[] = {Value(0.0), ({ const Value t221680 = K2_92669; ({ const Value t221681[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t221680, NM(479), SITE(139139), t221681, uint32_t(2)); }); })}; invoke(t221678, NM(45), SITE(139140), t221679, uint32_t(2)); }); });
(void)({ const Value t221682 = g_92686; ({ const Value t221683[] = {Value(1.0), ({ const Value t221684 = K2_92669; ({ const Value t221685[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t221684, NM(479), SITE(139141), t221685, uint32_t(2)); }); })}; invoke(t221682, NM(45), SITE(139142), t221683, uint32_t(2)); }); });
(void)({ const Value t221686 = g_92686; set(c2_92675, NM(27), t221686, SITE(139143)); t221686; });
(void)({ const Value t221687 = c2_92675; invoke(t221687, NM(119), SITE(139144), nullptr, uint32_t(0)); });
(void)({ const Value t221688 = c2_92675; ({ const Value t221689[] = {({ const Value t221690 = P15_92672; ({ const Value t221691[] = {Value((-2.0))}; invoke(t221690, NM(481), SITE(139145), t221691, uint32_t(1)); }); }), ({ const Value t221692 = P15_92672; ({ const Value t221693[] = {Value(4.0)}; invoke(t221692, NM(485), SITE(139146), t221693, uint32_t(1)); }); })}; invoke(t221688, NM(326), SITE(139147), t221689, uint32_t(2)); }); });
(void)({ const Value t221694 = c2_92675; ({ const Value t221695[] = {({ const Value t221696 = P15_92672; ({ const Value t221697[] = {Value(2.0)}; invoke(t221696, NM(481), SITE(139148), t221697, uint32_t(1)); }); }), ({ const Value t221698 = P15_92672; ({ const Value t221699[] = {Value(4.0)}; invoke(t221698, NM(485), SITE(139149), t221699, uint32_t(1)); }); })}; invoke(t221694, NM(276), SITE(139150), t221695, uint32_t(2)); }); });
(void)({ const Value t221700 = c2_92675; ({ const Value t221701[] = {({ const Value t221702 = P15_92672; ({ const Value t221703[] = {Value(0.5)}; invoke(t221702, NM(481), SITE(139151), t221703, uint32_t(1)); }); }), ({ const Value t221704 = P15_92672; ({ const Value t221705[] = {Value((3.0 - f3_92685))}; invoke(t221704, NM(485), SITE(139152), t221705, uint32_t(1)); }); })}; invoke(t221700, NM(276), SITE(139153), t221701, uint32_t(2)); }); });
(void)({ const Value t221706 = c2_92675; ({ const Value t221707[] = {({ const Value t221708 = P15_92672; ({ const Value t221709[] = {Value((-0.5))}; invoke(t221708, NM(481), SITE(139154), t221709, uint32_t(1)); }); }), ({ const Value t221710 = P15_92672; ({ const Value t221711[] = {Value((3.0 - f3_92685))}; invoke(t221710, NM(485), SITE(139155), t221711, uint32_t(1)); }); })}; invoke(t221706, NM(276), SITE(139156), t221707, uint32_t(2)); }); });
(void)({ const Value t221712 = c2_92675; invoke(t221712, NM(204), SITE(139157), nullptr, uint32_t(0)); });
(void)({ const Value t221713[] = {K2_92669, ({ const Value t221714 = P15_92672; ({ const Value t221715[] = {Value(0.0)}; invoke(t221714, NM(481), SITE(139158), t221715, uint32_t(1)); }); }), ({ const Value t221716 = P15_92672; ({ const Value t221717[] = {Value(2.0)}; invoke(t221716, NM(485), SITE(139159), t221717, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92672, NM(302), SITE(139160))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3199, undefined, t221713, uint32_t(6)); });
}
}
(void)({ const Value t221718 = P15_92672; ({ const Value t221719[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t221718, NM(210), SITE(139161), t221719, uint32_t(3)); }); });
(void)({ const Value t221720 = P15_92672; ({ const Value t221721[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t221722[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92673, undefined, t221722, uint32_t(1)); })}; invoke(t221720, NM(722), SITE(139162), t221721, uint32_t(2)); }); });
(void)({ const Value t221723 = P15_92672; ({ const Value t221724[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t221725[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92673, undefined, t221725, uint32_t(1)); }), Value(false)}; invoke(t221723, NM(488), SITE(139163), t221724, uint32_t(6)); }); });
for (Walk t221726(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t221726.next();) { Value x_92687 = t221726.now();
(void)({ const Value t221727 = P15_92672; ({ const Value t221728[] = {x_92687, Value(13.4), Value(0.8), ({ const Value t221729 = K2_92669; ({ const Value t221730[] = {({ const Value t221731 = K2_92669; ({ const Value t221732[] = {({ const Value t221733 = mat5_92673; ({ const Value t221734[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t221733, NM(1757), SITE(139164), t221734, uint32_t(1)); }); }), G.WARM24_3851, Value((0.8 * num(get(L5_92674, NM(65), SITE(139165)))))}; invoke(t221731, NM(480), SITE(139166), t221732, uint32_t(3)); }); })}; invoke(t221729, NM(479), SITE(139167), t221730, uint32_t(1)); }); }), Value(true)}; invoke(t221727, NM(349), SITE(139168), t221728, uint32_t(5)); }); });
}
(void)({ const Value t221735 = c2_92675; invoke(t221735, NM(40), SITE(139169), nullptr, uint32_t(0)); });
(void)({ const Value t221736 = o_92684; set(c2_92675, NM(30), t221736, SITE(139170)); t221736; });
}
}
return undefined;
}
// robot 121623
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92880 = c[0]; Value q2_92881 = c[1]; Value T6_92882 = c[2]; 
const Value t222209 = listOf(({ const Value t222205[] = {({ Value t222208 = get(K2_92880, NM(507), SITE(139457)); add(t222208, Value((200.0 * num(({ const Value t222206 = q2_92881; ({ const Value t222207[] = {Value(1.0)}; invoke(t222206, NM(61), SITE(139458), t222207, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3865, undefined, t222205, uint32_t(3)); })); Value u_92883 = element(t222209, 0.0); Value dir_92884 = element(t222209, 1.0); Value X_92885 = add(get(q2_92881, NM(103), SITE(139459)), u_92883); Value m3_92886 = get(T6_92882, NM(302), SITE(139460)); Value x_92887 = ({ const Value t222210 = K2_92880; ({ const Value t222211[] = {X_92885, get(q2_92881, NM(522), SITE(139461))}; invoke(t222210, NM(523), SITE(139462), t222211, uint32_t(2)); }); }); Value y_92888 = add(({ const Value t222212 = K2_92880; ({ const Value t222213[] = {(less(get(q2_92881, NM(522), SITE(139468)), Value(52.0), 0) ? ({ const Value t222214 = get(K2_92880, NM(515), SITE(139463)); ({ const Value t222215[] = {X_92885}; invoke(t222214, NM(42), SITE(139464), t222215, uint32_t(1)); }); }) : ({ const Value t222216 = get(K2_92880, NM(104), SITE(139465)); ({ const Value t222217[] = {X_92885, get(q2_92881, NM(522), SITE(139466))}; invoke(t222216, NM(81), SITE(139467), t222217, uint32_t(2)); }); })), get(q2_92881, NM(522), SITE(139469))}; invoke(t222212, NM(524), SITE(139470), t222213, uint32_t(2)); }); }), Value(1.0)); Value P15_92889 = ({ const Value t222218[] = {K2_92880, x_92887, y_92888, m3_92886, get(T6_92882, NM(190), SITE(139471)), dir_92884}; call(G.pen5_3198, undefined, t222218, uint32_t(6)); }); Value f3_92890 = get(T6_92882, NM(204), SITE(139472)); bool hi_92891 = (std::fabs((num(X_92885) - num(get(K2_92880, NM(103), SITE(139473))))) < 16.0); Value t_92892 = get(K2_92880, NM(507), SITE(139474));
(void)({ const double t222219 = 0.9; set(get(K2_92880, NM(186), SITE(139475)), NM(290), Value(t222219), SITE(139476)); t222219; });
(void)({ const Value t222220 = T6_92882; ({ const Value t222221[] = {x_92887, y_92888, Value(0.8)}; invoke(t222220, NM(239), SITE(139477), t222221, uint32_t(3)); }); });
for (Walk t222222(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t222222.next();) { Value e_92894 = t222222.now();
(void)({ const Value t222223 = P15_92889; ({ const Value t222224[] = {e_92894, Value(0.17), Value(0.17), ({ const Value t222225[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92890, undefined, t222225, uint32_t(1)); }), Value(true)}; invoke(t222223, NM(349), SITE(139478), t222224, uint32_t(5)); }); });
}
(void)({ const Value t222226 = P15_92889; ({ const Value t222227[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t222228[] = {({ Value t222229 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t222229, Jmod(num(get(q2_92881, NM(532), SITE(139479))), 3.0)); })}; call(f3_92890, undefined, t222228, uint32_t(1)); })}; invoke(t222226, NM(722), SITE(139480), t222227, uint32_t(2)); }); });
(void)({ const Value t222230 = P15_92889; ({ const Value t222231[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t222230, NM(210), SITE(139481), t222231, uint32_t(3)); }); });
(void)({ const Value t222232 = P15_92889; ({ const Value t222233[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t222234[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92890, undefined, t222234, uint32_t(1)); })}; invoke(t222232, NM(488), SITE(139482), t222233, uint32_t(5)); }); });
double w_92893 = (std::sin(num(({ double t222235 = (num(t_92892) * 0.7); add(Value(t222235), get(q2_92881, NM(532), SITE(139483))); }))) * 0.06);
(void)({ const Value t222236 = P15_92889; ({ const Value t222237[] = {Value((0.1 + w_92893)), Value(1.63), Value(0.08), ({ const Value t222238 = K2_92880; ({ const Value t222239[] = {G.CYAN2_3854, Value(0.95)}; invoke(t222238, NM(479), SITE(139484), t222239, uint32_t(2)); }); }), Value(false)}; invoke(t222236, NM(349), SITE(139485), t222237, uint32_t(5)); }); });
(void)({ const Value t222240 = P15_92889; ({ const Value t222241[] = {Value((0.3 + w_92893)), Value(1.63), Value(0.08), ({ const Value t222242 = K2_92880; ({ const Value t222243[] = {G.CYAN2_3854, Value(0.95)}; invoke(t222242, NM(479), SITE(139486), t222243, uint32_t(2)); }); }), Value(false)}; invoke(t222240, NM(349), SITE(139487), t222241, uint32_t(5)); }); });
(void)({ const Value t222244 = P15_92889; ({ const Value t222245[] = {listed({(hi_92891 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92892) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t222244, NM(210), SITE(139488), t222245, uint32_t(3)); }); });
return undefined;
}
// high2 122546
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93445 = c[0]; 
(void)(r4_93445 = Value(std::fabs(num(r4_93445))));
{ double i_93446 = 1.0;
for (; ({ double t223237 = i_93446; less(Value(t223237), lengthOf(G.FUJI_3970, SITE(139938)), 0); }); (i_93446 = (i_93446 + 1.0))) {
if (({ Value t223239 = r4_93445; less(t223239, element(({ Value t223238 = G.FUJI_3970; element(t223238, i_93446); }), 0.0), 0); })) {
{
const Value t223241 = listOf(({ Value t223240 = G.FUJI_3970; element(t223240, (i_93446 - 1.0)); })); Value a2_93447 = element(t223241, 0.0); Value h4_93448 = element(t223241, 1.0); const Value t223243 = listOf(({ Value t223242 = G.FUJI_3970; element(t223242, i_93446); })); Value b_93449 = element(t223243, 0.0); Value g_93450 = element(t223243, 1.0);
return ({ const Value t223244[] = {h4_93448, g_93450, Value(({ double t223245 = (num(r4_93445) - num(a2_93447)); (t223245 / (num(b_93449) - num(a2_93447))); }))}; call(G.mix3_265, undefined, t223244, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// seasonHue 122968
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93471 = c[0]; 
Value d_93472 = ({ const Value t223290[] = {K2_93471}; call(G.dayOf2_3916, undefined, t223290, uint32_t(1)); }); Value r4_93473 = ({ const Value t223291 = G.WHEN_3921; ({ const Value t223292[] = {d_93472}; invoke(t223291, NM(53), SITE(139974), t223292, uint32_t(1)); }); }); double b_93474 = ({ Value t223295 = ({ const Value t223293 = G.WHEN_3921; ({ const Value t223294[] = {d_93472}; invoke(t223293, NM(294), SITE(139975), t223294, uint32_t(1)); }); }); (num(t223295) * (1.0 - num(r4_93473))); }); Value s2_93475 = ({ const Value t223296 = G.WHEN_3921; ({ const Value t223297[] = {Value((num(d_93472) - 5.0))}; invoke(t223296, NM(3366), SITE(139976), t223297, uint32_t(1)); }); });
return listed({({ const Value t223298[] = {({ const Value t223299[] = {({ const Value t223300[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93473}; call(G.rgb9_3923, undefined, t223300, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93474 * 0.85))}; call(G.rgb9_3923, undefined, t223299, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93475) * 0.5))}; call(G.rgb9_3923, undefined, t223298, uint32_t(3)); }), ({ const Value t223301[] = {({ const Value t223302[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93473}; call(G.rgb9_3923, undefined, t223302, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93474 * 0.8))}; call(G.rgb9_3923, undefined, t223301, uint32_t(3)); })});
}
// pierAt 123894
Value w15640(const Call& c) { (void)c;     Value list5_93709 = c[0]; Value i_93710 = c[1]; 
return Value(((Jmod(num(i_93710), 3.0) == 0.0) && !truthy(({ const Value t223610 = list5_93709; ({ const Value t223611[] = {Value(function(w15641, "", 1, {i_93710}, 2))}; invoke(t223610, NM(73), SITE(140125), t223611, uint32_t(1)); }); }))));
}
// noticeboard 125872
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94386 = c[0]; Value i_94387 = c[1]; Value T6_94388 = c[2]; 
Value P15_94389 = ({ const Value t225449[] = {K2_94386, T6_94388}; call(G.at10_4036, undefined, t225449, uint32_t(2)); }); Value f3_94390 = ({ const Value t225450[] = {K2_94386}; call(G.near6_3195, undefined, t225450, uint32_t(1)); });
(void)({ const Value t225451 = P15_94389; ({ const Value t225452[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t225453[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_94390, undefined, t225453, uint32_t(1)); })}; invoke(t225451, NM(488), SITE(141083), t225452, uint32_t(5)); }); });
(void)({ const Value t225454 = P15_94389; ({ const Value t225455[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t225456[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94390, undefined, t225456, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_94389, NM(302), SITE(141084))))))}; invoke(t225454, NM(210), SITE(141085), t225455, uint32_t(3)); }); });
for (Walk t225457(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13715)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13716)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13717)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2461)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13718)})})); t225457.next();) { const Value t225458 = listOf(t225457.now()); Value a2_94391 = element(t225458, 0.0); Value b_94392 = element(t225458, 1.0); Value w_94393 = element(t225458, 2.0); Value t_94394 = element(t225458, 3.0);
{
(void)({ const Value t225459 = P15_94389; ({ const Value t225460[] = {a2_94391, b_94392, w_94393, Value(0.84), ({ const Value t225461[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_94390, undefined, t225461, uint32_t(1)); })}; invoke(t225459, NM(488), SITE(141086), t225460, uint32_t(5)); }); });
(void)({ const Value t225462 = P15_94389; ({ const Value t225463[] = {t_94394, add(a2_94391, Value((num(w_94393) / 2.0))), add(b_94392, Value(0.22)), Value(0.46), ({ const Value t225464[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_94390, undefined, t225464, uint32_t(1)); })}; invoke(t225462, NM(39), SITE(141087), t225463, uint32_t(5)); }); });
}
}
(void)({ const Value t225465[] = {K2_94386, P15_94389, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t225466[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_94390, undefined, t225466, uint32_t(1)); }), made(SHAPE(2222), {TX(574), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3937, undefined, t225465, uint32_t(8)); });
(void)({ const Value t225467[] = {K2_94386, P15_94389, Value(5.4), Value(2.0)}; call(G.lantern_4030, undefined, t225467, uint32_t(4)); });
(void)({ const Value t225468[] = {K2_94386, P15_94389, Value(8.4), Value(6.0), TX(2441), ({ const Value t225469[] = {get(i_94387, NM(516), SITE(141088)), Value(6.0)}; call(G.mod2_3982, undefined, t225469, uint32_t(2)); })}; call(G.grow2_3969, undefined, t225468, uint32_t(6)); });
return undefined;
}
// function 126931
Value w15838(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95068 = c.fn->held_()[0]; const Value q2_95069 = c.fn->held_()[1]; const Value T6_95070 = c.fn->held_()[2];  Value X_95071 = c[0]; Value d_95072 = c[1]; Value u_95073 = c[2]; 
(void)({ const Value t227302 = K2_95068; ({ const Value t227303[] = {X_95071, get(q2_95069, NM(522), SITE(142095)), ({ Obj* t227304 = object(8); copyInto(t227304, ({ const Value t227305 = K2_95068; ({ const Value t227306[] = {get(q2_95069, NM(532), SITE(142096))}; invoke(t227305, NM(578), SITE(142097), t227306, uint32_t(1)); }); })); t227304->put(NM(588), ({ Value t227307 = listed({TX(13767), TX(13768), TX(13769)}); element(t227307, double(i32(Jmod(num(get(q2_95069, NM(532), SITE(142098))), 3.0)) | i32(0.0))); })); t227304->put(NM(258), TX(2168)); t227304->put(NM(297), Value(1.0)); t227304->put(NM(597), ({ Value t227308 = listed({TX(13767), TX(13768), TX(13769)}); element(t227308, double(i32(Jmod(num(get(q2_95069, NM(532), SITE(142099))), 3.0)) | i32(0.0))); })); t227304->put(NM(361), TX(638)); t227304->put(NM(784), ({ const Value t227309[] = {u_95073}; call(G.step3_4080, undefined, t227309, uint32_t(1)); })); t227304->put(NM(370), d_95072); Value{t227304}; })}; invoke(t227302, NM(579), SITE(142100), t227303, uint32_t(3)); }); });
Value P15_95074 = ({ const Value t227310[] = {K2_95068, ({ const Value t227311 = K2_95068; ({ const Value t227312[] = {X_95071, get(q2_95069, NM(522), SITE(142101))}; invoke(t227311, NM(523), SITE(142102), t227312, uint32_t(2)); }); }), ({ const Value t227313 = K2_95068; ({ const Value t227314[] = {({ const Value t227315 = get(K2_95068, NM(515), SITE(142103)); ({ const Value t227316[] = {X_95071}; invoke(t227315, NM(42), SITE(142104), t227316, uint32_t(1)); }); }), get(q2_95069, NM(522), SITE(142105))}; invoke(t227313, NM(524), SITE(142106), t227314, uint32_t(2)); }); }), get(T6_95070, NM(302), SITE(142107)), get(T6_95070, NM(190), SITE(142108)), d_95072}; call(G.pen6_3919, undefined, t227310, uint32_t(6)); }); Value f3_95075 = ({ const Value t227317[] = {K2_95068}; call(G.near6_3195, undefined, t227317, uint32_t(1)); });
(void)({ const Value t227318 = P15_95074; ({ const Value t227319[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t227320[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_95075, undefined, t227320, uint32_t(1)); }), Value(1.4)}; invoke(t227318, NM(210), SITE(142109), t227319, uint32_t(3)); }); });
{ double e_95076 = 0.0;
for (; (e_95076 < 3.0); (e_95076 = (e_95076 + 1.0))) {
(void)({ const Value t227322 = P15_95074; ({ const Value t227323[] = {Value(0.56), Value((0.2 + (e_95076 * 0.36))), Value((0.66 - (0.1 * double(i32(e_95076) & i32(1.0))))), Value(0.34), ({ const Value t227324[] = {({ const Value t227325[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t227326[] = {get(q2_95069, NM(532), SITE(142110)), Value(e_95076)}; call(G.hash_268, undefined, t227326, uint32_t(2)); })}; call(G.rgb9_3923, undefined, t227325, uint32_t(3)); })}; call(f3_95075, undefined, t227324, uint32_t(1)); })}; invoke(t227322, NM(488), SITE(142111), t227323, uint32_t(5)); }); });
} }
(void)({ const Value t227327 = P15_95074; ({ const Value t227328[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t227329[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95075, undefined, t227329, uint32_t(1)); }), Value(false)}; invoke(t227327, NM(349), SITE(142112), t227328, uint32_t(5)); }); });
(void)({ const Value t227330 = P15_95074; ({ const Value t227331[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t227332[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95075, undefined, t227332, uint32_t(1)); }), Value(false)}; invoke(t227330, NM(349), SITE(142113), t227331, uint32_t(5)); }); });
return undefined;
}
// f3 127889
Value w15934(const Call& c) { (void)c;      
return Value(true);
}
// ribs2 127895
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95605 = c[0]; Value k_95606 = c[1]; Value X_95607 = c[2]; Value a2_95608 = c[3]; 
Value r4_95609 = ({ const Value t228767[] = {sd_95605, k_95606, X_95607, a2_95608}; call(G.ridge6_4126, undefined, t228767, uint32_t(4)); });
return Value(({ double t228769 = ((num(r4_95609) * num(r4_95609)) * 0.62); (t228769 + ((0.38 * Jpow(num(({ const Value t228768[] = {sd_95605, add(k_95606, Value(31.0)), X_95607, Value((num(a2_95608) * 0.34))}; call(G.ridge6_4126, undefined, t228768, uint32_t(4)); })), 2.0)) * num(r4_95609))); }));
}
// function 129262
Value w16053(const Call& c) { (void)c;      
return undefined;
}
// HOME4 129611
Value w16077(const Call& c) { (void)c;     Value z_96188 = c[0]; Value i_96189 = c[1]; 
return Value((((num(i_96189) * 30.0) * num(z_96188)) / 600.0));
}
// soffit 131071
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96355 = c[0]; Value L5_96356 = c[1]; Value m3_96357 = c[2]; Value p_96358 = c[3]; Value h4_96359 = c[4]; Value col_96360 = c[5]; Value box11_96361 = c[6]; Value t230012 = c[7]; if (t230012.undef()) t230012 = Value(0.0); Value lamps4_96362 = t230012; 
double x_96363 = (num(({ Value t230013 = element(box11_96361, 0.0); add(t230013, element(box11_96361, 1.0)); })) / 2.0); double o_96364 = (num(({ Value t230014 = element(box11_96361, 2.0); add(t230014, element(box11_96361, 3.0)); })) / 2.0); Value c2_96365 = listed({Value((({ Value t230015 = element(box11_96361, 1.0); (num(t230015) - num(element(box11_96361, 0.0))); }) * 5.0)), Value((({ Value t230016 = element(box11_96361, 3.0); (num(t230016) - num(element(box11_96361, 2.0))); }) * 5.0)), Value((num(lamps4_96362) * 10.0))});
for (Walk t230017(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t230017.next();) { Value n3_96366 = t230017.now();
{
Value v_96367 = element(p_96358, n3_96366);
(void)({ const Value t230018 = L5_96356; ({ const Value t230019[] = {({ const Value t230020 = T6_96355; ({ const Value t230021[] = {add(m3_96357, element(v_96367, 0.0)), element(v_96367, 1.0), ({ const Value t230022[] = {element(v_96367, 0.0), element(v_96367, 1.0)}; call(h4_96359, undefined, t230022, uint32_t(2)); })}; invoke(t230020, NM(60), SITE(143815), t230021, uint32_t(3)); }); }), col_96360, Value(G.CEIL_4299), Value((num(element(v_96367, 0.0)) - x_96363)), Value((num(element(v_96367, 1.0)) - o_96364)), c2_96365, Value((((12.0 - o_96364) * 0.05) + 0.5))}; invoke(t230018, NM(691), SITE(143816), t230019, uint32_t(7)); }); });
}
}
return undefined;
}
// function 131204
Value w16146(const Call& c) { (void)c;   const Value U2_96543 = c.fn->held_()[0];  Value e_96549 = c[0]; 
return element(U2_96543, e_96549);
}
// store 131416
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96733 = c[0]; Value sc_96734 = c[1]; Value L5_96735 = c[2]; Value i_96736 = c[3]; 
const Value t230586 = T6_96733; needObject(t230586); Value a2_96737 = get(t230586, NM(60), SITE(144082)); Value box11_96738 = get(t230586, NM(488), SITE(144083)); double m3_96739 = (num(get(i_96736, NM(103), SITE(144084))) - 11.6); double O2_96740 = 30.0; Value wood5_96741 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96742 = (num(({ const Value t230587 = global(NM(14), SITE(144085)); ({ Arr* t230588 = array(1); spread(t230588, ({ const Value t230589 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230590[] = {Value(function(w16175, "", 1, {T6_96733, Value(m3_96739), Value(O2_96740)}, 2))}; invoke(t230589, NM(206), SITE(144086), t230590, uint32_t(1)); }); })); const Value t230588r = invoke(t230587, NM(134), SITE(144087), t230588->a, uint32_t(t230588->n)); keep(t230588); t230588r; }); })) - 0.2);
for (Walk t230591(listed({Value((-1.25)), Value(1.25)})); t230591.next();) { Value x_96747 = t230591.now();
for (Walk t230592(listed({Value((-1.25)), Value(1.25)})); t230592.next();) { Value z_96748 = t230592.now();
(void)({ const Value t230593[] = {Value((num(add(Value(m3_96739), x_96747)) - 0.1)), add(add(Value(m3_96739), x_96747), Value(0.1)), Value((num(add(Value(O2_96740), z_96748)) - 0.1)), add(add(Value(O2_96740), z_96748), Value(0.1)), Value(g_96742), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96738, undefined, t230593, uint32_t(7)); });
}
}
for (Walk t230594(listed({Value((-1.25)), Value(1.25)})); t230594.next();) { Value z_96749 = t230594.now();
(void)({ const Value t230595[] = {L5_96735, a2_96737, listed({Value((m3_96739 - 1.25)), add(Value(O2_96740), z_96749), Value(0.4)}), listed({Value((m3_96739 + 1.25)), add(Value(O2_96740), z_96749), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4298, undefined, t230595, uint32_t(6)); });
}
double N8_96743 = 8.0;
{ double e_96753 = 0.0;
for (; (e_96753 < N8_96743); (e_96753 = (e_96753 + 1.0))) {
{
Value k_96754 = ({ Value t230597 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t230597, e_96753); });
(void)({ const Value t230598 = L5_96735; ({ const Value t230599[] = {f16177((e_96753 + 1.0), 1.65, 5.0, a2_96737, m3_96739, N8_96743, O2_96740), f16177(e_96753, 1.65, 5.0, a2_96737, m3_96739, N8_96743, O2_96740), f16177(e_96753, 1.65, 7.7, a2_96737, m3_96739, N8_96743, O2_96740), f16177((e_96753 + 1.0), 1.65, 7.7, a2_96737, m3_96739, N8_96743, O2_96740), ({ const Value t230600[] = {wood5_96741, k_96754}; call(G.dim7_4295, undefined, t230600, uint32_t(2)); }), Value(3.0)}; invoke(t230598, NM(767), SITE(144088), t230599, uint32_t(6)); }); });
(void)({ const Value t230601 = L5_96735; ({ const Value t230602[] = {f16177((e_96753 + 1.0), 1.85, 7.6, a2_96737, m3_96739, N8_96743, O2_96740), f16177(e_96753, 1.85, 7.6, a2_96737, m3_96739, N8_96743, O2_96740), ({ const Value t230603[] = {Value(m3_96739), Value(O2_96740), Value(9.0)}; call(a2_96737, undefined, t230603, uint32_t(3)); }), ({ const Value t230604[] = {Value(m3_96739), Value(O2_96740), Value(9.0)}; call(a2_96737, undefined, t230604, uint32_t(3)); }), ({ const Value t230605 = sc_96734; ({ const Value t230606[] = {({ const Value t230607[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96754}; call(G.dim7_4295, undefined, t230607, uint32_t(2)); })}; invoke(t230605, NM(512), SITE(144089), t230606, uint32_t(1)); }); }), Value(3.0)}; invoke(t230601, NM(767), SITE(144090), t230602, uint32_t(6)); }); });
}
} }
return undefined;
}
// end2 131811
double f16210(Value X_96903, Value l_96896) { 
return ({ Value t230935 = get(l_96896, NM(295), SITE(144290)); (num(t230935) - std::fabs((num(X_96903) - num(get(l_96896, NM(103), SITE(144291)))))); });
}
// van 133036
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97319 = c[0]; Value d_97320 = c[1]; Value c2_97321 = c[2]; Value t231301 = c[3]; if (t231301.undef()) t231301 = Value(5.4); Value long4_97322 = t231301; Value t231302 = c[4]; if (t231302.undef()) t231302 = Value(2.45); Value high4_97323 = t231302; 
(void)({ const Value t231303 = self; ({ const Value t231304[] = {X_97319, d_97320}; invoke(t231303, NM(81), SITE(144538), t231304, uint32_t(2)); }); });
double h0_97324 = 0.42; double y_97325 = (num(high4_97323) * 0.5); Value D11_97326 = add(d_97320, Value(1.95));
(void)({ const Value t231305 = self; ({ const Value t231306[] = {X_97319, Value((num(add(X_97319, long4_97322)) - 1.0)), d_97320, D11_97326, Value(h0_97324), high4_97323, c2_97321}; invoke(t231305, NM(488), SITE(144539), t231306, uint32_t(7)); }); });
(void)({ const Value t231307 = self; ({ const Value t231308[] = {listed({listed({Value((num(add(X_97319, long4_97322)) - 1.0)), Value(h0_97324), d_97320}), listed({add(X_97319, long4_97322), Value(h0_97324), d_97320}), listed({add(X_97319, long4_97322), Value(y_97325), d_97320}), listed({Value((num(add(X_97319, long4_97322)) - 1.0)), high4_97323, d_97320})}), ({ const Value t231309[] = {c2_97321, Value(0.92)}; call(G.dim10_4391, undefined, t231309, uint32_t(2)); })}; invoke(t231307, NM(169), SITE(144540), t231308, uint32_t(2)); }); });
(void)({ const Value t231310 = self; ({ const Value t231311[] = {listed({listed({add(X_97319, long4_97322), Value(y_97325), d_97320}), listed({add(X_97319, long4_97322), Value(y_97325), D11_97326}), listed({Value((num(add(X_97319, long4_97322)) - 1.0)), high4_97323, D11_97326}), listed({Value((num(add(X_97319, long4_97322)) - 1.0)), high4_97323, d_97320})}), get(G.C2_4392, NM(228), SITE(144541))}; invoke(t231310, NM(169), SITE(144542), t231311, uint32_t(2)); }); });
(void)({ const Value t231312 = self; ({ const Value t231313[] = {add(X_97319, long4_97322), d_97320, D11_97326, Value(h0_97324), Value(y_97325), ({ const Value t231314[] = {c2_97321, Value(0.8)}; call(G.dim10_4391, undefined, t231314, uint32_t(2)); })}; invoke(t231312, NM(271), SITE(144543), t231313, uint32_t(6)); }); });
(void)({ const Value t231315 = self; ({ const Value t231316[] = {Value((num(add(X_97319, long4_97322)) - 1.9)), Value((num(add(X_97319, long4_97322)) - 0.85)), Value((y_97325 + 0.05)), Value((num(high4_97323) - 0.3)), Value((num(d_97320) - 0.02)), get(G.C2_4392, NM(228), SITE(144544))}; invoke(t231315, NM(568), SITE(144545), t231316, uint32_t(6)); }); });
(void)({ const Value t231317 = self; ({ const Value t231318[] = {listed({add(X_97319, Value(0.95)), Value((num(add(X_97319, long4_97322)) - 0.95))}), Value((num(d_97320) - 0.03)), Value(0.36)}; invoke(t231317, NM(1564), SITE(144546), t231318, uint32_t(3)); }); });
return undefined;
}
// mast 133190
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97427 = c[0]; Value d_97428 = c[1]; Value t231586 = c[2]; if (t231586.undef()) t231586 = Value(10.4); Value h4_97429 = t231586; Value o_97430 = c[3]; 
(void)({ const Value t231587 = self; ({ const Value t231588[] = {X_97427, d_97428}; invoke(t231587, NM(81), SITE(144688), t231588, uint32_t(2)); }); });
(void)({ const Value t231589 = self; ({ const Value t231590[] = {Value((num(X_97427) - 0.11)), add(X_97427, Value(0.11)), Value((num(d_97428) - 0.11)), add(d_97428, Value(0.11)), Value(0.0), h4_97429, get(G.C2_4392, NM(1848), SITE(144689))}; invoke(t231589, NM(488), SITE(144690), t231590, uint32_t(7)); }); });
(void)({ const Value t231591 = self; ({ const Value t231592[] = {Value((num(X_97427) - 0.9)), add(X_97427, Value(0.9)), Value((num(d_97428) - 0.55)), Value((num(d_97428) - 0.2)), Value((num(h4_97429) - 0.2)), add(h4_97429, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231591, NM(488), SITE(144691), t231592, uint32_t(7)); }); });
(void)({ const Value t231593 = self; ({ const Value t231594[] = {X_97427, Value((num(d_97428) - 0.6)), h4_97429, o_97430}; invoke(t231593, NM(133), SITE(144692), t231594, uint32_t(4)); }); });
return undefined;
}
// function 136851
Value w16674(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99537 = c[0]; 
return Value((num(({ const Value t235882[] = {f3_99537}; call(o_99528, undefined, t235882, uint32_t(1)); })) - 0.7));
}
// function 136851
Value w16675(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99538 = c[0]; 
return add(({ const Value t235883[] = {f3_99538}; call(o_99528, undefined, t235883, uint32_t(1)); }), Value(0.7));
}
// function 137347
Value w16772(const Call& c) { (void)c;   const Value put7_99983 = c.fn->held_()[0]; const Value q2_99977 = c.fn->held_()[1]; const Value sc_99973 = c.fn->held_()[2]; const Value out10_99974 = c.fn->held_()[3]; const double a2_99978 = num(c.fn->held_()[4]); const double b_99979 = num(c.fn->held_()[5]);  Value s2_100025 = c[0]; Value n3_100026 = c[1]; 
Value f3_100027 = f16765(Value((num(s2_100025) - 0.66)), sc_99973, out10_99974);
if (f16769(s2_100025, a2_99978, b_99979)) {
{
(void)f16773(add(TX(13895), n3_100026), (-5.9), 1.5, 5.64, 0.52, put7_99983, f3_100027, out10_99974);
if (equal(n3_100026, Value(0.0))) {
(void)f16773(TX(13892), (-3.1), 3.6, 5.64, 0.52, put7_99983, f3_100027, out10_99974);
}
if (((equal(n3_100026, Value(0.0)) && equal(get(q2_99977, NM(83), SITE(147712)), TX(273))) && less(get(q2_99977, NM(271), SITE(147713)), Value(0.0), 1))) {
{
Value g_100034 = f16765(Value((num(s2_100025) - 1.56)), sc_99973, out10_99974);
(void)({ const Value t236580[] = {TX(13891), f16766(g_100034, Value((-5.8)), Value(10.2), out10_99974), f16766(g_100034, Value(0.6), Value(10.2), out10_99974), f16766(g_100034, Value(0.6), Value(11.25), out10_99974), f16766(g_100034, Value((-5.8)), Value(11.25), out10_99974)}; call(put7_99983, undefined, t236580, uint32_t(5)); });
}
}
}
}
return undefined;
}
// STRIP 138798
Value w16828(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4616;
}
// clamp13 138819
Value w16846(const Call& c) { (void)c;     Value x_100224 = c[0]; Value t236894 = c[1]; if (t236894.undef()) t236894 = Value(0.0); Value a2_100225 = t236894; Value t236895 = c[2]; if (t236895.undef()) t236895 = Value(1.0); Value b_100226 = t236895; 
return (less(x_100224, a2_100225, 0) ? a2_100225 : (less(x_100224, b_100226, 1) ? b_100226 : x_100224));
}
// travel 139142
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100286 = c[0]; Value u_100287 = c[1]; 
if (less(u_100287, get(c2_100286, NM(807), SITE(148009)), 0)) {
{
double s2_100288 = std::sin((((num(u_100287) / num(get(c2_100286, NM(807), SITE(148010)))) * M_PI) / 2.0));
(void)({ const double t236975 = (num(get(c2_100286, NM(292), SITE(148011))) * s2_100288); set(c2_100286, NM(482), Value(t236975), SITE(148012)); t236975; });
(void)({ const double t236976 = (num(get(c2_100286, NM(1991), SITE(148013))) * s2_100288); set(c2_100286, NM(116), Value(t236976), SITE(148014)); t236976; });
(void)({ const double t236977 = (num(get(c2_100286, NM(2981), SITE(148015))) * s2_100288); set(c2_100286, NM(127), Value(t236977), SITE(148016)); t236977; });
}
} else {
{
double w_100289 = (num(u_100287) - num(get(c2_100286, NM(807), SITE(148017)))); double tb_100290 = std::sqrt(({ double t236978 = (2.0 * num(get(c2_100286, NM(158), SITE(148018)))); (t236978 / (0.55 * G.G14_4572)); })); double q2_100291 = Jmin(w_100289, tb_100290);
(void)({ const double t236979 = (num(get(c2_100286, NM(1991), SITE(148019))) * 0.93); set(c2_100286, NM(116), Value(t236979), SITE(148020)); t236979; });
(void)({ const Value t236981 = ({ const Value t236980[] = {get(c2_100286, NM(2981), SITE(148021)), get(c2_100286, NM(1132), SITE(148022)), Value((1.0 - std::exp(((-w_100289) * 5.0))))}; call(G.mix10_4574, undefined, t236980, uint32_t(3)); }); set(c2_100286, NM(127), t236981, SITE(148023)); t236981; });
(void)({ const double t236983 = ({ Value t236982 = get(c2_100286, NM(292), SITE(148024)); (num(t236982) - ((0.55 * G.G14_4572) * ((tb_100290 * q2_100291) - ((q2_100291 * q2_100291) / 2.0)))); }); set(c2_100286, NM(482), Value(t236983), SITE(148025)); t236983; });
}
}
return c2_100286;
}
// rightAt 141270
Value w16955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100607 = c[0]; Value z_100608 = c[1]; 
return (truthy(get(self, NM(548), SITE(148705))) ? ({ Value t237916 = get(self, NM(4), SITE(148700)); Value t237917 = get(self, NM(104), SITE(148701)); f817(t237916, t237917, X_100607, z_100608, get(self, NM(548), SITE(148702))); }) : ({ const Value t237918 = get(self, NM(104), SITE(148703)); ({ const Value t237919[] = {X_100607, z_100608, Value(1.0), Value(function(w16956, "", 0, {X_100607, z_100608, self}, 2))}; invoke(t237918, NM(3480), SITE(148704), t237919, uint32_t(4)); }); }));
}
// yardOf 141931
Value f17045(Value X2_101236, Value z_101237, Value fine2_101103, Value side8_101171, Value stops2_101124, Value town2_101123) { 
return ({ const Value t239432 = ({ const Value t239429 = ({ const Value t239425 = fine2_101103; !truthy(t239425) ? t239425 : Value(less(z_101237, Value(62.0), 0)); }); !truthy(t239429) ? t239429 : Value(!truthy(({ const bool t239428 = less(side8_101171, Value(0.0), 1); !t239428 ? Value(t239428) : ({ const Value t239426 = stops2_101124; ({ const Value t239427[] = {Value(function(w17046, "", 1, {X2_101236}, 2))}; invoke(t239426, NM(73), SITE(149958), t239427, uint32_t(1)); }); }); }))); }); !truthy(t239432) ? t239432 : ({ const Value t239430 = town2_101123; ({ const Value t239431[] = {Value(function(w17047, "", 1, {X2_101236}, 2))}; invoke(t239430, NM(73), SITE(149959), t239431, uint32_t(1)); }); }); });
}
Value w17045(const Call& c) { (void)c; const Value fine2_101103 = c.fn->held_()[0]; const Value side8_101171 = c.fn->held_()[1]; const Value stops2_101124 = c.fn->held_()[2]; const Value town2_101123 = c.fn->held_()[3]; return Value(f17045(c[0], c[1], fine2_101103, side8_101171, stops2_101124, town2_101123)); }
// function 142839
Value w17215(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102109 = c.fn->held_()[0];  Value x_102127 = c[0]; 
return Value(({ Value t241275 = ({ const Value t241271 = get(self, NM(3404), SITE(151797)); ({ const Value t241272[] = {add(get(i_102109, NM(1938), SITE(151798)), x_102127), get(i_102109, NM(522), SITE(151799))}; invoke(t241271, NM(81), SITE(151800), t241272, uint32_t(2)); }); }); (num(t241275) - num(({ const Value t241273 = get(self, NM(3404), SITE(151801)); ({ const Value t241274[] = {get(i_102109, NM(1938), SITE(151802)), get(i_102109, NM(522), SITE(151803))}; invoke(t241273, NM(81), SITE(151804), t241274, uint32_t(2)); }); }))); }));
}
// beside 143140
Value w17241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102267 = c[0]; Value out10_102268 = c[1]; Value ground9_102269 = c[2]; 
Value c2_102270 = get(i_102267, NM(778), SITE(152002)); Value q2_102271 = get(i_102267, NM(779), SITE(152003)); Value n3_102272 = ({ const Value t241406[] = {Value(std::ceil((({ Value t241407 = get(c2_102270, NM(322), SITE(152004)); (num(t241407) - num(get(c2_102270, NM(321), SITE(152005)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t241406, uint32_t(3)); }); Value V5_102273 = Value(array()); Value at19_102274 = Value(function(w17242, "at19", 1, {n3_102272, c2_102270, i_102267, out10_102268, q2_102271, ground9_102269, self}, 2));
Value a2_102275 = ({ const Value t241408[] = {Value(0.0)}; call(at19_102274, undefined, t241408, uint32_t(1)); });
{ double e_102284 = 1.0;
for (; less(Value(e_102284), n3_102272, 2); (e_102284 = (e_102284 + 1.0))) {
{
Value b_102285 = ({ const Value t241410[] = {Value(e_102284)}; call(at19_102274, undefined, t241410, uint32_t(1)); });
(void)({ const Value t241411 = V5_102273; ({ const Value t241412[] = {element(a2_102275, 0.0), ({ Value t241413 = element(a2_102275, 1.0); add(t241413, get(c2_102270, NM(368), SITE(152006))); }), element(a2_102275, 2.0), element(a2_102275, 3.0), Value(1.0), element(b_102285, 0.0), ({ Value t241414 = element(b_102285, 1.0); add(t241414, get(c2_102270, NM(368), SITE(152007))); }), element(b_102285, 2.0), element(b_102285, 3.0), Value(1.0), element(b_102285, 0.0), ({ Value t241415 = element(b_102285, 1.0); add(t241415, get(c2_102270, NM(369), SITE(152008))); }), element(b_102285, 2.0), element(b_102285, 3.0), Value(0.0), element(a2_102275, 0.0), ({ Value t241416 = element(a2_102275, 1.0); add(t241416, get(c2_102270, NM(368), SITE(152009))); }), element(a2_102275, 2.0), element(a2_102275, 3.0), Value(1.0), element(b_102285, 0.0), ({ Value t241417 = element(b_102285, 1.0); add(t241417, get(c2_102270, NM(369), SITE(152010))); }), element(b_102285, 2.0), element(b_102285, 3.0), Value(0.0), element(a2_102275, 0.0), ({ Value t241418 = element(a2_102275, 1.0); add(t241418, get(c2_102270, NM(369), SITE(152011))); }), element(a2_102275, 2.0), element(a2_102275, 3.0), Value(0.0)}; invoke(t241411, NM(2), SITE(152012), t241412, uint32_t(30)); }); });
(void)(a2_102275 = b_102285);
}
} }
(void)({ const Value t241422 = ({ const Value t241419 = get(self, NM(537), SITE(152013)); ({ const Value t241420[] = {TX(2618), ({ const Value t241421[] = {V5_102273}; construct(global(NM(205), SITE(152014)), t241421, uint32_t(1)); })}; invoke(t241419, NM(1890), SITE(152015), t241420, uint32_t(2)); }); }); set(i_102267, NM(302), t241422, SITE(152016)); t241422; });
return undefined;
}
// W9 143203
Value w17252(const Call& c) { Globals& G = *now_; (void)c;     Value X_102395 = c[0]; Value o_102396 = c[1]; 
return listed({({ const Value t241581[] = {X_102395}; call(G.toFro3_4732, undefined, t241581, uint32_t(1)); }), o_102396});
}
// raw 144026
Value f17343(Value c2_102933) { 
return glue({TX(470), ({ const Value t242905 = c2_102933; ({ const Value t242906[] = {Value(function(w17344, "", 1, {}, 2))}; invoke(t242905, NM(16), SITE(153505), t242906, uint32_t(1)); }); }), TX(22)});
}
// begin 148472
Value w17679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104629 = c[0]; 
(void)({ const double t247003 = 0.0; set(self, NM(126), Value(t247003), SITE(157071)); t247003; });
(void)({ const Value t247004 = A3_104629; set(self, NM(1510), t247004, SITE(157072)); t247004; });
return undefined;
}
// function 151660
Value w17947(const Call& c) { (void)c;     Value p_106339 = c[0]; 
return ({ const Value t251287 = ({ const Value t251285 = p_106339; ({ const Value t251286[] = {TX(1)}; invoke(t251285, NM(20), SITE(160808), t251286, uint32_t(1)); }); }); ({ const Value t251288[] = {Value(function(w17948, "", 1, {}, 2))}; invoke(t251287, NM(16), SITE(160809), t251288, uint32_t(1)); }); });
}
// hot 151832
Value w17971(const Call& c) { Globals& G = *now_; (void)c;     Value o_106405 = c[0]; Value u_106406 = c[1]; 
(void)({ const Value t251413[] = {o_106405, Value(G.STAND2_5056), Value((-7.0)), Value((-4.0)), TX(965), TX(965)}; call(G.pose3_5072, undefined, t251413, uint32_t(6)); });
(void)({ const Value t251414 = o_106405; const Value t251415 = Value(9.0); const Value t251416 = element(t251414, t251415); const Value t251417 = add(t251416, Value(0.14)); put(t251414, t251415, t251417); t251417; });
(void)({ const Value t251418 = o_106405; const Value t251419 = Value(10.0); const Value t251420 = element(t251418, t251419); const Value t251421 = add(t251420, Value((0.1 * std::sin(((num(u_106406) * G.TAU63_5032) * 3.2))))); put(t251418, t251419, t251421); t251421; });
return undefined;
}
// boxGoes 152651
Value w18023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106615 = c[0]; 
Value x_106616 = get(self, NM(321), SITE(161368)); Value v_106617 = get(self, NM(296), SITE(161369)); bool chain3_106618 = (equal(get(self, NM(83), SITE(161370)), TX(776)) || equal(get(self, NM(83), SITE(161371)), TX(4198)));
(void)({ const Value t252085 = made(SHAPE(2468), {mode_106615, Value(0.0), Value(chain3_106618), Value(0.05)}); set(self, NM(488), t252085, SITE(161372)); t252085; });
if (equal(mode_106615, Value(1.0))) {
{
{ double n3_106619 = 0.0;
for (; (n3_106619 < 7.0); (n3_106619 = (n3_106619 + 1.0))) {
(void)({ const Value t252087 = self; ({ const Value t252088[] = {get(G.BIT_4584, NM(3466), SITE(161373)), ({ Value t252089 = add(x_106616, Value((num(get(self, NM(435), SITE(161374))) * 0.5))); add(t252089, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106617) * num(({ const Value t252090[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t252090, uint32_t(2)); })))), ({ const Value t252091[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4578, undefined, t252091, uint32_t(2)); }), ({ const Value t252092[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t252092, uint32_t(2)); }), Value(0.03)}; invoke(t252087, NM(3465), SITE(161375), t252088, uint32_t(7)); }); });
} }
(void)({ const Value t252098 = ({ const Value t252093 = self; ({ const Value t252094[] = {get(G.BIT_4584, NM(38), SITE(161376)), add(x_106616, Value((num(get(self, NM(435), SITE(161377))) * 0.5))), Value(0.2), Value(({ double t252097 = (num(v_106617) * 0.8); (t252097 + (truthy(({ const Value t252096 = get(self, NM(1092), SITE(161378)); truthy(t252096) ? t252096 : Value(less(v_106617, Value(3.0), 0)); })) ? (-num(({ const Value t252095[] = {Value(0.9), Value(1.5)}; call(G.between4_4578, undefined, t252095, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(161379)), TX(770)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t252093, NM(3465), SITE(161380), t252094, uint32_t(8)); }); }); set(self, NM(38), t252098, SITE(161381)); t252098; });
(void)({ const double t252099 = Jmax(num(get(self, NM(2431), SITE(161382))), 0.6); set(self, NM(2431), Value(t252099), SITE(161383)); t252099; });
}
}
if ((equal(mode_106615, Value(2.0)) && chain3_106618)) {
(void)({ const Value t252100 = self; ({ const Value t252101[] = {get(G.BIT_4584, NM(3792), SITE(161384)), add(x_106616, Value((num(get(self, NM(435), SITE(161385))) * 0.4))), Value(0.3), Value((num(v_106617) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t252100, NM(3465), SITE(161386), t252101, uint32_t(7)); }); });
}
if (equal(mode_106615, Value(3.0))) {
(void)({ const double t252102 = 1.0; set(self, NM(3767), Value(t252102), SITE(161387)); t252102; });
}
(void)({ const Value t252103 = get(self, NM(2040), SITE(161388)); const Value t252105 = get(t252103, NM(3785), SITE(161389)); const Value t252106 = add(t252105, Value((equal(mode_106615, Value(2.0)) ? (-0.6) : (-0.3)))); set(t252103, NM(3785), t252106, SITE(161390)); t252106; });
return undefined;
}
// stripes 153049
Value w18058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106828 = c[0]; Value s2_106829 = c[1]; Value o_106830 = c[2]; 
bool bike3_106831 = equal(get(self, NM(83), SITE(161999)), TX(776));
return made(SHAPE(2477), {get(self, NM(1972), SITE(162000)), s2_106829, o_106830, ({ const Value t252956 = get(t_106828, NM(3820), SITE(162001)); truthy(t252956) ? t252956 : Value(1.0); }), Value(bike3_106831)});
}
// P15 154072
double f18109(Value q2_107329, Value X_107324, Value k_107322) { 
return (num(X_107324) - (num(q2_107329) * num(k_107322)));
}
// add 156169
Value w18297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_108427 = c[0]; 
double id_108428 = ({ const Value t257693 = G.D8_5169; const double t257695 = num(get(t257693, NM(113), SITE(166502))); const double t257696 = (t257695 + 1.0); set(t257693, NM(113), Value(t257696), SITE(166503)); t257695; }); Value from4_108429 = ({ const Value t257697[] = {get(G.D8_5169, NM(219), SITE(166504))}; call(G.pre_5165, undefined, t257697, uint32_t(1)); }); Value n3_108430 = ({ const Value t257702 = ({ const Value t257700 = ({ const Value t257699 = ({ const Value t257698 = name_108427; truthy(t257698) ? t257698 : TX(2); }); invoke(t257699, NM(328), SITE(166505), nullptr, uint32_t(0)); }); ({ const Value t257701[] = {Value(0.0), Value(18.0)}; invoke(t257700, NM(74), SITE(166506), t257701, uint32_t(2)); }); }); truthy(t257702) ? t257702 : glue({TX(14134), Value((id_108428 + 1.0))}); });
for (Walk t257703(G.TAKE_5168); t257703.next();) { Value k_108431 = t257703.now();
{
Value v_108432 = ({ const Value t257704 = global(NM(3887), SITE(166507)); ({ const Value t257705[] = {add(from4_108429, k_108431)}; invoke(t257704, NM(3888), SITE(166508), t257705, uint32_t(1)); }); });
if (!looseEqual(v_108432, null)) {
(void)({ const Value t257706 = global(NM(3887), SITE(166509)); ({ const Value t257707[] = {add(({ const Value t257708[] = {Value(id_108428)}; call(G.pre_5165, undefined, t257708, uint32_t(1)); }), k_108431), v_108432}; invoke(t257706, NM(3890), SITE(166510), t257707, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257709 = get(G.D8_5169, NM(100), SITE(166511)); ({ const Value t257710[] = {made(SHAPE(2524), {Value(id_108428), n3_108430, ({ const Value t257711 = global(NM(745), SITE(166512)); invoke(t257711, NM(219), SITE(166513), nullptr, uint32_t(0)); })})}; invoke(t257709, NM(2), SITE(166514), t257710, uint32_t(1)); }); });
(void)({ const double t257712 = id_108428; set(G.D8_5169, NM(219), Value(t257712), SITE(166515)); t257712; });
(void)({ const Value t257713 = self; invoke(t257713, NM(35), SITE(166516), nullptr, uint32_t(0)); });
return Value(id_108428);
}
// fitting 157546
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     const Value t258939 = c[0]; needObject(t258939); Value t258940 = get(t258939, NM(2011), SITE(167755)); if (t258940.undef()) t258940 = Value(1400.0); Value kg_108811 = t258940; Value t258941 = get(t258939, NM(736), SITE(167756)); if (t258941.undef()) t258941 = Value(false); Value two11_108812 = t258941; Value t258942 = get(t258939, NM(1146), SITE(167757)); if (t258942.undef()) t258942 = Value((-1.0)); Value car3_108813 = t258942; Value t258943 = get(t258939, NM(85), SITE(167758)); if (t258943.undef()) t258943 = Value(0.0); Value len3_108814 = t258943; 
bool heavy2_108815 = less(kg_108811, Value(3500.0), 1); double L5_108816 = (truthy(len3_108814) ? (num(len3_108814) * (truthy(two11_108812) ? 0.66 : 0.58)) : (truthy(two11_108812) ? 1.45 : 2.6));
return made(SHAPE(2538), {Value(L5_108816), Value(heavy2_108815), Value(std::sqrt((num(kg_108811) / 1400.0))), Value((heavy2_108815 ? 1.25 : (truthy(two11_108812) ? 0.8 : 1.0))), Value((heavy2_108815 ? 9.5 : (truthy(two11_108812) ? 3.6 : 5.4))), Value((truthy(({ const Value t258946 = G.FRONT4_5253; ({ const Value t258947[] = {car3_108813}; invoke(t258946, NM(84), SITE(167760), t258947, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t258944 = G.FOUR_5254; ({ const Value t258945[] = {car3_108813}; invoke(t258944, NM(84), SITE(167759), t258945, uint32_t(1)); }); })) ? 2.0 : 0.0)))});
}
// ground6 157693
Value w18433(const Call& c) { Globals& G = *now_; (void)c;     Value t258985 = c[0]; if (t258985.undef()) t258985 = Value(object()); const Value t258986 = t258985; needObject(t258986); Value t258987 = get(t258986, NM(729), SITE(167780)); if (t258987.undef()) t258987 = Value(0.0); Value wet7_108837 = t258987; Value t258988 = get(t258986, NM(486), SITE(167781)); if (t258988.undef()) t258988 = Value(0.0); Value snow2_108838 = t258988; Value t258989 = get(t258986, NM(3189), SITE(167782)); if (t258989.undef()) t258989 = Value(0.0); Value ice_108839 = t258989; Value t258990 = get(t258986, NM(3067), SITE(167783)); if (t258990.undef()) t258990 = Value(false); Value easy2_108840 = t258990; 
double k_108841 = ({ double t258995 = ({ double t258993 = (1.0 - (0.3 * num(({ const Value t258991[] = {wet7_108837, Value(0.0), Value(0.35)}; call(G.ease14_5266, undefined, t258991, uint32_t(3)); })))); (t258993 * (1.0 - (0.7 * num(({ const Value t258992[] = {snow2_108838}; call(G.clamp27_5265, undefined, t258992, uint32_t(1)); }))))); }); (t258995 * (1.0 - (0.84 * num(({ const Value t258994[] = {ice_108839}; call(G.clamp27_5265, undefined, t258994, uint32_t(1)); }))))); });
return Value((truthy(easy2_108840) ? (0.5 + (0.5 * k_108841)) : Jmax(0.12, k_108841)));
}
// backs 158369
Value w18484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109138 = c[0]; 
{ double i_109139 = 0.0;
for (; ({ double t259865 = i_109139; less(Value(t259865), get(H7_109138, NM(126), SITE(168549)), 0); }); (i_109139 = (i_109139 + 1.0))) {
{
Value b_109140 = ({ Value t259866 = get(H7_109138, NM(292), SITE(168550)); element(t259866, i_109139); }); double g_109141 = ({ double t259869 = ({ Value t259867 = get(self, NM(103), SITE(168551)); (num(t259867) - num(get(b_109140, NM(103), SITE(168552)))); }); (t259869 - (num(({ Value t259868 = get(b_109140, NM(85), SITE(168553)); add(t259868, get(self, NM(85), SITE(168554))); })) / 2.0)); });
if ((((!equal(b_109140, self) && (g_109141 > (-1.0))) && (g_109141 < (1.2 + (1.5 * num(get(b_109140, NM(296), SITE(168555))))))) && ({ double t259872 = std::fabs(({ Value t259870 = get(b_109140, NM(8), SITE(168556)); (num(t259870) - num(get(self, NM(8), SITE(168557)))); })); (t259872 < ((num(({ Value t259871 = get(b_109140, NM(4), SITE(168558)); add(t259871, get(self, NM(4), SITE(168559))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// them 158611
Value w18506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109278 = c[0]; Value slot_109279 = c[1]; 
Value i_109280 = get(n3_109278, NM(2028), SITE(168777)); Value k_109281 = ({ const Value t260087[] = {i_109280}; call(G.bodyOf_127, undefined, t260087, uint32_t(1)); }); double no_109282 = (truthy(get(n3_109278, NM(3958), SITE(168778))) ? 1.0 : 0.0);
return made(SHAPE(2547), {Value(no_109282), get(n3_109278, NM(2030), SITE(168779)), ({ const Value t260088 = get(self, NM(60), SITE(168780)); ({ const Value t260089[] = {i_109280}; invoke(t260088, NM(3959), SITE(168781), t260089, uint32_t(1)); }); }), k_109281, ({ const Value t260090[] = {({ const Value t260097 = ({ const double t260096 = num(({ const Value t260091 = n3_109278; ({ const Value t260092[] = {TX(14293)}; invoke(t260091, NM(2029), SITE(168782), t260092, uint32_t(1)); }); })); truthy(t260096) ? Value(t260096) : ({ Value t260094; t260094 = ({ const Value t260095 = f5451(k_109281); if (t260095.none()) goto L260093; get(t260095, NM(2011), SITE(168783)); }); L260093: t260094; }); }); truthy(t260097) ? t260097 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t260090, uint32_t(3)); }), ({ const Value t260098[] = {Value(({ const double t260101 = num(({ const Value t260099 = n3_109278; ({ const Value t260100[] = {TX(14294)}; invoke(t260099, NM(2029), SITE(168784), t260100, uint32_t(1)); }); })); truthy(t260101) ? t260101 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t260098, uint32_t(3)); }), ({ const Value t260102[] = {k_109281, ({ const Value t260103 = n3_109278; ({ const Value t260104[] = {TX(2592)}; invoke(t260103, NM(2029), SITE(168785), t260104, uint32_t(1)); }); })}; call(G.coatOf_5205, undefined, t260102, uint32_t(2)); }), slot_109279});
}
// stalled 159448
Value w18587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_109515 = get(self, NM(3036), SITE(169907)); Value W9_109516 = get(self, NM(110), SITE(169908)); Value n3_109517 = get(self, NM(219), SITE(169909));
({ const Value t261058 = p_109515; const Value t261060 = get(t261058, NM(1675), SITE(169910)); const double t261061 = (num(t261060) + 1.0); set(t261058, NM(1675), Value(t261061), SITE(169911)); t261061; });
(void)({ const double t261062 = 0.0; set(self, NM(4007), Value(t261062), SITE(169912)); t261062; });
Value c2_109518 = get(p_109515, NM(1675), SITE(169913));
if (less(c2_109518, Value(1.0), 1)) {
(void)({ const Value t261063 = self; ({ const Value t261064[] = {Value(0.15), Value(1.0), TX(14427), made(SHAPE(2568), {Value(1.2)})}; invoke(t261063, NM(4020), SITE(169914), t261064, uint32_t(4)); }); });
}
if (equal(c2_109518, Value(1.0))) {
(void)({ const Value t261065 = self; ({ const Value t261066[] = {Value(0.55), Value(1.0), listed({TX(14420), TX(14423), TX(14424)}), made(SHAPE(2566), {Value(0.15)})}; invoke(t261065, NM(4020), SITE(169915), t261066, uint32_t(4)); }); });
} else {
if (equal(c2_109518, Value(2.0))) {
(void)({ const Value t261067 = self; ({ const Value t261068[] = {Value(0.85), Value(1.0), TX(1183), made(SHAPE(2566), {Value(0.3)})}; invoke(t261067, NM(4020), SITE(169916), t261068, uint32_t(4)); }); });
} else {
if ((equal(c2_109518, Value(3.0)) || (Jmod(num(c2_109518), 4.0) == 3.0))) {
{
(void)({ const Value t261069 = self; ({ const Value t261070[] = {Value(2.0), TX(1183), made(SHAPE(2566), {Value(0.8)})}; invoke(t261069, NM(3055), SITE(169917), t261070, uint32_t(3)); }); });
(void)({ const Value t261071 = self; ({ const Value t261072[] = {W9_109516, Value(1.0), listed({TX(14419), TX(778), TX(1676)}), made(SHAPE(2568), {Value(1.8)})}; invoke(t261071, NM(4020), SITE(169918), t261072, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_109518), 4.0) == 0.0)) {
(void)({ const Value t261073 = self; ({ const Value t261074[] = {Value(0.8), Value(1.0), (less(W9_109516, Value(0.5), 1) ? listed({TX(14429), TX(1432)}) : TX(1432)), made(SHAPE(2571), {Value(0.4), Value(0.6)})}; invoke(t261073, NM(4020), SITE(169919), t261074, uint32_t(4)); }); });
} else {
(void)({ const Value t261075 = self; ({ const Value t261076[] = {Value(0.5), Value(1.0), (less(W9_109516, Value(0.6), 1) ? listed({TX(14425), TX(1183), TX(14423)}) : listed({TX(14423), TX(1183)})), made(SHAPE(2566), {Value(0.3)})}; invoke(t261075, NM(4020), SITE(169920), t261076, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t261077 = get(self, NM(174), SITE(169921)); set(n3_109517, NM(4015), t261077, SITE(169922)); t261077; });
return undefined;
}
// start 159854
Value w18628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109666 = c[0]; 
if (((less(get(self, NM(4007), SITE(170521)), Value(0.5), 1) && !truthy(get(p_109666, NM(4021), SITE(170522)))) && less(get(p_109666, NM(4032), SITE(170523)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2379), SITE(170524)), Value(0.5), 1) && less(get(p_109666, NM(4032), SITE(170525)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t261744 = equal(get(p_109666, NM(4032), SITE(170526)), Value(0.0)); !t261744 ? Value(t261744) : lengthOf(get(self, NM(1482), SITE(170527)), SITE(170528)); }))) {
return undefined;
}
if (truthy(({ const Value t261751 = ({ const Value t261748 = ({ const Value t261745 = get(get(self, NM(219), SITE(170529)), NM(1326), SITE(170530)); !truthy(t261745) ? t261745 : Value(!truthy(get(get(self, NM(219), SITE(170531)), NM(2074), SITE(170532)))); }); !truthy(t261748) ? t261748 : Value(!truthy(({ const Value t261746 = G.SAD_5353; ({ const Value t261747[] = {get(get(p_109666, NM(186), SITE(170533)), NM(2342), SITE(170534))}; invoke(t261746, NM(84), SITE(170535), t261747, uint32_t(1)); }); }))); }); !truthy(t261751) ? t261751 : Value(!truthy(({ const Value t261749 = listed({TX(14420), TX(14422)}); ({ const Value t261750[] = {get(get(p_109666, NM(186), SITE(170536)), NM(2342), SITE(170537))}; invoke(t261749, NM(443), SITE(170538), t261750, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t261755 = ({ const Value t261752 = get(get(p_109666, NM(186), SITE(170539)), NM(425), SITE(170540)); !truthy(t261752) ? t261752 : Value(less(get(p_109666, NM(4032), SITE(170541)), Value(3.0), 0)); }); !truthy(t261755) ? t261755 : ({ const Value t261753 = self; ({ const Value t261754[] = {get(p_109666, NM(186), SITE(170542))}; invoke(t261753, NM(4046), SITE(170543), t261754, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t261759 = ({ const Value t261757 = ({ const Value t261756 = get(self, NM(4047), SITE(170544)); truthy(t261756) ? t261756 : Value(array()); }); ({ const Value t261758[] = {Value(function(w18629, "", 1, {self}, 2))}; invoke(t261757, NM(70), SITE(170545), t261758, uint32_t(1)); }); }); set(self, NM(4047), t261759, SITE(170546)); t261759; });
if ((less(get(p_109666, NM(4032), SITE(170547)), Value(2.0), 0) && ({ Value t261761 = lengthOf(get(self, NM(4047), SITE(170548)), SITE(170549)); less(t261761, ({ Value t261760 = listed({Value(9.0), Value(13.0)}); element(t261760, get(p_109666, NM(4032), SITE(170550))); }), 3); }))) {
return undefined;
}
Value many4_109667 = element(({ Value t261762 = G.KIND14_5351; element(t261762, get(get(p_109666, NM(186), SITE(170551)), NM(2342), SITE(170552))); }), 3.0); Value out10_109668 = Value(array()); bool shock_109669 = less(get(p_109666, NM(4032), SITE(170553)), Value(2.0), 1); Value young2_109670 = Value(function(w18630, "young2", 1, {Value(shock_109669), self}, 2)); Value same_109671 = ({ const Value t261765 = ({ const Value t261763 = get(self, NM(1482), SITE(170554)); ({ const Value t261764[] = {Value(function(w18631, "", 1, {many4_109667}, 2))}; invoke(t261763, NM(70), SITE(170555), t261764, uint32_t(1)); }); }); ({ const Value t261766[] = {Value(function(w18632, "", 2, {}, 2))}; invoke(t261765, NM(78), SITE(170556), t261766, uint32_t(1)); }); });
if (truthy(many4_109667)) {
for (Walk t261767(same_109671); t261767.next();) { Value v2_109678 = t261767.now();
{
if (({ Value t261772 = ({ const Value t261768 = G.SAD_5353; ({ const Value t261769[] = {get(v2_109678, NM(2342), SITE(170557))}; invoke(t261768, NM(84), SITE(170558), t261769, uint32_t(1)); }); }); !equal(t261772, ({ const Value t261770 = G.SAD_5353; ({ const Value t261771[] = {get(get(p_109666, NM(186), SITE(170559)), NM(2342), SITE(170560))}; invoke(t261770, NM(84), SITE(170561), t261771, uint32_t(1)); }); })); })) {
(void)({ const Value t261773 = out10_109668; ({ const Value t261774[] = {listed({v2_109678, Value(0.6)})}; invoke(t261773, NM(2), SITE(170562), t261774, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109666, NM(1964), SITE(170563))) && ({ Value t261775 = get(v2_109678, NM(4032), SITE(170564)); less(t261775, get(p_109666, NM(4032), SITE(170565)), 0); }))) {
(void)({ const Value t261776 = out10_109668; ({ const Value t261777[] = {listed({v2_109678, Value((({ Value t261778 = get(v2_109678, NM(2342), SITE(170566)); equal(t261778, get(get(p_109666, NM(186), SITE(170567)), NM(2342), SITE(170568))); }) ? 0.95 : 0.7))})}; invoke(t261776, NM(2), SITE(170569), t261777, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t261780 = ({ Value t261779 = lengthOf(same_109671, SITE(170570)); (num(t261779) - num(lengthOf(out10_109668, SITE(170571)))); }); (t261780 >= (truthy(many4_109667) ? 3.0 : 2.0)); })) {
{
Value v2_109679 = ({ const Value t261781 = same_109671; ({ const Value t261782[] = {Value(function(w18633, "", 1, {out10_109668}, 2))}; invoke(t261781, NM(208), SITE(170572), t261782, uint32_t(1)); }); });
if (({ Value t261783 = get(v2_109679, NM(4032), SITE(170573)); less(t261783, get(p_109666, NM(4032), SITE(170574)), 1); })) {
return undefined;
}
(void)({ const Value t261784 = out10_109668; ({ const Value t261785[] = {listed({v2_109679, Value(0.5)})}; invoke(t261784, NM(2), SITE(170575), t261785, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t261786 = out10_109668; ({ const Value t261787[] = {Value(function(w18635, "", 1, {young2_109670}, 2))}; invoke(t261786, NM(73), SITE(170576), t261787, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t261790 = get(p_109666, NM(1964), SITE(170577)); truthy(t261790) ? t261790 : Value(less(({ const Value t261789 = add(({ const Value t261788 = get(p_109666, NM(1771), SITE(170578)); truthy(t261788) ? t261788 : Value(0.0); }), Value(1.0)); set(p_109666, NM(1771), t261789, SITE(170579)); t261789; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t261791 = add(get(self, NM(174), SITE(170580)), Value(0.7)); set(p_109666, NM(81), t261791, SITE(170581)); t261791; });
(void)({ const Value t261792 = get(self, NM(142), SITE(170582)); ({ const Value t261793[] = {p_109666}; invoke(t261792, NM(2), SITE(170583), t261793, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t261794(out10_109668); t261794.next();) { const Value t261795 = listOf(t261794.now()); Value v2_109683 = element(t261795, 0.0); Value f3_109684 = element(t261795, 1.0);
(void)({ const Value t261796 = self; ({ const Value t261797[] = {v2_109683, f3_109684}; invoke(t261796, NM(1131), SITE(170584), t261797, uint32_t(2)); }); });
}
Value v_109672 = made(SHAPE(2581), {get(get(p_109666, NM(186), SITE(170585)), NM(80), SITE(170586)), get(get(p_109666, NM(186), SITE(170587)), NM(2342), SITE(170588)), get(p_109666, NM(4032), SITE(170589)), many4_109667, get(self, NM(174), SITE(170590)), ({ Value t261800 = get(self, NM(174), SITE(170591)); add(t261800, Value(({ double t261799 = ({ Value t261798 = get(get(p_109666, NM(186), SITE(170592)), NM(85), SITE(170593)); (num(t261798) / num(get(p_109666, NM(1723), SITE(170594)))); }); Jmin(t261799, num(get(p_109666, NM(1132), SITE(170595)))); }))); }), p_109666});
(void)({ const Value t261801 = get(self, NM(1482), SITE(170596)); ({ const Value t261802[] = {v_109672}; invoke(t261801, NM(2), SITE(170597), t261802, uint32_t(1)); }); });
(void)({ const Value t261803 = get(self, NM(4047), SITE(170598)); ({ const Value t261804[] = {get(self, NM(174), SITE(170599))}; invoke(t261803, NM(2), SITE(170600), t261804, uint32_t(1)); }); });
(void)({ Value t261806 = get(self, NM(4004), SITE(170602)); Value t261807 = get(v_109672, NM(80), SITE(170603)); ({ const Value t261805 = get(self, NM(174), SITE(170601)); put(t261806, t261807, t261805); t261805; }); });
if (truthy(get(get(p_109666, NM(186), SITE(170604)), NM(425), SITE(170605)))) {
{
(void)({ const Value t261808 = get(self, NM(4005), SITE(170606)); ({ const Value t261809[] = {get(self, NM(174), SITE(170607))}; invoke(t261808, NM(2), SITE(170608), t261809, uint32_t(1)); }); });
(void)({ Value t261811 = get(self, NM(2253), SITE(170610)); Value t261812 = get(get(p_109666, NM(186), SITE(170611)), NM(1182), SITE(170612)); ({ const Value t261810 = get(self, NM(174), SITE(170609)); put(t261811, t261812, t261810); t261810; }); });
}
}
(void)({ Value t261814; t261814 = ({ const Value t261815 = self; const Value t261816 = get(t261815, NM(2104), SITE(170613)); if (t261816.none()) goto L261813; ({ const Value t261817[] = {made(SHAPE(2582), {get(self, NM(174), SITE(170614)), get(self, NM(563), SITE(170615)), get(v_109672, NM(80), SITE(170616)), get(v_109672, NM(2342), SITE(170617)), get(v_109672, NM(4032), SITE(170618)), get(get(p_109666, NM(186), SITE(170619)), NM(111), SITE(170620)), get(get(p_109666, NM(186), SITE(170621)), NM(110), SITE(170622)), Value(({ Value t261818 = get(v_109672, NM(428), SITE(170623)); (num(t261818) - num(get(v_109672, NM(123), SITE(170624)))); })), get(p_109666, NM(1123), SITE(170625)), get(self, NM(2875), SITE(170626)), get(self, NM(4007), SITE(170627)), get(self, NM(2379), SITE(170628)), get(p_109666, NM(1964), SITE(170629)), get(get(p_109666, NM(186), SITE(170630)), NM(425), SITE(170631)), get(get(p_109666, NM(186), SITE(170632)), NM(1182), SITE(170633)), get(p_109666, NM(987), SITE(170634)), get(p_109666, NM(57), SITE(170635))})}; call(t261816, t261815, t261817, uint32_t(1)); }); }); L261813: t261814; });
(void)({ const Value t261819 = self; ({ const Value t261820[] = {v_109672}; invoke(t261819, NM(2358), SITE(170636), t261820, uint32_t(1)); }); });
return undefined;
}
// function 160072
Value w18662(const Call& c) { (void)c;   Box* end2_109763 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109758 = c.fn->held_()[1]; const Value f3_109757 = c.fn->held_()[2]; const Value s2_109756 = c.fn->held_()[3];   
{ try {
(void)({ const Value t262117 = end2_109763->v; invoke(t262117, NM(3908), SITE(170939), nullptr, uint32_t(0)); });
(void)({ const Value t262118 = g_109758; invoke(t262118, NM(3908), SITE(170940), nullptr, uint32_t(0)); });
(void)({ const Value t262119 = f3_109757; invoke(t262119, NM(3908), SITE(170941), nullptr, uint32_t(0)); });
(void)({ const Value t262120 = s2_109756; invoke(t262120, NM(3908), SITE(170942), nullptr, uint32_t(0)); });
}
 catch (Thrown& t262116) { (void)t262116; 
} }
return undefined;
}
// function 160389
Value w18841(const Call& c) { Globals& G = *now_; (void)c;     Value e_109982 = c[0]; 
return Value((({ Value t263550 = (equal(get(e_109982, NM(104), SITE(171703)), TX(487)) ? ({ const Value t263542[] = {e_109982, TX(14480), TX(14466)}; call(G.at16_5367, undefined, t263542, uint32_t(3)); }) : ({ Value t263548 = ({ const Value t263543 = e_109982; ({ const Value t263544[] = {TX(571)}; invoke(t263543, NM(81), SITE(171699), t263544, uint32_t(1)); }); }); add(t263548, Value((equal(get(e_109982, NM(104), SITE(171702)), TX(531)) ? ({ Value t263547 = ({ const Value t263545 = e_109982; ({ const Value t263546[] = {TX(618)}; invoke(t263545, NM(81), SITE(171700), t263546, uint32_t(1)); }); }); (num(t263547) * (equal(get(e_109982, NM(623), SITE(171701)), TX(2275)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t263550) * num(({ const Value t263549[] = {get(e_109982, NM(1255), SITE(171704)), Value(0.35), Value(0.6)}; call(G.up3_5365, undefined, t263549, uint32_t(3)); }))); }) * 2.0));
}
// function 160529
Value w18921(const Call& c) { (void)c;     Value e_110070 = c[0]; 
return Value((({ double t263924 = ({ Value t263921 = ({ const Value t263918 = e_110070; ({ const Value t263919[] = {TX(2057), TX(179)}; invoke(t263918, NM(81), SITE(171884), t263919, uint32_t(2)); }); }); (num(t263921) * num(({ Value t263920 = get(e_110070, NM(549), SITE(171885)); add(t263920, get(e_110070, NM(426), SITE(171886))); }))); }); (t263924 * num(({ const Value t263922 = e_110070; ({ const Value t263923[] = {Value(120.0), Value(235.0)}; invoke(t263922, NM(652), SITE(171887), t263923, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160566
Value w18955(const Call& c) { (void)c;     Value e_110104 = c[0]; 
return Value((({ Value t264181 = ({ const Value t264177 = e_110104; ({ const Value t264178[] = {TX(2103)}; invoke(t264177, NM(81), SITE(172029), t264178, uint32_t(1)); }); }); (num(t264181) * num(({ const Value t264179 = e_110104; ({ const Value t264180[] = {Value((-1.0)), Value(5.0)}; invoke(t264179, NM(624), SITE(172030), t264180, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160590
Value w18978(const Call& c) { (void)c;     Value e_110127 = c[0]; 
return Value((({ Value t264320 = ({ const Value t264316 = e_110127; ({ const Value t264317[] = {TX(34), TX(600), TX(486), TX(3654)}; invoke(t264316, NM(81), SITE(172110), t264317, uint32_t(4)); }); }); (num(t264320) * num(({ const Value t264318 = e_110127; ({ const Value t264319[] = {Value(3.0), Value(9.0)}; invoke(t264318, NM(624), SITE(172111), t264319, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160624
Value w19009(const Call& c) { (void)c;     Value e_110158 = c[0]; 
return Value((({ double t264529 = ({ Value t264526 = ({ const Value t264521 = e_110158; ({ const Value t264522[] = {TX(486), TX(2240), TX(618)}; invoke(t264521, NM(81), SITE(172226), t264522, uint32_t(3)); }); }); (num(t264526) * num(({ Value t264525 = ({ const Value t264523 = e_110158; ({ const Value t264524[] = {Value((-4.0)), Value(1.0)}; invoke(t264523, NM(624), SITE(172227), t264524, uint32_t(2)); }); }); add(t264525, Value((0.12 * num(get(e_110158, NM(549), SITE(172228)))))); }))); }); (t264529 * num(add(Value(0.3), ({ const Value t264527 = e_110158; ({ const Value t264528[] = {Value(40.0), Value(220.0)}; invoke(t264527, NM(652), SITE(172229), t264528, uint32_t(2)); }); })))); }) * 1.1));
}
// life 161515
Value w19152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110603 = c[0]; Value t266361 = c[1]; if (t266361.undef()) t266361 = Value(0.0); Value look7_110604 = t266361; 
Value l_110605 = ({ const Value t266362 = get(L5_110603, NM(143), SITE(173839)); ({ const Value t266363[] = {Value(0.0)}; invoke(t266362, NM(540), SITE(173840), t266363, uint32_t(1)); }); });
if (!truthy(get(self, NM(2113), SITE(173841)))) {
return undefined;
}
for (Walk t266364(l_110605); t266364.next();) { Value q2_110607 = t266364.now();
{
Value all6_110608 = ({ const Value t266365 = self; ({ const Value t266366[] = {get(q2_110607, NM(152), SITE(173842))}; invoke(t266365, NM(1124), SITE(173843), t266366, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_110608, SITE(173844)))) {
continue;
}
Value k_110609 = element(all6_110608, double(i32(({ Value t266368 = ({ const Value t266367 = self; invoke(t266367, NM(1391), SITE(173845), nullptr, uint32_t(0)); }); (num(t266368) * num(lengthOf(all6_110608, SITE(173846)))); })) | i32(0.0)));
if ((less(lengthOf(all6_110608, SITE(173847)), Value(1.0), 1) && ({ Value t266372 = k_110609; equal(t266372, ({ Value t266370; t266370 = ({ const Value t266371 = get(self, NM(4133), SITE(173848)); if (t266371.none()) goto L266369; element(t266371, get(q2_110607, NM(152), SITE(173849))); }); L266369: t266370; })); }))) {
(void)(k_110609 = element(all6_110608, ({ Value t266375 = add(({ const Value t266373 = all6_110608; ({ const Value t266374[] = {k_110609}; invoke(t266373, NM(229), SITE(173850), t266374, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t266375), num(lengthOf(all6_110608, SITE(173851)))); })));
}
(void)({ Value t266379 = ({ const Value t266377 = self; Value t266376 = get(t266377, NM(4133), SITE(173852)); if (!truthy(t266376)) { t266376 = Value(object()); set(t266377, NM(4133), t266376, SITE(173853)); } t266376; }); Value t266380 = get(q2_110607, NM(152), SITE(173854)); ({ const Value t266378 = k_110609; put(t266379, t266380, t266378); t266378; }); });
const Value t266383 = listOf(({ const Value t266381 = self; ({ const Value t266382[] = {q2_110607, L5_110603, look7_110604}; invoke(t266381, NM(2237), SITE(173855), t266382, uint32_t(3)); }); })); Value v_110610 = element(t266383, 0.0); Value d_110611 = element(t266383, 1.0);
(void)({ const Value t266384 = self; ({ const Value t266385[] = {k_110609, ({ const Value t266386 = get(q2_110607, NM(859), SITE(173856)); truthy(t266386) ? t266386 : Value(0.0); }), add(get(q2_110607, NM(1123), SITE(173857)), d_110611), made(SHAPE(2628), {v_110610, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_110607, NM(522), SITE(173858))) - 16.0))))), Value((less(get(q2_110607, NM(1123), SITE(173859)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14541), ({ const Value t266387 = get(self, NM(1135), SITE(173860)); !truthy(t266387) ? t266387 : Value(!truthy(get(q2_110607, NM(1631), SITE(173861)))); })})}; invoke(t266384, NM(4045), SITE(173862), t266385, uint32_t(4)); }); });
}
}
double near14_110606 = 0.0;
for (Walk t266388(({ const Value t266391 = self; Value t266390 = get(t266391, NM(4134), SITE(173863)); if (!truthy(t266390)) { t266390 = construct(global(NM(653), SITE(173865)), nullptr, uint32_t(0)); set(t266391, NM(4134), t266390, SITE(173864)); } t266390; })); t266388.next();) { const Value t266389 = listOf(t266388.now()); Value q2_110612 = element(t266389, 0.0); Value b_110613 = element(t266389, 1.0);
if (!truthy(({ const Value t266392 = get(L5_110603, NM(3163), SITE(173866)); ({ const Value t266393[] = {q2_110612}; invoke(t266392, NM(84), SITE(173867), t266393, uint32_t(1)); }); }))) {
{
(void)({ const Value t266394 = get(self, NM(4134), SITE(173868)); ({ const Value t266395[] = {q2_110612}; invoke(t266394, NM(115), SITE(173869), t266395, uint32_t(1)); }); });
(void)({ const bool t266396 = true; set(b_110613, NM(2373), Value(t266396), SITE(173870)); t266396; });
(void)({ const Value t266397 = self; ({ const Value t266398[] = {b_110613, Value(0.8)}; invoke(t266397, NM(4135), SITE(173871), t266398, uint32_t(2)); }); });
}
}
}
for (Walk t266399(get(L5_110603, NM(3163), SITE(173872))); t266399.next();) { Value q2_110614 = t266399.now();
{
Value b_110615 = ({ const Value t266400 = get(self, NM(4134), SITE(173873)); ({ const Value t266401[] = {q2_110614}; invoke(t266400, NM(75), SITE(173874), t266401, uint32_t(1)); }); });
if (!truthy(b_110615)) {
{
(void)({ const Value t266402 = get(self, NM(4134), SITE(173875)); ({ const Value t266403[] = {q2_110614, (b_110615 = Value(object()))}; invoke(t266402, NM(76), SITE(173876), t266403, uint32_t(2)); }); });
(void)({ const Value t266404 = self; ({ const Value t266405[] = {q2_110614, b_110615}; invoke(t266404, NM(4136), SITE(173877), t266405, uint32_t(2)); }); });
}
}
const Value t266408 = listOf(({ const Value t266406 = self; ({ const Value t266407[] = {get(q2_110614, NM(60), SITE(173878)), L5_110603, look7_110604}; invoke(t266406, NM(2237), SITE(173879), t266407, uint32_t(3)); }); })); Value v_110616 = element(t266408, 0.0); Value d_110617 = element(t266408, 1.0);
if (truthy(get(b_110615, NM(886), SITE(173880)))) {
{
Value a2_110618 = get(get(self, NM(2220), SITE(173881)), NM(4048), SITE(173882));
(void)({ const Value t266409 = get(get(b_110615, NM(886), SITE(173883)), NM(886), SITE(173884)); ({ const Value t266410[] = {({ const Value t266411[] = {add(get(q2_110614, NM(1123), SITE(173885)), d_110617)}; call(G.db2_5400, undefined, t266411, uint32_t(1)); }), a2_110618, Value(0.25)}; invoke(t266409, NM(4050), SITE(173886), t266410, uint32_t(3)); }); });
(void)({ Value t266413; t266413 = ({ const Value t266415 = ({ const Value t266414 = get(b_110615, NM(987), SITE(173887)); if (t266414.none()) goto L266412; get(t266414, NM(987), SITE(173888)); }); ({ const Value t266416[] = {v_110616, a2_110618, Value(0.2)}; invoke(t266415, NM(4050), SITE(173889), t266416, uint32_t(3)); }); }); L266412: t266413; });
(void)(near14_110606 = 1.0);
}
}
}
}
(void)({ const double t266417 = near14_110606; set(self, NM(4137), Value(t266417), SITE(173890)); t266417; });
return undefined;
}
// C7 161589
Value w19159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110647 = c[0]; Value w_110648 = c[1]; Value t266544 = c[2]; if (t266544.undef()) t266544 = Value((-9.0)); Value d_110649 = t266544; Value t266545 = c[3]; if (t266545.undef()) t266545 = Value(object()); Value o_110650 = t266545; 
return ({ const Value t266546 = self; ({ const Value t266547[] = {k_110647, w_110648, d_110649, ({ Obj* t266548 = object(3); t266548->put(NM(2342), TX(622)); t266548->put(NM(987), Value((-0.15))); copyInto(t266548, o_110650); Value{t266548}; })}; invoke(t266546, NM(4045), SITE(174010), t266547, uint32_t(4)); }); });
}
// G23 162588
Value f19261(Value v_111065, Value c2_111057) { 
Value g_111066 = ({ const Value t267957 = c2_111057; invoke(t267957, NM(4066), SITE(175398), nullptr, uint32_t(0)); });
(void)({ const Value t267958 = v_111065; set(get(g_111066, NM(886), SITE(175399)), NM(114), t267958, SITE(175400)); t267958; });
return g_111066;
}
// constructor 165543
Value w19603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272050 = null; set(self, NM(1313), t272050, SITE(178772)); t272050; });
(void)({ const Value t272051 = Value(array()); set(self, NM(779), t272051, SITE(178773)); t272051; });
(void)({ const double t272052 = 0.0; set(self, NM(1151), Value(t272052), SITE(178774)); t272052; });
(void)({ const bool t272053 = false; set(self, NM(1294), Value(t272053), SITE(178775)); t272053; });
return self;
}
// yard 165761
Value w19624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272251 = get(self, NM(638), SITE(179039)); !truthy(t272251) ? t272251 : ({ const Value t272250[] = {get(self, NM(473), SITE(179040)), get(self, NM(442), SITE(179041))}; call(G.inYard_1747, undefined, t272250, uint32_t(2)); }); });
}
// air 166016
Value w19647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112813 = c[0]; 
double q2_112814 = (num(v_112813) / Jmax(6.0, num(({ const Value t272549 = get(self, NM(4205), SITE(179360)); truthy(t272549) ? t272549 : Value(20.0); }))));
return Value(({ double t272552 = ({ double t272551 = Jmin(num(get(self, NM(2071), SITE(179361))), 0.35); (t272551 * num(({ const Value t272550[] = {Value((num(v_112813) / 6.0))}; call(G.clamp32_5520, undefined, t272550, uint32_t(1)); }))); }); (t272552 + (Jmax(0.0, (num(get(self, NM(2071), SITE(179362))) - 0.35)) * Jmin(1.2, (q2_112814 * q2_112814)))); }));
}
// function 167948
Value w19786(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_113562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113559 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113566 = c[0]; 
if (truthy(({ const Value t275266 = go4_113562->v; !truthy(t275266) ? t275266 : Value(({ Value t275265 = get(e_113566, NM(2575), SITE(182046)); equal(t275265, get(go4_113562->v, NM(80), SITE(182047))); })); }))) {
{
double y_113568 = ({ Value t275267 = get(e_113566, NM(2571), SITE(182048)); (num(t275267) - num(get(go4_113562->v, NM(8), SITE(182049)))); });
double X_113569 = ({ Value t275268 = get(e_113566, NM(2570), SITE(182050)); (num(t275268) - num(get(go4_113562->v, NM(7), SITE(182051)))); });
if (truthy(get(self, NM(1850), SITE(182052)))) {
{
if (((std::fabs(X_113569) > 24.0) && (std::fabs(X_113569) > (1.4 * std::fabs(y_113568))))) {
{
(void)({ const Value t275269 = self; ({ const Value t275270[] = {Value(Jsign(X_113569))}; invoke(t275269, NM(2625), SITE(182053), t275270, uint32_t(1)); }); });
(void)(go4_113562->v = null);
}
}
}
} else {
if (((std::fabs(y_113568) > 24.0) && (std::fabs(y_113568) > (1.4 * std::fabs(X_113569))))) {
{
(void)({ const Value t275271 = self; ({ const Value t275272[] = {Value(Jsign(y_113568))}; invoke(t275271, NM(2625), SITE(182054), t275272, uint32_t(1)); }); });
(void)(go4_113562->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_113559->v) || ({ Value t275273 = get(e_113566, NM(2575), SITE(182055)); !equal(t275273, get(at19_113559->v, NM(80), SITE(182056))); }))) {
return undefined;
}
double d_113567 = ({ Value t275274 = get(e_113566, NM(2570), SITE(182057)); (num(t275274) - num(get(at19_113559->v, NM(7), SITE(182058)))); });
if ((std::fabs(d_113567) > 6.0)) {
(void)({ const bool t275275 = true; set(at19_113559->v, NM(1878), Value(t275275), SITE(182059)); t275275; });
}
if (truthy(get(at19_113559->v, NM(1878), SITE(182060)))) {
(void)({ const Value t275279 = ({ const Value t275276[] = {Value(({ Value t275278 = get(at19_113559->v, NM(123), SITE(182061)); (num(t275278) - (d_113567 / num(({ const Value t275277 = get(self, NM(4235), SITE(182062)); truthy(t275277) ? t275277 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp38_5600, undefined, t275276, uint32_t(3)); }); set(self, NM(4233), t275279, SITE(182063)); t275279; });
}
return undefined;
}
// go4 168120
Value f19813(Value a2_113607, Value b_113608, double T6_113609, Value dt_113599) { 
double d_113610 = (num(b_113608) - num(a2_113607));
return ((std::fabs(d_113610) < 0.001) ? b_113608 : add(a2_113607, Value((d_113610 * (1.0 - std::exp(((-num(dt_113599)) / T6_113609)))))));
}
// constructor 169288
Value w19924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_114166 = c[0]; 
Value b_114167 = ({ const Value t277487 = (instanceOf(bytes_114166, global(NM(77), SITE(184694))) ? bytes_114166 : ({ const Value t277486[] = {bytes_114166}; construct(global(NM(77), SITE(184693)), t277486, uint32_t(1)); })); set(self, NM(129), t277487, SITE(184695)); t277487; }); Value Q6_114169 = Value(array()); Value dc_114170 = Value(array()); Value ac_114171 = Value(array());
(void)({ const double t277489 = ({ const double t277488 = 0.0; set(self, NM(140), Value(t277488), SITE(184696)); t277488; }); set(self, NM(4), Value(t277489), SITE(184697)); t277489; });
(void)({ const Value t277490 = Value(array()); set(self, NM(1946), t277490, SITE(184698)); t277490; });
(void)({ const double t277491 = 0.0; set(self, NM(1502), Value(t277491), SITE(184699)); t277491; });
(void)({ const double t277492 = 0.0; set(self, NM(49), Value(t277492), SITE(184700)); t277492; });
double p_114172 = 2.0; bool there2_114173 = false;
if (!(f19925(0.0, b_114167) == 65496.0)) {
throw Thrown{({ const Value t277493[] = {TX(14780)}; construct(global(NM(1619), SITE(184701)), t277493, uint32_t(1)); })};
}
while (!there2_114173) {
{
if ((({ double t277494 = (p_114172 + 4.0); less(Value(t277494), lengthOf(b_114167, SITE(184702)), 1); }) || !equal(element(b_114167, p_114172), Value(255.0)))) {
throw Thrown{({ const Value t277495[] = {TX(14781)}; construct(global(NM(1619), SITE(184703)), t277495, uint32_t(1)); })};
}
Value m3_114178 = element(b_114167, (p_114172 + 1.0)); double end2_114179 = ({ double t277496 = (p_114172 + 2.0); (t277496 + f19925((p_114172 + 2.0), b_114167)); });
Box* i_114180 = box(Value((p_114172 + 4.0)));
if (equal(m3_114178, Value(219.0))) {
while (less(i_114180->v, Value(end2_114179), 0)) {
{
double wide4_114181 = double(i32(num(element(b_114167, i_114180->v))) >> (u32(4.0) & 31)); double id_114182 = double(i32(num(element(b_114167, i_114180->v))) & i32(15.0)); Value t_114183 = ({ const Value t277497[] = {Value(64.0)}; construct(global(NM(205), SITE(184704)), t277497, uint32_t(1)); });
(i_114180->v = Value((num(i_114180->v) + 1.0)));
{ double k_114184 = 0.0;
for (; (k_114184 < 64.0); (k_114184 = (k_114184 + 1.0))) {
{
Value z_114185 = ({ Value t277499 = G.ZIG_5607; element(t277499, k_114184); }); Value v_114186 = (truthy(wide4_114181) ? Value(f19925(num(i_114180->v), b_114167)) : element(b_114167, i_114180->v));
(void)(i_114180->v = add(i_114180->v, Value((truthy(wide4_114181) ? 2.0 : 1.0))));
(void)({ const double t277503 = (({ double t277502 = (num(v_114186) * num(({ Value t277500 = G.AAN_5608; element(t277500, double(i32(num(z_114185)) >> (u32(3.0) & 31))); }))); (t277502 * num(({ Value t277501 = G.AAN_5608; element(t277501, double(i32(num(z_114185)) & i32(7.0))); }))); }) / 8.0); put(t_114183, z_114185, Value(t277503)); t277503; });
}
} }
(void)({ const Value t277504 = t_114183; put(Q6_114169, Value(id_114182), t277504); t277504; });
}
}
} else {
if (equal(m3_114178, Value(196.0))) {
while (less(i_114180->v, Value(end2_114179), 0)) {
{
double kind3_114187 = double(i32(num(element(b_114167, i_114180->v))) >> (u32(4.0) & 31)); double id_114188 = double(i32(num(element(b_114167, i_114180->v))) & i32(15.0)); Value counts_114189 = Value(array()); Value vals_114190 = Value(array());
(i_114180->v = Value((num(i_114180->v) + 1.0)));
Value n3_114191 = Value(0.0);
{ double k_114192 = 0.0;
for (; (k_114192 < 16.0); (k_114192 = (k_114192 + 1.0))) {
{
(void)({ const Value t277506 = counts_114189; ({ const Value t277507[] = {element(b_114167, i_114180->v)}; invoke(t277506, NM(2), SITE(184705), t277507, uint32_t(1)); }); });
(void)(n3_114191 = ({ Value t277508 = n3_114191; add(t277508, element(b_114167, i_114180->v)); }));
(i_114180->v = Value((num(i_114180->v) + 1.0)));
}
} }
{ double k_114193 = 0.0;
for (; ({ double t277510 = k_114193; less(Value(t277510), n3_114191, 0); }); (k_114193 = (k_114193 + 1.0))) {
{
(void)({ const Value t277511 = vals_114190; ({ const Value t277512[] = {element(b_114167, i_114180->v)}; invoke(t277511, NM(2), SITE(184706), t277512, uint32_t(1)); }); });
(i_114180->v = Value((num(i_114180->v) + 1.0)));
}
} }
(void)({ const Value t277513 = f5534(counts_114189, vals_114190); put((truthy(kind3_114187) ? ac_114171 : dc_114170), Value(id_114188), t277513); t277513; });
}
}
} else {
if ((equal(m3_114178, Value(192.0)) || equal(m3_114178, Value(193.0)))) {
{
(void)({ const double t277514 = f19925(num(add(i_114180->v, Value(1.0))), b_114167); set(self, NM(140), Value(t277514), SITE(184707)); t277514; });
(void)({ const double t277515 = f19925(num(add(i_114180->v, Value(3.0))), b_114167); set(self, NM(4), Value(t277515), SITE(184708)); t277515; });
{ double k_114194 = 0.0;
for (; ({ double t277517 = k_114194; less(Value(t277517), element(b_114167, add(i_114180->v, Value(5.0))), 0); }); (k_114194 = (k_114194 + 1.0))) {
{
double a2_114195 = num(({ Value t277518 = add(i_114180->v, Value(6.0)); add(t277518, Value((k_114194 * 3.0))); }));
(void)({ const Value t277519 = get(self, NM(1946), SITE(184709)); ({ const Value t277520[] = {made(SHAPE(2776), {element(b_114167, a2_114195), Value(double(i32(num(element(b_114167, (a2_114195 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_114167, (a2_114195 + 1.0)))) & i32(15.0))), element(Q6_114169, element(b_114167, (a2_114195 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t277519, NM(2), SITE(184710), t277520, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_114178, Value(221.0))) {
{
if (truthy(f19925(num(i_114180->v), b_114167))) {
throw Thrown{({ const Value t277521[] = {TX(14782)}; construct(global(NM(1619), SITE(184711)), t277521, uint32_t(1)); })};
}
}
} else {
if (equal(m3_114178, Value(218.0))) {
{
{ Box* k_114196 = box(Value(0.0));
for (bool t277522 = false;; t277522 = true) { if (t277522) { k_114196 = box(k_114196->v); (k_114196->v = Value((num(k_114196->v) + 1.0)));
 } if (!({ Value t277523 = k_114196->v; less(t277523, element(b_114167, i_114180->v), 0); })) break;
{
Value c3_114197 = ({ const Value t277524 = get(self, NM(1946), SITE(184712)); ({ const Value t277525[] = {Value(function(w19926, "", 1, {b_114167, Value(reinterpret_cast<uint64_t>(i_114180), 0), Value(reinterpret_cast<uint64_t>(k_114196), 0)}, 2))}; invoke(t277524, NM(208), SITE(184713), t277525, uint32_t(1)); }); }); Value t_114198 = element(b_114167, ({ Value t277526 = add(i_114180->v, Value(2.0)); add(t277526, Value((num(k_114196->v) * 2.0))); }));
(void)({ const Value t277527 = element(dc_114170, double(i32(num(t_114198)) >> (u32(4.0) & 31))); set(c3_114197, NM(4290), t277527, SITE(184714)); t277527; });
(void)({ const Value t277528 = element(ac_114171, double(i32(num(t_114198)) & i32(15.0))); set(c3_114197, NM(3174), t277528, SITE(184715)); t277528; });
}
} }
(void)(there2_114173 = true);
}
} else {
if ((less(m3_114178, Value(193.0), 1) && less(m3_114178, Value(208.0), 0))) {
throw Thrown{({ const Value t277529[] = {TX(14783)}; construct(global(NM(1619), SITE(184716)), t277529, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_114172 = end2_114179);
}
}
(void)({ const double t277530 = p_114172; set(self, NM(124), Value(t277530), SITE(184717)); t277530; });
(void)({ const double t277531 = 0.0; set(self, NM(3259), Value(t277531), SITE(184718)); t277531; });
(void)({ const double t277532 = 0.0; set(self, NM(126), Value(t277532), SITE(184719)); t277532; });
Value c2_114174 = get(self, NM(1946), SITE(184720)); double H7_114175 = num(({ const Value t277537 = ({ const Value t277533 = global(NM(14), SITE(184721)); ({ Arr* t277534 = array(1); spread(t277534, ({ const Value t277535 = c2_114174; ({ const Value t277536[] = {Value(function(w19927, "", 1, {}, 2))}; invoke(t277535, NM(16), SITE(184722), t277536, uint32_t(1)); }); })); const Value t277534r = invoke(t277533, NM(130), SITE(184723), t277534->a, uint32_t(t277534->n)); keep(t277534); t277534r; }); }); set(self, NM(552), t277537, SITE(184724)); t277537; })); double V5_114176 = num(({ const Value t277542 = ({ const Value t277538 = global(NM(14), SITE(184725)); ({ Arr* t277539 = array(1); spread(t277539, ({ const Value t277540 = c2_114174; ({ const Value t277541[] = {Value(function(w19928, "", 1, {}, 2))}; invoke(t277540, NM(16), SITE(184726), t277541, uint32_t(1)); }); })); const Value t277539r = invoke(t277538, NM(130), SITE(184727), t277539->a, uint32_t(t277539->n)); keep(t277539); t277539r; }); }); set(self, NM(806), t277542, SITE(184728)); t277542; }));
if (((!truthy(get(self, NM(4), SITE(184729))) || !truthy(get(self, NM(140), SITE(184730)))) || (!equal(lengthOf(c2_114174, SITE(184731)), Value(3.0)) && !equal(lengthOf(c2_114174, SITE(184732)), Value(1.0))))) {
throw Thrown{({ const Value t277543[] = {TX(14784)}; construct(global(NM(1619), SITE(184733)), t277543, uint32_t(1)); })};
}
(void)({ const double t277544 = std::ceil((num(get(self, NM(4), SITE(184734))) / (8.0 * H7_114175))); set(self, NM(661), Value(t277544), SITE(184735)); t277544; });
(void)({ const double t277545 = std::ceil((num(get(self, NM(140), SITE(184736))) / (8.0 * V5_114176))); set(self, NM(1009), Value(t277545), SITE(184737)); t277545; });
for (Walk t277546(c2_114174); t277546.next();) { Value q2_114202 = t277546.now();
{
(void)({ const double t277548 = (({ Value t277547 = get(self, NM(661), SITE(184738)); (num(t277547) * num(get(q2_114202, NM(140), SITE(184739)))); }) * 8.0); set(q2_114202, NM(1212), Value(t277548), SITE(184740)); t277548; });
(void)({ const Value t277552 = ({ const Value t277549[] = {Value((({ double t277551 = ({ Value t277550 = get(q2_114202, NM(1212), SITE(184741)); (num(t277550) * num(get(self, NM(1009), SITE(184742)))); }); (t277551 * num(get(q2_114202, NM(296), SITE(184743)))); }) * 8.0))}; construct(global(NM(77), SITE(184744)), t277549, uint32_t(1)); }); set(q2_114202, NM(185), t277552, SITE(184745)); t277552; });
}
}
(void)({ const Value t277555 = ({ const Value t277553[] = {Value((({ Value t277554 = get(self, NM(4), SITE(184746)); (num(t277554) * num(get(self, NM(140), SITE(184747)))); }) * 4.0))}; construct(global(NM(241), SITE(184748)), t277553, uint32_t(1)); }); set(self, NM(235), t277555, SITE(184749)); t277555; });
(void)({ const Value t277557 = ({ const Value t277556[] = {Value(64.0)}; construct(global(NM(205), SITE(184750)), t277556, uint32_t(1)); }); set(self, NM(1156), t277557, SITE(184751)); t277557; });
(void)({ const Value t277559 = ({ const Value t277558[] = {get(self, NM(4), SITE(184752))}; construct(global(NM(1411), SITE(184753)), t277558, uint32_t(1)); }); set(self, NM(1280), t277559, SITE(184754)); t277559; });
(void)({ const Value t277561 = ({ const Value t277560[] = {get(self, NM(4), SITE(184755))}; construct(global(NM(1411), SITE(184756)), t277560, uint32_t(1)); }); set(self, NM(1768), t277561, SITE(184757)); t277561; });
return self;
}
// can 170384
Value w20047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3876), SITE(185881)))) {
return ({ const Value t278832 = ({ Value t278830; t278830 = ({ const Value t278831 = get(global(NM(421), SITE(185882)), NM(4323), SITE(185883)); if (t278831.none()) goto L278829; get(t278831, NM(4322), SITE(185884)); }); L278829: t278830; }); !t278832.none() ? t278832 : null; });
}
Value p_114668 = ({ const Value t278833 = get(self, NM(985), SITE(185885)); invoke(t278833, NM(208), SITE(185886), nullptr, uint32_t(0)); });
return (truthy(p_114668) ? Value(!!truthy(({ Value t278835; t278835 = ({ const Value t278836 = get(p_114668, NM(4318), SITE(185887)); if (t278836.none()) goto L278834; get(t278836, NM(4319), SITE(185888)); }); L278834: t278835; }))) : null);
}
// step 171374
Value w20118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_115001 = c[0]; Value me_115002 = c[1]; 
Value h4_115003 = get(self, NM(860), SITE(187110)); Value m3_115004 = get(self, NM(1077), SITE(187111)); Value W9_115005 = get(self, NM(219), SITE(187112));
(void)({ const double t279974 = ({ const double t279973 = ({ const double t279972 = ({ const double t279971 = 0.0; set(h4_115003, NM(3006), Value(t279971), SITE(187113)); t279971; }); set(h4_115003, NM(2048), Value(t279972), SITE(187114)); t279972; }); set(h4_115003, NM(3926), Value(t279973), SITE(187115)); t279973; }); set(h4_115003, NM(2057), Value(t279974), SITE(187116)); t279974; });
(void)({ const double t279975 = 0.0; set(h4_115003, NM(271), Value(t279975), SITE(187117)); t279975; });
(void)({ const Value t279976 = G.NONE10_5693; set(h4_115003, NM(425), t279976, SITE(187118)); t279976; });
if (!less(dt_115001, Value(0.0), 1)) {
return h4_115003;
}
(void)(dt_115001 = Value(({ Value t279977 = dt_115001; Jmin(num(t279977), (truthy(get(self, NM(1136), SITE(187119))) ? G.HITCH_5682 : 0.25)); })));
if (truthy(get(me_115002, NM(85), SITE(187120)))) {
(void)({ const Value t279978 = get(me_115002, NM(85), SITE(187121)); set(m3_115004, NM(85), t279978, SITE(187122)); t279978; });
}
if (truthy(get(me_115002, NM(4), SITE(187123)))) {
(void)({ const Value t279979 = get(me_115002, NM(4), SITE(187124)); set(m3_115004, NM(4), t279979, SITE(187125)); t279979; });
}
if (truthy(get(me_115002, NM(2011), SITE(187126)))) {
(void)({ const Value t279980 = get(me_115002, NM(2011), SITE(187127)); set(m3_115004, NM(2011), t279980, SITE(187128)); t279980; });
}
if (!truthy(get(self, NM(446), SITE(187129)))) {
{
(void)({ const bool t279981 = true; set(self, NM(446), Value(t279981), SITE(187130)); t279981; });
(void)({ const Value t279982 = get(me_115002, NM(103), SITE(187131)); set(m3_115004, NM(103), t279982, SITE(187132)); t279982; });
(void)({ const Value t279983 = get(me_115002, NM(8), SITE(187133)); set(m3_115004, NM(8), t279983, SITE(187134)); t279983; });
}
}
double k_115006 = Jmax(1.0, std::ceil((({ Value t279984 = dt_115001; (num(t279984) / G.SUB_5691); }) - 0.000001))); double q2_115007 = (num(dt_115001) / k_115006); Value s0_115008 = get(m3_115004, NM(103), SITE(187135)); Value y02_115009 = get(m3_115004, NM(8), SITE(187136)); bool jump_115010 = ({ double t279986 = std::fabs((num(get(me_115002, NM(103), SITE(187137))) - num(s0_115008))); (t279986 > (60.0 + (({ double t279985 = std::fabs(num(get(me_115002, NM(296), SITE(187138)))); (t279985 * num(dt_115001)); }) * 2.0))); });
(void)({ const Value t279988 = ({ const Value t279987 = get(me_115002, NM(857), SITE(187139)); truthy(t279987) ? t279987 : Value(0.0); }); set(m3_115004, NM(857), t279988, SITE(187140)); t279988; });
Value L5_115011 = get(self, NM(2609), SITE(187141));
if (truthy(L5_115011)) {
{
(void)({ const Value t279989 = L5_115011; ({ const Value t279990[] = {self, dt_115001}; invoke(t279989, NM(1299), SITE(187142), t279990, uint32_t(2)); }); });
(void)({ const double t279992 = ({ Value t279991 = get(get(L5_115011, NM(153), SITE(187143)), NM(2227), SITE(187144)); (num(t279991) - (num(dt_115001) * 1000.0)); }); set(L5_115011, NM(533), Value(t279992), SITE(187145)); t279992; });
if ((equal(get(W9_115005, NM(1913), SITE(187146)), TX(2897)) || equal(get(W9_115005, NM(1913), SITE(187147)), TX(2896)))) {
(void)({ const double t279995 = Jmax(0.0, ({ Value t279994 = ({ const Value t279993 = L5_115011; invoke(t279993, NM(174), SITE(187148), nullptr, uint32_t(0)); }); (num(t279994) - num(dt_115001)); })); set(W9_115005, NM(174), Value(t279995), SITE(187149)); t279995; });
}
(void)({ const Value t279996 = h4_115003; const Value t279998 = get(t279996, NM(2057), SITE(187150)); const Value t279999 = add(t279998, get(L5_115011, NM(2057), SITE(187151))); set(t279996, NM(2057), t279999, SITE(187152)); t279999; });
(void)({ const Value t280000 = h4_115003; const Value t280002 = get(t280000, NM(3926), SITE(187153)); const Value t280003 = add(t280002, get(L5_115011, NM(3926), SITE(187154))); set(t280000, NM(3926), t280003, SITE(187155)); t280003; });
}
}
Value v_115012 = get(me_115002, NM(296), SITE(187156)); Value vy_115013 = ({ const Value t280004 = get(me_115002, NM(866), SITE(187157)); truthy(t280004) ? t280004 : Value(0.0); });
if (less(get(self, NM(4329), SITE(187158)), Value(0.0), 1)) {
{
(void)({ const Value t280005 = self; const Value t280007 = get(t280005, NM(4329), SITE(187159)); const double t280008 = (num(t280007) - num(dt_115001)); set(t280005, NM(4329), Value(t280008), SITE(187160)); t280008; });
if ((less(get(self, NM(4333), SITE(187163)), Value(0.0), 1) ? ({ Value t280009 = v_115012; less(t280009, get(self, NM(440), SITE(187161)), 1); }) : ({ Value t280010 = v_115012; less(t280010, get(self, NM(440), SITE(187162)), 0); }))) {
(void)(v_115012 = get(self, NM(440), SITE(187164)));
} else {
(void)({ const double t280011 = 0.0; set(self, NM(4329), Value(t280011), SITE(187165)); t280011; });
}
}
}
{ double i_115014 = 1.0;
for (; (i_115014 <= k_115006); (i_115014 = (i_115014 + 1.0))) {
{
(void)({ const Value t280013 = get(m3_115004, NM(103), SITE(187166)); set(m3_115004, NM(2040), t280013, SITE(187167)); t280013; });
(void)({ const Value t280014 = get(m3_115004, NM(8), SITE(187168)); set(m3_115004, NM(881), t280014, SITE(187169)); t280014; });
(void)({ const Value t280016 = (jump_115010 ? get(me_115002, NM(103), SITE(187170)) : add(s0_115008, Value((({ double t280015 = (num(get(me_115002, NM(103), SITE(187171))) - num(s0_115008)); (t280015 * i_115014); }) / k_115006)))); set(m3_115004, NM(103), t280016, SITE(187172)); t280016; });
(void)({ const Value t280018 = add(y02_115009, Value((({ double t280017 = (num(get(me_115002, NM(8), SITE(187173))) - num(y02_115009)); (t280017 * i_115014); }) / k_115006))); set(m3_115004, NM(8), t280018, SITE(187174)); t280018; });
(void)({ const Value t280019 = v_115012; set(m3_115004, NM(296), t280019, SITE(187175)); t280019; });
(void)({ const Value t280020 = vy_115013; set(m3_115004, NM(866), t280020, SITE(187176)); t280020; });
(void)({ const double t280021 = 0.0; set(m3_115004, NM(2048), Value(t280021), SITE(187177)); t280021; });
(void)({ const Value t280022 = self; ({ const Value t280023[] = {Value(q2_115007), me_115002}; invoke(t280022, NM(1315), SITE(187178), t280023, uint32_t(2)); }); });
double a2_115015 = ({ Value t280024 = get(m3_115004, NM(296), SITE(187179)); (num(t280024) - num(v_115012)); }); double c2_115016 = ({ Value t280025 = get(m3_115004, NM(866), SITE(187180)); (num(t280025) - num(vy_115013)); });
if (truthy(({ const double t280026 = a2_115015; truthy(t280026) ? t280026 : c2_115016; }))) {
{
(void)({ const Value t280027 = h4_115003; const Value t280029 = get(t280027, NM(2057), SITE(187181)); const Value t280030 = add(t280029, Value(a2_115015)); set(t280027, NM(2057), t280030, SITE(187182)); t280030; });
(void)({ const Value t280031 = h4_115003; const Value t280033 = get(t280031, NM(3926), SITE(187183)); const Value t280034 = add(t280033, Value(c2_115016)); set(t280031, NM(3926), t280034, SITE(187184)); t280034; });
(void)(v_115012 = get(m3_115004, NM(296), SITE(187185)));
(void)(vy_115013 = get(m3_115004, NM(866), SITE(187186)));
if ((std::fabs(a2_115015) > 0.3)) {
{
(void)({ const Value t280035 = v_115012; set(self, NM(440), t280035, SITE(187187)); t280035; });
(void)({ const double t280036 = Jsign((-a2_115015)); set(self, NM(4333), Value(t280036), SITE(187188)); t280036; });
(void)({ const double t280037 = G.LAG_5692; set(self, NM(4329), Value(t280037), SITE(187189)); t280037; });
}
}
}
}
if (truthy(get(m3_115004, NM(2048), SITE(187190)))) {
{
(void)({ const Value t280038 = h4_115003; const Value t280040 = get(t280038, NM(2048), SITE(187191)); const Value t280041 = add(t280040, get(m3_115004, NM(2048), SITE(187192))); set(t280038, NM(2048), t280041, SITE(187193)); t280041; });
}
}
}
} }
(void)({ const Value t280043 = ({ Value t280042 = get(me_115002, NM(8), SITE(187194)); add(t280042, get(h4_115003, NM(2048), SITE(187195))); }); set(m3_115004, NM(8), t280043, SITE(187196)); t280043; });
(void)({ const Value t280044 = self; ({ const Value t280045[] = {me_115002}; invoke(t280044, NM(4334), SITE(187197), t280045, uint32_t(1)); }); });
if (truthy(L5_115011)) {
(void)({ const Value t280046 = L5_115011; ({ const Value t280047[] = {self, me_115002, dt_115001}; invoke(t280046, NM(1449), SITE(187198), t280047, uint32_t(3)); }); });
}
return h4_115003;
}
// key 171539
Value w20121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_115053 = c[0]; 
return Value((!equal(get(b_115053, NM(507), SITE(187368)), null) ? (1000000000.0 - num(get(b_115053, NM(507), SITE(187360)))) : (truthy(get(b_115053, NM(143), SITE(187367))) ? ({ Value t280199 = add(Value((-1000000000.0)), get(b_115053, NM(103), SITE(187361))); (num(t280199) - num(get(get(self, NM(1565), SITE(187362)), NM(461), SITE(187363)))); }) : ({ Value t280200 = get(b_115053, NM(103), SITE(187364)); (num(t280200) - num(get(get(self, NM(1565), SITE(187365)), NM(461), SITE(187366)))); }))));
}
// monthOf 171637
Value w20133(const Call& c) { Globals& G = *now_; (void)c;     Value week2_115101 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t280306[] = {week2_115101}; call(G.yearDay_5698, undefined, t280306, uint32_t(1)); })) - 1.0) / 30.44))));
}
// log 172354
Value w20189(const Call& c) { (void)c;     Value x_115157 = c[0]; Value k_115158 = c[1]; 
return glue({TX(15109), (equal(k_115158, TX(15099)) ? TX(15110) : TX(15111))});
}
// tease 172411
Value w20208(const Call& c) { (void)c;      
return TX(15167);
}
// act 172588
Value w20262(const Call& c) { (void)c;     Value x_115223 = c[0]; 
(void)({ const double t280384 = 1.0; set(get(x_115223, NM(116), SITE(187659)), NM(2231), Value(t280384), SITE(187660)); t280384; });
return undefined;
}
// only 172621
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value x_115231 = c[0]; 
return ({ const Value t280393 = ({ const Value t280390[] = {x_115231}; call(G.know_5716, undefined, t280390, uint32_t(1)); }); !truthy(t280393) ? t280393 : Value(!truthy(({ const Value t280391 = listed({TX(2652), TX(2650), TX(3493)}); ({ const Value t280392[] = {get(get(x_115231, NM(473), SITE(187667)), NM(4339), SITE(187668))}; invoke(t280391, NM(443), SITE(187669), t280392, uint32_t(1)); }); }))); });
}
// function 173075
Value w20404(const Call& c) { (void)c;     Value x_115360 = c[0]; 
return Value(equal(get(get(get(x_115360, NM(103), SITE(187883)), NM(2212), SITE(187884)), NM(101), SITE(187885)), TX(3239)));
}
// function 173084
Value w20407(const Call& c) { (void)c;     Value x_115363 = c[0]; 
return ({ const bool t280493 = less(get(x_115363, NM(126), SITE(187895)), Value(30.0), 1); !t280493 ? Value(t280493) : get(get(x_115363, NM(116), SITE(187896)), NM(2233), SITE(187897)); });
}
// function 173363
Value w20438(const Call& c) { (void)c;   const Value id_115398 = c.fn->held_()[0];  Value c2_115399 = c[0]; 
return Value(equal(get(c2_115399, NM(80), SITE(187951)), id_115398));
}
// bell4 173593
Value w20448(const Call& c) { (void)c;     Value s2_115413 = c[0]; 
return Value(({ double t280553 = std::sqrt(((-2.0) * std::log((1.0 - f5762(s2_115413))))); (t280553 * std::cos(((2.0 * M_PI) * f5762(s2_115413)))); }));
}
// shuffle 173597
Value w20452(const Call& c) { (void)c;     Value s2_115421 = c[0]; Value a2_115422 = c[1]; 
Value o_115423 = ({ Arr* t280556 = array(1); spread(t280556, a2_115422); Value{t280556}; });
{ double i_115424 = (num(lengthOf(o_115423, SITE(187958))) - 1.0);
for (; (i_115424 > 0.0); (i_115424 = (i_115424 - 1.0))) {
{
double j_115425 = std::floor(({ double t280558 = f5762(s2_115421); (t280558 * (i_115424 + 1.0)); }));
(void)({ const Value t280559 = listed({element(o_115423, j_115425), element(o_115423, i_115424)}); const Value t280560 = listOf(t280559); ({ const Value t280561 = element(t280560, 0.0); put(o_115423, Value(i_115424), t280561); t280561; }); ({ const Value t280562 = element(t280560, 1.0); put(o_115423, Value(j_115425), t280562); t280562; }); t280559; });
}
} }
return o_115423;
}
// added 173849
Value w20487(const Call& c) { (void)c;     Value l_115492 = c[0]; 
return ({ const Value t280667 = ({ const Value t280662 = global(NM(50), SITE(188013)); ({ const Value t280663[] = {({ const Value t280665 = ({ const Value t280664 = l_115492; truthy(t280664) ? t280664 : Value(array()); }); ({ const Value t280666[] = {Value(function(w20488, "", 2, {}, 2)), Value(object())}; invoke(t280665, NM(132), SITE(188014), t280666, uint32_t(2)); }); })}; invoke(t280662, NM(71), SITE(188015), t280663, uint32_t(1)); }); }); ({ const Value t280668[] = {Value(function(w20489, "", 1, {}, 2))}; invoke(t280667, NM(70), SITE(188016), t280668, uint32_t(1)); }); });
}
// scene 176875
Value w21037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116536 = c[0]; Value id_116537 = c[1]; 
return ({ const Value t284115 = G.TALE_6025; ({ const Value t284116[] = {s2_116536, id_116537}; invoke(t284115, NM(2217), SITE(191067), t284116, uint32_t(2)); }); });
}
// Hall 177928
Value w21167(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6068;
}
// do 178467
Value w21236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_117053 = c[0]; Value s2_117054 = c[1]; Value t285513 = c[2]; if (t285513.undef()) t285513 = Value(object()); Value o_117055 = t285513; 
(void)({ const Value t285514 = get(self, NM(152), SITE(192679)); ({ const Value t285515[] = {listed({get(self, NM(174), SITE(192680)), get(self, NM(7), SITE(192681)), pose4_117053, ({ Obj* t285516 = object(2); t285516->put(NM(370), get(self, NM(370), SITE(192682))); copyInto(t285516, o_117055); Value{t285516}; })})}; invoke(t285514, NM(2), SITE(192683), t285515, uint32_t(1)); }); });
(void)({ const Value t285517 = self; const Value t285519 = get(t285517, NM(174), SITE(192684)); const Value t285520 = add(t285519, s2_117054); set(t285517, NM(174), t285520, SITE(192685)); t285520; });
return self;
}
// PARK 178513
Value w21252(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6114);
}
// function 179279
Value w21337(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117254 = c.fn->held_()[0];  Value p_117255 = c[0]; 
Value d_117256 = ({ const Value t286053[] = {Value(({ double t286055 = num(({ const Value t286054 = get(get(c2_117254, NM(103), SITE(193005)), NM(2458), SITE(193006)); truthy(t286054) ? t286054 : construct(global(NM(745), SITE(193007)), nullptr, uint32_t(0)); })); (t286055 + (truthy(get(get(c2_117254, NM(103), SITE(193008)), NM(526), SITE(193009))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(745), SITE(193010)), t286053, uint32_t(1)); }); double a2_117257 = (std::sin((num(get(c2_117254, NM(174), SITE(193011))) * M_PI)) * 0.16); Value m3_117258 = ({ Value t286058 = ({ const Value t286056 = d_117256; invoke(t286056, NM(1390), SITE(193012), nullptr, uint32_t(0)); }); add(t286058, Value((num(({ const Value t286057 = d_117256; invoke(t286057, NM(4185), SITE(193013), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t286059 = p_117255; ({ const Value t286060[] = {Value(0.21), Value(0.36), Value(function(w21339, "", 1, {}, 2)), Value(a2_117257)}; invoke(t286059, NM(638), SITE(193014), t286060, uint32_t(4)); }); });
{ double n3_117264 = 0.0;
for (; (n3_117264 < 12.0); (n3_117264 = (n3_117264 + 1.0))) {
(void)({ const Value t286062 = p_117255; ({ const Value t286063[] = {listed({listed({Value((0.21 + (std::sin((({ double t286064 = n3_117264; (t286064 * num(G.TAU73_6099)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t286065 = n3_117264; (t286065 * num(G.TAU73_6099)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t286066 = n3_117264; (t286066 * num(G.TAU73_6099)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t286067 = n3_117264; (t286067 * num(G.TAU73_6099)); }) / 12.0)) * 0.146)))})}), G.INK11_6103, Value((truthy(Jmod(n3_117264, 3.0)) ? 0.006 : 0.012))}; invoke(t286062, NM(117), SITE(193015), t286063, uint32_t(3)); }); });
} }
(void)f21338((({ double t286069 = Jmod(num(({ const Value t286068 = d_117256; invoke(t286068, NM(1389), SITE(193016), nullptr, uint32_t(0)); })), 12.0); (t286069 + (num(m3_117258) / 60.0)); }) / 12.0), 0.085, 0.014, p_117255);
(void)f21338((num(m3_117258) / 60.0), 0.13, 0.009, p_117255);
(void)({ const Value t286070 = p_117255; ({ const Value t286071[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6103, Value(0.0)}; invoke(t286070, NM(171), SITE(193017), t286071, uint32_t(5)); }); });
(void)({ const Value t286072 = p_117255; ({ const Value t286073[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4308), TX(4309), Value(0.004)}; invoke(t286072, NM(61), SITE(193018), t286073, uint32_t(7)); }); });
(void)({ const Value t286074 = p_117255; ({ const Value t286075[] = {(truthy(get(get(c2_117254, NM(103), SITE(193019)), NM(526), SITE(193020))) ? TX(16923) : TX(16924)), Value(0.21), Value((-0.057)), Value(0.028), TX(4310)}; invoke(t286074, NM(174), SITE(193021), t286075, uint32_t(5)); }); });
return undefined;
}
// function 179696
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117501 = c[0]; 
const Value t286667 = c2_117501; needObject(t286667); Value P15_117502 = get(t286667, NM(892), SITE(193483)); Value w_117503 = ({ const Value t286668[] = {TX(3160), get(P15_117502, NM(690), SITE(193484))}; construct(G.Way2_6083, t286668, uint32_t(2)); });
(void)({ const Value t286679 = ({ const Value t286677 = ({ const Value t286675 = ({ const Value t286673 = ({ const Value t286671 = ({ const Value t286669 = w_117503; ({ const Value t286670[] = {Value(1.0)}; invoke(t286669, NM(169), SITE(193485), t286670, uint32_t(1)); }); }); ({ const Value t286672[] = {TX(1385), Value(4.2), made(SHAPE(182), {TX(1143)})}; invoke(t286671, NM(1140), SITE(193486), t286672, uint32_t(3)); }); }); ({ const Value t286674[] = {TX(1446), Value(2.0)}; invoke(t286673, NM(1140), SITE(193487), t286674, uint32_t(2)); }); }); ({ const Value t286676[] = {TX(1380), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t286675, NM(1140), SITE(193488), t286676, uint32_t(3)); }); }); ({ const Value t286678[] = {TX(1265), Value(1.4)}; invoke(t286677, NM(1140), SITE(193489), t286678, uint32_t(2)); }); }); invoke(t286679, NM(101), SITE(193490), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117503, NM(174), SITE(193491)), listed({listed({Value(5.6), TX(3160), TX(16969)})}), Value(array()), Value(function(w21432, "at", 1, {w_117503}, 2))});
}
// hex13 179780
Value w21489(const Call& c) { (void)c;     Value h4_117522 = c[0]; 
return ({ const Value t286708 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t286709[] = {Value(function(w21490, "", 1, {h4_117522}, 2))}; invoke(t286708, NM(16), SITE(193519), t286709, uint32_t(1)); }); });
}
// function 180205
Value w21508(const Call& c) { (void)c;     Value c2_117576 = c[0]; 
if (truthy(({ const bool t286858 = !equal(get(get(c2_117576, NM(103), SITE(193656)), NM(729), SITE(193657)), Value(1.0)); t286858 ? Value(t286858) : ({ const Value t286856 = listed({TX(179), TX(628), TX(3638)}); ({ const Value t286857[] = {get(get(c2_117576, NM(892), SITE(193658)), NM(1145), SITE(193659))}; invoke(t286856, NM(443), SITE(193660), t286857, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_117577 = ({ const Value t286859 = c2_117576; ({ const Value t286860[] = {Value((num(element(get(get(c2_117576, NM(892), SITE(193661)), NM(688), SITE(193662)), 1.0)) - 0.1))}; invoke(t286859, NM(481), SITE(193663), t286860, uint32_t(1)); }); }); double y_117578 = ({ Value t286861 = get(get(c2_117576, NM(806), SITE(193664)), NM(456), SITE(193665)); (num(t286861) - (0.03 * num(get(get(c2_117576, NM(806), SITE(193666)), NM(152), SITE(193667))))); }); Value k_117579 = get(get(c2_117576, NM(806), SITE(193668)), NM(152), SITE(193669));
{ double n3_117580 = 0.0;
for (; (n3_117580 < 5.0); (n3_117580 = (n3_117580 + 1.0))) {
{
Value u_117581 = ({ Value t286863 = get(c2_117576, NM(174), SITE(193670)); f379(t286863, 2.2, n3_117580, Value(5.0), undefined); });
(void)({ const Value t286864 = get(c2_117576, NM(124), SITE(193671)); ({ const Value t286865[] = {add(x_117577, Value(((num(u_117581) * 0.3) * num(k_117579)))), Value((y_117578 + ((num(u_117581) * 0.05) * num(k_117579)))), Value(function(w21509, "", 1, {}, 2))}; invoke(t286864, NM(81), SITE(193672), t286865, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180294
Value w21528(const Call& c) { (void)c;   Box* s2_117636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117636->v = Value(Jmod((num(s2_117636->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 180965
Value w21598(const Call& c) { (void)c;   const Value c2_117801 = c.fn->held_()[0]; const double u_117802 = num(c.fn->held_()[1]);  Value p_117804 = c[0]; 
return ({ const Value t287539 = p_117804; ({ const Value t287540[] = {Value(0.0), Value(0.0), Value(function(w21599, "", 1, {c2_117801}, 2)), Value((num(get(c2_117801, NM(174), SITE(194149))) * ((u_117802 < 0.7) ? 2.0 : 0.0)))}; invoke(t287539, NM(638), SITE(194150), t287540, uint32_t(4)); }); });
}
// function 180981
Value w21602(const Call& c) { (void)c;   const Value c2_117811 = c.fn->held_()[0];  Value p_117813 = c[0]; 
{ double n3_117816 = 1.0;
for (; (n3_117816 < 5.0); (n3_117816 = (n3_117816 + 1.0))) {
(void)({ const Value t287565 = p_117813; ({ const Value t287566[] = {listed({listed({Value(((-n3_117816) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117816) * 0.055))})}), TX(17103), Value(0.003)}; invoke(t287565, NM(117), SITE(194186), t287566, uint32_t(3)); }); });
} }
double u_117814 = (0.5 + (0.5 * std::sin((num(get(c2_117811, NM(174), SITE(194187))) * 0.31)))); double y_117815 = ((-0.06) - (0.24 * u_117814));
(void)({ const Value t287567 = p_117813; ({ const Value t287568[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117815)})}), TX(17104), Value(0.003)}; invoke(t287567, NM(117), SITE(194188), t287568, uint32_t(3)); }); });
(void)({ const Value t287569 = p_117813; ({ const Value t287570[] = {Value((-0.02)), Value(y_117815), Value(0.011), TX(17105), Value(0.0)}; invoke(t287569, NM(171), SITE(194189), t287570, uint32_t(5)); }); });
for (Walk t287571(listed({Value((-1.0)), Value(1.0)})); t287571.next();) { Value d_117817 = t287571.now();
{ double n3_117818 = 0.0;
for (; (n3_117818 < 3.0); (n3_117818 = (n3_117818 + 1.0))) {
(void)({ const Value t287573 = p_117813; ({ const Value t287574[] = {listed({listed({Value((-0.02)), Value(y_117815)}), listed({Value(((-0.02) + (num(d_117817) * 0.018))), Value(((y_117815 + 0.01) - (n3_117818 * 0.009)))})}), TX(17105), Value(0.003)}; invoke(t287573, NM(117), SITE(194190), t287574, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 181136
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117862 = c[0]; 
const Value t287691 = c2_117862; needObject(t287691); Value P15_117863 = get(t287691, NM(892), SITE(194278)); Value g_117864 = ({ const Value t287692[] = {TX(4645), ({ const Value t287693[] = {P15_117863}; call(G.door3_6233, undefined, t287693, uint32_t(1)); }), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287692, uint32_t(3)); }); Value h4_117865 = ({ const Value t287694[] = {TX(3155), get(P15_117863, NM(690), SITE(194279))}; construct(G.Way2_6083, t287694, uint32_t(2)); }); double x_117866 = (num(get(P15_117863, NM(690), SITE(194280))) - 0.75);
(void)({ const Value t287697 = ({ const Value t287695 = g_117864; ({ const Value t287696[] = {Value(x_117866), Value(1.0)}; invoke(t287695, NM(1136), SITE(194281), t287696, uint32_t(2)); }); }); ({ const Value t287698[] = {Value(1.0)}; invoke(t287697, NM(169), SITE(194282), t287698, uint32_t(1)); }); });
Value t0_117867 = get(g_117864, NM(174), SITE(194283));
(void)({ const Value t287701 = ({ const Value t287699 = g_117864; ({ const Value t287700[] = {TX(929), Value(2.6)}; invoke(t287699, NM(1140), SITE(194284), t287700, uint32_t(2)); }); }); ({ const Value t287702[] = {TX(1213), Value(1.6)}; invoke(t287701, NM(1140), SITE(194285), t287702, uint32_t(2)); }); });
Value t1_117868 = get(g_117864, NM(174), SITE(194286));
(void)({ const Value t287706 = ({ const Value t287703 = g_117864; ({ const Value t287704[] = {({ const Value t287705[] = {P15_117863}; call(G.door3_6233, undefined, t287705, uint32_t(1)); }), Value(0.8), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t287703, NM(1136), SITE(194287), t287704, uint32_t(3)); }); }); ({ const Value t287707[] = {Value(1.0)}; invoke(t287706, NM(101), SITE(194288), t287707, uint32_t(1)); }); });
(void)({ const Value t287718 = ({ const Value t287716 = ({ const Value t287714 = ({ const Value t287712 = ({ const Value t287710 = ({ const Value t287708 = h4_117865; ({ const Value t287709[] = {Value((num(t0_117867) - 0.2))}; invoke(t287708, NM(1151), SITE(194289), t287709, uint32_t(1)); }); }); ({ const Value t287711[] = {Value((-1.0))}; invoke(t287710, NM(169), SITE(194290), t287711, uint32_t(1)); }); }); ({ const Value t287713[] = {TX(509), Value(2.6)}; invoke(t287712, NM(1140), SITE(194291), t287713, uint32_t(2)); }); }); ({ const Value t287715[] = {TX(1386), Value(1.6)}; invoke(t287714, NM(1140), SITE(194292), t287715, uint32_t(2)); }); }); ({ const Value t287717[] = {TX(1417), Value(1.4)}; invoke(t287716, NM(1140), SITE(194293), t287717, uint32_t(2)); }); }); invoke(t287718, NM(101), SITE(194294), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t287719[] = {g_117864, h4_117865}; call(G.longest_6084, undefined, t287719, uint32_t(2)); }), listed({listed({add(t0_117867, Value(0.2)), TX(4645), TX(17116)})}), listed({listed({t1_117868, TX(4247), Value((-10.0)), Value(0.3)})}), Value(function(w21620, "at", 1, {g_117864, h4_117865, t1_117868}, 2))});
}
// at 181206
Value w21641(const Call& c) { (void)c;   const Value w_117918 = c.fn->held_()[0];  Value t_117920 = c[0]; 
return made(SHAPE(2947), {({ const Value t287874 = w_117918; ({ const Value t287875[] = {t_117920}; invoke(t287874, NM(81), SITE(194406), t287875, uint32_t(1)); }); })});
}
// low7 181889
Value w21764(const Call& c) { (void)c;     Value d_118237 = c[0]; 
return (equal(get(d_118237, NM(152), SITE(194923)), TX(770)) ? made(SHAPE(2975), {Value((-0.05)), Value(true)}) : (equal(get(d_118237, NM(152), SITE(194922)), TX(2748)) ? made(SHAPE(2975), {Value((-0.025)), Value(true)}) : (equal(get(d_118237, NM(152), SITE(194921)), TX(4700)) ? made(SHAPE(2976), {Value(0.035)}) : Value(object()))));
}
// clutch 182960
Value w21823(const Call& c) { (void)c;     Value c2_118415 = c[0]; 
return f6597(c2_118415, TX(3007));
}
// function 183439
Value w21883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118559 = c[0]; 
const Value t289344 = c2_118559; needObject(t289344); Value P15_118560 = get(t289344, NM(892), SITE(195345)); double x_118561 = (num(element(get(P15_118560, NM(197), SITE(195346)), 0.0)) - 0.25); Value w_118562 = ({ const Value t289345[] = {TX(3159), get(P15_118560, NM(690), SITE(195347)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289345, uint32_t(3)); });
(void)({ const Value t289348 = ({ const Value t289346 = w_118562; ({ const Value t289347[] = {Value(x_118561), Value(1.15), made(SHAPE(182), {TX(1081)})}; invoke(t289346, NM(1136), SITE(195348), t289347, uint32_t(3)); }); }); ({ const Value t289349[] = {Value(1.0)}; invoke(t289348, NM(169), SITE(195349), t289349, uint32_t(1)); }); });
Value t0_118563 = get(w_118562, NM(174), SITE(195350));
(void)({ const Value t289356 = ({ const Value t289354 = ({ const Value t289352 = ({ const Value t289350 = w_118562; ({ const Value t289351[] = {TX(286), Value(1.8), made(SHAPE(2998), {Value(1.0)})}; invoke(t289350, NM(1140), SITE(195351), t289351, uint32_t(3)); }); }); ({ const Value t289353[] = {TX(1213), Value(2.6), made(SHAPE(182), {TX(1081)})}; invoke(t289352, NM(1140), SITE(195352), t289353, uint32_t(3)); }); }); ({ const Value t289355[] = {get(P15_118560, NM(690), SITE(195353)), Value(1.15), made(SHAPE(182), {TX(1081)})}; invoke(t289354, NM(1136), SITE(195354), t289355, uint32_t(3)); }); }); invoke(t289356, NM(101), SITE(195355), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118562, NM(174), SITE(195356)), listed({listed({add(t0_118563, Value(2.2)), TX(3159), TX(17268)})}), ({ const Value t289357 = listed({Value(0.462), Value(1.386)}); ({ const Value t289358[] = {Value(function(w21884, "", 1, {t0_118563}, 2))}; invoke(t289357, NM(16), SITE(195357), t289358, uint32_t(1)); }); }), Value(function(w21885, "at", 1, {w_118562, t0_118563, Value(x_118561)}, 2))});
}
// function 183514
Value w21902(const Call& c) { (void)c;   const Value u_118621 = c.fn->held_()[0]; const Value t_118618 = c.fn->held_()[1];  Value p_118622 = c[0]; 
return ({ const Value t289518 = p_118622; ({ const Value t289519[] = {u_118621, Value(0.0), Value(function(w21903, "", 1, {t_118618}, 2))}; invoke(t289518, NM(638), SITE(195479), t289519, uint32_t(3)); }); });
}
// function 183659
Value w21955(const Call& c) { (void)c;     Value c2_118746 = c[0]; 
return Value((less(get(c2_118746, NM(633), SITE(195726)), Value(1.0), 3) && less(get(c2_118746, NM(633), SITE(195727)), Value(4.0), 0)));
}
// seeded 183679
Value w21963(const Call& c) { (void)c;     Value n3_118754 = c[0]; 
Box* s2_118755 = box(Value(({ const double t289825 = Jmod(((num(n3_118754) * 48271.0) + 11.0), 2147483647.0); truthy(t289825) ? t289825 : 1.0; })));
{ double i_118756 = 0.0;
for (; (i_118756 < 5.0); (i_118756 = (i_118756 + 1.0))) {
(void)(s2_118755->v = Value(Jmod((num(s2_118755->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21964, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118755), 0)}, 2));
}
// constructor 183761
Value w21969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289835 = c[0]; if (t289835.undef()) t289835 = ({ const Value t289836[] = {TX(14562), TX(13947)}; construct(global(NM(3575), SITE(195732)), t289836, uint32_t(2)); }); Value base11_118764 = t289835; Value t289837 = c[1]; if (t289837.undef()) t289837 = get(global(NM(14), SITE(195733)), NM(1392), SITE(195734)); Value rnd5_118765 = t289837; Value t289838 = c[2]; if (t289838.undef()) t289838 = TX(17292); Value file2_118766 = t289838; 
(void)({ const Value t289839 = base11_118764; set(self, NM(456), t289839, SITE(195735)); t289839; });
(void)({ const Value t289840 = file2_118766; set(self, NM(4172), t289840, SITE(195736)); t289840; });
(void)({ const Value t289841 = rnd5_118765; set(self, NM(1391), t289841, SITE(195737)); t289841; });
(void)({ const double t289842 = 1.0; set(self, NM(677), Value(t289842), SITE(195738)); t289842; });
(void)({ const double t289843 = 1.0; set(self, NM(2550), Value(t289843), SITE(195739)); t289843; });
(void)({ const Value t289844 = Value(array()); set(self, NM(4430), t289844, SITE(195740)); t289844; });
(void)({ const Value t289845 = Value(object()); set(self, NM(1141), t289845, SITE(195741)); t289845; });
(void)({ const Value t289846 = construct(global(NM(653), SITE(195742)), nullptr, uint32_t(0)); set(self, NM(220), t289846, SITE(195743)); t289846; });
(void)({ const Value t289847 = Value(object()); set(self, NM(1294), t289847, SITE(195744)); t289847; });
(void)({ const Value t289848 = Value(object()); set(self, NM(1719), t289848, SITE(195745)); t289848; });
(void)({ const double t289849 = 0.0; set(self, NM(1691), Value(t289849), SITE(195746)); t289849; });
return self;
}
// load 184127
static Sleeper g22003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118858 = c[0]; Value room9_118859 = c[1]; Value only2_118860 = c[2]; 
Box* miss_118869 = box();
Value get_118861 = Value(function(w22004, "get", 2, {}, 2)); Value I2_118862 = ({ const Value t290203 = self; Value t290202 = get(t290203, NM(4433), SITE(196080)); if (!truthy(t290202)) { t290202 = get((co_await Wait{({ const Value t290204[] = {add(get(self, NM(4432), SITE(196082)), TX(17300)), TX(17301)}; call(get_118861, undefined, t290204, uint32_t(2)); })}), NM(4001), SITE(196083)); set(t290203, NM(4433), t290202, SITE(196081)); } t290202; }); Value mine7_118864 = (truthy(only2_118860) ? ({ const Value t290206 = ({ Arr* t290205 = array(1); spread(t290205, only2_118860); Value{t290205}; }); ({ const Value t290207[] = {Value(function(w22007, "", 1, {I2_118862}, 2))}; invoke(t290206, NM(206), SITE(196084), t290207, uint32_t(1)); }); }) : ({ const Value t290208 = global(NM(50), SITE(196085)); ({ const Value t290209[] = {I2_118862}; invoke(t290208, NM(112), SITE(196086), t290209, uint32_t(1)); }); })); Value s2_118865 = get(self, NM(268), SITE(196087)); Value new__118866 = Value(function(w22008, "new_", 1, {self}, 2));
Value l_118867 = ({ const Value t290211 = ({ const Value t290210[] = {mine7_118864}; call(new__118866, undefined, t290210, uint32_t(1)); }); ({ const Value t290212[] = {Value(function(w22010, "", 2, {I2_118862}, 2))}; invoke(t290211, NM(78), SITE(196088), t290212, uint32_t(1)); }); }); Value put7_118868 = Value(function(w22011, "put7", 2, {c2_118858, Value(reinterpret_cast<uint64_t>(miss_118869), 0), self}, 2));
miss_118869->v = Value(0.0);
Value some2_118870 = Value(function(w22012, "some2", 0, {l_118867, c2_118858, get_118861, put7_118868, Value(reinterpret_cast<uint64_t>(miss_118869), 0), self}, 2));
(void)(co_await Wait{({ const Value t290213 = global(NM(3257), SITE(196089)); ({ const Value t290214[] = {listed({call(some2_118870, undefined, nullptr, uint32_t(0)), call(some2_118870, undefined, nullptr, uint32_t(0)), call(some2_118870, undefined, nullptr, uint32_t(0))})}; invoke(t290213, NM(292), SITE(196090), t290214, uint32_t(1)); }); })});
Value theirs2_118871 = ({ const Value t290217 = (truthy(only2_118860) ? ({ Arr* t290215 = array(1); spread(t290215, only2_118860); Value{t290215}; }) : ({ const Value t290216 = element(G.NEEDS_6359, room9_118859); truthy(t290216) ? t290216 : Value(array()); })); ({ const Value t290218[] = {Value(function(w22013, "", 1, {I2_118862}, 2))}; invoke(t290217, NM(70), SITE(196091), t290218, uint32_t(1)); }); });
if (truthy(({ const Value t290220 = ({ const Value t290219 = lengthOf(theirs2_118871, SITE(196092)); !truthy(t290219) ? t290219 : Value(!truthy(get(s2_118865, NM(2113), SITE(196093)))); }); !truthy(t290220) ? t290220 : get(s2_118865, NM(834), SITE(196094)); }))) {
(void)(co_await Wait{({ const Value t290221 = s2_118865; ({ const Value t290222[] = {({ const Value t290223 = get(s2_118865, NM(104), SITE(196095)); !t290223.none() ? t290223 : TX(49); })}; invoke(t290221, NM(834), SITE(196096), t290222, uint32_t(1)); }); })});
}
for (Walk t290224(({ const Value t290225[] = {({ const Value t290226 = theirs2_118871; ({ const Value t290227[] = {Value(function(w22014, "", 1, {s2_118865}, 2))}; invoke(t290226, NM(206), SITE(196097), t290227, uint32_t(1)); }); })}; call(new__118866, undefined, t290225, uint32_t(1)); })); t290224.next();) { Value n3_118891 = t290224.now();
if (equal(get(self, NM(2193), SITE(196098)), c2_118858)) {
{
Value b_118892 = (co_await Wait{({ const Value t290228 = s2_118865; ({ const Value t290229[] = {n3_118891}; invoke(t290228, NM(1329), SITE(196099), t290229, uint32_t(1)); }); })});
(void)({ const Value t290230[] = {n3_118891, ({ const Value t290235 = b_118892; !truthy(t290235) ? t290235 : (co_await Wait{({ const Value t290233 = f22005(({ const Value t290231 = b_118892; ({ const Value t290232[] = {Value(0.0)}; invoke(t290231, NM(74), SITE(196100), t290232, uint32_t(1)); }); }), c2_118858); ({ const Value t290234[] = {Value(function(w22015, "", 0, {}, 2))}; invoke(t290233, NM(2830), SITE(196101), t290234, uint32_t(1)); }); })}); })}; call(put7_118868, undefined, t290230, uint32_t(2)); });
}
} else {
(void)({ const Value t290236 = get(self, NM(2269), SITE(196102)); ({ const Value t290237[] = {n3_118891}; invoke(t290236, NM(115), SITE(196103), t290237, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t290238 = miss_118869->v; !truthy(t290238) ? t290238 : Value(equal(get(self, NM(2193), SITE(196104)), c2_118858)); }))) {
throw Thrown{({ const Value t290239[] = {add(miss_118869->v, TX(17302))}; construct(global(NM(1619), SITE(196105)), t290239, uint32_t(1)); })};
}
co_return undefined;
}
Value w22003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 184512
Value w22053(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(196655)), NM(690), SITE(196656)), Value(0.5)), Value(1.45), Value(2.0)});
}
// low9 184790
Value f22103(Value f3_119169, Value p_119151, Value X_119152, Value V5_119131, bool marta_119144, Value k_119133) { 
return ({ const Value t291591 = p_119151; ({ const Value t291592[] = {({ const Value t291593[] = {Value(0.0)}; call(X_119152, undefined, t291593, uint32_t(1)); }), Value(({ Value t291594 = get(V5_119131, NM(8), SITE(197432)); (num(t291594) - ((marta_119144 ? 0.13 : 0.2) * num(k_119133))); })), f3_119169}; invoke(t291591, NM(81), SITE(197433), t291592, uint32_t(3)); }); });
}
// function 185551
Value w22250(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_119556 = c.fn->held_()[0];  Value p2_119559 = c[0]; 
return ({ const Value t292423[] = {p2_119559, h4_119556}; call(G.lid5_6415, undefined, t292423, uint32_t(2)); });
}
// function 186225
Value w22341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119869 = c[0]; 
(void)({ const Value t293236 = p2_119869; ({ const Value t293237[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6437), TX(1903), Value(0.035)}; invoke(t293236, NM(275), SITE(198732), t293237, uint32_t(7)); }); });
return undefined;
}
// function 186271
Value w22348(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119901 = num(c.fn->held_()[0]); const Value car3_119897 = c.fn->held_()[1]; const double door5_119903 = num(c.fn->held_()[2]); const bool sat_119904 = truthy(c.fn->held_()[3]); const Value c2_119893 = c.fn->held_()[4];  Value x_119905 = c[0]; Value k_119906 = c[1]; 
double f3_119907 = Jmax(1.0, (52.0 / num(k_119906))); double K2_119908 = (num(k_119906) * f3_119907);
(void)({ const Value t293296 = x_119905; ({ const Value t293297[] = {Value(0.0), Value(((-jolt_119901) * num(k_119906)))}; invoke(t293296, NM(187), SITE(198767), t293297, uint32_t(2)); }); });
(void)({ const Value t293298 = x_119905; ({ const Value t293299[] = {Value((1.0 / f3_119907)), Value((1.0 / f3_119907))}; invoke(t293298, NM(188), SITE(198768), t293299, uint32_t(2)); }); });
(void)({ const Value t293300 = car3_119897; ({ const Value t293301[] = {x_119905, made(SHAPE(2500), {Value(function(w22349, "X", 1, {Value(K2_119908)}, 2)), Value(0.0), Value(K2_119908), Value((60.0 * K2_119908)), Value((12.0 * K2_119908))}), made(SHAPE(3066), {({ const Value t293302[] = {Value(door5_119903)}; call(G.clamp60_6439, undefined, t293302, uint32_t(1)); }), Value(sat_119904), get(c2_119893, NM(220), SITE(198769))})}; invoke(t293300, NM(451), SITE(198770), t293301, uint32_t(3)); }); });
return undefined;
}
// skip 187747
Value w22541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1141), SITE(200440)))) {
return Value(false);
}
(void)({ Value t295418; t295418 = ({ const Value t295419 = get(get(self, NM(3876), SITE(200441)), NM(1122), SITE(200442)); if (t295419.none()) goto L295417; invoke(t295419, NM(4435), SITE(200443), nullptr, uint32_t(0)); }); L295417: t295418; });
(void)({ const Value t295420 = get(get(self, NM(892), SITE(200444)), NM(101), SITE(200445)); set(self, NM(174), t295420, SITE(200446)); t295420; });
(void)({ const bool t295421 = true; set(self, NM(1398), Value(t295421), SITE(200447)); t295421; });
(void)({ const Value t295422 = self; invoke(t295422, NM(1973), SITE(200448), nullptr, uint32_t(0)); });
return Value(true);
}
// function 188037
Value w22583(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120871 = num(c.fn->held_()[0]); const double H7_120872 = num(c.fn->held_()[1]); const double r4_120873 = num(c.fn->held_()[2]); const Value q2_120863 = c.fn->held_()[3]; const Value tip2_120870 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p3_120877 = c[0]; 
(void)({ const Value t295885 = p3_120877; ({ const Value t295886[] = {Value(W9_120871), Value(0.0), Value(function(w22584, "", 1, {Value(W9_120871), Value(H7_120872), Value(r4_120873), q2_120863, tip2_120870, arm3_120864, self}, 2)), Value((((-num(tip2_120870)) * M_PI) / 2.0))}; invoke(t295885, NM(638), SITE(200804), t295886, uint32_t(4)); }); });
return undefined;
}
// function 189018
Value w22718(const Call& c) { (void)c;   const double w_121422 = num(c.fn->held_()[0]);  const Value t297182 = listOf(c[0]); Value x_121425 = element(t297182, 0.0); Value l_121426 = tail(t297182, 1); 
return ({ Arr* t297183 = array(2); t297183->push(Value(((num(x_121425) * w_121422) / 10.6))); spread(t297183, l_121426); Value{t297183}; });
}
// function 189430
Value w22788(const Call& c) { (void)c;     Value p2_121599 = c[0]; 
(void)({ const Value t297713 = p2_121599; ({ const Value t297714[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t297713, NM(239), SITE(201682), t297714, uint32_t(3)); }); });
(void)({ const Value t297715 = p2_121599; ({ const Value t297716[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5932), Value(0.035)}; invoke(t297715, NM(117), SITE(201683), t297716, uint32_t(3)); }); });
for (Walk t297717(listed({Value((-0.3)), Value(0.3)})); t297717.next();) { Value d_121600 = t297717.now();
(void)({ const Value t297718 = p2_121599; ({ const Value t297719[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_121600, Value(0.0)})}), TX(5932), Value(0.03)}; invoke(t297718, NM(117), SITE(201684), t297719, uint32_t(3)); }); });
}
(void)({ const Value t297720 = p2_121599; ({ const Value t297721[] = {Value(0.02), Value(2.02), Value(function(w22789, "", 1, {}, 2)), Value((-0.3))}; invoke(t297720, NM(638), SITE(201685), t297721, uint32_t(4)); }); });
return undefined;
}
// trees2 190178
Value w22875(const Call& c) { Globals& G = *now_; (void)c;     Value p_121868 = c[0]; Value w_121869 = c[1]; Value y_121870 = c[2]; Value t298386 = c[3]; if (t298386.undef()) t298386 = TX(18126); Value c2_121871 = t298386; Value t298387 = c[4]; if (t298387.undef()) t298387 = Value(16.0); Value n3_121872 = t298387; 
{ double i_121873 = 0.0;
for (; less(Value(i_121873), n3_121872, 0); (i_121873 = (i_121873 + 1.0))) {
{
double r4_121874 = (0.22 + (0.2 * num(({ const Value t298389[] = {Value(5.0), Value(i_121873)}; call(G.hash_268, undefined, t298389, uint32_t(2)); }))));
(void)({ const Value t298390 = p_121868; ({ const Value t298391[] = {Value(((({ double t298393 = (i_121873 + 0.5); (t298393 + (0.4 * (num(({ const Value t298392[] = {Value(6.0), Value(i_121873)}; call(G.hash_268, undefined, t298392, uint32_t(2)); })) - 0.5))); }) / num(n3_121872)) * num(w_121869))), add(y_121870, Value((r4_121874 * 0.7))), Value(r4_121874), c2_121871, Value(0.0)}; invoke(t298390, NM(171), SITE(202036), t298391, uint32_t(5)); }); });
}
} }
(void)({ const Value t298394 = p_121868; ({ const Value t298395[] = {Value((-0.1)), Value((num(y_121870) - 0.2)), add(w_121869, Value(0.2)), Value(0.32), c2_121871, Value(0.0)}; invoke(t298394, NM(61), SITE(202037), t298395, uint32_t(6)); }); });
return undefined;
}
// inside12 190306
Value w22901(const Call& c) { Globals& G = *now_; (void)c;     Value p_122001 = c[0]; Value q2_122002 = c[1]; Value a2_122003 = c[2]; Value dir_122004 = c[3]; Value seats3_122005 = c[4]; Value t298610 = c[5]; if (t298610.undef()) t298610 = Value(object()); Value o_122006 = t298610; 
(void)({ const Value t298611[] = {p_122001, q2_122002, a2_122003, dir_122004, ({ Obj* t298612 = object(2); t298612->put(NM(371), Value(2.0)); copyInto(t298612, o_122006); Value{t298612}; })}; call(G.auto_6581, undefined, t298611, uint32_t(5)); });
Value P15_122007 = ({ const Value t298613[] = {get(q2_122002, NM(532), SITE(202128))}; call(G.panes_710, undefined, t298613, uint32_t(1)); });
if (!truthy(P15_122007)) {
return undefined;
}
double x02_122008 = (num(a2_122003) - ((num(dir_122004) * num(({ Value t298616 = get(({ Value t298614 = G.ART2_708; element(t298614, get(q2_122002, NM(532), SITE(202129))); }), NM(394), SITE(202130)); add(t298616, get(({ Value t298615 = G.ART2_708; element(t298615, get(q2_122002, NM(532), SITE(202131))); }), NM(166), SITE(202132))); }))) / 2.0)); Value x_122009 = get(p_122001, NM(7), SITE(202133));
(void)({ const Value t298617 = x_122009; invoke(t298617, NM(35), SITE(202134), nullptr, uint32_t(0)); });
(void)({ const Value t298618 = x_122009; ({ const Value t298619[] = {Value(x02_122008), Value(0.0)}; invoke(t298618, NM(187), SITE(202135), t298619, uint32_t(2)); }); });
(void)({ const Value t298620 = x_122009; ({ const Value t298621[] = {Value((num(dir_122004) * 0.01)), Value(0.01)}; invoke(t298620, NM(188), SITE(202136), t298621, uint32_t(2)); }); });
(void)({ const Value t298622 = x_122009; ({ const Value t298623[] = {get(P15_122007, NM(314), SITE(202137))}; invoke(t298622, NM(121), SITE(202138), t298623, uint32_t(1)); }); });
(void)({ const Value t298624 = x_122009; ({ const Value t298625[] = {Value((num(dir_122004) * 100.0)), Value(100.0)}; invoke(t298624, NM(188), SITE(202139), t298625, uint32_t(2)); }); });
(void)({ const Value t298626 = p_122001; ({ const Value t298627[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_122006, NM(1009), SITE(202140))) ? TX(18152) : TX(18153)), Value(0.0)}; invoke(t298626, NM(61), SITE(202141), t298627, uint32_t(6)); }); });
for (Walk t298628(seats3_122005); t298628.next();) { const Value t298629 = listOf(t298628.now()); Value s2_122010 = element(t298629, 0.0); Value who3_122011 = element(t298629, 1.0); Value m3_122012 = element(t298629, 2.0);
(void)({ const Value t298630[] = {p_122001, Value((num(dir_122004) * num(s2_122010))), who3_122011, ({ Obj* t298631 = object(6); copyInto(t298631, ({ const Value t298632[] = {who3_122011}; call(G.LOOK9_6629, undefined, t298632, uint32_t(1)); })); t298631->put(NM(370), dir_122004); t298631->put(NM(239), Value(0.0)); t298631->put(NM(361), TX(1324)); copyInto(t298631, m3_122012); t298631->put(NM(152), Value(0.86)); Value{t298631}; }), ({ const Value t298636 = ({ Value t298634; t298634 = ({ const Value t298635 = m3_122012; if (t298635.none()) goto L298633; get(t298635, NM(8), SITE(202142)); }); L298633: t298634; }); !t298636.none() ? t298636 : Value(0.13); })}; call(G.man2_6577, undefined, t298630, uint32_t(5)); });
}
if (!truthy(get(o_122006, NM(1009), SITE(202143)))) {
(void)({ const Value t298637 = p_122001; ({ const Value t298638[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18154), Value(0.0)}; invoke(t298637, NM(61), SITE(202144), t298638, uint32_t(6)); }); });
}
(void)({ const Value t298639 = x_122009; invoke(t298639, NM(40), SITE(202145), nullptr, uint32_t(0)); });
return undefined;
}
// function 190636
Value w22957(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122143 = c.fn->held_()[0];  Value p2_122153 = c[0]; 
(void)({ const Value t299086 = p2_122153; ({ const Value t299087[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4701), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299086, NM(61), SITE(202378), t299087, uint32_t(8)); }); });
(void)({ const Value t299088 = p2_122153; ({ const Value t299089[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t299090 = p2_122153; ({ const Value t299091[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18184)}), listed({Value(0.4), TX(18237)}), listed({Value(1.0), TX(18238)})}; invoke(t299090, NM(127), SITE(202379), t299091, uint32_t(7)); }); }), Value(0.0)}; invoke(t299088, NM(61), SITE(202380), t299089, uint32_t(6)); }); });
(void)({ const Value t299092 = p2_122153; ({ const Value t299093[] = {Value(0.15), Value(0.055), Value(function(w22958, "", 1, {q2_122143}, 2))}; invoke(t299092, NM(638), SITE(202381), t299093, uint32_t(3)); }); });
(void)({ const Value t299094[] = {p2_122153, Value(0.15), Value(0.225), TX(18145)}; call(G.magnet_6667, undefined, t299094, uint32_t(4)); });
return undefined;
}
// back 191015
Value w23027(const Call& c) { Globals& G = *now_; (void)c;     Value p_122301 = c[0]; Value w_122302 = c[1]; Value h4_122303 = c[2]; 
(void)({ const Value t299612[] = {p_122301, w_122302, h4_122303, made(SHAPE(3164), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6659, undefined, t299612, uint32_t(4)); });
(void)({ const Value t299613[] = {p_122301, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6638, undefined, t299613, uint32_t(5)); });
(void)({ const Value t299614 = p_122301; ({ const Value t299615[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18142)}; invoke(t299614, NM(61), SITE(202592), t299615, uint32_t(5)); }); });
(void)({ const Value t299616 = p_122301; ({ const Value t299617[] = {TX(4462), Value(4.92), Value(1.36), Value(0.13), TX(4133)}; invoke(t299616, NM(174), SITE(202593), t299617, uint32_t(5)); }); });
(void)({ const Value t299618 = p_122301; ({ const Value t299619[] = {TX(18340), Value(4.92), Value(1.19), Value(0.085), TX(17752)}; invoke(t299618, NM(174), SITE(202594), t299619, uint32_t(5)); }); });
(void)({ const Value t299620[] = {p_122301, w_122302, TX(18341), Value(0.3)}; call(G.tarmac2_6588, undefined, t299620, uint32_t(4)); });
return undefined;
}
// function 191588
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122588 = c[0]; 
(void)({ const Value t300366 = p2_122588; ({ const Value t300367[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4382), G.INK22_6622, Value(0.02)}; invoke(t300366, NM(61), SITE(202930), t300367, uint32_t(7)); }); });
(void)({ const Value t300368 = p2_122588; ({ const Value t300369[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18465), G.INK22_6622, Value(0.01)}; invoke(t300368, NM(61), SITE(202931), t300369, uint32_t(7)); }); });
(void)({ const Value t300370 = p2_122588; ({ const Value t300371[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.012)}; invoke(t300370, NM(275), SITE(202932), t300371, uint32_t(7)); }); });
return undefined;
}
// doorstep 191596
Value w23126(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122590 = c[0]; 
return ({ const Value t300374[] = {Value(1.0), Value(0.0), Value(function(w23127, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18466), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23128, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300374, uint32_t(4)); });
}
// function 191784
Value w23161(const Call& c) { Globals& G = *now_; (void)c;     Value p_122706 = c[0]; Value w_122707 = c[1]; Value h4_122708 = c[2]; 
(void)({ const Value t300725[] = {p_122706, w_122707, h4_122708, ({ Obj* t300726 = object(3); copyInto(t300726, G.NIGHTFIELD_6664); t300726->put(NM(8), Value(0.34)); t300726->put(NM(670), TX(17234)); Value{t300726}; })}; call(G.FAR15_6674, undefined, t300725, uint32_t(4)); });
for (Walk t300727(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t300727.next();) { const Value t300728 = listOf(t300727.now()); Value a2_122709 = element(t300728, 0.0); Value b_122710 = element(t300728, 1.0); Value r4_122711 = element(t300728, 2.0);
(void)({ const Value t300729 = p_122706; ({ const Value t300730[] = {a2_122709, Value((num(h4_122708) * num(b_122710))), r4_122711, TX(18524), Value(0.0)}; invoke(t300729, NM(171), SITE(203095), t300730, uint32_t(5)); }); });
}
return undefined;
}
// bikedown 191793
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122722 = c[0]; 
return ({ const Value t300739[] = {Value(1.9), Value(0.1), Value(function(w23166, "", 4, {}, 2)), made(SHAPE(3197), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4714), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-21.0)), Value(0.5)})}), Value(function(w23168, "live", 3, {}, 2)), Value(function(w23170, "over", 2, {}, 2))})}; call(G.FLAT3_6665, undefined, t300739, uint32_t(4)); });
}
// tick 192092
Value w23227(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122919 = c[0]; 
return ({ const Value t301203[] = {Value(0.56), Value(0.0), Value(function(w23228, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1143), Value((-6.0)), Value(0.5)})}), Value(function(w23230, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301203, uint32_t(4)); });
}
// bertdusk 192228
Value w23257(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123006 = c[0]; 
return ({ const Value t301393[] = {Value(1.8), Value(0.0), Value(function(w23258, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4898), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23260, "live", 3, {}, 2)), Value(function(w23262, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301393, uint32_t(4)); });
}
// what 192234
Value w23261(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123018 = c[0]; Value h4_123019 = c[1]; 
return ({ const Value t301421 = p2_123018; ({ const Value t301422[] = {add(element(h4_123019, 0.0), Value(0.06)), Value((num(element(h4_123019, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1867), G.INK22_6622, Value(0.008), Value(0.003)}; invoke(t301421, NM(61), SITE(203428), t301422, uint32_t(8)); }); });
}
// PTS 192730
Value w23333(const Call& c) { (void)c;     Value l_123208 = c[0]; 
return ({ const Value t302092 = ({ const Value t302090 = l_123208; ({ const Value t302091[] = {Value(function(w23334, "", 1, {}, 2))}; invoke(t302090, NM(16), SITE(204078), t302091, uint32_t(1)); }); }); ({ const Value t302093[] = {TX(67)}; invoke(t302092, NM(17), SITE(204079), t302093, uint32_t(1)); }); });
}
// function 193156
Value w23426(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123564 = c.fn->held_()[0];  Value p2_123569 = c[0]; 
(void)({ const Value t302899[] = {p2_123569, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6719, undefined, t302899, uint32_t(4)); });
{ double i_123570 = 0.0;
for (; (i_123570 < 4.0); (i_123570 = (i_123570 + 1.0))) {
(void)({ const Value t302901 = p2_123569; ({ const Value t302902[] = {Value((0.12 + (i_123570 * 0.012))), Value((0.74 + (i_123570 * 0.012))), Value(0.32), Value(0.012), TX(18138), G.INK23_6705, Value(0.004)}; invoke(t302901, NM(61), SITE(204618), t302902, uint32_t(7)); }); });
} }
(void)({ const Value t302903[] = {p2_123569, get(q2_123564, NM(104), SITE(204619)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6745, undefined, t302903, uint32_t(5)); });
return undefined;
}
// paid 193224
Value w23439(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123608 = c[0]; 
Value W9_123609 = ({ const Value t302967[] = {q2_123608, Value(9.2)}; call(G.fit4_6753, undefined, t302967, uint32_t(2)); }); double c2_123610 = (0.4 + (num(({ const Value t302968[] = {get(q2_123608, NM(1077), SITE(204649))}; call(G.long3_6579, undefined, t302968, uint32_t(1)); })) / 2.0)); Value e_123611 = add(Value(0.4), ({ const Value t302969[] = {get(q2_123608, NM(1077), SITE(204650))}; call(G.long3_6579, undefined, t302969, uint32_t(1)); }));
return ({ const Value t302970[] = {q2_123608, W9_123609, made(SHAPE(3243), {Value(6.5), listed({listed({Value(0.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1143), Value((-5.0)), Value(0.6)})}), Value(function(w23440, "live", 2, {q2_123608, W9_123609, e_123611, Value(c2_123610)}, 2))})}; call(G.base10_6756, undefined, t302970, uint32_t(3)); });
}
// constructor 193482
Value w23483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123724 = c[0]; 
(void)({ const Value t303260[] = {app_123724, TX(18880), Value(array())}; superCall(self, c.fn, t303260, uint32_t(3), fresh); });
(void)({ const Value t303261 = get(self, NM(488), SITE(204769)); ({ const Value t303262[] = {TX(17615), TX(17812)}; invoke(t303261, NM(106), SITE(204770), t303262, uint32_t(2)); }); });
(void)({ const Value t303263 = self; invoke(t303263, NM(1973), SITE(204771), nullptr, uint32_t(0)); });
return self;
}
// inUnits 193533
Value w23499(const Call& c) { Globals& G = *now_; (void)c;     Value t_123760 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(779), SITE(204849)), NM(1119), SITE(204850)), 0.0), Value(1.0))) {
(void)(t_123760 = ({ const Value t303348 = t_123760; ({ const Value t303349[] = {regex(TX(18885), "g"), Value(function(w23500, "", 2, {}, 2))}; invoke(t303348, NM(1662), SITE(204851), t303349, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(779), SITE(204852)), NM(670), SITE(204853)), 0.0), Value(1.0))) {
(void)(t_123760 = ({ const Value t303352 = ({ const Value t303350 = t_123760; ({ const Value t303351[] = {regex(TX(18886), "g"), Value(function(w23501, "", 2, {}, 2))}; invoke(t303350, NM(1662), SITE(204854), t303351, uint32_t(2)); }); }); ({ const Value t303353[] = {regex(TX(18887), "g"), Value(function(w23502, "", 2, {}, 2))}; invoke(t303352, NM(1662), SITE(204855), t303353, uint32_t(2)); }); }));
}
return t_123760;
}
// function 193539
Value w23506(const Call& c) { (void)c;     Value c2_123771 = c[0]; 
return glue({TX(14140), ({ const Value t303369 = c2_123771; ({ const Value t303370[] = {Value(0.0)}; invoke(t303369, NM(738), SITE(204867), t303370, uint32_t(1)); }); }), TX(243)});
}
// owe 195368
Value w23816(const Call& c) { Globals& G = *now_; (void)c;     Value b_124363 = c[0]; 
(void)(G.owed_6887 = b_124363);
(void)({ const Value t305832[] = {Value(function(w23817, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(207373)), undefined, t305832, uint32_t(2)); });
return undefined;
}
// upUp 195518
Value w23832(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305971[] = {G.inT_6897}; call(global(NM(1335), SITE(207541)), undefined, t305971, uint32_t(1)); });
if (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t305972 = !truthy(G.footOnly_6896); !t305972 ? Value(t305972) : Value(G.byUp_6899); }))) {
(void)({ const Value t305973 = G.host4_6791; ({ const Value t305974[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305973, NM(2539), SITE(207542), t305974, uint32_t(2)); }); });
}
(void)(G.footOnly_6896 = Value(false));
(void)(G.byUp_6899 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 195968
Value w23920(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306348[] = {Value(1.0)}; call(G.next2_6990, undefined, t306348, uint32_t(1)); });
}
// function 196679
Value w24104(const Call& c) { Globals& G = *now_; (void)c;     Value e_124706 = c[0]; 
(void)(G.clicked_7119 = true);
if (truthy(({ const Value t307421 = ({ Value t307414; t307414 = ({ const Value t307415 = G.downAt_7118; if (t307415.none()) goto L307413; get(t307415, NM(2169), SITE(208822)); }); L307413: t307414; }); !truthy(t307421) ? t307421 : ({ Value t307417; t307417 = ({ const Value t307418 = get(e_124706, NM(3895), SITE(208823)); const Value t307419 = get(t307418, NM(2615), SITE(208824)); if (t307419.none()) goto L307416; ({ const Value t307420[] = {TX(19727)}; call(t307419, t307418, t307420, uint32_t(1)); }); }); L307416: t307417; }); }))) {
{
(void)({ const Value t307422 = e_124706; invoke(t307422, NM(4534), SITE(208825), nullptr, uint32_t(0)); });
(void)({ const Value t307423 = e_124706; invoke(t307423, NM(2574), SITE(208826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 197054
Value w24131(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124747 = ({ const Value t307783 = G.shEl_7038; ({ const Value t307784[] = {TX(19762)}; invoke(t307783, NM(2586), SITE(209122), t307784, uint32_t(1)); }); });
if (truthy(({ const Value t307786 = b_124747; !truthy(t307786) ? t307786 : ({ Value t307785 = G.isStd_7111; element(t307785, G.sheet9_7036); }); }))) {
(void)({ const Value t307789 = ({ const Value t307787 = G.isStd_7111; const Value t307788 = element(t307787, G.sheet9_7036); call(t307788, t307787, nullptr, uint32_t(0)); }); set(b_124747, NM(2613), t307789, SITE(209123)); t307789; });
}
return undefined;
}
// function 197260
Value w24151(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_124759 = c.fn->held_()[0];  Value k_124760 = c[0]; Value v_124761 = c[1]; Value over25_124762 = c[2]; 
return (truthy(({ const Value t307830 = ({ const bool t307829 = equal(k_124760, TX(5200)); !t307829 ? Value(t307829) : get(G.onGrid2_6864, NM(1576), SITE(209166)); }); !truthy(t307830) ? t307830 : Value(!truthy(get(v_124761, NM(2246), SITE(209167)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t307828 = G.shut2_6825; !t307828 ? Value(t307828) : ({ const Value t307827 = ({ const Value t307816 = G.CAR3_7134; ({ const Value t307817[] = {k_124760}; invoke(t307816, NM(84), SITE(209162), t307817, uint32_t(1)); }); }); truthy(t307827) ? t307827 : Value((equal(k_124760, TX(3010)) && ((equal(({ Value t307819; t307819 = ({ const Value t307820 = v_124761; if (t307820.none()) goto L307818; get(t307820, NM(152), SITE(209163)); }); L307818: t307819; }), Value(6.0)) || equal(({ Value t307822; t307822 = ({ const Value t307823 = v_124761; if (t307823.none()) goto L307821; get(t307823, NM(152), SITE(209164)); }); L307821: t307822; }), Value(70.0))) || equal(({ Value t307825; t307825 = ({ const Value t307826 = v_124761; if (t307826.none()) goto L307824; get(t307826, NM(152), SITE(209165)); }); L307824: t307825; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t307815[] = {k_124760, v_124761, over25_124762}; call(send2_124759, undefined, t307815, uint32_t(3)); })));
}
// first3 197725
Value w24240(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124864 = ({ const Value t308234 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308235[] = {Value(function(w24241, "", 1, {}, 2))}; invoke(t308234, NM(70), SITE(209527), t308235, uint32_t(1)); }); }); Value a2_124865 = ({ const Value t308236 = l_124864; ({ const Value t308237[] = {Value(function(w24242, "", 1, {}, 2))}; invoke(t308236, NM(70), SITE(209528), t308237, uint32_t(1)); }); });
return ({ const Value t308262 = ({ const Value t308261 = ({ const Value t308258 = ({ const Value t308257 = ({ const Value t308254 = ({ const Value t308251 = ({ const Value t308248 = ({ const Value t308245 = ({ const Value t308239 = ({ const Value t308238 = G.sheet9_7036; !truthy(t308238) ? t308238 : Value(!equal(G.sheet9_7036, TX(3249))); }); !truthy(t308239) ? t308239 : Value(!equal(G.sheet9_7036, TX(3027))); }); !truthy(t308245) ? t308245 : ({ const Value t308244 = ({ const Value t308240 = l_124864; ({ const Value t308241[] = {Value(function(w24243, "", 1, {}, 2))}; invoke(t308240, NM(208), SITE(209529), t308241, uint32_t(1)); }); }); truthy(t308244) ? t308244 : ({ const Value t308242 = a2_124865; ({ const Value t308243[] = {Value(function(w24244, "", 1, {}, 2))}; invoke(t308242, NM(208), SITE(209530), t308243, uint32_t(1)); }); }); }); }); truthy(t308248) ? t308248 : ({ const Value t308246 = a2_124865; ({ const Value t308247[] = {Value(function(w24245, "", 1, {}, 2))}; invoke(t308246, NM(208), SITE(209531), t308247, uint32_t(1)); }); }); }); truthy(t308251) ? t308251 : ({ const Value t308249 = a2_124865; ({ const Value t308250[] = {Value(function(w24246, "", 1, {}, 2))}; invoke(t308249, NM(208), SITE(209532), t308250, uint32_t(1)); }); }); }); truthy(t308254) ? t308254 : ({ const Value t308252 = a2_124865; ({ const Value t308253[] = {Value(function(w24247, "", 1, {}, 2))}; invoke(t308252, NM(208), SITE(209533), t308253, uint32_t(1)); }); }); }); truthy(t308257) ? t308257 : ({ const Value t308255 = a2_124865; ({ const Value t308256[] = {Value(function(w24248, "", 1, {}, 2))}; invoke(t308255, NM(208), SITE(209534), t308256, uint32_t(1)); }); }); }); truthy(t308258) ? t308258 : element(a2_124865, 0.0); }); truthy(t308261) ? t308261 : ({ const Value t308259 = l_124864; ({ const Value t308260[] = {Value(function(w24249, "", 1, {}, 2))}; invoke(t308259, NM(208), SITE(209535), t308260, uint32_t(1)); }); }); }); truthy(t308262) ? t308262 : element(l_124864, 0.0); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)w226, "carpipes.js:24 function"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)f448, "germanykit.js:35 put7"},
{(const void*)w458, "germanykit.js:65 fill"},
{(const void*)f519, "germanydom.js:35 r4"},
{(const void*)w657, "road.js:136 fuel"},
{(const void*)w685, "road.js:168 function"},
{(const void*)f712, "road.js:37 beach4"},
{(const void*)f829, "townfolk.js:36 at19"},
{(const void*)f847, "townfolk.js:68 arm3"},
{(const void*)w1027, "figure.js:211 umbrella"},
{(const void*)w1070, "figure.js:214 pad"},
{(const void*)w1079, "figure.js:215 baby"},
{(const void*)f1131, "fauna.js:275 tint4"},
{(const void*)f1173, "roadbeasts.js:42 beast"}, {(const void*)w1173, "roadbeasts.js:42 beast"},
{(const void*)w1206, "stationroom.js:83 function"},
{(const void*)f1231, "stationkinds.js:142 g"},
{(const void*)w1313, "restplace.js:48 function"},
{(const void*)w1413, "stationlocal.js:93 function"},
{(const void*)g1488, "stationlocal.js:135 function"}, {(const void*)w1488, "stationlocal.js:135 function"},
{(const void*)g1580, "stationwild.js:29 function"}, {(const void*)w1580, "stationwild.js:29 function"},
{(const void*)w1663, "stationwild.js:61 function"},
{(const void*)w1680, "stationwild.js:64 function"},
{(const void*)w1696, "stationrest.js:45 function"},
{(const void*)w1699, "stationrest.js:48 when"},
{(const void*)g1785, "stationmoonrest.js:30 function"}, {(const void*)w1785, "stationmoonrest.js:30 function"},
{(const void*)w1845, "stationmoon.js:16 function"},
{(const void*)w1983, "cloudpaint.js:119 function"},
{(const void*)f1992, "skylight.js:15 rays"},
{(const void*)f2047, "weatherview.js:22 edge4"},
{(const void*)w2077, "crops.js:20 function"},
{(const void*)w2089, "roadcut.js:18 function"},
{(const void*)w2142, "roadpaint.js:27 function"},
{(const void*)w2289, "roadview.js:267 function"},
{(const void*)f2331, "roadview.js:409 glowOver"},
{(const void*)f2349, "roadview.js:452 bushes"},
{(const void*)f2354, "roadview.js:462 to2"},
{(const void*)f2522, "roadview.js:765 wallY"},
{(const void*)f2573, "roadview.js:877 paved3"},
{(const void*)w2738, "roadview.js:957 function"},
{(const void*)f2757, "alpsland.js:50 X"}, {(const void*)w2757, "alpsland.js:50 X"},
{(const void*)f2760, "alpsland.js:51 gab"},
{(const void*)w3073, "stalls.js:51 function"},
{(const void*)f3149, "asiaview.js:192 over12"}, {(const void*)w3149, "asiaview.js:192 over12"},
{(const void*)f3164, "asiaview.js:428 at19"},
{(const void*)w3228, "asiaplaces.js:137 function"},
{(const void*)f3300, "floridaview.js:106 r4"},
{(const void*)f3382, "floridacity.js:13 r4"},
{(const void*)w3411, "moonlock.js:62 function"},
{(const void*)w3423, "moontown.js:139 function"},
{(const void*)w3567, "mooncity.js:180 function"},
{(const void*)f3668, "moonlockview.js:71 G23"},
{(const void*)f3722, "dreamview.js:36 span7"},
{(const void*)f3753, "dreamview.js:170 mat5"}, {(const void*)w3753, "dreamview.js:170 mat5"},
{(const void*)w3764, "dreamview.js:181 function"},
{(const void*)f3781, "japankit.js:144 path4"},
{(const void*)f3868, "japantokyo.js:142 oldshop_"}, {(const void*)w3868, "japantokyo.js:142 oldshop_"},
{(const void*)f3910, "japantokyo.js:206 poles"},
{(const void*)f3935, "japantokyo.js:237 either3"},
{(const void*)w4001, "japansights.js:90 function"},
{(const void*)f4007, "japanplaces.js:8 farm"},
{(const void*)w4141, "earth.js:47 function"},
{(const void*)w4179, "earth.js:84 function"},
{(const void*)f4202, "earth.js:100 share9"}, {(const void*)w4202, "earth.js:100 share9"},
{(const void*)f4243, "gorge.js:62 things16"},
{(const void*)f4265, "stand.js:12 r4"},
{(const void*)w4277, "stand.js:31 function"},
{(const void*)f4323, "terraces.js:7 at19"},
{(const void*)f4334, "shuto.js:5 shuto"},
{(const void*)w4368, "steam.js:9 function"},
{(const void*)f4385, "portal.js:53 p0"},
{(const void*)w4482, "sites.js:335 function"},
{(const void*)w4487, "sites.js:341 function"},
{(const void*)f4524, "canyon.js:12 nose"},
{(const void*)w4532, "canyon.js:28 function"},
{(const void*)f4589, "form3.js:60 steps2"},
{(const void*)w4639, "form3.js:152 function"},
{(const void*)w4690, "form3.js:139 function"},
{(const void*)w4754, "houses.js:36 at"},
{(const void*)f4847, "meet.js:61 p"},
{(const void*)w4946, "tokyo.js:33 clearOf"},
{(const void*)w4965, "cliffs.js:7 function"},
{(const void*)w5045, "skin.js:32 function"},
{(const void*)f5176, "solid.js:82 of4"},
{(const void*)f5245, "solid.js:147 tube8"}, {(const void*)w5245, "solid.js:147 tube8"},
{(const void*)w5372, "crash.js:129 P15"},
{(const void*)w5414, "garage.js:12 function"},
{(const void*)f5554, "builder.js:27 did"}, {(const void*)w5554, "builder.js:27 did"},
{(const void*)w5573, "builder.js:89 function"},
{(const void*)w5653, "builder.js:69 ok"},
{(const void*)w5736, "careerroad.js:33 function"},
{(const void*)w5866, "career.js:541 function"},
{(const void*)f6019, "shopcal.js:10 under13"},
{(const void*)w6066, "shoprudy.js:39 function"},
{(const void*)w6073, "shoprudy.js:40 function"},
{(const void*)w6084, "shoprudy.js:49 function"},
{(const void*)w6145, "shopunder.js:47 function"},
{(const void*)w6311, "shophome.js:64 function"},
{(const void*)w6326, "shophome.js:68 function"},
{(const void*)w6432, "shopshed.js:216 view"},
{(const void*)f6487, "shopshed.js:267 caught"}, {(const void*)w6487, "shopshed.js:267 caught"},
{(const void*)f6563, "shopacts.js:27 pads"},
{(const void*)w6609, "shopacts.js:89 at"},
{(const void*)f6623, "shopacts.js:109 rollbar"}, {(const void*)w6623, "shopacts.js:109 rollbar"},
{(const void*)w6737, "shopbig.js:34 function"},
{(const void*)f6777, "storynear.js:37 head5"},
{(const void*)f6861, "main.js:344 roofed2"},
{(const void*)w7038, "draw.js:195 function"},
{(const void*)w7093, "draw.js:267 function"},
{(const void*)w7127, "draw.js:324 function"},
{(const void*)f7170, "dials2.js:16 clear2"},
{(const void*)w7200, "dials2.js:82 back"},
{(const void*)w7241, "dials2.js:206 live"},
{(const void*)w7275, "dials2.js:294 back"},
{(const void*)w7282, "dials2.js:316 live"},
{(const void*)w7313, "dials2.js:380 max"},
{(const void*)w7334, "dials2.js:426 function"},
{(const void*)w7394, "dials.js:85 function"},
{(const void*)w7508, "dials.js:307 bend"},
{(const void*)w7616, "dials.js:458 pos"},
{(const void*)w7656, "dials.js:583 health"},
{(const void*)w7706, "clocks.js:73 on"},
{(const void*)f7766, "clocks.js:248 ink2"}, {(const void*)w7766, "clocks.js:248 ink2"},
{(const void*)w7788, "clocks.js:301 scale"},
{(const void*)w7903, "roadshape.js:56 taper"},
{(const void*)w7936, "motion.js:112 whirlUp"},
{(const void*)w7942, "motion.js:138 tail"},
{(const void*)w8064, "threewheel.js:51 function"},
{(const void*)w8237, "traffic.js:316 back"},
{(const void*)w8288, "traffic.js:421 lamps"},
{(const void*)w8312, "traffic.js:467 first"},
{(const void*)w8459, "eight.js:4 function"},
{(const void*)w8604, "dusk.js:23 function"},
{(const void*)w8686, "carart.js:1498 function"},
{(const void*)w8761, "young.js:369 dash"},
{(const void*)w8772, "young.js:481 bonnet"},
{(const void*)w8793, "young.js:635 draw"},
{(const void*)w8832, "bikes.js:181 rear"},
{(const void*)w8838, "bikes.js:400 rear"},
{(const void*)w8951, "icons.js:158 dash"},
{(const void*)w8965, "icons.js:337 front"},
{(const void*)w8993, "icons.js:651 draw"},
{(const void*)w9099, "cars2.js:373 dash"},
{(const void*)w9157, "hoods.js:39 draw"},
{(const void*)f9222, "room.js:12 at19"},
{(const void*)w9231, "room.js:26 function"},
{(const void*)w9363, "blades.js:31 function"},
{(const void*)w9423, "form.js:40 ellipse"},
{(const void*)w9435, "form.js:44 resetTransform"},
{(const void*)w9442, "water.js:30 sill"},
{(const void*)w9460, "water.js:72 ground"},
{(const void*)w9501, "germanyview.js:86 function"},
{(const void*)w9546, "germanchurches.js:40 draw"},
{(const void*)f9595, "germanydom.js:66 p"},
{(const void*)w9620, "peoples.js:17 tukAt"},
{(const void*)w9643, "peoples.js:53 fitOf"},
{(const void*)w9699, "pumproofs.js:72 plane"},
{(const void*)w9850, "alpsview.js:148 cattledrive"},
{(const void*)w9871, "alpsview.js:168 painter"},
{(const void*)w9966, "germanyland.js:6 lakes"},
{(const void*)w10003, "germanyland.js:57 near22"},
{(const void*)f10017, "germanyland.js:70 on14"}, {(const void*)w10017, "germanyland.js:70 on14"},
{(const void*)w10025, "germanyland.js:109 function"},
{(const void*)w10175, "road.js:7 function"},
{(const void*)w10401, "roadfine.js:47 safari"},
{(const void*)w10547, "roadyard.js:41 tight"},
{(const void*)w10555, "roadyard.js:71 constructor"},
{(const void*)w10652, "roadroom.js:55 dirt"},
{(const void*)w10669, "roadhand.js:17 ground"},
{(const void*)w10708, "roadhand.js:113 late"},
{(const void*)w10739, "roadround.js:30 comes"},
{(const void*)w10790, "traffic.js:36 thin"},
{(const void*)w10838, "traffic.js:155 beside_"},
{(const void*)f10881, "roadage.js:53 by3"},
{(const void*)w10981, "roadage.js:174 function"},
{(const void*)w11108, "figure.js:132 pump"},
{(const void*)w11186, "moonsuit.js:20 face"},
{(const void*)w11189, "stationroom.js:7 hash2"},
{(const void*)w11200, "stationroom.js:24 function"},
{(const void*)w11218, "stationroom.js:54 busy3"},
{(const void*)w11281, "roadstop.js:97 shop"},
{(const void*)w11305, "roadstop.js:134 function"},
{(const void*)w11332, "roadstop.js:189 function"},
{(const void*)g11456, "stationplays.js:106 function"}, {(const void*)w11456, "stationplays.js:106 function"},
{(const void*)g11481, "stationplays.js:118 function"}, {(const void*)w11481, "stationplays.js:118 function"},
{(const void*)w11572, "stationlife.js:108 snd"},
{(const void*)w11583, "stationlife.js:125 function"},
{(const void*)w11734, "stationlife.js:267 smoke"},
{(const void*)w11862, "shopthings.js:1 mug"},
{(const void*)w11924, "cloudpaint.js:174 frac"},
{(const void*)w11984, "clouds.js:175 function"},
{(const void*)w12115, "wild.js:131 tick"},
{(const void*)w12142, "weatherview.js:39 blade"},
{(const void*)w12198, "weatherview.js:195 litter"},
{(const void*)w12242, "shopthings.js:85 clutch"},
{(const void*)w12391, "roaddust.js:6 dice4"},
{(const void*)w12402, "roaddust.js:35 drag"},
{(const void*)w12405, "roaddust.js:43 burst"},
{(const void*)w12450, "light.js:29 function"},
{(const void*)w12565, "index.js:1 LANDS"},
{(const void*)f12620, "alpssights.js:91 at19"},
{(const void*)w12638, "alpsvillage.js:7 snowy"},
{(const void*)w12639, "alpsvillage.js:7 out3"},
{(const void*)w12692, "alpsland.js:11 shoreAt"},
{(const void*)w12693, "alpsland.js:12 lake2"},
{(const void*)w12727, "alpsland.js:68 sign2"},
{(const void*)w12746, "alpsregions.js:5 bath"},
{(const void*)w12793, "alpslittles.js:43 cheesefire"},
{(const void*)w12890, "nevadaview.js:45 pinyon"},
{(const void*)w13011, "nevadaview.js:342 cutColor"},
{(const void*)w13060, "nevadaland.js:30 function"},
{(const void*)w13078, "nevadaland.js:124 function"},
{(const void*)w13095, "nevadaland.js:181 function"},
{(const void*)w13124, "nevadacanyon.js:9 strat"},
{(const void*)w13127, "nevadacanyon.js:12 edge5"},
{(const void*)w13141, "nevadathird.js:20 species"},
{(const void*)w13256, "nevadasights.js:123 function"},
{(const void*)f13272, "nevadasights.js:137 y"},
{(const void*)w13397, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13529, "nevada.js:42 species"},
{(const void*)w13593, "africaplants.js:35 tuft"},
{(const void*)w13736, "africaview.js:24 kraal"},
{(const void*)w13978, "asiaview.js:65 banyan"},
{(const void*)w13991, "asiaview.js:65 function"},
{(const void*)f14113, "asiaview.js:461 mat5"}, {(const void*)w14113, "asiaview.js:461 mat5"},
{(const void*)w14173, "asiaplaces.js:185 function"},
{(const void*)w14227, "asiaplaces.js:246 tukrank"},
{(const void*)w14246, "africaplaces.js:22 bay"},
{(const void*)w14414, "africa.js:139 snowline"},
{(const void*)w14436, "asiabazaar.js:15 fruit"},
{(const void*)w14439, "asiabazaar.js:17 function"},
{(const void*)w14503, "asia.js:5 eve2"},
{(const void*)w14508, "asia.js:13 steep"},
{(const void*)w14522, "asia.js:34 id"},
{(const void*)w14707, "floridaview.js:267 function"},
{(const void*)w14721, "floridaview.js:282 function"},
{(const void*)w14806, "floridaplaces.js:172 towngate"},
{(const void*)w14861, "floridaplaces.js:226 trailerpark"},
{(const void*)w14899, "floridaplaces.js:264 birdwatchers"},
{(const void*)w15016, "florida.js:103 species"},
{(const void*)f15020, "florida.js:152 clear2"},
{(const void*)f15100, "moonstamp.js:60 R6"},
{(const void*)w15146, "moontown.js:46 garden"},
{(const void*)w15169, "moontown.js:67 shed"},
{(const void*)w15321, "moonlockview.js:30 cabin"},
{(const void*)w15374, "moonsights.js:56 picnic"},
{(const void*)w15375, "moonsights.js:58 lonesuit"},
{(const void*)w15384, "moonstation.js:18 open"},
{(const void*)w15397, "moonstation.js:68 lampsUnder"},
{(const void*)w15427, "dreamview.js:54 veil2"},
{(const void*)w15446, "dreamview.js:113 shuttlepad"},
{(const void*)w15471, "dreamview.js:154 robot"},
{(const void*)w15585, "japankit.js:119 high2"},
{(const void*)w15590, "japankit.js:181 seasonHue"},
{(const void*)w15640, "japantokyo.js:190 pierAt"},
{(const void*)w15732, "japanplaces.js:71 noticeboard"},
{(const void*)w15838, "japanlittles.js:91 function"},
{(const void*)w15934, "japan.js:5 f3"},
{(const void*)w15938, "japan.js:8 ribs2"},
{(const void*)w16053, "stamps.js:57 function"},
{(const void*)w16077, "coarse.js:84 HOME4"},
{(const void*)w16129, "roofs.js:9 soffit"},
{(const void*)w16146, "roofs.js:47 function"},
{(const void*)w16174, "roofs.js:112 store"},
{(const void*)f16210, "rails.js:28 end2"},
{(const void*)w16278, "sites.js:41 van"},
{(const void*)w16292, "sites.js:61 mast"},
{(const void*)w16674, "moon.js:157 function"},
{(const void*)w16675, "moon.js:157 function"},
{(const void*)w16772, "moon.js:242 function"},
{(const void*)w16828, "meet.js:1 STRIP"},
{(const void*)w16846, "lineup.js:5 clamp13"},
{(const void*)w16868, "loose.js:28 travel"},
{(const void*)w16955, "scene.js:59 rightAt"},
{(const void*)f17045, "scene.js:204 yardOf"}, {(const void*)w17045, "scene.js:204 yardOf"},
{(const void*)w17215, "scene.js:374 function"},
{(const void*)w17241, "scene.js:406 beside"},
{(const void*)w17252, "scene.js:427 W9"},
{(const void*)f17343, "pen.js:37 raw"},
{(const void*)w17679, "fall.js:33 begin"},
{(const void*)w17947, "scene.js:87 function"},
{(const void*)w17971, "scene.js:140 hot"},
{(const void*)w18023, "scene.js:319 boxGoes"},
{(const void*)w18058, "scene.js:442 stripes"},
{(const void*)f18109, "scene.js:644 P15"},
{(const void*)w18297, "profile.js:16 add"},
{(const void*)w18425, "manual.js:14 fitting"},
{(const void*)w18433, "wheel.js:19 ground6"},
{(const void*)w18484, "rivals.js:124 backs"},
{(const void*)w18506, "eveningroad.js:12 them"},
{(const void*)w18587, "crowd.js:104 stalled"},
{(const void*)w18628, "crowd.js:238 start"},
{(const void*)w18662, "crowd.js:285 function"},
{(const void*)w18841, "surroundlife.js:180 function"},
{(const void*)w18921, "surround.js:54 function"},
{(const void*)w18955, "surround.js:90 function"},
{(const void*)w18978, "surround.js:114 function"},
{(const void*)w19009, "surround.js:147 function"},
{(const void*)w19152, "station.js:81 life"},
{(const void*)w19159, "station.js:93 C7"},
{(const void*)f19261, "radio.js:53 G23"},
{(const void*)w19603, "board.js:97 constructor"},
{(const void*)w19624, "roaddock.js:28 yard"},
{(const void*)w19647, "roadaid.js:15 air"},
{(const void*)w19786, "tour.js:59 function"},
{(const void*)f19813, "tour.js:103 go4"},
{(const void*)w19924, "jpg.js:12 constructor"},
{(const void*)w20047, "rumble.js:10 can"},
{(const void*)w20118, "heat.js:61 step"},
{(const void*)w20121, "heat.js:84 key"},
{(const void*)w20133, "yearday.js:4 monthOf"},
{(const void*)w20189, "story.js:109 log"},
{(const void*)w20208, "story.js:140 tease"},
{(const void*)w20262, "story.js:247 act"},
{(const void*)w20273, "story.js:264 only"},
{(const void*)w20404, "story.js:488 function"},
{(const void*)w20407, "story.js:497 function"},
{(const void*)w20438, "careerroad.js:16 function"},
{(const void*)w20448, "career.js:21 bell4"},
{(const void*)w20452, "career.js:22 shuffle"},
{(const void*)w20487, "career.js:191 added"},
{(const void*)w21037, "career.js:1075 scene"},
{(const void*)w21167, "shopmarta.js:1 Hall"},
{(const void*)w21236, "shopway.js:22 do"},
{(const void*)w21252, "shopollie.js:1 PARK"},
{(const void*)w21337, "shopollie.js:102 function"},
{(const void*)w21431, "shopollie.js:187 function"},
{(const void*)w21489, "shopdrive.js:7 hex13"},
{(const void*)w21508, "shopdrive.js:63 function"},
{(const void*)w21528, "shophome.js:5 function"},
{(const void*)w21598, "shophome.js:98 function"},
{(const void*)w21602, "shophome.js:100 function"},
{(const void*)w21619, "shophome.js:131 function"},
{(const void*)w21641, "shophome.js:137 at"},
{(const void*)w21764, "shopshed.js:149 low7"},
{(const void*)w21823, "shopacts.js:170 clutch"},
{(const void*)w21883, "shoplife.js:32 function"},
{(const void*)w21902, "shoplife.js:37 function"},
{(const void*)w21955, "shoplife.js:57 function"},
{(const void*)w21963, "shoplife.js:70 seeded"},
{(const void*)w21969, "shopvoice.js:32 constructor"},
{(const void*)g22003, "shopsound.js:29 load"}, {(const void*)w22003, "shopsound.js:29 load"},
{(const void*)w22053, "shop.js:33 view"},
{(const void*)f22103, "shop.js:84 low9"},
{(const void*)w22250, "shopbig.js:8 function"},
{(const void*)w22341, "firstplaces.js:68 function"},
{(const void*)w22348, "firstplaces.js:80 function"},
{(const void*)w22541, "tin.js:45 skip"},
{(const void*)w22583, "tin.js:109 function"},
{(const void*)w22718, "weekcard.js:113 function"},
{(const void*)w22788, "weekcard.js:157 function"},
{(const void*)w22875, "storyart.js:22 trees2"},
{(const void*)w22901, "storyart.js:45 inside12"},
{(const void*)w22957, "storyart.js:94 function"},
{(const void*)w23027, "storyart.js:126 back"},
{(const void*)w23124, "storyart.js:181 function"},
{(const void*)w23126, "storyart.js:182 doorstep"},
{(const void*)w23161, "storyart.js:195 function"},
{(const void*)w23165, "storyart.js:196 bikedown"},
{(const void*)w23227, "storyart.js:217 tick"},
{(const void*)w23257, "storyart.js:229 bertdusk"},
{(const void*)w23261, "storyart.js:229 what"},
{(const void*)w23333, "roadpages.js:19 PTS"},
{(const void*)w23426, "roadcards.js:66 function"},
{(const void*)w23439, "roadcards.js:78 paid"},
{(const void*)w23483, "roadcards.js:110 constructor"},
{(const void*)w23499, "careerview.js:12 inUnits"},
{(const void*)w23506, "careerview.js:14 function"},
{(const void*)w23816, "main.js:239 owe"},
{(const void*)w23832, "main.js:266 upUp"},
{(const void*)w23920, "main.js:316 function"},
{(const void*)w24104, "main.js:482 function"},
{(const void*)w24131, "main.js:521 function"},
{(const void*)w24151, "main.js:547 function"},
{(const void*)w24240, "main.js:621 first3"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
