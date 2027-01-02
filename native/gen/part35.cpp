#include "game.hpp"
// ground 654
Value f7(Value x_8608, double l_8609, double t_8610, Value r4_8611, Value b_8612, double a2_8613) { Globals& G = *now_; if (missing(a2_8613)) a2_8613 = 0.6; 
double R6_8614 = 14.0; double q2_8615 = 2.0; double s2_8616 = (((R6_8614 * 2.0) * q2_8615) + 2.0);
if ((((num(r4_8611) - l_8609) < (2.0 * R6_8614)) || ((num(b_8612) - t_8610) < (2.0 * R6_8614)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8616; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8619 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8620 = (R6_8614 * q2_8615);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8621 = element(t90, 0.0); Value Y2_8622 = element(t90, 1.0);
{
Value g_8623 = ({ const Value t91 = c2_8619; ({ const Value t92[] = {Value((m3_8620 + (num(X2_8621) * 2.0))), Value((m3_8620 + (num(Y2_8622) * 2.0))), Value(0.0), Value((m3_8620 + (num(X2_8621) * 2.0))), Value((m3_8620 + (num(Y2_8622) * 2.0))), Value(m3_8620)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8624 = element(t94, 0.0); Value v_8625 = element(t94, 1.0);
(void)({ const Value t95 = g_8623; ({ const Value t96[] = {f3_8624, glue({TX(21), v_8625, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8623; set(c2_8619, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8619; ({ const Value t99[] = {Value((num(X2_8621) * (m3_8620 + 1.0))), Value((num(Y2_8622) * (m3_8620 + 1.0))), Value((m3_8620 + 1.0)), Value((m3_8620 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8617 = listed({listed({Value(0.0), Value((R6_8614 * q2_8615)), Value(l_8609), Value(R6_8614)}), listed({Value((R6_8614 * q2_8615)), Value(2.0), Value((l_8609 + R6_8614)), Value(((num(r4_8611) - l_8609) - (2.0 * R6_8614)))}), listed({Value(((R6_8614 * q2_8615) + 2.0)), Value((R6_8614 * q2_8615)), Value((num(r4_8611) - R6_8614)), Value(R6_8614)})}); Value Y_8618 = listed({listed({Value(0.0), Value((R6_8614 * q2_8615)), Value(t_8610), Value(R6_8614)}), listed({Value((R6_8614 * q2_8615)), Value(2.0), Value((t_8610 + R6_8614)), Value(((num(b_8612) - t_8610) - (2.0 * R6_8614)))}), listed({Value(((R6_8614 * q2_8615) + 2.0)), Value((R6_8614 * q2_8615)), Value((num(b_8612) - R6_8614)), Value(R6_8614)})});
(void)({ const Value t100 = x_8608; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8608; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8613); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8618); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8626 = element(t106, 0.0); Value sh4_8627 = element(t106, 1.0); Value dy_8628 = element(t106, 2.0); Value dh_8629 = element(t106, 3.0);
for (Walk t107(X_8617); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8630 = element(t108, 0.0); Value sw_8631 = element(t108, 1.0); Value dx_8632 = element(t108, 2.0); Value dw_8633 = element(t108, 3.0);
(void)({ const Value t109 = x_8608; ({ const Value t110[] = {G.pad_66, sx_8630, sy_8626, sw_8631, sh4_8627, dx_8632, dy_8628, dw_8633, dh_8629}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8608; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// h4 9620
Value f52(double e_9080, Value seed2_9066, Value id_9067, Value i_9074) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9066, Value((970.0 + e_9080)), id_9067, i_9074}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// plate 11442
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9372 = c[0]; Value y_9373 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9374 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9375 = t1032; Value col_9376 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9374)); Value w_9377 = element(t1033, 0.0); Value h4_9378 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9372; ({ const Value t1035[] = {x_9375, y_9373, w_9377, h4_9378}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9376)) {
(void)({ const Value t1036 = P15_9372; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9375) - (num(w_9377) / 2.0)) + 0.6)), Value(((num(y_9373) - (num(h4_9378) / 2.0)) + 0.6)), Value((num(add(x_9375, Value((num(w_9377) / 2.0)))) - 0.6)), Value((num(add(y_9373, Value((num(h4_9378) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9376}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9372; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9375) - (num(w_9377) / 2.0))), Value((num(y_9373) - (num(h4_9378) / 2.0))), add(x_9375, Value((num(w_9377) / 2.0))), add(y_9373, Value((num(h4_9378) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9373) - (num(h4_9378) / 2.0))), add(y_9373, Value((num(h4_9378) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// function 18551
Value w155(const Call& c) { (void)c;     Value f3_9666 = c[0]; 
return ({ const Value t2132 = get(f3_9666, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9666}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// function 19758
Value w194(const Call& c) { (void)c;   const Value p_10054 = c.fn->held_()[0]; const double dx_10050 = num(c.fn->held_()[1]); const double k_10049 = num(c.fn->held_()[2]); const Value D11_10058 = c.fn->held_()[3]; const double T6_10059 = num(c.fn->held_()[4]); const double dy_10051 = num(c.fn->held_()[5]);  Value v_10065 = c[0]; Value i_10066 = c[1]; 
return ({ const Value t2745 = p_10054; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10065, 0.0), Value(dx_10050)); add(t2748, Value(({ double t2747 = (num(element(v_10065, 3.0)) * k_10049); (t2747 * std::cos(num(add(element(D11_10058, i_10066), Value(T6_10059))))); }))); }), ({ Value t2750 = add(element(v_10065, 1.0), Value(dy_10051)); add(t2750, Value(({ double t2749 = (num(element(v_10065, 3.0)) * k_10049); (t2749 * std::sin(num(add(element(D11_10058, i_10066), Value(T6_10059))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// function 24096
Value w311(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value tone3_10795 = c.fn->held_()[1];  Value r4_10873 = c[0]; 
Value g_10874 = ({ const Value t4363 = ctx_10777; ({ const Value t4364[] = {Value(0.0), r4_10873, Value(0.0), Value((-num(r4_10873)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10874; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10795, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10874; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10795, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10874; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10795, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10874;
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
// ring7 24775
Value f340(Value a3_11071, Value b_11072, Value ctx_10777) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10777; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10777; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11071, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10777; ({ const Value t5276[] = {b_11072, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10777; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11072, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// function 25213
Value w356(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value rgb12_10815 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const double fin2_10792 = num(c.fn->held_()[3]); const double u_10803 = num(c.fn->held_()[4]);  Value q2_11164 = c[0]; 
return f323(q2_11164, 1.0, ctx_10777, rgb12_10815, base11_10805, fin2_10792, u_10803);
}
// function 37772
Value w387(const Call& c) { (void)c; Value self = c.self;  const Value own9_11357 = c.fn->held_()[0]; const Value O2_11347 = c.fn->held_()[1]; const Value k_11355 = c.fn->held_()[2]; const Value light5_11356 = c.fn->held_()[3];  Value a2_11358 = restArgs(c, 0); 
Value go4_11359 = ({ const Value t5866 = own9_11357; truthy(t5866) ? t5866 : element(O2_11347, k_11355); });
if ((!equal(get(self, NM(468), SITE(3551)), TX(493)) || !truthy(({ const Value t5867[] = {self, a2_11358}; call(light5_11356, undefined, t5867, uint32_t(2)); })))) {
{
(void)({ const Value t5868 = go4_11359; ({ const Value t5869[] = {self, a2_11358}; invoke(t5868, NM(469), SITE(3552), t5869, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t5870 = TX(494); set(self, NM(468), t5870, SITE(3553)); t5870; });
{ Finally fin_5871([&] {
(void)({ const Value t5872 = TX(493); set(self, NM(468), t5872, SITE(3554)); t5872; });
});
{
(void)({ const Value t5873 = go4_11359; ({ const Value t5874[] = {self, a2_11358}; invoke(t5873, NM(469), SITE(3555), t5874, uint32_t(2)); }); });
}
}
return undefined;
}
// fillRect 37932
Value w412(const Call& c) { (void)c; Value self = c.self;  const Value own9_11375 = c.fn->held_()[0]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11371 = c.fn->held_()[2]; const Value Y_11372 = c.fn->held_()[3]; const Value out10_11374 = c.fn->held_()[4]; Box* n3_11380 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11483 = c[0]; Value y_11484 = c[1]; Value w_11485 = c[2]; Value h4_11486 = c[3]; 
(void)({ const Value t6051 = get(own9_11375, NM(46), SITE(3652)); ({ const Value t6052[] = {self, x_11483, y_11484, w_11485, h4_11486}; invoke(t6051, NM(467), SITE(3653), t6052, uint32_t(5)); }); });
(void)f398(listed({f393(self, x_11483, y_11484, M7_11376), f393(self, add(x_11483, w_11485), y_11484, M7_11376), ({ Value t6053 = add(x_11483, w_11485); f393(self, t6053, add(y_11484, h4_11486), M7_11376); }), f393(self, x_11483, add(y_11484, h4_11486), M7_11376)}), self, X_11371, Y_11372, out10_11374, n3_11380);
return undefined;
}
// gable 38179
Value w435(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11533 = num(c.fn->held_()[1]);  Value a2_11604 = c[0]; Value b_11605 = c[1]; Value w_11606 = c[2]; Value h4_11607 = c[3]; Value rise_11608 = c[4]; Value wall6_11609 = c[5]; Value roof6_11610 = c[6]; Value t6197 = c[7]; if (t6197.undef()) t6197 = Value(0.4); Value ov5_11611 = t6197; 
(void)({ const Value t6198 = P15_11546->v; ({ const Value t6199[] = {listed({listed({a2_11604, b_11605}), listed({a2_11604, add(b_11605, h4_11607)}), listed({add(a2_11604, Value((num(w_11606) / 2.0))), add(add(b_11605, h4_11607), rise_11608)}), listed({add(a2_11604, w_11606), add(b_11605, h4_11607)}), listed({add(a2_11604, w_11606), b_11605})}), wall6_11609}; invoke(t6198, NM(487), SITE(3736), t6199, uint32_t(2)); }); });
double k_11612 = (num(rise_11608) / (num(w_11606) / 2.0)); double t_11613 = Jmax(0.32, (0.9 / m3_11533));
(void)({ const Value t6200 = P15_11546->v; ({ const Value t6201[] = {listed({listed({Value((num(a2_11604) - num(ov5_11611))), Value(({ Value t6202 = add(b_11605, h4_11607); (num(t6202) - (num(ov5_11611) * k_11612)); }))}), listed({add(a2_11604, Value((num(w_11606) / 2.0))), add(add(b_11605, h4_11607), rise_11608)}), listed({add(add(a2_11604, w_11606), ov5_11611), Value(({ Value t6203 = add(b_11605, h4_11607); (num(t6203) - (num(ov5_11611) * k_11612)); }))}), listed({add(add(a2_11604, w_11606), ov5_11611), Value((({ Value t6204 = add(b_11605, h4_11607); (num(t6204) - (num(ov5_11611) * k_11612)); }) + t_11613))}), listed({add(a2_11604, Value((num(w_11606) / 2.0))), add(add(add(b_11605, h4_11607), rise_11608), Value((t_11613 * 1.3)))}), listed({Value((num(a2_11604) - num(ov5_11611))), Value((({ Value t6205 = add(b_11605, h4_11607); (num(t6205) - (num(ov5_11611) * k_11612)); }) + t_11613))})}), ({ const Value t6206 = P15_11546->v; ({ const Value t6207[] = {roof6_11610}; invoke(t6206, NM(491), SITE(3737), t6207, uint32_t(1)); }); })}; invoke(t6200, NM(487), SITE(3738), t6201, uint32_t(2)); }); });
return undefined;
}
// body3 39208
Value f481(double u_12091, Value mixc18_12019, Value L5_12020, Value own9_12050, Value see3_12053, Value far8_12045, double w_12047, Value f3_12025, double el2_12051, Value here3_12029) { 
return ({ const Value t7186[] = {({ const Value t7187[] = {f480(u_12091, w_12047, f3_12025, L5_12020, el2_12051, mixc18_12019, here3_12029), ({ const Value t7188[] = {get(L5_12020, NM(104), SITE(4404)), own9_12050, get(L5_12020, NM(502), SITE(4405))}; call(mixc18_12019, undefined, t7188, uint32_t(3)); }), see3_12053}; call(mixc18_12019, undefined, t7187, uint32_t(3)); }), ({ const Value t7189 = L5_12020; ({ const Value t7190[] = {Value(u_12091)}; invoke(t7189, NM(573), SITE(4406), t7190, uint32_t(1)); }); }), Value((num(far8_12045) * 0.75))}; call(mixc18_12019, undefined, t7186, uint32_t(3)); });
}
// r4 39324
Value f485(double n4_12158, Value o_12137) { Globals& G = *now_; 
return ({ const Value t7276[] = {get(o_12137, NM(516), SITE(4447)), Value(n4_12158)}; call(G.hash_268, undefined, t7276, uint32_t(2)); });
}
// ink2 43550
Value f563(Value q2_12792, double up6_12793, Value K2_12768, Value L5_12777, double on14_12779) { if (missing(up6_12793)) up6_12793 = 0.7; 
return ({ const Value t8799 = K2_12768; ({ const Value t8800[] = {({ const Value t8801 = K2_12768; ({ const Value t8802[] = {({ const Value t8803 = L5_12777; ({ const Value t8804[] = {({ const Value t8805 = q2_12792; ({ const Value t8806[] = {Value(function(w564, "", 2, {}, 2))}; invoke(t8805, NM(16), SITE(5381), t8806, uint32_t(1)); }); })}; invoke(t8803, NM(193), SITE(5382), t8804, uint32_t(1)); }); }), ({ const Value t8807 = q2_12792; ({ const Value t8808[] = {Value(function(w565, "", 2, {Value(up6_12793)}, 2))}; invoke(t8807, NM(16), SITE(5383), t8808, uint32_t(1)); }); }), Value(on14_12779)}; invoke(t8801, NM(480), SITE(5384), t8802, uint32_t(3)); }); })}; invoke(t8799, NM(479), SITE(5385), t8800, uint32_t(1)); }); });
}
// straight5 47522
Value f613(Value l_13139, Value d_13092, Box* x_13101) { 
(void)(x_13101->v = ({ Value t9458 = x_13101->v; add(t9458, ({ const Value t9456 = d_13092; ({ const Value t9457[] = {element(l_13139, 0.0), element(l_13139, 1.0)}; invoke(t9456, NM(638), SITE(5772), t9457, uint32_t(2)); }); })); }));
return undefined;
}
// safe 47569
double f618(Value w_13143, Value s2_13144) { Globals& G = *now_; 
Value f3_13145 = ({ const Value t9480 = ({ const Value t9478 = ({ const Value t9476 = w_13143; ({ const Value t9477[] = {Value((num(s2_13144) - (60.0 * G.KM_1410))), add(s2_13144, Value((60.0 * G.KM_1410))), TX(54)}; invoke(t9476, NM(100), SITE(5786), t9477, uint32_t(3)); }); }); ({ const Value t9479[] = {Value(function(w619, "", 1, {}, 2))}; invoke(t9478, NM(70), SITE(5787), t9479, uint32_t(1)); }); }); ({ const Value t9481[] = {Value(function(w620, "", 2, {s2_13144}, 2))}; invoke(t9480, NM(78), SITE(5788), t9481, uint32_t(1)); }); });
for (Walk t9482(f3_13145); t9482.next();) { Value i_13149 = t9482.now();
{ double p_13150 = (num(get(i_13149, NM(103), SITE(5789))) - 1500.0);
for (; ({ double t9484 = p_13150; (t9484 > (num(get(i_13149, NM(103), SITE(5790))) - 3500.0)); }); (void)(p_13150 = (p_13150 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9485 = w_13143; ({ const Value t9486[] = {Value(p_13150), Value(12.0)}; invoke(t9485, NM(81), SITE(5791), t9486, uint32_t(2)); }); }), NM(648), SITE(5792)))) < 0.035) && !truthy(({ const Value t9489 = ({ const Value t9487 = w_13143; ({ const Value t9488[] = {Value((p_13150 - 200.0)), Value((p_13150 + 300.0))}; invoke(t9487, NM(100), SITE(5793), t9488, uint32_t(2)); }); }); ({ const Value t9490[] = {Value(function(w621, "", 1, {}, 2))}; invoke(t9489, NM(73), SITE(5794), t9490, uint32_t(1)); }); })))) {
return p_13150;
}
} }
}
return 1200.0;
}
// function 48104
Value w745(const Call& c) { (void)c;   Box* c2_13715 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13718 = Value(array());
Value e_13720 = f741(f706(c2_13715->v, journeys9_13162, JOURNEYS_13156, seed2_13152), land3_13154, REG_13155, seed2_13152);
{ double i_13726 = 1.0;
for (; ({ double t10487 = i_13726; less(Value(t10487), lengthOf(get(c2_13715->v, NM(707), SITE(6491)), SITE(6492)), 0); }); (i_13726 = (i_13726 + 1.0))) {
(void)({ Value t10492 = ({ Value t10489 = get(c2_13715->v, NM(461), SITE(6493)); add(t10489, get(({ Value t10488 = get(c2_13715->v, NM(707), SITE(6494)); element(t10488, i_13726); }), NM(7), SITE(6495))); }); Value t10493 = get(({ Value t10490 = get(c2_13715->v, NM(707), SITE(6496)); element(t10490, (i_13726 - 1.0)); }), NM(80), SITE(6497)); f746(t10492, t10493, get(({ Value t10491 = get(c2_13715->v, NM(707), SITE(6498)); element(t10491, i_13726); }), NM(80), SITE(6499)), r4_13718); });
} }
if (!equal(e_13720, get(({ const Value t10494 = get(c2_13715->v, NM(707), SITE(6500)); ({ const Value t10495[] = {Value((-1.0))}; invoke(t10494, NM(81), SITE(6501), t10495, uint32_t(1)); }); }), NM(80), SITE(6502)))) {
(void)({ Value t10498 = get(c2_13715->v, NM(101), SITE(6503)); f746(t10498, get(({ const Value t10496 = get(c2_13715->v, NM(707), SITE(6504)); ({ const Value t10497[] = {Value((-1.0))}; invoke(t10496, NM(81), SITE(6505), t10497, uint32_t(1)); }); }), NM(80), SITE(6506)), e_13720, r4_13718); });
}
return r4_13718;
}
// step5 48202
Value f764(Value s2_13779, Value t_13780, Value at19_13213, Box* find2_13193, Box* sky3_13208, Box* windAt_13211, Box* land3_13154, Box* self2_13219, Box* here3_13192, Box* seed2_13152, Box* of4_13207, Box* day0_13160, Box* journeys9_13162, Box* JOURNEYS_13156, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* blend4_13197, Box* REG_13155, Box* EDGE8_13196) { if (missing(t_13780)) t_13780 = Value(12.0); 
Value a2_13781 = f692(s2_13779, t_13780, find2_13193, sky3_13208, windAt_13211, land3_13154, self2_13219, here3_13192, seed2_13152, of4_13207, day0_13160, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188, blend4_13197, REG_13155, EDGE8_13196);
return listed({get(a2_13781, NM(648), SITE(6551)), get(a2_13781, NM(42), SITE(6552)), get(a2_13781, NM(608), SITE(6553)), ({ const Value t10569 = get(a2_13781, NM(744), SITE(6554)); !t10569.none() ? t10569 : get(a2_13781, NM(729), SITE(6555)); }), get(a2_13781, NM(505), SITE(6556))});
}
Value w764(const Call& c) { (void)c; const Value at19_13213 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13211 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13219 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13207 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f764(c[0], c[1], at19_13213, find2_13193, sky3_13208, windAt_13211, land3_13154, self2_13219, here3_13192, seed2_13152, of4_13207, day0_13160, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188, blend4_13197, REG_13155, EDGE8_13196)); }
// boardAt 48477
Value f793(Value w_13950, Value s2_13951, Value town2_13952) { Globals& G = *now_; 
Value id_13953 = ({ const Value t10721[] = {w_13950, s2_13951}; call(G.kitAt_1434, undefined, t10721, uint32_t(2)); }); Value B14_13954 = element(G.BOARD_1460, id_13953);
if (!truthy(B14_13954)) {
return null;
}
const Value t10726 = listOf((truthy(({ const Value t10725 = ({ const bool t10722 = !truthy(town2_13952); !t10722 ? Value(t10722) : get(B14_13954, NM(765), SITE(6669)); }); !truthy(t10725) ? t10725 : Value(less(get(({ const Value t10723 = w_13950; ({ const Value t10724[] = {s2_13951}; invoke(t10723, NM(661), SITE(6670), t10724, uint32_t(1)); }); }), NM(740), SITE(6671)), Value(0.5), 1)); })) ? get(B14_13954, NM(765), SITE(6666)) : (truthy(town2_13952) ? get(B14_13954, NM(462), SITE(6667)) : get(B14_13954, NM(670), SITE(6668))))); Value fill_13955 = element(t10726, 0.0); Value ink2_13956 = element(t10726, 1.0); Value rim4_13957 = element(t10726, 2.0);
return made(SHAPE(119), {fill_13955, ink2_13956, rim4_13957, Value(!!truthy(get(B14_13954, NM(470), SITE(6672))))});
}
// function 48584
Value w809(const Call& c) { (void)c;   const Value lo_14000 = c.fn->held_()[0];  Value p2_14028 = c[0]; 
return Value((f801(p2_14028) - 1.3));
}
// folkIn 49306
Value f823(Value w_14161, Value a2_14162, Value b_14163, Value time_14164, Value q2_14165) { Globals& G = *now_; if (missing(q2_14165)) q2_14165 = Value(object()); 
Value out10_14166 = Value(array()); Value land3_14167 = get(w_14161, NM(104), SITE(6896));
if (truthy(({ const bool t11056 = equal(get(land3_14167, NM(80), SITE(6897)), TX(191)); t11056 ? Value(t11056) : get(w_14161, NM(457), SITE(6898)); }))) {
return out10_14166;
}
Value built3_14168 = ({ double t11057 = (num(a2_14162) - 400.0); f378(w_14161, Value(t11057), add(b_14163, Value(400.0))); });
{ double f3_14169 = (std::floor((num(a2_14162) / G.FIELD2_1546)) - 2.0);
for (; ({ double t11059 = f3_14169; (t11059 <= (std::floor((num(b_14163) / G.FIELD2_1546)) + 2.0)); }); (f3_14169 = (f3_14169 + 1.0))) {
{
double s0_14170 = ({ double t11060 = f3_14169; (t11060 * G.FIELD2_1546); });
if ((s0_14170 < 0.0)) {
continue;
}
Value c2_14171 = ({ const Value t11061 = w_14161; ({ const Value t11062[] = {Value(s0_14170)}; invoke(t11061, NM(455), SITE(6899), t11062, uint32_t(1)); }); }); Value R6_14172 = get(c2_14171, NM(329), SITE(6900));
if (!truthy(({ Value t11064; t11064 = ({ const Value t11065 = R6_14172; if (t11065.none()) goto L11063; get(t11065, NM(462), SITE(6901)); }); L11063: t11064; }))) {
continue;
}
double n0_14173 = ({ double t11076 = ({ double t11074 = ({ double t11072 = (1.6 * num(({ const Value t11067 = ({ Value t11066 = G.MANY3_1548; element(t11066, get(c2_14171, NM(199), SITE(6902))); }); !t11067.none() ? t11067 : Value(2.8); }))); (t11072 * num(({ const Value t11068[] = {({ const Value t11069 = get(q2_14165, NM(633), SITE(6903)); !t11069.none() ? t11069 : Value(13.0); }), ({ const Value t11070 = G.LATE3_1549; ({ const Value t11071[] = {get(c2_14171, NM(199), SITE(6904))}; invoke(t11070, NM(84), SITE(6905), t11071, uint32_t(1)); }); })}; call(G.busy2_1550, undefined, t11068, uint32_t(2)); }))); }); (t11074 * (1.0 - (0.6 * num(({ const Value t11073 = get(q2_14165, NM(542), SITE(6906)); truthy(t11073) ? t11073 : Value(0.0); }))))); }); (t11076 * (less(({ const Value t11075 = get(q2_14165, NM(608), SITE(6907)); !t11075.none() ? t11075 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t11077((truthy(get(q2_14165, NM(783), SITE(6908))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t11077.next();) { Value side8_14174 = t11077.now();
{
double e_14175 = (less(side8_14174, Value(0.0), 1) ? 40.0 : 0.0); Value h0_14176 = ({ const Value t11078[] = {get(w_14161, NM(516), SITE(6909)), Value((5200.0 + e_14175)), Value(f3_14169)}; call(G.hash_268, undefined, t11078, uint32_t(3)); }); double n3_14177 = std::floor(num(({ double t11080 = (n0_14173 * (0.35 + (1.3 * num(h0_14176)))); add(Value(t11080), ({ const Value t11079[] = {get(w_14161, NM(516), SITE(6910)), Value((5201.0 + e_14175)), Value(f3_14169)}; call(G.hash_268, undefined, t11079, uint32_t(3)); })); })));
{ double j_14178 = 0.0;
for (; (j_14178 < n3_14177); (j_14178 = (j_14178 + 1.0))) {
(void)({ double t11082 = f3_14169; f826(w_14161, c2_14171, t11082, j_14178, side8_14174, time_14164, a2_14162, b_14163, q2_14165, out10_14166, built3_14168); });
} }
}
}
}
} }
return (truthy(get(q2_14165, NM(424), SITE(6911))) ? out10_14166 : f824(out10_14166));
}
// function 50102
Value w855(const Call& c) { (void)c;   const Value sh4_14382 = c.fn->held_()[0];  Value u_14384 = c[0]; 
double w_14385 = 0.016;
double y_14386 = Jmax(0.012, num(u_14384));
{ double i_14387 = 0.0;
for (; ({ double t11371 = i_14387; less(Value(t11371), lengthOf(sh4_14382, SITE(7166)), 0); }); (i_14387 = (i_14387 + 1.0))) {
{
const Value t11372 = listOf(element(sh4_14382, i_14387)); Value a2_14388 = element(t11372, 0.0); Value b_14389 = element(t11372, 1.0); const Value t11374 = listOf(element(sh4_14382, ({ double t11373 = (i_14387 + 1.0); Jmod(t11373, num(lengthOf(sh4_14382, SITE(7167)))); }))); Value p_14390 = element(t11374, 0.0); Value q2_14391 = element(t11374, 1.0);
if (({ bool t11375 = less(b_14389, Value(y_14386), 2); (t11375 == less(q2_14391, Value(y_14386), 2)); })) {
continue;
}
(void)(w_14385 = ({ double t11378 = w_14385; Jmax(t11378, std::fabs(num(add(a2_14388, Value(({ double t11377 = ({ double t11376 = (num(p_14390) - num(a2_14388)); (t11376 * (y_14386 - num(b_14389))); }); (t11377 / (num(q2_14391) - num(b_14389))); })))))); }));
}
} }
return Value(w_14385);
}
// plan 50283
Value f867(Value o_14481, double d_14482, Value acc_14483, double top3_14484, Value kind3_14485) { Globals& G = *now_; 
Value c2_14486 = ({ const Value t11483[] = {o_14481}; call(G.share_1618, undefined, t11483, uint32_t(1)); }); double fast_14487 = (num(element(G.FAST_1612, kind3_14485)) * num(c2_14486)); double most2_14488 = ({ double t11485 = (num(acc_14483) * G.LANE2_1610); Jmin(t11485, ({ double t11484 = G.G3_1609; (t11484 * std::tan((num(element(G.MOST4_1613, kind3_14485)) * num(c2_14486)))); })); }); double v_14489 = ({ Value t11487 = ({ const Value t11486 = get(o_14481, NM(803), SITE(7252)); truthy(t11486) ? t11486 : Value(0.0); }); (num(t11487) * G.LANE2_1610); }); double a2_14490 = ({ double t11488 = G.G3_1609; (t11488 * std::tan(num(get(o_14481, NM(804), SITE(7253))))); }); double j_14491 = ({ double t11491 = ({ Value t11489 = get(o_14481, NM(278), SITE(7254)); (num(t11489) * G.G3_1609); }); (t11491 * (1.0 + ({ double t11490 = ((a2_14490 * a2_14490) / G.G3_1609); (t11490 / G.G3_1609); }))); }); double V5_14492 = (Jmax((top3_14484 * G.LANE2_1610), std::fabs(v_14489)) * 1.05); double A3_14493 = (Jmax(most2_14488, std::fabs(a2_14490)) * 1.03); double F6_14494 = (Jmax(fast_14487, std::fabs(num(get(o_14481, NM(278), SITE(7255))))) * 1.03);
Value best2_14495 = null; double least_14496 = 1000000000.0; double T6_14497 = Jmax(0.35, (num(({ const Value t11492[] = {Value(std::fabs(d_14482)), Value(most2_14488), Value((top3_14484 * G.LANE2_1610)), Value(fast_14487)}; call(G.secs_1619, undefined, t11492, uint32_t(4)); })) * (((d_14482 * v_14489) > 0.0) ? 0.5 : 1.0)));
double lo_14498 = Jmin(0.0, d_14482); double hi_14499 = Jmax(0.0, d_14482); double u_14500 = Jsign(v_14489); double tr_14501 = (0.3 + ((Jmax(0.0, (a2_14490 * u_14500)) / G.G3_1609) / fast_14487)); double vp_14502 = (std::fabs(v_14489) + ((Jmax(0.0, (a2_14490 * u_14500)) * tr_14501) / 2.0)); double more8_14503 = ((0.15 + (vp_14502 * tr_14501)) + (((vp_14502 * vp_14502) / 2.0) / most2_14488));
{ double n3_14504 = 0.0;
for (; (n3_14504 < 26.0); (n3_14504 = (n3_14504 + 1.0)), (void)(T6_14497 = (T6_14497 * 1.09))) {
{
Value C7_14505 = ({ const Value t11494[] = {Value(d_14482), Value(v_14489), Value(a2_14490), Value(j_14491), Value(T6_14497)}; call(G.curve3_1620, undefined, t11494, uint32_t(5)); });
double bad_14506 = (({ double t11497 = (std::fabs(num(({ const Value t11495[] = {Value(a2_14490), Value(({ double t11496 = (24.0 * num(element(get(C7_14505, NM(186), SITE(7256)), 0.0))); (t11496 / Jpow(T6_14497, 4.0)); }))}; call(G.tipOf_1622, undefined, t11495, uint32_t(2)); }))) / fast_14487); (t11497 / G.SOFT2_1614); }) / 1.6);
{ double i_14507 = 1.0;
for (; ((i_14507 < 14.0) && ({ double t11499 = bad_14506; (t11499 < least_14496); })); (i_14507 = (i_14507 + 1.0))) {
{
const Value t11501 = listOf(({ const Value t11500[] = {C7_14505, Value((i_14507 / 14.0))}; call(G.at4_1621, undefined, t11500, uint32_t(2)); })); Value x_14508 = element(t11501, 0.0); Value q2_14509 = element(t11501, 1.0); Value r4_14510 = element(t11501, 2.0); Value s2_14511 = element(t11501, 3.0);
(void)(bad_14506 = ({ double t11504 = bad_14506; double t11505 = (std::fabs(num(({ const Value t11502[] = {r4_14510, s2_14511}; call(G.tipOf_1622, undefined, t11502, uint32_t(2)); }))) / F6_14494); Jmax(Jmax(Jmax(Jmax(t11504, (std::fabs(num(q2_14509)) / V5_14492)), (std::fabs(num(r4_14510)) / A3_14493)), t11505), ((({ double t11503 = (lo_14498 - num(x_14508)); Jmax(t11503, (num(x_14508) - hi_14499)); }) - (((d_14482 * v_14489) < 0.0) ? more8_14503 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11506 = bad_14506; (t11506 < least_14496); })) {
{
(void)(least_14496 = bad_14506);
(void)(best2_14495 = C7_14505);
}
}
if ((bad_14506 <= 1.0)) {
break;
}
}
} }
return best2_14495;
}
// disc2 50452
Value f875(Value R6_14589, Value col_14590, Value c2_14572, Value x_14575, Value r4_14576) { Globals& G = *now_; 
(void)({ const Value t11774 = col_14590; set(c2_14572, NM(27), t11774, SITE(7469)); t11774; });
(void)({ const Value t11775 = c2_14572; invoke(t11775, NM(119), SITE(7470), nullptr, uint32_t(0)); });
(void)({ const Value t11776 = c2_14572; ({ const Value t11777[] = {x_14575, r4_14576, R6_14589, Value(0.0), Value(G.TAU13_1624)}; invoke(t11776, NM(275), SITE(7471), t11777, uint32_t(5)); }); });
(void)({ const Value t11778 = c2_14572; invoke(t11778, NM(204), SITE(7472), nullptr, uint32_t(0)); });
return undefined;
}
// function 50664
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const double id_14647 = num(c.fn->held_()[0]); const Value c2_14641 = c.fn->held_()[1]; const Value T6_14644 = c.fn->held_()[2]; const Value look7_14646 = c.fn->held_()[3]; const double m3_14645 = num(c.fn->held_()[4]);  Value p_14653 = c[0]; Value i_14654 = c[1]; 
if (less(({ const Value t11922[] = {Value(id_14647), Value(56.0), i_14654}; call(G.hash_268, undefined, t11922, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11924 = element(p_14653, 0.0); Value t11925 = element(p_14653, 1.0); Value t11926 = add(Value((id_14647 * 7.0)), i_14654); f878(c2_14641, T6_14644, t11924, t11925, t11926, look7_14646, made(SHAPE(145), {({ const Value t11923 = element(p_14653, 2.0); !t11923.none() ? t11923 : Value(2.0); }), Value(m3_14645)})); });
}
return undefined;
}
// pool4 51241
Value f905(double px3_14857, double py2_14858, double rx_14859, double ry_14860, Value col_14861, double A3_14862, Value c2_14847) { Globals& G = *now_; 
if ((A3_14862 < 0.01)) {
return undefined;
}
(void)({ const Value t12358 = c2_14847; invoke(t12358, NM(35), SITE(7975), nullptr, uint32_t(0)); });
(void)({ const Value t12359 = c2_14847; ({ const Value t12360[] = {Value(px3_14857), Value(py2_14858)}; invoke(t12359, NM(187), SITE(7976), t12360, uint32_t(2)); }); });
(void)({ const Value t12361 = c2_14847; ({ const Value t12362[] = {Value(1.0), Value((ry_14860 / rx_14859))}; invoke(t12361, NM(188), SITE(7977), t12362, uint32_t(2)); }); });
Value g_14863 = ({ const Value t12363 = c2_14847; ({ const Value t12364[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14859)}; invoke(t12363, NM(44), SITE(7978), t12364, uint32_t(6)); }); });
(void)({ const Value t12365 = g_14863; ({ const Value t12366[] = {Value(0.0), ({ const Value t12367[] = {col_14861, Value(A3_14862)}; call(G.rgba_1696, undefined, t12367, uint32_t(2)); })}; invoke(t12365, NM(45), SITE(7979), t12366, uint32_t(2)); }); });
(void)({ const Value t12368 = g_14863; ({ const Value t12369[] = {Value(0.45), ({ const Value t12370[] = {col_14861, Value((A3_14862 * 0.42))}; call(G.rgba_1696, undefined, t12370, uint32_t(2)); })}; invoke(t12368, NM(45), SITE(7980), t12369, uint32_t(2)); }); });
(void)({ const Value t12371 = g_14863; ({ const Value t12372[] = {Value(1.0), ({ const Value t12373[] = {col_14861, Value(0.0)}; call(G.rgba_1696, undefined, t12373, uint32_t(2)); })}; invoke(t12371, NM(45), SITE(7981), t12372, uint32_t(2)); }); });
(void)({ const Value t12374 = g_14863; set(c2_14847, NM(27), t12374, SITE(7982)); t12374; });
(void)({ const Value t12375 = c2_14847; ({ const Value t12376[] = {Value((-rx_14859)), Value((-rx_14859)), Value((rx_14859 * 2.0)), Value((rx_14859 * 2.0))}; invoke(t12375, NM(46), SITE(7983), t12376, uint32_t(4)); }); });
(void)({ const Value t12377 = c2_14847; invoke(t12377, NM(40), SITE(7984), nullptr, uint32_t(0)); });
return undefined;
}
// limb4 51381
Value f909(Value l_14928, double t_14929, Value col_14930, Value c2_14913, Value line10_14917, double w_14916, Value tone3_14918) { 
(void)({ const Value t12613 = TX(225); set(c2_14913, NM(325), t12613, SITE(8172)); t12613; });
(void)({ const Value t12614 = c2_14913; invoke(t12614, NM(119), SITE(8173), nullptr, uint32_t(0)); });
(void)({ const Value t12615 = l_14928; ({ const Value t12616[] = {Value(function(w910, "", 2, {c2_14913}, 2))}; invoke(t12615, NM(21), SITE(8174), t12616, uint32_t(1)); }); });
(void)({ const Value t12617 = line10_14917; set(c2_14913, NM(289), t12617, SITE(8175)); t12617; });
(void)({ const double t12618 = (t_14929 + (1.6 * w_14916)); set(c2_14913, NM(290), Value(t12618), SITE(8176)); t12618; });
(void)({ const Value t12619 = c2_14913; invoke(t12619, NM(291), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12621 = ({ const Value t12620[] = {col_14930}; call(tone3_14918, undefined, t12620, uint32_t(1)); }); set(c2_14913, NM(289), t12621, SITE(8178)); t12621; });
(void)({ const double t12622 = t_14929; set(c2_14913, NM(290), Value(t12622), SITE(8179)); t12622; });
(void)({ const Value t12623 = c2_14913; invoke(t12623, NM(291), SITE(8180), nullptr, uint32_t(0)); });
return undefined;
}
// lightAt2 56794
double f950(double d_15355, Value z_15356, double y_15357, Value a2_15358, Value b_15359) { Globals& G = *now_; 
(void)(d_15355 = std::fabs(({ double t13518 = d_15355; (t13518 - ({ double t13517 = G.APART3_1884; (t13517 * Jround(({ double t13516 = d_15355; (t13516 / G.APART3_1884); }))); })); })));
return ({ double t13523 = ({ double t13520 = d_15355; f949(t13520, ({ double t13519 = ((num(z_15356) - num(a2_15358)) - 0.4); Jhypot(t13519, (G.HIGH3_1885 - y_15357)); })); }); (t13523 + ({ double t13522 = d_15355; f949(t13522, ({ double t13521 = ((num(z_15356) - num(b_15359)) + 0.4); Jhypot(t13521, (G.HIGH3_1885 - y_15357)); })); })); });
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
// function 64660
static Sleeper g1427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17666 = c[0]; 
(void)(co_await Each{({ const Value t21583 = ({ const Value t21582[] = {TX(1455), made(SHAPE(194), {(equal(get(get(S44_17666, NM(219), SITE(13649)), NM(104), SITE(13650)), TX(49)) ? listed({TX(1457)}) : listed({TX(1458)}))})}; call(G.roofBird_2151, undefined, t21582, uint32_t(2)); }); ({ const Value t21584[] = {S44_17666}; call(t21583, undefined, t21584, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65073
static Sleeper g1500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17818 = c[0]; 
Value s2_17819 = ({ const Value t22454 = S44_17818; ({ const Value t22455[] = {Value((-1.0)), Value(1.0)}; invoke(t22454, NM(1137), SITE(14281), t22455, uint32_t(2)); }); }); Value o_17820 = ({ const Value t22456 = S44_17818; ({ const Value t22457[] = {TX(1335), null, made(SHAPE(288), {(less(s2_17819, Value(0.0), 1) ? Value((num(element(get(S44_17818, NM(545), SITE(14282)), 0.0)) - 2.0)) : add(element(get(S44_17818, NM(545), SITE(14283)), 1.0), Value(2.0))), get(S44_17818, NM(522), SITE(14284))})}; invoke(t22456, NM(1139), SITE(14285), t22457, uint32_t(3)); }); });
(void)({ const Value t22458 = s2_17819; set(o_17820, NM(370), t22458, SITE(14286)); t22458; });
Value a2_17821 = ({ const Value t22459 = S44_17818; ({ const Value t22460[] = {TX(1135), (less(s2_17819, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22459, NM(1138), SITE(14287), t22460, uint32_t(2)); }); });
(void)({ const Value t22461 = TX(88); set(a2_17821, NM(84), t22461, SITE(14288)); t22461; });
(void)(co_await Each{({ const Value t22462 = S44_17818; ({ const Value t22463[] = {({ const Value t22464 = o_17820; ({ const Value t22465[] = {Value((num(get(S44_17818, NM(7), SITE(14289))) - num(s2_17819))), get(S44_17818, NM(522), SITE(14290)), made(SHAPE(271), {Value(1.4)})}; invoke(t22464, NM(1136), SITE(14291), t22465, uint32_t(3)); }); }), ({ const Value t22466 = a2_17821; ({ const Value t22467[] = {({ Value t22468 = get(S44_17818, NM(7), SITE(14292)); add(t22468, Value((num(s2_17819) * 0.4))); }), get(S44_17818, NM(522), SITE(14293))}; invoke(t22466, NM(1136), SITE(14294), t22467, uint32_t(2)); }); })}; invoke(t22462, NM(292), SITE(14295), t22463, uint32_t(2)); }); })});
(void)({ const double t22469 = (-num(s2_17819)); set(a2_17821, NM(370), Value(t22469), SITE(14296)); t22469; });
(void)({ const double t22470 = 0.2; set(o_17820, NM(1006), Value(t22470), SITE(14297)); t22470; });
(void)(co_await Each{({ const Value t22471 = a2_17821; ({ const Value t22472[] = {TX(636), Value(2.4)}; invoke(t22471, NM(1140), SITE(14298), t22472, uint32_t(2)); }); })});
(void)({ const Value t22473 = ({ 0.0; undefined; }); set(a2_17821, NM(84), t22473, SITE(14299)); t22473; });
(void)({ const Value t22474 = S44_17818; ({ const Value t22475[] = {TX(1444), Value((-14.0)), a2_17821}; invoke(t22474, NM(1122), SITE(14300), t22475, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22476 = a2_17821; ({ const Value t22477[] = {TX(1386), Value(1.6)}; invoke(t22476, NM(1140), SITE(14301), t22477, uint32_t(2)); }); })});
(void)({ const Value t22478 = S44_17818; ({ const Value t22479[] = {({ const Value t22480 = Value(function(w1501, "", 0, {o_17820, s2_17819, S44_17818}, 0)); call(t22480, undefined, nullptr, uint32_t(0)); })}; invoke(t22478, NM(453), SITE(14302), t22479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22481 = a2_17821; ({ const Value t22482[] = {Value((-num(s2_17819))), made(SHAPE(282), {Value(true)})}; invoke(t22481, NM(143), SITE(14303), t22482, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65164
static Sleeper g1515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17486 = c.fn->held_()[0]; Value S44_17850 = c[0]; 
Value a2_17851 = ({ const Value t22641 = S44_17850; ({ const Value t22642[] = {({ const Value t22643 = S44_17850; ({ const Value t22644[] = {TX(1130), ({ Obj* t22645 = object(2); copyInto(t22645, CREW_17486); t22645->put(NM(906), ({ 0.0; undefined; })); Value{t22645}; })}; invoke(t22643, NM(425), SITE(14408), t22644, uint32_t(2)); }); }), TX(78)}; invoke(t22641, NM(1138), SITE(14409), t22642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22646 = a2_17851; ({ const Value t22647[] = {get(S44_17850, NM(7), SITE(14410)), get(S44_17850, NM(522), SITE(14411)), made(SHAPE(282), {Value(true)})}; invoke(t22646, NM(1136), SITE(14412), t22647, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22648 = a2_17851; ({ const Value t22649[] = {TX(1368), Value(1.7)}; invoke(t22648, NM(1140), SITE(14413), t22649, uint32_t(2)); }); })});
(void)({ const Value t22650 = S44_17850; ({ const Value t22651[] = {TX(1157), Value((-24.0)), a2_17851, Value(0.6)}; invoke(t22650, NM(1122), SITE(14414), t22651, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22652 = a2_17851; ({ const Value t22653[] = {TX(1142), ({ const Value t22654 = S44_17850; ({ const Value t22655[] = {Value(5.0), Value(8.0)}; invoke(t22654, NM(126), SITE(14415), t22655, uint32_t(2)); }); }), made(SHAPE(182), {TX(1231)})}; invoke(t22652, NM(1140), SITE(14416), t22653, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22656 = a2_17851; ({ const Value t22657[] = {TX(929), Value(1.6)}; invoke(t22656, NM(1140), SITE(14417), t22657, uint32_t(2)); }); })});
if (truthy(({ const Value t22658 = S44_17850; ({ const Value t22659[] = {Value(0.5)}; invoke(t22658, NM(124), SITE(14418), t22659, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22660 = a2_17851; ({ const Value t22661[] = {TX(1379), Value(3.0), made(SHAPE(182), {TX(1143)})}; invoke(t22660, NM(1140), SITE(14419), t22661, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22662 = a2_17851; ({ const Value t22663[] = {TX(1368), Value(1.7)}; invoke(t22662, NM(1140), SITE(14420), t22663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22664 = a2_17851; ({ const Value t22665[] = {TX(1368), Value(1.7)}; invoke(t22664, NM(1140), SITE(14421), t22665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22666 = a2_17851; ({ const Value t22667[] = {TX(78), made(SHAPE(282), {Value(true)})}; invoke(t22666, NM(143), SITE(14422), t22667, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65633
static Sleeper g1578(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17996 = c[0]; 
Value v_17997 = (co_await Each{({ const Value t23762 = S44_17996; ({ const Value t23763[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23762, NM(1146), SITE(15102), t23763, uint32_t(1)); }); })});
if (!truthy(v_17997)) {
co_return undefined;
}
Value a2_17998 = ({ const Value t23764 = v_17997; ({ const Value t23765[] = {TX(1135)}; invoke(t23764, NM(143), SITE(15103), t23765, uint32_t(1)); }); });
(void)({ const Value t23766 = S44_17996; ({ const Value t23767[] = {({ const Value t23768 = a2_17998; ({ const Value t23769[] = {Value(16.0)}; invoke(t23768, NM(606), SITE(15104), t23769, uint32_t(1)); }); })}; invoke(t23766, NM(453), SITE(15105), t23767, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23770 = S44_17996; ({ const Value t23771[] = {Value(9.0)}; invoke(t23770, NM(859), SITE(15106), t23771, uint32_t(1)); }); })});
Value off3_17999 = ({ const Value t23772 = S44_17996; ({ const Value t23773[] = {TX(1585), v_17997, Value((-12.0))}; invoke(t23772, NM(1153), SITE(15107), t23773, uint32_t(3)); }); }); Value b_18000 = ({ const Value t23774 = S44_17996; ({ const Value t23775[] = {TX(1586), get(v_17997, NM(7), SITE(15108)), Value((num(get(v_17997, NM(522), SITE(15109))) - 0.1)), made(SHAPE(325), {Value(((num(get(v_17997, NM(85), SITE(15110))) / 2.0) - 0.3))})}; invoke(t23774, NM(411), SITE(15111), t23775, uint32_t(4)); }); }); Value n3_18001 = ({ const Value t23776 = S44_17996; ({ const Value t23777[] = {TX(1135), ({ const Value t23778 = S44_17996; ({ const Value t23779[] = {TX(13), TX(9)}; invoke(t23778, NM(1137), SITE(15112), t23779, uint32_t(2)); }); })}; invoke(t23776, NM(1138), SITE(15113), t23777, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23780 = n3_18001; ({ const Value t23781[] = {Value((num(get(v_17997, NM(158), SITE(15114))) - 1.5)), get(v_17997, NM(271), SITE(15115))}; invoke(t23780, NM(1136), SITE(15116), t23781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23782 = n3_18001; ({ const Value t23783[] = {TX(278), Value(4.0)}; invoke(t23782, NM(1140), SITE(15117), t23783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23784 = n3_18001; ({ const Value t23785[] = {TX(1241), Value(2.0)}; invoke(t23784, NM(1140), SITE(15118), t23785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23786 = S44_17996; ({ const Value t23787[] = {Value(function(w1579, "", 0, {a2_17998}, 2)), Value(40.0)}; invoke(t23786, NM(1151), SITE(15119), t23787, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23788 = a2_17998; ({ const Value t23789[] = {add(get(v_17997, NM(7), SITE(15120)), Value(0.6)), get(v_17997, NM(271), SITE(15121)), made(SHAPE(282), {Value(true)})}; invoke(t23788, NM(1136), SITE(15122), t23789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23790 = a2_17998; ({ const Value t23791[] = {TX(929), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t23790, NM(1140), SITE(15123), t23791, uint32_t(3)); }); })});
(void)call(off3_17999, undefined, nullptr, uint32_t(0));
(void)({ const bool t23792 = true; set(b_18000, NM(1144), Value(t23792), SITE(15124)); t23792; });
(void)({ const Value t23793 = S44_17996; ({ const Value t23794[] = {TX(1587), Value((-14.0)), v_17997}; invoke(t23793, NM(1122), SITE(15125), t23794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23795 = S44_17996; ({ const Value t23796[] = {({ const Value t23797 = a2_17998; ({ const Value t23798[] = {TX(1241), Value(2.0)}; invoke(t23797, NM(1140), SITE(15126), t23798, uint32_t(2)); }); }), ({ const Value t23799 = n3_18001; ({ const Value t23800[] = {TX(1400), Value(2.0)}; invoke(t23799, NM(1140), SITE(15127), t23800, uint32_t(2)); }); })}; invoke(t23795, NM(292), SITE(15128), t23796, uint32_t(2)); }); })});
(void)({ const Value t23801 = S44_17996; ({ const Value t23802[] = {({ const Value t23803 = n3_18001; invoke(t23803, NM(143), SITE(15129), nullptr, uint32_t(0)); })}; invoke(t23801, NM(453), SITE(15130), t23802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23804 = v_17997; ({ const Value t23805[] = {a2_17998}; invoke(t23804, NM(1147), SITE(15131), t23805, uint32_t(1)); }); })});
(void)({ const Value t23806 = v_17997; invoke(t23806, NM(1148), SITE(15132), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23807 = S44_17996; ({ const Value t23808[] = {Value(1.4)}; invoke(t23807, NM(859), SITE(15133), t23808, uint32_t(1)); }); })});
(void)({ const Value t23809 = v_17997; invoke(t23809, NM(1149), SITE(15134), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1578(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1578(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66215
static Sleeper g1638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18142 = c.fn->held_()[0]; const Value f3_18136 = c.fn->held_()[1]; const Value S44_18133 = c.fn->held_()[2];  
(void)({ const Value t25015 = TX(1606); set(b_18142, NM(1161), t25015, SITE(15995)); t25015; });
(void)(co_await Each{({ const Value t25016 = b_18142; ({ const Value t25017[] = {({ Value t25020 = get(f3_18136, NM(7), SITE(15996)); add(t25020, ({ const Value t25018 = S44_18133; ({ const Value t25019[] = {Value((-1.8)), Value(1.4)}; invoke(t25018, NM(126), SITE(15997), t25019, uint32_t(2)); }); })); }), get(b_18142, NM(522), SITE(15998)), made(SHAPE(271), {Value(1.8)})}; invoke(t25016, NM(1136), SITE(15999), t25017, uint32_t(3)); }); })});
(void)({ const Value t25021 = TX(1607); set(b_18142, NM(1161), t25021, SITE(16000)); t25021; });
(void)({ const double t25022 = 1.0; set(b_18142, NM(1006), Value(t25022), SITE(16001)); t25022; });
(void)(co_await Each{({ const Value t25023 = S44_18133; ({ const Value t25024[] = {({ const Value t25025 = S44_18133; ({ const Value t25026[] = {Value(2.0), Value(5.0)}; invoke(t25025, NM(126), SITE(16002), t25026, uint32_t(2)); }); })}; invoke(t25023, NM(859), SITE(16003), t25024, uint32_t(1)); }); })});
(void)({ const double t25027 = 0.0; set(b_18142, NM(1006), Value(t25027), SITE(16004)); t25027; });
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66693
static Sleeper g1694(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18258 = c[0]; Value l_18259 = c[1]; Value T6_18260 = c[2]; 
if (truthy(get(S44_18258, NM(1181), SITE(16542)))) {
co_return undefined;
}
(void)({ const bool t25847 = true; set(S44_18258, NM(1181), Value(t25847), SITE(16543)); t25847; });
Value k_18261 = (equal(get(get(S44_18258, NM(219), SITE(16548)), NM(104), SITE(16549)), TX(47)) ? TX(1019) : (equal(get(get(S44_18258, NM(219), SITE(16546)), NM(104), SITE(16547)), TX(487)) ? TX(1331) : (equal(get(get(S44_18258, NM(219), SITE(16544)), NM(104), SITE(16545)), TX(527)) ? TX(1486) : TX(1455)))); Value b_18262 = ({ const Value t25848 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25849[] = {Value(function(w1695, "", 1, {S44_18258, k_18261, T6_18260}, 2))}; invoke(t25848, NM(16), SITE(16550), t25849, uint32_t(1)); }); });
(void)({ const Value t25850 = b_18262; ({ const Value t25851[] = {Value(function(w1696, "", 2, {S44_18258, k_18261, T6_18260}, 2))}; invoke(t25850, NM(21), SITE(16551), t25851, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25852 = element(l_18259, 0.0); ({ const Value t25853[] = {TX(1394), Value(1.6), made(SHAPE(182), {TX(1127)})}; invoke(t25852, NM(1140), SITE(16552), t25853, uint32_t(3)); }); })});
co_return undefined;
}
Value w1694(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1694(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66867
Value w1719(const Call& c) { (void)c;     Value a2_18324 = c[0]; 
return ({ const Value t26235 = a2_18324; invoke(t26235, NM(143), SITE(16787), nullptr, uint32_t(0)); });
}
// function 66991
Value w1736(const Call& c) { (void)c;   const Value S44_18368 = c.fn->held_()[0];  Value a2_18374 = c[0]; Value i_18375 = c[1]; 
return ({ const Value t26540 = S44_18368; ({ const Value t26541[] = {TX(776), get(a2_18374, NM(7), SITE(16981)), Value((num(get(S44_18368, NM(522), SITE(16982))) - 0.04)), made(SHAPE(345), {(truthy(i_18375) ? TX(1281) : TX(1399)), ({ const Value t26542 = S44_18368; ({ const Value t26543[] = {Value(0.6)}; invoke(t26542, NM(124), SITE(16983), t26543, uint32_t(1)); }); })})}; invoke(t26540, NM(411), SITE(16984), t26541, uint32_t(4)); }); });
}
// function 67323
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18495 = c[0]; 
Value from4_18496 = ({ const Value t27184 = S44_18495; ({ const Value t27185[] = {TX(13), TX(9)}; invoke(t27184, NM(1137), SITE(17410), t27185, uint32_t(2)); }); }); Value o_18497 = ({ const Value t27186 = S44_18495; ({ const Value t27187[] = {({ const Value t27188 = S44_18495; ({ const Value t27189[] = {TX(1346), TX(1123), TX(1169), TX(1122), TX(53)}; invoke(t27188, NM(1137), SITE(17411), t27189, uint32_t(5)); }); }), from4_18496}; invoke(t27186, NM(1138), SITE(17412), t27187, uint32_t(2)); }); }); Value d_18498 = ({ const Value t27190 = S44_18495; ({ const Value t27191[] = {({ const Value t27192 = S44_18495; ({ const Value t27193[] = {G.DOGS_2170}; invoke(t27192, NM(1137), SITE(17413), t27193, uint32_t(1)); }); }), o_18497}; invoke(t27190, NM(1139), SITE(17414), t27191, uint32_t(2)); }); });
(void)({ const Value t27194 = ({ 0.0; undefined; }); set(o_18497, NM(84), t27194, SITE(17415)); t27194; });
(void)(co_await Each{({ const Value t27195 = o_18497; ({ const Value t27196[] = {get(S44_18495, NM(7), SITE(17416)), get(S44_18495, NM(522), SITE(17417)), G.slow2_2169}; invoke(t27195, NM(1136), SITE(17418), t27196, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27197 = S44_18495; ({ const Value t27198[] = {({ const Value t27199[] = {S44_18495, d_18498, ({ const Value t27200 = S44_18495; ({ const Value t27201[] = {Value(2.0), Value(3.0)}; invoke(t27200, NM(1137), SITE(17419), t27201, uint32_t(2)); }); })}; call(G.sniff_7556, undefined, t27199, uint32_t(3)); }), ({ const Value t27202 = o_18497; ({ const Value t27203[] = {({ const Value t27204 = S44_18495; ({ const Value t27205[] = {TX(636), TX(1213), TX(637)}; invoke(t27204, NM(1137), SITE(17420), t27205, uint32_t(3)); }); }), Value(6.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t27202, NM(1140), SITE(17421), t27203, uint32_t(3)); }); })}; invoke(t27197, NM(292), SITE(17422), t27198, uint32_t(2)); }); })});
if (truthy(({ const Value t27206 = S44_18495; ({ const Value t27207[] = {Value(0.5)}; invoke(t27206, NM(124), SITE(17423), t27207, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27208 = o_18497; ({ const Value t27209[] = {({ Value t27210 = get(S44_18495, NM(7), SITE(17424)); add(t27210, Value((num(get(o_18497, NM(370), SITE(17425))) * 1.6))); }), get(S44_18495, NM(522), SITE(17426)), G.slow2_2169}; invoke(t27208, NM(1136), SITE(17427), t27209, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27211 = S44_18495; ({ const Value t27212[] = {({ const Value t27213[] = {S44_18495, d_18498, Value(2.0)}; call(G.sniff_7556, undefined, t27213, uint32_t(3)); }), ({ const Value t27214 = o_18497; ({ const Value t27215[] = {TX(1133), Value(5.0)}; invoke(t27214, NM(1140), SITE(17428), t27215, uint32_t(2)); }); })}; invoke(t27211, NM(292), SITE(17429), t27212, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27216 = S44_18495; ({ const Value t27217[] = {Value(0.4)}; invoke(t27216, NM(124), SITE(17430), t27217, uint32_t(1)); }); }))) {
{
(void)({ const bool t27218 = true; set(d_18498, NM(1141), Value(t27218), SITE(17431)); t27218; });
(void)(co_await Each{({ const Value t27219 = o_18497; ({ const Value t27220[] = {TX(1239), Value(3.0)}; invoke(t27219, NM(1140), SITE(17432), t27220, uint32_t(2)); }); })});
(void)({ const bool t27221 = false; set(d_18498, NM(1141), Value(t27221), SITE(17433)); t27221; });
}
}
(void)(co_await Each{({ const Value t27222 = o_18497; ({ const Value t27223[] = {Value((equal(from4_18496, TX(13)) ? 1.0 : (-1.0))), G.slow2_2169}; invoke(t27222, NM(143), SITE(17434), t27223, uint32_t(2)); }); })});
co_return undefined;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mass 73210
Value f1980(Value l_19531, Value r4_19532, Value x_19533, Value foot8_19534, Value tall2_19535, Value wa_19536, Value full_19537, Value lean6_19538, Value z_19539) { if (missing(full_19537)) full_19537 = Value(1.4); if (missing(lean6_19538)) lean6_19538 = Value(0.0); if (missing(z_19539)) z_19539 = Value(0.0); 
double y_19540 = 0.0;
{ double g_19541 = 0.0;
for (; (g_19541 < 30.0); (g_19541 = (g_19541 + 1.0))) {
{
double u_19542 = (y_19540 / num(tall2_19535)); double hw_19543 = ({ double t31166 = (num(wa_19536) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19542, num(full_19537)))), 0.62)); (t31166 * num(({ const Value t31165[] = {Value(0.86), Value(1.12)}; call(r4_19532, undefined, t31165, uint32_t(2)); }))); });
if (((u_19542 > 0.93) || (hw_19543 < 0.012))) {
break;
}
double R03_19544 = ({ double t31169 = (num(tall2_19535) * 0.36); Jmin(Jmin((hw_19543 * 0.72), t31169), ({ double t31168 = (num(tall2_19535) * 0.1); Jmax(t31168, (hw_19543 * num(({ const Value t31167[] = {Value(0.36), Value(0.52)}; call(r4_19532, undefined, t31167, uint32_t(2)); })))); })); }); double n3_19545 = Jmax(1.0, Jround((((hw_19543 - (R03_19544 * 0.6)) * 2.0) / (R03_19544 * 1.15))));
(void)({ const Value t31170 = l_19531; ({ const Value t31171[] = {listed({add(x_19533, Value((num(lean6_19538) * y_19540))), add(add(foot8_19534, Value(y_19540)), Value((R03_19544 * 0.3))), Value((num(z_19539) - (hw_19543 * 0.5))), Value(Jmin((hw_19543 * 0.86), ((num(tall2_19535) - y_19540) * 0.62)))})}; invoke(t31170, NM(2), SITE(20246), t31171, uint32_t(1)); }); });
{ double k_19546 = 0.0;
for (; (k_19546 < n3_19545); (k_19546 = (k_19546 + 1.0))) {
{
Value q2_19547 = ((n3_19545 > 1.0) ? Value((((num(({ double t31174 = k_19546; add(Value(t31174), ({ const Value t31173[] = {Value((-0.3)), Value(0.3)}; call(r4_19532, undefined, t31173, uint32_t(2)); })); })) / (n3_19545 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31175[] = {Value((-0.15)), Value(0.15)}; call(r4_19532, undefined, t31175, uint32_t(2)); })); double R6_19548 = (R03_19544 * num(({ const Value t31176[] = {Value(0.72), Value(1.25)}; call(r4_19532, undefined, t31176, uint32_t(2)); })));
(void)({ const Value t31177 = l_19531; ({ const Value t31178[] = {listed({({ Value t31179 = add(x_19533, Value((num(lean6_19538) * y_19540))); add(t31179, Value((num(q2_19547) * (hw_19543 - (R6_19548 * 0.7))))); }), ({ Value t31181 = add(foot8_19534, Value(y_19540)); add(t31181, Value((R6_19548 * num(({ const Value t31180[] = {Value(0.1), Value(0.55)}; call(r4_19532, undefined, t31180, uint32_t(2)); }))))); }), Value((num(add(z_19539, Value(((0.5 * hw_19543) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19547) * num(q2_19547))))))))) - (R6_19548 * 0.4))), Value(R6_19548)})}; invoke(t31177, NM(2), SITE(20247), t31178, uint32_t(1)); }); });
}
} }
(void)(y_19540 = ({ double t31183 = y_19540; (t31183 + (R03_19544 * num(({ const Value t31182[] = {Value(0.62), Value(0.92)}; call(r4_19532, undefined, t31182, uint32_t(2)); })))); }));
}
} }
return undefined;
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
// function 74857
Value w2011(const Call& c) { (void)c;     Value q2_20134 = c[0]; 
return Value(equal(get(q2_20134, NM(83), SITE(20900)), TX(1800)));
}
// bare6 79587
Value f2119(Value p_21017, Value x_21018, Value y_21019, Value k_21020, double d_21021, double g_21022, Value c2_20930) { 
double w_21023 = (((0.8 + (1.7 * num(get(p_21017, NM(580), SITE(21784))))) * num(k_21020)) * g_21022); double h4_21024 = (w_21023 * 0.2);
(void)({ const Value t33941 = c2_20930; ({ const Value t33942[] = {Value((num(x_21018) - w_21023)), add(y_21019, Value(d_21021))}; invoke(t33941, NM(326), SITE(21785), t33942, uint32_t(2)); }); });
(void)({ const Value t33943 = c2_20930; ({ const Value t33944[] = {Value((num(x_21018) - (w_21023 * 0.5))), Value((num(add(y_21019, Value(d_21021))) - h4_21024))}; invoke(t33943, NM(276), SITE(21786), t33944, uint32_t(2)); }); });
(void)({ const Value t33945 = c2_20930; ({ const Value t33946[] = {add(x_21018, Value((w_21023 * 0.2))), Value((num(add(y_21019, Value(d_21021))) - (h4_21024 * 0.8)))}; invoke(t33945, NM(276), SITE(21787), t33946, uint32_t(2)); }); });
(void)({ const Value t33947 = c2_20930; ({ const Value t33948[] = {add(x_21018, Value((w_21023 * 0.95))), Value((num(add(y_21019, Value(d_21021))) - (h4_21024 * 0.1)))}; invoke(t33947, NM(276), SITE(21788), t33948, uint32_t(2)); }); });
(void)({ const Value t33949 = c2_20930; ({ const Value t33950[] = {add(x_21018, Value((w_21023 * 0.5))), add(add(y_21019, Value(d_21021)), Value((h4_21024 * 0.8)))}; invoke(t33949, NM(276), SITE(21789), t33950, uint32_t(2)); }); });
(void)({ const Value t33951 = c2_20930; ({ const Value t33952[] = {Value((num(x_21018) - (w_21023 * 0.35))), add(add(y_21019, Value(d_21021)), Value(h4_21024))}; invoke(t33951, NM(276), SITE(21790), t33952, uint32_t(2)); }); });
(void)({ const Value t33953 = c2_20930; invoke(t33953, NM(277), SITE(21791), nullptr, uint32_t(0)); });
return undefined;
}
// lane3 80171
Value f2149(double l_21209, double n3_21205, Value world_21092) { 
return ((l_21209 < n3_21205) ? Value(function(w2150, "", 0, {Value(l_21209)}, 2)) : Value(function(w2151, "", 1, {world_21092, Value(l_21209), Value(n3_21205)}, 2)));
}
// function 80399
Value w2213(const Call& c) { (void)c;   const Value Q6_21318 = c.fn->held_()[0];  Value i_21476 = c[0]; 
return Value(f2210(element(Q6_21318, i_21476)));
}
// arrows 80479
Value f2228(Value K2_21519, Value R6_21520, Value col_21521, Value at19_21522) { Globals& G = *now_; 
const Value t34718 = K2_21519; needObject(t34718); Value c2_21523 = get(t34718, NM(186), SITE(22356)); Value PX_21524 = get(t34718, NM(523), SITE(22357)); Value PY_21525 = get(t34718, NM(524), SITE(22358)); Value world_21526 = get(t34718, NM(515), SITE(22359)); Value css12_21527 = get(t34718, NM(479), SITE(22360)); Value smear_21528 = get(t34718, NM(618), SITE(22361)); Value H7_21529 = get(world_21526, NM(42), SITE(22362));
if (less(smear_21528, Value(6.0), 1)) {
return undefined;
}
for (Walk t34719(({ const Value t34720 = world_21526; ({ const Value t34721[] = {Value((num(get(R6_21520, NM(613), SITE(22363))) - 200.0)), add(get(R6_21520, NM(614), SITE(22364)), Value(60.0))}; invoke(t34720, NM(664), SITE(22365), t34721, uint32_t(2)); }); })); t34719.next();) { Value e_21530 = t34719.now();
{
if ((less(get(e_21530, NM(370), SITE(22366)), Value(0.0), 0) || !({ Value t34722 = get(e_21530, NM(428), SITE(22367)); less(t34722, get(e_21530, NM(123), SITE(22368)), 0); }))) {
continue;
}
for (Walk t34723(listed({Value(150.0), Value(100.0), Value(55.0)})); t34723.next();) { Value d_21531 = t34723.now();
{
double X_21532 = (num(get(e_21530, NM(103), SITE(22369))) - num(d_21531));
if (((X_21532 < (num(get(R6_21520, NM(613), SITE(22370))) - 8.0)) || less(Value(X_21532), add(get(R6_21520, NM(614), SITE(22371)), Value(2.0)), 1))) {
continue;
}
double z_21533 = ({ double t34725 = G.OURS_289; (t34725 + ({ double t34724 = G.LANE_288; (t34724 * (num(get(e_21530, NM(123), SITE(22372))) - 1.0)); })); }); Value p_21534 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21522; undefined; });
(void)({ const Value t34726 = c2_21523; invoke(t34726, NM(119), SITE(22373), nullptr, uint32_t(0)); });
(void)({ const Value t34727 = p_21534; ({ const Value t34728[] = {Value(function(w2229, "", 2, {c2_21523, PX_21524, Value(X_21532), Value(z_21533), PY_21525, H7_21529}, 2))}; invoke(t34727, NM(21), SITE(22374), t34728, uint32_t(1)); }); });
(void)({ const Value t34729 = c2_21523; invoke(t34729, NM(277), SITE(22375), nullptr, uint32_t(0)); });
(void)({ const Value t34731 = ({ const Value t34730[] = {col_21521, Value((0.8 / (1.0 + (num(smear_21528) * 0.4))))}; call(css12_21527, undefined, t34730, uint32_t(2)); }); set(c2_21523, NM(27), t34731, SITE(22376)); t34731; });
(void)({ const Value t34732 = c2_21523; invoke(t34732, NM(204), SITE(22377), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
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
// done2 84570
Value f2439(Box* c2_22179) { 
(void)({ const Value t40617 = c2_22179->v; invoke(t40617, NM(204), SITE(25773), nullptr, uint32_t(0)); });
(void)({ const Value t40618 = c2_22179->v; invoke(t40618, NM(291), SITE(25774), nullptr, uint32_t(0)); });
return undefined;
}
Value w2439(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2439(c2_22179)); }
// h5 84949
double f2445(double k2_23801, double gy_23783, Value M1_23784) { 
return (gy_23783 + ((num(element(M1_23784, 1.0)) - gy_23783) * k2_23801));
}
// function 86715
Value w2576(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43201 = c2_22179->v; invoke(t43201, NM(204), SITE(27310), nullptr, uint32_t(0)); });
}
// function 88144
Value w2748(const Call& c) { (void)c;     Value p_25513 = c[0]; 
return element(p_25513, 0.0);
}
// function 92483
Value w2905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26555 = c.fn->held_()[0];  Value q2_26558 = c[0]; 
return ({ const Value t46385[] = {K2_26555, q2_26558}; call(G.typeOf_2946, undefined, t46385, uint32_t(2)); });
}
// r4 93472
Value f2944(double q2_26855, Value sd_26847, Box* j_26849) { Globals& G = *now_; 
return ({ const Value t47052[] = {sd_26847, Value((1750.0 + q2_26855)), j_26849->v}; call(G.hash_268, undefined, t47052, uint32_t(3)); });
}
// function 98904
Value w3012(const Call& c) { (void)c;   const double x_27310 = num(c.fn->held_()[0]); const double w_27312 = num(c.fn->held_()[1]); const double y_27311 = num(c.fn->held_()[2]); const double h4_27313 = num(c.fn->held_()[3]);  Value a2_27319 = c[0]; 
return listed({listed({Value((x_27310 + (num(a2_27319) * w_27312))), Value((y_27311 + (h4_27313 * 0.1)))}), listed({Value((x_27310 + ((num(a2_27319) * w_27312) * 1.15))), Value((y_27311 + (h4_27313 * (0.7 - ((num(a2_27319) * num(a2_27319)) * 0.5)))))})});
}
// function 100249
Value w3057(const Call& c) { (void)c;   const Value K2_27650 = c.fn->held_()[0]; const Value z_27652 = c.fn->held_()[1];  Value q2_27665 = c[0]; 
return ({ const Value t48882 = K2_27650; ({ const Value t48883[] = {({ const Value t48884 = K2_27650; ({ const Value t48885[] = {({ const Value t48886 = K2_27650; ({ const Value t48887[] = {z_27652, ({ const Value t48888 = get(K2_27650, NM(207), SITE(30874)); ({ const Value t48889[] = {q2_27665}; invoke(t48888, NM(193), SITE(30875), t48889, uint32_t(1)); }); })}; invoke(t48886, NM(372), SITE(30876), t48887, uint32_t(2)); }); }), get(get(K2_27650, NM(207), SITE(30877)), NM(104), SITE(30878)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27650, NM(207), SITE(30879)), NM(502), SITE(30880)))))))}; invoke(t48884, NM(480), SITE(30881), t48885, uint32_t(3)); }); })}; invoke(t48882, NM(479), SITE(30882), t48883, uint32_t(1)); }); });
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
// r4 104077
Value f3208(Value n3_28924, Value world_28898, Box* i_28920) { Globals& G = *now_; 
return ({ const Value t51573[] = {get(world_28898, NM(516), SITE(32402)), add(Value(2400.0), n3_28924), i_28920->v}; call(G.hash_268, undefined, t51573, uint32_t(3)); });
}
Value w3208(const Call& c) { (void)c; const Value world_28898 = c.fn->held_()[0]; Box* i_28920 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3208(c[0], world_28898, i_28920)); }
// function 109840
Value w3288(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29630 = c.fn->held_()[0]; const Value css12_29631 = c.fn->held_()[1]; const Value mixc18_29632 = c.fn->held_()[2];  Value l_29676 = c[0]; Value k_29677 = c[1]; 
if (!truthy(lengthOf(l_29676, SITE(33243)))) {
return undefined;
}
(void)({ const Value t53152 = c2_29630; invoke(t53152, NM(119), SITE(33244), nullptr, uint32_t(0)); });
{ double e_29678 = 0.0;
for (; ({ double t53154 = e_29678; less(Value(t53154), lengthOf(l_29676, SITE(33245)), 0); }); (void)(e_29678 = (e_29678 + 2.0))) {
(void)({ const Value t53155 = c2_29630; ({ const Value t53156[] = {element(l_29676, e_29678), element(l_29676, (e_29678 + 1.0)), Value(1.1), Value(1.1)}; invoke(t53155, NM(120), SITE(33246), t53156, uint32_t(4)); }); });
} }
(void)({ const Value t53159 = ({ const Value t53157[] = {({ const Value t53158[] = {G.WARM18_3435, G.WHITE17_3434, Value(0.2)}; call(mixc18_29632, undefined, t53158, uint32_t(3)); }), Value(((0.85 * num(add(k_29677, Value(1.0)))) / 3.0))}; call(css12_29631, undefined, t53157, uint32_t(2)); }); set(c2_29630, NM(27), t53159, SITE(33247)); t53159; });
(void)({ const Value t53160 = c2_29630; invoke(t53160, NM(204), SITE(33248), nullptr, uint32_t(0)); });
return undefined;
}
// make6 115927
Value f3418(double n3_30860, double W9_30857, double H7_30858, Value q2_30854, Value lo_30850, Value paint4_30853) { Globals& G = *now_; 
Value el2_30861 = ({ const Value t55856 = global(NM(5), SITE(34824)); ({ const Value t55857[] = {TX(19)}; invoke(t55856, NM(41), SITE(34825), t55857, uint32_t(1)); }); });
(void)({ const double t55858 = W9_30857; set(el2_30861, NM(29), Value(t55858), SITE(34826)); t55858; });
(void)({ const double t55859 = H7_30858; set(el2_30861, NM(42), Value(t55859), SITE(34827)); t55859; });
Value c2_30862 = ({ const Value t55860 = el2_30861; ({ const Value t55861[] = {TX(20)}; invoke(t55860, NM(43), SITE(34828), t55861, uint32_t(1)); }); });
if (!truthy(c2_30862)) {
return null;
}
(void)({ const Value t55862 = c2_30862; ({ const Value t55863[] = {q2_30854, Value(0.0), Value(0.0), Value((-num(q2_30854))), Value((W9_30857 / 2.0)), Value(((H7_30858 - 1.0) + (num(lo_30850) * num(q2_30854))))}; invoke(t55862, NM(118), SITE(34829), t55863, uint32_t(6)); }); });
(void)({ const Value t55864[] = {({ const Value t55865[] = {c2_30862, Value(n3_30860), Value(({ double t55866 = (1.0 / num(q2_30854)); (t55866 * num(call(G.dpr_3662, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3658, t55865, uint32_t(3)); })}; call(paint4_30853, undefined, t55864, uint32_t(1)); });
return el2_30861;
}
// function 117701
Value w3494(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const double sd_31399 = num(c.fn->held_()[3]); const Value seen4_31318 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value Q6_31309 = c.fn->held_()[6];   
return f3481(TX(2317), Value(X_31396), Value(z_31398), Value(4.0), Value(1.0), Value(double(i32(sd_31399) & i32(7.0))), G.PLANTER_3730, seen4_31318, K2_31308, Q6_31309);
}
// under6 118666
Value f3601(Value K2_32066, Value Q6_32067, Value far8_32068, Value z_32069, Value z2_32070, Value P15_32071) { Globals& G = *now_; 
{ double i_32072 = 0.0;
for (; ({ double t58780 = i_32072; less(Value(t58780), lengthOf(G.DZ_3744, SITE(36627)), 0); }); (i_32072 = (i_32072 + 1.0))) {
{
Value Z7_32073 = ({ Value t58781 = G.DZ_3744; element(t58781, i_32072); });
if (((less(Z7_32073, z_32069, 3) || less(Z7_32073, z2_32070, 0)) || less(Z7_32073, Value((num(far8_32068) - 90.0)), 1))) {
continue;
}
double u_32074 = (num(Z7_32073) / 1500.0);
(void)({ Value t58783 = add(Z7_32073, Value(24.0)); f3447(K2_32066, Q6_32067, t58783, ({ const Value t58782[] = {((Jmod(i_32072, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_32072, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_32071, undefined, t58782, uint32_t(1)); }), MISSING); });
if ((i_32072 == 4.0)) {
(void)f3605(K2_32066, Q6_32067, add(Z7_32073, Value(30.0)));
}
if (truthy(Jmod(i_32072, 2.0))) {
(void)f3454(K2_32066, Q6_32067, add(Z7_32073, Value(18.0)), 0.6);
}
if (less(Z7_32073, Value(200.0), 1)) {
(void)f3438(K2_32066, Q6_32067, Z7_32073, made(SHAPE(568), {Value((40.0 + (num(Z7_32073) * 0.02))), Value((0.82 - (0.3 * double((i_32072 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_32074)) + 40.0))}), Value(0.12)}));
} else {
(void)f3438(K2_32066, Q6_32067, Z7_32073, made(SHAPE(572), {(less(Z7_32073, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_32073, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58784 = (num(Z7_32073) - 10.0); f3553(K2_32066, Q6_32067, t58784, (less(Z7_32073, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_32072 == 5.0)) {
(void)f3455(K2_32066, Q6_32067, (num(Z7_32073) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// function 118738
Value w3617(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32126 = c.fn->held_()[0]; Box* X_32134 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_32133 = c.fn->held_()[2];   
return ({ const Value t58912[] = {K2_32126, X_32134->v, Value(37.3), made(SHAPE(579), {({ const Value t58914 = ({ Value t58913 = made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58913, get(Q6_32133, NM(83), SITE(36747))); }); truthy(t58914) ? t58914 : G.WARM21_3648; })})}; call(G.lampPost_3734, undefined, t58912, uint32_t(4)); });
}
// function 119927
Value w3697(const Call& c) { (void)c;     Value v_32786 = c[0]; 
return Value((num(v_32786) * 0.72));
}
// function 122774
Value w3786(const Call& c) { (void)c;   const Value N8_33419 = c.fn->held_()[0]; const Value c2_33424 = c.fn->held_()[1]; const Value x02_33420 = c.fn->held_()[2]; const Value SP_33422 = c.fn->held_()[3]; const Value Y_33423 = c.fn->held_()[4]; const Value H22_33436 = c.fn->held_()[5]; const Value css12_33426 = c.fn->held_()[6]; const Value col_33441 = c.fn->held_()[7]; const Value here3_33438 = c.fn->held_()[8];  Value l_33462 = c[0]; 
Value a2_33463 = element(l_33462, 0.0); Value b_33464 = element(l_33462, (num(lengthOf(l_33462, SITE(38417))) - 1.0)); Value A3_33465 = ({ const Value t61662 = a2_33463; !truthy(t61662) ? t61662 : f3785(a2_33463, Value((num(a2_33463) - 1.0)), 2.5, here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); }); Value B14_33466 = ({ const bool t61663 = less(b_33464, Value((num(N8_33419) - 1.0)), 0); !t61663 ? Value(t61663) : f3785(b_33464, add(b_33464, Value(1.0)), 2.5, here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); });
(void)({ const Value t61664 = c2_33424; invoke(t61664, NM(119), SITE(38418), nullptr, uint32_t(0)); });
if (truthy(A3_33465)) {
(void)({ const Value t61665 = c2_33424; ({ const Value t61666[] = {element(A3_33465, 0.0), element(A3_33465, 1.0)}; invoke(t61665, NM(276), SITE(38419), t61666, uint32_t(2)); }); });
}
for (Walk t61667(l_33462); t61667.next();) { Value i_33467 = t61667.now();
(void)({ const Value t61668 = c2_33424; ({ const Value t61669[] = {add(x02_33420, Value((num(i_33467) * num(SP_33422)))), element(Y_33423, i_33467)}; invoke(t61668, NM(276), SITE(38420), t61669, uint32_t(2)); }); });
}
if (truthy(B14_33466)) {
{
(void)({ const Value t61670 = c2_33424; ({ const Value t61671[] = {element(B14_33466, 0.0), element(B14_33466, 1.0)}; invoke(t61670, NM(276), SITE(38421), t61671, uint32_t(2)); }); });
(void)({ const Value t61672 = c2_33424; ({ const Value t61673[] = {element(B14_33466, 0.0), add(element(B14_33466, 2.0), Value(1.0))}; invoke(t61672, NM(276), SITE(38422), t61673, uint32_t(2)); }); });
}
}
{ double e_33468 = (num(lengthOf(l_33462, SITE(38423))) - 1.0);
for (; (e_33468 >= 0.0); (e_33468 = (e_33468 - 1.0))) {
(void)({ const Value t61675 = c2_33424; ({ const Value t61676[] = {add(x02_33420, Value((num(element(l_33462, e_33468)) * num(SP_33422)))), add(element(H22_33436, element(l_33462, e_33468)), Value(1.0))}; invoke(t61675, NM(276), SITE(38424), t61676, uint32_t(2)); }); });
} }
if (truthy(A3_33465)) {
(void)({ const Value t61677 = c2_33424; ({ const Value t61678[] = {element(A3_33465, 0.0), add(element(A3_33465, 2.0), Value(1.0))}; invoke(t61677, NM(276), SITE(38425), t61678, uint32_t(2)); }); });
}
(void)({ const Value t61679 = c2_33424; invoke(t61679, NM(277), SITE(38426), nullptr, uint32_t(0)); });
(void)({ const Value t61681 = ({ const Value t61680[] = {col_33441}; call(css12_33426, undefined, t61680, uint32_t(1)); }); set(c2_33424, NM(27), t61681, SITE(38427)); t61681; });
(void)({ const Value t61682 = c2_33424; invoke(t61682, NM(204), SITE(38428), nullptr, uint32_t(0)); });
return undefined;
}
// function 122977
Value w3807(const Call& c) { (void)c;     Value q2_33645 = c[0]; 
return ({ const Value t62014 = get(q2_33645, NM(1690), SITE(38616)); truthy(t62014) ? t62014 : Value(0.0); });
}
// function 123752
Value w3878(const Call& c) { (void)c;     Value v_34152 = c[0]; 
return Value((num(v_34152) * 0.86));
}
// strip6 123815
Value f3892(Value za_34235, Value ha_34236, Value zb_34237, Value hb_34238, Value col_34239, Value c2_34189, Value l_34217, Value PX_34194, Value PY_34195, Value world_34193) { 
(void)({ const Value t63536 = c2_34189; invoke(t63536, NM(119), SITE(39339), nullptr, uint32_t(0)); });
(void)({ const Value t63537 = l_34217; ({ const Value t63538[] = {Value(function(w3893, "", 2, {c2_34189, PX_34194, za_34235, ha_34236, PY_34195, world_34193}, 2))}; invoke(t63537, NM(21), SITE(39340), t63538, uint32_t(1)); }); });
{ double i_34242 = (num(lengthOf(l_34217, SITE(39341))) - 1.0);
for (; (i_34242 >= 0.0); (i_34242 = (i_34242 - 1.0))) {
(void)({ const Value t63540 = c2_34189; ({ const Value t63541[] = {({ const Value t63542[] = {element(l_34217, i_34242), ({ const Value t63543[] = {element(l_34217, i_34242)}; call(zb_34237, undefined, t63543, uint32_t(1)); })}; call(PX_34194, undefined, t63542, uint32_t(2)); }), ({ Value t63546 = element(l_34217, i_34242); Value t63547 = ({ const Value t63544[] = {element(l_34217, i_34242)}; call(zb_34237, undefined, t63544, uint32_t(1)); }); f3889(t63546, t63547, ({ const Value t63545[] = {element(l_34217, i_34242)}; call(hb_34238, undefined, t63545, uint32_t(1)); }), PY_34195, world_34193); })}; invoke(t63540, NM(276), SITE(39342), t63541, uint32_t(2)); }); });
} }
(void)({ const Value t63548 = c2_34189; invoke(t63548, NM(277), SITE(39343), nullptr, uint32_t(0)); });
(void)({ const Value t63549 = col_34239; set(c2_34189, NM(27), t63549, SITE(39344)); t63549; });
(void)({ const Value t63550 = c2_34189; invoke(t63550, NM(204), SITE(39345), nullptr, uint32_t(0)); });
return undefined;
}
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
// A3 129788
Value f4106(Value f3_35981, Value o_35982, double y_35983, Value R6_35937, Value H7_35946, Value out10_35941) { 
Value z_35984 = ({ const Value t67502[] = {f3_35981, o_35982, Value(0.0)}; call(R6_35937, undefined, t67502, uint32_t(3)); });
return listed({element(z_35984, 0.0), Value(((num(H7_35946) - num(get(out10_35941, NM(8), SITE(41361)))) + y_35983)), element(z_35984, 2.0)});
}
// function 129857
Value w4116(const Call& c) { (void)c;     Value t_36048 = c[0]; 
return get(t_36048, NM(140), SITE(41449));
}
// function 130522
Value w4235(const Call& c) { (void)c;   const Value r4_36700 = c.fn->held_()[0]; Box* m3_36765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36681 = c.fn->held_()[2]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36697 = c.fn->held_()[5];  Value e_36770 = c[0]; 
return f4232(add(e_36770, Value((60.0 * num(m3_36765->v)))), sd_36681, i_36699, j_36695, side8_36697);
}
// function 130580
Value w4254(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36918 = c[0]; 
return Value((({ Value t69117 = s2_36899->v; less(t69117, get(q2_36918, NM(103), SITE(42651)), 1); }) && ({ Value t69118 = s2_36899->v; less(t69118, get(q2_36918, NM(101), SITE(42652)), 0); })));
}
// quad2 130907
Value f4325(Value a2_37372, Value b_37373, Value c2_37374, Value d_37375, Value col_37376, Value wa_37377, Value wb_37378, Value wc2_37379, Value wd_37380, Value c22_37381, Value side8_37369, Value L5_37344) { 
return (less(side8_37369, Value(0.0), 0) ? ({ const Value t69986 = L5_37344; ({ const Value t69987[] = {a2_37372, b_37373, c2_37374, d_37375, col_37376, Value(0.0), wa_37377, wb_37378, wc2_37379, wd_37380, c22_37381}; invoke(t69986, NM(767), SITE(43276), t69987, uint32_t(11)); }); }) : ({ const Value t69988 = L5_37344; ({ const Value t69989[] = {b_37373, a2_37372, d_37375, c2_37374, ({ const Value t69990 = c22_37381; truthy(t69990) ? t69990 : col_37376; }), Value(0.0), wb_37378, wa_37377, wd_37380, wc2_37379, (truthy(c22_37381) ? col_37376 : ({ 0.0; undefined; }))}; invoke(t69988, NM(767), SITE(43277), t69989, uint32_t(11)); }); }));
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
// X 132665
double f4436(double y_38408, double lean6_38380, double hip_38377) { 
return ((lean6_38380 * (y_38408 - hip_38377)) / 0.8);
}
// P15 132683
Value f4439(double u_38431, double k_38432, double x02_38423, double r4_38425, double y02_38424) { 
return listed({Value((x02_38423 - (r4_38425 * std::cos((u_38431 * M_PI))))), Value((y02_38424 + ((0.27 * std::sin((u_38431 * M_PI))) * k_38432)))});
}
// join2 135232
Value f4518(double k_38957, Value N8_38932, Box* i_38949, Value n3_38952, Value X_38933) { 
Value m3_38958 = (((k_38957 > 0.0) && (k_38957 < (num(N8_38932) - 1.0))) ? (equal(Value(k_38957), i_38949->v) ? f4517(k_38957, (k_38957 + 1.0), X_38933) : f4517((k_38957 - 1.0), k_38957, X_38933)) : null);
if ((!truthy(m3_38958) || (({ double t72364 = ({ Value t72362 = element(m3_38958, 0.0); (num(t72362) * num(element(n3_38952, 0.0))); }); (t72364 + ({ Value t72363 = element(m3_38958, 1.0); (num(t72363) * num(element(n3_38952, 1.0))); })); }) < 0.3))) {
return n3_38952;
}
Value x_38959 = ({ Value t72365 = element(n3_38952, 0.0); add(t72365, element(m3_38958, 0.0)); }); Value z_38960 = ({ Value t72366 = element(n3_38952, 1.0); add(t72366, element(m3_38958, 1.0)); }); double q3_38961 = (2.0 / ({ double t72367 = (num(x_38959) * num(x_38959)); (t72367 + (num(z_38960) * num(z_38960))); }));
return listed({Value((num(x_38959) * q3_38961)), Value((num(z_38960) * q3_38961))});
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
// function 137945
Value w4624(const Call& c) { (void)c;     Value q2_39760 = c[0]; 
return element(q2_39760, 0.0);
}
// b0 138239
Value f4699(Value q2_40157) { 
return (truthy(get(q2_40157, NM(302), SITE(46150))) ? get(get(q2_40157, NM(302), SITE(46146)), NM(129), SITE(46147)) : get(get(q2_40157, NM(103), SITE(46148)), NM(129), SITE(46149)));
}
// of4 138522
Value f4730(Value s2_40348) { 
Value u_40349 = s2_40348;
while (truthy(get(u_40349, NM(176), SITE(46380)))) {
(void)(u_40349 = get(u_40349, NM(176), SITE(46381)));
}
return get(u_40349, NM(1318), SITE(46382));
}
// function 140273
Value w4883(const Call& c) { (void)c;   const Value H7_41341 = c.fn->held_()[0]; const double o0_41343 = num(c.fn->held_()[1]); const Value A3_41337 = c.fn->held_()[2]; const Value m3_41339 = c.fn->held_()[3]; const Value e_41342 = c.fn->held_()[4];  Value q2_41349 = c[0]; Value i_41350 = c[1]; 
(void)({ const Value t76681 = H7_41341; ({ Arr* t76682 = array(3); spread(t76682, ({ const Value t76683 = q2_41349; ({ const Value t76684[] = {Value(function(w4884, "", 1, {i_41350, Value(o0_41343), A3_41337, m3_41339, e_41342}, 2))}; invoke(t76683, NM(16), SITE(47672), t76684, uint32_t(1)); }); })); t76682->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76682->push(Value(3.0)); const Value t76682r = invoke(t76681, NM(767), SITE(47673), t76682->a, uint32_t(t76682->n)); keep(t76682); t76682r; }); });
(void)({ const Value t76685 = H7_41341; ({ Arr* t76686 = array(3); spread(t76686, ({ const Value t76687 = q2_41349; ({ const Value t76688[] = {Value(function(w4885, "", 1, {Value(o0_41343), i_41350, A3_41337, m3_41339, e_41342}, 2))}; invoke(t76687, NM(16), SITE(47674), t76688, uint32_t(1)); }); })); t76686->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76686->push(Value(3.0)); const Value t76686r = invoke(t76685, NM(767), SITE(47675), t76686->a, uint32_t(t76686->n)); keep(t76686); t76686r; }); });
return undefined;
}
// lie2 140530
double f4917(Value X_41580, Value o_41581, Value sc_41463, Value cache2_41470, Value out10_41465) { 
return ({ Value t77123 = ({ const Value t77121 = sc_41463; ({ const Value t77122[] = {f4903(X_41580, cache2_41470, sc_41463, out10_41465), Value((less(o_41581, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41581))), X_41580}; invoke(t77121, NM(775), SITE(47952), t77122, uint32_t(4)); }); }); (num(t77123) - num(get(f4903(X_41580, cache2_41470, sc_41463, out10_41465), NM(552), SITE(47953)))); });
}
// function 144770
Value w5124(const Call& c) { (void)c;     Value p_42848 = c[0]; Value q2_42849 = c[1]; 
return Value((num(p_42848) - num(q2_42849)));
}
// wide 144967
Value w5181(const Call& c) { (void)c;   const Value X__42830 = c.fn->held_()[0]; const Value skin4_42831 = c.fn->held_()[1]; const Value W9_42804 = c.fn->held_()[2]; const Value E2_42547 = c.fn->held_()[3]; const Value len3_42562 = c.fn->held_()[4];  Value y_43042 = c[0]; 
return f5152(y_43042, ({ const Value t79703 = skin4_42831; ({ const Value t79704[] = {y_43042}; invoke(t79703, NM(149), SITE(49464), t79704, uint32_t(1)); }); }), W9_42804, E2_42547, len3_42562);
}
// h4 146607
Value f5297(double i_43748, Value w_43712, double e_43730, Box* f3_43728, Box* j_43732) { Globals& G = *now_; 
return ({ const Value t80174[] = {get(w_43712, NM(516), SITE(49698)), Value(((7850.0 + i_43748) + e_43730)), f3_43728->v, j_43732->v}; call(G.hash_268, undefined, t80174, uint32_t(4)); });
}
// drops 148801
Value f5335(Value R6_44098, Value B14_44099) { Globals& G = *now_; 
Value sky3_44100 = (truthy(get(B14_44099, NM(638), SITE(50234))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80894 = get(B14_44099, NM(544), SITE(50232)); ({ const Value t80895[] = {Value(function(w5336, "", 1, {}, 2))}; invoke(t80894, NM(16), SITE(50233), t80895, uint32_t(1)); }); })); double at19_44101 = std::floor((num(get(R6_44098, NM(219), SITE(50235))) * 2.0)); double n3_44102 = Jround((80.0 * Jmin(1.0, (num(get(R6_44098, NM(729), SITE(50236))) * 1.2)))); Value key7_44103 = glue({Value(at19_44101), TX(67), Value(n3_44102), TX(67), ({ const Value t80898 = ({ const Value t80896 = sky3_44100; ({ const Value t80897[] = {Value(function(w5337, "", 1, {}, 2))}; invoke(t80896, NM(16), SITE(50237), t80897, uint32_t(1)); }); }); invoke(t80898, NM(17), SITE(50238), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4960, NM(221), SITE(50239)), key7_44103)) {
return get(G.DROPS2_4960, NM(186), SITE(50240));
}
(void)({ const Value t80899 = key7_44103; set(G.DROPS2_4960, NM(221), t80899, SITE(50241)); t80899; });
if (!truthy(get(G.DROPS2_4960, NM(186), SITE(50242)))) {
{
Value c2_44108 = ({ Value t80903 = G.DROPS2_4960; ({ const Value t80902 = ({ const Value t80900 = global(NM(5), SITE(50243)); ({ const Value t80901[] = {TX(19)}; invoke(t80900, NM(41), SITE(50244), t80901, uint32_t(1)); }); }); set(t80903, NM(186), t80902, SITE(50245)); t80902; }); });
(void)({ const double t80904 = (G.DW_4961 * 32.0); set(c2_44108, NM(29), Value(t80904), SITE(50246)); t80904; });
(void)({ const double t80905 = (G.DH_4962 * 32.0); set(c2_44108, NM(42), Value(t80905), SITE(50247)); t80905; });
(void)({ Value t80909 = G.DROPS2_4960; ({ const Value t80908 = ({ const Value t80906 = c2_44108; ({ const Value t80907[] = {TX(20)}; invoke(t80906, NM(43), SITE(50248), t80907, uint32_t(1)); }); }); set(t80909, NM(7), t80908, SITE(50249)); t80908; }); });
(void)({ const Value t80910 = get(G.DROPS2_4960, NM(7), SITE(50250)); ({ const Value t80911[] = {Value(32.0), Value(32.0)}; invoke(t80910, NM(188), SITE(50251), t80911, uint32_t(2)); }); });
}
}
Value x_44104 = get(G.DROPS2_4960, NM(7), SITE(50252)); double t_44105 = (at19_44101 / 2.0);
(void)({ const Value t80912 = x_44104; ({ const Value t80913[] = {Value(0.0), Value(0.0), Value(G.DW_4961), Value(G.DH_4962)}; invoke(t80912, NM(1928), SITE(50253), t80913, uint32_t(4)); }); });
for (Walk t80914(listed({Value(0.0), Value(1.0)})); t80914.next();) { Value k_44109 = t80914.now();
{
(void)({ const Value t80916 = (truthy(k_44109) ? ({ const Value t80915[] = {sky3_44100, Value(0.6)}; call(G.css6_4957, undefined, t80915, uint32_t(2)); }) : TX(2768)); set(x_44104, NM(27), t80916, SITE(50254)); t80916; });
(void)({ const Value t80917 = x_44104; invoke(t80917, NM(119), SITE(50255), nullptr, uint32_t(0)); });
{ double i_44110 = 0.0;
for (; (i_44110 < n3_44102); (i_44110 = (i_44110 + 1.0))) {
{
Value e_44111 = ({ double t80921 = (t_44105 / (4.0 + (5.0 * num(({ const Value t80919[] = {Value(i_44110), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80919, uint32_t(3)); }))))); add(Value(t80921), ({ const Value t80920[] = {Value(i_44110), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80920, uint32_t(3)); })); }); double q2_44112 = std::floor(num(e_44111)); double u_44113 = (num(e_44111) - q2_44112); double r4_44114 = (0.07 + (0.17 * Jpow(num(({ const Value t80922[] = {Value(i_44110), Value(5.0), Value(q2_44112)}; call(G.hash_268, undefined, t80922, uint32_t(3)); })), 2.5))); double cx_44115 = ({ Value t80924 = ({ const Value t80923[] = {Value(i_44110), Value(6.0), Value(q2_44112)}; call(G.hash_268, undefined, t80923, uint32_t(3)); }); (num(t80924) * G.DW_4961); }); double cy_44116 = (({ Value t80926 = ({ const Value t80925[] = {Value(i_44110), Value(7.0), Value(q2_44112)}; call(G.hash_268, undefined, t80925, uint32_t(3)); }); (num(t80926) * G.DH_4962); }) + ((r4_44114 > 0.14) ? ((u_44113 * u_44113) * 0.9) : 0.0)); double d_44117 = (truthy(k_44109) ? (r4_44114 * 0.36) : 0.0);
(void)({ const Value t80927 = x_44104; ({ const Value t80928[] = {Value((cx_44115 + (r4_44114 * (truthy(k_44109) ? 0.5 : 1.0)))), Value((cy_44116 + d_44117))}; invoke(t80927, NM(326), SITE(50256), t80928, uint32_t(2)); }); });
(void)({ const Value t80929 = x_44104; ({ const Value t80930[] = {Value(cx_44115), Value((cy_44116 + d_44117)), Value((r4_44114 * (truthy(k_44109) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80929, NM(275), SITE(50257), t80930, uint32_t(5)); }); });
}
} }
(void)({ const Value t80931 = x_44104; invoke(t80931, NM(204), SITE(50258), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4960, NM(186), SITE(50259));
}
// function 156114
Value w5400(const Call& c) { (void)c;     Value a2_44649 = c[0]; Value b_44650 = c[1]; 
return Value(({ Value t82152 = get(b_44650, NM(2003), SITE(51076)); (num(t82152) - num(get(a2_44649, NM(2003), SITE(51077)))); }));
}
// function 156121
Value w5407(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44660 = c.fn->held_()[0];  Value c2_44661 = c[0]; 
return Value(equal(({ const Value t82161[] = {c2_44661}; call(G.headOf2_5158, undefined, t82161, uint32_t(1)); }), head6_44660));
}
// function 165354
Value w5495(const Call& c) { (void)c;     Value a2_45345 = c[0]; Value q2_45346 = c[1]; 
return add(a2_45345, element(q2_45346, 0.0));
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
// bodily 171735
bool f5619(Value x_45942, Box* FAULTS2_45662) { 
return equal(get(element(FAULTS2_45662->v, get(x_45942, NM(116), SITE(53283))), NM(1946), SITE(53284)), TX(120));
}
Value w5619(const Call& c) { (void)c; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5619(c[0], FAULTS2_45662)); }
// function 171839
Value w5631(const Call& c) { (void)c;   Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45977 = c[0]; 
return ({ const Value t84752 = listed({TX(3028), TX(3029)}); ({ const Value t84753[] = {get(element(FAULTS2_45662->v, f4_45977), NM(1946), SITE(53364))}; invoke(t84752, NM(443), SITE(53365), t84753, uint32_t(1)); }); });
}
// standing3 173106
Value w5674(const Call& c) { (void)c;     Value x_46071 = c[0]; Value t85051 = c[1]; if (t85051.undef()) t85051 = Value(object()); const Value t85052 = t85051; needObject(t85052); Value t85053 = get(t85052, NM(502), SITE(53633)); if (t85053.undef()) t85053 = TX(3236); Value day17_46072 = t85053; Value t85054 = get(t85052, NM(2211), SITE(53634)); if (t85054.undef()) t85054 = TX(2); Value them_46073 = t85054; 
Value l_46074 = listed({TX(2650)}); Value s2_46075 = get(get(x_46071, NM(103), SITE(53635)), NM(2212), SITE(53636));
if ((!truthy(s2_46075) || equal(day17_46072, TX(3237)))) {
return ({ const Value t85055 = l_46074; ({ const Value t85056[] = {TX(67)}; invoke(t85055, NM(17), SITE(53637), t85056, uint32_t(1)); }); });
}
Value e_46076 = get(s2_46075, NM(101), SITE(53638)); bool open11_46077 = (({ Value t85057 = get(get(x_46071, NM(473), SITE(53639)), NM(2213), SITE(53640)); equal(t85057, ({ 0.0; undefined; })); }) && less(get(x_46071, NM(126), SITE(53641)), Value(24.0), 2));
if (!equal(them_46073, TX(2652))) {
{
if (!truthy(get(s2_46075, NM(49), SITE(53642)))) {
{
if (!truthy(({ const Value t85058 = e_46076; !truthy(t85058) ? t85058 : Value(less(get(x_46071, NM(126), SITE(53643)), Value(19.0), 3)); }))) {
(void)({ const Value t85059 = l_46074; ({ const Value t85060[] = {TX(2652)}; invoke(t85059, NM(2), SITE(53644), t85060, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_46076, TX(3238)) && equal(get(x_46071, NM(126), SITE(53645)), Value(20.0)))) {
(void)({ const Value t85061 = l_46074; ({ const Value t85062[] = {TX(2653)}; invoke(t85061, NM(2), SITE(53646), t85062, uint32_t(1)); }); });
} else {
if ((open11_46077 && (equal(e_46076, TX(3239)) || (equal(e_46076, TX(3240)) && less(get(x_46071, NM(126), SITE(53647)), Value(20.0), 1))))) {
(void)({ const Value t85063 = l_46074; ({ const Value t85064[] = {TX(2652)}; invoke(t85063, NM(2), SITE(53648), t85064, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t85066 = ({ Value t85065 = get(get(x_46071, NM(473), SITE(53649)), NM(2214), SITE(53650)); !equal(t85065, ({ 0.0; undefined; })); }); t85066 ? Value(t85066) : get(get(x_46071, NM(116), SITE(53651)), NM(2214), SITE(53652)); }))) {
(void)({ const Value t85067 = l_46074; ({ const Value t85068[] = {TX(2651)}; invoke(t85067, NM(2), SITE(53653), t85068, uint32_t(1)); }); });
}
return ({ const Value t85069 = l_46074; ({ const Value t85070[] = {TX(67)}; invoke(t85069, NM(17), SITE(53654), t85070, uint32_t(1)); }); });
}
// function 173137
Value w5677(const Call& c) { (void)c;     Value q2_46110 = c[0]; 
return (equal(q2_46110, TX(3247)) ? listed({TX(3247), TX(773)}) : listed({q2_46110}));
}
// function 173122
Value w5697(const Call& c) { (void)c;     Value a2_46179 = c[0]; Value b_46180 = c[1]; 
return Value(({ Value t85261 = element(a2_46179, 1.0); (num(t85261) - num(element(b_46180, 1.0))); }));
}
// function 173262
Value w5707(const Call& c) { (void)c;   const Value s2_46209 = c.fn->held_()[0];  Value t2_46211 = c[0]; 
return Value(({ Value t85311 = element(t2_46211, 0.0); equal(t85311, get(get(s2_46209, NM(2212), SITE(53899)), NM(1182), SITE(53900))); }));
}
// grudgeOffers 174428
Value f5845(Value s2_46696) { Globals& G = *now_; 
Value car3_46697 = element(({ const Value t86759 = ({ const Value t86757 = get(s2_46696, NM(1516), SITE(55182)); ({ const Value t86758[] = {Value(function(w5846, "", 1, {s2_46696}, 2))}; invoke(t86757, NM(70), SITE(55183), t86758, uint32_t(1)); }); }); ({ const Value t86760[] = {Value(function(w5847, "", 2, {}, 2))}; invoke(t86759, NM(78), SITE(55184), t86760, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46697)) {
return Value(array());
}
Value now5_46698 = ({ const Value t86761[] = {s2_46696}; call(G.stamp2_5870, undefined, t86761, uint32_t(1)); }); Value out10_46699 = Value(array());
for (Walk t86762(({ const Value t86763[] = {s2_46696, ({ const Value t86764 = global(NM(50), SITE(55185)); ({ const Value t86765[] = {G.RIVALS_5820}; invoke(t86764, NM(112), SITE(55186), t86765, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86763, uint32_t(2)); })); t86762.next();) { Value id_46703 = t86762.now();
{
Value r4_46704 = element(G.RIVALS_5820, id_46703); Value m3_46705 = element(get(s2_46696, NM(2181), SITE(55187)), id_46703);
if ((((less(lengthOf(out10_46699, SITE(55188)), Value(2.0), 3) || less(get(m3_46705, NM(143), SITE(55189)), now5_46698, 1)) || less(get(m3_46705, NM(2248), SITE(55190)), Value(50.0), 0)) || less(get(m3_46705, NM(2299), SITE(55191)), now5_46698, 1))) {
continue;
}
double theirs2_46706 = ({ Value t86767 = element(get(({ Value t86766 = G.T5_5772; element(t86766, get(r4_46704, NM(532), SITE(55192))); }), NM(2022), SITE(55193)), 0.0); (num(t86767) * num(get(r4_46704, NM(442), SITE(55194)))); }); double mine7_46707 = f5779(car3_46697, Value(0.0), undefined); double gap3_46708 = (theirs2_46706 - mine7_46707);
if (((std::fabs(gap3_46708) > 1.6) && ({ Value t86768 = get(r4_46704, NM(532), SITE(55195)); !equal(t86768, get(car3_46697, NM(532), SITE(55196))); }))) {
continue;
}
if (!truthy(({ const Value t86769[] = {s2_46696, Value(({ double t86772 = ({ double t86770 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46705, NM(2297), SITE(55197)))))); (t86770 + (num(get(s2_46696, NM(91), SITE(55198))) / 500.0)); }); (t86772 + (((num(now5_46698) - num(({ const Value t86771 = get(get(s2_46696, NM(2158), SITE(55199)), NM(446), SITE(55200)); truthy(t86771) ? t86771 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5763, undefined, t86769, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86773 = out10_46699; ({ const Value t86774[] = {f5844(s2_46696, id_46703, car3_46697)}; invoke(t86773, NM(2), SITE(55201), t86774, uint32_t(1)); }); });
}
}
return out10_46699;
}
// u 175500
Value f5870(double n3_46803, Value s2_46792, Value q2_46793) { Globals& G = *now_; 
return ({ const Value t87035[] = {({ const Value t87036 = get(s2_46792, NM(516), SITE(55428)); truthy(t87036) ? t87036 : Value(1.0); }), ({ const Value t87037[] = {s2_46792}; call(G.stamp2_5870, undefined, t87037, uint32_t(1)); }), lengthOf(get(q2_46793, NM(221), SITE(55429)), SITE(55430)), Value(n3_46803)}; call(G.hash_268, undefined, t87035, uint32_t(4)); });
}
// function 176200
Value w5930(const Call& c) { (void)c;   const Value car3_47038 = c.fn->held_()[0];  Value x_47050 = c[0]; 
return Value(!equal(x_47050, car3_47038));
}
// car3 177312
Value f6017(Value more8_47281, Value p2_47268, Value i_47255, double at19_47270, double g_47271, double S44_47259, Value coat3_47256, Value A3_47258) { if (missing(more8_47281)) more8_47281 = Value(object()); 
return ({ const Value t89251 = p2_47268; ({ const Value t89252[] = {i_47255, Value(at19_47270), Value(g_47271), Value(S44_47259), ({ Obj* t89253 = object(3); t89253->put(NM(1232), coat3_47256); t89253->put(NM(371), Value((((({ Value t89254 = get(p2_47268, NM(152), SITE(57650)); (num(t89254) * num(lengthOf(A3_47258, SITE(57651)))); }) * S44_47259) > 90.0) ? 2.0 : 1.0))); copyInto(t89253, more8_47281); Value{t89253}; })}; invoke(t89251, NM(1146), SITE(57652), t89252, uint32_t(5)); }); });
}
// function 177685
Value w6054(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47469 = c[0]; 
return ({ const Value t89574[] = {p2_47469, ({ const Value t89575 = get(s2_47412, NM(488), SITE(57838)); truthy(t89575) ? t89575 : TX(4146); })}; call(G.box9_2475, undefined, t89574, uint32_t(2)); });
}
// function 178186
Value w6095(const Call& c) { (void)c;     Value p2_47586 = c[0]; 
(void)({ const Value t89843 = p2_47586; ({ const Value t89844[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89843, NM(61), SITE(58020), t89844, uint32_t(7)); }); });
(void)({ const Value t89845 = p2_47586; ({ const Value t89846[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89845, NM(61), SITE(58021), t89846, uint32_t(7)); }); });
return undefined;
}
// function 178286
Value w6113(const Call& c) { (void)c;   const Value u_47638 = c.fn->held_()[0];  Value p2_47640 = c[0]; 
(void)({ const Value t89956 = p2_47640; ({ const Value t89957[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89958 = p2_47640; ({ const Value t89959[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1843)}), listed({Value(1.0), TX(1839)})}; invoke(t89958, NM(127), SITE(58106), t89959, uint32_t(6)); }); })}; invoke(t89956, NM(61), SITE(58107), t89957, uint32_t(5)); }); });
{ double n3_47641 = 0.0;
for (; (n3_47641 < 6.0); (n3_47641 = (n3_47641 + 1.0))) {
{
(void)({ const Value t89961 = p2_47640; ({ const Value t89962[] = {Value(((-0.27) + (n3_47641 * 0.105))), Value(0.1), Value(0.016), TX(1843), Value(0.0)}; invoke(t89961, NM(171), SITE(58108), t89962, uint32_t(5)); }); });
if (less(u_47638, Value(0.3), 0)) {
(void)({ const Value t89963 = p2_47640; ({ const Value t89964[] = {Value(((-0.31) + (n3_47641 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89963, NM(61), SITE(58109), t89964, uint32_t(6)); }); });
}
}
} }
if (less(u_47638, Value(0.15), 1)) {
(void)({ const Value t89965 = p2_47640; ({ const Value t89966[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1836)}; invoke(t89965, NM(124), SITE(58110), t89966, uint32_t(2)); }); });
}
if (less(u_47638, Value(0.3), 1)) {
(void)({ const Value t89967 = p2_47640; ({ const Value t89968[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1867)}; invoke(t89967, NM(61), SITE(58111), t89968, uint32_t(5)); }); });
}
if (less(u_47638, Value(0.45), 1)) {
{ double n3_47642 = 0.0;
for (; (n3_47642 < 6.0); (n3_47642 = (n3_47642 + 1.0))) {
(void)({ const Value t89970 = p2_47640; ({ const Value t89971[] = {glue({TX(89), Value(((-0.28) + (n3_47642 * 0.105))), TX(4225), Value(((-0.27) + (n3_47642 * 0.105))), TX(1853), Value(((-0.2) + (n3_47642 * 0.08))), TX(4226)}), Value(0.0), TX(4227), Value(0.03)}; invoke(t89970, NM(473), SITE(58112), t89971, uint32_t(4)); }); });
} }
}
if (less(u_47638, Value(0.6), 1)) {
(void)({ const Value t89972 = p2_47640; ({ const Value t89973[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4219), Value(1.0), Value(0.025)}; invoke(t89972, NM(61), SITE(58113), t89973, uint32_t(7)); }); });
}
if (less(u_47638, Value(0.72), 1)) {
{ double n3_47643 = 0.0;
for (; (n3_47643 < 6.0); (n3_47643 = (n3_47643 + 1.0))) {
(void)({ const Value t89975 = p2_47640; ({ const Value t89976[] = {Value(((-0.27) + (n3_47643 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89975, NM(61), SITE(58114), t89976, uint32_t(6)); }); });
} }
}
if (less(u_47638, Value(0.85), 1)) {
{
(void)({ const Value t89977 = p2_47640; ({ const Value t89978[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1843)}; invoke(t89977, NM(171), SITE(58115), t89978, uint32_t(4)); }); });
(void)({ const Value t89979 = p2_47640; ({ const Value t89980[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1843)}; invoke(t89979, NM(171), SITE(58116), t89980, uint32_t(4)); }); });
(void)({ const Value t89981 = p2_47640; ({ const Value t89982[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1844), Value(0.014)}; invoke(t89981, NM(117), SITE(58117), t89982, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180757
Value w6314(const Call& c) { (void)c;     Value p3_48338 = c[0]; 
(void)({ const Value t91928 = p3_48338; ({ const Value t91929[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4355), Value(1.0), Value(0.008)}; invoke(t91928, NM(61), SITE(59138), t91929, uint32_t(7)); }); });
(void)({ const Value t91930 = p3_48338; ({ const Value t91931[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t91930, NM(61), SITE(59139), t91931, uint32_t(7)); }); });
return undefined;
}
// fx 182020
Value w6409(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48593 = c.fn->held_()[0]; const double dead2_48588 = num(c.fn->held_()[1]); const Value G23_48586 = c.fn->held_()[2]; const Value d_48584 = c.fn->held_()[3]; const Value bad_48596 = c.fn->held_()[4];  Value x_48600 = c[0]; Value V5_48601 = c[1]; 
if ((less(t_48593, Value(0.7), 1) && less(t_48593, Value((dead2_48588 + 2.0)), 0))) {
(void)({ const Value t92654[] = {x_48600, V5_48601, G23_48586, get(d_48584, NM(532), SITE(59527)), t_48593, Value(6.0), (truthy(bad_48596) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92656 = (truthy(bad_48596) ? 0.7 : 0.34); (t92656 * (1.0 - num(({ const Value t92655[] = {t_48593, Value(dead2_48588), Value((dead2_48588 + 2.0))}; call(G.S37_6242, undefined, t92655, uint32_t(3)); })))); }))}; call(G.hazy_6258, undefined, t92654, uint32_t(8)); });
}
return undefined;
}
// at 182210
Value w6476(const Call& c) { Globals& G = *now_; (void)c;   const double half__48811 = num(c.fn->held_()[0]); const Value P15_48807 = c.fn->held_()[1]; const Value X_48809 = c.fn->held_()[2]; const double hit3_48810 = num(c.fn->held_()[3]);  Value t_48816 = c[0]; 
double dx_48817 = f6474(t_48816, hit3_48810); bool second4_48818 = less(t_48816, Value(half__48811), 1); double s2_48819 = (num(t_48816) - half__48811); Value up6_48820 = (second4_48818 ? ({ const Value t92965[] = {Value(s2_48819), Value(2.2), Value(4.2)}; call(G.S37_6242, undefined, t92965, uint32_t(3)); }) : Value(0.0)); bool off3_48821 = (s2_48819 > 3.8); Value lx2_48822 = (second4_48818 ? ({ Value t92969 = ({ const Value t92966[] = {add(get(P15_48807, NM(526), SITE(59774)), Value(2.4)), add(X_48809, Value(1.72)), ({ const Value t92967[] = {Value(s2_48819), Value(0.0), Value(2.0)}; call(G.S37_6242, undefined, t92967, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92966, uint32_t(3)); }); add(t92969, Value((num(({ const Value t92968[] = {Value(s2_48819), Value(4.8), Value(7.0)}; call(G.S37_6242, undefined, t92968, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48823 = Value(array());
if (!second4_48818) {
{
if (less(t_48816, Value(3.8), 1)) {
(void)({ const Value t92970 = M7_48823; ({ const Value t92971[] = {({ Obj* t92972 = object(3); copyInto(t92972, ({ Value t92973 = listed({listed({Value(0.0), Value((num(X_48809) - 3.0)), TX(509)}), listed({Value(5.6), Value((num(X_48809) - 3.0)), TX(1417)}), listed({Value(6.6), Value((num(X_48809) - 3.0)), TX(4244)})}); f6115(t_48816, TX(4729), t92973, Value(object())); })); t92972->put(NM(8), Value(0.0)); t92972->put(NM(370), Value((less(t_48816, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92972}; })}; invoke(t92970, NM(2), SITE(59775), t92971, uint32_t(1)); }); });
}
(void)({ const Value t92974 = M7_48823; ({ const Value t92975[] = {({ Value t92976 = listed({listed({Value(0.0), add(X_48809, Value(1.5)), TX(509)}), listed({Value(2.2), add(X_48809, Value(1.5)), TX(1386)}), listed({Value(4.2), add(X_48809, Value(1.5)), TX(509)}), listed({Value(5.4), add(X_48809, Value(1.3)), TX(1213)})}); f6115(t_48816, TX(4730), t92976, made(SHAPE(273), {Value((-1.0))})); })}; invoke(t92974, NM(2), SITE(59776), t92975, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92977 = M7_48823; ({ const Value t92978[] = {made(SHAPE(1079), {TX(4730), Value((num(get(P15_48807, NM(186), SITE(59777))) - 1.9)), Value(1.0), TX(1238), t_48816}), made(SHAPE(1079), {TX(4729), Value((num(get(P15_48807, NM(186), SITE(59778))) - 1.2)), Value((-1.0)), TX(1239), t_48816}), made(SHAPE(1079), {TX(3637), Value((num(get(P15_48807, NM(186), SITE(59779))) - 2.8)), Value(1.0), TX(1239), add(t_48816, Value(1.0))}), made(SHAPE(1083), {TX(3052), add(lx2_48822, Value(1.25)), Value((-1.0)), TX(2387), t_48816, Value(0.72), Value(1.0), TX(4731)})}; invoke(t92977, NM(2), SITE(59780), t92978, uint32_t(4)); }); });
}
}
return made(SHAPE(1084), {Value(1.0), made(SHAPE(1085), {Value(dx_48817)}), M7_48823, listed({Value(function(w6477, "", 1, {X_48809, Value(dx_48817), t_48816, Value(off3_48821)}, 2))}), made(SHAPE(8), {up6_48820}), listed({Value(function(w6479, "", 1, {P15_48807, t_48816}, 2))}), listed({Value(function(w6480, "", 1, {Value(second4_48818), lx2_48822, t_48816, up6_48820, Value(off3_48821), P15_48807}, 2))}), Value(function(w6486, "fx", 2, {t_48816, Value(hit3_48810), X_48809}, 2))});
}
// choose2 183260
Value f6655(Value mem_49481, Value who3_49482, Value when2_49483, Value visit3_49484, Value rnd5_49485) { Globals& G = *now_; if (missing(rnd5_49485)) rnd5_49485 = get(global(NM(14), SITE(60508)), NM(1392), SITE(60509)); 
Value l_49486 = ({ const Value t94178[] = {who3_49482, when2_49483}; call(G.about_6322, undefined, t94178, uint32_t(2)); });
if (!truthy(lengthOf(l_49486, SITE(60510)))) {
return null;
}
Value fresh5_49487 = ({ const Value t94179 = l_49486; ({ const Value t94180[] = {Value(function(w6656, "", 1, {visit3_49484, mem_49481}, 2))}; invoke(t94179, NM(70), SITE(60511), t94180, uint32_t(1)); }); }); Value old3_49488 = ({ const Value t94182 = ({ Arr* t94181 = array(1); spread(t94181, l_49486); Value{t94181}; }); ({ const Value t94183[] = {Value(function(w6657, "", 2, {mem_49481}, 2))}; invoke(t94182, NM(78), SITE(60512), t94183, uint32_t(1)); }); });
Value id_49489 = (truthy(lengthOf(fresh5_49487, SITE(60514))) ? element(fresh5_49487, double(i32(({ Value t94184 = call(rnd5_49485, undefined, nullptr, uint32_t(0)); (num(t94184) * num(lengthOf(fresh5_49487, SITE(60513)))); })) | i32(0.0))) : null);
if (equal(id_49489, null)) {
return null;
}
(void)({ const Value t94185 = visit3_49484; put(mem_49481, id_49489, t94185); t94185; });
return ({ const Value t94186 = id_49489; truthy(t94186) ? t94186 : element(old3_49488, 0.0); });
}
// idle4 183700
Value f6662(Value room9_49516, double t_49517, Value P15_49518, Value s2_49519) { Globals& G = *now_; if (missing(s2_49519)) s2_49519 = Value(object()); 
if (truthy(element(G.OWN9_6281, room9_49516))) {
return ({ const Value t94262 = ({ Value t94258; t94258 = ({ const Value t94259 = element(G.OWN9_6281, room9_49516); const Value t94260 = get(t94259, NM(2025), SITE(60544)); if (t94260.none()) goto L94257; ({ const Value t94261[] = {Value(t_49517), P15_49518, s2_49519}; call(t94260, t94259, t94261, uint32_t(3)); }); }); L94257: t94258; }); truthy(t94262) ? t94262 : null; });
}
Value l_49520 = (equal(room9_49516, TX(3159)) ? listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4166)})}), listed({TX(1213)}), listed({TX(1446)}), listed({TX(637)}), listed({TX(1511)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(1673)})}) : listed({listed({TX(1400)}), listed({TX(509), made(SHAPE(1158), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1213)}), listed({TX(1076), made(SHAPE(185), {TX(1078), TX(2781)})}), listed({TX(929), made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1380), made(SHAPE(185), {TX(4621), TX(881)})})})); double q2_49521 = (t_49517 / 7.4); double i_49522 = std::floor(q2_49521); const Value t94265 = listOf(element(l_49520, ({ Value t94264 = add(Value((i_49522 * 3.0)), ({ const Value t94263 = get(s2_49519, NM(126), SITE(60545)); truthy(t94263) ? t94263 : Value(0.0); })); Jmod(num(t94264), num(lengthOf(l_49520, SITE(60546)))); }))); Value pose4_49523 = element(t94265, 0.0); Value o_49524 = element(t94265, 1.0);
return ({ Obj* t94266 = object(6); t94266->put(NM(425), room9_49516); t94266->put(NM(7), get(P15_49518, NM(690), SITE(60547))); t94266->put(NM(361), pose4_49523); t94266->put(NM(174), Value(((q2_49521 - i_49522) * 7.4))); t94266->put(NM(370), Value((equal(room9_49516, TX(3159)) ? 1.0 : (-1.0)))); copyInto(t94266, o_49524); Value{t94266}; });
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
// near14 190019
Value f6781(Value q2_50079, double h4_50080, Value p2_50074, Value c2_50071, Value f3_50064, Value d_50067) { Globals& G = *now_; if (missing(h4_50080)) h4_50080 = 1.0; 
(void)({ const Value t95340[] = {p2_50074, q2_50079, c2_50071, Value(0.115)}; call(G.sleeve_6611, undefined, t95340, uint32_t(4)); });
const Value t95341 = listOf(listed({element(q2_50079, 1.0), element(q2_50079, 2.0)})); Value m3_50081 = element(t95341, 0.0); Value n3_50082 = element(t95341, 1.0);
(void)({ const Value t95342[] = {p2_50074, Value((num(element(m3_50081, 0.0)) - 0.02)), add(element(m3_50081, 1.0), Value(0.05)), add(element(m3_50081, 0.0), Value(0.02)), add(element(m3_50081, 1.0), Value(0.02)), add(element(m3_50081, 0.0), Value(0.05)), add(element(m3_50081, 1.0), Value(0.045)), TX(5001), Value(0.005)}; call(G.curve7_6612, undefined, t95342, uint32_t(9)); });
if (truthy(get(f3_50064, NM(911), SITE(61436)))) {
(void)({ const Value t95343 = p2_50074; ({ const Value t95344[] = {Value((num(element(element(q2_50079, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_50079, 0.0), 1.0)) - 0.105)), Value(function(w6782, "", 1, {f3_50064}, 2)), Value(0.0), d_50067, Value(1.0)}; invoke(t95343, NM(638), SITE(61437), t95344, uint32_t(6)); }); });
}
return (truthy(h4_50080) ? n3_50082 : Value(0.0));
}
// function 191391
Value w6796(const Call& c) { (void)c;     Value p2_50130 = c[0]; 
(void)({ const Value t95428 = p2_50130; ({ const Value t95429[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95428, NM(239), SITE(61480), t95429, uint32_t(4)); }); });
(void)({ const Value t95430 = p2_50130; ({ const Value t95431[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1198), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95430, NM(1146), SITE(61481), t95431, uint32_t(5)); }); });
return undefined;
}
// loadCar 194608
Value f6825(Value car3_50211) { Globals& G = *now_; 
Value t_50212 = get(G.host4_6791, NM(219), SITE(61682)); bool on14_50213 = ((({ Value t95656 = get(G.S43_6810, NM(2542), SITE(61683)); equal(t95656, get(G.S43_6810, NM(532), SITE(61684))); }) && less(get(t_50212, NM(2543), SITE(61685)), Value(0.0), 1)) && less(get(t_50212, NM(2001), SITE(61686)), Value(0.0), 1));
if (truthy(({ const bool t95658 = ({ Value t95657 = get(G.S43_6810, NM(2542), SITE(61687)); !equal(t95657, ({ 0.0; undefined; })); }); !t95658 ? Value(t95658) : get(t_50212, NM(2544), SITE(61688)); }))) {
(void)({ Value t95661 = get(G.S43_6810, NM(2541), SITE(61692)); Value t95662 = get(G.S43_6810, NM(2542), SITE(61693)); ({ const Value t95660 = listed({get(t_50212, NM(2544), SITE(61689)), ({ const Value t95659 = global(NM(745), SITE(61690)); invoke(t95659, NM(219), SITE(61691), nullptr, uint32_t(0)); })}); put(t95661, t95662, t95660); t95660; }); });
}
(void)f6829();
(void)({ const Value t95664 = ({ const Value t95663[] = {call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.toSim_4815, undefined, t95663, uint32_t(1)); }); ({ const Value t95665[] = {Value(function(w6826, "", 1, {}, 2))}; invoke(t95664, NM(21), SITE(61694), t95665, uint32_t(1)); }); });
(void)({ const Value t95666 = G.host4_6791; ({ const Value t95667[] = {TX(3303), made(SHAPE(1208), {get(get(car3_50211, NM(2359), SITE(61695)), NM(995), SITE(61696)), get(get(car3_50211, NM(2359), SITE(61697)), NM(62), SITE(61698))})}; invoke(t95666, NM(2539), SITE(61699), t95667, uint32_t(2)); }); });
bool out10_50214 = equal(get(G.S43_6810, NM(1230), SITE(61700)), TX(3063)); Value full_50215 = ((out10_50214 && !truthy(get(G.S43_6810, NM(654), SITE(61703)))) ? ({ Obj* t95668 = object(2); copyInto(t95668, get(car3_50211, NM(2359), SITE(61701))); t95668->put(NM(685), ({ const Value t95669[] = {car3_50211}; call(G.tankful_6834, undefined, t95669, uint32_t(1)); })); Value{t95668}; }) : get(car3_50211, NM(2359), SITE(61702)));
(void)({ const Value t95670 = G.host4_6791; ({ const Value t95671[] = {TX(5052), made(SHAPE(1210), {get(G.S43_6810, NM(532), SITE(61704)), Value(equal(get(G.S43_6810, NM(1230), SITE(61705)), TX(52))), ((out10_50214 && !truthy(get(G.S43_6810, NM(654), SITE(61707)))) ? full_50215 : get(car3_50211, NM(2359), SITE(61706))), get(car3_50211, NM(752), SITE(61708)), get(car3_50211, NM(2069), SITE(61709)), get(car3_50211, NM(1565), SITE(61710)), f6824(get(G.S43_6810, NM(532), SITE(61711)))})}; invoke(t95670, NM(2539), SITE(61712), t95671, uint32_t(2)); }); });
(void)({ const Value t95672 = G.host4_6791; ({ const Value t95673[] = {TX(3010), made(SHAPE(1211), {Value(46.0), Value(double((equal(get(G.S43_6810, NM(1230), SITE(61713)), TX(2387)) && !truthy(get(G.S43_6810, NM(654), SITE(61714))))))})}; invoke(t95672, NM(2539), SITE(61715), t95673, uint32_t(2)); }); });
(void)({ const bool t95674 = false; set(G.S43_6810, NM(2545), Value(t95674), SITE(61716)); t95674; });
if (truthy(({ const bool t95679 = on14_50213; t95679 ? Value(t95679) : ({ const Value t95678 = ({ Value t95676; t95676 = ({ const Value t95677 = get(G.S43_6810, NM(654), SITE(61717)); if (t95677.none()) goto L95675; get(t95677, NM(563), SITE(61718)); }); L95675: t95676; }); !truthy(t95678) ? t95678 : Value(!truthy(get(get(get(G.S43_6810, NM(654), SITE(61719)), NM(563), SITE(61720)), NM(177), SITE(61721)))); }); }))) {
(void)({ const Value t95680 = G.host4_6791; ({ const Value t95681[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t95680, NM(2539), SITE(61722), t95681, uint32_t(2)); }); });
} else {
if (({ Value t95682 = get(G.S43_6810, NM(2542), SITE(61723)); !equal(t95682, get(G.S43_6810, NM(532), SITE(61724))); })) {
(void)({ const Value t95683 = G.host4_6791; ({ const Value t95684[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t95683, NM(2539), SITE(61725), t95684, uint32_t(2)); }); });
}
}
(void)({ Value t95686 = G.S43_6810; ({ const Value t95685 = get(G.S43_6810, NM(532), SITE(61726)); set(t95686, NM(2542), t95685, SITE(61727)); t95685; }); });
(void)({ Value t95689 = G.S43_6810; ({ const Value t95688 = ({ const Value t95687 = global(NM(218), SITE(61728)); invoke(t95687, NM(219), SITE(61729), nullptr, uint32_t(0)); }); set(t95689, NM(2546), t95688, SITE(61730)); t95688; }); });
(void)({ const Value t95691 = ({ const Value t95690 = G.runs4_7137; invoke(t95690, NM(2547), SITE(61731), nullptr, uint32_t(0)); }); ({ const Value t95692[] = {Value(function(w6827, "", 1, {}, 2))}; invoke(t95691, NM(21), SITE(61732), t95692, uint32_t(1)); }); });
Value w_50216 = (truthy(get(G.S43_6810, NM(654), SITE(61738))) ? ({ const Value t95693 = G.runs4_7137; invoke(t95693, NM(785), SITE(61733), nullptr, uint32_t(0)); }) : ({ const bool t95695 = equal(get(get(G.S43_6810, NM(2548), SITE(61734)), NM(2549), SITE(61735)), Value(2.0)); !t95695 ? Value(t95695) : ({ Value t95694 = get(G.S43_6810, NM(785), SITE(61736)); element(t95694, get(G.S43_6810, NM(532), SITE(61737))); }); }));
if (truthy(w_50216)) {
(void)({ const Value t95696 = w_50216; ({ const Value t95697[] = {Value(function(w6828, "", 2, {}, 2))}; invoke(t95696, NM(21), SITE(61739), t95697, uint32_t(1)); }); });
}
return undefined;
}
// function 198050
Value w6904(const Call& c) { (void)c;   const Value base11_50466 = c.fn->held_()[0];  const Value t96991 = listOf(c[0]); Value a2_50468 = element(t96991, 0.0); Value q2_50469 = element(t96991, 1.0); 
return ({ const Value t96992 = q2_50469; !truthy(t96992) ? t96992 : Value(!equal(q2_50469, element(base11_50466, a2_50468))); });
}
// large 26
Value w6947(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// function 1287
Value w7129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51259 = num(c.fn->held_()[0]); const Value x_51256 = c.fn->held_()[1]; const double cnt_51263 = num(c.fn->held_()[2]); const double W9_51262 = num(c.fn->held_()[3]); const double dx_51264 = num(c.fn->held_()[4]); const Value t_51255 = c.fn->held_()[5]; const Value w_51257 = c.fn->held_()[6];  const Value t99593 = listOf(c[0]); Value k_51269 = element(t99593, 0.0); Value top3_51270 = element(t99593, 2.0); Value col_51271 = element(t99593, 3.0); Value low9_51272 = element(t99593, 4.0); Value mul3_51273 = element(t99593, 5.0); Value unit5_51274 = element(t99593, 6.0); Value t99594 = element(t99593, 7.0); if (t99594.undef()) t99594 = Value(0.0); Value plus2_51275 = t99594; Value dec_51276 = element(t99593, 8.0); Value q2_51277 = c[1]; 
double y02_51278 = ((num(add(q2_51277, Value(1.0))) * lh_51259) - 4.0); double H7_51279 = (lh_51259 - 9.0); Value B14_51280 = element(get(self, NM(2718), SITE(65802)), k_51269);
(void)({ const Value t99595 = col_51271; set(x_51256, NM(289), t99595, SITE(65803)); t99595; });
(void)({ const double t99596 = 1.5; set(x_51256, NM(290), Value(t99596), SITE(65804)); t99596; });
(void)({ const Value t99597 = TX(225); set(x_51256, NM(303), t99597, SITE(65805)); t99597; });
(void)({ const Value t99598 = x_51256; invoke(t99598, NM(119), SITE(65806), nullptr, uint32_t(0)); });
{ double j_51283 = 0.0;
for (; (j_51283 < cnt_51263); (j_51283 = (j_51283 + 1.0))) {
{
Value v2_51284 = element(B14_51280, ({ double t99601 = ({ double t99600 = (num(get(self, NM(532), SITE(65807))) - cnt_51263); (t99600 + j_51283); }); Jmod(t99601, num(get(self, NM(126), SITE(65808)))); })); double px3_51285 = (W9_51262 - (((cnt_51263 - 1.0) - j_51283) * dx_51264)); double py2_51286 = (y02_51278 - (num(({ const Value t99602[] = {Value(({ double t99603 = (num(v2_51284) - num(low9_51272)); (t99603 / (num(top3_51270) - num(low9_51272))); }))}; call(G.clamp_34, undefined, t99602, uint32_t(1)); })) * H7_51279));
if (truthy(j_51283)) { (void)({ const Value t99604 = x_51256; ({ const Value t99605[] = {Value(px3_51285), Value(py2_51286)}; invoke(t99604, NM(276), SITE(65809), t99605, uint32_t(2)); }); });
 } else { (void)({ const Value t99606 = x_51256; ({ const Value t99607[] = {Value(px3_51285), Value(py2_51286)}; invoke(t99606, NM(326), SITE(65810), t99607, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99608 = x_51256; invoke(t99608, NM(291), SITE(65811), nullptr, uint32_t(0)); });
Value v_51281 = ({ const Value t99609 = element(t_51255, k_51269); !t99609.none() ? t99609 : Value(0.0); });
(void)({ const Value t99610 = col_51271; set(x_51256, NM(27), t99610, SITE(65812)); t99610; });
(void)({ const Value t99611 = x_51256; invoke(t99611, NM(119), SITE(65813), nullptr, uint32_t(0)); });
(void)({ const Value t99612 = x_51256; ({ const Value t99613[] = {Value(W9_51262), Value((y02_51278 - (num(({ const Value t99614[] = {Value(({ double t99615 = (num(v_51281) - num(low9_51272)); (t99615 / (num(top3_51270) - num(low9_51272))); }))}; call(G.clamp_34, undefined, t99614, uint32_t(1)); })) * H7_51279))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99612, NM(275), SITE(65814), t99613, uint32_t(5)); }); });
(void)({ const Value t99616 = x_51256; invoke(t99616, NM(204), SITE(65815), nullptr, uint32_t(0)); });
Value D11_51282 = ({ const Value t99617 = dec_51276; !t99617.none() ? t99617 : Value((equal(k_51269, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99622 = ({ const Value t99618[] = {({ const Value t99619 = get(self, NM(1005), SITE(65816)); ({ const Value t99620[] = {k_51269, add(Value((num(v_51281) * num(mul3_51273))), plus2_51275), Value(((num(top3_51270) - num(low9_51272)) * num(mul3_51273))), D11_51282}; invoke(t99619, NM(81), SITE(65817), t99620, uint32_t(4)); }); }), D11_51282}; call(G.fix_32, undefined, t99618, uint32_t(2)); }); double t99623 = (num(w_51257) - 2.0); double t99624 = ((num(q2_51277) * lh_51259) + Jmin((lh_51259 - 4.0), 32.0)); Value t99625 = ({ const Value t99621[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99621, uint32_t(2)); }); f4(x_51256, t99622, Value(t99623), Value(t99624), t99625, get(G.C_30, NM(39), SITE(65818)), undefined); });
if ((lh_51259 > 52.0)) {
(void)({ const Value t99626[] = {x_51256, unit5_51274, Value((num(w_51257) - 2.0)), Value(((num(q2_51277) * lh_51259) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65819)), TX(9)}; call(G.label_60, undefined, t99626, uint32_t(7)); });
}
return undefined;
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
// max 2231
Value w7219(const Call& c) { (void)c;     Value r4_51816 = c[0]; 
return Value((std::ceil(((num(r4_51816) * 1.05) / 1000.0)) * 1000.0));
}
// live 2320
Value w7227(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value oilP2_51405 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value TAU90_51412 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value clamp67_51404 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_51866 = c[0]; Value S44_51867 = c[1]; Value D11_51868 = c[2]; Value v_51869 = c[3]; 
Value t_51870 = get(v_51869, NM(174), SITE(66729)); Value N8_51871 = TX(5819); Value d_51872 = construct(global(NM(745), SITE(66730)), nullptr, uint32_t(0));
(void)({ const Value t101074 = listed({({ const Value t101071[] = {t_51870}; call(water5_51407, undefined, t101071, uint32_t(1)); }), ({ const Value t101072[] = {t_51870}; call(oilP2_51405, undefined, t101072, uint32_t(1)); }), ({ const Value t101073[] = {t_51870, D11_51868}; call(fuel2_51408, undefined, t101073, uint32_t(2)); }), Value((truthy(get(t_51870, NM(2543), SITE(66732))) ? 0.56 : (truthy(get(v_51869, NM(220), SITE(66731))) ? 0.36 : 0.5)))}); ({ const Value t101075[] = {Value(function(w7228, "", 2, {p_51866, N8_51871, self}, 2))}; invoke(t101074, NM(21), SITE(66733), t101075, uint32_t(1)); }); });
double h4_51873 = ({ double t101078 = Jmod(num(({ const Value t101076 = d_51872; invoke(t101076, NM(1389), SITE(66734), nullptr, uint32_t(0)); })), 12.0); (t101078 + (num(({ const Value t101077 = d_51872; invoke(t101077, NM(1390), SITE(66735), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51874 = ({ const Value t101079 = d_51872; invoke(t101079, NM(1390), SITE(66736), nullptr, uint32_t(0)); });
(void)({ const Value t101080 = p_51866; ({ const Value t101081[] = {Value(70.0), Value(6.0), Value((((h4_51873 / 12.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(8.4), Value(2.0), N8_51871, Value(0.0)}; invoke(t101080, NM(1520), SITE(66737), t101081, uint32_t(8)); }); });
(void)({ const Value t101082 = p_51866; ({ const Value t101083[] = {Value(70.0), Value(6.0), Value((((num(m3_51874) / 60.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(12.6), Value(1.6), N8_51871, Value(0.0)}; invoke(t101082, NM(1520), SITE(66738), t101083, uint32_t(8)); }); });
(void)f7160(p_51866, get(v_51869, NM(1119), SITE(66739)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ Value t101086 = get(v_51869, NM(38), SITE(66740)); f7160(p_51866, t101086, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t101084 = v_51869; ({ const Value t101085[] = {TX(5515), TX(5536)}; invoke(t101084, NM(190), SITE(66741), t101085, uint32_t(2)); }); }), undefined, SOFT11_51420); });
for (Walk t101087(listed({listed({Value((-70.0)), ({ const Value t101089[] = {Value(((-130.0) + (260.0 * num(f7165(v_51869, f7161(D11_51868, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101089, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t101090 = p_51866; ({ const Value t101091[] = {S44_51867, get(v_51869, NM(0), SITE(66742))}; invoke(t101090, NM(1510), SITE(66743), t101091, uint32_t(2)); }); })})})); t101087.next();) { const Value t101088 = listOf(t101087.now()); Value X_51877 = element(t101088, 0.0); Value w_51878 = element(t101088, 1.0);
{
(void)({ const Value t101092 = p_51866; ({ const Value t101093[] = {X_51877, Value((-30.0)), w_51878, TX(5613), Value(54.0), Value(3.4), N8_51871, Value(10.0)}; invoke(t101092, NM(1520), SITE(66744), t101093, uint32_t(8)); }); });
(void)({ const Value t101094 = p_51866; ({ const Value t101095[] = {X_51877, Value((-30.0)), Value(7.4), TX(5820)}; invoke(t101094, NM(349), SITE(66745), t101095, uint32_t(4)); }); });
(void)({ const Value t101096 = p_51866; ({ const Value t101097[] = {X_51877, Value((-30.0)), Value(3.0), TX(5821)}; invoke(t101096, NM(349), SITE(66746), t101097, uint32_t(4)); }); });
}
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
// max 3467
Value w7330(const Call& c) { (void)c;     Value r4_52600 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52600) * 1.1) / 1000.0)) * 1000.0)));
}
// engineOf 3728
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value i_52752 = c[0]; 
return (truthy(({ const bool t103235 = less(i_52752, Value((-10.0)), 0); !t103235 ? Value(t103235) : element(G.ROWS_126, i_52752); })) ? element(element(G.ROWS_126, i_52752), 1.0) : i_52752);
}
// box 4643
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53005 = c[0]; Value t_53006 = c[1]; Value w_53007 = c[2]; Value h4_53008 = c[3]; Value r4_53009 = c[4]; Value c2_53010 = c[5]; Value e_53011 = c[6]; Value t103621 = c[7]; if (t103621.undef()) t103621 = Value(1.0); Value ew_53012 = t103621; 
Value x_53013 = get(self, NM(7), SITE(68250));
(void)({ const Value t103622 = x_53013; invoke(t103622, NM(119), SITE(68251), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103626 = ({ const Value t103623 = get(self, NM(382), SITE(68252)); !truthy(t103623) ? t103623 : Value(less(w_53007, element(get(self, NM(382), SITE(68253)), 2.0), 0)); }); !truthy(t103626) ? t103626 : ({ const Value t103624 = self; ({ const Value t103625[] = {add(l_53005, Value((num(w_53007) / 2.0))), add(t_53006, Value((num(h4_53008) / 2.0))), Value(0.9)}; invoke(t103624, NM(1144), SITE(68254), t103625, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_53013, NM(1634), SITE(68255)))) { (void)({ const Value t103627 = x_53013; ({ const Value t103628[] = {l_53005, t_53006, w_53007, h4_53008, r4_53009}; invoke(t103627, NM(1634), SITE(68256), t103628, uint32_t(5)); }); });
 } else { (void)({ const Value t103629 = x_53013; ({ const Value t103630[] = {l_53005, t_53006, w_53007, h4_53008}; invoke(t103629, NM(120), SITE(68257), t103630, uint32_t(4)); }); });
 }
if (truthy(c2_53010)) {
{
(void)({ const Value t103631 = c2_53010; set(x_53013, NM(27), t103631, SITE(68258)); t103631; });
(void)({ const Value t103632 = x_53013; invoke(t103632, NM(204), SITE(68259), nullptr, uint32_t(0)); });
}
}
if (truthy(e_53011)) {
{
(void)({ const Value t103633 = e_53011; set(x_53013, NM(289), t103633, SITE(68260)); t103633; });
(void)({ const Value t103634 = ew_53012; set(x_53013, NM(290), t103634, SITE(68261)); t103634; });
(void)({ const Value t103635 = x_53013; invoke(t103635, NM(291), SITE(68262), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cog 6985
Value w7631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54145 = c[0]; Value gear_54146 = c[1]; Value X_54147 = c[2]; Value y_54148 = c[3]; Value c2_54149 = c[4]; Value r4_54150 = c[5]; 
(void)({ const Value t107033 = TX(6689); set(x_54145, NM(27), t107033, SITE(70486)); t107033; });
(void)({ const Value t107034 = x_54145; invoke(t107034, NM(119), SITE(70487), nullptr, uint32_t(0)); });
(void)({ const Value t107035 = x_54145; ({ const Value t107036[] = {X_54147, y_54148, r4_54150, Value(0.0), Value(G.TAU2_135)}; invoke(t107035, NM(275), SITE(70488), t107036, uint32_t(5)); }); });
(void)({ const Value t107037 = x_54145; invoke(t107037, NM(204), SITE(70489), nullptr, uint32_t(0)); });
(void)({ Value t107039 = add(y_54148, Value(7.3)); f4(x_54145, gear_54146, X_54147, t107039, ({ const Value t107038[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t107038, uint32_t(2)); }), c2_54149, TX(11)); });
return undefined;
}
// small 6993
Value w7632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t107040 = get(self, NM(103), SITE(70490)); needObject(t107040); Value w_54151 = get(t107040, NM(4), SITE(70491)); Value h4_54152 = get(t107040, NM(140), SITE(70492)); Value D11_54153 = get(self, NM(473), SITE(70493)); Value S44_54154 = get(self, NM(863), SITE(70494)); Value i_54155 = ({ const Value t107041[] = {get(get(self, NM(1146), SITE(70495)), NM(532), SITE(70496))}; call(G.bodyOf_127, undefined, t107041, uint32_t(1)); }); Value G23_54156 = ({ const Value t107042[] = {w_54151, h4_54152, get(G.HUD_71, NM(136), SITE(70497))}; call(G.group_96, undefined, t107042, uint32_t(3)); }); Value side8_54157 = made(SHAPE(1380), {Value(({ double t107043 = (num(get(G23_54156, NM(473), SITE(70498))) / 2.0); (t107043 + (truthy(get(G23_54156, NM(145), SITE(70499))) ? 6.0 : 2.0)); })), add(get(G23_54156, NM(473), SITE(70500)), Value(6.0)), Value((truthy(get(G23_54156, NM(145), SITE(70503))) ? 0.0 : (({ Value t107044 = get(G23_54156, NM(186), SITE(70501)); (num(t107044) - (num(get(G23_54156, NM(552), SITE(70502))) / 2.0)); }) - 17.0))), h4_54152, G23_54156});
if (truthy(get(G.HUD_71, NM(136), SITE(70504)))) {
{
double H7_54162 = std::floor(({ Value t107046 = get(G23_54156, NM(552), SITE(70505)); Jmin(num(t107046), ({ Value t107045 = get(G23_54156, NM(473), SITE(70506)); (num(t107045) / num(get(D11_54153, NM(2743), SITE(70507)))); })); })); double k2_54163 = (H7_54162 / 200.0); Value cy_54164 = get(G23_54156, NM(186), SITE(70508));
return ({ Obj* t107047 = object(7); t107047->put(NM(331), get(G23_54156, NM(302), SITE(70509))); t107047->put(NM(330), cy_54164); t107047->put(NM(152), Value(k2_54163)); t107047->put(NM(2781), listed({made(SHAPE(1381), {get(G23_54156, NM(302), SITE(70510)), cy_54164, Value(k2_54163)})})); t107047->put(NM(552), Value(H7_54162)); copyInto(t107047, side8_54157); t107047->put(NM(13), Value(((num(cy_54164) - (H7_54162 / 2.0)) - 17.0))); Value{t107047}; });
}
}
Value P15_54158 = element(G.PAIR_181, i_54155); Value q2_54159 = ({ const Value t107050 = P15_54158; truthy(t107050) ? t107050 : listed({get(S44_54154, NM(7), SITE(70511)), get(S44_54154, NM(8), SITE(70512)), Value(({ double t107049 = (num(get(S44_54154, NM(61), SITE(70513))) * 1.17); (t107049 * num(({ const Value t107048 = element(G.CLEAN_180, i_54155); truthy(t107048) ? t107048 : Value(1.0); }))); }))}); }); double d_54160 = ({ Value t107051 = get(G23_54156, NM(473), SITE(70514)); Jmin(num(t107051), num(get(G23_54156, NM(552), SITE(70515)))); }); double k_54161 = ((d_54160 / 2.0) / num(element(q2_54159, 2.0)));
return ({ Obj* t107052 = object(7); t107052->put(NM(331), get(G23_54156, NM(302), SITE(70516))); t107052->put(NM(330), get(G23_54156, NM(186), SITE(70517))); t107052->put(NM(152), Value(k_54161)); t107052->put(NM(2781), listed({made(SHAPE(1382), {Value(({ Value t107053 = get(G23_54156, NM(302), SITE(70518)); (num(t107053) - (num(element(q2_54159, 0.0)) * k_54161)); })), Value(({ Value t107054 = get(G23_54156, NM(186), SITE(70519)); (num(t107054) - (num(element(q2_54159, 1.0)) * k_54161)); })), Value(k_54161), get(G23_54156, NM(302), SITE(70520)), get(G23_54156, NM(186), SITE(70521)), Value((d_54160 / 2.0))})})); t107052->put(NM(552), Value(d_54160)); copyInto(t107052, side8_54157); t107052->put(NM(13), Value(((num(get(G23_54156, NM(186), SITE(70522))) - (d_54160 / 2.0)) - 16.0))); Value{t107052}; });
}
// function 8003
Value w7733(const Call& c) { (void)c;     Value c2_54682 = c[0]; 
return ({ Value t108121 = get(c2_54682, NM(7), SITE(71610)); add(t108121, f7731(c2_54682)); });
}
// turn 8664
Value w7826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_55101 = c[0]; 
(void)({ const bool t109194 = (!!truthy(on14_55101) && !!truthy(get(self, NM(762), SITE(72672)))); set(self, NM(220), Value(t109194), SITE(72673)); t109194; });
{ try {
(void)({ Value t109197; t109197 = ({ const Value t109198 = get(self, NM(288), SITE(72674)); if (t109198.none()) goto L109196; ({ const Value t109199[] = {made(SHAPE(613), {Value(!!truthy(on14_55101))})}; invoke(t109198, NM(2819), SITE(72675), t109199, uint32_t(1)); }); }); L109196: t109197; });
}
 catch (Thrown& t109195) { (void)t109195; 
} }
if (!truthy(get(self, NM(220), SITE(72676)))) {
{
(void)({ const double t109200 = 0.0; set(get(self, NM(871), SITE(72677)), NM(82), Value(t109200), SITE(72678)); t109200; });
(void)({ const Value t109201 = self; invoke(t109201, NM(478), SITE(72679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10484
Value w7970(const Call& c) { (void)c;   const Value g_55887 = c.fn->held_()[0];  const Value t110850 = listOf(c[0]); Value c2_55888 = element(t110850, 0.0); Value p_55889 = element(t110850, 1.0); 
return ({ const Value t110851 = g_55887; ({ const Value t110852[] = {p_55889, c2_55888}; invoke(t110851, NM(45), SITE(73960), t110852, uint32_t(2)); }); });
}
// rear 11089
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56226 = c[0]; 
Value d_56227 = ({ const Value t111299[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t111299, uint32_t(4)); });
(void)({ const Value t111300 = P15_56226; ({ const Value t111301[] = {d_56227, TX(120)}; invoke(t111300, NM(116), SITE(74127), t111301, uint32_t(2)); }); });
(void)({ const Value t111302[] = {P15_56226, d_56227, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t111302, uint32_t(4)); });
(void)({ const Value t111303 = P15_56226; ({ const Value t111304[] = {({ const Value t111305[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t111305, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t111303, NM(117), SITE(74128), t111304, uint32_t(4)); }); });
(void)({ const Value t111306 = P15_56226; ({ const Value t111307[] = {({ const Value t111308[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t111308, uint32_t(4)); }), G.GOLD__426}; invoke(t111306, NM(116), SITE(74129), t111307, uint32_t(2)); }); });
(void)({ const Value t111309 = P15_56226; ({ const Value t111310[] = {({ const Value t111311[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t111311, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t111309, NM(116), SITE(74130), t111310, uint32_t(3)); }); });
{ double x_56228 = (-40.0);
for (; (x_56228 < 44.0); (void)(x_56228 = (x_56228 + 10.0))) {
(void)({ const Value t111313 = P15_56226; ({ const Value t111314[] = {glue({TX(89), Value(x_56228), TX(6919), Value((x_56228 + 5.0)), TX(150), Value((x_56228 + 10.0)), TX(6920)}), Value(1.0), TX(120), Value(1.0)}; invoke(t111313, NM(117), SITE(74131), t111314, uint32_t(4)); }); });
} }
(void)({ const Value t111315[] = {P15_56226, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t111315, uint32_t(5)); });
(void)({ const Value t111316 = P15_56226; ({ const Value t111317[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t111316, NM(136), SITE(74132), t111317, uint32_t(4)); }); });
return undefined;
}
// nose 11788
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56430 = c[0]; 
(void)({ Value t111950 = ({ const Value t111949[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111949, uint32_t(4)); }); f97(P15_56430, t111950, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111951 = P15_56430; ({ const Value t111952[] = {({ const Value t111953[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111953, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111951, NM(128), SITE(74309), t111952, uint32_t(4)); }); });
(void)({ const Value t111954 = P15_56430; ({ const Value t111955[] = {TX(143), ({ const Value t111956[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111956, uint32_t(4)); })}; invoke(t111954, NM(133), SITE(74310), t111955, uint32_t(2)); }); });
Value d_56431 = ({ const Value t111957[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111957, uint32_t(7)); });
(void)({ const Value t111958[] = {P15_56430, d_56431, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111958, uint32_t(4)); });
{ double x_56432 = 4.0;
for (; (x_56432 < 38.0); (void)(x_56432 = (x_56432 + 5.0))) {
(void)({ const Value t111960 = P15_56430; ({ const Value t111961[] = {glue({TX(89), Value(x_56432), TX(6958), Value((x_56432 + 1.2)), TX(6959)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111960, NM(128), SITE(74311), t111961, uint32_t(4)); }); });
} }
(void)({ const Value t111962 = P15_56430; ({ const Value t111963[] = {d_56431, Value(1.1), TX(152), Value(0.85)}; invoke(t111962, NM(117), SITE(74312), t111963, uint32_t(4)); }); });
(void)({ const Value t111964[] = {P15_56430, ({ const Value t111965[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111965, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111964, uint32_t(4)); });
(void)({ const Value t111966 = P15_56430; ({ const Value t111967[] = {({ const Value t111968[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111968, uint32_t(4)); }), TX(70)}; invoke(t111966, NM(129), SITE(74313), t111967, uint32_t(2)); }); });
(void)f107(P15_56430, 70.0, 32.0, 3.4);
return undefined;
}
// back 11944
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56463 = c[0]; 
(void)({ const Value t112094[] = {P15_56463, TX(6953)}; call(G.line_468, undefined, t112094, uint32_t(2)); });
(void)({ const Value t112095 = P15_56463; ({ const Value t112096[] = {({ const Value t112097[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112097, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t112095, NM(117), SITE(74354), t112096, uint32_t(4)); }); });
(void)({ const Value t112098 = P15_56463; ({ const Value t112099[] = {({ const Value t112100[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t112100, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112098, NM(116), SITE(74355), t112099, uint32_t(3)); }); });
(void)({ const Value t112101[] = {P15_56463, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7283, undefined, t112101, uint32_t(5)); });
(void)({ const Value t112102 = P15_56463; ({ const Value t112103[] = {TX(287), ({ const Value t112104[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t112104, uint32_t(5)); })}; invoke(t112102, NM(133), SITE(74356), t112103, uint32_t(2)); }); });
(void)({ const Value t112105 = P15_56463; ({ const Value t112106[] = {({ const Value t112107[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t112107, uint32_t(5)); }), TX(6947)}; invoke(t112105, NM(129), SITE(74357), t112106, uint32_t(2)); }); });
return undefined;
}
// function 15913
Value w8426(const Call& c) { (void)c;   const Value P15_57203 = c.fn->held_()[0];   
return f132(P15_57203, 46.0, 58.0, 82.0);
}
// memo 16228
Value w8456(const Call& c) { Globals& G = *now_; (void)c;     Value k_57259 = c[0]; Value f3_57260 = c[1]; 
Value v_57261 = ({ const Value t116769 = G.kept_572; ({ const Value t116770[] = {k_57259}; invoke(t116769, NM(75), SITE(75825), t116770, uint32_t(1)); }); });
if (!truthy(v_57261)) {
(void)({ const Value t116771 = G.kept_572; ({ const Value t116772[] = {k_57259, (v_57261 = call(f3_57260, undefined, nullptr, uint32_t(0)))}; invoke(t116771, NM(76), SITE(75826), t116772, uint32_t(2)); }); });
}
return v_57261;
}
// kindsOf 18494
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value i_57820 = c[0]; 
return ({ const Value t121229 = G.kinds_599; const Value t121230 = i_57820; Value t121228 = element(t121229, t121230); if (t121228.none()) { t121228 = ({ const Value t121231 = global(NM(50), SITE(77381)); ({ const Value t121232[] = {({ const Value t121238 = ({ const Value t121236 = ({ const Value t121234 = ({ const Value t121233 = element(G.KIND3_598, i_57820); truthy(t121233) ? t121233 : TX(2); }); ({ const Value t121235[] = {regex(TX(244), "")}; invoke(t121234, NM(20), SITE(77382), t121235, uint32_t(1)); }); }); ({ const Value t121237[] = {global(NM(332), SITE(77383))}; invoke(t121236, NM(70), SITE(77384), t121237, uint32_t(1)); }); }); ({ const Value t121239[] = {Value(function(w8536, "", 1, {i_57820}, 2))}; invoke(t121238, NM(16), SITE(77385), t121239, uint32_t(1)); }); })}; invoke(t121231, NM(1388), SITE(77386), t121232, uint32_t(1)); }); }); put(t121229, t121230, t121228); } t121228; });
}
// function 19772
Value w8581(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57980 = num(c.fn->held_()[0]); const Value o_57979 = c.fn->held_()[1];  Value q2_57983 = c[0]; 
return ({ Obj* t121533 = object(5); copyInto(t121533, q2_57983); t121533->put(NM(302), Value(m3_57980)); t121533->put(NM(295), (truthy(({ const Value t121538 = get(o_57979, NM(273), SITE(77567)); !truthy(t121538) ? t121538 : ({ const Value t121537[] = {q2_57983}; call(G.HALF2_644, undefined, t121537, uint32_t(1)); }); })) ? f191(({ const Value t121535 = ({ const Value t121534[] = {q2_57983}; call(G.HALF2_644, undefined, t121534, uint32_t(1)); }); ({ const Value t121536[] = {Value(function(w8582, "", 1, {}, 2))}; invoke(t121535, NM(16), SITE(77566), t121536, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57980)) : null)); t121533->put(NM(124), ({ Value t121539 = get(q2_57983, NM(268), SITE(77568)); f191(t121539, 1.0, 0.0, 0.0, get(q2_57983, NM(269), SITE(77569)), Value(m3_57980)); })); t121533->put(NM(66), (truthy(({ const Value t121545 = ({ const bool t121544 = equal(get(q2_57983, NM(267), SITE(77575)), TX(201)); t121544 ? Value(t121544) : get(q2_57983, NM(272), SITE(77576)); }); truthy(t121545) ? t121545 : Value(equal(get(q2_57983, NM(267), SITE(77577)), TX(205))); })) ? null : ({ Value t121542 = ({ const Value t121540 = get(q2_57983, NM(268), SITE(77570)); ({ const Value t121541[] = {Value(function(w8583, "", 3, {}, 2))}; invoke(t121540, NM(16), SITE(77571), t121541, uint32_t(1)); }); }); double t121543 = (truthy(get(q2_57983, NM(191), SITE(77573))) ? 0.0 : ((-num(element(element(get(q2_57983, NM(268), SITE(77572)), 1.0), 3.0))) * 0.3)); f191(t121542, 0.4, t121543, (num(element(element(get(q2_57983, NM(268), SITE(77574)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57980)); }))); Value{t121533}; });
}
// function 19993
Value w8598(const Call& c) { (void)c;   const Value g_58017 = c.fn->held_()[0];  Value v_58019 = c[0]; 
return listed({element(v_58019, 0.0), element(v_58019, 1.0), Value(0.0), add(element(v_58019, 3.0), g_58017), Value(0.0)});
}
// num3 23363
Value w8635(const Call& c) { (void)c;     Value s2_58116 = c[0]; 
return ({ const Value t121800 = ({ const Value t121798 = s2_58116; ({ const Value t121799[] = {TX(1)}; invoke(t121798, NM(20), SITE(77706), t121799, uint32_t(1)); }); }); ({ const Value t121801[] = {global(NM(305), SITE(77707))}; invoke(t121800, NM(16), SITE(77708), t121801, uint32_t(1)); }); });
}
// arc 23788
Value w8647(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value x_58185 = c[0]; Value y_58186 = c[1]; Value r4_58187 = c[2]; Value a3_58188 = c[3]; Value b2_58189 = c[4]; Value cc_58190 = c[5]; 
double d_58191 = (num(b2_58189) - num(a3_58188));
if (truthy(({ const Value t121920 = cc_58190; !truthy(t121920) ? t121920 : Value((d_58191 > 0.0)); }))) {
(void)(d_58191 = ({ double t121921 = d_58191; (t121921 - G.TAU6_678); }));
}
if ((!truthy(cc_58190) && (d_58191 < 0.0))) {
(void)(d_58191 = ({ double t121922 = d_58191; (t121922 + G.TAU6_678); }));
}
{ double i_58192 = 0.0;
for (; (i_58192 <= 8.0); (i_58192 = (i_58192 + 1.0))) {
(void)({ Value t121928 = ({ Value t121925 = add(x_58185, ox_58158->v); add(t121925, Value((num(r4_58187) * std::cos(num(add(a3_58188, Value((({ double t121924 = d_58191; (t121924 * i_58192); }) / 8.0)))))))); }); f8642(t121928, ({ Value t121927 = add(y_58186, oy_58159->v); add(t121927, Value((num(r4_58187) * std::sin(num(add(a3_58188, Value((({ double t121926 = d_58191; (t121926 * i_58192); }) / 8.0)))))))); }), B14_58156, P15_58157); });
} }
(void)({ const Value t121929 = p_58154; ({ const Value t121930[] = {add(x_58185, ox_58158->v), add(y_58186, oy_58159->v), r4_58187, a3_58188, b2_58189, cc_58190}; invoke(t121929, NM(275), SITE(77759), t121930, uint32_t(6)); }); });
return undefined;
}
// f3 23877
Value f8654(Value r4_58206, double e_58207, Box* l_58202, double t_58204, Value R6_58199) { 
return ({ const Value t121962 = l_58202->v; ({ const Value t121963[] = {listed({Value((num(r4_58206) * std::cos((t_58204 + (e_58207 / num(R6_58199)))))), Value((num(r4_58206) * std::sin((t_58204 + (e_58207 / num(R6_58199))))))})}; invoke(t121962, NM(2), SITE(77775), t121963, uint32_t(1)); }); });
}
// function 23995
Value w8667(const Call& c) { (void)c;     Value a2_58232 = c[0]; 
return ({ const Value t122046 = ({ const Value t122044 = a2_58232; ({ const Value t122045[] = {TX(1)}; invoke(t122044, NM(20), SITE(77864), t122045, uint32_t(1)); }); }); ({ const Value t122047[] = {global(NM(305), SITE(77865))}; invoke(t122046, NM(16), SITE(77866), t122047, uint32_t(1)); }); });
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
// draw 28607
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59097 = c[0]; 
Value o_59098 = ({ const Value t127501[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127501, uint32_t(3)); });
(void)({ const Value t127502 = P15_59097; ({ const Value t127503[] = {o_59098, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127502, NM(117), SITE(79772), t127503, uint32_t(4)); }); });
(void)({ const Value t127504 = P15_59097; ({ const Value t127505[] = {({ const Value t127506[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127506, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127504, NM(117), SITE(79773), t127505, uint32_t(4)); }); });
(void)({ const Value t127507 = P15_59097; ({ const Value t127508[] = {({ const Value t127509[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127509, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127507, NM(117), SITE(79774), t127508, uint32_t(4)); }); });
(void)({ const Value t127510 = P15_59097; ({ const Value t127511[] = {TX(9105), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127510, NM(129), SITE(79775), t127511, uint32_t(2)); }); });
(void)({ const Value t127512 = P15_59097; ({ const Value t127513[] = {TX(9106), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127512, NM(116), SITE(79776), t127513, uint32_t(2)); }); });
Value H7_59099 = TX(9107);
(void)({ const Value t127514 = P15_59097; ({ const Value t127515[] = {H7_59099, TX(119)}; invoke(t127514, NM(116), SITE(79777), t127515, uint32_t(2)); }); });
(void)({ const Value t127516 = P15_59097; ({ const Value t127517[] = {H7_59099, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127516, NM(127), SITE(79778), t127517, uint32_t(4)); }); });
(void)({ const Value t127518 = P15_59097; ({ const Value t127519[] = {H7_59099, Value(0.4), TX(70), Value(0.8)}; invoke(t127518, NM(117), SITE(79779), t127519, uint32_t(4)); }); });
(void)({ const Value t127520 = P15_59097; ({ const Value t127521[] = {({ const Value t127522[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127522, uint32_t(3)); }), TX(70)}; invoke(t127520, NM(116), SITE(79780), t127521, uint32_t(2)); }); });
(void)({ const Value t127523 = P15_59097; ({ const Value t127524[] = {({ const Value t127525[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127525, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127523, NM(117), SITE(79781), t127524, uint32_t(4)); }); });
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
// g 31683
Value f9017(double d_59902) { Globals& G = *now_; 
return ({ const Value t132778[] = {glue({TX(122), Value((61.0 - d_59902)), TX(10140), Value((61.4 - d_59902)), TX(124), Value((88.0 + d_59902)), TX(1), Value((61.5 - d_59902)), TX(67), Value((90.0 + d_59902)), TX(1), Value((62.6 - d_59902)), TX(67), Value((90.6 + d_59902)), TX(10172), Value((90.4 + d_59902)), TX(10173), Value((90.0 + d_59902)), TX(1), Value((78.6 + d_59902)), TX(67), Value((88.0 + d_59902)), TX(1), Value((79.6 + d_59902)), TX(10143), Value((79.8 + d_59902)), TX(10174), Value((80.6 + d_59902)), TX(7112), Value((80.8 + d_59902)), TX(160), Value((80.8 + d_59902))})}; call(G.sym_803, undefined, t132778, uint32_t(1)); });
}
// bonnet 32630
Value w9045(const Call& c) { (void)c;     Value P15_60146 = c[0]; 
Value N8_60147 = TX(10509);
(void)({ const Value t134380 = P15_60146; ({ const Value t134381[] = {N8_60147, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134380, NM(127), SITE(82486), t134381, uint32_t(4)); }); });
(void)({ const Value t134382 = P15_60146; ({ const Value t134383[] = {TX(10510), Value(0.4), TX(123), Value(0.6)}; invoke(t134382, NM(117), SITE(82487), t134383, uint32_t(4)); }); });
(void)({ const Value t134384 = P15_60146; ({ const Value t134385[] = {TX(10511), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134384, NM(127), SITE(82488), t134385, uint32_t(4)); }); });
(void)({ const Value t134386 = P15_60146; ({ const Value t134387[] = {TX(10512), Value(0.5), TX(281), Value(0.5)}; invoke(t134386, NM(117), SITE(82489), t134387, uint32_t(4)); }); });
(void)({ const Value t134388 = P15_60146; ({ const Value t134389[] = {TX(10513), TX(70), Value(0.85)}; invoke(t134388, NM(116), SITE(82490), t134389, uint32_t(3)); }); });
return undefined;
}
// function 33561
Value w9076(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60374 = c.fn->held_()[0];   
Value b_60378 = ({ const Value t136083[] = {TX(10824)}; call(G.half_737, undefined, t136083, uint32_t(1)); });
(void)({ const Value t136084 = P15_60374; ({ const Value t136085[] = {b_60378}; invoke(t136084, NM(116), SITE(83108), t136085, uint32_t(1)); }); });
(void)({ const Value t136086 = P15_60374; ({ const Value t136087[] = {b_60378, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.12), TX(1974), Value(0.08)}), listed({Value(0.88), TX(1974), Value(0.08)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t136086, NM(131), SITE(83109), t136087, uint32_t(4)); }); });
(void)({ const Value t136088 = P15_60374; ({ const Value t136089[] = {b_60378, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t136088, NM(127), SITE(83110), t136089, uint32_t(4)); }); });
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
// function 34446
Value w9115(const Call& c) { (void)c;   const Value h4_60580 = c.fn->held_()[0];  Value n3_60581 = c[0]; 
return ({ const Value t137833[] = {({ const Value t137834 = h4_60580; ({ const Value t137835[] = {n3_60581, add(n3_60581, Value(2.0))}; invoke(t137834, NM(74), SITE(83704), t137835, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83703)), undefined, t137833, uint32_t(2)); });
}
// draw 34826
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60678 = c[0]; 
Value c2_60679 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138509[] = {P15_60678, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60679}; call(G.spoke2_749, undefined, t138509, uint32_t(5)); });
(void)({ const Value t138510[] = {P15_60678, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60679}; call(G.spoke2_749, undefined, t138510, uint32_t(5)); });
(void)({ const Value t138511[] = {P15_60678, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60679}; call(G.spoke2_749, undefined, t138511, uint32_t(5)); });
for (Walk t138512(listed({TX(11263), TX(11264), TX(11200)})); t138512.next();) { Value s2_60680 = t138512.now();
(void)({ const Value t138513 = P15_60678; ({ const Value t138514[] = {s2_60680, Value(0.5), TX(92), Value(0.1)}; invoke(t138513, NM(117), SITE(83956), t138514, uint32_t(4)); }); });
}
(void)({ const Value t138515[] = {P15_60678, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138515, uint32_t(4)); });
for (Walk t138516(listed({Value(1.0), Value((-1.0))})); t138516.next();) { Value s2_60681 = t138516.now();
{
Value q2_60682 = glue({TX(89), Value((num(s2_60681) * 8.2)), TX(11265), Value((num(s2_60681) * 12.8)), TX(11266), Value((num(s2_60681) * 13.0)), TX(11267), Value((num(s2_60681) * 8.4)), TX(10664)});
(void)({ const Value t138517 = P15_60678; ({ const Value t138518[] = {q2_60682, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138517, NM(116), SITE(83957), t138518, uint32_t(2)); }); });
(void)({ const Value t138519 = P15_60678; ({ const Value t138520[] = {glue({TX(89), Value((num(s2_60681) * 9.2)), TX(11268), Value((num(s2_60681) * 12.0)), TX(9407)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138519, NM(117), SITE(83958), t138520, uint32_t(4)); }); });
}
}
(void)({ const Value t138521 = P15_60678; ({ const Value t138522[] = {({ const Value t138523[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138523, uint32_t(3)); }), c2_60679}; invoke(t138521, NM(116), SITE(83959), t138522, uint32_t(2)); }); });
(void)({ const Value t138524 = P15_60678; ({ const Value t138525[] = {({ const Value t138526[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138526, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138524, NM(117), SITE(83960), t138525, uint32_t(4)); }); });
{ double i_60683 = 0.0;
for (; (i_60683 < 6.0); (i_60683 = (i_60683 + 1.0))) {
{
double t_60684 = (((i_60683 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138528 = P15_60678; ({ const Value t138529[] = {({ const Value t138530[] = {Value((std::cos(t_60684) * 4.2)), Value((std::sin(t_60684) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138530, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138528, NM(116), SITE(83961), t138529, uint32_t(2)); }); });
}
} }
(void)({ const Value t138531 = P15_60678; ({ const Value t138532[] = {({ const Value t138533[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138533, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138531, NM(127), SITE(83962), t138532, uint32_t(4)); }); });
(void)({ const Value t138534 = P15_60678; ({ const Value t138535[] = {({ const Value t138536[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138536, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138534, NM(117), SITE(83963), t138535, uint32_t(4)); }); });
(void)({ const Value t138537 = P15_60678; ({ const Value t138538[] = {({ const Value t138539[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138539, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138537, NM(116), SITE(83964), t138538, uint32_t(2)); }); });
(void)({ const Value t138540 = P15_60678; ({ const Value t138541[] = {({ const Value t138542[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138542, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138540, NM(116), SITE(83965), t138541, uint32_t(2)); }); });
return undefined;
}
// bonnet 34983
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60714 = c[0]; 
for (Walk t138780(listed({Value(1.0), Value((-1.0))})); t138780.next();) { Value s2_60716 = t138780.now();
{
(void)({ const Value t138781[] = {P15_60714, Value((num(s2_60716) * 14.0)), Value((-15.0)), Value((num(s2_60716) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138781, uint32_t(6)); });
(void)({ const Value t138782[] = {P15_60714, Value((num(s2_60716) * 15.0)), Value((-21.0)), Value((num(s2_60716) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138782, uint32_t(6)); });
Value T6_60717 = ({ const Value t138783[] = {glue({Value((num(s2_60716) * 33.0)), TX(11305), Value((num(s2_60716) * 33.0)), TX(11306), Value((num(s2_60716) * 34.4)), TX(8771), Value((num(s2_60716) * 47.0)), TX(8771), Value((num(s2_60716) * 48.4)), TX(11306), Value((num(s2_60716) * 48.4)), TX(11307)})}; call(G.shut_739, undefined, t138783, uint32_t(1)); });
(void)({ const Value t138784 = P15_60714; ({ const Value t138785[] = {T6_60717, TX(154)}; invoke(t138784, NM(116), SITE(84056), t138785, uint32_t(2)); }); });
(void)({ const Value t138786 = P15_60714; ({ const Value t138787[] = {T6_60717, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138786, NM(127), SITE(84057), t138787, uint32_t(4)); }); });
{ double y_60718 = (-42.0);
for (; (y_60718 < (-7.0)); (void)(y_60718 = (y_60718 + 2.6))) {
for (Walk t138789(listed({Value(35.4), Value(40.4)})); t138789.next();) { Value x_60719 = t138789.now();
(void)({ const Value t138790 = P15_60714; ({ const Value t138791[] = {glue({TX(89), Value((num(s2_60716) * num(x_60719))), TX(1), Value(y_60718), TX(2726), Value((num(s2_60716) * 2.5)), TX(11308), Value((num(s2_60716) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138790, NM(117), SITE(84058), t138791, uint32_t(4)); }); });
}
} }
}
}
Value N8_60715 = ({ const Value t138792[] = {TX(11309)}; call(G.half_737, undefined, t138792, uint32_t(1)); });
(void)({ const Value t138793 = P15_60714; ({ const Value t138794[] = {N8_60715, TX(120)}; invoke(t138793, NM(116), SITE(84059), t138794, uint32_t(2)); }); });
(void)({ const Value t138795 = P15_60714; ({ const Value t138796[] = {N8_60715, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138795, NM(127), SITE(84060), t138796, uint32_t(4)); }); });
(void)({ const Value t138797 = P15_60714; ({ const Value t138798[] = {N8_60715, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138797, NM(131), SITE(84061), t138798, uint32_t(4)); }); });
(void)({ const Value t138799 = P15_60714; ({ const Value t138800[] = {({ const Value t138801[] = {TX(11310)}; call(G.half_737, undefined, t138801, uint32_t(1)); }), ({ const Value t138802[] = {P15_60714}; call(G.T44_916, undefined, t138802, uint32_t(1)); })}; invoke(t138799, NM(116), SITE(84062), t138800, uint32_t(2)); }); });
(void)({ const Value t138803 = P15_60714; ({ const Value t138804[] = {({ const Value t138805[] = {TX(11310)}; call(G.half_737, undefined, t138805, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138803, NM(127), SITE(84063), t138804, uint32_t(4)); }); });
(void)({ const Value t138806 = P15_60714; ({ const Value t138807[] = {({ const Value t138808[] = {TX(11311)}; call(G.shut_739, undefined, t138808, uint32_t(1)); }), TX(70)}; invoke(t138806, NM(116), SITE(84064), t138807, uint32_t(2)); }); });
(void)({ const Value t138809 = P15_60714; ({ const Value t138810[] = {({ const Value t138811[] = {TX(11312)}; call(G.run2_740, undefined, t138811, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138809, NM(117), SITE(84065), t138810, uint32_t(4)); }); });
return undefined;
}
// function 35441
Value w9191(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61060 = c.fn->held_()[0]; const Value L5_61059 = c.fn->held_()[1];  const Value t139633 = listOf(c[0]); Value x_61065 = element(t139633, 0.0); Value d_61066 = element(t139633, 1.0); 
return glue({({ const Value t139634[] = {Value(Jmin(num(x_61065), (num(({ const Value t139635[] = {Value((num(L5_61059) - num(d_61066)))}; call(X_61060, undefined, t139635, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139634, uint32_t(1)); }), TX(1), ({ const Value t139636[] = {Value((num(L5_61059) - num(d_61066)))}; call(G.N3_922, undefined, t139636, uint32_t(1)); })});
}
// door 36393
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61554 = c[0]; 
(void)({ const Value t141017 = D11_61554; ({ const Value t141018[] = {TX(11432), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t141017, NM(117), SITE(84844), t141018, uint32_t(4)); }); });
(void)({ const Value t141019 = D11_61554; ({ const Value t141020[] = {TX(11433), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t141019, NM(116), SITE(84845), t141020, uint32_t(2)); }); });
(void)({ const Value t141021 = D11_61554; ({ const Value t141022[] = {TX(11433), Value(0.4), TX(70), Value(0.7)}; invoke(t141021, NM(48), SITE(84846), t141022, uint32_t(4)); }); });
(void)({ const Value t141023 = D11_61554; ({ const Value t141024[] = {TX(11434), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t141023, NM(117), SITE(84847), t141024, uint32_t(4)); }); });
(void)({ const Value t141025 = D11_61554; ({ const Value t141026[] = {({ const Value t141027 = D11_61554; ({ const Value t141028[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t141027, NM(488), SITE(84848), t141028, uint32_t(5)); }); }), TX(70)}; invoke(t141025, NM(116), SITE(84849), t141026, uint32_t(2)); }); });
(void)({ const Value t141029 = D11_61554; ({ const Value t141030[] = {TX(11435), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141029, NM(127), SITE(84850), t141030, uint32_t(3)); }); });
(void)({ const Value t141031 = D11_61554; ({ const Value t141032[] = {TX(11436), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t141031, NM(116), SITE(84851), t141032, uint32_t(4)); }); });
(void)({ const Value t141033 = D11_61554; ({ const Value t141034[] = {TX(11437), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t141033, NM(117), SITE(84852), t141034, uint32_t(5)); }); });
return undefined;
}
// tube8 36597
Value f9317(Value t_61601, double w_61602, Value P15_61598, Value D11_61597) { 
(void)({ const Value t141305 = P15_61598; ({ const Value t141306[] = {({ const Value t141307 = D11_61597; ({ const Value t141308[] = {t_61601, Value(false)}; invoke(t141307, NM(124), SITE(84985), t141308, uint32_t(2)); }); }), Value((w_61602 + 0.6)), TX(70), Value(0.35)}; invoke(t141305, NM(117), SITE(84986), t141306, uint32_t(4)); }); });
(void)({ const Value t141309 = P15_61598; ({ const Value t141310[] = {({ const Value t141311 = D11_61597; ({ const Value t141312[] = {t_61601, Value(false)}; invoke(t141311, NM(124), SITE(84987), t141312, uint32_t(2)); }); }), Value(w_61602), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t141309, NM(117), SITE(84988), t141310, uint32_t(4)); }); });
(void)({ const Value t141313 = P15_61598; ({ const Value t141314[] = {({ const Value t141315 = D11_61597; ({ const Value t141316[] = {t_61601, Value(false)}; invoke(t141315, NM(124), SITE(84989), t141316, uint32_t(2)); }); }), Value((w_61602 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t141313, NM(117), SITE(84990), t141314, uint32_t(4)); }); });
(void)({ const Value t141317 = P15_61598; ({ const Value t141318[] = {({ const Value t141319 = D11_61597; ({ const Value t141320[] = {t_61601, Value(false)}; invoke(t141319, NM(124), SITE(84991), t141320, uint32_t(2)); }); }), Value((w_61602 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t141317, NM(117), SITE(84992), t141318, uint32_t(4)); }); });
return undefined;
}
// door 37204
Value w9350(const Call& c) { (void)c;     Value D11_61710 = c[0]; 
(void)({ const Value t142024 = D11_61710; ({ const Value t142025[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t142024, NM(117), SITE(85325), t142025, uint32_t(4)); }); });
{ double b_61711 = 4.0;
for (; (b_61711 < 60.0); (void)(b_61711 = (b_61711 + 7.0))) {
(void)({ const Value t142027 = D11_61710; ({ const Value t142028[] = {({ const Value t142029 = D11_61710; ({ const Value t142030[] = {Value(b_61711), Value(1.7), Value(0.5)}; invoke(t142029, NM(15), SITE(85326), t142030, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t142027, NM(116), SITE(85327), t142028, uint32_t(2)); }); });
} }
(void)({ const Value t142031 = D11_61710; ({ const Value t142032[] = {({ const Value t142033 = D11_61710; ({ const Value t142034[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t142033, NM(488), SITE(85328), t142034, uint32_t(5)); }); }), TX(70)}; invoke(t142031, NM(116), SITE(85329), t142032, uint32_t(2)); }); });
(void)({ const Value t142035 = D11_61710; ({ const Value t142036[] = {TX(11581), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t142035, NM(117), SITE(85330), t142036, uint32_t(5)); }); });
(void)({ const Value t142037 = D11_61710; ({ const Value t142038[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t142037, NM(48), SITE(85331), t142038, uint32_t(4)); }); });
(void)({ const Value t142039 = D11_61710; ({ const Value t142040[] = {({ const Value t142041 = D11_61710; ({ const Value t142042[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142041, NM(488), SITE(85332), t142042, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t142039, NM(116), SITE(85333), t142040, uint32_t(2)); }); });
(void)({ const Value t142043 = D11_61710; ({ const Value t142044[] = {({ const Value t142045 = D11_61710; ({ const Value t142046[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142045, NM(488), SITE(85334), t142046, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t142043, NM(48), SITE(85335), t142044, uint32_t(4)); }); });
return undefined;
}
// see 38498
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value x_61994 = c[0]; Value y_61995 = c[1]; 
if (less(x_61994, G.x0_1046, 0)) {
(void)(G.x0_1046 = x_61994);
}
if (less(x_61994, G.x1_1048, 1)) {
(void)(G.x1_1048 = x_61994);
}
if (less(y_61995, G.y0_1047, 0)) {
(void)(G.y0_1047 = y_61995);
}
if (less(y_61995, G.y1_1049, 1)) {
(void)(G.y1_1049 = y_61995);
}
return undefined;
}
// beginPath 38613
Value w9417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1058 = (G.held_1059 = false));
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)({ const Value t142619 = get(G.P2_1043, NM(119), SITE(85735)); ({ const Value t142620[] = {self}; invoke(t142619, NM(467), SITE(85736), t142620, uint32_t(1)); }); });
return undefined;
}
// moveTo 38619
Value w9418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62003 = c[0]; Value y_62004 = c[1]; 
(void)({ const Value t142621[] = {x_62003, y_62004}; call(G.see_1056, undefined, t142621, uint32_t(2)); });
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62003);
(void)(G.ay_1061 = y_62004);
(void)({ const Value t142622 = get(G.P2_1043, NM(326), SITE(85737)); ({ const Value t142623[] = {self, x_62003, y_62004}; invoke(t142622, NM(467), SITE(85738), t142623, uint32_t(3)); }); });
return undefined;
}
// roundRect 38694
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62040 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142662 = get(G.P2_1043, NM(1634), SITE(85765)); ({ const Value t142663[] = {self, l_62040}; invoke(t142662, NM(469), SITE(85766), t142663, uint32_t(2)); }); });
return undefined;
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
// draw 40109
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62692 = c[0]; Value r4_62693 = c[1]; Value s2_62694 = c[2]; 
(void)({ const Value t144226 = P15_62692; ({ const Value t144227[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1118}; invoke(t144226, NM(488), SITE(86838), t144227, uint32_t(5)); }); });
(void)({ const Value t144228 = P15_62692; ({ const Value t144229[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144230 = P15_62692; ({ const Value t144231[] = {G.SLATE2_1124}; invoke(t144230, NM(491), SITE(86839), t144231, uint32_t(1)); }); })}; invoke(t144228, NM(487), SITE(86840), t144229, uint32_t(2)); }); });
(void)({ const Value t144232[] = {P15_62692, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62694}; call(G.win_1128, undefined, t144232, uint32_t(8)); });
(void)({ const Value t144233[] = {P15_62692, Value(42.0), Value(8.0), Value(9.0), G.SAND_1118, G.SLATE2_1124, add(s2_62694, Value(1.0))}; call(G.apse_1131, undefined, t144233, uint32_t(7)); });
(void)({ const Value t144234 = P15_62692; ({ const Value t144235[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1118}; invoke(t144234, NM(488), SITE(86841), t144235, uint32_t(5)); }); });
for (Walk t144236(listed({Value(12.0), Value(21.0)})); t144236.next();) { Value b_62695 = t144236.now();
(void)({ const Value t144237 = P15_62692; ({ const Value t144238[] = {listed({listed({listed({Value(0.0), b_62695}), listed({Value(17.0), b_62695})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62692, NM(302), SITE(86842))))))}; invoke(t144237, NM(210), SITE(86843), t144238, uint32_t(3)); }); });
}
(void)({ const Value t144239 = P15_62692; ({ const Value t144240[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62694, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144239, NM(495), SITE(86844), t144240, uint32_t(10)); }); });
(void)({ const Value t144241 = P15_62692; ({ const Value t144242[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62694, Value(2.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144241, NM(495), SITE(86845), t144242, uint32_t(10)); }); });
(void)({ const Value t144243 = P15_62692; ({ const Value t144244[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144243, NM(488), SITE(86846), t144244, uint32_t(5)); }); });
(void)({ const Value t144245 = P15_62692; ({ const Value t144246[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144247 = P15_62692; ({ const Value t144248[] = {G.SLATE2_1124}; invoke(t144247, NM(491), SITE(86847), t144248, uint32_t(1)); }); })}; invoke(t144245, NM(487), SITE(86848), t144246, uint32_t(2)); }); });
(void)({ const Value t144249 = P15_62692; ({ const Value t144250[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1118}; invoke(t144249, NM(488), SITE(86849), t144250, uint32_t(5)); }); });
(void)({ const Value t144251[] = {P15_62692, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144251, uint32_t(7)); });
(void)({ const Value t144252[] = {P15_62692, Value(8.5), Value(46.6)}; call(G.cross2_1129, undefined, t144252, uint32_t(3)); });
return undefined;
}
// topAhead 41169
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63203 = c[0]; Value i_63204 = c[1]; 
Value k_63205 = ({ const Value t145451[] = {land3_63203, i_63204}; call(G.kindOf2_1242, undefined, t145451, uint32_t(2)); });
return (truthy(element(G.SLABS_1177, k_63205)) ? Value(function(w9670, "", 0, {k_63205}, 2)) : (equal(k_63205, TX(530)) ? Value(function(w9671, "", 1, {}, 2)) : (equal(k_63205, TX(529)) ? Value(function(w9672, "", 1, {}, 2)) : (equal(k_63205, TX(1106)) ? Value(function(w9673, "", 1, {}, 2)) : (equal(k_63205, TX(179)) ? Value(function(w9674, "", 0, {}, 2)) : (equal(k_63205, TX(528)) ? Value(function(w9675, "", 0, {}, 2)) : (equal(k_63205, TX(534)) ? Value(function(w9676, "", 0, {}, 2)) : (equal(k_63205, TX(524)) ? Value(function(w9677, "", 0, {}, 2)) : (equal(k_63205, TX(533)) ? Value(function(w9678, "", 0, {}, 2)) : null)))))))));
}
// reachOf 41180
Value w9686(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63216 = c[0]; Value i_63217 = c[1]; 
Value k_63218 = ({ const Value t145481[] = {land3_63216, i_63217}; call(G.kindOf2_1242, undefined, t145481, uint32_t(2)); }); Value S44_63219 = element(G.SLABS_1177, k_63218);
return (truthy(S44_63219) ? listed({add(get(S44_63219, NM(60), SITE(87647)), Value(1.0)), Value((num(get(S44_63219, NM(129), SITE(87648))) - 1.0))}) : (equal(k_63218, TX(534)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63218, TX(524)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63218, TX(533)) ? listed({add(get(G.FAMILY_1229, NM(60), SITE(87649)), Value(0.4)), Value((num(get(G.FAMILY_1229, NM(129), SITE(87650))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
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
// roof 41465
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63435 = c[0]; Value i_63436 = c[1]; Value B14_63437 = c[2]; Value T6_63438 = c[3]; Value box11_63439 = c[4]; 
Value W9_63440 = G.FAMILY_1229; Value P15_63441 = get(T6_63438, NM(892), SITE(87996)); Value N8_63442 = ({ const Value t146091[] = {add(get(W9_63440, NM(1095), SITE(87997)), Value(6.4))}; call(box11_63439, undefined, t146091, uint32_t(1)); }); Value F6_63443 = ({ const Value t146092[] = {add(get(W9_63440, NM(1096), SITE(87998)), Value(6.4))}; call(box11_63439, undefined, t146092, uint32_t(1)); }); Value y_63444 = ({ const Value t146093 = W9_63440; ({ const Value t146094[] = {get(W9_63440, NM(1095), SITE(87999))}; invoke(t146093, NM(140), SITE(88000), t146094, uint32_t(1)); }); }); Value v_63445 = ({ const Value t146095 = W9_63440; ({ const Value t146096[] = {get(W9_63440, NM(1096), SITE(88001))}; invoke(t146095, NM(140), SITE(88002), t146096, uint32_t(1)); }); }); const Value t146097 = K2_63435; needObject(t146097); Value c2_63446 = get(t146097, NM(186), SITE(88003));
(void)f9726(y_63444, v_63445, ({ const Value t146098[] = {K2_63435, P15_63441, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1271, undefined, t146098, uint32_t(3)); }), c2_63446, N8_63442, W9_63440, F6_63443);
if (({ Value t146103 = ({ const Value t146099 = N8_63442; ({ const Value t146100[] = {add(y_63444, get(W9_63440, NM(174), SITE(88004)))}; invoke(t146099, NM(485), SITE(88005), t146100, uint32_t(1)); }); }); less(t146103, ({ const Value t146101 = F6_63443; ({ const Value t146102[] = {add(v_63445, get(W9_63440, NM(174), SITE(88006)))}; invoke(t146101, NM(485), SITE(88007), t146102, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146107 = add(y_63444, get(W9_63440, NM(174), SITE(88008))); Value t146108 = add(v_63445, get(W9_63440, NM(174), SITE(88009))); f9726(t146107, t146108, ({ const Value t146104 = K2_63435; ({ const Value t146105[] = {({ const Value t146106[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63441, undefined, t146106, uint32_t(1)); })}; invoke(t146104, NM(479), SITE(88010), t146105, uint32_t(1)); }); }), c2_63446, N8_63442, W9_63440, F6_63443); });
}
(void)({ const Value t146109 = N8_63442; ({ const Value t146110[] = {get(W9_63440, NM(60), SITE(88011)), y_63444, Value(({ Value t146111 = get(W9_63440, NM(129), SITE(88012)); (num(t146111) - num(get(W9_63440, NM(60), SITE(88013)))); })), get(W9_63440, NM(174), SITE(88014)), ({ const Value t146112[] = {get(T6_63438, NM(1089), SITE(88015))}; call(P15_63441, undefined, t146112, uint32_t(1)); })}; invoke(t146109, NM(120), SITE(88016), t146110, uint32_t(5)); }); });
(void)({ const Value t146113[] = {K2_63435, N8_63442, T6_63438, add(get(W9_63440, NM(60), SITE(88017)), Value(0.3)), Value((num(y_63444) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1270, undefined, t146113, uint32_t(7)); });
(void)({ const Value t146114 = N8_63442; ({ const Value t146115[] = {TX(523), add(get(W9_63440, NM(60), SITE(88018)), Value(2.15)), add(y_63444, Value(0.01)), ({ const Value t146116[] = {TX(523), Value(3.4), Value(0.34)}; call(G.fitOf_1205, undefined, t146116, uint32_t(3)); }), ({ const Value t146117 = K2_63435; ({ const Value t146118[] = {(less(get(get(K2_63435, NM(207), SITE(88021)), NM(65), SITE(88022)), Value(0.3), 1) ? get(T6_63438, NM(1089), SITE(88019)) : ({ const Value t146119[] = {get(T6_63438, NM(1089), SITE(88020))}; call(P15_63441, undefined, t146119, uint32_t(1)); }))}; invoke(t146117, NM(479), SITE(88023), t146118, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146114, NM(39), SITE(88024), t146115, uint32_t(7)); }); });
return undefined;
}
// n 41655
Value w9750(const Call& c) { (void)c;     Value r4_63549 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t146431[] = {Value(4.0)}; call(r4_63549, undefined, t146431, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// launch 43933
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64549 = c[0]; Value i_64550 = c[1]; Value T6_64551 = c[2]; 
Value A3_64552 = ({ const Value t149369[] = {K2_64549, i_64550, T6_64551, Value(6.0), Value(620.0)}; call(G.afloat_1318, undefined, t149369, uint32_t(5)); });
if (!truthy(A3_64552)) {
return undefined;
}
Value P15_64553 = ({ Value t149370 = get(A3_64552, NM(807), SITE(90331)); f419(K2_64549, t149370, made(SHAPE(273), {get(A3_64552, NM(370), SITE(90332))})); }); bool f3_64554 = less(({ const Value t149371 = T6_64551; ({ const Value t149372[] = {Value(5.0)}; invoke(t149371, NM(61), SITE(90333), t149372, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149373[] = {K2_64549, P15_64553, Value((-14.0)), Value(24.0)}; call(G.wake2_1317, undefined, t149373, uint32_t(4)); });
if (f3_64554) {
{
(void)({ const Value t149374 = P15_64553; ({ const Value t149375[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149374, NM(487), SITE(90334), t149375, uint32_t(2)); }); });
(void)({ const Value t149376 = P15_64553; ({ const Value t149377[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149376, NM(488), SITE(90335), t149377, uint32_t(5)); }); });
(void)({ const Value t149378 = P15_64553; ({ const Value t149379[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149378, NM(488), SITE(90336), t149379, uint32_t(5)); }); });
(void)({ const Value t149380 = P15_64553; ({ const Value t149381[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64550, NM(516), SITE(90337)), made(SHAPE(514), {Value(1.0)})}; invoke(t149380, NM(495), SITE(90338), t149381, uint32_t(10)); }); });
(void)({ const Value t149382 = P15_64553; ({ const Value t149383[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149382, NM(488), SITE(90339), t149383, uint32_t(5)); }); });
{ double e_64555 = 0.0;
for (; (e_64555 < 9.0); (e_64555 = (e_64555 + 1.0))) {
if (((less(({ const Value t149385 = T6_64551; ({ const Value t149386[] = {Value(6.0), Value(e_64555)}; invoke(t149385, NM(61), SITE(90340), t149386, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64549, NM(504), SITE(90341)), NM(542), SITE(90342)), Value(0.1), 0)) && less(get(get(K2_64549, NM(207), SITE(90343)), NM(577), SITE(90344)), Value((-4.0)), 1))) {
(void)({ const Value t149387 = P15_64553; ({ const Value t149388[] = {Value(((-11.0) + (e_64555 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149389 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149389, Jmod(e_64555, 3.0)); }), Value(false)}; invoke(t149387, NM(488), SITE(90345), t149388, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149390 = P15_64553; ({ const Value t149391[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149390, NM(487), SITE(90346), t149391, uint32_t(2)); }); });
(void)({ const Value t149392 = P15_64553; ({ const Value t149393[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149392, NM(488), SITE(90347), t149393, uint32_t(5)); }); });
(void)({ const Value t149394 = P15_64553; ({ const Value t149395[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149394, NM(487), SITE(90348), t149395, uint32_t(2)); }); });
(void)({ const Value t149396 = P15_64553; ({ const Value t149397[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64550, NM(516), SITE(90349)), made(SHAPE(514), {Value(1.0)})}; invoke(t149396, NM(495), SITE(90350), t149397, uint32_t(10)); }); });
(void)({ const Value t149398 = P15_64553; ({ const Value t149399[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64553, NM(190), SITE(90351)), Value(0.8)}; invoke(t149398, NM(210), SITE(90352), t149399, uint32_t(3)); }); });
}
}
(void)({ const Value t149400[] = {K2_64549, P15_64553, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1042, undefined, t149400, uint32_t(5)); });
return undefined;
}
// function 44131
Value w9910(const Call& c) { (void)c;     Value e_64663 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64663)}), listed({Value(12.8), add(Value(12.8), e_64663)})});
}
// function 44360
Value w9924(const Call& c) { (void)c;   const double W9_64797 = num(c.fn->held_()[0]);  Value __64799 = c[0]; Value q2_64800 = c[1]; 
return listed({listed({Value(((-W9_64797) + ((num(q2_64800) * W9_64797) / 11.0))), Value(0.0)}), listed({Value(((-W9_64797) + ((num(q2_64800) * W9_64797) / 11.0))), Value(1.5)})});
}
// stacks 45203
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65336 = c[0]; Value r4_65337 = c[1]; Value s2_65338 = c[2]; 
{ double e_65341 = 0.0;
for (; (e_65341 < 7.0); (e_65341 = (e_65341 + 1.0))) {
{
double a3_65342 = ((-46.0) + (e_65341 * 13.0)); double n3_65343 = (1.0 + double(i32((num(({ const Value t151693[] = {s2_65338, Value(e_65341)}; call(G.hash_268, undefined, t151693, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65344 = 0.0;
for (; (u_65344 < n3_65343); (u_65344 = (u_65344 + 1.0))) {
(void)({ const Value t151695 = P15_65336; ({ const Value t151696[] = {Value(a3_65342), Value(((u_65344 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t151698 = G.BOXES_1339; element(t151698, double(i32((num(({ const Value t151697[] = {s2_65338, Value(e_65341), Value((u_65344 + 1.0))}; call(G.hash_268, undefined, t151697, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t151695, NM(488), SITE(91704), t151696, uint32_t(5)); }); });
} }
}
} }
Value q2_65339 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65340 = ((-20.0) + (40.0 * num(({ const Value t151699[] = {Value(2.0)}; call(r4_65337, undefined, t151699, uint32_t(1)); }))));
(void)({ const Value t151700 = P15_65336; ({ const Value t151701[] = {listed({listed({listed({Value(a2_65340), Value(0.0)}), listed({Value(a2_65340), Value(21.0)})}), listed({listed({Value((a2_65340 + 27.0)), Value(0.0)}), listed({Value((a2_65340 + 27.0)), Value(21.0)})})}), q2_65339, Value(Jmax(1.2, (1.4 * num(get(P15_65336, NM(302), SITE(91705))))))}; invoke(t151700, NM(210), SITE(91706), t151701, uint32_t(3)); }); });
(void)({ Value t151703; t151703 = ({ const Value t151704 = P15_65336; const Value t151705 = get(t151704, NM(489), SITE(91707)); if (t151705.none()) goto L151702; ({ const Value t151706[] = {Value((a2_65340 - 3.0)), Value(22.0), Value((a2_65340 + 30.0)), Value(22.0), Value(2.4), q2_65339}; call(t151705, t151704, t151706, uint32_t(6)); }); }); L151702: t151703; });
(void)({ const Value t151707 = P15_65336; ({ const Value t151708[] = {Value((a2_65340 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t151707, NM(488), SITE(91708), t151708, uint32_t(5)); }); });
(void)({ const Value t151709 = P15_65336; ({ const Value t151710[] = {Value((a2_65340 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t151709, NM(133), SITE(91709), t151710, uint32_t(4)); }); });
return undefined;
}
// hall 45246
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65370 = c[0]; Value r4_65371 = c[1]; Value s2_65372 = c[2]; 
(void)({ const Value t151758 = P15_65370; ({ const Value t151759[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t151761 = G.BRICKS_1338; element(t151761, double(i32((num(({ const Value t151760[] = {Value(2.0)}; call(r4_65371, undefined, t151760, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151758, NM(488), SITE(91728), t151759, uint32_t(5)); }); });
(void)({ const Value t151762 = P15_65370; ({ const Value t151763[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65372, made(SHAPE(511), {Value(1.0), Value(0.4)})}; invoke(t151762, NM(495), SITE(91729), t151763, uint32_t(10)); }); });
(void)({ const Value t151764 = P15_65370; ({ const Value t151765[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t151764, NM(488), SITE(91730), t151765, uint32_t(5)); }); });
if (less(({ const Value t151766[] = {Value(3.0)}; call(r4_65371, undefined, t151766, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t151767 = P15_65370; ({ const Value t151768[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65370, NM(302), SITE(91731))))))}; invoke(t151767, NM(210), SITE(91732), t151768, uint32_t(3)); }); });
(void)({ const Value t151769 = P15_65370; ({ const Value t151770[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t151769, NM(349), SITE(91733), t151770, uint32_t(4)); }); });
(void)({ const Value t151771 = P15_65370; ({ const Value t151772[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t151771, NM(210), SITE(91734), t151772, uint32_t(3)); }); });
}
} else {
(void)({ const Value t151773 = P15_65370; ({ const Value t151774[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t151773, NM(496), SITE(91735), t151774, uint32_t(6)); }); });
}
return undefined;
}
// function 46649
Value w10112(const Call& c) { (void)c;     Value e_65855 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_65855) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_65855)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_65855) * 0.45))), Value(9.5)})});
}
// breakdown 47010
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66062 = c[0]; Value q2_66063 = c[1]; Value T6_66064 = c[2]; 
(void)({ const Value t153443 = K2_66062; ({ const Value t153444[] = {made(SHAPE(521), {({ Value t153445 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153445, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92843)))), 4.0)); }), get(q2_66063, NM(103), SITE(92844)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153446 = listed({TX(11781), TX(689), TX(11782), TX(11783)}); element(t153446, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92845)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66063, NM(522), SITE(92846)), get(T6_66064, NM(1567), SITE(92847))}; invoke(t153443, NM(1604), SITE(92848), t153444, uint32_t(3)); }); });
Value P15_66065 = f419(K2_66062, T6_66064, undefined);
{
Value d_66066 = ({ Value t153448 = made(SHAPE(1592), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153448, ({ Value t153447 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153447, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92849)))), 4.0)); })); });
(void)({ const Value t153449 = P15_66065; ({ const Value t153450[] = {listed({listed({d_66066, Value(1.02)}), listed({add(d_66066, Value(0.72)), Value(1.82)}), listed({add(d_66066, Value(0.8)), Value(1.76)}), listed({add(d_66066, Value(0.1)), Value(0.96)})}), ({ const Value t153454 = ({ const Value t153452 = ({ Value t153451 = listed({TX(11781), TX(689), TX(11782), TX(11783)}); element(t153451, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92850)))), 4.0)); }); ({ const Value t153453[] = {regex(TX(11784), "g")}; invoke(t153452, NM(309), SITE(92851), t153453, uint32_t(1)); }); }); ({ const Value t153455[] = {Value(function(w10141, "", 1, {}, 2))}; invoke(t153454, NM(16), SITE(92852), t153455, uint32_t(1)); }); })}; invoke(t153449, NM(487), SITE(92853), t153450, uint32_t(2)); }); });
(void)({ const Value t153456 = P15_66065; ({ const Value t153457[] = {listed({listed({listed({add(d_66066, Value(0.62)), Value(1.68)}), listed({add(d_66066, Value(0.85)), Value(0.92)})})}), get(P15_66065, NM(190), SITE(92854)), Value(0.8)}; invoke(t153456, NM(210), SITE(92855), t153457, uint32_t(3)); }); });
}
(void)({ const Value t153458 = P15_66065; ({ const Value t153459[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153458, NM(487), SITE(92856), t153459, uint32_t(2)); }); });
(void)({ const Value t153460 = P15_66065; ({ const Value t153461[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153460, NM(499), SITE(92857), t153461, uint32_t(7)); }); });
(void)({ const Value t153462[] = {K2_66062, q2_66063, Value(3.0), made(SHAPE(1593), {TX(636), Value((-1.0)), TX(11766)})}; call(G.one4_1388, undefined, t153462, uint32_t(4)); });
if (less(({ const Value t153463 = T6_66064; ({ const Value t153464[] = {Value(3.0)}; invoke(t153463, NM(61), SITE(92858), t153464, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153465[] = {K2_66062, q2_66063, Value((-3.2)), made(SHAPE(1593), {TX(509), Value(1.0), TX(11766)}), Value(1.0)}; call(G.one4_1388, undefined, t153465, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66062, NM(507), SITE(92859))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153466 = P15_66065; ({ const Value t153467[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153466, NM(133), SITE(92860), t153467, uint32_t(6)); }); });
(void)({ const Value t153468 = P15_66065; ({ const Value t153469[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153468, NM(133), SITE(92861), t153469, uint32_t(6)); }); });
}
}
return undefined;
}
// KB 49729
Value w10328(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_66870 = c[0]; 
return ({ double t155000 = G.KERB2_1565; add(Value(t155000), ({ const Value t154998 = self; ({ const Value t154999[] = {X_66870}; invoke(t154998, NM(1508), SITE(93854), t154999, uint32_t(1)); }); })); });
}
// pickWay 51464
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value w_67325 = c[0]; Value r4_67326 = c[1]; 
{ double i_67327 = 0.0;
for (; (i_67327 < 4.0); (i_67327 = (i_67327 + 1.0))) {
if (less((r4_67326 = Value(({ Value t155669 = r4_67326; (num(t155669) - num(element(w_67325, i_67327))); }))), Value(0.0), 0)) {
return Value(i_67327);
}
} }
return Value(G.SHORT4_1709);
}
// side 51488
Value w10456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67330 = c[0]; 
Value T6_67331 = get(self, NM(807), SITE(94279));
if (({ Value t155687 = get(o_67330, NM(522), SITE(94280)); !equal(t155687, ({ 0.0; undefined; })); })) {
return ({ double t155688 = (num(get(o_67330, NM(522), SITE(94281))) - 30.0); add(Value(t155688), get(T6_67331, NM(224), SITE(94282))); });
}
return Value(({ Value t155694 = ({ double t155691 = (num(({ const Value t155689 = get(T6_67331, NM(4), SITE(94283)); ({ const Value t155690[] = {get(o_67330, NM(103), SITE(94284)), get(o_67330, NM(81), SITE(94285)), get(o_67330, NM(370), SITE(94286))}; invoke(t155689, NM(522), SITE(94287), t155690, uint32_t(3)); }); })) - 30.0); add(Value(t155691), get(T6_67331, NM(224), SITE(94288))); }); (num(t155694) - (less(get(T6_67331, NM(143), SITE(94292)), Value(0.0), 1) ? (3.7 * num(({ const Value t155692 = T6_67331; ({ const Value t155693[] = {get(T6_67331, NM(143), SITE(94289))}; invoke(t155692, NM(159), SITE(94290), t155693, uint32_t(1)); }); }))) : (2.4 * num(get(T6_67331, NM(143), SITE(94291)))))); }));
}
// far8 52214
double f10519(Value o_67616) { Globals& G = *now_; 
return (truthy(get(o_67616, NM(838), SITE(95218))) ? G.WAIL_1732 : G.RANGE_1731);
}
// constructor 52923
Value w10604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67969 = c[0]; 
(void)({ const Value t157398 = T6_67969; set(self, NM(807), t157398, SITE(96078)); t157398; });
(void)({ const Value t157399 = Value(array()); set(self, NM(117), t157399, SITE(96079)); t157399; });
(void)({ const Value t157400 = listed({Value(0.0), Value(0.0)}); set(self, NM(3025), t157400, SITE(96080)); t157400; });
(void)({ const double t157401 = 0.0; set(self, NM(158), Value(t157401), SITE(96081)); t157401; });
return self;
}
// slide 53289
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value o_68113 = c[0]; 
return Value(({ double t157786 = (truthy(get(o_68113, NM(850), SITE(96497))) ? 0.8 : 1.25); Jmin(t157786, ({ Value t157785 = get(o_68113, NM(296), SITE(96498)); (num(t157785) * (less(get(o_68113, NM(85), SITE(96502)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_68113, NM(85), SITE(96499))))) : (truthy(({ const Value t157783 = G.TRACTOR_1805; ({ const Value t157784[] = {get(o_68113, NM(152), SITE(96500))}; invoke(t157783, NM(84), SITE(96501), t157784, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// function 53492
Value w10657(const Call& c) { (void)c;   const Value z0_68273 = c.fn->held_()[0]; const Value to2_68276 = c.fn->held_()[1]; const Value h4_68272 = c.fn->held_()[2];  Value e_68279 = c[0]; 
return Value((({ Value t158085 = get(e_68279, NM(129), SITE(96739)); less(t158085, Value((Jmin(num(z0_68273), num(to2_68276)) - num(h4_68272))), 1); }) && ({ Value t158086 = get(e_68279, NM(60), SITE(96740)); less(t158086, add(Value(Jmax(num(z0_68273), num(to2_68276))), h4_68272), 0); })));
}
// function 53519
Value w10664(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_68295 = c.fn->held_()[0]; const Value e_68292 = c.fn->held_()[1]; const Value m3_68299 = c.fn->held_()[2]; const Value W9_68287 = c.fn->held_()[3]; const Value h4_68296 = c.fn->held_()[4]; const Value L5_68297 = c.fn->held_()[5]; const Value o_68284 = c.fn->held_()[6];   
return ({ const Value t158142 = ({ const Value t158138 = ({ const Value t158132 = self; ({ const Value t158133[] = {q2_68295, get(e_68292, NM(1246), SITE(96778)), ({ const Value t158134[] = {Value(1.85)}; call(m3_68299, undefined, t158134, uint32_t(1)); }), W9_68287, f10663(Value(1.85), L5_68297, o_68284, m3_68299, e_68292, W9_68287)}; invoke(t158132, NM(208), SITE(96779), t158133, uint32_t(5)); }); }); truthy(t158138) ? t158138 : ({ const Value t158135 = self; ({ const Value t158136[] = {q2_68295, get(e_68292, NM(1246), SITE(96780)), ({ const Value t158137[] = {Value(1.6)}; call(m3_68299, undefined, t158137, uint32_t(1)); }), W9_68287, f10663(h4_68296, L5_68297, o_68284, m3_68299, e_68292, W9_68287)}; invoke(t158135, NM(86), SITE(96781), t158136, uint32_t(5)); }); }); }); truthy(t158142) ? t158142 : ({ const Value t158139 = self; ({ const Value t158140[] = {q2_68295, get(e_68292, NM(1246), SITE(96782)), ({ const Value t158141[] = {h4_68296}; call(m3_68299, undefined, t158141, uint32_t(1)); }), W9_68287, f10663(h4_68296, L5_68297, o_68284, m3_68299, e_68292, W9_68287)}; invoke(t158139, NM(86), SITE(96783), t158140, uint32_t(5)); }); }); });
}
// lane 53553
Value w10667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(96813)), null) ? get(self, NM(117), SITE(96806)) : ({ Value t158171 = ({ Value t158170 = ({ const Value t158169 = ({ Value t158167; t158167 = ({ const Value t158168 = get(self, NM(779), SITE(96807)); if (t158168.none()) goto L158166; get(t158168, NM(126), SITE(96808)); }); L158166: t158167; }); !t158169.none() ? t158169 : get(self, NM(126), SITE(96809)); }); add(t158170, get(self, NM(152), SITE(96810))); }); add(t158171, (truthy(get(self, NM(3030), SITE(96812))) ? get(self, NM(62), SITE(96811)) : Value(0.0))); }));
}
// fresh 54536
Value w10732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t159592 = null; set(self, NM(425), t159592, SITE(98286)); t159592; });
(void)({ const bool t159593 = false; set(self, NM(1771), Value(t159593), SITE(98287)); t159593; });
(void)({ const Value t159594 = made(SHAPE(1671), {Value(0.0), Value(0.0)}); set(self, NM(1973), t159594, SITE(98288)); t159594; });
return undefined;
}
// run 54724
Value w10750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68868 = c[0]; Value miss_68869 = c[1]; 
return Value(({ double t159866 = ({ double t159863 = (num(miss_68869) / G.LOCK_1828); (t159863 * (truthy(({ const Value t159862[] = {o_68868}; call(G.heavy_1831, undefined, t159862, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t159866 + (less(miss_68869, Value(0.03), 1) ? ({ Value t159865 = ({ const Value t159864[] = {o_68868}; call(G.tailWay_1793, undefined, t159864, uint32_t(1)); }); (num(t159865) * Jmin(1.0, (num(miss_68869) * 3.0))); }) : 0.0)); }));
}
// function 55640
Value w10832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69266 = c[0]; 
return Value((((((less(get(o_69266, NM(370), SITE(100036)), Value(0.0), 1) && !truthy(get(o_69266, NM(757), SITE(100037)))) && less(get(o_69266, NM(81), SITE(100038)), Value(0.6), 0)) && ({ Value t161175 = get(o_69266, NM(103), SITE(100039)); less(t161175, get(self, NM(103), SITE(100040)), 1); })) && ({ Value t161176 = get(self, NM(296), SITE(100041)); less(t161176, add(get(o_69266, NM(296), SITE(100042)), Value(0.5)), 1); })) && (({ double t161179 = ({ Value t161177 = get(o_69266, NM(103), SITE(100043)); (num(t161177) - num(get(self, NM(103), SITE(100044)))); }); (t161179 / ({ Value t161178 = get(self, NM(296), SITE(100045)); (num(t161178) - num(get(o_69266, NM(296), SITE(100046)))); })); }) < 9.0)));
}
// free 56268
Value w10849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69494 = c[0]; 
Value r4_69495 = ({ const Value t162075 = self; ({ const Value t162076[] = {o_69494, Value(1.0), G.F25_1868}; invoke(t162075, NM(256), SITE(101236), t162076, uint32_t(3)); }); });
return Value((less(get(r4_69495, NM(149), SITE(101237)), Value(4.0), 1) && ({ Value t162078 = get(r4_69495, NM(158), SITE(101238)); less(t162078, Value((6.0 + (Jmax(0.0, ({ Value t162077 = get(r4_69495, NM(3096), SITE(101239)); (num(t162077) - num(get(o_69494, NM(296), SITE(101240)))); })) * 3.0))), 1); })));
}
// things3 56420
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value more8_69559 = c[0]; 
for (Keys t162336(more8_69559); t162336.next();) { Value k_69560 = t162336.now();
if (!truthy(element(G.LIFE_1873, k_69560))) {
(void)({ Value t162340 = G.LIFE_1873; ({ const Value t162339 = (G.DOM2_1871 ? made(SHAPE(1685), {(truthy(get(element(more8_69559, k_69560), NM(129), SITE(101572))) ? ({ const Value t162337[] = {get(element(more8_69559, k_69560), NM(129), SITE(101571))}; call(G.P4_1870, undefined, t162337, uint32_t(1)); }) : null), (truthy(get(element(more8_69559, k_69560), NM(117), SITE(101574))) ? ({ const Value t162338[] = {get(element(more8_69559, k_69560), NM(117), SITE(101573))}; call(G.P4_1870, undefined, t162338, uint32_t(1)); }) : null)}) : element(more8_69559, k_69560)); put(t162340, k_69560, t162339); t162339; }); });
}
}
return undefined;
}
// function 57033
Value w10907(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0]; const Value u_69732 = c.fn->held_()[1];   
return add(add(o_69725, u_69732), Value(0.2));
}
// function 57034
Value w10908(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0];   
return Value((num(o_69725) - 0.3));
}
// function 57166
Value w10937(const Call& c) { (void)c;   const Value h4_69895 = c.fn->held_()[0]; Box* e_69900 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69901 = c[0]; 
return ({ const Value t162980[] = {add(q2_69901, Value((20.0 * num(e_69900->v))))}; call(h4_69895, undefined, t162980, uint32_t(1)); });
}
// aim 57560
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value t_70265 = c[0]; 
return made(SHAPE(1728), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t163615[] = {Value((num(t_70265) * 3.0))}; call(G.sin4_1932, undefined, t163615, uint32_t(1)); }))))});
}
// shove 57567
Value w11056(const Call& c) { (void)c;     Value t_70270 = c[0]; 
return made(SHAPE(1731), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// ride3 65304
Value w11383(const Call& c) { (void)c;     Value S44_71458 = c[0]; Value kind3_71459 = c[1]; Value car3_71460 = c[2]; Value t167207 = c[3]; if (t167207.undef()) t167207 = Value(object()); Value o_71461 = t167207; 
Value p_71462 = ({ const Value t167208 = S44_71458; ({ const Value t167209[] = {kind3_71459, get(car3_71460, NM(7), SITE(104576)), Value((num(get(car3_71460, NM(522), SITE(104577))) - 0.1)), o_71461}; invoke(t167208, NM(411), SITE(104578), t167209, uint32_t(4)); }); });
(void)({ const Value t167210 = S44_71458; ({ const Value t167211[] = {({ const Value t167212 = Value(function(w11384, "", 0, {car3_71460, S44_71458, p_71462, o_71461}, 0)); call(t167212, undefined, nullptr, uint32_t(0)); })}; invoke(t167210, NM(453), SITE(104579), t167211, uint32_t(1)); }); });
return p_71462;
}
// function 68651
static Sleeper g11451(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71650 = c[0]; 
Value a2_71651 = ({ const Value t168527 = S44_71650; ({ const Value t168528[] = {TX(1135), TX(13)}; invoke(t168527, NM(1138), SITE(105525), t168528, uint32_t(2)); }); }); Value b_71652 = ({ const Value t168529 = S44_71650; ({ const Value t168530[] = {TX(1135), TX(9)}; invoke(t168529, NM(1138), SITE(105526), t168530, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168531 = S44_71650; ({ const Value t168532[] = {({ const Value t168533 = a2_71651; ({ const Value t168534[] = {Value((num(get(S44_71650, NM(7), SITE(105527))) - 0.5)), get(S44_71650, NM(522), SITE(105528)), made(SHAPE(335), {Value(function(w11452, "stop", 0, {}, 2))})}; invoke(t168533, NM(1136), SITE(105529), t168534, uint32_t(3)); }); }), ({ const Value t168535 = b_71652; ({ const Value t168536[] = {add(get(S44_71650, NM(7), SITE(105530)), Value(0.5)), get(S44_71650, NM(522), SITE(105531))}; invoke(t168535, NM(1136), SITE(105532), t168536, uint32_t(2)); }); })}; invoke(t168531, NM(292), SITE(105533), t168532, uint32_t(2)); }); })});
Value j_71653 = get(get(S44_71650, NM(219), SITE(105534)), NM(104), SITE(105535));
(void)(co_await Each{({ const Value t168537 = S44_71650; ({ const Value t168538[] = {({ const Value t168539 = a2_71651; ({ const Value t168540[] = {(equal(j_71653, TX(527)) ? TX(1484) : ({ const Value t168541 = S44_71650; ({ const Value t168542[] = {TX(1568), TX(1573), TX(1417)}; invoke(t168541, NM(1137), SITE(105536), t168542, uint32_t(3)); }); })), Value(2.0)}; invoke(t168539, NM(1140), SITE(105537), t168540, uint32_t(2)); }); }), ({ const Value t168543 = b_71652; ({ const Value t168544[] = {(equal(j_71653, TX(527)) ? TX(1484) : TX(1568)), Value(2.0)}; invoke(t168543, NM(1140), SITE(105538), t168544, uint32_t(2)); }); })}; invoke(t168537, NM(292), SITE(105539), t168538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168545[] = {S44_71650, a2_71651, b_71652, ({ const Value t168546 = S44_71650; ({ const Value t168547[] = {Value(10.0), Value(26.0)}; invoke(t168546, NM(126), SITE(105540), t168547, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t168545, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168548 = S44_71650; ({ const Value t168549[] = {({ const Value t168550 = a2_71651; ({ const Value t168551[] = {TX(1417), Value(1.4)}; invoke(t168550, NM(1140), SITE(105541), t168551, uint32_t(2)); }); }), ({ const Value t168552 = b_71652; ({ const Value t168553[] = {TX(1417), Value(1.4)}; invoke(t168552, NM(1140), SITE(105542), t168553, uint32_t(2)); }); })}; invoke(t168548, NM(292), SITE(105543), t168549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168554 = S44_71650; ({ const Value t168555[] = {({ const Value t168556 = a2_71651; ({ const Value t168557[] = {Value(1.0)}; invoke(t168556, NM(143), SITE(105544), t168557, uint32_t(1)); }); }), ({ const Value t168558 = b_71652; ({ const Value t168559[] = {Value((-1.0))}; invoke(t168558, NM(143), SITE(105545), t168559, uint32_t(1)); }); })}; invoke(t168554, NM(292), SITE(105546), t168555, uint32_t(2)); }); })});
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 70530
Value w11604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170580(({ Arr* t170581 = array(1); spread(t170581, get(self, NM(3166), SITE(107227))); Value{t170581}; })); t170580.next();) { Value S44_72126 = t170580.now();
(void)({ const Value t170582 = self; ({ const Value t170583[] = {S44_72126}; invoke(t170582, NM(101), SITE(107228), t170583, uint32_t(1)); }); });
}
(void)({ const Value t170585 = ({ const Value t170584 = null; set(self, NM(647), t170584, SITE(107229)); t170584; }); set(self, NM(3168), t170585, SITE(107230)); t170585; });
(void)({ const Value t170586 = Value(array()); set(self, NM(12), t170586, SITE(107231)); t170586; });
(void)({ const Value t170587 = get(self, NM(3163), SITE(107232)); invoke(t170587, NM(478), SITE(107233), nullptr, uint32_t(0)); });
(void)({ const double t170588 = 0.0; set(get(self, NM(143), SITE(107234)), NM(82), Value(t170588), SITE(107235)); t170588; });
return undefined;
}
// function 70621
Value w11620(const Call& c) { (void)c;   const Value p_72181 = c.fn->held_()[0];  Value S44_72182 = c[0]; 
return ({ const bool t170780 = ({ Value t170777 = get(get(S44_72182, NM(1112), SITE(107399)), NM(80), SITE(107400)); equal(t170777, get(p_72181, NM(80), SITE(107401))); }); t170780 ? Value(t170780) : ({ const Value t170779 = get(p_72181, NM(1125), SITE(107402)); !truthy(t170779) ? t170779 : Value(({ Value t170778 = get(get(S44_72182, NM(1112), SITE(107403)), NM(1125), SITE(107404)); equal(t170778, get(p_72181, NM(1125), SITE(107405))); })); }); });
}
// function 71404
Value w11755(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72941 = c.fn->held_()[0];  const Value t172118 = listOf(c[0]); Value k2_72957 = element(t172118, 0.0); 
Value K3_72958 = element(G.KIND8_2240, k2_72957);
return Value((((!truthy(({ const Value t172119 = get(self, NM(1294), SITE(108330)); ({ const Value t172120[] = {k2_72957}; invoke(t172119, NM(443), SITE(108331), t172120, uint32_t(1)); }); })) && (truthy(get(K3_72958, NM(1205), SITE(108336))) ? (({ Value t172121 = get(st6_72941, NM(65), SITE(108332)); less(t172121, Value((equal(k2_72957, TX(12011)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72941, NM(542), SITE(108333)), Value(0.1), 0)) : (less(get(st6_72941, NM(65), SITE(108334)), Value(0.5), 0) && less(get(st6_72941, NM(542), SITE(108335)), Value(0.3), 0)))) && ((!equal(k2_72957, TX(2032)) || less(get(st6_72941, NM(511), SITE(108337)), Value(0.25), 1)) || (less(get(st6_72941, NM(1483), SITE(108338)), Value(0.3), 0) && less(get(st6_72941, NM(1483), SITE(108339)), Value(0.05), 1)))) && ((!equal(k2_72957, TX(11633)) && !equal(k2_72957, TX(12012))) || less(get(st6_72941, NM(1483), SITE(108340)), Value(0.55), 1))));
}
// spot 72517
Value w11781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_73091 = c[0]; 
Value q2_73092 = ({ const Value t172640 = get(self, NM(1037), SITE(108702)); ({ const Value t172641[] = {n3_73091}; invoke(t172640, NM(75), SITE(108703), t172641, uint32_t(1)); }); });
if (({ Value t172642 = q2_73092; !equal(t172642, ({ 0.0; undefined; })); })) {
return q2_73092;
}
(void)(q2_73092 = null);
Value w_73093 = get(self, NM(4), SITE(108704)); Value H7_73094 = get(get(w_73093, NM(104), SITE(108705)), NM(3008), SITE(108706));
if (truthy(({ const Value t172643 = H7_73094; !truthy(t172643) ? t172643 : Value(less(n3_73091, Value(0.0), 1)); }))) {
{ double i_73098 = 0.0;
for (; ((i_73098 < 5.0) && !truthy(q2_73092)); (i_73098 = (i_73098 + 1.0))) {
{
double s2_73099 = ({ Value t172646 = ({ Value t172645 = add(n3_73091, Value(0.08)); add(t172645, Value((0.84 * num(f11782(1.0, i_73098, w_73093, n3_73091))))); }); (num(t172646) * G.CELL9_2261); }); Value c2_73100 = ({ const Value t172647 = w_73093; ({ const Value t172648[] = {Value(s2_73099)}; invoke(t172647, NM(455), SITE(108707), t172648, uint32_t(1)); }); }); Value R6_73101 = ({ Value t172649 = get(get(w_73093, NM(104), SITE(108708)), NM(649), SITE(108709)); element(t172649, get(c2_73100, NM(199), SITE(108710))); });
if (truthy(({ const bool t172652 = (({ Value t172651 = f11782(2.0, MISSING, w_73093, n3_73091); less(t172651, ({ const Value t172650 = get(R6_73101, NM(707), SITE(108711)); truthy(t172650) ? t172650 : Value(0.0); }), 1); }) || !truthy(element(H7_73094, get(c2_73100, NM(199), SITE(108712))))); t172652 ? Value(t172652) : get(R6_73101, NM(681), SITE(108713)); }))) {
break;
}
if (truthy(({ const Value t172670 = ({ const Value t172665 = ({ const Value t172660 = ({ const Value t172653 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t172654[] = {Value(function(w11783, "", 1, {w_73093, Value(s2_73099)}, 2))}; invoke(t172653, NM(529), SITE(108714), t172654, uint32_t(1)); }); }); !truthy(t172660) ? t172660 : Value(!truthy(({ Value t172656; t172656 = ({ const Value t172657 = self; const Value t172658 = get(t172657, NM(568), SITE(108715)); if (t172658.none()) goto L172655; ({ const Value t172659[] = {Value((s2_73099 - 45.0)), Value((s2_73099 + 45.0))}; call(t172658, t172657, t172659, uint32_t(2)); }); }); L172655: t172656; }))); }); !truthy(t172665) ? t172665 : Value(!truthy(({ const Value t172663 = ({ const Value t172661 = w_73093; ({ const Value t172662[] = {Value((s2_73099 - 420.0)), Value((s2_73099 + 420.0))}; invoke(t172661, NM(100), SITE(108716), t172662, uint32_t(2)); }); }); ({ const Value t172664[] = {Value(function(w11784, "", 1, {Value(s2_73099)}, 2))}; invoke(t172663, NM(73), SITE(108717), t172664, uint32_t(1)); }); }))); }); !truthy(t172670) ? t172670 : Value(!truthy(({ const Value t172668 = ({ const Value t172666 = w_73093; ({ const Value t172667[] = {Value((s2_73099 - 9000.0)), Value((s2_73099 + 60.0))}; invoke(t172666, NM(100), SITE(108718), t172667, uint32_t(2)); }); }); ({ const Value t172669[] = {Value(function(w11785, "", 1, {Value(s2_73099)}, 2))}; invoke(t172668, NM(73), SITE(108719), t172669, uint32_t(1)); }); }))); }))) {
(void)(q2_73092 = made(SHAPE(1817), {Value(s2_73099), n3_73091, get(c2_73100, NM(199), SITE(108720))}));
}
}
} }
}
if (less(get(get(self, NM(1037), SITE(108721)), NM(111), SITE(108722)), Value(400.0), 1)) {
(void)({ const Value t172671 = get(self, NM(1037), SITE(108723)); invoke(t172671, NM(478), SITE(108724), nullptr, uint32_t(0)); });
}
(void)({ const Value t172672 = get(self, NM(1037), SITE(108725)); ({ const Value t172673[] = {n3_73091, q2_73092}; invoke(t172672, NM(76), SITE(108726), t172673, uint32_t(2)); }); });
return q2_73092;
}
// field 72899
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2510;
}
// hubclock 72950
Value w11854(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2477;
}
// garden 76330
Value w12089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74570 = c[0]; Value y_74571 = c[1]; Value x_74572 = c[2]; Value m3_74573 = c[3]; 
const Value t176209 = K2_74570; needObject(t176209); Value c2_74574 = get(t176209, NM(186), SITE(111301)); Value here3_74575 = get(t176209, NM(504), SITE(111302)); Value L5_74576 = get(t176209, NM(207), SITE(111303)); Value time_74577 = get(t176209, NM(507), SITE(111304)); Value q2_74578 = ({ const Value t176212 = get(self, NM(779), SITE(111305)); truthy(t176212) ? t176212 : ({ const Value t176210 = self; ({ const Value t176211[] = {here3_74575}; invoke(t176210, NM(754), SITE(111306), t176211, uint32_t(1)); }); }); }); Value P15_74579 = Value(function(w12090, "P15", 2, {K2_74570, y_74571, self}, 2)); Value at19_74580 = Value(function(w12091, "at19", 1, {K2_74570, y_74571, self}, 2)); Value h4_74581 = get(y_74571, NM(140), SITE(111307)); Value st6_74582 = get(q2_74578, NM(268), SITE(111308)); bool west_74583 = equal(get(y_74571, NM(124), SITE(111309)), TX(1799)); bool plain12_74584 = (!equal(get(y_74571, NM(124), SITE(111310)), TX(49)) && !west_74583); double blow3_74585 = ({ double t176214 = (less(get(here3_74575, NM(505), SITE(111311)), Value(0.0), 1) ? (-1.0) : 1.0); (t176214 * num(({ const Value t176213[] = {Value((std::fabs(num(get(here3_74575, NM(505), SITE(111312)))) / 14.0))}; call(G.clamp4_264, undefined, t176213, uint32_t(1)); }))); });
(void)({ const Value t176216 = ({ const Value t176215 = TX(225); set(c2_74574, NM(325), t176215, SITE(111313)); t176215; }); set(c2_74574, NM(303), t176216, SITE(111314)); t176216; });
(void)({ const Value t176217 = get(K2_74570, NM(190), SITE(111315)); set(c2_74574, NM(289), t176217, SITE(111316)); t176217; });
Value wh_74588 = ({ const Value t176218[] = {get(here3_74575, NM(1078), SITE(111317)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176218, uint32_t(3)); }); bool white2_74589 = less(wh_74588, Value(0.02), 1); Value snow2_74590 = ({ const Value t176219[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74588}; call(P15_74579, undefined, t176219, uint32_t(2)); });
if (!plain12_74584) {
(void)f12092(Value((west_74583 ? (-7.0) : (-5.6))), Value(function(w12094, "", 0, {P15_74579, Value(west_74583), h4_74581, c2_74574, Value(white2_74589), snow2_74590, L5_74576, K2_74570}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
}
(void)f12092(Value(0.0), Value(function(w12095, "", 0, {c2_74574, Value(blow3_74585), wh_74588, q2_74578, L5_74576, h4_74581, time_74577, P15_74579, K2_74570, st6_74582, self}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
if (plain12_74584) {
return undefined;
}
Value fallen_74591 = ({ const Value t176220[] = {st6_74582, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t176220, uint32_t(3)); }); double side8_74592 = ((blow3_74585 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t176221(listed({Value(5.2), Value(7.4)})); t176221.next();) { Value X_74612 = t176221.now();
(void)({ Value t176223 = Value(function(w12096, "", 0, {st6_74582, h4_74581, X_74612, c2_74574, Value(side8_74592), P15_74579, self}, 2)); f12092(X_74612, t176223, Value(({ double t176222 = (1.0 - num(wh_74588)); (t176222 * f12093(0.55, 0.62, undefined, st6_74582)); })), c2_74574, x_74572, m3_74573, at19_74580); });
}
}
(void)f12092(Value(6.3), Value(function(w12097, "", 0, {P15_74579, c2_74574, Value(side8_74592), fallen_74591, st6_74582, Value(white2_74589), snow2_74590}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
(void)({ Value t176226 = Value(function(w12098, "", 0, {c2_74574, here3_74575, L5_74576, st6_74582, P15_74579, h4_74581}, 2)); f12092(Value(6.3), t176226, Value(({ double t176225 = ({ double t176224 = (1.0 - num(wh_74588)); (t176224 * f12093(0.26, 0.34, undefined, st6_74582)); }); (t176225 * f12093(0.35, 0.6, get(q2_74578, NM(542), SITE(111318)), st6_74582)); })), c2_74574, x_74572, m3_74573, at19_74580); });
(void)f12092(Value(3.8), Value(function(w12099, "", 0, {Value(west_74583), c2_74574, Value(blow3_74585), time_74577, P15_74579, here3_74575, self}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
(void)({ Value t176227 = Value(function(w12100, "", 0, {c2_74574, Value(side8_74592), st6_74582, P15_74579, Value(white2_74589), snow2_74590, self}, 2)); f12092(Value((west_74583 ? (-11.2) : (-8.1))), t176227, Value(f12093(0.44, 0.5, undefined, st6_74582)), c2_74574, x_74572, m3_74573, at19_74580); });
if (less(({ const Value t176228[] = {Value(5.0)}; call(h4_74581, undefined, t176228, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t176229 = Value(function(w12101, "", 0, {c2_74574, Value(side8_74592), st6_74582, time_74577, P15_74579, snow2_74590}, 2)); f12092(Value(11.0), t176229, Value(f12093(0.5, 0.56, undefined, st6_74582)), c2_74574, x_74572, m3_74573, at19_74580); });
}
if (less(({ const Value t176230[] = {Value(6.0)}; call(h4_74581, undefined, t176230, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t176232 = Value(function(w12102, "", 0, {c2_74574, P15_74579, h4_74581, self}, 2)); f12092(Value(9.4), t176232, ({ const Value t176231[] = {get(here3_74575, NM(2954), SITE(111319)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176231, uint32_t(3)); }), c2_74574, x_74572, m3_74573, at19_74580); });
}
return undefined;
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
// function 78694
Value w12305(const Call& c) { (void)c;   Box* s2_76105 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_76105->v = Value(Jmod((num(s2_76105->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 78898
Value w12331(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76165 = c.fn->held_()[0];  Value p3_76168 = c[0]; 
(void)({ const Value t179771 = p3_76168; ({ const Value t179772[] = {TX(12273), ({ const Value t179773 = get(o_76165, NM(1232), SITE(113962)); truthy(t179773) ? t179773 : TX(12274); }), G.INK5_2494, Value(0.012)}; invoke(t179771, NM(473), SITE(113963), t179772, uint32_t(4)); }); });
for (Walk t179774(listed({Value((-0.3)), Value(0.3)})); t179774.next();) { Value a2_76169 = t179774.now();
(void)({ const Value t179775 = p3_76168; ({ const Value t179776[] = {listed({listed({a2_76169, Value((-0.02))}), listed({a2_76169, Value(0.085)})}), TX(1880), Value(0.012)}; invoke(t179775, NM(117), SITE(113964), t179776, uint32_t(3)); }); });
}
return undefined;
}
// function 81743
Value w12506(const Call& c) { (void)c;     Value i_77052 = c[0]; 
return Value((((!equal(get(i_77052, NM(603), SITE(115040)), TX(1986)) && !equal(get(i_77052, NM(603), SITE(115041)), TX(1989))) && !equal(get(i_77052, NM(603), SITE(115042)), TX(1998))) && !equal(get(i_77052, NM(603), SITE(115043)), TX(1990))));
}
// arm3 82046
Value f12536(double x_77276, double y_77277, double a2_77278, double len3_77279, double w_77280, double deep4_77281, Value m3_77274, Value s2_77273) { Globals& G = *now_; 
double x12_77282 = (x_77276 + (std::sin(a2_77278) * len3_77279)); double y12_77283 = (y_77277 + (std::cos(a2_77278) * len3_77279)); double u_77284 = (std::cos(a2_77278) * w_77280); double v_77285 = ((-std::sin(a2_77278)) * w_77280);
(void)({ const Value t181934 = m3_77274; ({ const Value t181935[] = {listed({listed({Value((x_77276 - u_77284)), Value((y_77277 - v_77285))}), listed({Value((x12_77282 - (u_77284 * 0.8))), Value((y12_77283 - (v_77285 * 0.8)))}), listed({Value((x12_77282 + (u_77284 * 0.8))), Value((y12_77283 + (v_77285 * 0.8)))}), listed({Value((x_77276 + u_77284)), Value((y_77277 + v_77285))})})}; invoke(t181934, NM(2), SITE(115327), t181935, uint32_t(1)); }); });
if (!truthy(deep4_77281)) {
{
(void)({ const Value t181936 = m3_77274; ({ const Value t181937[] = {({ const Value t181938[] = {Value(x12_77282), Value((y12_77283 + 0.03)), Value(0.1), add(s2_77273, lengthOf(m3_77274, SITE(115328)))}; call(G.spiky_2676, undefined, t181938, uint32_t(4)); })}; invoke(t181936, NM(2), SITE(115329), t181937, uint32_t(1)); }); });
return undefined;
}
}
double n3_77286 = (2.0 + (less(({ const Value t181939[] = {s2_77273, add(Value(40.0), lengthOf(m3_77274, SITE(115330)))}; call(G.hash_268, undefined, t181939, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_77287 = 0.0;
for (; (i_77287 < n3_77286); (i_77287 = (i_77287 + 1.0))) {
(void)({ double t181944 = ((a2_77278 * 0.4) + ({ double t181942 = (i_77287 - ((n3_77286 - 1.0) / 2.0)); (t181942 * (0.75 + (0.4 * num(({ const Value t181941[] = {s2_77273, add(Value(50.0), lengthOf(m3_77274, SITE(115331)))}; call(G.hash_268, undefined, t181941, uint32_t(2)); }))))); })); f12536(x12_77282, (y12_77283 - 0.02), t181944, (len3_77279 * (0.55 + (0.25 * num(({ const Value t181943[] = {s2_77273, add(Value(60.0), lengthOf(m3_77274, SITE(115332)))}; call(G.hash_268, undefined, t181943, uint32_t(2)); }))))), (w_77280 * 0.75), (deep4_77281 - 1.0), m3_77274, s2_77273); });
} }
return undefined;
}
// function 82125
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77344 = c[0]; 
return ({ const Value t182030[] = {s2_77344, Value((0.29 + (0.09 * num(({ const Value t182031[] = {s2_77344, Value(9.0)}; call(G.hash_268, undefined, t182031, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2666, undefined, t182030, uint32_t(3)); });
}
// function 82151
Value w12556(const Call& c) { (void)c;   const Value w_77356 = c.fn->held_()[0];  Value a3_77363 = c[0]; Value b_77364 = c[1]; 
return ({ const Value t182122 = get(w_77356, NM(1515), SITE(115421)); ({ const Value t182123[] = {a3_77363, b_77364}; invoke(t182122, NM(3008), SITE(115422), t182123, uint32_t(2)); }); });
}
// kit2 87214
Value w12575(const Call& c) { (void)c;     Value K2_77481 = c[0]; Value T6_77482 = c[1]; Value o_77483 = c[2]; 
return ({ const Value t182331 = global(NM(50), SITE(115541)); ({ const Value t182332[] = {f419(K2_77481, T6_77482, o_77483), made(SHAPE(508), {K2_77481})}; invoke(t182331, NM(55), SITE(115542), t182332, uint32_t(2)); }); });
}
// has 88578
Value w12725(const Call& c) { (void)c;     Value R6_78393 = c[0]; 
return get(R6_78393, NM(3289), SITE(116975));
}
// larchwood 88792
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78472 = c[0]; 
double y_78473 = Jmod((Jmod(num(doy_78472), 365.0) + 365.0), 365.0); Value k_78474 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78475 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78476 = ({ const Value t184863 = k_78474; ({ const Value t184864[] = {Value(function(w12750, "", 2, {Value(y_78473), k_78474}, 2))}; invoke(t184863, NM(686), SITE(117091), t184864, uint32_t(1)); }); });
return ({ const Value t184865[] = {element(c2_78475, element(element(k_78474, i_78476), 1.0)), element(c2_78475, element(element(k_78474, add(i_78476, Value(1.0))), 1.0)), Value(({ double t184867 = (y_78473 - num(element(element(k_78474, i_78476), 0.0))); (t184867 / ({ Value t184866 = element(element(k_78474, add(i_78476, Value(1.0))), 0.0); (num(t184866) - num(element(element(k_78474, i_78476), 0.0))); })); }))}; call(G.between3_2805, undefined, t184865, uint32_t(3)); });
}
// flick2 90056
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78975 = c[0]; Value id_78976 = c[1]; 
if (less(({ const Value t185928[] = {id_78976, Value(3.0)}; call(G.hash_268, undefined, t185928, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78977 = ({ double t185929 = (num(get(K2_78975, NM(507), SITE(117762))) * 1.1); (t185929 + (num(id_78976) * 7.0)); }); double n3_78978 = std::floor((t_78977 * 9.0));
return Value(((less(({ const Value t185930[] = {id_78976, Value(5.0), Value((t_78977 * 0.4))}; call(G.noise_269, undefined, t185930, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185931[] = {id_78976, Value(6.0), Value(n3_78978)}; call(G.hash_268, undefined, t185931, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// verse 91406
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79671 = c[0]; Value q2_79672 = c[1]; Value T6_79673 = c[2]; 
Value l_79674 = ({ Value t187963 = G.VERSE_2895; element(t187963, ({ Value t187962 = get(q2_79672, NM(532), SITE(118998)); Jmod(num(t187962), num(lengthOf(G.VERSE_2895, SITE(118999)))); })); }); double dir_79675 = 1.0;
{ double j_79676 = 0.0;
for (; (j_79676 < 5.0); (j_79676 = (j_79676 + 1.0))) {
{
Value X_79677 = ({ Value t187965 = get(q2_79672, NM(103), SITE(119000)); add(t187965, Value(((dir_79675 * j_79676) * 17.0))); }); const Value t187968 = listOf(({ const Value t187966 = T6_79673; ({ const Value t187967[] = {X_79677}; invoke(t187966, NM(81), SITE(119001), t187967, uint32_t(1)); }); })); Value x_79678 = element(t187968, 0.0); Value y_79679 = element(t187968, 1.0); Value P15_79680 = ({ const Value t187969[] = {K2_79671, x_79678, y_79679, get(T6_79673, NM(302), SITE(119002)), get(T6_79673, NM(190), SITE(119003))}; call(G.pen4_2849, undefined, t187969, uint32_t(5)); }); double w_79681 = Jmax(1.5, (num(lengthOf(element(l_79674, j_79676), SITE(119004))) * 0.22));
if ((less(x_79678, Value((num(get(get(K2_79671, NM(488), SITE(119005)), NM(7), SITE(119006))) - 60.0)), 0) || less(x_79678, add(get(K2_79671, NM(526), SITE(119007)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187970[] = {K2_79671, P15_79680, Value(0.0), Value(1.6)}; call(G.post_2894, undefined, t187970, uint32_t(4)); });
(void)({ const Value t187971 = P15_79680; ({ const Value t187972[] = {Value(((-w_79681) / 2.0)), Value(1.4), Value(w_79681), Value(0.56), ({ const Value t187973 = T6_79673; ({ const Value t187974[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187973, NM(204), SITE(119008), t187974, uint32_t(1)); }); })}; invoke(t187971, NM(488), SITE(119009), t187972, uint32_t(5)); }); });
(void)({ const Value t187975 = P15_79680; ({ const Value t187976[] = {element(l_79674, j_79676), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187977 = K2_79671; ({ const Value t187978[] = {G.WHITE11_2842, Value((0.5 + (0.45 * num(get(get(K2_79671, NM(207), SITE(119010)), NM(502), SITE(119011))))))}; invoke(t187977, NM(479), SITE(119012), t187978, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187975, NM(39), SITE(119013), t187976, uint32_t(7)); }); });
}
} }
return undefined;
}
// species 92872
Value w13113(const Call& c) { (void)c;     Value r4_80168 = c[0]; 
return (less(r4_80168, Value(0.4), 0) ? listed({TX(12811), Value(7.0), Value(13.0)}) : (less(r4_80168, Value(0.7), 0) ? listed({TX(12812), Value(4.0), Value(7.0)}) : (less(r4_80168, Value(0.9), 0) ? listed({TX(12810), Value(5.0), Value(9.0)}) : listed({TX(12634), Value(0.8), Value(1.5)}))));
}
// saltworks 93855
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80397 = c[0]; Value i_80398 = c[1]; Value T6_80399 = c[2]; 
Value P15_80400 = ({ const Value t189272[] = {K2_80397, T6_80399, made(SHAPE(1560), {({ const Value t189273 = K2_80397; ({ const Value t189274[] = {Value(0.8), get(T6_80399, NM(302), SITE(119774))}; invoke(t189273, NM(34), SITE(119775), t189274, uint32_t(2)); }); }), Value((less(({ const Value t189275 = T6_80399; ({ const Value t189276[] = {Value(1.0)}; invoke(t189275, NM(61), SITE(119776), t189276, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189272, uint32_t(3)); });
{ double e_80401 = 0.0;
for (; (e_80401 < 5.0); (e_80401 = (e_80401 + 1.0))) {
(void)({ const Value t189278 = P15_80400; ({ const Value t189279[] = {listed({listed({Value(((-96.0) + (e_80401 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_80401 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_80401 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_80401 * 34.0))), Value((-5.0))})}), ({ const Value t189280 = K2_80397; ({ const Value t189281[] = {({ Value t189282 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t189282, e_80401); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t189280, NM(480), SITE(119777), t189281, uint32_t(3)); }); }), Value(false)}; invoke(t189278, NM(487), SITE(119778), t189279, uint32_t(3)); }); });
} }
for (Walk t189283(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t189283.next();) { const Value t189284 = listOf(t189283.now()); Value a2_80402 = element(t189284, 0.0); Value h4_80403 = element(t189284, 1.0);
{
(void)({ const Value t189285 = P15_80400; ({ const Value t189286[] = {listed({listed({Value((num(a2_80402) - (num(h4_80403) * 1.45))), Value((-1.0))}), listed({Value((num(a2_80402) - (num(h4_80403) * 0.3))), Value((num(h4_80403) * 0.86))}), listed({a2_80402, h4_80403}), listed({add(a2_80402, Value((num(h4_80403) * 0.34))), Value((num(h4_80403) * 0.84))}), listed({add(a2_80402, Value((num(h4_80403) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t189285, NM(487), SITE(119779), t189286, uint32_t(2)); }); });
(void)({ const Value t189287 = P15_80400; ({ const Value t189288[] = {listed({listed({a2_80402, h4_80403}), listed({add(a2_80402, Value((num(h4_80403) * 0.34))), Value((num(h4_80403) * 0.84))}), listed({add(a2_80402, Value((num(h4_80403) * 1.45))), Value((-1.0))}), listed({add(a2_80402, Value((num(h4_80403) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t189287, NM(215), SITE(119780), t189288, uint32_t(2)); }); });
}
}
(void)({ const Value t189289 = P15_80400; ({ const Value t189290[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t189289, NM(497), SITE(119781), t189290, uint32_t(5)); }); });
for (Walk t189291(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t189291.next();) { Value a2_80404 = t189291.now();
(void)({ const Value t189292 = P15_80400; ({ const Value t189293[] = {listed({listed({listed({Value((num(a2_80404) - 2.0)), Value(0.0)}), listed({a2_80404, Value((less(a2_80404, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_80404, Value(2.0)), Value(0.0)})})}), get(P15_80400, NM(190), SITE(119782)), Value(1.0)}; invoke(t189292, NM(210), SITE(119783), t189293, uint32_t(3)); }); });
}
(void)({ const Value t189294[] = {P15_80400, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_3018, undefined, t189294, uint32_t(7)); });
(void)({ const Value t189295 = P15_80400; ({ const Value t189296[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_80398, NM(516), SITE(119784)), made(SHAPE(519), {Value(0.8)})}; invoke(t189295, NM(495), SITE(119785), t189296, uint32_t(10)); }); });
(void)({ const Value t189297 = P15_80400; ({ const Value t189298[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t189297, NM(496), SITE(119786), t189298, uint32_t(5)); }); });
(void)({ const Value t189299 = P15_80400; ({ const Value t189300[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189299, NM(488), SITE(119787), t189300, uint32_t(5)); }); });
(void)({ const Value t189301 = P15_80400; ({ const Value t189302[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189301, NM(488), SITE(119788), t189302, uint32_t(5)); }); });
for (Walk t189303(listed({Value((-12.6)), Value((-8.6))})); t189303.next();) { Value a2_80405 = t189303.now();
(void)({ const Value t189304 = P15_80400; ({ const Value t189305[] = {a2_80405, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t189304, NM(349), SITE(119789), t189305, uint32_t(4)); }); });
}
return undefined;
}
// lobe 97807
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82552 = c[0]; Value x_82553 = c[1]; Value y_82554 = c[2]; Value rx_82555 = c[3]; Value ry_82556 = c[4]; Value t194952 = c[5]; if (t194952.undef()) t194952 = Value(14.0); Value n3_82557 = t194952; Value t194953 = c[6]; if (t194953.undef()) t194953 = Value(0.16); Value rough_82558 = t194953; 
Value l_82559 = Value(array());
{ double e_82560 = 0.0;
for (; less(Value(e_82560), n3_82557, 0); (e_82560 = (e_82560 + 1.0))) {
{
double a2_82561 = ({ double t194955 = (e_82560 / num(n3_82557)); (t194955 * G.TAU38_3076); }); double k_82562 = ({ double t194959 = (1.0 - num(rough_82558)); (t194959 + ({ double t194958 = ({ double t194957 = (2.0 * num(rough_82558)); (t194957 * num(({ const Value t194956[] = {s2_82552, Value(e_82560), n3_82557}; call(G.hash_268, undefined, t194956, uint32_t(3)); }))); }); (t194958 * (truthy(double(i32(e_82560) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194960 = l_82559; ({ const Value t194961[] = {listed({add(x_82553, Value(((std::cos(a2_82561) * num(rx_82555)) * k_82562))), Value(Jmax(0.01, num(add(y_82554, Value(((std::sin(a2_82561) * num(ry_82556)) * k_82562))))))})}; invoke(t194960, NM(2), SITE(123266), t194961, uint32_t(1)); }); });
}
} }
return l_82559;
}
// h4 97955
Value f13563(double n3_82737, Value s2_82733) { Globals& G = *now_; 
return ({ const Value t195169[] = {s2_82733, Value(n3_82737)}; call(G.hash_268, undefined, t195169, uint32_t(2)); });
}
// papyrus 98028
Value w13594(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195257[] = {({ const Value t195258[] = {Value(5.0), G.reed_3096}; call(G.set6_3077, undefined, t195258, uint32_t(2)); })}; call(G.bare3_3101, undefined, t195257, uint32_t(1)); });
}
// shade6 98353
Value w13623(const Call& c) { (void)c;     Value K2_82931 = c[0]; Value P15_82932 = c[1]; Value x_82933 = c[2]; Value w_82934 = c[3]; Value h4_82935 = c[4]; Value cloth4_82936 = c[5]; 
(void)({ const Value t195430 = P15_82932; ({ const Value t195431[] = {listed({listed({listed({Value((num(x_82933) - (num(w_82934) / 2.0))), Value(0.0)}), listed({Value((num(x_82933) - (num(w_82934) / 2.0))), h4_82935})}), listed({listed({add(x_82933, Value((num(w_82934) / 2.0))), Value(0.0)}), listed({add(x_82933, Value((num(w_82934) / 2.0))), add(h4_82935, Value(0.12))})})}), ({ const Value t195432 = K2_82931; ({ const Value t195433[] = {({ const Value t195434 = K2_82931; ({ const Value t195435[] = {({ const Value t195436 = get(K2_82931, NM(207), SITE(123408)); ({ const Value t195437[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195436, NM(193), SITE(123409), t195437, uint32_t(1)); }); }), get(get(K2_82931, NM(207), SITE(123410)), NM(104), SITE(123411)), Value(0.15)}; invoke(t195434, NM(480), SITE(123412), t195435, uint32_t(3)); }); })}; invoke(t195432, NM(479), SITE(123413), t195433, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82932, NM(302), SITE(123414))))))}; invoke(t195430, NM(210), SITE(123415), t195431, uint32_t(3)); }); });
(void)({ const Value t195438 = P15_82932; ({ const Value t195439[] = {listed({listed({Value(((num(x_82933) - (num(w_82934) / 2.0)) - 0.3)), Value((num(h4_82935) - 0.16))}), listed({Value(((num(x_82933) - (num(w_82934) / 2.0)) - 0.1)), add(h4_82935, Value(0.14))}), listed({add(add(x_82933, Value((num(w_82934) / 2.0))), Value(0.2)), add(h4_82935, Value(0.3))}), listed({add(add(x_82933, Value((num(w_82934) / 2.0))), Value(0.4)), Value((num(h4_82935) - 0.02))})}), cloth4_82936}; invoke(t195438, NM(487), SITE(123416), t195439, uint32_t(2)); }); });
return undefined;
}
// bikeman 98556
Value w13673(const Call& c) { (void)c;     Value K2_83141 = c[0]; Value q2_83142 = c[1]; Value T6_83143 = c[2]; 
double far8_83144 = 90.0; double v_83145 = 4.2; double u_83146 = Jmod(num(({ double t195803 = ((num(get(K2_83141, NM(507), SITE(123638))) * v_83145) / far8_83144); add(Value(t195803), ({ const Value t195801 = T6_83143; ({ const Value t195802[] = {Value(1.0)}; invoke(t195801, NM(61), SITE(123639), t195802, uint32_t(1)); }); })); })), 2.0); double dir_83147 = ((u_83146 < 1.0) ? 1.0 : (-1.0)); double a2_83148 = (((u_83146 < 1.0) ? u_83146 : (2.0 - u_83146)) * far8_83144); Value k_83149 = ({ const Value t195804 = T6_83143; ({ const Value t195805[] = {Value(2.0)}; invoke(t195804, NM(61), SITE(123640), t195805, uint32_t(1)); }); });
(void)({ double t195806 = (num(add(get(q2_83142, NM(103), SITE(123641)), Value(a2_83148))) - (far8_83144 / 2.0)); Value t195807 = get(q2_83142, NM(522), SITE(123642)); Value t195808 = Value(function(w13674, "", 1, {k_83149, T6_83143}, 2)); f3007(K2_83141, t195806, t195807, dir_83147, a2_83148, t195808, get(q2_83142, NM(532), SITE(123643))); });
return undefined;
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
// function 100562
Value w13882(const Call& c) { (void)c;   const Value P15_84171 = c.fn->held_()[0]; const Value K2_84173 = c.fn->held_()[1]; const Value S44_84170 = c.fn->held_()[2]; const Value mat5_84172 = c.fn->held_()[3];   
(void)({ const Value t199086 = P15_84171; ({ const Value t199087[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t199088 = K2_84173; ({ const Value t199089[] = {({ const Value t199090 = K2_84173; ({ const Value t199091[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t199092 = (num(get(K2_84173, NM(507), SITE(125802))) * 5.0); add(Value(t199092), get(S44_84170, NM(532), SITE(125803))); }))))))}; invoke(t199090, NM(480), SITE(125804), t199091, uint32_t(3)); }); }), Value(0.9)}; invoke(t199088, NM(479), SITE(125805), t199089, uint32_t(2)); }); }), Value(false)}; invoke(t199086, NM(488), SITE(125806), t199087, uint32_t(6)); }); });
{ double e_84174 = 0.0;
for (; (e_84174 < 6.0); (e_84174 = (e_84174 + 1.0))) {
(void)({ const Value t199094 = P15_84171; ({ const Value t199095[] = {listed({listed({Value(((-0.75) + (e_84174 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_84174 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84174 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84174 * 0.26))), Value(0.84)})}), ({ const Value t199096[] = {(truthy(double(i32(num(get(S44_84170, NM(532), SITE(125807)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_84172, undefined, t199096, uint32_t(1)); }), get(S44_84170, NM(34), SITE(125808))}; invoke(t199094, NM(487), SITE(125809), t199095, uint32_t(3)); }); });
} }
return undefined;
}
// function 100975
Value w13934(const Call& c) { (void)c;   const Value P15_84353 = c.fn->held_()[0];  const Value t199605 = listOf(c[0]); Value x_84361 = element(t199605, 0.0); Value y_84362 = element(t199605, 1.0); 
return listed({({ const Value t199606 = P15_84353; ({ const Value t199607[] = {x_84361}; invoke(t199606, NM(481), SITE(126111), t199607, uint32_t(1)); }); }), ({ const Value t199608 = P15_84353; ({ const Value t199609[] = {y_84362}; invoke(t199608, NM(485), SITE(126112), t199609, uint32_t(1)); }); })});
}
// ohi 101231
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84599 = c[0]; 
double y02_84600 = (0.17 + (0.05 * num(({ const Value t199954[] = {s2_84599, Value(1.0)}; call(G.hash_268, undefined, t199954, uint32_t(2)); })))); Value C7_84601 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84602 = listed({({ const Value t199955[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84600 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3208, undefined, t199955, uint32_t(6)); })}); Value m3_84603 = Value(array());
(void)({ const Value t199956 = C7_84601; ({ const Value t199957[] = {Value(function(w13969, "", 2, {s2_84599, Value(y02_84600), bark2_84602, m3_84603}, 2))}; invoke(t199956, NM(21), SITE(126215), t199957, uint32_t(1)); }); });
Value g_84604 = ({ const Value t199958[] = {({ Arr* t199959 = array(2); spread(t199959, bark2_84602); spread(t199959, m3_84603); Value{t199959}; })}; call(G.many3_3207, undefined, t199958, uint32_t(1)); });
(void)({ const Value t199960 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84600)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84600 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84600 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84600 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84600)}), listed({Value(0.026), Value(0.0)})}); set(g_84604, NM(52), t199960, SITE(126216)); t199960; });
(void)({ const double t199961 = 13.0; set(g_84604, NM(56), Value(t199961), SITE(126217)); t199961; });
(void)({ const Value t199962 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84604, NM(57), t199962, SITE(126218)); t199962; });
return g_84604;
}
// banj 101245
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84613 = c[0]; 
Value m3_84614 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84616 = 0.0;
for (; (i_84616 < 9.0); (i_84616 = (i_84616 + 1.0))) {
{
double u_84617 = ((i_84616 < 5.0) ? (((i_84616 / 4.0) * 2.0) - 1.0) : ((((i_84616 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84618 = ((i_84616 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199978[] = {s2_84613, Value(i_84616)}; call(G.hash_268, undefined, t199978, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199979[] = {s2_84613, Value(i_84616)}; call(G.hash_268, undefined, t199979, uint32_t(2)); })))) - ((0.1 * u_84617) * u_84617)));
(void)({ const Value t199980 = m3_84614; ({ const Value t199981[] = {({ const Value t199982[] = {Value(({ double t199983 = (num(s2_84613) * 5.0); (t199983 + i_84616); })), Value((u_84617 * 0.33)), Value(y_84618), Value((0.17 + (0.04 * num(({ const Value t199984[] = {s2_84613, Value(i_84616), Value(2.0)}; call(G.hash_268, undefined, t199984, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t199982, uint32_t(7)); })}; invoke(t199980, NM(2), SITE(126221), t199981, uint32_t(1)); }); });
}
} }
(void)({ const Value t199985 = m3_84614; ({ const Value t199986[] = {({ const Value t199987[] = {s2_84613, Value((0.1 * (num(({ const Value t199988[] = {s2_84613, Value(9.0)}; call(G.hash_268, undefined, t199988, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t199987, uint32_t(7)); })}; invoke(t199985, NM(2), SITE(126222), t199986, uint32_t(1)); }); });
Value g_84615 = ({ const Value t199989[] = {m3_84614}; call(G.many3_3207, undefined, t199989, uint32_t(1)); });
(void)({ const double t199990 = 13.0; set(g_84615, NM(56), Value(t199990), SITE(126223)); t199990; });
(void)({ const Value t199991 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84615, NM(57), t199991, SITE(126224)); t199991; });
return g_84615;
}
// tusam 101264
Value w13983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200013[] = {Value(6.0), ({ const Value t200014[] = {Value(function(w13984, "", 1, {}, 2))}; call(G.mid3_3228, undefined, t200014, uint32_t(1)); })}; call(G.set7_3205, undefined, t200013, uint32_t(2)); });
}
// rear 102724
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85252 = c[0]; Value k_85253 = c[1]; Value f3_85254 = c[2]; 
Value h4_85255 = ({ Value t201872 = G.BIKES_3261; element(t201872, Jmod(num(k_85253), 7.0)); }); Value q2_85256 = ({ const Value t201873 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201874[] = {Value(function(w14061, "", 1, {h4_85255}, 2))}; invoke(t201873, NM(16), SITE(127431), t201874, uint32_t(1)); }); }); double g_85257 = ((Jmod((num(k_85253) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201875 = P15_85252; ({ const Value t201876[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201877[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_85254, undefined, t201877, uint32_t(1)); })}; invoke(t201875, NM(488), SITE(127432), t201876, uint32_t(5)); }); });
(void)({ const Value t201878 = P15_85252; ({ const Value t201879[] = {listed({listed({listed({Value(((-0.3) + g_85257)), Value(1.03)}), listed({Value((0.32 + g_85257)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201880[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_85254, undefined, t201880, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_85252, NM(302), SITE(127433))))))}; invoke(t201878, NM(210), SITE(127434), t201879, uint32_t(3)); }); });
for (Walk t201881(listed({Value((-1.0)), Value(1.0)})); t201881.next();) { Value d_85259 = t201881.now();
(void)({ const Value t201882 = P15_85252; ({ const Value t201883[] = {Value(((num(d_85259) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201884[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_85254, undefined, t201884, uint32_t(1)); })}; invoke(t201882, NM(488), SITE(127435), t201883, uint32_t(5)); }); });
}
(void)({ const Value t201885 = P15_85252; ({ const Value t201886[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201887[] = {q2_85256}; call(f3_85254, undefined, t201887, uint32_t(1)); })}; invoke(t201885, NM(487), SITE(127436), t201886, uint32_t(2)); }); });
(void)({ const Value t201888 = P15_85252; ({ const Value t201889[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201890[] = {q2_85256}; call(f3_85254, undefined, t201890, uint32_t(1)); })}; invoke(t201888, NM(487), SITE(127437), t201889, uint32_t(2)); }); });
(void)({ const Value t201891 = P15_85252; ({ const Value t201892[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201893[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_85254, undefined, t201893, uint32_t(1)); })}; invoke(t201891, NM(487), SITE(127438), t201892, uint32_t(2)); }); });
(void)({ const Value t201894 = P15_85252; ({ const Value t201895[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201896[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_85254, undefined, t201896, uint32_t(1)); }), Value(false)}; invoke(t201894, NM(488), SITE(127439), t201895, uint32_t(6)); }); });
(void)({ const Value t201897 = P15_85252; ({ const Value t201898[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201899[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_85254, undefined, t201899, uint32_t(1)); })}; invoke(t201897, NM(488), SITE(127440), t201898, uint32_t(5)); }); });
(void)({ const Value t201900 = P15_85252; ({ const Value t201901[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201902[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_85254, undefined, t201902, uint32_t(1)); })}; invoke(t201900, NM(488), SITE(127441), t201901, uint32_t(5)); }); });
return undefined;
}
// function 103258
Value w14104(const Call& c) { (void)c;   const double hop2_85667 = num(c.fn->held_()[0]);  Value e_85672 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85672) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85672) * 0.55))), Value((1.55 + ((hop2_85667 * 0.2) * num(e_85672))))})});
}
// function 103539
Value w14114(const Call& c) { (void)c;   const Value a2_85706 = c.fn->held_()[0];  const Value t203176 = listOf(c[0]); Value x_85708 = element(t203176, 0.0); Value y_85709 = element(t203176, 1.0); 
return listed({({ Value t203177 = add(a2_85706, Value(0.1)); add(t203177, Value((num(x_85708) * 3.4))); }), Value((0.5 + (num(y_85709) * 3.2)))});
}
// function 104470
Value w14153(const Call& c) { (void)c;   const Value a2_85956 = c.fn->held_()[0];  Value __85957 = c[0]; Value e_85958 = c[1]; 
return listed({listed({add(Value((num(a2_85956) - 4.0)), e_85958), Value(0.15)}), listed({add(Value((num(a2_85956) - 4.0)), e_85958), Value(1.0)})});
}
// function 105002
Value w14205(const Call& c) { (void)c;   const Value q2_86363 = c.fn->held_()[0]; const Value K2_86362 = c.fn->held_()[1];  Value X_86364 = c[0]; 
return (less(get(q2_86363, NM(522), SITE(129486)), Value(52.0), 0) ? ({ const Value t205096 = get(K2_86362, NM(515), SITE(129481)); ({ const Value t205097[] = {X_86364}; invoke(t205096, NM(42), SITE(129482), t205097, uint32_t(1)); }); }) : ({ const Value t205098 = get(K2_86362, NM(104), SITE(129483)); ({ const Value t205099[] = {X_86364, get(q2_86363, NM(522), SITE(129484))}; invoke(t205098, NM(81), SITE(129485), t205099, uint32_t(2)); }); }));
}
// sulphur 105068
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86409 = c[0]; Value q2_86410 = c[1]; Value T6_86411 = c[2]; 
double n3_86412 = (2.0 + double(i32((num(({ const Value t205232 = T6_86411; ({ const Value t205233[] = {Value(1.0)}; invoke(t205232, NM(61), SITE(129570), t205233, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86413 = (less(({ const Value t205234 = T6_86411; ({ const Value t205235[] = {Value(2.0)}; invoke(t205234, NM(61), SITE(129571), t205235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86414 = (Jmod((Jmod(({ double t205238 = (num(get(K2_86409, NM(507), SITE(129572))) * 0.9); (t205238 + (num(({ const Value t205236 = T6_86411; ({ const Value t205237[] = {Value(3.0)}; invoke(t205236, NM(61), SITE(129573), t205237, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86415 = 0.0;
for (; (j_86415 < n3_86412); (j_86415 = (j_86415 + 1.0))) {
{
Value X_86416 = ({ Value t205240 = get(q2_86410, NM(103), SITE(129574)); add(t205240, Value((dir_86413 * (u_86414 - (j_86415 * 3.6))))); }); Value a2_86417 = get(get(K2_86409, NM(186), SITE(129575)), NM(30), SITE(129576));
(void)({ Value t205243 = get(K2_86409, NM(186), SITE(129577)); ({ const double t205242 = (num(a2_86417) * num(({ const Value t205241[] = {Value(std::fabs(u_86414)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t205241, uint32_t(3)); }))); set(t205243, NM(30), Value(t205242), SITE(129578)); t205242; }); });
(void)({ const Value t205244 = K2_86409; ({ const Value t205245[] = {X_86416, get(q2_86410, NM(522), SITE(129579)), ({ Obj* t205246 = object(3); copyInto(t205246, ({ const Value t205247 = K2_86409; ({ const Value t205248[] = {({ Value t205249 = get(q2_86410, NM(532), SITE(129580)); add(t205249, Value(j_86415)); })}; invoke(t205247, NM(578), SITE(129581), t205248, uint32_t(1)); }); })); t205246->put(NM(784), Value(((u_86414 * 4.0) + j_86415))); t205246->put(NM(370), Value(dir_86413)); Value{t205246}; })}; invoke(t205244, NM(579), SITE(129582), t205245, uint32_t(3)); }); });
const Value t205251 = listOf(({ const Value t205250[] = {K2_86409, X_86416, get(q2_86410, NM(522), SITE(129583))}; call(G.foot4_3249, undefined, t205250, uint32_t(3)); })); Value x_86418 = element(t205251, 0.0); Value y_86419 = element(t205251, 1.0); Value m3_86420 = element(t205251, 2.0); Value P15_86421 = ({ const Value t205252[] = {K2_86409, x_86418, y_86419, m3_86420, get(T6_86411, NM(190), SITE(129584)), Value(dir_86413)}; call(G.pen5_3198, undefined, t205252, uint32_t(6)); }); double b_86422 = (0.05 * std::sin(((u_86414 * 8.0) + j_86415)));
if (less(m3_86420, Value(3.0), 1)) {
{
(void)({ const Value t205253 = P15_86421; ({ const Value t205254[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86422))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86422))})}), null, ({ const Value t205255 = T6_86411; ({ const Value t205256[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t205255, NM(204), SITE(129585), t205256, uint32_t(1)); }); })}; invoke(t205253, NM(722), SITE(129586), t205254, uint32_t(3)); }); });
for (Walk t205257(listed({Value((-1.0)), Value(1.0)})); t205257.next();) { Value d_86423 = t205257.now();
{
(void)({ const Value t205258 = P15_86421; ({ const Value t205259[] = {listed({listed({listed({d_86423, Value((1.3 + b_86422))}), listed({Value((num(d_86423) - 0.24)), Value((0.6 + b_86422))})}), listed({listed({d_86423, Value((1.3 + b_86422))}), listed({add(d_86423, Value(0.24)), Value((0.6 + b_86422))})})}), get(T6_86411, NM(190), SITE(129587)), Value(0.7)}; invoke(t205258, NM(210), SITE(129588), t205259, uint32_t(3)); }); });
(void)({ const Value t205260 = P15_86421; ({ const Value t205261[] = {listed({listed({Value((num(d_86423) - 0.3)), Value((0.62 + b_86422))}), listed({Value((num(d_86423) - 0.22)), Value((0.24 + b_86422))}), listed({add(d_86423, Value(0.22)), Value((0.24 + b_86422))}), listed({add(d_86423, Value(0.3)), Value((0.62 + b_86422))})}), ({ const Value t205262 = T6_86411; ({ const Value t205263[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t205262, NM(204), SITE(129589), t205263, uint32_t(1)); }); })}; invoke(t205260, NM(487), SITE(129590), t205261, uint32_t(2)); }); });
(void)({ const Value t205264 = P15_86421; ({ const Value t205265[] = {({ const Value t205266[] = {add(get(q2_86410, NM(532), SITE(129591)), d_86423), d_86423, Value((0.74 + b_86422)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t205266, uint32_t(7)); }), ({ const Value t205267 = T6_86411; ({ const Value t205268[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t205267, NM(204), SITE(129592), t205268, uint32_t(1)); }); })}; invoke(t205264, NM(487), SITE(129593), t205265, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t205269 = a2_86417; set(get(K2_86409, NM(186), SITE(129594)), NM(30), t205269, SITE(129595)); t205269; });
}
} }
return undefined;
}
// function 106932
Value w14384(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87576 = c.fn->held_()[0]; const Value b_87577 = c.fn->held_()[1]; const Value most2_87578 = c.fn->held_()[2];  Value d_87579 = c[0]; 
return ({ const Value t208331[] = {a2_87576, b_87577, Value((num(({ const Value t208332[] = {d_87579}; call(G.rainNorth_3369, undefined, t208332, uint32_t(1)); })) * num(most2_87578)))}; call(G.rgb8_3349, undefined, t208331, uint32_t(3)); });
}
// function 108582
Value w14488(const Call& c) { (void)c;     Value __87841 = c[0]; Value e_87842 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87842) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87842) * 2.0))), Value(2.2)})});
}
// wood2 108683
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value X_87914 = c[0]; Value z_87915 = c[1]; Value base11_87916 = c[2]; Value k_87917 = c[3]; Value sd_87918 = c[4]; 
Value n3_87919 = ({ const Value t209168[] = {sd_87918, k_87917, X_87914, Value(((num(z_87915) * 0.42) + 200.0)), Value(((num(z_87915) * 0.15) + 60.0)), Value(((num(z_87915) * 0.05) + 20.0))}; call(G.N32_3413, undefined, t209168, uint32_t(6)); }); double off3_87920 = Jmax(0.0, (num(z_87915) - 40.0)); Value r4_87921 = ({ const Value t209169[] = {sd_87918, add(k_87917, Value(100.0)), X_87914, Value(((num(z_87915) * 0.3) + 260.0))}; call(G.ridge5_3414, undefined, t209169, uint32_t(4)); });
return add(base11_87916, Value((less(z_87915, Value(60.0), 0) ? 0.0 : ({ double t209173 = ((Jmin(off3_87920, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87919)))); (t209173 + ({ double t209172 = ((Jmin(num(z_87915), 9000.0) * 0.034) * num(({ const Value t209170[] = {z_87915, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t209170, uint32_t(3)); }))); (t209172 * ({ double t209171 = (0.2 + ((0.9 * num(r4_87921)) * num(r4_87921))); (t209171 + (0.7 * num(n3_87919))); })); })); }))));
}
// function 113248
Value w14835(const Call& c) { (void)c;   const double H7_89940 = num(c.fn->held_()[0]);  Value __89943 = c[0]; Value e_89944 = c[1]; 
return listed({listed({Value((-num(f14834((num(e_89944) * 5.0), H7_89940)))), Value((num(e_89944) * 5.0))}), listed({f14834(((num(e_89944) * 5.0) + 5.0), H7_89940), Value(((num(e_89944) * 5.0) + 5.0))})});
}
// function 113270
Value w14842(const Call& c) { (void)c;   const double x12_89962 = num(c.fn->held_()[0]);  Value x_89970 = c[0]; 
return Value(((std::fabs(num(x_89970)) > 190.0) && less(x_89970, Value(x12_89962), 2)));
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
// function 114420
Value w14961(const Call& c) { (void)c;     Value e_90666 = c[0]; 
return Value(less(get(get(e_90666, NM(504), SITE(136506)), NM(542), SITE(136507)), Value(0.3), 0));
}
// palms 114461
Value w14974(const Call& c) { (void)c;     Value r4_90715 = c[0]; 
return (less(r4_90715, Value(0.5), 0) ? listed({TX(2241), Value(7.0), Value(13.0)}) : (less(r4_90715, Value(0.72), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : (less(r4_90715, Value(0.84), 0) ? listed({TX(2242), Value(11.0), Value(17.0)}) : (less(r4_90715, Value(0.94), 0) ? listed({TX(2285), Value(1.6), Value(3.4)}) : listed({TX(13512), Value(0.9), Value(1.8)})))));
}
// glass 115672
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90857 = c[0]; const Value t217399 = c[1]; needObject(t217399); Value put7_90858 = get(t217399, NM(691), SITE(136694)); Value r4_90859 = get(t217399, NM(61), SITE(136695)); Value name_90860 = get(t217399, NM(91), SITE(136696)); Value fuel2_90861 = get(t217399, NM(685), SITE(136697)); Value seed2_90862 = get(t217399, NM(516), SITE(136698)); 
double R6_90863 = ({ Value t217403 = ({ const Value t217400[] = {Value((((num(get(c2_90857, NM(207), SITE(136699))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t217400, uint32_t(3)); }); (num(t217403) * num(({ const Value t217401[] = {Value(0.7), Value(1.0), ({ const Value t217402[] = {seed2_90862, Value(7010.0), get(c2_90857, NM(80), SITE(136700))}; call(G.hash_268, undefined, t217402, uint32_t(3)); })}; call(G.mix3_265, undefined, t217401, uint32_t(3)); }))); }); double zc_90864 = (0.3 * R6_90863); double half6_90865 = std::sqrt(((R6_90863 * R6_90863) - Jpow((zc_90864 - 31.0), 2.0))); double cx_90866 = (num(get(c2_90857, NM(207), SITE(136701))) / 2.0);
(void)({ const Value t217404[] = {TX(486), Value(((cx_90866 - half6_90865) + 98.0)), made(SHAPE(2142), {TX(2), Value((num(add(add(get(c2_90857, NM(461), SITE(136702)), Value(cx_90866)), Value(half6_90865))) - 98.0)), Value(true)})}; call(put7_90858, undefined, t217404, uint32_t(3)); });
Value d_90867 = ({ const Value t217405[] = {TX(779), Value((cx_90866 - half6_90865)), made(SHAPE(2143), {Value((2.0 * half6_90865)), add(add(get(c2_90857, NM(461), SITE(136703)), Value(cx_90866)), Value(half6_90865)), add(get(c2_90857, NM(461), SITE(136704)), Value(cx_90866)), Value(zc_90864), Value(R6_90863), Value((0.36 * R6_90863)), Value(half6_90865), call(name_90860, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t217406[] = {seed2_90862, Value(7003.0), get(c2_90857, NM(80), SITE(136705))}; call(G.hash_268, undefined, t217406, uint32_t(3)); })))))})}; call(put7_90858, undefined, t217405, uint32_t(3)); });
(void)({ Value t217410 = ({ const Value t217407 = get(c2_90857, NM(637), SITE(136707)); ({ const Value t217408[] = {Value(function(w15051, "", 1, {}, 2))}; invoke(t217407, NM(208), SITE(136708), t217408, uint32_t(1)); }); }); ({ const Value t217409 = get(d_90867, NM(91), SITE(136706)); set(t217410, NM(91), t217409, SITE(136709)); t217409; }); });
(void)({ const Value t217411 = d_90867; set(c2_90857, NM(1075), t217411, SITE(136710)); t217411; });
(void)({ const Value t217412 = f3391(d_90867, TX(273)); set(d_90867, NM(2939), t217412, SITE(136711)); t217412; });
for (Walk t217413(listed({listed({Value(0.0), Value(((cx_90866 - half6_90865) - 1250.0))}), listed({Value(1.0), Value(((cx_90866 + half6_90865) + 1250.0))})})); t217413.next();) { const Value t217414 = listOf(t217413.now()); Value i_90869 = element(t217414, 0.0); Value x_90870 = element(t217414, 1.0);
if ((less(x_90870, Value(120.0), 1) && less(x_90870, Value((num(get(c2_90857, NM(207), SITE(136712))) - 60.0)), 0))) {
{
Value what_90871 = (truthy(i_90869) ? ({ Value t217416 = listed({TX(13561), TX(13562), TX(12617)}); element(t217416, double(i32((num(({ const Value t217415[] = {seed2_90862, Value(7015.0), get(c2_90857, NM(80), SITE(136713))}; call(G.hash_268, undefined, t217415, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13563));
(void)({ const Value t217417[] = {TX(587), x_90870, made(SHAPE(94), {what_90871, Value((truthy(i_90869) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t217418[] = {seed2_90862, Value(7014.0), get(c2_90857, NM(80), SITE(136714))}; call(G.hash_268, undefined, t217418, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t217419[] = {seed2_90862, add(Value(7016.0), i_90869), get(c2_90857, NM(80), SITE(136715))}; call(G.hash_268, undefined, t217419, uint32_t(3)); }))))), TX(2)})}; call(put7_90858, undefined, t217417, uint32_t(3)); });
}
}
}
(void)({ const Value t217420[] = {Value((cx_90866 + ({ double t217422 = ((less(call(r4_90859, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90865); (t217422 * num(({ const Value t217421[] = {Value(0.34), Value(0.55), call(r4_90859, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t217421, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90861, undefined, t217420, uint32_t(2)); });
return d_90867;
}
// round 115854
Value w15081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90984 = c[0]; Value y_90985 = c[1]; Value w_90986 = c[2]; Value h4_90987 = c[3]; Value t217629 = c[4]; if (t217629.undef()) t217629 = Value(0.3); Value a2_90988 = t217629; 
const Value t217630 = self; needObject(t217630); Value c2_90989 = get(t217630, NM(186), SITE(136864)); Value g_90990 = ({ const Value t217631 = c2_90989; ({ const Value t217632[] = {x_90984, Value(0.0), add(x_90984, w_90986), Value(0.0)}; invoke(t217631, NM(301), SITE(136865), t217632, uint32_t(4)); }); });
(void)({ const Value t217633 = g_90990; ({ const Value t217634[] = {Value(0.0), ({ const Value t217635[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_90988}; call(G.css3_3646, undefined, t217635, uint32_t(2)); })}; invoke(t217633, NM(45), SITE(136866), t217634, uint32_t(2)); }); });
(void)({ const Value t217636 = g_90990; ({ const Value t217637[] = {Value(0.3), ({ const Value t217638[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136867)))))))}; call(G.css3_3646, undefined, t217638, uint32_t(2)); })}; invoke(t217636, NM(45), SITE(136868), t217637, uint32_t(2)); }); });
(void)({ const Value t217639 = g_90990; ({ const Value t217640[] = {Value(0.62), ({ const Value t217641[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90988) * 0.15))}; call(G.css3_3646, undefined, t217641, uint32_t(2)); })}; invoke(t217639, NM(45), SITE(136869), t217640, uint32_t(2)); }); });
(void)({ const Value t217642 = g_90990; ({ const Value t217643[] = {Value(1.0), ({ const Value t217644[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90988) * 1.25))}; call(G.css3_3646, undefined, t217644, uint32_t(2)); })}; invoke(t217642, NM(45), SITE(136870), t217643, uint32_t(2)); }); });
(void)({ const Value t217645 = g_90990; set(c2_90989, NM(27), t217645, SITE(136871)); t217645; });
(void)({ const Value t217646 = c2_90989; ({ const Value t217647[] = {x_90984, y_90985, w_90986, h4_90987}; invoke(t217646, NM(46), SITE(136872), t217647, uint32_t(4)); }); });
return undefined;
}
// spot3 117885
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91821 = c[0]; Value Q6_91822 = c[1]; Value U2_91823 = c[2]; Value X_91824 = c[3]; Value z_91825 = c[4]; 
double m3_91826 = ({ Value t219384 = get(K2_91821, NM(116), SITE(137808)); (num(t219384) / num(add(z_91825, get(K2_91821, NM(517), SITE(137809))))); });
return listed({({ const Value t219385[] = {K2_91821, ({ const Value t219386 = K2_91821; ({ const Value t219387[] = {X_91824, z_91825}; invoke(t219386, NM(523), SITE(137810), t219387, uint32_t(2)); }); }), ({ const Value t219388 = K2_91821; ({ const Value t219389[] = {add(({ const Value t219390 = Q6_91822; ({ const Value t219391[] = {X_91824}; invoke(t219390, NM(611), SITE(137811), t219391, uint32_t(1)); }); }), Value(0.3)), z_91825}; invoke(t219388, NM(524), SITE(137812), t219389, uint32_t(2)); }); }), Value(m3_91826), ({ const Value t219392 = K2_91821; ({ const Value t219393[] = {get(K2_91821, NM(49), SITE(137813)), Value(0.7)}; invoke(t219392, NM(479), SITE(137814), t219393, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t219385, uint32_t(5)); }), Value(m3_91826), Value(function(w15272, "", 1, {K2_91821, U2_91823}, 2))});
}
// pumps 119345
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91962 = c[0]; Value w_91963 = c[1]; Value h4_91964 = c[2]; Value sd_91965 = c[3]; 
(void)({ const Value t219646[] = {B14_91962, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219646, uint32_t(3)); });
(void)({ const Value t219647 = B14_91962; ({ const Value t219648[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t219649 = B14_91962; ({ const Value t219650[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t219649, NM(220), SITE(137963), t219650, uint32_t(3)); }); }), Value(0.7)}; invoke(t219647, NM(488), SITE(137964), t219648, uint32_t(6)); }); });
for (Walk t219651(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t219651.next();) { Value x_91966 = t219651.now();
{
(void)({ const Value t219652 = B14_91962; ({ const Value t219653[] = {listed({listed({Value((num(x_91966) - 1.2)), Value(1.5)}), listed({Value((num(x_91966) - 1.2)), Value(2.6)}), listed({Value((num(x_91966) - 1.2)), Value(3.4), x_91966, Value(3.4)}), listed({add(x_91966, Value(1.2)), Value(3.4), add(x_91966, Value(1.2)), Value(2.6)}), listed({add(x_91966, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t219652, NM(487), SITE(137965), t219653, uint32_t(3)); }); });
(void)({ const Value t219654 = B14_91962; ({ const Value t219655[] = {x_91966, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t219654, NM(349), SITE(137966), t219655, uint32_t(5)); }); });
(void)({ const Value t219656 = B14_91962; ({ const Value t219657[] = {x_91966, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t219656, NM(349), SITE(137967), t219657, uint32_t(4)); }); });
(void)({ const Value t219658 = B14_91962; ({ const Value t219659[] = {listed({listed({x_91966, Value(3.4)}), listed({x_91966, Value(4.3)}), listed({add(x_91966, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t219658, NM(49), SITE(137968), t219659, uint32_t(3)); }); });
}
}
for (Walk t219660(listed({Value((-1.7)), Value(1.7)})); t219660.next();) { Value x_91967 = t219660.now();
(void)({ const Value t219661 = B14_91962; ({ const Value t219662[] = {listed({listed({x_91967, Value(1.5)}), listed({x_91967, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t219661, NM(49), SITE(137969), t219662, uint32_t(3)); }); });
}
(void)({ const Value t219663 = B14_91962; ({ const Value t219664[] = {TX(13629), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219663, NM(39), SITE(137970), t219664, uint32_t(5)); }); });
(void)({ const Value t219665[] = {B14_91962, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3790, undefined, t219665, uint32_t(4)); });
(void)({ const Value t219666[] = {B14_91962, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219666, uint32_t(2)); });
(void)({ sd_91965; undefined; });
return undefined;
}
// height 119886
Value w15339(const Call& c) { (void)c;      
return Value(0.0);
}
// arc2 119960
Value f15354(double k_92110, double a2_92111, Value c2_92099, Value X_92102, double R6_92104, Value y_92106, double H7_92105) { if (missing(a2_92111)) a2_92111 = 0.0; 
(void)({ const Value t220022 = c2_92099; invoke(t220022, NM(119), SITE(138152), nullptr, uint32_t(0)); });
{ double e_92112 = 0.0;
for (; (e_92112 <= 28.0); (e_92112 = (e_92112 + 1.0))) {
{
double u_92113 = (M_PI * (1.0 - (e_92112 / 28.0)));
(void)({ const Value t220024 = c2_92099; ({ const Value t220025[] = {add(X_92102, Value(((std::cos(u_92113) * R6_92104) * k_92110))), Value(((num(y_92106) - ((Jpow(std::sin(u_92113), 0.86) * H7_92105) * k_92110)) + a2_92111))}; invoke(t220024, NM(276), SITE(138153), t220025, uint32_t(2)); }); });
}
} }
(void)({ const Value t220026 = c2_92099; invoke(t220026, NM(277), SITE(138154), nullptr, uint32_t(0)); });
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
// H7 121297
double f15442(double x_92654, double W9_92650) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t221640[] = {Value(x_92654), Value(((-W9_92650) * 0.2)), Value(W9_92650)}; call(G.ease_267, undefined, t221640, uint32_t(3)); })), 1.6)));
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
// function 122297
Value w15547(const Call& c) { (void)c;   const Value x_93208 = c.fn->held_()[0]; const Value R6_93209 = c.fn->held_()[1]; const Value k_93212 = c.fn->held_()[2]; const Value y_93210 = c.fn->held_()[3];  Value d_93214 = c[0]; 
return listed({listed({listed({Value(({ Value t222838 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); (num(t222838) - (0.5 * num(k_93212))); })), Value((num(y_93210) - 0.1))}), listed({({ Value t222839 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); add(t222839, Value((0.5 * num(k_93212)))); }), add(y_93210, Value((1.3 * num(k_93212))))})}), listed({listed({({ Value t222840 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); add(t222840, Value((0.5 * num(k_93212)))); }), Value((num(y_93210) - 0.1))}), listed({Value(({ Value t222841 = add(x_93208, Value((num(d_93214) * num(R6_93209)))); (num(t222841) - (0.5 * num(k_93212))); })), add(y_93210, Value((1.3 * num(k_93212))))})})});
}
// gassho 126017
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94489 = c[0]; Value i_94490 = c[1]; Value T6_94491 = c[2]; 
Value P15_94492 = ({ const Value t225776[] = {K2_94489, T6_94491}; call(G.at10_4036, undefined, t225776, uint32_t(2)); }); Value s2_94493 = get(i_94490, NM(516), SITE(141250));
for (Walk t225777(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t225777.next();) { const Value t225778 = listOf(t225777.now()); Value a2_94494 = element(t225778, 0.0); Value k_94495 = element(t225778, 1.0); Value e_94496 = element(t225778, 2.0);
(void)f4015(K2_94489, P15_94492, a2_94494, k_94495, add(s2_94493, e_94496));
}
(void)({ const Value t225779[] = {K2_94489, P15_94492, listed({listed({Value((-24.0)), Value(15.0), TX(2389)}), listed({Value(25.0), Value(17.0), TX(2389)}), listed({Value(9.0), Value(5.0), TX(2540)})}), s2_94493}; call(G.trees_4041, undefined, t225779, uint32_t(4)); });
return undefined;
}
// cats 126597
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94800 = c[0]; Value q2_94801 = c[1]; Value T6_94802 = c[2]; 
double n3_94803 = (1.0 + double(i32((num(({ const Value t226531 = T6_94802; ({ const Value t226532[] = {Value(1.0)}; invoke(t226531, NM(61), SITE(141626), t226532, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94804 = listed({TX(13735), TX(654), TX(2309), TX(12545), TX(13736)});
{ Box* e_94806 = box(Value(0.0));
for (bool t226533 = false;; t226533 = true) { if (t226533) { e_94806 = box(e_94806->v); (e_94806->v = Value((num(e_94806->v) + 1.0)));
 } if (!less(e_94806->v, Value(n3_94803), 0)) break;
{
bool w_94807 = less(({ const Value t226534 = T6_94802; ({ const Value t226535[] = {add(Value(3.0), e_94806->v)}; invoke(t226534, NM(61), SITE(141627), t226535, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94807) {
(void)({ const Value t226536[] = {K2_94800, get(q2_94801, NM(103), SITE(141628)), get(q2_94801, NM(522), SITE(141629)), ({ double t226537 = (num(get(q2_94801, NM(532), SITE(141630))) * 3.0); add(Value(t226537), e_94806->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15801, "", 3, {K2_94800, q2_94801, C7_94804, Value(reinterpret_cast<uint64_t>(e_94806), 0)}, 2))}; call(G.goes_4040, undefined, t226536, uint32_t(8)); });
} else {
(void)({ const Value t226538 = K2_94800; ({ const Value t226539[] = {TX(1723), ({ Value t226540 = get(q2_94801, NM(103), SITE(141631)); add(t226540, Value(((num(e_94806->v) - (n3_94803 / 2.0)) * 0.9))); }), get(q2_94801, NM(522), SITE(141632)), made(SHAPE(1933), {Value((less(({ const Value t226541 = T6_94802; ({ const Value t226542[] = {add(Value(6.0), e_94806->v)}; invoke(t226541, NM(61), SITE(141633), t226542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94804, ({ const Value t226543[] = {({ Value t226544 = get(q2_94801, NM(532), SITE(141634)); add(t226544, e_94806->v); }), Value(5.0)}; call(G.mod2_3982, undefined, t226543, uint32_t(2)); }))})}; invoke(t226538, NM(1161), SITE(141635), t226539, uint32_t(4)); }); });
}
}
} }
Value P15_94805 = ({ const Value t226545[] = {K2_94800, T6_94802}; call(G.at11_4075, undefined, t226545, uint32_t(2)); });
(void)({ const Value t226546 = P15_94805; ({ const Value t226547[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t226549 = ({ const Value t226548[] = {K2_94800}; call(G.near6_3195, undefined, t226548, uint32_t(1)); }); ({ const Value t226550[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226549, undefined, t226550, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94805, NM(302), SITE(141636))))))}; invoke(t226546, NM(210), SITE(141637), t226547, uint32_t(3)); }); });
return undefined;
}
// snowman 127384
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95406 = c[0]; Value q2_95407 = c[1]; Value T6_95408 = c[2]; 
Value P15_95409 = ({ const Value t228308[] = {K2_95406, T6_95408}; call(G.at11_4075, undefined, t228308, uint32_t(2)); }); Value w_95410 = ({ const Value t228309 = K2_95406; ({ const Value t228310[] = {({ const Value t228311 = K2_95406; ({ const Value t228312[] = {({ const Value t228313 = get(K2_95406, NM(207), SITE(142654)); ({ const Value t228314[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228313, NM(193), SITE(142655), t228314, uint32_t(1)); }); }), get(get(K2_95406, NM(207), SITE(142656)), NM(104), SITE(142657)), Value(0.1)}; invoke(t228311, NM(480), SITE(142658), t228312, uint32_t(3)); }); })}; invoke(t228309, NM(479), SITE(142659), t228310, uint32_t(1)); }); }); Value f3_95411 = ({ const Value t228315[] = {K2_95406}; call(G.near6_3195, undefined, t228315, uint32_t(1)); });
if (less(get(K2_95406, NM(559), SITE(142660)), Value(0.3), 0)) {
return ({ const Value t228316 = P15_95409; ({ const Value t228317[] = {Value(0.0), Value(0.12), Value(0.14), w_95410, Value(false)}; invoke(t228316, NM(349), SITE(142661), t228317, uint32_t(5)); }); });
}
(void)({ const Value t228318 = T6_95408; ({ const Value t228319[] = {get(T6_95408, NM(7), SITE(142662)), get(T6_95408, NM(8), SITE(142663)), Value(0.6)}; invoke(t228318, NM(239), SITE(142664), t228319, uint32_t(3)); }); });
(void)({ const Value t228320 = P15_95409; ({ const Value t228321[] = {Value(0.0), Value(0.42), Value(0.46), w_95410}; invoke(t228320, NM(349), SITE(142665), t228321, uint32_t(4)); }); });
(void)({ const Value t228322 = P15_95409; ({ const Value t228323[] = {Value(0.0), Value(1.08), Value(0.34), w_95410}; invoke(t228322, NM(349), SITE(142666), t228323, uint32_t(4)); }); });
(void)({ const Value t228324 = P15_95409; ({ const Value t228325[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t228326[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_95411, undefined, t228326, uint32_t(1)); })}; invoke(t228324, NM(488), SITE(142667), t228325, uint32_t(5)); }); });
(void)({ const Value t228327 = P15_95409; ({ const Value t228328[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t228329[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95411, undefined, t228329, uint32_t(1)); }), Value(false)}; invoke(t228327, NM(349), SITE(142668), t228328, uint32_t(5)); }); });
(void)({ const Value t228330 = P15_95409; ({ const Value t228331[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t228332[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95411, undefined, t228332, uint32_t(1)); }), Value(false)}; invoke(t228330, NM(349), SITE(142669), t228331, uint32_t(5)); }); });
(void)({ const Value t228333 = P15_95409; ({ const Value t228334[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t228335[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_95411, undefined, t228335, uint32_t(1)); }), Value(1.2)}; invoke(t228333, NM(210), SITE(142670), t228334, uint32_t(3)); }); });
if ((less(({ const Value t228336 = T6_95408; ({ const Value t228337[] = {Value(1.0)}; invoke(t228336, NM(61), SITE(142671), t228337, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_95406, NM(207), SITE(142672)), NM(502), SITE(142673)), Value(0.3), 1))) {
(void)({ const Value t228338 = K2_95406; ({ const Value t228339[] = {add(get(q2_95407, NM(103), SITE(142674)), Value(1.3)), get(q2_95407, NM(522), SITE(142675)), ({ Obj* t228340 = object(5); copyInto(t228340, ({ const Value t228341 = K2_95406; ({ const Value t228342[] = {get(q2_95407, NM(532), SITE(142676))}; invoke(t228341, NM(578), SITE(142677), t228342, uint32_t(1)); }); })); t228340->put(NM(152), Value(0.66)); t228340->put(NM(297), Value(3.0)); t228340->put(NM(597), TX(1008)); t228340->put(NM(370), Value((-1.0))); Value{t228340}; })}; invoke(t228338, NM(579), SITE(142678), t228339, uint32_t(3)); }); });
}
return undefined;
}
// trafficlight 127446
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95447 = c[0]; Value q2_95448 = c[1]; Value T6_95449 = c[2]; 
(void)({ Value t228452 = ({ const Value t228451[] = {K2_95447, T6_95449}; call(G.at11_4075, undefined, t228451, uint32_t(2)); }); f3965(K2_95447, t228452, 0.0, 0.0, get(q2_95448, NM(532), SITE(142744))); });
return undefined;
}
// fair4 127885
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value e_95586 = c[0]; 
return ({ const Value t228755 = ({ const Value t228754[] = {e_95586}; call(G.day16_4118, undefined, t228754, uint32_t(1)); }); !truthy(t228755) ? t228755 : Value(less(get(get(e_95586, NM(504), SITE(142914)), NM(542), SITE(142915)), Value(0.15), 0)); });
}
// SHORE2 127941
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95668 = c[0]; Value X_95669 = c[1]; 
return Value(({ double t228827 = (92.0 + (14.0 * num(({ const Value t228825[] = {sd_95668, Value(620.0), Value((num(X_95669) / 420.0))}; call(G.noise_269, undefined, t228825, uint32_t(3)); })))); (t228827 + (5.0 * num(({ const Value t228826[] = {sd_95668, Value(621.0), Value((num(X_95669) / 120.0))}; call(G.noise_269, undefined, t228826, uint32_t(3)); })))); }));
}
// near 128900
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95890 = c[0]; 
if ((less(s2_95890, add(({ Value t229338 = get(self, NM(461), SITE(143224)); add(t229338, Value(({ Value t229337 = get(self, NM(126), SITE(143225)); (num(t229337) * G.STEP10_4154); }))); }), Value(3000.0)), 1) || less(s2_95890, Value((num(({ Value t229340 = get(self, NM(461), SITE(143226)); add(t229340, Value(({ Value t229339 = get(self, NM(302), SITE(143227)); (num(t229339) * G.STEP10_4154); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t229341 = self; ({ const Value t229342[] = {Value((num(s2_95890) - 1200.0))}; invoke(t229341, NM(2665), SITE(143228), t229342, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 128994
Value w16018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95946 = c[0]; 
(void)({ const Value t229415 = ({ const Value t229414[] = {get(self, NM(4), SITE(143296))}; call(G.heavenOf_2359, undefined, t229414, uint32_t(1)); }); ({ const Value t229416[] = {K2_95946}; invoke(t229415, NM(1293), SITE(143297), t229416, uint32_t(1)); }); });
return Value(1.0);
}
// function 129035
Value w16025(const Call& c) { (void)c;   const Value k2_96004 = c.fn->held_()[0]; const Value ox2_96002 = c.fn->held_()[1]; const Value m4_96001 = c.fn->held_()[2]; const Value oy2_96003 = c.fn->held_()[3]; const Value k22_96005 = c.fn->held_()[4];  const Value t229493 = listOf(c[0]); Value x_96006 = element(t229493, 0.0); Value y_96007 = element(t229493, 1.0); Value dx_96008 = element(t229493, 2.0); Value dy_96009 = element(t229493, 3.0); Value r0_96010 = element(t229493, 4.0); Value r12_96011 = element(t229493, 5.0); Value col_96012 = element(t229493, 6.0); Value al_96013 = element(t229493, 7.0); 
return listed({Value((((num(x_96006) / num(k2_96004)) - num(ox2_96002)) / num(m4_96001))), Value(((num(oy2_96003) - (num(y_96007) / num(k22_96005))) / num(m4_96001))), Value(((num(dx_96008) / num(k2_96004)) / num(m4_96001))), Value((((-num(dy_96009)) / num(k22_96005)) / num(m4_96001))), Value(((num(r0_96010) / num(k2_96004)) / num(m4_96001))), Value(((num(r12_96011) / num(k2_96004)) / num(m4_96001))), col_96012, al_96013});
}
// function 129277
Value w16060(const Call& c) { (void)c;   const Value S44_96131 = c.fn->held_()[0]; const Value W9_96132 = c.fn->held_()[1];  Value o_96142 = c[0]; 
return f16056(({ const Value t229765[] = {o_96142}; call(S44_96131, undefined, t229765, uint32_t(1)); }), W9_96132);
}
// on14 131265
Value f16158(Value p_96640, Value q2_96641, double u_96642) { 
return ({ const Value t230453 = p_96640; ({ const Value t230454[] = {Value(function(w16159, "", 2, {q2_96641, Value(u_96642)}, 2))}; invoke(t230453, NM(16), SITE(144024), t230454, uint32_t(1)); }); });
}
// speakers 133210
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97438 = c[0]; Value d_97439 = c[1]; Value t231617 = c[2]; if (t231617.undef()) t231617 = Value(3.0); Value n3_97440 = t231617; 
(void)({ const Value t231618 = self; ({ const Value t231619[] = {X_97438, d_97439}; invoke(t231618, NM(81), SITE(144707), t231619, uint32_t(2)); }); });
{ double i_97441 = 0.0;
for (; less(Value(i_97441), n3_97440, 0); (i_97441 = (i_97441 + 1.0))) {
{
double y_97442 = (i_97441 * 1.02);
(void)({ const Value t231621 = self; ({ const Value t231622[] = {X_97438, add(X_97438, Value(1.2)), d_97439, add(d_97439, Value(0.9)), Value(y_97442), Value((y_97442 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t231621, NM(488), SITE(144708), t231622, uint32_t(7)); }); });
(void)({ const Value t231623 = self; ({ const Value t231624[] = {add(X_97438, Value(0.6)), Value((y_97442 + 0.4)), Value(0.34), Value((num(d_97439) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t231623, NM(349), SITE(144709), t231624, uint32_t(5)); }); });
(void)({ const Value t231625 = self; ({ const Value t231626[] = {add(X_97438, Value(0.6)), Value((y_97442 + 0.82)), Value(0.11), Value((num(d_97439) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t231625, NM(349), SITE(144710), t231626, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 135931
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98465 = c[0]; Value p_98466 = c[1]; 
{ double i_98467 = 0.0;
for (; (i_98467 < 9.0); (i_98467 = (i_98467 + 1.0))) {
{
double x_98468 = ((num(({ const Value t234206[] = {p_98466, Value(i_98467), Value(21.0)}; call(G.hash_268, undefined, t234206, uint32_t(3)); })) - 0.5) * 1.1); double y_98469 = (0.45 + (0.5 * num(({ const Value t234207[] = {p_98466, Value(i_98467), Value(22.0)}; call(G.hash_268, undefined, t234207, uint32_t(3)); })))); double r4_98470 = (0.035 + (0.03 * num(({ const Value t234208[] = {p_98466, Value(i_98467), Value(23.0)}; call(G.hash_268, undefined, t234208, uint32_t(3)); }))));
(void)({ const Value t234209 = c2_98465; invoke(t234209, NM(119), SITE(146019), nullptr, uint32_t(0)); });
(void)({ const Value t234210 = c2_98465; ({ const Value t234211[] = {Value(x_98468), Value(y_98469), Value((r4_98470 * 1.15)), Value((r4_98470 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t234210, NM(324), SITE(146020), t234211, uint32_t(7)); }); });
(void)({ const Value t234212 = (truthy(Jmod(i_98467, 2.0)) ? TX(200) : TX(13873)); set(c2_98465, NM(27), t234212, SITE(146021)); t234212; });
(void)({ const Value t234213 = c2_98465; invoke(t234213, NM(204), SITE(146022), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dim12 136142
Value w16499(const Call& c) { (void)c;     Value q2_98641 = c[0]; Value k_98642 = c[1]; 
return listed({Value((num(element(q2_98641, 0.0)) * num(k_98642))), Value((num(element(q2_98641, 1.0)) * num(k_98642))), Value((num(element(q2_98641, 2.0)) * num(k_98642)))});
}
// function 136401
Value w16554(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98896 = c[0]; 
return f16548(f3_98896, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98863);
}
// function 136403
Value w16557(const Call& c) { (void)c;     Value f3_98899 = c[0]; 
return get(f3_98899, NM(770), SITE(146592));
}
// sub3 136690
Value f16619(Value p_99290, Value q2_99291) { 
return listed({Value(({ Value t235586 = element(p_99290, 0.0); (num(t235586) - num(element(q2_99291, 0.0))); })), Value(({ Value t235587 = element(p_99290, 1.0); (num(t235587) - num(element(q2_99291, 1.0))); })), Value(({ Value t235588 = element(p_99290, 2.0); (num(t235588) - num(element(q2_99291, 2.0))); }))});
}
// gather 137311
Value w16758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99951 = construct(global(NM(653), SITE(147631)), nullptr, uint32_t(0)); Value q2_99952 = get(self, NM(779), SITE(147632));
(void)({ const Value t236491 = f3692(q2_99952); set(self, NM(3459), t236491, SITE(147633)); t236491; });
(void)({ const Value t236493 = ({ const Value t236492[] = {q2_99952}; call(G.lockFolk_3804, undefined, t236492, uint32_t(1)); }); set(self, NM(2426), t236493, SITE(147634)); t236493; });
for (Walk t236494(get(self, NM(3459), SITE(147635))); t236494.next();) { Value e_99962 = t236494.now();
(void)({ Value t236495 = get(e_99962, NM(221), SITE(147636)); f16759(t236495, 12.0, 0.0, 6.2, 33.0, get(e_99962, NM(193), SITE(147637)), undefined, D11_99951); });
}
for (Walk t236496(get(self, NM(2426), SITE(147638))); t236496.next();) { Value e_99963 = t236496.now();
(void)({ Value t236497 = get(e_99963, NM(221), SITE(147639)); f16759(t236497, 2.4, 0.1, 2.5, 58.0, get(e_99963, NM(193), SITE(147640)), undefined, D11_99951); });
}
if (equal(get(q2_99952, NM(83), SITE(147641)), TX(273))) {
{ Box* i_99964 = box(Value(0.0));
for (bool t236498 = false;; t236498 = true) { if (t236498) { i_99964 = box(i_99964->v); (i_99964->v = Value((num(i_99964->v) + 1.0)));
 } if (!less(i_99964->v, Value(6.0), 0)) break;
(void)({ Value t236499 = add(TX(13890), i_99964->v); f16759(t236499, 12.0, 0.0, 3.2, 13.0, Value(function(w16760, "", 1, {Value(reinterpret_cast<uint64_t>(i_99964), 0)}, 2)), Value(true), D11_99951); });
} }
}

(void)f16759(TX(13891), 6.4, 0.0, 1.05, 44.0, f16761(6.4, 1.05, ({ const Value t236500 = get(q2_99952, NM(91), SITE(147642)); invoke(t236500, NM(1697), SITE(147643), nullptr, uint32_t(0)); }), undefined), undefined, D11_99951);
(void)f16759(TX(13892), 3.6, 0.0, 0.52, 60.0, f16761(3.6, 0.52, (truthy(get(q2_99952, NM(271), SITE(147644))) ? TX(13893) : TX(13894)), undefined), undefined, D11_99951);
(void)({ const Value t236501 = get(q2_99952, NM(1718), SITE(147645)); ({ const Value t236502[] = {Value(function(w16763, "", 2, {D11_99951}, 2))}; invoke(t236501, NM(21), SITE(147646), t236502, uint32_t(1)); }); });
return D11_99951;
}
// span22 137401
Value w16778(const Call& c) { Globals& G = *now_; (void)c;     Value p_100070 = c[0]; Value x_100071 = c[1]; 
return ({ const Value t236603[] = {({ const Value t236604 = p_100070; ({ const Value t236605[] = {Value(function(w16779, "", 1, {}, 2))}; invoke(t236604, NM(16), SITE(147726), t236605, uint32_t(1)); }); }), x_100071}; call(G.span5_4511, undefined, t236603, uint32_t(2)); });
}
// clocks 138806
Value w16836(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8171;
}
// water 141676
Value w17002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100951 = c[0]; Value z_100952 = c[1]; Value h4_100953 = c[2]; Value t238548 = c[3]; if (t238548.undef()) t238548 = Value(false); Value true__100954 = t238548; 
Value w_100955 = get(self, NM(4), SITE(149182)); Value l_100956 = get(self, NM(104), SITE(149183)); const Value t238551 = listOf(({ const Value t238549 = w_100955; ({ const Value t238550[] = {X_100951}; invoke(t238549, NM(658), SITE(149184), t238550, uint32_t(1)); }); })); Value a2_100957 = element(t238551, 0.0); Value b_100958 = element(t238551, 1.0); Value t_100959 = element(t238551, 2.0); Value A3_100960 = element(get(l_100956, NM(619), SITE(149185)), a2_100957); Value B14_100961 = element(get(l_100956, NM(619), SITE(149186)), b_100958); Value rv_100962 = ({ const Value t238552 = get(A3_100960, NM(676), SITE(149187)); truthy(t238552) ? t238552 : get(B14_100961, NM(676), SITE(149188)); });
if (truthy(({ const Value t238553 = rv_100962; !truthy(t238553) ? t238553 : Value(less(h4_100953, get(rv_100962, NM(677), SITE(149189)), 0)); }))) {
return get(rv_100962, NM(677), SITE(149190));
}
if ((less(h4_100953, Value(0.2), 0) && less(({ const Value t238554 = l_100956; ({ const Value t238555[] = {X_100951, z_100952, listed({a2_100957, b_100958, t_100959})}; invoke(t238554, NM(3274), SITE(149191), t238555, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t238561 = less(z_100952, Value(45.0), 1); !t238561 ? Value(t238561) : ({ Value t238557; t238557 = ({ const Value t238558 = get(l_100956, NM(561), SITE(149192)); const Value t238559 = get(t238558, NM(729), SITE(149193)); if (t238559.none()) goto L238556; ({ const Value t238560[] = {X_100951, z_100952}; call(t238559, t238558, t238560, uint32_t(2)); }); }); L238556: t238557; }); }))) {
return (truthy(true__100954) ? ({ const Value t238562 = get(l_100956, NM(561), SITE(149194)); ({ const Value t238563[] = {X_100951, z_100952}; invoke(t238562, NM(81), SITE(149195), t238563, uint32_t(2)); }); }) : h4_100953);
}
return null;
}
// function 141931
Value w17046(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_101236 = c.fn->held_()[0];  Value q2_101238 = c[0]; 
return Value(({ double t239433 = std::fabs((num(X2_101236) - num(get(q2_101238, NM(103), SITE(149960))))); less(Value(t239433), add(get(G.STOP_1423, NM(123), SITE(149961)), Value(40.0)), 0); }));
}
// function 142187
Value w17105(const Call& c) { (void)c;     Value i_101434 = c[0]; 
return Value((equal(get(i_101434, NM(83), SITE(150128)), TX(486)) && !truthy(get(i_101434, NM(459), SITE(150129)))));
}
// function 143091
Value w17237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_102109 = c.fn->held_()[0]; const Value out10_102110 = c.fn->held_()[1]; const bool flip4_102231 = truthy(c.fn->held_()[2]); const Value c3_102230 = c.fn->held_()[3]; const Value r0_102232 = c.fn->held_()[4]; const Value l0_102233 = c.fn->held_()[5];  Value x_102234 = c[0]; Value y_102235 = c[1]; 
if (truthy(get(i_102109, NM(282), SITE(151881)))) {
{
Value r4_102236 = ({ const Value t241341 = self; ({ const Value t241342[] = {Value(({ Value t241344 = get(i_102109, NM(481), SITE(151882)); (num(t241344) - ({ Value t241343 = get(i_102109, NM(271), SITE(151883)); (num(t241343) * num(x_102234)); })); })), out10_102110}; invoke(t241341, NM(178), SITE(151884), t241342, uint32_t(2)); }); }); Value l_102237 = ({ const Value t241345[] = {r4_102236, Value(({ Value t241347 = get(i_102109, NM(271), SITE(151885)); (num(t241347) * ({ double t241346 = std::fabs(num(get(i_102109, NM(651), SITE(151886)))); Jmax(t241346, num(add((less(get(i_102109, NM(271), SITE(151889)), Value(0.0), 0) ? get(r4_102236, NM(768), SITE(151887)) : get(r4_102236, NM(774), SITE(151888))), Value(12.0)))); })); }))}; call(G.lay3_4171, undefined, t241345, uint32_t(2)); });
return listed({({ Value t241348 = get(r4_102236, NM(7), SITE(151890)); add(t241348, element(l_102237, 0.0)); }), add(Value(({ Value t241349 = get(i_102109, NM(191), SITE(151891)); (num(t241349) - num(get(out10_102110, NM(8), SITE(151892)))); })), y_102235), ({ Value t241350 = get(r4_102236, NM(522), SITE(151893)); add(t241350, element(l_102237, 1.0)); })});
}
}
if (flip4_102231) {
(void)(x_102234 = Value(({ Value t241352 = ({ Value t241351 = get(c3_102230, NM(321), SITE(151894)); add(t241351, get(c3_102230, NM(322), SITE(151895))); }); (num(t241352) - num(x_102234)); })));
}
return listed({({ Value t241354 = get(r0_102232, NM(7), SITE(151896)); add(t241354, Value(({ Value t241353 = get(r0_102232, NM(186), SITE(151897)); (num(t241353) * num(add(l0_102233, x_102234))); }))); }), add(Value(({ Value t241355 = get(i_102109, NM(191), SITE(151898)); (num(t241355) - num(get(out10_102110, NM(8), SITE(151899)))); })), y_102235), ({ Value t241357 = get(r0_102232, NM(522), SITE(151900)); add(t241357, Value(({ Value t241356 = get(r0_102232, NM(126), SITE(151901)); (num(t241356) * num(add(l0_102233, x_102234))); }))); })});
}
// ashore 143117
Value w17238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102240 = c[0]; Value w2_102241 = c[1]; 
if ((!truthy(({ Value t241359; t241359 = ({ const Value t241361 = ({ const Value t241360 = get(get(get(self, NM(4), SITE(151902)), NM(104), SITE(151903)), NM(1485), SITE(151904)); if (t241360.none()) goto L241358; element(t241360, get(g_102240, NM(603), SITE(151905))); }); if (t241361.none()) goto L241358; get(t241361, NM(267), SITE(151906)); }); L241358: t241359; })) || less(get(g_102240, NM(522), SITE(151907)), Value(70.0), 2))) {
return get(g_102240, NM(522), SITE(151908));
}
const Value t241364 = listOf(({ const Value t241362 = w2_102241; ({ const Value t241363[] = {get(g_102240, NM(103), SITE(151909))}; invoke(t241362, NM(658), SITE(151910), t241363, uint32_t(1)); }); })); Value a2_102242 = element(t241364, 0.0); Value b_102243 = element(t241364, 1.0); Value R6_102244 = get(get(get(self, NM(4), SITE(151911)), NM(104), SITE(151912)), NM(649), SITE(151913)); Value q2_102245 = ({ const Value t241365 = get(element(R6_102244, a2_102242), NM(676), SITE(151914)); truthy(t241365) ? t241365 : get(element(R6_102244, b_102243), NM(676), SITE(151915)); });
if ((!truthy(q2_102245) || ({ Value t241368 = ({ const Value t241366 = get(self, NM(3404), SITE(151916)); ({ const Value t241367[] = {get(g_102240, NM(103), SITE(151917)), get(g_102240, NM(522), SITE(151918))}; invoke(t241366, NM(81), SITE(151919), t241367, uint32_t(2)); }); }); less(t241368, add(get(q2_102245, NM(677), SITE(151920)), Value(0.3)), 3); }))) {
return get(g_102240, NM(522), SITE(151921));
}
Value z_102246 = add(({ const Value t241369[] = {w2_102241, get(g_102240, NM(103), SITE(151922))}; call(G.far3_1114, undefined, t241369, uint32_t(2)); }), Value(24.0));
return (less(z_102246, Value(200.0), 0) ? Value(0.0) : z_102246);
}
// l 143982
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102887 = c[0]; Value t242811 = c[1]; if (t242811.undef()) t242811 = Value(0.5); Value w_102888 = t242811; Value t242812 = c[2]; if (t242812.undef()) t242812 = TX(123); Value col_102889 = t242812; Value t242813 = c[3]; if (t242813.undef()) t242813 = Value(0.8); Value a2_102890 = t242813; 
if (truthy(({ const Value t242815 = ({ const Value t242814 = get(self, NM(775), SITE(153429)); !truthy(t242814) ? t242814 : get(self, NM(284), SITE(153430)); }); !truthy(t242815) ? t242815 : element(G.FOLD_4755, col_102889); }))) {
{
Value c2_102891 = get(self, NM(186), SITE(153431));
(void)({ const Value t242816 = c2_102891; invoke(t242816, NM(35), SITE(153432), nullptr, uint32_t(0)); });
(void)({ const Value t242817 = c2_102891; ({ const Value t242818[] = {get(self, NM(284), SITE(153433))}; invoke(t242817, NM(121), SITE(153434), t242818, uint32_t(1)); }); });
(void)({ const Value t242819 = self; ({ const Value t242820[] = {element(({ const Value t242821[] = {d_102887}; call(G.path3_4750, undefined, t242821, uint32_t(1)); }), 0.0), w_102888, col_102889, a2_102890}; invoke(t242819, NM(49), SITE(153435), t242820, uint32_t(4)); }); });
(void)({ const Value t242822 = c2_102891; invoke(t242822, NM(40), SITE(153436), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t242823 = self; ({ const Value t242824[] = {element(({ const Value t242825[] = {d_102887}; call(G.path3_4750, undefined, t242825, uint32_t(1)); }), 0.0), w_102888, col_102889, a2_102890}; invoke(t242823, NM(49), SITE(153437), t242824, uint32_t(4)); }); });
}
return undefined;
}
// loft 145438
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_103103 = c[0]; Value col_103104 = c[1]; Value t243175 = c[2]; if (t243175.undef()) t243175 = Value(object()); const Value t243176 = t243175; needObject(t243176); Value t243177 = get(t243176, NM(15), SITE(153667)); if (t243177.undef()) t243177 = Value(false); Value round14_103105 = t243177; Value t243178 = get(t243176, NM(225), SITE(153668)); if (t243178.undef()) t243178 = Value(true); Value ends4_103106 = t243178; 
Value m3_103107 = lengthOf(element(rings4_103103, 0.0), SITE(153669)); Value mid6_103108 = ({ const Value t243179 = rings4_103103; ({ const Value t243180[] = {Value(function(w17394, "", 1, {m3_103107}, 2))}; invoke(t243179, NM(16), SITE(153670), t243180, uint32_t(1)); }); });
{ double i_103112 = 0.0;
for (; ({ double t243182 = i_103112; (t243182 < (num(lengthOf(rings4_103103, SITE(153671))) - 1.0)); }); (i_103112 = (i_103112 + 1.0))) {
{ double j_103113 = 0.0;
for (; less(Value(j_103113), m3_103107, 0); (j_103113 = (j_103113 + 1.0))) {
{
double k_103114 = Jmod((j_103113 + 1.0), num(m3_103107)); Value q2_103115 = listed({({ Value t243184 = element(rings4_103103, i_103112); element(t243184, j_103113); }), element(element(rings4_103103, i_103112), k_103114), element(element(rings4_103103, (i_103112 + 1.0)), k_103114), ({ Value t243185 = element(rings4_103103, (i_103112 + 1.0)); element(t243185, j_103113); })}); Value c2_103116 = ({ const Value t243187 = ({ const Value t243186[] = {element(mid6_103108, i_103112), element(mid6_103108, (i_103112 + 1.0))}; call(G.add10_4770, undefined, t243186, uint32_t(2)); }); ({ const Value t243188[] = {Value(function(w17396, "", 1, {}, 2))}; invoke(t243187, NM(16), SITE(153672), t243188, uint32_t(1)); }); });
Value f3_103117 = ({ const Value t243189[] = {({ const Value t243190[] = {({ const Value t243191[] = {element(q2_103115, 2.0), element(q2_103115, 0.0)}; call(G.sub2_4771, undefined, t243191, uint32_t(2)); }), ({ const Value t243192[] = {element(q2_103115, 3.0), element(q2_103115, 1.0)}; call(G.sub2_4771, undefined, t243192, uint32_t(2)); })}; call(G.cross5_4773, undefined, t243190, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243189, uint32_t(1)); });
if (less(({ const Value t243193[] = {f3_103117, ({ const Value t243194[] = {({ const Value t243196 = ({ const Value t243195[] = {element(q2_103115, 0.0), element(q2_103115, 2.0)}; call(G.add10_4770, undefined, t243195, uint32_t(2)); }); ({ const Value t243197[] = {Value(function(w17397, "", 1, {}, 2))}; invoke(t243196, NM(16), SITE(153673), t243197, uint32_t(1)); }); }), c2_103116}; call(G.sub2_4771, undefined, t243194, uint32_t(2)); })}; call(G.dot3_4772, undefined, t243193, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_103117 = ({ const Value t243198 = f3_103117; ({ const Value t243199[] = {Value(function(w17398, "", 1, {}, 2))}; invoke(t243198, NM(16), SITE(153674), t243199, uint32_t(1)); }); }));
}
(void)({ const Value t243200 = self; ({ const Value t243201[] = {q2_103115, (truthy(round14_103105) ? listed({({ const Value t243202[] = {element(q2_103115, 0.0), element(mid6_103108, i_103112)}; call(G.sub2_4771, undefined, t243202, uint32_t(2)); }), ({ const Value t243203[] = {element(q2_103115, 1.0), element(mid6_103108, i_103112)}; call(G.sub2_4771, undefined, t243203, uint32_t(2)); }), ({ const Value t243204[] = {element(q2_103115, 2.0), element(mid6_103108, (i_103112 + 1.0))}; call(G.sub2_4771, undefined, t243204, uint32_t(2)); }), ({ const Value t243205[] = {element(q2_103115, 3.0), element(mid6_103108, (i_103112 + 1.0))}; call(G.sub2_4771, undefined, t243205, uint32_t(2)); })}) : f3_103117), col_103104}; invoke(t243200, NM(767), SITE(153675), t243201, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_103106)) {
for (Walk t243206(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_103103, SITE(153676))) - 1.0)), Value((num(lengthOf(rings4_103103, SITE(153677))) - 2.0))})})); t243206.next();) { const Value t243207 = listOf(t243206.now()); Value i_103121 = element(t243207, 0.0); Value o_103122 = element(t243207, 1.0);
{
Value f3_103123 = ({ const Value t243208[] = {({ const Value t243209[] = {element(mid6_103108, i_103121), element(mid6_103108, o_103122)}; call(G.sub2_4771, undefined, t243209, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243208, uint32_t(1)); });
{ double j_103124 = 1.0;
for (; ({ double t243211 = j_103124; (t243211 < (num(m3_103107) - 1.0)); }); (j_103124 = (j_103124 + 1.0))) {
(void)({ const Value t243212 = self; ({ const Value t243213[] = {listed({element(element(rings4_103103, i_103121), 0.0), ({ Value t243214 = element(rings4_103103, i_103121); element(t243214, j_103124); }), ({ Value t243215 = element(rings4_103103, i_103121); element(t243215, (j_103124 + 1.0)); })}), listed({f3_103123, f3_103123, f3_103123}), col_103104}; invoke(t243212, NM(3566), SITE(153678), t243213, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243216 = self; invoke(t243216, NM(913), SITE(153679), nullptr, uint32_t(0)); });
return undefined;
}
// ring7 145545
Value f17427(double a0_103266, double a1_103267, double b0_103268, double b1_103269, double u_103270, Value d_103259, double C7_103260, double y_103244) { 
return listed({f17426(a0_103266, b0_103268, u_103270, d_103259, C7_103260, y_103244), f17426(a1_103267, b0_103268, u_103270, d_103259, C7_103260, y_103244), f17426(a1_103267, b1_103269, u_103270, d_103259, C7_103260, y_103244), f17426(a0_103266, b1_103269, u_103270, d_103259, C7_103260, y_103244)});
}
// drop 146364
Value w17522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103541 = c[0]; 
Value q2_103542 = ({ const Value t244265 = get(self, NM(779), SITE(154684)); ({ const Value t244266[] = {k_103541}; invoke(t244265, NM(75), SITE(154685), t244266, uint32_t(1)); }); });
if (truthy(get(q2_103542, NM(174), SITE(154686)))) {
(void)({ const Value t244267 = self; ({ const Value t244268[] = {get(q2_103542, NM(174), SITE(154687))}; invoke(t244267, NM(2257), SITE(154688), t244268, uint32_t(1)); }); });
}
(void)({ const Value t244269 = get(self, NM(779), SITE(154689)); ({ const Value t244270[] = {k_103541}; invoke(t244269, NM(115), SITE(154690), t244270, uint32_t(1)); }); });
return undefined;
}
// into 149221
Value w17738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104921 = c[0]; Value s2_104922 = c[1]; Value st6_104923 = c[2]; Value dt_104924 = c[3]; Value jumped_104925 = c[4]; Value in__104926 = c[5]; Value cock_104927 = c[6]; 
Value T6_104928 = get(self, NM(1565), SITE(157502)); double v_104929 = std::fabs(num(({ const Value t247642 = get(st6_104923, NM(296), SITE(157503)); truthy(t247642) ? t247642 : Value(0.0); }))); double k_104930 = (12.0 + (0.35 * v_104929));
double a2_104931 = 0.0;
for (Walk t247643(listed({Value(1.0), Value(2.0), Value(3.0)})); t247643.next();) { Value d_104934 = t247643.now();
(void)(a2_104931 = ({ double t247647 = a2_104931; (t247647 + (({ Value t247646 = get(({ const Value t247644 = T6_104928; ({ const Value t247645[] = {add(s2_104922, Value((k_104930 * num(d_104934)))), G.PL_4978}; invoke(t247644, NM(81), SITE(157504), t247645, uint32_t(2)); }); }), NM(60), SITE(157505)); (num(t247646) - num(get(me_104921, NM(60), SITE(157506)))); }) / 3.0)); }));
}
Value go4_104932 = ({ const Value t247648[] = {Value(v_104929), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t247648, uint32_t(3)); }); double want_104933 = (num(({ const Value t247649[] = {Value(({ double t247654 = ({ double t247650 = a2_104931; (t247650 * (truthy(in__104926) ? 0.1 : 0.07)); }); (t247654 - (truthy(in__104926) ? 0.0 : ({ Value t247653 = get(me_104921, NM(60), SITE(157507)); (num(t247653) - num(get(({ const Value t247651 = T6_104928; ({ const Value t247652[] = {Value((num(s2_104922) - 14.0)), G.PL_4978}; invoke(t247651, NM(81), SITE(157508), t247652, uint32_t(2)); }); }), NM(60), SITE(157509)))); }))); })), Value((truthy(cock_104927) ? (-0.07) : (-0.11))), Value((truthy(cock_104927) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t247649, uint32_t(3)); })) * num(go4_104932));
(void)({ const Value t247660 = (truthy(({ const Value t247659 = ({ const Value t247658 = jumped_104925; truthy(t247658) ? t247658 : Value(({ Value t247657 = get(self, NM(3647), SITE(157512)); equal(t247657, ({ 0.0; undefined; })); })); }); truthy(t247659) ? t247659 : Value(equal(get(self, NM(857), SITE(157513)), null)); })) ? Value(want_104933) : ({ Value t247656 = get(self, NM(3647), SITE(157510)); add(t247656, Value(({ double t247655 = (want_104933 - num(get(self, NM(3647), SITE(157511)))); (t247655 * (1.0 - std::exp(((-num(dt_104924)) * 2.2)))); }))); })); set(self, NM(3647), t247660, SITE(157514)); t247660; });
return ({ Value t247662 = get(self, NM(3647), SITE(157515)); add(t247662, Value((truthy(in__104926) ? ({ double t247661 = ((num(get(me_104921, NM(152), SITE(157516))) * v_104929) / 9.0); (t247661 + (truthy(get(st6_104923, NM(780), SITE(157519))) ? (num(get(get(self, NM(1195), SITE(157517)), NM(610), SITE(157518))) * 0.5) : 0.0)); }) : 0.0))); });
}
// function 149374
Value w17747(const Call& c) { (void)c;   const Value s2_104946 = c.fn->held_()[0]; const Value back6_104958 = c.fn->held_()[1];  Value q2_105047 = c[0]; 
return ({ const Value t248462 = get(q2_105047, NM(475), SITE(158315)); !truthy(t248462) ? t248462 : Value(({ Value t248461 = add(get(q2_105047, NM(103), SITE(158316)), Value(200.0)); less(t248461, Value(((num(s2_104946) - num(back6_104958)) - 4.0)), 1); })); });
}
// function 149557
Value w17771(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104983 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value yard4_105102 = c.fn->held_()[2]; const Value alive2_105103 = c.fn->held_()[3];   
return ({ const Value t248576 = get(self, NM(1579), SITE(158415)); ({ const Value t248577[] = {self, K2_104983, s2_104946, ({ Arr* t248578 = array(2); spread(t248578, yard4_105102); spread(t248578, alive2_105103); Value{t248578}; })}; invoke(t248576, NM(451), SITE(158416), t248577, uint32_t(4)); }); });
}
// dust 151787
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value o_106379 = c[0]; Value u_106380 = c[1]; 
bool leg3_106381 = (Jmod(num(u_106380), 2.2) > 1.1); double w_106382 = (std::sin(((num(u_106380) * G.TAU63_5032) * 2.6)) * 0.06);
(void)({ const Value t251356[] = {o_106379, Value((G.STAND2_5056 - (0.03 * double(leg3_106381)))), Value((leg3_106381 ? 26.0 : 6.0)), Value((leg3_106381 ? 30.0 : 22.0)), (leg3_106381 ? TX(14029) : TX(4210)), (leg3_106381 ? TX(14030) : TX(4210))}; call(G.pose3_5072, undefined, t251356, uint32_t(6)); });
(void)({ const Value t251357 = o_106379; const Value t251358 = Value(10.0); const Value t251359 = element(t251357, t251358); const Value t251360 = add(t251359, Value(w_106382)); put(t251357, t251358, t251360); t251360; });
(void)({ const Value t251361 = o_106379; const Value t251362 = Value(12.0); const Value t251363 = element(t251361, t251362); const double t251364 = (num(t251363) - w_106382); put(t251361, t251362, Value(t251364)); t251364; });
return undefined;
}
// has6 152409
Value w18003(const Call& c) { Globals& G = *now_; (void)c;     Value w_106524 = c[0]; 
return ({ const Value t251747[] = {Value(function(w18004, "", 1, {w_106524}, 2))}; call(G.call2_5092, undefined, t251747, uint32_t(1)); });
}
// draw 155435
Value w18231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108110 = c[0]; Value rival_108111 = c[1]; Value dt_108112 = c[2]; 
(void)({ const Value t256502 = get(self, NM(103), SITE(165316)); ({ const Value t256503[] = {Value(!truthy(({ Value t256505; t256505 = ({ const Value t256506 = get(self, NM(1603), SITE(165317)); if (t256506.none()) goto L256504; get(t256506, NM(280), SITE(165318)); }); L256504: t256505; })))}; invoke(t256502, NM(2650), SITE(165319), t256503, uint32_t(1)); }); });
{ Finally fin_256507([&] {
(void)({ const Value t256508 = get(self, NM(103), SITE(165320)); invoke(t256508, NM(101), SITE(165321), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t256509 = self; ({ const Value t256510[] = {t_108110, rival_108111, dt_108112}; invoke(t256509, NM(193), SITE(165322), t256510, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156109
Value w18273(const Call& c) { (void)c;     Value h4_108400 = c[0]; 
return element(h4_108400, 0.0);
}
// function 156438
Value w18327(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_108480 = c.fn->held_()[1];  Value e_108503 = c[0]; 
if (({ Value t257913 = get(e_108503, NM(2575), SITE(166725)); equal(t257913, id_108463->v); })) {
(void)({ const Value t257914[] = {Value(false)}; call(end2_108480, undefined, t257914, uint32_t(1)); });
}
return undefined;
}
// function 156465
Value w18337(const Call& c) { (void)c;     const Value t258094 = listOf(c[0]); Value n3_108532 = element(t258094, 0.0); Value k_108533 = c[1]; 
return listed({k_108533, n3_108532});
}
// fit 157710
Value w18437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259006 = c[0]; if (t259006.undef()) t259006 = Value(object()); const Value t259007 = t259006; needObject(t259007); Value t259008 = get(t259007, NM(2011), SITE(167786)); if (t259008.undef()) t259008 = Value(1400.0); Value kg_108850 = t259008; Value t259009 = get(t259007, NM(736), SITE(167787)); if (t259009.undef()) t259009 = Value(false); Value two11_108851 = t259009; Value t259010 = get(t259007, NM(1146), SITE(167788)); if (t259010.undef()) t259010 = Value((-1.0)); Value car3_108852 = t259010; Value t259011 = get(t259007, NM(85), SITE(167789)); if (t259011.undef()) t259011 = Value(0.0); Value len3_108853 = t259011; 
double m3_108854 = std::sqrt((num(kg_108850) / 1400.0));
(void)({ const Value t259013 = ({ const Value t259012[] = {made(SHAPE(2540), {kg_108850, two11_108851, car3_108852, len3_108853})}; call(G.fitting_5260, undefined, t259012, uint32_t(1)); }); set(self, NM(1204), t259013, SITE(167790)); t259013; });
(void)({ const Value t259014 = kg_108850; set(self, NM(2011), t259014, SITE(167791)); t259014; });
(void)({ const Value t259015 = two11_108851; set(self, NM(736), t259015, SITE(167792)); t259015; });
(void)({ const double t259016 = (0.05 + (0.05 * m3_108854)); set(self, NM(2078), Value(t259016), SITE(167793)); t259016; });
(void)({ const double t259017 = (4.0 * num(get(self, NM(2078), SITE(167794)))); set(self, NM(1247), Value(t259017), SITE(167795)); t259017; });
(void)({ const double t259018 = (0.05 + (0.035 * m3_108854)); set(self, NM(1520), Value(t259018), SITE(167796)); t259018; });
return undefined;
}
// courseOf 158545
Value w18491(const Call& c) { Globals& G = *now_; (void)c;     Value id_109255 = c[0]; Value world_109256 = c[1]; 
Value c2_109257 = ({ const Value t260020 = G.COURSES_5325; ({ const Value t260021[] = {Value(function(w18492, "", 1, {id_109255}, 2))}; invoke(t260020, NM(208), SITE(168714), t260021, uint32_t(1)); }); });
if (!truthy(c2_109257)) {
return null;
}
Value w_109258 = ({ const Value t260026 = world_109256; truthy(t260026) ? t260026 : ({ Value t260025 = get(c2_109257, NM(516), SITE(168715)); f622(t260025, made(SHAPE(2544), {({ const Value t260022 = G.LANDS2_4153; ({ const Value t260023[] = {Value(function(w18493, "", 1, {c2_109257}, 2))}; invoke(t260022, NM(208), SITE(168716), t260023, uint32_t(1)); }); }), Value(1.0), ({ Value t260024 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t260024, get(c2_109257, NM(1468), SITE(168717))); })})); }); });
(void)({ const Value t260028 = ({ const Value t260027[] = {c2_109257}; call(G.gateOf_4656, undefined, t260027, uint32_t(1)); }); set(w_109258, NM(1933), t260028, SITE(168718)); t260028; });
return ({ Obj* t260029 = object(4); copyInto(t260029, c2_109257); t260029->put(NM(515), w_109258); t260029->put(NM(81), Value(function(w18494, "at", 1, {w_109258, c2_109257}, 0))); t260029->put(NM(2246), Value(function(w18495, "grid", 1, {c2_109257}, 2))); Value{t260029}; });
}
// not 158616
Value w18507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109283 = c[0]; 
Value i_109284 = get(n3_109283, NM(2028), SITE(168786));
if ((looseEqual(i_109284, null) || !truthy(element(get(get(self, NM(60), SITE(168787)), NM(1516), SITE(168788)), i_109284)))) {
return glue({get(get(self, NM(472), SITE(168789)), NM(424), SITE(168790)), TX(14295)});
}
Value mine7_109285 = ({ const Value t260105[] = {({ const Value t260106[] = {get(get(get(self, NM(60), SITE(168791)), NM(863), SITE(168792)), NM(532), SITE(168793))}; call(G.bodyOf_127, undefined, t260106, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260105, uint32_t(1)); });
if (truthy(mine7_109285)) {
return mine7_109285;
}
return (truthy(({ const Value t260109[] = {({ const Value t260110[] = {i_109284}; call(G.bodyOf_127, undefined, t260110, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260109, uint32_t(1)); })) ? glue({({ const Value t260107 = get(self, NM(60), SITE(168794)); ({ const Value t260108[] = {i_109284}; invoke(t260107, NM(3959), SITE(168795), t260108, uint32_t(1)); }); }), TX(14296), get(get(self, NM(472), SITE(168796)), NM(424), SITE(168797)), TX(14297)}) : TX(2));
}
// told 159116
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109462 = c[0]; 
return made(SHAPE(2562), {get(self, NM(425), SITE(169599)), get(n3_109462, NM(1892), SITE(169600)), get(n3_109462, NM(1893), SITE(169601)), get(n3_109462, NM(2235), SITE(169602)), get(n3_109462, NM(2307), SITE(169603)), get(n3_109462, NM(2308), SITE(169604)), listed({get(n3_109462, NM(3980), SITE(169605)), get(n3_109462, NM(3981), SITE(169606))})});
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
// function 159868
Value w18634(const Call& c) { (void)c;   const Value v3_109680 = c.fn->held_()[0];  Value o_109681 = c[0]; 
return Value(equal(element(o_109681, 0.0), v3_109680));
}
// function 160242
Value w18704(const Call& c) { (void)c;     Value e_109845 = c[0]; 
return Value(({ double t262539 = ({ double t262538 = ({ Value t262535 = ({ const Value t262531 = e_109845; ({ const Value t262532[] = {TX(2057)}; invoke(t262531, NM(81), SITE(171238), t262532, uint32_t(1)); }); }); (num(t262535) * num(({ const Value t262533 = e_109845; ({ const Value t262534[] = {Value(0.0), Value(5.0)}; invoke(t262533, NM(624), SITE(171239), t262534, uint32_t(2)); }); }))); }); (t262538 * (0.35 + (0.4 * num(({ const Value t262536 = e_109845; ({ const Value t262537[] = {Value(255.0), Value(310.0)}; invoke(t262536, NM(652), SITE(171240), t262537, uint32_t(2)); }); }))))); }); (t262539 * double(less(get(e_109845, NM(140), SITE(171241)), Value(1700.0), 0))); }));
}
// function 160315
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109912 = c[0]; 
return Value((({ Value t262991 = ({ const Value t262988[] = {e_109912, TX(14468), TX(2103), TX(14469), TX(14470), TX(13264)}; call(G.at16_5367, undefined, t262988, uint32_t(6)); }); (num(t262991) * num(({ Value t262990 = ({ double t262989 = (0.7 * num(get(e_109912, NM(502), SITE(171460)))); add(Value(t262989), get(e_109912, NM(426), SITE(171461))); }); add(t262990, Value((0.5 * num(get(e_109912, NM(549), SITE(171462)))))); }))); }) * 0.9));
}
// function 160521
Value w18913(const Call& c) { (void)c;     Value e_110062 = c[0]; 
return Value(({ double t263873 = ({ double t263872 = ({ double t263869 = (num(({ const Value t263865 = e_110062; ({ const Value t263866[] = {TX(265), TX(179), TX(14449), TX(486), TX(2057)}; invoke(t263865, NM(81), SITE(171859), t263866, uint32_t(5)); }); })) * 0.35); (t263869 + (0.9 * num(({ const Value t263867 = e_110062; ({ const Value t263868[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t263867, NM(652), SITE(171860), t263868, uint32_t(3)); }); })))); }); (t263872 * num(({ const Value t263870 = e_110062; ({ const Value t263871[] = {Value((-4.0)), Value(1.0)}; invoke(t263870, NM(624), SITE(171861), t263871, uint32_t(2)); }); }))); }); (t263873 * double(less(get(e_110062, NM(140), SITE(171862)), Value(1700.0), 0))); }));
}
// function 160558
Value w18949(const Call& c) { (void)c;     Value e_110098 = c[0]; 
return Value((({ Value t264143 = ({ Value t264140 = get(e_110098, NM(549), SITE(172006)); add(t264140, Value((0.4 * num(get(e_110098, NM(426), SITE(172007)))))); }); (num(t264143) * num(add(Value(0.5), ({ const Value t264141 = e_110098; ({ const Value t264142[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t264141, NM(652), SITE(172008), t264142, uint32_t(3)); }); })))); }) * 0.9));
}
// function 160599
Value w18987(const Call& c) { (void)c;     Value e_110136 = c[0]; 
return Value((({ Value t264366 = ({ const Value t264362 = e_110136; ({ const Value t264363[] = {TX(600), TX(486), TX(3654), TX(618)}; invoke(t264362, NM(81), SITE(172139), t264363, uint32_t(4)); }); }); (num(t264366) * ({ double t264365 = ({ double t264364 = (0.9 * num(get(e_110136, NM(502), SITE(172140)))); (t264364 + (0.7 * num(get(e_110136, NM(426), SITE(172141))))); }); (t264365 + (0.25 * num(get(e_110136, NM(549), SITE(172142))))); })); }) * 0.8));
}
// function 160637
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value e_110174 = c[0]; 
return Value(({ double t264657 = ({ double t264655 = ({ double t264654 = ({ Value t264651 = ({ const Value t264648 = e_110174; ({ const Value t264649[] = {Value(140.0), Value(215.0)}; invoke(t264648, NM(652), SITE(172293), t264649, uint32_t(2)); }); }); (num(t264651) * num(({ Value t264650 = get(e_110174, NM(426), SITE(172294)); add(t264650, get(e_110174, NM(549), SITE(172295))); }))); }); (t264654 * num(({ const Value t264652 = e_110174; ({ const Value t264653[] = {TX(179)}; invoke(t264652, NM(81), SITE(172296), t264653, uint32_t(1)); }); }))); }); (t264655 * double(less(get(e_110174, NM(140), SITE(172297)), Value(1400.0), 0))); }); (t264657 * num(({ const Value t264656[] = {get(e_110174, NM(608), SITE(172298)), Value(10.0), Value(15.0)}; call(G.up4_5387, undefined, t264656, uint32_t(3)); }))); }));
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
// function 161837
Value w19185(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110726 = c.fn->held_()[0];   
(void)({ const bool t266831 = true; set(b_110726, NM(2373), Value(t266831), SITE(174289)); t266831; });
(void)({ const Value t266832 = self; ({ const Value t266833[] = {b_110726, Value(0.5)}; invoke(t266832, NM(4135), SITE(174290), t266833, uint32_t(2)); }); });
return undefined;
}
// function 162697
Value w19272(const Call& c) { (void)c;      
return Value(object());
}
// function 162892
Value w19320(const Call& c) { (void)c;     Value c2_111250 = c[0]; 
return get(c2_111250, NM(110), SITE(175779));
}
// function 163051
Value w19377(const Call& c) { (void)c;     Value x_111381 = c[0]; 
return (equal(Value(kindOf(x_111381)), TX(1963)) ? x_111381 : ({ Obj* t268826 = object(2); copyInto(t268826, x_111381); t268826->put(NM(2551), Value(0.63)); Value{t268826}; }));
}
// floor 163338
Value w19396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111453 = c[0]; 
const Value t269114 = get(self, NM(296), SITE(176410)); needObject(t269114); Value k_111454 = get(t269114, NM(152), SITE(176411)); Value X_111455 = get(t269114, NM(481), SITE(176412)); Value g_111456 = get(get(self, NM(296), SITE(176413)), NM(8), SITE(176414));
if (less(get(self, NM(769), SITE(176415)), Value(0.02), 1)) {
{
Value a2_111457 = ({ const Value t269115[] = {get(self, NM(4184), SITE(176416))}; call(X_111455, undefined, t269115, uint32_t(1)); }); double r4_111458 = ((0.14 + (0.64 * num(get(self, NM(769), SITE(176417))))) * num(k_111454)); double b_111459 = Jmax(1.6, ({ double t269116 = (0.055 * num(k_111454)); (t269116 * (0.5 + (0.5 * num(get(self, NM(769), SITE(176418)))))); })); double y_111460 = (num(g_111456) - (0.055 * num(k_111454)));
(void)({ const Value t269117 = TX(14570); set(x_111453, NM(27), t269117, SITE(176419)); t269117; });
(void)({ const Value t269118 = x_111453; invoke(t269118, NM(119), SITE(176420), nullptr, uint32_t(0)); });
(void)({ const Value t269119 = x_111453; ({ const Value t269120[] = {a2_111457, Value(y_111460), Value(r4_111458), Value(b_111459), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269119, NM(324), SITE(176421), t269120, uint32_t(7)); }); });
(void)({ const Value t269121 = x_111453; ({ const Value t269122[] = {add(a2_111457, Value((r4_111458 * 0.7))), Value((y_111460 + (b_111459 * 0.3))), Value((r4_111458 * 0.5)), Value((b_111459 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269121, NM(324), SITE(176422), t269122, uint32_t(7)); }); });
(void)({ const Value t269123 = x_111453; invoke(t269123, NM(204), SITE(176423), nullptr, uint32_t(0)); });
(void)({ const Value t269124 = TX(14571); set(x_111453, NM(289), t269124, SITE(176424)); t269124; });
(void)({ const double t269125 = 0.8; set(x_111453, NM(290), Value(t269125), SITE(176425)); t269125; });
(void)({ const Value t269126 = x_111453; invoke(t269126, NM(119), SITE(176426), nullptr, uint32_t(0)); });
(void)({ const Value t269127 = x_111453; ({ const Value t269128[] = {Value((num(a2_111457) - (r4_111458 * 0.1))), Value((y_111460 - (b_111459 * 0.1))), Value((r4_111458 * 0.6)), Value((b_111459 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t269127, NM(324), SITE(176427), t269128, uint32_t(7)); }); });
(void)({ const Value t269129 = x_111453; invoke(t269129, NM(291), SITE(176428), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(885), SITE(176429)))) {
for (Walk t269130(get(self, NM(885), SITE(176430))); t269130.next();) { const Value t269131 = listOf(t269130.now()); Value m3_111461 = element(t269131, 0.0); Value d_111462 = element(t269131, 1.0); Value side8_111463 = element(t269131, 2.0); Value wet7_111464 = element(t269131, 3.0);
(void)({ Value t269133 = ({ const Value t269132[] = {m3_111461}; call(X_111455, undefined, t269132, uint32_t(1)); }); f5475(x_111453, t269133, (num(g_111456) - ((truthy(side8_111463) ? 0.045 : 0.13) * num(k_111454))), k_111454, d_111462, wet7_111464, undefined); });
}
}
return undefined;
}
// function 164268
Value w19448(const Call& c) { (void)c;     Value h4_111862 = c[0]; 
return ({ const Value t270359 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270360[] = {Value(function(w19449, "", 1, {h4_111862}, 2))}; invoke(t270359, NM(16), SITE(177360), t270360, uint32_t(1)); }); });
}
// dim14 164272
Value w19452(const Call& c) { (void)c;     Value c2_111866 = c[0]; Value f3_111867 = c[1]; 
return listed({Value((num(element(c2_111866, 0.0)) * num(f3_111867))), Value((num(element(c2_111866, 1.0)) * num(f3_111867))), Value((num(element(c2_111866, 2.0)) * num(f3_111867)))});
}
// function 164554
Value w19494(const Call& c) { (void)c;   const Value q2_112010 = c.fn->held_()[0]; const double e_112014 = num(c.fn->held_()[1]);  Value v_112018 = c[0]; Value i_112019 = c[1]; 
return Value(Jmin(255.0, num(add(v_112018, Value(({ double t270885 = (({ Value t270884 = element(q2_112010, i_112019); (num(t270884) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_112019))); }) * e_112014); (t270885 * (1.0 - ((num(v_112018) / 255.0) * 0.75))); }))))));
}
// function 164914
Value w19543(const Call& c) { (void)c;     Value a2_112361 = c[0]; Value b_112362 = c[1]; 
return Value(({ Value t271569 = get(a2_112361, NM(171), SITE(178383)); (num(t271569) - num(get(b_112362, NM(171), SITE(178384)))); }));
}
// past 165925
Value w19639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112785 = c[0]; Value v_112786 = c[1]; Value dt_112787 = c[2]; Value d_112788 = c[3]; Value len3_112789 = c[4]; Value things21_112790 = c[5]; Value kind3_112791 = c[6]; Value t272479 = c[7]; if (t272479.undef()) t272479 = Value(array()); Value folk4_112792 = t272479; 
if (truthy(get(self, NM(638), SITE(179297)))) {
(void)({ const double t272480 = (num(s2_112785) - num(d_112788)); set(self, NM(58), Value(t272480), SITE(179298)); t272480; });
} else {
(void)(d_112788 = Value((num(s2_112785) - num(get(self, NM(58), SITE(179299))))));
}
double pump_112793 = 0.0;
if (equal(kind3_112791, TX(54))) {
{
(void)(pump_112793 = 99.0);
{ double q2_112795 = 0.0;
for (; ({ double t272482 = q2_112795; less(Value(t272482), get(G.STOP_1423, NM(1099), SITE(179300)), 0); }); (q2_112795 = (q2_112795 + 1.0))) {
{
double e_112796 = (num(({ const Value t272483[] = {made(SHAPE(516), {Value((num(s2_112785) - num(d_112788)))}), Value(q2_112795)}; call(G.dockAt_1429, undefined, t272483, uint32_t(2)); })) - num(s2_112785));
if (((e_112796 > (-0.6)) && (e_112796 < pump_112793))) {
(void)(pump_112793 = e_112796);
}
}
} }
}
} else {
(void)(pump_112793 = (-9.0));
}
Value x_112794 = ({ const Value t272484 = get(self, NM(2467), SITE(179301)); ({ const Value t272485[] = {made(SHAPE(2703), {s2_112785, v_112786, dt_112787, len3_112789, d_112788, (truthy(get(self, NM(638), SITE(179302))) ? things21_112790 : Value(array())), Value(pump_112793), get(self, NM(638), SITE(179303)), kind3_112791, (truthy(({ const Value t272491 = get(self, NM(638), SITE(179307)); !truthy(t272491) ? t272491 : get(get(self, NM(2467), SITE(179308)), NM(2193), SITE(179309)); })) ? ({ const Value t272486 = self; ({ const Value t272487[] = {kind3_112791, Value((num(s2_112785) - num(d_112788))), Value(std::fabs(({ Value t272490 = get(self, NM(456), SITE(179304)); (num(t272490) - ({ Value t272489 = ({ const Value t272488[] = {d_112788}; call(G.slip_1428, undefined, t272488, uint32_t(1)); }); (num(t272489) * num(get(G.STOP_1423, NM(442), SITE(179305)))); })); })))}; invoke(t272486, NM(1986), SITE(179306), t272487, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(638), SITE(179310))) ? folk4_112792 : Value(array()))})}; invoke(t272484, NM(655), SITE(179311), t272485, uint32_t(1)); }); });
(void)({ const Value t272495 = (less(x_112794, Value(0.0), 0) ? Value(({ Value t272492 = get(self, NM(456), SITE(179312)); (num(t272492) * (1.0 + (num(x_112794) / num(get(G.STOP_1423, NM(442), SITE(179313)))))); })) : ({ Value t272494 = get(self, NM(456), SITE(179314)); add(t272494, Value((num(x_112794) * num(({ const Value t272493[] = {d_112788}; call(G.beside2_1750, undefined, t272493, uint32_t(1)); }))))); })); set(self, NM(442), t272495, SITE(179315)); t272495; });
(void)({ const Value t272496 = self; ({ const Value t272497[] = {s2_112785, d_112788}; invoke(t272496, NM(452), SITE(179316), t272497, uint32_t(2)); }); });
return undefined;
}
// look 166608
Value w19684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273361 = c[0]; needObject(t273361); Value s2_113038 = get(t273361, NM(103), SITE(180135)); Value v_113039 = get(t273361, NM(296), SITE(180136)); Value at19_113040 = get(t273361, NM(81), SITE(180137)); Value mu_113041 = get(t273361, NM(2020), SITE(180138)); Value t273362 = get(t273361, NM(186), SITE(180139)); if (t273362.undef()) t273362 = Value(0.0); Value c2_113042 = t273362; Value t273363 = get(t273361, NM(87), SITE(180140)); if (t273363.undef()) t273363 = Value(0.82); Value share9_113043 = t273363; 
double slow5_113044 = ((0.62 * num(mu_113041)) * 9.81); double far8_113045 = (({ double t273364 = ((num(v_113039) * num(v_113039)) / (2.0 * slow5_113044)); (t273364 + (num(v_113039) * 4.0)); }) + 60.0);
double top3_113046 = 1000.0; Value least_113047 = null;
double k0_113048 = std::floor((num(s2_113038) / G.STEP16_5545)); double n3_113049 = std::ceil((far8_113045 / G.STEP16_5545));
if ((((!equal(({ Value t273366; t273366 = ({ const Value t273367 = get(self, NM(16), SITE(180141)); if (t273367.none()) goto L273365; get(t273367, NM(81), SITE(180142)); }); L273365: t273366; }), at19_113040) || !equal(get(get(self, NM(16), SITE(180143)), NM(2020), SITE(180144)), mu_113041)) || !equal(get(get(self, NM(16), SITE(180145)), NM(87), SITE(180146)), share9_113043)) || less(get(get(get(self, NM(16), SITE(180147)), NM(302), SITE(180148)), NM(111), SITE(180149)), Value(4000.0), 1))) {
(void)({ const Value t273368 = made(SHAPE(2712), {at19_113040, mu_113041, share9_113043, construct(global(NM(653), SITE(180150)), nullptr, uint32_t(0))}); set(self, NM(16), t273368, SITE(180151)); t273368; });
}
Value M7_113050 = get(get(self, NM(16), SITE(180152)), NM(302), SITE(180153));
{ double i_113051 = 0.0;
for (; (i_113051 <= n3_113049); (i_113051 = (i_113051 + 1.0))) {
{
double k_113052 = (k0_113048 + i_113051);
Value q2_113053 = ({ const Value t273370 = M7_113050; ({ const Value t273371[] = {Value(k_113052)}; invoke(t273370, NM(75), SITE(180154), t273371, uint32_t(1)); }); });
if (({ Value t273372 = q2_113053; equal(t273372, ({ 0.0; undefined; })); })) {
(void)({ const Value t273373 = M7_113050; ({ const Value t273374[] = {Value(k_113052), (q2_113053 = ({ const Value t273375[] = {({ const Value t273376[] = {Value((k_113052 * G.STEP16_5545))}; call(at19_113040, undefined, t273376, uint32_t(1)); }), mu_113041, c2_113042, share9_113043}; call(G.carries2_5273, undefined, t273375, uint32_t(4)); }))}; invoke(t273373, NM(76), SITE(180155), t273374, uint32_t(2)); }); });
}
if (less(q2_113053, Value(400.0), 1)) {
continue;
}
double d_113054 = Jmax(0.0, ({ double t273377 = ((k_113052 * G.STEP16_5545) - num(s2_113038)); (t273377 - (num(v_113039) * 0.15)); })); double w_113055 = std::sqrt((({ Value t273378 = q2_113053; (num(t273378) * num(q2_113053)); }) + ((2.0 * slow5_113044) * d_113054)));
if ((w_113055 < top3_113046)) {
(void)(top3_113046 = w_113055);
}
if (((d_113054 > 0.0) && (!truthy(least_113047) || ({ Value t273379 = q2_113053; less(t273379, Value((num(get(least_113047, NM(296), SITE(180156))) - 0.3)), 0); })))) {
{
if (((!truthy(least_113047) || ({ Value t273380 = q2_113053; less(t273380, Value((num(get(least_113047, NM(296), SITE(180157))) * 0.97)), 0); })) || less(Value(d_113054), add(get(least_113047, NM(473), SITE(180158)), Value(120.0)), 0))) {
(void)(least_113047 = made(SHAPE(2713), {Value((k_113052 * G.STEP16_5545)), Value(d_113054), q2_113053, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_113047)) {
{
(void)({ Value t273383 = least_113047; ({ const double t273382 = Jsign(num(({ const Value t273381[] = {get(least_113047, NM(103), SITE(180159))}; call(at19_113040, undefined, t273381, uint32_t(1)); }))); set(t273383, NM(271), Value(t273382), SITE(180160)); t273382; }); });
{ double k_113056 = k0_113048;
for (; ({ double t273386 = ({ double t273385 = k_113056; (t273385 * G.STEP16_5545); }); less(Value(t273386), get(least_113047, NM(103), SITE(180161)), 0); }); (k_113056 = (k_113056 + 1.0))) {
{
Value q2_113057 = ({ const Value t273387 = M7_113050; ({ const Value t273388[] = {Value(k_113056)}; invoke(t273387, NM(75), SITE(180162), t273388, uint32_t(1)); }); });
if ((less(q2_113057, Value((num(get(least_113047, NM(296), SITE(180163))) * 1.25)), 0) && less(Value(({ double t273389 = k_113056; (t273389 * G.STEP16_5545); })), s2_113038, 1))) {
{
double e_113058 = k_113056;
while (({ Value t273392 = ({ const Value t273390 = M7_113050; ({ const Value t273391[] = {Value(e_113058)}; invoke(t273390, NM(75), SITE(180164), t273391, uint32_t(1)); }); }); less(t273392, Value((num(get(least_113047, NM(296), SITE(180165))) * 1.25)), 0); })) {
(e_113058 = (e_113058 + 1.0));
}
if (({ double t273394 = ({ double t273393 = e_113058; (t273393 * G.STEP16_5545); }); less(Value(t273394), get(least_113047, NM(103), SITE(180166)), 1); })) {
{
(void)({ Value t273397 = least_113047; ({ const double t273396 = (({ double t273395 = k_113056; (t273395 * G.STEP16_5545); }) - num(s2_113038)); set(t273397, NM(473), Value(t273396), SITE(180167)); t273396; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t273398 = top3_113046; set(self, NM(13), Value(t273398), SITE(180168)); t273398; });
(void)({ const Value t273399 = least_113047; set(self, NM(113), t273399, SITE(180169)); t273399; });
return self;
}
// d 167270
double f19733(double k_113365, Value free4_113332, Value R6_113347, Value q2_113323) { 
return ((truthy(({ const Value t274508 = free4_113332; !truthy(t274508) ? t274508 : element(get(R6_113347, NM(203), SITE(181251)), k_113365); })) ? 6.0 : 2.6) * num(q2_113323));
}
// leaping 167776
Value w19772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113533 = c[0]; 
Value L5_113534 = get(self, NM(1231), SITE(181703));
if (!truthy(L5_113534)) {
return undefined;
}
(void)({ const Value t275028 = L5_113534; const Value t275030 = get(t275028, NM(1245), SITE(181704)); const Value t275031 = add(t275030, dt_113533); set(t275028, NM(1245), t275031, SITE(181705)); t275031; });
Value u_113535 = (truthy(({ const Value t275038 = ({ const Value t275037 = get(self, NM(1850), SITE(181711)); !truthy(t275037) ? t275037 : ({ Value t275035; t275035 = ({ const Value t275036 = get(self, NM(1603), SITE(181712)); if (t275036.none()) goto L275034; get(t275036, NM(1510), SITE(181713)); }); L275034: t275035; }); }); !truthy(t275038) ? t275038 : Value(less(get(L5_113534, NM(1245), SITE(181714)), Value(8.0), 0)); })) ? ({ const Value t275032 = get(get(get(self, NM(1603), SITE(181706)), NM(1510), SITE(181707)), NM(544), SITE(181708)); ({ const Value t275033[] = {get(L5_113534, NM(428), SITE(181709))}; invoke(t275032, NM(3091), SITE(181710), t275033, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t275041 = ({ Value t275040 = get(L5_113534, NM(123), SITE(181715)); add(t275040, Value((({ Value t275039 = get(L5_113534, NM(428), SITE(181716)); (num(t275039) - num(get(L5_113534, NM(123), SITE(181717)))); }) * num(u_113535)))); }); set(self, NM(633), t275041, SITE(181718)); t275041; });
if (less(u_113535, Value(1.0), 3)) {
(void)({ const Value t275042 = null; set(self, NM(1231), t275042, SITE(181719)); t275042; });
}
return undefined;
}
// function 168018
Value w19798(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_113576 = c[0]; 
(void)({ const Value t275333 = null; set(self, NM(2977), t275333, SITE(182116)); t275333; });
if (!truthy(({ const Value t275334 = m3_113576; invoke(t275334, NM(3871), SITE(182117), nullptr, uint32_t(0)); }))) {
(void)({ const Value t275335 = G.CANNOT_255; set(self, NM(2604), t275335, SITE(182118)); t275335; });
} else {
if (truthy(get(self, NM(1850), SITE(182119)))) {
(void)({ const Value t275337 = ({ const Value t275336[] = {self}; construct(get(m3_113576, NM(3873), SITE(182120)), t275336, uint32_t(1)); }); set(self, NM(1603), t275337, SITE(182121)); t275337; });
}
}
return undefined;
}
// function 168434
Value w19832(const Call& c) { (void)c;   const Value x_113721 = c.fn->held_()[0]; const double X_113728 = num(c.fn->held_()[1]); const double d_113730 = num(c.fn->held_()[2]); const double Y_113729 = num(c.fn->held_()[3]);  const Value t276072 = listOf(c[0]); Value e_113731 = element(t276072, 0.0); Value f4_113732 = element(t276072, 1.0); Value k_113733 = c[1]; 
return (truthy(k_113733) ? ({ const Value t276073 = x_113721; ({ const Value t276074[] = {Value(((X_113728 + 4.0) + (d_113730 * num(e_113731)))), add(Value(Y_113729), f4_113732)}; invoke(t276073, NM(276), SITE(182970), t276074, uint32_t(2)); }); }) : ({ const Value t276075 = x_113721; ({ const Value t276076[] = {Value(((X_113728 + 4.0) + (d_113730 * num(e_113731)))), add(Value(Y_113729), f4_113732)}; invoke(t276075, NM(326), SITE(182971), t276076, uint32_t(2)); }); }));
}
// function 168743
Value w19866(const Call& c) { (void)c;   const double lies4_113968 = num(c.fn->held_()[0]);  Value v_113973 = c[0]; Value i2_113974 = c[1]; 
return add(v_113973, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113974)) - num(v_113973)) * lies4_113968)));
}
// peak3 168861
Value f19880(Value X_114030, Value y2_114031, Value x_113866, Value soft9_113891) { 
(void)f19878(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_114030, y2_114031, x_113866, soft9_113891);
(void)f19878(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_114030, y2_114031, x_113866, soft9_113891);
return undefined;
}
Value w19880(const Call& c) { (void)c; const Value x_113866 = c.fn->held_()[0]; const Value soft9_113891 = c.fn->held_()[1]; return Value(f19880(c[0], c[1], x_113866, soft9_113891)); }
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
// function 169552
Value w19952(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277846 = self; invoke(t277846, NM(1064), SITE(184952), nullptr, uint32_t(0)); });
}
// function 169556
Value w19956(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114334 = c.fn->held_()[0];   
return ({ const Value t277852 = self; ({ const Value t277853[] = {(equal(get(get(b_114334, NM(105), SITE(184960)), NM(117), SITE(184961)), TX(2)) ? null : Value(num(get(get(b_114334, NM(105), SITE(184958)), NM(117), SITE(184959)))))}; invoke(t277852, NM(1064), SITE(184962), t277853, uint32_t(1)); }); });
}
// weather 171370
Value w20117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114999 = c[0]; Value t279966 = c[1]; if (t279966.undef()) t279966 = Value(0.0); Value mm_115000 = t279966; 
(void)({ const Value t279969 = ({ const Value t279967[] = {Value((num(mu_114999) / num(({ const Value t279968 = get(get(self, NM(1565), SITE(187106)), NM(2020), SITE(187107)); truthy(t279968) ? t279968 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t279967, uint32_t(3)); }); set(self, NM(2361), t279969, SITE(187108)); t279969; });
(void)({ const Value t279970 = mm_115000; set(self, NM(777), t279970, SITE(187109)); t279970; });
return undefined;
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
// ask 172525
Value w20238(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15014), TX(15342), TX(15343)}), listed({TX(1324), TX(15344), TX(15345)})})});
}
// then 172695
Value w20300(const Call& c) { (void)c;     Value x_115253 = c[0]; Value k_115254 = c[1]; 
return (equal(k_115254, TX(3232)) ? listed({listed({TX(248), TX(15528)}), listed({TX(3248), TX(15529), TX(15530)}), listed({TX(3248), TX(15531), TX(15532)}), listed({TX(2), TX(15533)}), listed({TX(3248), TX(15534), TX(15535)})}) : ({ Arr* t280410 = array(4); t280410->push(listed({TX(248), TX(15528)})); spread(t280410, (equal(k_115254, TX(15523)) ? listed({listed({TX(3248), TX(15536), TX(5064)}), listed({TX(2), TX(15537)})}) : Value(array()))); t280410->push(listed({TX(3248), TX(15538), TX(15539)})); t280410->push(listed({TX(2), TX(15540)})); Value{t280410}; }));
}
// log 172729
Value w20310(const Call& c) { (void)c;     Value x_115264 = c[0]; Value k_115265 = c[1]; 
return element(made(SHAPE(2810), {TX(15581), TX(15582), TX(15583), TX(15584)}), k_115265);
}
// act 172807
Value w20326(const Call& c) { (void)c;     Value x_115282 = c[0]; Value k_115283 = c[1]; Value D11_115284 = c[2]; 
(void)({ const Value t280432 = TX(3238); set(get(get(x_115282, NM(103), SITE(187724)), NM(2212), SITE(187725)), NM(101), t280432, SITE(187726)); t280432; });
(void)({ const double t280433 = 1.0; set(get(x_115282, NM(116), SITE(187727)), NM(2230), Value(t280433), SITE(187728)); t280433; });
(void)({ const Value t280434 = D11_115284; ({ const Value t280435[] = {get(x_115282, NM(103), SITE(187729))}; invoke(t280434, NM(2744), SITE(187730), t280435, uint32_t(1)); }); });
return undefined;
}
// function 173093
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value x_115370 = c[0]; 
return ({ const Value t280509 = ({ const Value t280507[] = {x_115370}; call(G.open8_5727, undefined, t280507, uint32_t(1)); }); truthy(t280509) ? t280509 : ({ const Value t280508[] = {x_115370}; call(G.night9_5728, undefined, t280508, uint32_t(1)); }); });
}
// given 173691
Value w20456(const Call& c) { (void)c;      
return TX(2);
}
// function 174350
Value w20596(const Call& c) { (void)c;     Value q2_115689 = c[0]; 
return Value(equal(get(q2_115689, NM(152), SITE(188276)), TX(770)));
}
// clean 174452
Value w20605(const Call& c) { (void)c;     Value s2_115706 = c[0]; Value t281074 = c[1]; if (t281074.undef()) t281074 = Value(6.0); Value n3_115707 = t281074; 
return made(SHAPE(2829), {TX(3499), n3_115707, glue({n3_115707, TX(15966)}), Value(true)});
}
// text 174524
Value w20632(const Call& c) { (void)c;      
return TX(15984);
}
// text 174526
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115745 = c[0]; 
Value c2_115746 = ({ const Value t281127 = get(s2_115745, NM(1516), SITE(188353)); ({ const Value t281128[] = {Value(function(w20641, "", 1, {s2_115745}, 2))}; invoke(t281127, NM(208), SITE(188354), t281128, uint32_t(1)); }); });
return glue({TX(15991), ({ const Value t281129[] = {get(c2_115746, NM(532), SITE(188355))}; call(G.ours2_5776, undefined, t281129, uint32_t(1)); }), TX(15992), ({ const Value t281130[] = {({ const Value t281131[] = {Value(f5778(c2_115746))}; call(G.round52_5757, undefined, t281131, uint32_t(1)); })}; call(G.money_5756, undefined, t281130, uint32_t(1)); }), TX(15993)});
}
// title 174530
Value w20643(const Call& c) { (void)c;      
return TX(15994);
}
// function 175197
Value w20773(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116005 = c[0]; 
return ({ const Value t282217 = ({ const Value t282216 = ({ const Value t282215[] = {s2_115986, c3_116005}; call(G.fit2_5935, undefined, t282215, uint32_t(2)); }); !truthy(t282216) ? t282216 : Value(less(get(get(c3_116005, NM(1845), SITE(189149)), NM(12), SITE(189150)), Value(35.0), 1)); }); !truthy(t282217) ? t282217 : Value(less(get(c3_116005, NM(2152), SITE(189151)), Value(30.0), 1)); });
}
// tyrePrice 175464
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value i_116077 = c[0]; Value k_116078 = c[1]; Value wide4_116079 = c[2]; 
return ({ const Value t282405[] = {Value(({ double t282409 = ({ double t282408 = ({ Value t282406 = get(element(G.CARS6_5767, i_116077), NM(995), SITE(189328)); (num(t282406) * num(get(element(G.TYRES2_5786, k_116078), NM(718), SITE(189329)))); }); (t282408 / num(get(({ Value t282407 = G.TYRES2_5786; element(t282407, get(element(G.CARS6_5767, i_116077), NM(459), SITE(189330))); }), NM(718), SITE(189331)))); }); (t282409 * (truthy(wide4_116079) ? 1.2 : 1.0)); }))}; call(G.round52_5757, undefined, t282405, uint32_t(1)); });
}
// heard 176875
Value w21041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116543 = c[0]; 
return ({ const Value t284123 = G.TALE_6025; ({ const Value t284124[] = {s2_116543}; invoke(t284123, NM(2131), SITE(191071), t284124, uint32_t(1)); }); });
}
// startWord 176885
Value w21049(const Call& c) { (void)c;     Value rt_116551 = c[0]; Value pro2_116552 = c[1]; 
Value s2_116553 = ({ const Value t284137 = Value(std::fabs(num(rt_116551))); ({ const Value t284138[] = {Value(2.0)}; invoke(t284137, NM(437), SITE(191077), t284138, uint32_t(1)); }); }); Value when2_116554 = (truthy(pro2_116552) ? TX(16727) : TX(16728));
return (less(rt_116551, Value((-0.25)), 0) ? glue({s2_116553, TX(16729), when2_116554, TX(2884)}) : (less(rt_116551, Value((-0.05)), 0) ? glue({s2_116553, TX(16730)}) : (less(rt_116551, Value(0.0), 0) ? TX(16731) : (less(rt_116551, Value(0.06), 0) ? TX(16732) : (less(rt_116551, Value(0.2), 0) ? TX(2) : (less(rt_116551, Value(0.4), 0) ? glue({TX(16733), when2_116554, TX(16734)}) : (less(rt_116551, Value(1.2), 0) ? glue({TX(16735), s2_116553, TX(16736), when2_116554, TX(2884)}) : glue({s2_116553, TX(16737), when2_116554, TX(2884)}))))))));
}
// function 177812
Value w21131(const Call& c) { (void)c;     Value p2_116760 = c[0]; 
(void)({ const Value t284791 = p2_116760; ({ const Value t284792[] = {Value((-0.37)), Value((-0.28)), Value(function(w21132, "", 1, {}, 2))}; invoke(t284791, NM(638), SITE(191958), t284792, uint32_t(3)); }); });
(void)({ const Value t284793 = p2_116760; ({ const Value t284794[] = {Value(0.0), Value(0.0), Value(0.012), TX(1891)}; invoke(t284793, NM(171), SITE(191959), t284794, uint32_t(4)); }); });
return undefined;
}
// function 177849
Value w21141(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116784 = c.fn->held_()[0];  Value p2_116786 = c[0]; 
Value d_116787 = ({ const Value t284856 = get(get(c2_116784, NM(103), SITE(192021)), NM(2458), SITE(192022)); truthy(t284856) ? t284856 : construct(global(NM(745), SITE(192023)), nullptr, uint32_t(0)); }); double q2_116788 = Jmod(num(get(c2_116784, NM(174), SITE(192024))), 2.0);
(void)({ const Value t284857[] = {p2_116786, d_116787, made(SHAPE(2927), {add(({ const Value t284858 = d_116787; invoke(t284858, NM(4185), SITE(192025), nullptr, uint32_t(0)); }), Value(((q2_116788 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2477, undefined, t284857, uint32_t(3)); });
return undefined;
}
// put 178215
Value w21196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116963 = c[0]; Value car3_116964 = c[1]; Value w_116965 = c[2]; Value h4_116966 = c[3]; 
if ((!equal(get(self, NM(532), SITE(192472)), i_116963) || !equal(get(self, NM(1146), SITE(192473)), car3_116964))) {
(void)({ const Value t285334 = self; ({ const Value t285335[] = {i_116963, car3_116964}; invoke(t285334, NM(2538), SITE(192474), t285335, uint32_t(2)); }); });
}
(void)({ const Value t285336 = self; ({ const Value t285337[] = {w_116965, h4_116966}; invoke(t285336, NM(142), SITE(192475), t285337, uint32_t(2)); }); });
return self;
}
// function 178332
Value w21204(const Call& c) { (void)c;     Value c2_116983 = c[0]; 
return ({ const Value t285371 = c2_116983; ({ const Value t285372[] = {TX(4092), Value(function(w21205, "", 1, {c2_116983}, 2))}; invoke(t285371, NM(2445), SITE(192525), t285372, uint32_t(2)); }); });
}
// until 178485
Value w21239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_117060 = c[0]; 
if (less(t_117060, get(self, NM(174), SITE(192700)), 1)) {
(void)({ const Value t285532 = self; ({ const Value t285533[] = {TX(509), Value((num(t_117060) - num(get(self, NM(174), SITE(192701)))))}; invoke(t285532, NM(1140), SITE(192702), t285533, uint32_t(2)); }); });
}
return self;
}
// reach7 178545
Value w21279(const Call& c) { Globals& G = *now_; (void)c;     Value m3_117072 = c[0]; Value X_117073 = c[1]; Value Y_117074 = c[2]; Value both2_117075 = c[3]; 
Value d_117076 = ({ const Value t285547 = get(m3_117072, NM(370), SITE(192720)); truthy(t285547) ? t285547 : Value(1.0); }); Value q2_117077 = listed({Value((num(Y_117074) - G.LIE_6091)), ({ const Value t285548[] = {Value(((num(d_117076) * (num(get(m3_117072, NM(7), SITE(192721))) - num(X_117073))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp48_6087, undefined, t285548, uint32_t(3)); })});
double n3_117078 = num(({ const Value t285549 = global(NM(14), SITE(192722)); ({ Arr* t285550 = array(1); spread(t285550, q2_117077); const Value t285550r = invoke(t285549, NM(1882), SITE(192723), t285550->a, uint32_t(t285550->n)); keep(t285550); t285550r; }); })); double f3_117079 = ((n3_117078 > 0.53) ? (0.53 / n3_117078) : 1.0);
(void)({ const Value t285552 = ({ Obj* t285551 = object(3); copyInto(t285551, get(m3_117072, NM(892), SITE(192724))); t285551->put(NM(329), listed({Value((num(element(q2_117077, 0.0)) * f3_117079)), Value((num(element(q2_117077, 1.0)) * f3_117079))})); copyInto(t285551, (truthy(both2_117075) ? made(SHAPE(1004), {listed({Value((num(element(q2_117077, 0.0)) * f3_117079)), Value(((num(element(q2_117077, 1.0)) * f3_117079) - 0.16))})}) : Value(0.0))); Value{t285551}; }); set(m3_117072, NM(892), t285552, SITE(192725)); t285552; });
return m3_117072;
}
// fits 179739
Value w21457(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6202;
}
// S37 181263
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value t_117959 = c[0]; Value a2_117960 = c[1]; Value b_117961 = c[2]; 
return ({ const Value t288009[] = {Value(({ double t288010 = (num(t_117959) - num(a2_117960)); (t288010 / (num(b_117961) - num(a2_117960))); }))}; call(G.ease22_6239, undefined, t288009, uint32_t(1)); });
}
// function 181897
Value w21769(const Call& c) { (void)c;   const Value G23_118240 = c.fn->held_()[0]; const Value j_118243 = c.fn->held_()[1];  Value p2_118247 = c[0]; 
return ({ const Value t288789 = p2_118247; ({ const Value t288790[] = {Value((num(get(G23_118240, NM(166), SITE(194939))) - 0.74)), add(Value((0.5 - num(get(get(G23_118240, NM(158), SITE(194940)), NM(61), SITE(194941))))), j_118243), Value(function(w21770, "", 1, {}, 2))}; invoke(t288789, NM(638), SITE(194942), t288790, uint32_t(3)); }); });
}
// function 183444
Value w21884(const Call& c) { (void)c;   const Value t0_118563 = c.fn->held_()[0];  Value q2_118564 = c[0]; 
return listed({add(t0_118563, q2_118564), TX(4247), Value((-9.0)), Value(0.3)});
}
// function 184132
Value w22006(const Call& c) { (void)c;   const Value c2_118858 = c.fn->held_()[0]; const Value b_118875 = c.fn->held_()[1];  Value ok2_118876 = c[0]; Value no_118877 = c[1]; 
Value p_118878 = ({ const Value t290246 = c2_118858; ({ const Value t290247[] = {b_118875, ok2_118876, no_118877}; invoke(t290246, NM(4069), SITE(196111), t290247, uint32_t(3)); }); });
(void)({ Value t290249; t290249 = ({ const Value t290250 = p_118878; if (t290250.none()) goto L290248; const Value t290251 = get(t290250, NM(1340), SITE(196112)); if (t290251.none()) goto L290248; ({ const Value t290252[] = {ok2_118876, no_118877}; call(t290251, t290250, t290252, uint32_t(2)); }); }); L290248: t290249; });
return undefined;
}
// function 185014
Value w22143(const Call& c) { (void)c;     Value p2_119310 = c[0]; 
(void)({ const Value t291830 = p2_119310; ({ const Value t291831[] = {TX(17339), Value(0.0), TX(17340), Value(0.01)}; invoke(t291830, NM(473), SITE(197694), t291831, uint32_t(4)); }); });
(void)({ const Value t291832 = p2_119310; ({ const Value t291833[] = {TX(17341), Value(0.0), Value((-0.015)), Value(0.06), TX(17342)}; invoke(t291832, NM(174), SITE(197695), t291833, uint32_t(5)); }); });
return undefined;
}
// load 185051
Value w22148(const Call& c) { (void)c;   const Value app_119316 = c.fn->held_()[0];   
return ({ const Value t291874 = get(app_119316, NM(1645), SITE(197728)); ({ const Value t291875[] = {TX(1593), Value(object())}; invoke(t291874, NM(75), SITE(197729), t291875, uint32_t(2)); }); });
}
// play 185727
Value w22270(const Call& c) { (void)c;   const Value d_119616 = c.fn->held_()[0];  Value c2_119617 = c[0]; 
return f6719(c2_119617, d_119616);
}
// function 186430
Value w22377(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120023 = c.fn->held_()[0]; const Value p_120022 = c.fn->held_()[1];  Value a2_120033 = c[0]; Value n3_120034 = c[1]; 
Value o_120035 = ({ const Value t293580 = G.lot3_6479; ({ const Value t293581[] = {c2_120023, n3_120034}; invoke(t293580, NM(220), SITE(198931), t293581, uint32_t(2)); }); });
for (Walk t293582(listed({Value((-1.0)), Value(1.0)})); t293582.next();) { Value s2_120036 = t293582.now();
{
(void)({ const Value t293583 = p_120022; ({ const Value t293584[] = {listed({listed({add(a2_120033, Value((num(s2_120036) * 0.44))), Value(4.69)}), listed({add(a2_120033, Value((num(s2_120036) * 0.93))), Value(4.61)}), listed({add(a2_120033, Value((num(s2_120036) * 0.92))), Value(4.57)}), listed({add(a2_120033, Value((num(s2_120036) * 0.46))), Value(4.64)})}), (less(o_120035, Value(0.3), 1) ? TX(17542) : TX(1843)), Value(0.0)}; invoke(t293583, NM(124), SITE(198932), t293584, uint32_t(3)); }); });
if (less(o_120035, Value(0.01), 1)) {
(void)({ const Value t293585 = p_120022; ({ const Value t293586[] = {add(a2_120033, Value((num(s2_120036) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_120035)))}; invoke(t293585, NM(470), SITE(198933), t293586, uint32_t(5)); }); });
}
}
}
if (less(o_120035, Value(0.01), 1)) {
{
(void)({ const Value t293587 = p_120022; ({ const Value t293588[] = {a2_120033, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_120035))), Value(2.3)}; invoke(t293587, NM(470), SITE(198934), t293588, uint32_t(6)); }); });
(void)({ const Value t293589 = p_120022; ({ const Value t293590[] = {Value((0.35 * num(o_120035))), Value(function(w22378, "", 1, {a2_120033}, 2))}; invoke(t293589, NM(1200), SITE(198935), t293590, uint32_t(2)); }); });
}
}
return undefined;
}
// function 186665
Value w22406(const Call& c) { (void)c;   Box* s2_120143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_120143->v = Value(Jmod((num(s2_120143->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// things 187462
Value w22483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t295099 = self; invoke(t295099, NM(221), SITE(200270), nullptr, uint32_t(0)); });
(void)({ const Value t295100 = self; invoke(t295100, NM(1884), SITE(200271), nullptr, uint32_t(0)); });
(void)({ const Value t295101 = self; invoke(t295101, NM(947), SITE(200272), nullptr, uint32_t(0)); });
return undefined;
}
// n0 187507
Value f22493(double s2_120590) { Globals& G = *now_; 
return (truthy(s2_120590) ? add(element(G.LOTTIME_6490, (s2_120590 - 1.0)), Value(0.04)) : Value(0.55));
}
// sheets 187799
Value w22546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_120733 = c[0]; Value low9_120734 = c[1]; 
double d_120735 = Jmin(2.0, num(({ const Value t295480 = get(self, NM(2825), SITE(200509)); truthy(t295480) ? t295480 : Value(1.0); }))); Value w_120736 = get(self, NM(4), SITE(200510)); double h4_120737 = Jround((num(w_120736) * num(high4_120733)));
(void)({ Value t295482 = get(self, NM(186), SITE(200511)); ({ const double t295481 = Jround((num(w_120736) * d_120735)); set(t295482, NM(29), Value(t295481), SITE(200512)); t295481; }); });
(void)({ const double t295483 = Jround((h4_120737 * d_120735)); set(get(self, NM(186), SITE(200513)), NM(42), Value(t295483), SITE(200514)); t295483; });
(void)({ const double t295484 = (num(w_120736) * d_120735); set(self, NM(152), Value(t295484), SITE(200515)); t295484; });
(void)({ const double t295486 = ({ Value t295485 = get(get(self, NM(186), SITE(200516)), NM(42), SITE(200517)); (num(t295485) - (num(low9_120734) * num(get(self, NM(152), SITE(200518))))); }); set(self, NM(368), Value(t295486), SITE(200519)); t295486; });
(void)({ const Value t295487 = f22547(w_120736, d_120735, h4_120737); set(self, NM(456), t295487, SITE(200520)); t295487; });
(void)({ const Value t295488 = f22547(w_120736, d_120735, h4_120737); set(self, NM(189), t295488, SITE(200521)); t295488; });
return listed({get(self, NM(456), SITE(200522)), get(self, NM(189), SITE(200523)), Value(d_120735)});
}
// function 188435
Value w22629(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121097 = c.fn->held_()[0];  const Value t296439 = listOf(c[0]); Value a2_121098 = element(t296439, 0.0); 
return Value((less(u_121097, a2_121098, 1) ? ({ Value t296442 = ({ const Value t296440[] = {Value((num(u_121097) - num(a2_121098))), Value(0.0), Value(0.14)}; call(G.st5_6524, undefined, t296440, uint32_t(3)); }); (num(t296442) * (1.0 - num(({ const Value t296441[] = {Value((num(u_121097) - num(a2_121098))), Value(0.3), Value(1.8)}; call(G.st5_6524, undefined, t296441, uint32_t(3)); })))); }) : 0.0));
}
// function 189005
Value w22715(const Call& c) { (void)c;     Value p2_121416 = c[0]; 
{ double i_121417 = 0.0;
for (; (i_121417 < 4.0); (i_121417 = (i_121417 + 1.0))) {
(void)({ const Value t297173 = p2_121416; ({ const Value t297174[] = {Value(0.0), Value(0.0), Value(function(w22716, "", 1, {}, 2)), Value((0.5 - (i_121417 * 0.28)))}; invoke(t297173, NM(638), SITE(201475), t297174, uint32_t(4)); }); });
} }
return undefined;
}
// back 189421
Value w22785(const Call& c) { Globals& G = *now_; (void)c;     Value p_121589 = c[0]; Value w_121590 = c[1]; Value h4_121591 = c[2]; 
(void)({ const Value t297672[] = {p_121589, w_121590, h4_121591, TX(18003), TX(18004)}; call(G.night10_6586, undefined, t297672, uint32_t(5)); });
{ double i_121592 = 0.0;
for (; (i_121592 < 9.0); (i_121592 = (i_121592 + 1.0))) {
(void)({ const Value t297674 = p_121589; ({ const Value t297675[] = {listed({listed({Value(((i_121592 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_121592 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t297676[] = {Value(i_121592), Value(3.0)}; call(G.hash_268, undefined, t297676, uint32_t(2)); })))))}), listed({Value(((i_121592 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_121592, 2.0)) ? TX(18005) : TX(18006)), Value(0.0)}; invoke(t297674, NM(124), SITE(201674), t297675, uint32_t(3)); }); });
} }
(void)({ const Value t297677 = p_121589; ({ const Value t297678[] = {Value((-0.1)), Value(0.3), add(w_121590, Value(0.2)), Value(0.16), TX(18007), Value(0.0)}; invoke(t297677, NM(61), SITE(201675), t297678, uint32_t(6)); }); });
(void)({ const Value t297679[] = {p_121589, w_121590, TX(18008), Value(0.3)}; call(G.tarmac2_6588, undefined, t297679, uint32_t(4)); });
{ double a2_121593 = 0.2;
for (; less(Value(a2_121593), w_121590, 0); (void)(a2_121593 = (a2_121593 + 1.6))) {
(void)({ const Value t297681 = p_121589; ({ const Value t297682[] = {Value(a2_121593), Value(0.1), Value(0.8), Value(0.035), TX(18009), Value(0.0)}; invoke(t297681, NM(61), SITE(201676), t297682, uint32_t(6)); }); });
} }
for (Walk t297683(listed({Value(0.55), Value((-0.55))})); t297683.next();) { Value r4_121594 = t297683.now();
(void)({ const Value t297684 = p_121589; ({ const Value t297685[] = {Value(5.9), Value((-0.1)), Value(function(w22786, "", 1, {}, 2)), Value((num(r4_121594) * 0.5)), Value(1.2), Value(0.9)}; invoke(t297684, NM(638), SITE(201677), t297685, uint32_t(6)); }); });
}
return undefined;
}
// palm5 190136
Value w22868(const Call& c) { Globals& G = *now_; (void)c;     Value p_121831 = c[0]; Value k_121832 = c[1]; 
return ({ const Value t298331 = p_121831; ({ const Value t298332[] = {TX(18116), k_121832, G.INK4_2425, Value(0.002)}; invoke(t298331, NM(473), SITE(202020), t298332, uint32_t(4)); }); });
}
// function 190610
Value w22954(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_122144 = c.fn->held_()[0]; const Value q2_122143 = c.fn->held_()[1]; const Value d_122146 = c.fn->held_()[2];  Value p2_122147 = c[0]; 
(void)({ const Value t299055 = p2_122147; ({ const Value t299056[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18166), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299055, NM(61), SITE(202367), t299056, uint32_t(8)); }); });
(void)({ const Value t299057[] = {p2_122147, TX(18229), Value(0.03), Value(0.31), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299057, uint32_t(6)); });
(void)({ const Value t299058[] = {p2_122147, TX(1127), Value(0.03), Value(0.265), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299058, uint32_t(6)); });
(void)({ const Value t299059[] = {p2_122147, TX(18230), Value(0.03), Value(0.22), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299059, uint32_t(6)); });
(void)({ const Value t299060[] = {p2_122147, TX(18231), Value(0.03), Value(0.175), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299060, uint32_t(6)); });
if (truthy(post2_122144)) {
(void)({ const Value t299061 = p2_122147; ({ const Value t299062[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5932), Value(0.002)}; invoke(t299061, NM(117), SITE(202368), t299062, uint32_t(3)); }); });
}
if (equal(get(q2_122143, NM(1137), SITE(202369)), TX(3240))) {
(void)({ const Value t299063 = p2_122147; ({ const Value t299064[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4133), Value(0.0025)}; invoke(t299063, NM(117), SITE(202370), t299064, uint32_t(3)); }); });
}
Value n3_122148 = ({ Value t299066 = made(SHAPE(2807), {TX(15363), TX(15365), TX(18232)}); element(t299066, ({ const Value t299065 = get(q2_122143, NM(1137), SITE(202371)); truthy(t299065) ? t299065 : get(d_122146, NM(4339), SITE(202372)); })); });
if (truthy(n3_122148)) {
(void)({ const Value t299067[] = {p2_122147, n3_122148, Value(0.03), Value(0.115), Value(0.036), TX(4133)}; call(G.hand5_6666, undefined, t299067, uint32_t(6)); });
}
(void)({ const Value t299068[] = {p2_122147, Value(0.13), Value(0.345), TX(800)}; call(G.magnet_6667, undefined, t299068, uint32_t(4)); });
return undefined;
}
// function 190642
Value w22959(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122155 = c[0]; 
(void)({ const Value t299105 = p2_122155; ({ const Value t299106[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4383), G.INK22_6622, Value(0.004), Value(0.001)}; invoke(t299105, NM(61), SITE(202387), t299106, uint32_t(8)); }); });
(void)({ const Value t299107 = p2_122155; ({ const Value t299108[] = {TX(18239), Value(0.1), Value(0.025), Value(0.03), TX(18166)}; invoke(t299107, NM(174), SITE(202388), t299108, uint32_t(5)); }); });
return undefined;
}
// over 191122
Value w23045(const Call& c) { (void)c;     Value p_122349 = c[0]; Value t_122350 = c[1]; Value q3_122351 = c[2]; 
if (truthy(({ const Value t299772 = ({ const Value t299766 = q3_122351; ({ const Value t299767[] = {TX(15707), TX(3239)}; invoke(t299766, NM(4479), SITE(202649), t299767, uint32_t(2)); }); }); !truthy(t299772) ? t299772 : Value(equal(({ Value t299769; t299769 = ({ const Value t299771 = ({ const Value t299770 = get(q3_122351, NM(267), SITE(202650)); if (t299770.none()) goto L299768; get(t299770, NM(116), SITE(202651)); }); if (t299771.none()) goto L299768; get(t299771, NM(142), SITE(202652)); }); L299768: t299769; }), TX(3239))); }))) {
{
(void)({ const Value t299773 = p_122349; ({ const Value t299774[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t299773, NM(470), SITE(202653), t299774, uint32_t(6)); }); });
(void)({ const Value t299775 = p_122349; ({ const Value t299776[] = {Value(6.95), Value(0.8), Value(0.07), TX(17684), Value(0.0)}; invoke(t299775, NM(171), SITE(202654), t299776, uint32_t(5)); }); });
}
}
(void)({ const Value t299777 = p_122349; ({ const Value t299778[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t299777, NM(470), SITE(202655), t299778, uint32_t(5)); }); });
return undefined;
}
// live 191739
Value w23151(const Call& c) { (void)c;     Value p_122679 = c[0]; Value t_122680 = c[1]; Value q3_122681 = c[2]; 
double a2_122682 = (0.1 + (0.32 * Jmod((num(t_122680) * 0.03), 1.6)));
(void)({ const Value t300649 = p_122679; ({ const Value t300650[] = {listed({listed({Value(a2_122682), Value(0.0)}), listed({Value((a2_122682 + 0.05)), Value(0.0)}), listed({Value((a2_122682 + 0.16)), get(q3_122681, NM(552), SITE(203057))}), listed({Value((a2_122682 + 0.11)), get(q3_122681, NM(552), SITE(203058))})}), TX(686), Value(0.0)}; invoke(t300649, NM(124), SITE(203059), t300650, uint32_t(3)); }); });
return undefined;
}
// function 191860
Value w23181(const Call& c) { Globals& G = *now_; (void)c;     Value p_122772 = c[0]; Value w_122773 = c[1]; Value h4_122774 = c[2]; 
(void)({ const Value t300837[] = {p_122772, w_122773, h4_122774, TX(5595)}; call(G.speck2_6677, undefined, t300837, uint32_t(4)); });
(void)({ const Value t300838 = p_122772; ({ const Value t300839[] = {Value((-0.1)), Value((num(h4_122774) * 0.7)), add(w_122773, Value(0.2)), Value((num(h4_122774) * 0.1)), TX(18540), Value(0.0)}; invoke(t300838, NM(61), SITE(203146), t300839, uint32_t(6)); }); });
return undefined;
}
// function 192569
Value w23310(const Call& c) { (void)c;     Value q2_123167 = c[0]; 
return ({ const Value t301912 = element(q2_123167, 0.0); !truthy(t301912) ? t301912 : Value(!equal(element(q2_123167, 0.0), TX(248))); });
}
// point 192657
Value w23322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123187 = ({ const Value t302030 = get(self, NM(191), SITE(204028)); ({ const Value t302031[] = {TX(18664)}; invoke(t302030, NM(2586), SITE(204029), t302031, uint32_t(1)); }); });
(void)({ Value t302033; t302033 = ({ const Value t302034 = b_123187; if (t302034.none()) goto L302032; ({ const Value t302035[] = {made(SHAPE(3059), {Value(true)})}; invoke(t302034, NM(3758), SITE(204030), t302035, uint32_t(1)); }); }); L302032: t302033; });
return undefined;
}
// frame 192676
Value w23325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123188 = c[0]; 
if (truthy(get(self, NM(220), SITE(204053)))) {
(void)({ const Value t302054 = get(self, NM(1518), SITE(204054)); ({ const Value t302055[] = {dt_123188}; invoke(t302054, NM(386), SITE(204055), t302055, uint32_t(1)); }); });
} else {
(void)({ const Value t302056 = get(self, NM(4270), SITE(204056)); ({ const Value t302057[] = {dt_123188}; invoke(t302056, NM(386), SITE(204057), t302057, uint32_t(1)); }); });
}
return undefined;
}
// near13 193531
Value w23497(const Call& c) { (void)c;     Value v_123758 = c[0]; 
return ({ const Value t303344 = Value((less(v_123758, Value(1000.0), 3) ? (Jround((num(v_123758) / 1000.0)) * 1000.0) : (less(v_123758, Value(100.0), 3) ? (Jround((num(v_123758) / 10.0)) * 10.0) : Jround(num(v_123758))))); ({ const Value t303345[] = {TX(2044)}; invoke(t303344, NM(1585), SITE(204847), t303345, uint32_t(1)); }); });
}
// save 193697
Value w23530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303543 = get(get(self, NM(3876), SITE(205034)), NM(1645), SITE(205035)); ({ const Value t303544[] = {TX(5101), get(self, NM(103), SITE(205036))}; invoke(t303543, NM(76), SITE(205037), t303544, uint32_t(2)); }); });
return undefined;
}
// function 193806
Value w23545(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t303805; t303805 = ({ const Value t303806 = get(self, NM(3876), SITE(205324)); const Value t303807 = get(t303806, NM(4496), SITE(205325)); if (t303807.none()) goto L303804; ({ const Value t303808[] = {Value(false)}; call(t303807, t303806, t303808, uint32_t(1)); }); }); L303804: t303805; });
}
// function 194109
Value w23611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123974 = c[0]; 
return ({ Obj* t304289 = object(2); copyInto(t304289, f23609(get(q2_123974, NM(1146), SITE(205882)))); t304289->put(NM(718), ({ const Value t304290[] = {get(q2_123974, NM(751), SITE(205883))}; call(G.__2_6770, undefined, t304290, uint32_t(1)); })); Value{t304289}; });
}
// function 196233
Value w23948(const Call& c) { Globals& G = *now_; (void)c;     Value e_124488 = c[0]; 
if (!equal(get(G.S43_6810, NM(545), SITE(208095)), TX(3063))) {
(void)f23945(e_124488);
}
return undefined;
}
// rules 196459
Value w24010(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124590 = ({ const Value t306859[] = {get(G.S43_6810, NM(677), SITE(208350)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306859, uint32_t(2)); }); Value fr_124591 = get(({ Value t306860 = G.LEVELS3_4808; element(t306860, get(G.S43_6810, NM(677), SITE(208351))); }), NM(710), SITE(208352));
return glue({TX(19436), (truthy(get(G.S43_6810, NM(654), SITE(208353))) ? TX(6816) : TX(2)), TX(5143), ({ const Value t306861[] = {get(G.S43_6810, NM(677), SITE(208354)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t306861, uint32_t(2)); }), TX(3039), (truthy(lengthOf(m3_124590, SITE(208355))) ? TX(19437) : TX(19438)), TX(2804), ({ const Value t306862 = Value(function(w24011, "", 1, {}, 2)); ({ const Value t306863[] = {({ const Value t306864 = G.GROUPS_4806; ({ const Value t306865[] = {Value(function(w24012, "", 1, {fr_124591, m3_124590}, 2))}; invoke(t306864, NM(16), SITE(208356), t306865, uint32_t(1)); }); })}; call(t306862, undefined, t306863, uint32_t(1)); }); })});
}
// function 197071
Value w24137(const Call& c) { Globals& G = *now_; (void)c;     Value e_124753 = c[0]; 
if (truthy(get(get(get(e_124753, NM(3895), SITE(209137)), NM(105), SITE(209138)), NM(1136), SITE(209139)))) {
(void)({ const Value t307800[] = {get(get(get(e_124753, NM(3895), SITE(209140)), NM(105), SITE(209141)), NM(1136), SITE(209142))}; call(G.toward2_7163, undefined, t307800, uint32_t(1)); });
}
return undefined;
}
// hear 197292
Value w24173(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124776 = c[0]; Value broke_124777 = c[1]; 
return ({ const Value t307866 = G.runs4_7137; ({ const Value t307867[] = {car3_124776, broke_124777}; invoke(t307866, NM(2198), SITE(209213), t307867, uint32_t(2)); }); });
}
// inSight 197648
Value w24235(const Call& c) { Globals& G = *now_; (void)c;     Value e_124846 = c[0]; 
Value r4_124847 = ({ const Value t308164 = e_124846; invoke(t308164, NM(11), SITE(209466), nullptr, uint32_t(0)); }); Value q2_124848 = ({ const Value t308169 = ({ Value t308166; t308166 = ({ const Value t308168 = ({ const Value t308167[] = {e_124846}; call(G.rollOf_7176, undefined, t308167, uint32_t(1)); }); if (t308168.none()) goto L308165; invoke(t308168, NM(11), SITE(209467), nullptr, uint32_t(0)); }); L308165: t308166; }); truthy(t308169) ? t308169 : made(SHAPE(3304), {Value(0.0), global(NM(10), SITE(209468))}); });
return Value((({ Value t308170 = get(r4_124847, NM(13), SITE(209469)); less(t308170, Value((num(get(q2_124848, NM(13), SITE(209470))) - 2.0)), 3); }) && (({ Value t308171 = get(r4_124847, NM(2096), SITE(209471)); less(t308171, add(get(q2_124848, NM(2096), SITE(209472)), Value(2.0)), 2); }) || ({ Value t308174 = get(r4_124847, NM(13), SITE(209473)); less(t308174, ({ Value t308173 = get(q2_124848, NM(13), SITE(209474)); add(t308173, Value((({ Value t308172 = get(q2_124848, NM(2096), SITE(209475)); (num(t308172) - num(get(q2_124848, NM(13), SITE(209476)))); }) * 0.3))); }), 0); }))));
}
// function 197726
Value w24241(const Call& c) { (void)c;     Value e_124866 = c[0]; 
return Value(!truthy(({ const Value t308263 = e_124866; ({ const Value t308264[] = {TX(5203)}; invoke(t308263, NM(2615), SITE(209534), t308264, uint32_t(1)); }); })));
}
// onway 197778
Value w24267(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308363 = ((!!truthy(G.sheet9_7036) && !equal(G.sheet9_7036, TX(19406))) && !truthy(G.hello_7031)); !t308363 ? Value(t308363) : call(G.rolling_7115, undefined, nullptr, uint32_t(0)); });
}
// function 197828
Value w24301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308405 = G.tour_7129; ({ const Value t308406[] = {TX(1400), Value(0.0)}; invoke(t308405, NM(737), SITE(209619), t308406, uint32_t(2)); }); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)w99, "traffic.js:42 plate"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)w387, "mould.js:22 function"},
{(const void*)w412, "mould.js:41 fillRect"},
{(const void*)w435, "germanykit.js:21 gable"},
{(const void*)f481, "waterface.js:40 body3"},
{(const void*)f485, "germanyview.js:11 r4"},
{(const void*)f563, "window.js:9 ink2"},
{(const void*)f613, "bends.js:18 straight5"},
{(const void*)f618, "road.js:10 safe"},
{(const void*)w745, "road.js:192 function"},
{(const void*)f764, "road.js:217 step5"}, {(const void*)w764, "road.js:217 step5"},
{(const void*)f793, "roadkit.js:83 boardAt"},
{(const void*)w809, "gallery.js:17 function"},
{(const void*)f823, "townfolk.js:15 folkIn"},
{(const void*)w855, "shadows.js:18 function"},
{(const void*)f867, "roadlean.js:15 plan"},
{(const void*)f875, "roadfine.js:20 disc2"},
{(const void*)w881, "roadfine.js:62 function"},
{(const void*)f905, "roadcars.js:144 pool4"},
{(const void*)f909, "roadcars.js:173 limb4"},
{(const void*)f950, "townlight.js:13 lightAt2"},
{(const void*)f1173, "roadbeasts.js:42 beast"}, {(const void*)w1173, "roadbeasts.js:42 beast"},
{(const void*)g1427, "stationlocal.js:103 function"}, {(const void*)w1427, "stationlocal.js:103 function"},
{(const void*)g1500, "stationlocal.js:144 function"}, {(const void*)w1500, "stationlocal.js:144 function"},
{(const void*)g1515, "stationlocal.js:157 function"}, {(const void*)w1515, "stationlocal.js:157 function"},
{(const void*)g1578, "stationwild.js:28 function"}, {(const void*)w1578, "stationwild.js:28 function"},
{(const void*)g1638, "stationwild.js:55 function"}, {(const void*)w1638, "stationwild.js:55 function"},
{(const void*)g1694, "stationrest.js:45 each"}, {(const void*)w1694, "stationrest.js:45 each"},
{(const void*)w1719, "stationrest.js:56 function"},
{(const void*)w1736, "stationrest.js:63 function"},
{(const void*)g1774, "stationmoonrest.js:15 function"}, {(const void*)w1774, "stationmoonrest.js:15 function"},
{(const void*)f1980, "cloudpaint.js:74 mass"},
{(const void*)w1983, "cloudpaint.js:119 function"},
{(const void*)f1992, "skylight.js:15 rays"},
{(const void*)w2011, "clouds.js:245 function"},
{(const void*)f2119, "groundwork.js:18 bare6"},
{(const void*)f2149, "roadpaint.js:38 lane3"},
{(const void*)w2213, "roadpaint.js:86 function"},
{(const void*)f2228, "roadpaint.js:97 arrows"},
{(const void*)f2349, "roadview.js:452 bushes"},
{(const void*)f2439, "roadview.js:590 done2"}, {(const void*)w2439, "roadview.js:590 done2"},
{(const void*)f2445, "roadview.js:608 h5"},
{(const void*)w2576, "roadview.js:890 function"},
{(const void*)w2748, "alpsvillage.js:34 function"},
{(const void*)w2905, "nevadaland.js:145 function"},
{(const void*)f2944, "nevadacanyon.js:59 r4"},
{(const void*)w3012, "africalittles.js:104 function"},
{(const void*)w3057, "stalls.js:27 function"},
{(const void*)f3149, "asiaview.js:192 over12"}, {(const void*)w3149, "asiaview.js:192 over12"},
{(const void*)f3208, "asiaplaces.js:102 r4"}, {(const void*)w3208, "asiaplaces.js:102 r4"},
{(const void*)w3288, "floridaview.js:80 function"},
{(const void*)f3418, "moonstamp.js:38 make6"},
{(const void*)w3494, "mooncity.js:108 function"},
{(const void*)f3601, "mooncity.js:219 under6"},
{(const void*)w3617, "mooncity.js:234 function"},
{(const void*)w3697, "moonlockview.js:127 function"},
{(const void*)w3786, "japankit.js:157 function"},
{(const void*)w3807, "japankit.js:184 function"},
{(const void*)w3878, "japantokyo.js:161 function"},
{(const void*)f3892, "japantokyo.js:176 strip6"},
{(const void*)f3910, "japantokyo.js:206 poles"},
{(const void*)f4106, "bridges.js:31 A3"},
{(const void*)w4116, "bridges.js:48 function"},
{(const void*)w4235, "gorge.js:48 function"},
{(const void*)w4254, "gorge.js:74 function"},
{(const void*)f4325, "terraces.js:8 quad2"},
{(const void*)f4334, "shuto.js:5 shuto"},
{(const void*)f4436, "fans.js:32 X"},
{(const void*)f4439, "fans.js:35 P15"},
{(const void*)f4518, "mend.js:24 join2"},
{(const void*)f4589, "form3.js:60 steps2"},
{(const void*)w4624, "form3.js:113 function"},
{(const void*)f4699, "form3.js:174 b0"},
{(const void*)f4730, "houses.js:13 of4"},
{(const void*)w4883, "meet.js:111 function"},
{(const void*)f4917, "gate.js:41 lie2"},
{(const void*)w5124, "solid.js:65 function"},
{(const void*)w5181, "solid.js:84 wide"},
{(const void*)f5297, "moonview.js:30 h4"},
{(const void*)f5335, "rear.js:61 drops"},
{(const void*)w5400, "order.js:10 function"},
{(const void*)w5407, "order.js:13 function"},
{(const void*)w5495, "board.js:61 function"},
{(const void*)f5554, "builder.js:27 did"}, {(const void*)w5554, "builder.js:27 did"},
{(const void*)f5619, "builder.js:20 bodily"}, {(const void*)w5619, "builder.js:20 bodily"},
{(const void*)w5631, "builder.js:42 function"},
{(const void*)w5674, "story.js:524 standing3"},
{(const void*)w5677, "story.js:542 function"},
{(const void*)w5697, "story.js:532 function"},
{(const void*)w5707, "story.js:570 function"},
{(const void*)f5845, "career.js:440 grudgeOffers"},
{(const void*)f5870, "career.js:663 u"},
{(const void*)w5930, "career.js:840 function"},
{(const void*)f6017, "shopcal.js:10 car3"},
{(const void*)w6054, "shoprudy.js:34 function"},
{(const void*)w6095, "shopcar.js:54 function"},
{(const void*)w6113, "shopmarta.js:27 function"},
{(const void*)w6314, "shophome.js:64 function"},
{(const void*)w6409, "shopshed.js:186 fx"},
{(const void*)w6476, "shopshed.js:259 at"},
{(const void*)f6655, "shoplines.js:39 choose2"},
{(const void*)f6662, "shoplife.js:77 idle4"},
{(const void*)f6777, "storynear.js:37 head5"},
{(const void*)f6781, "storynear.js:70 near14"},
{(const void*)w6796, "storyart.js:153 function"},
{(const void*)f6825, "main.js:71 loadCar"},
{(const void*)w6904, "main.js:657 function"},
{(const void*)w6947, "clocks.js:1 large"},
{(const void*)w7129, "draw.js:326 function"},
{(const void*)w7200, "dials2.js:82 back"},
{(const void*)w7219, "dials2.js:150 max"},
{(const void*)w7227, "dials2.js:171 live"},
{(const void*)w7275, "dials2.js:294 back"},
{(const void*)w7330, "dials2.js:417 max"},
{(const void*)w7351, "swaps.js:8 engineOf"},
{(const void*)w7389, "dials.js:81 box"},
{(const void*)w7631, "dials.js:502 cog"},
{(const void*)w7632, "dials.js:504 small"},
{(const void*)w7733, "clocks.js:213 function"},
{(const void*)w7826, "report.js:22 turn"},
{(const void*)w7970, "paint.js:82 function"},
{(const void*)w8049, "threewheel.js:29 rear"},
{(const void*)w8120, "traffic.js:102 nose"},
{(const void*)w8132, "traffic.js:130 back"},
{(const void*)w8426, "traffic.js:650 function"},
{(const void*)w8456, "eight.js:3 memo"},
{(const void*)w8535, "carlines.js:66 kindsOf"},
{(const void*)w8581, "bones.js:40 function"},
{(const void*)w8598, "dusk.js:19 function"},
{(const void*)w8635, "carart.js:1318 num3"},
{(const void*)w8647, "carart.js:1430 arc"},
{(const void*)f8654, "carart.js:1455 f3"},
{(const void*)w8667, "carart.js:1482 function"},
{(const void*)w8761, "young.js:369 dash"},
{(const void*)w8875, "street.js:157 draw"},
{(const void*)w8965, "icons.js:337 front"},
{(const void*)f9017, "cars3.js:69 g"},
{(const void*)w9045, "cars3.js:316 bonnet"},
{(const void*)w9076, "cars2.js:162 function"},
{(const void*)w9099, "cars2.js:373 dash"},
{(const void*)w9115, "groupc.js:13 function"},
{(const void*)w9127, "groupc.js:139 draw"},
{(const void*)w9130, "groupc.js:185 bonnet"},
{(const void*)w9191, "hoods.js:87 function"},
{(const void*)w9301, "eight.js:20 door"},
{(const void*)f9317, "eight.js:94 tube8"},
{(const void*)w9350, "cars2.js:47 door"},
{(const void*)w9412, "form.js:6 see"},
{(const void*)w9417, "form.js:37 beginPath"},
{(const void*)w9418, "form.js:38 moveTo"},
{(const void*)w9430, "form.js:43 roundRect"},
{(const void*)w9460, "water.js:72 ground"},
{(const void*)w9544, "germanchurches.js:36 draw"},
{(const void*)w9669, "pumproofs.js:39 topAhead"},
{(const void*)w9686, "pumproofs.js:42 reachOf"},
{(const void*)w9699, "pumproofs.js:72 plane"},
{(const void*)w9725, "germanystation.js:67 roof"},
{(const void*)w9750, "trains.js:7 n"},
{(const void*)w9898, "germanysights.js:58 launch"},
{(const void*)w9910, "germanysights.js:77 function"},
{(const void*)w9924, "germanysights.js:99 function"},
{(const void*)w9993, "germanyland.js:45 stacks"},
{(const void*)w9998, "germanyland.js:50 hall"},
{(const void*)w10112, "germanylittles.js:67 function"},
{(const void*)w10140, "germanylittles.js:111 breakdown"},
{(const void*)w10328, "townside.js:59 KB"},
{(const void*)w10452, "roadhorn.js:13 pickWay"},
{(const void*)w10456, "roadhorn.js:18 side"},
{(const void*)f10519, "roadfast.js:76 far8"},
{(const void*)w10604, "roadknown.js:6 constructor"},
{(const void*)w10629, "roadroom.js:11 slide"},
{(const void*)w10657, "roadroom.js:63 function"},
{(const void*)w10664, "roadroom.js:68 function"},
{(const void*)w10667, "roadhand.js:14 lane"},
{(const void*)w10732, "roadround.js:8 fresh"},
{(const void*)w10750, "roadpast.js:22 run"},
{(const void*)w10832, "traffic.js:139 function"},
{(const void*)w10849, "traffic.js:239 free"},
{(const void*)w10857, "roadlife.js:21 things3"},
{(const void*)w10907, "roadage.js:81 function"},
{(const void*)w10908, "roadage.js:81 function"},
{(const void*)w10937, "roadage.js:118 function"},
{(const void*)w11052, "figure.js:75 aim"},
{(const void*)w11056, "figure.js:79 shove"},
{(const void*)w11383, "stationwild.js:7 ride3"},
{(const void*)g11451, "stationplays.js:104 function"}, {(const void*)w11451, "stationplays.js:104 function"},
{(const void*)w11604, "stationlife.js:153 clear"},
{(const void*)w11620, "stationlife.js:177 function"},
{(const void*)w11755, "roadsky.js:41 function"},
{(const void*)w11781, "roadherd.js:17 spot"},
{(const void*)w11808, "shopwrecks.js:1 field"},
{(const void*)w11854, "shopthings.js:1 hubclock"},
{(const void*)w12089, "wild.js:82 garden"},
{(const void*)w12198, "weatherview.js:195 litter"},
{(const void*)w12305, "shopwrecks.js:4 function"},
{(const void*)w12331, "shopwrecks.js:77 function"},
{(const void*)w12506, "roadview.js:83 function"},
{(const void*)f12536, "roadview.js:148 arm3"},
{(const void*)w12550, "roadview.js:159 function"},
{(const void*)w12556, "roadview.js:166 function"},
{(const void*)w12575, "alpssights.js:19 kit2"},
{(const void*)w12725, "alpsland.js:44 has"},
{(const void*)w12749, "alpsregions.js:7 larchwood"},
{(const void*)w12871, "nevadaview.js:22 flick2"},
{(const void*)w12993, "nevadaview.js:290 verse"},
{(const void*)w13113, "nevadaregions.js:31 species"},
{(const void*)w13173, "nevadasights.js:27 saltworks"},
{(const void*)w13540, "africaplants.js:5 lobe"},
{(const void*)f13563, "africaplants.js:26 h4"},
{(const void*)w13594, "africaplants.js:35 papyrus"},
{(const void*)w13623, "africalittles.js:23 shade6"},
{(const void*)w13673, "africalittles.js:60 bikeman"},
{(const void*)w13736, "africaview.js:24 kraal"},
{(const void*)w13882, "africamarket.js:30 function"},
{(const void*)w13934, "asiaview.js:19 function"},
{(const void*)w13968, "asiaview.js:61 ohi"},
{(const void*)w13970, "asiaview.js:63 banj"},
{(const void*)w13983, "asiaview.js:65 tusam"},
{(const void*)w14060, "asiaview.js:343 rear"},
{(const void*)w14104, "asiaview.js:412 function"},
{(const void*)w14114, "asiaview.js:461 function"},
{(const void*)w14153, "asiaplaces.js:166 function"},
{(const void*)w14205, "asiaplaces.js:216 function"},
{(const void*)w14209, "asiaplaces.js:225 sulphur"},
{(const void*)w14384, "africa.js:32 function"},
{(const void*)w14488, "asiabazaar.js:71 function"},
{(const void*)w14507, "asia.js:11 wood2"},
{(const void*)w14835, "floridaplaces.js:206 function"},
{(const void*)w14842, "floridaplaces.js:209 function"},
{(const void*)w14861, "floridaplaces.js:226 trailerpark"},
{(const void*)w14961, "floridacity.js:60 function"},
{(const void*)w14974, "florida.js:23 palms"},
{(const void*)w15050, "moonplace.js:16 glass"},
{(const void*)w15081, "moonstamp.js:21 round"},
{(const void*)w15271, "mooncity.js:134 spot3"},
{(const void*)w15315, "moonlockview.js:24 pumps"},
{(const void*)w15339, "moonlockview.js:118 height"},
{(const void*)f15354, "moonsights.js:10 arc2"},
{(const void*)w15384, "moonstation.js:18 open"},
{(const void*)f15442, "dreamview.js:111 H7"},
{(const void*)w15446, "dreamview.js:113 shuttlepad"},
{(const void*)w15547, "japankit.js:71 function"},
{(const void*)w15748, "japanplaces.js:83 gassho"},
{(const void*)w15800, "japanlittles.js:59 cats"},
{(const void*)w15890, "japanlittles.js:145 snowman"},
{(const void*)w15896, "japanlittles.js:152 trafficlight"},
{(const void*)w15929, "japan.js:4 fair4"},
{(const void*)w15948, "japan.js:25 SHORE2"},
{(const void*)w16002, "track.js:60 near"},
{(const void*)w16018, "stamps.js:15 function"},
{(const void*)w16025, "stamps.js:22 function"},
{(const void*)w16060, "stamps.js:59 function"},
{(const void*)f16158, "roofs.js:68 on14"},
{(const void*)w16295, "sites.js:65 speakers"},
{(const void*)w16472, "close.js:16 function"},
{(const void*)w16499, "moon.js:4 dim12"},
{(const void*)w16554, "moon.js:74 function"},
{(const void*)w16557, "moon.js:74 function"},
{(const void*)f16619, "moon.js:130 sub3"},
{(const void*)w16758, "moon.js:233 gather"},
{(const void*)w16778, "form3.js:9 span22"},
{(const void*)w16836, "meet.js:1 clocks"},
{(const void*)w17002, "scene.js:154 water"},
{(const void*)w17046, "scene.js:204 function"},
{(const void*)w17105, "scene.js:242 function"},
{(const void*)w17237, "scene.js:394 function"},
{(const void*)w17238, "scene.js:399 ashore"},
{(const void*)w17334, "pen.js:28 l"},
{(const void*)w17393, "out.js:20 loft"},
{(const void*)f17427, "out.js:62 ring7"},
{(const void*)w17522, "herd.js:13 drop"},
{(const void*)w17738, "view.js:39 into"},
{(const void*)w17747, "view.js:62 function"},
{(const void*)w17771, "view.js:83 function"},
{(const void*)w17962, "scene.js:131 dust"},
{(const void*)w18003, "scene.js:250 has6"},
{(const void*)w18231, "strip.js:39 draw"},
{(const void*)w18273, "order.js:5 function"},
{(const void*)w18327, "garage.js:41 function"},
{(const void*)w18337, "garage.js:58 function"},
{(const void*)w18437, "wheel.js:28 fit"},
{(const void*)w18491, "courses.js:40 courseOf"},
{(const void*)w18507, "eveningroad.js:14 not"},
{(const void*)w18562, "evening.js:116 told"},
{(const void*)w18628, "crowd.js:238 start"},
{(const void*)w18634, "crowd.js:244 function"},
{(const void*)w18704, "surroundlife.js:36 function"},
{(const void*)w18771, "surroundlife.js:107 function"},
{(const void*)w18913, "surround.js:46 function"},
{(const void*)w18949, "surround.js:83 function"},
{(const void*)w18987, "surround.js:123 function"},
{(const void*)w19025, "surround.js:161 function"},
{(const void*)w19152, "station.js:81 life"},
{(const void*)w19185, "station.js:142 function"},
{(const void*)w19272, "announcer.js:27 function"},
{(const void*)w19320, "announcer.js:79 function"},
{(const void*)w19377, "announcer.js:128 function"},
{(const void*)w19396, "stage.js:63 floor"},
{(const void*)w19448, "venue.js:7 function"},
{(const void*)w19452, "venue.js:9 dim14"},
{(const void*)w19494, "venue.js:89 function"},
{(const void*)w19543, "venue.js:151 function"},
{(const void*)w19639, "roaddock.js:66 past"},
{(const void*)w19684, "bend.js:11 look"},
{(const void*)f19733, "reins.js:105 d"},
{(const void*)w19772, "tour.js:34 leaping"},
{(const void*)w19798, "tour.js:77 function"},
{(const void*)w19832, "tour.js:164 function"},
{(const void*)w19866, "tour.js:248 function"},
{(const void*)f19880, "tour.js:265 peak3"}, {(const void*)w19880, "tour.js:265 peak3"},
{(const void*)w19924, "jpg.js:12 constructor"},
{(const void*)w19952, "hello.js:32 function"},
{(const void*)w19956, "hello.js:32 function"},
{(const void*)w20117, "heat.js:60 weather"},
{(const void*)w20118, "heat.js:61 step"},
{(const void*)w20238, "story.js:208 ask"},
{(const void*)w20300, "story.js:305 then"},
{(const void*)w20310, "story.js:321 log"},
{(const void*)w20326, "story.js:348 act"},
{(const void*)w20413, "story.js:507 function"},
{(const void*)w20456, "career.js:81 given"},
{(const void*)w20596, "career.js:409 function"},
{(const void*)w20605, "career.js:458 clean"},
{(const void*)w20632, "career.js:490 text"},
{(const void*)w20640, "career.js:492 text"},
{(const void*)w20643, "career.js:493 title"},
{(const void*)w20773, "career.js:607 function"},
{(const void*)w20804, "career.js:644 tyrePrice"},
{(const void*)w21041, "career.js:1075 heard"},
{(const void*)w21049, "careerrun.js:11 startWord"},
{(const void*)w21131, "shoprudy.js:61 function"},
{(const void*)w21141, "shoprudy.js:65 function"},
{(const void*)w21196, "shopmarta.js:6 put"},
{(const void*)w21204, "shopmarta.js:36 function"},
{(const void*)w21239, "shopway.js:24 until"},
{(const void*)w21279, "shopunder.js:7 reach7"},
{(const void*)w21457, "shophome.js:1 fits"},
{(const void*)w21665, "shopshed.js:5 S37"},
{(const void*)w21769, "shopshed.js:156 function"},
{(const void*)w21884, "shoplife.js:32 function"},
{(const void*)w22006, "shopsound.js:30 function"},
{(const void*)w22143, "shop.js:116 function"},
{(const void*)w22148, "shopview.js:18 load"},
{(const void*)w22270, "shopbig.js:65 play"},
{(const void*)w22377, "firstplaces.js:121 function"},
{(const void*)w22406, "firstevening.js:7 function"},
{(const void*)w22483, "firstevening.js:165 things"},
{(const void*)f22493, "firstevening.js:175 n0"},
{(const void*)w22546, "tin.js:54 sheets"},
{(const void*)w22629, "lastweek.js:91 function"},
{(const void*)w22715, "weekcard.js:112 function"},
{(const void*)w22785, "weekcard.js:156 back"},
{(const void*)w22868, "storynear.js:100 palm5"},
{(const void*)w22954, "storyart.js:92 function"},
{(const void*)w22959, "storyart.js:94 function"},
{(const void*)w23045, "storyart.js:134 over"},
{(const void*)w23151, "storyart.js:190 live"},
{(const void*)w23181, "storyart.js:201 function"},
{(const void*)w23310, "storyview.js:43 function"},
{(const void*)w23322, "storyview.js:65 point"},
{(const void*)w23325, "storyview.js:68 frame"},
{(const void*)w23497, "careerview.js:11 near13"},
{(const void*)w23530, "careerview.js:81 save"},
{(const void*)w23545, "careerview.js:108 function"},
{(const void*)w23611, "careerview.js:182 function"},
{(const void*)w23948, "main.js:352 function"},
{(const void*)w24010, "main.js:423 rules"},
{(const void*)w24137, "main.js:523 function"},
{(const void*)w24173, "main.js:553 hear"},
{(const void*)w24235, "main.js:608 inSight"},
{(const void*)w24241, "main.js:621 function"},
{(const void*)w24267, "main.js:633 onway"},
{(const void*)w24301, "main.js:636 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
