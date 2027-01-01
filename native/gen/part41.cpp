#include "game.hpp"
// function 9420
Value w36(const Call& c) { (void)c;     Value a2_8919 = c[0]; Value b_8920 = c[1]; 
return Value((num(a2_8919) - num(b_8920)));
}
// parts3 19728
Value f188(Value J4_10005, Value o_10006) { Globals& G = *now_; if (missing(o_10006)) o_10006 = Value(object()); 
Value top3_10007 = ({ const Value t2699 = get(o_10006, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_10005, NM(258), SITE(1236)), SITE(1237)))); }); Value l_10008 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_10005}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_10009 = element(t2701, 0.0); Value back6_10010 = element(t2701, 1.0);
if (!truthy(top3_10007)) {
(void)f189(1.0, l_10008, hips2_10009, J4_10005, o_10006);
}
(void)f190(1.0, undefined, J4_10005, l_10008);
if (!truthy(top3_10007)) {
(void)f189(0.0, l_10008, hips2_10009, J4_10005, o_10006);
}
(void)({ const Value t2702 = l_10008; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_10005, NM(254), SITE(1238)), get(J4_10005, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_10005, NM(254), SITE(1240)), get(J4_10005, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_10007) ? ({ const Value t2708 = back6_10010; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_10010)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_10006, NM(270), SITE(1244)), J4_10005, l_10008);
return l_10008;
}
// bezierCurveTo 23627
Value w266(const Call& c) { (void)c;   const Value o_10558 = c.fn->held_()[0]; const double c2_10553 = num(c.fn->held_()[1]); const double d_10554 = num(c.fn->held_()[2]);  Value a2_10564 = c[0]; Value b_10565 = c[1]; Value e_10566 = c[2]; Value g_10567 = c[3]; Value x_10568 = c[4]; Value y_10569 = c[5]; 
return ({ const Value t3691 = o_10558; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10564, b_10565, c2_10553, d_10554)); spread(t3692, f263(e_10566, g_10567, c2_10553, d_10554)); spread(t3692, f263(x_10568, y_10569, c2_10553, d_10554)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// kits 24350
Value f328(Value L5_10940, Value lv_10758, bool tiny_10769, Value o_10750, double fin2_10760, double fin_10759, bool bare6_10761, double W9_10770, Value ink2_10764, Value ctx_10745, Value P15_10762, Value fill_10765, Value base11_10773, Value d_10752, Value tone3_10763, Value p_10753, Value inked2_10802, double u_10771, Value grey2_10784, Value edge8_10778, Value sun_10767, Value lum2_10766, Value topL_10776, Value footL_10777, Value rgb12_10783, Value night11_10800) { Globals& G = *now_; 
if (!truthy(L5_10940)) {
return undefined;
}
for (Walk t4725(L5_10940); t4725.next();) { Value q2_10941 = t4725.now();
{
if (truthy(({ const Value t4731 = ({ const Value t4729 = ({ const bool t4727 = less(get(q2_10941, NM(429), SITE(2716)), lv_10758, 1); t4727 ? Value(t4727) : ({ const bool t4726 = tiny_10769; !t4726 ? Value(t4726) : get(q2_10941, NM(429), SITE(2717)); }); }); truthy(t4729) ? t4729 : ({ const Value t4728 = get(o_10750, NM(430), SITE(2718)); !truthy(t4728) ? t4728 : get(q2_10941, NM(366), SITE(2719)); }); }); truthy(t4731) ? t4731 : ({ const Value t4730 = get(o_10750, NM(431), SITE(2720)); !truthy(t4730) ? t4730 : get(q2_10941, NM(432), SITE(2721)); }); }))) {
continue;
}
double al_10942 = (equal(get(q2_10941, NM(429), SITE(2723)), Value(2.0)) ? fin2_10760 : (truthy(get(q2_10941, NM(429), SITE(2722))) ? fin_10759 : 1.0));
if ((al_10942 <= 0.0)) {
continue;
}
if (bare6_10761) {
{
(void)f303(Value((W9_10770 * 0.8)), Value(0.8), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4732 = ink2_10764; set(ctx_10745, NM(289), t4732, SITE(2724)); t4732; });
(void)({ const Value t4733 = ctx_10745; ({ const Value t4734[] = {get(q2_10941, NM(124), SITE(2725))}; invoke(t4733, NM(291), SITE(2726), t4734, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_10941, NM(4), SITE(2727)))) {
{
if (!truthy(P15_10762)) {
{
if (!truthy(({ const Value t4735 = regex(TX(390), ""); ({ const Value t4736[] = {get(q2_10941, NM(364), SITE(2728))}; invoke(t4735, NM(72), SITE(2729), t4736, uint32_t(1)); }); }))) {
(void)f304(get(q2_10941, NM(124), SITE(2730)), fill_10765, Value((W9_10770 * 0.7)), Value((0.6 * al_10942)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771);
}
continue;
}
}
if (equal(get(q2_10941, NM(364), SITE(2731)), TX(304))) {
{
(void)f319(get(q2_10941, NM(124), SITE(2732)), (W9_10770 * 0.8), (0.9 * al_10942), undefined, P15_10762, fill_10765, base11_10773, ctx_10745, o_10750, lv_10758, d_10752, edge8_10778, grey2_10784, ink2_10764, u_10771, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783);
continue;
}
}
if (equal(get(q2_10941, NM(364), SITE(2733)), TX(198))) {
{
(void)({ const double t4737 = (num(base11_10773) * al_10942); set(ctx_10745, NM(30), Value(t4737), SITE(2734)); t4737; });
(void)({ const Value t4738 = TX(391); set(ctx_10745, NM(27), t4738, SITE(2735)); t4738; });
(void)({ const Value t4739 = ctx_10745; ({ const Value t4740[] = {get(q2_10941, NM(124), SITE(2736))}; invoke(t4739, NM(204), SITE(2737), t4740, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t4742 = ({ const bool t4741 = equal(element(get(q2_10941, NM(364), SITE(2738)), 0.0), TX(392)); !t4741 ? Value(t4741) : get(o_10750, NM(233), SITE(2739)); }); !truthy(t4742) ? t4742 : get(d_10752, NM(189), SITE(2740)); }))) {
{
(void)({ const Value t4743 = ctx_10745; invoke(t4743, NM(35), SITE(2741), nullptr, uint32_t(0)); });
(void)({ const Value t4744 = base11_10773; set(ctx_10745, NM(30), t4744, SITE(2742)); t4744; });
(void)({ const Value t4748 = ({ const Value t4745[] = {({ const Value t4746 = get(q2_10941, NM(364), SITE(2743)); ({ const Value t4747[] = {Value(1.0)}; invoke(t4746, NM(74), SITE(2744), t4747, uint32_t(1)); }); })}; call(tone3_10763, undefined, t4745, uint32_t(1)); }); set(ctx_10745, NM(27), t4748, SITE(2745)); t4748; });
(void)({ const Value t4749 = ctx_10745; ({ const Value t4750[] = {get(q2_10941, NM(124), SITE(2746))}; invoke(t4749, NM(204), SITE(2747), t4750, uint32_t(1)); }); });
(void)({ const Value t4751 = ctx_10745; ({ const Value t4752[] = {get(q2_10941, NM(124), SITE(2748))}; invoke(t4751, NM(121), SITE(2749), t4752, uint32_t(1)); }); });
Value m3_10947 = ({ Value t4753 = get(p_10753, NM(143), SITE(2750)); f183(t4753, d_10752, Jmin(3.0, (1500.0 / num(get(d_10752, NM(85), SITE(2751))))), undefined, MISSING); });
if (truthy(m3_10947)) {
(void)f315(m3_10947, 1.0, ctx_10745, base11_10773, o_10750, P15_10762, sun_10767, lum2_10766);
}
(void)({ const Value t4754 = ctx_10745; invoke(t4754, NM(40), SITE(2752), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_10941, NM(364), SITE(2753)), 0.0), TX(392))) {
{
(void)({ Value t4758 = get(q2_10941, NM(124), SITE(2754)); f319(t4758, (W9_10770 * 0.5), (0.35 * al_10942), ({ const Value t4755[] = {({ const Value t4756 = get(q2_10941, NM(364), SITE(2755)); ({ const Value t4757[] = {Value(1.0)}; invoke(t4756, NM(74), SITE(2756), t4757, uint32_t(1)); }); })}; call(tone3_10763, undefined, t4755, uint32_t(1)); }), P15_10762, fill_10765, base11_10773, ctx_10745, o_10750, lv_10758, d_10752, edge8_10778, grey2_10784, ink2_10764, u_10771, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783); });
continue;
}
}
if (equal(get(q2_10941, NM(364), SITE(2757)), TX(393))) {
{
if (truthy(get(P15_10762, NM(433), SITE(2758)))) {
(void)({ Value t4760 = get(q2_10941, NM(124), SITE(2759)); f319(t4760, (W9_10770 * 0.8), (0.9 * al_10942), ({ const Value t4759[] = {get(P15_10762, NM(433), SITE(2760))}; call(tone3_10763, undefined, t4759, uint32_t(1)); }), P15_10762, fill_10765, base11_10773, ctx_10745, o_10750, lv_10758, d_10752, edge8_10778, grey2_10784, ink2_10764, u_10771, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783); });
}
continue;
}
}
if (equal(get(q2_10941, NM(364), SITE(2761)), TX(394))) {
{
(void)({ Value t4763 = get(q2_10941, NM(124), SITE(2762)); f319(t4763, (W9_10770 * 0.8), (0.9 * al_10942), ({ const Value t4761[] = {({ const Value t4762 = get(P15_10762, NM(328), SITE(2763)); truthy(t4762) ? t4762 : TX(395); })}; call(tone3_10763, undefined, t4761, uint32_t(1)); }), P15_10762, fill_10765, base11_10773, ctx_10745, o_10750, lv_10758, d_10752, edge8_10778, grey2_10784, ink2_10764, u_10771, sun_10767, lum2_10766, topL_10776, footL_10777, rgb12_10783); });
continue;
}
}
(void)({ const double t4765 = ({ double t4764 = (num(base11_10773) * al_10942); (t4764 * (equal(get(q2_10941, NM(364), SITE(2765)), TX(396)) ? 0.62 : (equal(get(q2_10941, NM(364), SITE(2764)), TX(118)) ? 0.34 : 1.0))); }); set(ctx_10745, NM(30), Value(t4765), SITE(2766)); t4765; });
(void)({ const Value t4766 = f326(get(q2_10941, NM(364), SITE(2767)), q2_10941, night11_10800, ctx_10745, tone3_10763); set(ctx_10745, NM(27), t4766, SITE(2768)); t4766; });
(void)({ const Value t4767 = ctx_10745; ({ const Value t4768[] = {get(q2_10941, NM(124), SITE(2769))}; invoke(t4767, NM(204), SITE(2770), t4768, uint32_t(1)); }); });
(void)({ double t4769 = (W9_10770 * (equal(get(q2_10941, NM(429), SITE(2771)), Value(2.0)) ? 0.5 : 0.65)); f303(Value(t4769), Value(((equal(get(q2_10941, NM(429), SITE(2772)), Value(2.0)) ? 0.6 : 0.8) * al_10942)), u_10771, ctx_10745, base11_10773); });
(void)({ const Value t4772 = (truthy(({ const Value t4770 = regex(TX(398), ""); ({ const Value t4771[] = {get(q2_10941, NM(364), SITE(2773))}; invoke(t4770, NM(72), SITE(2774), t4771, uint32_t(1)); }); })) ? inked2_10802 : TX(397)); set(ctx_10745, NM(289), t4772, SITE(2775)); t4772; });
(void)({ const Value t4773 = ctx_10745; ({ const Value t4774[] = {get(q2_10941, NM(124), SITE(2776))}; invoke(t4773, NM(291), SITE(2777), t4774, uint32_t(1)); }); });
continue;
}
}
if (equal(get(q2_10941, NM(364), SITE(2778)), TX(198))) {
{
if (truthy(P15_10762)) {
{
(void)({ const double t4775 = (num(base11_10773) * al_10942); set(ctx_10745, NM(30), Value(t4775), SITE(2779)); t4775; });
(void)({ const Value t4776 = TX(241); set(ctx_10745, NM(325), t4776, SITE(2780)); t4776; });
(void)({ const Value t4777 = TX(399); set(ctx_10745, NM(289), t4777, SITE(2781)); t4777; });
(void)({ const Value t4778 = get(q2_10941, NM(4), SITE(2782)); set(ctx_10745, NM(290), t4778, SITE(2783)); t4778; });
(void)({ const Value t4779 = ctx_10745; ({ const Value t4780[] = {get(q2_10941, NM(124), SITE(2784))}; invoke(t4779, NM(291), SITE(2785), t4780, uint32_t(1)); }); });
(void)({ const Value t4781 = TX(225); set(ctx_10745, NM(325), t4781, SITE(2786)); t4781; });
}
}
continue;
}
}
double px4_10943 = (num(get(q2_10941, NM(4), SITE(2787))) * u_10771); Value dark5_10944 = ({ const Value t4782 = regex(TX(398), ""); ({ const Value t4783[] = {get(q2_10941, NM(364), SITE(2788))}; invoke(t4782, NM(72), SITE(2789), t4783, uint32_t(1)); }); }); Value T6_10945 = ({ const Value t4793 = ({ Value t4785; t4785 = ({ const Value t4787 = ({ Value t4786 = G.STUFF_691; element(t4786, get(q2_10941, NM(364), SITE(2790))); }); if (t4787.none()) goto L4784; element(t4787, 1.0); }); L4784: t4785; }); truthy(t4793) ? t4793 : (equal(get(q2_10941, NM(364), SITE(2797)), TX(304)) ? (truthy(P15_10762) ? listed({({ const Value t4788[] = {get(P15_10762, NM(186), SITE(2791)), TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4788, uint32_t(3)); }), ({ const Value t4789[] = {get(P15_10762, NM(186), SITE(2792)), TX(365), Value(0.12)}; call(G.mix4_712, undefined, t4789, uint32_t(3)); }), ({ const Value t4790[] = {get(P15_10762, NM(186), SITE(2793)), TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4790, uint32_t(3)); })}) : null) : listed({({ const Value t4791[] = {get(q2_10941, NM(364), SITE(2794)), TX(365), Value(0.5)}; call(G.mix4_712, undefined, t4791, uint32_t(3)); }), get(q2_10941, NM(364), SITE(2795)), ({ const Value t4792[] = {get(q2_10941, NM(364), SITE(2796)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4792, uint32_t(3)); })})); });
(void)({ const Value t4794 = (truthy(get(q2_10941, NM(15), SITE(2798))) ? TX(225) : TX(241)); set(ctx_10745, NM(325), t4794, SITE(2799)); t4794; });
(void)({ const double t4795 = (num(base11_10773) * al_10942); set(ctx_10745, NM(30), Value(t4795), SITE(2800)); t4795; });
if (!truthy(P15_10762)) {
{
if ((px4_10943 > 2.2)) {
{
(void)({ const Value t4796 = ink2_10764; set(ctx_10745, NM(289), t4796, SITE(2801)); t4796; });
(void)({ const Value t4797 = get(q2_10941, NM(4), SITE(2802)); set(ctx_10745, NM(290), t4797, SITE(2803)); t4797; });
(void)({ const Value t4798 = ctx_10745; ({ const Value t4799[] = {get(q2_10941, NM(124), SITE(2804))}; invoke(t4798, NM(291), SITE(2805), t4799, uint32_t(1)); }); });
(void)({ const Value t4800 = fill_10765; set(ctx_10745, NM(289), t4800, SITE(2806)); t4800; });
(void)({ const double t4801 = (num(get(q2_10941, NM(4), SITE(2807))) - (1.2 / u_10771)); set(ctx_10745, NM(290), Value(t4801), SITE(2808)); t4801; });
(void)({ const Value t4802 = ctx_10745; ({ const Value t4803[] = {get(q2_10941, NM(124), SITE(2809))}; invoke(t4802, NM(291), SITE(2810), t4803, uint32_t(1)); }); });
}
} else {
{
(void)f303(Value(0.8), Value((0.6 * al_10942)), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4804 = ink2_10764; set(ctx_10745, NM(289), t4804, SITE(2811)); t4804; });
(void)({ const Value t4805 = ctx_10745; ({ const Value t4806[] = {get(q2_10941, NM(124), SITE(2812))}; invoke(t4805, NM(291), SITE(2813), t4806, uint32_t(1)); }); });
}
}
(void)({ const Value t4807 = TX(225); set(ctx_10745, NM(325), t4807, SITE(2814)); t4807; });
continue;
}
}
if ((px4_10943 < 1.7)) {
{
(void)({ const Value t4809 = ({ const Value t4808[] = {element(T6_10945, 1.0)}; call(tone3_10763, undefined, t4808, uint32_t(1)); }); set(ctx_10745, NM(289), t4809, SITE(2815)); t4809; });
(void)({ const double t4810 = Jmax(num(get(q2_10941, NM(4), SITE(2816))), (0.55 / u_10771)); set(ctx_10745, NM(290), Value(t4810), SITE(2817)); t4810; });
(void)({ const Value t4811 = ctx_10745; ({ const Value t4812[] = {get(q2_10941, NM(124), SITE(2818))}; invoke(t4811, NM(291), SITE(2819), t4812, uint32_t(1)); }); });
(void)({ const Value t4813 = TX(225); set(ctx_10745, NM(325), t4813, SITE(2820)); t4813; });
continue;
}
}
(void)({ const Value t4815 = (truthy(dark5_10944) ? inked2_10802 : ({ const Value t4814[] = {TX(362)}; call(tone3_10763, undefined, t4814, uint32_t(1)); })); set(ctx_10745, NM(289), t4815, SITE(2821)); t4815; });
(void)({ const Value t4816 = add(get(q2_10941, NM(4), SITE(2822)), Value(Jmin(0.5, (0.9 / u_10771)))); set(ctx_10745, NM(290), t4816, SITE(2823)); t4816; });
(void)({ const Value t4817 = ctx_10745; ({ const Value t4818[] = {get(q2_10941, NM(124), SITE(2824))}; invoke(t4817, NM(291), SITE(2825), t4818, uint32_t(1)); }); });
(void)({ const Value t4820 = ({ const Value t4819[] = {element(T6_10945, 0.0)}; call(tone3_10763, undefined, t4819, uint32_t(1)); }); set(ctx_10745, NM(289), t4820, SITE(2826)); t4820; });
(void)({ const Value t4821 = get(q2_10941, NM(4), SITE(2827)); set(ctx_10745, NM(290), t4821, SITE(2828)); t4821; });
(void)({ const Value t4822 = ctx_10745; ({ const Value t4823[] = {get(q2_10941, NM(124), SITE(2829))}; invoke(t4822, NM(291), SITE(2830), t4823, uint32_t(1)); }); });
double h4_10946 = (num(get(q2_10941, NM(4), SITE(2831))) * 0.13);
(void)({ const Value t4824 = ctx_10745; invoke(t4824, NM(35), SITE(2832), nullptr, uint32_t(0)); });
(void)({ const Value t4825 = ctx_10745; ({ const Value t4826[] = {Value((num(element(get(q2_10941, NM(126), SITE(2833)), 0.0)) * h4_10946)), Value((num(element(get(q2_10941, NM(126), SITE(2834)), 1.0)) * h4_10946))}; invoke(t4825, NM(187), SITE(2835), t4826, uint32_t(2)); }); });
(void)({ const Value t4828 = ({ const Value t4827[] = {element(T6_10945, 1.0)}; call(tone3_10763, undefined, t4827, uint32_t(1)); }); set(ctx_10745, NM(289), t4828, SITE(2836)); t4828; });
(void)({ const double t4829 = (num(get(q2_10941, NM(4), SITE(2837))) * 0.66); set(ctx_10745, NM(290), Value(t4829), SITE(2838)); t4829; });
(void)({ const Value t4830 = ctx_10745; ({ const Value t4831[] = {get(q2_10941, NM(124), SITE(2839))}; invoke(t4830, NM(291), SITE(2840), t4831, uint32_t(1)); }); });
if ((px4_10943 > 3.0)) {
{
(void)({ const Value t4832 = ctx_10745; ({ const Value t4833[] = {Value(((num(element(get(q2_10941, NM(126), SITE(2841)), 0.0)) * h4_10946) * 0.7)), Value(((num(element(get(q2_10941, NM(126), SITE(2842)), 1.0)) * h4_10946) * 0.7))}; invoke(t4832, NM(187), SITE(2843), t4833, uint32_t(2)); }); });
(void)({ const Value t4835 = ({ const Value t4834[] = {element(T6_10945, 2.0)}; call(tone3_10763, undefined, t4834, uint32_t(1)); }); set(ctx_10745, NM(289), t4835, SITE(2844)); t4835; });
(void)({ const double t4836 = (num(get(q2_10941, NM(4), SITE(2845))) * 0.24); set(ctx_10745, NM(290), Value(t4836), SITE(2846)); t4836; });
(void)({ const Value t4837 = ctx_10745; ({ const Value t4838[] = {get(q2_10941, NM(124), SITE(2847))}; invoke(t4837, NM(291), SITE(2848), t4838, uint32_t(1)); }); });
}
}
(void)({ const Value t4839 = ctx_10745; invoke(t4839, NM(40), SITE(2849), nullptr, uint32_t(0)); });
(void)({ const Value t4840 = TX(225); set(ctx_10745, NM(325), t4840, SITE(2850)); t4840; });
}
}
return undefined;
}
// function 37309
Value w370(const Call& c) { (void)c;   const double s2_11239 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11246 = element(t5782, 0.0); Value v_11247 = element(t5782, 1.0); 
return listed({Value((num(u_11246) * s2_11239)), v_11247});
}
// glows 39399
Value f448(Value q2_11755, Value soft9_11744) { 
Value f4_11756 = get(q2_11755, NM(27), SITE(4092));
return ({ const bool t6522 = (!equal(Value(kindOf(f4_11756)), TX(523)) && !!truthy(f4_11756)); !t6522 ? Value(t6522) : ({ const Value t6521 = get(f4_11756, NM(524), SITE(4093)); truthy(t6521) ? t6521 : ({ const Value t6519 = soft9_11744; ({ const Value t6520[] = {f4_11756}; invoke(t6519, NM(84), SITE(4094), t6520, uint32_t(1)); }); }); }); });
}
Value w448(const Call& c) { (void)c; const Value soft9_11744 = c.fn->held_()[0]; return Value(f448(c[0], soft9_11744)); }
// lines 39645
Value w485(const Call& c) { (void)c;   const Value ink2_11917 = c.fn->held_()[0]; const double w0_11921 = num(c.fn->held_()[1]); const Value c2_11908 = c.fn->held_()[2]; const Value X_11919 = c.fn->held_()[3]; const Value Y_11920 = c.fn->held_()[4]; const Value col_11924 = c.fn->held_()[5]; const Value x_11915 = c.fn->held_()[6]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11913 = num(c.fn->held_()[8]); const Value dir_11914 = c.fn->held_()[9]; const double y_11916 = num(c.fn->held_()[10]); const Value mat5_11918 = c.fn->held_()[11];  Value l_11943 = c[0]; Value t6746 = c[1]; if (t6746.undef()) t6746 = ink2_11917; Value q2_11944 = t6746; Value t6747 = c[2]; if (t6747.undef()) t6747 = Value(w0_11921); Value w_11945 = t6747; 
(void)({ const Value t6748 = c2_11908; invoke(t6748, NM(119), SITE(4224), nullptr, uint32_t(0)); });
for (Walk t6749(l_11943); t6749.next();) { Value p_11946 = t6749.now();
{ double i_11947 = 0.0;
for (; ({ double t6751 = i_11947; less(Value(t6751), lengthOf(p_11946, SITE(4225)), 0); }); (i_11947 = (i_11947 + 1.0))) {
(void)({ const Value t6752 = c2_11908; const Value t6753 = element(t6752, (truthy(i_11947) ? TX(257) : TX(258))); ({ const Value t6754[] = {f478(element(element(p_11946, i_11947), 0.0), x_11915, ox_11925, m3_11913, dir_11914), Value(f479(element(element(p_11946, i_11947), 1.0), y_11916, m3_11913))}; call(t6753, t6752, t6754, uint32_t(2)); }); });
} }
}
(void)({ const Value t6755 = f480(q2_11944, mat5_11918); set(c2_11908, NM(289), t6755, SITE(4226)); t6755; });
(void)({ const Value t6756 = w_11945; set(c2_11908, NM(290), t6756, SITE(4227)); t6756; });
(void)({ const Value t6757 = c2_11908; invoke(t6757, NM(291), SITE(4228), nullptr, uint32_t(0)); });
return undefined;
}
// function 39848
Value w507(const Call& c) { (void)c;   const Value w_12101 = c.fn->held_()[0]; const double A3_12108 = num(c.fn->held_()[1]); const Value sun_12109 = c.fn->held_()[2]; const double T7_12100 = num(c.fn->held_()[3]); const Value c2_11908 = c.fn->held_()[4]; const Value X_11919 = c.fn->held_()[5]; const Value a2_12092 = c.fn->held_()[6]; const Value Y_11920 = c.fn->held_()[7]; const Value b_12093 = c.fn->held_()[8]; const Value css12_11909 = c.fn->held_()[9]; const Value x_11915 = c.fn->held_()[10]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11913 = num(c.fn->held_()[12]); const Value dir_11914 = c.fn->held_()[13]; const double y_11916 = num(c.fn->held_()[14]);  Value d_12116 = c[0]; Value share9_12117 = c[1]; 
double k_12118 = (less(d_12116, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t7068 = element(get(w_12101, NM(66), SITE(4373)), k_12118); Value t7069 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7068, t7069, (((0.13 * A3_12108) * num(sun_12109)) * num(share9_12117)), c2_11908, X_11919, a2_12092, T7_12100, Y_11920, b_12093, css12_11909, x_11915, ox_11925, m3_11913, dir_11914, y_11916); });
if ((T7_12100 > 72.0)) {
(void)({ Value t7070 = element(get(w_12101, NM(67), SITE(4374)), k_12118); Value t7071 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7070, t7071, (((0.15 * A3_12108) * num(sun_12109)) * num(share9_12117)), c2_11908, X_11919, a2_12092, T7_12100, Y_11920, b_12093, css12_11909, x_11915, ox_11925, m3_11913, dir_11914, y_11916); });
}
return undefined;
}
// ruffle 40283
Value f524(Value K2_12321, double a2_12322) { Globals& G = *now_; if (missing(a2_12322)) a2_12322 = 1.0; 
const Value t7452 = K2_12321; needObject(t7452); Value c2_12323 = get(t7452, NM(186), SITE(4650)); Value css12_12324 = get(t7452, NM(555), SITE(4651)); Value mixc18_12325 = get(t7452, NM(556), SITE(4652)); Value L5_12326 = get(t7452, NM(207), SITE(4653)); Value here3_12327 = get(t7452, NM(501), SITE(4654)); Value r4_12328 = ({ const Value t7453[] = {K2_12321}; call(G.roughOf_1183, undefined, t7453, uint32_t(1)); });
if (less(r4_12328, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t7457 = ({ const Value t7454[] = {({ const Value t7455[] = {({ const Value t7456[] = {get(L5_12326, NM(13), SITE(4655)), get(L5_12326, NM(579), SITE(4656)), Value((0.55 * num(get(here3_12327, NM(533), SITE(4657)))))}; call(mixc18_12325, undefined, t7456, uint32_t(3)); }), get(L5_12326, NM(104), SITE(4658)), Value(0.22)}; call(mixc18_12325, undefined, t7455, uint32_t(3)); }), Value(((0.42 * num(r4_12328)) * a2_12322))}; call(css12_12324, undefined, t7454, uint32_t(2)); }); set(c2_12323, NM(27), t7457, SITE(4659)); t7457; });
(void)({ const Value t7458 = c2_12323; invoke(t7458, NM(204), SITE(4660), nullptr, uint32_t(0)); });
return undefined;
}
// lake 40308
Value f526(Value K2_12355, Value b_12356) { Globals& G = *now_; 
const Value t7489 = K2_12355; needObject(t7489); Value c2_12357 = get(t7489, NM(186), SITE(4695)); Value css12_12358 = get(t7489, NM(555), SITE(4696)); Value mixc18_12359 = get(t7489, NM(556), SITE(4697)); Value L5_12360 = get(t7489, NM(207), SITE(4698)); Value PX_12361 = get(t7489, NM(592), SITE(4699)); Value PY_12362 = get(t7489, NM(593), SITE(4700)); Value box11_12363 = get(t7489, NM(476), SITE(4701)); Value right2_12364 = get(t7489, NM(595), SITE(4702)); Value f3_12365 = get(t7489, NM(116), SITE(4703)); Value dz_12366 = get(t7489, NM(587), SITE(4704)); Value s2_12367 = get(t7489, NM(103), SITE(4705)); Value time_12368 = get(t7489, NM(502), SITE(4706)); Value here3_12369 = get(t7489, NM(501), SITE(4707)); Value land2_12370 = get(t7489, NM(104), SITE(4708)); Value white2_12371 = get(t7489, NM(613), SITE(4709)); Value tone3_12372 = get(t7489, NM(372), SITE(4710)); Value airy2_12373 = get(t7489, NM(589), SITE(4711)); Value frost_12374 = get(t7489, NM(584), SITE(4712)); Value doy_12375 = get(t7489, NM(614), SITE(4713)); Value W9_12376 = get(land2_12370, NM(615), SITE(4714)); Value k_12377 = get(b_12356, NM(152), SITE(4715)); Value H7_12378 = get(b_12356, NM(207), SITE(4716));
(void)({ const Value t7491 = b_12356; Value t7490 = get(t7491, NM(616), SITE(4717)); if (!truthy(t7490)) { t7490 = ({ const Value t7492 = Value(function(w527, "", 0, {k_12377, b_12356, W9_12376}, 2)); call(t7492, undefined, nullptr, uint32_t(0)); }); set(t7491, NM(616), t7490, SITE(4718)); } t7490; });
Value P15_12379 = Value(array()); double pad3_12380 = 40.0;
double y02_12381 = 1000000000.0; double y12_12382 = (-1000000000.0);
{
Value T6_12400 = get(b_12356, NM(616), SITE(4719));
double i0_12402 = 0.0; double i1_12403 = (num(lengthOf(T6_12400, SITE(4720))) - 1.0);
while (truthy(({ const Value t7496 = ({ const bool t7494 = ({ double t7493 = i0_12402; (t7493 < i1_12403); }); !t7494 ? Value(t7494) : Value(f528(i0_12402, T6_12400, PX_12361, box11_12363, pad3_12380, right2_12364)); }); !truthy(t7496) ? t7496 : Value(({ double t7495 = f528(i0_12402, T6_12400, PX_12361, box11_12363, pad3_12380, right2_12364); (t7495 == f528((i0_12402 + 1.0), T6_12400, PX_12361, box11_12363, pad3_12380, right2_12364)); })); }))) {
(i0_12402 = (i0_12402 + 1.0));
}
while (truthy(({ const Value t7500 = ({ const bool t7498 = ({ double t7497 = i1_12403; (t7497 > i0_12402); }); !t7498 ? Value(t7498) : Value(f528(i1_12403, T6_12400, PX_12361, box11_12363, pad3_12380, right2_12364)); }); !truthy(t7500) ? t7500 : Value(({ double t7499 = f528(i1_12403, T6_12400, PX_12361, box11_12363, pad3_12380, right2_12364); (t7499 == f528((i1_12403 - 1.0), T6_12400, PX_12361, box11_12363, pad3_12380, right2_12364)); })); }))) {
(i1_12403 = (i1_12403 - 1.0));
}
{ double i_12410 = i0_12402;
for (; ({ double t7502 = i_12410; (t7502 <= i1_12403); }); (i_12410 = (i_12410 + 1.0))) {
{
const Value t7503 = listOf(element(T6_12400, i_12410)); Value X_12411 = element(t7503, 0.0); Value n3_12412 = element(t7503, 1.0); Value q2_12413 = element(t7503, 2.0); Value yn_12414 = ({ const Value t7504[] = {H7_12378, n3_12412}; call(PY_12362, undefined, t7504, uint32_t(2)); }); Value yf_12415 = ({ const Value t7505[] = {H7_12378, q2_12413}; call(PY_12362, undefined, t7505, uint32_t(2)); });
(void)({ const Value t7506 = P15_12379; ({ const Value t7507[] = {listed({({ const Value t7508[] = {X_12411, n3_12412}; call(PX_12361, undefined, t7508, uint32_t(2)); }), yn_12414, ({ const Value t7509[] = {X_12411, q2_12413}; call(PX_12361, undefined, t7509, uint32_t(2)); }), yf_12415, X_12411, n3_12412, q2_12413})}; invoke(t7506, NM(2), SITE(4721), t7507, uint32_t(1)); }); });
if (!truthy(f528(i_12410, T6_12400, PX_12361, box11_12363, pad3_12380, right2_12364))) {
{
(void)(y02_12381 = Jmin(y02_12381, num(yf_12415)));
(void)(y12_12382 = Jmax(y12_12382, num(yn_12414)));
}
}
}
} }
}
if ((less(lengthOf(P15_12379, SITE(4722)), Value(2.0), 0) || (({ double t7510 = y12_12382; (t7510 - y02_12381); }) < 0.6))) {
return undefined;
}
if (({ double t7511 = y02_12381; less(Value(t7511), get(K2_12355, NM(591), SITE(4723)), 1); })) {
return undefined;
}
Value rough_12383 = ({ const Value t7512[] = {K2_12355}; call(G.roughOf_1183, undefined, t7512, uint32_t(1)); }); Value run9_12384 = (truthy(get(k_12377, NM(617), SITE(4724))) ? Value((0.55 + (0.45 * num(rough_12383)))) : rough_12383); Value far8_12385 = ({ const Value t7513[] = {get(b_12356, NM(450), SITE(4725))}; call(airy2_12373, undefined, t7513, uint32_t(1)); }); double ice_12386 = ({ double t7518 = ({ Value t7516 = ({ const Value t7514[] = {white2_12371, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t7514, uint32_t(3)); }); (num(t7516) * num(({ const Value t7515[] = {doy_12375}; call(G.winter_1182, undefined, t7515, uint32_t(1)); }))); }); (t7518 * (truthy(({ const Value t7517 = get(k_12377, NM(617), SITE(4726)); truthy(t7517) ? t7517 : Value(less(get(b_12356, NM(57), SITE(4727)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12387 = (num(right2_12364) - num(get(box11_12363, NM(7), SITE(4728)))); double mid6_12388 = (num(f3_12365) / num(add(Value(std::sqrt(({ Value t7519 = get(b_12356, NM(450), SITE(4729)); (num(t7519) * num(get(b_12356, NM(57), SITE(4730)))); }))), dz_12366)));

{
Value col_12419 = ({ Value t7520 = made(SHAPE(78), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t7520, get(k_12377, NM(622), SITE(4731))); }); Value wide4_12420 = ({ Value t7521 = made(SHAPE(78), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t7521, get(k_12377, NM(622), SITE(4732))); });
if (truthy(({ const Value t7522 = col_12419; !truthy(t7522) ? t7522 : Value(less(white2_12371, Value(0.6), 0)); }))) {
{
(void)({ const Value t7523 = c2_12357; invoke(t7523, NM(119), SITE(4733), nullptr, uint32_t(0)); });
(void)({ const Value t7524 = P15_12379; ({ const Value t7525[] = {Value(function(w531, "", 2, {wide4_12420, b_12356, c2_12357, PX_12361, PY_12362, H7_12378}, 2))}; invoke(t7524, NM(21), SITE(4734), t7525, uint32_t(1)); }); });
{ Value i_12425 = lengthOf(P15_12379, SITE(4735));
for (; truthy(({ const double t7527 = num(i_12425); i_12425 = Value((t7527 - 1.0)); t7527; })); ) {
{
Value p_12426 = element(P15_12379, i_12425); double q2_12427 = ({ Value t7529 = element(p_12426, 5.0); (num(t7529) * (1.0 - (num(wide4_12420) * (0.7 + (0.5 * num(({ const Value t7528[] = {get(b_12356, NM(495), SITE(4736)), Value(3122.0), Value((num(element(p_12426, 4.0)) / 30.0))}; call(G.noise_269, undefined, t7528, uint32_t(3)); }))))))); });
(void)({ const Value t7530 = c2_12357; ({ const Value t7531[] = {({ const Value t7532[] = {element(p_12426, 4.0), Value(q2_12427)}; call(PX_12361, undefined, t7532, uint32_t(2)); }), ({ const Value t7533[] = {add(H7_12378, Value(0.3)), Value(q2_12427)}; call(PY_12362, undefined, t7533, uint32_t(2)); })}; invoke(t7530, NM(276), SITE(4737), t7531, uint32_t(2)); }); });
}
} }
(void)({ const Value t7534 = c2_12357; invoke(t7534, NM(277), SITE(4738), nullptr, uint32_t(0)); });
(void)({ const Value t7539 = ({ const Value t7535[] = {({ const Value t7536[] = {get(b_12356, NM(450), SITE(4739)), ({ const Value t7537 = L5_12360; ({ const Value t7538[] = {col_12419}; invoke(t7537, NM(193), SITE(4740), t7538, uint32_t(1)); }); })}; call(tone3_12372, undefined, t7536, uint32_t(2)); }), Value(0.92)}; call(css12_12358, undefined, t7535, uint32_t(2)); }); set(c2_12357, NM(27), t7539, SITE(4741)); t7539; });
(void)({ const Value t7540 = c2_12357; invoke(t7540, NM(204), SITE(4742), nullptr, uint32_t(0)); });
}
}
}
Value own9_12390 = ({ const Value t7541 = L5_12360; ({ const Value t7542[] = {get(k_12377, NM(178), SITE(4743))}; invoke(t7541, NM(193), SITE(4744), t7542, uint32_t(1)); }); }); double el2_12391 = (3.0 + (24.0 * num(rough_12383))); Value see3_12393 = (truthy(get(k_12377, NM(162), SITE(4746))) ? Value(0.25) : ({ double t7546 = ({ double t7544 = (0.2 + (0.2 * num(rough_12383))); (t7544 + (0.1 * num(({ const Value t7543[] = {Value(mid6_12388), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7543, uint32_t(3)); })))); }); add(Value(t7546), ({ const Value t7545 = get(k_12377, NM(623), SITE(4745)); truthy(t7545) ? t7545 : Value(0.0); })); }));
(void)({ const Value t7547 = c2_12357; invoke(t7547, NM(35), SITE(4747), nullptr, uint32_t(0)); });
(void)f529(c2_12357, P15_12379);
(void)({ const Value t7548 = c2_12357; invoke(t7548, NM(121), SITE(4748), nullptr, uint32_t(0)); });
{
Value g_12432 = ({ const Value t7549 = c2_12357; ({ const Value t7550[] = {get(box11_12363, NM(7), SITE(4749)), Value(0.0), right2_12364, Value(0.0)}; invoke(t7549, NM(301), SITE(4750), t7550, uint32_t(4)); }); });
{ double i_12433 = 0.0;
for (; (i_12433 <= 4.0); (i_12433 = (i_12433 + 1.0))) {
{
Value q2_12434 = f533((i_12433 / 4.0), mixc18_12359, L5_12360, own9_12390, see3_12393, far8_12385, w_12387, f3_12365, el2_12391, here3_12369);
if ((ice_12386 > 0.0)) {
(void)(q2_12434 = ({ const Value t7552[] = {q2_12434, ({ const Value t7553[] = {({ const Value t7554[] = {get(L5_12360, NM(104), SITE(4751)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12360, NM(576), SITE(4752))))))}; call(mixc18_12359, undefined, t7554, uint32_t(3)); }), Value(1.0)}; call(frost_12374, undefined, t7553, uint32_t(2)); }), Value((ice_12386 * 0.94))}; call(mixc18_12359, undefined, t7552, uint32_t(3)); }));
}
(void)({ const Value t7555 = g_12432; ({ const Value t7556[] = {Value((i_12433 / 4.0)), ({ const Value t7557[] = {q2_12434}; call(css12_12358, undefined, t7557, uint32_t(1)); })}; invoke(t7555, NM(45), SITE(4753), t7556, uint32_t(2)); }); });
}
} }
(void)({ const Value t7558 = g_12432; set(c2_12357, NM(27), t7558, SITE(4754)); t7558; });
(void)({ const Value t7559 = c2_12357; ({ const Value t7560[] = {get(box11_12363, NM(7), SITE(4755)), Value((y02_12381 - 1.0)), Value(w_12387), Value((({ double t7561 = y12_12382; (t7561 - y02_12381); }) + 3.0))}; invoke(t7559, NM(46), SITE(4756), t7560, uint32_t(4)); }); });
}
if ((ice_12386 < 0.5)) {
for (Walk t7562(listed({Value(0.38), Value(0.7)})); t7562.next();) { Value u_12435 = t7562.now();
{
(void)({ const Value t7563 = c2_12357; invoke(t7563, NM(119), SITE(4757), nullptr, uint32_t(0)); });
(void)({ const Value t7564 = P15_12379; ({ const Value t7565[] = {Value(function(w534, "", 2, {u_12435, b_12356, c2_12357}, 2))}; invoke(t7564, NM(21), SITE(4758), t7565, uint32_t(1)); }); });
{ Value i_12440 = lengthOf(P15_12379, SITE(4759));
for (; truthy(({ const double t7567 = num(i_12440); i_12440 = Value((t7567 - 1.0)); t7567; })); ) {
(void)({ const Value t7568 = c2_12357; ({ const Value t7569[] = {element(element(P15_12379, i_12440), 0.0), add(element(element(P15_12379, i_12440), 1.0), Value(1.0))}; invoke(t7568, NM(276), SITE(4760), t7569, uint32_t(2)); }); });
} }
(void)({ const Value t7570 = c2_12357; invoke(t7570, NM(277), SITE(4761), nullptr, uint32_t(0)); });
(void)({ const Value t7573 = ({ const Value t7571[] = {({ const Value t7572[] = {get(L5_12360, NM(104), SITE(4762)), own9_12390, Value((0.25 + (0.6 * num(get(L5_12360, NM(576), SITE(4763))))))}; call(mixc18_12359, undefined, t7572, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12383))))}; call(css12_12358, undefined, t7571, uint32_t(2)); }); set(c2_12357, NM(27), t7573, SITE(4764)); t7573; });
(void)({ const Value t7574 = c2_12357; invoke(t7574, NM(204), SITE(4765), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7575 = (ice_12386 < 0.9); !t7575 ? Value(t7575) : get(land2_12370, NM(610), SITE(4766)); }))) {
{
double keep4_12441 = ({ double t7576 = ((1.0 - ice_12386) * (0.62 - (0.46 * num(rough_12383)))); (t7576 * (1.0 - (0.6 * num(far8_12385)))); });
(void)({ Value t7577 = get(b_12356, NM(57), SITE(4767)); double t7578 = y02_12381; f525(K2_12355, H7_12378, t7577, Value(t7578), keep4_12441, own9_12390, get(b_12356, NM(495), SITE(4768))); });
}
}
(void)({ const Value t7579 = c2_12357; invoke(t7579, NM(119), SITE(4769), nullptr, uint32_t(0)); });
(void)({ const Value t7580 = P15_12379; ({ const Value t7581[] = {Value(function(w535, "", 2, {c2_12357}, 2))}; invoke(t7580, NM(21), SITE(4770), t7581, uint32_t(1)); }); });
(void)({ const Value t7584 = ({ const Value t7582[] = {({ const Value t7583[] = {get(L5_12360, NM(104), SITE(4771)), G.BLACK4_1180, Value(0.3)}; call(mixc18_12359, undefined, t7583, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12385))) * (1.0 - ice_12386)))}; call(css12_12358, undefined, t7582, uint32_t(2)); }); set(c2_12357, NM(289), t7584, SITE(4772)); t7584; });
(void)({ const Value t7586 = ({ const Value t7585[] = {Value((0.8 * mid6_12388)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7585, uint32_t(3)); }); set(c2_12357, NM(290), t7586, SITE(4773)); t7586; });
(void)({ const Value t7587 = c2_12357; invoke(t7587, NM(291), SITE(4774), nullptr, uint32_t(0)); });
if ((ice_12386 < 0.5)) {
{
(void)({ const Value t7588[] = {K2_12355, made(SHAPE(79), {H7_12378, get(b_12356, NM(450), SITE(4775)), get(b_12356, NM(57), SITE(4776)), Value(double(i32(num(get(b_12356, NM(495), SITE(4777)))) & i32(65535.0))), run9_12384, get(k_12377, NM(178), SITE(4778)), Value((1.0 - (0.6 * num(far8_12385))))})}; call(G.waves_7366, undefined, t7588, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7589 = c2_12357; invoke(t7589, NM(119), SITE(4779), nullptr, uint32_t(0)); });
{ double e_12444 = 0.0;
for (; (e_12444 < 7.0); (e_12444 = (e_12444 + 1.0))) {
{
Value X_12445 = ({ Value t7593 = get(b_12356, NM(103), SITE(4780)); add(t7593, Value(({ double t7592 = ((num(({ const Value t7591[] = {get(b_12356, NM(495), SITE(4781)), Value(3112.0), Value(e_12444)}; call(G.hash_268, undefined, t7591, uint32_t(3)); })) - 0.5) * 1.6); (t7592 * num(get(b_12356, NM(295), SITE(4782)))); }))); }); Value z_12446 = ({ const Value t7594[] = {get(b_12356, NM(450), SITE(4783)), get(b_12356, NM(57), SITE(4784)), Value((0.15 + (0.7 * num(({ const Value t7595[] = {get(b_12356, NM(495), SITE(4785)), Value(3113.0), Value(e_12444)}; call(G.hash_268, undefined, t7595, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7594, uint32_t(3)); }); Value x_12447 = ({ const Value t7596[] = {X_12445, z_12446}; call(PX_12361, undefined, t7596, uint32_t(2)); }); Value y_12448 = ({ const Value t7597[] = {H7_12378, z_12446}; call(PY_12362, undefined, t7597, uint32_t(2)); }); double r4_12449 = ({ double t7599 = ((10.0 + (30.0 * num(({ const Value t7598[] = {get(b_12356, NM(495), SITE(4786)), Value(3114.0), Value(e_12444)}; call(G.hash_268, undefined, t7598, uint32_t(3)); })))) * num(f3_12365)); (t7599 / num(add(z_12446, dz_12366))); });
(void)({ const Value t7600 = c2_12357; ({ const Value t7601[] = {add(x_12447, Value(r4_12449)), y_12448}; invoke(t7600, NM(326), SITE(4787), t7601, uint32_t(2)); }); });
(void)({ const Value t7602 = c2_12357; ({ const Value t7603[] = {x_12447, y_12448, Value(r4_12449), Value(Jmax(1.0, (r4_12449 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU10_1178)}; invoke(t7602, NM(324), SITE(4788), t7603, uint32_t(7)); }); });
}
} }
(void)({ const Value t7606 = ({ const Value t7604[] = {({ const Value t7605[] = {get(L5_12360, NM(104), SITE(4789)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12360, NM(576), SITE(4790))))))}; call(mixc18_12359, undefined, t7605, uint32_t(3)); }), Value((0.4 * ice_12386))}; call(css12_12358, undefined, t7604, uint32_t(2)); }); set(c2_12357, NM(27), t7606, SITE(4791)); t7606; });
(void)({ const Value t7607 = c2_12357; invoke(t7607, NM(204), SITE(4792), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7608 = c2_12357; invoke(t7608, NM(40), SITE(4793), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7612 = ({ const Value t7611 = ({ const Value t7610 = ({ const Value t7609 = get(k_12377, NM(624), SITE(4794)); !truthy(t7609) ? t7609 : Value((ice_12386 < 0.1)); }); !truthy(t7610) ? t7610 : Value(less(get(L5_12360, NM(65), SITE(4795)), Value(0.9), 0)); }); !truthy(t7611) ? t7611 : Value(less(get(here3_12369, NM(489), SITE(4796)), Value(0.1), 0)); }); !truthy(t7612) ? t7612 : Value(less(rough_12383, Value(0.85), 0)); }))) {
{ double e_12450 = 0.0;
for (; (e_12450 < 3.0); (e_12450 = (e_12450 + 1.0))) {
{
if (less(({ const Value t7614[] = {get(b_12356, NM(495), SITE(4797)), Value(3115.0), Value(e_12450)}; call(G.hash_268, undefined, t7614, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12451 = ({ Value t7620 = ({ Value t7617 = get(b_12356, NM(103), SITE(4798)); add(t7617, Value(({ double t7616 = ((num(({ const Value t7615[] = {get(b_12356, NM(495), SITE(4799)), Value(3116.0), Value(e_12450)}; call(G.hash_268, undefined, t7615, uint32_t(3)); })) - 0.5) * 1.1); (t7616 * num(get(b_12356, NM(295), SITE(4800)))); }))); }); add(t7620, Value((30.0 * std::sin(({ double t7619 = ({ double t7618 = (num(time_12368) * 0.02); (t7618 * num(add(Value(0.5), rough_12383))); }); (t7619 + (e_12450 * 2.0)); }))))); }); Value S44_12452 = ({ const Value t7621 = W9_12376; ({ const Value t7622[] = {b_12356, X_12451}; invoke(t7621, NM(625), SITE(4801), t7622, uint32_t(2)); }); });
if (!truthy(S44_12452)) {
continue;
}
Value z_12453 = ({ const Value t7623[] = {element(S44_12452, 0.0), element(S44_12452, 1.0), Value((0.3 + (0.4 * num(({ const Value t7624[] = {get(b_12356, NM(495), SITE(4802)), Value(3117.0), Value(e_12450)}; call(G.hash_268, undefined, t7624, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7623, uint32_t(3)); }); Value x_12454 = ({ const Value t7625[] = {X_12451, z_12453}; call(PX_12361, undefined, t7625, uint32_t(2)); }); Value y_12455 = ({ const Value t7626[] = {H7_12378, z_12453}; call(PY_12362, undefined, t7626, uint32_t(2)); }); double q2_12456 = Jmax(3.4, ({ double t7627 = (8.5 * num(f3_12365)); (t7627 / num(add(z_12453, dz_12366))); })); double heel_12457 = ({ double t7628 = (q2_12456 * (0.05 + (0.28 * num(rough_12383)))); (t7628 * (less(get(here3_12369, NM(578), SITE(4803)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12455, get(K2_12355, NM(591), SITE(4804)), 1) || less(x_12454, Value((num(get(box11_12363, NM(7), SITE(4805))) - 20.0)), 0)) || less(x_12454, add(right2_12364, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7631 = ({ const Value t7629[] = {({ const Value t7630[] = {get(L5_12360, NM(104), SITE(4806)), G.WHITE4_1179, Value((0.2 + (0.75 * num(get(L5_12360, NM(576), SITE(4807))))))}; call(mixc18_12359, undefined, t7630, uint32_t(3)); }), Value(0.95)}; call(css12_12358, undefined, t7629, uint32_t(2)); }); set(c2_12357, NM(27), t7631, SITE(4808)); t7631; });
(void)({ const Value t7632 = c2_12357; invoke(t7632, NM(119), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_12357; ({ const Value t7634[] = {x_12454, Value((num(y_12455) - 1.0))}; invoke(t7633, NM(326), SITE(4810), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_12357; ({ const Value t7636[] = {add(x_12454, Value(heel_12457)), Value((num(y_12455) - (q2_12456 * 1.25)))}; invoke(t7635, NM(276), SITE(4811), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_12357; ({ const Value t7638[] = {add(x_12454, Value((q2_12456 * 0.5))), Value((num(y_12455) - 1.2))}; invoke(t7637, NM(276), SITE(4812), t7638, uint32_t(2)); }); });
(void)({ const Value t7639 = c2_12357; ({ const Value t7640[] = {Value((num(x_12454) - 0.8)), Value((num(y_12455) - 1.0))}; invoke(t7639, NM(326), SITE(4813), t7640, uint32_t(2)); }); });
(void)({ const Value t7641 = c2_12357; ({ const Value t7642[] = {Value((num(add(x_12454, Value(heel_12457))) - 0.6)), Value((num(y_12455) - q2_12456))}; invoke(t7641, NM(276), SITE(4814), t7642, uint32_t(2)); }); });
(void)({ const Value t7643 = c2_12357; ({ const Value t7644[] = {Value((num(x_12454) - (q2_12456 * 0.34))), Value((num(y_12455) - 1.2))}; invoke(t7643, NM(276), SITE(4815), t7644, uint32_t(2)); }); });
(void)({ const Value t7645 = c2_12357; invoke(t7645, NM(204), SITE(4816), nullptr, uint32_t(0)); });
(void)({ const Value t7650 = ({ const Value t7646[] = {({ const Value t7647[] = {get(L5_12360, NM(104), SITE(4817)), ({ const Value t7648 = L5_12360; ({ const Value t7649[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7648, NM(193), SITE(4818), t7649, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_12359, undefined, t7647, uint32_t(3)); })}; call(css12_12358, undefined, t7646, uint32_t(1)); }); set(c2_12357, NM(27), t7650, SITE(4819)); t7650; });
(void)({ const Value t7651 = c2_12357; ({ const Value t7652[] = {Value((num(x_12454) - (q2_12456 * 0.42))), Value((num(y_12455) - 1.2)), Value((q2_12456 * 0.92)), Value(1.5)}; invoke(t7651, NM(46), SITE(4820), t7652, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12377, NM(622), SITE(4821)), TX(544)) && less(get(b_12356, NM(450), SITE(4822)), Value(420.0), 0))) {
{
double m3_12458 = (num(f3_12365) / num(add(get(b_12356, NM(450), SITE(4823)), dz_12366))); Value dry6_12459 = get(K2_12355, NM(294), SITE(4824));
(void)({ const Value t7653 = c2_12357; invoke(t7653, NM(119), SITE(4825), nullptr, uint32_t(0)); });
{ double i_12460 = 1.0;
for (; ({ double t7655 = i_12460; less(Value(t7655), lengthOf(P15_12379, SITE(4826)), 0); }); (i_12460 = (i_12460 + 1.0))) {
{
const Value t7656 = listOf(element(P15_12379, (i_12460 - 1.0))); Value xa_12461 = element(t7656, 0.0); Value ya_12462 = element(t7656, 1.0); Value X_12463 = element(t7656, 4.0); const Value t7657 = listOf(element(P15_12379, i_12460)); Value xb_12464 = element(t7657, 0.0); Value yb_12465 = element(t7657, 1.0);
if (less(({ const Value t7658[] = {get(b_12356, NM(495), SITE(4827)), Value(3118.0), Value((num(X_12463) / 26.0))}; call(G.noise_269, undefined, t7658, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12466 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12464) - num(xa_12461))) / 2.6)) | i32(0.0))));
{ double e_12467 = 0.0;
for (; (e_12467 < n3_12466); (e_12467 = (e_12467 + 1.0))) {
{
double u_12468 = (num(({ double t7661 = e_12467; add(Value(t7661), ({ const Value t7660[] = {get(b_12356, NM(495), SITE(4828)), Value(3119.0), Value(i_12460), Value(e_12467)}; call(G.hash_268, undefined, t7660, uint32_t(4)); })); })) / n3_12466); Value x_12469 = ({ const Value t7662[] = {xa_12461, xb_12464, Value(u_12468)}; call(G.mix3_265, undefined, t7662, uint32_t(3)); }); Value y_12470 = add(({ const Value t7663[] = {ya_12462, yb_12465, Value(u_12468)}; call(G.mix3_265, undefined, t7663, uint32_t(3)); }), Value(1.0)); double h4_12471 = ((1.3 + (1.2 * num(({ const Value t7664[] = {get(b_12356, NM(495), SITE(4829)), Value(3120.0), Value(i_12460), Value(e_12467)}; call(G.hash_268, undefined, t7664, uint32_t(4)); })))) * m3_12458); double sway2_12472 = ({ double t7667 = ((num(({ const Value t7665 = get(here3_12369, NM(578), SITE(4830)); truthy(t7665) ? t7665 : Value(0.0); })) * (-0.02)) * h4_12471); (t7667 * (1.0 + (0.4 * std::sin(({ double t7666 = (num(time_12368) * 1.7); (t7666 + (num(X_12463) * 0.3)); }))))); });
(void)({ const Value t7668 = c2_12357; ({ const Value t7669[] = {Value((num(x_12469) - 0.6)), y_12470}; invoke(t7668, NM(326), SITE(4831), t7669, uint32_t(2)); }); });
(void)({ const Value t7670 = c2_12357; ({ const Value t7671[] = {add(x_12469, Value(sway2_12472)), Value((num(y_12470) - h4_12471))}; invoke(t7670, NM(276), SITE(4832), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_12357; ({ const Value t7673[] = {add(x_12469, Value(0.7)), y_12470}; invoke(t7672, NM(276), SITE(4833), t7673, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7680 = ({ const Value t7674[] = {({ const Value t7675[] = {get(b_12356, NM(450), SITE(4834)), ({ const Value t7676[] = {({ const Value t7677 = L5_12360; ({ const Value t7678[] = {({ const Value t7679[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12459}; call(mixc18_12359, undefined, t7679, uint32_t(3)); })}; invoke(t7677, NM(193), SITE(4835), t7678, uint32_t(1)); }); }), Value(0.5)}; call(frost_12374, undefined, t7676, uint32_t(2)); })}; call(tone3_12372, undefined, t7675, uint32_t(2)); }), Value(0.95)}; call(css12_12358, undefined, t7674, uint32_t(2)); }); set(c2_12357, NM(27), t7680, SITE(4836)); t7680; });
(void)({ const Value t7681 = c2_12357; invoke(t7681, NM(204), SITE(4837), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41517
Value w567(const Call& c) { (void)c;     Value q2_12726 = c[0]; 
return Value(less(element(q2_12726, 1.0), Value(10.0), 0));
}
// area6 46319
Value f629(Value l_13207, Value q2_13208, Value c2_13181, Value X_13191, Value Yb_13192, Value x_13177, Value m3_13179, Value y_13178) { 
(void)({ const Value t9431 = c2_13181; invoke(t9431, NM(119), SITE(5872), nullptr, uint32_t(0)); });
{ double i_13209 = 0.0;
for (; ({ double t9433 = i_13209; less(Value(t9433), lengthOf(l_13207, SITE(5873)), 0); }); (i_13209 = (i_13209 + 1.0))) {
(void)({ const Value t9434 = c2_13181; const Value t9435 = element(t9434, (truthy(i_13209) ? TX(257) : TX(258))); ({ const Value t9436[] = {f627(element(element(l_13207, i_13209), 0.0), x_13177, m3_13179), Value(f628(element(element(l_13207, i_13209), 1.0), y_13178, m3_13179))}; call(t9435, t9434, t9436, uint32_t(2)); }); });
} }
(void)({ const Value t9437 = c2_13181; invoke(t9437, NM(277), SITE(5874), nullptr, uint32_t(0)); });
(void)({ const Value t9438 = q2_13208; set(c2_13181, NM(27), t9438, SITE(5875)); t9438; });
(void)({ const Value t9439 = c2_13181; invoke(t9439, NM(204), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9440 = c2_13181; invoke(t9440, NM(291), SITE(5877), nullptr, uint32_t(0)); });
return undefined;
}
// left 48456
double f658(Value F6_13401, Box* side8_13407, double e_13433, double late3_13434) { 
return ({ Value t9893 = get(F6_13401, NM(673), SITE(6140)); (num(t9893) - ({ double t9892 = (num(side8_13407->v) * e_13433); Jmax(t9892, (num(side8_13407->v) * late3_13434)); })); });
}
// function 48821
Value w701(const Call& c) { (void)c;   Box* top3_13538 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13735 = c[0]; 
return Value(({ Value t10593 = get(q2_13735, NM(7), SITE(6565)); less(t10593, top3_13538->v, 0); }));
}
// kind3 48552
Value f744(Value j_13889, Box* JOURNEYS_13460, Box* seed2_13456) { 
Value n3_13890 = lengthOf(JOURNEYS_13460->v, SITE(6692)); double b_13891 = std::floor((num(j_13889) / num(n3_13890))); Value l_13892 = f742(b_13891, JOURNEYS_13460, seed2_13456); Value last4_13893 = ({ Value t10729 = f742((b_13891 - 1.0), JOURNEYS_13460, seed2_13456); element(t10729, (num(n3_13890) - 1.0)); });
if ((less(n3_13890, Value(2.0), 1) && equal(element(l_13892, 0.0), last4_13893))) {
(void)({ const Value t10730 = listed({element(l_13892, 1.0), element(l_13892, 0.0)}); const Value t10731 = listOf(t10730); ({ const Value t10732 = element(t10731, 0.0); put(l_13892, Value(0.0), t10732); t10732; }); ({ const Value t10733 = element(t10731, 1.0); put(l_13892, Value(1.0), t10733); t10733; }); t10730; });
}
return element(l_13892, (num(j_13889) - (b_13891 * num(n3_13890))));
}
// function 49102
Value w804(const Call& c) { (void)c;     Value R6_14068 = c[0]; 
return Value((truthy(get(R6_14068, NM(744), SITE(6912))) ? 1.0 : 0.0));
}
// function 49109
Value w809(const Call& c) { (void)c;     Value R6_14078 = c[0]; 
return get(R6_14078, NM(578), SITE(6916));
}
// inPool 55971
bool f927(Value p_15149, double x_15150, double y_15151, Value b_15152) { if (missing(b_15152)) b_15152 = get(p_15149, NM(129), SITE(8560)); 
if (truthy(({ const Value t13153 = get(p_15149, NM(485), SITE(8561)); !truthy(t13153) ? t13153 : Value(({ double t13152 = (x_15150 * Jsign(num(get(p_15149, NM(485), SITE(8562))))); (t13152 > std::fabs(num(get(p_15149, NM(485), SITE(8563))))); })); }))) {
return false;
}
Value s2_15153 = get(p_15149, NM(492), SITE(8564)); double X_15154 = ({ double t13154 = (x_15150 + (0.05 * std::sin(num(add(Value((y_15151 * 3.9)), s2_15153))))); (t13154 + (0.018 * std::sin((((y_15151 * 8.3) + (x_15150 * 5.0)) + (num(s2_15153) * 2.1))))); }); double Y_15155 = ({ double t13155 = (y_15151 + (0.09 * std::sin((((x_15150 * 4.6) + (y_15151 * 1.9)) + (num(s2_15153) * 1.3))))); (t13155 + (0.025 * std::sin(((x_15150 * 10.0) + (num(s2_15153) * 0.7))))); });
double f3_15156 = 0.0;
{ double j_15157 = 0.0;
for (; (j_15157 < 16.0); (void)(j_15157 = (j_15157 + 4.0))) {
{
double u_15158 = ({ double t13157 = (X_15154 - num(element(b_15152, j_15157))); (t13157 / num(element(b_15152, (j_15157 + 2.0)))); }); double v_15159 = ({ double t13158 = (Y_15155 - num(element(b_15152, (j_15157 + 1.0)))); (t13158 / num(element(b_15152, (j_15157 + 3.0)))); }); double q2_15160 = (1.0 - (((u_15158 * u_15158) + (v_15159 * v_15159)) * 0.25));
if ((q2_15160 > 0.0)) {
(void)(f3_15156 = (f3_15156 + (q2_15160 * q2_15160)));
}
}
} }
return (f3_15156 > 0.5625);
}
// function 58468
Value w1086(const Call& c) { (void)c;   Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15448 = c.fn->held_()[1];   
(void)({ const Value t15245 = c2_15442->v; ({ const Value t15246[] = {get(q2_15448, NM(365), SITE(9700))}; invoke(t15245, NM(291), SITE(9701), t15246, uint32_t(1)); }); });
if (truthy(get(q2_15448, NM(89), SITE(9702)))) {
{
(void)f1085(q2_15448, c2_15442);
(void)({ const Value t15247 = c2_15442->v; invoke(t15247, NM(291), SITE(9703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 58605
Value f1094(double t_15736, Value crest3_15511) { 
double u_15737 = (1.0 - t_15736);
return listed({Value(({ double t15346 = ({ double t15345 = ((u_15737 * u_15737) * num(element(crest3_15511, 0.0))); (t15345 + (((2.0 * u_15737) * t_15736) * num(element(crest3_15511, 2.0)))); }); (t15346 + ((t_15736 * t_15736) * num(element(crest3_15511, 4.0)))); })), Value(({ double t15348 = ({ double t15347 = ((u_15737 * u_15737) * num(element(crest3_15511, 1.0))); (t15347 + (((2.0 * u_15737) * t_15736) * num(element(crest3_15511, 3.0)))); }); (t15348 + ((t_15736 * t_15736) * num(element(crest3_15511, 5.0)))); }))});
}
// function 60884
Value w1173(const Call& c) { (void)c;   const Value out10_16398 = c.fn->held_()[0];  Value p2_16456 = c[0]; Value o_16457 = c[1]; Value y2_16458 = c[2]; 
return f1161(p2_16456, o_16457, (num(y2_16458) - num(get(p2_16456, NM(542), SITE(11414)))), out10_16398);
}
// function 62525
Value w1225(const Call& c) { (void)c;   const Value c2_16791 = c.fn->held_()[0];  const Value t19015 = listOf(c[0]); Value x_16817 = element(t19015, 0.0); Value y_16818 = element(t19015, 1.0); Value e_16819 = c[1]; 
return ({ const Value t19016 = c2_16791; const Value t19017 = element(t19016, (truthy(e_16819) ? TX(257) : TX(258))); ({ const Value t19018[] = {x_16817, y_16818}; call(t19017, t19016, t19018, uint32_t(2)); }); });
}
// text 62596
Value w1233(const Call& c) { (void)c;   const Value N8_16794 = c.fn->held_()[0]; const double x02_16806 = num(c.fn->held_()[1]); const Value z_16807 = c.fn->held_()[2]; const Value y2_16855 = c.fn->held_()[3];  Value t2_16863 = c[0]; Value x_16864 = c[1]; Value u_16865 = c[2]; Value h4_16866 = c[3]; Value f3_16867 = c[4]; Value w_16868 = c[5]; Value a2_16869 = c[6]; 
return ({ const Value t19057 = N8_16794; ({ const Value t19058[] = {t2_16863, Value((x02_16806 + (num(x_16864) * num(z_16807)))), add(y2_16855, Value((num(u_16865) * num(z_16807)))), Value((num(h4_16866) * num(z_16807))), f3_16867, w_16868, a2_16869}; invoke(t19057, NM(39), SITE(12065), t19058, uint32_t(7)); }); });
}
// dim15 63620
Value f1323(Value q2_17326, Value css12_17304, Value L5_17306, Value mixc18_17305) { 
return ({ const Value t20021[] = {f1322(({ const Value t20022 = L5_17306; ({ const Value t20023[] = {q2_17326}; invoke(t20022, NM(193), SITE(12732), t20023, uint32_t(1)); }); }), mixc18_17305, L5_17306)}; call(css12_17304, undefined, t20021, uint32_t(1)); });
}
// function 64332
Value w1397(const Call& c) { (void)c;     Value a2_17558 = c[0]; 
return ({ const Value t21119 = a2_17558; ({ const Value t21120[] = {TX(1364), Value(2.5)}; invoke(t21119, NM(1135), SITE(13321), t21120, uint32_t(2)); }); });
}
// function 65308
Value w1562(const Call& c) { (void)c;     Value b_17894 = c[0]; 
return ({ const Value t23288 = b_17894; ({ const Value t23289[] = {Value(1.0)}; invoke(t23288, NM(143), SITE(14770), t23289, uint32_t(1)); }); });
}
// function 65689
Value w1610(const Call& c) { (void)c;     Value a2_18016 = c[0]; 
return ({ const Value t24205 = a2_18016; ({ const Value t24206[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24205, NM(143), SITE(15418), t24206, uint32_t(2)); }); });
}
// function 65765
static Sleeper g1617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18024 = c[0]; 
Value v_18025 = (co_await Each{({ const Value t24225 = S44_18024; ({ const Value t24226[] = {made(SHAPE(319), {TX(1561)})}; invoke(t24225, NM(1141), SITE(15437), t24226, uint32_t(1)); }); })});
if (!truthy(v_18025)) {
co_return undefined;
}
Value a2_18026 = ({ const Value t24227 = v_18025; ({ const Value t24228[] = {TX(1131)}; invoke(t24227, NM(143), SITE(15438), t24228, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24229 = a2_18026; ({ const Value t24230[] = {add(get(v_18025, NM(158), SITE(15439)), Value(0.5)), get(v_18025, NM(271), SITE(15440))}; invoke(t24229, NM(1131), SITE(15441), t24230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24231 = a2_18026; ({ const Value t24232[] = {TX(530), Value(12.0), made(SHAPE(299), {TX(1535), Value((-1.0))})}; invoke(t24231, NM(1135), SITE(15442), t24232, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24233 = a2_18026; ({ const Value t24234[] = {({ const Value t24235[] = {S44_18024}; call(G.door_2147, undefined, t24235, uint32_t(1)); }), get(G.Z_2163, NM(621), SITE(15443))}; invoke(t24233, NM(1131), SITE(15444), t24234, uint32_t(2)); }); })});
(void)({ const Value t24236 = S44_18024; ({ const Value t24237[] = {TX(1589), Value((-20.0)), a2_18026}; invoke(t24236, NM(1117), SITE(15445), t24237, uint32_t(3)); }); });
Value buy2_18027 = ({ const Value t24238 = S44_18024; ({ const Value t24239[] = {({ const Value t24240 = a2_18026; ({ const Value t24241[] = {Value(60.0)}; invoke(t24240, NM(636), SITE(15446), t24241, uint32_t(1)); }); })}; invoke(t24238, NM(453), SITE(15447), t24239, uint32_t(1)); }); });
Value t_18028 = ({ const Value t24242 = S44_18024; ({ const Value t24243[] = {({ Obj* t24244 = object(4); copyInto(t24244, ({ const Value t24245 = S44_18024; ({ const Value t24246[] = {TX(1590)}; invoke(t24245, NM(425), SITE(15448), t24246, uint32_t(1)); }); })); t24244->put(NM(896), Value(0.0)); t24244->put(NM(297), Value(1.0)); t24244->put(NM(469), TX(1596)); Value{t24244}; }), TX(13)}; invoke(t24242, NM(1133), SITE(15449), t24243, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24247 = t_18028; ({ const Value t24248[] = {Value((num(get(v_18025, NM(158), SITE(15450))) - 1.4)), get(v_18025, NM(271), SITE(15451)), made(SHAPE(271), {Value(1.0)})}; invoke(t24247, NM(1131), SITE(15452), t24248, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24249 = t_18028; ({ const Value t24250[] = {TX(499), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24249, NM(1135), SITE(15453), t24250, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24251 = t_18028; ({ const Value t24252[] = {TX(117), Value(1.4), made(SHAPE(273), {Value(1.0)})}; invoke(t24251, NM(1135), SITE(15454), t24252, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24253 = v_18025; ({ const Value t24254[] = {t_18028}; invoke(t24253, NM(1142), SITE(15455), t24254, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24255 = S44_18024; ({ const Value t24256[] = {Value(0.6)}; invoke(t24255, NM(1074), SITE(15456), t24256, uint32_t(1)); }); })});
(void)({ const Value t24257 = v_18025; invoke(t24257, NM(1143), SITE(15457), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24258 = S44_18024; ({ const Value t24259[] = {Value(1.1)}; invoke(t24258, NM(1074), SITE(15458), t24259, uint32_t(1)); }); })});
(void)({ const Value t24260 = S44_18024; ({ const Value t24261[] = {TX(1597), Value((-12.0)), v_18025}; invoke(t24260, NM(1117), SITE(15459), t24261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24262 = S44_18024; ({ const Value t24263[] = {Value(1.0)}; invoke(t24262, NM(1074), SITE(15460), t24263, uint32_t(1)); }); })});
(void)({ const Value t24264 = v_18025; invoke(t24264, NM(1165), SITE(15461), nullptr, uint32_t(0)); });
(void)({ const bool t24265 = true; set(buy2_18027, NM(1077), Value(t24265), SITE(15462)); t24265; });
Value LR_18029 = get(get(S44_18024, NM(1088), SITE(15463)), NM(673), SITE(15464));
if (truthy(LR_18029)) {
(void)({ const Value t24268 = ({ const Value t24266 = get(LR_18029, NM(806), SITE(15465)); ({ const Value t24267[] = {Value(function(w1618, "", 1, {a2_18026}, 2))}; invoke(t24266, NM(70), SITE(15466), t24267, uint32_t(1)); }); }); set(LR_18029, NM(806), t24268, SITE(15467)); t24268; });
}
(void)({ const bool t24269 = false; set(a2_18026, NM(1162), Value(t24269), SITE(15468)); t24269; });
(void)({ const Value t24270 = ({ 0.0; undefined; }); set(a2_18026, NM(84), t24270, SITE(15469)); t24270; });
(void)({ const double t24271 = 0.0; set(a2_18026, NM(508), Value(t24271), SITE(15470)); t24271; });
if (!truthy(get(a2_18026, NM(664), SITE(15471)))) {
{
(void)({ const Value t24273 = ({ const Value t24272[] = {S44_18024}; call(G.door_2147, undefined, t24272, uint32_t(1)); }); set(a2_18026, NM(7), t24273, SITE(15472)); t24273; });
(void)({ const Value t24274 = get(G.Z_2163, NM(496), SITE(15473)); set(a2_18026, NM(493), t24274, SITE(15474)); t24274; });
}
}
(void)({ const Value t24275 = S44_18024; ({ const Value t24276[] = {TX(1506), Value((-8.0)), a2_18026}; invoke(t24275, NM(1117), SITE(15475), t24276, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24277 = a2_18026; ({ const Value t24278[] = {add(({ const Value t24279[] = {S44_18024}; call(G.door_2147, undefined, t24279, uint32_t(1)); }), Value(5.0)), get(G.Z_2163, NM(496), SITE(15476)), made(SHAPE(282), {Value(true)})}; invoke(t24277, NM(1131), SITE(15477), t24278, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24280 = a2_18026; ({ const Value t24281[] = {TX(1382), Value(2.5)}; invoke(t24280, NM(1135), SITE(15478), t24281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24282 = a2_18026; ({ const Value t24283[] = {TX(1379), Value(2.4)}; invoke(t24282, NM(1135), SITE(15479), t24283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24284 = a2_18026; ({ const Value t24285[] = {TX(1183), Value(6.0), made(SHAPE(182), {TX(498)})}; invoke(t24284, NM(1135), SITE(15480), t24285, uint32_t(3)); }); })});
Value c2_18030 = ({ const Value t24290 = ({ const Value t24286 = S44_18024; ({ const Value t24287[] = {Value(0.7)}; invoke(t24286, NM(124), SITE(15481), t24287, uint32_t(1)); }); }); !truthy(t24290) ? t24290 : (co_await Each{({ const Value t24288[] = {S44_18024, Value((num(({ const Value t24289[] = {S44_18024}; call(G.door_2147, undefined, t24289, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7511, undefined, t24288, uint32_t(3)); })}); });
if (truthy(c2_18030)) {
{
Value p_18032 = ({ const Value t24291 = c2_18030; ({ const Value t24292[] = {({ const Value t24293 = S44_18024; invoke(t24293, NM(1163), SITE(15482), nullptr, uint32_t(0)); })}; invoke(t24291, NM(143), SITE(15483), t24292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24294 = S44_18024; ({ const Value t24295[] = {({ const Value t24296 = p_18032; ({ const Value t24297[] = {Value((num(get(a2_18026, NM(7), SITE(15484))) - 0.9)), get(G.Z_2163, NM(496), SITE(15485)), made(SHAPE(282), {Value(true)})}; invoke(t24296, NM(1131), SITE(15486), t24297, uint32_t(3)); }); }), ({ const Value t24298 = a2_18026; ({ const Value t24299[] = {TX(1209), Value(3.0)}; invoke(t24298, NM(1135), SITE(15487), t24299, uint32_t(2)); }); })}; invoke(t24294, NM(292), SITE(15488), t24295, uint32_t(2)); }); })});
(void)({ const double t24300 = (-1.0); set(a2_18026, NM(370), Value(t24300), SITE(15489)); t24300; });
(void)(co_await Each{({ const Value t24301 = S44_18024; ({ const Value t24302[] = {({ const Value t24303 = p_18032; ({ const Value t24304[] = {TX(1376), Value(6.0), made(SHAPE(299), {TX(1139), Value(1.0)})}; invoke(t24303, NM(1135), SITE(15490), t24304, uint32_t(3)); }); }), ({ const Value t24305 = a2_18026; ({ const Value t24306[] = {TX(1379), Value(6.0)}; invoke(t24305, NM(1135), SITE(15491), t24306, uint32_t(2)); }); })}; invoke(t24301, NM(292), SITE(15492), t24302, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24307 = a2_18026; ({ const Value t24308[] = {TX(925), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24307, NM(1135), SITE(15493), t24308, uint32_t(3)); }); })});
(void)({ const Value t24309 = S44_18024; ({ const Value t24310[] = {({ const Value t24311 = Value(function(w1619, "", 0, {a2_18026, c2_18030}, 0)); call(t24311, undefined, nullptr, uint32_t(0)); })}; invoke(t24309, NM(453), SITE(15494), t24310, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24312 = c2_18030; ({ const Value t24313[] = {p_18032}; invoke(t24312, NM(1142), SITE(15495), t24313, uint32_t(1)); }); })});
(void)({ const Value t24314 = c2_18030; invoke(t24314, NM(1143), SITE(15496), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24315 = S44_18024; ({ const Value t24316[] = {Value(2.0)}; invoke(t24315, NM(1074), SITE(15497), t24316, uint32_t(1)); }); })});
(void)({ const Value t24317 = S44_18024; ({ const Value t24318[] = {TX(1185), Value((-10.0)), c2_18030}; invoke(t24317, NM(1117), SITE(15498), t24318, uint32_t(3)); }); });
(void)({ const Value t24319 = c2_18030; invoke(t24319, NM(1165), SITE(15499), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24320 = a2_18026; ({ const Value t24321[] = {Value(1.0)}; invoke(t24320, NM(143), SITE(15500), t24321, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66555
Value w1693(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18204 = c.fn->held_()[0]; const Value k_18207 = c.fn->held_()[1]; const Value T6_18206 = c.fn->held_()[2];  Value i_18209 = c[0]; 
return ({ const Value t25790 = S44_18204; ({ const Value t25791[] = {k_18207, null, made(SHAPE(275), {({ Value t25792 = add(get(T6_18206, NM(7), SITE(16497)), Value(2.4)); add(t25792, Value((num(i_18209) * 0.5))); }), Value(({ double t25793 = (G.TZ_2118 - 0.5); (t25793 + (num(i_18209) * 0.12)); })), Value((equal(k_18207, TX(1451)) ? 0.8 : 0.85))})}; invoke(t25790, NM(1134), SITE(16498), t25791, uint32_t(3)); }); });
}
// O2 67181
Value f1769(Value id_18432, double r4_18433, Value o_18434, Value f3_18435, Value P15_18428) { 
return ({ const Value t27117[] = {id_18432, Value(r4_18433), ({ Obj* t27118 = object(5); t27118->put(NM(1115), listed({TX(191)})); t27118->put(NM(606), Value(1.0)); t27118->put(NM(1130), Value(1.0)); t27118->put(NM(754), Value(true)); copyInto(t27118, o_18434); Value{t27118}; }), f3_18435}; call(P15_18428, undefined, t27117, uint32_t(4)); });
}
// pinMark 72716
Value f1969(Value c2_19305, double x_19306, double y_19307, Value col_19308) { 
(void)({ const Value t30832 = col_19308; set(c2_19305, NM(289), t30832, SITE(20113)); t30832; });
(void)({ const double t30833 = 2.0; set(c2_19305, NM(290), Value(t30833), SITE(20114)); t30833; });
(void)({ const Value t30834 = c2_19305; invoke(t30834, NM(119), SITE(20115), nullptr, uint32_t(0)); });
(void)({ const Value t30835 = c2_19305; ({ const Value t30836[] = {Value((x_19306 - 4.0)), Value((y_19307 + 5.5))}; invoke(t30835, NM(326), SITE(20116), t30836, uint32_t(2)); }); });
(void)({ const Value t30837 = c2_19305; ({ const Value t30838[] = {Value((x_19306 - 4.0)), Value((y_19307 - 1.5))}; invoke(t30837, NM(276), SITE(20117), t30838, uint32_t(2)); }); });
(void)({ const Value t30839 = c2_19305; ({ const Value t30840[] = {Value(x_19306), Value((y_19307 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30839, NM(275), SITE(20118), t30840, uint32_t(5)); }); });
(void)({ const Value t30841 = c2_19305; ({ const Value t30842[] = {Value((x_19306 + 4.0)), Value((y_19307 + 2.5))}; invoke(t30841, NM(276), SITE(20119), t30842, uint32_t(2)); }); });
(void)({ const Value t30843 = c2_19305; invoke(t30843, NM(291), SITE(20120), nullptr, uint32_t(0)); });
(void)({ const Value t30844 = c2_19305; invoke(t30844, NM(119), SITE(20121), nullptr, uint32_t(0)); });
(void)({ const Value t30845 = c2_19305; ({ const Value t30846[] = {Value((x_19306 + 1.0)), Value((y_19307 + 1.5))}; invoke(t30845, NM(326), SITE(20122), t30846, uint32_t(2)); }); });
(void)({ const Value t30847 = c2_19305; ({ const Value t30848[] = {Value((x_19306 + 4.0)), Value((y_19307 + 5.5))}; invoke(t30847, NM(276), SITE(20123), t30848, uint32_t(2)); }); });
(void)({ const Value t30849 = c2_19305; ({ const Value t30850[] = {Value((x_19306 + 7.0)), Value((y_19307 + 1.5))}; invoke(t30849, NM(276), SITE(20124), t30850, uint32_t(2)); }); });
(void)({ const Value t30851 = c2_19305; invoke(t30851, NM(277), SITE(20125), nullptr, uint32_t(0)); });
(void)({ const Value t30852 = col_19308; set(c2_19305, NM(27), t30852, SITE(20126)); t30852; });
(void)({ const Value t30853 = c2_19305; invoke(t30853, NM(204), SITE(20127), nullptr, uint32_t(0)); });
return undefined;
}
// function 79162
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20666 = c.fn->held_()[0];  Value X_20693 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33615[] = {sd_20666, Value(1011.0), Value((num(X_20693) / 5.0))}; call(G.noise_269, undefined, t33615, uint32_t(3)); })))));
}
// h4 80109
Value f2163(double e_21249, Value hash3_21200, Value sd_21205, Box* i_21243) { 
return ({ const Value t34374[] = {sd_21205, Value((1762.0 + e_21249)), i_21243->v}; call(hash3_21200, undefined, t34374, uint32_t(3)); });
}
// r4 80695
Value f2240(double q3_21748, Value LT_21639, double j0_21741, double i0_21740, Value n3_21739) { Globals& G = *now_; 
return ({ const Value t35406[] = {element(LT_21639, (j0_21741 + q3_21748)), element(LT_21639, (i0_21740 + q3_21748)), n3_21739}; call(G.mix3_265, undefined, t35406, uint32_t(3)); });
}
// col 80793
Value f2241(Value x_21775, Value out10_21776, double o_21777, Value SL__21778, Value az_21599, Value angle_21593, double D11_21592) { Globals& G = *now_; if (missing(SL__21778)) SL__21778 = G.SL_2599; 
double da_21779 = ({ double t35408 = std::fabs((num(az_21599) - num(({ const Value t35407[] = {x_21775}; call(angle_21593, undefined, t35407, uint32_t(1)); })))); Jmod(t35408, G.TAU33_2568); });
if ((da_21779 > M_PI)) {
(void)(da_21779 = ({ double t35409 = G.TAU33_2568; (t35409 - da_21779); }));
}
Value i_21780 = ({ const Value t35410[] = {G.VA_2560, Value((da_21779 / D11_21592)), G.W4_2581}; call(G.near42_2580, undefined, t35410, uint32_t(3)); });
{ double v_21781 = 0.0;
for (; ({ double t35412 = v_21781; less(Value(t35412), G.NV_2571, 0); }); (v_21781 = (v_21781 + 1.0))) {
{
double l_21782 = 0.0; double a2_21783 = 0.0; double b_21784 = 0.0;
{ double k_21785 = 0.0;
for (; (k_21785 < 4.0); (k_21785 = (k_21785 + 1.0))) {
{
Value w_21786 = ({ Value t35414 = G.W4_2581; element(t35414, k_21785); });
if (!truthy(w_21786)) {
continue;
}
double j_21787 = (({ double t35416 = (num(add(Value(({ double t35415 = v_21781; (t35415 * num(G.NA_2572)); })), i_21780)) - 1.0); (t35416 + k_21785); }) * 3.0);
(void)(l_21782 = ({ double t35417 = l_21782; (t35417 + (num(w_21786) * num(element(SL__21778, j_21787)))); }));
(void)(a2_21783 = ({ double t35418 = a2_21783; (t35418 + (num(w_21786) * num(element(SL__21778, (j_21787 + 1.0))))); }));
(void)(b_21784 = ({ double t35419 = b_21784; (t35419 + (num(w_21786) * num(element(SL__21778, (j_21787 + 2.0))))); }));
}
} }
(void)({ double t35421 = (o_21777 + (v_21781 * 3.0)); ({ const double t35420 = l_21782; put(out10_21776, Value(t35421), Value(t35420)); t35420; }); });
(void)({ double t35423 = ((o_21777 + (v_21781 * 3.0)) + 1.0); ({ const double t35422 = a2_21783; put(out10_21776, Value(t35423), Value(t35422)); t35422; }); });
(void)({ double t35425 = ((o_21777 + (v_21781 * 3.0)) + 2.0); ({ const double t35424 = b_21784; put(out10_21776, Value(t35425), Value(t35424)); t35424; }); });
}
} }
return undefined;
}
// halo2 81279
Value f2267(Value K2_22041, Value x_22042, double y_22043, double r4_22044, Value col_22045, double a2_22046) { 
(void)(a2_22046 = ({ double t35747 = a2_22046; (t35747 * num(get(K2_22041, NM(1209), SITE(22762)))); }));
if (((a2_22046 < 0.012) || (r4_22044 < 2.0))) {
return undefined;
}
const Value t35748 = K2_22041; needObject(t35748); Value c2_22047 = get(t35748, NM(186), SITE(22763)); Value css12_22048 = get(t35748, NM(555), SITE(22764)); Value g_22049 = ({ const Value t35749 = c2_22047; ({ const Value t35750[] = {x_22042, Value(y_22043), Value(0.0), x_22042, Value(y_22043), Value(r4_22044)}; invoke(t35749, NM(44), SITE(22765), t35750, uint32_t(6)); }); });
(void)({ const Value t35751 = g_22049; ({ const Value t35752[] = {Value(0.0), ({ const Value t35753[] = {col_22045, Value(a2_22046)}; call(css12_22048, undefined, t35753, uint32_t(2)); })}; invoke(t35751, NM(45), SITE(22766), t35752, uint32_t(2)); }); });
(void)({ const Value t35754 = g_22049; ({ const Value t35755[] = {Value(0.16), ({ const Value t35756[] = {col_22045, Value((a2_22046 * 0.52))}; call(css12_22048, undefined, t35756, uint32_t(2)); })}; invoke(t35754, NM(45), SITE(22767), t35755, uint32_t(2)); }); });
(void)({ const Value t35757 = g_22049; ({ const Value t35758[] = {Value(0.45), ({ const Value t35759[] = {col_22045, Value((a2_22046 * 0.16))}; call(css12_22048, undefined, t35759, uint32_t(2)); })}; invoke(t35757, NM(45), SITE(22768), t35758, uint32_t(2)); }); });
(void)({ const Value t35760 = g_22049; ({ const Value t35761[] = {Value(1.0), ({ const Value t35762[] = {col_22045, Value(0.0)}; call(css12_22048, undefined, t35762, uint32_t(2)); })}; invoke(t35760, NM(45), SITE(22769), t35761, uint32_t(2)); }); });
(void)({ const Value t35763 = g_22049; set(c2_22047, NM(27), t35763, SITE(22770)); t35763; });
(void)({ const Value t35764 = c2_22047; ({ const Value t35765[] = {Value((num(x_22042) - r4_22044)), Value((y_22043 - r4_22044)), Value((r4_22044 * 2.0)), Value((r4_22044 * 2.0))}; invoke(t35764, NM(46), SITE(22771), t35765, uint32_t(4)); }); });
return undefined;
}
// clouds2 82402
Value f2278(Value world_22127, Box* view10_22163, Box* c2_22125, Box* L5_22183, Value box11_22126, Box* right2_22160, Box* w_22130, Box* yh_22158, Box* f3_22146, Box* dz_22138, Box* s2_22148, Value st6_22128, Box* time_22140, Box* here__22181, Box* sky3_22164, Box* sunX_22167, Box* sunEl_22165, Box* carX_22156, Box* here3_22153, Box* k_22145, Box* PX_22161, Box* PY_22162, Box* H0_22155) { Globals& G = *now_; 
if (!truthy(get(get(world_22127, NM(104), SITE(23922)), NM(1064), SITE(23923)))) {
{
(void)f1999(made(SHAPE(456), {view10_22163->v, c2_22125->v, G.css2_2566, G.mixc3_2567, L5_22183->v, box11_22126, right2_22160->v, w_22130->v, yh_22158->v, f3_22146->v, dz_22138->v, s2_22148->v, st6_22128, time_22140->v, here__22181->v, world_22127, sky3_22164->v, sunX_22167->v, sunEl_22165->v, carX_22156->v}));
return undefined;
}
}
Value deg_22416 = Value(function(w2279, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0)}, 2)); Value tan_22417 = Value(function(w2280, "tan", 1, {box11_22126, Value(reinterpret_cast<uint64_t>(w_22130), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0)}, 2));
if (less(get(L5_22183->v, NM(227), SITE(23924)), Value(0.02), 1)) {
(void)f2284(deg_22416, tan_22417, time_22140, st6_22128, k_22145, dz_22138, f3_22146, s2_22148, carX_22156, box11_22126, right2_22160, world_22127, L5_22183, PX_22161, yh_22158, c2_22125, here3_22153);
}
if (less(get(here3_22153->v, NM(533), SITE(23925)), Value(0.004), 0)) {
return undefined;
}
double below5_22418 = (1.0 - num(({ const Value t37300[] = {sunEl_22165->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37300, uint32_t(3)); })));
for (Walk t37301(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37301.next();) { const Value t37302 = listOf(t37301.now()); Value z_22421 = element(t37302, 0.0); Value alt_22422 = element(t37302, 1.0); Value lay6_22423 = element(t37302, 2.0);
{
double gap3_22424 = (truthy(lay6_22423) ? 5200.0 : 3100.0); double drift2_22425 = ({ double t37303 = (num(time_22140->v) * 6.0); (t37303 + (num(get(st6_22128, NM(174), SITE(23926))) * 9000.0)); }); double more8_22426 = (2.0 + std::ceil(((({ double t37304 = (((truthy(lay6_22423) ? 105.0 : 180.0) * num(k_22145->v)) / 6.0); (t37304 * num(add(z_22421, dz_22138->v))); }) / num(f3_22146->v)) / gap3_22424))); double a2_22427 = (std::floor((({ Value t37306 = add(s2_22148->v, Value(drift2_22425)); (num(t37306) - (({ double t37305 = (num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(23927)))); (t37305 * num(add(z_22421, dz_22138->v))); }) / num(f3_22146->v))); }) / gap3_22424)) - more8_22426); double b_22428 = (std::ceil((num(({ Value t37308 = add(s2_22148->v, Value(drift2_22425)); add(t37308, Value((({ double t37307 = (num(right2_22160->v) - num(carX_22156->v)); (t37307 * num(add(z_22421, dz_22138->v))); }) / num(f3_22146->v)))); })) / gap3_22424)) + more8_22426);
{ Box* i_22429 = box(Value(a2_22427));
for (bool t37309 = false;; t37309 = true) { if (t37309) { i_22429 = box(i_22429->v); (i_22429->v = Value((num(i_22429->v) + 1.0)));
 } if (!less(i_22429->v, Value(b_22428), 2)) break;
{
Value r4_22430 = ({ const Value t37310[] = {get(world_22127, NM(492), SITE(23928)), add(Value(900.0), lay6_22423), i_22429->v}; call(G.hash_268, undefined, t37310, uint32_t(3)); }); Value come_22431 = ({ const Value t37311[] = {Value(((((num(get(here3_22153->v, NM(533), SITE(23929))) * 1.05) + 0.045) - num(r4_22430)) / 0.09))}; call(G.clamp4_264, undefined, t37311, uint32_t(1)); });
if (less(come_22431, Value(0.0), 2)) {
continue;
}
Value X_22432 = f2588(Value((({ double t37313 = (num(i_22429->v) * gap3_22424); (t37313 + ((num(({ const Value t37312[] = {get(world_22127, NM(492), SITE(23930)), add(Value(902.0), lay6_22423), i_22429->v}; call(G.hash_268, undefined, t37312, uint32_t(3)); })) * gap3_22424) * 0.8)); }) - drift2_22425)), z_22421, carX_22156, s2_22148, f3_22146, dz_22138); double Y2_22433 = f2589(add(H0_22155->v, Value((num(alt_22422) * (0.75 + (0.8 * num(({ const Value t37314[] = {get(world_22127, NM(492), SITE(23931)), add(Value(904.0), lay6_22423), i_22429->v}; call(G.hash_268, undefined, t37314, uint32_t(3)); }))))))), z_22421, yh_22158, H0_22155, f3_22146, dz_22138); double W9_22434 = ((({ double t37316 = (truthy(lay6_22423) ? 70.0 : 120.0); (t37316 * num(add(Value(0.5), ({ const Value t37315[] = {get(world_22127, NM(492), SITE(23932)), Value(906.0), i_22429->v}; call(G.hash_268, undefined, t37315, uint32_t(3)); })))); }) * num(k_22145->v)) / 6.0); double q2_22435 = ({ double t37319 = ((({ double t37318 = (truthy(lay6_22423) ? 2.2 : 6.0); (t37318 * num(add(Value(0.5), ({ const Value t37317[] = {get(world_22127, NM(492), SITE(23933)), Value(908.0), i_22429->v}; call(G.hash_268, undefined, t37317, uint32_t(3)); })))); }) * num(k_22145->v)) / 6.0); Jmax(t37319, (truthy(lay6_22423) ? (0.036 * W9_22434) : 0.0)); });
if ((({ Value t37320 = add(X_22432, Value(W9_22434)); less(t37320, Value((num(get(box11_22126, NM(7), SITE(23934))) - 5.0)), 0); }) || ({ double t37321 = (num(X_22432) - W9_22434); less(Value(t37321), add(right2_22160->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22437 = ({ double t37324 = (truthy(lay6_22423) ? 4.0 : (6.0 + double(i32((num(f2281(1.0, world_22127, i_22429)) * 4.0)) | i32(0.0)))); (t37324 + Jround(({ double t37323 = (truthy(lay6_22423) ? 6.0 : 4.0); (t37323 * num(({ const Value t37322[] = {Value(((2.0 * W9_22434) / num(w_22130->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37322, uint32_t(3)); }))); }))); }); Value P16_22438 = Value(array()); Value edge__22439 = listed({Value(0.0)});
Value sum5_22440 = Value(0.0);
{ double j_22452 = 0.0;
for (; (j_22452 < nn_22437); (j_22452 = (j_22452 + 1.0))) {
{
(void)(sum5_22440 = ({ Value t37326 = sum5_22440; add(t37326, add(Value(0.35), f2281((10.0 + j_22452), world_22127, i_22429))); }));
(void)({ const Value t37327 = edge__22439; ({ const Value t37328[] = {sum5_22440}; invoke(t37327, NM(2), SITE(23935), t37328, uint32_t(1)); }); });
}
} }
{ double j_22453 = 0.0;
for (; (j_22453 <= nn_22437); (j_22453 = (j_22453 + 1.0))) {
(void)({ const Value t37330 = P16_22438; ({ const Value t37331[] = {Value(({ double t37333 = (num(X_22432) - W9_22434); (t37333 + ({ double t37332 = ((2.0 * W9_22434) * num(element(edge__22439, j_22453))); (t37332 / num(sum5_22440)); })); }))}; invoke(t37330, NM(2), SITE(23936), t37331, uint32_t(1)); }); });
} }

const Value t37337 = listOf(({ const Value t37334 = L5_22183->v; ({ const Value t37335[] = {Value(f2280(({ const Value t37336[] = {X_22432, get(box11_22126, NM(7), SITE(23937)), right2_22160->v}; call(G.clamp4_264, undefined, t37336, uint32_t(3)); }), box11_22126, w_22130, f3_22146)), Value(f2279(Value(Y2_22433), yh_22158, f3_22146)), lay6_22423}; invoke(t37334, NM(533), SITE(23938), t37335, uint32_t(3)); }); })); Value body3_22442 = element(t37337, 0.0); Value rim4_22443 = element(t37337, 1.0); Value sky4_22444 = ({ const Value t37338 = L5_22183->v; ({ const Value t37339[] = {Value(f2280(({ const Value t37340[] = {X_22432, get(box11_22126, NM(7), SITE(23939)), right2_22160->v}; call(G.clamp4_264, undefined, t37340, uint32_t(3)); }), box11_22126, w_22130, f3_22146)), Value(f2279(Value(Y2_22433), yh_22158, f3_22146))}; invoke(t37338, NM(602), SITE(23940), t37339, uint32_t(2)); }); }); double full_22445 = ({ double t37347 = ({ double t37345 = ({ double t37342 = (({ double t37341 = (truthy(lay6_22423) ? 0.34 : 0.62); (t37341 * (0.5 + (0.5 * num(get(here3_22153->v, NM(533), SITE(23941)))))); }) * num(come_22431)); (t37342 * (1.0 - num(get(L5_22183->v, NM(1250), SITE(23942))))); }); (t37345 * (1.0 - num(({ const Value t37343[] = {({ const Value t37344 = get(here3_22153->v, NM(534), SITE(23943)); truthy(t37344) ? t37344 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37343, uint32_t(3)); })))); }); (t37347 * num(({ const Value t37346[] = {get(here3_22153->v, NM(533), SITE(23944)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37346, uint32_t(3)); }))); });
(void)({ const Value t37348 = c2_22125->v; invoke(t37348, NM(119), SITE(23945), nullptr, uint32_t(0)); });
(void)f2282(1.0, 0.0, c2_22125, P16_22438, Y2_22433, nn_22437, q2_22435, world_22127, i_22429);
(void)({ const Value t37349 = c2_22125->v; ({ const Value t37350[] = {add(X_22432, Value((W9_22434 * 0.72))), Value((Y2_22433 + ((q2_22435 * 0.42) * num(f2281(5.0, world_22127, i_22429))))), add(X_22432, Value((W9_22434 * 0.3))), Value((Y2_22433 + (q2_22435 * ((0.62 * num(f2281(6.0, world_22127, i_22429))) - 0.12)))), add(X_22432, Value((W9_22434 * ((0.2 * num(f2281(7.0, world_22127, i_22429))) - 0.1)))), Value((Y2_22433 + ({ double t37351 = (q2_22435 * (truthy(lay6_22423) ? 0.9 : 0.34)); (t37351 * num(f2281(8.0, world_22127, i_22429))); })))}; invoke(t37349, NM(338), SITE(23946), t37350, uint32_t(6)); }); });
(void)({ const Value t37352 = c2_22125->v; ({ const Value t37353[] = {Value((num(X_22432) - (W9_22434 * 0.3))), Value((Y2_22433 + (q2_22435 * ((0.5 * num(f2281(9.0, world_22127, i_22429))) - 0.14)))), Value((num(X_22432) - (W9_22434 * 0.68))), Value((Y2_22433 + ((q2_22435 * 0.44) * num(f2281(70.0, world_22127, i_22429))))), element(P16_22438, 0.0), Value(Y2_22433)}; invoke(t37352, NM(338), SITE(23947), t37353, uint32_t(6)); }); });
double melt_22446 = ({ Value t37356 = ({ const Value t37354[] = {get(here3_22153->v, NM(533), SITE(23948)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37354, uint32_t(3)); }); Jmax(num(t37356), num(({ const Value t37355[] = {Value(((2.0 * W9_22434) / num(w_22130->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37355, uint32_t(3)); }))); });
if (truthy(lay6_22423)) {
{
Value col_22465 = ({ const Value t37357[] = {body3_22442, rim4_22443, ({ const Value t37358[] = {Value(0.5), Value(0.85), Value(below5_22418)}; call(G.mix3_265, undefined, t37358, uint32_t(3)); })}; call(G.mixc3_2567, undefined, t37357, uint32_t(3)); }); double A4_22466 = Jmin(0.9, (full_22445 * num(({ const Value t37359[] = {Value(1.0), Value(1.5), get(L5_22183->v, NM(863), SITE(23949))}; call(G.mix3_265, undefined, t37359, uint32_t(3)); }))));
if ((melt_22446 > 0.02)) {
{
Value g2_22467 = ({ const Value t37360 = c2_22125->v; ({ const Value t37361[] = {Value(0.0), Value((Y2_22433 - (q2_22435 * 1.1))), Value(0.0), Value((Y2_22433 + (q2_22435 * 0.1)))}; invoke(t37360, NM(301), SITE(23950), t37361, uint32_t(4)); }); });
(void)({ const Value t37362 = g2_22467; ({ const Value t37363[] = {Value(0.0), ({ const Value t37364[] = {col_22465, Value(A4_22466)}; call(G.css2_2566, undefined, t37364, uint32_t(2)); })}; invoke(t37362, NM(45), SITE(23951), t37363, uint32_t(2)); }); });
(void)({ const Value t37365 = g2_22467; ({ const Value t37366[] = {Value(0.35), ({ const Value t37367[] = {col_22465, Value(A4_22466)}; call(G.css2_2566, undefined, t37367, uint32_t(2)); })}; invoke(t37365, NM(45), SITE(23952), t37366, uint32_t(2)); }); });
(void)({ const Value t37368 = g2_22467; ({ const Value t37369[] = {Value(1.0), ({ const Value t37370[] = {col_22465, Value((A4_22466 * (1.0 - melt_22446)))}; call(G.css2_2566, undefined, t37370, uint32_t(2)); })}; invoke(t37368, NM(45), SITE(23953), t37369, uint32_t(2)); }); });
(void)({ const Value t37371 = g2_22467; set(c2_22125->v, NM(27), t37371, SITE(23954)); t37371; });
}
} else {
(void)({ Value t37374 = c2_22125->v; ({ const Value t37373 = ({ const Value t37372[] = {col_22465, Value(A4_22466)}; call(G.css2_2566, undefined, t37372, uint32_t(2)); }); set(t37374, NM(27), t37373, SITE(23955)); t37373; }); });
}
(void)({ const Value t37375 = c2_22125->v; invoke(t37375, NM(204), SITE(23956), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22447 = (num(come_22431) * num(({ const Value t37376[] = {get(here3_22153->v, NM(533), SITE(23957)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37376, uint32_t(3)); }))); Value g_22448 = ({ const Value t37377 = c2_22125->v; ({ const Value t37378[] = {Value(0.0), Value((Y2_22433 - (q2_22435 * 1.25))), Value(0.0), Value((Y2_22433 + (q2_22435 * 0.3)))}; invoke(t37377, NM(301), SITE(23958), t37378, uint32_t(4)); }); });
Value w1_22450 = ({ const Value t37379[] = {Value(1.0), Value(1.35), get(L5_22183->v, NM(863), SITE(23959))}; call(G.mix3_265, undefined, t37379, uint32_t(3)); });
(void)f2283(0.0, ({ const Value t37380[] = {Value(0.9), Value(0.22), Value(below5_22418)}; call(G.mix3_265, undefined, t37380, uint32_t(3)); }), w1_22450, 0.96, g_22448, sky4_22444, body3_22442, rim4_22443, full_22445, hide_22447);
(void)({ Value t37382 = ({ const Value t37381[] = {Value(0.5), Value(0.08), Value(below5_22418)}; call(G.mix3_265, undefined, t37381, uint32_t(3)); }); f2283(0.5, t37382, Value((0.9 * num(w1_22450))), 0.95, g_22448, sky4_22444, body3_22442, rim4_22443, full_22445, hide_22447); });
(void)({ Value t37387 = ({ const Value t37383[] = {Value(0.3), Value(0.8), Value(below5_22418)}; call(G.mix3_265, undefined, t37383, uint32_t(3)); }); double t37388 = (0.8 * num(w1_22450)); f2283(0.82, t37387, Value(t37388), ({ Value t37386 = ({ const Value t37384[] = {Value(0.8), Value(0.95), Value(below5_22418)}; call(G.mix3_265, undefined, t37384, uint32_t(3)); }); (num(t37386) * num(({ const Value t37385[] = {Value(1.0), Value(0.45), Value(melt_22446)}; call(G.mix3_265, undefined, t37385, uint32_t(3)); }))); }), g_22448, sky4_22444, body3_22442, rim4_22443, full_22445, hide_22447); });
(void)({ Value t37391 = ({ const Value t37389[] = {Value(0.05), Value(1.0), Value(below5_22418)}; call(G.mix3_265, undefined, t37389, uint32_t(3)); }); double t37392 = (0.62 * num(w1_22450)); f2283(1.0, t37391, Value(t37392), (num(({ const Value t37390[] = {Value(0.6), Value(0.12), Value(below5_22418)}; call(G.mix3_265, undefined, t37390, uint32_t(3)); })) * (1.0 - melt_22446)), g_22448, sky4_22444, body3_22442, rim4_22443, full_22445, hide_22447); });
(void)({ const Value t37393 = g_22448; set(c2_22125->v, NM(27), t37393, SITE(23960)); t37393; });
(void)({ const Value t37394 = c2_22125->v; invoke(t37394, NM(204), SITE(23961), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// p 83396
Value f2336(double d_22904, Value z_22905, Value H7_22906, Box* PX_22161, Value X_22898, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { 
return listed({f2588(add(X_22898, Value(d_22904)), z_22905, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(H7_22906, z_22905, yh_22158, H0_22155, f3_22146, dz_22138))});
}
// base_ 83600
Value f2350(double X_23035, Value world_22127) { 
return ({ const Value t38624 = world_22127; ({ const Value t38625[] = {Value(X_23035)}; invoke(t38624, NM(42), SITE(24609), t38625, uint32_t(1)); }); });
}
// trees4 84078
Value f2398(Value n3_23359, Value z_23360, Box* f3_22146, Box* dz_22138, Box* s2_22148, Box* carX_22156, Value box11_22126, Box* right2_22160, Box* smear_22227, Box* WX_22184, Box* land2_22143, Value world_22127, Box* RG_22139, Box* blocked_22283, Value st6_22128, Box* PX_22161, Box* PY_22162, Box* bot_22159, Box* bare6_22174, Box* GOLDS_22212, Box* L5_22183, Box* SUN2_22185, Box* SOFT11_22186, Box* onGround_22189, Box* seaNow_22251, Box* CASTS_22187, Box* LEAFS2_22211, Box* doy_22172, Box* autumn2_22173, Box* c2_22125, Box* tone3_22226, Box* frost_22216, Box* ground8_22219, Box* mo_22132, Box* airy2_22224, Box* sunD_22166, Box* white2_22177, Box* line10_22222, Box* yh_22158, Box* H0_22155, Box* ROW8_22188, Box* tunnels_22279, Box* stations_22280, Box* here3_22153, Box* snowy7_22215, Box* behind6_22168, Box* sunX_22167, Box* w_22130) { Globals& G = *now_; 
Value slot_23361 = element(G.SLOT_2676, n3_23359); double m3_23362 = (num(f3_22146->v) / num(add(z_23360, dz_22138->v))); double a2_23363 = std::floor(({ double t39377 = ((num(s2_22148->v) - (((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(25017)))) + 40.0) / m3_23362)) / num(slot_23361)); (t39377 - (14.0 / num(slot_23361))); })); double b_23364 = std::ceil(({ double t39378 = (num(add(s2_22148->v, Value((((num(right2_22160->v) - num(carX_22156->v)) + 40.0) / m3_23362)))) / num(slot_23361)); (t39378 + (14.0 / num(slot_23361))); })); double blur3_23365 = (num(smear_22227->v) * m3_23362); bool close3_23366 = less(z_23360, Value(100.0), 0); Value sets2_23367 = ({ const Value t39380 = G.drawRoad_7626; Value t39379 = get(t39380, NM(1547), SITE(25018)); if (!truthy(t39379)) { t39379 = construct(global(NM(679), SITE(25020)), nullptr, uint32_t(0)); set(t39380, NM(1547), t39379, SITE(25019)); } t39379; }); Value strip6_23368 = (truthy(WX_22184->v) ? get(WX_22184->v, NM(1270), SITE(25021)) : Value(0.0)); Value bald_23369 = ({ const Value t39382 = G.drawRoad_7626; Value t39381 = get(t39382, NM(900), SITE(25022)); if (!truthy(t39381)) { t39381 = construct(global(NM(679), SITE(25024)), nullptr, uint32_t(0)); set(t39382, NM(900), t39381, SITE(25023)); } t39381; });
for (Walk t39383(({ const Value t39384 = sets2_23367; invoke(t39384, NM(1415), SITE(25025), nullptr, uint32_t(0)); })); t39383.next();) { Value q2_23375 = t39383.now();
(void)({ const double t39385 = 0.0; set(q2_23375, NM(82), Value(t39385), SITE(25026)); t39385; });
}
for (Walk t39386(({ const Value t39387 = bald_23369; invoke(t39387, NM(1415), SITE(25027), nullptr, uint32_t(0)); })); t39386.next();) { Value q2_23376 = t39386.now();
(void)({ const double t39388 = 0.0; set(q2_23376, NM(82), Value(t39388), SITE(25028)); t39388; });
}
bool any2_23370 = false;
Value wood5_23371 = element(({ const Value t39390 = land2_22143->v; Value t39389 = get(t39390, NM(1113), SITE(25029)); if (!truthy(t39389)) { t39389 = ({ const Value t39391 = G.Z3_2636; ({ const Value t39392[] = {Value(function(w2399, "", 0, {}, 2))}; invoke(t39391, NM(16), SITE(25031), t39392, uint32_t(1)); }); }); set(t39390, NM(1113), t39389, SITE(25030)); } t39389; }), n3_23359); Value grow3_23372 = Value(function(w2400, "grow3", 1, {world_22127, n3_23359, slot_23361, z_23360, Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(close3_23366), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(blocked_22283), 0), Value(reinterpret_cast<uint64_t>(tunnels_22279), 0), Value(reinterpret_cast<uint64_t>(stations_22280), 0)}, 2));
if (truthy(get(st6_22128, NM(1548), SITE(25032)))) {
return grow3_23372;
}
if (truthy(WX_22184->v)) {
{
(void)({ const double t39393 = m3_23362; set(WX_22184->v, NM(1498), Value(t39393), SITE(25033)); t39393; });
(void)({ const Value t39394 = f2588(s2_22148->v, z_23360, carX_22156, s2_22148, f3_22146, dz_22138); set(WX_22184->v, NM(58), t39394, SITE(25034)); t39394; });
}
}
{ double i_23396 = a2_23363;
for (; (i_23396 <= b_23364); (i_23396 = (i_23396 + 1.0))) {
{
double at19_23397 = double(i32(i_23396) & i32(511.0));
if (({ Value t39396 = element(get(wood5_23371, NM(495), SITE(25035)), at19_23397); !equal(t39396, Value(i_23396)); })) {
{
(void)({ Value t39398 = get(wood5_23371, NM(495), SITE(25036)); ({ const double t39397 = i_23396; put(t39398, Value(at19_23397), Value(t39397)); t39397; }); });
(void)({ Value t39400 = get(wood5_23371, NM(296), SITE(25037)); ({ const Value t39399 = f2400(Value(i_23396), world_22127, n3_23359, slot_23361, z_23360, RG_22139, close3_23366, land2_22143, blocked_22283, tunnels_22279, stations_22280); put(t39400, Value(at19_23397), t39399); t39399; }); });
}
}
Value o_23398 = element(get(wood5_23371, NM(296), SITE(25038)), at19_23397);
if (!truthy(o_23398)) {
continue;
}
if (!equal(get(o_23398, NM(116), SITE(25039)), f3_22146->v)) {
{
(void)({ const Value t39401 = f3_22146->v; set(o_23398, NM(116), t39401, SITE(25040)); t39401; });
(void)({ const double t39406 = ({ Value t39405 = get(o_23398, NM(542), SITE(25041)); Jmin(num(t39405), num(({ const Value t39402 = land2_22143->v; ({ const Value t39403[] = {n3_23359, f3_22146->v, Value(({ double t39404 = (num(get(o_23398, NM(477), SITE(25042))) * num(f3_22146->v)); (t39404 / (G.STEP7_2637 * num(z_23360))); }))}; invoke(t39402, NM(1496), SITE(25043), t39403, uint32_t(3)); }); }))); }); set(o_23398, NM(191), Value(t39406), SITE(25044)); t39406; });
}
}
const Value t39407 = o_23398; needObject(t39407); Value X_23399 = get(t39407, NM(477), SITE(25045)); Value name_23400 = get(t39407, NM(91), SITE(25046)); Value j_23401 = get(t39407, NM(632), SITE(25047)); Value H7_23402 = get(o_23398, NM(191), SITE(25048)); double tall2_23403 = (num(get(o_23398, NM(227), SITE(25049))) * m3_23362); Value l_23404 = ({ const Value t39410 = ({ const bool t39409 = (tall2_23403 > 40.0); !t39409 ? Value(t39409) : ({ Value t39408 = G.SHAPES2_2673; element(t39408, add(name_23400, TX(536))); }); }); truthy(t39410) ? t39410 : element(G.SHAPES2_2673, name_23400); }); Value sh4_23405 = element(l_23404, std::floor(({ Value t39411 = get(o_23398, NM(1132), SITE(25050)); (num(t39411) * num(lengthOf(l_23404, SITE(25051)))); }))); Value px3_23406 = f2588(X_23399, z_23360, carX_22156, s2_22148, f3_22146, dz_22138); double py2_23407 = (f2589(H7_23402, z_23360, yh_22158, H0_22155, f3_22146, dz_22138) + 1.5);
if (((less(Value((py2_23407 - tall2_23403)), bot_22159->v, 1) || less(px3_23406, Value((num(get(box11_22126, NM(7), SITE(25052))) - tall2_23403)), 0)) || less(px3_23406, add(right2_22160->v, Value(tall2_23403)), 1))) {
continue;
}
Value lost2_23408 = (truthy(({ const Value t39415 = ({ const bool t39414 = (less(strip6_23368, Value(0.0), 1) && less(bare6_22174->v, Value(0.5), 2)); !t39414 ? Value(t39414) : element(GOLDS_22212->v, name_23400); }); !truthy(t39415) ? t39415 : Value(!equal(name_23400, TX(24))); })) ? ({ const Value t39412[] = {Value(((num(strip6_23368) - (0.8 * num(({ const Value t39413[] = {get(world_22127, NM(492), SITE(25053)), Value(598.0), Value(i_23396)}; call(G.hash_268, undefined, t39413, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39412, uint32_t(1)); }) : Value(0.0)); double b2_23409 = (less(lost2_23408, Value(0.0), 1) ? Jround((num(lost2_23408) * 10.0)) : 0.0);
(void)(any2_23370 = true);
if (truthy(({ const double t39416 = b2_23409; !truthy(t39416) ? Value(t39416) : Value(less(z_23360, Value(500.0), 0)); }))) {
{
Value q3_23412 = ({ const Value t39417 = bald_23369; ({ const Value t39418[] = {name_23400}; invoke(t39417, NM(75), SITE(25054), t39418, uint32_t(1)); }); });
if (!truthy(q3_23412)) {
(void)({ const Value t39419 = bald_23369; ({ const Value t39420[] = {name_23400, (q3_23412 = Value(array()))}; invoke(t39419, NM(76), SITE(25055), t39420, uint32_t(2)); }); });
}
(void)({ const Value t39421 = q3_23412; ({ const Value t39422[] = {sh4_23405, px3_23406, Value(py2_23407), Value(tall2_23403), Value(i_23396)}; invoke(t39421, NM(2), SITE(25056), t39422, uint32_t(5)); }); });
}
}
if (((b2_23409 > 9.0) && less(z_23360, Value(500.0), 0))) {
continue;
}
Value key7_23410 = add(name_23400, ({ const Value t39423 = global(NM(1544), SITE(25057)); ({ const Value t39424[] = {add(add(Value(48.0), j_23401), Value((3.0 * b2_23409)))}; invoke(t39423, NM(1545), SITE(25058), t39424, uint32_t(1)); }); }));
Value q2_23411 = ({ const Value t39425 = sets2_23367; ({ const Value t39426[] = {key7_23410}; invoke(t39425, NM(75), SITE(25059), t39426, uint32_t(1)); }); });
if (!truthy(q2_23411)) {
(void)({ const Value t39427 = sets2_23367; ({ const Value t39428[] = {key7_23410, (q2_23411 = Value(array()))}; invoke(t39427, NM(76), SITE(25060), t39428, uint32_t(2)); }); });
}
(void)({ const Value t39429 = q2_23411; ({ const Value t39430[] = {({ const Value t39435 = ({ const Value t39434 = ({ const bool t39432 = less(Value(tall2_23403), ({ const Value t39431 = get(sh4_23405, NM(56), SITE(25061)); truthy(t39431) ? t39431 : Value(11.0); }), 0); !t39432 ? Value(t39432) : get(sh4_23405, NM(57), SITE(25062)); }); truthy(t39434) ? t39434 : ({ const bool t39433 = (tall2_23403 < 62.0); !t39433 ? Value(t39433) : get(sh4_23405, NM(58), SITE(25063)); }); }); truthy(t39435) ? t39435 : sh4_23405; }), px3_23406, Value(py2_23407), Value(tall2_23403), Value(i_23396)}; invoke(t39429, NM(2), SITE(25064), t39430, uint32_t(5)); }); });
}
} }
Value low9_23373 = ({ const Value t39438 = ({ const bool t39437 = (less(z_23360, Value(200.0), 0) && less(z_23360, Value(50.0), 1)); !t39437 ? Value(t39437) : ({ Value t39436 = G.SHRUBS_1501; element(t39436, get(get(world_22127, NM(104), SITE(25065)), NM(80), SITE(25066))); }); }); !truthy(t39438) ? t39438 : Value(!truthy(get(world_22127, NM(482), SITE(25067)))); });
if ((!any2_23370 && !truthy(low9_23373))) {
return f2386(n3_23359, z_23360, CASTS_22187, c2_22125, ROW8_22188, smear_22227, f3_22146, dz_22138, L5_22183, SUN2_22185, SOFT11_22186, carX_22156, s2_22148, yh_22158, H0_22155);
}
Value stems_23374 = get(get(world_22127, NM(104), SITE(25068)), NM(1112), SITE(25069));
if (((less(get(L5_22183->v, NM(575), SITE(25070)), Value(0.02), 1) && less(z_23360, Value(700.0), 0)) && !truthy(get(st6_22128, NM(1459), SITE(25071))))) {
for (Walk t39439(({ const Value t39440 = sets2_23367; invoke(t39440, NM(1415), SITE(25072), nullptr, uint32_t(0)); })); t39439.next();) { Value l_23413 = t39439.now();
{ double i_23414 = 0.0;
for (; ({ double t39442 = i_23414; less(Value(t39442), lengthOf(l_23413, SITE(25073)), 0); }); (void)(i_23414 = (i_23414 + 5.0))) {
{
Value T7_23415 = element(l_23413, (i_23414 + 3.0)); Value o_23416 = ({ Value t39443 = get(wood5_23371, NM(296), SITE(25074)); element(t39443, double(i32(num(element(l_23413, (i_23414 + 4.0)))) & i32(511.0))); });
if ((less(T7_23415, Value(3.0), 1) && !truthy(get(o_23416, NM(64), SITE(25075))))) {
{
Value k2_23417 = ({ Value t39447 = f431(element(l_23413, i_23414)); double t39448 = (7.0 - num(dz_22138->v)); double t39449 = (truthy(({ const Value t39444 = seaNow_22251->v; !truthy(t39444) ? t39444 : Value(less(z_23360, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f437(SUN2_22185->v, SOFT11_22186->v, o_23416, onGround_22189->v, z_23360, T7_23415, m3_23362, t39447, t39448, t39449, (truthy(({ const Value t39446 = ({ const bool t39445 = less(bare6_22174->v, Value(0.5), 1); !t39445 ? Value(t39445) : element(GOLDS_22212->v, get(o_23416, NM(91), SITE(25076))); }); !truthy(t39446) ? t39446 : Value(!equal(get(o_23416, NM(91), SITE(25077)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39450 = CASTS_22187->v; ({ const Value t39451[] = {made(SHAPE(69), {get(k2_23417, NM(541), SITE(25078)), get(k2_23417, NM(101), SITE(25079))})}; invoke(t39450, NM(2), SITE(25080), t39451, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2386(n3_23359, z_23360, CASTS_22187, c2_22125, ROW8_22188, smear_22227, f3_22146, dz_22138, L5_22183, SUN2_22185, SOFT11_22186, carX_22156, s2_22148, yh_22158, H0_22155);
if (truthy(low9_23373)) {
(void)f2393(z_23360, sets2_23367, land2_22143, f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, world_22127, blocked_22283, PX_22161, PY_22162, smear_22227, mo_22132, L5_22183, airy2_22224, LEAFS2_22211, tone3_22226, frost_22216, WX_22184, c2_22125, tunnels_22279, stations_22280, yh_22158, H0_22155, st6_22128, here3_22153, snowy7_22215, white2_22177, ground8_22219, behind6_22168, sunX_22167, w_22130);
}
for (Walk t39452(bald_23369); t39452.next();) { const Value t39453 = listOf(t39452.now()); Value name_23418 = element(t39453, 0.0); Value l_23419 = element(t39453, 1.0);
if (truthy(lengthOf(l_23419, SITE(25081)))) {
(void)f2424(l_23419, name_23418, z_23360, blur3_23365, tone3_22226, L5_22183, c2_22125, WX_22184, frost_22216, ground8_22219, snowy7_22215, white2_22177, airy2_22224, st6_22128, here3_22153);
}
}
for (Walk t39454(sets2_23367); t39454.next();) { const Value t39455 = listOf(t39454.now()); Value key7_23420 = element(t39455, 0.0); Value l_23421 = element(t39455, 1.0);
{
if (!truthy(lengthOf(l_23421, SITE(25082)))) {
continue;
}
Value name_23422 = ({ const Value t39456 = key7_23420; ({ const Value t39457[] = {Value(0.0), Value((-1.0))}; invoke(t39456, NM(74), SITE(25083), t39457, uint32_t(2)); }); }); double code_23423 = (num(({ const Value t39458 = key7_23420; ({ const Value t39459[] = {Value((num(lengthOf(key7_23420, SITE(25084))) - 1.0))}; invoke(t39458, NM(513), SITE(25085), t39459, uint32_t(1)); }); })) - 48.0); double j_23424 = Jmod(code_23423, 3.0); double thin4_23425 = (1.0 - (double(i32((code_23423 / 3.0)) | i32(0.0)) * (less(z_23360, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23426 = element(GOLDS_22212->v, name_23422); Value base11_23427 = ({ const Value t39462 = ({ const Value t39461 = element(LEAFS2_22211->v, name_23422); truthy(t39461) ? t39461 : ({ const Value t39460[] = {name_23422, doy_22172->v}; call(G.leafNow_2526, undefined, t39460, uint32_t(2)); }); }); truthy(t39462) ? t39462 : get(LEAFS2_22211->v, NM(15), SITE(25086)); }); Value naked_23428 = ({ const Value t39471 = ({ const Value t39470 = g_23426; !truthy(t39470) ? t39470 : ({ const bool t39469 = less(bare6_22174->v, Value(0.5), 1); t39469 ? Value(t39469) : ({ const Value t39468 = get(get(world_22127, NM(104), SITE(25087)), NM(1461), SITE(25088)); !truthy(t39468) ? t39468 : Value((({ Value t39467 = ({ const Value t39463 = global(NM(14), SITE(25089)); ({ Arr* t39464 = array(1); spread(t39464, base11_23427); const Value t39464r = invoke(t39463, NM(130), SITE(25090), t39464->a, uint32_t(t39464->n)); keep(t39464); t39464r; }); }); (num(t39467) - num(({ const Value t39465 = global(NM(14), SITE(25091)); ({ Arr* t39466 = array(1); spread(t39466, base11_23427); const Value t39466r = invoke(t39465, NM(134), SITE(25092), t39466->a, uint32_t(t39466->n)); keep(t39466); t39466r; }); }))); }) < 32.0)); }); }); }); !truthy(t39471) ? t39471 : Value(!equal(name_23422, TX(24))); }); Value leaf4_23429 = (truthy(g_23426) ? ({ const Value t39472[] = {({ const Value t39473[] = {base11_23427, g_23426, Value((num(autumn2_22173->v) * (0.35 + (0.32 * j_23424))))}; call(G.mixc3_2567, undefined, t39473, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22174->v) * 0.8))}; call(G.mixc3_2567, undefined, t39472, uint32_t(3)); }) : base11_23427); double u_23430 = (0.86 + (0.14 * j_23424)); Value day17_23431 = ({ const Value t39474 = L5_22183->v; ({ const Value t39475[] = {listed({Value((num(element(leaf4_23429, 0.0)) * u_23430)), Value((num(element(leaf4_23429, 1.0)) * u_23430)), Value((num(element(leaf4_23429, 2.0)) * u_23430))})}; invoke(t39474, NM(193), SITE(25093), t39475, uint32_t(1)); }); });
if (truthy(({ const Value t39476 = naked_23428; !truthy(t39476) ? t39476 : Value(less(z_23360, Value(500.0), 0)); }))) {
{
(void)f2424(l_23421, name_23422, z_23360, blur3_23365, tone3_22226, L5_22183, c2_22125, WX_22184, frost_22216, ground8_22219, snowy7_22215, white2_22177, airy2_22224, st6_22128, here3_22153);
continue;
}
}
(void)({ const double t39477 = thin4_23425; set(c2_22125->v, NM(30), Value(t39477), SITE(25094)); t39477; });
Value paint4_23432 = ({ const Value t39478[] = {f2609(z_23360, f2605((truthy(naked_23428) ? ({ const Value t39479[] = {day17_23431, ground8_22219->v, Value(0.35)}; call(G.mixc3_2567, undefined, t39479, uint32_t(3)); }) : day17_23431), Value(0.45), snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25095)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25096))))))}; call(G.mixc3_2567, undefined, t39478, uint32_t(3)); }); Value soft9_23433 = (truthy(({ const Value t39482 = mo_22132->v; !truthy(t39482) ? t39482 : Value(less(z_23360, Value(200.0), 0)); })) ? ({ const Value t39480 = mo_22132->v; ({ const Value t39481[] = {Value(m3_23362)}; invoke(t39480, NM(211), SITE(25097), t39481, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23433, Value(1.5), 1)) {
{
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39483 = WX_22184->v; ({ const Value t39484[] = {carX_22156->v, Value(0.0), name_23422}; invoke(t39483, NM(708), SITE(25098), t39484, uint32_t(3)); }); }));
}
(void)({ const Value t39485[] = {c2_22125->v, G.css2_2566, G.area4_2683, l_23421, soft9_23433, paint4_23432, name_23422}; call(G.soften_339, undefined, t39485, uint32_t(7)); });
}
} else {
{
double tk_23434 = ((less(z_23360, Value(1200.0), 0) && (blur3_23365 < 12.0)) ? ({ double t39486 = (num(get(L5_22183->v, NM(1443), SITE(25099))) * (1.0 - (blur3_23365 / 12.0))); (t39486 * (1.0 - (0.6 * f2607(z_23360, st6_22128, here3_22153)))); }) : 0.0); bool own10_23435 = less(z_23360, Value(1200.0), 0); Value whole3_23436 = ({ const Value t39487[] = {name_23422}; call(G.kindOf_274, undefined, t39487, uint32_t(1)); });
if ((tk_23434 > 0.02)) {
{
(void)f2402(0.0, undefined, undefined, c2_22125, l_23421, tk_23434, WX_22184, name_23422, blur3_23365, whole3_23436, behind6_22168, sunX_22167, w_22130);
(void)({ Value t39494 = c2_22125->v; ({ const Value t39493 = ({ const Value t39488[] = {({ const Value t39489[] = {paint4_23432, ({ const Value t39490[] = {({ const Value t39491 = L5_22183->v; ({ const Value t39492[] = {leaf4_23429}; invoke(t39491, NM(66), SITE(25100), t39492, uint32_t(1)); }); }), get(L5_22183->v, NM(349), SITE(25101)), Value(0.68)}; call(G.mixc3_2567, undefined, t39490, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23434)))}; call(G.mixc3_2567, undefined, t39489, uint32_t(3)); })}; call(G.css2_2566, undefined, t39488, uint32_t(1)); }); set(t39494, NM(27), t39493, SITE(25102)); t39493; }); });
(void)({ const Value t39495[] = {Value(function(w2403, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t39495, uint32_t(1)); });
}
}
(void)({ Value t39500 = c2_22125->v; ({ const Value t39499 = ({ const Value t39496[] = {((tk_23434 > 0.002) ? ({ const Value t39497[] = {paint4_23432, get(L5_22183->v, NM(104), SITE(25103)), Value(((0.5 * tk_23434) * (1.0 - num(({ const Value t39498[] = {Value(std::fabs(num(sunD_22166->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39498, uint32_t(3)); })))))}; call(G.mixc3_2567, undefined, t39497, uint32_t(3)); }) : paint4_23432)}; call(G.css2_2566, undefined, t39496, uint32_t(1)); }); set(t39500, NM(27), t39499, SITE(25104)); t39499; }); });
(void)f2402(1.0, Value(!own10_23435), undefined, c2_22125, l_23421, tk_23434, WX_22184, name_23422, blur3_23365, whole3_23436, behind6_22168, sunX_22167, w_22130);
(void)({ const Value t39501[] = {Value(function(w2404, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t39501, uint32_t(1)); });
if (own10_23435) {
{
(void)f2402(2.0, undefined, undefined, c2_22125, l_23421, tk_23434, WX_22184, name_23422, blur3_23365, whole3_23436, behind6_22168, sunX_22167, w_22130);
if (((less(z_23360, Value(700.0), 0) && !truthy(({ const Value t39502 = get(element(l_23421, 0.0), NM(53), SITE(25105)); !truthy(t39502) ? t39502 : Value(less(soft9_23433, Value(1.5), 2)); }))) && !truthy(({ Value t39504; t39504 = ({ const Value t39505 = stems_23374; if (t39505.none()) goto L39503; element(t39505, name_23422); }); L39503: t39504; })))) {
(void)f2402(1.0, Value(true), ((blur3_23365 < 16.0) ? G.poly_2684 : G.area4_2683), c2_22125, l_23421, tk_23434, WX_22184, name_23422, blur3_23365, whole3_23436, behind6_22168, sunX_22167, w_22130);
}
}
}
}
}
if (truthy(({ const bool t39506 = ((less(white2_22177->v, Value(0.2), 1) && less(z_23360, Value(300.0), 0)) && (blur3_23365 < 14.0)); !t39506 ? Value(t39506) : get(element(l_23421, 0.0), NM(561), SITE(25106)); }))) {
{
(void)({ Value t39511 = c2_22125->v; ({ const Value t39510 = ({ const Value t39507[] = {({ const Value t39508[] = {get(L5_22183->v, NM(104), SITE(25107)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39509 = (0.2 + (0.16 * num(get(L5_22183->v, NM(606), SITE(25108))))); (t39509 + (0.64 * num(get(L5_22183->v, NM(576), SITE(25109))))); }))}; call(G.mixc3_2567, undefined, t39508, uint32_t(3)); }), Value((0.85 * num(white2_22177->v)))}; call(G.css2_2566, undefined, t39507, uint32_t(2)); }); set(t39511, NM(27), t39510, SITE(25110)); t39510; }); });
(void)f2408(l_23421, Value(function(w2405, "", 1, {l_23421, Value(reinterpret_cast<uint64_t>(WX_22184), 0), name_23422, Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2)), undefined, c2_22125);
}
}
if (truthy(({ const Value t39513 = ({ const Value t39512 = get(element(l_23421, 0.0), NM(53), SITE(25111)); !truthy(t39512) ? t39512 : Value(less(z_23360, Value(900.0), 0)); }); !truthy(t39513) ? t39513 : Value(less(soft9_23433, Value(1.5), 2)); }))) {
{
(void)({ Value t39524 = c2_22125->v; ({ const Value t39523 = ({ const Value t39514[] = {({ const Value t39515[] = {f2609(z_23360, ({ const Value t39516 = L5_22183->v; ({ const Value t39517[] = {({ const Value t39521 = ({ Value t39519; t39519 = ({ const Value t39520 = get(get(world_22127, NM(104), SITE(25112)), NM(1113), SITE(25113)); if (t39520.none()) goto L39518; element(t39520, name_23422); }); L39518: t39519; }); truthy(t39521) ? t39521 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39516, NM(193), SITE(25114), t39517, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25115)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25116))))))}; call(G.mixc3_2567, undefined, t39515, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39522[] = {Value((blur3_23365 / 20.0))}; call(G.clamp4_264, undefined, t39522, uint32_t(1)); })))))}; call(G.css2_2566, undefined, t39514, uint32_t(2)); }); set(t39524, NM(27), t39523, SITE(25117)); t39523; }); });
(void)({ Value t39528 = Value(function(w2406, "", 1, {l_23421, Value(reinterpret_cast<uint64_t>(WX_22184), 0), name_23422, Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(blur3_23365)}, 2)); f2408(l_23421, t39528, Value((less(z_23360, Value(700.0), 0) && !truthy(({ Value t39526; t39526 = ({ const Value t39527 = stems_23374; if (t39527.none()) goto L39525; element(t39527, name_23422); }); L39525: t39526; })))), c2_22125); });
}
}
if (truthy(({ const Value t39533 = ({ const Value t39532 = ({ Value t39530; t39530 = ({ const Value t39531 = stems_23374; if (t39531.none()) goto L39529; element(t39531, name_23422); }); L39529: t39530; }); !truthy(t39532) ? t39532 : Value(less(z_23360, Value(500.0), 0)); }); !truthy(t39533) ? t39533 : Value(less((less(soft9_23433, Value(1.5), 1) ? soft9_23433 : Value(blur3_23365)), Value(14.0), 0)); }))) {
{
(void)({ Value t39539 = c2_22125->v; ({ const Value t39538 = ({ const Value t39534[] = {({ const Value t39535[] = {f2609(z_23360, f2605(({ const Value t39536 = L5_22183->v; ({ const Value t39537[] = {element(stems_23374, name_23422)}; invoke(t39536, NM(193), SITE(25118), t39537, uint32_t(1)); }); }), Value(0.3), snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25119)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25120))))))}; call(G.mixc3_2567, undefined, t39535, uint32_t(3)); })}; call(G.css2_2566, undefined, t39534, uint32_t(1)); }); set(t39539, NM(27), t39538, SITE(25121)); t39538; }); });
(void)f2408(l_23421, Value(function(w2407, "", 1, {l_23421, name_23422, Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2)), Value(1.0), c2_22125);
}
}
if (less(z_23360, Value(700.0), 0)) {
{
(void)({ Value t39545 = c2_22125->v; ({ const Value t39544 = ({ const Value t39540[] = {({ const Value t39541[] = {line10_22222->v, day17_23431, Value((0.3 * num(get(L5_22183->v, NM(576), SITE(25122)))))}; call(G.mixc3_2567, undefined, t39541, uint32_t(3)); }), Value(({ double t39543 = ((close3_23366 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39542[] = {Value(((less(soft9_23433, Value(1.5), 1) ? (num(soft9_23433) * 1.6) : blur3_23365) / 16.0))}; call(G.clamp4_264, undefined, t39542, uint32_t(1)); })))); (t39543 * (1.0 - f2607(z_23360, st6_22128, here3_22153))); }))}; call(G.css2_2566, undefined, t39540, uint32_t(2)); }); set(t39545, NM(289), t39544, SITE(25123)); t39544; }); });
(void)({ const double t39546 = 0.8; set(c2_22125->v, NM(290), Value(t39546), SITE(25124)); t39546; });
(void)({ const Value t39547 = c2_22125->v; invoke(t39547, NM(291), SITE(25125), nullptr, uint32_t(0)); });
}
}
if (((less(z_23360, Value(480.0), 0) && less(soft9_23433, Value(1.5), 2)) && (blur3_23365 < 20.0))) {
(void)f2411(l_23421, name_23422, paint4_23432, leaf4_23429, z_23360, (1.0 - num(({ const Value t39548[] = {Value(((blur3_23365 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39548, uint32_t(1)); }))), c2_22125, L5_22183, airy2_22224, WX_22184, st6_22128, here3_22153);
}
if ((((less(z_23360, Value(100.0), 0) && less(({ Value t39549 = get(L5_22183->v, NM(585), SITE(25126)); add(t39549, get(L5_22183->v, NM(575), SITE(25127))); }), Value(0.02), 1)) && (blur3_23365 < 9.0)) && (((equal(name_23422, TX(225)) || equal(name_23422, TX(1979))) || equal(name_23422, TX(24))) || equal(name_23422, TX(542))))) {
{
(void)({ const Value t39550 = c2_22125->v; invoke(t39550, NM(119), SITE(25128), nullptr, uint32_t(0)); });
{ double i_23457 = 0.0;
for (; ({ double t39552 = i_23457; less(Value(t39552), lengthOf(l_23421, SITE(25129)), 0); }); (void)(i_23457 = (i_23457 + 5.0))) {
{
Value T7_23458 = element(l_23421, (i_23457 + 3.0));
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39553 = WX_22184->v; ({ const Value t39554[] = {element(l_23421, (i_23457 + 1.0)), element(l_23421, (i_23457 + 4.0)), name_23422}; invoke(t39553, NM(708), SITE(25130), t39554, uint32_t(3)); }); }));
}
(void)({ const Value t39555[] = {c2_22125->v, element(l_23421, i_23457), ({ Value t39557 = element(l_23421, (i_23457 + 1.0)); add(t39557, Value(({ double t39556 = (num(T7_23458) * 0.055); (t39556 * num(get(L5_22183->v, NM(271), SITE(25131)))); }))); }), Value(({ Value t39558 = element(l_23421, (i_23457 + 2.0)); (num(t39558) - (num(T7_23458) * 0.27)); })), Value((num(T7_23458) * 0.66)), Value(0.92)}; call(G.poly_2684, undefined, t39555, uint32_t(6)); });
}
} }
(void)({ Value t39565 = c2_22125->v; ({ const Value t39564 = ({ const Value t39559[] = {({ const Value t39560[] = {({ const Value t39561 = L5_22183->v; ({ const Value t39562[] = {leaf4_23429}; invoke(t39561, NM(66), SITE(25132), t39562, uint32_t(1)); }); }), get(L5_22183->v, NM(349), SITE(25133)), Value(0.16)}; call(G.mixc3_2567, undefined, t39560, uint32_t(3)); }), Value(((0.4 * ({ Value t39563 = get(L5_22183->v, NM(575), SITE(25134)); Jmax(num(t39563), (0.6 * num(get(L5_22183->v, NM(585), SITE(25135))))); })) * (1.0 - (blur3_23365 / 9.0))))}; call(G.css2_2566, undefined, t39559, uint32_t(2)); }); set(t39565, NM(27), t39564, SITE(25136)); t39564; }); });
(void)({ const Value t39566 = c2_22125->v; invoke(t39566, NM(204), SITE(25137), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2682 = Value(0.0));
(void)({ const double t39567 = 1.0; set(c2_22125->v, NM(30), Value(t39567), SITE(25138)); t39567; });
return undefined;
}
Value w2398(const Call& c) { (void)c; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22126 = c.fn->held_()[4]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22127 = c.fn->held_()[9]; Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22283 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22128 = c.fn->held_()[12]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22212 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22185 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22189 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22187 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22211 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22166 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22188 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22279 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22280 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22215 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22168 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2398(c[0], c[1], f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, smear_22227, WX_22184, land2_22143, world_22127, RG_22139, blocked_22283, st6_22128, PX_22161, PY_22162, bot_22159, bare6_22174, GOLDS_22212, L5_22183, SUN2_22185, SOFT11_22186, onGround_22189, seaNow_22251, CASTS_22187, LEAFS2_22211, doy_22172, autumn2_22173, c2_22125, tone3_22226, frost_22216, ground8_22219, mo_22132, airy2_22224, sunD_22166, white2_22177, line10_22222, yh_22158, H0_22155, ROW8_22188, tunnels_22279, stations_22280, here3_22153, snowy7_22215, behind6_22168, sunX_22167, w_22130)); }
// on14 84361
Value f2427(double X_23573, Value world_22127, bool pole3_23560, Value st6_22128) { 
Value q2_23574 = ({ const Value t39894 = world_22127; ({ const Value t39895[] = {Value(X_23573)}; invoke(t39894, NM(156), SITE(25331), t39895, uint32_t(1)); }); });
return ({ const Value t39899 = ({ const Value t39896 = q2_23574; !truthy(t39896) ? t39896 : Value(equal(get(q2_23574, NM(725), SITE(25332)), Value(pole3_23560))); }); !truthy(t39899) ? t39899 : Value(!truthy(get(({ const Value t39897 = world_22127; ({ const Value t39898[] = {Value(X_23573), get(st6_22128, NM(174), SITE(25333))}; invoke(t39897, NM(81), SITE(25334), t39898, uint32_t(2)); }); }), NM(720), SITE(25335)))); });
}
// top3 85229
double f2477(Value X_24006, Value q2_23989, Value world_22127) { Globals& G = *now_; 
return (({ double t41383 = ({ Value t41382 = get(q2_23989, NM(227), SITE(26208)); (num(t41382) * num(({ const Value t41380[] = {Value(({ double t41381 = (num(X_24006) - num(get(q2_23989, NM(60), SITE(26209)))); Jmin(t41381, (num(get(q2_23989, NM(129), SITE(26210))) - num(X_24006))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41380, uint32_t(3)); }))); }); (t41383 * (1.0 + (0.3 * f2476(X_24006, MISSING, world_22127)))); }) + 0.15);
}
Value w2477(const Call& c) { (void)c; const Value q2_23989 = c.fn->held_()[0]; const Value world_22127 = c.fn->held_()[1]; return Value(f2477(c[0], q2_23989, world_22127)); }
// function 85547
Value w2485(const Call& c) { (void)c;   const double X_24059 = num(c.fn->held_()[0]);  Value i_24060 = c[0]; 
return Value(((equal(get(i_24060, NM(83), SITE(26228)), TX(492)) && less(Value(X_24059), get(i_24060, NM(103), SITE(26229)), 1)) && less(Value(X_24059), get(i_24060, NM(101), SITE(26230)), 0)));
}
// function 86261
Value w2557(const Call& c) { (void)c;   Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24451 = c.fn->held_()[1]; Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24490 = c[0]; 
return Value(f2589(h5_24490, z_24451, yh_22158, H0_22155, f3_22146, dz_22138));
}
// function 83059
Value w2676(const Call& c) { (void)c;   const Value world_22127 = c.fn->held_()[0]; Box* n3_25000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_25001 = c.fn->held_()[2]; const double i0_25003 = num(c.fn->held_()[3]); const double N8_25004 = num(c.fn->held_()[4]); const Value x02_25012 = c.fn->held_()[5]; const double dx_25002 = num(c.fn->held_()[6]); Box* SP_22228 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22293 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22128 = c.fn->held_()[9]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22126 = c.fn->held_()[18]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43602 = get(world_22127, NM(104), SITE(27532)); ({ const Value t43603[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), n3_25000->v, z_25001, Value(i0_25003), Value(N8_25004), x02_25012, Value(dx_25002), SP_22228->v, Y_22293->v}; invoke(t43602, NM(1110), SITE(27533), t43603, uint32_t(9)); }); });
}
// footAt2 90228
Value f2795(Value i_25753, Value i0_25730, Value feet4_25744, Value Rw_25743, Value K2_25727, Value n3_25728, Value z_25729) { Globals& G = *now_; 
double u_25754 = (num(add(i0_25730, i_25753)) / 32.0); double b_25755 = std::floor(u_25754);
return ({ const Value t44855[] = {f2794(b_25755, feet4_25744, Rw_25743, K2_25727, n3_25728, z_25729), f2794((b_25755 + 1.0), feet4_25744, Rw_25743, K2_25727, n3_25728, z_25729), Value((u_25754 - b_25755))}; call(G.mix3_265, undefined, t44855, uint32_t(3)); });
}
// r4 92005
Value f2869(double q3_26323, Value sd_26310, Box* g_26314, Value n3_26300) { Globals& G = *now_; 
return ({ const Value t45974[] = {sd_26310, Value((1830.0 + q3_26323)), g_26314->v, n3_26300}; call(G.hash_268, undefined, t45974, uint32_t(4)); });
}
// function 92491
Value w2920(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26582 = c.fn->held_()[0];  Value P15_26583 = c[0]; Value r4_26584 = c[1]; Value i_26585 = c[2]; Value X_26586 = c[3]; Value Q6_26587 = c[4]; Value K3_26588 = c[5]; Value on14_26589 = c[6]; 
Value k_26590 = ({ const Value t46563[] = {Value(0.0)}; call(r4_26584, undefined, t46563, uint32_t(1)); }); double s2_26591 = double(i32(num(i_26585)) & i32(1023.0));
if (less(k_26590, Value(0.74), 0)) {
{
(void)({ const Value t46564 = P15_26583; ({ const Value t46565[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46566[] = {Value(1.0)}; call(r4_26584, undefined, t46566, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46564, NM(562), SITE(29451), t46565, uint32_t(3)); }); });
(void)({ const Value t46567 = P15_26583; ({ const Value t46568[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46567, NM(562), SITE(29452), t46568, uint32_t(3)); }); });
(void)({ const Value t46569 = get(get(P15_26583, NM(1199), SITE(29453)), NM(186), SITE(29454)); invoke(t46569, NM(35), SITE(29455), nullptr, uint32_t(0)); });
(void)({ Value t46573 = ({ const Value t46570 = global(NM(50), SITE(29456)); ({ const Value t46571[] = {P15_26583, Value(object())}; invoke(t46570, NM(55), SITE(29457), t46571, uint32_t(2)); }); }); f2913(t46573, 19.5, s2_26591, less(({ const Value t46572[] = {Value(2.0)}; call(r4_26584, undefined, t46572, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46574 = get(get(P15_26583, NM(1199), SITE(29458)), NM(186), SITE(29459)); invoke(t46574, NM(40), SITE(29460), nullptr, uint32_t(0)); });
if (less(({ const Value t46575[] = {Value(3.0)}; call(r4_26584, undefined, t46575, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46576[] = {P15_26583, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46577[] = {Value(4.0)}; call(r4_26584, undefined, t46577, uint32_t(1)); }))))), Value(double(i32(s2_26591) & i32(15.0)))}; call(G.palm2_2715, undefined, t46576, uint32_t(5)); });
} else {
if (less(({ const Value t46578[] = {Value(3.0)}; call(r4_26584, undefined, t46578, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46579 = P15_26583; ({ const Value t46580[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26591)}; invoke(t46579, NM(574), SITE(29461), t46580, uint32_t(5)); }); });
}
}
{ double e_26592 = 0.0;
for (; (e_26592 < 3.0); (e_26592 = (e_26592 + 1.0))) {
if (less(({ const Value t46582[] = {Value((10.0 + e_26592))}; call(r4_26584, undefined, t46582, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46583 = P15_26583; ({ const Value t46584[] = {Value((3.2 + (e_26592 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46585[] = {Value((14.0 + e_26592))}; call(r4_26584, undefined, t46585, uint32_t(1)); }))))), TX(24), Value(e_26592)}; invoke(t46583, NM(574), SITE(29462), t46584, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46586[] = {Value(7.0)}; call(r4_26584, undefined, t46586, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46587 = P15_26583; ({ const Value t46588[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26583, NM(190), SITE(29463)), Value(1.0)}; invoke(t46587, NM(210), SITE(29464), t46588, uint32_t(3)); }); });
(void)({ const Value t46589 = P15_26583; ({ const Value t46590[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46589, NM(476), SITE(29465), t46590, uint32_t(5)); }); });
(void)({ const Value t46591 = P15_26583; ({ const Value t46592[] = {TX(2131), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46591, NM(39), SITE(29466), t46592, uint32_t(5)); }); });
}
}
if (less(({ const Value t46593[] = {K3_26588}; call(G.doyOf_1165, undefined, t46593, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26593 = 0.0;
for (; (e_26593 < 14.0); (e_26593 = (e_26593 + 1.0))) {
(void)({ const Value t46595 = P15_26583; ({ const Value t46596[] = {Value(e_26593), Value((3.1 + (less(({ const Value t46597[] = {Value(3.0)}; call(r4_26584, undefined, t46597, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46598 = G.HUES2_2923; element(t46598, Jmod(e_26593, 7.0)); })}; invoke(t46595, NM(133), SITE(29467), t46596, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26590, Value(0.9), 0)) {
{
(void)({ const Value t46599 = P15_26583; ({ const Value t46600[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46599, NM(476), SITE(29468), t46600, uint32_t(5)); }); });
(void)({ const Value t46601 = P15_26583; ({ const Value t46602[] = {({ const Value t46603 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46604[] = {Value(function(w2921, "", 1, {}, 2))}; invoke(t46603, NM(16), SITE(29469), t46604, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46601, NM(210), SITE(29470), t46602, uint32_t(3)); }); });
for (Walk t46605(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46605.next();) { Value a2_26595 = t46605.now();
(void)({ const Value t46606 = P15_26583; ({ const Value t46607[] = {a2_26595, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46606, NM(476), SITE(29471), t46607, uint32_t(5)); }); });
}
{ double e_26596 = 0.0;
for (; (e_26596 < 4.0); (e_26596 = (e_26596 + 1.0))) {
(void)({ const Value t46609 = P15_26583; ({ const Value t46610[] = {Value((2.0 + (e_26596 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26596)}; invoke(t46609, NM(574), SITE(29472), t46610, uint32_t(5)); }); });
} }
(void)({ const Value t46611[] = {P15_26583, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26591) & i32(15.0)))}; call(G.palm2_2715, undefined, t46611, uint32_t(5)); });
(void)({ const Value t46612[] = {P15_26583, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26591 + 4.0)) & i32(15.0)))}; call(G.palm2_2715, undefined, t46612, uint32_t(5)); });
(void)({ const Value t46613 = P15_26583; ({ const Value t46614[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2944, Jmod(s2_26591, 5.0)), element(G.ROOFS3_2945, Jmod(s2_26591, 4.0)), Value(2.0), Value(0.5)}; invoke(t46613, NM(282), SITE(29473), t46614, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46615 = P15_26583; ({ const Value t46616[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46615, NM(476), SITE(29474), t46616, uint32_t(5)); }); });
(void)({ const Value t46617 = P15_26583; ({ const Value t46618[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46617, NM(476), SITE(29475), t46618, uint32_t(6)); }); });
(void)({ const Value t46619 = P15_26583; ({ const Value t46620[] = {element(listed({TX(2132), TX(2133), TX(2134), TX(2135)}), double(i32(s2_26591) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46619, NM(39), SITE(29476), t46620, uint32_t(5)); }); });
(void)({ const Value t46621 = P15_26583; ({ const Value t46622[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_1157, Value(0.3)}; invoke(t46621, NM(572), SITE(29477), t46622, uint32_t(5)); }); });
(void)({ const Value t46623[] = {P15_26583, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26591) & i32(15.0)))}; call(G.palm2_2715, undefined, t46623, uint32_t(5)); });
(void)({ const Value t46624[] = {P15_26583, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26591 + 6.0)) & i32(15.0)))}; call(G.palm2_2715, undefined, t46624, uint32_t(5)); });
{ double e_26597 = 0.0;
for (; (e_26597 < 3.0); (e_26597 = (e_26597 + 1.0))) {
(void)({ const Value t46626 = P15_26583; ({ const Value t46627[] = {Value((17.0 + (e_26597 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26597)}; invoke(t46626, NM(574), SITE(29478), t46627, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26582; undefined; });
(void)({ Q6_26587; undefined; });
(void)({ X_26586; undefined; });
return undefined;
}
// function 98781
Value w3015(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27269 = c.fn->held_()[0]; const Value P15_27274 = c.fn->held_()[1]; const Value X_27270 = c.fn->held_()[2]; const Value z_27271 = c.fn->held_()[3]; const Value i_27272 = c.fn->held_()[4];   
(void)f2998(K2_27269, P15_27274, 4.4, 0.9);
(void)({ const Value t48091[] = {K2_27269, ({ const Value t48092 = P15_27274; ({ const Value t48093[] = {Value((-3.0))}; invoke(t48092, NM(477), SITE(30361), t48093, uint32_t(1)); }); }), ({ const Value t48094 = P15_27274; ({ const Value t48095[] = {Value(1.7)}; invoke(t48094, NM(560), SITE(30362), t48095, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27274, NM(302), SITE(30363))))), G.WARM13_3098, Value((0.35 * num(get(get(K2_27269, NM(207), SITE(30364)), NM(65), SITE(30365)))))}; call(G.glow2_2838, undefined, t48091, uint32_t(6)); });
(void)({ const Value t48096 = K2_27269; ({ const Value t48097[] = {add(X_27270, Value(5.7)), z_27271, ({ Obj* t48098 = object(4); copyInto(t48098, ({ const Value t48099 = K2_27269; ({ const Value t48100[] = {i_27272}; invoke(t48099, NM(631), SITE(30366), t48100, uint32_t(1)); }); })); t48098->put(NM(361), TX(1320)); t48098->put(NM(801), TX(2171)); t48098->put(NM(370), Value((-1.0))); Value{t48098}; })}; invoke(t48096, NM(505), SITE(30367), t48097, uint32_t(3)); }); });
(void)({ const Value t48101 = K2_27269; ({ const Value t48102[] = {add(X_27270, Value(3.0)), z_27271, ({ Obj* t48103 = object(4); copyInto(t48103, ({ const Value t48104 = K2_27269; ({ const Value t48105[] = {add(i_27272, Value(1.0))}; invoke(t48104, NM(631), SITE(30368), t48105, uint32_t(1)); }); })); t48103->put(NM(361), TX(1320)); t48103->put(NM(801), TX(2171)); t48103->put(NM(370), Value(1.0)); Value{t48103}; })}; invoke(t48101, NM(505), SITE(30369), t48102, uint32_t(3)); }); });
(void)({ const Value t48106[] = {K2_27269, P15_27274, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3105, undefined, t48106, uint32_t(6)); });
return undefined;
}
// flush2 101420
Value f3119(Value run9_28065, Value i0_27989, Value dx_27992, Value sd_28007, Box* j_28058, Box* cell3_28068, Value d0_28008, Value G23_28009, double tk_28064, bool tea2_28005, Value world_27999) { Globals& G = *now_; 
if (less(lengthOf(run9_28065, SITE(31361)), Value(2.0), 1)) {
{
double X_28071 = (num(add(i0_27989, element(element(run9_28065, double(i32(num(lengthOf(run9_28065, SITE(31362)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_27992)); Value k_28072 = (f3115(X_28071, tea2_28005, world_27999) ? (less(({ const Value t49753[] = {sd_28007, Value(1953.0), Value(double(i32(num(j_28058->v)) >> (u32(2.0) & 31))), cell3_28068->v}; call(G.hash_268, undefined, t49753, uint32_t(4)); }), Value(0.3), 0) ? TX(1617) : TX(1289)) : element(f3092(add(d0_28008, Value(((({ double t49756 = (0.7 * num(({ const Value t49754[] = {sd_28007, Value(1969.0), Value(double(i32(num(j_28058->v)) >> (u32(2.0) & 31))), cell3_28068->v}; call(G.hash_268, undefined, t49754, uint32_t(4)); }))); (t49756 + (0.3 * num(({ const Value t49755[] = {sd_28007, Value(1970.0), j_28058->v, cell3_28068->v}; call(G.hash_268, undefined, t49755, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_28073 = ({ const Value t49757 = G23_28009; ({ const Value t49758[] = {k_28072}; invoke(t49757, NM(75), SITE(31363), t49758, uint32_t(1)); }); });
if (!truthy(l_28073)) {
(void)({ const Value t49759 = G23_28009; ({ const Value t49760[] = {k_28072, (l_28073 = Value(array()))}; invoke(t49759, NM(76), SITE(31364), t49760, uint32_t(2)); }); });
}
(void)({ const Value t49761 = l_28073; ({ const Value t49762[] = {listed({Value(tk_28064), ({ const Value t49763 = run9_28065; invoke(t49763, NM(74), SITE(31365), nullptr, uint32_t(0)); })})}; invoke(t49761, NM(2), SITE(31366), t49762, uint32_t(1)); }); });
}
}
(void)({ const double t49764 = 0.0; set(run9_28065, NM(82), Value(t49764), SITE(31367)); t49764; });
return undefined;
}
// either3 101705
Value f3148(Value k_28316, Value A3_28313, Value B14_28314) { 
return ({ const Value t50251 = element(A3_28313, k_28316); truthy(t50251) ? t50251 : element(B14_28314, k_28316); });
}
// dome3 103597
Value f3176(double y02_28606, double y12_28607, double k_28608, Value col_28609, Value P15_28585, double a2_28586, double w_28597, Value h4_28587, bool fine2_28592) { Globals& G = *now_; 
return ({ const Value t50939 = P15_28585; ({ const Value t50940[] = {listed({listed({Value((a2_28586 - (w_28597 * k_28608))), Value((num(h4_28587) * y02_28606))}), listed({Value((a2_28586 - ((w_28597 * k_28608) * 0.96))), Value((num(h4_28587) * num(({ const Value t50941[] = {Value(y02_28606), Value(y12_28607), Value(0.5)}; call(G.mix3_265, undefined, t50941, uint32_t(3)); })))), Value((a2_28586 - ((w_28597 * k_28608) * 0.34))), Value((num(h4_28587) * num(({ const Value t50942[] = {Value(y02_28606), Value(y12_28607), Value(0.82)}; call(G.mix3_265, undefined, t50942, uint32_t(3)); }))))}), listed({Value((a2_28586 - (w_28597 * 0.035))), Value((num(h4_28587) * y12_28607))}), listed({Value((a2_28586 + (w_28597 * 0.035))), Value((num(h4_28587) * y12_28607))}), listed({Value((a2_28586 + ((w_28597 * k_28608) * 0.34))), Value((num(h4_28587) * num(({ const Value t50943[] = {Value(y02_28606), Value(y12_28607), Value(0.82)}; call(G.mix3_265, undefined, t50943, uint32_t(3)); }))))}), listed({Value((a2_28586 + ((w_28597 * k_28608) * 0.96))), Value((num(h4_28587) * num(({ const Value t50944[] = {Value(y02_28606), Value(y12_28607), Value(0.5)}; call(G.mix3_265, undefined, t50944, uint32_t(3)); })))), Value((a2_28586 + (w_28597 * k_28608))), Value((num(h4_28587) * y02_28606))})}), col_28609, Value(fine2_28592)}; invoke(t50939, NM(747), SITE(32050), t50940, uint32_t(3)); }); });
}
// skyline3 103744
Value w3190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28731 = c[0]; Value z_28732 = c[1]; Value i0_28733 = c[2]; Value N8_28734 = c[3]; Value x02_28735 = c[4]; Value dx_28736 = c[5]; Value SP_28737 = c[6]; Value Y_28738 = c[7]; 
const Value t51170 = K2_28731; needObject(t51170); Value c2_28739 = get(t51170, NM(186), SITE(32201)); Value L5_28740 = get(t51170, NM(207), SITE(32202)); Value css12_28741 = get(t51170, NM(555), SITE(32203)); Value mixc18_28742 = get(t51170, NM(556), SITE(32204)); Value tone3_28743 = get(t51170, NM(372), SITE(32205)); Value sd_28744 = get(get(K2_28731, NM(500), SITE(32206)), NM(492), SITE(32207)); double G23_28745 = (less(z_28732, Value(1500.0), 1) ? 46.0 : (less(z_28732, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28746 = ({ Value t51171 = get(K2_28731, NM(116), SITE(32208)); (num(t51171) / num(add(z_28732, get(K2_28731, NM(587), SITE(32209))))); }); Value q0_28747 = ({ const Value t51172 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51173[] = {Value(function(w3191, "", 1, {css12_28741, mixc18_28742, tone3_28743, z_28732, L5_28740}, 2))}; invoke(t51172, NM(16), SITE(32210), t51173, uint32_t(1)); }); }); Value ink2_28748 = ({ const Value t51174[] = {get(K2_28731, NM(49), SITE(32211)), Value((0.4 * (1.0 - num(({ const Value t51175 = K2_28731; ({ const Value t51176[] = {z_28732}; invoke(t51175, NM(589), SITE(32212), t51176, uint32_t(1)); }); })))))}; call(css12_28741, undefined, t51174, uint32_t(2)); });
(void)({ const double t51177 = 0.7; set(c2_28739, NM(290), Value(t51177), SITE(32213)); t51177; });
{ Box* i_28750 = box(Value((std::floor(((num(i0_28733) * num(dx_28736)) / G23_28745)) - 1.0)));
for (bool t51178 = false;; t51178 = true) { if (t51178) { i_28750 = box(i_28750->v); (i_28750->v = Value((num(i_28750->v) + 1.0)));
 } if (!({ Value t51179 = i_28750->v; less(t51179, Value((std::ceil(((num(add(i0_28733, N8_28734)) * num(dx_28736)) / G23_28745)) + 1.0)), 2); })) break;
{
double X_28752 = (num(i_28750->v) * G23_28745); double on14_28753 = ({ Value t51184 = ({ const Value t51180 = get(K2_28731, NM(500), SITE(32214)); ({ const Value t51181[] = {Value(X_28752), Value(function(w3193, "", 1, {}, 2))}; invoke(t51180, NM(267), SITE(32215), t51181, uint32_t(2)); }); }); (num(t51184) * (0.35 + (0.65 * num(({ const Value t51182[] = {({ const Value t51183[] = {sd_28744, add(Value(2341.0), z_28732), Value((X_28752 / 900.0))}; call(G.noise_269, undefined, t51183, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51182, uint32_t(3)); }))))); });
if (((on14_28753 < 0.12) || less(f3192(0.0, sd_28744, z_28732, i_28750), Value(0.82), 1))) {
continue;
}
double h4_28754 = (({ double t51186 = (16.0 + (40.0 * num(f3192(1.0, sd_28744, z_28732, i_28750)))); (t51186 + ({ double t51185 = (less(z_28732, Value(600.0), 1) ? 190.0 : 70.0); (t51185 * Jpow(num(f3192(2.0, sd_28744, z_28732, i_28750)), 4.0)); })); }) * on14_28753); double w_28755 = (16.0 + (18.0 * num(f3192(3.0, sd_28744, z_28732, i_28750)))); Value x_28756 = ({ const Value t51187 = K2_28731; ({ const Value t51188[] = {Value(X_28752), z_28732}; invoke(t51187, NM(592), SITE(32216), t51188, uint32_t(2)); }); }); Value y_28757 = add(element(Y_28738, ({ const Value t51189[] = {Value(Jround(((num(x_28756) - num(x02_28735)) / num(SP_28737)))), Value(0.0), Value((num(N8_28734) - 1.0))}; call(G.clamp4_264, undefined, t51189, uint32_t(3)); })), Value(2.0));
if ((((less(x_28756, get(K2_28731, NM(595), SITE(32217)), 1) || ({ Value t51190 = add(x_28756, Value((w_28755 * m3_28746))); less(t51190, get(get(K2_28731, NM(476), SITE(32218)), NM(7), SITE(32219)), 0); })) || ((h4_28754 * m3_28746) < 2.0)) || (less(({ const Value t51191 = get(K2_28731, NM(104), SITE(32220)); ({ const Value t51192[] = {Value(X_28752), z_28732}; invoke(t51191, NM(81), SITE(32221), t51192, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51193 = get(K2_28731, NM(500), SITE(32222)); ({ const Value t51194[] = {Value(X_28752)}; invoke(t51193, NM(42), SITE(32223), t51194, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51195[] = {K2_28731, glue({TX(1718), z_28732, TX(115), i_28750->v}), x_28756, y_28757, Value(m3_28746), listed({Value(((-3.0) / m3_28746)), Value((h4_28754 + (3.0 / m3_28746))), Value((w_28755 + (3.0 / m3_28746))), Value((3.0 / m3_28746))}), Value(function(w3194, "", 1, {q0_28747, y_28757, Value(h4_28754), Value(m3_28746), x_28756, Value(w_28755), ink2_28748, sd_28744, Value(reinterpret_cast<uint64_t>(i_28750), 0), z_28732, L5_28740, css12_28741}, 2)), Value(function(w3195, "", 0, {}, 2))}; call(G.kept8_2622, undefined, t51195, uint32_t(8)); });
}
} }
return undefined;
}
// function 104109
Value w3218(const Call& c) { (void)c;   const Value c2_28971 = c.fn->held_()[0]; const Value PX_28975 = c.fn->held_()[1]; const double z_28980 = num(c.fn->held_()[2]); const double m3_28981 = num(c.fn->held_()[3]); const Value PY_28976 = c.fn->held_()[4]; const Value world_28974 = c.fn->held_()[5];  Value X_29017 = c[0]; Value i_29018 = c[1]; 
return ({ const Value t51892 = c2_28971; const Value t51893 = element(t51892, (truthy(i_29018) ? TX(257) : TX(258))); ({ const Value t51894[] = {({ const Value t51895[] = {X_29017, Value(z_28980)}; call(PX_28975, undefined, t51895, uint32_t(2)); }), Value((f3217(X_29017, PY_28976, world_28974, z_28980, m3_28981) - (1.1 * m3_28981)))}; call(t51893, t51892, t51894, uint32_t(2)); }); });
}
// pools 109829
Value f3297(Value K2_29738, Value n3_29739, Value z_29740, Value i0_29741, Value N8_29742, Value dx_29743) { Globals& G = *now_; 
const Value t53306 = K2_29738; needObject(t53306); Value c2_29744 = get(t53306, NM(186), SITE(33354)); Value css12_29745 = get(t53306, NM(555), SITE(33355)); Value mixc18_29746 = get(t53306, NM(556), SITE(33356)); Value L5_29747 = get(t53306, NM(207), SITE(33357)); Value world_29748 = get(t53306, NM(500), SITE(33358)); Value PX_29749 = get(t53306, NM(592), SITE(33359)); Value PY_29750 = get(t53306, NM(593), SITE(33360)); Value land2_29751 = get(t53306, NM(104), SITE(33361)); Value f3_29752 = get(t53306, NM(116), SITE(33362)); Value dz_29753 = get(t53306, NM(587), SITE(33363)); Value G23_29754 = element(G.POOLS_3461, z_29740); double m3_29755 = (num(f3_29752) / num(add(z_29740, dz_29753))); double a2_29756 = (std::floor(((num(i0_29741) * num(dx_29743)) / num(G23_29754))) - 1.0); double b_29757 = (std::ceil(((num(add(i0_29741, N8_29742)) * num(dx_29743)) / num(G23_29754))) + 1.0); Value water5_29758 = (truthy(get(L5_29747, NM(602), SITE(33367))) ? ({ const Value t53307[] = {get(L5_29747, NM(579), SITE(33364)), get(L5_29747, NM(13), SITE(33365)), Value(0.3)}; call(mixc18_29746, undefined, t53307, uint32_t(3)); }) : get(L5_29747, NM(579), SITE(33366)));
{ Box* i_29759 = box(Value(a2_29756));
for (bool t53308 = false;; t53308 = true) { if (t53308) { i_29759 = box(i_29759->v); (i_29759->v = Value((num(i_29759->v) + 1.0)));
 } if (!less(i_29759->v, Value(b_29757), 2)) break;
{

if (less(f3298(0.0, world_29748, n3_29739, i_29759), Value(0.5), 1)) {
continue;
}
double X_29761 = (num(({ Value t53309 = i_29759->v; add(t53309, f3298(1.0, world_29748, n3_29739, i_29759)); })) * num(G23_29754));
if ((less(({ const Value t53310[] = {K2_29738, Value(X_29761), TX(2237)}; call(G.share5_3457, undefined, t53310, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53315 = ({ const Value t53311 = land2_29751; ({ const Value t53312[] = {Value(X_29761), z_29740}; invoke(t53311, NM(81), SITE(33368), t53312, uint32_t(2)); }); }); Jmin(num(t53315), num(({ const Value t53313 = land2_29751; ({ const Value t53314[] = {Value(X_29761), Value((num(z_29740) * 0.8))}; invoke(t53313, NM(81), SITE(33369), t53314, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29762 = ({ const Value t53316[] = {({ Value t53319 = get(element(get(land2_29751, NM(855), SITE(33370)), n3_29739), NM(140), SITE(33371)); element(t53319, ({ const Value t53317 = land2_29751; ({ const Value t53318[] = {n3_29739, f3_29752, Value(Jround((X_29761 / num(dx_29743))))}; invoke(t53317, NM(1498), SITE(33372), t53318, uint32_t(3)); }); })); }), z_29740}; call(PY_29750, undefined, t53316, uint32_t(2)); }); double deep4_29763 = ({ Value t53322 = ({ const Value t53320[] = {Value(0.0), Value((num(z_29740) * 0.72))}; call(PY_29750, undefined, t53320, uint32_t(2)); }); (num(t53322) - num(({ const Value t53321[] = {Value(0.0), z_29740}; call(PY_29750, undefined, t53321, uint32_t(2)); }))); }); double w_29764 = ((num(G23_29754) * (0.22 + (0.3 * num(f3298(2.0, world_29748, n3_29739, i_29759))))) * m3_29755); double h4_29765 = Jmin((deep4_29763 * 0.34), (w_29764 * 0.12)); Value x_29766 = ({ const Value t53323[] = {Value(X_29761), z_29740}; call(PX_29749, undefined, t53323, uint32_t(2)); }); Value Y0_29767 = add(y_29762, Value((deep4_29763 * (0.3 + (0.35 * num(f3298(3.0, world_29748, n3_29739, i_29759)))))));
(void)({ const Value t53324 = c2_29744; invoke(t53324, NM(119), SITE(33373), nullptr, uint32_t(0)); });
(void)({ const Value t53325 = c2_29744; ({ const Value t53326[] = {x_29766, Y0_29767, Value(w_29764), Value(h4_29765), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t53325, NM(324), SITE(33374), t53326, uint32_t(7)); }); });
(void)({ const Value t53327 = c2_29744; ({ const Value t53328[] = {add(x_29766, Value((w_29764 * (0.5 - num(f3298(4.0, world_29748, n3_29739, i_29759)))))), add(Y0_29767, Value((h4_29765 * 0.5))), Value((w_29764 * 0.62)), Value((h4_29765 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t53327, NM(324), SITE(33375), t53328, uint32_t(7)); }); });
(void)({ const Value t53335 = ({ const Value t53329[] = {({ const Value t53330[] = {({ const Value t53331 = K2_29738; ({ const Value t53332[] = {z_29740, ({ const Value t53333 = L5_29747; ({ const Value t53334[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53333, NM(193), SITE(33376), t53334, uint32_t(1)); }); })}; invoke(t53331, NM(372), SITE(33377), t53332, uint32_t(2)); }); }), water5_29758, Value(0.35)}; call(mixc18_29746, undefined, t53330, uint32_t(3)); })}; call(css12_29745, undefined, t53329, uint32_t(1)); }); set(c2_29744, NM(27), t53335, SITE(33378)); t53335; });
(void)({ const Value t53336 = c2_29744; invoke(t53336, NM(204), SITE(33379), nullptr, uint32_t(0)); });
(void)({ const Value t53337 = c2_29744; invoke(t53337, NM(119), SITE(33380), nullptr, uint32_t(0)); });
(void)({ const Value t53338 = c2_29744; ({ const Value t53339[] = {x_29766, add(Y0_29767, Value((h4_29765 * 0.22))), Value((w_29764 * 0.95)), Value((h4_29765 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t53338, NM(324), SITE(33381), t53339, uint32_t(7)); }); });
(void)({ const Value t53342 = ({ const Value t53340[] = {({ const Value t53341[] = {water5_29758, get(L5_29747, NM(104), SITE(33382)), Value(0.16)}; call(mixc18_29746, undefined, t53341, uint32_t(3)); })}; call(css12_29745, undefined, t53340, uint32_t(1)); }); set(c2_29744, NM(27), t53342, SITE(33383)); t53342; });
(void)({ const Value t53343 = c2_29744; invoke(t53343, NM(204), SITE(33384), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flyers 116906
Value f3429(Value K2_30894, Value Q6_30895, double z_30896) { Globals& G = *now_; 
const Value t55950 = K2_30894; needObject(t55950); Value c2_30897 = get(t55950, NM(186), SITE(34884)); Value time_30898 = get(t55950, NM(502), SITE(34885)); double m3_30899 = ({ Value t55951 = get(K2_30894, NM(116), SITE(34886)); (num(t55951) / num(add(Value(z_30896), get(K2_30894, NM(587), SITE(34887))))); });
{ double k_30900 = 0.0;
for (; (k_30900 < 2.0); (k_30900 = (k_30900 + 1.0))) {
{
double v_30901 = ((truthy(k_30900) ? (-1.0) : 1.0) * 6.5); double G_2_30902 = 240.0; double x02_30903 = ({ Value t55956 = get(K2_30894, NM(103), SITE(34888)); (num(t55956) - (({ Value t55955 = ({ const Value t55953 = K2_30894; ({ const Value t55954[] = {get(K2_30894, NM(103), SITE(34889)), Value(z_30896)}; invoke(t55953, NM(592), SITE(34890), t55954, uint32_t(2)); }); }); (num(t55955) - num(get(get(K2_30894, NM(476), SITE(34891)), NM(7), SITE(34892)))); }) / m3_30899)); }); double off3_30904 = ({ double t55957 = (v_30901 * num(time_30898)); (t55957 + (140.0 * k_30900)); }); double i_30905 = std::floor(((x02_30903 - off3_30904) / G_2_30902)); double X_30906 = (((i_30905 + 1.0) * G_2_30902) + off3_30904);
if (((less(Value(X_30906), add(({ const Value t55958 = Q6_30895; ({ const Value t55959[] = {Value(z_30896)}; invoke(t55958, NM(60), SITE(34893), t55959, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30906 > (num(({ const Value t55960 = Q6_30895; ({ const Value t55961[] = {Value(z_30896)}; invoke(t55960, NM(129), SITE(34894), t55961, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t55962[] = {get(Q6_30895, NM(492), SITE(34895)), Value(7970.0), Value(i_30905), Value(k_30900)}; call(G.hash_268, undefined, t55962, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30907 = ({ const Value t55963 = K2_30894; ({ const Value t55964[] = {Value(X_30906), Value(z_30896)}; invoke(t55963, NM(592), SITE(34896), t55964, uint32_t(2)); }); }); double H7_30908 = ({ double t55967 = (21.0 + (9.0 * num(({ const Value t55965[] = {Value(i_30905), Value(k_30900)}; call(G.hash_268, undefined, t55965, uint32_t(2)); })))); (t55967 + (3.0 * std::sin(({ double t55966 = (num(time_30898) * 0.4); (t55966 + k_30900); })))); }); Value y_30909 = ({ const Value t55968 = K2_30894; ({ const Value t55969[] = {add(({ const Value t55970 = Q6_30895; ({ const Value t55971[] = {Value(X_30906)}; invoke(t55970, NM(640), SITE(34897), t55971, uint32_t(1)); }); }), Value(H7_30908)), Value(z_30896)}; invoke(t55968, NM(593), SITE(34898), t55969, uint32_t(2)); }); }); double d_30910 = Jsign(v_30901); double f3_30911 = std::sin(({ double t55972 = (num(time_30898) * 3.1); (t55972 + k_30900); })); double glide2_30912 = ((std::sin(({ double t55973 = (num(time_30898) * 0.5); (t55973 + (k_30900 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30913 = (3.1 * m3_30899); Value q2_30914 = ({ Value t55974 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t55974, k_30900); });
if (truthy(({ const Value t55977 = get(Q6_30895, NM(1310), SITE(34899)); !truthy(t55977) ? t55977 : Value(less(({ const Value t55975 = Q6_30895; ({ const Value t55976[] = {Value(X_30906), Value(z_30896)}; invoke(t55975, NM(1310), SITE(34900), t55976, uint32_t(2)); }); }), Value((H7_30908 + 8.0)), 0)); }))) {
continue;
}
Value day17_30915 = get(get(K2_30894, NM(207), SITE(34901)), NM(65), SITE(34902));
for (Walk t55978(listed({Value((-1.0)), Value(1.0)})); t55978.next();) { Value s2_30916 = t55978.now();
{
double tip2_30917 = (((-(0.25 + ((0.8 * f3_30911) * glide2_30912))) * w_30913) * 0.55);
(void)({ const Value t55979 = c2_30897; invoke(t55979, NM(119), SITE(34903), nullptr, uint32_t(0)); });
(void)({ const Value t55980 = c2_30897; ({ const Value t55981[] = {add(x_30907, Value(((0.5 * m3_30899) * d_30910))), y_30909}; invoke(t55980, NM(326), SITE(34904), t55981, uint32_t(2)); }); });
(void)({ const Value t55982 = c2_30897; ({ const Value t55983[] = {add(x_30907, Value(((0.2 * m3_30899) * d_30910))), Value((num(add(y_30909, Value((tip2_30917 * 0.6)))) - (0.3 * m3_30899))), Value((num(x_30907) - (((0.4 + (less(s2_30916, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30899) * d_30910))), add(y_30909, Value((tip2_30917 * (less(s2_30916, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t55982, NM(327), SITE(34905), t55983, uint32_t(4)); }); });
(void)({ const Value t55984 = c2_30897; ({ const Value t55985[] = {Value((num(x_30907) - ((1.0 * m3_30899) * d_30910))), add(y_30909, Value((tip2_30917 * 0.35))), Value((num(x_30907) - ((0.9 * m3_30899) * d_30910))), add(y_30909, Value((0.1 * m3_30899)))}; invoke(t55984, NM(327), SITE(34906), t55985, uint32_t(4)); }); });
(void)({ const Value t55986 = c2_30897; invoke(t55986, NM(277), SITE(34907), nullptr, uint32_t(0)); });
(void)({ const Value t55997 = ({ const Value t55987 = K2_30894; ({ const Value t55988[] = {({ const Value t55989 = K2_30894; ({ const Value t55990[] = {({ const Value t55991 = get(K2_30894, NM(207), SITE(34908)); ({ const Value t55992[] = {(less(s2_30916, Value(0.0), 0) ? ({ const Value t55993 = q2_30914; ({ const Value t55994[] = {Value(function(w3430, "", 1, {}, 2))}; invoke(t55993, NM(16), SITE(34909), t55994, uint32_t(1)); }); }) : q2_30914)}; invoke(t55991, NM(193), SITE(34910), t55992, uint32_t(1)); }); }), ({ const Value t55995 = q2_30914; ({ const Value t55996[] = {Value(function(w3431, "", 1, {}, 2))}; invoke(t55995, NM(16), SITE(34911), t55996, uint32_t(1)); }); }), Value((0.5 * num(day17_30915)))}; invoke(t55989, NM(556), SITE(34912), t55990, uint32_t(3)); }); })}; invoke(t55987, NM(555), SITE(34913), t55988, uint32_t(1)); }); }); set(c2_30897, NM(27), t55997, SITE(34914)); t55997; });
(void)({ const Value t55998 = c2_30897; invoke(t55998, NM(204), SITE(34915), nullptr, uint32_t(0)); });
(void)({ const Value t56001 = ({ const Value t55999 = K2_30894; ({ const Value t56000[] = {G.INK6_3657, Value(0.5)}; invoke(t55999, NM(555), SITE(34916), t56000, uint32_t(2)); }); }); set(c2_30897, NM(289), t56001, SITE(34917)); t56001; });
(void)({ const double t56002 = 0.8; set(c2_30897, NM(290), Value(t56002), SITE(34918)); t56002; });
(void)({ const Value t56003 = c2_30897; invoke(t56003, NM(291), SITE(34919), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56010 = ({ const Value t56004 = K2_30894; ({ const Value t56005[] = {({ const Value t56006 = K2_30894; ({ const Value t56007[] = {({ const Value t56008 = get(K2_30894, NM(207), SITE(34920)); ({ const Value t56009[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t56008, NM(193), SITE(34921), t56009, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30915)))}; invoke(t56006, NM(556), SITE(34922), t56007, uint32_t(3)); }); })}; invoke(t56004, NM(555), SITE(34923), t56005, uint32_t(1)); }); }); set(c2_30897, NM(289), t56010, SITE(34924)); t56010; });
(void)({ const double t56011 = Jmax(1.4, (0.3 * m3_30899)); set(c2_30897, NM(290), Value(t56011), SITE(34925)); t56011; });
(void)({ const Value t56012 = TX(225); set(c2_30897, NM(325), t56012, SITE(34926)); t56012; });
(void)({ const Value t56013 = c2_30897; invoke(t56013, NM(119), SITE(34927), nullptr, uint32_t(0)); });
(void)({ const Value t56014 = c2_30897; ({ const Value t56015[] = {add(x_30907, Value(((0.5 * m3_30899) * d_30910))), y_30909}; invoke(t56014, NM(326), SITE(34928), t56015, uint32_t(2)); }); });
(void)({ const Value t56016 = c2_30897; ({ const Value t56017[] = {Value((num(x_30907) - ((1.1 * m3_30899) * d_30910))), add(y_30909, Value((0.16 * m3_30899)))}; invoke(t56016, NM(276), SITE(34929), t56017, uint32_t(2)); }); });
(void)({ const Value t56018 = c2_30897; invoke(t56018, NM(291), SITE(34930), nullptr, uint32_t(0)); });
(void)({ const Value t56019 = TX(241); set(c2_30897, NM(325), t56019, SITE(34931)); t56019; });
(void)({ const Value t56024 = ({ const Value t56020 = K2_30894; ({ const Value t56021[] = {({ const Value t56022 = get(K2_30894, NM(207), SITE(34932)); ({ const Value t56023[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t56022, NM(193), SITE(34933), t56023, uint32_t(1)); }); })}; invoke(t56020, NM(555), SITE(34934), t56021, uint32_t(1)); }); }); set(c2_30897, NM(27), t56024, SITE(34935)); t56024; });
(void)({ const Value t56025 = c2_30897; invoke(t56025, NM(119), SITE(34936), nullptr, uint32_t(0)); });
(void)({ const Value t56026 = c2_30897; ({ const Value t56027[] = {add(x_30907, Value(((0.72 * m3_30899) * d_30910))), Value((num(y_30909) - (0.04 * m3_30899))), Value(Jmax(1.0, (0.15 * m3_30899))), Value(0.0), Value(G.TAU48_3654)}; invoke(t56026, NM(275), SITE(34937), t56027, uint32_t(5)); }); });
(void)({ const Value t56028 = c2_30897; invoke(t56028, NM(204), SITE(34938), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// x 117092
Value f3449(double i_31044, Value PX_31027, double i0_31032, double dx_31031, Value z_31021) { 
return ({ const Value t56263[] = {Value(((i0_31032 + i_31044) * dx_31031)), z_31021}; call(PX_31027, undefined, t56263, uint32_t(2)); });
}
// function 117555
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31256 = c.fn->held_()[0]; const Value thing2_31266 = c.fn->held_()[1]; const double X_31342 = num(c.fn->held_()[2]); const double z_31344 = num(c.fn->held_()[3]); const double sd_31345 = num(c.fn->held_()[4]); const Value seen4_31264 = c.fn->held_()[5]; const Value K2_31254 = c.fn->held_()[6]; const Value Q6_31255 = c.fn->held_()[7];   
const Value t56992 = listOf(({ const Value t56991 = get(st6_31256, NM(574), SITE(35576)); truthy(t56991) ? t56991 : listed({Value(4.0), Value(7.0)}); })); Value a2_31350 = element(t56992, 0.0); Value b_31351 = element(t56992, 1.0);
(void)({ Value t56993 = add(a2_31350, Value(Jmod(sd_31345, ((num(b_31351) - num(a2_31350)) + 1.0)))); Value t56994 = add(add(a2_31350, Value(2.0)), Value(Jmod(sd_31345, 5.0))); f3479(TX(691), Value(X_31342), Value(z_31344), t56993, t56994, Value(sd_31345), get(G.TOWER2_3653, NM(574), SITE(35577)), seen4_31264, K2_31254, Q6_31255); });
return undefined;
}
// function 118308
Value w3580(const Call& c) { (void)c;   const Value c2_31839 = c.fn->held_()[0];  Value q2_31864 = c[0]; Value i_31865 = c[1]; 
return ({ const Value t58357 = c2_31839; const Value t58358 = element(t58357, (truthy(i_31865) ? TX(257) : TX(258))); ({ const Value t58359[] = {element(q2_31864, 0.0), element(q2_31864, 1.0)}; call(t58358, t58357, t58359, uint32_t(2)); }); });
}
// one11 118573
double f3606(double e_32060, double n3_32061, Value Q6_32048) { Globals& G = *now_; 
return double(i32((num(({ const Value t58805[] = {get(Q6_32048, NM(492), SITE(36655)), Value(7801.0), Value(e_32060)}; call(G.hash_268, undefined, t58805, uint32_t(3)); })) * n3_32061)) | i32(0.0));
}
// function 122712
Value w3796(const Call& c) { (void)c;     Value q2_33500 = c[0]; 
return Value(equal(get(q2_33500, NM(83), SITE(38506)), TX(55)));
}
// r4 124291
Value f3952(double n3_34604, double s2_34595) { Globals& G = *now_; 
return ({ const Value t64504[] = {Value(s2_34595), Value(n3_34604), Value(65.0)}; call(G.hash_268, undefined, t64504, uint32_t(3)); });
}
// q2 129741
Value f4122(Value a2_36028, Value b_36029, Value c2_36030, Value d_36031, Value k_36032, Value L5_36012, Value col_36019) { Globals& G = *now_; 
return ({ const Value t67591 = L5_36012; ({ const Value t67592[] = {a2_36028, b_36029, c2_36030, d_36031, ({ const Value t67593[] = {col_36019, k_36032}; call(G.dim5_4196, undefined, t67593, uint32_t(2)); }), Value(3.0), G.DECK2_4195, G.DECK2_4195, G.DECK2_4195, G.DECK2_4195}; invoke(t67591, NM(1069), SITE(41433), t67592, uint32_t(10)); }); });
}
// function 129990
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36252 = c[0]; 
return ({ const Value t68140[] = {sc_36224, get(e_36252, NM(1199), SITE(41901))}; call(G.H_2_4225, undefined, t68140, uint32_t(2)); });
}
// function 130435
Value w4248(const Call& c) { (void)c;     Value q2_36860 = c[0]; 
return Value(equal(element(q2_36860, 0.0), TX(542)));
}
// fr 131192
Value f4341(Value c2_37499, Value sc_37485) { 
return ({ const Value t70142 = sc_37485; ({ const Value t70143[] = {c2_37499}; invoke(t70142, NM(584), SITE(43366), t70143, uint32_t(1)); }); });
}
// wordCard 131383
Value f4357(Value K2_37637, Value i_37638) { Globals& G = *now_; 
Value q2_37639 = ({ const Value t70321[] = {get(K2_37637, NM(500), SITE(43461)), i_37638}; call(G.wordFor_4307, undefined, t70321, uint32_t(2)); }); Value H7_37640 = ({ const Value t70322 = get(K2_37637, NM(500), SITE(43462)); ({ const Value t70323[] = {get(i_37638, NM(103), SITE(43463))}; invoke(t70322, NM(42), SITE(43464), t70323, uint32_t(1)); }); });
if (truthy(q2_37639)) {
(void)f577(K2_37637, ({ const Value t70326 = f1249(K2_37637, i_37638, ({ const Value t70324 = K2_37637; ({ const Value t70325[] = {get(K2_37637, NM(49), SITE(43465)), Value(0.0)}; invoke(t70324, NM(555), SITE(43466), t70325, uint32_t(2)); }); }), H7_37640); ({ const Value t70327[] = {Value(25.0)}; call(t70326, undefined, t70327, uint32_t(1)); }); }), q2_37639);
}
return undefined;
}
// arch2 132006
Value f4369(Value q2_37771, double n3_37772) { if (missing(n3_37772)) n3_37772 = 24.0; 
double a2_37773 = ((-num(get(q2_37771, NM(1070), SITE(43583)))) - 1.0); Value b_37774 = add(get(q2_37771, NM(1788), SITE(43584)), Value(1.0)); double m3_37775 = (num(add(Value(a2_37773), b_37774)) / 2.0); double r4_37776 = ((num(b_37774) - a2_37773) / 2.0); Value l_37777 = listed({listed({Value(a2_37773), Value(0.0)})});
{ double i_37778 = 0.0;
for (; (i_37778 <= n3_37772); (i_37778 = (i_37778 + 1.0))) {
{
double u_37779 = (-std::cos(((M_PI * i_37778) / n3_37772)));
(void)({ const Value t70540 = l_37777; ({ const Value t70541[] = {listed({Value((m3_37775 + (r4_37776 * u_37779))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37779 * u_37779)))), 0.92))))})}; invoke(t70540, NM(2), SITE(43585), t70541, uint32_t(1)); }); });
}
} }
(void)({ const Value t70542 = l_37777; ({ const Value t70543[] = {listed({b_37774, Value(0.0)})}; invoke(t70542, NM(2), SITE(43586), t70543, uint32_t(1)); }); });
return l_37777;
}
// along4 134709
Value f4455(Value o_38516, double f3_38517, double w_38518, Value out10_38494, Value a2_38491, Value b_38492) { if (missing(f3_38517)) f3_38517 = 0.66; if (missing(w_38518)) w_38518 = 0.05; 
return ({ const Value t71796 = out10_38494; ({ const Value t71797[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38491) / 50.0)) * 50.0)), o_38516}), listed({Value((std::ceil((num(b_38492) / 50.0)) * 50.0)), o_38516})}), Value(w_38518), listed({Value(f3_38517), Value(f3_38517), Value(f3_38517)})})}; invoke(t71796, NM(2), SITE(44172), t71797, uint32_t(1)); }); });
}
// band6 135287
Value f4536(Value S44_39091, Value L5_39092, Value p_39093, Value at19_39094, double o_39095, double w_39096, double d_39097, Value y02_39098, Value y12_39099, Value tilt2_39100, Value col_39101) { Globals& G = *now_; 
Value a2_39102 = ({ const Value t72498 = S44_39091; ({ const Value t72499[] = {p_39093, Value(0.02)}; invoke(t72498, NM(158), SITE(44431), t72499, uint32_t(2)); }); }); Value b_39103 = ({ const Value t72500 = S44_39091; ({ const Value t72501[] = {p_39093, Value((-d_39097))}; invoke(t72500, NM(158), SITE(44432), t72501, uint32_t(2)); }); }); double l_39104 = (o_39095 - (w_39096 / 2.0)); double r4_39105 = (o_39095 + (w_39096 / 2.0)); double k_39106 = ((o_39095 > 0.0) ? 1.0 : (-1.0)); double hl_39107 = (((-num(tilt2_39100)) * k_39106) / 2.0); double hr_39108 = ((num(tilt2_39100) * k_39106) / 2.0);
(void)({ const Value t72502 = L5_39092; ({ const Value t72503[] = {f4537(a2_39102, l_39104, add(y02_39098, Value(hl_39107)), at19_39094, p_39093), f4537(a2_39102, r4_39105, add(y02_39098, Value(hr_39108)), at19_39094, p_39093), f4537(a2_39102, r4_39105, add(y12_39099, Value(hr_39108)), at19_39094, p_39093), f4537(a2_39102, l_39104, add(y12_39099, Value(hl_39107)), at19_39094, p_39093), ({ const Value t72504[] = {col_39101, Value(0.86)}; call(G.dim11_4438, undefined, t72504, uint32_t(2)); }), Value(3.0)}; invoke(t72502, NM(1069), SITE(44433), t72503, uint32_t(6)); }); });
if ((o_39095 > 0.0)) {
(void)({ const Value t72505 = L5_39092; ({ const Value t72506[] = {f4537(b_39103, l_39104, add(y02_39098, Value(hl_39107)), at19_39094, p_39093), f4537(a2_39102, l_39104, add(y02_39098, Value(hl_39107)), at19_39094, p_39093), f4537(a2_39102, l_39104, add(y12_39099, Value(hl_39107)), at19_39094, p_39093), f4537(b_39103, l_39104, add(y12_39099, Value(hl_39107)), at19_39094, p_39093), ({ const Value t72507[] = {col_39101, Value(0.72)}; call(G.dim11_4438, undefined, t72507, uint32_t(2)); }), Value(3.0)}; invoke(t72505, NM(1069), SITE(44434), t72506, uint32_t(6)); }); });
} else {
(void)({ const Value t72508 = L5_39092; ({ const Value t72509[] = {f4537(a2_39102, r4_39105, add(y02_39098, Value(hr_39108)), at19_39094, p_39093), f4537(b_39103, r4_39105, add(y02_39098, Value(hr_39108)), at19_39094, p_39093), f4537(b_39103, r4_39105, add(y12_39099, Value(hr_39108)), at19_39094, p_39093), f4537(a2_39102, r4_39105, add(y12_39099, Value(hr_39108)), at19_39094, p_39093), ({ const Value t72510[] = {col_39101, Value(0.72)}; call(G.dim11_4438, undefined, t72510, uint32_t(2)); }), Value(3.0)}; invoke(t72508, NM(1069), SITE(44435), t72509, uint32_t(6)); }); });
}
(void)({ const Value t72511 = L5_39092; ({ const Value t72512[] = {f4537(b_39103, r4_39105, add(y02_39098, Value(hr_39108)), at19_39094, p_39093), f4537(b_39103, l_39104, add(y02_39098, Value(hl_39107)), at19_39094, p_39093), f4537(b_39103, l_39104, add(y12_39099, Value(hl_39107)), at19_39094, p_39093), f4537(b_39103, r4_39105, add(y12_39099, Value(hr_39108)), at19_39094, p_39093), ({ const Value t72513[] = {col_39101, Value(0.8)}; call(G.dim11_4438, undefined, t72513, uint32_t(2)); }), Value(3.0)}; invoke(t72511, NM(1069), SITE(44436), t72512, uint32_t(6)); }); });
return undefined;
}
// clip2 137788
Value f4620(Value p_39702, Value cut3_39694, Value c0_39695, Value c1_39696) { Globals& G = *now_; 
if (!truthy(cut3_39694)) {
return p_39702;
}
double x02_39703 = num(({ const Value t73997 = global(NM(14), SITE(45752)); ({ Arr* t73998 = array(1); spread(t73998, ({ const Value t73999 = p_39702; ({ const Value t74000[] = {Value(function(w4621, "", 1, {}, 2))}; invoke(t73999, NM(16), SITE(45753), t74000, uint32_t(1)); }); })); const Value t73998r = invoke(t73997, NM(134), SITE(45754), t73998->a, uint32_t(t73998->n)); keep(t73998); t73998r; }); })); double x12_39704 = num(({ const Value t74001 = global(NM(14), SITE(45755)); ({ Arr* t74002 = array(1); spread(t74002, ({ const Value t74003 = p_39702; ({ const Value t74004[] = {Value(function(w4622, "", 1, {}, 2))}; invoke(t74003, NM(16), SITE(45756), t74004, uint32_t(1)); }); })); const Value t74002r = invoke(t74001, NM(130), SITE(45757), t74002->a, uint32_t(t74002->n)); keep(t74002); t74002r; }); }));
if ((less(Value(x02_39703), c0_39695, 3) && less(Value(x12_39704), c1_39696, 2))) {
return p_39702;
}
if ((less(Value(x02_39703), c1_39696, 3) || less(Value(x12_39704), c0_39695, 2))) {
return null;
}
(void)(p_39702 = ({ const Value t74005[] = {({ const Value t74006[] = {p_39702}; call(G.ccw_4513, undefined, t74006, uint32_t(1)); }), listed({c0_39695, Value(0.0)}), listed({c0_39695, Value(1.0)}), Value((-1.0))}; call(G.half2_4515, undefined, t74005, uint32_t(4)); }));
return ({ const Value t74008 = p_39702; !truthy(t74008) ? t74008 : ({ const Value t74007[] = {p_39702, listed({c1_39696, Value(0.0)}), listed({c1_39696, Value(1.0)}), Value(1.0)}; call(G.half2_4515, undefined, t74007, uint32_t(4)); }); });
}
// function 137995
Value w4679(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40002 = c.fn->held_()[0]; const double b_40015 = num(c.fn->held_()[1]); const double h4_40016 = num(c.fn->held_()[2]);  Value q2_40017 = c[0]; 
return Value(((((less(({ const Value t74317[] = {Value((num(get(q2_40017, NM(7), SITE(45954))) - num(x_40002)))}; call(G.abs10_4497, undefined, t74317, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_40015), get(q2_40017, NM(129), SITE(45955)), 1)) && less(Value(b_40015), ({ Value t74318 = get(q2_40017, NM(129), SITE(45956)); add(t74318, get(q2_40017, NM(4), SITE(45957))); }), 0)) && less(Value(h4_40016), get(q2_40017, NM(8), SITE(45958)), 1)) && less(Value(h4_40016), ({ Value t74319 = get(q2_40017, NM(8), SITE(45959)); add(t74319, get(q2_40017, NM(140), SITE(45960))); }), 0)));
}
// w 138612
Value f4775(Value x_40601, Value P15_40566, Value mid6_40589, Value b_40588, Box* x02_40584, Box* x12_40586, Value g_40592) { 
if (truthy(({ const Value t75124 = get(P15_40566, NM(1044), SITE(46707)); !truthy(t75124) ? t75124 : Value(equal(mid6_40589, null)); }))) {
return ({ const Value t75125 = P15_40566; ({ const Value t75126[] = {x_40601, b_40588}; invoke(t75125, NM(1044), SITE(46708), t75126, uint32_t(2)); }); });
}
Value m3_40602 = ({ const Value t75128 = mid6_40589; !t75128.none() ? t75128 : Value((num(({ Value t75127 = x02_40584->v; add(t75127, x12_40586->v); })) / 2.0)); });
return listed({({ Value t75130 = element(g_40592, 0.0); add(t75130, Value(({ Value t75129 = element(get(P15_40566, NM(1880), SITE(46709)), 0.0); (num(t75129) * (num(x_40601) - num(m3_40602))); }))); }), ({ Value t75132 = element(g_40592, 2.0); add(t75132, Value(({ Value t75131 = element(get(P15_40566, NM(1880), SITE(46710)), 1.0); (num(t75131) * (num(x_40601) - num(m3_40602))); }))); })});
}
// s2 140526
Value f4934(double k_41660, double y_41661, Value e_41654, Value dx_41656, double r4_41658, Value dz_41657) { 
return listed({({ Value t77186 = element(e_41654, 0.0); add(t77186, Value(((num(dx_41656) * k_41660) * r4_41658))); }), add(element(e_41654, 1.0), Value(y_41661)), ({ Value t77187 = element(e_41654, 2.0); add(t77187, Value(((num(dz_41657) * k_41660) * r4_41658))); })});
}
// seams 143968
Value w5004(const Call& c) { Globals& G = *now_; (void)c;     const Value t77697 = c[0]; needObject(t77697); Value W9_42094 = get(t77697, NM(997), SITE(48284)); Value X_42095 = get(t77697, NM(477), SITE(48285)); Value plan9_42096 = get(t77697, NM(142), SITE(48286)); Value len3_42097 = get(t77697, NM(85), SITE(48287)); Value from4_42098 = get(t77697, NM(123), SITE(48288)); Value base11_42099 = get(t77697, NM(481), SITE(48289)); Value roof6_42100 = get(t77697, NM(565), SITE(48290)); Value belt2_42101 = get(t77697, NM(138), SITE(48291)); Value corner5_42102 = get(t77697, NM(1942), SITE(48292)); 
double N8_42103 = (std::ceil((num(roof6_42100) - num(base11_42099))) + 1.0); double reach9_42105 = (num(len3_42097) * 0.22); Value turn8_42106 = ({ const Value t77698 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77699[] = {Value(function(w5006, "", 1, {Value(reach9_42105), plan9_42096, from4_42098, len3_42097}, 2))}; invoke(t77698, NM(16), SITE(48293), t77699, uint32_t(1)); }); });
Value ys_42108 = ({ const Value t77700 = global(NM(122), SITE(48294)); ({ const Value t77701[] = {made(SHAPE(6), {Value(N8_42103)}), Value(function(w5008, "", 2, {base11_42099}, 2))}; invoke(t77700, NM(123), SITE(48295), t77701, uint32_t(2)); }); }); Value rear2_42109 = ({ const Value t77702[] = {({ const Value t77703 = ys_42108; ({ const Value t77704[] = {Value(function(w5009, "", 1, {corner5_42102, from4_42098, len3_42097, turn8_42106, W9_42094, Value(reach9_42105), X_42095}, 2))}; invoke(t77703, NM(16), SITE(48296), t77704, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4748, undefined, t77702, uint32_t(2)); }); Value front7_42110 = ({ const Value t77705[] = {({ const Value t77706 = ys_42108; ({ const Value t77707[] = {Value(function(w5010, "", 1, {from4_42098, len3_42097, corner5_42102, turn8_42106, W9_42094, Value(reach9_42105), X_42095}, 2))}; invoke(t77706, NM(16), SITE(48297), t77707, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4748, undefined, t77705, uint32_t(2)); });
Value top3_42111 = roof6_42100;
while ((({ Value t77708 = top3_42111; less(t77708, add(belt2_42101, Value(4.0)), 1); }) && (std::fabs(({ Value t77711 = ({ const Value t77709[] = {Value((num(top3_42111) - 1.0))}; call(W9_42094, undefined, t77709, uint32_t(1)); }); (num(t77711) - num(({ const Value t77710[] = {top3_42111}; call(W9_42094, undefined, t77710, uint32_t(1)); }))); })) > 3.8))) {
(top3_42111 = Value((num(top3_42111) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5011, "rear", 1, {rear2_42109, base11_42099, Value(N8_42103)}, 2)), Value(function(w5012, "front", 1, {front7_42110, base11_42099, Value(N8_42103)}, 2)), Value((num(top3_42111) - 0.5))});
}
// at19 143969
Value f5005(Value l_42112, Value y_42113, Value base11_42099, double N8_42103) { Globals& G = *now_; 
Value i_42114 = ({ const Value t77712[] = {Value((num(y_42113) - num(base11_42099))), Value(0.0), Value((N8_42103 - 1.0))}; call(G.clamp4_264, undefined, t77712, uint32_t(3)); }); double a2_42115 = std::floor(num(i_42114));
return ({ const Value t77713[] = {element(l_42112, a2_42115), element(l_42112, Jmin((N8_42103 - 1.0), (a2_42115 + 1.0))), Value((num(i_42114) - a2_42115))}; call(G.mix3_265, undefined, t77713, uint32_t(3)); });
}
// top3 144455
Value f5096(double m4_42601, Value Ol_42516, Value len3_42508) { Globals& G = *now_; 
return element(({ const Value t79233 = Ol_42516; ({ const Value t79234[] = {({ const Value t79235[] = {Value((num(len3_42508) - m4_42601)), Value(1.0), Value((num(len3_42508) - 1.0))}; call(G.clamp4_264, undefined, t79235, uint32_t(3)); })}; invoke(t79233, NM(81), SITE(49210), t79234, uint32_t(1)); }); }), 0.0);
}
// at20 148609
Value f5342(double v_44108, Value l_44096, Value r4_44098, Value a2_44095, Value b_44097) { 
return add(l_44096, Value(({ double t81081 = ({ double t81079 = (num(r4_44098) - num(l_44096)); (t81079 * (v_44108 - num(a2_44095))); }); (t81081 / ({ const double t81080 = (num(b_44097) - num(a2_44095)); truthy(t81080) ? t81080 : 1.0; })); })));
}
// function 155834
Value w5398(const Call& c) { (void)c;     Value a2_44593 = c[0]; Value b_44594 = c[1]; 
return Value(({ Value t82084 = get(b_44594, NM(2003), SITE(51020)); (num(t82084) - num(get(a2_44593, NM(2003), SITE(51021)))); }));
}
// plan9 171666
Value f5584(Value s2_45800, Value c2_45801, Value k_45802, Value base11_45803, Box* ready7_45615, Box* ch2_45620, Box* cap5_45631, Box* cond2_45622, Box* ours3_45624, Box* sec7_45636, Box* par_45637, Box* money2_45633, Box* stamp3_45613, Box* needs2_45638, Value K2_45600, Box* GEAR2_45604) { Globals& G = *now_; 
Value q2_45804 = element(G.KITS_130, k_45802); Value mine7_45805 = ({ const Value t84367 = f5596(s2_45800); ({ const Value t84368[] = {Value(function(w5585, "", 1, {k_45802}, 2))}; invoke(t84367, NM(70), SITE(52985), t84368, uint32_t(1)); }); }); Value off3_45806 = (truthy(f5600(s2_45800, c2_45801, stamp3_45613)) ? (truthy(get(c2_45801, NM(2188), SITE(52989))) ? TX(3098) : (({ Value t84372 = ({ Value t84370; t84370 = ({ const Value t84371 = get(s2_45800, NM(2189), SITE(52986)); if (t84371.none()) goto L84369; get(t84371, NM(220), SITE(52987)); }); L84369: t84370; }); equal(t84372, get(c2_45801, NM(80), SITE(52988))); }) ? TX(3115) : TX(2))) : TX(3085)); Value donors_45807 = ({ const Value t84373 = get(s2_45800, NM(1512), SITE(52990)); ({ const Value t84374[] = {Value(function(w5586, "", 1, {c2_45801, q2_45804, Value(reinterpret_cast<uint64_t>(ready7_45615), 0), s2_45800}, 2))}; invoke(t84373, NM(70), SITE(52991), t84374, uint32_t(1)); }); }); Value g_45808 = get(base11_45803, NM(2185), SITE(52992));
if (truthy(lengthOf(mine7_45805, SITE(52993)))) {
(void)({ const Value t84375 = g_45808; ({ const Value t84376[] = {made(SHAPE(850), {TX(3116), TX(3117), ({ const Value t84377 = mine7_45805; ({ const Value t84378[] = {Value(function(w5587, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45620), 0), c2_45801, Value(reinterpret_cast<uint64_t>(cap5_45631), 0), q2_45804, Value(reinterpret_cast<uint64_t>(cond2_45622), 0), off3_45806}, 2))}; invoke(t84377, NM(16), SITE(52994), t84378, uint32_t(1)); }); })})}; invoke(t84375, NM(2), SITE(52995), t84376, uint32_t(1)); }); });
}
(void)({ const Value t84379 = g_45808; ({ const Value t84380[] = {made(SHAPE(850), {(truthy(lengthOf(mine7_45805, SITE(52996))) ? TX(3118) : TX(3119)), (truthy(lengthOf(mine7_45805, SITE(52997))) ? TX(2) : TX(3120)), ({ Arr* t84381 = array(2); spread(t84381, ({ const Value t84382 = listed({TX(3121), TX(3122)}); ({ const Value t84383[] = {Value(function(w5588, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45620), 0), q2_45804, c2_45801, k_45802, s2_45800, off3_45806}, 2))}; invoke(t84382, NM(16), SITE(52998), t84383, uint32_t(1)); }); })); spread(t84381, ({ const Value t84384 = donors_45807; ({ const Value t84385[] = {Value(function(w5589, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45620), 0), Value(reinterpret_cast<uint64_t>(ours3_45624), 0), c2_45801, k_45802, q2_45804, s2_45800, off3_45806}, 2))}; invoke(t84384, NM(16), SITE(52999), t84385, uint32_t(1)); }); })); Value{t84381}; })})}; invoke(t84379, NM(2), SITE(53000), t84380, uint32_t(1)); }); });
(void)({ const Value t84386 = g_45808; ({ const Value t84387[] = {({ Value t84388 = Value(array()); f5659(k_45802, t84388, (truthy(lengthOf(mine7_45805, SITE(53001))) ? TX(3020) : TX(2)), Value(false), money2_45633); })}; invoke(t84386, NM(2), SITE(53002), t84387, uint32_t(1)); }); });
return ({ Obj* t84389 = object(6); copyInto(t84389, base11_45803); t84389->put(NM(673), Value(0.0)); t84389->put(NM(107), get(q2_45804, NM(91), SITE(53003))); t84389->put(NM(39), ({ const Value t84390 = glue({get(q2_45804, NM(39), SITE(53004)), TX(67), f5661(s2_45800, c2_45801, get(q2_45804, NM(1140), SITE(53005)), needs2_45638, par_45637, K2_45600, sec7_45636, GEAR2_45604)}); invoke(t84390, NM(328), SITE(53006), nullptr, uint32_t(0)); })); t84389->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45801, NM(80), SITE(53007))))})); t84389->put(NM(1998), listed({listed({TX(3092), glue({({ const Value t84391[] = {({ const Value t84392[] = {get(c2_45801, NM(495), SITE(53008))}; call(par_45637->v, undefined, t84392, uint32_t(1)); })}; call(sec7_45636->v, undefined, t84391, uint32_t(1)); }), TX(2837)})}), listed({TX(3123), glue({({ const Value t84393[] = {({ const Value t84394[] = {get(q2_45804, NM(1140), SITE(53009))}; call(par_45637->v, undefined, t84394, uint32_t(1)); })}; call(sec7_45636->v, undefined, t84393, uint32_t(1)); }), TX(2837)})}), listed({TX(3124), Value(toStr(({ const Value t84395[] = {k_45802}; call(G.eveningsOf_5680, undefined, t84395, uint32_t(1)); })))}), listed({TX(3125), ({ const Value t84396[] = {({ const Value t84397[] = {k_45802}; call(G.partsOf2_5679, undefined, t84397, uint32_t(1)); })}; call(money2_45633->v, undefined, t84396, uint32_t(1)); })})})); Value{t84389}; });
}
// heard 171254
Value f5603(Value s2_45856) { 
return ({ const Value t84523 = get(get(s2_45856, NM(2157), SITE(53172)), NM(817), SITE(53173)); truthy(t84523) ? t84523 : Value(object()); });
}
// seen4 171625
Value f5657(Value s2_45986, Value c2_45987, Box* cond2_45622) { 
if ((!truthy(get(c2_45987, NM(687), SITE(53500))) || less(get(c2_45987, NM(2001), SITE(53501)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_45987, NM(687));
return glue({TX(3221), ({ const Value t84906[] = {get(c2_45987, NM(2001), SITE(53502))}; call(cond2_45622->v, undefined, t84906, uint32_t(1)); }), TX(2883)});
}
Value w5657(const Call& c) { (void)c; Box* cond2_45622 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5657(c[0], c[1], cond2_45622)); }
// after 172719
Value f5703(Value s2_46144, Value id_46145, Value k_46146, Box* ctx_46021, Box* n3_46020, Value D11_46019) { Globals& G = *now_; 
Value c2_46147 = element(G.SCENES_5690, id_46145);
if (!truthy(get(c2_46147, NM(1336), SITE(53827)))) {
return Value(array());
}
Value s1_46148 = ({ const Value t85217[] = {s2_46144}; call(global(NM(2202), SITE(53828)), undefined, t85217, uint32_t(1)); });
(void)({ const Value t85218 = k_46146; put(get(get(s1_46148, NM(2211), SITE(53829)), NM(2137), SITE(53830)), id_46145, t85218); t85218; });
Value x_46149 = f5693(s1_46148, n3_46020, D11_46019);
if (equal(id_46145, TX(3234))) {
(void)({ Value t85220 = get(x_46149, NM(116), SITE(53834)); ({ const Value t85219 = get(get(get(s2_46144, NM(2211), SITE(53831)), NM(116), SITE(53832)), NM(100), SITE(53833)); set(t85220, NM(100), t85219, SITE(53835)); t85219; }); });
}
return ({ const Value t85221 = c2_46147; ({ const Value t85222[] = {x_46149, k_46146}; invoke(t85221, NM(1336), SITE(53836), t85222, uint32_t(2)); }); });
}
Value w5703(const Call& c) { (void)c; Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2]; return Value(f5703(c[0], c[1], c[2], ctx_46021, n3_46020, D11_46019)); }
// day17 172915
Value f5726(Value s2_46227, Value stamp3_46164) { 
return (({ Value t85319 = ({ Value t85316; t85316 = ({ const Value t85317 = get(s2_46227, NM(2089), SITE(53933)); if (t85317.none()) goto L85315; get(t85317, NM(575), SITE(53934)); }); L85315: t85316; }); equal(t85319, ({ const Value t85318[] = {s2_46227}; call(stamp3_46164, undefined, t85318, uint32_t(1)); })); }) ? TX(3292) : TX(3293));
}
Value w5726(const Call& c) { (void)c; const Value stamp3_46164 = c.fn->held_()[0]; return Value(f5726(c[0], stamp3_46164)); }
// done 173099
Value w5759(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46177 = c.fn->held_()[0]; const Value D11_46161 = c.fn->held_()[1]; const Value cap5_46181 = c.fn->held_()[2];  Value s2_46340 = c[0]; 
Value e_46341 = get(s2_46340, NM(2254), SITE(54272)); Value c2_46342 = ({ const Value t85670[] = {s2_46340, get(e_46341, NM(2251), SITE(54273))}; call(own9_46177, undefined, t85670, uint32_t(2)); }); Value C7_46343 = ({ Value t85671 = G.CIRCLES_5705; element(t85671, get(e_46341, NM(104), SITE(54274))); }); Value r4_46344 = get(e_46341, NM(1316), SITE(54275));
return made(SHAPE(902), {TX(3337), ({ const Value t85672[] = {get(e_46341, NM(80), SITE(54276))}; call(G.courseIn_5720, undefined, t85672, uint32_t(1)); }), C7_46343, get(e_46341, NM(104), SITE(54277)), get(e_46341, NM(495), SITE(54278)), (truthy(c2_46342) ? ({ const Value t85673 = D11_46161; ({ const Value t85674[] = {c2_46342}; invoke(t85673, NM(2186), SITE(54279), t85674, uint32_t(1)); }); }) : Value(0.0)), r4_46344, get(e_46341, NM(2253), SITE(54280)), Value(!!truthy(get(e_46341, NM(2151), SITE(54281)))), (truthy(get(r4_46344, NM(2270), SITE(54286))) ? TX(3338) : (truthy(get(r4_46344, NM(143), SITE(54285))) ? TX(3339) : (equal(get(r4_46344, NM(1140), SITE(54284)), Value(1.0)) ? TX(2881) : glue({({ const Value t85675[] = {({ const Value t85677 = ({ Value t85676 = G.NTH2_5704; element(t85676, get(r4_46344, NM(1140), SITE(54282))); }); truthy(t85677) ? t85677 : TX(3307); })}; call(cap5_46181, undefined, t85675, uint32_t(1)); }), TX(2937), get(r4_46344, NM(267), SITE(54283))})))), get(e_46341, NM(91), SITE(54287)), (truthy(get(r4_46344, NM(2270), SITE(54295))) ? get(C7_46343, NM(143), SITE(54288)) : (truthy(get(r4_46344, NM(143), SITE(54294))) ? TX(3340) : (equal(get(r4_46344, NM(1140), SITE(54293)), Value(1.0)) ? get(C7_46343, NM(154), SITE(54289)) : (truthy(get(r4_46344, NM(2268), SITE(54292))) ? get(C7_46343, NM(2164), SITE(54290)) : get(C7_46343, NM(1290), SITE(54291)))))), get(e_46341, NM(1914), SITE(54296)), ({ const Value t85678 = get(e_46341, NM(2264), SITE(54297)); truthy(t85678) ? t85678 : TX(2); }), ({ const Value t85679 = get(e_46341, NM(1445), SITE(54298)); truthy(t85679) ? t85679 : null; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85680 = D11_46161; ({ const Value t85681[] = {TX(3341), listed({TX(3335)}), made(SHAPE(903), {Value(true)})}; invoke(t85680, NM(1256), SITE(54299), t85681, uint32_t(3)); }); })})})})});
}
// function 173695
Value w5802(const Call& c) { (void)c;   const Value s2_46505 = c.fn->held_()[0]; const Value now4_46507 = c.fn->held_()[1];  Value id_46512 = c[0]; 
return Value(less(get(element(get(s2_46505, NM(2180), SITE(54703)), id_46512), NM(143), SITE(54704)), now4_46507, 2));
}
// function 175212
Value w5884(const Call& c) { (void)c;     Value x_46796 = c[0]; 
return get(x_46796, NM(126), SITE(55726));
}
// function 175881
Value w5945(const Call& c) { (void)c;   const Value c2_47052 = c.fn->held_()[0];  Value x_47054 = c[0]; 
return Value(!equal(x_47054, c2_47052));
}
// function 177193
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47394 = c[0]; 
return ({ const Value t89461[] = {p2_47394, made(SHAPE(996), {Value(equal(get(s2_47353, NM(2409), SITE(57757)), TX(1108)))})}; call(G.pegboard_2452, undefined, t89461, uint32_t(2)); });
}
// function 177302
Value w6084(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47468 = c[0]; 
return ({ const Value t89634[] = {p2_47468, Value(0.14), TX(1864)}; call(G.spanner_2451, undefined, t89634, uint32_t(3)); });
}
// put7 177753
Value f6096(Value id_47544, Value x_47545, double y_47546, Value on14_47547, Value more8_47548, Value W9_47535) { Globals& G = *now_; 
const Value t89814 = listOf(({ const Value t89813 = ({ const Value t89812 = ({ Value t89805; t89805 = ({ const Value t89806 = more8_47548; if (t89806.none()) goto L89804; get(t89806, NM(111), SITE(57993)); }); L89804: t89805; }); truthy(t89812) ? t89812 : ({ Value t89811 = G.SIZE4_6039; element(t89811, ({ const Value t89810 = ({ Value t89808; t89808 = ({ const Value t89809 = more8_47548; if (t89809.none()) goto L89807; get(t89809, NM(2406), SITE(57994)); }); L89807: t89808; }); truthy(t89810) ? t89810 : id_47544; })); }); }); truthy(t89813) ? t89813 : listed({Value(0.3), Value(0.3)}); })); Value w_47549 = element(t89814, 0.0); Value h4_47550 = element(t89814, 1.0);
(void)({ const Value t89815 = W9_47535; ({ const Value t89816[] = {({ Obj* t89817 = object(7); t89817->put(NM(80), id_47544); t89817->put(NM(7), x_47545); t89817->put(NM(8), Value(y_47546)); t89817->put(NM(4), w_47549); t89817->put(NM(140), h4_47550); t89817->put(NM(220), on14_47547); copyInto(t89817, more8_47548); Value{t89817}; })}; invoke(t89815, NM(2), SITE(57995), t89816, uint32_t(1)); }); });
return undefined;
}
// function 178618
Value w6180(const Call& c) { (void)c;     Value p3_47850 = c[0]; 
(void)({ const Value t90474 = p3_47850; ({ const Value t90475[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4354), Value(1.0), Value(0.008)}; invoke(t90474, NM(61), SITE(58366), t90475, uint32_t(7)); }); });
(void)({ const Value t90476 = p3_47850; ({ const Value t90477[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t90476, NM(61), SITE(58367), t90477, uint32_t(7)); }); });
(void)({ const Value t90478 = p3_47850; ({ const Value t90479[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4353)}; invoke(t90478, NM(61), SITE(58368), t90479, uint32_t(5)); }); });
return undefined;
}
// engine2 179059
Value f6220(Value c2_47959) { Globals& G = *now_; 
const Value t90713 = c2_47959; needObject(t90713); Value G23_47960 = get(t90713, NM(703), SITE(58495)); Value d_47961 = ({ const Value t90714[] = {G23_47960}; call(G.side6_6128, undefined, t90714, uint32_t(1)); }); double y02_47962 = (0.24 + G.DECK3_6084); Value clear2_47963 = add(({ Value t90715 = get(G23_47960, NM(2418), SITE(58496)); add(t90715, Value(G.DECK3_6084)); }), Value(0.12)); double far8_47964 = (Jmax((less(d_47961, Value(0.0), 1) ? ({ Value t90716 = get(G23_47960, NM(166), SITE(58497)); (num(t90716) - num(get(G23_47960, NM(2148), SITE(58498)))); }) : ({ Value t90717 = get(G23_47960, NM(2148), SITE(58499)); (num(t90717) - num(get(G23_47960, NM(394), SITE(58500)))); })), 0.5) + 0.62); Value mx_47965 = ({ Value t90718 = get(G23_47960, NM(2148), SITE(58501)); add(t90718, Value((num(d_47961) * far8_47964))); });
return made(SHAPE(1005), {TX(1563), listed({({ Value t90719 = get(G23_47960, NM(2148), SITE(58502)); add(t90719, Value((num(d_47961) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3159), TX(1563)})}), ({ Arr* t90720 = array(3); spread(t90720, ({ const Value t90721[] = {Value(0.25), Value(2.7)}; call(G.hauled_6131, undefined, t90721, uint32_t(2)); })); t90720->push(listed({Value(3.07), TX(4250), Value((-2.0))})); t90720->push(listed({Value(3.1), TX(4248), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90720}; }), Value(function(w6221, "at", 1, {Value(y02_47962), clear2_47963, G23_47960, d_47961, mx_47965}, 0))});
}
Value w6220(const Call& c) { (void)c;  return Value(f6220(c[0])); }
// function 181412
Value w6388(const Call& c) { (void)c;     Value p2_48473 = c[0]; 
(void)({ const Value t92444 = p2_48473; ({ const Value t92445[] = {TX(4674), TX(4665)}; invoke(t92444, NM(550), SITE(59368), t92445, uint32_t(2)); }); });
return undefined;
}
// function 181749
Value w6475(const Call& c) { (void)c;   const Value X_48750 = c.fn->held_()[0]; const double dx_48758 = num(c.fn->held_()[1]); const Value t_48757 = c.fn->held_()[2]; const bool off3_48762 = truthy(c.fn->held_()[3]);  Value p_48765 = c[0]; 
return ({ const Value t92897 = p_48765; ({ const Value t92898[] = {add(X_48750, Value(dx_48758)), Value((-0.04)), Value(function(w6476, "", 1, {t_48757, Value(off3_48762)}, 2))}; invoke(t92897, NM(664), SITE(59722), t92898, uint32_t(3)); }); });
}
// at 181800
Value w6499(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48809 = c.fn->held_()[0]; const Value X_48811 = c.fn->held_()[1];  Value t_48819 = c[0]; 
bool second4_48820 = less(t_48819, Value(6.8), 1); double s2_48821 = (num(t_48819) - 6.8); Value L5_48822 = Value(array()); Value wheels2_48823 = Value(array());
for (Walk t92987(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t92987.next();) { const Value t92988 = listOf(t92987.now()); Value n3_48827 = element(t92988, 0.0); Value a2_48828 = element(t92988, 1.0);
{
const Value t92989 = listOf(f6497(n3_48827, a2_48828, t_48819, X_48811, P15_48809)); Value x_48829 = element(t92989, 0.0); Value u_48830 = element(t92989, 1.0);
if ((less(u_48830, Value(0.0), 2) || less(u_48830, Value(1.0), 3))) {
continue;
}
Value who3_48831 = ({ Value t92990 = listed({TX(3636), TX(4734), TX(4729), TX(4644)}); element(t92990, Jmod(num(n3_48827), 4.0)); });
(void)({ const Value t92991 = L5_48822; ({ const Value t92992[] = {made(SHAPE(1088), {who3_48831, add(TX(76), n3_48827), add(x_48829, Value(0.55)), Value((-1.0)), TX(4735), Value((num(add(x_48829, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1048), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48819})}; invoke(t92991, NM(2), SITE(59790), t92992, uint32_t(1)); }); });
(void)({ const Value t92993 = wheels2_48823; ({ const Value t92994[] = {listed({x_48829, n3_48827})}; invoke(t92993, NM(2), SITE(59791), t92994, uint32_t(1)); }); });
}
}
Value lx2_48824 = (second4_48820 ? ({ Value t92998 = ({ const Value t92995[] = {add(get(P15_48809, NM(595), SITE(59792)), Value(2.6)), add(X_48811, Value(3.6)), ({ const Value t92996[] = {Value(s2_48821), Value(0.0), Value(2.2)}; call(G.S37_6214, undefined, t92996, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92995, uint32_t(3)); }); add(t92998, Value((num(({ const Value t92997[] = {Value(s2_48821), Value(4.2), Value(6.4)}; call(G.S37_6214, undefined, t92997, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48825 = (second4_48820 ? ({ const Value t92999[] = {Value(s2_48821), Value(2.2), Value(4.0)}; call(G.S37_6214, undefined, t92999, uint32_t(3)); }) : Value(0.0)); Value sit2_48826 = made(SHAPE(1089), {TX(4729), TX(4728), Value((num(get(P15_48809, NM(186), SITE(59793))) - 2.62)), Value(1.0), ((Jmod(num(t_48819), 7.0) < 4.0) ? TX(1320) : TX(1463)), Value(Jmod(num(t_48819), 7.0)), TX(1074), TX(4470), Value(0.1), TX(4736)});
if ((Jmod(num(t_48819), 7.0) < 4.0)) {
{
(void)({ const Value t93000 = made(SHAPE(1090), {listed({Value(0.1), Value(0.14)})}); set(sit2_48826, NM(876), t93000, SITE(59794)); t93000; });
(void)({ const Value t93001 = TX(498); set(sit2_48826, NM(84), t93001, SITE(59795)); t93001; });
}
}
return made(SHAPE(1091), {Value(1.0), ({ Arr* t93002 = array(3); t93002->push(sit2_48826); spread(t93002, L5_48822); spread(t93002, (second4_48820 ? listed({made(SHAPE(1083), {TX(3051), add(lx2_48824, Value(1.25)), Value((-1.0)), TX(2385), t_48819, Value(0.72), Value(1.0), TX(4730)})}) : listed({made(SHAPE(1079), {TX(3051), add(X_48811, Value(2.55)), Value((-1.0)), TX(497), t_48819})}))); Value{t93002}; }), listed({Value(function(w6500, "", 1, {X_48811, Value(second4_48820), Value(s2_48821), t_48819}, 2))}), made(SHAPE(8), {up6_48825}), listed({Value(function(w6502, "", 1, {P15_48809}, 2))}), listed({Value(function(w6503, "", 1, {Value(second4_48820), lx2_48824, t_48819, up6_48825, Value(s2_48821), P15_48809, wheels2_48823}, 2))})});
}
// function 181871
Value w6516(const Call& c) { (void)c;   const Value d_48859 = c.fn->held_()[0]; const Value G23_48861 = c.fn->held_()[1]; const Value v_48862 = c.fn->held_()[2]; const Value m3_48864 = c.fn->held_()[3]; const Value t_48872 = c.fn->held_()[4]; const Value run9_48873 = c.fn->held_()[5]; const double c22_48867 = num(c.fn->held_()[6]); const Value X_48865 = c.fn->held_()[7];  Value p_48876 = c[0]; 
if (equal(get(d_48859, NM(152), SITE(59858)), TX(2747))) {
(void)({ const Value t93105 = p_48876; ({ const Value t93106[] = {Value((num(get(G23_48861, NM(394), SITE(59859))) - 0.32)), Value(0.0), Value(function(w6517, "", 1, {}, 2))}; invoke(t93105, NM(664), SITE(59860), t93106, uint32_t(3)); }); });
}
if (truthy(v_48862)) {
{
(void)({ const Value t93107 = p_48876; ({ const Value t93108[] = {element(m3_48864, 0.0), element(m3_48864, 1.0), Value(function(w6518, "", 1, {}, 2)), Value(({ double t93109 = (0.05 * std::sin((num(t_48872) * 1.7))); (t93109 + (truthy(run9_48873) ? (0.04 * std::sin((num(t_48872) * 41.0))) : 0.0)); }))}; invoke(t93107, NM(664), SITE(59861), t93108, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48859, NM(152), SITE(59862)), TX(4699))) {
(void)({ const Value t93110 = p_48876; ({ const Value t93111[] = {Value((num(get(G23_48861, NM(186), SITE(59863))) - 0.02)), Value(0.92), Value(function(w6519, "", 1, {}, 2))}; invoke(t93110, NM(664), SITE(59864), t93111, uint32_t(3)); }); });
} else {
{
(void)({ const Value t93112 = p_48876; ({ const Value t93113[] = {Value((num(get(G23_48861, NM(186), SITE(59865))) - 0.02)), Value(0.9), Value(function(w6520, "", 1, {}, 2))}; invoke(t93112, NM(664), SITE(59866), t93113, uint32_t(3)); }); });
if (less(t_48872, Value(c22_48867), 1)) {
(void)({ const Value t93114 = p_48876; ({ const Value t93115[] = {Value((num(add(X_48865, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6521, "", 1, {}, 2))}; invoke(t93114, NM(664), SITE(59867), t93115, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t93116 = p_48876; ({ const Value t93117[] = {listed({listed({Value((num(get(G23_48861, NM(166), SITE(59868))) - 0.02)), Value(0.52)}), listed({Value((num(get(G23_48861, NM(166), SITE(59869))) - 0.1)), Value(0.6)}), listed({Value((num(get(G23_48861, NM(166), SITE(59870))) - 0.16)), Value(0.56)})}), TX(4756), Value(0.0)}; invoke(t93116, NM(124), SITE(59871), t93117, uint32_t(3)); }); });
return undefined;
}
// function 182452
Value w6636(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49359 = c.fn->held_()[0]; const double u_49361 = num(c.fn->held_()[1]);  Value q2_49362 = c[0]; Value i_49363 = c[1]; 
return ({ const Value t93974[] = {element(all6_49359, i_49363), q2_49362, Value(u_49361)}; call(G.mix26_6268, undefined, t93974, uint32_t(3)); });
}
// function 182495
Value w6647(const Call& c) { (void)c;   const Value id_49404 = c.fn->held_()[0]; const Value q2_49408 = c.fn->held_()[1];  Value l_49410 = c[0]; 
return (equal(element(l_49410, 2.0), id_49404) ? listed({element(l_49410, 0.0), element(l_49410, 1.0), q2_49408}) : l_49410);
}
// setLevel 195824
Value f6863(Value n3_50300, Value all6_50301) { Globals& G = *now_; 
if (truthy(get(G.S43_6782, NM(680), SITE(62333)))) {
return undefined;
}
Value l_50302 = element(G.LEVELS3_4796, n3_50300); Value keep4_50303 = (truthy(all6_50301) ? Value(object()) : ({ const Value t96204 = global(NM(50), SITE(62334)); ({ const Value t96205[] = {({ const Value t96208 = ({ const Value t96206 = get(l_50302, NM(735), SITE(62335)); ({ const Value t96207[] = {Value(function(w6864, "", 1, {n3_50300}, 2))}; invoke(t96206, NM(70), SITE(62336), t96207, uint32_t(1)); }); }); ({ const Value t96209[] = {Value(function(w6865, "", 1, {}, 2))}; invoke(t96208, NM(16), SITE(62337), t96209, uint32_t(1)); }); })}; invoke(t96204, NM(1384), SITE(62338), t96205, uint32_t(1)); }); }));
(void)({ const Value t96210 = n3_50300; set(G.S43_6782, NM(702), t96210, SITE(62339)); t96210; });
(void)({ Value t96213 = G.S43_6782; ({ const Value t96212 = ({ Obj* t96211 = object(2); copyInto(t96211, get(l_50302, NM(76), SITE(62340))); copyInto(t96211, keep4_50303); Value{t96211}; }); set(t96213, NM(2547), t96212, SITE(62341)); t96212; }); });
(void)({ const double t96214 = 0.0; set(G.S43_6782, NM(2582), Value(t96214), SITE(62342)); t96214; });
(void)({ const Value t96215 = G.store4_5148; ({ const Value t96216[] = {TX(5128), Value(0.0)}; invoke(t96215, NM(76), SITE(62343), t96216, uint32_t(2)); }); });
(void)f6860(undefined);
if (truthy(call(G.stands4_6892, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6900, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6863(const Call& c) { (void)c;  return Value(f6863(c[0], c[1])); }
// constructor 481
Value w6993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98321 = c[0]; if (t98321.undef()) t98321 = Value(0.7); Value hz_50648 = t98321; Value t98322 = c[1]; if (t98322.undef()) t98322 = Value(6.0); Value follow3_50649 = t98322; Value t98323 = c[2]; if (t98323.undef()) t98323 = Value(60.0); Value every2_50650 = t98323; 
(void)({ const Value t98324 = hz_50648; set(self, NM(2705), t98324, SITE(64645)); t98324; });
(void)({ const Value t98325 = follow3_50649; set(self, NM(2706), t98325, SITE(64646)); t98325; });
(void)({ const Value t98326 = every2_50650; set(self, NM(597), t98326, SITE(64647)); t98326; });
(void)({ const Value t98327 = Value(object()); set(self, NM(302), t98327, SITE(64648)); t98327; });
return self;
}
// band 722
Value w7027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98575 = ({ const Value t98573 = ({ const bool t98572 = (equal(get(G.HUD_71, NM(551), SITE(64896)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64897)), Value(2.0))); !t98572 ? Value(t98572) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98573) ? t98573 : get(G.upright_67, NM(2578), SITE(64898)); }); !truthy(t98575) ? t98575 : ({ const Value t98574 = get(G.HUD_71, NM(539), SITE(64899)); truthy(t98574) ? t98574 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// value 901
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50905 = c[0]; Value t_50906 = c[1]; Value calm2_50907 = c[2]; 
const Value t98859 = listOf(c2_50905); Value k_50908 = element(t98859, 0.0); Value name_50909 = element(t98859, 1.0); Value unit5_50910 = element(t98859, 2.0); Value dec_50911 = element(t98859, 3.0); Value top3_50912 = element(t98859, 4.0); Value t98860 = element(t98859, 5.0); if (t98860.undef()) t98860 = Value(0.0); Value warn_50913 = t98860; Value t98861 = element(t98859, 6.0); if (t98861.undef()) t98861 = Value(0.0); Value alarm_50914 = t98861; Value t98862 = element(t98859, 7.0); if (t98862.undef()) t98862 = Value(0.0); Value low__50915 = t98862; Value t98863 = element(t98859, 8.0); if (t98863.undef()) t98863 = Value(1.0); Value mul3_50916 = t98863; Value t98864 = element(t98859, 9.0); if (t98864.undef()) t98864 = Value(0.0); Value plus2_50917 = t98864; Value v_50918 = add(Value((num(({ const Value t98865 = element(t_50906, k_50908); !t98865.none() ? t98865 : Value(0.0); })) * num(mul3_50916))), plus2_50917); Value q2_50919 = ({ const Value t98866[] = {k_50908, v_50918, warn_50913, alarm_50914}; call(G.worry_119, undefined, t98866, uint32_t(4)); }); Value a2_50920 = ({ const Value t98867[] = {top3_50912, dec_50911}; call(G.fix_32, undefined, t98867, uint32_t(2)); }); Value b_50921 = ({ const Value t98868[] = {low__50915, dec_50911}; call(G.fix_32, undefined, t98868, uint32_t(2)); });
return listed({name_50909, ({ const Value t98869[] = {({ const Value t98870 = calm2_50907; ({ const Value t98871[] = {k_50908, v_50918, Value((num(top3_50912) - num(low__50915))), dec_50911}; invoke(t98870, NM(81), SITE(65089), t98871, uint32_t(4)); }); }), dec_50911}; call(G.fix_32, undefined, t98869, uint32_t(2)); }), unit5_50910, ((equal(k_50908, TX(5414)) && less(element(t_50906, k_50908), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(65090)) : (equal(q2_50919, get(G.C_30, NM(211), SITE(65092))) ? get(G.C_30, NM(39), SITE(65091)) : q2_50919)), (({ Value t98872 = lengthOf(b_50921, SITE(65093)); less(t98872, lengthOf(a2_50920, SITE(65094)), 1); }) ? b_50921 : a2_50920)});
}
// function 967
Value w7080(const Call& c) { (void)c;     Value a2_50957 = c[0]; Value b_50958 = c[1]; 
return Value(({ bool t98992 = equal(element(b_50958, 0.0), TX(1259)); (double(t98992) - double(equal(element(a2_50957, 0.0), TX(1259)))); }));
}
// pour 1017
Value f7096(Value l_51018, double y_51019, double W9_51020, Value S44_50980, Value x_50998, double full_50995) { 
if (!truthy(get(S44_50980, NM(1271), SITE(65423)))) {
return undefined;
}
(void)({ const Value t99156 = TX(5447); set(x_50998, NM(27), t99156, SITE(65424)); t99156; });
(void)({ const Value t99157 = x_50998; ({ const Value t99158[] = {l_51018, Value(y_51019), Value(W9_51020), Value(2.5)}; invoke(t99157, NM(46), SITE(65425), t99158, uint32_t(4)); }); });
(void)({ const Value t99159 = TX(12); set(x_50998, NM(27), t99159, SITE(65426)); t99159; });
(void)({ const Value t99160 = x_50998; ({ const Value t99161[] = {l_51018, Value(y_51019), Value(((W9_51020 * full_50995) / 60.0)), Value(2.5)}; invoke(t99160, NM(46), SITE(65427), t99161, uint32_t(4)); }); });
return undefined;
}
// function 1103
Value w7102(const Call& c) { (void)c;     Value c2_51069 = c[0]; 
return element(c2_51069, 0.0);
}
// pos 1144
double f7111(Value q2_51112, Value low9_51100, Value top3_51097, Value cw_51062) { Globals& G = *now_; 
return (num(({ const Value t99279[] = {Value(({ double t99280 = (num(q2_51112) - num(low9_51100)); (t99280 / (num(top3_51097) - num(low9_51100))); }))}; call(G.clamp_34, undefined, t99279, uint32_t(1)); })) * num(cw_51062));
}
// function 1180
Value w7116(const Call& c) { Globals& G = *now_; (void)c;   const double far8_51141 = num(c.fn->held_()[0]); const double L5_51136 = num(c.fn->held_()[1]); const Value w_51118 = c.fn->held_()[2]; const Value cw_51129 = c.fn->held_()[3]; const double n3_51135 = num(c.fn->held_()[4]); const double up6_51117 = num(c.fn->held_()[5]); const double h4_51119 = num(c.fn->held_()[6]); const double side8_51137 = num(c.fn->held_()[7]); const double y02_51142 = num(c.fn->held_()[8]); const double ch2_51139 = num(c.fn->held_()[9]);  Value i_51152 = c[0]; 
return (truthy(({ const double t99419 = far8_51141; !truthy(t99419) ? Value(t99419) : Value(less(i_51152, Value(L5_51136), 3)); })) ? listed({Value((far8_51141 + (({ double t99416 = (num(i_51152) - L5_51136); (t99416 * ((num(w_51118) - far8_51141) - num(cw_51129))); }) / Jmax(1.0, ((n3_51135 - L5_51136) - 1.0))))), Value(({ double t99418 = (((up6_51117 + h4_51119) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99418 + (truthy(({ const Value t99417 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99417) ? t99417 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51152, Value(L5_51136), 0) ? 0.0 : side8_51137)), Value((y02_51142 + (num((less(i_51152, Value(L5_51136), 0) ? i_51152 : Value((num(i_51152) - L5_51136)))) * ch2_51139)))}));
}
// constructor 1244
Value w7120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51187 = c[0]; 
(void)({ const Value t99457 = ({ const Value t99456[] = {el2_51187}; construct(G.Surface_53, t99456, uint32_t(1)); }); set(self, NM(103), t99457, SITE(65670)); t99457; });
(void)({ const Value t99458 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99458, SITE(65671)); t99458; });
(void)({ const double t99459 = 1100.0; set(self, NM(126), Value(t99459), SITE(65672)); t99459; });
(void)({ const Value t99460 = listed({TX(5462), TX(5463), TX(5464), TX(5217), TX(5227)}); set(self, NM(112), t99460, SITE(65673)); t99460; });
(void)({ const Value t99461 = Value(object()); set(self, NM(2717), t99461, SITE(65674)); t99461; });
(void)({ const Value t99462 = self; invoke(t99462, NM(530), SITE(65675), nullptr, uint32_t(0)); });
return self;
}
// function 1370
Value w7138(const Call& c) { (void)c;   const Value d_51261 = c.fn->held_()[0];  Value n3_51262 = c[0]; Value i_51263 = c[1]; 
return Value((((num(n3_51262) * num(element(get(d_51261, NM(0), SITE(65840)), i_51263))) * M_PI) / 30000.0));
}
// function 1408
Value w7148(const Call& c) { (void)c;   const Value d_51296 = c.fn->held_()[0];  Value n22_51297 = c[0]; Value i_51298 = c[1]; 
return Value((((num(n22_51297) * num(element(get(d_51296, NM(0), SITE(65919)), i_51298))) * M_PI) / 30000.0));
}
// function 2545
Value w7245(const Call& c) { (void)c;   const Value p_51951 = c.fn->held_()[0];  const Value t101346 = listOf(c[0]); Value c2_51963 = element(t101346, 0.0); Value on14_51964 = element(t101346, 1.0); Value i_51965 = c[1]; 
return ({ const Value t101347 = p_51951; ({ const Value t101348[] = {Value(((-24.0) + (num(i_51965) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_51964) ? c2_51963 : TX(409))}; invoke(t101347, NM(349), SITE(66887), t101348, uint32_t(4)); }); });
}
// back 2567
Value w7248(const Call& c) { (void)c;   const Value LEAN4_51358 = c.fn->held_()[0];  Value p_51974 = c[0]; Value S44_51975 = c[1]; Value D11_51976 = c[2]; 
Value W9_51977 = TX(4380);
(void)({ const Value t101354 = p_51974; ({ const Value t101355[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101356 = p_51974; ({ const Value t101357[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5874), TX(5875), TX(5755)}; invoke(t101356, NM(335), SITE(66889), t101357, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t101354, NM(581), SITE(66890), t101355, uint32_t(5)); }); });
(void)({ const Value t101358 = p_51974; ({ const Value t101359[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5876), Value(1.2)}; invoke(t101358, NM(581), SITE(66891), t101359, uint32_t(5)); }); });
(void)({ const Value t101360 = p_51974; ({ const Value t101361[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5516)}; invoke(t101360, NM(349), SITE(66892), t101361, uint32_t(4)); }); });
(void)({ const Value t101362 = p_51974; ({ const Value t101363[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101364 = p_51974; ({ const Value t101365[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101364, NM(312), SITE(66893), t101365, uint32_t(3)); }); })}; invoke(t101362, NM(48), SITE(66894), t101363, uint32_t(5)); }); });
(void)({ const Value t101366 = p_51974; ({ const Value t101367[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5877)}; invoke(t101366, NM(48), SITE(66895), t101367, uint32_t(5)); }); });
(void)({ const Value t101368 = p_51974; ({ const Value t101369[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5878), TX(5848)}; invoke(t101368, NM(914), SITE(66896), t101369, uint32_t(5)); }); });
(void)({ const Value t101370 = p_51974; ({ const Value t101371[] = {S44_51975, get(S44_51975, NM(24), SITE(66897)), get(S44_51975, NM(130), SITE(66898)), Value(86.0), Value(7.0), TX(5879)}; invoke(t101370, NM(1116), SITE(66899), t101371, uint32_t(6)); }); });
(void)({ const Value t101372 = p_51974; ({ const Value t101373[] = {S44_51975, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_51977, TX(5880), W9_51977}), TX(5546)})}; invoke(t101372, NM(2747), SITE(66900), t101373, uint32_t(3)); }); });
(void)({ const Value t101374 = p_51974; ({ const Value t101375[] = {S44_51975, Value(64.0), Value(14.0), W9_51977, made(SHAPE(1298), {LEAN4_51358, TX(5530)})}; invoke(t101374, NM(2748), SITE(66901), t101375, uint32_t(5)); }); });
(void)({ const Value t101376 = p_51974; ({ const Value t101377[] = {add(add(TX(5533), get(S44_51975, NM(2749), SITE(66902))), TX(2828)), Value(0.0), Value((-44.0)), Value(7.0), TX(5880), made(SHAPE(1301), {Value(52.0)})}; invoke(t101376, NM(440), SITE(66903), t101377, uint32_t(6)); }); });
for (Walk t101378(listed({listed({Value((-122.0)), TX(5491)}), listed({Value(122.0), TX(5490)})})); t101378.next();) { const Value t101379 = listOf(t101378.now()); Value x_51978 = element(t101379, 0.0); Value n3_51979 = element(t101379, 1.0);
{
(void)({ const Value t101380 = p_51974; ({ const Value t101381[] = {Value((num(x_51978) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5852), TX(5881), Value(0.8)}; invoke(t101380, NM(476), SITE(66904), t101381, uint32_t(8)); }); });
(void)({ const Value t101382 = p_51974; ({ const Value t101383[] = {n3_51979, x_51978, Value(60.0), Value(6.6), TX(5880), made(SHAPE(1301), {Value(28.0)})}; invoke(t101382, NM(440), SITE(66905), t101383, uint32_t(6)); }); });
{ double i_51980 = 1.0;
for (; (i_51980 < 4.0); (i_51980 = (i_51980 + 1.0))) {
(void)({ const Value t101385 = p_51974; ({ const Value t101386[] = {TX(5881), Value(1.0), Value((num(x_51978) - 9.0)), Value(((-24.0) + (i_51980 * 18.5))), Value((num(x_51978) - 6.0)), Value(((-24.0) + (i_51980 * 18.5)))}; invoke(t101385, NM(49), SITE(66906), t101386, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// live 2740
Value w7261(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51346 = c.fn->held_()[0]; const Value volt2_51350 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value clamp65_51344 = c.fn->held_()[5]; const Value SANS3_51356 = c.fn->held_()[6]; const Value TOP17_51364 = c.fn->held_()[7]; const Value bodyOf3_51354 = c.fn->held_()[8]; const Value U2_51353 = c.fn->held_()[9];  Value p_52068 = c[0]; Value S44_52069 = c[1]; Value D11_52070 = c[2]; Value v_52071 = c[3]; 
Value t_52072 = get(v_52071, NM(174), SITE(67045)); Value N8_52073 = TX(5932); Value hub2_52074 = TX(5933);
(void)({ const Value t101627 = listed({({ const Value t101623[] = {t_52072}; call(oilT2_51346, undefined, t101623, uint32_t(1)); }), ({ const Value t101624[] = {t_52072}; call(volt2_51350, undefined, t101624, uint32_t(1)); }), ({ const Value t101625[] = {t_52072}; call(water5_51347, undefined, t101625, uint32_t(1)); }), ({ const Value t101626[] = {t_52072, D11_52070}; call(fuel2_51348, undefined, t101626, uint32_t(2)); })}); ({ const Value t101628[] = {Value(function(w7262, "", 2, {p_52068, clk2_51342, clamp65_51344, N8_52073, hub2_52074, self}, 2))}; invoke(t101627, NM(21), SITE(67046), t101628, uint32_t(1)); }); });
(void)({ const Value t101629 = p_52068; ({ const Value t101630[] = {get(v_52071, NM(38), SITE(67047)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101631 = v_52071; ({ const Value t101632[] = {TX(5932), TX(5934)}; invoke(t101631, NM(190), SITE(67048), t101632, uint32_t(2)); }); }), ({ Obj* t101633 = object(2); copyInto(t101633, SANS3_51356); t101633->put(NM(1961), Value(14.0)); Value{t101633}; })}; invoke(t101629, NM(2746), SITE(67049), t101630, uint32_t(6)); }); });
(void)({ const Value t101634 = p_52068; ({ const Value t101635[] = {get(v_52071, NM(1114), SITE(67050)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101636 = v_52071; ({ const Value t101637[] = {TX(5932), TX(5934)}; invoke(t101636, NM(190), SITE(67051), t101637, uint32_t(2)); }); }), ({ Obj* t101638 = object(2); copyInto(t101638, SANS3_51356); t101638->put(NM(1961), Value(32.0)); Value{t101638}; })}; invoke(t101634, NM(2746), SITE(67052), t101635, uint32_t(6)); }); });
for (Walk t101639(listed({listed({Value(66.0), ({ const Value t101641[] = {Value(((-128.0) + (254.0 * num(f7163(v_52071, f7159(D11_52070, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101641, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101642 = p_52068; ({ const Value t101643[] = {S44_52069, get(v_52071, NM(0), SITE(67053))}; invoke(t101642, NM(1506), SITE(67054), t101643, uint32_t(2)); }); })})})); t101639.next();) { const Value t101640 = listOf(t101639.now()); Value X_52080 = element(t101640, 0.0); Value w_52081 = element(t101640, 1.0);
{
(void)({ const Value t101644 = p_52068; ({ const Value t101645[] = {X_52080, Value(6.0), w_52081, TX(5565), Value(48.0), Value(3.0), N8_52073, Value(0.0)}; invoke(t101644, NM(1516), SITE(67055), t101645, uint32_t(8)); }); });
(void)({ const Value t101646 = p_52068; ({ const Value t101647[] = {X_52080, Value(6.0), Value(7.4), hub2_52074}; invoke(t101646, NM(349), SITE(67056), t101647, uint32_t(4)); }); });
(void)({ const Value t101648 = p_52068; ({ const Value t101649[] = {X_52080, Value(6.0), Value(7.4), Value(1.0), TX(5935)}; invoke(t101648, NM(48), SITE(67057), t101649, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3180
Value w7299(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52354 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52359 = c.fn->held_()[3]; const Value H7_52360 = c.fn->held_()[4];  Value f3_52361 = c[0]; Value i_52362 = c[1]; 
const Value t102342 = listOf(element(get(self, NM(1257), SITE(67451)), i_52362)); Value x_52363 = element(t102342, 0.0); Value y_52364 = element(t102342, 1.0); double r4_52365 = (less(i_52362, Value(3.0), 1) ? 13.4 : (truthy(i_52362) ? 9.2 : 12.6));
(void)({ const Value t102343 = p_52354; ({ const Value t102344[] = {x_52363, y_52364, ({ const Value t102345[] = {Value(((-52.0) + (104.0 * num(({ const Value t102346[] = {f3_52361, Value((-0.03)), Value(1.05)}; call(clamp65_51344, undefined, t102346, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102345, uint32_t(1)); }), TX(5565), Value(r4_52365), Value(1.9), N8_52359, Value(3.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102343, NM(1516), SITE(67452), t102344, uint32_t(9)); }); });
(void)({ const Value t102347 = p_52354; ({ const Value t102348[] = {x_52363, y_52364, Value(2.6), H7_52360}; invoke(t102347, NM(349), SITE(67453), t102348, uint32_t(4)); }); });
return undefined;
}
// function 3233
Value w7304(const Call& c) { (void)c;   const Value p_52386 = c.fn->held_()[0];  const Value t102419 = listOf(c[0]); Value c2_52397 = element(t102419, 0.0); Value on14_52398 = element(t102419, 1.0); Value i_52399 = c[1]; 
return ({ const Value t102420 = p_52386; ({ const Value t102421[] = {Value(((-20.0) + (num(i_52399) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52398) ? c2_52397 : TX(5538))}; invoke(t102420, NM(476), SITE(67496), t102421, uint32_t(6)); }); });
}
// X 4484
double f7373(double i_52830, double L5_52824, Value q2_52826, double cw_52823, Value jit_52809, Value px3_52795, Box* h4_52797) { 
return ({ double t103363 = (L5_52824 + (num(element(q2_52826, (i_52830 * 2.0))) * cw_52823)); (t103363 + (truthy(jit_52809) ? ({ double t103362 = (std::sin(num(add(Value(((i_52830 * 7.3) + (cw_52823 * 31.0))), px3_52795))) * num(jit_52809)); (t103362 * num(h4_52797->v)); }) : 0.0)); });
}
// bowl 4707
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52986 = c[0]; Value py2_52987 = c[1]; Value r4_52988 = c[2]; Value c0_52989 = c[3]; Value c1_52990 = c[4]; 
Value g_52991 = ({ const Value t103596 = get(self, NM(7), SITE(68232)); ({ const Value t103597[] = {px3_52986, Value((num(py2_52987) - (num(r4_52988) * 0.3))), Value((num(r4_52988) * 0.1)), px3_52986, py2_52987, r4_52988}; invoke(t103596, NM(44), SITE(68233), t103597, uint32_t(6)); }); });
(void)({ const Value t103598 = g_52991; ({ const Value t103599[] = {Value(0.0), c0_52989}; invoke(t103598, NM(45), SITE(68234), t103599, uint32_t(2)); }); });
(void)({ const Value t103600 = g_52991; ({ const Value t103601[] = {Value(1.0), c1_52990}; invoke(t103600, NM(45), SITE(68235), t103601, uint32_t(2)); }); });
(void)({ const Value t103602 = self; ({ const Value t103603[] = {px3_52986, py2_52987, r4_52988, g_52991}; invoke(t103602, NM(349), SITE(68236), t103603, uint32_t(4)); }); });
return undefined;
}
// volt 5009
Value w7447(const Call& c) { (void)c;     Value t_53239 = c[0]; 
return Value((truthy(get(t_53239, NM(2542), SITE(68545))) ? 0.72 : (truthy(get(t_53239, NM(449), SITE(68544))) ? 0.52 : 0.0)));
}
// live 5360
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value p_53382 = c[0]; Value S44_53383 = c[1]; Value D11_53384 = c[2]; Value v_53385 = c[3]; 
(void)({ const Value t104584 = p_53382; ({ const Value t104585[] = {get(v_53385, NM(38), SITE(68882)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104586 = v_53385; ({ const Value t104587[] = {TX(6280), TX(6281)}; invoke(t104586, NM(190), SITE(68883), t104587, uint32_t(2)); }); }), TX(6282), made(SHAPE(1301), {Value(18.0)})}; invoke(t104584, NM(2753), SITE(68884), t104585, uint32_t(7)); }); });
(void)({ const Value t104588 = p_53382; ({ const Value t104589[] = {get(v_53385, NM(1114), SITE(68885)), Value((-31.0)), Value(60.5), Value(14.5), TX(6280), TX(6282), made(SHAPE(1302), {Value(3.0), Value(33.0)})}; invoke(t104588, NM(2753), SITE(68886), t104589, uint32_t(7)); }); });
(void)({ const Value t104590 = p_53382; ({ const Value t104591[] = {get(v_53385, NM(2754), SITE(68887)), Value((-31.0)), Value(72.8), Value(6.4), TX(6283), made(SHAPE(1303), {Value(1.0), Value(33.0)})}; invoke(t104590, NM(39), SITE(68888), t104591, uint32_t(6)); }); });
(void)({ const Value t104592 = p_53382; ({ const Value t104593[] = {Value((-44.0)), Value(0.0), ({ const Value t104594 = p_53382; ({ const Value t104595[] = {S44_53383, get(v_53385, NM(0), SITE(68889))}; invoke(t104594, NM(1506), SITE(68890), t104595, uint32_t(2)); }); }), TX(5536), Value(86.0), Value(5.6), TX(6284), Value(0.0)}; invoke(t104592, NM(1516), SITE(68891), t104593, uint32_t(8)); }); });
(void)({ const Value t104596 = p_53382; ({ const Value t104597[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5518)}; invoke(t104596, NM(349), SITE(68892), t104597, uint32_t(4)); }); });
(void)({ const Value t104598 = p_53382; ({ const Value t104599[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6285)}; invoke(t104598, NM(48), SITE(68893), t104599, uint32_t(5)); }); });
(void)({ const Value t104600 = p_53382; ({ const Value t104601[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104602[] = {get(v_53385, NM(174), SITE(68894)), D11_53384}; call(G.press_158, undefined, t104602, uint32_t(2)); }), TX(6284)}; invoke(t104600, NM(2752), SITE(68895), t104601, uint32_t(7)); }); });
(void)({ const Value t104603 = p_53382; ({ const Value t104604[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104605[] = {get(v_53385, NM(174), SITE(68896))}; call(G.water_156, undefined, t104605, uint32_t(1)); }), TX(6284)}; invoke(t104603, NM(2752), SITE(68897), t104604, uint32_t(7)); }); });
(void)({ const Value t104606 = p_53382; ({ const Value t104607[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104608[] = {get(v_53385, NM(174), SITE(68898))}; call(G.oilP_154, undefined, t104608, uint32_t(1)); }), TX(6284)}; invoke(t104606, NM(2752), SITE(68899), t104607, uint32_t(7)); }); });
return undefined;
}
// cell 6421
Value w7561(const Call& c) { (void)c; Value self = c.self;    Value p_53832 = c[0]; Value f3_53833 = c[1]; Value c2_53834 = c[2]; 
(void)({ const Value t106170 = p_53832; ({ const Value t106171[] = {Value((num(({ const Value t106172 = self; ({ const Value t106173[] = {f3_53833}; invoke(t106172, NM(477), SITE(69878), t106173, uint32_t(1)); }); })) - 2.3)), ({ const Value t106174 = self; ({ const Value t106175[] = {f3_53833}; invoke(t106174, NM(790), SITE(69879), t106175, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t106176 = self; ({ const Value t106177[] = {f3_53833}; invoke(t106176, NM(790), SITE(69880), t106177, uint32_t(1)); }); })))), c2_53834}; invoke(t106170, NM(120), SITE(69881), t106171, uint32_t(5)); }); });
return undefined;
}
// on 7706
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value p_54517 = c[0]; Value v_54518 = c[1]; Value t_54519 = c[2]; Value c2_54520 = c[3]; Value D11_54521 = c[4]; 
double n3_54522 = 40.0; double L5_54525 = (({ Value t107836 = get(v_54518, NM(0), SITE(71379)); (num(t107836) / num(get(v_54518, NM(130), SITE(71380)))); }) * n3_54522); double R6_54526 = (({ Value t107837 = get(v_54518, NM(24), SITE(71381)); (num(t107837) / num(get(v_54518, NM(130), SITE(71382)))); }) * n3_54522);
{ double i_54530 = 0.0;
for (; (i_54530 < n3_54522); (i_54530 = (i_54530 + 1.0))) {
{
Value h4_54531 = f7707((i_54530 + 0.5));
(void)({ const Value t107839 = p_54517; ({ const Value t107840[] = {Value(f7706(i_54530, n3_54522)), Value(((-3.6) - num(h4_54531))), Value(((26.4 / n3_54522) * 0.8)), h4_54531, ((i_54530 < L5_54525) ? ((i_54530 >= R6_54526) ? TX(5860) : TX(6730)) : ((i_54530 >= R6_54526) ? TX(6731) : TX(6732)))}; invoke(t107839, NM(120), SITE(71383), t107840, uint32_t(5)); }); });
}
} }
double s2_54527 = std::ceil((num(get(v_54518, NM(130), SITE(71384))) / 8000.0));
{ double i_54532 = 0.0;
for (; ({ double t107842 = i_54532; (t107842 <= (num(get(v_54518, NM(130), SITE(71385))) / 1000.0)); }); (void)(i_54532 = (i_54532 + s2_54527))) {
(void)({ const Value t107843 = p_54517; ({ const Value t107844[] = {Value(i_54532), Value(f7706((({ double t107845 = i_54532; (t107845 / (num(get(v_54518, NM(130), SITE(71386))) / 1000.0)); }) * n3_54522), n3_54522)), Value((-2.4)), Value(1.1), (({ double t107846 = (i_54532 * 1000.0); less(Value(t107846), get(v_54518, NM(24), SITE(71387)), 3); }) ? TX(6733) : TX(6734)), G.LEAN_203}; invoke(t107843, NM(2680), SITE(71388), t107844, uint32_t(6)); }); });
} }
(void)({ const Value t107847 = p_54517; ({ const Value t107848[] = {get(v_54518, NM(1114), SITE(71389)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107847, NM(2680), SITE(71390), t107848, uint32_t(6)); }); });
(void)({ const Value t107849 = p_54517; ({ const Value t107850[] = {get(G.U_21, NM(126), SITE(71391)), Value((-2.6)), Value(6.2), Value(1.2), TX(6735)}; invoke(t107849, NM(2790), SITE(71392), t107850, uint32_t(5)); }); });
(void)({ const Value t107851 = p_54517; ({ const Value t107852[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54518, NM(38), SITE(71393)), TX(18)) ? TX(6736) : TX(6737))}; invoke(t107851, NM(476), SITE(71394), t107852, uint32_t(6)); }); });
(void)({ const Value t107853 = p_54517; ({ const Value t107854[] = {get(v_54518, NM(38), SITE(71395)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1271), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107853, NM(2680), SITE(71396), t107854, uint32_t(6)); }); });
(void)({ const Value t107855 = p_54517; ({ const Value t107856[] = {TX(5975), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54518, NM(1597), SITE(71397)), Value(112.0), 1) ? TX(6716) : TX(6735))}; invoke(t107855, NM(1627), SITE(71398), t107856, uint32_t(5)); }); });
(void)({ const Value t107857 = p_54517; ({ const Value t107858[] = {Value(Jround(num(({ const Value t107859 = G.U_21; ({ const Value t107860[] = {TX(5296), get(v_54518, NM(1597), SITE(71399))}; invoke(t107859, NM(267), SITE(71400), t107860, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6738)}; invoke(t107857, NM(2680), SITE(71401), t107858, uint32_t(5)); }); });
(void)({ const Value t107861 = p_54517; ({ const Value t107862[] = {TX(650), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54518, NM(710), SITE(71402)), Value(0.12), 0) ? TX(6717) : TX(6735))}; invoke(t107861, NM(1627), SITE(71403), t107862, uint32_t(5)); }); });
(void)({ const Value t107863[] = {p_54517, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54518, NM(710), SITE(71404)), TX(6738)}; call(G.bar_214, undefined, t107863, uint32_t(7)); });
return undefined;
}
// function 7998
Value w7726(const Call& c) { (void)c;     Value c2_54615 = c[0]; 
return ({ Arr* t108021 = array(4); t108021->push(get(c2_54615, NM(7), SITE(71526))); t108021->push(get(c2_54615, NM(8), SITE(71527))); t108021->push((truthy(get(c2_54615, NM(1095), SITE(71529))) ? Value(1.4) : get(c2_54615, NM(61), SITE(71528)))); spread(t108021, (truthy(get(c2_54615, NM(1095), SITE(71531))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54615, NM(60), SITE(71530)))); Value{t108021}; });
}
// tint 8266
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54782 = c[0]; Value b_54783 = c[1]; Value f3_54784 = c[2]; 
(void)({ const Value t108428 = get(self, NM(207), SITE(71943)); ({ const Value t108429[] = {Value(function(w7774, "", 2, {a2_54782, b_54783, f3_54784}, 2))}; invoke(t108428, NM(21), SITE(71944), t108429, uint32_t(1)); }); });
return undefined;
}
// function 8583
Value w7805(const Call& c) { (void)c;     Value p_55021 = c[0]; Value q2_55022 = c[1]; 
return Value((num(p_55021) - num(q2_55022)));
}
// function 8776
Value w7833(const Call& c) { (void)c;     const Value t109274 = listOf(c[0]); Value k_55075 = element(t109274, 0.0); Value v_55076 = element(t109274, 1.0); 
return add(k_55075, Value(Jround(num(v_55076))));
}
// draw 10555
Value w7976(const Call& c) { (void)c;     Value x_55865 = c[0]; Value w_55866 = c[1]; Value h4_55867 = c[2]; 
double s2_55868 = (num(h4_55867) * 0.075);
{ double j_55869 = (std::ceil(((num(h4_55867) / s2_55868) / 0.55)) + 1.0);
for (; (j_55869 >= (-1.0)); (j_55869 = (j_55869 - 1.0))) {
{ double i_55870 = (-1.0);
for (; ({ double t110848 = i_55870; (t110848 < ((num(w_55866) / s2_55868) + 1.0)); }); (i_55870 = (i_55870 + 1.0))) {
{
double X_55871 = ({ double t110849 = (i_55870 * s2_55868); (t110849 + (truthy(Jmod(j_55869, 2.0)) ? (s2_55868 / 2.0) : 0.0)); }); double Y_55872 = ((j_55869 * s2_55868) * 0.55); double t_55873 = (X_55871 / num(w_55866)); Value g_55874 = ({ const Value t110850 = x_55865; ({ const Value t110851[] = {Value((X_55871 - (s2_55868 / 2.0))), Value(0.0), Value((X_55871 + (s2_55868 / 2.0))), Value(0.0)}; invoke(t110850, NM(301), SITE(73940), t110851, uint32_t(4)); }); });
(void)({ const Value t110852 = g_55874; ({ const Value t110853[] = {Value(0.0), glue({TX(6894), Value((165.0 - (60.0 * t_55873))), TX(6895)})}; invoke(t110852, NM(45), SITE(73941), t110853, uint32_t(2)); }); });
(void)({ const Value t110854 = g_55874; ({ const Value t110855[] = {Value(0.6), glue({TX(6894), Value((155.0 - (60.0 * t_55873))), TX(6896)})}; invoke(t110854, NM(45), SITE(73942), t110855, uint32_t(2)); }); });
(void)({ const Value t110856 = g_55874; ({ const Value t110857[] = {Value(1.0), glue({TX(6894), Value((150.0 - (60.0 * t_55873))), TX(6897)})}; invoke(t110856, NM(45), SITE(73943), t110857, uint32_t(2)); }); });
(void)({ const Value t110858 = g_55874; set(x_55865, NM(27), t110858, SITE(73944)); t110858; });
(void)({ const Value t110859 = x_55865; invoke(t110859, NM(119), SITE(73945), nullptr, uint32_t(0)); });
(void)({ const Value t110860 = x_55865; ({ const Value t110861[] = {Value(X_55871), Value(Y_55872), Value((s2_55868 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110860, NM(275), SITE(73946), t110861, uint32_t(5)); }); });
(void)({ const Value t110862 = x_55865; invoke(t110862, NM(204), SITE(73947), nullptr, uint32_t(0)); });
(void)({ const Value t110863 = TX(6898); set(x_55865, NM(289), t110863, SITE(73948)); t110863; });
(void)({ const double t110864 = 1.0; set(x_55865, NM(290), Value(t110864), SITE(73949)); t110864; });
(void)({ const Value t110865 = x_55865; invoke(t110865, NM(291), SITE(73950), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// other 10606
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value i_55898 = c[0]; Value t110903 = c[1]; if (t110903.undef()) t110903 = Value(0.0); Value id_55899 = t110903; Value t110904 = c[2]; if (t110904.undef()) t110904 = ({ const Value t110905[] = {i_55898}; call(G.worn_383, undefined, t110905, uint32_t(1)); }); Value not_55900 = t110904; 
Value l_55901 = element(G.PAINTS_371, i_55898); Value own9_55902 = ({ Value t110907; t110907 = ({ const Value t110908 = element(G.KNOWN_386, id_55899); if (t110908.none()) goto L110906; element(t110908, i_55898); }); L110906: t110907; });
if (!looseEqual(own9_55902, null)) {
return element(l_55901, own9_55902);
}
double n3_55903 = ({ double t110910 = std::fabs((({ double t110909 = (num(id_55899) * 7.0); (t110909 + (num(i_55898) * 3.0)); }) + 1.0)); Jmod(t110910, num(lengthOf(l_55901, SITE(73962)))); });
if (equal(element(l_55901, n3_55903), not_55900)) {
(void)(n3_55903 = ({ double t110911 = (n3_55903 + 1.0); Jmod(t110911, num(lengthOf(l_55901, SITE(73963)))); }));
}
return element(l_55901, n3_55903);
}
// function 11822
Value w8120(const Call& c) { (void)c;   const Value P15_56373 = c.fn->held_()[0]; const Value s2_56374 = c.fn->held_()[1];   
return f108(P15_56373, Value((num(s2_56374) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// nose 12312
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56477 = c[0]; 
(void)({ const Value t112371 = P15_56477; ({ const Value t112372[] = {({ const Value t112373[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112373, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112371, NM(116), SITE(74401), t112372, uint32_t(3)); }); });
Value c2_56478 = ({ const Value t112374[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112374, uint32_t(8)); });
(void)({ const Value t112375 = P15_56477; ({ const Value t112376[] = {c2_56478, TX(120)}; invoke(t112375, NM(116), SITE(74402), t112376, uint32_t(2)); }); });
(void)({ const Value t112377 = P15_56477; ({ const Value t112378[] = {c2_56478, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112377, NM(127), SITE(74403), t112378, uint32_t(4)); }); });
(void)({ const Value t112379 = P15_56477; ({ const Value t112380[] = {c2_56478, Value(0.6), TX(123), Value(0.6)}; invoke(t112379, NM(117), SITE(74404), t112380, uint32_t(4)); }); });
Value a2_56479 = ({ const Value t112381[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112381, uint32_t(7)); });
(void)({ const Value t112382 = P15_56477; ({ const Value t112383[] = {a2_56479, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112382, NM(127), SITE(74405), t112383, uint32_t(4)); }); });
(void)({ const Value t112384 = P15_56477; ({ const Value t112385[] = {({ const Value t112386[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112386, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112384, NM(127), SITE(74406), t112385, uint32_t(4)); }); });
(void)({ const Value t112387 = P15_56477; ({ const Value t112388[] = {a2_56479, Value(0.5), TX(123), Value(0.5)}; invoke(t112387, NM(117), SITE(74407), t112388, uint32_t(4)); }); });
(void)({ const Value t112389[] = {P15_56477, ({ const Value t112390[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112390, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112389, uint32_t(5)); });
(void)f115(P15_56477, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112391 = P15_56477; ({ const Value t112392[] = {({ const Value t112393[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112393, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112391, NM(127), SITE(74408), t112392, uint32_t(4)); }); });
(void)({ const Value t112394[] = {P15_56477, Value(90.0)}; call(G.vanface_498, undefined, t112394, uint32_t(2)); });
(void)({ const Value t112395[] = {P15_56477, ({ const Value t112396[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112396, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112395, uint32_t(4)); });
(void)({ const Value t112397[] = {P15_56477, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112397, uint32_t(9)); });
(void)({ const Value t112398[] = {P15_56477, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7256, undefined, t112398, uint32_t(7)); });
(void)({ const Value t112399[] = {P15_56477, Value(56.0), TX(121)}; call(G.plate_7257, undefined, t112399, uint32_t(3)); });
(void)({ const Value t112400 = P15_56477; ({ const Value t112401[] = {({ const Value t112402[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112402, uint32_t(5)); }), TX(149)}; invoke(t112400, NM(129), SITE(74409), t112401, uint32_t(2)); }); });
return undefined;
}
// function 12878
Value w8197(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56561 = c.fn->held_()[0];   
return ({ const Value t113046 = P15_56561; ({ const Value t113047[] = {({ const Value t113048[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t113048, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t113046, NM(116), SITE(74584), t113047, uint32_t(3)); }); });
}
// function 13832
Value w8269(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56716 = c.fn->held_()[0]; const Value x12_56717 = c.fn->held_()[1]; const Value y02_56718 = c.fn->held_()[2]; const Value y12_56719 = c.fn->held_()[3]; const Value r4_56720 = c.fn->held_()[4];  Value P15_56721 = c[0]; 
Value m3_56722 = ({ const Value t113964[] = {x02_56716, x12_56717, Value(0.74)}; call(G.I_443, undefined, t113964, uint32_t(3)); }); Value d_56723 = ({ const Value t113965[] = {x02_56716, y02_56718, m3_56722, y12_56719, r4_56720}; call(G.bx3_445, undefined, t113965, uint32_t(5)); });
(void)({ const Value t113966 = P15_56721; ({ const Value t113967[] = {({ const Value t113968[] = {Value((num(x02_56716) - 2.0)), Value((num(y02_56718) - 2.0)), add(x12_56717, Value(2.0)), add(y12_56719, Value(2.0)), add(r4_56720, Value(1.0))}; call(G.bx3_445, undefined, t113968, uint32_t(5)); }), TX(70)}; invoke(t113966, NM(129), SITE(74845), t113967, uint32_t(2)); }); });
(void)({ Value t113971 = ({ const Value t113969[] = {x02_56716, m3_56722, Value(0.3)}; call(G.I_443, undefined, t113969, uint32_t(3)); }); Value t113972 = ({ const Value t113970[] = {y02_56718, y12_56719, Value(0.5)}; call(G.I_443, undefined, t113970, uint32_t(3)); }); double t113973 = ((num(y12_56719) - num(y02_56718)) * 0.32); f97(P15_56721, d_56723, y02_56718, y12_56719, t113971, t113972, t113973, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113974 = P15_56721; ({ const Value t113975[] = {({ const Value t113976[] = {({ const Value t113977[] = {x02_56716, m3_56722, Value(0.74)}; call(G.I_443, undefined, t113977, uint32_t(3)); }), ({ const Value t113978[] = {y02_56718, y12_56719, Value(0.5)}; call(G.I_443, undefined, t113978, uint32_t(3)); }), Value(((num(y12_56719) - num(y02_56718)) * 0.26))}; call(G.ov3_446, undefined, t113976, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t113974, NM(128), SITE(74846), t113975, uint32_t(4)); }); });
(void)({ const Value t113979 = P15_56721; ({ const Value t113980[] = {TX(143), ({ const Value t113981[] = {add(m3_56722, Value(1.0)), y02_56718, x12_56717, y12_56719, r4_56720}; call(G.bx3_445, undefined, t113981, uint32_t(5)); })}; invoke(t113979, NM(133), SITE(74847), t113980, uint32_t(2)); }); });
return undefined;
}
// bonnet 16562
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57295 = c[0]; 
Value d_57296 = ({ const Value t117331[] = {TX(7407)}; call(G.s_576, undefined, t117331, uint32_t(1)); });
(void)({ const Value t117332 = P15_57295; ({ const Value t117333[] = {d_57296}; invoke(t117332, NM(116), SITE(75985), t117333, uint32_t(1)); }); });
(void)({ const Value t117334 = P15_57295; ({ const Value t117335[] = {d_57296, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117334, NM(127), SITE(75986), t117335, uint32_t(4)); }); });
(void)({ const Value t117336 = P15_57295; ({ const Value t117337[] = {({ const Value t117338[] = {TX(7408)}; call(G.s_576, undefined, t117338, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117336, NM(117), SITE(75987), t117337, uint32_t(4)); }); });
(void)({ const Value t117339 = P15_57295; ({ const Value t117340[] = {({ const Value t117341[] = {TX(7409)}; call(G.s_576, undefined, t117341, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117339, NM(117), SITE(75988), t117340, uint32_t(4)); }); });
return undefined;
}
// draw 17843
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57603 = c[0]; 
Value R6_57604 = ({ const Value t120038[] = {TX(7948)}; call(G.m_577, undefined, t120038, uint32_t(1)); });
(void)({ const Value t120039 = P15_57603; ({ const Value t120040[] = {R6_57604, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t120039, NM(117), SITE(76930), t120040, uint32_t(4)); }); });
(void)({ const Value t120041 = P15_57603; ({ const Value t120042[] = {({ const Value t120043[] = {TX(7949)}; call(G.s_576, undefined, t120043, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120041, NM(128), SITE(76931), t120042, uint32_t(4)); }); });
(void)({ const Value t120044 = P15_57603; ({ const Value t120045[] = {({ const Value t120046[] = {TX(7950)}; call(G.s_576, undefined, t120046, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t120044, NM(128), SITE(76932), t120045, uint32_t(4)); }); });
(void)({ const Value t120047 = P15_57603; ({ const Value t120048[] = {TX(7951), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120047, NM(128), SITE(76933), t120048, uint32_t(4)); }); });
Value F6_57605 = ({ const Value t120049[] = {TX(7952)}; call(G.m_577, undefined, t120049, uint32_t(1)); });
(void)({ const Value t120050 = P15_57603; ({ const Value t120051[] = {F6_57605, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t120050, NM(116), SITE(76934), t120051, uint32_t(2)); }); });
(void)({ const Value t120052 = P15_57603; ({ const Value t120053[] = {F6_57605, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t120052, NM(127), SITE(76935), t120053, uint32_t(4)); }); });
(void)({ const Value t120054 = P15_57603; ({ const Value t120055[] = {F6_57605, Value(0.35), TX(70), Value(0.8)}; invoke(t120054, NM(117), SITE(76936), t120055, uint32_t(4)); }); });
for (Walk t120056(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t120056.next();) { const Value t120057 = listOf(t120056.now()); Value x_57608 = element(t120057, 0.0); Value w_57609 = element(t120057, 1.0);
{
(void)({ const Value t120058 = P15_57603; ({ const Value t120059[] = {({ const Value t120060[] = {x_57608, Value(11.7), w_57609, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120060, uint32_t(5)); }), TX(70)}; invoke(t120058, NM(116), SITE(76937), t120059, uint32_t(2)); }); });
(void)({ const Value t120061 = P15_57603; ({ const Value t120062[] = {({ const Value t120063[] = {x_57608, Value(11.7), w_57609, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120063, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t120061, NM(117), SITE(76938), t120062, uint32_t(4)); }); });
}
}
(void)({ const Value t120064 = P15_57603; ({ const Value t120065[] = {({ const Value t120066[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120066, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t120064, NM(116), SITE(76939), t120065, uint32_t(2)); }); });
(void)({ const Value t120067 = P15_57603; ({ const Value t120068[] = {({ const Value t120069[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120069, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t120067, NM(117), SITE(76940), t120068, uint32_t(4)); }); });
(void)({ const Value t120070 = P15_57603; ({ const Value t120071[] = {({ const Value t120072[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120072, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t120070, NM(116), SITE(76941), t120071, uint32_t(2)); }); });
(void)({ const Value t120073 = P15_57603; ({ const Value t120074[] = {({ const Value t120075[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120075, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t120073, NM(117), SITE(76942), t120074, uint32_t(4)); }); });

(void)f8518((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57603);
(void)f8518(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57603);
(void)f8518((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57603);
(void)f8518(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57603);
(void)f8518((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57603);
(void)f8518(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57603);
(void)f8517((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57603);
(void)f8517((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57603);
(void)f8517((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57603);
(void)f8517(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57603);
(void)f8517(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57603);
(void)f8517((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57603);
(void)f8517((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57603);
(void)f8517(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57603);
(void)f8517(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57603);
(void)f8518((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57603);
(void)f8518(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57603);
(void)f8517(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57603);
return undefined;
}
// q2 19725
Value f8572(double t_57896, Value b_57897, double r4_57898, double w_57899, Value J4_57892, Value n3_57893) { Globals& G = *now_; 
return ({ const Value t121384[] = {({ const Value t121385[] = {({ const Value t121386[] = {get(J4_57892, NM(246), SITE(77447)), get(J4_57892, NM(145), SITE(77448)), Value((num(get(G.BODY_624, NM(247), SITE(77449))) * t_57896))}; call(G.add_626, undefined, t121386, uint32_t(3)); }), n3_57893, b_57897}; call(G.add_626, undefined, t121385, uint32_t(3)); }), Value(r4_57898), Value(w_57899)}; call(G.st_636, undefined, t121384, uint32_t(3)); });
}
// function 23994
Value w8664(const Call& c) { (void)c;     Value q2_58168 = c[0]; 
Value n3_58169 = ({ const Value t121944 = ({ const Value t121943 = ({ const Value t121941 = q2_58168; ({ const Value t121942[] = {regex(TX(256), "g")}; invoke(t121941, NM(309), SITE(77787), t121942, uint32_t(1)); }); }); truthy(t121943) ? t121943 : Value(array()); }); ({ const Value t121945[] = {Value(function(w8665, "", 1, {}, 2))}; invoke(t121944, NM(16), SITE(77788), t121945, uint32_t(1)); }); }); Value x_58170 = ({ const Value t121946 = n3_58169; ({ const Value t121947[] = {Value(function(w8666, "", 1, {}, 2))}; invoke(t121946, NM(16), SITE(77789), t121947, uint32_t(1)); }); }); Value y_58171 = ({ const Value t121948 = n3_58169; ({ const Value t121949[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t121948, NM(16), SITE(77790), t121949, uint32_t(1)); }); });
return listed({({ const Value t121950 = global(NM(14), SITE(77791)); ({ Arr* t121951 = array(1); spread(t121951, x_58170); const Value t121951r = invoke(t121950, NM(134), SITE(77792), t121951->a, uint32_t(t121951->n)); keep(t121951); t121951r; }); }), ({ const Value t121952 = global(NM(14), SITE(77793)); ({ Arr* t121953 = array(1); spread(t121953, y_58171); const Value t121953r = invoke(t121952, NM(134), SITE(77794), t121953->a, uint32_t(t121953->n)); keep(t121953); t121953r; }); }), ({ const Value t121954 = global(NM(14), SITE(77795)); ({ Arr* t121955 = array(1); spread(t121955, x_58170); const Value t121955r = invoke(t121954, NM(130), SITE(77796), t121955->a, uint32_t(t121955->n)); keep(t121955); t121955r; }); }), ({ const Value t121956 = global(NM(14), SITE(77797)); ({ Arr* t121957 = array(1); spread(t121957, y_58171); const Value t121957r = invoke(t121956, NM(130), SITE(77798), t121957->a, uint32_t(t121957->n)); keep(t121957); t121957r; }); })});
}
// function 24024
Value w8682(const Call& c) { (void)c;     Value t_58205 = c[0]; 
return ({ const Value t122047[] = {element(({ const Value t122048 = t_58205; ({ const Value t122049[] = {TX(1)}; invoke(t122048, NM(20), SITE(77847), t122049, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77846)), undefined, t122047, uint32_t(1)); });
}
// front 26236
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58517 = c[0]; 
(void)({ const Value t123884 = P15_58517; ({ const Value t123885[] = {({ const Value t123886[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123886, uint32_t(4)); }), TX(70)}; invoke(t123884, NM(116), SITE(78456), t123885, uint32_t(2)); }); });
(void)({ const Value t123887 = P15_58517; ({ const Value t123888[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123887, NM(150), SITE(78457), t123888, uint32_t(3)); }); });
(void)({ const Value t123889[] = {P15_58517, ({ const Value t123890[] = {G.E57f_764}; call(G.half_737, undefined, t123890, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123889, uint32_t(6)); });
(void)({ const Value t123891[] = {P15_58517, ({ const Value t123892[] = {TX(8475)}; call(G.half_737, undefined, t123892, uint32_t(1)); }), ({ const Value t123893[] = {TX(8476)}; call(G.half_737, undefined, t123893, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123891, uint32_t(5)); });
(void)({ const Value t123894 = P15_58517; ({ const Value t123895[] = {({ const Value t123896[] = {TX(8477)}; call(G.run2_740, undefined, t123896, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123894, NM(117), SITE(78458), t123895, uint32_t(4)); }); });
(void)({ const Value t123897 = P15_58517; ({ const Value t123898[] = {({ const Value t123899[] = {TX(8478)}; call(G.run2_740, undefined, t123899, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123897, NM(117), SITE(78459), t123898, uint32_t(4)); }); });
Value b_58518 = ({ const Value t123900[] = {TX(8479)}; call(G.half_737, undefined, t123900, uint32_t(1)); });
(void)({ const Value t123901 = P15_58517; ({ const Value t123902[] = {b_58518, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123901, NM(127), SITE(78460), t123902, uint32_t(4)); }); });
(void)({ const Value t123903 = P15_58517; ({ const Value t123904[] = {({ const Value t123905[] = {TX(8480)}; call(G.run2_740, undefined, t123905, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123903, NM(128), SITE(78461), t123904, uint32_t(4)); }); });
(void)({ const Value t123906 = P15_58517; ({ const Value t123907[] = {({ const Value t123908[] = {TX(8481)}; call(G.run2_740, undefined, t123908, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123906, NM(128), SITE(78462), t123907, uint32_t(4)); }); });
(void)({ const Value t123909 = P15_58517; ({ const Value t123910[] = {({ const Value t123911[] = {TX(8482)}; call(G.shut_739, undefined, t123911, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123909, NM(135), SITE(78463), t123910, uint32_t(4)); }); });
(void)({ const Value t123912 = P15_58517; ({ const Value t123913[] = {({ const Value t123914[] = {TX(8483)}; call(G.half_737, undefined, t123914, uint32_t(1)); }), TX(70)}; invoke(t123912, NM(116), SITE(78464), t123913, uint32_t(2)); }); });
for (Walk t123915(listed({Value(57.6), Value(61.6)})); t123915.next();) { Value y_58520 = t123915.now();
(void)({ const Value t123916 = P15_58517; ({ const Value t123917[] = {({ const Value t123918[] = {glue({TX(8484), y_58520, TX(8485), y_58520, TX(8485), add(y_58520, Value(2.6)), TX(8486), add(y_58520, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t123918, uint32_t(1)); }), y_58520, add(y_58520, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t123916, NM(127), SITE(78465), t123917, uint32_t(4)); }); });
}
(void)({ const Value t123919 = P15_58517; ({ const Value t123920[] = {({ const Value t123921[] = {TX(8487)}; call(G.half_737, undefined, t123921, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t123919, NM(127), SITE(78466), t123920, uint32_t(4)); }); });
Value L5_58519 = TX(8488);
(void)({ const Value t123922 = P15_58517; ({ const Value t123923[] = {({ const Value t123924[] = {TX(8489)}; call(G.shut_739, undefined, t123924, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123922, NM(129), SITE(78467), t123923, uint32_t(3)); }); });
(void)({ const Value t123925 = P15_58517; ({ const Value t123926[] = {TX(117), ({ const Value t123927[] = {L5_58519}; call(G.shut_739, undefined, t123927, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t123925, NM(133), SITE(78468), t123926, uint32_t(3)); }); });
(void)({ const Value t123928 = P15_58517; ({ const Value t123929[] = {({ const Value t123930[] = {L5_58519}; call(G.shut_739, undefined, t123930, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t123928, NM(135), SITE(78469), t123929, uint32_t(4)); }); });
(void)({ const Value t123931 = P15_58517; ({ const Value t123932[] = {({ const Value t123933[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t123933, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t123931, NM(128), SITE(78470), t123932, uint32_t(4)); }); });
(void)({ const Value t123934 = P15_58517; ({ const Value t123935[] = {({ const Value t123936[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t123936, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t123934, NM(129), SITE(78471), t123935, uint32_t(3)); }); });
(void)({ const Value t123937 = P15_58517; ({ const Value t123938[] = {({ const Value t123939[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t123939, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t123937, NM(128), SITE(78472), t123938, uint32_t(4)); }); });
for (Walk t123940(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t123940.next();) { Value x_58521 = t123940.now();
(void)({ const Value t123941 = P15_58517; ({ const Value t123942[] = {glue({TX(89), x_58521, TX(8490)}), Value(0.25), TX(119), Value(0.4)}; invoke(t123941, NM(128), SITE(78473), t123942, uint32_t(4)); }); });
}
(void)({ const Value t123943 = P15_58517; ({ const Value t123944[] = {({ const Value t123945[] = {TX(8491)}; call(G.shut_739, undefined, t123945, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123943, NM(129), SITE(78474), t123944, uint32_t(2)); }); });
(void)({ const Value t123946 = P15_58517; ({ const Value t123947[] = {({ const Value t123948[] = {TX(8492)}; call(G.half_737, undefined, t123948, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t123946, NM(127), SITE(78475), t123947, uint32_t(4)); }); });
(void)({ const Value t123949 = P15_58517; ({ const Value t123950[] = {({ const Value t123951[] = {TX(8493)}; call(G.arch_738, undefined, t123951, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123949, NM(117), SITE(78476), t123950, uint32_t(4)); }); });
(void)({ const Value t123952 = P15_58517; ({ const Value t123953[] = {({ const Value t123954[] = {TX(8494)}; call(G.arch_738, undefined, t123954, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t123952, NM(117), SITE(78477), t123953, uint32_t(4)); }); });
(void)({ const Value t123955 = P15_58517; ({ const Value t123956[] = {({ const Value t123957[] = {TX(8495)}; call(G.shut_739, undefined, t123957, uint32_t(1)); }), TX(70)}; invoke(t123955, NM(129), SITE(78478), t123956, uint32_t(2)); }); });
(void)({ const Value t123958 = P15_58517; ({ const Value t123959[] = {TX(143), ({ const Value t123960[] = {TX(8496)}; call(G.shut_739, undefined, t123960, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t123958, NM(133), SITE(78479), t123959, uint32_t(3)); }); });
(void)({ const Value t123961 = P15_58517; ({ const Value t123962[] = {({ const Value t123963[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t123963, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t123961, NM(128), SITE(78480), t123962, uint32_t(4)); }); });
(void)({ const Value t123964 = P15_58517; ({ const Value t123965[] = {({ const Value t123966[] = {TX(8497)}; call(G.half_737, undefined, t123966, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t123964, NM(127), SITE(78481), t123965, uint32_t(4)); }); });
(void)({ const Value t123967 = P15_58517; ({ const Value t123968[] = {({ const Value t123969[] = {TX(8498)}; call(G.shut_739, undefined, t123969, uint32_t(1)); }), TX(281)}; invoke(t123967, NM(129), SITE(78482), t123968, uint32_t(2)); }); });
for (Walk t123970(listed({Value(27.0), Value(30.0)})); t123970.next();) { Value y_58522 = t123970.now();
(void)({ const Value t123971 = P15_58517; ({ const Value t123972[] = {glue({TX(6923), y_58522, TX(8499)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t123971, NM(117), SITE(78483), t123972, uint32_t(4)); }); });
}
(void)({ const Value t123973 = P15_58517; ({ const Value t123974[] = {({ const Value t123975[] = {TX(8500)}; call(G.half_737, undefined, t123975, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123973, NM(127), SITE(78484), t123974, uint32_t(4)); }); });
(void)({ const Value t123976 = P15_58517; ({ const Value t123977[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t123976, NM(136), SITE(78485), t123977, uint32_t(4)); }); });
(void)({ const Value t123978 = P15_58517; ({ const Value t123979[] = {({ const Value t123980[] = {TX(8501)}; call(G.run2_740, undefined, t123980, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123978, NM(128), SITE(78486), t123979, uint32_t(4)); }); });
return undefined;
}
// draw 27281
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58691 = c[0]; 
for (Walk t125984(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t125984.next();) { const Value t125985 = listOf(t125984.now()); Value x_58692 = element(t125985, 0.0); Value y_58693 = element(t125985, 1.0);
(void)({ const Value t125986 = P15_58691; ({ const Value t125987[] = {({ const Value t125988[] = {glue({x_58692, TX(1), y_58693, TX(8868)})}; call(G.run2_740, undefined, t125988, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t125986, NM(128), SITE(79153), t125987, uint32_t(4)); }); });
}
(void)({ const Value t125989[] = {P15_58691, ({ const Value t125990[] = {TX(8869)}; call(G.run2_740, undefined, t125990, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t125989, uint32_t(4)); });
(void)({ const Value t125991 = P15_58691; ({ const Value t125992[] = {TX(8870), Value(2.0), TX(70), Value(0.8)}; invoke(t125991, NM(117), SITE(79154), t125992, uint32_t(4)); }); });
(void)({ const Value t125993 = P15_58691; ({ const Value t125994[] = {TX(8870), Value(1.5), TX(128), Value(1.0)}; invoke(t125993, NM(117), SITE(79155), t125994, uint32_t(4)); }); });
(void)({ const Value t125995[] = {P15_58691, ({ const Value t125996[] = {TX(8871)}; call(G.run2_740, undefined, t125996, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t125995, uint32_t(5)); });
(void)({ const Value t125997 = P15_58691; ({ const Value t125998[] = {({ const Value t125999[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t125999, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125997, NM(129), SITE(79156), t125998, uint32_t(2)); }); });
(void)({ const Value t126000 = P15_58691; ({ const Value t126001[] = {({ const Value t126002[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t126002, uint32_t(3)); }), TX(59)}; invoke(t126000, NM(129), SITE(79157), t126001, uint32_t(2)); }); });
(void)({ const Value t126003[] = {P15_58691, TX(8872), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126003, uint32_t(5)); });
{ double x_58694 = 41.0;
for (; (x_58694 < 57.0); (void)(x_58694 = (x_58694 + 2.0))) {
(void)({ const Value t126005 = P15_58691; ({ const Value t126006[] = {glue({TX(89), Value(x_58694), TX(1), ({ const Value t126007[] = {Value((6.2 - ((x_58694 - 39.0) * 0.21)))}; call(G.R_733, undefined, t126007, uint32_t(1)); }), TX(8873)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t126005, NM(128), SITE(79158), t126006, uint32_t(4)); }); });
} }
return undefined;
}
// dash 30911
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59611 = c[0]; 
(void)({ const Value t131392 = P15_59611; ({ const Value t131393[] = {TX(9923), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131392, NM(116), SITE(81269), t131393, uint32_t(2)); }); });
Value s2_59612 = TX(9924);
(void)({ const Value t131394 = P15_59611; ({ const Value t131395[] = {s2_59612, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131394, NM(116), SITE(81270), t131395, uint32_t(2)); }); });
(void)({ const Value t131396 = P15_59611; ({ const Value t131397[] = {s2_59612, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131396, NM(127), SITE(81271), t131397, uint32_t(4)); }); });
(void)({ const Value t131398 = P15_59611; ({ const Value t131399[] = {TX(9925), Value(0.5), TX(70), Value(0.9)}; invoke(t131398, NM(117), SITE(81272), t131399, uint32_t(4)); }); });
(void)({ const Value t131400 = P15_59611; ({ const Value t131401[] = {({ const Value t131402[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131402, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131400, NM(116), SITE(81273), t131401, uint32_t(2)); }); });
{ double x_59615 = (-64.0);
for (; (x_59615 < (-33.0)); (void)(x_59615 = (x_59615 + 1.6))) {
(void)({ const Value t131404 = P15_59611; ({ const Value t131405[] = {glue({TX(89), Value(x_59615), TX(9926), Value(x_59615), TX(9927)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131404, NM(117), SITE(81274), t131405, uint32_t(4)); }); });
} }
(void)({ const Value t131406 = P15_59611; ({ const Value t131407[] = {({ const Value t131408[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131408, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131406, NM(116), SITE(81275), t131407, uint32_t(2)); }); });
{ double y_59616 = (-37.0);
for (; (y_59616 < (-30.6)); (void)(y_59616 = (y_59616 + 1.5))) {
(void)({ const Value t131410 = P15_59611; ({ const Value t131411[] = {glue({TX(9557), Value(y_59616), TX(9833), Value(y_59616)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131410, NM(117), SITE(81276), t131411, uint32_t(4)); }); });
} }
(void)({ const Value t131412 = P15_59611; ({ const Value t131413[] = {({ const Value t131414[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131414, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131412, NM(116), SITE(81277), t131413, uint32_t(2)); }); });
(void)({ const Value t131415 = P15_59611; ({ const Value t131416[] = {({ const Value t131417[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131417, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131415, NM(127), SITE(81278), t131416, uint32_t(4)); }); });
(void)({ const Value t131418 = P15_59611; ({ const Value t131419[] = {({ const Value t131420[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131420, uint32_t(5)); }), TX(70)}; invoke(t131418, NM(116), SITE(81279), t131419, uint32_t(2)); }); });
Value t_59613 = TX(9928);
(void)({ const Value t131421 = P15_59611; ({ const Value t131422[] = {t_59613, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131421, NM(116), SITE(81280), t131422, uint32_t(2)); }); });
(void)({ const Value t131423 = P15_59611; ({ const Value t131424[] = {t_59613, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131423, NM(117), SITE(81281), t131424, uint32_t(4)); }); });
Value f3_59614 = TX(9929);
(void)({ const Value t131425 = P15_59611; ({ const Value t131426[] = {f3_59614, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131425, NM(116), SITE(81282), t131426, uint32_t(2)); }); });
(void)({ const Value t131427 = P15_59611; ({ const Value t131428[] = {f3_59614, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131427, NM(127), SITE(81283), t131428, uint32_t(4)); }); });
(void)({ const Value t131429 = P15_59611; ({ const Value t131430[] = {f3_59614, Value(0.7), TX(152), Value(0.9)}; invoke(t131429, NM(117), SITE(81284), t131430, uint32_t(4)); }); });
(void)({ const Value t131431 = P15_59611; ({ const Value t131432[] = {({ const Value t131433[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131433, uint32_t(5)); }), TX(70)}; invoke(t131431, NM(116), SITE(81285), t131432, uint32_t(2)); }); });
for (Walk t131434(listed({Value(16.6), Value(18.6)})); t131434.next();) { Value x_59617 = t131434.now();
(void)({ const Value t131435 = P15_59611; ({ const Value t131436[] = {({ const Value t131437[] = {x_59617, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131437, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131435, NM(116), SITE(81286), t131436, uint32_t(2)); }); });
}
for (Walk t131438(listed({Value((-33.0)), Value((-36.8))})); t131438.next();) { Value y_59618 = t131438.now();
{
(void)({ const Value t131439 = P15_59611; ({ const Value t131440[] = {({ const Value t131441[] = {Value(15.9), y_59618, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131441, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131439, NM(116), SITE(81287), t131440, uint32_t(2)); }); });
(void)({ const Value t131442 = P15_59611; ({ const Value t131443[] = {({ const Value t131444[] = {Value(16.8), add(y_59618, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131444, uint32_t(5)); }), TX(152)}; invoke(t131442, NM(116), SITE(81288), t131443, uint32_t(2)); }); });
}
}
(void)({ const Value t131445 = P15_59611; ({ const Value t131446[] = {({ const Value t131447[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131447, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131445, NM(116), SITE(81289), t131446, uint32_t(2)); }); });
(void)({ const Value t131448 = P15_59611; ({ const Value t131449[] = {TX(9930), Value(1.2), TX(128), Value(1.0)}; invoke(t131448, NM(117), SITE(81290), t131449, uint32_t(4)); }); });
(void)({ const Value t131450 = P15_59611; ({ const Value t131451[] = {({ const Value t131452[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131452, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131450, NM(116), SITE(81291), t131451, uint32_t(2)); }); });
(void)({ const Value t131453 = P15_59611; ({ const Value t131454[] = {({ const Value t131455[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131455, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131453, NM(116), SITE(81292), t131454, uint32_t(3)); }); });
(void)({ const Value t131456[] = {P15_59611, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131456, uint32_t(5)); });
return undefined;
}
// horn 31587
Value w9009(const Call& c) { (void)c;     Value P15_59800 = c[0]; Value x_59801 = c[1]; Value y02_59802 = c[2]; Value y12_59803 = c[3]; Value t132459 = c[4]; if (t132459.undef()) t132459 = Value(2.6); Value w_59804 = t132459; 
double m3_59805 = (num(add(y02_59802, y12_59803)) / 2.0); Value d_59806 = glue({TX(89), x_59801, TX(1), y12_59803, TX(124), add(x_59801, Value((num(w_59804) * 0.7))), TX(1), y12_59803, TX(67), add(x_59801, w_59804), TX(1), Value((m3_59805 + 4.0)), TX(67), add(x_59801, w_59804), TX(1), Value(m3_59805), TX(124), add(x_59801, w_59804), TX(1), Value((m3_59805 - 5.0)), TX(67), add(x_59801, Value((num(w_59804) * 0.7))), TX(1), y02_59802, TX(67), x_59801, TX(1), y02_59802, TX(124), Value((num(x_59801) - (num(w_59804) * 0.7))), TX(1), y02_59802, TX(67), Value((num(x_59801) - num(w_59804))), TX(1), Value((m3_59805 - 5.0)), TX(67), Value((num(x_59801) - num(w_59804))), TX(1), Value(m3_59805), TX(124), Value((num(x_59801) - num(w_59804))), TX(1), Value((m3_59805 + 4.0)), TX(67), Value((num(x_59801) - (num(w_59804) * 0.7))), TX(1), y12_59803, TX(67), x_59801, TX(1), y12_59803, TX(91)});
(void)({ const Value t132460 = P15_59800; ({ const Value t132461[] = {d_59806, TX(116)}; invoke(t132460, NM(129), SITE(81688), t132461, uint32_t(2)); }); });
(void)({ const Value t132462 = P15_59800; ({ const Value t132463[] = {d_59806, Value(0.4), TX(123), Value(0.75)}; invoke(t132462, NM(128), SITE(81689), t132463, uint32_t(4)); }); });
(void)({ const Value t132464 = P15_59800; ({ const Value t132465[] = {glue({TX(89), Value((num(x_59801) - (num(w_59804) * 0.3))), TX(1), add(y02_59802, Value(2.0)), TX(69), Value((num(x_59801) - (num(w_59804) * 0.3))), TX(1), Value((num(y12_59803) - 2.0))}), Value(0.7), TX(92), Value(0.75)}; invoke(t132464, NM(128), SITE(81690), t132465, uint32_t(4)); }); });
(void)({ const Value t132466 = P15_59800; ({ const Value t132467[] = {glue({TX(89), add(x_59801, Value((num(w_59804) * 0.5))), TX(1), add(y02_59802, Value(3.0)), TX(69), add(x_59801, Value((num(w_59804) * 0.5))), TX(1), Value((num(y12_59803) - 3.0))}), Value(0.6), TX(129), Value(0.7)}; invoke(t132466, NM(128), SITE(81691), t132467, uint32_t(4)); }); });
return undefined;
}
// swell 35054
Value w9132(const Call& c) { (void)c;     Value P15_60677 = c[0]; Value x02_60678 = c[1]; Value x12_60679 = c[2]; Value y02_60680 = c[3]; Value y12_60681 = c[4]; Value h4_60682 = c[5]; Value t138810 = c[6]; if (t138810.undef()) t138810 = Value(8.0); Value s2_60683 = t138810; Value t138811 = c[7]; if (t138811.undef()) t138811 = Value(object()); Value o_60684 = t138811; 
(void)({ Value t138813; t138813 = ({ const Value t138814 = get(get(P15_60677, NM(171), SITE(84028)), NM(655), SITE(84029)); if (t138814.none()) goto L138812; ({ const Value t138815[] = {({ Obj* t138816 = object(7); t138816->put(NM(321), x02_60678); t138816->put(NM(322), x12_60679); t138816->put(NM(368), y02_60680); t138816->put(NM(369), y12_60681); t138816->put(NM(140), h4_60682); t138816->put(NM(103), s2_60683); copyInto(t138816, o_60684); Value{t138816}; })}; invoke(t138814, NM(2), SITE(84030), t138815, uint32_t(1)); }); }); L138812: t138813; });
return undefined;
}
// f 35671
Value w9232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61194 = c[0]; Value col_61195 = c[1]; Value t139901 = c[2]; if (t139901.undef()) t139901 = Value(1.0); Value a2_61196 = t139901; Value t139902 = c[3]; if (t139902.undef()) t139902 = Value(0.0); Value o_61197 = t139902; 
(void)({ const Value t139903 = get(self, NM(876), SITE(84253)); ({ const Value t139904[] = {({ const Value t139905 = self; ({ const Value t139906[] = {t_61194, Value(true), o_61197}; invoke(t139905, NM(550), SITE(84254), t139906, uint32_t(3)); }); }), col_61195, a2_61196}; invoke(t139903, NM(116), SITE(84255), t139904, uint32_t(3)); }); });
return undefined;
}
// door 36880
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61595 = c[0]; 
(void)({ const Value t141549 = D11_61595; ({ const Value t141550[] = {TX(11515), Value(0.8), TX(116), Value(0.9)}; invoke(t141549, NM(117), SITE(85075), t141550, uint32_t(4)); }); });
(void)({ const Value t141551 = D11_61595; ({ const Value t141552[] = {TX(11516), Value(0.3), TX(70), Value(0.7)}; invoke(t141551, NM(117), SITE(85076), t141552, uint32_t(4)); }); });
(void)({ const Value t141553 = D11_61595; ({ const Value t141554[] = {({ const Value t141555 = D11_61595; ({ const Value t141556[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141555, NM(15), SITE(85077), t141556, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141553, NM(116), SITE(85078), t141554, uint32_t(4)); }); });
(void)({ const Value t141557 = D11_61595; ({ const Value t141558[] = {TX(11517), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141557, NM(117), SITE(85079), t141558, uint32_t(5)); }); });
(void)({ const Value t141559 = D11_61595; ({ const Value t141560[] = {TX(11518), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141559, NM(117), SITE(85080), t141560, uint32_t(5)); }); });
(void)({ const Value t141561[] = {D11_61595, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141561, uint32_t(6)); });
(void)({ const Value t141562 = D11_61595; ({ const Value t141563[] = {TX(11519), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141562, NM(116), SITE(85081), t141563, uint32_t(4)); }); });
(void)({ const Value t141564 = D11_61595; ({ const Value t141565[] = {TX(11520), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141564, NM(117), SITE(85082), t141565, uint32_t(5)); }); });
{ double i_61596 = 0.0;
for (; (i_61596 < 5.0); (i_61596 = (i_61596 + 1.0))) {
(void)({ const Value t141567 = D11_61595; ({ const Value t141568[] = {listed({listed({Value(5.0), Value((31.0 + (i_61596 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61596 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141567, NM(117), SITE(85083), t141568, uint32_t(4)); }); });
} }
(void)({ const Value t141569 = D11_61595; ({ const Value t141570[] = {TX(11521), Value(0.5), TX(152), Value(0.6)}; invoke(t141569, NM(117), SITE(85084), t141570, uint32_t(4)); }); });
return undefined;
}
// dots 37607
Value w9377(const Call& c) { (void)c;     Value n3_61783 = c[0]; Value by3_61784 = c[1]; 
Value s2_61785 = Value(toStr(Value(Jround(num(n3_61783)))));
return (less(lengthOf(s2_61785, SITE(85453)), Value(3.0), 1) ? ({ Value t142284 = add(({ const Value t142280 = s2_61785; ({ const Value t142281[] = {Value(0.0), Value((num(lengthOf(s2_61785, SITE(85449))) - 3.0))}; invoke(t142280, NM(74), SITE(85450), t142281, uint32_t(2)); }); }), by3_61784); add(t142284, ({ const Value t142282 = s2_61785; ({ const Value t142283[] = {Value((num(lengthOf(s2_61785, SITE(85451))) - 3.0))}; invoke(t142282, NM(74), SITE(85452), t142283, uint32_t(1)); }); })); }) : s2_61785);
}
// function 38836
Value w9507(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62267 = c.fn->held_()[0];   
return ({ const Value t143124[] = {Value(function(w9508, "", 0, {c2_62267}, 2))}; call(G.plain2_1087, undefined, t143124, uint32_t(1)); });
}
// BOX2 39102
Value w9533(const Call& c) { (void)c;     Value a2_62405 = c[0]; Value b_62406 = c[1]; Value d_62407 = c[2]; Value e_62408 = c[3]; 
return listed({listed({a2_62405, b_62406}), listed({a2_62405, e_62408}), listed({d_62407, e_62408}), listed({d_62407, b_62406}), listed({a2_62405, b_62406})});
}
// function 39182
Value w9535(const Call& c) { (void)c;   const Value n3_62410 = c.fn->held_()[0];  Value _2_62411 = c[0]; Value j_62412 = c[1]; 
return Value((less(n3_62410, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_62412, Value(0.5)))) / num(n3_62410)) - 1.0))) / (M_PI / 2.0))));
}
// sunSide 39591
Value w9551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62450 = c[0]; 
return ({ const Value t143313[] = {Value(std::sin(({ Value t143316 = get(get(get(K2_62450, NM(602), SITE(86236)), NM(575), SITE(86237)), NM(608), SITE(86238)); (num(t143316) - (num(({ const Value t143314 = get(K2_62450, NM(500), SITE(86239)); ({ const Value t143315[] = {get(K2_62450, NM(103), SITE(86240))}; invoke(t143314, NM(694), SITE(86241), t143315, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1152, undefined, t143313, uint32_t(1)); });
}
// toFro 39875
Value w9555(const Call& c) { (void)c;     Value K2_62460 = c[0]; Value reach9_62461 = c[1]; Value speed_62462 = c[2]; Value t143325 = c[3]; if (t143325.undef()) t143325 = Value(0.0); Value ph_62463 = t143325; 
double T6_62464 = ((num(reach9_62461) * 2.0) / num(speed_62462)); double u_62465 = Jmod(num(add(Value((num(get(K2_62460, NM(502), SITE(86250))) / T6_62464)), ph_62463)), 2.0); double go4_62466 = ((u_62465 < 1.0) ? u_62465 : (2.0 - u_62465));
return made(SHAPE(1519), {Value((((go4_62466 - 0.5) * 2.0) * num(reach9_62461))), Value(((u_62465 < 1.0) ? 1.0 : (-1.0))), Value(((go4_62466 * num(reach9_62461)) * 2.0))});
}
// r 40807
Value w9627(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62884 = c.fn->held_()[0]; Box* i_62920 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62924 = c[0]; 
return ({ const Value t144498[] = {get(get(K2_62884, NM(500), SITE(87106)), NM(492), SITE(87107)), add(Value(1480.0), e_62924), i_62920->v}; call(G.hash_268, undefined, t144498, uint32_t(3)); });
}
// function 41671
Value w9705(const Call& c) { (void)c;   const Value K2_63306 = c.fn->held_()[0]; const Value z_63308 = c.fn->held_()[1];  Value X1_63311 = c[0]; 
return ({ const Value t145343 = get(K2_63306, NM(104), SITE(87603)); ({ const Value t145344[] = {X1_63311, z_63308}; invoke(t145343, NM(81), SITE(87604), t145344, uint32_t(2)); }); });
}
// stadium 41892
Value w9722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63481 = c[0]; Value i_63482 = c[1]; Value T6_63483 = c[2]; 
Value P15_63484 = f477(K2_63481, T6_63483, made(SHAPE(1531), {Value(1.0)})); double W9_63485 = 104.0; bool day62_63486 = (Jmod(num(({ Value t145784 = get(get(K2_63481, NM(500), SITE(87861)), NM(629), SITE(87862)); add(t145784, Value(double(i32((num(get(get(K2_63481, NM(268), SITE(87863)), NM(174), SITE(87864))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63487 = (((day62_63486 && less(get(K2_63481, NM(488), SITE(87865)), Value(13.0), 1)) && less(get(K2_63481, NM(488), SITE(87866)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63481, NM(500), SITE(87867)), NM(629), SITE(87868)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63481, NM(488), SITE(87869)), Value(18.0), 1)) && less(get(K2_63481, NM(488), SITE(87870)), Value(23.0), 0))); double on14_63488 = ({ double t145787 = (0.5 * num(get(get(K2_63481, NM(207), SITE(87871)), NM(65), SITE(87872)))); Jmax(t145787, num((game_63487 ? ({ const Value t145785 = get(K2_63481, NM(207), SITE(87873)); ({ const Value t145786[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145785, NM(220), SITE(87874), t145786, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145788(listed({Value(((-W9_63485) + 14.0)), Value((W9_63485 - 14.0))})); t145788.next();) { Value a2_63490 = t145788.now();
(void)f575(K2_63481, P15_63484, a2_63490, 66.0, (on14_63488 * 0.9));
}
(void)({ const Value t145789 = P15_63484; ({ const Value t145790[] = {Value((-W9_63485)), Value((-2.0)), Value((2.0 * W9_63485)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145789, NM(476), SITE(87875), t145790, uint32_t(5)); }); });
(void)({ const Value t145791 = P15_63484; ({ const Value t145792[] = {listed({listed({Value((-W9_63485)), Value(12.0)}), listed({Value(((-W9_63485) - 3.0)), Value(27.0)}), listed({Value((W9_63485 + 3.0)), Value(27.0)}), listed({Value(W9_63485), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145791, NM(562), SITE(87876), t145792, uint32_t(2)); }); });
(void)({ const Value t145793 = P15_63484; ({ const Value t145794[] = {listed({listed({Value((-W9_63485)), Value(12.0)}), listed({Value(((-W9_63485) - 3.0)), Value(27.0)}), listed({Value((W9_63485 + 3.0)), Value(27.0)}), listed({Value(W9_63485), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145793, NM(567), SITE(87877), t145794, uint32_t(3)); }); });
Value l_63489 = Value(array());
{ double e_63491 = 1.0;
for (; (e_63491 < 26.0); (e_63491 = (e_63491 + 1.0))) {
(void)({ const Value t145796 = l_63489; ({ const Value t145797[] = {listed({listed({Value(((-W9_63485) + (e_63491 * 8.0))), Value(0.0)}), listed({({ Value t145799 = ({ const Value t145798[] = {Value((-W9_63485)), Value(((-W9_63485) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145798, uint32_t(3)); }); add(t145799, Value((e_63491 * 8.24))); }), Value(26.0)})})}; invoke(t145796, NM(2), SITE(87878), t145797, uint32_t(1)); }); });
} }
(void)({ const Value t145800 = P15_63484; ({ const Value t145801[] = {l_63489, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63483, NM(302), SITE(87879))))))}; invoke(t145800, NM(210), SITE(87880), t145801, uint32_t(3)); }); });
(void)({ const Value t145802 = P15_63484; ({ const Value t145803[] = {Value(((-W9_63485) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63482, NM(492), SITE(87881)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t145802, NM(569), SITE(87882), t145803, uint32_t(10)); }); });
(void)({ const Value t145804 = P15_63484; ({ const Value t145805[] = {listed({listed({Value(((-W9_63485) - 9.0)), Value(27.0)}), listed({Value(((-W9_63485) - 7.0)), Value(30.6)}), listed({Value((W9_63485 + 7.0)), Value(30.6)}), listed({Value((W9_63485 + 9.0)), Value(27.0)})}), ({ const Value t145806 = P15_63484; ({ const Value t145807[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145806, NM(565), SITE(87883), t145807, uint32_t(1)); }); })}; invoke(t145804, NM(562), SITE(87884), t145805, uint32_t(2)); }); });
(void)({ const Value t145808 = P15_63484; ({ const Value t145809[] = {Value(((-W9_63485) - 9.0)), Value(26.2), Value(((2.0 * W9_63485) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145808, NM(476), SITE(87885), t145809, uint32_t(6)); }); });
for (Walk t145810(listed({Value(((-W9_63485) - 4.0)), Value((W9_63485 + 4.0))})); t145810.next();) { Value a2_63492 = t145810.now();
(void)f575(K2_63481, P15_63484, a2_63492, 72.0, on14_63488);
}
if ((on14_63488 > 0.02)) {
(void)({ const Value t145811 = P15_63484; ({ const Value t145812[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63488))}; invoke(t145811, NM(572), SITE(87886), t145812, uint32_t(5)); }); });
}
{ double e_63493 = 0.0;
for (; (e_63493 < 7.0); (e_63493 = (e_63493 + 1.0))) {
{
double a2_63494 = ((-84.0) + (e_63493 * 28.0)); double u_63495 = std::sin(({ double t145814 = (num(get(K2_63481, NM(502), SITE(87887))) * 2.4); (t145814 + e_63493); }));
(void)({ const Value t145815 = P15_63484; ({ const Value t145816[] = {listed({listed({listed({Value(a2_63494), Value(30.6)}), listed({Value(a2_63494), Value(39.0)})})}), get(P15_63484, NM(190), SITE(87888)), Value(0.9)}; invoke(t145815, NM(210), SITE(87889), t145816, uint32_t(3)); }); });
(void)({ const Value t145817 = P15_63484; ({ const Value t145818[] = {listed({listed({Value(a2_63494), Value(38.8)}), listed({Value((a2_63494 + 2.6)), Value((38.6 + (0.3 * u_63495)))}), listed({Value((a2_63494 + 5.0)), Value((38.8 - (0.3 * u_63495)))}), listed({Value((a2_63494 + 5.0)), Value((35.8 - (0.3 * u_63495)))}), listed({Value((a2_63494 + 2.6)), Value((35.6 + (0.3 * u_63495)))}), listed({Value(a2_63494), Value(35.8)})}), (truthy(double(i32(e_63493) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145817, NM(562), SITE(87890), t145818, uint32_t(2)); }); });
}
} }
(void)({ const Value t145819 = P15_63484; ({ const Value t145820[] = {TX(11622), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145819, NM(39), SITE(87891), t145820, uint32_t(5)); }); });
if ((game_63487 || day62_63486)) {
{ double e_63496 = 0.0;
for (; (e_63496 < 30.0); (e_63496 = (e_63496 + 1.0))) {
(void)({ const Value t145822 = K2_63481; ({ const Value t145823[] = {Value(({ double t145825 = ({ double t145824 = (num(get(i_63482, NM(103), SITE(87892))) - 80.0); (t145824 + (e_63496 * 5.4)); }); (t145825 + (3.0 * std::sin((e_63496 * 7.0)))); })), Value(({ double t145826 = (num(get(i_63482, NM(493), SITE(87893))) - 5.0); (t145826 - (Jmod(e_63496, 4.0) * 2.0)); })), ({ Obj* t145827 = object(4); copyInto(t145827, ({ const Value t145828 = K2_63481; ({ const Value t145829[] = {Value(double(i32(num(({ Value t145830 = get(i_63482, NM(492), SITE(87894)); add(t145830, Value(e_63496)); }))) & i32(4095.0)))}; invoke(t145828, NM(631), SITE(87895), t145829, uint32_t(1)); }); })); t145827->put(NM(460), (truthy(Jmod(e_63496, 3.0)) ? TX(11623) : TX(2285))); t145827->put(NM(370), Value((truthy(double(i32(e_63496) & i32(1.0))) ? 1.0 : (-1.0)))); t145827->put(NM(496), Value(({ double t145831 = (num(get(K2_63481, NM(502), SITE(87896))) * 4.6); (t145831 + e_63496); }))); Value{t145827}; })}; invoke(t145822, NM(505), SITE(87897), t145823, uint32_t(3)); }); });
} }
}
for (Walk t145832(listed({Value(((-W9_63485) - 22.0)), Value(((-W9_63485) - 32.0)), Value((W9_63485 + 24.0)), Value((W9_63485 + 34.0))})); t145832.next();) { Value a2_63497 = t145832.now();
(void)({ const Value t145833 = P15_63484; ({ const Value t145834[] = {a2_63497, Value(0.0), Value((13.0 + double(i32(num(a2_63497)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63497)) & i32(7.0)))}; invoke(t145833, NM(574), SITE(87898), t145834, uint32_t(5)); }); });
}
return undefined;
}
// topSide 42158
Value w9768(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63575 = c[0]; Value i_63576 = c[1]; 
Value k_63577 = ({ const Value t146056[] = {land2_63575, i_63576}; call(G.kindOf2_1303, undefined, t146056, uint32_t(2)); }); Value S44_63578 = element(G.SLABS_1268, k_63577);
return (truthy(S44_63578) ? Value(function(w9769, "", 0, {S44_63578}, 2)) : (equal(k_63577, TX(559)) ? Value(function(w9770, "", 1, {}, 2)) : (equal(k_63577, TX(558)) ? Value(function(w9771, "", 1, {}, 2)) : (equal(k_63577, TX(563)) ? Value(function(w9772, "", 0, {}, 2)) : (equal(k_63577, TX(554)) ? Value(function(w9773, "", 0, {}, 2)) : (equal(k_63577, TX(562)) ? Value(function(w9774, "", 0, {}, 2)) : null))))));
}
// function 42226
Value w9784(const Call& c) { (void)c;   const Value c2_63607 = c.fn->held_()[0]; const Value Q6_63633 = c.fn->held_()[1];  const Value t146200 = listOf(c[0]); Value x_63635 = element(t146200, 0.0); Value y2_63636 = element(t146200, 1.0); Value n3_63637 = c[1]; 
return ({ const Value t146201 = c2_63607; const Value t146202 = element(t146201, (truthy(n3_63637) ? TX(257) : TX(258))); ({ const Value t146203[] = {({ const Value t146204 = Q6_63633; ({ const Value t146205[] = {x_63635}; invoke(t146204, NM(477), SITE(88171), t146205, uint32_t(1)); }); }), ({ const Value t146206 = Q6_63633; ({ const Value t146207[] = {y2_63636}; invoke(t146206, NM(560), SITE(88172), t146207, uint32_t(1)); }); })}; call(t146202, t146201, t146203, uint32_t(2)); }); });
}
// q2 42983
Value f9860(Value l_64032, Value f3_64033, Value c2_64017, Value X_64021, Value m3_64020, Value y_64022) { 
(void)({ const Value t147301 = c2_64017; invoke(t147301, NM(119), SITE(88868), nullptr, uint32_t(0)); });
(void)({ const Value t147302 = l_64032; ({ const Value t147303[] = {Value(function(w9861, "", 2, {c2_64017, X_64021, m3_64020, y_64022}, 2))}; invoke(t147302, NM(21), SITE(88869), t147303, uint32_t(1)); }); });
(void)({ const Value t147304 = c2_64017; invoke(t147304, NM(277), SITE(88870), nullptr, uint32_t(0)); });
(void)({ const Value t147305 = f3_64033; set(c2_64017, NM(27), t147305, SITE(88871)); t147305; });
(void)({ const Value t147306 = c2_64017; invoke(t147306, NM(204), SITE(88872), nullptr, uint32_t(0)); });
(void)({ const Value t147307 = c2_64017; invoke(t147307, NM(291), SITE(88873), nullptr, uint32_t(0)); });
return undefined;
}
// kites 44302
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64685 = c[0]; Value q2_64686 = c[1]; Value T6_64687 = c[2]; 
const Value t149356 = K2_64685; needObject(t149356); Value c2_64688 = get(t149356, NM(186), SITE(90397));
{ double j_64689 = 0.0;
for (; (j_64689 < 4.0); (j_64689 = (j_64689 + 1.0))) {
{
Value a2_64690 = ({ const Value t149358[] = {K2_64685, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t149359 = T6_64687; ({ const Value t149360[] = {Value(j_64689)}; invoke(t149359, NM(61), SITE(90398), t149360, uint32_t(1)); }); }))))), Value((num(({ const Value t149361 = T6_64687; ({ const Value t149362[] = {Value((j_64689 + 4.0))}; invoke(t149361, NM(61), SITE(90399), t149362, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149358, uint32_t(5)); }); Value X_64691 = ({ Value t149363 = get(q2_64686, NM(103), SITE(90400)); add(t149363, get(a2_64690, NM(7), SITE(90401))); }); const Value t149366 = listOf(({ const Value t149364 = T6_64687; ({ const Value t149365[] = {X_64691}; invoke(t149364, NM(81), SITE(90402), t149365, uint32_t(1)); }); })); Value x_64692 = element(t149366, 0.0); Value y_64693 = element(t149366, 1.0); Value m3_64694 = get(T6_64687, NM(302), SITE(90403));
if ((less(x_64692, Value((-40.0)), 0) || less(x_64692, add(get(K2_64685, NM(595), SITE(90404)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t149367 = K2_64685; ({ const Value t149368[] = {X_64691, get(q2_64686, NM(493), SITE(90405)), ({ Obj* t149369 = object(3); copyInto(t149369, ({ const Value t149370 = K2_64685; ({ const Value t149371[] = {({ Value t149372 = get(q2_64686, NM(495), SITE(90406)); add(t149372, Value(j_64689)); })}; invoke(t149370, NM(631), SITE(90407), t149371, uint32_t(1)); }); })); t149369->put(NM(370), get(a2_64690, NM(370), SITE(90408))); t149369->put(NM(361), TX(530)); Value{t149369}; })}; invoke(t149367, NM(505), SITE(90409), t149368, uint32_t(3)); }); });
Value kx2_64695 = add(x_64692, Value(((num(get(a2_64690, NM(370), SITE(90410))) * 9.0) * num(m3_64694)))); double ky2_64696 = (num(y_64693) - ((15.0 + (2.0 * std::sin(({ double t149373 = (num(get(K2_64685, NM(502), SITE(90411))) * 0.8); (t149373 + j_64689); })))) * num(m3_64694))); double R6_64697 = Jmax(3.0, (3.6 * num(m3_64694)));
(void)({ const Value t149377 = ({ const Value t149374 = T6_64687; ({ const Value t149375[] = {({ Value t149376 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t149376, j_64689); })}; invoke(t149374, NM(204), SITE(90412), t149375, uint32_t(1)); }); }); set(c2_64688, NM(27), t149377, SITE(90413)); t149377; });
(void)({ const Value t149378 = c2_64688; invoke(t149378, NM(119), SITE(90414), nullptr, uint32_t(0)); });
(void)({ const Value t149379 = c2_64688; ({ const Value t149380[] = {Value((num(kx2_64695) - R6_64697)), Value((ky2_64696 + (R6_64697 * 0.5)))}; invoke(t149379, NM(326), SITE(90415), t149380, uint32_t(2)); }); });
(void)({ const Value t149381 = c2_64688; ({ const Value t149382[] = {kx2_64695, Value((ky2_64696 - R6_64697)), add(kx2_64695, Value(R6_64697)), Value((ky2_64696 + (R6_64697 * 0.5)))}; invoke(t149381, NM(327), SITE(90416), t149382, uint32_t(4)); }); });
(void)({ const Value t149383 = c2_64688; ({ const Value t149384[] = {kx2_64695, Value((ky2_64696 - (R6_64697 * 0.3))), Value((num(kx2_64695) - R6_64697)), Value((ky2_64696 + (R6_64697 * 0.5)))}; invoke(t149383, NM(327), SITE(90417), t149384, uint32_t(4)); }); });
(void)({ const Value t149385 = c2_64688; invoke(t149385, NM(204), SITE(90418), nullptr, uint32_t(0)); });
(void)({ const Value t149386 = get(T6_64687, NM(190), SITE(90419)); set(c2_64688, NM(289), t149386, SITE(90420)); t149386; });
(void)({ const double t149387 = 0.5; set(c2_64688, NM(290), Value(t149387), SITE(90421)); t149387; });
(void)({ const Value t149388 = c2_64688; invoke(t149388, NM(119), SITE(90422), nullptr, uint32_t(0)); });
(void)({ const Value t149389 = c2_64688; ({ const Value t149390[] = {Value((num(kx2_64695) - R6_64697)), Value((ky2_64696 + (R6_64697 * 0.5)))}; invoke(t149389, NM(326), SITE(90423), t149390, uint32_t(2)); }); });
(void)({ const Value t149391 = c2_64688; ({ const Value t149392[] = {x_64692, Value((num(y_64693) - num(m3_64694)))}; invoke(t149391, NM(276), SITE(90424), t149392, uint32_t(2)); }); });
(void)({ const Value t149393 = c2_64688; ({ const Value t149394[] = {add(kx2_64695, Value(R6_64697)), Value((ky2_64696 + (R6_64697 * 0.5)))}; invoke(t149393, NM(276), SITE(90425), t149394, uint32_t(2)); }); });
(void)({ const Value t149395 = c2_64688; invoke(t149395, NM(35), SITE(90426), nullptr, uint32_t(0)); });
(void)({ const double t149396 = 0.5; set(c2_64688, NM(30), Value(t149396), SITE(90427)); t149396; });
(void)({ const Value t149397 = c2_64688; invoke(t149397, NM(291), SITE(90428), nullptr, uint32_t(0)); });
(void)({ const Value t149398 = c2_64688; invoke(t149398, NM(40), SITE(90429), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fairycastle 45136
Value w9994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65035 = c[0]; Value i_65036 = c[1]; Value T6_65037 = c[2]; 
Value B14_65038 = f477(K2_65035, T6_65037, made(SHAPE(965), {Value(1.25)}));
(void)({ const Value t150380[] = {K2_65035, B14_65038, Value(190.0), Value(44.0), get(i_65036, NM(492), SITE(91039))}; call(G.skirt_1377, undefined, t150380, uint32_t(5)); });
Value P15_65039 = f477(K2_65035, T6_65037, made(SHAPE(1566), {Value(1.25), Value(44.0), Value((less(({ const Value t150381 = T6_65037; ({ const Value t150382[] = {Value(1.0)}; invoke(t150381, NM(61), SITE(91040), t150382, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65040 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_65041 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t150383 = P15_65039; ({ const Value t150384[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t150383, NM(562), SITE(91041), t150384, uint32_t(2)); }); });
(void)({ const Value t150385 = P15_65039; ({ const Value t150386[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t150385, NM(215), SITE(91042), t150386, uint32_t(2)); }); });
for (Walk t150387(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t150387.next();) { const Value t150388 = listOf(t150387.now()); Value a2_65048 = element(t150388, 0.0); Value h4_65049 = element(t150388, 1.0);
(void)({ const Value t150389 = P15_65039; ({ const Value t150390[] = {a2_65048, Value((less(a2_65048, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_65049, TX(537), Value(double(i32(num(a2_65048)) & i32(3.0)))}; invoke(t150389, NM(574), SITE(91043), t150390, uint32_t(5)); }); });
}
(void)({ const Value t150391 = P15_65039; ({ const Value t150392[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_65040}; invoke(t150391, NM(476), SITE(91044), t150392, uint32_t(5)); }); });
(void)({ const Value t150393 = P15_65039; ({ const Value t150394[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t150395 = P15_65039; ({ const Value t150396[] = {s2_65041}; invoke(t150395, NM(565), SITE(91045), t150396, uint32_t(1)); }); })}; invoke(t150393, NM(562), SITE(91046), t150394, uint32_t(2)); }); });
(void)({ const Value t150397 = P15_65039; ({ const Value t150398[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_65036, NM(492), SITE(91047)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t150397, NM(569), SITE(91048), t150398, uint32_t(10)); }); });
(void)({ const Value t150399 = P15_65039; ({ const Value t150400[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t150399, NM(476), SITE(91049), t150400, uint32_t(5)); }); });
(void)({ const Value t150401 = P15_65039; ({ const Value t150402[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t150403 = P15_65039; ({ const Value t150404[] = {s2_65041}; invoke(t150403, NM(565), SITE(91050), t150404, uint32_t(1)); }); })}; invoke(t150401, NM(562), SITE(91051), t150402, uint32_t(2)); }); });
(void)f9995((-28.0), 24.0, 8.6, 50.0, 17.0, P15_65039, w_65040, s2_65041);
(void)f9995(24.0, 24.0, 7.0, 31.0, 13.0, P15_65039, w_65040, s2_65041);
(void)f9995((-46.6), 22.0, 4.4, 17.0, 7.0, P15_65039, w_65040, s2_65041);
(void)f9995((-29.0), 22.0, 4.0, 16.0, 7.0, P15_65039, w_65040, s2_65041);
(void)f9995((-3.0), 48.0, 4.0, 17.0, 9.0, P15_65039, w_65040, s2_65041);
(void)({ const Value t150405 = P15_65039; ({ const Value t150406[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_65040}; invoke(t150405, NM(476), SITE(91052), t150406, uint32_t(5)); }); });
(void)({ const Value t150407 = P15_65039; ({ const Value t150408[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t150407, NM(567), SITE(91053), t150408, uint32_t(3)); }); });
return undefined;
}
// species 47195
Value w10153(const Call& c) { (void)c;     Value r4_65972 = c[0]; 
return (less(r4_65972, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65972, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// ropes 47570
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66182 = c[0]; Value q2_66183 = c[1]; Value T6_66184 = c[2]; 
if (!truthy(({ const Value t153299[] = {K2_66182}; call(G.out_1443, undefined, t153299, uint32_t(1)); }))) {
return undefined;
}
Value g_66185 = ({ const Value t153300[] = {K2_66182, Value(70.0), Value(1.15), Value((num(({ const Value t153301 = T6_66184; ({ const Value t153302[] = {Value(1.0)}; invoke(t153301, NM(61), SITE(92820), t153302, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153300, uint32_t(4)); });
{ double e_66186 = 0.0;
for (; (e_66186 < 2.0); (e_66186 = (e_66186 + 1.0))) {
(void)({ const Value t153304 = K2_66182; ({ const Value t153305[] = {Value(({ Value t153308 = ({ Value t153306 = get(q2_66183, NM(103), SITE(92821)); add(t153306, get(g_66185, NM(7), SITE(92822))); }); (num(t153308) - (({ Value t153307 = get(g_66185, NM(370), SITE(92823)); (num(t153307) * e_66186); }) * 1.4)); })), get(q2_66183, NM(493), SITE(92824)), ({ Obj* t153309 = object(7); copyInto(t153309, ({ const Value t153310 = K2_66182; ({ const Value t153311[] = {({ Value t153312 = get(q2_66183, NM(495), SITE(92825)); add(t153312, Value(e_66186)); })}; invoke(t153310, NM(631), SITE(92826), t153311, uint32_t(1)); }); })); t153309->put(NM(496), Value(({ double t153313 = (num(get(g_66185, NM(474), SITE(92827))) * 4.4); (t153313 + e_66186); }))); t153309->put(NM(370), get(g_66185, NM(370), SITE(92828))); t153309->put(NM(84), TX(511)); t153309->put(NM(510), ({ Value t153314 = listed({TX(11719), TX(1415)}); element(t153314, e_66186); })); t153309->put(NM(297), Value(4.0)); t153309->put(NM(469), ({ Value t153315 = listed({TX(11765), TX(11698)}); element(t153315, e_66186); })); Value{t153309}; })}; invoke(t153304, NM(505), SITE(92829), t153305, uint32_t(3)); }); });
} }
return undefined;
}
// function 48080
Value w10236(const Call& c) { (void)c;   const Value h4_66482 = c.fn->held_()[0];  Value s2_66483 = c[0]; 
Value l_66484 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66485 = 17.0; Value L5_66486 = Value(array()); Value R6_66487 = Value(array());
{ double i_66488 = 0.0;
for (; (i_66488 <= n3_66485); (i_66488 = (i_66488 + 1.0))) {
{
double y_66489 = (0.2 + ((0.8 * i_66488) / n3_66485)); double w_66490 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66488) / n3_66485)))), 0.8));
(void)({ const Value t154186 = L5_66486; ({ const Value t154187[] = {listed({Value(((-w_66490) * (0.8 + (0.3 * num(({ const Value t154188[] = {s2_66483, Value(i_66488)}; call(h4_66482, undefined, t154188, uint32_t(2)); })))))), Value((y_66489 - (0.02 * num(({ const Value t154189[] = {s2_66483, Value(i_66488), Value(5.0)}; call(h4_66482, undefined, t154189, uint32_t(3)); })))))})}; invoke(t154186, NM(2), SITE(93360), t154187, uint32_t(1)); }); });
(void)({ const Value t154190 = R6_66487; ({ const Value t154191[] = {listed({Value((w_66490 * (0.8 + (0.3 * num(({ const Value t154192[] = {s2_66483, Value(i_66488), Value(2.0)}; call(h4_66482, undefined, t154192, uint32_t(3)); })))))), Value((y_66489 - (0.03 * num(({ const Value t154193[] = {s2_66483, Value(i_66488), Value(6.0)}; call(h4_66482, undefined, t154193, uint32_t(3)); })))))})}; invoke(t154190, NM(1185), SITE(93361), t154191, uint32_t(1)); }); });
}
} }
return ({ Arr* t154194 = array(5); spread(t154194, l_66484); spread(t154194, L5_66486); spread(t154194, R6_66487); t154194->push(listed({Value(0.01), Value(0.2)})); t154194->push(listed({Value(0.012), Value(0.0)})); Value{t154194}; });
}
// mast 48436
Value w10247(const Call& c) { Globals& G = *now_; (void)c;     Value i_66516 = c[0]; 
return Value(equal(({ const Value t154211[] = {TX(49), i_66516}; call(G.kindOf2_1303, undefined, t154211, uint32_t(2)); }), TX(176)));
}
// tipOf 49445
Value w10285(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66647 = c[0]; Value j_66648 = c[1]; 
return Value(({ double t154364 = (num(j_66648) / G.G3_1519); (t154364 / (1.0 + ({ double t154363 = ({ double t154362 = (num(a2_66647) * num(a2_66647)); (t154362 / G.G3_1519); }); (t154363 / G.G3_1519); }))); }));
}
// step 51286
Value w10402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66963 = c[0]; Value s2_66964 = c[1]; Value v_66965 = c[2]; Value here3_66966 = c[3]; Value st6_66967 = c[4]; 
Value T6_66968 = get(self, NM(790), SITE(94034)); Value Q6_66969 = get(T6_66968, NM(790), SITE(94035)); bool off3_66970 = !!truthy(get(st6_66967, NM(442), SITE(94036)));
(void)({ const Value t155091 = self; const Value t155093 = get(t155091, NM(791), SITE(94037)); const Value t155094 = add(t155093, Value(({ double t155096 = ({ double t155095 = ((equal(get(self, NM(2985), SITE(94039)), null) || less(dt_66963, Value(0.0), 2)) ? 0.0 : ((num(v_66965) - num(get(self, NM(2985), SITE(94038)))) / num(dt_66963))); (t155095 - num(get(self, NM(791), SITE(94040)))); }); (t155096 * Jmin(1.0, (num(dt_66963) * 3.0))); }))); set(t155091, NM(791), t155094, SITE(94041)); t155094; });
(void)({ const Value t155097 = v_66965; set(self, NM(2985), t155097, SITE(94042)); t155097; });
if (!truthy(get(T6_66968, NM(1136), SITE(94043)))) {
return undefined;
}
bool drives_66971 = (less(v_66965, Value(12.0), 1) && !off3_66970); bool open11_66972 = equal(get(here3_66966, NM(733), SITE(94044)), Value(0.0));
for (Walk t155098(listed({TX(752), TX(754), TX(753), TX(756)})); t155098.next();) { Value k_66973 = t155098.now();
{
Value q2_66974 = element(Q6_66969, k_66973);
if (!truthy(q2_66974)) {
continue;
}
(void)({ const Value t155100 = get(self, NM(2978), SITE(94045)); const Value t155101 = k_66973; Value t155099 = element(t155100, t155101); if (t155099.none()) { t155099 = ({ const Value t155102 = self; ({ const Value t155103[] = {made(SHAPE(1622), {get(q2_66974, NM(597), SITE(94046)), Value(0.0)})}; invoke(t155102, NM(1074), SITE(94047), t155103, uint32_t(1)); }); }); put(t155100, t155101, t155099); } t155099; });
if (truthy(({ const bool t155105 = (drives_66971 && (!equal(k_66973, TX(752)) || open11_66972)); !t155105 ? Value(t155105) : ({ const bool t155104 = !equal(k_66973, TX(754)); t155104 ? Value(t155104) : get(T6_66968, NM(346), SITE(94048)); }); }))) {
(void)({ const Value t155106 = get(self, NM(2978), SITE(94049)); const Value t155107 = k_66973; const Value t155108 = element(t155106, t155107); const double t155109 = (num(t155108) - num(dt_66963)); put(t155106, t155107, Value(t155109)); t155109; });
}
}
}
if ((drives_66971 && (({ const double t155111 = (num(({ const Value t155110 = get(self, NM(256), SITE(94050)); !t155110.none() ? t155110 : Value(0.0); })) - num(dt_66963)); set(self, NM(256), Value(t155111), SITE(94051)); t155111; }) < 0.0))) {
{
(void)({ const double t155112 = 2.0; set(self, NM(256), Value(t155112), SITE(94052)); t155112; });
bool calm2_66975 = ((!truthy(get(self, NM(2982), SITE(94053))) && !truthy(get(self, NM(2216), SITE(94054)))) && !truthy(get(self, NM(680), SITE(94055))));
for (Walk t155113(listed({TX(756), TX(754), TX(752), TX(753)})); t155113.next();) { Value k_66976 = t155113.now();
if (truthy(({ const Value t155118 = ({ const Value t155115 = ({ const Value t155114 = element(Q6_66969, k_66976); !truthy(t155114) ? t155114 : Value(less(element(get(self, NM(2978), SITE(94056)), k_66976), Value(0.0), 0)); }); !truthy(t155115) ? t155115 : Value((equal(k_66976, TX(756)) ? calm2_66975 : !truthy(get(self, NM(2982), SITE(94057))))); }); !truthy(t155118) ? t155118 : ({ const Value t155116 = self; ({ const Value t155117[] = {s2_66964, v_66965, here3_66966, k_66976}; invoke(t155116, NM(2260), SITE(94058), t155117, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_66976, TX(756)) ? ({ const Value t155119 = self; ({ const Value t155120[] = {s2_66964, v_66965, here3_66966, st6_66967}; invoke(t155119, NM(2986), SITE(94059), t155120, uint32_t(4)); }); }) : ({ const Value t155121 = self; ({ const Value t155122[] = {k_66976, s2_66964, v_66965, here3_66966, st6_66967}; invoke(t155121, NM(2538), SITE(94060), t155122, uint32_t(5)); }); })))) {
(void)({ Value t155126 = get(self, NM(2978), SITE(94062)); ({ const Value t155125 = ({ const Value t155123 = self; ({ const Value t155124[] = {element(Q6_66969, k_66976)}; invoke(t155123, NM(1074), SITE(94061), t155124, uint32_t(1)); }); }); put(t155126, k_66976, t155125); t155125; }); });
}
break;
}
}
}
}
}
(void)({ const Value t155127 = self; ({ const Value t155128[] = {dt_66963, s2_66964, v_66965, here3_66966, Value(off3_66970)}; invoke(t155127, NM(432), SITE(94063), t155128, uint32_t(5)); }); });
if (truthy(get(self, NM(2982), SITE(94064)))) {
(void)({ const Value t155129 = self; ({ const Value t155130[] = {dt_66963, s2_66964, v_66965}; invoke(t155129, NM(617), SITE(94065), t155130, uint32_t(3)); }); });
}
(void)({ const bool t155134 = (!truthy(get(T6_66968, NM(346), SITE(94066))) && less(({ Value t155132; t155132 = ({ const Value t155133 = get(self, NM(2982), SITE(94067)); if (t155133.none()) goto L155131; get(t155133, NM(370), SITE(94068)); }); L155131: t155132; }), Value(0.0), 0)); set(self, NM(2594), Value(t155134), SITE(94069)); t155134; });
if (truthy(get(self, NM(2216), SITE(94070)))) {
(void)({ const Value t155135 = self; ({ const Value t155136[] = {s2_66964, st6_66967}; invoke(t155135, NM(101), SITE(94071), t155136, uint32_t(2)); }); });
}
(void)({ const Value t155140 = ({ const bool t155139 = !truthy(get(T6_66968, NM(346), SITE(94072))); !t155139 ? Value(t155139) : ({ const Value t155137 = get(T6_66968, NM(117), SITE(94073)); ({ const Value t155138[] = {Value(function(w10403, "", 1, {s2_66964}, 2))}; invoke(t155137, NM(73), SITE(94074), t155138, uint32_t(1)); }); }); }); set(self, NM(2984), t155140, SITE(94075)); t155140; });
return undefined;
}
// function 51588
Value w10437(const Call& c) { (void)c;   const Value T6_67129 = c.fn->held_()[0];  Value a2_67150 = c[0]; Value b2_67151 = c[1]; 
return Value(({ double t155649 = std::fabs(({ Value t155647 = get(b2_67151, NM(103), SITE(94597)); (num(t155647) - num(get(T6_67129, NM(103), SITE(94598)))); })); (t155649 - std::fabs(({ Value t155648 = get(a2_67150, NM(103), SITE(94599)); (num(t155648) - num(get(T6_67129, NM(103), SITE(94600)))); }))); }));
}
// carries 52731
Value w10550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67754 = c[0]; Value v_67755 = c[1]; 
Value T6_67756 = get(self, NM(790), SITE(96015)); Value q2_67757 = get(T6_67756, NM(732), SITE(96016));
(void)({ const Value t157046 = null; set(self, NM(2978), t157046, SITE(96017)); t157046; });
if (((!less(v_67755, Value(0.3), 1) || !truthy(get(self, NM(484), SITE(96018)))) || !truthy(get(self, NM(3019), SITE(96019))))) {
return undefined;
}
double home2_67758 = (num(({ Value t157047 = get(q2_67757, NM(126), SITE(96020)); add(t157047, get(q2_67757, NM(302), SITE(96021))); })) - 1.0);
if (less(get(T6_67756, NM(143), SITE(96022)), Value((home2_67758 + 0.12)), 0)) {
{
if (truthy(({ const Value t157048 = self; ({ const Value t157049[] = {s2_67754, Value((10.0 + (num(v_67755) * 4.6))), Value((home2_67758 + ({ double t157050 = G.SLIM_1712; Jmax(t157050, num(get(self, NM(62), SITE(96023)))); })))}; invoke(t157048, NM(101), SITE(96024), t157049, uint32_t(3)); }); }))) {
{
(void)({ const bool t157051 = false; set(self, NM(3019), Value(t157051), SITE(96025)); t157051; });
(void)({ const double t157055 = ({ Value t157054 = get(self, NM(152), SITE(96026)); Jmin(num(t157054), (num(({ const Value t157052 = self; ({ const Value t157053[] = {s2_67754, v_67755}; invoke(t157052, NM(1893), SITE(96027), t157053, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t157055), SITE(96028)); t157055; });
}
}
return undefined;
}
}
Value E2_67759 = ((({ Value t157059 = get(T6_67756, NM(502), SITE(96030)); (num(t157059) - num(({ const Value t157058 = get(self, NM(3036), SITE(96031)); !t157058.none() ? t157058 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1651), {Value(0.0)}) : ({ const Value t157056 = self; ({ const Value t157057[] = {s2_67754, Value((10.0 + (num(v_67755) * 4.6)))}; invoke(t157056, NM(101), SITE(96029), t157057, uint32_t(2)); }); }));
if (!truthy(E2_67759)) {
return undefined;
}
double m3_67760 = Jmax(0.1, (num(get(T6_67756, NM(143), SITE(96032))) - home2_67758)); double need3_67761 = ((m3_67760 / Jmax(0.12, Jmin(1.45, (num(v_67755) * 0.11)))) + 0.6); double wait_67762 = (((num(get(E2_67759, NM(550), SITE(96033))) / num(v_67755)) - need3_67761) - 0.3); Value go4_67763 = ((wait_67762 <= 0.0) ? Value(!truthy(({ const Value t157060 = self; ({ const Value t157061[] = {s2_67754, v_67755, Value(home2_67758), Value(0.0), Value(Jmin(0.7, (need3_67761 * 0.6)))}; invoke(t157060, NM(3037), SITE(96034), t157061, uint32_t(5)); }); }))) : ({ const Value t157066 = ({ const Value t157062 = self; ({ const Value t157063[] = {s2_67754, v_67755, Value(home2_67758), Value((wait_67762 - 0.1)), Value((wait_67762 + need3_67761))}; invoke(t157062, NM(3037), SITE(96035), t157063, uint32_t(5)); }); }); !truthy(t157066) ? t157066 : Value(!truthy(({ const Value t157064 = self; ({ const Value t157065[] = {s2_67754, v_67755, Value(home2_67758), Value(0.0), Value((need3_67761 + 0.3))}; invoke(t157064, NM(3037), SITE(96036), t157065, uint32_t(5)); }); }))); }));
if (!truthy(go4_67763)) {
{
(void)({ const double t157067 = Jmax(0.0, wait_67762); set(self, NM(2978), Value(t157067), SITE(96037)); t157067; });
return undefined;
}
}
(void)({ const bool t157068 = false; set(self, NM(3019), Value(t157068), SITE(96038)); t157068; });
(void)({ const double t157071 = (num(({ const Value t157069 = self; ({ const Value t157070[] = {s2_67754, v_67755}; invoke(t157069, NM(1893), SITE(96039), t157070, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t157071), SITE(96040)); t157071; });
(void)({ const bool t157072 = true; set(self, NM(2076), Value(t157072), SITE(96041)); t157072; });
(void)({ Value t157075 = get(self, NM(1973), SITE(96044)); ({ const Value t157074 = add(({ const Value t157073 = get(get(self, NM(1973), SITE(96042)), NM(3038), SITE(96043)); truthy(t157073) ? t157073 : Value(0.0); }), Value(1.0)); set(t157075, NM(3038), t157074, SITE(96045)); t157074; }); });
return undefined;
}
// home 54324
Value w10670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68464 = c[0]; Value lane3_68465 = c[1]; Value q2_68466 = c[2]; 
double edge8_68467 = (equal(get(o_68464, NM(152), SITE(98347)), TX(2164)) ? 0.4 : 0.0);
return (less(get(o_68464, NM(370), SITE(98351)), Value(0.0), 1) ? ({ const Value t159275 = lane3_68465; truthy(t159275) ? t159275 : Value((-edge8_68467)); }) : Value(((truthy(get(o_68464, NM(3005), SITE(98350))) ? (num(lane3_68465) - num(get(q2_68466, NM(302), SITE(98348)))) : Jmin((-1.0), (num(lane3_68465) - num(get(q2_68466, NM(302), SITE(98349)))))) - edge8_68467)));
}
// pull 54831
Value w10714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1931), SITE(99292)))) {
{
if ((({ Value t160050 = ({ const Value t160046 = self; ({ const Value t160047[] = {get(self, NM(103), SITE(99293)), get(self, NM(296), SITE(99294))}; invoke(t160046, NM(3094), SITE(99295), t160047, uint32_t(2)); }); }); (num(t160050) - num(({ const Value t160048 = self; ({ const Value t160049[] = {get(self, NM(103), SITE(99296)), get(self, NM(296), SITE(99297))}; invoke(t160048, NM(640), SITE(99298), t160049, uint32_t(2)); }); }))); }) > 0.3)) {
(void)({ const bool t160051 = true; set(self, NM(3034), Value(t160051), SITE(99299)); t160051; });
}
return Value(true);
}
}
if (truthy(({ const Value t160053 = ({ const Value t160052 = get(self, NM(1144), SITE(99300)); truthy(t160052) ? t160052 : Value(less(get(self, NM(224), SITE(99301)), Value(0.4), 1)); }); truthy(t160053) ? t160053 : Value((truthy(get(get(self, NM(1516), SITE(99308)), NM(220), SITE(99309))) ? (!equal(get(get(self, NM(1516), SITE(99302)), NM(152), SITE(99303)), null) || less(get(get(self, NM(1516), SITE(99304)), NM(117), SITE(99305)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(99306)), Value(0.4), 1) || less(get(self, NM(792), SITE(99307)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t160054 = self; ({ const Value t160055[] = {get(self, NM(103), SITE(99310)), get(self, NM(296), SITE(99311))}; invoke(t160054, NM(640), SITE(99312), t160055, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t160057 = get(self, NM(1516), SITE(99314)); ({ const Value t160056 = get(self, NM(502), SITE(99313)); set(t160057, NM(2058), t160056, SITE(99315)); t160056; }); });
return Value(false);
}
}
(void)({ const double t160058 = 1.0; set(self, NM(1931), Value(t160058), SITE(99316)); t160058; });
(void)({ const bool t160059 = false; set(self, NM(3034), Value(t160059), SITE(99317)); t160059; });
return Value(true);
}
// function 56292
Value w10816(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69172 = num(c.fn->held_()[0]); const Value someLane_69186 = c.fn->held_()[1]; const Value on14_69198 = c.fn->held_()[2]; const Value area6_69178 = c.fn->held_()[3]; const Value w_69170 = c.fn->held_()[4]; const Value free4_69180 = c.fn->held_()[5]; const Value N8_69173 = c.fn->held_()[6]; const Value out10_69169 = c.fn->held_()[7];  Value h4_69287 = c[0]; 
double X_69288 = (S03_69172 + (5.0 * num(({ const Value t161768[] = {Value((1.0 + (9.0 * num(({ const Value t161769[] = {Value(0.0)}; call(h4_69287, undefined, t161769, uint32_t(1)); })))))}; call(G.floor_1820, undefined, t161768, uint32_t(1)); })))); double o_69289 = ({ double t161774 = f10807(Value(X_69288), ({ const Value t161770[] = {Value(1.0)}; call(h4_69287, undefined, t161770, uint32_t(1)); }), w_69170); (t161774 + ({ double t161773 = (less(({ const Value t161771[] = {Value(2.0)}; call(h4_69287, undefined, t161771, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161773 * (1.25 + (0.3 * num(({ const Value t161772[] = {Value(3.0)}; call(h4_69287, undefined, t161772, uint32_t(1)); }))))); })); }); double a2_69290 = (0.3 + (0.4 * num(({ const Value t161775[] = {Value(4.0)}; call(h4_69287, undefined, t161775, uint32_t(1)); })))); double b_69291 = (0.25 + (0.3 * num(({ const Value t161776[] = {Value(5.0)}; call(h4_69287, undefined, t161776, uint32_t(1)); }))));
if (truthy(f10814(Value((X_69288 - 2.0)), Value((X_69288 + 2.0)), free4_69180, N8_69173))) {
(void)f10797(listed({listed({Value((X_69288 - a2_69290)), Value((o_69289 - b_69291))}), listed({Value((X_69288 + (a2_69290 * 0.8))), Value((o_69289 - (b_69291 * 0.9)))}), listed({Value((X_69288 + a2_69290)), Value((o_69289 + (b_69291 * 0.8)))}), listed({Value((X_69288 - (a2_69290 * 0.7))), Value((o_69289 + b_69291))})}), Value(0.66), undefined, out10_69169);
}
return undefined;
}
// function 56480
Value w10845(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69476 = c.fn->held_()[0]; const Value j_69475 = c.fn->held_()[1]; const Value dirt2_69483 = c.fn->held_()[2]; const Value area6_69479 = c.fn->held_()[3];  Value h4_69502 = c[0]; 
Value X_69503 = add(S03_69476, Value(({ Value t162137 = ({ const Value t162136[] = {Value(0.0)}; call(h4_69502, undefined, t162136, uint32_t(1)); }); (num(t162137) * G.CELL6_1813); }))); Value o_69504 = ({ Value t162139 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t162139, double(i32((num(({ const Value t162138[] = {Value(1.0)}; call(h4_69502, undefined, t162138, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_69505 = (0.3 + (0.35 * num(({ const Value t162140[] = {Value(2.0)}; call(h4_69502, undefined, t162140, uint32_t(1)); })))); Value id_69506 = ({ double t162143 = (num(j_69475) * 3.0); add(Value(t162143), ({ const Value t162141[] = {Value((num(({ const Value t162142[] = {Value(3.0)}; call(h4_69502, undefined, t162142, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t162141, uint32_t(1)); })); });
if ((!truthy(({ const Value t162144[] = {Value((num(X_69503) - 2.0))}; call(dirt2_69483, undefined, t162144, uint32_t(1)); })) || !truthy(({ const Value t162145[] = {add(X_69503, Value(2.0))}; call(dirt2_69483, undefined, t162145, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t162146[] = {({ const Value t162147 = self; ({ const Value t162148[] = {X_69503, o_69504, Value((r4_69505 * 1.2)), Value(2.2), id_69506}; invoke(t162147, NM(1958), SITE(101193), t162148, uint32_t(5)); }); }), Value(1.08), made(SHAPE(287), {Value(1.4)})}; call(area6_69479, undefined, t162146, uint32_t(3)); });
(void)({ const Value t162149[] = {({ const Value t162150 = self; ({ const Value t162151[] = {X_69503, o_69504, Value(r4_69505), Value(2.2), id_69506}; invoke(t162150, NM(1958), SITE(101194), t162151, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1693), {Value(1.2), Value(1.0)})}; call(area6_69479, undefined, t162149, uint32_t(3)); });
return undefined;
}
// thumb 56600
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value t_69621 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.48), Value((-0.04))}), G.E_1856, Value((0.1 * num(({ const Value t162350[] = {Value((num(t_69621) * 4.0))}; call(G.sin3_1842, undefined, t162350, uint32_t(1)); }))))});
}
// crouch 56641
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value t_69645 = c[0]; 
return made(SHAPE(1705), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t162389[] = {Value((num(t_69645) * 5.0))}; call(G.sin3_1842, undefined, t162389, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// partner 56687
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value t_69674 = c[0]; 
double b_69675 = (num(t_69674) * 3.4);
return made(SHAPE(1713), {Value((0.08 * num(({ const Value t162433[] = {Value(b_69675)}; call(G.sin3_1842, undefined, t162433, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t162434[] = {Value(0.0), ({ const Value t162435[] = {Value(b_69675)}; call(G.sin3_1842, undefined, t162435, uint32_t(1)); })}; call(G.max3_1845, undefined, t162434, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t162436[] = {Value(0.0), Value((-num(({ const Value t162437[] = {Value(b_69675)}; call(G.sin3_1842, undefined, t162437, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162436, uint32_t(2)); }))))})})});
}
// iguanaReady 60061
Value w11036(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1940, NM(1332), SITE(101434)))) {
return undefined;
}
(void)({ const double t162922 = 1.0; set(G.IG_1940, NM(1332), Value(t162922), SITE(101435)); t162922; });
(void)({ Value t162926 = G.IG_1940; ({ const Value t162925 = ({ const Value t162923[] = {({ const Value t162924[] = {get(G.IG_1940, NM(365), SITE(101436)), Value(0.5)}; call(G.smooth_1879, undefined, t162924, uint32_t(2)); })}; call(G.P6_1924, undefined, t162923, uint32_t(1)); }); set(t162926, NM(129), t162925, SITE(101437)); t162925; }); });
(void)({ Value t162930 = G.IG_1940; ({ const Value t162929 = ({ const Value t162927[] = {({ const Value t162928[] = {get(G.IG_1940, NM(255), SITE(101438)), Value(0.55)}; call(G.smooth_1879, undefined, t162928, uint32_t(2)); })}; call(G.P6_1924, undefined, t162927, uint32_t(1)); }); set(t162930, NM(140), t162929, SITE(101439)); t162929; }); });
(void)({ Value t162934 = G.IG_1940; ({ const Value t162933 = ({ const Value t162931[] = {({ const Value t162932[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11037, "", 1, {}, 2)), Value(function(w11038, "", 1, {}, 2))}; call(G.spines_1939, undefined, t162932, uint32_t(5)); })}; call(G.P6_1924, undefined, t162931, uint32_t(1)); }); set(t162934, NM(1031), t162933, SITE(101440)); t162933; }); });
Value s2_69964 = TX(2);
{ double i_69967 = 0.0;
for (; (i_69967 < 11.0); (i_69967 = (i_69967 + 1.0))) {
{
double X_69968 = ((-0.4) - (i_69967 * 0.076)); double w_69969 = (0.02 + (0.003 * Jmod(i_69967, 3.0)));
(void)(s2_69964 = ({ Value t162940 = s2_69964; add(t162940, glue({TX(89), Value((X_69968 + w_69969)), TX(67), add(({ const Value t162936[] = {G.TOP2_1936, Value((X_69968 + w_69969))}; call(G.at6_1938, undefined, t162936, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69968 - (w_69969 * 0.7))), TX(67), add(({ const Value t162937[] = {G.TOP2_1936, Value((X_69968 - (w_69969 * 0.7)))}; call(G.at6_1938, undefined, t162937, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69968 - (w_69969 * 1.3))), TX(67), Value((num(({ const Value t162938[] = {G.LOW3_1937, Value((X_69968 - (w_69969 * 1.3)))}; call(G.at6_1938, undefined, t162938, uint32_t(2)); })) - 0.004)), TX(473), Value((X_69968 + (w_69969 * 0.4))), TX(67), Value((num(({ const Value t162939[] = {G.LOW3_1937, Value((X_69968 + (w_69969 * 0.4)))}; call(G.at6_1938, undefined, t162939, uint32_t(2)); })) - 0.004)), TX(4007)})); }));
}
} }
(void)({ Value t162943 = G.IG_1940; ({ const Value t162942 = ({ const Value t162941[] = {s2_69964}; call(G.P6_1924, undefined, t162941, uint32_t(1)); }); set(t162943, NM(1054), t162942, SITE(101441)); t162942; }); });
(void)(s2_69964 = TX(2));
for (Walk t162944(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t162944.next();) { Value X_69970 = t162944.now();
(void)(s2_69964 = ({ Value t162947 = s2_69964; add(t162947, glue({TX(89), add(X_69970, Value(0.022)), TX(67), ({ const Value t162945[] = {G.TOP2_1936, X_69970}; call(G.at6_1938, undefined, t162945, uint32_t(2)); }), TX(393), add(X_69970, Value(0.008)), TX(1889), add(X_69970, Value(0.012)), TX(11862), Value((num(X_69970) - 0.012)), TX(1889), Value((num(X_69970) - 0.02)), TX(67), ({ const Value t162946[] = {G.TOP2_1936, X_69970}; call(G.at6_1938, undefined, t162946, uint32_t(2)); }), TX(4007)})); }));
}
(void)({ Value t162950 = G.IG_1940; ({ const Value t162949 = ({ const Value t162948[] = {s2_69964}; call(G.P6_1924, undefined, t162948, uint32_t(1)); }); set(t162950, NM(1055), t162949, SITE(101442)); t162949; }); });
return undefined;
}
// hare 60403
Value w11046(const Call& c) { (void)c;     Value run9_69991 = c[0]; 
return Value((truthy(run9_69991) ? 1.5 : 0.93));
}
// shut 60963
Value w11078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70095 = c[0]; Value side8_70096 = c[1]; Value t163129 = c[2]; if (t163129.undef()) t163129 = Value(0.0); Value r4_70097 = t163129; 
Value w_70098 = get(self, NM(4), SITE(101585)); Value l_70099 = ({ const Value t163130 = w_70098; ({ const Value t163131[] = {Value((({ double t163132 = (num(X_70095) - num(r4_70097)); (t163132 - num(get(G.STOP_1480, NM(123), SITE(101586)))); }) - 60.0)), add(({ Value t163133 = add(X_70095, r4_70097); add(t163133, get(G.STOP_1480, NM(123), SITE(101587))); }), Value(60.0))}; invoke(t163130, NM(100), SITE(101588), t163131, uint32_t(2)); }); });
for (Walk t163134(l_70099); t163134.next();) { Value i_70101 = t163134.now();
{
Value k_70102 = get(i_70101, NM(83), SITE(101589));
if (((((equal(k_70102, TX(495)) || equal(k_70102, TX(61))) || equal(k_70102, TX(62))) || equal(k_70102, TX(775))) || equal(k_70102, TX(1101)))) {
{
if ((({ Value t163135 = add(X_70095, r4_70097); less(t163135, get(i_70101, NM(103), SITE(101590)), 1); }) && ({ double t163136 = (num(X_70095) - num(r4_70097)); less(Value(t163136), get(i_70101, NM(101), SITE(101591)), 0); }))) {
return k_70102;
}
}
} else {
if (equal(k_70102, TX(492))) {
{
if ((({ Value t163137 = add(X_70095, r4_70097); less(t163137, get(i_70101, NM(103), SITE(101592)), 1); }) && ({ double t163139 = (num(X_70095) - num(r4_70097)); less(Value(t163139), ({ const Value t163138 = get(i_70101, NM(101), SITE(101593)); !t163138.none() ? t163138 : get(i_70101, NM(103), SITE(101594)); }), 0); }))) {
return k_70102;
}
}
} else {
if ((equal(k_70102, TX(54)) || equal(k_70102, TX(55)))) {
{
if (truthy((less(side8_70096, Value(0.0), 1) ? Value(({ double t163140 = std::fabs((num(X_70095) - num(get(i_70101, NM(103), SITE(101595))))); less(Value(t163140), add(add(get(G.STOP_1480, NM(123), SITE(101596)), Value(45.0)), r4_70097), 0); })) : ({ const Value t163142 = get(i_70101, NM(159), SITE(101597)); !truthy(t163142) ? t163142 : Value(({ double t163141 = std::fabs((num(X_70095) - num(get(i_70101, NM(103), SITE(101598))))); less(Value(t163141), add(Value(60.0), r4_70097), 0); })); })))) {
return k_70102;
}
}
} else {
if (equal(k_70102, TX(644))) {
{
if (({ double t163143 = std::fabs((num(X_70095) - num(get(i_70101, NM(103), SITE(101599))))); less(Value(t163143), add(Value(30.0), r4_70097), 0); })) {
return k_70102;
}
}
}
}
}
}
}
}
if (truthy(get(self, NM(606), SITE(101600)))) {
{
Value c2_70103 = ({ const Value t163144 = w_70098; ({ const Value t163145[] = {X_70095}; invoke(t163144, NM(480), SITE(101601), t163145, uint32_t(1)); }); });
for (Walk t163146(({ const Value t163154 = ({ const Value t163153 = ({ Value t163148; t163148 = ({ const Value t163149 = get(c2_70103, NM(1060), SITE(101602)); if (t163149.none()) goto L163147; get(t163149, NM(3126), SITE(101603)); }); L163147: t163148; }); truthy(t163153) ? t163153 : ({ Value t163151; t163151 = ({ const Value t163152 = get(c2_70103, NM(176), SITE(101604)); if (t163152.none()) goto L163150; get(t163152, NM(3126), SITE(101605)); }); L163150: t163151; }); }); truthy(t163154) ? t163154 : Value(array()); })); t163146.next();) { Value q2_70104 = t163146.now();
if ((({ Value t163155 = add(X_70095, r4_70097); less(t163155, Value((num(get(q2_70104, NM(60), SITE(101606))) - 3.0)), 1); }) && ({ double t163156 = (num(X_70095) - num(r4_70097)); less(Value(t163156), add(get(q2_70104, NM(129), SITE(101607)), Value(3.0)), 0); }))) {
return TX(1101);
}
}
}
}
Value C7_70100 = get(w_70098, NM(1511), SITE(101608));
if (truthy(({ Value t163158; t163158 = ({ const Value t163159 = C7_70100; if (t163159.none()) goto L163157; get(t163159, NM(1044), SITE(101609)); }); L163157: t163158; }))) {
{
double n3_70105 = std::floor((num(X_70095) / 6000.0));
{ double j_70106 = (n3_70105 - 1.0);
for (; (j_70106 <= (n3_70105 + 1.0)); (j_70106 = (j_70106 + 1.0))) {
{
Value q2_70107 = ({ const Value t163161 = C7_70100; ({ const Value t163162[] = {Value(j_70106)}; invoke(t163161, NM(1044), SITE(101610), t163162, uint32_t(1)); }); });
if (truthy(({ const Value t163164 = q2_70107; !truthy(t163164) ? t163164 : Value(({ double t163163 = std::fabs((num(get(q2_70107, NM(103), SITE(101611))) - num(X_70095))); less(Value(t163163), add(Value(34.0), r4_70097), 0); })); }))) {
return TX(11871);
}
}
} }
}
}
if (truthy(({ const Value t163165 = lengthOf(l_70099, SITE(101612)); !truthy(t163165) ? t163165 : Value(equal(r4_70097, Value(0.0))); }))) {
{
for (Walk t163166(l_70099); t163166.next();) { Value i_70108 = t163166.now();
if ((((equal(get(i_70108, NM(83), SITE(101613)), TX(616)) && less(side8_70096, Value(0.0), 0)) && less(get(i_70108, NM(493), SITE(101614)), Value(130.0), 0)) && (std::fabs((num(get(i_70108, NM(103), SITE(101615))) - num(X_70095))) < 26.0))) {
{
if (truthy(({ const Value t163167[] = {w_70098, X_70095, null, side8_70096}; call(G.deckOn_1809, undefined, t163167, uint32_t(4)); }))) {
return TX(1803);
}
return TX(616);
}
}
}
}
}
return (truthy(({ const Value t163168[] = {w_70098, X_70095, null, side8_70096}; call(G.deckOn_1809, undefined, t163168, uint32_t(4)); })) ? TX(1803) : TX(2));
}
// function 61021
Value w11088(const Call& c) { (void)c;   const double r4_70142 = num(c.fn->held_()[0]); const Value v2_70141 = c.fn->held_()[1]; const bool on14_70143 = truthy(c.fn->held_()[2]);  Value __70144 = c[0]; Value i_70145 = c[1]; 
{ double e_70146 = (-r4_70142);
for (; (e_70146 <= r4_70142); (e_70146 = (e_70146 + 1.0))) {
if (equal(({ const Value t163239 = element(v2_70141, add(i_70145, Value(e_70146))); !t163239.none() ? t163239 : element(v2_70141, i_70145); }), Value(on14_70143))) {
return Value(on14_70143);
}
} }
return Value(!on14_70143);
}
// kiosk 62284
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70675 = c[0]; Value i_70676 = c[1]; Value B14_70677 = c[2]; Value T6_70678 = c[3]; 
Value P15_70679 = get(T6_70678, NM(876), SITE(102715)); const Value t164698 = K2_70675; needObject(t164698); Value L5_70680 = get(t164698, NM(207), SITE(102716)); Value tile2_70681 = (truthy(double(i32(num(get(i_70676, NM(492), SITE(102717)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70682 = ({ Value t164699 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164699, Jmod(num(get(i_70676, NM(492), SITE(102718))), 3.0)); }); Value green5_70683 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164700 = B14_70677; ({ const Value t164701[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164702[] = {ochre_70682}; call(P15_70679, undefined, t164702, uint32_t(1)); })}; invoke(t164700, NM(120), SITE(102719), t164701, uint32_t(5)); }); });
(void)({ const Value t164703 = B14_70677; ({ const Value t164704[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164705[] = {K2_70675, T6_70678, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2081, undefined, t164705, uint32_t(3)); })}; invoke(t164703, NM(581), SITE(102720), t164704, uint32_t(2)); }); });
(void)({ const Value t164706 = B14_70677; ({ const Value t164707[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164708[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70679, undefined, t164708, uint32_t(1)); })}; invoke(t164706, NM(120), SITE(102721), t164707, uint32_t(5)); }); });
{ double f3_70684 = 0.0;
for (; (f3_70684 < 2.0); (f3_70684 = (f3_70684 + 1.0))) {
{ double e_70685 = 0.0;
for (; (e_70685 < 3.0); (e_70685 = (e_70685 + 1.0))) {
{
double x_70686 = (6.9 + (e_70685 * 2.45)); double y_70687 = (1.0 + (f3_70684 * 3.0));
(void)({ const Value t164711 = B14_70677; ({ const Value t164712[] = {Value(x_70686), Value(y_70687), Value(1.0), Value(1.7), ({ const Value t164713[] = {K2_70675, T6_70678, ({ const Value t164714[] = {get(i_70676, NM(492), SITE(102722)), Value(e_70685), Value((f3_70684 + 3.0))}; call(G.hash_268, undefined, t164714, uint32_t(3)); })}; call(G.lit4_2077, undefined, t164713, uint32_t(3)); })}; invoke(t164711, NM(120), SITE(102723), t164712, uint32_t(5)); }); });
for (Walk t164715(listed({Value((-0.46)), Value(1.0)})); t164715.next();) { Value u_70688 = t164715.now();
(void)({ const Value t164716 = B14_70677; ({ const Value t164717[] = {add(Value(x_70686), u_70688), Value(y_70687), Value(0.46), Value(1.7), ({ const Value t164718[] = {green5_70683}; call(P15_70679, undefined, t164718, uint32_t(1)); })}; invoke(t164716, NM(120), SITE(102724), t164717, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164719 = B14_70677; ({ const Value t164720[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t164721[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70679, undefined, t164721, uint32_t(1)); })}; invoke(t164719, NM(120), SITE(102725), t164720, uint32_t(5)); }); });
if (less(get(B14_70677, NM(302), SITE(102726)), Value(5.0), 1)) {
(void)({ const Value t164722 = B14_70677; ({ const Value t164723[] = {({ const Value t164724[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2080, undefined, t164724, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t164722, NM(210), SITE(102727), t164723, uint32_t(4)); }); });
}
(void)({ const Value t164725 = B14_70677; ({ const Value t164726[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t164727[] = {tile2_70681}; call(P15_70679, undefined, t164727, uint32_t(1)); })}; invoke(t164725, NM(120), SITE(102728), t164726, uint32_t(5)); }); });
if (less(get(B14_70677, NM(302), SITE(102729)), Value(6.0), 1)) {
(void)({ const Value t164728 = B14_70677; ({ const Value t164729[] = {({ const Value t164730[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2080, undefined, t164730, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t164728, NM(210), SITE(102730), t164729, uint32_t(3)); }); });
}
(void)({ const Value t164731 = B14_70677; ({ const Value t164732[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t164733[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70679, undefined, t164733, uint32_t(1)); })}; invoke(t164731, NM(120), SITE(102731), t164732, uint32_t(5)); }); });
(void)({ const Value t164734 = T6_70678; ({ const Value t164735[] = {B14_70677}; invoke(t164734, NM(673), SITE(102732), t164735, uint32_t(1)); }); });
for (Walk t164736(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t164736.next();) { const Value t164737 = listOf(t164736.now()); Value x_70689 = element(t164737, 0.0); Value y_70690 = element(t164737, 1.0); Value w_70691 = element(t164737, 2.0); Value h4_70692 = element(t164737, 3.0);
for (Walk t164738(listed({listed({x_70689, y_70690, Value(1.0), Value(1.0)}), listed({add(x_70689, w_70691), y_70690, Value((-1.0)), Value(1.0)}), listed({x_70689, add(y_70690, h4_70692), Value(1.0), Value((-1.0))}), listed({add(x_70689, w_70691), add(y_70690, h4_70692), Value((-1.0)), Value((-1.0))})})); t164738.next();) { const Value t164739 = listOf(t164738.now()); Value u_70693 = element(t164739, 0.0); Value v_70694 = element(t164739, 1.0); Value a2_70695 = element(t164739, 2.0); Value b_70696 = element(t164739, 3.0);
(void)({ const Value t164740 = B14_70677; ({ const Value t164741[] = {listed({listed({u_70693, v_70694}), listed({add(u_70693, Value((num(a2_70695) * 0.3))), v_70694}), listed({add(u_70693, Value((num(a2_70695) * 0.09))), add(v_70694, Value((num(b_70696) * 0.09)))}), listed({u_70693, add(v_70694, Value((num(b_70696) * 0.3)))})}), ({ const Value t164742[] = {tile2_70681}; call(P15_70679, undefined, t164742, uint32_t(1)); }), Value(false)}; invoke(t164740, NM(581), SITE(102733), t164741, uint32_t(3)); }); });
}
}
(void)({ const Value t164743 = B14_70677; ({ const Value t164744[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t164745[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70679, undefined, t164745, uint32_t(1)); })}; invoke(t164743, NM(120), SITE(102734), t164744, uint32_t(5)); }); });
(void)({ const Value t164746[] = {K2_70675, B14_70677, T6_70678, TX(11901), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2078, undefined, t164746, uint32_t(8)); });
(void)({ const Value t164747 = B14_70677; ({ const Value t164748[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t164749 = K2_70675; ({ const Value t164750[] = {({ const Value t164751 = K2_70675; ({ const Value t164752[] = {({ const Value t164753[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70679, undefined, t164753, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70680, NM(65), SITE(102735)))))}; invoke(t164751, NM(556), SITE(102736), t164752, uint32_t(3)); }); })}; invoke(t164749, NM(555), SITE(102737), t164750, uint32_t(1)); }); })}; invoke(t164747, NM(120), SITE(102738), t164748, uint32_t(5)); }); });
(void)({ const Value t164754 = B14_70677; ({ const Value t164755[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t164756 = K2_70675; ({ const Value t164757[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t164756, NM(555), SITE(102739), t164757, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164754, NM(39), SITE(102740), t164755, uint32_t(7)); }); });
if (!truthy(get(T6_70678, NM(682), SITE(102741)))) {
{
for (Walk t164758(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t164758.next();) { const Value t164759 = listOf(t164758.now()); Value x_70697 = element(t164759, 0.0); Value d_70698 = element(t164759, 1.0);
{
(void)({ const Value t164760 = B14_70677; ({ const Value t164761[] = {listed({listed({listed({x_70697, Value(0.0)}), listed({add(x_70697, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70697, Value(0.46)), Value(0.0)}), listed({add(x_70697, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t164760, NM(210), SITE(102742), t164761, uint32_t(4)); }); });
(void)({ const Value t164762 = B14_70677; ({ const Value t164763[] = {x_70697, Value(0.44), Value(0.5), Value(0.08), ({ const Value t164764[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70679, undefined, t164764, uint32_t(1)); })}; invoke(t164762, NM(120), SITE(102743), t164763, uint32_t(5)); }); });
(void)({ const Value t164765 = B14_70677; ({ const Value t164766[] = {(less(d_70698, Value(0.0), 1) ? x_70697 : add(x_70697, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t164767[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70679, undefined, t164767, uint32_t(1)); })}; invoke(t164765, NM(120), SITE(102744), t164766, uint32_t(5)); }); });
}
}
(void)({ const Value t164768 = B14_70677; ({ const Value t164769[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t164770[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70679, undefined, t164770, uint32_t(1)); })}; invoke(t164768, NM(120), SITE(102745), t164769, uint32_t(5)); }); });
(void)({ const Value t164771 = B14_70677; ({ const Value t164772[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t164773[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70679, undefined, t164773, uint32_t(1)); })}; invoke(t164771, NM(349), SITE(102746), t164772, uint32_t(4)); }); });
(void)({ const Value t164774 = B14_70677; ({ const Value t164775[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t164776[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70679, undefined, t164776, uint32_t(1)); })}; invoke(t164774, NM(349), SITE(102747), t164775, uint32_t(4)); }); });
(void)({ const Value t164777 = B14_70677; ({ const Value t164778[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t164779[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70679, undefined, t164779, uint32_t(1)); })}; invoke(t164777, NM(581), SITE(102748), t164778, uint32_t(2)); }); });
(void)({ const Value t164780 = B14_70677; ({ const Value t164781[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t164782[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70679, undefined, t164782, uint32_t(1)); })}; invoke(t164780, NM(120), SITE(102749), t164781, uint32_t(5)); }); });
}
}
(void)({ const Value t164783[] = {B14_70677, T6_70678, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2083, undefined, t164783, uint32_t(6)); });
return undefined;
}
// function 63922
Value w11347(const Call& c) { (void)c;     Value q2_71229 = c[0]; 
return Value(!truthy(get(q2_71229, NM(1077), SITE(104274))));
}
// function 63974
Value w11356(const Call& c) { (void)c;   const Value X_71246 = c.fn->held_()[0]; const Value S44_71241 = c.fn->held_()[1];  Value a2_71252 = c[0]; Value i_71253 = c[1]; 
(void)({ const double t166867 = (less(element(X_71246, i_71253), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_71252, NM(370), Value(t166867), SITE(104372)); t166867; });
(void)({ const Value t166869 = ({ const Value t166868 = TX(1619); set(a2_71252, NM(361), t166868, SITE(104373)); t166868; }); set(a2_71252, NM(723), t166869, SITE(104374)); t166869; });
return ({ const Value t166870 = S44_71241; ({ const Value t166871[] = {TX(1497), get(a2_71252, NM(7), SITE(104375)), add(get(a2_71252, NM(493), SITE(104376)), Value(0.02)), made(SHAPE(280), {TX(11914)})}; invoke(t166870, NM(411), SITE(104377), t166871, uint32_t(4)); }); });
}
// function 66509
Value w11377(const Call& c) { (void)c;     Value q2_71306 = c[0]; 
return Value(({ const bool t167060 = true; set(q2_71306, NM(1139), Value(t167060), SITE(104509)); t167060; }));
}
// function 68642
static Sleeper g11451(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71511 = c.fn->held_()[0]; const Value i_71524 = c.fn->held_()[1]; const Value n3_71515 = c.fn->held_()[2]; const bool walks2_71514 = truthy(c.fn->held_()[3]); const Value b_71523 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168540 = S44_71511; ({ const Value t168541[] = {Value((num(i_71524) * 0.22))}; invoke(t168540, NM(1074), SITE(105572), t168541, uint32_t(1)); }); })});
Value X_71525 = ({ Value t168545 = ({ Value t168542 = get(S44_71511, NM(7), SITE(105573)); add(t168542, Value(((num(i_71524) - ((num(n3_71515) - 1.0) / 2.0)) * 0.8))); }); add(t168545, ({ const Value t168543 = S44_71511; ({ const Value t168544[] = {Value((-0.15)), Value(0.15)}; invoke(t168543, NM(126), SITE(105574), t168544, uint32_t(2)); }); })); });
if (walks2_71514) {
(void)(co_await Each{({ const Value t168546 = b_71523; ({ const Value t168547[] = {X_71525, get(b_71523, NM(493), SITE(105575)), made(SHAPE(271), {Value(0.8)})}; invoke(t168546, NM(1131), SITE(105576), t168547, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168548 = b_71523; ({ const Value t168549[] = {X_71525, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t168548, NM(1150), SITE(105577), t168549, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68793
static Sleeper g11470(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71569 = c[0]; 
Value v_71570 = (co_await Each{({ const Value t168843 = S44_71569; ({ const Value t168844[] = {made(SHAPE(279), {TX(1387), (equal(get(get(S44_71569, NM(219), SITE(105788)), NM(104), SITE(105789)), TX(493)) ? TX(1735) : (equal(get(get(S44_71569, NM(219), SITE(105786)), NM(104), SITE(105787)), TX(509)) ? TX(2190) : TX(768))), Value((num(get(get(S44_71569, NM(1140), SITE(105790)), NM(1078), SITE(105791))) - 4.0))})}; invoke(t168843, NM(1141), SITE(105792), t168844, uint32_t(1)); }); })});
if (!truthy(v_71570)) {
co_return undefined;
}
Value a2_71571 = ({ const Value t168845 = v_71570; ({ const Value t168846[] = {TX(1126)}; invoke(t168845, NM(143), SITE(105793), t168846, uint32_t(1)); }); });
(void)({ const Value t168847 = S44_71569; ({ const Value t168848[] = {TX(1505), Value((-16.0)), a2_71571}; invoke(t168847, NM(1117), SITE(105794), t168848, uint32_t(3)); }); });
{ double i_71572 = 0.0;
for (; ({ double t168852 = i_71572; less(Value(t168852), ({ const Value t168850 = S44_71569; ({ const Value t168851[] = {Value(2.0), Value(3.0)}; invoke(t168850, NM(1132), SITE(105795), t168851, uint32_t(2)); }); }), 0); }); (i_71572 = (i_71572 + 1.0))) {
{
(void)(co_await Each{({ const Value t168853 = a2_71571; ({ const Value t168854[] = {Value((num(get(v_71570, NM(158), SITE(105796))) - 0.4)), get(v_71570, NM(271), SITE(105797))}; invoke(t168853, NM(1131), SITE(105798), t168854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168855 = a2_71571; ({ const Value t168856[] = {TX(117), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t168855, NM(1135), SITE(105799), t168856, uint32_t(3)); }); })});
(void)({ const Value t168859 = ({ const Value t168857 = S44_71569; ({ const Value t168858[] = {TX(178), TX(1384), TX(11936)}; invoke(t168857, NM(1132), SITE(105800), t168858, uint32_t(3)); }); }); set(a2_71571, NM(84), t168859, SITE(105801)); t168859; });
(void)({ const Value t168861 = ({ const Value t168860 = (equal(get(a2_71571, NM(84), SITE(105802)), TX(11936)) ? TX(2329) : TX(1385)); set(a2_71571, NM(361), t168860, SITE(105803)); t168860; }); set(a2_71571, NM(723), t168861, SITE(105804)); t168861; });
(void)(co_await Each{({ const Value t168862 = a2_71571; ({ const Value t168863[] = {get(get(S44_71569, NM(1140), SITE(105805)), NM(1078), SITE(105806)), get(G.Z_2163, NM(621), SITE(105807)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t168862, NM(1131), SITE(105808), t168863, uint32_t(3)); }); })});
(void)({ const Value t168864 = ({ 0.0; undefined; }); set(a2_71571, NM(84), t168864, SITE(105809)); t168864; });
(void)({ const double t168865 = 0.0; set(a2_71571, NM(723), Value(t168865), SITE(105810)); t168865; });
(void)(co_await Each{({ const Value t168866 = a2_71571; ({ const Value t168867[] = {({ const Value t168868 = S44_71569; ({ const Value t168869[] = {Value(5.0), Value(9.0)}; invoke(t168868, NM(126), SITE(105811), t168869, uint32_t(2)); }); })}; invoke(t168866, NM(636), SITE(105812), t168867, uint32_t(1)); }); })});
if (truthy(({ const Value t168870 = S44_71569; ({ const Value t168871[] = {Value(0.3)}; invoke(t168870, NM(124), SITE(105813), t168871, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168872 = a2_71571; ({ const Value t168873[] = {TX(1129), Value(2.4)}; invoke(t168872, NM(1135), SITE(105814), t168873, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168874 = a2_71571; ({ const Value t168875[] = {TX(1376), Value(3.0), made(SHAPE(182), {TX(1139)})}; invoke(t168874, NM(1135), SITE(105815), t168875, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168876 = v_71570; ({ const Value t168877[] = {a2_71571}; invoke(t168876, NM(1142), SITE(105816), t168877, uint32_t(1)); }); })});
(void)({ const Value t168878 = v_71570; invoke(t168878, NM(1143), SITE(105817), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168879 = S44_71569; ({ const Value t168880[] = {Value(1.5)}; invoke(t168879, NM(1074), SITE(105818), t168880, uint32_t(1)); }); })});
(void)({ const Value t168881 = v_71570; invoke(t168881, NM(1144), SITE(105819), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ladder 70967
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72516 = c[0]; Value a2_72517 = c[1]; Value x_72518 = c[2]; Value y_72519 = c[3]; Value m3_72520 = c[4]; Value t_72521 = c[5]; 
Value P15_72522 = ({ const Value t171280[] = {K2_72516, a2_72517, x_72518, y_72519, m3_72520}; call(G.pen2_2224, undefined, t171280, uint32_t(5)); }); Value q2_72523 = ({ const Value t171281[] = {TX(1511)}; call(t_72521, undefined, t171281, uint32_t(1)); });
(void)({ const Value t171282 = P15_72522; ({ const Value t171283[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72523, Value(0.05)}; invoke(t171282, NM(49), SITE(107779), t171283, uint32_t(3)); }); });
(void)({ const Value t171284 = P15_72522; ({ const Value t171285[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72523, Value(0.05)}; invoke(t171284, NM(49), SITE(107780), t171285, uint32_t(3)); }); });
{ double i_72524 = 1.0;
for (; (i_72524 < 10.0); (i_72524 = (i_72524 + 1.0))) {
(void)({ const Value t171287 = P15_72522; ({ const Value t171288[] = {listed({listed({Value(((-0.5) + (i_72524 * 0.06))), Value((i_72524 * 0.32))}), listed({Value(((-0.2) + (i_72524 * 0.055))), Value((i_72524 * 0.32))})}), q2_72523}; invoke(t171287, NM(49), SITE(107781), t171288, uint32_t(2)); }); });
} }
return undefined;
}
// pan 72818
Value w11847(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2474;
}
// ac 73432
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73540 = c[0]; Value ph_73541 = c[1]; Value r4_73542 = c[2]; 
Value a2_73543 = ({ const Value t173340[] = {Value((-0.9)), Value(0.9)}; call(r4_73542, undefined, t173340, uint32_t(2)); }); double ca_73544 = std::cos(num(a2_73543)); double sa_73545 = std::sin(num(a2_73543)); Value k_73546 = ({ const Value t173341[] = {Value(4.2), Value(6.0)}; call(r4_73542, undefined, t173341, uint32_t(2)); }); Value s0_73547 = ({ const Value t173342[] = {s2_73540, Value(7.0)}; call(G.hash_268, undefined, t173342, uint32_t(2)); }); Value s1_73548 = ({ const Value t173343[] = {s2_73540, Value(8.0)}; call(G.hash_268, undefined, t173343, uint32_t(2)); });
return Value(function(w11915, "", 3, {s0_73547, s1_73548, ph_73541, Value(ca_73544), Value(sa_73545), k_73546}, 2));
}
// function 73525
Value w11929(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73685 = c.fn->held_()[0]; const Value s1_73686 = c.fn->held_()[1]; const Value ph_73684 = c.fn->held_()[2];  Value U2_73687 = c[0]; Value Z7_73688 = c[1]; Value lod_73689 = c[2]; 
Value m3_73690 = ({ const Value t173496[] = {add(Value((num(U2_73687) * 0.035)), s0_73685), ({ Value t173497 = add(Value((num(Z7_73688) * 0.06)), s1_73686); add(t173497, Value((num(ph_73684) * 0.006))); })}; call(G.fb_2276, undefined, t173496, uint32_t(2)); }); Value n3_73691 = ({ const Value t173498[] = {add(Value((num(U2_73687) * 0.16)), s1_73686), Value(({ double t173499 = (num(Z7_73688) * 0.3); (t173499 + (0.2 * num(m3_73690))); }))}; call(G.fb_2276, undefined, t173498, uint32_t(2)); }); Value f3_73692 = ({ const Value t173500[] = {Value(({ double t173501 = (num(U2_73687) * 0.1); (t173501 + (0.3 * num(m3_73690))); })), add(Value((num(Z7_73688) * 1.5)), s0_73685)}; call(G.fb_2276, undefined, t173500, uint32_t(2)); }); Value band7_73693 = ({ const Value t173502[] = {({ const Value t173503[] = {add(Value((num(U2_73687) * 0.045)), s1_73686), add(Value(({ double t173504 = (num(Z7_73688) * 0.1); (t173504 + (0.25 * num(m3_73690))); })), s0_73685)}; call(G.fb_2276, undefined, t173503, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t173502, uint32_t(3)); }); double y_73694 = ({ double t173506 = ({ double t173505 = (num(Z7_73688) * 1.0); (t173505 + (2.2 * num(m3_73690))); }); (t173506 + (0.22 * num(U2_73687))); }); double w_73695 = (0.5 + (0.5 * std::sin(((y_73694 * 13.0) + (3.5 * num(n3_73691)))))); double w2_73696 = (0.5 + (0.5 * std::sin(({ double t173508 = (({ double t173507 = (num(Z7_73688) * 0.8); (t173507 - (num(U2_73687) * 0.8)); }) * 15.0); (t173508 + (9.0 * num(m3_73690))); })))); Value side8_73697 = ({ const Value t173509[] = {({ const Value t173510[] = {Value(((num(U2_73687) * 0.08) - num(s0_73685))), Value((num(Z7_73688) * 0.08))}; call(G.fb_2276, undefined, t173510, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t173509, uint32_t(3)); });
(void)(G.A_2278 = ({ const Value t173511[] = {Value(({ double t173517 = ((({ double t173515 = ({ double t173514 = ({ double t173513 = (0.16 + ({ double t173512 = ((0.42 * Jpow(w_73695, 1.6)) * num(lod_73689)); (t173512 * (1.0 - (0.6 * num(side8_73697)))); })); (t173513 + (((0.3 * Jpow(w2_73696, 2.0)) * num(lod_73689)) * num(side8_73697))); }); (t173514 + (0.55 * num(f3_73692))); }); (t173515 + (0.3 * num(n3_73691))); }) * num(band7_73693)) * 1.35); (t173517 * num(({ const Value t173516[] = {Z7_73688, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173516, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t173511, uint32_t(1)); }));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value((0.45 * (1.0 - num(G.A_2278)))));
return undefined;
}
// function 75164
Value w11996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174412 = listOf(c[0]); Value k2_73983 = element(t174412, 0.0); Value w_73984 = element(t174412, 1.0); 
return listed({k2_73983, Value((num(w_73984) * num(({ const Value t174413 = self; ({ const Value t174414[] = {k2_73983}; invoke(t174413, NM(3016), SITE(109859), t174414, uint32_t(1)); }); }))))});
}
// news 75181
Value w11999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73992 = c[0]; 
(void)({ const Value t174440 = d_73992; set(self, NM(1015), t174440, SITE(109885)); t174440; });
if (({ Value t174441 = get(self, NM(3188), SITE(109886)); equal(t174441, Value(G.LIVE2_2350)); })) {
(void)({ const Value t174442 = self; ({ const Value t174443[] = {(truthy(d_73992) ? TX(12032) : TX(3548)), Value((truthy(get(self, NM(1394), SITE(109887))) ? 0.0 : 20.0))}; invoke(t174442, NM(639), SITE(109888), t174443, uint32_t(2)); }); });
}
return undefined;
}
// heavyOf 76811
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value o_74676 = c[0]; 
return (({ Value t176825 = get(o_74676, NM(433), SITE(111822)); equal(t176825, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t176817[] = {Value(({ double t176824 = ({ double t176823 = ({ double t176822 = ({ double t176820 = (1.05 * num(({ const Value t176818[] = {Value(({ Value t176819 = get(o_74676, NM(489), SITE(111815)); (num(t176819) * (1.0 - num(get(o_74676, NM(1106), SITE(111816))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t176818, uint32_t(3)); }))); (t176820 + (0.3 * num(get(o_74676, NM(433), SITE(111817))))); }); (t176822 + ({ double t176821 = (0.42 * num(get(o_74676, NM(1266), SITE(111818)))); (t176821 * (1.0 - num(get(o_74676, NM(1462), SITE(111819))))); })); }); (t176823 + (0.5 * num(get(o_74676, NM(1372), SITE(111820))))); }); (t176824 + (0.4 * num(get(o_74676, NM(1462), SITE(111821))))); }))}; call(G.clamp4_264, undefined, t176817, uint32_t(1)); }));
}
// W 76824
Value w12124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111832)), NM(693), SITE(111833));
}
// mirror 77299
Value w12164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75088 = c[0]; Value front7_75089 = c[1]; Value rear2_75090 = c[2]; Value y_75091 = c[3]; Value m3_75092 = c[4]; 
const Value t177620 = K2_75088; needObject(t177620); Value c2_75093 = get(t177620, NM(186), SITE(112555)); Value css12_75094 = get(t177620, NM(555), SITE(112556)); Value LAMP11_75095 = get(t177620, NM(1447), SITE(112557)); Value RED22_75096 = get(t177620, NM(1449), SITE(112558)); Value L5_75097 = get(t177620, NM(207), SITE(112559)); Value here3_75098 = get(t177620, NM(501), SITE(112560)); double a2_75099 = ({ double t177622 = (0.8 * num(({ const Value t177621[] = {Value((num(get(L5_75097, NM(65), SITE(112561))) * 1.2))}; call(G.clamp4_264, undefined, t177621, uint32_t(1)); }))); (t177622 * num(get(here3_75098, NM(754), SITE(112562)))); }); double h4_75100 = Jmin(9.0, (0.5 * num(m3_75092))); double wob_75101 = (std::sin(num(add(Value((num(get(K2_75088, NM(502), SITE(112563))) * 9.0)), front7_75089))) * 0.5);
for (Walk t177623(listed({listed({front7_75089, LAMP11_75095, Value(0.8)}), listed({rear2_75090, RED22_75096, Value(0.75)})})); t177623.next();) { const Value t177624 = listOf(t177623.now()); Value x_75102 = element(t177624, 0.0); Value col_75103 = element(t177624, 1.0); Value k_75104 = element(t177624, 2.0);
{
Value g_75105 = ({ const Value t177625 = c2_75093; ({ const Value t177626[] = {Value(0.0), y_75091, Value(0.0), add(y_75091, Value(h4_75100))}; invoke(t177625, NM(301), SITE(112564), t177626, uint32_t(4)); }); });
(void)({ const Value t177627 = g_75105; ({ const Value t177628[] = {Value(0.0), ({ const Value t177629[] = {col_75103, Value((num(k_75104) * a2_75099))}; call(css12_75094, undefined, t177629, uint32_t(2)); })}; invoke(t177627, NM(45), SITE(112565), t177628, uint32_t(2)); }); });
(void)({ const Value t177630 = g_75105; ({ const Value t177631[] = {Value(1.0), ({ const Value t177632[] = {col_75103, Value(0.0)}; call(css12_75094, undefined, t177632, uint32_t(2)); })}; invoke(t177630, NM(45), SITE(112566), t177631, uint32_t(2)); }); });
(void)({ const Value t177633 = g_75105; set(c2_75093, NM(27), t177633, SITE(112567)); t177633; });
(void)({ const Value t177634 = c2_75093; ({ const Value t177635[] = {Value(((num(x_75102) - 0.9) + wob_75101)), y_75091, Value(1.8), Value(h4_75100)}; invoke(t177634, NM(46), SITE(112568), t177635, uint32_t(4)); }); });
(void)({ const double t177636 = 0.4; set(c2_75093, NM(30), Value(t177636), SITE(112569)); t177636; });
(void)({ const Value t177637 = c2_75093; ({ const Value t177638[] = {Value(((num(x_75102) - 2.6) + wob_75101)), y_75091, Value(5.2), Value((h4_75100 * 0.7))}; invoke(t177637, NM(46), SITE(112570), t177638, uint32_t(4)); }); });
(void)({ const double t177639 = 1.0; set(c2_75093, NM(30), Value(t177639), SITE(112571)); t177639; });
}
}
return undefined;
}
// rest 78554
Value w12290(const Call& c) { (void)c;      
return Value(0.0);
}
// vinerow 79104
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76169 = c[0]; 
Value leaf4_76171 = Value(array()); Value wood5_76172 = Value(array());
{ double i_76174 = 0.0;
for (; (i_76174 < 3.0); (i_76174 = (i_76174 + 1.0))) {
{
double x_76175 = ({ double t179815 = ((-0.84) + (0.82 * i_76174)); (t179815 + (0.12 * (num(f12370(i_76174, s2_76169)) - 0.5))); });
(void)({ const Value t179816 = wood5_76172; ({ const Value t179817[] = {({ const Value t179818[] = {Value(x_76175), Value(0.0), Value((x_76175 + (0.08 * (num(f12370((5.0 + i_76174), s2_76169)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2523, undefined, t179818, uint32_t(6)); })}; invoke(t179816, NM(2), SITE(113952), t179817, uint32_t(1)); }); });
}
} }
{ double i_76176 = 0.0;
for (; (i_76176 < 17.0); (i_76176 = (i_76176 + 1.0))) {
{
double u_76177 = ((((i_76176 + 0.5) / 17.0) * 2.0) - 1.0); double x_76178 = ((u_76177 * 1.06) + (0.05 * (num(f12370((10.0 + i_76176), s2_76169)) - 0.5))); bool low9_76179 = (Jmod(i_76176, 3.0) == 1.0); double y_76180 = (low9_76179 ? (0.47 + (0.08 * num(f12370((30.0 + i_76176), s2_76169)))) : (0.68 + (0.11 * (num(f12370((30.0 + i_76176), s2_76169)) - 0.5))));
if (less(f12370((50.0 + i_76176), s2_76169), Value(0.09), 0)) {
continue;
}
(void)({ const Value t179820 = leaf4_76171; ({ const Value t179821[] = {({ const Value t179822[] = {Value(({ double t179823 = (num(s2_76169) * 29.0); (t179823 + i_76176); })), Value(x_76178), Value(y_76180), Value((0.095 + (0.035 * num(f12370((70.0 + i_76176), s2_76169))))), Value((low9_76179 ? 0.1 : (0.135 + (0.035 * num(f12370((90.0 + i_76176), s2_76169)))))), Value(13.0), Value(0.42)}; call(G.tuft_2522, undefined, t179822, uint32_t(7)); })}; invoke(t179820, NM(2), SITE(113953), t179821, uint32_t(1)); }); });
}
} }
{ double i_76181 = 0.0;
for (; (i_76181 < 6.0); (i_76181 = (i_76181 + 1.0))) {
{
double x_76182 = ((-1.0) + (2.0 * num(f12370((110.0 + i_76181), s2_76169)))); double t_76183 = (0.88 + (0.12 * num(f12370((120.0 + i_76181), s2_76169)))); double d_76184 = (0.1 * (num(f12370((130.0 + i_76181), s2_76169)) - 0.5));
(void)({ const Value t179825 = leaf4_76171; ({ const Value t179826[] = {listed({listed({Value((x_76182 - 0.022)), Value(0.7)}), listed({Value(((x_76182 + d_76184) - 0.012)), Value(t_76183)}), listed({Value(((x_76182 + d_76184) + 0.03)), Value((t_76183 - 0.03))}), listed({Value((x_76182 + 0.026)), Value(0.7)})}), ({ const Value t179827[] = {Value(({ double t179828 = (num(s2_76169) * 7.0); (t179828 + i_76181); })), Value((x_76182 + (d_76184 * 0.6))), ({ const Value t179829[] = {Value(0.7), Value(t_76183), Value(0.6)}; call(G.mix3_265, undefined, t179829, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2522, undefined, t179827, uint32_t(7)); })}; invoke(t179825, NM(2), SITE(113954), t179826, uint32_t(2)); }); });
}
} }
return made(SHAPE(1877), {({ Arr* t179830 = array(2); spread(t179830, wood5_76172); spread(t179830, leaf4_76171); Value{t179830}; }), wood5_76172});
}
// piece 79870
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76507 = c[0]; Value R6_76508 = c[1]; Value a2_76509 = c[2]; Value b_76510 = c[3]; Value o0_76511 = c[4]; Value o1_76512 = c[5]; 
const Value t180456 = K2_76507; needObject(t180456); Value c2_76513 = get(t180456, NM(186), SITE(114452)); Value PX_76514 = get(t180456, NM(592), SITE(114453)); Value PY_76515 = get(t180456, NM(593), SITE(114454)); Value world_76516 = get(t180456, NM(500), SITE(114455)); Value XS_76517 = ({ const Value t180457 = K2_76507; ({ const Value t180458[] = {a2_76509, b_76510, get(R6_76508, NM(1418), SITE(114456))}; invoke(t180457, NM(642), SITE(114457), t180458, uint32_t(3)); }); }); double n3_76518 = (num(lengthOf(XS_76517, SITE(114458))) - 1.0);
{ double k_76519 = 0.0;
for (; (k_76519 <= n3_76518); (k_76519 = (k_76519 + 1.0))) {
{
Value X_76520 = element(XS_76517, k_76519); Value z_76521 = ({ double t180461 = G.OURS_289; add(Value(t180461), ({ const Value t180460[] = {X_76520}; call(o0_76511, undefined, t180460, uint32_t(1)); })); });
(void)({ const Value t180462 = c2_76513; const Value t180463 = element(t180462, (truthy(k_76519) ? TX(257) : TX(258))); ({ const Value t180464[] = {({ const Value t180465[] = {X_76520, z_76521}; call(PX_76514, undefined, t180465, uint32_t(2)); }), ({ const Value t180466[] = {({ const Value t180467 = world_76516; ({ const Value t180468[] = {X_76520}; invoke(t180467, NM(42), SITE(114459), t180468, uint32_t(1)); }); }), z_76521}; call(PY_76515, undefined, t180466, uint32_t(2)); })}; call(t180463, t180462, t180464, uint32_t(2)); }); });
}
} }
{ double k_76522 = n3_76518;
for (; (k_76522 >= 0.0); (k_76522 = (k_76522 - 1.0))) {
{
Value X_76523 = element(XS_76517, k_76522); Value z_76524 = ({ double t180471 = G.OURS_289; add(Value(t180471), ({ const Value t180470[] = {X_76523}; call(o1_76512, undefined, t180470, uint32_t(1)); })); });
(void)({ const Value t180472 = c2_76513; ({ const Value t180473[] = {({ const Value t180474[] = {X_76523, z_76524}; call(PX_76514, undefined, t180474, uint32_t(2)); }), ({ const Value t180475[] = {({ const Value t180476 = world_76516; ({ const Value t180477[] = {X_76523}; invoke(t180476, NM(42), SITE(114460), t180477, uint32_t(1)); }); }), z_76524}; call(PY_76515, undefined, t180475, uint32_t(2)); })}; invoke(t180472, NM(276), SITE(114461), t180473, uint32_t(2)); }); });
}
} }
(void)({ const Value t180478 = c2_76513; invoke(t180478, NM(277), SITE(114462), nullptr, uint32_t(0)); });
return undefined;
}
// gorgeAt 81516
Value w12479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76802 = c[0]; Value z_76803 = c[1]; Value side8_76804 = c[2]; 
double id_76805 = double(i32(num(get(b_76802, NM(103), SITE(114775)))) | i32(0.0)); double half6_76806 = ({ double t181071 = (num(get(b_76802, NM(85), SITE(114776))) / 2.0); (t181071 + ((num(z_76803) - 60.0) * 0.06)); }); double sg_76807 = (less(side8_76804, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76808 = (less(side8_76804, Value(0.0), 1) ? Value((num(z_76803) - 13.0)) : z_76803); Value far8_76809 = ({ const Value t181072[] = {zz_76808, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t181072, uint32_t(3)); }); double lz_76810 = std::log(Jmax(20.0, num(zz_76808))); Value l_76811 = listed({({ const Value t181073 = self; ({ const Value t181074[] = {b_76802, z_76803, side8_76804}; invoke(t181073, NM(245), SITE(114777), t181074, uint32_t(3)); }); })});
for (Walk t181075(listed({Value(0.0), Value(10.0)})); t181075.next();) { Value e_76812 = t181075.now();
{

(void)({ const Value t181076 = l_76811; ({ const Value t181077[] = {Value(({ double t181086 = (half6_76806 * (1.0 + (num(far8_76809) * ({ double t181082 = ({ double t181080 = (0.14 + (0.3 * num(({ const Value t181078[] = {z_76803, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t181078, uint32_t(3)); })))); (t181080 + (0.34 * num(({ const Value t181079[] = {Value(id_76805), f12480(0.0, sg_76807, e_76812), Value((lz_76810 * 2.6))}; call(G.noise_269, undefined, t181079, uint32_t(3)); })))); }); (t181082 + (0.24 * num(({ const Value t181081[] = {Value(id_76805), f12480(1.0, sg_76807, e_76812), Value((lz_76810 * 6.5))}; call(G.noise_269, undefined, t181081, uint32_t(3)); })))); })))); (t181086 + ({ Value t181085 = ({ const Value t181083[] = {zz_76808, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t181083, uint32_t(3)); }); (num(t181085) * (2.5 + (5.0 * num(({ const Value t181084[] = {Value(id_76805), f12480(9.0, sg_76807, e_76812), Value((num(zz_76808) / 13.0))}; call(G.noise_269, undefined, t181084, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t181087[] = {Value(id_76805), f12480(4.0, sg_76807, e_76812), Value((lz_76810 * 3.4))}; call(G.noise_269, undefined, t181087, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t181088[] = {Value(id_76805), f12480(5.0, sg_76807, e_76812), Value((lz_76810 * 4.2))}; call(G.noise_269, undefined, t181088, uint32_t(3)); })))))}; invoke(t181076, NM(2), SITE(114778), t181077, uint32_t(3)); }); });
}
}
for (Walk t181089(listed({Value(0.0), Value(10.0)})); t181089.next();) { Value e_76815 = t181089.now();
{
(void)({ const Value t181090 = l_76811; ({ const Value t181091[] = {Value(({ double t181094 = (0.4 * num(({ const Value t181092[] = {Value(id_76805), add(Value((1742.0 + sg_76807)), e_76815), Value((num(zz_76808) / 70.0))}; call(G.noise_269, undefined, t181092, uint32_t(3)); }))); (t181094 + (((less(({ const Value t181093[] = {Value(id_76805), add(Value((1744.0 + sg_76807)), e_76815)}; call(G.hash_268, undefined, t181093, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76808)) / 62.0)); }))}; invoke(t181090, NM(2), SITE(114779), t181091, uint32_t(1)); }); });
{ double q2_76816 = 0.0;
for (; (q2_76816 < 6.0); (q2_76816 = (q2_76816 + 1.0))) {
(void)({ const Value t181096 = l_76811; ({ const Value t181097[] = {({ const Value t181098[] = {({ const Value t181099[] = {Value(id_76805), ({ Value t181100 = add(Value((1743.0 + sg_76807)), e_76815); add(t181100, Value(double(i32(q2_76816) & i32(3.0)))); }), Value(({ double t181101 = (num(zz_76808) / 31.0); (t181101 + (q2_76816 * 9.7)); }))}; call(G.noise_269, undefined, t181099, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t181098, uint32_t(3)); })}; invoke(t181096, NM(2), SITE(114780), t181097, uint32_t(1)); }); });
} }
}
}
return l_76811;
}
// penstock 87535
Value w12593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77598 = c[0]; Value i_77599 = c[1]; Value T6_77600 = c[2]; 
Value g_77601 = ({ const Value t182896 = K2_77598; ({ const Value t182897[] = {Value(0.45), get(T6_77600, NM(302), SITE(115859))}; invoke(t182896, NM(34), SITE(115860), t182897, uint32_t(2)); }); }); Value P15_77602 = f477(K2_77598, T6_77600, made(SHAPE(1567), {g_77601, Value((less(({ const Value t182898 = T6_77600; ({ const Value t182899[] = {Value(1.0)}; invoke(t182898, NM(61), SITE(115861), t182899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77603 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77604 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77605 = ({ const Value t182902 = get(({ Value t182900 = get(K2_77598, NM(646), SITE(115862)); element(t182900, get(K2_77598, NM(647), SITE(115863))); }), NM(3185), SITE(115864)); truthy(t182902) ? t182902 : get(({ Value t182901 = get(K2_77598, NM(646), SITE(115865)); element(t182901, get(K2_77598, NM(649), SITE(115866))); }), NM(3185), SITE(115867)); });
(void)({ const Value t182903 = ups_77603; ({ const Value t182904[] = {Value(function(w12594, "", 2, {hill2_77604, i_77599, ups_77603}, 2))}; invoke(t182903, NM(21), SITE(115868), t182904, uint32_t(1)); }); });
(void)({ const Value t182905 = P15_77602; ({ const Value t182906[] = {hill2_77604, ({ const Value t182907[] = {K2_77598, get(i_77599, NM(493), SITE(115869)), (truthy(R6_77605) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1352, undefined, t182907, uint32_t(4)); })}; invoke(t182905, NM(562), SITE(115870), t182906, uint32_t(2)); }); });
(void)({ const Value t182908 = P15_77602; ({ const Value t182909[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t182908, NM(215), SITE(115871), t182909, uint32_t(2)); }); });
(void)({ const Value t182910 = P15_77602; ({ const Value t182911[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t182910, NM(215), SITE(115872), t182911, uint32_t(2)); }); });
if (!truthy(R6_77605)) {
{ double e_77611 = 0.0;
for (; (e_77611 < 26.0); (e_77611 = (e_77611 + 1.0))) {
{
Value u_77612 = ({ const Value t182913[] = {get(i_77599, NM(492), SITE(115873)), Value((80.0 + e_77611))}; call(G.hash_268, undefined, t182913, uint32_t(2)); }); double a2_77613 = (40.0 + (620.0 * num(u_77612))); double b_77614 = (((((a2_77613 < 236.0) ? ((a2_77613 - 10.0) * 0.6) : ((a2_77613 > 450.0) ? (150.0 - ((a2_77613 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t182914[] = {get(i_77599, NM(492), SITE(115874)), Value((110.0 + e_77611))}; call(G.hash_268, undefined, t182914, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77613 > (130.0 - (b_77614 * 0.2))) || (b_77614 < ((a2_77613 * 0.55) - 14.0)))) {
(void)({ const Value t182915 = P15_77602; ({ const Value t182916[] = {Value(a2_77613), Value(b_77614), Value((15.0 + (7.0 * num(({ const Value t182917[] = {get(i_77599, NM(492), SITE(115875)), Value((140.0 + e_77611))}; call(G.hash_268, undefined, t182917, uint32_t(2)); }))))), TX(537), Value(e_77611)}; invoke(t182915, NM(574), SITE(115876), t182916, uint32_t(5)); }); });
}
}
} }
}
for (Walk t182918(listed({Value(0.0), Value(7.0)})); t182918.next();) { Value d_77615 = t182918.now();
{
(void)({ const Value t182919 = P15_77602; ({ const Value t182920[] = {listed({listed({listed({d_77615, Value(8.0)}), listed({add(Value(34.0), d_77615), Value(44.0)}), listed({add(Value(60.0), d_77615), Value(92.0)}), listed({add(Value(106.0), d_77615), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77602, NM(302), SITE(115877))))))}; invoke(t182919, NM(210), SITE(115878), t182920, uint32_t(3)); }); });
(void)({ const Value t182921 = P15_77602; ({ const Value t182922[] = {listed({listed({listed({Value((num(d_77615) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77615), Value(44.0)}), listed({add(Value(59.0), d_77615), Value(92.0)}), listed({add(Value(105.0), d_77615), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t182921, NM(210), SITE(115879), t182922, uint32_t(3)); }); });
}
}
for (Walk t182923(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t182923.next();) { const Value t182924 = listOf(t182923.now()); Value a2_77616 = element(t182924, 0.0); Value b_77617 = element(t182924, 1.0);
(void)({ const Value t182925 = P15_77602; ({ const Value t182926[] = {Value((num(a2_77616) - 3.0)), Value((num(b_77617) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182925, NM(476), SITE(115880), t182926, uint32_t(5)); }); });
}
(void)({ const Value t182927 = P15_77602; ({ const Value t182928[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182927, NM(476), SITE(115881), t182928, uint32_t(5)); }); });
(void)({ const Value t182929 = P15_77602; ({ const Value t182930[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t182929, NM(282), SITE(115882), t182930, uint32_t(8)); }); });
(void)({ const Value t182931 = P15_77602; ({ const Value t182932[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77599, NM(492), SITE(115883)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t182931, NM(569), SITE(115884), t182932, uint32_t(10)); }); });
(void)({ const Value t182933 = P15_77602; ({ const Value t182934[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t182933, NM(476), SITE(115885), t182934, uint32_t(5)); }); });
(void)({ const Value t182935 = P15_77602; ({ const Value t182936[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77602, NM(190), SITE(115886)), Value(1.0)}; invoke(t182935, NM(210), SITE(115887), t182936, uint32_t(3)); }); });
return undefined;
}
// X 87906
Value f12635(Value z_77860, Value i_77856, double dir_77857) { 
return ({ Value t183566 = get(i_77856, NM(103), SITE(116318)); add(t183566, Value(((dir_77857 * (num(z_77860) - 50.0)) * 0.22))); });
}
Value w12635(const Call& c) { (void)c; const Value i_77856 = c.fn->held_()[0]; const double dir_77857 = num(c.fn->held_()[1]); return Value(f12635(c[0], i_77856, dir_77857)); }
// species 88794
Value w12739(const Call& c) { (void)c;     Value r4_78310 = c[0]; 
return (less(r4_78310, Value(0.5), 0) ? listed({TX(537), Value(9.0), Value(18.0)}) : (less(r4_78310, Value(0.8), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78310, Value(0.9), 0) ? listed({TX(12454), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// function 89893
Value w12853(const Call& c) { (void)c;   const Value P15_78772 = c.fn->held_()[0];  const Value t185584 = listOf(c[0]); Value x_78780 = element(t185584, 0.0); Value y_78781 = element(t185584, 1.0); 
return listed({({ const Value t185585 = P15_78772; ({ const Value t185586[] = {x_78780}; invoke(t185585, NM(477), SITE(117559), t185586, uint32_t(1)); }); }), ({ const Value t185587 = P15_78772; ({ const Value t185588[] = {y_78781}; invoke(t185587, NM(560), SITE(117560), t185588, uint32_t(1)); }); })});
}
// trailers 90797
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79153 = c[0]; Value i_79154 = c[1]; Value T6_79155 = c[2]; 
const Value t186558 = T6_79155; needObject(t186558); Value r4_79156 = get(t186558, NM(61), SITE(118071)); Value P15_79157 = ({ const Value t186559[] = {K2_79153, get(T6_79155, NM(477), SITE(118072)), add(get(T6_79155, NM(8), SITE(118073)), Value(1.0)), get(T6_79155, NM(302), SITE(118074)), get(T6_79155, NM(49), SITE(118075))}; call(G.pen4_2837, undefined, t186559, uint32_t(5)); }); Value mat5_79158 = ({ const Value t186560[] = {K2_79153}; call(G.near5_2835, undefined, t186560, uint32_t(1)); }); const Value t186561 = K2_79153; needObject(t186561); Value c2_79159 = get(t186561, NM(186), SITE(118076)); Value L5_79160 = get(t186561, NM(207), SITE(118077)); Value silver_79161 = listed({({ const Value t186562[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_79158, undefined, t186562, uint32_t(1)); }), ({ const Value t186563[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_79158, undefined, t186563, uint32_t(1)); }), ({ const Value t186564[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_79158, undefined, t186564, uint32_t(1)); })});
(void)({ const double t186565 = 1.0; set(c2_79159, NM(290), Value(t186565), SITE(118078)); t186565; });
{ double j_79166 = 0.0;
for (; (j_79166 < 3.0); (j_79166 = (j_79166 + 1.0))) {
{
double a2_79167 = ((-17.0) + (j_79166 * 13.0)); double w_79168 = (6.6 + (1.4 * num(({ const Value t186567[] = {Value(j_79166)}; call(r4_79156, undefined, t186567, uint32_t(1)); }))));
(void)({ const Value t186568 = P15_79157; ({ const Value t186569[] = {Value((a2_79167 + (w_79168 * 0.5))), Value(0.36), Value(0.36), ({ const Value t186570[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_79158, undefined, t186570, uint32_t(1)); }), Value(true)}; invoke(t186568, NM(349), SITE(118079), t186569, uint32_t(5)); }); });
(void)({ const Value t186571 = c2_79159; invoke(t186571, NM(119), SITE(118080), nullptr, uint32_t(0)); });
Value X_79169 = get(P15_79157, NM(477), SITE(118081)); Value Y_79170 = get(P15_79157, NM(560), SITE(118082));
(void)({ const Value t186572 = c2_79159; ({ const Value t186573[] = {({ const Value t186574[] = {Value(a2_79167)}; call(X_79169, undefined, t186574, uint32_t(1)); }), ({ const Value t186575[] = {Value(0.6)}; call(Y_79170, undefined, t186575, uint32_t(1)); })}; invoke(t186572, NM(326), SITE(118083), t186573, uint32_t(2)); }); });
(void)({ const Value t186576 = c2_79159; ({ const Value t186577[] = {({ const Value t186578[] = {Value((a2_79167 - 0.5))}; call(X_79169, undefined, t186578, uint32_t(1)); }), ({ const Value t186579[] = {Value(2.7)}; call(Y_79170, undefined, t186579, uint32_t(1)); }), ({ const Value t186580[] = {Value((a2_79167 + 1.5))}; call(X_79169, undefined, t186580, uint32_t(1)); }), ({ const Value t186581[] = {Value(2.85)}; call(Y_79170, undefined, t186581, uint32_t(1)); })}; invoke(t186576, NM(327), SITE(118084), t186577, uint32_t(4)); }); });
(void)({ const Value t186582 = c2_79159; ({ const Value t186583[] = {({ const Value t186584[] = {Value(((a2_79167 + w_79168) - 1.5))}; call(X_79169, undefined, t186584, uint32_t(1)); }), ({ const Value t186585[] = {Value(2.85)}; call(Y_79170, undefined, t186585, uint32_t(1)); })}; invoke(t186582, NM(276), SITE(118085), t186583, uint32_t(2)); }); });
(void)({ const Value t186586 = c2_79159; ({ const Value t186587[] = {({ const Value t186588[] = {Value(((a2_79167 + w_79168) + 0.5))}; call(X_79169, undefined, t186588, uint32_t(1)); }), ({ const Value t186589[] = {Value(2.7)}; call(Y_79170, undefined, t186589, uint32_t(1)); }), ({ const Value t186590[] = {Value((a2_79167 + w_79168))}; call(X_79169, undefined, t186590, uint32_t(1)); }), ({ const Value t186591[] = {Value(0.6)}; call(Y_79170, undefined, t186591, uint32_t(1)); })}; invoke(t186586, NM(327), SITE(118086), t186587, uint32_t(4)); }); });
(void)({ const Value t186592 = c2_79159; invoke(t186592, NM(277), SITE(118087), nullptr, uint32_t(0)); });
(void)({ const Value t186593 = element(silver_79161, j_79166); set(c2_79159, NM(27), t186593, SITE(118088)); t186593; });
(void)({ const Value t186594 = c2_79159; invoke(t186594, NM(204), SITE(118089), nullptr, uint32_t(0)); });
(void)({ const Value t186595 = get(T6_79155, NM(49), SITE(118090)); set(c2_79159, NM(289), t186595, SITE(118091)); t186595; });
(void)({ const Value t186596 = c2_79159; invoke(t186596, NM(291), SITE(118092), nullptr, uint32_t(0)); });
(void)({ const Value t186597 = P15_79157; ({ const Value t186598[] = {listed({listed({listed({Value((a2_79167 - 0.1)), Value(1.1)}), listed({Value(((a2_79167 + w_79168) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_79167 + (w_79168 * 0.3))), Value(0.6)}), listed({Value((a2_79167 + (w_79168 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_79167 + (w_79168 * 0.72))), Value(0.6)}), listed({Value((a2_79167 + (w_79168 * 0.72))), Value(2.8)})})}), ({ const Value t186599 = K2_79153; ({ const Value t186600[] = {G.BLACK9_2832, Value(0.2)}; invoke(t186599, NM(555), SITE(118093), t186600, uint32_t(2)); }); }), Value(0.7)}; invoke(t186597, NM(210), SITE(118094), t186598, uint32_t(3)); }); });
(void)({ const Value t186601 = P15_79157; ({ const Value t186602[] = {Value((a2_79167 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186603[] = {K2_79153, ({ const Value t186604[] = {Value((10.0 + j_79166))}; call(r4_79156, undefined, t186604, uint32_t(1)); })}; call(G.pane6_2836, undefined, t186603, uint32_t(2)); })}; invoke(t186601, NM(476), SITE(118095), t186602, uint32_t(5)); }); });
(void)({ const Value t186605 = P15_79157; ({ const Value t186606[] = {Value((a2_79167 + (w_79168 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186607[] = {({ Value t186608 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186608, j_79166); })}; call(mat5_79158, undefined, t186607, uint32_t(1)); })}; invoke(t186605, NM(476), SITE(118096), t186606, uint32_t(5)); }); });
(void)({ const Value t186609 = P15_79157; ({ const Value t186610[] = {Value((a2_79167 + (w_79168 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186611[] = {K2_79153, ({ const Value t186612[] = {Value((14.0 + j_79166))}; call(r4_79156, undefined, t186612, uint32_t(1)); })}; call(G.pane6_2836, undefined, t186611, uint32_t(2)); })}; invoke(t186609, NM(476), SITE(118097), t186610, uint32_t(5)); }); });
(void)({ const Value t186613 = P15_79157; ({ const Value t186614[] = {Value(((a2_79167 + w_79168) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186615[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_79158, undefined, t186615, uint32_t(1)); }), Value(false)}; invoke(t186613, NM(476), SITE(118098), t186614, uint32_t(6)); }); });
if ((j_79166 < 2.0)) {
{
(void)({ const Value t186616 = P15_79157; ({ const Value t186617[] = {listed({listed({Value((a2_79167 + (w_79168 * 0.36))), Value(2.55)}), listed({Value(((a2_79167 + (w_79168 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_79167 + w_79168) + 0.6)), Value(2.5)}), listed({Value(((a2_79167 + w_79168) + 1.0)), Value(2.15)})}), ({ const Value t186618[] = {({ Value t186619 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186619, j_79166); })}; call(mat5_79158, undefined, t186618, uint32_t(1)); })}; invoke(t186616, NM(562), SITE(118099), t186617, uint32_t(2)); }); });
(void)({ const Value t186620 = P15_79157; ({ const Value t186621[] = {listed({listed({listed({Value(((a2_79167 + w_79168) + 0.9)), Value(2.2)}), listed({Value(((a2_79167 + w_79168) + 0.9)), Value(0.0)})})})}; invoke(t186620, NM(210), SITE(118100), t186621, uint32_t(1)); }); });
}
}
}
} }
Value l_79162 = Value(array()); Value bulbs2_79163 = Value(array());
{ double j_79171 = 0.0;
for (; (j_79171 < 3.0); (j_79171 = (j_79171 + 1.0))) {
{
double a2_79172 = ((-17.0) + (j_79171 * 13.0)); double b_79173 = (a2_79172 + 13.0);
{ double e_79174 = 0.0;
for (; (e_79174 <= 8.0); (e_79174 = (e_79174 + 1.0))) {
{
double u_79175 = (e_79174 / 8.0); double y_79176 = (4.3 - (1.1 * std::sin((u_79175 * M_PI))));
(void)({ const Value t186624 = l_79162; ({ const Value t186625[] = {listed({({ const Value t186626[] = {Value(a2_79172), Value(b_79173), Value(u_79175)}; call(G.mix3_265, undefined, t186626, uint32_t(3)); }), Value(y_79176)})}; invoke(t186624, NM(2), SITE(118101), t186625, uint32_t(1)); }); });
(void)({ const Value t186627 = bulbs2_79163; ({ const Value t186628[] = {listed({({ const Value t186629[] = {Value(a2_79172), Value(b_79173), Value(u_79175)}; call(G.mix3_265, undefined, t186629, uint32_t(3)); }), Value((y_79176 - 0.14)), Value(({ double t186630 = e_79174; (t186630 + (j_79171 * 9.0)); }))})}; invoke(t186627, NM(2), SITE(118102), t186628, uint32_t(1)); }); });
}
} }
(void)({ const Value t186631 = P15_79157; ({ const Value t186632[] = {listed({listed({listed({Value(a2_79172), Value(0.0)}), listed({Value(a2_79172), Value(4.3)})})})}; invoke(t186631, NM(210), SITE(118103), t186632, uint32_t(1)); }); });
}
} }
(void)({ const Value t186633 = P15_79157; ({ const Value t186634[] = {listed({l_79162}), ({ const Value t186635 = K2_79153; ({ const Value t186636[] = {G.BLACK9_2832, Value(0.4)}; invoke(t186635, NM(555), SITE(118104), t186636, uint32_t(2)); }); }), Value(0.7)}; invoke(t186633, NM(210), SITE(118105), t186634, uint32_t(3)); }); });
if (less(get(L5_79160, NM(65), SITE(118106)), Value(0.01), 1)) {
for (Walk t186637(bulbs2_79163); t186637.next();) { const Value t186638 = listOf(t186637.now()); Value a2_79177 = element(t186638, 0.0); Value b_79178 = element(t186638, 1.0); Value e_79179 = element(t186638, 2.0);
{
(void)({ const Value t186642 = ({ const Value t186639 = K2_79153; ({ const Value t186640[] = {({ Value t186641 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186641, Jmod(num(e_79179), 3.0)); }), get(L5_79160, NM(65), SITE(118107))}; invoke(t186639, NM(555), SITE(118108), t186640, uint32_t(2)); }); }); set(c2_79159, NM(27), t186642, SITE(118109)); t186642; });
(void)({ const Value t186643 = c2_79159; ({ const Value t186644[] = {Value((num(({ const Value t186645 = P15_79157; ({ const Value t186646[] = {a2_79177}; invoke(t186645, NM(477), SITE(118110), t186646, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186647 = P15_79157; ({ const Value t186648[] = {b_79178}; invoke(t186647, NM(560), SITE(118111), t186648, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186643, NM(46), SITE(118112), t186644, uint32_t(4)); }); });
}
}
}
Value pink_79164 = ({ const Value t186649[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_79158, undefined, t186649, uint32_t(1)); });
for (Walk t186650(listed({Value(21.6), Value(23.0)})); t186650.next();) { Value a2_79180 = t186650.now();
{
(void)({ const Value t186651 = P15_79157; ({ const Value t186652[] = {listed({listed({listed({a2_79180, Value(0.0)}), listed({a2_79180, Value(0.6)})})})}; invoke(t186651, NM(210), SITE(118113), t186652, uint32_t(1)); }); });
(void)({ const Value t186653 = P15_79157; ({ const Value t186654[] = {listed({listed({Value((num(a2_79180) - 0.32)), Value(0.62)}), listed({add(a2_79180, Value(0.1)), Value(0.9)}), listed({add(a2_79180, Value(0.26)), Value(0.74)}), listed({add(a2_79180, Value(0.06)), Value(0.56)})}), pink_79164, Value(false)}; invoke(t186653, NM(562), SITE(118114), t186654, uint32_t(3)); }); });
(void)({ const Value t186655 = P15_79157; ({ const Value t186656[] = {listed({listed({listed({add(a2_79180, Value(0.2)), Value(0.74)}), listed({add(a2_79180, Value(0.34)), Value(1.02)}), listed({add(a2_79180, Value(0.22)), Value(1.18)}), listed({add(a2_79180, Value(0.4)), Value(1.12)})})}), pink_79164, Value(1.3)}; invoke(t186655, NM(210), SITE(118115), t186656, uint32_t(3)); }); });
}
}
double camp2_79165 = ({ Value t186660 = ({ const Value t186657[] = {K2_79153, ({ const Value t186658[] = {Value(66.0)}; call(r4_79156, undefined, t186658, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2871, undefined, t186657, uint32_t(4)); }); (num(t186660) * (1.0 - num(({ const Value t186659[] = {get(get(K2_79153, NM(501), SITE(118116)), NM(489), SITE(118117)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186659, uint32_t(3)); })))); });
(void)({ const Value t186661[] = {K2_79153, Value(camp2_79165), Value(function(w12917, "", 0, {i_79154, K2_79153, P15_79157, T6_79155, L5_79160}, 2))}; call(G.shown_2872, undefined, t186661, uint32_t(3)); });
(void)({ const Value t186662[] = {K2_79153, Value(((1.0 - num(({ const Value t186663[] = {K2_79153, ({ const Value t186664[] = {Value(66.0)}; call(r4_79156, undefined, t186664, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2871, undefined, t186663, uint32_t(4)); }))) * (1.0 - camp2_79165))), Value(function(w12918, "", 0, {K2_79153, i_79154}, 2))}; call(G.shown_2872, undefined, t186662, uint32_t(3)); });
return undefined;
}
// cowboy 91066
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79313 = c[0]; Value s2_79314 = c[1]; 
return ({ Obj* t187198 = object(3); copyInto(t187198, ({ const Value t187199 = K2_79313; ({ const Value t187200[] = {s2_79314}; invoke(t187199, NM(631), SITE(118498), t187200, uint32_t(1)); }); })); t187198->put(NM(297), Value(2.0)); t187198->put(NM(469), ({ Value t187201 = G.HATS2_2877; element(t187201, Jmod(num(s2_79314), 4.0)); })); Value{t187198}; });
}
// mustangs 91134
Value w12953(const Call& c) { (void)c;     Value K2_79375 = c[0]; Value q2_79376 = c[1]; Value T6_79377 = c[2]; 
(void)({ const Value t187375 = K2_79375; ({ const Value t187376[] = {q2_79376, TX(1431), made(SHAPE(1524), {Value(double(i32((3.0 + (num(({ const Value t187377 = T6_79377; ({ const Value t187378[] = {Value(1.0)}; invoke(t187377, NM(61), SITE(118634), t187378, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12512), TX(1022)}), listed({TX(12514), TX(12545)}), listed({TX(12513), TX(903)}), listed({TX(12546), TX(12547)}), listed({TX(12548), TX(1022)})})})}; invoke(t187375, NM(1575), SITE(118635), t187376, uint32_t(3)); }); });
return undefined;
}
// runs 91792
Value w13045(const Call& c) { (void)c;     Value N8_79815 = c[0]; Value on14_79816 = c[1]; Value f3_79817 = c[2]; 
double a2_79818 = (-1.0);
{ double i_79819 = 0.0;
for (; less(Value(i_79819), N8_79815, 2); (i_79819 = (i_79819 + 1.0))) {
{
Value q2_79820 = ({ const bool t188349 = less(Value(i_79819), N8_79815, 0); !t188349 ? Value(t188349) : ({ const Value t188348[] = {Value(i_79819)}; call(on14_79816, undefined, t188348, uint32_t(1)); }); });
if (truthy(({ const Value t188350 = q2_79820; !truthy(t188350) ? t188350 : Value((a2_79818 < 0.0)); }))) {
(void)(a2_79818 = i_79819);
}
if (truthy(({ const Value t188351 = q2_79820; truthy(t188351) ? t188351 : Value((a2_79818 < 0.0)); }))) {
continue;
}
if ((({ double t188352 = i_79819; (t188352 - a2_79818); }) > 2.0)) {
(void)({ const Value t188353[] = {Value(a2_79818), Value((i_79819 - 1.0))}; call(f3_79817, undefined, t188353, uint32_t(2)); });
}
(void)(a2_79818 = (-1.0));
}
} }
return undefined;
}
// function 92598
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value e_79983 = c[0]; 
return ({ const Value t188642 = ({ const Value t188641[] = {e_79983}; call(G.dry_2951, undefined, t188641, uint32_t(1)); }); !truthy(t188642) ? t188642 : Value(less(get(get(e_79983, NM(501), SITE(119435)), NM(490), SITE(119436)), Value(17.0), 1)); });
}
// lap 93571
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value t_80066 = c[0]; Value v_80067 = c[1]; Value half6_80068 = c[2]; Value R6_80069 = c[3]; 
Value d_80070 = ({ const Value t188731[] = {Value((num(t_80066) * num(v_80067))), Value(({ double t188732 = (4.0 * num(half6_80068)); (t188732 + (G.TAU37_2982 * num(R6_80069))); }))}; call(G.mod_2983, undefined, t188731, uint32_t(2)); });
if (({ Value t188733 = d_80070; less(t188733, Value((2.0 * num(half6_80068))), 0); })) {
return listed({Value((num(d_80070) - num(half6_80068))), Value(0.0), Value(1.0)});
}
(void)(d_80070 = Value(({ Value t188734 = d_80070; (num(t188734) - (2.0 * num(half6_80068))); })));
if (({ Value t188735 = d_80070; less(t188735, Value((M_PI * num(R6_80069))), 0); })) {
{
double a3_80072 = (num(d_80070) / num(R6_80069));
return listed({add(half6_80068, Value((num(R6_80069) * std::sin(a3_80072)))), Value((num(R6_80069) * (1.0 - std::cos(a3_80072)))), Value(std::cos(a3_80072))});
}
}
(void)(d_80070 = Value(({ Value t188736 = d_80070; (num(t188736) - (M_PI * num(R6_80069))); })));
if (({ Value t188737 = d_80070; less(t188737, Value((2.0 * num(half6_80068))), 0); })) {
return listed({Value((num(half6_80068) - num(d_80070))), Value((2.0 * num(R6_80069))), Value((-1.0))});
}
double a2_80071 = (({ Value t188738 = d_80070; (num(t188738) - (2.0 * num(half6_80068))); }) / num(R6_80069));
return listed({Value(({ double t188739 = (-num(half6_80068)); (t188739 - (num(R6_80069) * std::sin(a2_80071))); })), Value((num(R6_80069) * (1.0 + std::cos(a2_80071)))), Value((-std::cos(a2_80071)))});
}
// rockpile 93796
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80264 = c[0]; Value i_80265 = c[1]; Value T6_80266 = c[2]; 
Value P15_80267 = ({ const Value t189123[] = {K2_80264, T6_80266, made(SHAPE(965), {Value(Jmax(1.0, ((1.5 / num(get(T6_80266, NM(302), SITE(119678)))) * 0.7)))})}; call(G.kit3_2990, undefined, t189123, uint32_t(3)); }); Value s2_80268 = get(i_80265, NM(492), SITE(119679)); Value l_80269 = Value(array());
{ double e_80270 = 0.0;
for (; (e_80270 < 15.0); (e_80270 = (e_80270 + 1.0))) {
{
double u_80271 = ((num(({ const Value t189125[] = {s2_80268, Value(e_80270)}; call(G.hash_268, undefined, t189125, uint32_t(2)); })) * 2.0) - 1.0); double v_80272 = Jpow(num(({ const Value t189126[] = {s2_80268, Value(e_80270), Value(1.0)}; call(G.hash_268, undefined, t189126, uint32_t(3)); })), 1.3); double w_80273 = (4.0 + (6.0 * num(({ const Value t189127[] = {s2_80268, Value(e_80270), Value(2.0)}; call(G.hash_268, undefined, t189127, uint32_t(3)); }))));
(void)({ const Value t189128 = l_80269; ({ const Value t189129[] = {listed({Value(((u_80271 * 20.0) * (1.0 - (0.5 * v_80272)))), Value((((v_80272 * 12.0) * (1.0 - (0.5 * std::fabs(u_80271)))) - 1.4)), Value(w_80273), Value((w_80273 * (0.6 + (0.35 * num(({ const Value t189130[] = {s2_80268, Value(e_80270), Value(3.0)}; call(G.hash_268, undefined, t189130, uint32_t(3)); })))))), Value(e_80270)})}; invoke(t189128, NM(2), SITE(119680), t189129, uint32_t(1)); }); });
}
} }
(void)({ const Value t189131 = l_80269; ({ const Value t189132[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t189131, NM(2), SITE(119681), t189132, uint32_t(4)); }); });
(void)({ const Value t189133 = l_80269; ({ const Value t189134[] = {Value(function(w13164, "", 2, {}, 2))}; invoke(t189133, NM(78), SITE(119682), t189134, uint32_t(1)); }); });
(void)({ const Value t189135 = l_80269; ({ const Value t189136[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t189135, NM(2), SITE(119683), t189136, uint32_t(1)); }); });
{ double n3_80276 = 0.0;
for (; ({ double t189138 = n3_80276; less(Value(t189138), lengthOf(l_80269, SITE(119684)), 0); }); (n3_80276 = (n3_80276 + 1.0))) {
{
Value q2_80277 = element(l_80269, n3_80276);
double top3_80278 = (-1.4);
{ double k_80279 = 0.0;
for (; ({ double t189140 = k_80279; (t189140 < n3_80276); }); (k_80279 = (k_80279 + 1.0))) {
{
Value o_80280 = element(l_80269, k_80279);
if (({ double t189143 = std::fabs(({ Value t189141 = element(o_80280, 0.0); (num(t189141) - num(element(q2_80277, 0.0))); })); (t189143 < (num(({ Value t189142 = element(o_80280, 2.0); add(t189142, element(q2_80277, 2.0)); })) * 0.2)); })) {
(void)(top3_80278 = ({ double t189145 = top3_80278; Jmax(t189145, num(({ Value t189144 = element(o_80280, 1.0); add(t189144, Value((num(element(o_80280, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t189147 = ({ Value t189146 = element(q2_80277, 1.0); Jmin(num(t189146), top3_80278); }); put(q2_80277, Value(1.0), Value(t189147)); t189147; });
}
} }
(void)({ const Value t189148 = l_80269; ({ const Value t189149[] = {Value(function(w13165, "", 2, {}, 2))}; invoke(t189148, NM(78), SITE(119685), t189149, uint32_t(1)); }); });
for (Walk t189150(l_80269); t189150.next();) { const Value t189151 = listOf(t189150.now()); Value a2_80283 = element(t189151, 0.0); Value b_80284 = element(t189151, 1.0); Value w_80285 = element(t189151, 2.0); Value h4_80286 = element(t189151, 3.0); Value e_80287 = element(t189151, 4.0);
(void)({ const Value t189152[] = {K2_80264, P15_80267, a2_80283, b_80284, w_80285, h4_80286, add(s2_80268, Value((num(e_80287) * 11.0))), ({ Value t189153 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t189153, Jmod(num(e_80287), 3.0)); })}; call(G.block3_3001, undefined, t189152, uint32_t(8)); });
}
return undefined;
}
// function 94998
Value w13275(const Call& c) { (void)c;   const double a2_81000 = num(c.fn->held_()[0]); const Value h4_81002 = c.fn->held_()[1]; const double w_81001 = num(c.fn->held_()[2]);  Value __81003 = c[0]; Value k_81004 = c[1]; 
return listed({listed({Value(a2_81000), Value(((num(k_81004) * num(h4_81002)) / 6.0))}), listed({Value((a2_81000 + w_81001)), Value(((num(k_81004) * num(h4_81002)) / 6.0))})});
}
// saltphoto 95224
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81187 = c[0]; Value q2_81188 = c[1]; Value T6_81189 = c[2]; 
(void)({ const Value t191683[] = {K2_81187, q2_81188, Value((-2.6)), made(SHAPE(299), {TX(1075), Value(1.0)})}; call(G.one7_3016, undefined, t191683, uint32_t(4)); });
(void)({ const Value t191684[] = {K2_81187, q2_81188, Value(1.0), made(SHAPE(1584), {TX(1413), Value((-1.0)), Value(2.0), TX(11779)}), Value(1.0)}; call(G.one7_3016, undefined, t191684, uint32_t(5)); });
(void)({ const Value t191685[] = {K2_81187, q2_81188, Value(2.6), made(SHAPE(56), {((std::sin(num(({ double t191686 = (num(get(K2_81187, NM(502), SITE(121254))) * 0.4); add(Value(t191686), get(q2_81188, NM(495), SITE(121255))); }))) > 0.4) ? TX(1413) : TX(500)), Value((-1.0))}), Value(2.0)}; call(G.one7_3016, undefined, t191685, uint32_t(5)); });
(void)({ const Value t191687[] = {K2_81187, q2_81188, Value(9.0), TX(186), Value(4.8), ({ Value t191688 = G.PAINT2_3020; element(t191688, Jmod(std::fabs(num(get(q2_81188, NM(495), SITE(121256)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3021, undefined, t191687, uint32_t(7)); });
return undefined;
}
// swather 96138
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81740 = c[0]; Value q2_81741 = c[1]; Value T6_81742 = c[2]; 
Value g_81743 = ({ const Value t193032[] = {K2_81740, Value(150.0), Value(1.9), Value((num(({ const Value t193033 = T6_81742; ({ const Value t193034[] = {Value(1.0)}; invoke(t193033, NM(61), SITE(122089), t193034, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193032, uint32_t(4)); }); Value d_81744 = ({ const Value t193035 = get(g_81743, NM(370), SITE(122090)); truthy(t193035) ? t193035 : Value(1.0); }); Value X_81745 = ({ Value t193036 = get(q2_81741, NM(103), SITE(122091)); add(t193036, get(g_81743, NM(7), SITE(122092))); }); const Value t193039 = listOf(({ const Value t193037 = T6_81742; ({ const Value t193038[] = {X_81745}; invoke(t193037, NM(81), SITE(122093), t193038, uint32_t(1)); }); })); Value x_81746 = element(t193039, 0.0); Value y_81747 = element(t193039, 1.0); Value P15_81748 = ({ Value t193041 = ({ Obj* t193040 = object(3); copyInto(t193040, T6_81742); t193040->put(NM(7), x_81746); t193040->put(NM(8), y_81747); Value{t193040}; }); f477(K2_81740, t193041, made(SHAPE(273), {d_81744})); });
(void)({ const Value t193042 = T6_81742; ({ const Value t193043[] = {x_81746, y_81747, Value(3.0)}; invoke(t193042, NM(239), SITE(122094), t193043, uint32_t(3)); }); });
(void)({ const Value t193044 = P15_81748; ({ const Value t193045[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193044, NM(476), SITE(122095), t193045, uint32_t(5)); }); });
(void)({ const Value t193046 = P15_81748; ({ const Value t193047[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t193046, NM(476), SITE(122096), t193047, uint32_t(5)); }); });
(void)({ const Value t193048 = P15_81748; ({ const Value t193049[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193048, NM(476), SITE(122097), t193049, uint32_t(5)); }); });
(void)({ const Value t193050 = P15_81748; ({ const Value t193051[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193050, NM(349), SITE(122098), t193051, uint32_t(4)); }); });
(void)({ const Value t193052 = P15_81748; ({ const Value t193053[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193052, NM(349), SITE(122099), t193053, uint32_t(4)); }); });
(void)({ const Value t193054 = P15_81748; ({ const Value t193055[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t193054, NM(476), SITE(122100), t193055, uint32_t(5)); }); });
double w_81749 = (num(get(K2_81740, NM(502), SITE(122101))) * 3.0);
(void)({ const Value t193056 = P15_81748; ({ const Value t193057[] = {({ const Value t193058 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t193059[] = {Value(function(w13414, "", 1, {Value(w_81749)}, 2))}; invoke(t193058, NM(16), SITE(122102), t193059, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t193056, NM(210), SITE(122103), t193057, uint32_t(3)); }); });
return undefined;
}
// all2 97928
Value w13589(const Call& c) { (void)c;     Value P15_82657 = c[0]; 
return Value(less(get(P15_82657, NM(302), SITE(123174)), Value(4.2), 1));
}
// quivers 99483
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83662 = c[0]; Value i_83663 = c[1]; Value T6_83664 = c[2]; 
if (!truthy(({ const Value t197808[] = {K2_83662, i_83663, Value((-40.0)), Value(40.0)}; call(G.wide2_3130, undefined, t197808, uint32_t(4)); }))) {
return undefined;
}
Value P15_83665 = ({ const Value t197809[] = {K2_83662, i_83663, T6_83664}; call(G.at9_3129, undefined, t197809, uint32_t(3)); }); Value l_83666 = Value(array());
{ double e_83667 = 0.0;
for (; (e_83667 < 11.0); (e_83667 = (e_83667 + 1.0))) {
{
bool big4_83668 = less(({ const Value t197811 = T6_83664; ({ const Value t197812[] = {Value((e_83667 + 50.0))}; invoke(t197811, NM(61), SITE(125023), t197812, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t197813 = l_83666; ({ const Value t197814[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t197817 = (e_83667 * 0.618); add(Value(t197817), ({ const Value t197815 = T6_83664; ({ const Value t197816[] = {Value(70.0)}; invoke(t197815, NM(61), SITE(125024), t197816, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83668 ? (3.0 + (2.4 * num(({ const Value t197818 = T6_83664; ({ const Value t197819[] = {Value(e_83667)}; invoke(t197818, NM(61), SITE(125025), t197819, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t197820 = T6_83664; ({ const Value t197821[] = {Value(e_83667)}; invoke(t197820, NM(61), SITE(125026), t197821, uint32_t(1)); }); }))))))})}; invoke(t197813, NM(2), SITE(125027), t197814, uint32_t(1)); }); });
}
} }
(void)({ const Value t197822[] = {K2_83662, P15_83665, get(T6_83664, NM(559), SITE(125028)), l_83666, get(i_83663, NM(492), SITE(125029)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3134, undefined, t197822, uint32_t(6)); });
{ double e_83669 = 0.0;
for (; (e_83669 < 8.0); (e_83669 = (e_83669 + 1.0))) {
(void)({ double t197831 = ({ double t197827 = ({ double t197824 = (num(get(i_83663, NM(103), SITE(125030))) - 30.0); (t197824 + (e_83669 * 8.4)); }); (t197827 + (3.0 * num(({ const Value t197825 = T6_83664; ({ const Value t197826[] = {Value((e_83669 + 20.0))}; invoke(t197825, NM(61), SITE(125031), t197826, uint32_t(1)); }); })))); }); double t197832 = (num(get(i_83663, NM(493), SITE(125032))) - 1.0); double t197833 = (4.5 + (3.0 * num(({ const Value t197828 = T6_83664; ({ const Value t197829[] = {Value((e_83669 + 30.0))}; invoke(t197828, NM(61), SITE(125033), t197829, uint32_t(1)); }); })))); Value t197834 = ({ Value t197830 = get(i_83663, NM(492), SITE(125034)); add(t197830, Value(e_83669)); }); f2999(K2_83662, TX(13097), Value(t197831), Value(t197832), Value(t197833), t197834, get(T6_83664, NM(559), SITE(125035)), undefined, undefined); });
} }
return undefined;
}
// shop 99920
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83735 = c[0]; Value i_83736 = c[1]; Value B14_83737 = c[2]; Value T6_83738 = c[3]; 
Value P15_83739 = ({ const Value t198000[] = {K2_83735, ({ const Value t198001 = B14_83737; ({ const Value t198002[] = {Value(0.0)}; invoke(t198001, NM(477), SITE(125141), t198002, uint32_t(1)); }); }), ({ const Value t198003 = B14_83737; ({ const Value t198004[] = {Value(0.0)}; invoke(t198003, NM(560), SITE(125142), t198004, uint32_t(1)); }); }), get(B14_83737, NM(302), SITE(125143)), get(T6_83738, NM(190), SITE(125144))}; call(G.pen4_2837, undefined, t198000, uint32_t(5)); }); Value mat5_83740 = Value(function(w13792, "mat5", 1, {K2_83735, T6_83738}, 2)); Value acc_83741 = f13792(get(T6_83738, NM(1084), SITE(125145)), K2_83735, T6_83738); Value k_83742 = ({ const Value t198005[] = {i_83736}; call(G.look2_3142, undefined, t198005, uint32_t(1)); }); const Value t198006 = K2_83735; needObject(t198006); Value L5_83744 = get(t198006, NM(207), SITE(125146));
(void)({ const double t198007 = 1.0; set(get(K2_83735, NM(186), SITE(125147)), NM(290), Value(t198007), SITE(125148)); t198007; });
(void)({ Value t198009 = get(K2_83735, NM(186), SITE(125150)); ({ const Value t198008 = get(T6_83738, NM(190), SITE(125149)); set(t198009, NM(289), t198008, SITE(125151)); t198008; }); });
if (equal(k_83742, TX(558))) {
{
Value o_83747 = f13792(G.PLASTER_1323, K2_83735, T6_83738); Value w_83748 = f13792(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83735, T6_83738); Value glass3_83749 = ({ const Value t198010 = K2_83735; ({ const Value t198011[] = {({ const Value t198012 = K2_83735; ({ const Value t198013[] = {({ const Value t198014 = T6_83738; ({ const Value t198015[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t198014, NM(876), SITE(125152), t198015, uint32_t(1)); }); }), G.WARM13_3098, Value((0.7 * num(get(L5_83744, NM(65), SITE(125153)))))}; invoke(t198012, NM(556), SITE(125154), t198013, uint32_t(3)); }); })}; invoke(t198010, NM(555), SITE(125155), t198011, uint32_t(1)); }); });
if (!truthy(get(T6_83738, NM(682), SITE(125156)))) {
{
(void)({ const Value t198016 = P15_83739; ({ const Value t198017[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83747}; invoke(t198016, NM(562), SITE(125157), t198017, uint32_t(2)); }); });
(void)({ const Value t198018 = P15_83739; ({ const Value t198019[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t198020 = K2_83735; ({ const Value t198021[] = {({ const Value t198022 = T6_83738; ({ const Value t198023[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t198022, NM(876), SITE(125158), t198023, uint32_t(1)); }); })}; invoke(t198020, NM(555), SITE(125159), t198021, uint32_t(1)); }); }), Value(1.2)}; invoke(t198018, NM(210), SITE(125160), t198019, uint32_t(3)); }); });
(void)({ const Value t198024 = P15_83739; ({ const Value t198025[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83747}; invoke(t198024, NM(562), SITE(125161), t198025, uint32_t(2)); }); });
(void)({ const Value t198026 = P15_83739; ({ const Value t198027[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83749}; invoke(t198026, NM(476), SITE(125162), t198027, uint32_t(5)); }); });
(void)({ const Value t198028 = P15_83739; ({ const Value t198029[] = {({ const Value t198030 = global(NM(122), SITE(125163)); ({ const Value t198031[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13794, "", 2, {}, 2))}; invoke(t198030, NM(123), SITE(125164), t198031, uint32_t(2)); }); }), w_83748, Value(1.2)}; invoke(t198028, NM(210), SITE(125165), t198029, uint32_t(3)); }); });
for (Walk t198032(listed({Value(5.75), Value(7.25)})); t198032.next();) { Value y_83752 = t198032.now();
(void)({ const Value t198033 = P15_83739; ({ const Value t198034[] = {Value((-3.6)), y_83752, Value(7.2), Value(0.1), w_83748, Value(false)}; invoke(t198033, NM(476), SITE(125166), t198034, uint32_t(6)); }); });
}
}
}
(void)({ const Value t198035 = P15_83739; ({ const Value t198036[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83747}; invoke(t198035, NM(562), SITE(125167), t198036, uint32_t(2)); }); });
for (Walk t198037(listed({Value(3.05), Value(3.3), Value(3.55)})); t198037.next();) { Value y_83753 = t198037.now();
(void)({ const Value t198038 = P15_83739; ({ const Value t198039[] = {Value((-8.9)), y_83753, Value(18.8), Value(0.09), w_83748, Value(false)}; invoke(t198038, NM(476), SITE(125168), t198039, uint32_t(6)); }); });
}
if (!truthy(get(T6_83738, NM(682), SITE(125169)))) {
{
(void)({ const Value t198040 = P15_83739; ({ const Value t198041[] = {G.NDEGE_1322, Value(0.0), Value(9.45), ({ const Value t198042[] = {G.NDEGE_1322, Value(2.15), Value(0.66)}; call(G.fitOf_1007, undefined, t198042, uint32_t(3)); }), ({ const Value t198043 = K2_83735; ({ const Value t198044[] = {({ const Value t198045 = K2_83735; ({ const Value t198046[] = {({ const Value t198047 = T6_83738; ({ const Value t198048[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t198047, NM(876), SITE(125170), t198048, uint32_t(1)); }); }), G.WARM13_3098, Value((0.8 * num(get(L5_83744, NM(65), SITE(125171)))))}; invoke(t198045, NM(556), SITE(125172), t198046, uint32_t(3)); }); }), Value(0.96)}; invoke(t198043, NM(555), SITE(125173), t198044, uint32_t(2)); }); })}; invoke(t198040, NM(39), SITE(125174), t198041, uint32_t(5)); }); });
}
}
(void)({ const Value t198049 = T6_83738; ({ const Value t198050[] = {B14_83737}; invoke(t198049, NM(673), SITE(125175), t198050, uint32_t(1)); }); });
(void)({ const Value t198051 = P15_83739; ({ const Value t198052[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13792(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83735, T6_83738), Value(Jmax(1.4, (0.14 * num(get(B14_83737, NM(302), SITE(125176))))))}; invoke(t198051, NM(210), SITE(125177), t198052, uint32_t(3)); }); });
}
} else {
if (equal(k_83742, TX(557))) {
{
Value c2_83754 = ({ Value t198053 = G.STRONG_3100; element(t198053, double(i32((num(f13793(1.0, i_83736)) * 7.0)) | i32(0.0))); });
(void)({ const Value t198054 = P15_83739; ({ const Value t198055[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13792(c2_83754, K2_83735, T6_83738)}; invoke(t198054, NM(476), SITE(125178), t198055, uint32_t(5)); }); });
(void)({ const Value t198056 = P15_83739; ({ const Value t198057[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83741, Value(false)}; invoke(t198056, NM(476), SITE(125179), t198057, uint32_t(6)); }); });
(void)({ const Value t198058 = P15_83739; ({ const Value t198059[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13792(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83735, T6_83738)}; invoke(t198058, NM(562), SITE(125180), t198059, uint32_t(2)); }); });
Value name_83755 = ({ const Value t198060[] = {({ const Value t198062 = ({ const Value t198061[] = {get(K2_83735, NM(500), SITE(125181)), get(i_83736, NM(103), SITE(125182)), TX(1589)}; call(G.wordAt_998, undefined, t198061, uint32_t(3)); }); truthy(t198062) ? t198062 : listed({TX(2174)}); }), get(i_83736, NM(492), SITE(125183))}; call(G.pickOf_1000, undefined, t198060, uint32_t(2)); });
(void)({ const Value t198063 = T6_83738; ({ const Value t198064[] = {B14_83737}; invoke(t198063, NM(673), SITE(125184), t198064, uint32_t(1)); }); });
(void)({ const Value t198065 = P15_83739; ({ const Value t198066[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13792(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83735, T6_83738)}; invoke(t198065, NM(476), SITE(125185), t198066, uint32_t(5)); }); });
(void)({ const Value t198067 = P15_83739; ({ const Value t198068[] = {name_83755, Value(3.75), Value(3.12), ({ const Value t198069[] = {name_83755, Value(8.2), Value(0.54)}; call(G.fitOf_1007, undefined, t198069, uint32_t(3)); }), ({ const Value t198070 = K2_83735; ({ const Value t198071[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t198070, NM(555), SITE(125186), t198071, uint32_t(2)); }); })}; invoke(t198067, NM(39), SITE(125187), t198068, uint32_t(5)); }); });
{ double e_83756 = 0.0;
for (; (e_83756 < 4.0); (e_83756 = (e_83756 + 1.0))) {
(void)({ const Value t198073 = P15_83739; ({ const Value t198074[] = {listed({listed({Value(((-7.4) + (e_83756 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83756 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83756 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83756 * 1.25))), Value(3.0)})}), f13792((truthy(double(i32(e_83756) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83738, NM(1084), SITE(125188))), K2_83735, T6_83738)}; invoke(t198073, NM(562), SITE(125189), t198074, uint32_t(2)); }); });
} }
(void)({ const Value t198075 = P15_83739; ({ const Value t198076[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13792(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83735, T6_83738)}; invoke(t198075, NM(476), SITE(125190), t198076, uint32_t(5)); }); });
(void)({ const Value t198077 = P15_83739; ({ const Value t198078[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t198079 = K2_83735; ({ const Value t198080[] = {G.WHITE12_3097, Value(0.9)}; invoke(t198079, NM(555), SITE(125191), t198080, uint32_t(2)); }); }), Value(false)}; invoke(t198077, NM(562), SITE(125192), t198078, uint32_t(3)); }); });
(void)f2993(K2_83735, P15_83739, mat5_83740, 11.8, 2.0);
}
} else {
if (equal(k_83742, TX(1102))) {
{
Value th2_83757 = f13792(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83735, T6_83738); Value wood5_83758 = f13792(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83735, T6_83738);
(void)({ const Value t198081[] = {K2_83735, P15_83739, mat5_83740, get(i_83736, NM(492), SITE(125193)), made(SHAPE(2067), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7678, undefined, t198081, uint32_t(5)); });
(void)({ const Value t198082 = P15_83739; ({ const Value t198083[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13792(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83735, T6_83738)}; invoke(t198082, NM(476), SITE(125194), t198083, uint32_t(5)); }); });
(void)({ const Value t198084 = P15_83739; ({ const Value t198085[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13792(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83735, T6_83738), Value(false)}; invoke(t198084, NM(476), SITE(125195), t198085, uint32_t(6)); }); });
(void)({ const Value t198086 = T6_83738; ({ const Value t198087[] = {B14_83737}; invoke(t198086, NM(673), SITE(125196), t198087, uint32_t(1)); }); });
(void)({ const Value t198088 = P15_83739; ({ const Value t198089[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83757}; invoke(t198088, NM(562), SITE(125197), t198089, uint32_t(2)); }); });
(void)({ const Value t198090 = P15_83739; ({ const Value t198091[] = {({ const Value t198092 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t198093[] = {Value(function(w13795, "", 1, {}, 2))}; invoke(t198092, NM(16), SITE(125198), t198093, uint32_t(1)); }); }), ({ const Value t198094 = K2_83735; ({ const Value t198095[] = {G.BLACK10_3099, Value(0.16)}; invoke(t198094, NM(555), SITE(125199), t198095, uint32_t(2)); }); }), Value(0.8)}; invoke(t198090, NM(210), SITE(125200), t198091, uint32_t(3)); }); });
(void)({ const Value t198096 = P15_83739; ({ const Value t198097[] = {({ const Value t198098 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t198099[] = {Value(function(w13796, "", 1, {}, 2))}; invoke(t198098, NM(16), SITE(125201), t198099, uint32_t(1)); }); }), wood5_83758, Value(Jmax(1.6, (0.2 * num(get(B14_83737, NM(302), SITE(125202))))))}; invoke(t198096, NM(210), SITE(125203), t198097, uint32_t(3)); }); });
(void)({ const Value t198100 = P15_83739; ({ const Value t198101[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13792(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83735, T6_83738)}; invoke(t198100, NM(476), SITE(125204), t198101, uint32_t(5)); }); });
(void)({ const Value t198102 = P15_83739; ({ const Value t198103[] = {({ Value t198104 = (equal(get(i_83736, NM(650), SITE(125205)), TX(13104)) ? listed({TX(13098), TX(13099), TX(13100), TX(13101)}) : listed({TX(13102), TX(13099), TX(13103), TX(13101)})); element(t198104, Jmod(num(get(i_83736, NM(492), SITE(125206))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t198105 = K2_83735; ({ const Value t198106[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t198105, NM(555), SITE(125207), t198106, uint32_t(2)); }); })}; invoke(t198102, NM(39), SITE(125208), t198103, uint32_t(5)); }); });
if (less(get(L5_83744, NM(65), SITE(125209)), Value(0.01), 1)) {
for (Walk t198107(listed({Value((-8.6)), Value(8.2)})); t198107.next();) { Value a2_83761 = t198107.now();
(void)({ const Value t198108[] = {K2_83735, ({ const Value t198109 = P15_83739; ({ const Value t198110[] = {a2_83761}; invoke(t198109, NM(477), SITE(125210), t198110, uint32_t(1)); }); }), ({ const Value t198111 = P15_83739; ({ const Value t198112[] = {Value(2.4)}; invoke(t198111, NM(560), SITE(125211), t198112, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83737, NM(302), SITE(125212))))), G.WARM13_3098, Value((0.5 * num(get(L5_83744, NM(65), SITE(125213)))))}; call(G.glow2_2838, undefined, t198108, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83762 = f13792(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83735, T6_83738);
(void)({ const Value t198113 = P15_83739; ({ const Value t198114[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83762}; invoke(t198113, NM(476), SITE(125214), t198114, uint32_t(5)); }); });
(void)({ const Value t198115 = P15_83739; ({ const Value t198116[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13792(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83735, T6_83738)}; invoke(t198115, NM(562), SITE(125215), t198116, uint32_t(2)); }); });
(void)({ const Value t198117 = P15_83739; ({ const Value t198118[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83762}; invoke(t198117, NM(562), SITE(125216), t198118, uint32_t(2)); }); });
(void)({ const Value t198119 = P15_83739; ({ const Value t198120[] = {TX(13105), Value(0.5), Value(4.7), Value(0.6), ({ const Value t198121 = K2_83735; ({ const Value t198122[] = {G.BLACK10_3099, Value(0.55)}; invoke(t198121, NM(555), SITE(125217), t198122, uint32_t(2)); }); })}; invoke(t198119, NM(39), SITE(125218), t198120, uint32_t(5)); }); });
(void)({ const Value t198123 = T6_83738; ({ const Value t198124[] = {B14_83737}; invoke(t198123, NM(673), SITE(125219), t198124, uint32_t(1)); }); });
(void)({ const Value t198125 = P15_83739; ({ const Value t198126[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13792(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83735, T6_83738)}; invoke(t198125, NM(562), SITE(125220), t198126, uint32_t(2)); }); });
(void)({ const Value t198127 = P15_83739; ({ const Value t198128[] = {({ const Value t198129 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t198130[] = {Value(function(w13797, "", 1, {}, 2))}; invoke(t198129, NM(16), SITE(125221), t198130, uint32_t(1)); }); }), f13792(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83735, T6_83738), Value(Jmax(1.5, (0.13 * num(get(B14_83737, NM(302), SITE(125222))))))}; invoke(t198127, NM(210), SITE(125223), t198128, uint32_t(3)); }); });
(void)({ const Value t198131 = P15_83739; ({ const Value t198132[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13792(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83735, T6_83738)}; invoke(t198131, NM(476), SITE(125224), t198132, uint32_t(5)); }); });
Value name_83763 = ({ const Value t198133[] = {({ const Value t198135 = ({ const Value t198134[] = {get(K2_83735, NM(500), SITE(125225)), get(i_83736, NM(103), SITE(125226)), TX(1589)}; call(G.wordAt_998, undefined, t198134, uint32_t(3)); }); truthy(t198135) ? t198135 : listed({TX(13106)}); }), get(i_83736, NM(492), SITE(125227))}; call(G.pickOf_1000, undefined, t198133, uint32_t(2)); });
(void)({ const Value t198136 = P15_83739; ({ const Value t198137[] = {name_83763, Value((-4.2)), Value(3.25), ({ const Value t198138[] = {name_83763, Value(4.8), Value(0.6)}; call(G.fitOf_1007, undefined, t198138, uint32_t(3)); }), ({ const Value t198139 = K2_83735; ({ const Value t198140[] = {G.WHITE12_3097, Value(0.92)}; invoke(t198139, NM(555), SITE(125228), t198140, uint32_t(2)); }); })}; invoke(t198136, NM(39), SITE(125229), t198137, uint32_t(5)); }); });
Value w_83764 = f13792(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83735, T6_83738);
(void)({ const Value t198141 = P15_83739; ({ const Value t198142[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83764}; invoke(t198141, NM(476), SITE(125230), t198142, uint32_t(5)); }); });
(void)({ const Value t198143 = P15_83739; ({ const Value t198144[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83764, Value(1.5)}; invoke(t198143, NM(210), SITE(125231), t198144, uint32_t(3)); }); });
{ double e_83766 = 0.0;
for (; (e_83766 < 7.0); (e_83766 = (e_83766 + 1.0))) {
(void)({ const Value t198146 = P15_83739; ({ const Value t198147[] = {Value((10.3 + (e_83766 * 0.5))), Value(0.94), Value(0.17), f13792(({ Value t198148 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t198148, Jmod(e_83766, 4.0)); }), K2_83735, T6_83738), Value(true)}; invoke(t198146, NM(349), SITE(125232), t198147, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// fish 100479
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84021 = c[0]; 
const Value t198871 = S44_84021; needObject(t198871); Value P15_84022 = get(t198871, NM(876), SITE(125673)); Value mat5_84023 = get(t198871, NM(559), SITE(125674)); Value K2_84024 = get(t198871, NM(1199), SITE(125675));
(void)({ const Value t198872[] = {S44_84021, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7699, undefined, t198872, uint32_t(5)); });
(void)({ const Value t198873[] = {S44_84021, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3155, undefined, t198873, uint32_t(4)); });
(void)({ const Value t198874 = S44_84021; ({ const Value t198875[] = {Value(function(w13875, "", 0, {P15_84022, mat5_84023, S44_84021}, 2))}; invoke(t198874, NM(233), SITE(125676), t198875, uint32_t(1)); }); });
(void)({ const Value t198876[] = {S44_84021, Value(0.3)}; call(G.seller_3164, undefined, t198876, uint32_t(2)); });
(void)({ const Value t198877[] = {S44_84021, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3165, undefined, t198877, uint32_t(2)); });
(void)({ const Value t198878 = S44_84021; ({ const Value t198879[] = {Value(0.0), Value(1.95)}; invoke(t198878, NM(1669), SITE(125677), t198879, uint32_t(2)); }); });
(void)get(K2_84024, NM(501), SITE(125678));
return undefined;
}
// function 100502
Value w13877(const Call& c) { (void)c;   const Value S44_84028 = c.fn->held_()[0];   
(void)f3064(S44_84028, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3064(S44_84028, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t198905 = S44_84028; ({ const Value t198906[] = {Value(2.4), made(SHAPE(2072), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t198905, NM(505), SITE(125690), t198906, uint32_t(2)); }); });
return undefined;
}
// disc 100801
Value w13914(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84125 = c.fn->held_()[0]; const Value X_84126 = c.fn->held_()[1]; const Value Y_84127 = c.fn->held_()[2]; const Value m3_84122 = c.fn->held_()[3]; const Value ink2_84123 = c.fn->held_()[4]; const Value x_84120 = c.fn->held_()[5]; const Value dir_84124 = c.fn->held_()[6]; const Value y_84121 = c.fn->held_()[7];  Value a2_84151 = c[0]; Value b_84152 = c[1]; Value r4_84153 = c[2]; Value f3_84154 = c[3]; Value s2_84155 = c[4]; 
(void)({ const Value t199247 = c2_84125; invoke(t199247, NM(119), SITE(125902), nullptr, uint32_t(0)); });
(void)({ const Value t199248 = c2_84125; ({ const Value t199249[] = {f13908(a2_84151, x_84120, m3_84122, dir_84124), Value(f13909(b_84152, y_84121, m3_84122)), Value(std::fabs((num(r4_84153) * num(m3_84122)))), Value(0.0), Value(G.TAU41_3175)}; invoke(t199248, NM(275), SITE(125903), t199249, uint32_t(5)); }); });
if (truthy(f3_84154)) {
{
(void)({ const Value t199250 = f3_84154; set(c2_84125, NM(27), t199250, SITE(125904)); t199250; });
(void)({ const Value t199251 = c2_84125; invoke(t199251, NM(204), SITE(125905), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84155)) {
{
(void)({ const Value t199252 = ink2_84123; set(c2_84125, NM(289), t199252, SITE(125906)); t199252; });
(void)({ const Value t199253 = c2_84125; invoke(t199253, NM(291), SITE(125907), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// planters 102805
Value w14063(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85245 = c[0]; Value q2_85246 = c[1]; Value T6_85247 = c[2]; 
Value k_85248 = element(f3092(({ const Value t202082[] = {K2_85245}; call(G.dayOf_3184, undefined, t202082, uint32_t(1)); }), undefined), 0.0); bool gold2_85249 = (equal(k_85248, TX(2180)) || equal(k_85248, TX(2181))); double n3_85250 = (4.0 + double(i32((num(({ const Value t202083 = T6_85247; ({ const Value t202084[] = {Value(1.0)}; invoke(t202083, NM(61), SITE(127611), t202084, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85251 = 0.0;
for (; (j_85251 < n3_85250); (j_85251 = (j_85251 + 1.0))) {
{
Value X_85252 = ({ Value t202089 = ({ Value t202086 = get(q2_85246, NM(103), SITE(127612)); add(t202086, Value(((j_85251 - (n3_85250 / 2.0)) * 2.4))); }); add(t202089, Value((0.5 * num(({ const Value t202087 = T6_85247; ({ const Value t202088[] = {Value((3.0 + j_85251))}; invoke(t202087, NM(61), SITE(127613), t202088, uint32_t(1)); }); }))))); }); bool up6_85253 = (std::sin(({ double t202090 = (num(get(K2_85245, NM(502), SITE(127614))) * 0.21); (t202090 + (j_85251 * 1.9)); })) > 0.82);
(void)({ const Value t202091[] = {K2_85245, X_85252, ({ Value t202092 = get(q2_85246, NM(493), SITE(127615)); add(t202092, Value(double(i32(j_85251) & i32(1.0)))); }), Value(({ double t202093 = (num(get(q2_85246, NM(495), SITE(127616))) * 3.0); (t202093 + j_85251); })), made(SHAPE(1956), {(up6_85253 ? TX(500) : TX(1076)), Value((truthy(Jmod(j_85251, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3239, undefined, t202091, uint32_t(5)); });
const Value t202095 = listOf(({ const Value t202094[] = {K2_85245, add(X_85252, Value(0.9)), get(q2_85246, NM(493), SITE(127617))}; call(G.foot4_3237, undefined, t202094, uint32_t(3)); })); Value x_85254 = element(t202095, 0.0); Value y_85255 = element(t202095, 1.0); Value m3_85256 = element(t202095, 2.0); Value P15_85257 = ({ const Value t202096[] = {K2_85245, x_85254, y_85255, m3_85256, get(T6_85247, NM(190), SITE(127618))}; call(G.pen5_3186, undefined, t202096, uint32_t(5)); });
if ((less(m3_85256, Value(3.0), 1) && (Jmod(j_85251, 2.0) == 0.0))) {
(void)({ const Value t202097 = P15_85257; ({ const Value t202098[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t202099 = T6_85247; ({ const Value t202100[] = {(gold2_85249 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t202099, NM(204), SITE(127619), t202100, uint32_t(1)); }); })}; invoke(t202097, NM(562), SITE(127620), t202098, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fumaroles 104445
Value w14149(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85855 = c[0]; Value i_85856 = c[1]; Value T6_85857 = c[2]; 
Value P15_85858 = ({ const Value t203828[] = {K2_85855, T6_85857, Value(1.0), Value(2.0)}; call(G.P0_3266, undefined, t203828, uint32_t(4)); }); const Value t203829 = T6_85857; needObject(t203829); Value r4_85859 = get(t203829, NM(61), SITE(128753)); const Value t203830 = K2_85855; needObject(t203830); Value c2_85860 = get(t203830, NM(186), SITE(128754)); Value L5_85861 = get(t203830, NM(207), SITE(128755)); Value time_85862 = get(t203830, NM(502), SITE(128756));
(void)({ const Value t203831 = P15_85858; ({ const Value t203832[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t203833 = T6_85857; ({ const Value t203834[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t203833, NM(559), SITE(128757), t203834, uint32_t(1)); }); })}; invoke(t203831, NM(562), SITE(128758), t203832, uint32_t(2)); }); });
{ double e_85863 = 0.0;
for (; (e_85863 < 7.0); (e_85863 = (e_85863 + 1.0))) {
(void)({ const Value t203836 = P15_85858; ({ const Value t203837[] = {({ const Value t203838[] = {({ Value t203839 = get(i_85856, NM(492), SITE(128759)); add(t203839, Value(e_85863)); }), Value(({ double t203841 = ((-21.0) + (e_85863 * 7.0)); (t203841 + (2.0 * num(({ const Value t203840[] = {Value(e_85863)}; call(r4_85859, undefined, t203840, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t203842[] = {Value((10.0 + e_85863))}; call(r4_85859, undefined, t203842, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3199, undefined, t203838, uint32_t(7)); }), ({ const Value t203843 = T6_85857; ({ const Value t203844[] = {(truthy(double(i32(e_85863) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t203843, NM(559), SITE(128760), t203844, uint32_t(1)); }); }), Value(false)}; invoke(t203836, NM(562), SITE(128761), t203837, uint32_t(3)); }); });
} }
{ double e_85864 = 0.0;
for (; (e_85864 < 14.0); (e_85864 = (e_85864 + 1.0))) {
{
double a2_85865 = ({ double t203847 = ((-30.0) + (e_85864 * 4.6)); (t203847 + (2.0 * num(({ const Value t203846[] = {Value((20.0 + e_85864))}; call(r4_85859, undefined, t203846, uint32_t(1)); })))); }); double s2_85866 = (0.7 + (1.5 * num(({ const Value t203848[] = {Value((40.0 + e_85864))}; call(r4_85859, undefined, t203848, uint32_t(1)); }))));
(void)({ const Value t203849 = P15_85858; ({ const Value t203850[] = {listed({listed({Value((a2_85865 - (s2_85866 * 1.3))), Value((-0.2))}), listed({Value((a2_85865 - (s2_85866 * 0.9))), Value((s2_85866 * 0.5))}), listed({Value((a2_85865 - (s2_85866 * 0.3))), Value((s2_85866 * (0.7 + (0.5 * num(({ const Value t203851[] = {Value((60.0 + e_85864))}; call(r4_85859, undefined, t203851, uint32_t(1)); }))))))}), listed({Value((a2_85865 + (s2_85866 * 0.4))), Value((s2_85866 * 0.8))}), listed({Value((a2_85865 + (s2_85866 * 0.9))), Value((s2_85866 * 0.3))}), listed({Value((a2_85865 + (s2_85866 * 1.4))), Value((-0.2))})}), ({ const Value t203852 = T6_85857; ({ const Value t203853[] = {(truthy(double(i32(e_85864) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t203852, NM(559), SITE(128762), t203853, uint32_t(1)); }); }), Value(false)}; invoke(t203849, NM(562), SITE(128763), t203850, uint32_t(3)); }); });
}
} }
{ double j_85867 = 0.0;
for (; (j_85867 < 4.0); (j_85867 = (j_85867 + 1.0))) {
{ double e_85868 = 0.0;
for (; (e_85868 < 7.0); (e_85868 = (e_85868 + 1.0))) {
{
Value u_85869 = ({ double t203856 = e_85868; f417(time_85862, 0.1, t203856, Value(7.0), Value((j_85867 * 0.13))); });
(void)({ Value t203869 = ({ const Value t203857 = P15_85858; ({ const Value t203858[] = {Value(({ double t203861 = ({ double t203859 = ((-20.0) + (j_85867 * 13.0)); (t203859 + ((9.0 * num(u_85869)) * num(u_85869))); }); (t203861 + (std::sin(({ double t203860 = (num(u_85869) * 6.0); (t203860 + j_85867); })) * 0.8)); }))}; invoke(t203857, NM(477), SITE(128764), t203858, uint32_t(1)); }); }); Value t203870 = ({ const Value t203862 = P15_85858; ({ const Value t203863[] = {Value((3.0 + (14.0 * num(u_85869))))}; invoke(t203862, NM(560), SITE(128765), t203863, uint32_t(1)); }); }); double t203871 = ({ double t203864 = (1.0 + (4.4 * num(u_85869))); (t203864 * num(get(T6_85857, NM(302), SITE(128766)))); }); Value t203872 = ({ const Value t203865 = K2_85855; ({ const Value t203866[] = {get(L5_85861, NM(579), SITE(128767)), G.WHITE15_3262, Value((0.3 + (0.4 * num(get(L5_85861, NM(576), SITE(128768))))))}; invoke(t203865, NM(556), SITE(128769), t203866, uint32_t(3)); }); }); double t203873 = ({ double t203868 = (0.55 * (1.0 - num(u_85869))); (t203868 * num(({ const Value t203867[] = {u_85869, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t203867, uint32_t(3)); }))); }); f425(c2_85860, t203869, t203870, t203871, t203872, Value(t203873), Value(e_85868)); });
}
} }
} }
return undefined;
}
// painttowers 105900
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86660 = c[0]; Value i_86661 = c[1]; Value T6_86662 = c[2]; 
Value P15_86663 = ({ const Value t205990[] = {K2_86660, T6_86662, ({ const Value t205991[] = {T6_86662}; call(G.flip2_3305, undefined, t205991, uint32_t(1)); })}; call(G.P02_3302, undefined, t205990, uint32_t(3)); }); const Value t205992 = K2_86660; needObject(t205992); Value c2_86664 = get(t205992, NM(186), SITE(130043));
for (Walk t205993(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t205993.next();) { const Value t205994 = listOf(t205993.now()); Value a2_86665 = element(t205994, 0.0); Value s2_86666 = element(t205994, 1.0);
{
Value l_86669 = ({ Arr* t205995 = array(2); spread(t205995, f14255((-1.0), a2_86665)); spread(t205995, ({ const Value t205996 = f14255(1.0, a2_86665); invoke(t205996, NM(59), SITE(130044), nullptr, uint32_t(0)); })); Value{t205995}; });
(void)({ const Value t205997 = P15_86663; ({ const Value t205998[] = {l_86669, ({ const Value t205999 = T6_86662; ({ const Value t206000[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t205999, NM(559), SITE(130045), t206000, uint32_t(1)); }); })}; invoke(t205997, NM(562), SITE(130046), t205998, uint32_t(2)); }); });
(void)({ const Value t206001 = c2_86664; invoke(t206001, NM(35), SITE(130047), nullptr, uint32_t(0)); });
(void)({ const Value t206002 = c2_86664; invoke(t206002, NM(119), SITE(130048), nullptr, uint32_t(0)); });
for (Walk t206003(l_86669); t206003.next();) { const Value t206004 = listOf(t206003.now()); Value x_86674 = element(t206004, 0.0); Value y_86675 = element(t206004, 1.0);
(void)({ const Value t206005 = c2_86664; ({ const Value t206006[] = {({ const Value t206007 = P15_86663; ({ const Value t206008[] = {x_86674}; invoke(t206007, NM(477), SITE(130049), t206008, uint32_t(1)); }); }), ({ const Value t206009 = P15_86663; ({ const Value t206010[] = {y_86675}; invoke(t206009, NM(560), SITE(130050), t206010, uint32_t(1)); }); })}; invoke(t206005, NM(276), SITE(130051), t206006, uint32_t(2)); }); });
}
(void)({ const Value t206011 = c2_86664; invoke(t206011, NM(121), SITE(130052), nullptr, uint32_t(0)); });
(void)({ const Value t206012 = P15_86663; ({ const Value t206013[] = {Value((num(a2_86665) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t206014 = T6_86662; ({ const Value t206015[] = {element(G.STRONG_3100, s2_86666)}; invoke(t206014, NM(559), SITE(130053), t206015, uint32_t(1)); }); }), Value(false)}; invoke(t206012, NM(476), SITE(130054), t206013, uint32_t(6)); }); });
(void)({ const Value t206016 = P15_86663; ({ const Value t206017[] = {Value((num(a2_86665) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t206018 = T6_86662; ({ const Value t206019[] = {({ Value t206020 = G.STRONG_3100; element(t206020, add(s2_86666, Value(2.0))); })}; invoke(t206018, NM(559), SITE(130055), t206019, uint32_t(1)); }); }), Value(false)}; invoke(t206016, NM(476), SITE(130056), t206017, uint32_t(6)); }); });
(void)({ const Value t206021 = P15_86663; ({ const Value t206022[] = {Value((num(a2_86665) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t206023 = T6_86662; ({ const Value t206024[] = {({ Value t206025 = G.STRONG_3100; element(t206025, add(s2_86666, Value(1.0))); })}; invoke(t206023, NM(559), SITE(130057), t206024, uint32_t(1)); }); }), Value(false)}; invoke(t206021, NM(476), SITE(130058), t206022, uint32_t(6)); }); });
{ double e_86676 = 0.0;
for (; (e_86676 < 7.0); (e_86676 = (e_86676 + 1.0))) {
{
double x_86677 = ({ double t206027 = (num(a2_86665) - 21.0); (t206027 + (e_86676 * 7.0)); });
(void)({ const Value t206028 = P15_86663; ({ const Value t206029[] = {listed({listed({Value((x_86677 - 3.4)), Value(23.0)}), listed({Value(x_86677), Value(36.0)}), listed({Value((x_86677 + 3.4)), Value(23.0)})}), ({ const Value t206030 = T6_86662; ({ const Value t206031[] = {({ Value t206032 = G.STRONG_3100; element(t206032, Jmod(num(add(s2_86666, Value(e_86676))), 5.0)); })}; invoke(t206030, NM(559), SITE(130059), t206031, uint32_t(1)); }); }), Value(false)}; invoke(t206028, NM(562), SITE(130060), t206029, uint32_t(3)); }); });
(void)({ const Value t206033 = P15_86663; ({ const Value t206034[] = {Value(x_86677), Value((48.0 + (5.0 * double(i32(e_86676) & i32(1.0))))), Value(4.4), ({ const Value t206035 = T6_86662; ({ const Value t206036[] = {({ Value t206037 = G.STRONG_3100; element(t206037, Jmod(num(add(add(s2_86666, Value(e_86676)), Value(2.0))), 8.0)); })}; invoke(t206035, NM(559), SITE(130061), t206036, uint32_t(1)); }); }), Value(false)}; invoke(t206033, NM(349), SITE(130062), t206034, uint32_t(5)); }); });
(void)({ const Value t206038 = P15_86663; ({ const Value t206039[] = {listed({listed({Value((x_86677 - 3.4)), Value(74.0)}), listed({Value(x_86677), Value(63.0)}), listed({Value((x_86677 + 3.4)), Value(74.0)})}), ({ const Value t206040 = T6_86662; ({ const Value t206041[] = {({ Value t206042 = G.STRONG_3100; element(t206042, Jmod(num(add(add(s2_86666, Value(e_86676)), Value(1.0))), 6.0)); })}; invoke(t206040, NM(559), SITE(130063), t206041, uint32_t(1)); }); }), Value(false)}; invoke(t206038, NM(562), SITE(130064), t206039, uint32_t(3)); }); });
}
} }
(void)({ const Value t206043 = P15_86663; ({ const Value t206044[] = {listed({listed({add(a2_86665, Value(7.0)), Value(0.0)}), listed({add(a2_86665, Value(9.0)), Value(100.0)}), listed({add(a2_86665, Value(30.0)), Value(100.0)}), listed({add(a2_86665, Value(30.0)), Value(0.0)})}), ({ const Value t206045[] = {K2_86660, Value(0.15)}; call(G.shade8_3304, undefined, t206045, uint32_t(2)); }), Value(false)}; invoke(t206043, NM(562), SITE(130065), t206044, uint32_t(3)); }); });
(void)({ const Value t206046 = c2_86664; invoke(t206046, NM(40), SITE(130066), nullptr, uint32_t(0)); });
(void)({ const Value t206047 = P15_86663; ({ const Value t206048[] = {listed({({ Arr* t206049 = array(2); spread(t206049, l_86669); t206049->push(element(l_86669, 0.0)); Value{t206049}; })}), get(T6_86662, NM(49), SITE(130067)), Value(1.0)}; invoke(t206047, NM(210), SITE(130068), t206048, uint32_t(3)); }); });
}
}
(void)({ const Value t206050 = P15_86663; ({ const Value t206051[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86662, NM(49), SITE(130069)), Value(1.0)}; invoke(t206050, NM(210), SITE(130070), t206051, uint32_t(3)); }); });
if (less(get(get(K2_86660, NM(207), SITE(130071)), NM(65), SITE(130072)), Value(0.01), 1)) {
(void)({ const Value t206052[] = {K2_86660, P15_86663, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3300, Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t206052, uint32_t(6)); });
}
return undefined;
}
// ksar 106043
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86772 = c[0]; Value i_86773 = c[1]; Value T6_86774 = c[2]; 
const Value t206356 = T6_86774; needObject(t206356); Value r4_86775 = get(t206356, NM(61), SITE(130250)); Value P15_86776 = ({ const Value t206357[] = {K2_86772, T6_86774, ({ const Value t206358[] = {T6_86774}; call(G.flip2_3305, undefined, t206358, uint32_t(1)); }), Value(2.0)}; call(G.P02_3302, undefined, t206357, uint32_t(4)); }); Value base11_86777 = ({ Value t206360 = G.MUD_3319; element(t206360, double(i32((num(({ const Value t206359[] = {Value(2.0)}; call(r4_86775, undefined, t206359, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86778 = less(get(T6_86774, NM(302), SITE(130251)), Value(2.4), 1);
for (Walk t206361(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t206361.next();) { Value a2_86779 = t206361.now();
(void)({ Value t206364 = ({ Value t206362 = get(i_86773, NM(103), SITE(130252)); add(t206362, Value((num(get(P15_86776, NM(370), SITE(130253))) * num(a2_86779)))); }); Value t206365 = add(get(i_86773, NM(493), SITE(130254)), Value(2.0)); double t206366 = (9.0 + (3.0 * num(({ const Value t206363[] = {add(a2_86779, Value(70.0))}; call(r4_86775, undefined, t206363, uint32_t(1)); })))); double t206367 = double(i32(num(a2_86779)) & i32(7.0)); f2999(K2_86772, TX(13189), t206364, t206365, Value(t206366), Value(t206367), get(T6_86774, NM(559), SITE(130255)), undefined, undefined); });
}
{ Box* y_86780 = box(Value(3.0));
for (bool t206368 = false;; t206368 = true) { if (t206368) { y_86780 = box(y_86780->v); (y_86780->v = Value((num(y_86780->v) - 1.0)));
 } if (!less(y_86780->v, Value(0.0), 3)) break;
{ Box* e_86781 = box(Value(0.0));
for (bool t206369 = false;; t206369 = true) { if (t206369) { e_86781 = box(e_86781->v); (e_86781->v = Value((num(e_86781->v) + 1.0)));
 } if (!({ Value t206370 = e_86781->v; less(t206370, Value((9.0 - num(y_86780->v))), 0); })) break;
{
double a2_86783 = ({ double t206373 = ({ double t206372 = ({ Value t206371 = e_86781->v; (num(t206371) - ((8.0 - num(y_86780->v)) / 2.0)); }); (t206372 * (7.4 - (0.3 * num(y_86780->v)))); }); (t206373 + (1.4 * num(f14273(1.0, i_86773, y_86780, e_86781)))); }); double w_86784 = (5.0 + (3.0 * num(f14273(2.0, i_86773, y_86780, e_86781)))); double b_86785 = (num(y_86780->v) * 3.0); bool tower7_86786 = less(f14273(3.0, i_86773, y_86780, e_86781), Value(0.3), 0); double h4_86787 = (tower7_86786 ? (9.0 + (4.0 * num(f14273(4.0, i_86773, y_86780, e_86781)))) : (4.6 + (3.0 * num(f14273(4.0, i_86773, y_86780, e_86781))))); Value col_86788 = ({ const Value t206374 = T6_86774; ({ const Value t206375[] = {({ const Value t206376 = K2_86772; ({ const Value t206377[] = {base11_86777, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14273(5.0, i_86773, y_86780, e_86781))))}; invoke(t206376, NM(556), SITE(130256), t206377, uint32_t(3)); }); })}; invoke(t206374, NM(559), SITE(130257), t206375, uint32_t(1)); }); }); double ww_86789 = (tower7_86786 ? 4.4 : w_86784); double t_86790 = (ww_86789 * 0.1);
(void)({ const Value t206378 = P15_86776; ({ const Value t206379[] = {listed({listed({Value(((a2_86783 - (ww_86789 / 2.0)) - t_86790)), Value((b_86785 - 1.0))}), listed({Value(((a2_86783 - (ww_86789 / 2.0)) + t_86790)), Value((b_86785 + h4_86787))}), listed({Value(((a2_86783 + (ww_86789 / 2.0)) - t_86790)), Value((b_86785 + h4_86787))}), listed({Value(((a2_86783 + (ww_86789 / 2.0)) + t_86790)), Value((b_86785 - 1.0))})}), col_86788}; invoke(t206378, NM(562), SITE(130258), t206379, uint32_t(2)); }); });
if (tower7_86786) {
{
for (Walk t206380(listed({Value((-1.0)), Value(1.0)})); t206380.next();) { Value d_86792 = t206380.now();
(void)({ const Value t206381 = P15_86776; ({ const Value t206382[] = {listed({listed({Value((a2_86783 + (num(d_86792) * ((ww_86789 / 2.0) - t_86790)))), Value((b_86785 + h4_86787))}), listed({Value((a2_86783 + (num(d_86792) * ((ww_86789 / 2.0) - t_86790)))), Value(((b_86785 + h4_86787) + 1.3))}), listed({Value((a2_86783 + (num(d_86792) * (((ww_86789 / 2.0) - t_86790) - 0.5)))), Value(((b_86785 + h4_86787) + 0.9))}), listed({Value((a2_86783 + (num(d_86792) * (((ww_86789 / 2.0) - t_86790) - 0.9)))), Value((b_86785 + h4_86787))})}), col_86788}; invoke(t206381, NM(562), SITE(130259), t206382, uint32_t(2)); }); });
}
if (big4_86778) {
{
Value l_86793 = Value(array());
{ double k_86794 = 0.0;
for (; (k_86794 < 4.0); (k_86794 = (k_86794 + 1.0))) {
(void)({ const Value t206384 = l_86793; ({ const Value t206385[] = {listed({listed({Value(((a2_86783 - (ww_86789 * 0.28)) + ((k_86794 * ww_86789) * 0.19))), Value(((b_86785 + h4_86787) - 1.0))}), listed({Value(((a2_86783 - (ww_86789 * 0.28)) + ((k_86794 * ww_86789) * 0.19))), Value(((b_86785 + h4_86787) - 2.4))})})}; invoke(t206384, NM(2), SITE(130260), t206385, uint32_t(1)); }); });
} }
(void)({ const Value t206386 = P15_86776; ({ const Value t206387[] = {l_86793, ({ const Value t206388[] = {K2_86772, Value(0.34)}; call(G.shade8_3304, undefined, t206388, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86774, NM(302), SITE(130261))))))}; invoke(t206386, NM(210), SITE(130262), t206387, uint32_t(3)); }); });
(void)({ const Value t206389 = P15_86776; ({ const Value t206390[] = {listed({listed({listed({Value((a2_86783 - (ww_86789 * 0.36))), Value(((b_86785 + h4_86787) - 0.5))}), listed({Value((a2_86783 + (ww_86789 * 0.36))), Value(((b_86785 + h4_86787) - 0.5))})}), listed({listed({Value((a2_86783 - (ww_86789 * 0.36))), Value(((b_86785 + h4_86787) - 2.9))}), listed({Value((a2_86783 + (ww_86789 * 0.36))), Value(((b_86785 + h4_86787) - 2.9))})})}), ({ const Value t206391[] = {K2_86772, Value(0.22)}; call(G.shade8_3304, undefined, t206391, uint32_t(2)); }), Value(0.8)}; invoke(t206389, NM(210), SITE(130263), t206390, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t206392 = P15_86776; ({ const Value t206393[] = {Value((a2_86783 - 0.3)), Value((b_86785 + (h4_86787 * 0.5))), Value(0.6), Value(0.8), ({ const Value t206394[] = {K2_86772, f14273(6.0, i_86773, y_86780, e_86781), G.OIL_3301}; call(G.pane7_3185, undefined, t206394, uint32_t(3)); })}; invoke(t206392, NM(476), SITE(130264), t206393, uint32_t(5)); }); });
if (less(f14273(7.0, i_86773, y_86780, e_86781), Value(0.5), 0)) {
(void)({ const Value t206395 = P15_86776; ({ const Value t206396[] = {Value((a2_86783 + (ww_86789 * 0.2))), Value((b_86785 + (h4_86787 * 0.62))), Value(0.5), Value(0.6), ({ const Value t206397[] = {K2_86772, f14273(8.0, i_86773, y_86780, e_86781), G.OIL_3301}; call(G.pane7_3185, undefined, t206397, uint32_t(3)); })}; invoke(t206395, NM(476), SITE(130265), t206396, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t206398 = P15_86776; ({ const Value t206399[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t206400 = T6_86774; ({ const Value t206401[] = {base11_86777}; invoke(t206400, NM(559), SITE(130266), t206401, uint32_t(1)); }); })}; invoke(t206398, NM(562), SITE(130267), t206399, uint32_t(2)); }); });
(void)({ const Value t206402 = P15_86776; ({ const Value t206403[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t206404[] = {K2_86772, Value(0.55)}; call(G.shade8_3304, undefined, t206404, uint32_t(2)); })}; invoke(t206402, NM(747), SITE(130268), t206403, uint32_t(2)); }); });
if (less(get(get(K2_86772, NM(207), SITE(130269)), NM(65), SITE(130270)), Value(0.01), 1)) {
(void)({ const Value t206405[] = {K2_86772, P15_86776, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3301, Value(1.0), Value(2.6)}; call(G.lampRow_3246, undefined, t206405, uint32_t(6)); });
}
return undefined;
}
// woolmules 106688
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87248 = c[0]; Value q2_87249 = c[1]; Value T6_87250 = c[2]; 
double dir_87251 = (less(({ const Value t207835 = T6_87250; ({ const Value t207836[] = {Value(1.0)}; invoke(t207835, NM(61), SITE(131172), t207836, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207838 = listOf(({ const Value t207837[] = {K2_87248, T6_87250, Value(0.9), Value(36.0)}; call(G.pace2_3330, undefined, t207837, uint32_t(4)); })); Value u_87252 = element(t207838, 0.0); Value a2_87253 = element(t207838, 1.0); Value f3_87254 = get(T6_87250, NM(204), SITE(131173));
(void)({ const Value t207839[] = {K2_87248, a2_87253, Value(function(w14339, "", 0, {K2_87248, q2_87249, Value(dir_87251), u_87252, T6_87250, f3_87254}, 2))}; call(G.faded_3331, undefined, t207839, uint32_t(3)); });
return undefined;
}
// species 107836
Value w14403(const Call& c) { (void)c;     Value r4_87436 = c[0]; 
return (less(r4_87436, Value(0.66), 0) ? listed({TX(2239), Value(8.0), Value(16.0)}) : (less(r4_87436, Value(0.8), 0) ? listed({TX(2176), Value(7.0), Value(12.0)}) : (less(r4_87436, Value(0.92), 0) ? listed({TX(13211), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// function 108235
Value w14441(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87539 = c.fn->held_()[0]; const Value K2_87541 = c.fn->held_()[1]; const Value S44_87538 = c.fn->held_()[2]; const Value cane2_87542 = c.fn->held_()[3]; const Value mat5_87540 = c.fn->held_()[4];   
{ double e_87543 = 0.0;
for (; (e_87543 < 3.0); (e_87543 = (e_87543 + 1.0))) {
{
double x_87544 = ((-1.7) + (e_87543 * 1.4));
(void)({ const Value t208406 = P15_87539; ({ const Value t208407[] = {listed({listed({Value((x_87544 - 0.6)), Value(0.0)}), listed({Value((x_87544 - 0.56)), Value(0.42)}), listed({Value((x_87544 - 0.28)), Value(0.72)}), listed({Value((x_87544 + 0.28)), Value(0.72)}), listed({Value((x_87544 + 0.56)), Value(0.42)}), listed({Value((x_87544 + 0.6)), Value(0.0)})}), ({ const Value t208408 = K2_87541; ({ const Value t208409[] = {({ const Value t208410 = get(K2_87541, NM(207), SITE(131439)); ({ const Value t208411[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t208410, NM(193), SITE(131440), t208411, uint32_t(1)); }); }), Value(0.3)}; invoke(t208408, NM(555), SITE(131441), t208409, uint32_t(2)); }); })}; invoke(t208406, NM(562), SITE(131442), t208407, uint32_t(2)); }); });
(void)({ const Value t208412 = K2_87541; ({ const Value t208413[] = {TX(1482), Value((num(add(get(S44_87538, NM(477), SITE(131443)), Value(x_87544))) - 0.1)), get(S44_87538, NM(493), SITE(131444)), made(SHAPE(2049), {Value((truthy(double(i32(e_87543) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t208414 = (num(get(K2_87541, NM(502), SITE(131445))) * 1.6); (t208414 + (e_87543 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t208416 = listed({TX(13055), TX(488), TX(13215)}); element(t208416, Jmod(num(({ double t208415 = e_87543; add(Value(t208415), get(S44_87538, NM(495), SITE(131446))); })), 3.0)); })})}; invoke(t208412, NM(1156), SITE(131447), t208413, uint32_t(4)); }); });
(void)({ const Value t208417 = P15_87539; ({ const Value t208418[] = {({ const Value t208421 = ({ const Value t208419 = global(NM(122), SITE(131448)); ({ const Value t208420[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14442, "", 2, {Value(x_87544)}, 2))}; invoke(t208419, NM(123), SITE(131449), t208420, uint32_t(2)); }); }); ({ const Value t208422[] = {listed({listed({listed({Value((x_87544 - 0.58)), Value(0.3)}), listed({Value((x_87544 + 0.58)), Value(0.3)})})})}; invoke(t208421, NM(358), SITE(131450), t208422, uint32_t(1)); }); }), cane2_87542, Value(1.0)}; invoke(t208417, NM(210), SITE(131451), t208418, uint32_t(3)); }); });
}
} }
(void)({ const Value t208423 = P15_87539; ({ const Value t208424[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t208425[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87540, undefined, t208425, uint32_t(1)); })}; invoke(t208423, NM(476), SITE(131452), t208424, uint32_t(5)); }); });
(void)({ const Value t208426[] = {K2_87541, add(get(S44_87538, NM(477), SITE(131453)), Value(2.7)), add(get(S44_87538, NM(493), SITE(131454)), Value(0.2)), Value(double(i32(num(get(S44_87538, NM(495), SITE(131455)))) & i32(4095.0))), made(SHAPE(1581), {Value((-1.0)), TX(1320)})}; call(G.farmer_3239, undefined, t208426, uint32_t(5)); });
return undefined;
}
// function 109368
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87814 = c[0]; Value n3_87815 = c[1]; Value z_87816 = c[2]; Value l_87817 = restArgs(c, 3); 
(void)({ const Value t208941 = G.more4_3292; ({ Arr* t208942 = array(4); t208942->push(K2_87814); t208942->push(n3_87815); t208942->push(z_87816); spread(t208942, l_87817); const Value t208942r = invoke(t208941, NM(159), SITE(131707), t208942->a, uint32_t(t208942->n)); keep(t208942); t208942r; }); });
if ((equal(get(({ Value t208943 = get(K2_87814, NM(646), SITE(131708)); element(t208943, get(K2_87814, NM(647), SITE(131709))); }), NM(256), SITE(131710)), TX(2178)) || equal(get(({ Value t208944 = get(K2_87814, NM(646), SITE(131711)); element(t208944, get(K2_87814, NM(649), SITE(131712))); }), NM(256), SITE(131713)), TX(2178)))) {
(void)({ const Value t208945[] = {K2_87814, z_87816}; call(G.back2_3382, undefined, t208945, uint32_t(2)); });
}
return undefined;
}
// function 110330
Value w14609(const Call& c) { (void)c;     Value x_88299 = c[0]; 
return listed({listed({listed({x_88299, Value(2.3)}), listed({Value((num(x_88299) - 1.2)), Value(1.7)}), listed({Value((num(x_88299) - 1.0)), Value(0.6)})}), listed({listed({add(x_88299, Value(0.4)), Value(2.3)}), listed({add(x_88299, Value(1.0)), Value(1.5)}), listed({add(x_88299, Value(1.4)), Value(0.6)})})});
}
// skater 110984
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88726 = c[0]; Value q2_88727 = c[1]; Value T6_88728 = c[2]; 
const Value t211669 = T6_88728; needObject(t211669); Value r4_88729 = get(t211669, NM(61), SITE(133321)); Value m3_88730 = get(t211669, NM(302), SITE(133322)); const Value t211673 = listOf(({ const Value t211670[] = {({ Value t211672 = get(K2_88726, NM(502), SITE(133323)); add(t211672, Value((num(({ const Value t211671[] = {Value(2.0)}; call(r4_88729, undefined, t211671, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3465, undefined, t211670, uint32_t(3)); })); Value at19_88731 = element(t211673, 0.0); Value dir_88732 = element(t211673, 1.0); Value X_88733 = add(get(q2_88727, NM(103), SITE(133324)), at19_88731); const Value t211675 = listOf(({ const Value t211674[] = {K2_88726, X_88733, get(q2_88727, NM(493), SITE(133325))}; call(G.foot4_3237, undefined, t211674, uint32_t(3)); })); Value x_88734 = element(t211675, 0.0); Value y_88735 = element(t211675, 1.0); Value P15_88736 = ({ const Value t211676[] = {K2_88726, x_88734, y_88735, m3_88730, get(T6_88728, NM(190), SITE(133326)), dir_88732}; call(G.pen5_3186, undefined, t211676, uint32_t(6)); }); double s2_88737 = std::sin(num(({ double t211677 = (num(get(K2_88726, NM(502), SITE(133327))) * 3.4); add(Value(t211677), get(q2_88727, NM(495), SITE(133328))); }))); double k_88738 = double(i32(double(u32(num(get(q2_88727, NM(495), SITE(133329)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88739 = (Jmax(0.0, s2_88737) * 0.1);
if ((less(x_88734, Value((num(get(get(K2_88726, NM(476), SITE(133330)), NM(7), SITE(133331))) - 40.0)), 0) || less(x_88734, add(get(K2_88726, NM(595), SITE(133332)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88740 = listed({listed({Value((0.12 + (0.3 * s2_88737))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88737))), Value(up6_88739)})});
(void)({ const Value t211678[] = {K2_88726, X_88733, get(q2_88727, NM(493), SITE(133333)), Value(k_88738), made(SHAPE(2121), {dir_88732, Value(0.0), Value(1.0), element(listed({TX(13399), TX(13400), TX(13401), TX(13147), TX(13402), TX(13403), TX(13400), TX(13404)}), k_88738), TX(13405), TX(11784), Value(4.0), (truthy(double(i32(k_88738) & i32(1.0))) ? TX(2285) : TX(13405)), Value(0.1), made(SHAPE(1733), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88737))), Value(((-0.34) + (0.1 * std::fabs(s2_88737))))}), listed({Value((0.06 + (0.3 * s2_88737))), Value(((-0.36) + (0.1 * std::fabs(s2_88737))))}), F6_88740})})}; call(G.swim_3440, undefined, t211678, uint32_t(5)); });
for (Walk t211679(F6_88740); t211679.next();) { const Value t211680 = listOf(t211679.now()); Value a2_88741 = element(t211680, 0.0); Value b_88742 = element(t211680, 1.0);
{
(void)({ const Value t211681 = P15_88736; ({ const Value t211682[] = {Value((num(a2_88741) - 0.07)), add(Value(0.05), b_88742), Value(0.26), Value(0.05), ({ const Value t211683 = T6_88728; ({ const Value t211684[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t211683, NM(204), SITE(133334), t211684, uint32_t(1)); }); })}; invoke(t211681, NM(476), SITE(133335), t211682, uint32_t(5)); }); });
for (Walk t211685(listed({Value(0.0), Value(0.13)})); t211685.next();) { Value w_88743 = t211685.now();
(void)({ const Value t211686 = P15_88736; ({ const Value t211687[] = {add(a2_88741, w_88743), add(Value(0.05), b_88742), Value(0.045), ({ const Value t211688 = T6_88728; ({ const Value t211689[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t211688, NM(204), SITE(133336), t211689, uint32_t(1)); }); }), Value(false)}; invoke(t211686, NM(349), SITE(133337), t211687, uint32_t(5)); }); });
}
}
}
return undefined;
}
// glass2 111812
Value w14739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89162 = c[0]; Value h4_89163 = c[1]; 
return ({ const Value t212927 = K2_89162; ({ const Value t212928[] = {({ const Value t212929 = K2_89162; ({ const Value t212930[] = {({ const Value t212931 = get(K2_89162, NM(207), SITE(134222)); ({ const Value t212932[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t212931, NM(193), SITE(134223), t212932, uint32_t(1)); }); }), G.WARM19_3489, Value(({ double t212933 = (0.75 * num(get(get(K2_89162, NM(207), SITE(134224)), NM(65), SITE(134225)))); (t212933 * (less(h4_89163, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t212929, NM(556), SITE(134226), t212930, uint32_t(3)); }); })}; invoke(t212927, NM(555), SITE(134227), t212928, uint32_t(1)); }); });
}
// function 112594
Value w14774(const Call& c) { (void)c;     Value __89418 = c[0]; Value e_89419 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89419) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89419) * 3.4)))})});
}
// regions8 114237
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90483 = c[0]; Value deco_90484 = c[1]; 
return made(SHAPE(2137), {({ Obj* t216887 = object(42); copyInto(t216887, base11_90483); t216887->put(NM(91), TX(13493)); t216887->put(NM(1529), listed({Value(150.0), Value(140.0), Value(126.0)})); t216887->put(NM(702), Value(5.4)); t216887->put(NM(96), Value(4000.0)); t216887->put(NM(739), Value(0.4)); t216887->put(NM(681), listed({Value(360.0), Value(480.0)})); t216887->put(NM(740), Value(0.3)); t216887->put(NM(130), Value(3.0)); t216887->put(NM(697), Value(60.0)); t216887->put(NM(698), Value(28.0)); t216887->put(NM(61), listed({Value(900.0), Value(3400.0)})); t216887->put(NM(707), Value(0.75)); t216887->put(NM(710), Value(5.0)); t216887->put(NM(578), Value(3.0)); t216887->put(NM(695), listed({TX(492)})); t216887->put(NM(487), Value(true)); t216887->put(NM(87), Value(2.2)); t216887->put(NM(746), Value(9.0)); t216887->put(NM(829), TX(601)); t216887->put(NM(729), Value(false)); t216887->put(NM(177), listed({Value(900.0), Value(1300.0)})); t216887->put(NM(724), Value(true)); t216887->put(NM(3342), Value(true)); t216887->put(NM(701), made(SHAPE(1226), {Value(0.0)})); t216887->put(NM(175), Value(4.0)); t216887->put(NM(726), Value(false)); t216887->put(NM(727), Value(true)); t216887->put(NM(192), G.city_3552); t216887->put(NM(717), Value(array())); t216887->put(NM(1412), Value(0.0)); t216887->put(NM(3343), Value(1.0)); t216887->put(NM(721), listed({listed({TX(13494), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13495), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13496), Value(1900.0), Value(4200.0)}), listed({TX(13497), Value(330.0), Value(520.0)}), listed({TX(12360), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13498), Value(420.0), Value(800.0)}), listed({TX(13499), Value(380.0), Value(700.0)})})); t216887->put(NM(640), listed({Value(156.0), Value(150.0), Value(118.0)})); t216887->put(NM(1066), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t216887->put(NM(104), listed({Value(0.002), Value(8.0)})); t216887->put(NM(552), Value(0.0)); t216887->put(NM(479), Value(0.0)); t216887->put(NM(1109), get(deco_90484, NM(1109), SITE(136333))); t216887->put(NM(756), listed({listed({TX(11639), Value(5.0)}), listed({TX(13500), Value(3.0)}), listed({TX(12010), Value(0.8)}), listed({TX(11640), Value(1.0)}), listed({TX(12617), Value(0.5)})})); t216887->put(NM(461), listed({listed({TX(13501), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3568}), listed({TX(1263), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3568}), listed({TX(13502), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3568}), listed({TX(13503), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14945, "", 1, {}, 2))}), listed({TX(13504), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3567}), listed({TX(13505), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13506), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3567}), listed({TX(13508), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t216887->put(NM(1559), listed({listed({TX(13509), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13510), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t216887}; })});
}
// species 114498
Value w14965(const Call& c) { (void)c;     Value r4_90540 = c[0]; 
return (less(r4_90540, Value(0.34), 0) ? listed({TX(13481), Value(6.0), Value(13.0)}) : (less(r4_90540, Value(0.6), 0) ? listed({TX(2247), Value(4.0), Value(9.0)}) : (less(r4_90540, Value(0.84), 0) ? listed({TX(2573), Value(1.4), Value(2.4)}) : listed({TX(2283), Value(2.0), Value(4.0)}))));
}
// species 114657
Value w14975(const Call& c) { (void)c;     Value r4_90550 = c[0]; 
return (less(r4_90550, Value(0.5), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90550, Value(0.82), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : listed({TX(2283), Value(1.6), Value(3.0)})));
}
// chapter 115551
Value w15037(const Call& c) { (void)c;     Value w_90696 = c[0]; Value s2_90697 = c[1]; 
Value c2_90698 = ({ const Value t217143 = w_90696; ({ const Value t217144[] = {s2_90697}; invoke(t217143, NM(480), SITE(136563), t217144, uint32_t(1)); }); });
return c2_90698;
}
// drum 115877
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90895 = c[0]; Value w_90896 = c[1]; Value h4_90897 = c[2]; Value sd_90898 = c[3]; 
Value st6_90900 = ({ Value t217468 = G.METAL2_3644; element(t217468, Jmod(num(sd_90898), 3.0)); });
(void)({ const Value t217469 = B14_90895; ({ const Value t217470[] = {listed({listed({Value(((-num(w_90896)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_90896)) / 2.0)), Value((num(h4_90897) - 6.0))}), listed({Value(((-num(w_90896)) * 0.4)), h4_90897, Value(0.0), h4_90897}), listed({Value((num(w_90896) * 0.4)), h4_90897, Value((num(w_90896) / 2.0)), Value((num(h4_90897) - 6.0))}), listed({Value((num(w_90896) / 2.0)), Value(0.0)})}), st6_90900}; invoke(t217469, NM(562), SITE(136757), t217470, uint32_t(2)); }); });
(void)({ const Value t217471 = B14_90895; ({ const Value t217472[] = {Value((((-num(w_90896)) / 2.0) + 0.8)), Value(((num(w_90896) / 2.0) - 0.8)), Value(6.0), Value((num(h4_90897) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_90898, Value(0.66), (less(f15081(4.0, sd_90898), Value(0.3), 0) ? G.TEAL_3639 : G.WARM21_3636)}; invoke(t217471, NM(1735), SITE(136758), t217472, uint32_t(11)); }); });
(void)({ const Value t217473 = B14_90895; ({ const Value t217474[] = {Value(((-num(w_90896)) / 2.0)), Value(0.0), w_90896, Value((num(h4_90897) - 3.0)), Value(0.42)}; invoke(t217473, NM(15), SITE(136759), t217474, uint32_t(5)); }); });
{ double y_90902 = (18.0 + (14.0 * num(f15081(1.0, sd_90898))));
for (; ({ double t217477 = y_90902; (t217477 < (num(h4_90897) - 10.0)); }); (void)(y_90902 = ({ double t217475 = y_90902; (t217475 + (22.0 + (22.0 * num(f15081(double(i32(y_90902) | i32(0.0)), sd_90898))))); }))) {
{
double W9_90903 = (num(w_90896) * (1.24 + (0.3 * num(f15081(double(i32((y_90902 + 3.0)) | i32(0.0)), sd_90898)))));
(void)({ const Value t217478 = B14_90895; ({ const Value t217479[] = {listed({listed({Value(((-W9_90903) / 2.0)), Value(y_90902)}), listed({Value(((-W9_90903) * 0.4)), Value((y_90902 + 3.2))}), listed({Value((W9_90903 * 0.4)), Value((y_90902 + 3.2))}), listed({Value((W9_90903 / 2.0)), Value(y_90902)}), listed({Value((W9_90903 * 0.44)), Value((y_90902 - 1.6))}), listed({Value(((-W9_90903) * 0.44)), Value((y_90902 - 1.6))})}), element(G.STONE3_3643, 2.0)}; invoke(t217478, NM(562), SITE(136760), t217479, uint32_t(2)); }); });
(void)({ const Value t217480 = B14_90895; ({ const Value t217481[] = {Value(((-W9_90903) * 0.42)), Value((y_90902 + 0.7)), Value((W9_90903 * 0.84)), Value(1.3), ({ const Value t217482 = B14_90895; ({ const Value t217483[] = {G.WARM21_3636, Value(0.95), Value(0.3)}; invoke(t217482, NM(220), SITE(136761), t217483, uint32_t(3)); }); }), Value(0.0)}; invoke(t217480, NM(476), SITE(136762), t217481, uint32_t(6)); }); });
if (less(f15081(double(i32(y_90902) | i32(0.0)), sd_90898), Value(0.6), 0)) {
(void)({ const Value t217484 = B14_90895; ({ const Value t217485[] = {Value(((-W9_90903) * 0.4)), Value((y_90902 + 3.1)), Value((W9_90903 * 0.8)), Value(1.7), add(sd_90898, Value(double(i32(y_90902) | i32(0.0))))}; invoke(t217484, NM(97), SITE(136763), t217485, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217486 = B14_90895; ({ const Value t217487[] = {listed({listed({Value(0.0), h4_90897}), listed({Value(0.0), add(h4_90897, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t217486, NM(49), SITE(136764), t217487, uint32_t(3)); }); });
return undefined;
}
// frontOf 116351
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91244 = c[0]; Value r4_91245 = c[1]; 
return ({ const Value t218177 = element(G.FRONT2_3673, ch2_91244); !truthy(t218177) ? t218177 : made(SHAPE(2145), {Value(Jround(num(({ const Value t218174 = G.TALL8_3674; const Value t218175 = element(t218174, ch2_91244); ({ const Value t218176[] = {r4_91245}; call(t218175, t218174, t218176, uint32_t(1)); }); })))), Value(5.0)}); });
}
// function 116494
Value w15154(const Call& c) { (void)c;     Value v_91315 = c[0]; 
return Value((num(v_91315) * 0.7));
}
// tower 116498
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91316 = c[0]; 
for (Walk t218391(listed({Value((-0.7)), Value(0.7)})); t218391.next();) { Value x_91317 = t218391.now();
(void)({ const Value t218392 = B14_91316; ({ const Value t218393[] = {listed({listed({x_91317, Value(0.0)}), listed({Value((num(x_91317) * 0.8)), Value(7.4)})}), G.WHITE19_3656, Value(0.14)}; invoke(t218392, NM(49), SITE(137120), t218393, uint32_t(3)); }); });
}
{ double y_91318 = 0.4;
for (; (y_91318 < 7.2); (void)(y_91318 = (y_91318 + 0.4))) {
(void)({ const Value t218395 = B14_91316; ({ const Value t218396[] = {listed({listed({Value((-0.7)), Value(y_91318)}), listed({Value(0.7), Value(y_91318)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t218395, NM(49), SITE(137121), t218396, uint32_t(3)); }); });
} }
(void)({ const Value t218397 = B14_91316; ({ const Value t218398[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t218397, NM(476), SITE(137122), t218398, uint32_t(5)); }); });
(void)({ const Value t218399 = B14_91316; ({ const Value t218400[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3656, Value(0.06)}; invoke(t218399, NM(49), SITE(137123), t218400, uint32_t(3)); }); });
(void)({ const Value t218401 = B14_91316; ({ const Value t218402[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3656, Value(0.06)}; invoke(t218401, NM(49), SITE(137124), t218402, uint32_t(3)); }); });
return undefined;
}
// bikes 116654
Value w15177(const Call& c) { (void)c;     Value E2_91408 = c[0]; 
{ double k_91409 = 0.0;
for (; (k_91409 < 6.0); (k_91409 = (k_91409 + 1.0))) {
{
if (less(({ const Value t218632 = E2_91408; ({ const Value t218633[] = {Value((5.0 + k_91409))}; invoke(t218632, NM(61), SITE(137301), t218633, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91410 = ((-2.4) + (k_91409 * 0.9)); Value q2_91411 = ({ const Value t218634 = E2_91408; ({ const Value t218635[] = {({ Value t218637 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218637, double(i32(num(({ double t218636 = k_91409; add(Value(t218636), get(E2_91408, NM(495), SITE(137302))); }))) & i32(3.0))); })}; invoke(t218634, NM(178), SITE(137303), t218635, uint32_t(1)); }); }); Value P15_91412 = get(E2_91408, NM(876), SITE(137304));
for (Walk t218638(listed({Value((-0.34)), Value(0.34)})); t218638.next();) { Value e_91413 = t218638.now();
(void)({ const Value t218639 = P15_91412; ({ const Value t218640[] = {add(Value(x_91410), e_91413), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218639, NM(349), SITE(137305), t218640, uint32_t(5)); }); });
}
(void)({ const Value t218641 = P15_91412; ({ const Value t218642[] = {listed({listed({listed({Value((x_91410 - 0.34)), Value(0.33)}), listed({Value((x_91410 - 0.12)), Value(0.8)}), listed({Value((x_91410 + 0.24)), Value(0.82)}), listed({Value(x_91410), Value(0.33)}), listed({Value((x_91410 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91410 + 0.34)), Value(0.33)}), listed({Value((x_91410 + 0.22)), Value(0.98)}), listed({Value((x_91410 + 0.36)), Value(1.0)})})}), q2_91411, Value(Jmax(1.0, (0.05 * num(get(E2_91408, NM(302), SITE(137306))))))}; invoke(t218641, NM(210), SITE(137307), t218642, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 116841
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value e_91494 = c[0]; 
return Value(!truthy(({ const Value t218858 = G.ONCE_3685; ({ const Value t218859[] = {element(e_91494, 0.0)}; invoke(t218858, NM(443), SITE(137462), t218859, uint32_t(1)); }); })));
}
// function 119103
Value w15285(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91716 = c.fn->held_()[0];  Value v_91718 = c[0]; Value i_91719 = c[1]; 
return Value((num(v_91718) * num(({ const Value t219201[] = {Value(1.0), Value((num(element(tint4_91716, i_91719)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t219201, uint32_t(3)); }))));
}
// function 121651
Value w15468(const Call& c) { (void)c;     Value s2_92773 = c[0]; 
return f3764(add(s2_92773, Value(60.0)), 1.05);
}
// cityGlow 124031
Value w15630(const Call& c) { (void)c;     Value K2_93541 = c[0]; 
return f3918(K2_93541, Value((0.42 * Jmin(1.0, num(({ const Value t223325 = get(K2_93541, NM(500), SITE(139964)); ({ const Value t223326[] = {get(K2_93541, NM(103), SITE(139965)), Value(function(w15631, "", 1, {}, 2))}; invoke(t223325, NM(267), SITE(139966), t223326, uint32_t(2)); }); }))))));
}
// pick7 124469
Value f15657(double q2_93724, Value seed2_93712) { Globals& G = *now_; 
return ({ Value t223684 = G.BAND_3903; element(t223684, ({ const Value t223683[] = {add(Value((q2_93724 * 5.0)), seed2_93712), Value(8.0)}; call(G.mod2_3970, undefined, t223683, uint32_t(2)); })); });
}
// localtrain 125179
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93800 = c[0]; Value i_93801 = c[1]; Value T6_93802 = c[2]; 
const Value t223850 = K2_93800; needObject(t223850); Value c2_93803 = get(t223850, NM(186), SITE(140238)); Value L5_93804 = get(t223850, NM(207), SITE(140239)); Value z_93805 = get(i_93801, NM(493), SITE(140240)); double A3_93806 = 900.0; double m3_93807 = ({ Value t223851 = get(K2_93800, NM(116), SITE(140241)); (num(t223851) / num(add(z_93805, get(K2_93800, NM(587), SITE(140242))))); }); Value f3_93809 = get(T6_93802, NM(559), SITE(140243)); double xa_93810 = ({ double t223856 = (num(get(i_93801, NM(103), SITE(140244))) - A3_93806); Jmax(t223856, (({ Value t223855 = get(K2_93800, NM(103), SITE(140245)); (num(t223855) - (({ Value t223854 = ({ const Value t223852 = K2_93800; ({ const Value t223853[] = {get(K2_93800, NM(103), SITE(140246)), z_93805}; invoke(t223852, NM(592), SITE(140247), t223853, uint32_t(2)); }); }); (num(t223854) - num(get(get(K2_93800, NM(476), SITE(140248)), NM(7), SITE(140249)))); }) / m3_93807)); }) - 12.0)); }); double xb_93811 = ({ Value t223861 = add(get(i_93801, NM(103), SITE(140250)), Value(A3_93806)); Jmin(num(t223861), num(add(({ Value t223860 = get(K2_93800, NM(103), SITE(140251)); add(t223860, Value((({ Value t223859 = get(K2_93800, NM(595), SITE(140252)); (num(t223859) - num(({ const Value t223857 = K2_93800; ({ const Value t223858[] = {get(K2_93800, NM(103), SITE(140253)), z_93805}; invoke(t223857, NM(592), SITE(140254), t223858, uint32_t(2)); }); }))); }) / m3_93807))); }), Value(12.0)))); });
double n3_93812 = 14.0;
if ((xb_93811 > xa_93810)) {
{
(void)({ const Value t223862 = c2_93803; invoke(t223862, NM(119), SITE(140255), nullptr, uint32_t(0)); });
{ double e_93818 = 0.0;
for (; (e_93818 <= n3_93812); (e_93818 = (e_93818 + 1.0))) {
(void)({ const Value t223864 = c2_93803; ({ const Value t223865[] = {f15669(({ const Value t223866[] = {Value(xa_93810), Value(xb_93811), Value((e_93818 / n3_93812))}; call(G.mix3_265, undefined, t223866, uint32_t(3)); }), K2_93800, z_93805), f15668(({ const Value t223867[] = {Value(xa_93810), Value(xb_93811), Value((e_93818 / n3_93812))}; call(G.mix3_265, undefined, t223867, uint32_t(3)); }), K2_93800, z_93805)}; invoke(t223864, NM(276), SITE(140256), t223865, uint32_t(2)); }); });
} }
{ double e_93819 = n3_93812;
for (; (e_93819 >= 0.0); (e_93819 = (e_93819 - 1.0))) {
(void)({ const Value t223869 = c2_93803; ({ const Value t223870[] = {f15669(({ const Value t223871[] = {Value(xa_93810), Value(xb_93811), Value((e_93819 / n3_93812))}; call(G.mix3_265, undefined, t223871, uint32_t(3)); }), K2_93800, z_93805), add(f15668(({ const Value t223872[] = {Value(xa_93810), Value(xb_93811), Value((e_93819 / n3_93812))}; call(G.mix3_265, undefined, t223872, uint32_t(3)); }), K2_93800, z_93805), Value((2.4 * m3_93807)))}; invoke(t223869, NM(276), SITE(140257), t223870, uint32_t(2)); }); });
} }
(void)({ const Value t223873 = c2_93803; invoke(t223873, NM(277), SITE(140258), nullptr, uint32_t(0)); });
(void)({ const Value t223875 = ({ const Value t223874[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93809, undefined, t223874, uint32_t(1)); }); set(c2_93803, NM(27), t223875, SITE(140259)); t223875; });
(void)({ const Value t223876 = c2_93803; invoke(t223876, NM(204), SITE(140260), nullptr, uint32_t(0)); });
(void)({ const Value t223877 = c2_93803; invoke(t223877, NM(119), SITE(140261), nullptr, uint32_t(0)); });
{ double e_93820 = 0.0;
for (; (e_93820 <= n3_93812); (e_93820 = (e_93820 + 1.0))) {
(void)({ const Value t223879 = c2_93803; ({ const Value t223880[] = {f15669(({ const Value t223881[] = {Value(xa_93810), Value(xb_93811), Value((e_93820 / n3_93812))}; call(G.mix3_265, undefined, t223881, uint32_t(3)); }), K2_93800, z_93805), Value((num(f15668(({ const Value t223882[] = {Value(xa_93810), Value(xb_93811), Value((e_93820 / n3_93812))}; call(G.mix3_265, undefined, t223882, uint32_t(3)); }), K2_93800, z_93805)) - 1.0))}; invoke(t223879, NM(276), SITE(140262), t223880, uint32_t(2)); }); });
} }
(void)({ const Value t223884 = ({ const Value t223883[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93809, undefined, t223883, uint32_t(1)); }); set(c2_93803, NM(289), t223884, SITE(140263)); t223884; });
(void)({ const double t223885 = Jmax(1.2, (0.3 * m3_93807)); set(c2_93803, NM(290), Value(t223885), SITE(140264)); t223885; });
(void)({ const Value t223886 = c2_93803; invoke(t223886, NM(291), SITE(140265), nullptr, uint32_t(0)); });
Value t_93816 = f422(i_93801, get(K2_93800, NM(502), SITE(140266))); Value col_93817 = ({ Value t223888 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t223888, ({ const Value t223887[] = {get(i_93801, NM(492), SITE(140267)), Value(4.0)}; call(G.mod2_3970, undefined, t223887, uint32_t(2)); })); });
if (truthy(t_93816)) {
{ double e_93821 = 0.0;
for (; ({ double t223890 = e_93821; less(Value(t223890), get(t_93816, NM(126), SITE(140268)), 0); }); (e_93821 = (e_93821 + 1.0))) {
{
double X_93822 = ({ Value t223893 = get(t_93816, NM(7), SITE(140269)); (num(t223893) - ({ Value t223892 = get(t_93816, NM(370), SITE(140270)); (num(t223892) * (10.0 + ({ double t223891 = e_93821; (t223891 * num(get(t_93816, NM(380), SITE(140271)))); }))); })); });
if (((((X_93822 < (num(get(i_93801, NM(103), SITE(140272))) - A3_93806)) || less(Value(X_93822), add(get(i_93801, NM(103), SITE(140273)), Value(A3_93806)), 1)) || (X_93822 < (xa_93810 - 10.0))) || (X_93822 > (xb_93811 + 10.0)))) {
continue;
}
(void)({ const Value t223894 = c2_93803; invoke(t223894, NM(35), SITE(140274), nullptr, uint32_t(0)); });
(void)({ const Value t223895 = c2_93803; ({ const Value t223896[] = {f15669(Value(X_93822), K2_93800, z_93805), Value((num(f15668(Value(X_93822), K2_93800, z_93805)) - 1.5))}; invoke(t223895, NM(187), SITE(140275), t223896, uint32_t(2)); }); });
(void)({ const Value t223897 = c2_93803; ({ const Value t223898[] = {Value((-std::atan((({ Value t223903 = ({ const Value t223899 = get(K2_93800, NM(104), SITE(140276)); ({ const Value t223900[] = {Value((X_93822 + 6.0)), z_93805}; invoke(t223899, NM(81), SITE(140277), t223900, uint32_t(2)); }); }); (num(t223903) - num(({ const Value t223901 = get(K2_93800, NM(104), SITE(140278)); ({ const Value t223902[] = {Value((X_93822 - 6.0)), z_93805}; invoke(t223901, NM(81), SITE(140279), t223902, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t223897, NM(279), SITE(140280), t223898, uint32_t(1)); }); });
Value P15_93823 = ({ const Value t223904[] = {K2_93800, Value(0.0), Value(0.0), Value(m3_93807), get(T6_93802, NM(49), SITE(140281))}; call(G.pen6_3907, undefined, t223904, uint32_t(5)); });
(void)({ const Value t223905 = P15_93823; ({ const Value t223906[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t223907[] = {col_93817}; call(f3_93809, undefined, t223907, uint32_t(1)); })}; invoke(t223905, NM(476), SITE(140282), t223906, uint32_t(5)); }); });
(void)({ const Value t223908 = P15_93823; ({ const Value t223909[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t223910[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93809, undefined, t223910, uint32_t(1)); }), Value(false)}; invoke(t223908, NM(476), SITE(140283), t223909, uint32_t(6)); }); });
(void)({ const Value t223911 = P15_93823; ({ const Value t223912[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t223913[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93809, undefined, t223913, uint32_t(1)); })}; invoke(t223911, NM(476), SITE(140284), t223912, uint32_t(5)); }); });
{ double q2_93824 = 0.0;
for (; (q2_93824 < 7.0); (q2_93824 = (q2_93824 + 1.0))) {
(void)({ const Value t223915 = P15_93823; ({ const Value t223916[] = {Value(((-7.0) + (q2_93824 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t223917 = K2_93800; ({ const Value t223918[] = {({ const Value t223919 = K2_93800; ({ const Value t223920[] = {({ const Value t223921 = L5_93804; ({ const Value t223922[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t223921, NM(193), SITE(140285), t223922, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t223923[] = {K2_93800}; call(G.eve3_3916, undefined, t223923, uint32_t(1)); })}; invoke(t223919, NM(556), SITE(140286), t223920, uint32_t(3)); }); })}; invoke(t223917, NM(555), SITE(140287), t223918, uint32_t(1)); }); }), Value(false)}; invoke(t223915, NM(476), SITE(140288), t223916, uint32_t(6)); }); });
} }
for (Walk t223924(listed({Value((-9.0)), Value(7.8)})); t223924.next();) { Value q2_93825 = t223924.now();
(void)({ const Value t223925 = P15_93823; ({ const Value t223926[] = {q2_93825, Value(1.1), Value(1.2), Value(2.2), ({ const Value t223927[] = {({ const Value t223928 = K2_93800; ({ const Value t223929[] = {col_93817, G.WHITE25_3896, Value(0.25)}; invoke(t223928, NM(556), SITE(140289), t223929, uint32_t(3)); }); })}; call(f3_93809, undefined, t223927, uint32_t(1)); })}; invoke(t223925, NM(476), SITE(140290), t223926, uint32_t(5)); }); });
}
(void)({ const Value t223930 = P15_93823; ({ const Value t223931[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223932[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93809, undefined, t223932, uint32_t(1)); })}; invoke(t223930, NM(476), SITE(140291), t223931, uint32_t(5)); }); });
(void)({ const Value t223933 = P15_93823; ({ const Value t223934[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223935[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93809, undefined, t223935, uint32_t(1)); })}; invoke(t223933, NM(476), SITE(140292), t223934, uint32_t(5)); }); });
if ((e_93821 == 0.0)) {
(void)({ const Value t223936[] = {K2_93800, ({ const Value t223937 = P15_93823; ({ const Value t223938[] = {Value((num(get(t_93816, NM(370), SITE(140293))) * 9.6))}; invoke(t223937, NM(477), SITE(140294), t223938, uint32_t(1)); }); }), ({ const Value t223939 = P15_93823; ({ const Value t223940[] = {Value(1.6)}; invoke(t223939, NM(560), SITE(140295), t223940, uint32_t(1)); }); }), Value((3.0 * m3_93807)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t223941[] = {K2_93800}; call(G.eve3_3916, undefined, t223941, uint32_t(1)); })))))}; call(G.glow3_3187, undefined, t223936, uint32_t(6)); });
}
(void)({ const Value t223942 = c2_93803; invoke(t223942, NM(40), SITE(140296), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t223943(listed({Value((-1.0)), Value(1.0)})); t223943.next();) { Value e_93826 = t223943.now();
{
Value X_93827 = ({ Value t223944 = get(i_93801, NM(103), SITE(140297)); add(t223944, Value((num(e_93826) * A3_93806))); }); Value x_93828 = f15669(X_93827, K2_93800, z_93805);
if ((less(x_93828, Value((num(get(get(K2_93800, NM(476), SITE(140298)), NM(7), SITE(140299))) - (60.0 * m3_93807))), 0) || less(x_93828, add(get(K2_93800, NM(595), SITE(140300)), Value((60.0 * m3_93807))), 1))) {
continue;
}
Value P15_93829 = ({ const Value t223945[] = {K2_93800, x_93828, add(f15668(X_93827, K2_93800, z_93805), Value((2.0 * m3_93807))), Value(m3_93807), get(T6_93802, NM(49), SITE(140301))}; call(G.pen6_3907, undefined, t223945, uint32_t(5)); });
{ double k_93830 = 0.0;
for (; (k_93830 < 14.0); (k_93830 = (k_93830 + 1.0))) {
(void)({ const Value t223947[] = {K2_93800, P15_93829, Value(((-26.0) + (k_93830 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t223948 = T6_93802; ({ const Value t223949[] = {Value((70.0 + k_93830))}; invoke(t223948, NM(61), SITE(140302), t223949, uint32_t(1)); }); }))))), ({ Value t223950 = listed({TX(2387), TX(2388), TX(2576)}); element(t223950, Jmod(k_93830, 3.0)); }), ({ const Value t223951[] = {({ Value t223952 = get(i_93801, NM(492), SITE(140303)); add(t223952, Value(k_93830)); }), Value(6.0)}; call(G.mod2_3970, undefined, t223951, uint32_t(2)); })}; call(G.grow2_3957, undefined, t223947, uint32_t(6)); });
} }
}
}
return undefined;
}
// H7 125180
Value f15668(Value X_93814, Value K2_93800, Value z_93805) { 
return ({ const Value t223953 = K2_93800; ({ const Value t223954[] = {add(({ const Value t223955 = get(K2_93800, NM(104), SITE(140304)); ({ const Value t223956[] = {X_93814, z_93805}; invoke(t223955, NM(81), SITE(140305), t223956, uint32_t(2)); }); }), Value(1.3)), z_93805}; invoke(t223953, NM(593), SITE(140306), t223954, uint32_t(2)); }); });
}
// cherrypicnic 126992
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95021 = c[0]; Value q2_95022 = c[1]; Value T6_95023 = c[2]; 
Value P15_95024 = ({ const Value t227500[] = {K2_95021, T6_95023}; call(G.at11_4063, undefined, t227500, uint32_t(2)); }); Value f3_95025 = ({ const Value t227501[] = {K2_95021}; call(G.near6_3183, undefined, t227501, uint32_t(1)); });
(void)({ const Value t227502[] = {K2_95021, P15_95024, Value((-1.4)), Value(7.0), TX(1820), ({ const Value t227503[] = {get(q2_95022, NM(495), SITE(142235)), Value(6.0)}; call(G.mod2_3970, undefined, t227503, uint32_t(2)); })}; call(G.grow2_3957, undefined, t227502, uint32_t(6)); });
(void)({ const Value t227504[] = {K2_95021, P15_95024, Value(4.6), Value(6.0), TX(1820), ({ const Value t227505[] = {add(get(q2_95022, NM(495), SITE(142236)), Value(1.0)), Value(6.0)}; call(G.mod2_3970, undefined, t227505, uint32_t(2)); })}; call(G.grow2_3957, undefined, t227504, uint32_t(6)); });
(void)({ const Value t227506 = P15_95024; ({ const Value t227507[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t227508[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_95025, undefined, t227508, uint32_t(1)); })}; invoke(t227506, NM(562), SITE(142237), t227507, uint32_t(2)); }); });
{ double e_95026 = 0.0;
for (; (e_95026 < 5.0); (e_95026 = (e_95026 + 1.0))) {
(void)({ const Value t227510[] = {K2_95021, Value(({ double t227511 = (num(get(q2_95022, NM(103), SITE(142238))) - 2.5); (t227511 + (e_95026 * 1.25)); })), Value((num(get(q2_95022, NM(493), SITE(142239))) - 0.25)), ({ Obj* t227512 = object(3); copyInto(t227512, ({ const Value t227513 = K2_95021; ({ const Value t227514[] = {({ Value t227515 = get(q2_95022, NM(495), SITE(142240)); add(t227515, Value((e_95026 * 13.0))); })}; invoke(t227513, NM(631), SITE(142241), t227514, uint32_t(1)); }); })); t227512->put(NM(361), ({ Value t227518 = listed({TX(1079), TX(13603), TX(13603), TX(1079), TX(13603)}); element(t227518, ({ const Value t227516[] = {({ double t227517 = e_95026; add(Value(t227517), get(q2_95022, NM(495), SITE(142242))); }), Value(5.0)}; call(G.mod2_3970, undefined, t227516, uint32_t(2)); })); })); t227512->put(NM(370), Value((((e_95026 > 2.0) || (e_95026 == 1.0)) ? (-1.0) : 1.0))); Value{t227512}; })}; call(G.onFloor_4062, undefined, t227510, uint32_t(4)); });
} }
(void)({ const Value t227519 = P15_95024; ({ const Value t227520[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227521[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_95025, undefined, t227521, uint32_t(1)); })}; invoke(t227519, NM(476), SITE(142243), t227520, uint32_t(5)); }); });
(void)({ const Value t227522 = P15_95024; ({ const Value t227523[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227524[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_95025, undefined, t227524, uint32_t(1)); })}; invoke(t227522, NM(476), SITE(142244), t227523, uint32_t(5)); }); });
return undefined;
}
// snowman 127242
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95225 = c[0]; Value q2_95226 = c[1]; Value T6_95227 = c[2]; 
Value P15_95228 = ({ const Value t228008[] = {K2_95225, T6_95227}; call(G.at11_4063, undefined, t228008, uint32_t(2)); }); Value w_95229 = ({ const Value t228009 = K2_95225; ({ const Value t228010[] = {({ const Value t228011 = K2_95225; ({ const Value t228012[] = {({ const Value t228013 = get(K2_95225, NM(207), SITE(142482)); ({ const Value t228014[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228013, NM(193), SITE(142483), t228014, uint32_t(1)); }); }), get(get(K2_95225, NM(207), SITE(142484)), NM(104), SITE(142485)), Value(0.1)}; invoke(t228011, NM(556), SITE(142486), t228012, uint32_t(3)); }); })}; invoke(t228009, NM(555), SITE(142487), t228010, uint32_t(1)); }); }); Value f3_95230 = ({ const Value t228015[] = {K2_95225}; call(G.near6_3183, undefined, t228015, uint32_t(1)); });
if (less(get(K2_95225, NM(613), SITE(142488)), Value(0.3), 0)) {
return ({ const Value t228016 = P15_95228; ({ const Value t228017[] = {Value(0.0), Value(0.12), Value(0.14), w_95229, Value(false)}; invoke(t228016, NM(349), SITE(142489), t228017, uint32_t(5)); }); });
}
(void)({ const Value t228018 = T6_95227; ({ const Value t228019[] = {get(T6_95227, NM(7), SITE(142490)), get(T6_95227, NM(8), SITE(142491)), Value(0.6)}; invoke(t228018, NM(239), SITE(142492), t228019, uint32_t(3)); }); });
(void)({ const Value t228020 = P15_95228; ({ const Value t228021[] = {Value(0.0), Value(0.42), Value(0.46), w_95229}; invoke(t228020, NM(349), SITE(142493), t228021, uint32_t(4)); }); });
(void)({ const Value t228022 = P15_95228; ({ const Value t228023[] = {Value(0.0), Value(1.08), Value(0.34), w_95229}; invoke(t228022, NM(349), SITE(142494), t228023, uint32_t(4)); }); });
(void)({ const Value t228024 = P15_95228; ({ const Value t228025[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t228026[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_95230, undefined, t228026, uint32_t(1)); })}; invoke(t228024, NM(476), SITE(142495), t228025, uint32_t(5)); }); });
(void)({ const Value t228027 = P15_95228; ({ const Value t228028[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t228029[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95230, undefined, t228029, uint32_t(1)); }), Value(false)}; invoke(t228027, NM(349), SITE(142496), t228028, uint32_t(5)); }); });
(void)({ const Value t228030 = P15_95228; ({ const Value t228031[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t228032[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95230, undefined, t228032, uint32_t(1)); }), Value(false)}; invoke(t228030, NM(349), SITE(142497), t228031, uint32_t(5)); }); });
(void)({ const Value t228033 = P15_95228; ({ const Value t228034[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t228035[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_95230, undefined, t228035, uint32_t(1)); }), Value(1.2)}; invoke(t228033, NM(210), SITE(142498), t228034, uint32_t(3)); }); });
if ((less(({ const Value t228036 = T6_95227; ({ const Value t228037[] = {Value(1.0)}; invoke(t228036, NM(61), SITE(142499), t228037, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_95225, NM(207), SITE(142500)), NM(576), SITE(142501)), Value(0.3), 1))) {
(void)({ const Value t228038 = K2_95225; ({ const Value t228039[] = {add(get(q2_95226, NM(103), SITE(142502)), Value(1.3)), get(q2_95226, NM(493), SITE(142503)), ({ Obj* t228040 = object(5); copyInto(t228040, ({ const Value t228041 = K2_95225; ({ const Value t228042[] = {get(q2_95226, NM(495), SITE(142504))}; invoke(t228041, NM(631), SITE(142505), t228042, uint32_t(1)); }); })); t228040->put(NM(152), Value(0.66)); t228040->put(NM(297), Value(3.0)); t228040->put(NM(469), TX(1004)); t228040->put(NM(370), Value((-1.0))); Value{t228040}; })}; invoke(t228038, NM(505), SITE(142506), t228039, uint32_t(3)); }); });
}
return undefined;
}
// spot 128713
Value w15982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95665 = c[0]; Value o_95666 = c[1]; Value t228982 = c[2]; if (t228982.undef()) t228982 = Value(0.0); Value u_95667 = t228982; Value H7_95668 = c[3]; 
if (truthy(({ const Value t228983 = get(self, NM(1751), SITE(143022)); !truthy(t228983) ? t228983 : Value((std::fabs(num(o_95666)) > G.PLAIN4_4150)); }))) {
{
Value v_95671 = ({ const Value t228984 = self; ({ const Value t228985[] = {s2_95665, o_95666}; invoke(t228984, NM(3388), SITE(143023), t228985, uint32_t(2)); }); }); Value p2_95672 = ({ const Value t228986 = self; ({ const Value t228987[] = {s2_95665, G.P11_4156}; invoke(t228986, NM(81), SITE(143024), t228987, uint32_t(2)); }); });
return listed({({ Value t228988 = get(p2_95672, NM(7), SITE(143025)); add(t228988, element(v_95671, 0.0)); }), add(({ const Value t228989 = H7_95668; !t228989.none() ? t228989 : get(p2_95672, NM(8), SITE(143026)); }), u_95667), ({ Value t228990 = get(p2_95672, NM(493), SITE(143027)); add(t228990, element(v_95671, 1.0)); })});
}
}
Value p_95669 = ({ const Value t228991 = self; ({ const Value t228992[] = {s2_95665, G.P11_4156}; invoke(t228991, NM(81), SITE(143028), t228992, uint32_t(2)); }); }); Value a2_95670 = get(p_95669, NM(60), SITE(143029));
return listed({({ Value t228993 = get(p_95669, NM(7), SITE(143030)); add(t228993, Value((std::cos(num(a2_95670)) * num(o_95666)))); }), add(({ const Value t228994 = H7_95668; !t228994.none() ? t228994 : get(p_95669, NM(8), SITE(143031)); }), u_95667), ({ Value t228995 = get(p_95669, NM(493), SITE(143032)); add(t228995, Value((std::sin(num(a2_95670)) * num(o_95666)))); })});
}
// function 129248
Value w16048(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_95973 = c.fn->held_()[0];  Value K2_95975 = c[0]; 
(void)({ const Value t229474 = get(K2_95975, NM(104), SITE(143452)); set(self, NM(104), t229474, SITE(143453)); t229474; });
{ double i_95976 = 6.0;
for (; (i_95976 < 12.0); (i_95976 = (i_95976 + 1.0))) {
(void)({ Value t229479 = get(self, NM(3399), SITE(143455)); double t229480 = i_95976; ({ const Value t229478 = ({ const Value t229476 = K2_95975; ({ const Value t229477[] = {Value(i_95976), element(Z7_95973, i_95976)}; invoke(t229476, NM(552), SITE(143454), t229477, uint32_t(2)); }); }); put(t229479, Value(t229480), t229478); t229478; }); });
} }
return Value(1.0);
}
// function 131046
Value w16127(const Call& c) { (void)c;   const Value W9_96334 = c.fn->held_()[0];  Value x_96350 = c[0]; Value o_96351 = c[1]; 
return ({ const Value t229958 = W9_96334; ({ const Value t229959[] = {o_96351}; invoke(t229958, NM(140), SITE(143724), t229959, uint32_t(1)); }); });
}
// function 131275
Value w16159(const Call& c) { (void)c;   const Value T6_96552 = c.fn->held_()[0]; const double m3_96558 = num(c.fn->held_()[1]); const double O2_96559 = num(c.fn->held_()[2]);  Value x_96564 = c[0]; 
return ({ const Value t230308 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230309[] = {Value(function(w16160, "", 1, {T6_96552, Value(m3_96558), x_96564, Value(O2_96559)}, 2))}; invoke(t230308, NM(16), SITE(143919), t230309, uint32_t(1)); }); });
}
// face 132813
Value w16248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97037 = c[0]; Value c2_97038 = c[1]; Value t230900 = c[2]; if (t230900.undef()) t230900 = Value(3.0); Value k_97039 = t230900; Value t230901 = c[3]; if (t230901.undef()) t230901 = Value(0.0); Value t_97040 = t230901; 
(void)({ const Value t230902 = get(self, NM(116), SITE(144312)); ({ const Value t230903[] = {made(SHAPE(2252), {p_97037, c2_97038, k_97039, t_97040, get(self, NM(127), SITE(144313)), Value(({ Value t230904 = element(element(p_97037, 0.0), 2.0); Value t230905 = element(element(p_97037, 1.0), 2.0); Value t230906 = element(element(p_97037, 2.0), 2.0); Jmin(Jmin(Jmin(num(t230904), num(t230905)), num(t230906)), num(element(element(p_97037, 3.0), 2.0))); }))})}; invoke(t230902, NM(2), SITE(144314), t230903, uint32_t(1)); }); });
return undefined;
}
// chair 133029
Value w16273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97230 = c[0]; Value d_97231 = c[1]; 
(void)({ const Value t231258 = self; ({ const Value t231259[] = {Value((num(X_97230) - 0.22)), d_97231, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4380, NM(1848), SITE(144500))}; invoke(t231258, NM(725), SITE(144501), t231259, uint32_t(6)); }); });
(void)({ const Value t231260 = self; ({ const Value t231261[] = {add(X_97230, Value(0.22)), d_97231, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4380, NM(1848), SITE(144502))}; invoke(t231260, NM(725), SITE(144503), t231261, uint32_t(6)); }); });
(void)({ const Value t231262 = self; ({ const Value t231263[] = {Value((num(X_97230) - 0.25)), add(X_97230, Value(0.25)), Value(0.4), Value(0.47), d_97231, get(G.C2_4380, NM(1661), SITE(144504))}; invoke(t231262, NM(621), SITE(144505), t231263, uint32_t(6)); }); });
(void)({ const Value t231264 = self; ({ const Value t231265[] = {X_97230, add(d_97231, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t231264, NM(1782), SITE(144506), t231265, uint32_t(4)); }); });
return undefined;
}
// function 135384
Value w16434(const Call& c) { (void)c;   const Value y02_98216 = c.fn->held_()[0];   
return y02_98216;
}
// function 136051
Value w16493(const Call& c) { (void)c;     Value q2_98485 = c[0]; 
return made(SHAPE(539), {get(q2_98485, NM(60), SITE(146147)), get(q2_98485, NM(129), SITE(146148))});
}
// over 136059
Value w16498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98491 = c[0]; Value s2_98492 = c[1]; Value z_98493 = c[2]; 
double q2_98494 = 0.0;
for (Walk t234339(get(M7_98491, NM(102), SITE(146168))); t234339.next();) { Value h4_98495 = t234339.now();
{
double d_98496 = (({ double t234340 = (num(s2_98492) - num(get(h4_98495, NM(60), SITE(146169)))); Jmin(t234340, (num(get(h4_98495, NM(129), SITE(146170))) - num(s2_98492))); }) + 18.0);
if (((d_98496 <= 0.0) || less(z_98493, add(get(h4_98495, NM(64), SITE(146171)), Value(60.0)), 1))) {
continue;
}
double u_98497 = Jmin(1.0, (num(z_98493) / num(get(h4_98495, NM(64), SITE(146172))))); double arch4_98498 = (equal(get(h4_98495, NM(83), SITE(146173)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98497) * u_98497)))) : (1.0 - ((0.28 * u_98497) * u_98497)));
(void)(q2_98494 = ({ double t234342 = q2_98494; Jmax(t234342, ((5.0 + (({ double t234341 = (num(get(h4_98495, NM(227), SITE(146174))) * arch4_98498); (t234341 * (1.0 - std::exp(((-d_98496) / (equal(get(h4_98495, NM(83), SITE(146175)), TX(2295)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98494);
}
// function 136156
Value w16516(const Call& c) { (void)c;     Value p_98606 = c[0]; Value q2_98607 = c[1]; 
return Value((num(p_98606) - num(q2_98607)));
}
// function 136592
Value w16623(const Call& c) { (void)c;   const Value side8_99183 = c.fn->held_()[0]; const Value stopNear_99178 = c.fn->held_()[1]; const Value q2_99195 = c.fn->held_()[2];  Value a2_99196 = c[0]; Value b_99197 = c[1]; 
return (truthy(({ const Value t235343 = ({ const bool t235342 = less(side8_99183, Value(0.0), 1); !t235342 ? Value(t235342) : ({ const Value t235341 = ({ const Value t235339[] = {get(a2_99196, NM(103), SITE(146691))}; call(stopNear_99178, undefined, t235339, uint32_t(1)); }); truthy(t235341) ? t235341 : ({ const Value t235340[] = {get(b_99197, NM(103), SITE(146692))}; call(stopNear_99178, undefined, t235340, uint32_t(1)); }); }); }); !truthy(t235343) ? t235343 : Value(false); })) ? null : q2_99195);
}
// quad2 137137
Value f16740(Value p_99748, Value q2_99749, Value r4_99750, Value w_99751, Value F6_99733) { 
for (Walk t236169(listed({p_99748, q2_99749, r4_99750, p_99748, r4_99750, w_99751})); t236169.next();) { Value e2_99752 = t236169.now();
(void)({ Arr* t236170 = array(1); spread(t236170, e2_99752); const Value t236170r = call(F6_99733, undefined, t236170->a, uint32_t(t236170->n)); keep(t236170); t236170r; });
}
return undefined;
}
// green4 137254
Value w16767(const Call& c) { (void)c;     Value c2_99890 = c[0]; 
return ({ const Value t236311 = ({ const Value t236309 = c2_99890; !truthy(t236309) ? t236309 : Value(({ Value t236308 = element(c2_99890, 1.0); less(t236308, Value((num(element(c2_99890, 0.0)) * 1.06)), 1); })); }); !truthy(t236311) ? t236311 : Value(({ Value t236310 = element(c2_99890, 1.0); less(t236310, Value((num(element(c2_99890, 2.0)) * 1.12)), 1); })); });
}
// chute 138650
Value w16819(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8142;
}
// function 140702
Value w16901(const Call& c) { (void)c;   const double mid6_100308 = num(c.fn->held_()[0]);  Value K2_100311 = c[0]; 
return f3831(K2_100311, mid6_100308, 1700.0);
}
// up 142300
Value w17139(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101497 = c.fn->held_()[0];  Value X_101503 = c[0]; 
return ({ const Value t239863[] = {Value((16.0 - std::fabs((num(X_101503) - num(s2_101497))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t239863, uint32_t(3)); });
}
// function 142752
Value w17211(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101912 = c.fn->held_()[0];  Value p2_101966 = c[0]; Value o_101967 = c[1]; Value X_101968 = c[2]; 
return ({ const Value t240964 = self; ({ const Value t240965[] = {p2_101966, get(i_101912, NM(271), SITE(151622)), Value(std::fabs(num(o_101967))), X_101968}; invoke(t240964, NM(1268), SITE(151623), t240965, uint32_t(4)); }); });
}
// wrap 143331
Value w17273(const Call& c) { (void)c;     Value d_102482 = c[0]; 
return Value((num(d_102482) - ((2.0 * M_PI) * Jround(((num(d_102482) / 2.0) / M_PI)))));
}
// bolt 143740
Value w17303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102640 = c[0]; Value time_102641 = c[1]; Value dark5_102642 = c[2]; 
double on14_102643 = Jmax(0.0, Jmin(1.0, ((num(dark5_102642) - 0.25) / 0.55)));
if ((on14_102643 < 0.05)) {
return Value(0.0);
}
double P15_102644 = 5.5; double n3_102646 = std::floor(({ double t242385 = (num(time_102641) / P15_102644); (t242385 + f17304(1.0, e_102640)); })); double u_102647 = ({ double t242387 = ((({ double t242386 = (num(time_102641) / P15_102644); (t242386 + f17304(1.0, e_102640)); }) - n3_102646) * P15_102644); (t242387 - (4.0 * f17304((n3_102646 + 2.0), e_102640))); });
if ((((f17304((n3_102646 + 9.0), e_102640) > 0.62) || (u_102647 < 0.0)) || (u_102647 > 0.7))) {
return Value(0.0);
}
return Value((on14_102643 * ((Jmin(1.0, (u_102647 / 0.05)) * std::exp(((-u_102647) * 6.0))) + ((u_102647 > 0.32) ? (0.5 * std::exp(((-(u_102647 - 0.32)) * 9.0))) : 0.0))));
}
// function 145299
Value w17388(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102940 = c.fn->held_()[0]; Box* u_102944 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_102949 = c.fn->held_()[2];  Value __102952 = c[0]; Value j_102953 = c[1]; 
double a2_102954 = ({ double t242934 = (num(j_102953) / num(n3_102940)); (t242934 * G.TAU60_4757); });
return ({ const Value t242935[] = {({ const Value t242936 = u_102944->v; ({ const Value t242937[] = {Value(function(w17389, "", 1, {Value(a2_102954)}, 2))}; invoke(t242936, NM(16), SITE(153506), t242937, uint32_t(1)); }); }), w_102949, Value(std::sin(a2_102954))}; call(G.add10_4758, undefined, t242935, uint32_t(3)); });
}
// function 146078
Value w17486(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103284 = c.fn->held_()[0];  const Value t243775 = listOf(c[0]); Value k_103286 = element(t243775, 0.0); Value n3_103287 = element(t243775, 3.0); 
return listed({n3_103287, (truthy(({ const Value t243777 = listed({TX(1563), TX(13952), TX(3302)}); ({ const Value t243778[] = {k_103286}; invoke(t243777, NM(443), SITE(154304), t243778, uint32_t(1)); }); })) ? ({ Value t243776 = G.DAMAGE_4792; element(t243776, element(r4_103284, k_103286)); }) : (equal(k_103286, TX(54)) ? Value((1.0 - num(element(r4_103284, k_103286)))) : element(r4_103284, k_103286)))});
}
// constructor 146288
Value w17514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244086 = ({ const Value t244085[] = {Value(6000.0)}; construct(G.Heap_4715, t244085, uint32_t(1)); }); set(self, NM(207), t244086, SITE(154599)); t244086; });
(void)({ const Value t244087 = Value(array()); set(self, NM(197), t244087, SITE(154600)); t244087; });
return self;
}
// glows 146621
Value w17555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3590), SITE(154980)))) {
for (Walk t244632(get(get(self, NM(3590), SITE(154981)), NM(197), SITE(154982))); t244632.next();) { const Value t244633 = listOf(t244632.now()); Value p_103697 = element(t244633, 0.0); Value c2_103698 = element(t244633, 1.0); Value r4_103699 = element(t244633, 2.0);
(void)({ const Value t244634 = get(self, NM(1506), SITE(154983)); ({ const Value t244635[] = {listed({({ Value t244636 = element(p_103697, 0.0); add(t244636, element(get(get(self, NM(1506), SITE(154984)), NM(287), SITE(154985)), 0.0)); }), ({ Value t244637 = element(p_103697, 1.0); add(t244637, element(get(get(self, NM(1506), SITE(154986)), NM(287), SITE(154987)), 1.0)); }), ({ Value t244638 = element(p_103697, 2.0); add(t244638, element(get(get(self, NM(1506), SITE(154988)), NM(287), SITE(154989)), 2.0)); })}), r4_103699, c2_103698, Value(0.5)}; invoke(t244634, NM(1044), SITE(154990), t244635, uint32_t(4)); }); });
}
}
Value A3_103691 = get(self, NM(1506), SITE(154991)); Value s2_103692 = get(A3_103691, NM(1309), SITE(154992)); Value w_103693 = get(self, NM(4), SITE(154993)); Value e_103694 = get(A3_103691, NM(287), SITE(154994)); Value time_103695 = get(A3_103691, NM(1290), SITE(154995)); Value spot7_103696 = Value(function(w17556, "spot7", 6, {A3_103691, e_103694, self}, 2));
for (Walk t244639(get(self, NM(100), SITE(154996))); t244639.next();) { Value q2_103707 = t244639.now();
{
Value S44_103708 = ({ const Value t244640[] = {w_103693, q2_103707}; call(G.lockState_3609, undefined, t244640, uint32_t(2)); }); double jr_103709 = ((30.0 - num(({ const Value t244641[] = {({ const Value t244642 = w_103693; ({ const Value t244643[] = {get(q2_103707, NM(60), SITE(154997))}; invoke(t244642, NM(497), SITE(154998), t244643, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244641, uint32_t(1)); }))) + 0.7);
(void)({ const Value t244644 = get(q2_103707, NM(1715), SITE(154999)); ({ const Value t244645[] = {Value(function(w17557, "", 2, {s2_103692, S44_103708, time_103695, spot7_103696, Value(jr_103709)}, 2))}; invoke(t244644, NM(21), SITE(155000), t244645, uint32_t(1)); }); });
{ double i_103721 = 0.0;
for (; ({ double t244647 = i_103721; less(Value(t244647), get(q2_103707, NM(1716), SITE(155001)), 0); }); (i_103721 = (i_103721 + 1.0))) {
{
Value a2_103722 = ({ Value t244648 = get(q2_103707, NM(1715), SITE(155002)); element(t244648, i_103721); }); Value b_103723 = ({ Value t244649 = get(q2_103707, NM(1715), SITE(155003)); element(t244649, (i_103721 + 1.0)); });
if ((less(b_103723, s2_103692, 0) || less(a2_103722, add(s2_103692, Value(260.0)), 1))) {
continue;
}
Value T6_103724 = (truthy(get(q2_103707, NM(271), SITE(155005))) ? ({ const Value t244650[] = {({ Value t244651 = get(S44_103708, NM(124), SITE(155004)); element(t244651, i_103721); })}; call(G.tone_3770, undefined, t244650, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103727 = (std::ceil((num(add(a2_103722, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t244653 = x_103727; (t244653 < (num(b_103723) - 3.0)); }); (void)(x_103727 = (x_103727 + 6.0))) {
if (less(Value(x_103727), s2_103692, 1)) {
(void)({ const Value t244654[] = {Value(x_103727), Value((-2.95)), Value(5.95), Value(1.9), T6_103724, Value(0.3)}; call(spot7_103696, undefined, t244654, uint32_t(6)); });
}
} }
if (((({ double t244655 = std::fabs((num(a2_103722) - num(s2_103692))); Jmin(t244655, std::fabs((num(b_103723) - num(s2_103692)))); }) > 90.0) && ({ Value t244657 = ({ const Value t244656[] = {q2_103707, s2_103692}; call(G.roomAt_3605, undefined, t244656, uint32_t(2)); }); !equal(t244657, Value(i_103721)); }))) {
continue;
}
double d_103725 = std::fabs(num(({ Value t244658 = get(S44_103708, NM(550), SITE(155006)); element(t244658, i_103721); }))); double m3_103726 = (truthy(get(q2_103707, NM(271), SITE(155009))) ? ({ double t244662 = (0.3 * num(({ const Value t244659[] = {Value((d_103725 / 0.12))}; call(G.clamp4_264, undefined, t244659, uint32_t(1)); }))); (t244662 * num(({ const Value t244660[] = {({ Value t244661 = get(S44_103708, NM(124), SITE(155007)); element(t244661, i_103721); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t244660, uint32_t(3)); }))); }) : (0.34 * num(({ Value t244663 = get(S44_103708, NM(1722), SITE(155008)); element(t244663, i_103721); }))));
if ((m3_103726 > 0.02)) {
{
{ double x_103728 = (std::ceil((num(add(a2_103722, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t244665 = x_103728; (t244665 < (num(b_103723) - 2.0)); }); (void)(x_103728 = (x_103728 + 6.0))) {
if ((({ double t244666 = x_103728; less(Value(t244666), add(s2_103692, Value(1.0)), 1); }) && ({ double t244667 = x_103728; less(Value(t244667), add(s2_103692, Value(90.0)), 0); }))) {
for (Walk t244668(listed({listed({Value((jr_103709 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t244668.next();) { const Value t244669 = listOf(t244668.now()); Value o_103729 = element(t244669, 0.0); Value z_103730 = element(t244669, 1.0);
{ double n3_103731 = 0.0;
for (; (n3_103731 < 2.0); (n3_103731 = (n3_103731 + 1.0))) {
{
double u_103732 = Jmod(({ double t244672 = ({ double t244671 = (num(time_103695) * (truthy(get(q2_103707, NM(271), SITE(155010))) ? 0.42 : 1.3)); (t244671 + (n3_103731 / 2.0)); }); (t244672 + std::fabs(std::sin(num(add(Value((x_103728 * 7.3)), z_103730))))); }), 1.0);
(void)({ const Value t244673[] = {Value((x_103728 + (u_103732 * 0.8))), Value((num(o_103729) - (num(z_103730) * (1.2 + (1.2 * u_103732))))), Value((truthy(n3_103731) ? (5.6 - (2.4 * u_103732)) : (0.3 + (1.8 * u_103732)))), Value((1.3 + (2.4 * u_103732))), (truthy(get(q2_103707, NM(271), SITE(155011))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103726) * std::sin((M_PI * Jmin(1.0, ((u_103732 * 1.1) + 0.06))))))}; call(spot7_103696, undefined, t244673, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// tall 148280
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value o_104425 = c[0]; 
return (truthy(get(o_104425, NM(1514), SITE(156765))) ? ({ const Value t246615 = ({ Value t246612; t246612 = ({ const Value t246614 = ({ Value t246613 = G.ART2_708; element(t246613, get(o_104425, NM(152), SITE(156755))); }); if (t246614.none()) goto L246611; get(t246614, NM(42), SITE(156756)); }); L246611: t246612; }); truthy(t246615) ? t246615 : Value(1.3); }) : Value((truthy(({ const Value t246621 = regex(TX(13993), ""); ({ const Value t246622[] = {get(o_104425, NM(152), SITE(156763))}; invoke(t246621, NM(72), SITE(156764), t246622, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t246620 = get(o_104425, NM(834), SITE(156761)); !truthy(t246620) ? t246620 : Value(less(get(o_104425, NM(85), SITE(156762)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t246618 = regex(TX(13992), ""); ({ const Value t246619[] = {get(o_104425, NM(152), SITE(156759))}; invoke(t246618, NM(72), SITE(156760), t246619, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t246616 = regex(TX(13991), ""); ({ const Value t246617[] = {get(o_104425, NM(152), SITE(156757))}; invoke(t246616, NM(72), SITE(156758), t246617, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 148758
Value w17680(const Call& c) { Globals& G = *now_; (void)c;     Value o_104531 = c[0]; 
return ({ const Value t246864[] = {o_104531, Value(0.84)}; call(G.put5_4945, undefined, t246864, uint32_t(2)); });
}
// crystals 150788
Value w17880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105832 = c[0]; 
Value q2_105833 = construct(global(NM(274), SITE(160069)), nullptr, uint32_t(0)); Value S44_105834 = get(p_105832, NM(192), SITE(160070));
Box* seed2_105835 = box(Value(7.0));
double mx_105837 = ({ Value t250360 = ({ const Value t250358 = S44_105834; ({ const Value t250359[] = {Value(function(w17882, "", 2, {}, 2)), Value(0.0)}; invoke(t250358, NM(132), SITE(160071), t250359, uint32_t(2)); }); }); (num(t250360) / num(lengthOf(S44_105834, SITE(160072)))); }); double my_105838 = 14.0;
{ double i_105841 = 0.0;
for (; ({ double t250362 = i_105841; less(Value(t250362), lengthOf(S44_105834, SITE(160073)), 0); }); (i_105841 = (i_105841 + 1.0))) {
{
const Value t250363 = listOf(element(S44_105834, i_105841)); Value x02_105842 = element(t250363, 0.0); Value y02_105843 = element(t250363, 1.0); const Value t250365 = listOf(element(S44_105834, ({ double t250364 = (i_105841 + 1.0); Jmod(t250364, num(lengthOf(S44_105834, SITE(160074)))); }))); Value x12_105844 = element(t250365, 0.0); Value y12_105845 = element(t250365, 1.0); double n3_105846 = Jmax(1.0, Jround((({ double t250366 = (num(x12_105844) - num(x02_105842)); Jhypot(t250366, (num(y12_105845) - num(y02_105843))); }) / 0.55)));
{ double j_105847 = 0.0;
for (; (j_105847 < n3_105846); (j_105847 = (j_105847 + 1.0))) {
{
double t_105848 = (({ double t250368 = j_105847; (t250368 + f17881(seed2_105835)); }) / n3_105846); Value x_105849 = add(x02_105842, Value(((num(x12_105844) - num(x02_105842)) * t_105848))); Value y_105850 = add(y02_105843, Value(((num(y12_105845) - num(y02_105843)) * t_105848))); double a2_105851 = ({ double t250370 = ({ double t250369 = (my_105838 - num(y_105850)); std::atan2(t250369, (mx_105837 - num(x_105849))); }); (t250370 + ((f17881(seed2_105835) - 0.5) * 1.5)); }); double l_105852 = (1.5 + ({ double t250372 = ({ double t250371 = (7.0 * f17881(seed2_105835)); (t250371 * f17881(seed2_105835)); }); (t250372 * f17881(seed2_105835)); })); double ca_105853 = std::cos(a2_105851); double sa_105854 = std::sin(a2_105851);
(void)({ const Value t250373 = q2_105833; ({ const Value t250374[] = {x_105849, y_105850}; invoke(t250373, NM(326), SITE(160075), t250374, uint32_t(2)); }); });
(void)({ const Value t250375 = q2_105833; ({ const Value t250376[] = {add(x_105849, Value((ca_105853 * l_105852))), add(y_105850, Value((sa_105854 * l_105852)))}; invoke(t250375, NM(276), SITE(160076), t250376, uint32_t(2)); }); });
{ double k_105855 = 1.0;
for (; (k_105855 < 5.0); (k_105855 = (k_105855 + 1.0))) {
{
double d_105856 = ((l_105852 * k_105855) / 5.0); double b_105857 = ((l_105852 - d_105856) * 0.42); double e_105858 = (truthy(Jmod(k_105855, 2.0)) ? 1.0 : (-1.0)); Value px3_105859 = add(x_105849, Value((ca_105853 * d_105856))); Value py2_105860 = add(y_105850, Value((sa_105854 * d_105856)));
(void)({ const Value t250378 = q2_105833; ({ const Value t250379[] = {px3_105859, py2_105860}; invoke(t250378, NM(326), SITE(160077), t250379, uint32_t(2)); }); });
(void)({ const Value t250380 = q2_105833; ({ const Value t250381[] = {add(px3_105859, Value((std::cos((a2_105851 + e_105858)) * b_105857))), add(py2_105860, Value((std::sin((a2_105851 + e_105858)) * b_105857)))}; invoke(t250380, NM(276), SITE(160078), t250381, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_105833;
}
// next 151693
Value w17960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251066 = get(self, NM(171), SITE(160467)); ({ const Value t251067[] = {get(self, NM(103), SITE(160468))}; invoke(t251066, NM(76), SITE(160469), t251067, uint32_t(1)); }); });
(void)({ const Value t251068 = get(self, NM(7), SITE(160470)); set(self, NM(321), t251068, SITE(160471)); t251068; });
(void)({ const Value t251069 = get(self, NM(169), SITE(160472)); set(self, NM(3748), t251069, SITE(160473)); t251069; });
({ const Value t251070 = self; const Value t251072 = get(t251070, NM(152), SITE(160474)); const double t251073 = (num(t251072) + 1.0); set(t251070, NM(152), Value(t251073), SITE(160475)); t251073; });
(void)({ const double t251074 = 0.0; set(self, NM(174), Value(t251074), SITE(160476)); t251074; });
Value p_106193 = ({ const Value t251076 = ({ Value t251075 = get(self, NM(806), SITE(160477)); element(t251075, get(self, NM(152), SITE(160478))); }); set(self, NM(124), t251076, SITE(160479)); t251076; });
if (truthy(({ const Value t251077 = p_106193; !truthy(t251077) ? t251077 : Value(equal(get(p_106193, NM(1131), SITE(160480)), TX(501))); }))) {
(void)({ const Value t251078 = self; ({ const Value t251079[] = {p_106193}; invoke(t251078, NM(142), SITE(160481), t251079, uint32_t(1)); }); });
}
return undefined;
}
// stuck 152736
Value w18027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106531 = c[0]; 
return Value((((!!truthy(get(self, NM(2209), SITE(161515))) && less(get(get(self, NM(2209), SITE(161516)), NM(2177), SITE(161517)), Value(0.0), 1)) || less(get(t_106531, NM(2001), SITE(161518)), Value(0.0), 2)) || less(get(t_106531, NM(2008), SITE(161519)), Value(0.0), 2)));
}
// doused 152903
Value w18035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3768), SITE(161874));
}
// hole 153474
Value w18056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106926 = c[0]; Value ox_106927 = c[1]; Value y_106928 = c[2]; Value k_106929 = c[3]; 
Value q2_106930 = get(self, NM(1067), SITE(162634));
for (Walk t253513(get(q2_106930, NM(117), SITE(162635))); t253513.next();) { Value p_106931 = t253513.now();
(void)({ const Value t253514 = x_106926; ({ const Value t253515[] = {add(ox_106927, Value((num(element(p_106931, 0.0)) * num(k_106929)))), Value((num(y_106928) - (num(element(p_106931, 1.0)) * num(k_106929))))}; invoke(t253514, NM(276), SITE(162636), t253515, uint32_t(2)); }); });
}
{ Value i_106932 = lengthOf(get(q2_106930, NM(61), SITE(162637)), SITE(162638));
for (; truthy(({ const double t253517 = num(i_106932); i_106932 = Value((t253517 - 1.0)); t253517; })); ) {
(void)({ const Value t253518 = x_106926; ({ const Value t253519[] = {add(ox_106927, Value((num(element(({ Value t253520 = get(q2_106930, NM(61), SITE(162639)); element(t253520, i_106932); }), 0.0)) * num(k_106929)))), Value((num(y_106928) - (num(element(({ Value t253521 = get(q2_106930, NM(61), SITE(162640)); element(t253521, i_106932); }), 1.0)) * num(k_106929))))}; invoke(t253518, NM(276), SITE(162641), t253519, uint32_t(2)); }); });
} }
(void)({ const Value t253522 = x_106926; invoke(t253522, NM(277), SITE(162642), nullptr, uint32_t(0)); });
return undefined;
}
// all4 155863
Value w18252(const Call& c) { Globals& G = *now_; (void)c;      
Value d_108146 = ({ const Value t257116[] = {G.G18_5138, null}; call(G.read5_5140, undefined, t257116, uint32_t(2)); });
return (truthy(({ const Value t257120 = d_108146; !truthy(t257120) ? t257120 : ({ Value t257118; t257118 = ({ const Value t257119 = get(d_108146, NM(100), SITE(166071)); if (t257119.none()) goto L257117; lengthOf(t257119, SITE(166072)); }); L257117: t257118; }); })) ? d_108146 : made(SHAPE(2522), {Value(0.0), Value(1.0), listed({made(SHAPE(2523), {Value(0.0), TX(14124), Value(0.0)})})}));
}
// function 156209
Value w18313(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108276 = num(c.fn->held_()[0]); const Value inp_108274 = c.fn->held_()[1]; const Value t_108244 = c.fn->held_()[2]; const Value k_108275 = c.fn->held_()[3];   
if ((g_108276 >= 0.0)) {
(void)({ Value t257574 = get(t_108244, NM(2067), SITE(166523)); ({ const double t257573 = num(get(inp_108274, NM(114), SITE(166522))); put(t257574, Value(g_108276), Value(t257573)); t257573; }); });
} else {
(void)({ const double t257575 = num(get(inp_108274, NM(114), SITE(166524))); put(t_108244, k_108275, Value(t257575)); t257575; });
}
(void)({ const Value t257576 = self; invoke(t257576, NM(35), SITE(166525), nullptr, uint32_t(0)); });
return undefined;
}
// round 157520
Value w18411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108631 = c[0]; Value a2_108632 = c[1]; Value A3_108633 = c[2]; Value out10_108634 = c[3]; Value wall6_108635 = c[4]; 
Value q2_108636 = get(self, NM(639), SITE(167514));
(void)({ const Value t258659 = q2_108636; const Value t258661 = get(t258659, NM(174), SITE(167515)); const Value t258662 = add(t258661, h4_108631); set(t258659, NM(174), t258662, SITE(167516)); t258662; });
Value x_108637 = ({ const Value t258663[] = {Value(({ Value t258664 = get(q2_108636, NM(174), SITE(167517)); (num(t258664) / num(get(q2_108636, NM(790), SITE(167518)))); }))}; call(G.clamp25_5242, undefined, t258663, uint32_t(1)); });
(void)({ const double t258665 = (1.0 - num(x_108637)); set(self, NM(412), Value(t258665), SITE(167519)); t258665; });
(void)({ const double t258666 = (0.6 * num(A3_108633)); set(self, NM(1542), Value(t258666), SITE(167520)); t258666; });
(void)({ const double t258667 = 1.0; set(self, NM(2059), Value(t258667), SITE(167521)); t258667; });
(void)({ const Value t258669 = ({ const Value t258668[] = {Value((num(a2_108632) / 8.0))}; call(G.clamp25_5242, undefined, t258668, uint32_t(1)); }); set(self, NM(219), t258669, SITE(167522)); t258669; });
(void)({ const double t258670 = 1.5; set(self, NM(839), Value(t258670), SITE(167523)); t258670; });
(void)({ const double t258673 = ({ double t258672 = (((-Jsign(num(get(self, NM(850), SITE(167524))))) * 0.6) * num(A3_108633)); (t258672 * num(({ const Value t258671[] = {Value((std::fabs(num(get(self, NM(850), SITE(167525)))) / 2.0))}; call(G.clamp25_5242, undefined, t258671, uint32_t(1)); }))); }); set(self, NM(851), Value(t258673), SITE(167526)); t258673; });
(void)({ const Value t258674 = self; const Value t258676 = get(t258674, NM(850), SITE(167527)); const Value t258677 = add(t258676, Value((num(({ double t258681 = ({ Value t258680 = ({ const Value t258678[] = {out10_108634, Value(((-0.45) * num(A3_108633))), Value((0.45 * num(A3_108633)))}; call(G.clamp25_5242, undefined, t258678, uint32_t(3)); }); (num(t258680) * num(({ const Value t258679[] = {a2_108632, Value(6.0), Value(18.0)}; call(G.ease14_5243, undefined, t258679, uint32_t(3)); }))); }); add(Value(t258681), get(self, NM(851), SITE(167528))); })) * num(h4_108631)))); set(t258674, NM(850), t258677, SITE(167529)); t258677; });
(void)({ const Value t258682 = self; const Value t258684 = get(t258682, NM(8), SITE(167530)); const Value t258685 = add(t258684, Value((num(get(self, NM(850), SITE(167531))) * num(h4_108631)))); set(t258682, NM(8), t258685, SITE(167532)); t258685; });
(void)({ const double t258688 = ({ const double t258687 = ({ const double t258686 = 0.0; set(self, NM(394), Value(t258686), SITE(167533)); t258686; }); set(self, NM(268), Value(t258687), SITE(167534)); t258687; }); set(self, NM(125), Value(t258688), SITE(167535)); t258688; });
{
Value from4_108638 = ({ const Value t258689 = get(q2_108636, NM(123), SITE(167536)); truthy(t258689) ? t258689 : Value(0.0); });
(void)({ const Value t258692 = add(from4_108638, Value(({ double t258691 = (({ Value t258690 = get(q2_108636, NM(474), SITE(167537)); (num(t258690) * num(get(q2_108636, NM(292), SITE(167538)))); }) - num(from4_108638)); (t258691 * (1.0 - Jpow((1.0 - num(x_108637)), 1.8))); }))); set(self, NM(847), t258692, SITE(167539)); t258692; });
}
if ((less(x_108637, Value(1.0), 3) || (less(a2_108632, Value(1.5), 0) && less(get(q2_108636, NM(174), SITE(167540)), Value(0.5), 1)))) {
{
if ((less(x_108637, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(847), SITE(167541))) / 2.0))) < 0.05))) {
{
(void)({ const Value t258693 = null; set(self, NM(639), t258693, SITE(167542)); t258693; });
(void)({ const double t258696 = ({ const double t258695 = ({ const double t258694 = 0.0; set(self, NM(850), Value(t258694), SITE(167543)); t258694; }); set(self, NM(847), Value(t258695), SITE(167544)); t258695; }); set(self, NM(412), Value(t258696), SITE(167545)); t258696; });
}
} else {
(void)({ const Value t258697 = q2_108636; const Value t258699 = get(t258697, NM(174), SITE(167546)); const Value t258700 = add(t258699, Value((1.5 * num(h4_108631)))); set(t258697, NM(174), t258700, SITE(167547)); t258700; });
}
}
}
(void)({ const Value t258701 = self; ({ const Value t258702[] = {wall6_108635, h4_108631}; invoke(t258701, NM(1154), SITE(167548), t258702, uint32_t(2)); }); });
return undefined;
}
// longer2 157744
Value w18428(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108704 = c[0]; Value i_108705 = c[1]; 
return (truthy(({ const Value t258894[] = {i_108705}; call(G.bike_5281, undefined, t258894, uint32_t(1)); })) ? Value(0.0) : ({ const Value t258893[] = {Value(((num(metres_108704) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t258893, uint32_t(3)); }));
}
// paceOf 157831
Value w18438(const Call& c) { Globals& G = *now_; (void)c;     Value b_108726 = c[0]; Value u_108727 = c[1]; 
return (truthy(({ const Value t258916 = ({ const Value t258914 = get(b_108726, NM(3926), SITE(167717)); !truthy(t258914) ? t258914 : Value(!truthy(get(b_108726, NM(143), SITE(167718)))); }); !truthy(t258916) ? t258916 : Value(!({ Value t258915 = get(b_108726, NM(2025), SITE(167719)); less(t258915, Value(G.IDLE3_5291), 1); })); })) ? Value(({ Value t258913 = get(b_108726, NM(296), SITE(167715)); Jmax(num(t258913), (num(u_108727) * 0.97)); })) : get(b_108726, NM(296), SITE(167716)));
}
// function 159562
Value w18597(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109397 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170211))) - num(t_109397)) < 60.0));
}
// function 159870
Value w18638(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109520 = c[0]; 
(void)({ const Value t261729 = b_109520; set(self, NM(819), t261729, SITE(170685)); t261729; });
(void)({ const bool t261730 = false; set(self, NM(3530), Value(t261730), SITE(170686)); t261730; });
return undefined;
}
// week 159913
Value w18644(const Call& c) { (void)c;     Value e_109539 = c[0]; 
return Value(((less(get(e_109539, NM(2135), SITE(170695)), Value(0.0), 1) && less(get(e_109539, NM(2135), SITE(170696)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 159933
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value e_109558 = c[0]; 
return Value(({ double t261881 = ({ Value t261878 = ({ Value t261874 = ({ const Value t261873[] = {e_109558, TX(2213), TX(14436), TX(610)}; call(G.at16_5343, undefined, t261873, uint32_t(4)); }); add(t261874, Value((0.7 * num(get(e_109558, NM(1748), SITE(170761)))))); }); (num(t261878) * num(({ Value t261877 = ({ const Value t261875 = e_109558; ({ const Value t261876[] = {Value((-7.0)), Value(0.0)}; invoke(t261875, NM(651), SITE(170762), t261876, uint32_t(2)); }); }); add(t261877, Value((0.3 * num(get(e_109558, NM(607), SITE(170763)))))); }))); }); (t261881 * num(({ const Value t261879 = e_109558; ({ const Value t261880[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t261879, NM(678), SITE(170764), t261880, uint32_t(3)); }); }))); }));
}
// function 159938
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value e_109563 = c[0]; 
return Value(({ double t261927 = ({ double t261925 = ({ Value t261922 = ({ Value t261920 = ({ const Value t261917[] = {e_109563, TX(2213), TX(11664)}; call(G.at16_5343, undefined, t261917, uint32_t(3)); }); add(t261920, Value(({ double t261919 = (0.4 * num(({ const Value t261918[] = {e_109563, TX(1946), TX(11730)}; call(G.at16_5343, undefined, t261918, uint32_t(3)); }))); (t261919 * num(get(e_109563, NM(1748), SITE(170786)))); }))); }); (num(t261922) * num(({ Value t261921 = get(e_109563, NM(607), SITE(170787)); add(t261921, Value((0.7 * num(get(e_109563, NM(426), SITE(170788)))))); }))); }); (t261925 * num(({ const Value t261923 = e_109563; ({ const Value t261924[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t261923, NM(678), SITE(170789), t261924, uint32_t(3)); }); }))); }); (t261927 * num(({ const Value t261926[] = {get(e_109563, NM(490), SITE(170790)), Value(9.0), Value(14.0)}; call(G.up3_5341, undefined, t261926, uint32_t(3)); }))); }));
}
// function 159961
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_109585 = c[0]; 
return Value(({ double t262107 = ({ double t262105 = ({ Value t262102 = ({ Value t262100 = ({ const Value t262096[] = {e_109585, TX(11888)}; call(G.at16_5343, undefined, t262096, uint32_t(2)); }); add(t262100, Value(({ double t262099 = (truthy(get(e_109585, NM(1445), SITE(170872))) ? 1.0 : 0.0); (t262099 * num(({ const Value t262097 = e_109585; ({ const Value t262098[] = {TX(14439), TX(636), TX(1966)}; invoke(t262097, NM(81), SITE(170873), t262098, uint32_t(3)); }); }))); }))); }); (num(t262102) * num(({ Value t262101 = get(e_109585, NM(607), SITE(170874)); add(t262101, Value((0.6 * num(get(e_109585, NM(426), SITE(170875)))))); }))); }); (t262105 * num(({ const Value t262103 = e_109585; ({ const Value t262104[] = {Value(90.0), Value(262.0)}; invoke(t262103, NM(678), SITE(170876), t262104, uint32_t(2)); }); }))); }); (t262107 * num(({ const Value t262106[] = {get(e_109585, NM(490), SITE(170877)), Value(13.0), Value(18.0)}; call(G.up3_5341, undefined, t262106, uint32_t(3)); }))); }));
}
// function 159991
Value w18715(const Call& c) { (void)c;     Value e_109612 = c[0]; 
return Value((({ double t262301 = ({ double t262298 = ({ Value t262295 = ({ const Value t262291 = e_109612; ({ const Value t262292[] = {TX(24), TX(13077), TX(179), TX(628), TX(2100)}; invoke(t262291, NM(81), SITE(170966), t262292, uint32_t(5)); }); }); (num(t262295) * (truthy(({ const Value t262293 = e_109612; ({ const Value t262294[] = {TX(646)}; invoke(t262293, NM(81), SITE(170967), t262294, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262298 * num(({ const Value t262296 = e_109612; ({ const Value t262297[] = {Value((-1.0)), Value(4.0)}; invoke(t262296, NM(651), SITE(170968), t262297, uint32_t(2)); }); }))); }); (t262301 * num(add(Value(0.35), ({ const Value t262299 = e_109612; ({ const Value t262300[] = {Value(205.0), Value(335.0)}; invoke(t262299, NM(678), SITE(170969), t262300, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159993
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value e_109614 = c[0]; 
return Value((({ Value t262312 = ({ const Value t262309[] = {e_109614, TX(14450), TX(2100), TX(14451), TX(13104)}; call(G.at16_5343, undefined, t262309, uint32_t(5)); }); (num(t262312) * num(({ const Value t262310 = e_109614; ({ const Value t262311[] = {Value(0.0), Value(5.0)}; invoke(t262310, NM(651), SITE(170973), t262311, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160157
Value w18863(const Call& c) { (void)c;     Value e_109763 = c[0]; 
return Value(1.0);
}
// function 160219
Value w18877(const Call& c) { (void)c;     Value e_109782 = c[0]; 
return Value((({ double t263280 = ({ Value t263277 = ({ const Value t263273 = e_109782; ({ const Value t263274[] = {TX(2054), TX(14433)}; invoke(t263273, NM(81), SITE(171418), t263274, uint32_t(2)); }); }); (num(t263277) * num(({ const Value t263275 = e_109782; ({ const Value t263276[] = {Value((-2.0)), Value(3.0)}; invoke(t263275, NM(651), SITE(171419), t263276, uint32_t(2)); }); }))); }); (t263280 * num(({ const Value t263278 = e_109782; ({ const Value t263279[] = {Value(78.0), Value(265.0)}; invoke(t263278, NM(678), SITE(171420), t263279, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160223
Value w18881(const Call& c) { (void)c;     Value e_109786 = c[0]; 
return Value(({ double t263316 = ({ double t263315 = ({ double t263312 = (num(({ const Value t263308 = e_109786; ({ const Value t263309[] = {TX(265), TX(179), TX(14437), TX(492), TX(2054)}; invoke(t263308, NM(81), SITE(171433), t263309, uint32_t(5)); }); })) * 0.35); (t263312 + (0.9 * num(({ const Value t263310 = e_109786; ({ const Value t263311[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t263310, NM(678), SITE(171434), t263311, uint32_t(3)); }); })))); }); (t263315 * num(({ const Value t263313 = e_109786; ({ const Value t263314[] = {Value((-4.0)), Value(1.0)}; invoke(t263313, NM(651), SITE(171435), t263314, uint32_t(2)); }); }))); }); (t263316 * double(less(get(e_109786, NM(140), SITE(171436)), Value(1700.0), 0))); }));
}
// function 160282
Value w18937(const Call& c) { (void)c;     Value e_109842 = c[0]; 
return Value(({ Value t263707 = ({ const Value t263703 = e_109842; ({ const Value t263704[] = {TX(2100)}; invoke(t263703, NM(81), SITE(171647), t263704, uint32_t(1)); }); }); (num(t263707) * num(({ Value t263706 = ({ Value t263705 = get(e_109842, NM(426), SITE(171648)); add(t263705, get(e_109842, NM(607), SITE(171649))); }); add(t263706, Value((0.5 * num(get(e_109842, NM(576), SITE(171650)))))); }))); }));
}
// function 160335
Value w18986(const Call& c) { (void)c;     Value e_109891 = c[0]; 
return Value((({ Value t264034 = ({ Value t264032 = ({ const Value t264028 = e_109891; ({ const Value t264029[] = {TX(646)}; invoke(t264028, NM(81), SITE(171836), t264029, uint32_t(1)); }); }); add(t264032, Value((0.8 * num(({ const Value t264030 = e_109891; ({ const Value t264031[] = {TX(14433)}; invoke(t264030, NM(81), SITE(171837), t264031, uint32_t(1)); }); }))))); }); (num(t264034) * num(({ Value t264033 = get(e_109891, NM(576), SITE(171838)); add(t264033, Value((0.4 * num(get(e_109891, NM(426), SITE(171839)))))); }))); }) * 0.5));
}
// scan 160535
Value w19032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109980 = c[0]; 
Value w_109981 = get(o_109980, NM(500), SITE(172214)); Value L5_109982 = Value(array());
if (truthy(({ Value t264544; t264544 = ({ const Value t264545 = w_109981; if (t264545.none()) goto L264543; get(t264545, NM(100), SITE(172215)); }); L264543: t264544; }))) {
for (Walk t264546(({ const Value t264547 = w_109981; ({ const Value t264548[] = {Value((num(get(self, NM(1912), SITE(172216))) - 6500.0)), add(get(self, NM(1912), SITE(172217)), Value(6500.0)), TX(616)}; invoke(t264547, NM(100), SITE(172218), t264548, uint32_t(3)); }); })); t264546.next();) { Value i_109983 = t264546.now();
(void)({ const Value t264549 = L5_109982; ({ const Value t264550[] = {i_109983}; invoke(t264549, NM(2), SITE(172219), t264550, uint32_t(1)); }); });
}
}
(void)({ const Value t264551 = L5_109982; set(self, NM(721), t264551, SITE(172220)); t264551; });
(void)({ const Value t264554 = ({ const Value t264552 = L5_109982; ({ const Value t264553[] = {Value(function(w19033, "", 1, {self}, 2))}; invoke(t264552, NM(70), SITE(172221), t264553, uint32_t(1)); }); }); set(self, NM(479), t264554, SITE(172222)); t264554; });
if (truthy(({ Value t264556; t264556 = ({ const Value t264557 = w_109981; if (t264557.none()) goto L264555; get(t264557, NM(100), SITE(172223)); }); L264555: t264556; }))) {
{
Value T6_109985 = element(({ const Value t264558 = w_109981; ({ const Value t264559[] = {Value((num(get(self, NM(1912), SITE(172224))) - 1500.0)), add(get(self, NM(1912), SITE(172225)), Value(1500.0)), TX(492)}; invoke(t264558, NM(100), SITE(172226), t264559, uint32_t(3)); }); }), 0.0);
if (truthy(T6_109985)) {
(void)({ const Value t264560 = get(self, NM(479), SITE(172227)); ({ const Value t264561[] = {made(SHAPE(2588), {({ const Value t264562[] = {get(self, NM(1912), SITE(172228)), get(T6_109985, NM(103), SITE(172229)), ({ const Value t264563 = get(T6_109985, NM(101), SITE(172230)); !t264563.none() ? t264563 : get(T6_109985, NM(103), SITE(172231)); })}; call(G.lim4_5362, undefined, t264562, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_109985, NM(103), SITE(172232))))) & i32(65535.0))), TX(628), get(T6_109985, NM(91), SITE(172233))})}; invoke(t264560, NM(2), SITE(172234), t264561, uint32_t(1)); }); });
}
(void)({ const Value t264566 = ({ const Value t264564 = w_109981; ({ const Value t264565[] = {Value((num(get(self, NM(1912), SITE(172235))) - 260.0)), add(get(self, NM(1912), SITE(172236)), Value(260.0)), TX(495)}; invoke(t264564, NM(100), SITE(172237), t264565, uint32_t(3)); }); }); set(self, NM(719), t264566, SITE(172238)); t264566; });
}
}
return undefined;
}
// function 160750
Value w19069(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_110123 = c[0]; Value b_110124 = c[1]; 
return Value(({ double t265041 = ({ double t265038 = ({ Value t265037 = get(a2_110123, NM(103), SITE(172684)); (num(t265037) - num(get(self, NM(1912), SITE(172685)))); }); Jhypot(t265038, num(get(a2_110123, NM(493), SITE(172686)))); }); (t265041 - ({ double t265040 = ({ Value t265039 = get(b_110124, NM(103), SITE(172687)); (num(t265039) - num(get(self, NM(1912), SITE(172688)))); }); Jhypot(t265040, num(get(b_110124, NM(493), SITE(172689)))); })); }));
}
// function 161172
Value w19114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110307 = c.fn->held_()[0];  Value k_110309 = c[0]; 
return ({ const Value t265724 = ({ const bool t265716 = equal(k_110309, name_110307); t265716 ? Value(t265716) : ({ const Value t265715 = ({ const Value t265709 = k_110309; ({ const Value t265710[] = {name_110307}; invoke(t265709, NM(201), SITE(173329), t265710, uint32_t(1)); }); }); !truthy(t265715) ? t265715 : ({ const Value t265711 = regex(TX(14524), ""); ({ const Value t265712[] = {({ const Value t265713 = k_110309; ({ const Value t265714[] = {lengthOf(name_110307, SITE(173330))}; invoke(t265713, NM(74), SITE(173331), t265714, uint32_t(1)); }); })}; invoke(t265711, NM(72), SITE(173332), t265712, uint32_t(1)); }); }); }); }); !truthy(t265724) ? t265724 : ({ const Value t265723 = ({ const Value t265718 = ({ const Value t265717 = get(element(get(self, NM(3991), SITE(173333)), k_110309), NM(1115), SITE(173334)); truthy(t265717) ? t265717 : listed({get(self, NM(104), SITE(173335))}); }); ({ const Value t265719[] = {get(self, NM(104), SITE(173336))}; invoke(t265718, NM(443), SITE(173337), t265719, uint32_t(1)); }); }); truthy(t265723) ? t265723 : ({ const bool t265722 = equal(get(self, NM(104), SITE(173338)), TX(452)); !t265722 ? Value(t265722) : ({ const Value t265720 = G.UNDER_GLASS_5387; ({ const Value t265721[] = {name_110307}; invoke(t265720, NM(84), SITE(173339), t265721, uint32_t(1)); }); }); }); }); });
}
// function 161587
Value w19161(const Call& c) { (void)c;      
return null;
}
// chain 161609
Value w19169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110480 = get(get(self, NM(140), SITE(173970)), NM(2219), SITE(173971));
if (equal(c2_110480, get(self, NM(2219), SITE(173972)))) {
{
if (({ Value t266377 = get(self, NM(4134), SITE(173973)); !equal(t266377, get(self, NM(104), SITE(173974))); })) {
(void)({ const Value t266378 = self; invoke(t266378, NM(192), SITE(173975), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t266379 = c2_110480; set(self, NM(2219), t266379, SITE(173976)); t266379; });
(void)({ const Value t266380 = Value(object()); set(self, NM(588), t266380, SITE(173977)); t266380; });
for (Walk t266381(get(self, NM(1478), SITE(173978))); t266381.next();) { Value v_110486 = t266381.now();
(void)({ const Value t266382 = null; set(v_110486, NM(870), t266382, SITE(173979)); t266382; });
}
Value m3_110481 = get(self, NM(219), SITE(173980));
if (truthy(({ Value t266384; t266384 = ({ const Value t266385 = m3_110481; if (t266385.none()) goto L266383; get(t266385, NM(870), SITE(173981)); }); L266383: t266384; }))) {
{
(void)({ const bool t266386 = true; set(m3_110481, NM(2372), Value(t266386), SITE(173982)); t266386; });
(void)({ const Value t266391 = made(SHAPE(2633), {get(m3_110481, NM(152), SITE(173983)), ({ const Value t266387[] = {Value(({ Value t266389 = ({ Value t266388 = get(m3_110481, NM(81), SITE(173984)); add(t266388, get(self, NM(174), SITE(173985))); }); (num(t266389) - num(get(m3_110481, NM(4131), SITE(173986)))); })), Value(0.0), Value((num(get(({ Value t266390 = get(self, NM(4115), SITE(173987)); element(t266390, get(m3_110481, NM(152), SITE(173988))); }), NM(103), SITE(173989))) - 6.0))}; call(G.lim5_5375, undefined, t266387, uint32_t(3)); }), Value(true)}); set(self, NM(219), t266391, SITE(173990)); t266391; });
}
}

(void)({ const Value t266392 = f19170(Value(0.0), c2_110480); set(self, NM(143), t266392, SITE(173991)); t266392; });
Value top3_110485 = ({ const Value t266393 = c2_110480; invoke(t266393, NM(4049), SITE(173992), nullptr, uint32_t(0)); });
(void)({ const double t266394 = (-10.0); set(get(top3_110485, NM(4050), SITE(173993)), NM(114), Value(t266394), SITE(173994)); t266394; });
(void)({ const double t266395 = 8.0; set(get(top3_110485, NM(250), SITE(173995)), NM(114), Value(t266395), SITE(173996)); t266395; });
(void)({ const double t266396 = 8.0; set(get(top3_110485, NM(2026), SITE(173997)), NM(114), Value(t266396), SITE(173998)); t266396; });
(void)({ const double t266397 = 0.004; set(get(top3_110485, NM(4051), SITE(173999)), NM(114), Value(t266397), SITE(174000)); t266397; });
(void)({ const double t266398 = 0.2; set(get(top3_110485, NM(4052), SITE(174001)), NM(114), Value(t266398), SITE(174002)); t266398; });
(void)({ const Value t266399 = f19171(TX(14429), Value(16000.0), undefined, c2_110480); set(self, NM(372), t266399, SITE(174003)); t266399; });
(void)({ const Value t266400 = get(self, NM(372), SITE(174004)); ({ const Value t266401[] = {top3_110485}; invoke(t266400, NM(4048), SITE(174005), t266401, uint32_t(1)); }); });
(void)({ const Value t266402 = top3_110485; ({ const Value t266403[] = {get(self, NM(143), SITE(174006))}; invoke(t266402, NM(4048), SITE(174007), t266403, uint32_t(1)); }); });
(void)({ const Value t266404 = get(self, NM(143), SITE(174008)); ({ const Value t266405[] = {get(c2_110480, NM(4046), SITE(174009))}; invoke(t266404, NM(4048), SITE(174010), t266405, uint32_t(1)); }); });
(void)({ const Value t266406 = f19170(Value(1.0), c2_110480); set(self, NM(2392), t266406, SITE(174011)); t266406; });
(void)({ const Value t266407 = get(self, NM(2392), SITE(174012)); ({ const Value t266408[] = {get(self, NM(372), SITE(174013))}; invoke(t266407, NM(4048), SITE(174014), t266408, uint32_t(1)); }); });
(void)({ const Value t266409 = f19170(Value(1.0), c2_110480); set(self, NM(1012), t266409, SITE(174015)); t266409; });
(void)({ const Value t266410 = f19171(TX(14537), Value(560.0), Value(2.4), c2_110480); set(self, NM(4135), t266410, SITE(174016)); t266410; });
(void)({ const double t266411 = 5.0; set(get(get(self, NM(4135), SITE(174017)), NM(870), SITE(174018)), NM(114), Value(t266411), SITE(174019)); t266411; });
(void)({ const Value t266412 = f19171(TX(14537), Value(2700.0), Value(2.0), c2_110480); set(self, NM(4136), t266412, SITE(174020)); t266412; });
(void)({ const double t266413 = 7.0; set(get(get(self, NM(4136), SITE(174021)), NM(870), SITE(174022)), NM(114), Value(t266413), SITE(174023)); t266413; });
(void)({ const Value t266414 = f19171(TX(14538), Value(8000.0), Value(1.6), c2_110480); set(self, NM(4137), t266414, SITE(174024)); t266414; });
(void)({ const Value t266415 = f19170(Value(0.16), c2_110480); set(self, NM(4138), t266415, SITE(174025)); t266415; });
(void)({ const Value t266416 = f19171(TX(14430), Value(300.0), Value(0.8), c2_110480); set(self, NM(4139), t266416, SITE(174026)); t266416; });
(void)({ const Value t266417 = f19171(TX(14430), Value(240.0), undefined, c2_110480); set(self, NM(4140), t266417, SITE(174027)); t266417; });
(void)({ const Value t266419 = ({ const Value t266418 = c2_110480; invoke(t266418, NM(4141), SITE(174028), nullptr, uint32_t(0)); }); set(self, NM(203), t266419, SITE(174029)); t266419; });
(void)({ const Value t266420 = f19171(TX(14537), Value(1300.0), Value(0.9), c2_110480); set(self, NM(4142), t266420, SITE(174030)); t266420; });
(void)({ const Value t266421 = f19171(TX(14429), Value(4500.0), Value(0.8), c2_110480); set(self, NM(4143), t266421, SITE(174031)); t266421; });
(void)({ const Value t266422 = f19171(TX(14429), Value(5200.0), undefined, c2_110480); set(self, NM(4144), t266422, SITE(174032)); t266422; });
(void)({ const Value t266423 = f19170(Value(1.0), c2_110480); set(self, NM(328), t266423, SITE(174033)); t266423; });
(void)({ const Value t266424 = f19170(Value(0.0), c2_110480); set(self, NM(137), t266424, SITE(174034)); t266424; });
(void)({ const Value t266425 = f19170(Value(0.16), c2_110480); set(self, NM(4088), t266425, SITE(174035)); t266425; });
(void)({ const Value t266426 = get(self, NM(1012), SITE(174036)); ({ const Value t266427[] = {get(self, NM(4139), SITE(174037))}; invoke(t266426, NM(4048), SITE(174038), t266427, uint32_t(1)); }); });
(void)({ const Value t266428 = get(self, NM(4139), SITE(174039)); ({ const Value t266429[] = {get(self, NM(203), SITE(174040))}; invoke(t266428, NM(4048), SITE(174041), t266429, uint32_t(1)); }); });
(void)({ const Value t266430 = get(self, NM(203), SITE(174042)); ({ const Value t266431[] = {get(self, NM(4140), SITE(174043))}; invoke(t266430, NM(4048), SITE(174044), t266431, uint32_t(1)); }); });
(void)({ const Value t266432 = get(self, NM(4140), SITE(174045)); ({ const Value t266433[] = {get(self, NM(4135), SITE(174046))}; invoke(t266432, NM(4048), SITE(174047), t266433, uint32_t(1)); }); });
(void)({ const Value t266434 = get(self, NM(4135), SITE(174048)); ({ const Value t266435[] = {get(self, NM(4142), SITE(174049))}; invoke(t266434, NM(4048), SITE(174050), t266435, uint32_t(1)); }); });
(void)({ const Value t266436 = get(self, NM(4142), SITE(174051)); ({ const Value t266437[] = {get(self, NM(4136), SITE(174052))}; invoke(t266436, NM(4048), SITE(174053), t266437, uint32_t(1)); }); });
(void)({ const Value t266438 = get(self, NM(4136), SITE(174054)); ({ const Value t266439[] = {get(self, NM(4143), SITE(174055))}; invoke(t266438, NM(4048), SITE(174056), t266439, uint32_t(1)); }); });
(void)({ const Value t266440 = get(self, NM(4143), SITE(174057)); ({ const Value t266441[] = {get(self, NM(4144), SITE(174058))}; invoke(t266440, NM(4048), SITE(174059), t266441, uint32_t(1)); }); });
(void)({ const Value t266442 = get(self, NM(4144), SITE(174060)); ({ const Value t266443[] = {get(self, NM(328), SITE(174061))}; invoke(t266442, NM(4048), SITE(174062), t266443, uint32_t(1)); }); });
(void)({ const Value t266444 = get(self, NM(4142), SITE(174063)); ({ const Value t266445[] = {get(self, NM(4137), SITE(174064))}; invoke(t266444, NM(4048), SITE(174065), t266445, uint32_t(1)); }); });
(void)({ const Value t266446 = get(self, NM(4137), SITE(174066)); ({ const Value t266447[] = {get(self, NM(4138), SITE(174067))}; invoke(t266446, NM(4048), SITE(174068), t266447, uint32_t(1)); }); });
(void)({ const Value t266448 = get(self, NM(4138), SITE(174069)); ({ const Value t266449[] = {get(self, NM(328), SITE(174070))}; invoke(t266448, NM(4048), SITE(174071), t266449, uint32_t(1)); }); });
(void)({ const Value t266450 = get(self, NM(328), SITE(174072)); ({ const Value t266451[] = {get(self, NM(137), SITE(174073))}; invoke(t266450, NM(4048), SITE(174074), t266451, uint32_t(1)); }); });
(void)({ const Value t266452 = get(self, NM(137), SITE(174075)); ({ const Value t266453[] = {get(self, NM(372), SITE(174076))}; invoke(t266452, NM(4048), SITE(174077), t266453, uint32_t(1)); }); });
for (Walk t266454(G.ABOVE_5384); t266454.next();) { const Value t266455 = listOf(t266454.now()); Value s2_110495 = element(t266455, 0.0); Value g_110496 = element(t266455, 1.0); Value side8_110497 = element(t266455, 2.0); Value dull_110498 = element(t266455, 3.0);
{
Value d_110499 = f19172(s2_110495, c2_110480); Value l_110500 = f19171(TX(14429), dull_110498, undefined, c2_110480); Value e_110501 = f19170(g_110496, c2_110480);
(void)({ const Value t266456 = get(self, NM(4144), SITE(174078)); ({ const Value t266457[] = {d_110499}; invoke(t266456, NM(4048), SITE(174079), t266457, uint32_t(1)); }); });
(void)({ const Value t266458 = d_110499; ({ const Value t266459[] = {l_110500}; invoke(t266458, NM(4048), SITE(174080), t266459, uint32_t(1)); }); });
(void)({ const Value t266460 = l_110500; ({ const Value t266461[] = {e_110501}; invoke(t266460, NM(4048), SITE(174081), t266461, uint32_t(1)); }); });
Value end2_110502 = e_110501;
if (truthy(get(c2_110480, NM(4066), SITE(174082)))) {
{
(void)(end2_110502 = ({ const Value t266462 = c2_110480; invoke(t266462, NM(4066), SITE(174083), nullptr, uint32_t(0)); }));
(void)({ const Value t266463 = side8_110497; set(get(end2_110502, NM(971), SITE(174084)), NM(114), t266463, SITE(174085)); t266463; });
(void)({ const Value t266464 = e_110501; ({ const Value t266465[] = {end2_110502}; invoke(t266464, NM(4048), SITE(174086), t266465, uint32_t(1)); }); });
}
}
(void)({ const Value t266466 = end2_110502; ({ const Value t266467[] = {get(self, NM(4088), SITE(174087))}; invoke(t266466, NM(4048), SITE(174088), t266467, uint32_t(1)); }); });
}
}
(void)({ const Value t266468 = get(self, NM(4088), SITE(174089)); ({ const Value t266469[] = {get(self, NM(328), SITE(174090))}; invoke(t266468, NM(4048), SITE(174091), t266469, uint32_t(1)); }); });
(void)({ const Value t266470 = self; invoke(t266470, NM(192), SITE(174092), nullptr, uint32_t(0)); });
return undefined;
}
// F6 161627
Value f19171(Value type_110489, Value f3_110490, Value q2_110491, Value c2_110480) { 
Value b_110492 = ({ const Value t266473 = c2_110480; invoke(t266473, NM(4057), SITE(174096), nullptr, uint32_t(0)); });
(void)({ const Value t266474 = type_110489; set(b_110492, NM(199), t266474, SITE(174097)); t266474; });
(void)({ const Value t266475 = f3_110490; set(get(b_110492, NM(4058), SITE(174098)), NM(114), t266475, SITE(174099)); t266475; });
if (truthy(q2_110491)) {
(void)({ const Value t266476 = q2_110491; set(get(b_110492, NM(1257), SITE(174100)), NM(114), t266476, SITE(174101)); t266476; });
}
return b_110492;
}
// function 162399
Value w19240(const Call& c) { (void)c;      
return Value(object());
}
// at 162430
static Sleeper g19247(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_110839 = c[0]; 
if ((equal(id_110839, get(self, NM(1140), SITE(175096))) || !truthy(id_110839))) {
co_return undefined;
}
(void)({ const Value t267520 = id_110839; set(self, NM(1140), t267520, SITE(175097)); t267520; });
Value all6_110840 = (co_await Wait{({ const Value t267522 = self; Value t267521 = get(t267522, NM(1169), SITE(175098)); if (!truthy(t267521)) { t267521 = ({ const Value t267527 = ({ const Value t267525 = ({ const Value t267523[] = {({ const Value t267524[] = {TX(14546), TX(13946)}; construct(global(NM(3572), SITE(175101)), t267524, uint32_t(2)); })}; call(global(NM(1325), SITE(175100)), undefined, t267523, uint32_t(1)); }); ({ const Value t267526[] = {Value(function(w19248, "", 1, {}, 2))}; invoke(t267525, NM(1336), SITE(175102), t267526, uint32_t(1)); }); }); ({ const Value t267528[] = {Value(function(w19249, "", 0, {}, 2))}; invoke(t267527, NM(2829), SITE(175103), t267528, uint32_t(1)); }); }); set(t267522, NM(1169), t267521, SITE(175099)); } t267521; })});
if (!equal(get(self, NM(1140), SITE(175104)), id_110839)) {
co_return undefined;
}
Value was_110841 = get(self, NM(876), SITE(175105)); Value d_110842 = element(all6_110840, id_110839);
(void)({ const Value t267529 = null; set(self, NM(876), t267529, SITE(175106)); t267529; });
if (truthy(d_110842)) {
{
Value V5_110844 = Value(object());
for (Walk t267530(({ const Value t267536 = global(NM(50), SITE(175107)); ({ const Value t267537[] = {get(d_110842, NM(210), SITE(175108))}; invoke(t267536, NM(71), SITE(175109), t267537, uint32_t(1)); }); })); t267530.next();) { const Value t267531 = listOf(t267530.now()); Value name_110845 = element(t267531, 0.0); const Value t267532 = listOf(element(t267531, 1.0)); Value text2_110846 = element(t267532, 0.0); Value t267533 = element(t267532, 1.0); if (t267533.undef()) t267533 = Value(0.0); Value rank_110847 = t267533; Value t267534 = element(t267532, 2.0); if (t267534.undef()) t267534 = TX(2579); Value mood_110848 = t267534; Value t267535 = element(t267532, 3.0); if (t267535.undef()) t267535 = Value(0.2); Value wild3_110849 = t267535; Value when2_110850 = element(t267532, 4.0);
(void)({ const Value t267545 = ({ const Value t267539 = V5_110844; const Value t267540 = ({ const Value t267541 = name_110845; ({ const Value t267542[] = {Value(0.0), ({ const Value t267543 = name_110845; ({ const Value t267544[] = {TX(2883)}; invoke(t267543, NM(230), SITE(175110), t267544, uint32_t(1)); }); })}; invoke(t267541, NM(74), SITE(175111), t267542, uint32_t(2)); }); }); Value t267538 = element(t267539, t267540); if (!truthy(t267538)) { t267538 = Value(array()); put(t267539, t267540, t267538); } t267538; }); ({ const Value t267546[] = {made(SHAPE(2652), {add(add(id_110839, TX(115)), name_110845), name_110845, text2_110846, Value(Jmax(2.2, (num(lengthOf(text2_110846, SITE(175112))) / 17.0))), Value(true), rank_110847, mood_110848, wild3_110849, when2_110850})}; invoke(t267545, NM(2), SITE(175113), t267546, uint32_t(1)); }); });
}
(void)({ const Value t267547 = made(SHAPE(2653), {id_110839, Value(!!truthy(get(d_110842, NM(484), SITE(175114)))), get(d_110842, NM(1477), SITE(175115)), V5_110844}); set(self, NM(876), t267547, SITE(175116)); t267547; });
}
}
(void)({ const bool t267549 = !!truthy(({ const Value t267548 = get(self, NM(876), SITE(175117)); truthy(t267548) ? t267548 : was_110841; })); set(self, NM(805), Value(t267549), SITE(175118)); t267549; });
if (truthy(get(self, NM(2557), SITE(175119)))) {
{
if (truthy(({ const Value t267556 = ({ Value t267551; t267551 = ({ const Value t267552 = get(self, NM(876), SITE(175120)); if (t267552.none()) goto L267550; get(t267552, NM(484), SITE(175121)); }); L267550: t267551; }); truthy(t267556) ? t267556 : ({ Value t267554; t267554 = ({ const Value t267555 = was_110841; if (t267555.none()) goto L267553; get(t267555, NM(484), SITE(175122)); }); L267553: t267554; }); }))) {
{
(void)({ const Value t267557 = self; invoke(t267557, NM(2594), SITE(175123), nullptr, uint32_t(0)); });
(void)({ const Value t267558 = self; invoke(t267558, NM(818), SITE(175124), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(876), SITE(175125)))) {
(void)({ Value t267560; t267560 = ({ const Value t267561 = self; const Value t267562 = get(t267561, NM(510), SITE(175126)); if (t267562.none()) goto L267559; call(t267562, t267561, nullptr, uint32_t(0)); }); L267559: t267560; });
}
}
}
}
co_return undefined;
}
Value w19247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on14 162484
Value w19258(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_110866 = c.fn->held_()[0];   
return Value(equal(turn8_110866, get(self, NM(639), SITE(175214))));
}
// function 163085
Value w19374(const Call& c) { (void)c;   const Value own9_111207 = c.fn->held_()[0];  Value b_111216 = c[0]; Value n3_111217 = c[1]; 
return Value((std::fabs((({ Value t268617 = element(b_111216, 1.0); (num(t268617) / num(element(element(own9_111207, n3_111217), 1.0))); }) - 1.0)) < 0.03));
}
// room 164073
Value w19425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111625 = get(self, NM(501), SITE(177093));
return (truthy(({ const Value t269988 = ({ const bool t269987 = !truthy(h4_111625); t269987 ? Value(t269987) : get(self, NM(1263), SITE(177094)); }); truthy(t269988) ? t269988 : get(self, NM(2368), SITE(177095)); })) ? Value(1.0) : ({ const Value t269986[] = {h4_111625}; call(G.stretch2_5169, undefined, t269986, uint32_t(1)); }));
}
// function 164191
Value w19455(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111672 = c[0]; 
return ({ const Value t270148 = self; ({ const Value t270149[] = {v_111672}; invoke(t270148, NM(87), SITE(177238), t270149, uint32_t(1)); }); });
}
// function 164451
Value w19485(const Call& c) { (void)c;     Value a2_111903 = c[0]; Value b_111904 = c[1]; 
return Value(({ Value t270656 = element(b_111904, 1.0); (num(t270656) - num(element(a2_111903, 1.0))); }));
}
// function 164703
Value w19521(const Call& c) { (void)c;   const Value n3_112148 = c.fn->held_()[0];  Value q2_112152 = c[0]; 
double X_112153 = num(({ const Value t271145 = global(NM(14), SITE(178092)); ({ Arr* t271146 = array(1); spread(t271146, ({ const Value t271148 = ({ const Value t271147 = get(q2_112152, NM(124), SITE(178093)); truthy(t271147) ? t271147 : get(q2_112152, NM(117), SITE(178094)); }); ({ const Value t271149[] = {Value(function(w19522, "", 1, {}, 2))}; invoke(t271148, NM(16), SITE(178095), t271149, uint32_t(1)); }); })); const Value t271146r = invoke(t271145, NM(134), SITE(178096), t271146->a, uint32_t(t271146->n)); keep(t271146); t271146r; }); }));
return Value(((X_112153 >= (num(n3_112148) * 50.0)) && (X_112153 < ((num(n3_112148) * 50.0) + 50.0))));
}
// P15 164754
Value f19530(Value q2_112198, Value y_112199, Value finish2_112155, double m3_112175, double foot8_112174, Value box11_112159, Value K2_112157, Value s2_112161, Value k_112156) { 
return listed({({ Value t271239 = f19524(finish2_112155, box11_112159, K2_112157, s2_112161, k_112156); add(t271239, Value((num(q2_112198) * m3_112175))); }), Value((foot8_112174 - (num(y_112199) * m3_112175)))});
}
// function 164949
Value w19558(const Call& c) { (void)c;     Value q2_112312 = c[0]; 
return element(q2_112312, 1.0);
}
// wideOf2 165043
Value w19566(const Call& c) { Globals& G = *now_; (void)c;     Value x_112347 = c[0]; Value q2_112348 = c[1]; Value fz_112349 = c[2]; Value nz_112350 = c[3]; Value short2_112351 = c[4]; 
(void)({ const Value t271447 = ({ const Value t271446[] = {nz_112350, Value(500.0)}; call(G.F_31, undefined, t271446, uint32_t(2)); }); set(x_112347, NM(26), t271447, SITE(178307)); t271447; });
Value a2_112352 = (truthy(({ const Value t271455 = short2_112351; !truthy(t271455) ? t271455 : get(q2_112348, NM(302), SITE(178318)); })) ? get(({ const Value t271448 = x_112347; ({ const Value t271449[] = {get(q2_112348, NM(302), SITE(178308))}; invoke(t271448, NM(28), SITE(178309), t271449, uint32_t(1)); }); }), NM(29), SITE(178310)) : Value(({ Value t271454 = get(({ const Value t271450 = x_112347; ({ const Value t271451[] = {get(q2_112348, NM(126), SITE(178311))}; invoke(t271450, NM(28), SITE(178312), t271451, uint32_t(1)); }); }), NM(29), SITE(178313)); Jmax(num(t271454), num((truthy(get(q2_112348, NM(529), SITE(178317))) ? get(({ const Value t271452 = x_112347; ({ const Value t271453[] = {get(q2_112348, NM(529), SITE(178314))}; invoke(t271452, NM(28), SITE(178315), t271453, uint32_t(1)); }); }), NM(29), SITE(178316)) : Value(0.0)))); })));
(void)({ const Value t271457 = ({ const Value t271456[] = {fz_112349, Value(600.0)}; call(G.F_31, undefined, t271456, uint32_t(2)); }); set(x_112347, NM(26), t271457, SITE(178319)); t271457; });
Value b_112353 = get(({ const Value t271458 = x_112347; ({ const Value t271459[] = {get(q2_112348, NM(4), SITE(178320))}; invoke(t271458, NM(28), SITE(178321), t271459, uint32_t(1)); }); }), NM(29), SITE(178322));
(void)({ const Value t271461 = ({ const Value t271460[] = {Value((num(nz_112350) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t271460, uint32_t(2)); }); set(x_112347, NM(26), t271461, SITE(178323)); t271461; });
return listed({Value(Jmax(num(a2_112352), num(add(b_112353, Value((truthy(get(q2_112348, NM(125), SITE(178331))) ? (3.0 + ({ Value t271466 = get(({ const Value t271462 = x_112347; ({ const Value t271463[] = {get(q2_112348, NM(125), SITE(178324))}; invoke(t271462, NM(28), SITE(178325), t271463, uint32_t(1)); }); }), NM(29), SITE(178326)); Jmax(num(t271466), num((truthy(get(q2_112348, NM(997), SITE(178330))) ? get(({ const Value t271464 = x_112347; ({ const Value t271465[] = {get(q2_112348, NM(997), SITE(178327))}; invoke(t271464, NM(28), SITE(178328), t271465, uint32_t(1)); }); }), NM(29), SITE(178329)) : Value(0.0)))); })) : 0.0)))))), b_112353});
}
// step 166272
Value w19647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112749 = c[0]; const Value t272768 = c[1]; needObject(t272768); Value heat_112750 = get(t272768, NM(2539), SITE(179672)); Value s2_112751 = get(t272768, NM(103), SITE(179673)); Value y_112752 = get(t272768, NM(8), SITE(179674)); Value still13_112753 = get(t272768, NM(780), SITE(179675)); 
if (less(({ const Value t272769 = self; const Value t272771 = get(t272769, NM(174), SITE(179676)); const Value t272772 = add(t272771, dt_112749); set(t272769, NM(174), t272772, SITE(179677)); t272772; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t272773 = (less(get(self, NM(174), SITE(179679)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(179678))) - 0.03)); set(self, NM(174), Value(t272773), SITE(179680)); t272773; });
double n3_112754 = 0.0;
for (Walk t272774(get(get(heat_112750, NM(219), SITE(179681)), NM(1563), SITE(179682))); t272774.next();) { Value f3_112755 = t272774.now();
{
if (truthy(get(f3_112755, NM(1062), SITE(179683)))) {
continue;
}
if (({ double t272775 = n3_112754; (t272775 >= G.MOST22_5517); })) {
break;
}
double x_112756 = (num(get(f3_112755, NM(103), SITE(179684))) - num(s2_112751)); bool yes_112757 = (((!truthy(still13_112753) && !truthy(get(f3_112755, NM(143), SITE(179685)))) && less(get(f3_112755, NM(0), SITE(179686)), Value(0.0), 1)) && (std::fabs(x_112756) < G.FAR13_5518));
(void)({ const Value t272776 = self; ({ const Value t272777[] = {Value(n3_112754), Value(yes_112757), (yes_112757 ? made(SHAPE(1628), {Value(({ double t272778 = G.ID_5516; (t272778 + n3_112754); })), add(get(f3_112755, NM(495), SITE(179687)), Value(1000.0)), Value(x_112756), Value((num(get(f3_112755, NM(8), SITE(179688))) - num(y_112752))), get(f3_112755, NM(296), SITE(179689)), Value(({ double t272781 = Jround(num(get(f3_112755, NM(0), SITE(179690)))); (t272781 + (0.9 * num(({ const Value t272779[] = {({ const Value t272780 = get(f3_112755, NM(2027), SITE(179691)); truthy(t272780) ? t272780 : Value(0.0); })}; call(G.clamp4_264, undefined, t272779, uint32_t(1)); })))); }))}) : null)}; invoke(t272776, NM(844), SITE(179692), t272777, uint32_t(3)); }); });
(n3_112754 = (n3_112754 + 1.0));
}
}
{ for (; ({ double t272783 = n3_112754; (t272783 < G.MOST22_5517); }); (n3_112754 = (n3_112754 + 1.0))) {
(void)({ const Value t272784 = self; ({ const Value t272785[] = {Value(n3_112754), Value(false)}; invoke(t272784, NM(844), SITE(179693), t272785, uint32_t(2)); }); });
} }
return undefined;
}
// tells 166457
Value w19665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112821 = c[0]; Value v_112822 = c[1]; Value N8_112823 = c[2]; 
Value T6_112824 = get(self, NM(790), SITE(179858)); Value H7_112825 = get(T6_112824, NM(1516), SITE(179859)); Value W9_112826 = get(self, NM(150), SITE(179860)); Value q2_112827 = get(T6_112824, NM(732), SITE(179861)); double y_112828 = ({ Value t272965 = get(W9_112826, NM(8), SITE(179862)); (num(t272965) / G.LANE_288); }); double u_112829 = ({ Value t272966 = get(W9_112826, NM(850), SITE(179863)); (num(t272966) / G.LANE_288); }); Value out10_112830 = get(T6_112824, NM(143), SITE(179864));
(void)({ const bool t272968 = ({ const bool t272967 = false; set(T6_112824, NM(1159), Value(t272967), SITE(179865)); t272967; }); set(T6_112824, NM(271), Value(t272968), SITE(179866)); t272968; });
(void)({ const double t272969 = 99.0; set(T6_112824, NM(1318), Value(t272969), SITE(179867)); t272969; });
(void)({ const Value t272970 = null; set(T6_112824, NM(2058), t272970, SITE(179868)); t272970; });
(void)({ const Value t272971 = q2_112827; set(H7_112825, NM(806), t272971, SITE(179869)); t272971; });
(void)({ const Value t272972 = N8_112823; set(H7_112825, NM(126), t272972, SITE(179870)); t272972; });
(void)({ const Value t272973 = get(T6_112824, NM(502), SITE(179871)); set(H7_112825, NM(81), t272973, SITE(179872)); t272973; });
(void)({ const Value t272976 = ({ const Value t272975 = ({ const Value t272974 = null; set(H7_112825, NM(359), t272974, SITE(179873)); t272974; }); set(H7_112825, NM(2978), t272975, SITE(179874)); t272975; }); set(H7_112825, NM(146), t272976, SITE(179875)); t272976; });
(void)({ const bool t272980 = ({ const bool t272979 = ({ const bool t272978 = ({ const bool t272977 = false; set(H7_112825, NM(2076), Value(t272977), SITE(179876)); t272977; }); set(H7_112825, NM(2654), Value(t272978), SITE(179877)); t272978; }); set(H7_112825, NM(3019), Value(t272979), SITE(179878)); t272979; }); set(H7_112825, NM(656), Value(t272980), SITE(179879)); t272980; });
(void)({ const double t272981 = 0.0; set(H7_112825, NM(3041), Value(t272981), SITE(179880)); t272981; });
if (less(out10_112830, Value((num(get(q2_112827, NM(126), SITE(179881))) - 0.5)), 1)) {
(void)({ const double t272982 = Jmax(0.0, (num(out10_112830) - num(get(q2_112827, NM(126), SITE(179882))))); set(H7_112825, NM(152), Value(t272982), SITE(179883)); t272982; });
} else {
{
(void)({ const Value t272983 = null; set(H7_112825, NM(152), t272983, SITE(179884)); t272983; });
(void)({ const double t272984 = Jmax(0.0, num(out10_112830)); set(H7_112825, NM(117), Value(t272984), SITE(179885)); t272984; });
}
}
(void)({ const Value t272985 = out10_112830; set(H7_112825, NM(3004), t272985, SITE(179886)); t272985; });
{ double i_112831 = 0.0;
for (; ({ double t272987 = i_112831; less(Value(t272987), lengthOf(get(H7_112825, NM(1561), SITE(179887)), SITE(179888)), 0); }); (i_112831 = (i_112831 + 1.0))) {
(void)({ Value t272989 = get(H7_112825, NM(1561), SITE(179889)); double t272990 = i_112831; ({ const double t272988 = (y_112828 + ((u_112829 * 0.7) * (1.0 - std::exp((((-i_112831) * 0.1) / 0.7))))); put(t272989, Value(t272990), Value(t272988)); t272988; }); });
} }
(void)({ const Value t272991 = Value(function(w19666, "", 3, {H7_112825}, 2)); set(H7_112825, NM(1270), t272991, SITE(179890)); t272991; });
(void)({ const Value t272992 = H7_112825; ({ const Value t272993[] = {({ const Value t272994 = get(T6_112824, NM(3020), SITE(179891)); truthy(t272994) ? t272994 : Value(0.0); }), s2_112821, v_112822, N8_112823, Value((y_112828 + (u_112829 * 0.7)))}; invoke(t272992, NM(3044), SITE(179892), t272993, uint32_t(5)); }); });
(void)eraseName(H7_112825, NM(1270));
return undefined;
}
// smoke 166551
Value w19673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t273100; t273100 = ({ const Value t273102 = ({ const Value t273101 = get(self, NM(790), SITE(180020)); if (t273101.none()) goto L273099; get(t273101, NM(756), SITE(180021)); }); if (t273102.none()) goto L273099; ({ const Value t273103[] = {Value(function(w19674, "", 1, {}, 2))}; invoke(t273102, NM(16), SITE(180022), t273103, uint32_t(1)); }); }); L273099: t273100; });
}
// step 167151
Value w19719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274046 = c[0]; needObject(t274046); Value world_113109 = get(t274046, NM(500), SITE(180899)); Value here3_113110 = get(t274046, NM(501), SITE(180900)); Value pos_113111 = get(t274046, NM(1912), SITE(180901)); Value v_113112 = get(t274046, NM(296), SITE(180902)); Value t274047 = get(t274046, NM(271), SITE(180903)); if (t274047.undef()) t274047 = Value(0.0); Value side8_113113 = t274047; Value t274048 = get(t274046, NM(149), SITE(180904)); if (t274048.undef()) t274048 = Value(1.3); Value front7_113114 = t274048; Value t274049 = get(t274046, NM(2647), SITE(180905)); if (t274049.undef()) t274049 = Value(0.016); Value dt_113115 = t274049; Value T6_113116 = get(t274046, NM(827), SITE(180906)); Value t274050 = get(t274046, NM(613), SITE(180907)); if (t274050.undef()) t274050 = Value(0.0); Value white2_113117 = t274050; Value t274051 = get(t274046, NM(754), SITE(180908)); if (t274051.undef()) t274051 = Value(0.0); Value wet7_113118 = t274051; Value t274052 = get(t274046, NM(442), SITE(180909)); if (t274052.undef()) t274052 = Value(false); Value off3_113119 = t274052; Value t274053 = get(t274046, NM(473), SITE(180910)); if (t274053.undef()) t274053 = null; Value exit_113120 = t274053; Value t274054 = get(t274046, NM(110), SITE(180911)); if (t274054.undef()) t274054 = Value(false); Value wild3_113121 = t274054; Value t274055 = get(t274046, NM(2705), SITE(180912)); if (t274055.undef()) t274055 = Value(1.7); Value hz_113122 = t274055; Value t274056 = get(t274046, NM(435), SITE(180913)); if (t274056.undef()) t274056 = Value(2.6); Value wb_113123 = t274056; Value send2_113124 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(180914))), 240.0) == 239.0)) {
(void)({ const Value t274057 = Value(object()); set(self, NM(2252), t274057, SITE(180915)); t274057; });
}
Value say6_113125 = Value(function(w19720, "say6", 2, {send2_113124, self}, 2)); Value made5_113126 = get(here3_113110, NM(93), SITE(180916)); bool slabs2_113127 = (equal(made5_113126, TX(46)) && ({ Value t274058 = get(here3_113110, NM(750), SITE(180917)); !equal(t274058, ({ 0.0; undefined; })); })); Value away3_113128 = ({ const Value t274059 = off3_113119; truthy(t274059) ? t274059 : Value((less(get(T6_113116, NM(143), SITE(180918)), Value((-0.6)), 0) && (std::fabs(num(v_113112)) < 3.0))); });
(void)({ const Value t274060[] = {Value(110.0), (slabs2_113127 ? Value(1.0) : ({ const Value t274061 = element(G.GROUND_5558, made5_113126); !t274061.none() ? t274061 : Value(0.0); }))}; call(say6_113125, undefined, t274060, uint32_t(2)); });
Value at19_113129 = add(pos_113111, front7_113114); bool calm2_113130 = (((((!slabs2_113127 && !truthy(away3_113128)) && less(white2_113117, Value(0.4), 0)) && !equal(made5_113126, TX(42))) && !equal(made5_113126, TX(641))) && (std::fabs(num(v_113112)) > 2.0));
if (((({ Value t274062 = get(self, NM(452), SITE(180919)); !equal(t274062, ({ 0.0; undefined; })); }) && less(at19_113129, get(self, NM(452), SITE(180920)), 3)) && !truthy(get(self, NM(1075), SITE(180921))))) {
{
(void)({ const bool t274064 = ({ const bool t274063 = true; set(self, NM(590), Value(t274063), SITE(180922)); t274063; }); set(self, NM(1075), Value(t274064), SITE(180923)); t274064; });
(void)({ const Value t274065 = get(self, NM(3193), SITE(180924)); ({ const Value t274066[] = {Value(0.25), Value(0.0), made(SHAPE(2729), {v_113112, hz_113122, wb_113123, Value(false)})}; invoke(t274065, NM(4213), SITE(180925), t274066, uint32_t(3)); }); });
}
}
if ((({ Value t274067 = get(self, NM(452), SITE(180926)); !equal(t274067, ({ 0.0; undefined; })); }) && ((less(at19_113129, add(get(self, NM(452), SITE(180927)), Value(14.0)), 1) || less(at19_113129, Value((num(get(self, NM(452), SITE(180928))) - 60.0)), 0)) || !calm2_113130))) {
(void)({ const Value t274068 = ({ 0.0; undefined; }); set(self, NM(452), t274068, SITE(180929)); t274068; });
}
if ((((calm2_113130 && ({ Value t274069 = get(self, NM(452), SITE(180930)); equal(t274069, ({ 0.0; undefined; })); })) && less(v_113112, Value(0.0), 1)) && !less(get(self, NM(723), SITE(180931)), Value(0.0), 1))) {
{
Value e_113142 = element(({ const Value t274071 = ({ const Value t274070[] = {world_113109}; call(G.ageOf_1840, undefined, t274070, uint32_t(1)); }); ({ const Value t274072[] = {add(at19_113129, Value(1.0)), ({ Value t274073 = add(at19_113129, Value(4.0)); add(t274073, Value((num(v_113112) * 0.2))); })}; invoke(t274071, NM(3333), SITE(180932), t274072, uint32_t(2)); }); }), 0.0);
if (!equal(e_113142, ({ 0.0; undefined; }))) {
{
(void)({ const Value t274074 = e_113142; set(self, NM(452), t274074, SITE(180933)); t274074; });
(void)({ const bool t274075 = false; set(self, NM(1075), Value(t274075), SITE(180934)); t274075; });
(void)({ const double t274076 = 9.0; set(self, NM(723), Value(t274076), SITE(180935)); t274076; });
(void)({ const Value t274077[] = {Value(111.0), Value(40.0)}; call(say6_113125, undefined, t274077, uint32_t(2)); });
(void)({ const Value t274078[] = {Value(112.0), Value((num(e_113142) - num(at19_113129)))}; call(send2_113124, undefined, t274078, uint32_t(2)); });
}
}
}
}
(void)({ const double t274080 = Jmax(0.0, (num(({ const Value t274079 = get(self, NM(723), SITE(180936)); truthy(t274079) ? t274079 : Value(0.0); })) - num(dt_113115))); set(self, NM(723), Value(t274080), SITE(180937)); t274080; });
{
Value s2_113143 = add(pos_113111, front7_113114); Value w_113144 = get(self, NM(1309), SITE(180938));
(void)({ const Value t274081 = s2_113143; set(self, NM(1309), t274081, SITE(180939)); t274081; });
if (((((calm2_113130 && less(v_113112, Value(0.0), 1)) && !equal(w_113144, ({ 0.0; undefined; }))) && less(s2_113143, w_113144, 1)) && ((num(s2_113143) - num(w_113144)) < 6.0))) {
{
Value A3_113145 = ({ const Value t274082[] = {world_113109}; call(G.ageOf_1840, undefined, t274082, uint32_t(1)); }); Value hard_113146 = ({ const Value t274083 = A3_113145; ({ const Value t274084[] = {w_113144, s2_113143, side8_113113, Value((less(wb_113123, Value(1.8), 0) && less(hz_113122, Value(4.0), 0)))}; invoke(t274083, NM(360), SITE(180940), t274084, uint32_t(4)); }); });
if (less(hard_113146, Value(0.0), 1)) {
{
if (!((num(s2_113143) - num(get(self, NM(2138), SITE(180941)))) < 0.6)) {
(void)({ const Value t274085 = get(self, NM(3193), SITE(180942)); ({ const Value t274086[] = {Value((0.3 + (0.7 * num(({ const Value t274087[] = {Value(((num(hard_113146) - 0.35) / 0.75))}; call(G.clamp35_5560, undefined, t274087, uint32_t(1)); }))))), get(A3_113145, NM(1630), SITE(180943)), made(SHAPE(2730), {v_113112, hz_113122, wb_113123})}; invoke(t274085, NM(4213), SITE(180944), t274086, uint32_t(3)); }); });
}
(void)({ const Value t274088 = s2_113143; set(self, NM(2138), t274088, SITE(180945)); t274088; });
}
}
if ((less(hard_113146, Value(0.0), 1) && !less(get(self, NM(2168), SITE(180946)), Value(0.0), 1))) {
{
(void)({ const bool t274089 = true; set(self, NM(590), Value(t274089), SITE(180947)); t274089; });
(void)({ const double t274090 = 0.09; set(self, NM(2168), Value(t274090), SITE(180948)); t274090; });
(void)({ const Value t274091[] = {Value(131.0), Value((Jround(({ double t274093 = (100.0 * num(hard_113146)); (t274093 * num(({ const Value t274092[] = {Value((num(v_113112) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp35_5560, undefined, t274092, uint32_t(3)); }))); })) / 100.0))}; call(send2_113124, undefined, t274091, uint32_t(2)); });
}
}
}
}
(void)({ const double t274095 = Jmax(0.0, (num(({ const Value t274094 = get(self, NM(2168), SITE(180949)); truthy(t274094) ? t274094 : Value(0.0); })) - num(dt_113115))); set(self, NM(2168), Value(t274095), SITE(180950)); t274095; });
}
(void)({ const Value t274096[] = {Value(111.0), Value((slabs2_113127 ? G.JOINT3_5561 : (({ Value t274097 = get(self, NM(452), SITE(180951)); !equal(t274097, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_113125, undefined, t274096, uint32_t(2)); });
if ((slabs2_113127 && (({ Value t274098 = get(self, NM(750), SITE(180952)); !equal(t274098, get(here3_113110, NM(750), SITE(180953))); }) || (Jmod(num(get(self, NM(126), SITE(180954))), 90.0) == 0.0)))) {
{
double x_113147 = ({ Value t274099 = add(pos_113111, front7_113114); (num(t274099) - num(get(here3_113110, NM(750), SITE(180955)))); });
(void)({ const Value t274100[] = {Value(112.0), Value(({ double t274103 = G.JOINT3_5561; (t274103 - ({ double t274102 = ({ double t274101 = Jmod(x_113147, G.JOINT3_5561); (t274101 + G.JOINT3_5561); }); Jmod(t274102, G.JOINT3_5561); })); }))}; call(send2_113124, undefined, t274100, uint32_t(2)); });
}
}
{
Value j_113148 = (slabs2_113127 ? Value(std::floor(({ double t274105 = ({ Value t274104 = add(pos_113111, front7_113114); (num(t274104) - num(get(here3_113110, NM(750), SITE(180956)))); }); (t274105 / G.JOINT3_5561); }))) : ({ 0.0; undefined; }));
if (((!equal(j_113148, ({ 0.0; undefined; })) && ({ Value t274106 = get(self, NM(420), SITE(180957)); !equal(t274106, ({ 0.0; undefined; })); })) && !equal(j_113148, get(self, NM(420), SITE(180958))))) {
(void)({ const bool t274107 = true; set(self, NM(590), Value(t274107), SITE(180959)); t274107; });
}
(void)({ const Value t274108 = j_113148; set(self, NM(420), t274108, SITE(180960)); t274108; });
}
(void)({ const Value t274109 = (slabs2_113127 ? get(here3_113110, NM(750), SITE(180961)) : ({ 0.0; undefined; })); set(self, NM(750), t274109, SITE(180962)); t274109; });
({ const Value t274110 = self; const Value t274112 = get(t274110, NM(126), SITE(180963)); const double t274113 = (num(t274112) + 1.0); set(t274110, NM(126), Value(t274113), SITE(180964)); t274113; });
Value wide4_113131 = (truthy(({ const Value t274114 = away3_113128; !truthy(t274114) ? t274114 : exit_113120; })) ? get(exit_113120, NM(1409), SITE(180965)) : Value(0.0)); Value beside8_113132 = (truthy(({ const Value t274121 = ({ const Value t274120 = ({ const bool t274119 = less(wide4_113131, Value(0.0), 1); t274119 ? Value(t274119) : away3_113128; }); truthy(t274120) ? t274120 : get(here3_113110, NM(751), SITE(180968)); }); truthy(t274121) ? t274121 : get(here3_113110, NM(720), SITE(180969)); })) ? Value(0.0) : ({ const Value t274118 = ({ Value t274116; t274116 = ({ const Value t274117 = get(T6_113116, NM(1049), SITE(180966)); if (t274117.none()) goto L274115; get(t274117, NM(1411), SITE(180967)); }); L274115: t274116; }); truthy(t274118) ? t274118 : Value(0.0); })); Value kind3_113133 = ((less(wide4_113131, Value(0.0), 1) || less(beside8_113132, Value(0.0), 1)) ? ({ const Value t274122[] = {world_113109, pos_113111, made(SHAPE(1881), {white2_113117, wet7_113118})}; call(G.verge2_7601, undefined, t274122, uint32_t(3)); }) : get(self, NM(83), SITE(180970))); Value R6_113134 = ({ const Value t274123 = get(self, NM(92), SITE(180971)); ({ const Value t274124[] = {made(SHAPE(2731), {pos_113111, v_113112, (truthy(off3_113119) ? Value(0.0) : side8_113113), beside8_113132, kind3_113133, dt_113115, wild3_113121, Value(!!truthy(({ Value t274126; t274126 = ({ const Value t274127 = get(T6_113116, NM(1516), SITE(180972)); if (t274127.none()) goto L274125; get(t274127, NM(2076), SITE(180973)); }); L274125: t274126; })))})}; invoke(t274123, NM(681), SITE(180974), t274124, uint32_t(1)); }); }); Value out10_113135 = (less(wide4_113131, Value(0.0), 1) ? wide4_113131 : get(R6_113134, NM(143), SITE(180975)));
(void)({ const Value t274128 = (truthy(off3_113119) ? null : R6_113134); set(T6_113116, NM(92), t274128, SITE(180976)); t274128; });
if (((less(get(R6_113134, NM(1852), SITE(180977)), Value(0.0), 1) && less(out10_113135, get(self, NM(3019), SITE(180978)), 0)) && less(v_113112, Value(0.0), 1))) {
(void)({ const Value t274129 = get(self, NM(3193), SITE(180979)); ({ const Value t274130[] = {Value(0.45), Value(1.0), made(SHAPE(2729), {v_113112, hz_113122, wb_113123, Value(false)})}; invoke(t274129, NM(4213), SITE(180980), t274130, uint32_t(3)); }); });
}
(void)({ const Value t274131 = out10_113135; set(self, NM(3019), t274131, SITE(180981)); t274131; });
(void)({ const Value t274135 = ({ const Value t274132 = get(self, NM(3193), SITE(180982)); ({ const Value t274133[] = {Value((({ Value t274134 = get(self, NM(4214), SITE(180984)); equal(t274134, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_113111) - num(get(self, NM(4214), SITE(180983)))))), dt_113115, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t274132, NM(681), SITE(180985), t274133, uint32_t(3)); }); }); set(T6_113116, NM(3193), t274135, SITE(180986)); t274135; });
(void)({ const Value t274136 = pos_113111; set(self, NM(4214), t274136, SITE(180987)); t274136; });
(void)({ const double t274138 = Jmax(0.0, ({ Value t274137 = get(self, NM(1852), SITE(180988)); (num(t274137) - (num(dt_113115) * 2.0)); })); set(self, NM(1852), Value(t274138), SITE(180989)); t274138; });
if (less(get(R6_113134, NM(1852), SITE(180990)), Value(0.0), 1)) {
(void)({ const double t274140 = ({ Value t274139 = get(self, NM(1852), SITE(180991)); Jmax(num(t274139), num(get(R6_113134, NM(1852), SITE(180992)))); }); set(self, NM(1852), Value(t274140), SITE(180993)); t274140; });
}
if (less(out10_113135, Value(0.0), 1)) {
{
(void)({ const Value t274141 = kind3_113133; set(self, NM(83), t274141, SITE(180994)); t274141; });
(void)({ const Value t274142[] = {Value(113.0), ({ const Value t274143 = element(G.BESIDE4_5559, kind3_113133); !t274143.none() ? t274143 : Value(4.0); })}; call(say6_113125, undefined, t274142, uint32_t(2)); });
}
}
(void)({ const Value t274144[] = {Value(114.0), Value((Jround((num(out10_113135) * 20.0)) / 20.0))}; call(say6_113125, undefined, t274144, uint32_t(2)); });
Value across4_113136 = (truthy(({ const Value t274146 = exit_113120; !truthy(t274146) ? t274146 : Value((std::fabs(num(get(exit_113120, NM(851), SITE(180997)))) > 0.5)); })) ? get(exit_113120, NM(851), SITE(180995)) : (truthy(away3_113128) ? Value(0.0) : ({ const Value t274145 = get(T6_113116, NM(3022), SITE(180996)); truthy(t274145) ? t274145 : Value(0.0); }))); double a2_113137 = ((std::fabs(num(v_113112)) < 8.0) ? 0.0 : std::fabs(num(across4_113136)));
{
Value H7_113149 = get(T6_113116, NM(1516), SITE(180998)); double sq_113150 = ((less(get(R6_113134, NM(3639), SITE(180999)), Value(0.0), 1) && (std::fabs(num(v_113112)) > 8.0)) ? 8.5 : a2_113137);
(void)({ const Value t274147[] = {Value(115.0), Value(((sq_113150 < 2.0) ? 0.0 : (Jround((sq_113150 * 4.0)) / 4.0)))}; call(say6_113125, undefined, t274147, uint32_t(2)); });
if (truthy(get(R6_113134, NM(203), SITE(181000)))) {
(void)({ const Value t274148[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_113112)))))) / 100.0))}; call(send2_113124, undefined, t274148, uint32_t(2)); });
}
if (truthy(({ const Value t274152 = ({ Value t274150; t274150 = ({ const Value t274151 = H7_113149; if (t274151.none()) goto L274149; get(t274151, NM(3039), SITE(181001)); }); L274149: t274150; }); !truthy(t274152) ? t274152 : Value((std::fabs(num(v_113112)) > 2.0)); }))) {
{
(void)({ const Value t274154 = add(({ const Value t274153 = get(self, NM(3833), SITE(181002)); truthy(t274153) ? t274153 : Value(0.0); }), dt_113115); set(self, NM(3833), t274154, SITE(181003)); t274154; });
if (less(get(self, NM(3833), SITE(181004)), Value(0.1), 1)) {
{
(void)({ const Value t274155[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3833), SITE(181005))))) / 100.0))}; call(send2_113124, undefined, t274155, uint32_t(2)); });
(void)({ const Value t274156[] = {Value(145.0), Value((-1.0))}; call(send2_113124, undefined, t274156, uint32_t(2)); });
(void)({ const double t274157 = 0.0; set(self, NM(3833), Value(t274157), SITE(181006)); t274157; });
(void)({ const double t274158 = Jmax(num(get(self, NM(1852), SITE(181007))), 0.3); set(self, NM(1852), Value(t274158), SITE(181008)); t274158; });
}
}
}
} else {
(void)({ const double t274159 = 0.09; set(self, NM(3833), Value(t274159), SITE(181009)); t274159; });
}
}
{
Value to2_113151 = ({ const Value t274160[] = {Value((num((truthy(({ const Value t274162 = exit_113120; !truthy(t274162) ? t274162 : Value((std::fabs(num(get(exit_113120, NM(851), SITE(181012)))) > 0.5)); })) ? get(exit_113120, NM(851), SITE(181010)) : Value((truthy(away3_113128) ? 0.0 : (-num(({ const Value t274161 = get(T6_113116, NM(3022), SITE(181011)); truthy(t274161) ? t274161 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp35_5560, undefined, t274160, uint32_t(3)); });
{ double q2_113152 = Jmin(0.1, num(dt_113115));
for (; (q2_113152 > 0.0); (void)(q2_113152 = (q2_113152 - 0.008))) {
{
double h4_113153 = Jmin(0.008, q2_113152);
(void)({ const Value t274164 = self; const Value t274166 = get(t274164, NM(4212), SITE(181013)); const Value t274167 = add(t274166, Value((({ double t274168 = (110.0 * (num(to2_113151) - num(get(self, NM(245), SITE(181014))))); (t274168 - (9.0 * num(get(self, NM(4212), SITE(181015))))); }) * h4_113153))); set(t274164, NM(4212), t274167, SITE(181016)); t274167; });
(void)({ const Value t274169 = self; const Value t274171 = get(t274169, NM(245), SITE(181017)); const Value t274172 = add(t274171, Value((num(get(self, NM(4212), SITE(181018))) * h4_113153))); set(t274169, NM(245), t274172, SITE(181019)); t274172; });
}
} }
}
(void)({ const Value t274178 = ({ const Value t274173[] = {Value(({ double t274177 = ({ Value t274176 = (less(wide4_113131, Value(0.0), 1) ? wide4_113131 : Value(({ Value t274175 = get(R6_113134, NM(2449), SITE(181020)); Jmax(num(t274175), (0.6 * num(({ const Value t274174[] = {out10_113135}; call(G.clamp35_5560, undefined, t274174, uint32_t(1)); })))); }))); (num(t274176) * ((equal(kind3_113133, TX(1952)) || equal(kind3_113133, TX(1950))) ? 0.6 : 1.0)); }); (t274177 + ((equal(made5_113126, TX(42)) || equal(made5_113126, TX(641))) ? 0.3 : 0.0)); }))}; call(G.clamp35_5560, undefined, t274173, uint32_t(1)); }); set(self, NM(2449), t274178, SITE(181021)); t274178; });
return self;
}
// function 167252
Value w19722(const Call& c) { (void)c;     Value l_113155 = c[0]; 
return get(l_113155, NM(49), SITE(181025));
}
// constructor 167279
Value w19726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113161 = c[0]; Value app_113162 = c[1]; 
(void)({ const Value t274186 = self; ({ const Value t274187[] = {el2_113161}; invoke(t274186, NM(3794), SITE(181029), t274187, uint32_t(1)); }); });
(void)({ const Value t274189 = ({ const Value t274188[] = {el2_113161}; construct(G.Surface_53, t274188, uint32_t(1)); }); set(self, NM(103), t274189, SITE(181030)); t274189; });
(void)({ const bool t274190 = true; set(get(self, NM(103), SITE(181031)), NM(64), Value(t274190), SITE(181032)); t274190; });
(void)({ Value t274193 = get(self, NM(103), SITE(181033)); ({ const Value t274192 = ({ const Value t274191[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t274191, uint32_t(3)); }); set(t274193, NM(746), t274192, SITE(181034)); t274192; }); });
(void)({ const Value t274194 = app_113162; set(self, NM(3866), t274194, SITE(181035)); t274194; });
(void)({ const Value t274197 = ({ const Value t274195 = get(app_113162, NM(1642), SITE(181036)); ({ const Value t274196[] = {TX(14671), Value(object())}; invoke(t274195, NM(75), SITE(181037), t274196, uint32_t(2)); }); }); set(self, NM(1312), t274197, SITE(181038)); t274197; });
{
Value o_113163 = ({ Obj* t274198 = object(1); copyInto(t274198, ({ const Value t274199 = get(app_113162, NM(1642), SITE(181039)); ({ const Value t274200[] = {TX(14672), Value(object())}; invoke(t274199, NM(75), SITE(181040), t274200, uint32_t(2)); }); })); Value{t274198}; });
if ((({ Value t274201 = get(o_113163, NM(296), SITE(181041)); equal(t274201, ({ 0.0; undefined; })); }) && ({ Value t274202 = get(o_113163, NM(488), SITE(181042)); !equal(t274202, ({ 0.0; undefined; })); }))) {
(void)({ const Value t274205 = ({ const Value t274204 = ({ Value t274203 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t274203, get(o_113163, NM(488), SITE(181043))); }); !t274204.none() ? t274204 : Value(0.0); }); set(o_113163, NM(488), t274205, SITE(181044)); t274205; });
}
if (!equal(get(o_113163, NM(296), SITE(181045)), Value(3.0))) {
{
for (Walk t274206(listed({listed({TX(14308), Value(0.0)}), listed({TX(14673), Value(1.0)}), listed({TX(14674), Value(0.0)}), listed({TX(14675), Value(0.0)})})); t274206.next();) { const Value t274207 = listOf(t274206.now()); Value k_113164 = element(t274207, 0.0); Value was_113165 = element(t274207, 1.0);
if (equal(element(o_113163, k_113164), was_113165)) {
(void)eraseAt(o_113163, k_113164);
}
}
(void)({ const double t274208 = 3.0; set(o_113163, NM(296), Value(t274208), SITE(181046)); t274208; });
}
}
(void)({ const Value t274210 = ({ Obj* t274209 = object(2); copyInto(t274209, G.TOUR_5563); copyInto(t274209, o_113163); Value{t274209}; }); set(self, NM(76), t274210, SITE(181047)); t274210; });
}
{
Value b_113166 = ({ const Value t274211 = get(app_113162, NM(1642), SITE(181048)); ({ const Value t274212[] = {TX(14676), null}; invoke(t274211, NM(75), SITE(181049), t274212, uint32_t(2)); }); });
(void)({ const Value t274216 = (truthy(({ const Value t274215 = b_113166; !truthy(t274215) ? t274215 : Value((std::fabs(({ Value t274214 = ({ const Value t274213 = global(NM(768), SITE(181050)); invoke(t274213, NM(219), SITE(181051), nullptr, uint32_t(0)); }); (num(t274214) - num(get(b_113166, NM(81), SITE(181052)))); })) < 600000.0)); })) ? b_113166 : null); set(self, NM(158), t274216, SITE(181053)); t274216; });
}
if (!truthy(({ Value t274217 = G.LANDS2_4141; element(t274217, get(get(self, NM(76), SITE(181054)), NM(104), SITE(181055))); }))) {
(void)({ const double t274218 = 0.0; set(get(self, NM(76), SITE(181056)), NM(104), Value(t274218), SITE(181057)); t274218; });
}
(void)({ const Value t274221 = ({ const Value t274220 = ({ Value t274219 = get(self, NM(1312), SITE(181058)); element(t274219, get(self, NM(80), SITE(181059))); }); truthy(t274220) ? t274220 : (truthy(get(get(self, NM(76), SITE(181061)), NM(104), SITE(181062))) ? Value(object()) : get(self, NM(1312), SITE(181060))); }); set(self, NM(400), t274221, SITE(181063)); t274221; });
(void)({ const Value t274222 = Value(array()); set(self, NM(1453), t274222, SITE(181064)); t274222; });
(void)({ const double t274223 = 0.34; set(self, NM(81), Value(t274223), SITE(181065)); t274223; });
(void)({ const double t274224 = 0.0; set(self, NM(502), Value(t274224), SITE(181066)); t274224; });
(void)({ const double t274225 = 0.0; set(self, NM(150), Value(t274225), SITE(181067)); t274225; });
(void)({ const Value t274226 = construct(G.Scene3_5089, nullptr, uint32_t(0)); set(self, NM(2216), t274226, SITE(181068)); t274226; });
(void)({ const bool t274227 = true; set(get(self, NM(2216), SITE(181069)), NM(3814), Value(t274227), SITE(181070)); t274227; });
(void)({ const Value t274228 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1456), t274228, SITE(181071)); t274228; });
(void)({ const bool t274229 = false; set(self, NM(774), Value(t274229), SITE(181072)); t274229; });
(void)({ const Value t274230 = made(SHAPE(2732), {TX(305), Value(0.0)}); set(self, NM(710), t274230, SITE(181073)); t274230; });
(void)({ const double t274231 = 0.0; set(self, NM(2268), Value(t274231), SITE(181074)); t274231; });
(void)({ const double t274232 = 0.0; set(self, NM(126), Value(t274232), SITE(181075)); t274232; });
(void)({ const Value t274234 = ({ const Value t274233 = get(get(self, NM(400), SITE(181076)), NM(103), SITE(181077)); !t274233.none() ? t274233 : Value(1200.0); }); set(self, NM(1912), t274234, SITE(181078)); t274234; });
(void)({ const Value t274236 = ({ const Value t274235 = get(get(self, NM(400), SITE(181079)), NM(2601), SITE(181080)); !t274235.none() ? t274235 : Value(0.0); }); set(self, NM(2601), t274236, SITE(181081)); t274236; });
(void)({ const Value t274237 = null; set(self, NM(500), t274237, SITE(181082)); t274237; });
return self;
}
// watch 167496
Value w19746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113210 = c[0]; 
(void)({ const double t274506 = ({ const double t274505 = ({ const double t274504 = ({ const double t274503 = 0.0; set(self, NM(395), Value(t274503), SITE(181453)); t274503; }); set(self, NM(4217), Value(t274504), SITE(181454)); t274504; }); set(self, NM(256), Value(t274505), SITE(181455)); t274505; }); set(self, NM(1049), Value(t274506), SITE(181456)); t274506; });
Box* at19_113211 = box(null); Box* tap_113212 = box(Value(0.0));
(void)({ const Value t274507 = TX(305); set(get(el2_113210, NM(22), SITE(181457)), NM(4218), t274507, SITE(181458)); t274507; });
Value end2_113213 = Value(function(w19747, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_113211), 0), Value(reinterpret_cast<uint64_t>(tap_113212), 0), self}, 2));
Box* go4_113214 = box(null);
(void)({ const Value t274508 = el2_113210; ({ const Value t274509[] = {TX(5108), Value(function(w19748, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113214), 0), Value(reinterpret_cast<uint64_t>(at19_113211), 0), el2_113210, self}, 2))}; invoke(t274508, NM(2571), SITE(181459), t274509, uint32_t(2)); }); });
(void)({ const Value t274510 = el2_113210; ({ const Value t274511[] = {TX(5109), Value(function(w19749, "", 1, {Value(reinterpret_cast<uint64_t>(go4_113214), 0), Value(reinterpret_cast<uint64_t>(at19_113211), 0), self}, 2))}; invoke(t274510, NM(2571), SITE(181460), t274511, uint32_t(2)); }); });
(void)({ const Value t274512 = el2_113210; ({ const Value t274513[] = {TX(5110), end2_113213}; invoke(t274512, NM(2571), SITE(181461), t274513, uint32_t(2)); }); });
(void)({ const Value t274514 = el2_113210; ({ const Value t274515[] = {TX(5111), end2_113213}; invoke(t274514, NM(2571), SITE(181462), t274515, uint32_t(2)); }); });
return undefined;
}
// function 169146
Value w19921(const Call& c) { (void)c;     Value v_113993 = c[0]; 
return element(v_113993, 0.0);
}
// yes 169660
Value w19970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t277681 = ({ const Value t277680 = self; invoke(t277680, NM(4292), SITE(184920), nullptr, uint32_t(0)); }); equal(t277681, get(G.NAMES11_5603, NM(4290), SITE(184921))); }) ? 1.0 : 0.0));
}
// lasting 169953
Value w20008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114315 = c[0]; Value dt_114316 = c[1]; Value road7_114317 = c[2]; 
Box* s2_114318 = box(Value(0.0)); Box* w_114319 = box(Value(0.0));
double v_114321 = std::fabs(num(({ const Value t278064 = get(t_114315, NM(1992), SITE(185269)); truthy(t278064) ? t278064 : Value(0.0); }))); Value beat3_114322 = Value(function(w20010, "beat3", 1, {self}, 2));
if ((less(get(t_114315, NM(2628), SITE(185270)), Value(0.0), 1) && !less(get(t_114315, NM(2542), SITE(185271)), Value(0.0), 1))) {
(void)f20009((truthy(({ const Value t278065[] = {Value(5.0)}; call(beat3_114322, undefined, t278065, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_114318, w_114319);
}
double slip3_114323 = std::fabs(num(({ const Value t278066 = get(t_114315, NM(2221), SITE(185272)); truthy(t278066) ? t278066 : Value(0.0); })));
if ((((slip3_114323 > 0.12) && (std::fabs(num(({ const Value t278067 = get(t_114315, NM(2787), SITE(185273)); truthy(t278067) ? t278067 : Value(0.0); }))) > (v_114321 + 4.0))) && less(get(t_114315, NM(2875), SITE(185274)), Value(0.1), 1))) {
(void)({ double t278070 = (0.1 + (0.22 * num(({ const Value t278068[] = {Value(slip3_114323)}; call(G.clamp39_5619, undefined, t278068, uint32_t(1)); })))); f20009(t278070, (0.22 + (0.5 * num(({ const Value t278069[] = {Value(slip3_114323)}; call(G.clamp39_5619, undefined, t278069, uint32_t(1)); })))), s2_114318, w_114319); });
}
if (less(get(t_114315, NM(1801), SITE(185275)), Value(0.0), 1)) {
(void)({ double t278073 = (truthy(({ const Value t278071[] = {Value(12.0)}; call(beat3_114322, undefined, t278071, uint32_t(1)); })) ? 0.42 : 0.08); f20009(t278073, (truthy(({ const Value t278072[] = {Value(12.0)}; call(beat3_114322, undefined, t278072, uint32_t(1)); })) ? 0.5 : 0.1), s2_114318, w_114319); });
} else {
if ((less(get(t_114315, NM(1188), SITE(185276)), Value(0.0), 1) && (v_114321 > 5.0))) {
(void)f20009(0.38, 0.3, s2_114318, w_114319);
}
}
{
double c2_114327 = (1.0 - num(({ const Value t278074 = get(t_114315, NM(2151), SITE(185277)); !t278074.none() ? t278074 : Value(1.0); }))); Value x_114328 = ({ const Value t278075[] = {Value((c2_114327 * 1.15))}; call(G.clamp39_5619, undefined, t278075, uint32_t(1)); }); double grip2_114329 = Jpow((1.0 - ({ double t278076 = (num(x_114328) * num(x_114328)); (t278076 * (3.0 - (2.0 * num(x_114328)))); })), 1.5); bool half6_114330 = (((less(get(t_114315, NM(2542), SITE(185278)), Value(0.0), 1) && !equal(({ const Value t278077 = get(t_114315, NM(38), SITE(185279)); truthy(t278077) ? t278077 : Value(0.0); }), Value(0.0))) && (c2_114327 > 0.3)) && (c2_114327 < 0.8));
if (truthy(({ const Value t278079 = ({ const bool t278078 = half6_114330; !t278078 ? Value(t278078) : get(self, NM(735), SITE(185280)); }); !truthy(t278079) ? t278079 : Value((grip2_114329 > 0.03)); }))) {
{
(void)({ const bool t278080 = false; set(self, NM(735), Value(t278080), SITE(185281)); t278080; });
(void)({ const Value t278081 = self; ({ const Value t278082[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t278081, NM(1075), SITE(185282), t278082, uint32_t(3)); }); });
}
}
if ((c2_114327 > 0.8)) {
(void)({ const bool t278083 = true; set(self, NM(735), Value(t278083), SITE(185283)); t278083; });
}
if ((half6_114330 && (less(get(t_114315, NM(4307), SITE(185284)), Value(0.0), 1) || (v_114321 < 8.0)))) {
{
double r4_114331 = (0.75 + (0.25 * std::sin((num(get(self, NM(790), SITE(185285))) * 73.0))));
(void)f20009((0.05 * r4_114331), ((0.1 + (0.22 * num(({ const Value t278084[] = {Value((grip2_114329 * 3.0))}; call(G.clamp39_5619, undefined, t278084, uint32_t(1)); })))) * r4_114331), s2_114318, w_114319);
}
}
}
if ((less(get(t_114315, NM(2007), SITE(185286)), Value(0.0), 1) && less(get(t_114315, NM(2542), SITE(185287)), Value(0.0), 1))) {
(void)f20009(0.1, (truthy(({ const Value t278085[] = {Value(14.0)}; call(beat3_114322, undefined, t278085, uint32_t(1)); })) ? 0.42 : 0.1), s2_114318, w_114319);
}
if ((less(get(t_114315, NM(2259), SITE(185288)), Value(0.0), 1) && (v_114321 > 4.0))) {
{
Value f3_114332 = ({ const Value t278086[] = {Value((v_114321 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp39_5619, undefined, t278086, uint32_t(3)); });
(void)f20009((truthy(({ const Value t278087[] = {f3_114332}; call(beat3_114322, undefined, t278087, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_114318, w_114319);
}
}
if (truthy(road7_114317)) {
{
double q2_114333 = ({ Value t278091 = ({ const Value t278088[] = {({ const Value t278089 = get(road7_114317, NM(2449), SITE(185289)); truthy(t278089) ? t278089 : Value(0.0); })}; call(G.clamp39_5619, undefined, t278088, uint32_t(1)); }); (num(t278091) * num(({ const Value t278090[] = {Value((v_114321 / 35.0))}; call(G.clamp39_5619, undefined, t278090, uint32_t(1)); }))); });
if ((q2_114333 > 0.04)) {
{
double r4_114334 = (0.7 + ({ double t278092 = (0.3 * std::sin((num(get(self, NM(790), SITE(185290))) * 41.0))); (t278092 * std::sin((num(get(self, NM(790), SITE(185291))) * 27.3))); }));
(void)f20009(((0.42 * q2_114333) * r4_114334), ((0.3 * q2_114333) * r4_114334), s2_114318, w_114319);
}
}
if (truthy(({ const Value t278094 = ({ const Value t278093 = get(road7_114317, NM(590), SITE(185292)); !truthy(t278093) ? t278093 : Value((v_114321 > 15.0)); }); !truthy(t278094) ? t278094 : Value((v_114321 < 150.0)); }))) {
(void)({ const Value t278095 = self; ({ const Value t278096[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t278095, NM(1075), SITE(185293), t278096, uint32_t(3)); }); });
}
if (less(({ Value t278098; t278098 = ({ const Value t278099 = get(road7_114317, NM(3193), SITE(185294)); if (t278099.none()) goto L278097; get(t278099, NM(1311), SITE(185295)); }); L278097: t278098; }), Value(0.0), 1)) {
{
Value k_114335 = get(get(road7_114317, NM(3193), SITE(185296)), NM(1311), SITE(185297));
(void)({ const Value t278100 = self; ({ const Value t278101[] = {Value(55.0), k_114335, Value((0.8 * num(k_114335)))}; invoke(t278100, NM(1075), SITE(185298), t278101, uint32_t(3)); }); });
(void)({ const double t278102 = 0.0; set(get(road7_114317, NM(3193), SITE(185299)), NM(1311), Value(t278102), SITE(185300)); t278102; });
}
}
if (less(get(road7_114317, NM(1852), SITE(185301)), Value(0.0), 1)) {
{
(void)({ const Value t278103 = self; ({ const Value t278104[] = {Value((70.0 + (90.0 * num(get(road7_114317, NM(1852), SITE(185302)))))), Value((0.35 + (0.5 * num(get(road7_114317, NM(1852), SITE(185303)))))), Value((0.3 + (0.4 * num(get(road7_114317, NM(1852), SITE(185304))))))}; invoke(t278103, NM(1075), SITE(185305), t278104, uint32_t(3)); }); });
(void)({ const Value t278105 = self; ({ const Value t278106[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_114317, NM(1852), SITE(185306)))))), Value(0.1), Value(210.0)}; invoke(t278105, NM(1075), SITE(185307), t278106, uint32_t(4)); }); });
(void)({ const double t278107 = 0.0; set(road7_114317, NM(1852), Value(t278107), SITE(185308)); t278107; });
}
}
}
}
return listed({s2_114318->v, w_114319->v});
}
// fill 170257
Value w20027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_114408 = c[0]; 
Value X_114409 = get(self, NM(1561), SITE(185483)); Value to2_114410 = add(front7_114408, Value(G.AHEAD3_5631));
if (!less(get(self, NM(87), SITE(185484)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(185485)), to2_114410, 0) && ({ Value t278354 = lengthOf(get(self, NM(117), SITE(185486)), SITE(185487)); less(t278354, Value(G.MOST23_5633), 0); }))) {
{
double at19_114411 = 0.0;
for (Walk t278355(get(self, NM(117), SITE(185488))); t278355.next();) { Value o2_114420 = t278355.now();
if (({ double t278357 = std::fabs(({ Value t278356 = get(o2_114420, NM(103), SITE(185489)); (num(t278356) - num(get(self, NM(113), SITE(185490)))); })); (t278357 < (G.ROOM14_5636 + 10.0)); })) {
(void)(at19_114411 = ({ double t278358 = at19_114411; Jmax(t278358, num(get(o2_114420, NM(103), SITE(185491)))); }));
}
}
if (truthy(at19_114411)) {
{
(void)({ const double t278360 = (({ double t278359 = at19_114411; (t278359 + G.ROOM14_5636); }) + 12.0); set(self, NM(113), Value(t278360), SITE(185492)); t278360; });
continue;
}
}
Value s2_114412 = get(self, NM(113), SITE(185493)); const Value t278363 = listOf(({ const Value t278361 = self; ({ const Value t278362[] = {s2_114412}; invoke(t278361, NM(1931), SITE(185494), t278362, uint32_t(1)); }); })); Value p_114413 = element(t278363, 0.0); Value d_114414 = element(t278363, 1.0); double x_114415 = (num(s2_114412) - num(get(X_114409, NM(486), SITE(185495)))); Value N8_114416 = ({ Value t278366 = get(X_114409, NM(484), SITE(185496)); element(t278366, ({ const Value t278364 = X_114409; ({ const Value t278365[] = {Value(x_114415)}; invoke(t278364, NM(152), SITE(185497), t278365, uint32_t(1)); }); })); });
(void)({ const Value t278367 = self; const Value t278369 = get(t278367, NM(113), SITE(185498)); const Value t278370 = add(t278369, Value(({ double t278372 = G.ROOM14_5636; Jmax(t278372, (num(d_114414) * (0.35 + (1.3 * num(({ const Value t278371 = self; invoke(t278371, NM(1387), SITE(185499), nullptr, uint32_t(0)); })))))); }))); set(t278367, NM(113), t278370, SITE(185500)); t278370; });
if (truthy(({ const Value t278374 = get(p_114413, NM(487), SITE(185501)); !truthy(t278374) ? t278374 : Value(less(({ const Value t278373 = self; invoke(t278373, NM(1387), SITE(185502), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_114417 = (((less(get(self, NM(702), SITE(185504)), Value(1.0), 1) && less(N8_114416, Value(1.0), 1)) && less(({ const Value t278376 = self; invoke(t278376, NM(1387), SITE(185505), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_114416, Value(2.0), 1) && less(({ const Value t278375 = self; invoke(t278375, NM(1387), SITE(185503), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_114418 = get(self, NM(790), SITE(185506));
(void)({ const Value t278377 = get(self, NM(117), SITE(185507)); set(T6_114418, NM(117), t278377, SITE(185508)); t278377; });
Value o_114419 = ({ const Value t278378 = T6_114418; ({ const Value t278379[] = {s2_114412, Value(1.0), p_114413, Value(0.0), null}; invoke(t278378, NM(307), SITE(185509), t278379, uint32_t(5)); }); });
if (!truthy(o_114419)) {
continue;
}
(void)({ const Value t278380 = global(NM(50), SITE(185510)); ({ const Value t278381[] = {o_114419, made(SHAPE(2783), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t278382[] = {o_114419}; call(G.halfOf_1700, undefined, t278382, uint32_t(1)); })))), ({ const Value t278383[] = {o_114419}; call(G.weight_5639, undefined, t278383, uint32_t(1)); }), Value(0.0), s2_114412, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t278384 = self; invoke(t278384, NM(1387), SITE(185511), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t278380, NM(55), SITE(185512), t278381, uint32_t(2)); }); });
if (truthy(({ const double t278385 = left_114417; !truthy(t278385) ? Value(t278385) : Value(!truthy(get(o_114419, NM(834), SITE(185513)))); }))) {
{
(void)({ const double t278386 = left_114417; set(o_114419, NM(776), Value(t278386), SITE(185514)); t278386; });
(void)({ const Value t278387 = o_114419; const Value t278389 = get(t278387, NM(159), SITE(185515)); const double t278390 = (num(t278389) * 1.08); set(t278387, NM(159), Value(t278390), SITE(185516)); t278390; });
(void)({ const Value t278391 = o_114419; const Value t278393 = get(t278391, NM(116), SITE(185517)); const double t278394 = (num(t278393) * 1.12); set(t278391, NM(116), Value(t278394), SITE(185518)); t278394; });
(void)({ const Value t278395 = o_114419; const Value t278397 = get(t278395, NM(735), SITE(185519)); const double t278398 = (num(t278397) * 1.1); set(t278395, NM(735), Value(t278398), SITE(185520)); t278398; });
(void)({ const bool t278399 = true; set(o_114419, NM(4309), Value(t278399), SITE(185521)); t278399; });
(void)({ const double t278401 = (14.0 + (14.0 * num(({ const Value t278400 = self; invoke(t278400, NM(1387), SITE(185522), nullptr, uint32_t(0)); })))); set(o_114419, NM(528), Value(t278401), SITE(185523)); t278401; });
}
}
(void)({ const Value t278406 = ({ const Value t278405 = ({ const Value t278404 = ({ const Value t278402 = X_114409; ({ const Value t278403[] = {get(o_114419, NM(776), SITE(185524)), Value(x_114415)}; invoke(t278402, NM(8), SITE(185525), t278403, uint32_t(2)); }); }); set(o_114419, NM(865), t278404, SITE(185526)); t278404; }); set(o_114419, NM(8), t278405, SITE(185527)); t278405; }); set(o_114419, NM(428), t278406, SITE(185528)); t278406; });
(void)({ const double t278408 = ({ Value t278407 = get(o_114419, NM(8), SITE(185529)); (num(t278407) / G.LANE_288); }); set(o_114419, NM(81), Value(t278408), SITE(185530)); t278408; });
(void)({ const Value t278413 = ({ const Value t278409 = T6_114418; ({ const Value t278410[] = {o_114419, ({ const Value t278411 = get(T6_114418, NM(474), SITE(185531)); ({ const Value t278412[] = {s2_114412}; invoke(t278411, NM(81), SITE(185532), t278412, uint32_t(1)); }); })}; invoke(t278409, NM(1517), SITE(185533), t278410, uint32_t(2)); }); }); set(o_114419, NM(296), t278413, SITE(185534)); t278413; });
}
}
return undefined;
}
// tease 171840
Value w20130(const Call& c) { (void)c;      
return TX(15035);
}
// lines 171841
Value w20131(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15036)}), listed({TX(3495), TX(15037), TX(15038)}), listed({TX(14951), TX(15039), TX(15040)}), listed({TX(3495), TX(15041), TX(15042)}), listed({TX(3160), TX(15043), TX(15044)}), listed({TX(3495), TX(15045), TX(6778)}), listed({TX(2), TX(15046)}), listed({TX(3495), TX(15047), TX(15048)}), listed({TX(3495), TX(15049), TX(15038)})});
}
// ask 172141
Value w20222(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2896), TX(15407), TX(15408)}), listed({TX(499), TX(15409), TX(15410)})})});
}
// act 172435
Value w20304(const Call& c) { Globals& G = *now_; (void)c;     Value x_114948 = c[0]; Value k_114949 = c[1]; Value D11_114950 = c[2]; 
if (!truthy(get(get(get(x_114948, NM(103), SITE(187128)), NM(2211), SITE(187129)), NM(101), SITE(187130)))) {
(void)({ const Value t279663 = TX(3239); set(get(get(x_114948, NM(103), SITE(187131)), NM(2211), SITE(187132)), NM(101), t279663, SITE(187133)); t279663; });
}
if (equal(k_114949, TX(15727))) {
{
(void)({ const double t279664 = 0.0; set(get(x_114948, NM(116), SITE(187134)), NM(1899), Value(t279664), SITE(187135)); t279664; });
(void)({ const Value t279665 = D11_114950; ({ const Value t279666[] = {get(x_114948, NM(103), SITE(187136)), TX(14974)}; invoke(t279665, NM(2266), SITE(187137), t279666, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t279667[] = {x_114948}; call(G.moved_5687, undefined, t279667, uint32_t(1)); }))) {
(void)({ const Value t279668 = D11_114950; ({ const Value t279669[] = {get(x_114948, NM(103), SITE(187138))}; invoke(t279668, NM(2743), SITE(187139), t279669, uint32_t(1)); }); });
}
return undefined;
}
// ask 172472
Value w20310(const Call& c) { (void)c;     Value x_114960 = c[0]; 
return listed({TX(2), (truthy(get(get(x_114960, NM(116), SITE(187162)), NM(845), SITE(187163))) ? listed({listed({TX(14938), TX(15770), TX(15771)}), listed({TX(9), TX(15772), TX(15773)})}) : listed({listed({TX(9), TX(15774), TX(15775)}), listed({TX(14938), TX(15776), TX(15777)})}))});
}
// act 172474
Value w20312(const Call& c) { (void)c;     Value x_114963 = c[0]; Value k_114964 = c[1]; 
(void)({ Value t279678 = get(x_114963, NM(116), SITE(187164)); ({ const double t279677 = (equal(k_114964, TX(14938)) ? 1.0 : 0.0); set(t279678, NM(845), Value(t279677), SITE(187165)); t279677; }); });
return undefined;
}
// useNames 173223
Value w20411(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115083 = c[0]; 
(void)(G.given_5746 = f3_115083);
return undefined;
}
// The 173228
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value i_115088 = c[0]; Value lent2_115089 = c[1]; 
return ({ const Value t279784 = ({ const bool t279782 = !truthy(lent2_115089); !t279782 ? Value(t279782) : ({ const Value t279781[] = {i_115088}; call(G.given_5746, undefined, t279781, uint32_t(1)); }); }); truthy(t279784) ? t279784 : add(TX(3209), ({ const Value t279783[] = {i_115088}; call(G.carName_5745, undefined, t279783, uint32_t(1)); })); });
}
// die 173430
Value w20455(const Call& c) { (void)c;     Value a2_115155 = c[0]; Value b_115156 = c[1]; Value c2_115157 = c[2]; 
double h4_115158 = double(i32(({ double t279899 = ({ double t279898 = (num(a2_115155) * 374761393.0); (t279898 + (num(b_115156) * 668265263.0)); }); (t279899 + (num(c2_115157) * 2147483647.0)); })) | i32(0.0));
(void)(h4_115158 = Jimul(({ double t279900 = h4_115158; double(i32(t279900) ^ i32(double(u32(h4_115158) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t279901 = h4_115158; double(i32(t279901) ^ i32(double(u32(h4_115158) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// useHorns2 173603
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115263 = c[0]; 
Value l_115264 = ({ const Value t280087 = ({ const Value t280086 = ({ Value t280084; t280084 = ({ const Value t280085 = f3_115263; if (t280085.none()) goto L280083; get(t280085, NM(3418), SITE(187521)); }); L280083: t280084; }); truthy(t280086) ? t280086 : Value(array()); }); ({ const Value t280088[] = {Value(function(w20503, "", 1, {}, 2))}; invoke(t280087, NM(70), SITE(187522), t280088, uint32_t(1)); }); });
if (truthy(lengthOf(l_115264, SITE(187523)))) {
(void)(G.HORNS2_5852 = l_115264);
}
(void)(G.BUILT_5853 = ({ const Value t280092 = ({ Value t280090; t280090 = ({ const Value t280091 = f3_115263; if (t280091.none()) goto L280089; get(t280091, NM(1512), SITE(187524)); }); L280089: t280090; }); truthy(t280092) ? t280092 : Value(object()); }));
return undefined;
}
// few 173985
Value w20561(const Call& c) { (void)c;     Value s2_115348 = c[0]; Value t280277 = c[1]; if (t280277.undef()) t280277 = Value(4.0); Value n3_115349 = t280277; 
return made(SHAPE(2826), {TX(3500), n3_115349, glue({TX(15946), n3_115349, TX(15947)})});
}
// function 173989
Value w20565(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_115353 = c.fn->held_()[0];  Value id2_115356 = c[0]; 
return ({ const Value t280285 = get(element(G.RIVALS_5792, id2_115356), NM(2309), SITE(187670)); ({ const Value t280286[] = {cls_115353}; invoke(t280285, NM(443), SITE(187671), t280286, uint32_t(1)); }); });
}
// function 174278
Value w20679(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115479 = c[0]; 
return Value(less(get(element(G.FAULTS_5761, f3_115479), NM(781), SITE(187910)), Value(0.1), 1));
}
// spanner 174366
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115515 = c[0]; Value id_115516 = c[1]; 
(void)({ const Value t280713[] = {s2_115515}; call(G.free2_5916, undefined, t280713, uint32_t(1)); });
Value c2_115517 = ({ const Value t280714[] = {s2_115515, id_115516}; call(G.own8_5843, undefined, t280714, uint32_t(2)); });
(void)({ const Value t280715[] = {({ const Value t280719 = ({ Value t280717; t280717 = ({ const Value t280718 = c2_115517; if (t280718.none()) goto L280716; get(t280718, NM(2147), SITE(188009)); }); L280716: t280717; }); !truthy(t280719) ? t280719 : Value(less(get(get(c2_115517, NM(2147), SITE(188010)), NM(12), SITE(188011)), Value(0.0), 1)); }), TX(16052)}; call(G.need2_5915, undefined, t280715, uint32_t(2)); });
(void)({ const Value t280720[] = {s2_115515}; call(G.evening_5917, undefined, t280720, uint32_t(1)); });
(void)({ const Value t280723 = ({ const Value t280721[] = {({ Value t280722 = get(s2_115515, NM(260), SITE(188012)); add(t280722, Value(((100.0 - num(get(s2_115515, NM(260), SITE(188013)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp41_5724, undefined, t280721, uint32_t(3)); }); set(s2_115515, NM(260), t280723, SITE(188014)); t280723; });
(void)({ const Value t280724[] = {c2_115517, Value(0.05)}; call(G.learn_5861, undefined, t280724, uint32_t(2)); });
if (equal(get(get(c2_115517, NM(2147), SITE(188015)), NM(478), SITE(188016)), TX(3019))) {
{
Value x_115518 = ({ const Value t280725 = G.W8_5994; ({ const Value t280726[] = {c2_115517}; invoke(t280725, NM(2141), SITE(188017), t280726, uint32_t(1)); }); }); Value i_115519 = get(c2_115517, NM(495), SITE(188018));
if ((({ const Value t280727 = get(c2_115517, NM(2147), SITE(188019)); const Value t280729 = get(t280727, NM(12), SITE(188020)); const double t280730 = (num(t280729) - 1.0); set(t280727, NM(12), Value(t280730), SITE(188021)); t280730; }) <= 0.0)) {
{
Value bad_115520 = ({ const Value t280731[] = {s2_115515, get(get(c2_115517, NM(2147), SITE(188022)), NM(1129), SITE(188023))}; call(G.hit_5735, undefined, t280731, uint32_t(2)); }); Value t_115521 = ({ const Value t280732 = G.W8_5994; ({ const Value t280733[] = {s2_115515, c2_115517, get(get(c2_115517, NM(2147), SITE(188024)), NM(681), SITE(188025)), bad_115520, TX(3154)}; invoke(t280732, NM(2137), SITE(188026), t280733, uint32_t(5)); }); });
(void)({ const Value t280734[] = {s2_115515, t_115521}; call(G.note_5805, undefined, t280734, uint32_t(2)); });
(void)({ const Value t280735[] = {s2_115515, TX(3154), i_115519, ({ const Value t280739 = ({ Value t280737; t280737 = ({ const Value t280738 = x_115518; if (t280738.none()) goto L280736; get(t280738, NM(91), SITE(188027)); }); L280736: t280737; }); truthy(t280739) ? t280739 : TX(3136); }), ({ const Value t280743 = ({ Value t280741; t280741 = ({ const Value t280742 = x_115518; if (t280742.none()) goto L280740; get(t280742, NM(798), SITE(188028)); }); L280740: t280741; }); truthy(t280743) ? t280743 : listed({TX(1563)}); }), Value((3.0 * num(({ const Value t280747 = ({ Value t280745; t280745 = ({ const Value t280746 = x_115518; if (t280746.none()) goto L280744; get(t280746, NM(2187), SITE(188029)); }); L280744: t280745; }); truthy(t280747) ? t280747 : Value(3.0); })))), bad_115520}; call(G.show3_5912, undefined, t280735, uint32_t(7)); });
}
} else {
(void)({ const Value t280748[] = {s2_115515, TX(3154), i_115519, ({ const Value t280752 = ({ Value t280750; t280750 = ({ const Value t280751 = x_115518; if (t280751.none()) goto L280749; get(t280751, NM(91), SITE(188030)); }); L280749: t280750; }); truthy(t280752) ? t280752 : TX(3136); }), ({ const Value t280756 = ({ Value t280754; t280754 = ({ const Value t280755 = x_115518; if (t280755.none()) goto L280753; get(t280755, NM(798), SITE(188031)); }); L280753: t280754; }); truthy(t280756) ? t280756 : listed({TX(1563)}); }), Value(3.0)}; call(G.show3_5912, undefined, t280748, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t280757[] = {s2_115515, TX(3154), get(c2_115517, NM(495), SITE(188032)), get(({ const Value t280758[] = {get(get(c2_115517, NM(2147), SITE(188033)), NM(478), SITE(188034)), get(c2_115517, NM(495), SITE(188035))}; call(G.jobOf_5772, undefined, t280758, uint32_t(2)); }), NM(91), SITE(188036)), ({ const Value t280760 = ({ Value t280759 = G.BENCH3_5911; element(t280759, get(get(c2_115517, NM(2147), SITE(188037)), NM(478), SITE(188038))); }); truthy(t280760) ? t280760 : listed({TX(3544)}); }), Value(3.0)}; call(G.show3_5912, undefined, t280757, uint32_t(6)); });
if ((({ const Value t280761 = get(c2_115517, NM(2147), SITE(188039)); const Value t280763 = get(t280761, NM(12), SITE(188040)); const double t280764 = (num(t280763) - 1.0); set(t280761, NM(12), Value(t280764), SITE(188041)); t280764; }) <= 0.0)) {
{
Value j_115522 = get(c2_115517, NM(2147), SITE(188042));
(void)({ const Value t280765 = null; set(c2_115517, NM(2147), t280765, SITE(188043)); t280765; });
(void)({ const Value t280766[] = {s2_115515, ({ Value t280769 = ({ const Value t280767[] = {s2_115515, TX(16053), listed({TX(16054), TX(16055), TX(16056), TX(2)})}; call(G.say3_5737, undefined, t280767, uint32_t(3)); }); add(t280769, ({ Value t280768 = get(j_115522, NM(478), SITE(188044)); f5859(s2_115515, c2_115517, t280768, get(j_115522, NM(1129), SITE(188045)), TX(3154)); })); })}; call(G.note_5805, undefined, t280766, uint32_t(2)); });
}
}
return undefined;
}
// net4 175013
Value w20768(const Call& c) { (void)c;     Value v_115738 = c[0]; 
return (less(v_115738, Value(0.0), 0) ? made(SHAPE(2838), {Value((-num(v_115738))), Value(true)}) : made(SHAPE(2839), {v_115738}));
}
// paid 176150
Value w20834(const Call& c) { (void)c;     Value q2_115874 = c[0]; Value s2_115875 = c[1]; 
Value l_115876 = ({ const Value t281917 = ({ const Value t281915 = ({ const Value t281914 = get(q2_115874, NM(2247), SITE(188989)); truthy(t281914) ? t281914 : Value(array()); }); ({ const Value t281916[] = {global(NM(332), SITE(188990))}; invoke(t281915, NM(70), SITE(188991), t281916, uint32_t(1)); }); }); ({ const Value t281918[] = {Value(function(w20835, "", 1, {q2_115874, s2_115875}, 2))}; invoke(t281917, NM(16), SITE(188992), t281918, uint32_t(1)); }); });
return (less(lengthOf(l_115876, SITE(188995)), Value(1.0), 1) ? glue({element(l_115876, 0.0), TX(16280), ({ const Value t281921 = ({ const Value t281919 = l_115876; ({ const Value t281920[] = {Value(1.0)}; invoke(t281919, NM(74), SITE(188993), t281920, uint32_t(1)); }); }); ({ const Value t281922[] = {TX(2834)}; invoke(t281921, NM(17), SITE(188994), t281922, uint32_t(1)); }); }), TX(16281)}) : TX(2));
}
// function 176283
Value w20919(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116015 = c.fn->held_()[0]; const Value c2_116018 = c.fn->held_()[1]; const Value off3_116050 = c.fn->held_()[2];  Value h4_116054 = c[0]; 
Value have3_116055 = ({ const Value t282948 = ({ const Value t282947 = get(s2_116015, NM(3418), SITE(190022)); truthy(t282947) ? t282947 : Value(array()); }); ({ const Value t282949[] = {get(h4_116054, NM(126), SITE(190023))}; invoke(t282948, NM(443), SITE(190024), t282949, uint32_t(1)); }); });
return ({ const Value t282950[] = {get(h4_116054, NM(91), SITE(190025)), listed({TX(774), get(c2_116018, NM(80), SITE(190026)), get(h4_116054, NM(126), SITE(190027))}), made(SHAPE(2890), {get(h4_116054, NM(126), SITE(190028)), (truthy(have3_116055) ? Value(0.0) : get(h4_116054, NM(743), SITE(190029))), ({ const Value t282952 = glue({({ const Value t282951 = get(h4_116054, NM(742), SITE(190030)); truthy(t282951) ? t282951 : TX(2); }), (truthy(have3_116055) ? TX(16583) : TX(2))}); invoke(t282952, NM(328), SITE(190031), nullptr, uint32_t(0)); }), off3_116050})}; call(G.ch_5985, undefined, t282950, uint32_t(3)); });
}
// function 176289
Value w20921(const Call& c) { (void)c;     Value p_116057 = c[0]; 
return element(made(SHAPE(2891), {TX(14401), TX(5227), TX(16584)}), p_116057);
}
// function 177657
Value w21144(const Call& c) { (void)c;     Value p_116576 = c[0]; 
return ({ const Value t284502 = ({ const Value t284500 = p_116576; ({ const Value t284501[] = {Value(function(w21145, "", 1, {}, 2))}; invoke(t284500, NM(16), SITE(191809), t284501, uint32_t(1)); }); }); ({ const Value t284503[] = {TX(67)}; invoke(t284502, NM(17), SITE(191810), t284503, uint32_t(1)); }); });
}
// posts2 178678
Value w21275(const Call& c) { Globals& G = *now_; (void)c;     Value p_116838 = c[0]; Value R6_116839 = c[1]; Value deck4_116840 = c[2]; Value near14_116841 = c[3]; Value t285117 = c[4]; if (t285117.undef()) t285117 = Value(0.0); Value t_116842 = t285117; 
for (Walk t285118(listed({Value((-1.0)), Value(1.0)})); t285118.next();) { Value d_116843 = t285118.now();
{
double a2_116844 = (num(d_116843) * num(add(R6_116839, Value(0.13))));
(void)({ const Value t285119 = p_116838; ({ const Value t285120[] = {Value(a2_116844), Value(0.16), Value(0.4)}; invoke(t285119, NM(239), SITE(192269), t285120, uint32_t(3)); }); });
(void)({ const Value t285121 = p_116838; ({ const Value t285122[] = {Value((a2_116844 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near14_116841) ? TX(16885) : TX(16886))}; invoke(t285121, NM(61), SITE(192270), t285122, uint32_t(5)); }); });
(void)({ const Value t285123 = p_116838; ({ const Value t285124[] = {Value((a2_116844 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near14_116841) ? ({ const Value t285125 = p_116838; ({ const Value t285126[] = {Value((a2_116844 - 0.08)), Value(0.0), Value((a2_116844 + 0.08)), Value(0.0), listed({Value(0.0), TX(16887)}), listed({Value(0.4), TX(16888)}), listed({Value(1.0), TX(16889)})}; invoke(t285125, NM(127), SITE(192271), t285126, uint32_t(7)); }); }) : TX(16890))}; invoke(t285123, NM(61), SITE(192272), t285124, uint32_t(5)); }); });
if (truthy(near14_116841)) {
{
(void)({ const Value t285127 = p_116838; ({ const Value t285128[] = {Value((a2_116844 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16891), Value(0.0)}; invoke(t285127, NM(61), SITE(192273), t285128, uint32_t(6)); }); });
{ double n3_116845 = 0.0;
for (; (n3_116845 < 26.0); (n3_116845 = (n3_116845 + 1.0))) {
{
double y_116846 = (0.12 + Jmod(({ double t285130 = (n3_116845 * 0.08); (t285130 + (num(deck4_116840) * 1.7)); }), 2.04));
(void)({ const Value t285131 = p_116838; ({ const Value t285132[] = {listed({listed({Value((a2_116844 - 0.02)), Value(y_116846)}), listed({Value((a2_116844 + 0.02)), Value((y_116846 + 0.03))})}), TX(16816), Value(0.01)}; invoke(t285131, NM(117), SITE(192274), t285132, uint32_t(3)); }); });
}
} }
(void)({ const Value t285133 = p_116838; ({ const Value t285134[] = {Value((a2_116844 - 0.1)), Value((num(deck4_116840) - 0.15)), Value(0.2), Value(0.17), TX(16876), Value(1.0), Value(0.015)}; invoke(t285133, NM(61), SITE(192275), t285134, uint32_t(7)); }); });
(void)({ const Value t285135 = p_116838; ({ const Value t285136[] = {Value(a2_116844), Value(2.24), Value(0.02), G.BRASS_6088}; invoke(t285135, NM(171), SITE(192276), t285136, uint32_t(4)); }); });
}
}
}
}
if (truthy(near14_116841)) {
{
(void)({ const Value t285137 = p_116838; ({ const Value t285138[] = {Value((num(add(R6_116839, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12178)}; invoke(t285137, NM(61), SITE(192277), t285138, uint32_t(5)); }); });
(void)({ const Value t285139 = p_116838; ({ const Value t285140[] = {TX(16892), add(R6_116839, Value(0.13)), Value(1.555), Value(0.034), TX(4134)}; invoke(t285139, NM(174), SITE(192278), t285140, uint32_t(5)); }); });
(void)({ const Value t285141 = p_116838; ({ const Value t285142[] = {TX(13864), add(R6_116839, Value(0.13)), Value(1.515), Value(0.034), TX(4377)}; invoke(t285141, NM(174), SITE(192279), t285142, uint32_t(5)); }); });
(void)({ const Value t285143 = p_116838; ({ const Value t285144[] = {Value((((-num(R6_116839)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5788)}; invoke(t285143, NM(61), SITE(192280), t285144, uint32_t(5)); }); });
(void)({ const Value t285145 = p_116838; ({ const Value t285146[] = {Value(((-num(R6_116839)) - 0.13)), Value(1.365), Value(0.014), TX(4565), Value(0.0)}; invoke(t285145, NM(171), SITE(192281), t285146, uint32_t(5)); }); });
(void)({ const Value t285147 = p_116838; ({ const Value t285148[] = {Value(((-num(R6_116839)) - 0.13)), Value(1.315), Value(0.014), TX(4205), Value(0.0)}; invoke(t285147, NM(171), SITE(192282), t285148, uint32_t(5)); }); });
}
}
return undefined;
}
// LIVE 179262
Value w21403(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6197;
}
// function 181083
Value w21652(const Call& c) { (void)c;   const Value c2_117684 = c.fn->held_()[0]; const double a2_117685 = num(c.fn->held_()[1]);  Value p_117686 = c[0]; 
return ({ const Value t287514 = p_117686; ({ const Value t287515[] = {Value(0.0), Value(0.0), Value(function(w21653, "", 1, {c2_117684}, 2)), Value(a2_117685)}; invoke(t287514, NM(664), SITE(194004), t287515, uint32_t(4)); }); });
}
// whoFor 182524
Value w21780(const Call& c) { (void)c;     Value a2_118056 = c[0]; 
Value w_118057 = ({ Value t288243 = made(SHAPE(2977), {element(a2_118056, 3.0), element(a2_118056, 2.0), element(a2_118056, 3.0), element(a2_118056, 3.0)}); element(t288243, element(a2_118056, 0.0)); });
return (equal(w_118057, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_118057);
}
// function 182991
Value w21843(const Call& c) { (void)c;   const Value t_118212 = c.fn->held_()[0]; const Value t0_118211 = c.fn->held_()[1]; const Value x_118209 = c.fn->held_()[2]; const Value G23_118208 = c.fn->held_()[3];  Value p_118214 = c[0]; 
double u_118215 = (((num(t_118212) - num(t0_118211)) - 3.2) / 0.8); double z_118216 = (0.09 * std::sin((u_118215 * M_PI)));
(void)({ const Value t288585 = p_118214; ({ const Value t288586[] = {listed({listed({Value(((num(x_118209) - 0.42) - z_118216)), Value((num(get(G23_118208, NM(227), SITE(194731))) * 0.72))}), listed({Value(((num(x_118209) - 0.42) + z_118216)), Value((num(get(G23_118208, NM(227), SITE(194732))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t288585, NM(117), SITE(194733), t288586, uint32_t(3)); }); });
(void)({ const Value t288587 = p_118214; ({ const Value t288588[] = {listed({listed({Value((num(x_118209) - 0.42)), Value(((num(get(G23_118208, NM(227), SITE(194734))) * 0.72) - z_118216))}), listed({Value((num(x_118209) - 0.42)), Value(((num(get(G23_118208, NM(227), SITE(194735))) * 0.72) + z_118216))})}), TX(309), Value(0.012)}; invoke(t288587, NM(117), SITE(194736), t288588, uint32_t(3)); }); });
return undefined;
}
// function 183169
Value w21892(const Call& c) { (void)c;     Value q2_118371 = c[0]; Value n3_118372 = c[1]; 
return Value((Jmod(num(n3_118372), 3.0) < 2.0));
}
// constructor 183610
Value w21950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118488 = c[0]; Value t289350 = c[1]; if (t289350.undef()) t289350 = TX(17277); Value folder_118489 = t289350; 
(void)({ const Value t289351 = station5_118488; set(self, NM(268), t289351, SITE(195367)); t289351; });
(void)({ const Value t289352 = folder_118489; set(self, NM(4415), t289352, SITE(195368)); t289352; });
(void)({ const Value t289353 = null; set(self, NM(4416), t289353, SITE(195369)); t289353; });
(void)({ const Value t289354 = construct(global(NM(679), SITE(195370)), nullptr, uint32_t(0)); set(self, NM(4417), t289354, SITE(195371)); t289354; });
(void)({ const Value t289355 = construct(global(NM(306), SITE(195372)), nullptr, uint32_t(0)); set(self, NM(1478), t289355, SITE(195373)); t289355; });
(void)({ const Value t289356 = Value(object()); set(self, NM(1572), t289356, SITE(195374)); t289356; });
(void)({ const Value t289357 = TX(3158); set(self, NM(673), t289357, SITE(195375)); t289357; });
(void)({ const Value t289358 = Value(object()); set(self, NM(1290), t289358, SITE(195376)); t289358; });
(void)({ const Value t289359 = construct(global(NM(306), SITE(195377)), nullptr, uint32_t(0)); set(self, NM(280), t289359, SITE(195378)); t289359; });
(void)({ const Value t289360 = Value(array()); set(self, NM(2282), t289360, SITE(195379)); t289360; });
(void)({ const double t289361 = 0.0; set(self, NM(1138), Value(t289361), SITE(195380)); t289361; });
(void)({ const double t289362 = 0.0; set(self, NM(1688), Value(t289362), SITE(195381)); t289362; });
(void)({ const Value t289363 = get(global(NM(14), SITE(195382)), NM(1388), SITE(195383)); set(self, NM(1387), t289363, SITE(195384)); t289363; });
(void)({ Value t289365; t289365 = ({ const Value t289366 = get(global(NM(421), SITE(195385)), NM(5), SITE(195386)); if (t289366.none()) goto L289364; const Value t289367 = get(t289366, NM(2571), SITE(195387)); if (t289367.none()) goto L289364; ({ const Value t289368[] = {TX(6805), Value(function(w21951, "", 0, {self}, 2))}; call(t289367, t289366, t289368, uint32_t(2)); }); }); L289364: t289365; });
return self;
}
// function 183667
Value w21964(const Call& c) { (void)c;   const Value I2_118500 = c.fn->held_()[0];  Value a2_118520 = c[0]; Value b_118521 = c[1]; 
return Value(({ Value t289462 = get(element(I2_118500, a2_118520), NM(4041), SITE(195472)); (num(t289462) - num(get(element(I2_118500, b_118521), NM(4041), SITE(195473)))); }));
}
// readable 183924
Value w21992(const Call& c) { (void)c;     Value x_118617 = c[0]; 
Value f3_118618 = get(x_118617, NM(33), SITE(195789));
(void)({ const Value t289796 = Value(function(w21993, "", 4, {x_118617, f3_118618}, 2)); set(x_118617, NM(33), t289796, SITE(195790)); t289796; });
return Value(function(w21994, "", 0, {x_118617}, 2));
}
// view 184043
Value w22007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(196009)), NM(715), SITE(196010)), Value(0.5)), Value(1.45), Value(2.0)});
}
// begin 185319
Value w22231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t291768 = ({ const Value t291767 = get(self, NM(617), SITE(197691)); truthy(t291767) ? t291767 : Value(!truthy(get(self, NM(806), SITE(197692)))); }); truthy(t291768) ? t291768 : get(self, NM(1077), SITE(197693)); }))) {
return Value(!!truthy(get(self, NM(617), SITE(197694))));
}
if (!truthy(get(self, NM(142), SITE(197695)))) {
{
if (!truthy(get(self, NM(4), SITE(197696)))) {
{
(void)({ Value t291770; t291770 = ({ const Value t291771 = get(self, NM(103), SITE(197697)); if (t291771.none()) goto L291769; invoke(t291771, NM(1289), SITE(197698), nullptr, uint32_t(0)); }); L291769: t291770; });
}
}
if (!truthy(get(self, NM(4), SITE(197699)))) {
return Value(false);
}
(void)({ const Value t291772 = self; ({ const Value t291773[] = {get(self, NM(4), SITE(197700)), get(self, NM(140), SITE(197701))}; invoke(t291772, NM(4292), SITE(197702), t291773, uint32_t(2)); }); });
}
}
Value a2_119270 = ({ const Value t291774 = get(self, NM(806), SITE(197703)); ({ const Value t291775[] = {({ Obj* t291776 = object(3); copyInto(t291776, ({ const Value t291777 = self; invoke(t291777, NM(2219), SITE(197704), nullptr, uint32_t(0)); })); t291776->put(NM(673), get(self, NM(673), SITE(197705))); t291776->put(NM(806), get(self, NM(806), SITE(197706))); Value{t291776}; })}; invoke(t291774, NM(1107), SITE(197707), t291775, uint32_t(1)); }); });
(void)({ const Value t291779 = ({ Obj* t291778 = object(10); t291778->put(NM(34), Value(1.0)); t291778->put(NM(485), listed({Value(0.0), get(a2_119270, NM(85), SITE(197708))})); t291778->put(NM(210), Value(array())); t291778->put(NM(2424), Value(array())); copyInto(t291778, a2_119270); t291778->put(NM(123), Value(0.0)); t291778->put(NM(428), get(a2_119270, NM(85), SITE(197709))); t291778->put(NM(125), Value(0.0)); t291778->put(NM(171), made(SHAPE(959), {Value(function(w22232, "engine", 1, {self}, 2))})); t291778->put(NM(1131), Value(function(w22233, "go", 0, {self}, 2))); Value{t291778}; }); set(self, NM(617), t291779, SITE(197710)); t291779; });
if (truthy(get(a2_119270, NM(603), SITE(197711)))) {
(void)({ const Value t291780 = global(NM(50), SITE(197712)); ({ const Value t291781[] = {get(self, NM(1460), SITE(197713)), ({ const Value t291782 = self; ({ const Value t291783[] = {get(self, NM(603), SITE(197714))}; invoke(t291782, NM(386), SITE(197715), t291783, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t291780, NM(55), SITE(197716), t291781, uint32_t(3)); }); });
}
return Value(true);
}
// st3 185488
Value w22260(const Call& c) { Globals& G = *now_; (void)c;     Value t_119319 = c[0]; Value a2_119320 = c[1]; Value b_119321 = c[2]; 
return ({ const Value t292043[] = {Value(({ double t292044 = (num(t_119319) - num(a2_119320)); (t292044 / (num(b_119321) - num(a2_119320))); }))}; call(G.ease28_6413, undefined, t292043, uint32_t(1)); });
}
// shadow 186989
Value w22436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120182 = c[0]; Value a2_120183 = c[1]; Value b_120184 = c[2]; Value w_120185 = c[3]; Value d_120186 = c[4]; Value t294289 = c[5]; if (t294289.undef()) t294289 = Value(0.5); Value al_120187 = t294289; 
const Value t294292 = listOf(({ const Value t294290 = self; ({ const Value t294291[] = {n3_120182, a2_120183, b_120184, Value(0.0)}; invoke(t294290, NM(1044), SITE(199617), t294291, uint32_t(4)); }); })); Value X_120188 = element(t294292, 0.0); Value Y_120189 = element(t294292, 1.0); Value k_120190 = get(get(self, NM(207), SITE(199618)), NM(152), SITE(199619));
(void)({ Value t294295 = get(self, NM(7), SITE(199620)); Value t294296 = add(X_120188, Value((({ Value t294293 = element(get(get(self, NM(207), SITE(199621)), NM(331), SITE(199622)), n3_120182); (num(t294293) - (num(get(self, NM(4), SITE(199623))) / 2.0)); }) * 0.012))); Value t294297 = add(Y_120189, Value(3.0)); double t294298 = (num(w_120185) * num(k_120190)); double t294299 = ({ double t294294 = (num(d_120186) * num(k_120190)); (t294294 * G.F5_6471); }); f2044(t294295, t294296, t294297, Value(t294298), Value(t294299), listed({Value(18.0), Value(9.0), Value(4.0)}), al_120187); });
return undefined;
}
// block 187539
Value w22528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120482 = c[0]; Value a2_120483 = c[1]; Value b_120484 = c[2]; 
(void)({ const Value t295020 = p_120482; ({ const Value t295021[] = {Value((num(a2_120483) - 0.08)), b_120484, Value(0.16), Value(0.07), ({ const Value t295022 = p_120482; ({ const Value t295023[] = {Value(0.0), b_120484, Value(0.0), add(b_120484, Value(0.07)), listed({Value(0.0), TX(4543)}), listed({Value(1.0), TX(17772)})}; invoke(t295022, NM(127), SITE(200125), t295023, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t295020, NM(61), SITE(200126), t295021, uint32_t(8)); }); });
(void)({ const Value t295024 = p_120482; ({ const Value t295025[] = {listed({listed({Value((num(a2_120483) - 0.08)), add(b_120484, Value(0.055))}), listed({Value((num(a2_120483) - 0.03)), add(b_120484, Value(0.07))})}), TX(17693), Value(0.0014)}; invoke(t295024, NM(117), SITE(200127), t295025, uint32_t(3)); }); });
(void)({ const Value t295026 = p_120482; ({ const Value t295027[] = {listed({listed({add(a2_120483, Value(0.08)), add(b_120484, Value(0.055))}), listed({add(a2_120483, Value(0.03)), add(b_120484, Value(0.07))})}), TX(17693), Value(0.0014)}; invoke(t295026, NM(117), SITE(200128), t295027, uint32_t(3)); }); });
for (Walk t295028(listed({Value((-0.042)), Value(0.042)})); t295028.next();) { Value d_120485 = t295028.now();
(void)({ const Value t295029 = p_120482; ({ const Value t295030[] = {Value((num(add(a2_120483, d_120485)) - 0.003)), b_120484, Value(0.006), Value(0.07), TX(4132), Value(0.0)}; invoke(t295029, NM(61), SITE(200129), t295030, uint32_t(6)); }); });
}
(void)({ const Value t295031 = self; ({ const Value t295032[] = {p_120482, TX(17773), a2_120483, add(b_120484, Value(0.024)), Value(0.024), Value(0.07), TX(4919), Value(700.0)}; invoke(t295031, NM(39), SITE(200130), t295032, uint32_t(8)); }); });
return undefined;
}
// lines6 188173
Value w22614(const Call& c) { Globals& G = *now_; (void)c;     Value p_120900 = c[0]; Value a2_120901 = c[1]; Value y_120902 = c[2]; Value w_120903 = c[3]; Value n3_120904 = c[4]; Value t295945 = c[5]; if (t295945.undef()) t295945 = TX(17864); Value c2_120905 = t295945; 
{ double i_120906 = 0.0;
for (; less(Value(i_120906), n3_120904, 0); (i_120906 = (i_120906 + 1.0))) {
(void)({ const Value t295947 = p_120900; ({ const Value t295948[] = {a2_120901, Value((num(y_120902) - (i_120906 * 0.0095))), Value((num(w_120903) * (({ double t295950 = i_120906; (t295950 == (num(n3_120904) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t295949[] = {Value(i_120906), Value(double(i32((num(a2_120901) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t295949, uint32_t(2)); }))))))), Value(0.0034), c2_120905, Value(0.0)}; invoke(t295947, NM(61), SITE(200647), t295948, uint32_t(6)); }); });
} }
return undefined;
}
// live 188487
Value w22661(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121024 = c.fn->held_()[0];  Value p_121028 = c[0]; Value t_121029 = c[1]; 
Value how_121030 = ({ const Value t296323 = ({ Value t296322 = G.PUMP2_6563; element(t296322, get(q2_121024, NM(391), SITE(200806))); }); truthy(t296323) ? t296323 : Value(array()); }); Value like_121031 = made(SHAPE(1201), {({ const Value t296324 = get(q2_121024, NM(1730), SITE(200807)); !t296324.none() ? t296324 : Value(11.0); }), Value(1.0)}); Value L5_121032 = ({ const Value t296325[] = {like_121031}; call(G.long3_6551, undefined, t296325, uint32_t(1)); });
if (equal(element(how_121030, 0.0), TX(5257))) {
{
double X_121035 = (4.75 + (num(L5_121032) / 2.0)); double a2_121036 = (less(element(how_121030, 1.0), Value(0.0), 0) ? 4.35 : (X_121035 + ({ double t296326 = (num(L5_121032) * 0.5); (t296326 * num(element(how_121030, 1.0))); })));
(void)({ const Value t296327[] = {p_121028, get(q2_121024, NM(1062), SITE(200808)), Value((2.0 - (num(({ const Value t296328[] = {get(q2_121024, NM(1062), SITE(200809))}; call(G.long3_6551, undefined, t296328, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6553, undefined, t296327, uint32_t(4)); });
(void)({ const Value t296329 = p_121028; ({ const Value t296330[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5538), Value(0.03)}; invoke(t296329, NM(570), SITE(200810), t296330, uint32_t(3)); }); });
(void)({ const Value t296331[] = {p_121028, Value(2.42), TX(3154), made(SHAPE(3100), {t_121029, Value((-1.0)), TX(530), made(SHAPE(3101), {Value((0.1 * num(({ const Value t296332[] = {Value((num(t_121029) * 0.8))}; call(G.sin10_6544, undefined, t296332, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6549, undefined, t296331, uint32_t(4)); });
if (less(element(how_121030, 1.0), Value(0.0), 3)) {
(void)({ const Value t296333 = p_121028; ({ const Value t296334[] = {Value(0.0), Value(0.16), Value(function(w22662, "", 1, {Value(a2_121036), how_121030, t_121029}, 2))}; invoke(t296333, NM(664), SITE(200811), t296334, uint32_t(3)); }); });
}
(void)({ const Value t296335[] = {p_121028, like_121031, Value(X_121035), Value(1.0)}; call(G.auto_6553, undefined, t296335, uint32_t(4)); });
if (less(element(how_121030, 1.0), Value(0.0), 0)) {
(void)({ const Value t296336[] = {p_121028, Value(a2_121036), element(how_121030, 2.0), made(SHAPE(3097), {t_121029, element(how_121030, 3.0), (less(t_121029, Value(3.0), 0) ? TX(500) : ({ const Value t296337 = element(how_121030, 4.0); truthy(t296337) ? t296337 : TX(497); }))})}; call(G.man2_6549, undefined, t296336, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_121033 = equal(get(q2_121024, NM(391), SITE(200812)), TX(1613)); double u_121034 = (slow5_121033 ? (num(t_121029) / 7.4) : ((num(t_121029) - 1.4) / 4.0));
if (((!truthy(element(how_121030, 0.0)) && (u_121034 > 0.0)) && (u_121034 < 1.0))) {
{
Value x_121038 = (slow5_121033 ? ({ const Value t296338[] = {Value(3.0), Value(9.0), Value(u_121034)}; call(G.mix37_6541, undefined, t296338, uint32_t(3)); }) : ({ const Value t296339[] = {Value(5.0), Value(14.0), Value((u_121034 * u_121034))}; call(G.mix37_6541, undefined, t296339, uint32_t(3)); }));
(void)({ const Value t296340 = p_121028; ({ const Value t296341[] = {get(like_121031, NM(495), SITE(200813)), x_121038, Value(0.22), Value(0.94), made(SHAPE(1873), {Value(1.0), Value(1.0), Value((num(x_121038) * 3.0))})}; invoke(t296340, NM(1141), SITE(200814), t296341, uint32_t(5)); }); });
if ((equal(get(q2_121024, NM(391), SITE(200815)), TX(17924)) && (u_121034 > 0.4))) {
(void)({ const Value t296342[] = {p_121028, t_121029, Value((num(x_121038) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6556, undefined, t296342, uint32_t(11)); });
}
}
}
if (truthy(get(q2_121024, NM(3467), SITE(200816)))) {
(void)({ const Value t296343[] = {p_121028, Value(9.3), t_121029, Value((u_121034 > 1.0))}; call(G.boy_6564, undefined, t296343, uint32_t(4)); });
}
if (equal(element(how_121030, 0.0), TX(1088))) {
(void)({ const Value t296344 = p_121028; ({ const Value t296345[] = {Value(0.0), Value(0.1), Value(function(w22663, "", 1, {t_121029}, 2))}; invoke(t296344, NM(664), SITE(200817), t296345, uint32_t(3)); }); });
}
if (equal(element(how_121030, 0.0), TX(17925))) {
(void)({ const Value t296346[] = {p_121028, t_121029, element(how_121030, 1.0), (less(element(how_121030, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t296347[] = {get(q2_121024, NM(1062), SITE(200818))}; call(G.long3_6551, undefined, t296347, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t296348[] = {get(q2_121024, NM(1062), SITE(200819))}; call(G.long3_6551, undefined, t296348, uint32_t(1)); })))))})})), made(SHAPE(56), {(less(t_121029, Value(3.6), 0) ? TX(4669) : TX(497)), Value((less(element(how_121030, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6550, undefined, t296346, uint32_t(5)); });
}
(void)({ const Value t296349[] = {p_121028, get(q2_121024, NM(1062), SITE(200820)), Value(((3.9 + (num(({ const Value t296350[] = {get(q2_121024, NM(1062), SITE(200821))}; call(G.long3_6551, undefined, t296350, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6553, undefined, t296349, uint32_t(4)); });
(void)({ const Value t296351 = p_121028; ({ const Value t296352[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5538), Value(0.03)}; invoke(t296351, NM(570), SITE(200822), t296352, uint32_t(3)); }); });
(void)({ const Value t296353[] = {p_121028, Value(3.45), TX(3154), made(SHAPE(3102), {t_121029, TX(530), made(SHAPE(3101), {Value((0.14 * num(({ const Value t296354[] = {Value((num(t_121029) * 0.8))}; call(G.sin10_6544, undefined, t296354, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6549, undefined, t296353, uint32_t(4)); });
return undefined;
}
// function 188914
Value w22732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121220 = c[0]; 
(void)({ const Value t296841[] = {p2_121220, Value(0.3)}; call(G.boxstand_2428, undefined, t296841, uint32_t(2)); });
return undefined;
}
// put 189334
Value w22802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_121392 = c[0]; 
(void)({ const Value t297397 = get(self, NM(476), SITE(201216)); ({ const Value t297398[] = {TX(64), get(d_121392, NM(39), SITE(201217))}; invoke(t297397, NM(106), SITE(201218), t297398, uint32_t(2)); }); });
if (({ Value t297402 = ({ Value t297400; t297400 = ({ const Value t297401 = get(self, NM(550), SITE(201219)); if (t297401.none()) goto L297399; get(t297401, NM(221), SITE(201220)); }); L297399: t297400; }); equal(t297402, get(d_121392, NM(221), SITE(201221))); })) {
return undefined;
}
Value E2_121393 = ({ const Value t297407 = ({ const Value t297403 = G.SHOW2_6575; const Value t297404 = element(t297403, ({ const Value t297405[] = {d_121392}; call(G.pick5_6576, undefined, t297405, uint32_t(1)); })); ({ const Value t297406[] = {d_121392}; call(t297404, t297403, t297406, uint32_t(1)); }); }); set(self, NM(704), t297407, SITE(201222)); t297407; }); Value P15_121394 = made(SHAPE(3122), {add(get(E2_121393, NM(101), SITE(201223)), Value(0.5)), ({ const Value t297409 = ({ const Value t297408 = get(E2_121393, NM(2357), SITE(201224)); truthy(t297408) ? t297408 : Value(array()); }); ({ const Value t297410[] = {Value(function(w22803, "", 1, {}, 2))}; invoke(t297409, NM(16), SITE(201225), t297410, uint32_t(1)); }); }), ({ const Value t297411 = get(E2_121393, NM(1516), SITE(201226)); truthy(t297411) ? t297411 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t297412 = get(E2_121393, NM(425), SITE(201227)); truthy(t297412) ? t297412 : TX(3154); })})})});
(void)({ const Value t297417 = ({ Arr* t297413 = array(1); spread(t297413, ({ const Value t297414[] = {({ const Value t297415 = get(P15_121394, NM(2357), SITE(201228)); ({ const Value t297416[] = {Value(function(w22804, "", 1, {}, 2))}; invoke(t297415, NM(16), SITE(201229), t297416, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201230)), t297414, uint32_t(1)); })); Value{t297413}; }); set(self, NM(2130), t297417, SITE(201231)); t297417; });
(void)({ const Value t297418 = self; ({ const Value t297419[] = {d_121392, P15_121394, Value(true)}; invoke(t297418, NM(1289), SITE(201232), t297419, uint32_t(3)); }); });
return undefined;
}
// function 189896
Value w22862(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121673 = c[0]; 
(void)({ const Value t297926 = p2_121673; ({ const Value t297927[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18152), G.INK22_6594, Value(0.01)}; invoke(t297926, NM(61), SITE(201538), t297927, uint32_t(7)); }); });
(void)({ const Value t297928 = p2_121673; ({ const Value t297929[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4785), Value(0.0)}; invoke(t297928, NM(61), SITE(201539), t297929, uint32_t(6)); }); });
return undefined;
}
// function 190344
Value w22945(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121859 = c[0]; 
(void)({ const Value t298550 = p2_121859; ({ const Value t298551[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1840), G.INK22_6594, Value(0.03)}; invoke(t298550, NM(61), SITE(201839), t298551, uint32_t(7)); }); });
(void)({ const Value t298552 = p2_121859; ({ const Value t298553[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4785), G.INK22_6594, Value(0.03)}; invoke(t298552, NM(61), SITE(201840), t298553, uint32_t(7)); }); });
(void)({ const Value t298554 = p2_121859; ({ const Value t298555[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18188), G.INK22_6594, Value(0.01)}; invoke(t298554, NM(61), SITE(201841), t298555, uint32_t(7)); }); });
(void)({ const Value t298556 = p2_121859; ({ const Value t298557[] = {TX(18269), Value(0.06), Value(1.13), Value(0.16), TX(17908), TX(11), Value(600.0)}; invoke(t298556, NM(174), SITE(201842), t298557, uint32_t(7)); }); });
{ double i_121860 = 0.0;
for (; (i_121860 < 4.0); (i_121860 = (i_121860 + 1.0))) {
(void)({ const Value t298559 = p2_121859; ({ const Value t298560[] = {Value(((-0.18) + (i_121860 * 0.14))), Value(0.82), Value(0.035), ({ Value t298561 = listed({TX(17414), TX(4541), TX(18124), TX(1864)}); element(t298561, i_121860); }), G.INK22_6594, Value(0.006)}; invoke(t298559, NM(171), SITE(201843), t298560, uint32_t(6)); }); });
} }
return undefined;
}
// chalk 190372
Value w22951(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298580[] = {Value(1.0)}; call(G.HALL4_6629, undefined, t298580, uint32_t(1)); });
}
// now3 190973
Value w23040(const Call& c) { (void)c;     Value q2_122097 = c[0]; Value t_122098 = c[1]; 
return Value((!truthy(get(q2_122097, NM(1132), SITE(202159))) ? (-1.0) : (truthy(get(q2_122097, NM(780), SITE(202158))) ? 99.0 : (num(t_122098) - num(get(q2_122097, NM(4465), SITE(202157)))))));
}
// function 192087
Value w23262(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122800 = c.fn->held_()[0];  const Value t301071 = listOf(c[0]); Value w_122801 = element(t301071, 0.0); Value t_122802 = element(t301071, 1.0); 
return glue({TX(2861), (truthy(w_122801) ? glue({TX(14160), ({ const Value t301072[] = {({ const Value t301073[] = {w_122801}; call(G.NAME3_6662, undefined, t301073, uint32_t(1)); })}; call(h4_122800, undefined, t301072, uint32_t(1)); }), TX(18631)}) : TX(2)), ({ const Value t301074[] = {t_122802}; call(h4_122800, undefined, t301074, uint32_t(1)); }), TX(2803)});
}
// pic3 193059
Value w23449(const Call& c) { Globals& G = *now_; (void)c;     Value g_123394 = c[0]; 
return glue({TX(18860), get(g_123394, NM(495), SITE(204196)), TX(14228), (truthy(get(g_123394, NM(1630), SITE(204199))) ? glue({TX(18861), ({ const Value t302541[] = {get(g_123394, NM(1630), SITE(204197))}; call(G.idOf_384, undefined, t302541, uint32_t(1)); }), TX(18862)}) : glue({TX(18863), ({ const Value t302542 = get(g_123394, NM(1227), SITE(204198)); !t302542.none() ? t302542 : Value(0.0); }), TX(18862)})), TX(18864)});
}
// unsaid 193210
Value w23481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123435 = get(get(self, NM(103), SITE(204370)), NM(2254), SITE(204371));
if (truthy(get(e_123435, NM(1572), SITE(204372)))) {
(void)({ const Value t302735 = ({ const Value t302733 = G.way2_5996; ({ const Value t302734[] = {get(self, NM(103), SITE(204373)), get(e_123435, NM(1572), SITE(204374))}; invoke(t302733, NM(2244), SITE(204375), t302734, uint32_t(2)); }); }); set(self, NM(103), t302735, SITE(204376)); t302735; });
} else {
if (truthy(get(e_123435, NM(176), SITE(204377)))) {
{
const Value t302738 = listOf(({ const Value t302736 = G.way2_5996; ({ const Value t302737[] = {get(self, NM(103), SITE(204378))}; invoke(t302736, NM(2243), SITE(204379), t302737, uint32_t(1)); }); })); Value s2_123436 = element(t302738, 0.0); Value again4_123437 = element(t302738, 1.0);
(void)({ const Value t302739 = s2_123436; set(self, NM(103), t302739, SITE(204380)); t302739; });
(void)({ const Value t302740 = (truthy(again4_123437) ? TX(18888) : TX(18889)); set(self, NM(1639), t302740, SITE(204381)); t302740; });
}
} else {
return undefined;
}
}
(void)({ const Value t302741 = self; invoke(t302741, NM(35), SITE(204382), nullptr, uint32_t(0)); });
return undefined;
}
// tell 193231
Value w23485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_123439 = c[0]; 
Value g_123440 = f5910(was_123439, get(self, NM(103), SITE(204392)));
if (truthy(g_123440)) {
(void)({ Value t302747; t302747 = ({ const Value t302748 = get(self, NM(3866), SITE(204393)); const Value t302749 = get(t302748, NM(2355), SITE(204394)); if (t302749.none()) goto L302746; ({ const Value t302750[] = {g_123440}; call(t302749, t302748, t302750, uint32_t(1)); }); }); L302746: t302747; });
}
return undefined;
}
// draw 193488
Value w23518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123495 = c[0]; 
Value y_123496 = (truthy(stay_123495) ? ({ Value t303105; t303105 = ({ const Value t303108 = ({ const Value t303106 = get(self, NM(605), SITE(204803)); ({ const Value t303107[] = {TX(18897)}; invoke(t303106, NM(2585), SITE(204804), t303107, uint32_t(1)); }); }); if (t303108.none()) goto L303104; get(t303108, NM(2586), SITE(204805)); }); L303104: t303105; }) : Value(0.0));
(void)({ const Value t303109 = Value(array()); set(self, NM(100), t303109, SITE(204806)); t303109; });
Value s2_123497 = get(self, NM(103), SITE(204807));
Value p_123498 = undefined;
if (!truthy(s2_123497)) {
{
(void)({ const Value t303110 = null; set(self, NM(1639), t303110, SITE(204808)); t303110; });
(void)({ const Value t303111 = get(self, NM(636), SITE(204809)); invoke(t303111, NM(1144), SITE(204810), nullptr, uint32_t(0)); });
(void)({ const Value t303112 = get(get(self, NM(605), SITE(204811)), NM(18), SITE(204812)); ({ const Value t303113[] = {TX(1589)}; invoke(t303112, NM(2592), SITE(204813), t303113, uint32_t(1)); }); });
(void)({ const Value t303114 = get(get(self, NM(605), SITE(204814)), NM(18), SITE(204815)); ({ const Value t303115[] = {TX(18898)}; invoke(t303114, NM(307), SITE(204816), t303115, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4476), SITE(204817)), NM(476), SITE(204818)), NM(2017), SITE(204819)))) {
(void)({ const Value t303116 = get(self, NM(605), SITE(204820)); ({ const Value t303117[] = {get(get(self, NM(4476), SITE(204821)), NM(476), SITE(204822))}; invoke(t303116, NM(4487), SITE(204823), t303117, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(204824)), NM(220), SITE(204825)))) {
(void)({ const Value t303118 = get(self, NM(605), SITE(204826)); ({ const Value t303119[] = {get(get(self, NM(767), SITE(204827)), NM(476), SITE(204828))}; invoke(t303118, NM(2564), SITE(204829), t303119, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t303120 = get(get(self, NM(605), SITE(204830)), NM(18), SITE(204831)); ({ const Value t303121[] = {TX(18898)}; invoke(t303120, NM(2592), SITE(204832), t303121, uint32_t(1)); }); });
{
Value v_123500 = ({ const Value t303123 = ({ Arr* t303122 = array(2); t303122->push(s2_123497); spread(t303122, get(self, NM(81), SITE(204833))); const Value t303122r = call(G.view9_8335, undefined, t303122->a, uint32_t(t303122->n)); keep(t303122); t303122r; }); set(self, NM(296), t303123, SITE(204834)); t303123; });
if (!equal(get(v_123500, NM(2184), SITE(204835)), TX(3637))) {
(void)({ const Value t303124 = null; set(self, NM(2305), t303124, SITE(204836)); t303124; });
}
(void)(p_123498 = ({ const Value t303127 = ({ const Value t303126 = element(self, ({ Value t303125 = made(SHAPE(3257), {TX(3335), TX(18899), TX(18899), TX(18899), TX(3932), TX(3637), TX(965), TX(3024), TX(14675), TX(3931), TX(1109)}); element(t303125, get(v_123500, NM(2184), SITE(204837))); })); truthy(t303126) ? t303126 : get(self, NM(424), SITE(204838)); }); ({ const Value t303128[] = {self, v_123500}; invoke(t303127, NM(516), SITE(204839), t303128, uint32_t(2)); }); }));
}
Value word5_123499 = (truthy(get(self, NM(1639), SITE(204841))) ? glue({TX(18900), ({ const Value t303129[] = {get(self, NM(1639), SITE(204840))}; call(G.h3_6741, undefined, t303129, uint32_t(1)); }), TX(2803)}) : TX(2));
(void)({ const Value t303130 = null; set(self, NM(1639), t303130, SITE(204842)); t303130; });
(void)({ Value t303138 = get(self, NM(605), SITE(204857)); ({ const Value t303137 = glue({TX(18901), (truthy(get(p_123498, NM(158), SITE(204843))) ? TX(2) : TX(3335)), TX(5097), (truthy(get(p_123498, NM(158), SITE(204847))) ? glue({TX(18902), ({ const Value t303131 = global(NM(2614), SITE(204844)); ({ const Value t303132[] = {get(p_123498, NM(158), SITE(204845))}; invoke(t303131, NM(2615), SITE(204846), t303132, uint32_t(1)); }); }), TX(18903)}) : TX(2)), TX(2944), (truthy(get(p_123498, NM(1455), SITE(204850))) ? glue({TX(18904), ({ const Value t303133[] = {get(p_123498, NM(107), SITE(204848))}; call(G.h3_6741, undefined, t303133, uint32_t(1)); }), TX(18905)}) : ({ const Value t303134[] = {get(p_123498, NM(107), SITE(204849))}; call(G.h3_6741, undefined, t303134, uint32_t(1)); })), (truthy(get(p_123498, NM(1640), SITE(204852))) ? glue({TX(2963), ({ const Value t303135[] = {get(p_123498, NM(1640), SITE(204851))}; call(G.h3_6741, undefined, t303135, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2801), (truthy(s2_123497) ? ({ const Value t303136 = self; invoke(t303136, NM(2247), SITE(204853), nullptr, uint32_t(0)); }) : TX(2)), TX(18906), word5_123499, get(p_123498, NM(6), SITE(204854)), TX(18907), (truthy(get(p_123498, NM(191), SITE(204856))) ? glue({TX(18908), get(p_123498, NM(191), SITE(204855)), TX(2848)}) : TX(2))}); set(t303138, NM(108), t303137, SITE(204858)); t303137; }); });
{
Value t_123501 = ({ const Value t303139 = get(self, NM(605), SITE(204859)); ({ const Value t303140[] = {TX(18909)}; invoke(t303139, NM(2585), SITE(204860), t303140, uint32_t(1)); }); });
if (truthy(t_123501)) {
{
(void)({ const Value t303141 = t_123501; ({ const Value t303142[] = {get(get(self, NM(1899), SITE(204861)), NM(476), SITE(204862))}; invoke(t303141, NM(2701), SITE(204863), t303142, uint32_t(1)); }); });
(void)({ const Value t303143 = get(self, NM(1899), SITE(204864)); ({ const Value t303144[] = {Value(true)}; invoke(t303143, NM(1973), SITE(204865), t303144, uint32_t(1)); }); });
}
}
}
{
Value t_123502 = ({ const Value t303145 = get(self, NM(605), SITE(204866)); ({ const Value t303146[] = {TX(18910)}; invoke(t303145, NM(2585), SITE(204867), t303146, uint32_t(1)); }); });
if (truthy(t_123502)) {
(void)({ const Value t303147 = t_123502; ({ const Value t303148[] = {get(get(self, NM(101), SITE(204868)), NM(476), SITE(204869))}; invoke(t303147, NM(2701), SITE(204870), t303148, uint32_t(1)); }); });
}
}
{
Value t_123503 = ({ const Value t303149 = get(self, NM(605), SITE(204871)); ({ const Value t303150[] = {TX(18911)}; invoke(t303149, NM(2585), SITE(204872), t303150, uint32_t(1)); }); });
if (truthy(t_123503)) {
(void)({ const Value t303151 = t_123503; ({ const Value t303152[] = {get(get(self, NM(219), SITE(204873)), NM(476), SITE(204874))}; invoke(t303151, NM(2701), SITE(204875), t303152, uint32_t(1)); }); });
}
}
{
Value t_123504 = ({ const Value t303153 = get(self, NM(605), SITE(204876)); ({ const Value t303154[] = {TX(18912)}; invoke(t303153, NM(2585), SITE(204877), t303154, uint32_t(1)); }); });
if (truthy(t_123504)) {
(void)({ const Value t303155 = t_123504; ({ const Value t303156[] = {get(get(self, NM(1821), SITE(204878)), NM(476), SITE(204879))}; invoke(t303155, NM(2701), SITE(204880), t303156, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t303157 = equal(element(get(self, NM(81), SITE(204881)), 0.0), TX(3166)); !t303157 ? Value(t303157) : get(s2_123497, NM(2211), SITE(204882)); }))) {
{
Value g_123505 = ({ const Value t303158 = G.tale_5998; ({ const Value t303159[] = {s2_123497}; invoke(t303158, NM(2215), SITE(204883), t303159, uint32_t(1)); }); });
if (truthy(g_123505)) {
(void)({ const Value t303160 = get(self, NM(2250), SITE(204884)); ({ const Value t303161[] = {made(SHAPE(584), {g_123505})}; invoke(t303160, NM(2444), SITE(204885), t303161, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2250), SITE(204886)), NM(220), SITE(204887)))) {
(void)({ const Value t303162 = get(self, NM(605), SITE(204888)); ({ const Value t303163[] = {get(get(self, NM(2250), SITE(204889)), NM(476), SITE(204890))}; invoke(t303162, NM(2564), SITE(204891), t303163, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(204892)), NM(220), SITE(204893)))) {
(void)({ const Value t303164 = get(self, NM(605), SITE(204894)); ({ const Value t303165[] = {get(get(self, NM(767), SITE(204895)), NM(476), SITE(204896))}; invoke(t303164, NM(2564), SITE(204897), t303165, uint32_t(1)); }); });
}
if (truthy(get(p_123498, NM(636), SITE(204898)))) {
(void)({ const Value t303168 = ({ const Value t303166 = get(self, NM(605), SITE(204899)); ({ const Value t303167[] = {TX(18913)}; invoke(t303166, NM(2585), SITE(204900), t303167, uint32_t(1)); }); }); ({ const Value t303169[] = {get(get(self, NM(636), SITE(204901)), NM(476), SITE(204902))}; invoke(t303168, NM(1445), SITE(204903), t303169, uint32_t(1)); }); });
} else {
(void)({ const Value t303170 = get(self, NM(636), SITE(204904)); invoke(t303170, NM(1144), SITE(204905), nullptr, uint32_t(0)); });
}
(void)({ const Value t303171 = get(get(self, NM(605), SITE(204906)), NM(18), SITE(204907)); ({ const Value t303172[] = {TX(1589), Value(!!truthy(get(p_123498, NM(636), SITE(204908))))}; invoke(t303171, NM(19), SITE(204909), t303172, uint32_t(2)); }); });
(void)({ Value t303177 = ({ const Value t303174 = get(self, NM(605), SITE(204910)); ({ const Value t303175[] = {TX(18897)}; invoke(t303174, NM(2585), SITE(204911), t303175, uint32_t(1)); }); }); ({ const Value t303176 = ({ const Value t303173 = y_123496; truthy(t303173) ? t303173 : Value(0.0); }); set(t303177, NM(2586), t303176, SITE(204912)); t303176; }); });
(void)({ const Value t303178 = self; invoke(t303178, NM(4275), SITE(204913), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(204914)))) {
(void)({ const Value t303179 = self; invoke(t303179, NM(1107), SITE(204915), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 193559
Value w23521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123507 = c[0]; 
double i_123508 = num(get(get(c2_123507, NM(105), SITE(204951)), NM(495), SITE(204952))); Value d_123509 = get(c2_123507, NM(105), SITE(204953));
(void)f5410(c2_123507, Value(i_123508), made(SHAPE(3258), {get(G.C_30, NM(39), SITE(204954)), (truthy(get(d_123509, NM(336), SITE(204962))) ? ({ Value t303204 = get(get(get(self, NM(695), SITE(204955)), NM(219), SITE(204956)), NM(984), SITE(204957)); element(t303204, num(get(d_123509, NM(336), SITE(204958)))); }) : (truthy(get(d_123509, NM(1630), SITE(204961))) ? ({ const Value t303205[] = {Value(i_123508), Value(num(get(d_123509, NM(1630), SITE(204959)))), null}; call(G.other_387, undefined, t303205, uint32_t(3)); }) : ({ const Value t303206[] = {Value(i_123508), ({ const Value t303207[] = {({ const Value t303208 = get(d_123509, NM(1227), SITE(204960)); truthy(t303208) ? t303208 : TX(10); })}; call(G.coatIn_6735, undefined, t303207, uint32_t(1)); })}; call(G.paintOf_378, undefined, t303206, uint32_t(2)); })))}));
return undefined;
}
// look7 193639
Value f23563(Value c2_123610) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123610, NM(495), SITE(205233)), ({ const Value t303489[] = {c2_123610}; call(G.coatOf2_5818, undefined, t303489, uint32_t(1)); })});
}
// function 193651
Value w23575(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123630 = c[0]; 
return ({ const Value t303636 = self; ({ const Value t303637[] = {c2_123630}; invoke(t303636, NM(1498), SITE(205401), t303637, uint32_t(1)); }); });
}
// diary 193786
Value w23641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123784 = c[0]; 
Box* y_123785 = box(Value(0.0));
(void)({ const Value t304040 = Value(array()); set(self, NM(4483), t304040, SITE(205810)); t304040; });
return made(SHAPE(3273), {TX(3966), listed({TX(3166)}), ({ Value t304054 = ({ const Value t304046 = ({ const Value t304044 = ({ const Value t304042 = ({ const Value t304041 = get(v_123784, NM(2185), SITE(205811)); truthy(t304041) ? t304041 : Value(array()); }); ({ const Value t304043[] = {Value(function(w23642, "", 1, {}, 2))}; invoke(t304042, NM(70), SITE(205812), t304043, uint32_t(1)); }); }); ({ const Value t304045[] = {Value(function(w23643, "", 1, {self}, 2))}; invoke(t304044, NM(16), SITE(205813), t304045, uint32_t(1)); }); }); ({ const Value t304047[] = {TX(2)}; invoke(t304046, NM(17), SITE(205814), t304047, uint32_t(1)); }); }); add(t304054, ({ const Value t304052 = ({ const Value t304050 = ({ const Value t304049 = ({ Arr* t304048 = array(1); spread(t304048, get(v_123784, NM(210), SITE(205815))); Value{t304048}; }); invoke(t304049, NM(59), SITE(205816), nullptr, uint32_t(0)); }); ({ const Value t304051[] = {Value(function(w23646, "", 1, {Value(reinterpret_cast<uint64_t>(y_123785), 0), self}, 2))}; invoke(t304050, NM(16), SITE(205817), t304051, uint32_t(1)); }); }); ({ const Value t304053[] = {TX(2)}; invoke(t304052, NM(17), SITE(205818), t304053, uint32_t(1)); }); })); })});
}
// track2 194042
Value w23699(const Call& c) { Globals& G = *now_; (void)c;     Value i_123888 = c[0]; 
Value c2_123889 = element(G.cars5_6760, i_123888); Value d_123890 = ({ Value t304427 = get(c2_123889, NM(1454), SITE(206151)); element(t304427, get(G.S43_6782, NM(1454), SITE(206152))); });
Value finish2_123891 = ({ const Value t304433 = ({ Value t304429; t304429 = ({ const Value t304431 = ({ const Value t304430 = get(G.S43_6782, NM(680), SITE(206153)); if (t304430.none()) goto L304428; get(t304430, NM(617), SITE(206154)); }); if (t304431.none()) goto L304428; get(t304431, NM(1853), SITE(206155)); }); L304428: t304429; }); !t304433.none() ? t304433 : get(({ Value t304432 = G.DIST2_24; element(t304432, get(G.S43_6782, NM(1454), SITE(206156))); }), NM(302), SITE(206157)); });
return made(SHAPE(3277), {finish2_123891, Value((num(({ double t304453 = ({ double t304451 = ({ Value t304448 = ({ const Value t304434 = global(NM(14), SITE(206158)); ({ Arr* t304435 = array(2); t304435->push(get(d_123890, NM(2024), SITE(206159))); spread(t304435, (truthy(({ const Value t304442 = ({ Value t304439; t304439 = ({ const Value t304441 = ({ const Value t304440 = get(G.S43_6782, NM(680), SITE(206168)); if (t304440.none()) goto L304438; get(t304440, NM(617), SITE(206169)); }); if (t304441.none()) goto L304438; get(t304441, NM(2210), SITE(206170)); }); L304438: t304439; }); !truthy(t304442) ? t304442 : get(get(G.S43_6782, NM(680), SITE(206171)), NM(1141), SITE(206172)); })) ? ({ const Value t304436 = listed({get(get(get(G.S43_6782, NM(680), SITE(206160)), NM(1141), SITE(206161)), NM(495), SITE(206162)), get(get(get(get(G.S43_6782, NM(680), SITE(206163)), NM(617), SITE(206164)), NM(2210), SITE(206165)), NM(495), SITE(206166))}); ({ const Value t304437[] = {Value(function(w23700, "", 1, {}, 2))}; invoke(t304436, NM(16), SITE(206167), t304437, uint32_t(1)); }); }) : Value(array()))); const Value t304435r = invoke(t304434, NM(130), SITE(206173), t304435->a, uint32_t(t304435->n)); keep(t304435); t304435r; }); }); (num(t304448) * num(({ const Value t304447 = ({ const bool t304446 = equal(get(G.S43_6782, NM(1225), SITE(206174)), TX(52)); !t304446 ? Value(t304446) : ({ Value t304444; t304444 = get(({ const Value t304445 = G.place8_6785; if (t304445.none()) goto L304443; get(t304445, NM(640), SITE(206175)); }), NM(673), SITE(206176)); L304443: t304444; }); }); truthy(t304447) ? t304447 : Value(1.0); }))); }); (t304451 * num(({ const Value t304450 = ({ const bool t304449 = equal(get(G.S43_6782, NM(1225), SITE(206177)), TX(52)); !t304449 ? Value(t304449) : get(G.S43_6782, NM(673), SITE(206178)); }); truthy(t304450) ? t304450 : Value(1.0); }))); }); add(Value(t304453), get(({ Value t304452 = G.DIST2_24; element(t304452, get(G.S43_6782, NM(1454), SITE(206179))); }), NM(302), SITE(206180))); })) - num(finish2_123891))), get(d_123890, NM(2022), SITE(206181)), get(d_123890, NM(2023), SITE(206182)), get(d_123890, NM(1435), SITE(206183)), get(c2_123889, NM(2627), SITE(206184)), get(c2_123889, NM(4497), SITE(206185)), get(c2_123889, NM(2636), SITE(206186))});
}
// function 194055
Value w23703(const Call& c) { (void)c;      
return Value(1.0);
}
// wipeKey 195221
Value w23815(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_124049 = ({ const Value t305299 = ({ const Value t305296 = ({ const Value t305293 = get(G.wipers_6912, NM(4507), SITE(206989)); !truthy(t305293) ? t305293 : Value(!!truthy(({ const Value t305292[] = {get(G.S43_6782, NM(495), SITE(206990))}; call(G.paneOf_983, undefined, t305292, uint32_t(1)); }))); }); !truthy(t305296) ? t305296 : ({ const Value t305294 = get(G.body2_6756, NM(18), SITE(206991)); ({ const Value t305295[] = {TX(5115)}; invoke(t305294, NM(2096), SITE(206992), t305295, uint32_t(1)); }); }); }); !truthy(t305299) ? t305299 : ({ const Value t305297 = get(G.body2_6756, NM(18), SITE(206993)); ({ const Value t305298[] = {TX(5116)}; invoke(t305297, NM(2096), SITE(206994), t305298, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6916, NM(1162), SITE(206995)), on14_124049)) {
(void)({ Value t305301 = G.WIPE_6916; ({ const bool t305300 = !truthy(on14_124049); set(t305301, NM(1162), Value(t305300), SITE(206996)); t305300; }); });
}
if (truthy(on14_124049)) {
{
(void)({ Value t305303 = G.WIPE_6916; f61(t305303, ({ Value t305302 = G.WIPES_356; element(t305302, get(G.wipers_6912, NM(1225), SITE(206997))); }), undefined); });
if (({ Value t305306 = ({ const Value t305304 = get(G.WIPE_6916, NM(18), SITE(206998)); ({ const Value t305305[] = {TX(2612)}; invoke(t305304, NM(2096), SITE(206999), t305305, uint32_t(1)); }); }); !equal(t305306, Value(less(get(G.wipers_6912, NM(1131), SITE(207000)), Value(0.0), 1))); })) {
(void)({ const Value t305307 = get(G.WIPE_6916, NM(18), SITE(207001)); ({ const Value t305308[] = {TX(2612), Value(less(get(G.wipers_6912, NM(1131), SITE(207002)), Value(0.0), 1))}; invoke(t305307, NM(19), SITE(207003), t305308, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 195446
Value w23856(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6954;
}
// function 195498
Value w23873(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305548[] = {Value((-1.0))}; call(G.next2_6962, undefined, t305548, uint32_t(1)); });
}
// nextMuch 195638
Value w23887(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124114 = call(G.muchKey_6980, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t305702 = !truthy(k_124114); t305702 ? Value(t305702) : call(G.away2_7096, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t305704 = get(G.S43_6782, NM(233), SITE(207386)); ({ const double t305703 = Jmod(num(add(element(get(G.S43_6782, NM(233), SITE(207385)), k_124114), Value(1.0))), 4.0); put(t305704, k_124114, Value(t305703)); t305703; }); });
(void)({ const Value t305705 = G.store4_5148; ({ const Value t305706[] = {TX(767), get(G.S43_6782, NM(233), SITE(207387))}; invoke(t305705, NM(76), SITE(207388), t305706, uint32_t(2)); }); });
(void)f6857();
(void)({ const Value t305707[] = {({ Value t305708 = G.MUCH_6979; element(t305708, element(get(G.S43_6782, NM(233), SITE(207389)), k_124114)); }), TX(19276)}; call(G.showEar_6970, undefined, t305707, uint32_t(2)); });
if ((equal(G.sheet9_7007, TX(19277)) || equal(G.sheet9_7007, TX(5092)))) {
(void)f6867(G.sheet9_7007, Value(true));
}
return undefined;
}
// function 195869
Value w23910(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_7003) || (((equal(get(G.S43_6782, NM(1225), SITE(207464)), TX(3062)) && equal(get(G.S43_6782, NM(603), SITE(207465)), TX(3062))) && !truthy(G.sheet9_7007)) && !truthy(({ const Value t305767 = get(G.body2_6756, NM(18), SITE(207466)); ({ const Value t305768[] = {TX(501)}; invoke(t305767, NM(2096), SITE(207467), t305768, uint32_t(1)); }); })))));
}
// function 196047
Value w24003(const Call& c) { (void)c;     const Value t306347 = listOf(c[0]); Value n3_124288 = element(t306347, 0.0); Value i_124289 = element(t306347, 1.0); 
return glue({TX(2854), n3_124288, TX(2855), ({ const Value t306354 = ({ const Value t306352 = ({ const Value t306350 = ({ const Value t306348 = listed({listed({TX(13), i_124289, TX(114)}), listed({TX(9), i_124289, TX(2973)}), listed({TX(286), add(i_124289, Value(1.0)), TX(114)}), listed({TX(3002), add(i_124289, Value(1.0)), TX(2973)})}); ({ const Value t306349[] = {Value(function(w24004, "", 1, {}, 2))}; invoke(t306348, NM(16), SITE(207965), t306349, uint32_t(1)); }); }); ({ const Value t306351[] = {Value(function(w24005, "", 1, {}, 2))}; invoke(t306350, NM(70), SITE(207966), t306351, uint32_t(1)); }); }); ({ const Value t306353[] = {Value(function(w24006, "", 1, {}, 2))}; invoke(t306352, NM(16), SITE(207967), t306353, uint32_t(1)); }); }); ({ const Value t306355[] = {TX(2)}; invoke(t306354, NM(17), SITE(207968), t306355, uint32_t(1)); }); }), TX(2856)});
}
// what 198469
Value w24309(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7109, NM(478), SITE(209358)), TX(5139)) ? TX(5139) : TX(3355));
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w36, "leafwork.js:82 function"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)f448, "mould.js:23 glows"}, {(const void*)w448, "mould.js:23 glows"},
{(const void*)w485, "germanykit.js:12 lines"},
{(const void*)w507, "germanykit.js:35 function"},
{(const void*)f524, "waterface.js:25 ruffle"},
{(const void*)f526, "waterface.js:31 lake"},
{(const void*)w567, "germanydom.js:26 function"},
{(const void*)f629, "germanyland.js:84 area6"},
{(const void*)f658, "bends.js:15 left"},
{(const void*)w701, "road.js:134 function"},
{(const void*)f744, "road.js:24 kind3"},
{(const void*)w804, "road.js:203 function"},
{(const void*)w809, "road.js:206 function"},
{(const void*)f927, "blobs.js:3 inPool"},
{(const void*)w1086, "fauna.js:195 function"},
{(const void*)f1094, "fauna.js:213 at19"},
{(const void*)w1173, "gallery.js:21 function"},
{(const void*)w1225, "stationkinds.js:138 function"},
{(const void*)w1233, "stationkinds.js:146 text"},
{(const void*)f1323, "restplace.js:64 dim15"},
{(const void*)w1397, "stationlocal.js:81 function"},
{(const void*)w1562, "stationwild.js:19 function"},
{(const void*)w1610, "stationwild.js:41 function"},
{(const void*)g1617, "stationwild.js:47 function"}, {(const void*)w1617, "stationwild.js:47 function"},
{(const void*)w1693, "stationrest.js:45 function"},
{(const void*)f1769, "stationmoonrest.js:13 O2"},
{(const void*)f1969, "roadposts.js:20 pinMark"},
{(const void*)w2085, "roadcut.js:18 function"},
{(const void*)f2163, "roadpaint.js:52 h4"},
{(const void*)f2240, "light.js:86 r4"},
{(const void*)f2241, "light.js:105 col"},
{(const void*)f2267, "lightview.js:26 halo2"},
{(const void*)f2278, "roadview.js:247 clouds2"},
{(const void*)f2336, "roadview.js:419 p"},
{(const void*)f2350, "roadview.js:460 base_"},
{(const void*)f2398, "roadview.js:534 trees4"}, {(const void*)w2398, "roadview.js:534 trees4"},
{(const void*)f2427, "roadview.js:579 on14"},
{(const void*)f2477, "roadview.js:671 top3"}, {(const void*)w2477, "roadview.js:671 top3"},
{(const void*)w2485, "roadview.js:725 function"},
{(const void*)w2557, "roadview.js:832 function"},
{(const void*)w2676, "roadview.js:366 function"},
{(const void*)f2795, "nevadaview.js:107 footAt2"},
{(const void*)f2869, "nevadaland.js:70 r4"},
{(const void*)w2920, "nevadaland.js:173 function"},
{(const void*)w3015, "africalittles.js:107 function"},
{(const void*)f3119, "asiaview.js:147 flush2"},
{(const void*)f3148, "asiaview.js:193 either3"},
{(const void*)f3176, "asiaplaces.js:39 dome3"},
{(const void*)w3190, "asiaplaces.js:67 skyline3"},
{(const void*)w3218, "asiaplaces.js:131 function"},
{(const void*)f3297, "floridaview.js:105 pools"},
{(const void*)f3429, "moontown.js:149 flyers"},
{(const void*)f3449, "mooncity.js:45 x"},
{(const void*)w3491, "mooncity.js:108 function"},
{(const void*)w3580, "mooncity.js:193 function"},
{(const void*)f3606, "mooncity.js:231 one11"},
{(const void*)w3796, "japankit.js:170 function"},
{(const void*)f3952, "japantowns.js:35 r4"},
{(const void*)f4122, "bridges.js:53 q2"},
{(const void*)w4157, "earth.js:75 function"},
{(const void*)w4248, "gorge.js:73 function"},
{(const void*)f4341, "roofs.js:86 fr"},
{(const void*)f4357, "roofs.js:149 wordCard"},
{(const void*)f4369, "portal.js:21 arch2"},
{(const void*)f4455, "sites.js:312 along4"},
{(const void*)f4536, "stakes.js:5 band6"},
{(const void*)f4620, "form3.js:113 clip2"},
{(const void*)w4679, "form3.js:136 function"},
{(const void*)f4775, "houses.js:58 w"},
{(const void*)f4934, "lines.js:26 s2"},
{(const void*)w5004, "skin.js:9 seams"},
{(const void*)f5005, "skin.js:10 at19"},
{(const void*)f5096, "solid.js:44 top3"},
{(const void*)f5342, "rear.js:76 at20"},
{(const void*)w5398, "order.js:10 function"},
{(const void*)f5584, "builder.js:116 plan9"},
{(const void*)f5603, "builder.js:14 heard"},
{(const void*)f5657, "builder.js:95 seen4"}, {(const void*)w5657, "builder.js:95 seen4"},
{(const void*)f5703, "story.js:552 after"}, {(const void*)w5703, "story.js:552 after"},
{(const void*)f5726, "careerroad.js:25 day17"}, {(const void*)w5726, "careerroad.js:25 day17"},
{(const void*)w5759, "careerroad.js:71 done"},
{(const void*)w5802, "career.js:360 function"},
{(const void*)w5884, "career.js:721 function"},
{(const void*)w5945, "career.js:874 function"},
{(const void*)w6042, "shoprudy.js:31 function"},
{(const void*)w6084, "shoprudy.js:50 function"},
{(const void*)f6096, "shopmarta.js:10 put7"},
{(const void*)w6180, "shopollie.js:70 function"},
{(const void*)f6220, "shopollie.js:152 engine2"}, {(const void*)w6220, "shopollie.js:152 engine2"},
{(const void*)w6388, "shopshed.js:145 function"},
{(const void*)w6475, "shopshed.js:263 function"},
{(const void*)w6499, "shopshed.js:277 at"},
{(const void*)w6516, "shopshed.js:296 function"},
{(const void*)w6636, "shopacts.js:147 function"},
{(const void*)w6647, "shopacts.js:174 function"},
{(const void*)f6863, "main.js:361 setLevel"}, {(const void*)w6863, "main.js:361 setLevel"},
{(const void*)w6993, "draw.js:94 constructor"},
{(const void*)w7027, "draw.js:188 band"},
{(const void*)w7062, "draw.js:239 value"},
{(const void*)w7080, "draw.js:256 function"},
{(const void*)f7096, "draw.js:269 pour"},
{(const void*)w7102, "draw.js:292 function"},
{(const void*)f7111, "draw.js:297 pos"},
{(const void*)w7116, "draw.js:304 function"},
{(const void*)w7120, "draw.js:317 constructor"},
{(const void*)w7138, "draw.js:354 function"},
{(const void*)w7148, "draw.js:365 function"},
{(const void*)w7245, "dials2.js:220 function"},
{(const void*)w7248, "dials2.js:225 back"},
{(const void*)w7261, "dials2.js:264 live"},
{(const void*)w7299, "dials2.js:353 function"},
{(const void*)w7304, "dials2.js:365 function"},
{(const void*)f7373, "dials.js:51 X"},
{(const void*)w7397, "dials.js:88 bowl"},
{(const void*)w7447, "dials.js:151 volt"},
{(const void*)w7477, "dials.js:229 live"},
{(const void*)w7561, "dials.js:407 cell"},
{(const void*)w7705, "clocks.js:94 on"},
{(const void*)w7726, "clocks.js:210 function"},
{(const void*)w7773, "clocks.js:274 tint"},
{(const void*)w7805, "report.js:7 function"},
{(const void*)w7833, "report.js:37 function"},
{(const void*)w7976, "paint.js:88 draw"},
{(const void*)w7986, "paint.js:107 other"},
{(const void*)w8120, "traffic.js:105 function"},
{(const void*)w8159, "traffic.js:187 nose"},
{(const void*)w8197, "traffic.js:263 function"},
{(const void*)w8269, "traffic.js:391 function"},
{(const void*)w8477, "eight.js:142 bonnet"},
{(const void*)w8516, "eight.js:573 draw"},
{(const void*)f8572, "bones.js:23 q2"},
{(const void*)w8664, "carart.js:1482 function"},
{(const void*)w8682, "carart.js:1497 function"},
{(const void*)w8752, "young.js:301 front"},
{(const void*)w8794, "young.js:650 draw"},
{(const void*)w8978, "icons.js:498 dash"},
{(const void*)w9009, "cars3.js:28 horn"},
{(const void*)w9132, "hoods.js:7 swell"},
{(const void*)w9232, "room.js:28 f"},
{(const void*)w9332, "cars3.js:8 door"},
{(const void*)w9377, "peoples.js:20 dots"},
{(const void*)w9507, "townside.js:87 function"},
{(const void*)w9533, "sightnames.js:50 BOX2"},
{(const void*)w9535, "shadows.js:10 function"},
{(const void*)w9551, "sunside.js:5 sunSide"},
{(const void*)w9555, "germanykit.js:42 toFro"},
{(const void*)w9627, "germanyview.js:89 r"},
{(const void*)w9705, "germanydom.js:56 function"},
{(const void*)w9722, "germanydom.js:90 stadium"},
{(const void*)w9768, "pumproofs.js:40 topSide"},
{(const void*)w9784, "pumproofs.js:68 function"},
{(const void*)f9860, "alpsview.js:44 q2"},
{(const void*)w9954, "alpsview.js:170 kites"},
{(const void*)w9994, "germanysights.js:83 fairycastle"},
{(const void*)w10153, "germanyregions.js:58 species"},
{(const void*)w10189, "germanylittles.js:61 ropes"},
{(const void*)w10236, "europe.js:23 function"},
{(const void*)w10247, "europe.js:97 mast"},
{(const void*)w10285, "roadlean.js:14 tipOf"},
{(const void*)w10402, "roadfast.js:15 step"},
{(const void*)w10437, "roadfast.js:77 function"},
{(const void*)w10550, "roadhand.js:25 carries"},
{(const void*)w10670, "traffic.js:38 home"},
{(const void*)w10714, "traffic.js:153 pull"},
{(const void*)w10816, "roadage.js:109 function"},
{(const void*)w10845, "roadage.js:155 function"},
{(const void*)w10884, "figure.js:22 thumb"},
{(const void*)w10898, "figure.js:36 crouch"},
{(const void*)w10919, "figure.js:58 partner"},
{(const void*)w11036, "wildkin.js:92 iguanaReady"},
{(const void*)w11046, "wildkin.js:139 hare"},
{(const void*)w11078, "roadside.js:38 shut"},
{(const void*)w11088, "roadside.js:55 function"},
{(const void*)w11225, "stationkinds.js:64 kiosk"},
{(const void*)w11347, "stationlocal.js:27 function"},
{(const void*)w11356, "stationlocal.js:36 function"},
{(const void*)w11377, "stationrest.js:32 function"},
{(const void*)g11451, "stationplays.js:112 function"}, {(const void*)w11451, "stationplays.js:112 function"},
{(const void*)g11470, "stationplays.js:122 function"}, {(const void*)w11470, "stationplays.js:122 function"},
{(const void*)w11706, "stationlife.js:263 ladder"},
{(const void*)w11847, "shopthings.js:1 pan"},
{(const void*)w11914, "cloudpaint.js:184 ac"},
{(const void*)w11929, "cloudpaint.js:201 function"},
{(const void*)w11996, "weather.js:90 function"},
{(const void*)w11999, "weather.js:97 news"},
{(const void*)w12122, "weatherview.js:27 heavyOf"},
{(const void*)w12124, "weatherview.js:30 W"},
{(const void*)w12164, "weatherview.js:122 mirror"},
{(const void*)w12290, "shopwrecks.js:4 rest"},
{(const void*)w12369, "cropforms.js:17 vinerow"},
{(const void*)w12417, "roadpaint.js:13 piece"},
{(const void*)w12479, "roadview.js:60 gorgeAt"},
{(const void*)w12593, "alpssights.js:71 penstock"},
{(const void*)f12635, "alpsvillage.js:18 X"}, {(const void*)w12635, "alpsvillage.js:18 X"},
{(const void*)w12739, "alpsregions.js:28 species"},
{(const void*)w12853, "nevadaview.js:20 function"},
{(const void*)w12916, "nevadaview.js:215 trailers"},
{(const void*)w12941, "nevadaview.js:255 cowboy"},
{(const void*)w12953, "nevadaview.js:270 mustangs"},
{(const void*)w13045, "nevadaland.js:37 runs"},
{(const void*)w13093, "nevadaregions.js:14 function"},
{(const void*)w13128, "lap.js:4 lap"},
{(const void*)w13163, "nevadasights.js:36 rockpile"},
{(const void*)w13275, "nevadasights.js:159 function"},
{(const void*)w13311, "nevadalittles.js:34 saltphoto"},
{(const void*)w13413, "nevadalittles.js:162 swather"},
{(const void*)w13589, "africahouses.js:12 all2"},
{(const void*)w13780, "africaview.js:74 quivers"},
{(const void*)w13791, "africaview.js:151 shop"},
{(const void*)w13874, "africamarket.js:37 fish"},
{(const void*)w13877, "africamarket.js:38 function"},
{(const void*)w13914, "asiaview.js:16 disc"},
{(const void*)w14063, "asiaview.js:372 planters"},
{(const void*)w14149, "asiaplaces.js:177 fumaroles"},
{(const void*)w14253, "africaplaces.js:134 painttowers"},
{(const void*)w14272, "africaplaces.js:150 ksar"},
{(const void*)w14338, "africaplaces.js:233 woolmules"},
{(const void*)w14403, "africa.js:161 species"},
{(const void*)w14441, "asiabazaar.js:32 function"},
{(const void*)w14530, "asia.js:150 function"},
{(const void*)w14609, "floridaview.js:175 function"},
{(const void*)w14661, "floridaview.js:237 skater"},
{(const void*)w14739, "floridaplaces.js:14 glass2"},
{(const void*)w14774, "floridaplaces.js:158 function"},
{(const void*)w14944, "floridacity.js:58 regions8"},
{(const void*)w14965, "florida.js:45 species"},
{(const void*)w14975, "florida.js:64 species"},
{(const void*)w15037, "moonplace.js:25 chapter"},
{(const void*)w15080, "moonstamp.js:58 drum"},
{(const void*)w15135, "moontown.js:47 frontOf"},
{(const void*)w15154, "moontown.js:67 function"},
{(const void*)w15155, "moontown.js:68 tower"},
{(const void*)w15177, "moontown.js:97 bikes"},
{(const void*)w15199, "moontown.js:135 function"},
{(const void*)w15285, "moonlockview.js:9 function"},
{(const void*)w15468, "dreamview.js:188 function"},
{(const void*)w15630, "japantokyo.js:230 cityGlow"},
{(const void*)f15657, "japansights.js:26 pick7"},
{(const void*)w15667, "japanplaces.js:25 localtrain"},
{(const void*)f15668, "japanplaces.js:25 H7"},
{(const void*)w15843, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15874, "japanlittles.js:145 snowman"},
{(const void*)w15982, "track.js:52 spot"},
{(const void*)w16048, "stamps.js:77 function"},
{(const void*)w16127, "roofs.js:44 function"},
{(const void*)w16159, "roofs.js:112 function"},
{(const void*)w16248, "sites.js:23 face"},
{(const void*)w16273, "sites.js:58 chair"},
{(const void*)w16434, "stop.js:16 function"},
{(const void*)w16493, "moon.js:25 function"},
{(const void*)w16498, "moon.js:28 over"},
{(const void*)w16516, "moon.js:51 function"},
{(const void*)w16623, "moon.js:139 function"},
{(const void*)f16740, "moon.js:224 quad2"},
{(const void*)w16767, "form3.js:11 green4"},
{(const void*)w16819, "meet.js:1 chute"},
{(const void*)w16901, "skyline.js:10 function"},
{(const void*)w17139, "scene.js:294 up"},
{(const void*)w17211, "scene.js:382 function"},
{(const void*)w17273, "sky.js:6 wrap"},
{(const void*)w17303, "sky.js:77 bolt"},
{(const void*)w17388, "out.js:29 function"},
{(const void*)w17486, "rules.js:51 function"},
{(const void*)w17514, "moonview.js:7 constructor"},
{(const void*)w17555, "moonview.js:93 glows"},
{(const void*)w17659, "rear.js:6 tall"},
{(const void*)w17680, "hall.js:10 function"},
{(const void*)w17880, "glass.js:86 crystals"},
{(const void*)w17960, "scene.js:160 next"},
{(const void*)w18027, "scene.js:423 stuck"},
{(const void*)w18035, "scene.js:482 doused"},
{(const void*)w18056, "scene.js:594 hole"},
{(const void*)w18252, "profile.js:3 all4"},
{(const void*)w18313, "garage.js:65 function"},
{(const void*)w18411, "wheel.js:60 round"},
{(const void*)w18428, "rivals.js:24 longer2"},
{(const void*)w18438, "rivals.js:60 paceOf"},
{(const void*)w18597, "crowd.js:240 function"},
{(const void*)w18638, "crowd.js:310 function"},
{(const void*)w18644, "surroundlife.js:7 week"},
{(const void*)w18661, "surroundlife.js:25 function"},
{(const void*)w18666, "surroundlife.js:30 function"},
{(const void*)w18688, "surroundlife.js:53 function"},
{(const void*)w18715, "surroundlife.js:82 function"},
{(const void*)w18717, "surroundlife.js:84 function"},
{(const void*)w18863, "surroundlife.js:211 function"},
{(const void*)w18877, "surround.js:42 function"},
{(const void*)w18881, "surround.js:46 function"},
{(const void*)w18937, "surround.js:104 function"},
{(const void*)w18986, "surround.js:156 function"},
{(const void*)w19032, "surround.js:209 scan"},
{(const void*)w19069, "surround.js:252 function"},
{(const void*)w19114, "station.js:67 function"},
{(const void*)w19161, "station.js:153 function"},
{(const void*)w19169, "station.js:160 chain"},
{(const void*)f19171, "station.js:162 F6"},
{(const void*)w19240, "announcer.js:27 function"},
{(const void*)g19247, "announcer.js:38 at"}, {(const void*)w19247, "announcer.js:38 at"},
{(const void*)w19258, "announcer.js:55 on14"},
{(const void*)w19374, "stage.js:75 function"},
{(const void*)w19425, "venue.js:31 room"},
{(const void*)w19455, "venue.js:71 function"},
{(const void*)w19485, "venue.js:119 function"},
{(const void*)w19521, "venue.js:161 function"},
{(const void*)f19530, "venue.js:168 P15"},
{(const void*)w19558, "board.js:39 function"},
{(const void*)w19566, "board.js:58 wideOf2"},
{(const void*)w19647, "heard.js:9 step"},
{(const void*)w19665, "reins.js:22 tells"},
{(const void*)w19673, "reins.js:40 smoke"},
{(const void*)w19719, "roadfeel.js:9 step"},
{(const void*)w19722, "tour.js:5 function"},
{(const void*)w19726, "tour.js:22 constructor"},
{(const void*)w19746, "tour.js:56 watch"},
{(const void*)w19921, "hello.js:36 function"},
{(const void*)w19970, "pad.js:35 yes"},
{(const void*)w20008, "rumble.js:16 lasting"},
{(const void*)w20027, "others.js:20 fill"},
{(const void*)w20130, "story.js:86 tease"},
{(const void*)w20131, "story.js:87 lines"},
{(const void*)w20222, "story.js:257 ask"},
{(const void*)w20304, "story.js:385 act"},
{(const void*)w20310, "story.js:401 ask"},
{(const void*)w20312, "story.js:403 act"},
{(const void*)w20411, "career.js:81 useNames"},
{(const void*)w20414, "career.js:81 The"},
{(const void*)w20455, "career.js:211 die"},
{(const void*)w20502, "career.js:300 useHorns2"},
{(const void*)w20561, "career.js:460 few"},
{(const void*)w20565, "career.js:463 function"},
{(const void*)w20679, "career.js:559 function"},
{(const void*)w20690, "career.js:570 spanner"},
{(const void*)w20768, "career.js:652 net4"},
{(const void*)w20834, "career.js:963 paid"},
{(const void*)w20919, "career.js:1026 function"},
{(const void*)w20921, "career.js:1028 function"},
{(const void*)w21144, "shopcar.js:40 function"},
{(const void*)w21275, "shopollie.js:82 posts2"},
{(const void*)w21403, "shophome.js:1 LIVE"},
{(const void*)w21652, "shopshed.js:57 function"},
{(const void*)w21780, "shopacts.js:185 whoFor"},
{(const void*)w21843, "shoplife.js:34 function"},
{(const void*)w21892, "shoplife.js:49 function"},
{(const void*)w21950, "shopsound.js:20 constructor"},
{(const void*)w21964, "shopsound.js:31 function"},
{(const void*)w21992, "shop.js:14 readable"},
{(const void*)w22007, "shop.js:33 view"},
{(const void*)w22231, "shopfilm.js:26 begin"},
{(const void*)w22260, "firstplaces.js:7 st3"},
{(const void*)w22436, "firstevening.js:164 shadow"},
{(const void*)w22528, "tin.js:103 block"},
{(const void*)w22614, "weekcard.js:56 lines6"},
{(const void*)w22661, "weekcard.js:105 live"},
{(const void*)w22732, "weekcard.js:150 function"},
{(const void*)w22802, "weekcard.js:200 put"},
{(const void*)w22862, "storyart.js:57 function"},
{(const void*)w22945, "storyart.js:109 function"},
{(const void*)w22951, "storyart.js:112 chalk"},
{(const void*)w23040, "storyart.js:158 now3"},
{(const void*)w23262, "storyview.js:40 function"},
{(const void*)w23449, "careerview.js:8 pic3"},
{(const void*)w23481, "careerview.js:78 unsaid"},
{(const void*)w23485, "careerview.js:82 tell"},
{(const void*)w23518, "careerview.js:134 draw"},
{(const void*)w23521, "careerview.js:142 function"},
{(const void*)f23563, "careerview.js:181 look7"},
{(const void*)w23575, "careerview.js:193 function"},
{(const void*)w23641, "careerview.js:264 diary"},
{(const void*)w23699, "main.js:40 track2"},
{(const void*)w23703, "main.js:43 function"},
{(const void*)w23815, "main.js:285 wipeKey"},
{(const void*)w23856, "main.js:311 function"},
{(const void*)w23873, "main.js:316 function"},
{(const void*)w23887, "main.js:336 nextMuch"},
{(const void*)w23910, "main.js:372 function"},
{(const void*)w24003, "main.js:447 function"},
{(const void*)w24309, "main.js:830 what"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
