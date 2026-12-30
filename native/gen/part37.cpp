#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7007, Value ratios_7008, Value redline_7009, Value limiter_7010) { Globals& G = *now_; if (missing(limiter_7010)) limiter_7010 = Value(1.0); 
Value out10_7011 = Value(array()); double top2_7012 = (num(redline_7009) * Jmin((num(limiter_7010) * 0.975), 1.02));
{ double g_7013 = 0.0;
for (; ({ double t2 = (g_7013 + 1.0); less(Value(t2), lengthOf(ratios_7008, SITE(0)), 0); }); (g_7013 = (g_7013 + 1.0))) {
{
double step4_7014 = ({ Value t3 = element(ratios_7008, (g_7013 + 1.0)); (num(t3) / num(element(ratios_7008, g_7013))); });
double best2_7015 = 0.0;
{ double r_7016 = (num(redline_7009) * 0.5);
for (; (r_7016 < top2_7012); (void)(r_7016 = ({ double t4 = r_7016; (t4 + (num(redline_7009) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7007, NM(0), SITE(1)), get(dyno_7007, NM(1), SITE(2)), Value(r_7016)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7007, NM(0), SITE(3)), get(dyno_7007, NM(1), SITE(4)), Value((r_7016 * step4_7014))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7014)), 1); })) {
(void)(best2_7015 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7015); if (!truthy(t9)) { t9 = Value(r_7016); best2_7015 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7011; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7015; truthy(t12) ? t12 : top2_7012; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7011;
}
// fittings 9160
Value f26(Value w_7180, Value t_7181, double a2_7182, double b_7183, Value K_7184) { Globals& G = *now_; if (missing(K_7184)) K_7184 = ({ const Value t258[] = {w_7180, t_7181}; call(G.kitOf2_296, undefined, t258, uint32_t(2)); }); 
Value l_7185 = Value(array()); double len2_7186 = ({ Value t259 = get(t_7181, NM(75), SITE(165)); (num(t259) - num(get(t_7181, NM(77), SITE(166)))); });
if ((len2_7186 > 180.0)) {
(void)({ Value t260 = get(K_7184, NM(79), SITE(167)); double t261 = Jmin((num(get(K_7184, NM(79), SITE(168))) * 0.5), (len2_7186 * 0.5)); f27(t260, t261, listed({get(K_7184, NM(80), SITE(169))}), TX(49), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
}
(void)({ Value t262 = get(K_7184, NM(81), SITE(170)); f27(t262, Jmin(64.0, (len2_7186 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(50), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
(void)({ Value t263 = get(K_7184, NM(82), SITE(171)); f27(t263, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(51), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
return l_7185;
}
// function 10106
Value w100(const Call& c) { (void)c;     Value p_7733 = c[0]; 
return listed({element(p_7733, 0.0), Value((num(element(p_7733, 1.0)) - 0.003))});
}
// X 13361
Value f239(double a2_8926, Value x_8903, Value m3_8905) { 
return add(x_8903, Value((a2_8926 * num(m3_8905))));
}
// box10 15133
Value f267(double x_9179, double y_9180, double u_9181, double v_9182, Value q2_9183, double up6_9184, Value P14_9161, Value a2_9162, double b_9163, Value K_9160, Value L3_9168, Value on13_9167) { 
return ({ const Value t3768 = P14_9161; ({ const Value t3769[] = {add(a2_9162, Value(x_9179)), Value((b_9163 + y_9180)), Value(u_9181), Value(v_9182), f264(q2_9183, up6_9184, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3768, NM(82), SITE(2368), t3769, uint32_t(6)); }); });
}
// r 16968
Value w281(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9249 = c.fn->held_()[0];  Value n3_9281 = c[0]; 
return ({ const Value t4141[] = {get(o_9249, NM(106), SITE(2599)), n3_9281}; call(G.hash_224, undefined, t4141, uint32_t(2)); });
}
// joint3 19041
Value f389(Value c2_9872, Box* levels_9431, Box* wished_9444, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return ({ Value t5107 = f384(get(c2_9872, NM(356), SITE(3228)), levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5107, get(c2_9872, NM(110), SITE(3229))); });
}
// disc 19737
Value f457(Value R3_10157, Value col_10158, Value c2_10140, Value x_10143, Value r_10144) { Globals& G = *now_; 
(void)({ const Value t5503 = col_10158; set(c2_10140, NM(25), t5503, SITE(3524)); t5503; });
(void)({ const Value t5504 = c2_10140; invoke(t5504, NM(159), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5505 = c2_10140; ({ const Value t5506[] = {x_10143, r_10144, R3_10157, Value(0.0), Value(G.TAU12_683)}; invoke(t5505, NM(175), SITE(3526), t5506, uint32_t(5)); }); });
(void)({ const Value t5507 = c2_10140; invoke(t5507, NM(161), SITE(3527), nullptr, uint32_t(0)); });
return undefined;
}
// on13 20185
Value f474(Value w2_10303, Value o_10304) { if (missing(o_10304)) o_10304 = Value(0.0); 
Value x_10305 = (less(lengthOf(w2_10303, SITE(3770)), Value(1.0), 1) ? ({ const Value t5850 = w2_10303; ({ const Value t5851[] = {Value(function(w475, "", 1, {o_10304}, 2))}; invoke(t5850, NM(16), SITE(3769), t5851, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5855 = ({ Value t5853; t5853 = ({ const Value t5854 = element(w2_10303, 0.0); if (t5854.none()) goto L5852; element(t5854, 0.0); }); L5852: t5853; }); !t5855.none() ? t5855 : Value(0.0); }), o_10304)) - 0.6)), add(add(({ const Value t5859 = ({ Value t5857; t5857 = ({ const Value t5858 = element(w2_10303, 0.0); if (t5858.none()) goto L5856; element(t5858, 0.0); }); L5856: t5857; }); !t5859.none() ? t5859 : Value(0.0); }), o_10304), Value(0.6))}));
return listed({({ const Value t5860 = global(NM(14), SITE(3771)); ({ Arr* t5861 = array(1); spread(t5861, x_10305); const Value t5861r = invoke(t5860, NM(287), SITE(3772), t5861->a, uint32_t(t5861->n)); keep(t5861); t5861r; }); }), ({ const Value t5862 = global(NM(14), SITE(3773)); ({ Arr* t5863 = array(1); spread(t5863, x_10305); const Value t5863r = invoke(t5862, NM(288), SITE(3774), t5863->a, uint32_t(t5863->n)); keep(t5863); t5863r; }); })});
}
// lit6 24557
Value f516(double a3_10658, Value col_10659, Value fire4_10640, Value line8_10641, Value c2_10619, Value css12_10620, Value K_10609, double g_10626) { if (missing(col_10659)) col_10659 = fire4_10640; 
double y02_10660 = f512(add(line8_10641, Value(420.0)), K_10609, g_10626); double y12_10661 = Jmax((y02_10660 + 3.0), f512(Value((num(line8_10641) - 420.0)), K_10609, g_10626)); Value q2_10662 = ({ const Value t6936 = c2_10619; ({ const Value t6937[] = {Value(0.0), Value(y02_10660), Value(0.0), Value(y12_10661)}; invoke(t6936, NM(265), SITE(4737), t6937, uint32_t(4)); }); });
(void)({ const Value t6938 = q2_10662; ({ const Value t6939[] = {Value(0.0), ({ const Value t6940[] = {col_10659, Value(a3_10658)}; call(css12_10620, undefined, t6940, uint32_t(2)); })}; invoke(t6938, NM(43), SITE(4738), t6939, uint32_t(2)); }); });
(void)({ const Value t6941 = q2_10662; ({ const Value t6942[] = {Value(1.0), ({ const Value t6943[] = {col_10659, Value(0.0)}; call(css12_10620, undefined, t6943, uint32_t(2)); })}; invoke(t6941, NM(43), SITE(4739), t6942, uint32_t(2)); }); });
return q2_10662;
}
// patch 24765
Value w521(const Call& c) { Globals& G = *now_; (void)c;     const Value t6996 = c[0]; needObject(t6996); Value Z6_10764 = get(t6996, NM(623), SITE(4751)); Value e_10765 = get(t6996, NM(216), SITE(4752)); Value f3_10766 = get(t6996, NM(181), SITE(4753)); Value dir_10767 = get(t6996, NM(114), SITE(4754)); Value hi_10768 = get(t6996, NM(624), SITE(4755)); Value reach7_10769 = get(t6996, NM(198), SITE(4756)); Value gap3_10770 = get(t6996, NM(303), SITE(4757)); Value edges2_10771 = get(t6996, NM(625), SITE(4758)); Value rough_10772 = get(t6996, NM(65), SITE(4759)); Value steps3_10773 = get(t6996, NM(626), SITE(4760)); Value warm15_10774 = get(t6996, NM(508), SITE(4761)); Value gain2_10775 = get(t6996, NM(627), SITE(4762)); 
double near13_10776 = Jmin(10.0, (num(Z6_10764) - 8.0)); Value key7_10777 = ({ const Value t6999 = ({ const Value t6997 = listed({Value((num(Z6_10764) * 2.0)), Value((num(e_10765) * 10.0)), Value((num(f3_10766) / 8.0)), dir_10767, Value((num(hi_10768) * 5.0)), reach7_10769, Value((num(gap3_10770) * 4.0)), Value((num(element(edges2_10771, 0.0)) * 2.0)), Value((num(element(edges2_10771, 1.0)) * 2.0)), Value((num(rough_10772) * 10.0)), steps3_10773, Value((num(warm15_10774) * 10.0)), Value((num(gain2_10775) * 5.0))}); ({ const Value t6998[] = {get(global(NM(14), SITE(4763)), NM(15), SITE(4764))}; invoke(t6997, NM(16), SITE(4765), t6998, uint32_t(1)); }); }); invoke(t6999, NM(17), SITE(4766), nullptr, uint32_t(0)); });
Value q2_10778 = ({ const Value t7000 = G.have_842; ({ const Value t7001[] = {key7_10777}; invoke(t7000, NM(176), SITE(4767), t7001, uint32_t(1)); }); });
if (truthy(q2_10778)) {
{
(void)({ const Value t7002 = G.have_842; ({ const Value t7003[] = {key7_10777}; invoke(t7002, NM(496), SITE(4768), t7003, uint32_t(1)); }); });
(void)({ const Value t7004 = G.have_842; ({ const Value t7005[] = {key7_10777, q2_10778}; invoke(t7004, NM(179), SITE(4769), t7005, uint32_t(2)); }); });
return q2_10778;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_10780 = f522(G.FAR3_840, e_10765, f3_10766, Z6_10764); double y12_10781 = f522((-near13_10776), e_10765, f3_10766, Z6_10764); double x12_10782 = ({ double t7006 = (num(reach7_10769) * num(f3_10766)); (t7006 / (num(Z6_10764) - 3.0)); }); Value cv_10783 = ({ const Value t7007 = global(NM(5), SITE(4770)); ({ const Value t7008[] = {TX(18)}; invoke(t7007, NM(39), SITE(4771), t7008, uint32_t(1)); }); });
(void)({ const double t7009 = G.NX_838; set(cv_10783, NM(27), Value(t7009), SITE(4772)); t7009; });
(void)({ const double t7010 = G.NY_839; set(cv_10783, NM(40), Value(t7010), SITE(4773)); t7010; });
Value x_10784 = ({ const Value t7011 = cv_10783; ({ const Value t7012[] = {TX(19)}; invoke(t7011, NM(41), SITE(4774), t7012, uint32_t(1)); }); }); Value im_10785 = ({ Value t7014; t7014 = ({ const Value t7015 = x_10784; const Value t7016 = get(t7015, NM(628), SITE(4775)); if (t7016.none()) goto L7013; ({ const Value t7017[] = {Value(G.NX_838), Value(G.NY_839)}; call(t7016, t7015, t7017, uint32_t(2)); }); }); L7013: t7014; });
if (!truthy(({ Value t7019; t7019 = ({ const Value t7020 = im_10785; if (t7020.none()) goto L7018; get(t7020, NM(629), SITE(4776)); }); L7018: t7019; }))) {
return null;
}
Value D9_10786 = get(im_10785, NM(629), SITE(4777)); Value tint4_10787 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10791 = 0.0;
for (; ({ double t7022 = j_10791; (t7022 < G.NY_839); }); (j_10791 = (j_10791 + 1.0))) {
{
double y_10792 = (y02_10780 + ({ double t7023 = ((y12_10781 - y02_10780) * j_10791); (t7023 / (G.NY_839 - 1.0)); })); double z_10793 = (1.0 / ({ double t7024 = (1.0 / num(Z6_10764)); (t7024 + (y_10792 / (num(e_10765) * num(f3_10766)))); })); double u_10794 = (z_10793 - num(Z6_10764)); double side7_10795 = ({ Value t7027 = ({ const Value t7025[] = {Value((G.FAR3_840 - u_10794)), Value(0.0), Value(6.0)}; call(G.ease_223, undefined, t7025, uint32_t(3)); }); (num(t7027) * num(({ const Value t7026[] = {Value((u_10794 + near13_10776)), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t7026, uint32_t(3)); }))); }); double off3_10796 = ({ double t7028 = (num(element(edges2_10771, 0.0)) - u_10794); Jmax(t7028, (u_10794 - num(element(edges2_10771, 1.0)))); }); double k_10797 = (side7_10795 * (1.0 - ({ double t7030 = (1.0 - num(rough_10772)); (t7030 * num(({ const Value t7029[] = {Value(off3_10796), Value((-0.3)), Value(0.8)}; call(G.ease_223, undefined, t7029, uint32_t(3)); }))); })));
{ double i_10798 = 0.0;
for (; ({ double t7032 = i_10798; (t7032 < G.NX_838); }); (i_10798 = (i_10798 + 1.0))) {
{
double s2_10799 = ({ double t7033 = i_10798; (t7033 / (G.NX_838 - 1.0)); }); double X_10800 = ((x12_10782 * s2_10799) * s2_10799); double a2_10801 = ((X_10800 * z_10793) / num(f3_10766)); double b_10802 = ((-u_10794) * num(dir_10767)); double E2_10803 = ({ double t7039 = ({ double t7035 = (num(gain2_10775) * k_10797); (t7035 * (1.0 - num(({ const Value t7034[] = {Value(s2_10799), Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t7034, uint32_t(3)); })))); }); (t7039 * ({ double t7038 = ({ double t7036 = (1.0 - (0.3 * num(hi_10768))); (t7036 * f519(a2_10801, b_10802, (-0.66), gap3_10770)); }); (t7038 + ({ double t7037 = (0.8 * num(hi_10768)); (t7037 * f520(a2_10801, b_10802, (-0.66), gap3_10770)); })); })); }); double o_10804 = (({ double t7041 = ({ double t7040 = j_10791; (t7040 * G.NX_838); }); (t7041 + i_10798); }) * 4.0);
{ double n3_10805 = 0.0;
for (; (n3_10805 < 3.0); (n3_10805 = (n3_10805 + 1.0))) {
{
double G16_10806 = (1.0 + (E2_10803 * Jpow(num(element(tint4_10787, n3_10805)), ((E2_10803 > 1.0) ? 1.0 : E2_10803))));
(void)({ double t7044 = (o_10804 + n3_10805); ({ const double t7043 = (truthy(steps3_10773) ? (255.0 * (Jpow(G16_10806, (1.0 / num(steps3_10773))) - 1.0)) : (255.0 * (1.0 - (1.0 / G16_10806)))); put(D9_10786, Value(t7044), Value(t7043)); t7043; }); });
}
} }
(void)({ const double t7045 = 255.0; put(D9_10786, Value((o_10804 + 3.0)), Value(t7045)); t7045; });
}
} }
}
} }
(void)({ const Value t7046 = x_10784; ({ const Value t7047[] = {im_10785, Value(0.0), Value(0.0)}; invoke(t7046, NM(630), SITE(4778), t7047, uint32_t(3)); }); });
Value wide4_10788 = ({ const Value t7048 = global(NM(5), SITE(4779)); ({ const Value t7049[] = {TX(18)}; invoke(t7048, NM(39), SITE(4780), t7049, uint32_t(1)); }); });
(void)({ const double t7050 = 320.0; set(wide4_10788, NM(27), Value(t7050), SITE(4781)); t7050; });
(void)({ const double t7051 = G.NY_839; set(wide4_10788, NM(40), Value(t7051), SITE(4782)); t7051; });
Value w_10789 = ({ const Value t7052 = wide4_10788; ({ const Value t7053[] = {TX(19)}; invoke(t7052, NM(41), SITE(4783), t7053, uint32_t(1)); }); });
{ double i_10807 = 0.0;
for (; (i_10807 < 320.0); (i_10807 = (i_10807 + 1.0))) {
{
double s2_10808 = ({ double t7055 = std::sqrt(((i_10807 + 0.5) / 320.0)); (t7055 * (G.NX_838 - 1.0)); });
(void)({ const Value t7056 = w_10789; ({ const Value t7057[] = {cv_10783, ({ const Value t7058[] = {Value(s2_10808), Value(0.0), Value((G.NX_838 - 1.0))}; call(G.clamp4_220, undefined, t7058, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_839), Value(i_10807), Value(0.0), Value(1.0), Value(G.NY_839)}; invoke(t7056, NM(46), SITE(4784), t7057, uint32_t(9)); }); });
}
} }
(void)(q2_10778 = made(SHAPE(84), {wide4_10788, Value(0.0), Value(x12_10782), Value(y02_10780), Value(y12_10781)}));
(void)({ const Value t7059 = G.have_842; ({ const Value t7060[] = {key7_10777, q2_10778}; invoke(t7059, NM(179), SITE(4785), t7060, uint32_t(2)); }); });
if (({ Value t7061 = get(G.have_842, NM(177), SITE(4786)); less(t7061, Value(G.KEEP_841), 1); })) {
(void)({ const Value t7062 = G.have_842; ({ const Value t7063[] = {get(({ const Value t7065 = ({ const Value t7064 = G.have_842; invoke(t7064, NM(442), SITE(4787), nullptr, uint32_t(0)); }); invoke(t7065, NM(494), SITE(4788), nullptr, uint32_t(0)); }), NM(495), SITE(4789))}; invoke(t7062, NM(496), SITE(4790), t7063, uint32_t(1)); }); });
}
return q2_10778;
}
// alone 25135
Value f533(Value f4_10888, Box* few_10835, Value got_10836, Value c2_10809, bool big3_10822, double w_10816, Value line8_10819) { 
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
bool k2_10889 = truthy(few_10835->v);
(void)(few_10835->v = Value(false));
(void)call(f4_10888, undefined, nullptr, uint32_t(0));
(void)(few_10835->v = Value(k2_10889));
return undefined;
}
// bread 25638
Value w569(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7822 = (num(x_10985) - 0.03); f555(Value(t7822), y_10986, 0.16, 0.055, ({ const Value t7821[] = {TX(352)}; call(tint4_10977, undefined, t7821, uint32_t(1)); }), undefined, area5_10980); });
}
// headAt 26329
Value f659(Value f3_11206, Box* c2_11066, Value N8_11133, Value face4_11140, double squeeze2_11139, double hs_11131, Value ha_11134) { 
(void)({ const Value t8685 = c2_11066->v; invoke(t8685, NM(31), SITE(5632), nullptr, uint32_t(0)); });
(void)({ const Value t8686 = c2_11066->v; ({ const Value t8687[] = {element(N8_11133, 0.0), element(N8_11133, 1.0)}; invoke(t8686, NM(180), SITE(5633), t8687, uint32_t(2)); }); });
if (truthy(face4_11140)) {
{
(void)({ const Value t8688 = c2_11066->v; ({ const Value t8689[] = {Value(0.03), Value(0.02)}; invoke(t8688, NM(180), SITE(5634), t8689, uint32_t(2)); }); });
(void)({ const Value t8690 = c2_11066->v; ({ const Value t8691[] = {Value((squeeze2_11139 * hs_11131)), Value(hs_11131)}; invoke(t8690, NM(155), SITE(5635), t8691, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8692 = c2_11066->v; ({ const Value t8693[] = {ha_11134}; invoke(t8692, NM(556), SITE(5636), t8693, uint32_t(1)); }); });
(void)({ const Value t8694 = c2_11066->v; ({ const Value t8695[] = {Value((hs_11131 * squeeze2_11139)), Value(hs_11131)}; invoke(t8694, NM(155), SITE(5637), t8695, uint32_t(2)); }); });
}
}
(void)call(f3_11206, undefined, nullptr, uint32_t(0));
(void)({ const Value t8696 = c2_11066->v; invoke(t8696, NM(38), SITE(5638), nullptr, uint32_t(0)); });
return undefined;
}
// trace_ 26593
Value f671(Value l_11304, Box* c2_11066) { 
(void)({ const Value t9011 = c2_11066->v; ({ const Value t9012[] = {element(element(l_11304, 0.0), 0.0), element(element(l_11304, 0.0), 1.0)}; invoke(t9011, NM(166), SITE(5843), t9012, uint32_t(2)); }); });
{ double i_11305 = 1.0;
for (; ({ double t9014 = i_11305; less(Value(t9014), lengthOf(l_11304, SITE(5844)), 2); }); (i_11305 = (i_11305 + 1.0))) {
{
Value a2_11306 = element(l_11304, ({ double t9015 = i_11305; Jmod(t9015, num(lengthOf(l_11304, SITE(5845)))); })); Value b_11307 = element(l_11304, ({ double t9016 = (i_11305 + 1.0); Jmod(t9016, num(lengthOf(l_11304, SITE(5846)))); }));
if ((i_11305 < 7.0)) {
(void)({ const Value t9017 = c2_11066->v; ({ const Value t9018[] = {element(a2_11306, 0.0), element(a2_11306, 1.0), Value((num(({ Value t9019 = element(a2_11306, 0.0); add(t9019, element(b_11307, 0.0)); })) / 2.0)), Value((num(({ Value t9020 = element(a2_11306, 1.0); add(t9020, element(b_11307, 1.0)); })) / 2.0))}; invoke(t9017, NM(212), SITE(5847), t9018, uint32_t(4)); }); });
} else {
(void)({ const Value t9021 = c2_11066->v; ({ const Value t9022[] = {element(a2_11306, 0.0), element(a2_11306, 1.0)}; invoke(t9021, NM(165), SITE(5848), t9022, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9023 = c2_11066->v; invoke(t9023, NM(164), SITE(5849), nullptr, uint32_t(0)); });
return undefined;
}
// function 29986
Value w790(const Call& c) { (void)c;   const Value x_12286 = c.fn->held_()[0]; const double w_12288 = num(c.fn->held_()[1]);  Value y_12289 = c[0]; 
return listed({listed({x_12286, y_12289}), listed({add(x_12286, Value(w_12288)), y_12289})});
}
// function 31475
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12860 = c.fn->held_()[0]; const Value g_12862 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14059 = S37_12860; ({ const Value t14060[] = {({ const Value t14061 = S37_12860; ({ const Value t14062[] = {Value(4.0), Value(8.0)}; invoke(t14061, NM(115), SITE(8923), t14062, uint32_t(2)); }); })}; invoke(t14059, NM(856), SITE(8924), t14060, uint32_t(1)); }); })});
(void)({ const double t14063 = 0.0; set(g_12862, NM(761), Value(t14063), SITE(8925)); t14063; });
(void)({ const double t14064 = 1.0; set(g_12862, NM(91), Value(t14064), SITE(8926)); t14064; });
(void)(co_await Each{({ const Value t14065 = S37_12860; ({ const Value t14066[] = {Value(3.0)}; invoke(t14065, NM(856), SITE(8927), t14066, uint32_t(1)); }); })});
(void)({ const Value t14067 = ({ 0.0; undefined; }); set(g_12862, NM(91), t14067, SITE(8928)); t14067; });
(void)({ const double t14068 = 1.0; set(g_12862, NM(761), Value(t14068), SITE(8929)); t14068; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31572
Value w916(const Call& c) { (void)c;   const Value S37_12899 = c.fn->held_()[0];  Value a2_12901 = c[0]; Value i_12902 = c[1]; 
return ({ const Value t14286 = a2_12901; ({ const Value t14287[] = {add(Value((num(get(S37_12899, NM(7), SITE(9073))) - 1.5)), i_12902), get(S37_12899, NM(108), SITE(9074))}; invoke(t14286, NM(918), SITE(9075), t14287, uint32_t(2)); }); });
}
// function 32365
static Sleeper g1058(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13186 = c[0]; 
Value l_13187 = ({ const Value t15960[] = {S37_13186, Value(function(w1059, "", 1, {}, 2)), Value(3.0)}; call(G.group_1107, undefined, t15960, uint32_t(3)); });
(void)({ const Value t15961 = l_13187; ({ const Value t15962[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t15961, NM(21), SITE(10245), t15962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15963 = S37_13186; ({ Arr* t15964 = array(1); spread(t15964, ({ const Value t15965 = l_13187; ({ const Value t15966[] = {Value(function(w1061, "", 2, {S37_13186}, 2))}; invoke(t15965, NM(16), SITE(10246), t15966, uint32_t(1)); }); })); const Value t15964r = invoke(t15963, NM(270), SITE(10247), t15964->a, uint32_t(t15964->n)); keep(t15964); t15964r; }); })});
(void)(co_await Each{({ const Value t15967 = S37_13186; ({ const Value t15968[] = {({ const Value t15969 = element(l_13187, 0.0); ({ const Value t15970[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t15969, NM(922), SITE(10248), t15970, uint32_t(3)); }); }), ({ const Value t15971 = element(l_13187, 1.0); ({ const Value t15972[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t15971, NM(922), SITE(10249), t15972, uint32_t(3)); }); }), ({ const Value t15973 = element(l_13187, 2.0); ({ const Value t15974[] = {TX(797), Value(5.0), made(SHAPE(104), {TX(748)})}; invoke(t15973, NM(922), SITE(10250), t15974, uint32_t(3)); }); })}; invoke(t15967, NM(270), SITE(10251), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15975 = element(l_13187, 0.0); ({ const Value t15976[] = {TX(470), Value(2.0)}; invoke(t15975, NM(922), SITE(10252), t15976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15977 = S37_13186; ({ const Value t15978[] = {({ const Value t15979 = element(l_13187, 0.0); ({ const Value t15980[] = {TX(470), Value(3.0)}; invoke(t15979, NM(922), SITE(10253), t15980, uint32_t(2)); }); }), ({ const Value t15981 = element(l_13187, 1.0); ({ const Value t15982[] = {TX(620), Value(3.0), made(SHAPE(210), {TX(624), get(element(l_13187, 0.0), NM(114), SITE(10254))})}; invoke(t15981, NM(922), SITE(10255), t15982, uint32_t(3)); }); }), ({ const Value t15983 = element(l_13187, 2.0); ({ const Value t15984[] = {TX(792), Value(3.0)}; invoke(t15983, NM(922), SITE(10256), t15984, uint32_t(2)); }); })}; invoke(t15977, NM(270), SITE(10257), t15978, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15985 = S37_13186; ({ Arr* t15986 = array(1); spread(t15986, ({ const Value t15987 = l_13187; ({ const Value t15988[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t15987, NM(16), SITE(10258), t15988, uint32_t(1)); }); })); const Value t15986r = invoke(t15985, NM(270), SITE(10259), t15986->a, uint32_t(t15986->n)); keep(t15986); t15986r; }); })});
(void)(co_await Each{({ const Value t15989 = S37_13186; ({ Arr* t15990 = array(1); spread(t15990, ({ const Value t15991 = l_13187; ({ const Value t15992[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t15991, NM(16), SITE(10260), t15992, uint32_t(1)); }); })); const Value t15990r = invoke(t15989, NM(270), SITE(10261), t15990->a, uint32_t(t15990->n)); keep(t15990); t15990r; }); })});
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34590
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13854 = c[0]; 
Value from3_13855 = ({ const Value t20651 = S37_13854; ({ const Value t20652[] = {TX(12), TX(9)}; invoke(t20651, NM(919), SITE(13347), t20652, uint32_t(2)); }); }); Value o_13856 = ({ const Value t20653 = S37_13854; ({ const Value t20654[] = {({ const Value t20655 = S37_13854; ({ const Value t20656[] = {TX(886), TX(672), TX(718), TX(671), TX(39)}; invoke(t20655, NM(919), SITE(13348), t20656, uint32_t(5)); }); }), from3_13855}; invoke(t20653, NM(920), SITE(13349), t20654, uint32_t(2)); }); }); Value d_13857 = ({ const Value t20657 = S37_13854; ({ const Value t20658[] = {({ const Value t20659 = S37_13854; ({ const Value t20660[] = {G.DOGS_1120}; invoke(t20659, NM(919), SITE(13350), t20660, uint32_t(1)); }); }), o_13856}; invoke(t20657, NM(921), SITE(13351), t20658, uint32_t(2)); }); });
(void)({ const Value t20661 = ({ 0.0; undefined; }); set(o_13856, NM(57), t20661, SITE(13352)); t20661; });
(void)(co_await Each{({ const Value t20662 = o_13856; ({ const Value t20663[] = {get(S37_13854, NM(7), SITE(13353)), get(S37_13854, NM(108), SITE(13354)), G.slow2_1119}; invoke(t20662, NM(918), SITE(13355), t20663, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20664 = S37_13854; ({ const Value t20665[] = {({ const Value t20666[] = {S37_13854, d_13857, ({ const Value t20667 = S37_13854; ({ const Value t20668[] = {Value(2.0), Value(3.0)}; invoke(t20667, NM(919), SITE(13356), t20668, uint32_t(2)); }); })}; call(G.sniff_6067, undefined, t20666, uint32_t(3)); }), ({ const Value t20669 = o_13856; ({ const Value t20670[] = {({ const Value t20671 = S37_13854; ({ const Value t20672[] = {TX(59), TX(762), TX(60)}; invoke(t20671, NM(919), SITE(13357), t20672, uint32_t(3)); }); }), Value(6.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t20669, NM(922), SITE(13358), t20670, uint32_t(3)); }); })}; invoke(t20664, NM(270), SITE(13359), t20665, uint32_t(2)); }); })});
if (truthy(({ const Value t20673 = S37_13854; ({ const Value t20674[] = {Value(0.5)}; invoke(t20673, NM(221), SITE(13360), t20674, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20675 = o_13856; ({ const Value t20676[] = {({ Value t20677 = get(S37_13854, NM(7), SITE(13361)); add(t20677, Value((num(get(o_13856, NM(114), SITE(13362))) * 1.6))); }), get(S37_13854, NM(108), SITE(13363)), G.slow2_1119}; invoke(t20675, NM(918), SITE(13364), t20676, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20678 = S37_13854; ({ const Value t20679[] = {({ const Value t20680[] = {S37_13854, d_13857, Value(2.0)}; call(G.sniff_6067, undefined, t20680, uint32_t(3)); }), ({ const Value t20681 = o_13856; ({ const Value t20682[] = {TX(682), Value(5.0)}; invoke(t20681, NM(922), SITE(13365), t20682, uint32_t(2)); }); })}; invoke(t20678, NM(270), SITE(13366), t20679, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20683 = S37_13854; ({ const Value t20684[] = {Value(0.4)}; invoke(t20683, NM(221), SITE(13367), t20684, uint32_t(1)); }); }))) {
{
(void)({ const bool t20685 = true; set(d_13857, NM(923), Value(t20685), SITE(13368)); t20685; });
(void)(co_await Each{({ const Value t20686 = o_13856; ({ const Value t20687[] = {TX(789), Value(3.0)}; invoke(t20686, NM(922), SITE(13369), t20687, uint32_t(2)); }); })});
(void)({ const bool t20688 = false; set(d_13857, NM(923), Value(t20688), SITE(13370)); t20688; });
}
}
(void)(co_await Each{({ const Value t20689 = o_13856; ({ const Value t20690[] = {Value((equal(from3_13855, TX(12)) ? 1.0 : (-1.0))), G.slow2_1119}; invoke(t20689, NM(924), SITE(13371), t20690, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34736
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13895 = c[0]; 
Value r_13896 = ({ const Value t20986 = S37_13895; ({ const Value t20987[] = {TX(1277), Value((num(element(get(S37_13895, NM(322), SITE(13571)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(267), {Value(1.0), TX(1278)})}; invoke(t20986, NM(927), SITE(13572), t20987, uint32_t(4)); }); });
for (Walk t20988(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20988.next();) { Value x_13897 = t20988.now();
{
if ((less(x_13897, element(get(S37_13895, NM(322), SITE(13573)), 0.0), 0) || less(x_13897, element(get(S37_13895, NM(322), SITE(13574)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20989 = S37_13895; ({ const Value t20990[] = {r_13896, Value((num(x_13897) - 0.3)), Value(0.9)}; invoke(t20989, NM(969), SITE(13575), t20990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20991 = S37_13895; ({ const Value t20992[] = {Value(1.4)}; invoke(t20991, NM(856), SITE(13576), t20992, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20993 = S37_13895; ({ const Value t20994[] = {r_13896, add(x_13897, Value(0.3)), Value(0.4)}; invoke(t20993, NM(969), SITE(13577), t20994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20995 = S37_13895; ({ const Value t20996[] = {Value(2.2)}; invoke(t20995, NM(856), SITE(13578), t20996, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20997 = S37_13895; ({ const Value t20998[] = {r_13896, Value((G.BIN_1085 + 0.2)), Value(0.9)}; invoke(t20997, NM(969), SITE(13579), t20998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20999 = S37_13895; ({ const Value t21000[] = {Value(2.6)}; invoke(t20999, NM(856), SITE(13580), t21000, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21001 = S37_13895; ({ const Value t21002[] = {r_13896, add(element(get(S37_13895, NM(322), SITE(13581)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21001, NM(969), SITE(13582), t21002, uint32_t(3)); }); })});
(void)({ const bool t21003 = true; set(r_13896, NM(928), Value(t21003), SITE(13583)); t21003; });
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39447
Value w1508(const Call& c) { (void)c;   const double W8_14575 = num(c.fn->held_()[0]); const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3]; const Value wag_14501 = c.fn->held_()[4]; const bool moving_14502 = truthy(c.fn->held_()[5]); const double ph_14506 = num(c.fn->held_()[6]);   
(void)({ const double t23912 = W8_14575; set(c2_14489, NM(162), Value(t23912), SITE(15634)); t23912; });
(void)({ const Value t23913 = c2_14489; ({ const Value t23914[] = {get(q2_14495, NM(182), SITE(15635))}; invoke(t23913, NM(163), SITE(15636), t23914, uint32_t(1)); }); });
if (truthy(get(q2_14495, NM(209), SITE(15637)))) {
{
(void)f1503(0.0, q2_14495, o_14494, wag_14501, moving_14502, ph_14506, c2_14489);
(void)({ const double t23915 = W8_14575; set(c2_14489, NM(162), Value(t23915), SITE(15638)); t23915; });
(void)({ const Value t23916 = c2_14489; invoke(t23916, NM(163), SITE(15639), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14495, NM(1005), SITE(15640)))) {
(void)({ const Value t23917 = c2_14489; ({ const Value t23918[] = {get(q2_14495, NM(1005), SITE(15641))}; invoke(t23917, NM(163), SITE(15642), t23918, uint32_t(1)); }); });
}
if (truthy(({ const Value t23919 = get(q2_14495, NM(1006), SITE(15643)); !truthy(t23919) ? t23919 : get(o_14494, NM(1007), SITE(15644)); }))) {
(void)({ const Value t23920 = c2_14489; ({ const Value t23921[] = {get(q2_14495, NM(1006), SITE(15645))}; invoke(t23920, NM(163), SITE(15646), t23921, uint32_t(1)); }); });
}
return undefined;
}
// next 40950
Value f1539() { Globals& G = *now_; 
Value q2_14823 = ({ const Value t24446 = G.queue_1240; invoke(t24446, NM(242), SITE(16123), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24449 = q2_14823; !truthy(t24449) ? t24449 : Value(!truthy(({ const Value t24447 = G.kept3_1239; ({ const Value t24448[] = {get(q2_14823, NM(193), SITE(16124))}; invoke(t24447, NM(57), SITE(16125), t24448, uint32_t(1)); }); }))); }))) {
(void)({ const Value t24450 = q2_14823; ({ const Value t24451[] = {Value(true)}; invoke(t24450, NM(1029), SITE(16126), t24451, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1240, SITE(16127)))) {
(void)({ const Value t24452[] = {G.next_6100, Value(60.0)}; call(global(NM(1030), SITE(16128)), undefined, t24452, uint32_t(2)); });
} else {
(void)(G.busy2_1244 = false);
}
return undefined;
}
Value w1539(const Call& c) { (void)c;  return Value(f1539()); }
// wall4 41619
Value f1554(double dx_15036, double dy_15037, Value f3_15038, double v_15039, Value c2_15011, Value A3_15013, Value q2_15012) { if (missing(v_15039)) v_15039 = 1.0; 
(void)({ const Value t24931 = c2_15011; invoke(t24931, NM(31), SITE(16338), nullptr, uint32_t(0)); });
(void)({ const double t24932 = (num(A3_15013) * v_15039); set(c2_15011, NM(45), Value(t24932), SITE(16339)); t24932; });
(void)({ const Value t24933 = c2_15011; ({ const Value t24934[] = {Value(dx_15036), Value(dy_15037)}; invoke(t24933, NM(180), SITE(16340), t24934, uint32_t(2)); }); });
(void)({ const Value t24935 = f3_15038; set(c2_15011, NM(25), t24935, SITE(16341)); t24935; });
(void)({ const Value t24936 = c2_15011; ({ const Value t24937[] = {get(q2_15012, NM(112), SITE(16342)), TX(207)}; invoke(t24936, NM(161), SITE(16343), t24937, uint32_t(2)); }); });
(void)({ const Value t24938 = c2_15011; invoke(t24938, NM(38), SITE(16344), nullptr, uint32_t(0)); });
return undefined;
}
// at14 44208
Value f1576(double i2_15224, Value loop2_15217, Value pts3_15216, Value n3_15218) { 
return (truthy(loop2_15217) ? element(pts3_15216, Jmod(num(add(Value(i2_15224), n3_15218)), num(n3_15218))) : element(pts3_15216, i2_15224));
}
// c2 45000
Value f1657(Value v_15730, Value free4_15722, Value tone3_15575) { Globals& G = *now_; 
return (truthy(free4_15722) ? ({ const Value t26462[] = {v_15730}; call(tone3_15575, undefined, t26462, uint32_t(1)); }) : ({ const Value t26463[] = {({ const Value t26464[] = {TX(1507), v_15730, Value(0.24)}; call(G.mix5_1316, undefined, t26464, uint32_t(3)); })}; call(tone3_15575, undefined, t26463, uint32_t(1)); }));
}
// rimOf 45260
Value f1668(Value sp_15785, Value m3_15786, Value roll4_15584, Value dir_15566, Value base10_15585, Value ctx_15557, Value o_15562, Value tone3_15575, Value lv_15570, double fin2_15572, Value P14_15574) { Globals& G = *now_; 
double back5_15787 = (num(roll4_15584) * num(dir_15566));
(void)({ const Value t26738 = base10_15585; set(ctx_15557, NM(45), t26738, SITE(17711)); t26738; });
(void)({ const Value t26739 = ctx_15557; invoke(t26739, NM(159), SITE(17712), nullptr, uint32_t(0)); });
(void)({ const Value t26740 = ctx_15557; ({ const Value t26741[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26740, NM(175), SITE(17713), t26741, uint32_t(5)); }); });
(void)({ const Value t26742 = G.VOID_1289; set(ctx_15557, NM(25), t26742, SITE(17714)); t26742; });
(void)({ const Value t26743 = ctx_15557; invoke(t26743, NM(161), SITE(17715), nullptr, uint32_t(0)); });
if (({ Value t26744 = get(o_15562, NM(295), SITE(17716)); !equal(t26744, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26746 = ({ const Value t26745[] = {TX(1536)}; call(tone3_15575, undefined, t26745, uint32_t(1)); }); set(ctx_15557, NM(158), t26746, SITE(17717)); t26746; });
(void)({ const double t26747 = 0.12; set(ctx_15557, NM(162), Value(t26747), SITE(17718)); t26747; });
(void)({ const Value t26748 = ctx_15557; invoke(t26748, NM(159), SITE(17719), nullptr, uint32_t(0)); });
(void)({ const Value t26749 = ctx_15557; ({ const Value t26750[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU22_1284)}; invoke(t26749, NM(175), SITE(17720), t26750, uint32_t(5)); }); });
(void)({ const Value t26751 = ctx_15557; invoke(t26751, NM(163), SITE(17721), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_15785, NM(1068), SITE(17722)))) {
{
double C5_15789 = (({ Value t26752 = element(get(get(sp_15785, NM(1068), SITE(17723)), NM(1120), SITE(17724)), 0.0); (num(t26752) * G.TAU22_1284); }) / 360.0);
(void)({ const Value t26754 = ({ const Value t26753[] = {TX(1537)}; call(tone3_15575, undefined, t26753, uint32_t(1)); }); set(ctx_15557, NM(25), t26754, SITE(17725)); t26754; });
(void)({ const Value t26755 = ctx_15557; invoke(t26755, NM(159), SITE(17726), nullptr, uint32_t(0)); });
(void)({ const Value t26756 = ctx_15557; ({ const Value t26757[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1284)}; invoke(t26756, NM(175), SITE(17727), t26757, uint32_t(5)); }); });
(void)({ const Value t26758 = ctx_15557; invoke(t26758, NM(161), SITE(17728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26759 = get(o_15562, NM(1034), SITE(17729)); !truthy(t26759) ? t26759 : get(ctx_15557, NM(1119), SITE(17730)); }))) {
{
(void)({ const Value t26760 = f1664((back5_15787 + 0.7), 0.12, ctx_15557); set(ctx_15557, NM(25), t26760, SITE(17731)); t26760; });
(void)({ const Value t26761 = ctx_15557; invoke(t26761, NM(161), SITE(17732), nullptr, uint32_t(0)); });
}
}
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t26763 = ({ const Value t26762[] = {TX(1538)}; call(tone3_15575, undefined, t26762, uint32_t(1)); }); set(ctx_15557, NM(25), t26763, SITE(17733)); t26763; });
(void)({ const Value t26764 = ctx_15557; invoke(t26764, NM(159), SITE(17734), nullptr, uint32_t(0)); });
{ double k2_15791 = 0.0;
for (; (k2_15791 < 72.0); (k2_15791 = (k2_15791 + 1.0))) {
{
Value R3_15792 = ({ Value t26766 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26766, Jmod(k2_15791, 4.0)); }); double t_15793 = (({ double t26767 = k2_15791; (t26767 * G.TAU22_1284); }) / 72.0);
(void)({ const Value t26768 = ctx_15557; ({ const Value t26769[] = {Value(((num(R3_15792) * std::cos(t_15793)) + 0.009)), Value((num(R3_15792) * std::sin(t_15793)))}; invoke(t26768, NM(166), SITE(17735), t26769, uint32_t(2)); }); });
(void)({ const Value t26770 = ctx_15557; ({ const Value t26771[] = {Value((num(R3_15792) * std::cos(t_15793))), Value((num(R3_15792) * std::sin(t_15793))), Value(0.009), Value(0.0), Value(G.TAU22_1284)}; invoke(t26770, NM(175), SITE(17736), t26771, uint32_t(5)); }); });
}
} }
(void)({ const double t26772 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26772), SITE(17737)); t26772; });
(void)({ const Value t26773 = ctx_15557; invoke(t26773, NM(161), SITE(17738), nullptr, uint32_t(0)); });
(void)({ const Value t26774 = base10_15585; set(ctx_15557, NM(45), t26774, SITE(17739)); t26774; });
}
}
(void)({ const Value t26776 = ({ const Value t26775[] = {TX(1539)}; call(tone3_15575, undefined, t26775, uint32_t(1)); }); set(ctx_15557, NM(25), t26776, SITE(17740)); t26776; });
(void)({ const Value t26777 = ctx_15557; invoke(t26777, NM(159), SITE(17741), nullptr, uint32_t(0)); });
(void)({ const Value t26778 = ctx_15557; ({ const Value t26779[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1284)}; invoke(t26778, NM(175), SITE(17742), t26779, uint32_t(5)); }); });
(void)({ const Value t26780 = ctx_15557; invoke(t26780, NM(161), SITE(17743), nullptr, uint32_t(0)); });
(void)({ const Value t26781 = ctx_15557; invoke(t26781, NM(31), SITE(17744), nullptr, uint32_t(0)); });
(void)({ const Value t26782 = ctx_15557; ({ const Value t26783[] = {Value(((back5_15787 + (less(dir_15566, Value(0.0), 0) ? 0.0 : 0.0)) + C5_15789))}; invoke(t26782, NM(556), SITE(17745), t26783, uint32_t(1)); }); });
(void)({ const Value t26784 = TX(666); set(ctx_15557, NM(157), t26784, SITE(17746)); t26784; });

(void)({ const Value t26785 = TX(82); set(ctx_15557, NM(156), t26785, SITE(17747)); t26785; });
(void)f1669(0.5, 0.775, 0.74, TX(1447), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.6, 0.755, 0.71, ({ const Value t26786[] = {get(P14_15574, NM(535), SITE(17748)), TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26786, uint32_t(3)); }), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.515, 0.755, 0.56, get(P14_15574, NM(535), SITE(17749)), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.7, 0.755, 0.53, ({ const Value t26787[] = {get(P14_15574, NM(535), SITE(17750)), TX(265), Value(0.45)}; call(G.mix5_1316, undefined, t26787, uint32_t(3)); }), MISSING, ctx_15557, tone3_15575, base10_15585);
(void)f1669(0.515, 0.56, 0.53, ({ const Value t26788[] = {get(P14_15574, NM(535), SITE(17751)), TX(1492), Value(0.42)}; call(G.mix5_1316, undefined, t26788, uint32_t(3)); }), MISSING, ctx_15557, tone3_15575, base10_15585);
if (equal(lv_15570, Value(2.0))) {
{
for (Walk t26789(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26789.next();) { Value e_15799 = t26789.now();
{
(void)({ const Value t26790 = ctx_15557; invoke(t26790, NM(159), SITE(17752), nullptr, uint32_t(0)); });
(void)({ const Value t26791 = ctx_15557; ({ const Value t26792[] = {Value((0.6 * std::cos(num(e_15799)))), Value((0.6 * std::sin(num(e_15799)))), Value(0.062), Value(0.0), Value(G.TAU22_1284)}; invoke(t26791, NM(175), SITE(17753), t26792, uint32_t(5)); }); });
(void)({ const Value t26795 = ({ const Value t26793[] = {({ const Value t26794[] = {get(P14_15574, NM(535), SITE(17754)), TX(1492), Value(0.2)}; call(G.mix5_1316, undefined, t26794, uint32_t(3)); })}; call(tone3_15575, undefined, t26793, uint32_t(1)); }); set(ctx_15557, NM(25), t26795, SITE(17755)); t26795; });
(void)({ const double t26796 = ((num(base10_15585) * fin2_15572) * 0.8); set(ctx_15557, NM(45), Value(t26796), SITE(17756)); t26796; });
(void)({ const Value t26797 = ctx_15557; invoke(t26797, NM(161), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26798 = ctx_15557; invoke(t26798, NM(159), SITE(17758), nullptr, uint32_t(0)); });
(void)({ const Value t26799 = ctx_15557; ({ const Value t26800[] = {Value((0.608 * std::cos(num(e_15799)))), Value((0.608 * std::sin(num(e_15799)))), Value(0.046), Value(0.0), Value(G.TAU22_1284)}; invoke(t26799, NM(175), SITE(17759), t26800, uint32_t(5)); }); });
(void)({ const Value t26803 = ({ const Value t26801[] = {({ const Value t26802[] = {get(P14_15574, NM(535), SITE(17760)), TX(265), Value(0.18)}; call(G.mix5_1316, undefined, t26802, uint32_t(3)); })}; call(tone3_15575, undefined, t26801, uint32_t(1)); }); set(ctx_15557, NM(25), t26803, SITE(17761)); t26803; });
(void)({ const Value t26804 = ctx_15557; invoke(t26804, NM(161), SITE(17762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26806 = ({ const Value t26805[] = {TX(1447)}; call(tone3_15575, undefined, t26805, uint32_t(1)); }); set(ctx_15557, NM(25), t26806, SITE(17763)); t26806; });
for (Walk t26807(listed({Value((-0.63)), Value(0.63)})); t26807.next();) { Value e_15800 = t26807.now();
{
(void)({ const Value t26808 = ctx_15557; invoke(t26808, NM(159), SITE(17764), nullptr, uint32_t(0)); });
(void)({ const Value t26809 = ctx_15557; ({ const Value t26810[] = {Value((0.68 * std::cos(num(e_15800)))), Value((0.68 * std::sin(num(e_15800)))), Value(0.024), Value(0.0), Value(G.TAU22_1284)}; invoke(t26809, NM(175), SITE(17765), t26810, uint32_t(5)); }); });
(void)({ const Value t26811 = ctx_15557; invoke(t26811, NM(161), SITE(17766), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26812 = base10_15585; set(ctx_15557, NM(45), t26812, SITE(17767)); t26812; });
(void)({ const Value t26813 = ctx_15557; invoke(t26813, NM(38), SITE(17768), nullptr, uint32_t(0)); });
(void)({ const Value t26814 = TX(82); set(ctx_15557, NM(157), t26814, SITE(17769)); t26814; });
}
} else {
if (truthy(({ const Value t26815 = element(sp_15785, 3.0); truthy(t26815) ? t26815 : element(sp_15785, 4.0); }))) {
{
(void)({ const Value t26817 = ({ const Value t26816[] = {TX(1540)}; call(tone3_15575, undefined, t26816, uint32_t(1)); }); set(ctx_15557, NM(25), t26817, SITE(17770)); t26817; });
(void)({ const Value t26818 = ctx_15557; invoke(t26818, NM(159), SITE(17771), nullptr, uint32_t(0)); });
(void)({ const Value t26819 = ctx_15557; ({ const Value t26820[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1284)}; invoke(t26819, NM(175), SITE(17772), t26820, uint32_t(5)); }); });
(void)({ const Value t26821 = ctx_15557; invoke(t26821, NM(161), SITE(17773), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26822 = get(o_15562, NM(1034), SITE(17774)); !truthy(t26822) ? t26822 : get(ctx_15557, NM(1119), SITE(17775)); }))) {
{
(void)({ const Value t26823 = f1664((back5_15787 + 0.7), 0.8, ctx_15557); set(ctx_15557, NM(25), t26823, SITE(17776)); t26823; });
(void)({ const Value t26824 = ctx_15557; invoke(t26824, NM(161), SITE(17777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26826 = ({ const Value t26825[] = {TX(1541)}; call(tone3_15575, undefined, t26825, uint32_t(1)); }); set(ctx_15557, NM(25), t26826, SITE(17778)); t26826; });
(void)({ const Value t26827 = ctx_15557; invoke(t26827, NM(159), SITE(17779), nullptr, uint32_t(0)); });
(void)({ const Value t26828 = ctx_15557; ({ const Value t26829[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1284)}; invoke(t26828, NM(175), SITE(17780), t26829, uint32_t(5)); }); });
(void)({ const Value t26830 = ctx_15557; invoke(t26830, NM(161), SITE(17781), nullptr, uint32_t(0)); });
(void)({ const Value t26831 = ctx_15557; invoke(t26831, NM(31), SITE(17782), nullptr, uint32_t(0)); });
(void)({ const Value t26832 = ctx_15557; ({ const Value t26833[] = {Value(back5_15787)}; invoke(t26832, NM(556), SITE(17783), t26833, uint32_t(1)); }); });
(void)({ const Value t26835 = ({ const Value t26834[] = {get(P14_15574, NM(535), SITE(17784))}; call(tone3_15575, undefined, t26834, uint32_t(1)); }); set(ctx_15557, NM(158), t26835, SITE(17785)); t26835; });
(void)({ const Value t26836 = TX(666); set(ctx_15557, NM(157), t26836, SITE(17786)); t26836; });
(void)({ const double t26837 = 0.24; set(ctx_15557, NM(162), Value(t26837), SITE(17787)); t26837; });
(void)({ const Value t26838 = ctx_15557; invoke(t26838, NM(159), SITE(17788), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_15557; ({ const Value t26840[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26839, NM(175), SITE(17789), t26840, uint32_t(5)); }); });
(void)({ const Value t26841 = ctx_15557; invoke(t26841, NM(163), SITE(17790), nullptr, uint32_t(0)); });
(void)({ const Value t26842 = ctx_15557; invoke(t26842, NM(38), SITE(17791), nullptr, uint32_t(0)); });
(void)({ const Value t26843 = TX(82); set(ctx_15557, NM(157), t26843, SITE(17792)); t26843; });
}
}
}
}
Value g_15788 = ({ const Value t26844 = ctx_15557; ({ const Value t26845[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26844, NM(42), SITE(17793), t26845, uint32_t(6)); }); });
(void)({ const Value t26846 = g_15788; ({ const Value t26847[] = {Value(0.0), ({ const Value t26848[] = {({ const Value t26849[] = {m3_15786, TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26849, uint32_t(3)); })}; call(tone3_15575, undefined, t26848, uint32_t(1)); })}; invoke(t26846, NM(43), SITE(17794), t26847, uint32_t(2)); }); });
(void)({ const Value t26850 = g_15788; ({ const Value t26851[] = {Value(0.35), ({ const Value t26852[] = {m3_15786}; call(tone3_15575, undefined, t26852, uint32_t(1)); })}; invoke(t26850, NM(43), SITE(17795), t26851, uint32_t(2)); }); });
(void)({ const Value t26853 = g_15788; ({ const Value t26854[] = {Value(0.82), ({ const Value t26855[] = {({ const Value t26856[] = {m3_15786, TX(1492), Value(0.18)}; call(G.mix5_1316, undefined, t26856, uint32_t(3)); })}; call(tone3_15575, undefined, t26855, uint32_t(1)); })}; invoke(t26853, NM(43), SITE(17796), t26854, uint32_t(2)); }); });
(void)({ const Value t26857 = g_15788; ({ const Value t26858[] = {Value(0.93), ({ const Value t26859[] = {({ const Value t26860[] = {m3_15786, TX(265), Value(0.28)}; call(G.mix5_1316, undefined, t26860, uint32_t(3)); })}; call(tone3_15575, undefined, t26859, uint32_t(1)); })}; invoke(t26857, NM(43), SITE(17797), t26858, uint32_t(2)); }); });
(void)({ const Value t26861 = g_15788; ({ const Value t26862[] = {Value(1.0), ({ const Value t26863[] = {({ const Value t26864[] = {m3_15786, TX(1492), Value(0.4)}; call(G.mix5_1316, undefined, t26864, uint32_t(3)); })}; call(tone3_15575, undefined, t26863, uint32_t(1)); })}; invoke(t26861, NM(43), SITE(17798), t26862, uint32_t(2)); }); });
if (truthy(element(sp_15785, 4.0))) {
{
(void)({ const Value t26865 = g_15788; set(ctx_15557, NM(158), t26865, SITE(17799)); t26865; });
(void)({ const Value t26866 = TX(666); set(ctx_15557, NM(157), t26866, SITE(17800)); t26866; });
(void)({ const Value t26867 = element(sp_15785, 4.0); set(ctx_15557, NM(162), t26867, SITE(17801)); t26867; });
(void)({ const Value t26868 = ctx_15557; ({ const Value t26869[] = {element(sp_15785, 0.0)}; invoke(t26868, NM(163), SITE(17802), t26869, uint32_t(1)); }); });
(void)({ const double t26870 = 0.11; set(ctx_15557, NM(162), Value(t26870), SITE(17803)); t26870; });
(void)({ const Value t26871 = ctx_15557; invoke(t26871, NM(159), SITE(17804), nullptr, uint32_t(0)); });
(void)({ const Value t26872 = ctx_15557; ({ const Value t26873[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU22_1284)}; invoke(t26872, NM(175), SITE(17805), t26873, uint32_t(5)); }); });
(void)({ const Value t26874 = ctx_15557; invoke(t26874, NM(163), SITE(17806), nullptr, uint32_t(0)); });
(void)({ const Value t26875 = TX(82); set(ctx_15557, NM(157), t26875, SITE(17807)); t26875; });
(void)({ const Value t26878 = ({ const Value t26876[] = {({ const Value t26877[] = {m3_15786, TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t26877, uint32_t(3)); })}; call(tone3_15575, undefined, t26876, uint32_t(1)); }); set(ctx_15557, NM(25), t26878, SITE(17808)); t26878; });
(void)({ const Value t26879 = ctx_15557; invoke(t26879, NM(159), SITE(17809), nullptr, uint32_t(0)); });
(void)({ const Value t26880 = ctx_15557; ({ const Value t26881[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU22_1284)}; invoke(t26880, NM(175), SITE(17810), t26881, uint32_t(5)); }); });
(void)({ const Value t26882 = ctx_15557; invoke(t26882, NM(161), SITE(17811), nullptr, uint32_t(0)); });
(void)({ const Value t26885 = ({ const Value t26883[] = {({ const Value t26884[] = {m3_15786, TX(1492), Value(0.7)}; call(G.mix5_1316, undefined, t26884, uint32_t(3)); })}; call(tone3_15575, undefined, t26883, uint32_t(1)); }); set(ctx_15557, NM(25), t26885, SITE(17812)); t26885; });
(void)({ const Value t26886 = ctx_15557; invoke(t26886, NM(159), SITE(17813), nullptr, uint32_t(0)); });
(void)({ const Value t26887 = ctx_15557; ({ const Value t26888[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU22_1284)}; invoke(t26887, NM(175), SITE(17814), t26888, uint32_t(5)); }); });
(void)({ const Value t26889 = ctx_15557; invoke(t26889, NM(161), SITE(17815), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26890 = g_15788; set(ctx_15557, NM(25), t26890, SITE(17816)); t26890; });
if (truthy(element(sp_15785, 3.0))) {
{
(void)({ const Value t26891 = ctx_15557; ({ const Value t26892[] = {element(sp_15785, 3.0), TX(207)}; invoke(t26891, NM(161), SITE(17817), t26892, uint32_t(2)); }); });
if (truthy(({ const Value t26893 = get(o_15562, NM(1034), SITE(17818)); !truthy(t26893) ? t26893 : get(ctx_15557, NM(1119), SITE(17819)); }))) {
{
(void)({ const Value t26894 = ctx_15557; invoke(t26894, NM(31), SITE(17820), nullptr, uint32_t(0)); });
(void)({ const Value t26895 = ctx_15557; invoke(t26895, NM(159), SITE(17821), nullptr, uint32_t(0)); });
(void)({ const Value t26896 = ctx_15557; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26896, NM(175), SITE(17822), t26897, uint32_t(5)); }); });
double hub2_15801 = (truthy(get(sp_15785, NM(1068), SITE(17823))) ? 0.1 : 0.3);
(void)({ const Value t26898 = ctx_15557; ({ const Value t26899[] = {Value(hub2_15801), Value(0.0)}; invoke(t26898, NM(166), SITE(17824), t26899, uint32_t(2)); }); });
(void)({ const Value t26900 = ctx_15557; ({ const Value t26901[] = {Value(0.0), Value(0.0), Value(hub2_15801), Value(0.0), Value(G.TAU22_1284)}; invoke(t26900, NM(175), SITE(17825), t26901, uint32_t(5)); }); });
(void)({ const Value t26902 = ctx_15557; ({ const Value t26903[] = {TX(207)}; invoke(t26902, NM(290), SITE(17826), t26903, uint32_t(1)); }); });
(void)({ const Value t26906 = f1664(back5_15787, ({ Value t26905 = ({ const Value t26904[] = {m3_15786}; call(G.lumOf_1328, undefined, t26904, uint32_t(1)); }); (num(t26905) * (truthy(get(sp_15785, NM(1068), SITE(17827))) ? 0.6 : 1.0)); }), ctx_15557); set(ctx_15557, NM(25), t26906, SITE(17828)); t26906; });
(void)({ const Value t26907 = ctx_15557; ({ const Value t26908[] = {element(sp_15785, 3.0), TX(207)}; invoke(t26907, NM(161), SITE(17829), t26908, uint32_t(2)); }); });
(void)({ const Value t26909 = ctx_15557; invoke(t26909, NM(38), SITE(17830), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_15785, NM(1068), SITE(17831)))) {
{
Value S37_15802 = get(sp_15785, NM(1068), SITE(17832)); Value up6_15804 = listed({Value(std::sin(back5_15787)), Value(std::cos(back5_15787))});
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t26910 = ctx_15557; invoke(t26910, NM(31), SITE(17833), nullptr, uint32_t(0)); });
(void)({ const Value t26911 = ctx_15557; ({ const Value t26912[] = {element(sp_15785, 3.0), TX(207)}; invoke(t26911, NM(290), SITE(17834), t26912, uint32_t(2)); }); });
(void)({ const Value t26915 = ({ const Value t26913[] = {({ const Value t26914[] = {m3_15786, TX(1492), Value(0.62)}; call(G.mix5_1316, undefined, t26914, uint32_t(3)); })}; call(tone3_15575, undefined, t26913, uint32_t(1)); }); set(ctx_15557, NM(158), t26915, SITE(17835)); t26915; });
for (Walk t26916(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26916.next();) { const Value t26917 = listOf(t26916.now()); Value w_15817 = element(t26917, 0.0); Value v_15818 = element(t26917, 1.0);
{
(void)({ const Value t26918 = w_15817; set(ctx_15557, NM(162), t26918, SITE(17836)); t26918; });
(void)({ const double t26919 = ((num(base10_15585) * fin2_15572) * num(v_15818)); set(ctx_15557, NM(45), Value(t26919), SITE(17837)); t26919; });
(void)({ const Value t26920 = ctx_15557; ({ const Value t26921[] = {element(sp_15785, 0.0)}; invoke(t26920, NM(163), SITE(17838), t26921, uint32_t(1)); }); });
}
}
(void)({ const double t26922 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26922), SITE(17839)); t26922; });
for (Walk t26923(listed({listed({Value(0.91), Value(0.04), TX(1542), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(211), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(265), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(211), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(265), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1542), Value(0.6)})})); t26923.next();) { const Value t26924 = listOf(t26923.now()); Value R4_15819 = element(t26924, 0.0); Value w_15820 = element(t26924, 1.0); Value h4_15821 = element(t26924, 2.0); Value v_15822 = element(t26924, 3.0);
{
(void)({ const Value t26925 = ctx_15557; invoke(t26925, NM(159), SITE(17840), nullptr, uint32_t(0)); });
{ double k2_15823 = 0.0;
for (; (k2_15823 < 5.0); (k2_15823 = (k2_15823 + 1.0))) {
{
double t_15824 = ({ double t26928 = ((G.TAU22_1284 / 4.0) - (back5_15787 * 0.0)); (t26928 + (({ double t26927 = k2_15823; (t26927 * G.TAU22_1284); }) / 5.0)); }); double e_15825 = 0.0;
(void)({ const Value t26929 = ctx_15557; ({ const Value t26930[] = {Value((num(R4_15819) * std::cos((t_15824 + e_15825)))), Value((num(R4_15819) * std::sin((t_15824 + e_15825))))}; invoke(t26929, NM(166), SITE(17841), t26930, uint32_t(2)); }); });
(void)({ const Value t26931 = ctx_15557; ({ const Value t26932[] = {Value(0.0), Value(0.0), R4_15819, Value((t_15824 + e_15825)), Value(((t_15824 + (G.TAU22_1284 / 5.0)) - e_15825))}; invoke(t26931, NM(175), SITE(17842), t26932, uint32_t(5)); }); });
}
} }
(void)({ const Value t26934 = ({ const Value t26933[] = {h4_15821}; call(tone3_15575, undefined, t26933, uint32_t(1)); }); set(ctx_15557, NM(158), t26934, SITE(17843)); t26934; });
(void)({ const Value t26935 = w_15820; set(ctx_15557, NM(162), t26935, SITE(17844)); t26935; });
(void)({ const Value t26936 = TX(666); set(ctx_15557, NM(157), t26936, SITE(17845)); t26936; });
(void)({ const double t26937 = ((num(base10_15585) * fin2_15572) * num(v_15822)); set(ctx_15557, NM(45), Value(t26937), SITE(17846)); t26937; });
(void)({ const Value t26938 = ctx_15557; invoke(t26938, NM(163), SITE(17847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26939 = TX(82); set(ctx_15557, NM(157), t26939, SITE(17848)); t26939; });
(void)({ const Value t26940 = ctx_15557; invoke(t26940, NM(38), SITE(17849), nullptr, uint32_t(0)); });
(void)({ const double t26941 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26941), SITE(17850)); t26941; });
(void)({ const Value t26942 = g_15788; set(ctx_15557, NM(25), t26942, SITE(17851)); t26942; });
(void)({ const Value t26943 = ctx_15557; ({ const Value t26944[] = {get(S37_15802, NM(560), SITE(17852))}; invoke(t26943, NM(161), SITE(17853), t26944, uint32_t(1)); }); });
if (truthy(get(ctx_15557, NM(1119), SITE(17854)))) {
{
(void)({ const Value t26946 = f1664(back5_15787, (num(({ const Value t26945[] = {m3_15786}; call(G.lumOf_1328, undefined, t26945, uint32_t(1)); })) * 0.6), ctx_15557); set(ctx_15557, NM(25), t26946, SITE(17855)); t26946; });
(void)({ const Value t26947 = ctx_15557; ({ const Value t26948[] = {get(S37_15802, NM(560), SITE(17856))}; invoke(t26947, NM(161), SITE(17857), t26948, uint32_t(1)); }); });
}
}
(void)({ const double t26949 = 0.012; set(ctx_15557, NM(162), Value(t26949), SITE(17858)); t26949; });
(void)({ const Value t26952 = ({ const Value t26950[] = {({ const Value t26951[] = {m3_15786, TX(1492), Value(0.6)}; call(G.mix5_1316, undefined, t26951, uint32_t(3)); })}; call(tone3_15575, undefined, t26950, uint32_t(1)); }); set(ctx_15557, NM(158), t26952, SITE(17859)); t26952; });
(void)({ const double t26953 = ((num(base10_15585) * fin2_15572) * 0.6); set(ctx_15557, NM(45), Value(t26953), SITE(17860)); t26953; });
(void)({ const Value t26954 = ctx_15557; ({ const Value t26955[] = {get(S37_15802, NM(1067), SITE(17861))}; invoke(t26954, NM(163), SITE(17862), t26955, uint32_t(1)); }); });
for (Walk t26956(listed({listed({Value(0.042), TX(265), Value(0.2)}), listed({Value(0.013), TX(265), Value(0.55)})})); t26956.next();) { const Value t26957 = listOf(t26956.now()); Value w_15826 = element(t26957, 0.0); Value h4_15827 = element(t26957, 1.0); Value v_15828 = element(t26957, 2.0);
{
(void)({ const Value t26958 = w_15826; set(ctx_15557, NM(162), t26958, SITE(17863)); t26958; });
(void)({ const Value t26960 = ({ const Value t26959[] = {h4_15827}; call(tone3_15575, undefined, t26959, uint32_t(1)); }); set(ctx_15557, NM(158), t26960, SITE(17864)); t26960; });
(void)({ const double t26961 = ((num(base10_15585) * fin2_15572) * num(v_15828)); set(ctx_15557, NM(45), Value(t26961), SITE(17865)); t26961; });
(void)({ const Value t26962 = ctx_15557; ({ const Value t26963[] = {get(S37_15802, NM(1066), SITE(17866))}; invoke(t26962, NM(163), SITE(17867), t26963, uint32_t(1)); }); });
}
}
(void)({ const Value t26965 = ({ const Value t26964[] = {TX(211)}; call(tone3_15575, undefined, t26964, uint32_t(1)); }); set(ctx_15557, NM(158), t26965, SITE(17868)); t26965; });
(void)({ const double t26966 = 0.036; set(ctx_15557, NM(162), Value(t26966), SITE(17869)); t26966; });
(void)({ const double t26967 = ((num(base10_15585) * fin2_15572) * 0.3); set(ctx_15557, NM(45), Value(t26967), SITE(17870)); t26967; });
(void)({ const Value t26968 = ctx_15557; invoke(t26968, NM(159), SITE(17871), nullptr, uint32_t(0)); });
{ double k2_15829 = 0.0;
for (; (k2_15829 < 5.0); (k2_15829 = (k2_15829 + 1.0))) {
{
double t_15830 = ({ double t26971 = (G.TAU22_1284 / 4.0); (t26971 + (({ double t26970 = k2_15829; (t26970 * G.TAU22_1284); }) / 5.0)); });
(void)({ const Value t26972 = ctx_15557; ({ const Value t26973[] = {Value((0.36 * std::cos(t_15830))), Value((0.36 * std::sin(t_15830)))}; invoke(t26972, NM(166), SITE(17872), t26973, uint32_t(2)); }); });
(void)({ const Value t26974 = ctx_15557; ({ const Value t26975[] = {Value((0.21 * std::cos(t_15830))), Value((0.21 * std::sin(t_15830)))}; invoke(t26974, NM(165), SITE(17873), t26975, uint32_t(2)); }); });
}
} }
(void)({ const Value t26976 = ctx_15557; invoke(t26976, NM(163), SITE(17874), nullptr, uint32_t(0)); });
}
}
const Value t26977 = listOf(get(S37_15802, NM(1121), SITE(17875))); Value N8_15805 = element(t26977, 0.0); Value R3_15806 = element(t26977, 1.0); Value size3_15807 = element(t26977, 2.0); Value from3_15808 = element(t26977, 3.0);
(void)({ const double t26978 = (num(base10_15585) * (equal(lv_15570, Value(2.0)) ? fin2_15572 : 0.6)); set(ctx_15557, NM(45), Value(t26978), SITE(17876)); t26978; });
{ double k2_15831 = 0.0;
for (; less(Value(k2_15831), N8_15805, 0); (k2_15831 = (k2_15831 + 1.0))) {
{
double t_15832 = (({ Value t26980 = add(from3_15808, Value(((k2_15831 * 360.0) / num(N8_15805)))); (num(t26980) * G.TAU22_1284); }) / 360.0); double x2_15833 = ((num(R3_15806) / 100.0) * std::cos(t_15832)); double y2_15834 = ((num(R3_15806) / 100.0) * std::sin(t_15832)); double z_15835 = (num(size3_15807) / 100.0);
(void)({ const Value t26981 = ctx_15557; invoke(t26981, NM(159), SITE(17877), nullptr, uint32_t(0)); });
(void)({ const Value t26982 = ctx_15557; ({ const Value t26983[] = {Value(x2_15833), Value(y2_15834), Value((z_15835 * 1.25)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26982, NM(175), SITE(17878), t26983, uint32_t(5)); }); });
(void)({ const Value t26985 = ({ const Value t26984[] = {TX(1543)}; call(tone3_15575, undefined, t26984, uint32_t(1)); }); set(ctx_15557, NM(25), t26985, SITE(17879)); t26985; });
(void)({ const Value t26986 = ctx_15557; invoke(t26986, NM(161), SITE(17880), nullptr, uint32_t(0)); });
(void)({ const Value t26987 = ctx_15557; invoke(t26987, NM(159), SITE(17881), nullptr, uint32_t(0)); });
(void)({ const Value t26988 = ctx_15557; ({ const Value t26989[] = {Value(x2_15833), Value(y2_15834), Value((z_15835 * 0.86)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26988, NM(175), SITE(17882), t26989, uint32_t(5)); }); });
(void)({ const Value t26992 = ({ double t26990 = (x2_15833 + ((num(element(up6_15804, 0.0)) * z_15835) * 0.3)); double t26991 = (y2_15834 + ((num(element(up6_15804, 1.0)) * z_15835) * 0.3)); f1670(t26990, t26991, z_15835, listed({listed({Value(0.0), TX(1544)}), listed({Value(0.55), TX(1545)}), listed({Value(1.0), TX(1546)})}), ctx_15557, tone3_15575); }); set(ctx_15557, NM(25), t26992, SITE(17883)); t26992; });
(void)({ const Value t26993 = ctx_15557; invoke(t26993, NM(161), SITE(17884), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26994 = base10_15585; set(ctx_15557, NM(45), t26994, SITE(17885)); t26994; });
double c2_15809 = (num(element(get(S37_15802, NM(596), SITE(17886)), 0.0)) / 100.0);
(void)({ const Value t26995 = ctx_15557; invoke(t26995, NM(159), SITE(17887), nullptr, uint32_t(0)); });
(void)({ const Value t26996 = ctx_15557; ({ const Value t26997[] = {Value(0.0), Value(0.0), Value((c2_15809 * 1.12)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26996, NM(175), SITE(17888), t26997, uint32_t(5)); }); });
(void)({ const Value t27000 = ({ const Value t26998[] = {({ const Value t26999[] = {m3_15786, TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26999, uint32_t(3)); })}; call(tone3_15575, undefined, t26998, uint32_t(1)); }); set(ctx_15557, NM(25), t27000, SITE(17889)); t27000; });
(void)({ const Value t27001 = ctx_15557; invoke(t27001, NM(161), SITE(17890), nullptr, uint32_t(0)); });
(void)({ const Value t27002 = ctx_15557; invoke(t27002, NM(159), SITE(17891), nullptr, uint32_t(0)); });
(void)({ const Value t27003 = ctx_15557; ({ const Value t27004[] = {Value(0.0), Value(0.0), Value(c2_15809), Value(0.0), Value(G.TAU22_1284)}; invoke(t27003, NM(175), SITE(17892), t27004, uint32_t(5)); }); });
(void)({ const Value t27009 = ({ double t27007 = ((num(element(up6_15804, 0.0)) * c2_15809) * 0.4); double t27008 = ((num(element(up6_15804, 1.0)) * c2_15809) * 0.4); f1670(t27007, t27008, (c2_15809 * 1.5), listed({listed({Value(0.0), ({ const Value t27005[] = {element(get(S37_15802, NM(596), SITE(17893)), 1.0), TX(265), Value(0.25)}; call(G.mix5_1316, undefined, t27005, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_15802, NM(596), SITE(17894)), 1.0)}), listed({Value(1.0), ({ const Value t27006[] = {element(get(S37_15802, NM(596), SITE(17895)), 1.0), TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t27006, uint32_t(3)); })})}), ctx_15557, tone3_15575); }); set(ctx_15557, NM(25), t27009, SITE(17896)); t27009; });
(void)({ const Value t27010 = ctx_15557; invoke(t27010, NM(161), SITE(17897), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27011 = ctx_15557; invoke(t27011, NM(159), SITE(17898), nullptr, uint32_t(0)); });
(void)({ const Value t27012 = ctx_15557; ({ const Value t27013[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27012, NM(175), SITE(17899), t27013, uint32_t(5)); }); });
(void)({ const Value t27014 = ctx_15557; invoke(t27014, NM(161), SITE(17900), nullptr, uint32_t(0)); });
if (less(element(sp_15785, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27015 = G.VOID_1289; set(ctx_15557, NM(25), t27015, SITE(17901)); t27015; });
(void)({ const Value t27016 = ctx_15557; ({ const Value t27017[] = {element(sp_15785, 0.0)}; invoke(t27016, NM(161), SITE(17902), t27017, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 45958
Value w1695(const Call& c) { (void)c;     Value t_15945 = c[0]; 
return ({ const Value t27494 = regex(TX(1591), ""); ({ const Value t27495[] = {t_15945}; invoke(t27494, NM(210), SITE(18241), t27495, uint32_t(1)); }); });
}
// function 52688
Value w1835(const Call& c) { Globals& G = *now_; (void)c;   const Value o_17356 = c.fn->held_()[0]; Box* q2_17498 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_17357 = c.fn->held_()[2];  Value p_17499 = c[0]; Value x_17500 = c[1]; Value y_17501 = c[2]; Value k_17502 = c[3]; 
if ((!equal(get(p_17499, NM(135), SITE(19608)), TX(153)) || ({ double t30235 = ({ Value t30234 = add(get(p_17499, NM(110), SITE(19609)), Value(3000.0)); Jmod(num(t30234), num(lengthOf(get(o_17356, NM(1289), SITE(19610)), SITE(19611)))); }); !equal(Value(t30235), q2_17498->v); }))) {
return undefined;
}
{ double e_17503 = 0.0;
for (; (e_17503 < 9.0); (e_17503 = (e_17503 + 1.0))) {
{
Value r_17504 = ({ const Value t30237[] = {Value(((0.07 + (0.05 * num(({ const Value t30238[] = {get(p_17499, NM(110), SITE(19612)), Value((110.0 + e_17503))}; call(G.hash_224, undefined, t30238, uint32_t(2)); })))) * num(k_17502))), Value(0.45), Value(1.3)}; call(G.clamp4_220, undefined, t30237, uint32_t(3)); }); double d_17505 = (num(({ Value t30241 = ({ const Value t30239[] = {get(p_17499, NM(110), SITE(19613)), Value((80.0 + e_17503))}; call(G.hash_224, undefined, t30239, uint32_t(2)); }); add(t30241, ({ const Value t30240[] = {get(p_17499, NM(110), SITE(19614)), Value((120.0 + e_17503))}; call(G.hash_224, undefined, t30240, uint32_t(2)); })); })) - 1.0); Value X_17506 = add(x_17500, Value(((d_17505 * 3.4) * num(k_17502)))); double Y_17507 = ({ double t30243 = (num(y_17501) - (0.3 * num(k_17502))); (t30243 + ((((num(({ const Value t30242[] = {get(p_17499, NM(110), SITE(19615)), Value((90.0 + e_17503))}; call(G.hash_224, undefined, t30242, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_17505))) * 2.0) * num(k_17502))); });
(void)({ const Value t30244 = c2_17357; ({ const Value t30245[] = {Value((num(X_17506) - num(r_17504))), Value(Y_17507)}; invoke(t30244, NM(166), SITE(19616), t30245, uint32_t(2)); }); });
(void)({ const Value t30246 = c2_17357; ({ const Value t30247[] = {X_17506, Value((Y_17507 - (num(r_17504) * 0.8)))}; invoke(t30246, NM(165), SITE(19617), t30247, uint32_t(2)); }); });
(void)({ const Value t30248 = c2_17357; ({ const Value t30249[] = {add(X_17506, r_17504), Value(Y_17507)}; invoke(t30248, NM(165), SITE(19618), t30249, uint32_t(2)); }); });
(void)({ const Value t30250 = c2_17357; ({ const Value t30251[] = {X_17506, Value((Y_17507 + (num(r_17504) * 0.6)))}; invoke(t30250, NM(165), SITE(19619), t30251, uint32_t(2)); }); });
(void)({ const Value t30252 = c2_17357; invoke(t30252, NM(164), SITE(19620), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 53102
Value w1865(const Call& c) { (void)c;   const Value z_17691 = c.fn->held_()[0]; const Value w_17692 = c.fn->held_()[1]; const Value noise3_17664 = c.fn->held_()[2]; const Value sd_17668 = c.fn->held_()[3];  Value X_17694 = c[0]; 
return Value(({ double t30612 = (num(z_17691) - num(w_17692)); (t30612 + (0.16 * num(({ const Value t30611[] = {sd_17668, Value((1746.0 + double(i32(num(z_17691)) | i32(0.0)))), Value((num(X_17694) / 23.0))}; call(noise3_17664, undefined, t30611, uint32_t(3)); })))); }));
}
// part 55003
Value f2221(Value q2_20719, Box* RG_18581, Box* ra_18619, Box* rt_18621, Box* rb_18620) { 
return ({ double t38517 = (truthy(element(element(RG_18581->v, ra_18619->v), q2_20719)) ? (1.0 - num(rt_18621->v)) : 0.0); add(Value(t38517), (truthy(element(element(RG_18581->v, rb_18620->v), q2_20719)) ? rt_18621->v : Value(0.0))); });
}
// function 55031
Value w2241(const Call& c) { (void)c;   Box* moves_20750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_20754 = c.fn->held_()[1];  Value a2_20755 = restArgs(c, 0); 
(void)(moves_20750->v = Value(true));
return ({ Arr* t38565 = array(1); spread(t38565, a2_20755); const Value t38565r = call(q2_20754, undefined, t38565->a, uint32_t(t38565->n)); keep(t38565); t38565r; });
}
// open11 55674
Value f2288(Value k2_20961, Box* land_18585, Box* n3_20934, Box* f3_18588, double i0_20937, Value R3_20940, Value lv_20958) { 
Value q2_20962 = ({ const Value t38862 = land_18585->v; ({ const Value t38863[] = {n3_20934->v, f3_18588->v, add(Value(i0_20937), k2_20961)}; invoke(t38862, NM(1380), SITE(24788), t38863, uint32_t(3)); }); });
return ({ const Value t38865 = element(get(R3_20940, NM(459), SITE(24789)), q2_20962); !truthy(t38865) ? t38865 : Value(({ Value t38864 = element(get(R3_20940, NM(182), SITE(24790)), q2_20962); less(t38864, add(lv_20958, Value(0.1)), 0); })); });
}
Value w2288(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_20937 = num(c.fn->held_()[3]); const Value R3_20940 = c.fn->held_()[4]; const Value lv_20958 = c.fn->held_()[5]; return Value(f2288(c[0], land_18585, n3_20934, f3_18588, i0_20937, R3_20940, lv_20958)); }
// function 63970
Value w2456(const Call& c) { (void)c;   const Value W8_21988 = c.fn->held_()[0]; const Value i0_21975 = c.fn->held_()[1]; const Value dx_21978 = c.fn->held_()[2]; const Value want_21981 = c.fn->held_()[3];  Value i_21990 = c[0]; 
return Value(less(({ const Value t40777 = W8_21988; ({ const Value t40778[] = {Value((num(add(i0_21975, i_21990)) * num(dx_21978))), want_21981}; invoke(t40777, NM(302), SITE(26081), t40778, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 64433
Value w2504(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22352 = c.fn->held_()[0]; const double X_22350 = num(c.fn->held_()[1]); const Value w_22351 = c.fn->held_()[2];  Value q2_22353 = c[0]; 
return Value(((({ Value t41430 = get(q2_22353, NM(108), SITE(26495)); less(t41430, Value((num(z_22352) - 25.0)), 1); }) && ({ Value t41433 = add(Value(X_22350), w_22351); less(t41433, Value(({ Value t41432 = get(q2_22353, NM(77), SITE(26496)); (num(t41432) - num(({ Value t41431 = G.HALF2_1978; element(t41431, get(q2_22353, NM(85), SITE(26497))); }))); })), 1); })) && less(Value(X_22350), ({ Value t41435 = get(q2_22353, NM(77), SITE(26498)); add(t41435, ({ Value t41434 = G.HALF2_1978; element(t41434, get(q2_22353, NM(85), SITE(26499))); })); }), 0)));
}
// function 64641
Value w2529(const Call& c) { (void)c;   const double a2_22480 = num(c.fn->held_()[0]); const double e_22484 = num(c.fn->held_()[1]); const double b_22481 = num(c.fn->held_()[2]); const double h4_22483 = num(c.fn->held_()[3]); const double W8_22482 = num(c.fn->held_()[4]);  Value __22485 = c[0]; Value k_22486 = c[1]; 
return listed({listed({Value(((a2_22480 - 0.4) + ((e_22484 * num(add(k_22486, Value(1.0)))) / 5.0))), Value((b_22481 + ((h4_22483 * num(add(k_22486, Value(1.0)))) / 5.0)))}), listed({Value((((a2_22480 + W8_22482) + 0.4) - ((e_22484 * num(add(k_22486, Value(1.0)))) / 5.0))), Value((b_22481 + ((h4_22483 * num(add(k_22486, Value(1.0)))) / 5.0)))})});
}
// r 69247
Value f2573(Value n3_22830, Value sd_22802, Value zr_22799, Box* g_22821) { Globals& G = *now_; 
return ({ const Value t42586[] = {sd_22802, ({ Value t42587 = add(Value(1920.0), n3_22830); add(t42587, Value(Jmod(num(zr_22799), 97.0))); }), g_22821->v}; call(G.hash_224, undefined, t42586, uint32_t(3)); });
}
Value w2573(const Call& c) { (void)c; const Value sd_22802 = c.fn->held_()[0]; const Value zr_22799 = c.fn->held_()[1]; Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2573(c[0], sd_22802, zr_22799, g_22821)); }
// woman 70226
Value f2610(Value K_23059, Value X_23060, Value z_23061, Value i_23062, Value o_23063) { Globals& G = *now_; if (missing(o_23063)) o_23063 = Value(object()); 
Value lk_23064 = ({ const Value t43065 = K_23059; ({ const Value t43066[] = {i_23062}; invoke(t43065, NM(353), SITE(27471), t43066, uint32_t(1)); }); }); Value cl_23065 = ({ const Value t43067[] = {K_23059, i_23062}; call(G.shirtOf_2162, undefined, t43067, uint32_t(2)); }); Value P14_23066 = ({ const Value t43068[] = {K_23059, X_23060, z_23061, get(K_23059, NM(239), SITE(27472)), ({ const Value t43069 = get(o_23063, NM(114), SITE(27473)); truthy(t43069) ? t43069 : Value(1.0); })}; call(G.spot_2152, undefined, t43068, uint32_t(5)); }); Value walk5_23067 = get(o_23063, NM(111), SITE(27474)); double s2_23068 = (equal(walk5_23067, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_23067)) * 0.07));
(void)({ const Value t43070 = K_23059; ({ const Value t43071[] = {X_23060, z_23061, ({ Obj* t43072 = object(6); copyInto(t43072, lk_23064); t43072->put(NM(130), cl_23065); t43072->put(NM(131), cl_23065); t43072->put(NM(143), Value(1.0)); t43072->put(NM(144), ({ Value t43074 = G.CLOTH3_2160; element(t43074, double(i32((num(({ const Value t43073[] = {i_23062, Value(502.0)}; call(G.hash_224, undefined, t43073, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t43072, o_23063); Value{t43072}; })}; invoke(t43070, NM(125), SITE(27475), t43071, uint32_t(3)); }); });
Value mat5_23069 = get(K_23059, NM(197), SITE(27476));
(void)({ mat5_23069; undefined; });
Value rgb10_23070 = ({ const Value t43075 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t43076[] = {Value(function(w2611, "", 1, {cl_23065}, 2))}; invoke(t43075, NM(16), SITE(27477), t43076, uint32_t(1)); }); }); Value col_23071 = ({ const Value t43077 = K_23059; ({ const Value t43078[] = {({ const Value t43079 = K_23059; ({ const Value t43080[] = {({ const Value t43081 = K_23059; ({ const Value t43082[] = {z_23061, ({ const Value t43083 = get(K_23059, NM(171), SITE(27478)); ({ const Value t43084[] = {rgb10_23070}; invoke(t43083, NM(267), SITE(27479), t43084, uint32_t(1)); }); })}; invoke(t43081, NM(284), SITE(27480), t43082, uint32_t(2)); }); }), get(get(K_23059, NM(171), SITE(27481)), NM(78), SITE(27482)), Value((0.35 * num(get(get(K_23059, NM(171), SITE(27483)), NM(203), SITE(27484)))))}; invoke(t43079, NM(234), SITE(27485), t43080, uint32_t(3)); }); })}; invoke(t43077, NM(233), SITE(27486), t43078, uint32_t(1)); }); });
(void)({ const Value t43085 = P14_23066; ({ const Value t43086[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_23068)), Value(0.16)}), listed({Value((0.24 + s2_23068)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_23071}; invoke(t43085, NM(245), SITE(27487), t43086, uint32_t(2)); }); });
(void)({ const Value t43087 = P14_23066; ({ const Value t43088[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t43089 = K_23059; ({ const Value t43090[] = {G.WHITE10_2146, Value(0.35)}; invoke(t43089, NM(233), SITE(27488), t43090, uint32_t(2)); }); }), Value(0.8)}; invoke(t43087, NM(246), SITE(27489), t43088, uint32_t(3)); }); });
return P14_23066;
}
// function 71837
Value w2654(const Call& c) { (void)c;   const Value c2_23324 = c.fn->held_()[0]; const Value x_23343 = c.fn->held_()[1]; const double m3_23344 = num(c.fn->held_()[2]); const Value PY_23336 = c.fn->held_()[3]; const Value base10_23345 = c.fn->held_()[4]; const double z_23339 = num(c.fn->held_()[5]);  const Value t43787 = listOf(c[0]); Value a2_23354 = element(t43787, 0.0); Value h4_23355 = element(t43787, 1.0); Value i_23356 = c[1]; 
return ({ const Value t43788 = c2_23324; const Value t43789 = element(t43788, (truthy(i_23356) ? TX(102) : TX(103))); ({ const Value t43790[] = {add(x_23343, Value(((num(a2_23354) * 1000.0) * m3_23344))), ({ const Value t43791[] = {add(base10_23345, Value(((num(h4_23355) - 1000.0) * 1.12))), Value(z_23339)}; call(PY_23336, undefined, t43791, uint32_t(2)); })}; call(t43789, t43788, t43790, uint32_t(2)); }); });
}
// function 75980
Value w2821(const Call& c) { (void)c;     Value __24815 = c[0]; Value e_24816 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_24816) * 3.3))}), listed({Value(20.0), Value((num(e_24816) * 3.3))})});
}
// function 77360
Value w2847(const Call& c) { (void)c;     Value q2_25041 = c[0]; 
return ({ const Value t47248 = get(q2_25041, NM(1576), SITE(29945)); truthy(t47248) ? t47248 : Value(0.0); });
}
// function 87256
Value w3005(const Call& c) { (void)c;   const Value q2_26495 = c.fn->held_()[0];  Value o_26548 = c[0]; 
return Value(((!truthy(get(o_26548, NM(523), SITE(31920))) && ({ Value t50798 = get(o_26548, NM(77), SITE(31921)); less(t50798, Value((num(get(q2_26495, NM(95), SITE(31922))) - 260.0)), 1); })) && ({ Value t50799 = get(o_26548, NM(77), SITE(31923)); less(t50799, add(get(q2_26495, NM(96), SITE(31924)), Value(260.0)), 0); })));
}
// flyers 88822
Value f3036(Value K_26744, Value Q2_26745, double z_26746) { Globals& G = *now_; 
const Value t51036 = K_26744; needObject(t51036); Value c2_26747 = get(t51036, NM(128), SITE(32103)); Value time_26748 = get(t51036, NM(123), SITE(32104)); double m3_26749 = ({ Value t51037 = get(K_26744, NM(181), SITE(32105)); (num(t51037) / num(add(Value(z_26746), get(K_26744, NM(285), SITE(32106))))); });
{ double k_26750 = 0.0;
for (; (k_26750 < 2.0); (k_26750 = (k_26750 + 1.0))) {
{
double v_26751 = ((truthy(k_26750) ? (-1.0) : 1.0) * 6.5); double G__26752 = 240.0; double x02_26753 = ({ Value t51042 = get(K_26744, NM(77), SITE(32107)); (num(t51042) - (({ Value t51041 = ({ const Value t51039 = K_26744; ({ const Value t51040[] = {get(K_26744, NM(77), SITE(32108)), Value(z_26746)}; invoke(t51039, NM(296), SITE(32109), t51040, uint32_t(2)); }); }); (num(t51041) - num(get(get(K_26744, NM(82), SITE(32110)), NM(7), SITE(32111)))); }) / m3_26749)); }); double off3_26754 = ({ double t51043 = (v_26751 * num(time_26748)); (t51043 + (140.0 * k_26750)); }); double i_26755 = std::floor(((x02_26753 - off3_26754) / G__26752)); double X_26756 = (((i_26755 + 1.0) * G__26752) + off3_26754);
if (((less(Value(X_26756), add(({ const Value t51044 = Q2_26745; ({ const Value t51045[] = {Value(z_26746)}; invoke(t51044, NM(95), SITE(32112), t51045, uint32_t(1)); }); }), Value(40.0)), 0) || (X_26756 > (num(({ const Value t51046 = Q2_26745; ({ const Value t51047[] = {Value(z_26746)}; invoke(t51046, NM(96), SITE(32113), t51047, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t51048[] = {get(Q2_26745, NM(106), SITE(32114)), Value(7970.0), Value(i_26755), Value(k_26750)}; call(G.hash_224, undefined, t51048, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_26757 = ({ const Value t51049 = K_26744; ({ const Value t51050[] = {Value(X_26756), Value(z_26746)}; invoke(t51049, NM(296), SITE(32115), t51050, uint32_t(2)); }); }); double H6_26758 = ({ double t51053 = (21.0 + (9.0 * num(({ const Value t51051[] = {Value(i_26755), Value(k_26750)}; call(G.hash_224, undefined, t51051, uint32_t(2)); })))); (t51053 + (3.0 * std::sin(({ double t51052 = (num(time_26748) * 0.4); (t51052 + k_26750); })))); }); Value y_26759 = ({ const Value t51054 = K_26744; ({ const Value t51055[] = {add(({ const Value t51056 = Q2_26745; ({ const Value t51057[] = {Value(X_26756)}; invoke(t51056, NM(364), SITE(32116), t51057, uint32_t(1)); }); }), Value(H6_26758)), Value(z_26746)}; invoke(t51054, NM(297), SITE(32117), t51055, uint32_t(2)); }); }); double d_26760 = Jsign(v_26751); double f3_26761 = std::sin(({ double t51058 = (num(time_26748) * 3.1); (t51058 + k_26750); })); double glide_26762 = ((std::sin(({ double t51059 = (num(time_26748) * 0.5); (t51059 + (k_26750 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_26763 = (3.1 * m3_26749); Value q2_26764 = ({ Value t51060 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t51060, k_26750); });
if (truthy(({ const Value t51063 = get(Q2_26745, NM(1597), SITE(32118)); !truthy(t51063) ? t51063 : Value(less(({ const Value t51061 = Q2_26745; ({ const Value t51062[] = {Value(X_26756), Value(z_26746)}; invoke(t51061, NM(1597), SITE(32119), t51062, uint32_t(2)); }); }), Value((H6_26758 + 8.0)), 0)); }))) {
continue;
}
Value day17_26765 = get(get(K_26744, NM(171), SITE(32120)), NM(203), SITE(32121));
for (Walk t51064(listed({Value((-1.0)), Value(1.0)})); t51064.next();) { Value s2_26766 = t51064.now();
{
double tip2_26767 = (((-(0.25 + ((0.8 * f3_26761) * glide_26762))) * w_26763) * 0.55);
(void)({ const Value t51065 = c2_26747; invoke(t51065, NM(159), SITE(32122), nullptr, uint32_t(0)); });
(void)({ const Value t51066 = c2_26747; ({ const Value t51067[] = {add(x_26757, Value(((0.5 * m3_26749) * d_26760))), y_26759}; invoke(t51066, NM(166), SITE(32123), t51067, uint32_t(2)); }); });
(void)({ const Value t51068 = c2_26747; ({ const Value t51069[] = {add(x_26757, Value(((0.2 * m3_26749) * d_26760))), Value((num(add(y_26759, Value((tip2_26767 * 0.6)))) - (0.3 * m3_26749))), Value((num(x_26757) - (((0.4 + (less(s2_26766, Value(0.0), 0) ? 0.5 : 0.0)) * m3_26749) * d_26760))), add(y_26759, Value((tip2_26767 * (less(s2_26766, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t51068, NM(212), SITE(32124), t51069, uint32_t(4)); }); });
(void)({ const Value t51070 = c2_26747; ({ const Value t51071[] = {Value((num(x_26757) - ((1.0 * m3_26749) * d_26760))), add(y_26759, Value((tip2_26767 * 0.35))), Value((num(x_26757) - ((0.9 * m3_26749) * d_26760))), add(y_26759, Value((0.1 * m3_26749)))}; invoke(t51070, NM(212), SITE(32125), t51071, uint32_t(4)); }); });
(void)({ const Value t51072 = c2_26747; invoke(t51072, NM(164), SITE(32126), nullptr, uint32_t(0)); });
(void)({ const Value t51083 = ({ const Value t51073 = K_26744; ({ const Value t51074[] = {({ const Value t51075 = K_26744; ({ const Value t51076[] = {({ const Value t51077 = get(K_26744, NM(171), SITE(32127)); ({ const Value t51078[] = {(less(s2_26766, Value(0.0), 0) ? ({ const Value t51079 = q2_26764; ({ const Value t51080[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t51079, NM(16), SITE(32128), t51080, uint32_t(1)); }); }) : q2_26764)}; invoke(t51077, NM(267), SITE(32129), t51078, uint32_t(1)); }); }), ({ const Value t51081 = q2_26764; ({ const Value t51082[] = {Value(function(w3038, "", 1, {}, 2))}; invoke(t51081, NM(16), SITE(32130), t51082, uint32_t(1)); }); }), Value((0.5 * num(day17_26765)))}; invoke(t51075, NM(234), SITE(32131), t51076, uint32_t(3)); }); })}; invoke(t51073, NM(233), SITE(32132), t51074, uint32_t(1)); }); }); set(c2_26747, NM(25), t51083, SITE(32133)); t51083; });
(void)({ const Value t51084 = c2_26747; invoke(t51084, NM(161), SITE(32134), nullptr, uint32_t(0)); });
(void)({ const Value t51087 = ({ const Value t51085 = K_26744; ({ const Value t51086[] = {G.INK5_2701, Value(0.5)}; invoke(t51085, NM(233), SITE(32135), t51086, uint32_t(2)); }); }); set(c2_26747, NM(158), t51087, SITE(32136)); t51087; });
(void)({ const double t51088 = 0.8; set(c2_26747, NM(162), Value(t51088), SITE(32137)); t51088; });
(void)({ const Value t51089 = c2_26747; invoke(t51089, NM(163), SITE(32138), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51096 = ({ const Value t51090 = K_26744; ({ const Value t51091[] = {({ const Value t51092 = K_26744; ({ const Value t51093[] = {({ const Value t51094 = get(K_26744, NM(171), SITE(32139)); ({ const Value t51095[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t51094, NM(267), SITE(32140), t51095, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_26765)))}; invoke(t51092, NM(234), SITE(32141), t51093, uint32_t(3)); }); })}; invoke(t51090, NM(233), SITE(32142), t51091, uint32_t(1)); }); }); set(c2_26747, NM(158), t51096, SITE(32143)); t51096; });
(void)({ const double t51097 = Jmax(1.4, (0.3 * m3_26749)); set(c2_26747, NM(162), Value(t51097), SITE(32144)); t51097; });
(void)({ const Value t51098 = TX(82); set(c2_26747, NM(157), t51098, SITE(32145)); t51098; });
(void)({ const Value t51099 = c2_26747; invoke(t51099, NM(159), SITE(32146), nullptr, uint32_t(0)); });
(void)({ const Value t51100 = c2_26747; ({ const Value t51101[] = {add(x_26757, Value(((0.5 * m3_26749) * d_26760))), y_26759}; invoke(t51100, NM(166), SITE(32147), t51101, uint32_t(2)); }); });
(void)({ const Value t51102 = c2_26747; ({ const Value t51103[] = {Value((num(x_26757) - ((1.1 * m3_26749) * d_26760))), add(y_26759, Value((0.16 * m3_26749)))}; invoke(t51102, NM(165), SITE(32148), t51103, uint32_t(2)); }); });
(void)({ const Value t51104 = c2_26747; invoke(t51104, NM(163), SITE(32149), nullptr, uint32_t(0)); });
(void)({ const Value t51105 = TX(666); set(c2_26747, NM(157), t51105, SITE(32150)); t51105; });
(void)({ const Value t51110 = ({ const Value t51106 = K_26744; ({ const Value t51107[] = {({ const Value t51108 = get(K_26744, NM(171), SITE(32151)); ({ const Value t51109[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t51108, NM(267), SITE(32152), t51109, uint32_t(1)); }); })}; invoke(t51106, NM(233), SITE(32153), t51107, uint32_t(1)); }); }); set(c2_26747, NM(25), t51110, SITE(32154)); t51110; });
(void)({ const Value t51111 = c2_26747; invoke(t51111, NM(159), SITE(32155), nullptr, uint32_t(0)); });
(void)({ const Value t51112 = c2_26747; ({ const Value t51113[] = {add(x_26757, Value(((0.72 * m3_26749) * d_26760))), Value((num(y_26759) - (0.04 * m3_26749))), Value(Jmax(1.0, (0.15 * m3_26749))), Value(0.0), Value(G.TAU46_2698)}; invoke(t51112, NM(175), SITE(32156), t51113, uint32_t(5)); }); });
(void)({ const Value t51114 = c2_26747; invoke(t51114, NM(161), SITE(32157), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mirror5 88946
Value f3046(Value K_26808, Value Q2_26809, Value D9_26810, double X_26811, Value z_26812, Value o_26813) { 
Value g_26814 = ({ const Value t51181 = Q2_26809; ({ const Value t51182[] = {Value(X_26811)}; invoke(t51181, NM(364), SITE(32208), t51182, uint32_t(1)); }); }); double w_26815 = (num(g_26814) - num(get(o_26813, NM(1098), SITE(32209))));
(void)({ Value t51184 = ({ Obj* t51183 = object(1); copyInto(t51183, D9_26810); Value{t51183}; }); double t51185 = ((2.0 * w_26815) - num(g_26814)); f3041(K_26808, Q2_26809, t51184, Value(X_26811), z_26812, Value(t51185), made(SHAPE(465), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// function 89263
Value w3079(const Call& c) { (void)c;     Value v_27093 = c[0]; 
return Value(((num(v_27093) * 0.5) + 127.0));
}
// welders 89632
Value f3137(Value K_27294, Value Q2_27295, Value U2_27296, Value X_27297, Value i_27298) { Globals& G = *now_; 
if (truthy(get(K_27294, NM(1594), SITE(32917)))) {
return ({ const Value t52319[] = {K_27294, Q2_27295, TX(2139), G.welders_6386, X_27297, Value(55.0), i_27298, Value(18.0), Value(6.0)}; call(G.still5_2770, undefined, t52319, uint32_t(9)); });
}
const Value t52320 = K_27294; needObject(t52320); Value time_27299 = get(t52320, NM(123), SITE(32918)); double m3_27300 = ({ Value t52321 = get(K_27294, NM(181), SITE(32919)); (num(t52321) / num(add(Value(55.0), get(K_27294, NM(285), SITE(32920))))); }); Value P14_27301 = ({ const Value t52322[] = {K_27294, ({ const Value t52323 = K_27294; ({ const Value t52324[] = {X_27297, Value(55.0)}; invoke(t52323, NM(296), SITE(32921), t52324, uint32_t(2)); }); }), ({ const Value t52325 = K_27294; ({ const Value t52326[] = {add(({ const Value t52327 = Q2_27295; ({ const Value t52328[] = {X_27297}; invoke(t52327, NM(364), SITE(32922), t52328, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t52325, NM(297), SITE(32923), t52326, uint32_t(2)); }); }), Value(m3_27300), ({ const Value t52329 = K_27294; ({ const Value t52330[] = {get(K_27294, NM(48), SITE(32924)), Value(0.7)}; invoke(t52329, NM(233), SITE(32925), t52330, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52322, uint32_t(5)); });
for (Walk t52331(listed({Value((-1.0)), Value(1.0)})); t52331.next();) { Value s2_27304 = t52331.now();
{
double a2_27305 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_27299) * 0.8)), i_27298), s2_27304))))); double b_27306 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t52332 = (num(time_27299) * 1.3); (t52332 + (num(i_27298) * 2.0)); })), s2_27304))))); Value p_27307 = listed({Value(({ double t52333 = (num(s2_27304) * 4.0); (t52333 - ((num(s2_27304) * std::cos(a2_27305)) * 2.2)); })), Value((1.4 + (std::sin(a2_27305) * 2.2)))}); Value q2_27308 = listed({Value(({ Value t52334 = element(p_27307, 0.0); (num(t52334) - ((num(s2_27304) * std::cos(b_27306)) * 1.9)); })), Value((num(add(element(p_27307, 1.0), Value((std::sin(b_27306) * 1.9)))) - 0.8))});
(void)({ const Value t52335 = P14_27301; ({ const Value t52336[] = {Value(((num(s2_27304) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3138(listed({Value(92.0), Value(98.0), Value(104.0)}), K_27294, U2_27296)}; invoke(t52335, NM(82), SITE(32926), t52336, uint32_t(5)); }); });
(void)({ const Value t52337 = P14_27301; ({ const Value t52338[] = {listed({listed({listed({Value((num(s2_27304) * 4.0)), Value(1.3)}), p_27307, q2_27308})}), f3138(listed({Value(226.0), Value(150.0), Value(60.0)}), K_27294, U2_27296), Value(Jmax(2.0, (0.42 * m3_27300)))}; invoke(t52337, NM(246), SITE(32927), t52338, uint32_t(3)); }); });
(void)({ const Value t52339 = P14_27301; ({ const Value t52340[] = {element(p_27307, 0.0), element(p_27307, 1.0), Value(0.32), f3138(listed({Value(70.0), Value(74.0), Value(80.0)}), K_27294, U2_27296), Value(true)}; invoke(t52339, NM(231), SITE(32928), t52340, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t52341 = (num(time_27299) * 2.1); (t52341 + (num(i_27298) * 3.0)); })), s2_27304))) > 0.5)) {
{
(void)({ const Value t52342[] = {K_27294, ({ const Value t52343 = P14_27301; ({ const Value t52344[] = {element(q2_27308, 0.0)}; invoke(t52343, NM(83), SITE(32929), t52344, uint32_t(1)); }); }), ({ const Value t52345 = P14_27301; ({ const Value t52346[] = {element(q2_27308, 1.0)}; invoke(t52345, NM(241), SITE(32930), t52346, uint32_t(1)); }); }), Value((2.6 * m3_27300)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t52347[] = {Value(std::floor((num(time_27299) * 24.0))), i_27298}; call(G.hash_224, undefined, t52347, uint32_t(2)); })))))}; call(G.glow2_2239, undefined, t52342, uint32_t(6)); });
(void)({ const Value t52348 = TX(1357); set(get(K_27294, NM(128), SITE(32931)), NM(25), t52348, SITE(32932)); t52348; });
(void)({ const Value t52349 = get(K_27294, NM(128), SITE(32933)); ({ const Value t52350[] = {Value((num(({ const Value t52351 = P14_27301; ({ const Value t52352[] = {element(q2_27308, 0.0)}; invoke(t52351, NM(83), SITE(32934), t52352, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t52353 = P14_27301; ({ const Value t52354[] = {element(q2_27308, 1.0)}; invoke(t52353, NM(241), SITE(32935), t52354, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t52349, NM(44), SITE(32936), t52350, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t52355 = P14_27301; ({ const Value t52356[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3138(listed({Value(128.0), Value(132.0), Value(136.0)}), K_27294, U2_27296)}; invoke(t52355, NM(82), SITE(32937), t52356, uint32_t(5)); }); });
(void)({ const Value t52357 = P14_27301; ({ const Value t52358[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3138(listed({Value(176.0), Value(184.0), Value(190.0)}), K_27294, U2_27296)}; invoke(t52357, NM(245), SITE(32938), t52358, uint32_t(2)); }); });
return undefined;
}
Value w3137(const Call& c) { (void)c;  return Value(f3137(c[0], c[1], c[2], c[3], c[4])); }
// G16 90209
Value f3184(Value X_27706, Value world_27692) { 
return ({ const Value t53429 = world_27692; ({ const Value t53430[] = {X_27706}; invoke(t53429, NM(40), SITE(33548), t53430, uint32_t(1)); }); });
}
// function 90498
Value w3218(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27898 = c.fn->held_()[1];  Value B12_27916 = c[0]; 
return ({ const Value t53900[] = {B12_27916, Value(2.6), Value(0.7), Value(f3214(8.0, i_27903, Q2_27898))}; call(G.PLANTER_2762, undefined, t53900, uint32_t(4)); });
}
// function 90934
Value w3260(const Call& c) { (void)c;   const Value c2_28168 = c.fn->held_()[0];  Value p_28217 = c[0]; Value i_28218 = c[1]; 
return ({ const Value t54427 = c2_28168; const Value t54428 = element(t54427, (truthy(i_28218) ? TX(102) : TX(103))); ({ const Value t54429[] = {element(p_28217, 0.0), element(p_28217, 1.0)}; call(t54428, t54427, t54429, uint32_t(2)); }); });
}
// function 94817
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value world_29453 = c.fn->held_()[0]; const double Z6_29448 = num(c.fn->held_()[1]); const Value i_29475 = c.fn->held_()[2];  Value n3_29481 = c[0]; 
return ({ const Value t57115[] = {get(world_29453, NM(106), SITE(35855)), add(add(Value(4000.0), n3_29481), Value(Z6_29448)), i_29475}; call(G.hash_224, undefined, t57115, uint32_t(3)); });
}
// function 95166
Value w3443(const Call& c) { (void)c;     Value __29708 = c[0]; Value i_29709 = c[1]; 
return Value(Jmod(num(i_29709), 2.0));
}
// function 95202
Value w3446(const Call& c) { (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double w_29716 = num(c.fn->held_()[1]);  Value __29732 = c[0]; Value e_29733 = c[1]; 
return listed({listed({({ Value t57829 = add(a2_29715, Value(0.3)); add(t57829, Value(((num(e_29733) * w_29716) * 0.1))); }), Value(0.9)}), listed({({ Value t57830 = add(a2_29715, Value(0.3)); add(t57830, Value(((num(e_29733) * w_29716) * 0.1))); }), Value(2.25)})});
}
// arcadegate 96497
Value f3573(Value K_30561, Value i_30562, Value T4_30563) { Globals& G = *now_; 
Value P14_30564 = ({ const Value t59962[] = {K_30561, T4_30563}; call(G.at6_3069, undefined, t59962, uint32_t(2)); }); Value f3_30565 = ({ const Value t59963[] = {K_30561}; call(G.near6_2235, undefined, t59963, uint32_t(1)); }); const Value t59964 = K_30561; needObject(t59964); Value L3_30566 = get(t59964, NM(171), SITE(37223)); Value c2_30567 = get(t59964, NM(128), SITE(37224)); Value s2_30568 = get(i_30562, NM(106), SITE(37225)); Value n3_30569 = ({ const Value t59965[] = {K_30561}; call(G.eve3_2962, undefined, t59965, uint32_t(1)); }); Value name_30570 = ({ Value t59967 = listed({TX(2299), TX(2300), TX(2301), TX(2302)}); element(t59967, ({ const Value t59966[] = {s2_30568, Value(4.0)}; call(G.mod2_3016, undefined, t59966, uint32_t(2)); })); });
Value signs_30571 = Value(array());
{ Box* q2_30573 = box(Value(0.0));
for (bool t59968 = false;; t59968 = true) { if (t59968) { q2_30573 = box(q2_30573->v); (q2_30573->v = Value((num(q2_30573->v) + 1.0)));
 } if (!less(q2_30573->v, Value(5.0), 2)) break;
{
double k_30574 = (1.0 - (num(q2_30573->v) * 0.13)); double y_30575 = (1.6 * (1.0 - k_30574));
(void)({ const Value t59969 = P14_30564; ({ const Value t59970[] = {listed({listed({Value(((-5.6) * k_30574)), Value(y_30575)}), listed({Value(((-5.6) * k_30574)), Value(((6.0 * k_30574) + y_30575))}), listed({Value(((-5.4) * k_30574)), Value(((9.0 * k_30574) + y_30575)), Value(0.0), Value(((9.2 * k_30574) + y_30575))}), listed({Value((5.4 * k_30574)), Value(((9.0 * k_30574) + y_30575)), Value((5.6 * k_30574)), Value(((6.0 * k_30574) + y_30575))}), listed({Value((5.6 * k_30574)), Value(y_30575)})}), ({ const Value t59971 = K_30561; ({ const Value t59972[] = {({ const Value t59973 = K_30561; ({ const Value t59974[] = {({ const Value t59975 = K_30561; ({ const Value t59976[] = {({ const Value t59977 = L3_30566; ({ const Value t59978[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t59977, NM(267), SITE(37226), t59978, uint32_t(1)); }); }), G.BLACK20_2945, Value((0.1 * num(q2_30573->v)))}; invoke(t59975, NM(234), SITE(37227), t59976, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_30569))))}; invoke(t59973, NM(234), SITE(37228), t59974, uint32_t(3)); }); })}; invoke(t59971, NM(233), SITE(37229), t59972, uint32_t(1)); }); })}; invoke(t59969, NM(481), SITE(37230), t59970, uint32_t(2)); }); });
for (Walk t59979(listed({Value((-1.0)), Value(1.0)})); t59979.next();) { Value d_30576 = t59979.now();
(void)({ const Value t59980 = signs_30571; ({ const Value t59981[] = {Value(function(w3574, "", 0, {Value(reinterpret_cast<uint64_t>(q2_30573), 0), K_30561, P14_30564, d_30576, Value(k_30574), Value(y_30575), s2_30568}, 2))}; invoke(t59980, NM(974), SITE(37231), t59981, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59982 = P14_30564; ({ const Value t59983[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t59984 = K_30561; ({ const Value t59985[] = {({ const Value t59986 = K_30561; ({ const Value t59987[] = {({ const Value t59988 = L3_30566; ({ const Value t59989[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t59988, NM(267), SITE(37232), t59989, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_30569))))}; invoke(t59986, NM(234), SITE(37233), t59987, uint32_t(3)); }); })}; invoke(t59984, NM(233), SITE(37234), t59985, uint32_t(1)); }); }), Value(false)}; invoke(t59982, NM(245), SITE(37235), t59983, uint32_t(3)); }); });
for (Walk t59990(listed({Value((-1.0)), Value(1.0)})); t59990.next();) { Value d_30578 = t59990.now();
{ double q2_30579 = 0.0;
for (; (q2_30579 < 5.0); (q2_30579 = (q2_30579 + 1.0))) {
{
double k_30580 = (1.0 - (q2_30579 * 0.13)); double k2_30581 = (k_30580 - 0.115); double y_30582 = (1.6 * (1.0 - k_30580)); double y2_30583 = (1.6 * (1.0 - k2_30581));
(void)({ const Value t59992 = P14_30564; ({ const Value t59993[] = {listed({listed({Value(((num(d_30578) * 5.55) * k_30580)), Value(y_30582)}), listed({Value(((num(d_30578) * 5.55) * k2_30581)), Value(y2_30583)}), listed({Value(((num(d_30578) * 5.55) * k2_30581)), Value((y2_30583 + (2.5 * k2_30581)))}), listed({Value(((num(d_30578) * 5.55) * k_30580)), Value((y_30582 + (2.5 * k_30580)))})}), ({ const Value t59994 = K_30561; ({ const Value t59995[] = {({ const Value t59996 = K_30561; ({ const Value t59997[] = {({ const Value t59998 = K_30561; ({ const Value t59999[] = {({ const Value t60000 = L3_30566; ({ const Value t60001[] = {({ Value t60003 = G.BAND_2949; element(t60003, ({ const Value t60002[] = {add(add(s2_30568, Value((q2_30579 * 3.0))), d_30578), Value(8.0)}; call(G.mod2_3016, undefined, t60002, uint32_t(2)); })); })}; invoke(t60000, NM(267), SITE(37236), t60001, uint32_t(1)); }); }), ({ const Value t60004 = K_30561; ({ const Value t60005[] = {G.WARM22_2943, get(L3_30566, NM(78), SITE(37237)), Value(0.4)}; invoke(t60004, NM(234), SITE(37238), t60005, uint32_t(3)); }); }), Value(0.55)}; invoke(t59998, NM(234), SITE(37239), t59999, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_30569)))}; invoke(t59996, NM(234), SITE(37240), t59997, uint32_t(3)); }); })}; invoke(t59994, NM(233), SITE(37241), t59995, uint32_t(1)); }); }), Value(false)}; invoke(t59992, NM(245), SITE(37242), t59993, uint32_t(3)); }); });
}
} }
}
for (Walk t60006(signs_30571); t60006.next();) { Value g_30584 = t60006.now();
(void)call(g_30584, undefined, nullptr, uint32_t(0));
}
{ double e_30585 = 0.0;
for (; (e_30585 < 5.0); (e_30585 = (e_30585 + 1.0))) {
(void)({ const Value t60008[] = {K_30561, get(i_30562, NM(77), SITE(37243)), add(get(i_30562, NM(108), SITE(37244)), Value(0.1)), Value(({ double t60009 = (num(s2_30568) * 9.0); (t60009 + e_30585); })), Value(9.0), Value((0.9 + (0.1 * e_30585))), made(SHAPE(149), {Value(0.86)})}; call(G.goes_3073, undefined, t60008, uint32_t(7)); });
} }
for (Walk t60010(listed({Value((-1.0)), Value(1.0)})); t60010.next();) { Value d_30586 = t60010.now();
(void)({ const Value t60011 = P14_30564; ({ const Value t60012[] = {Value(((num(d_30586) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t60013[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_30565, undefined, t60013, uint32_t(1)); })}; invoke(t60011, NM(82), SITE(37245), t60012, uint32_t(5)); }); });
}
(void)({ const Value t60014 = P14_30564; ({ const Value t60015[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t60016[] = {K_30561, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit5_2964, undefined, t60016, uint32_t(3)); })}; invoke(t60014, NM(481), SITE(37246), t60015, uint32_t(2)); }); });
(void)({ const Value t60017[] = {K_30561, P14_30564, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_30570, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2968, undefined, t60017, uint32_t(9)); });
Value l_30572 = Value(array());
{ double e_30587 = 0.0;
for (; (e_30587 <= 22.0); (e_30587 = (e_30587 + 1.0))) {
{
double a2_30588 = ((M_PI * e_30587) / 22.0);
(void)({ const Value t60019 = l_30572; ({ const Value t60020[] = {listed({Value(((-std::cos(a2_30588)) * 6.7)), Value((6.0 + (std::sin(a2_30588) * 5.0)))})}; invoke(t60019, NM(2), SITE(37247), t60020, uint32_t(1)); }); });
}
} }
(void)({ const Value t60021[] = {K_30561, P14_30564, l_30572, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_30569))), Value(1.2)}; call(G.lampRow_2289, undefined, t60021, uint32_t(6)); });
return undefined;
}
Value w3573(const Call& c) { (void)c;  return Value(f3573(c[0], c[1], c[2])); }
// tunnelmouth 96545
Value f3578(Value K_30601, Value i_30602, Value T4_30603) { Globals& G = *now_; 
Value P14_30604 = ({ const Value t60084[] = {K_30601, T4_30603}; call(G.at6_3069, undefined, t60084, uint32_t(2)); }); Value f3_30605 = ({ const Value t60085[] = {K_30601}; call(G.near6_2235, undefined, t60085, uint32_t(1)); }); const Value t60086 = K_30601; needObject(t60086); Value L3_30606 = get(t60086, NM(171), SITE(37283)); Value n3_30607 = ({ const Value t60087[] = {K_30601}; call(G.eve3_2962, undefined, t60087, uint32_t(1)); });
(void)({ const Value t60088 = P14_30604; ({ const Value t60089[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t60090 = K_30601; ({ const Value t60091[] = {({ const Value t60092 = K_30601; ({ const Value t60093[] = {({ const Value t60094 = K_30601; ({ const Value t60095[] = {({ const Value t60096 = L3_30606; ({ const Value t60097[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t60096, NM(267), SITE(37284), t60097, uint32_t(1)); }); }), get(L3_30606, NM(274), SITE(37285)), Value(0.3)}; invoke(t60094, NM(234), SITE(37286), t60095, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_30607)))}; invoke(t60092, NM(234), SITE(37287), t60093, uint32_t(3)); }); }), Value(0.9)}; invoke(t60090, NM(233), SITE(37288), t60091, uint32_t(2)); }); })}; invoke(t60088, NM(82), SITE(37289), t60089, uint32_t(5)); }); });
(void)({ const Value t60098 = P14_30604; ({ const Value t60099[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t60100 = K_30601; ({ const Value t60101[] = {({ const Value t60102 = K_30601; ({ const Value t60103[] = {({ const Value t60104 = L3_30606; ({ const Value t60105[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t60104, NM(267), SITE(37290), t60105, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_30607))))}; invoke(t60102, NM(234), SITE(37291), t60103, uint32_t(3)); }); })}; invoke(t60100, NM(233), SITE(37292), t60101, uint32_t(1)); }); })}; invoke(t60098, NM(82), SITE(37293), t60099, uint32_t(5)); }); });
(void)({ const Value t60106 = P14_30604; ({ const Value t60107[] = {({ const Value t60108 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t60109[] = {Value(function(w3579, "", 1, {}, 2))}; invoke(t60108, NM(16), SITE(37294), t60109, uint32_t(1)); }); }), ({ const Value t60110[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_30605, undefined, t60110, uint32_t(1)); }), Value(1.0)}; invoke(t60106, NM(246), SITE(37295), t60107, uint32_t(3)); }); });
(void)({ const Value t60111 = P14_30604; ({ const Value t60112[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t60113[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_30605, undefined, t60113, uint32_t(1)); })}; invoke(t60111, NM(82), SITE(37296), t60112, uint32_t(5)); }); });
(void)({ const Value t60114[] = {K_30601, P14_30604, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2304), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2968, undefined, t60114, uint32_t(9)); });
(void)({ const Value t60115[] = {K_30601, P14_30604, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2305), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3075, undefined, t60115, uint32_t(8)); });
Value t_30608 = ({ const Value t60116[] = {K_30601}; call(G.hourOf_2951, undefined, t60116, uint32_t(1)); });
if ((less(t_30608, Value(5.5), 1) || less(t_30608, Value(0.5), 0))) {
{ double e_30610 = 0.0;
for (; (e_30610 < 3.0); (e_30610 = (e_30610 + 1.0))) {
(void)({ const Value t60118[] = {K_30601, add(get(i_30602, NM(77), SITE(37297)), Value(3.0)), Value((num(get(i_30602, NM(108), SITE(37298))) - 0.5)), Value(({ double t60119 = (num(get(i_30602, NM(106), SITE(37299))) * 5.0); (t60119 + e_30610); })), Value(26.0), Value(1.2)}; call(G.goes_3073, undefined, t60118, uint32_t(6)); });
} }
}
(void)({ const Value t60120[] = {K_30601, P14_30604, Value((-8.0)), Value(6.5), TX(2246), ({ const Value t60121[] = {get(i_30602, NM(106), SITE(37300)), Value(6.0)}; call(G.mod2_3016, undefined, t60121, uint32_t(2)); })}; call(G.grow2_3003, undefined, t60120, uint32_t(6)); });
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1], c[2])); }
// function 97022
Value w3620(const Call& c) { (void)c;   const double y_30956 = num(c.fn->held_()[0]); const double a2_30946 = num(c.fn->held_()[1]); const Value L__30954 = c.fn->held_()[2]; const Value w_30950 = c.fn->held_()[3]; const Value K_30944 = c.fn->held_()[4]; const Value e_30955 = c.fn->held_()[5]; const Value s2_30948 = c.fn->held_()[6]; const double d_30957 = num(c.fn->held_()[7]);  Value i_30967 = c[0]; 
return listed({listed({Value(f3619((0.2 + (num(i_30967) * 0.17)), a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618((0.2 + (num(i_30967) * 0.17)), K_30944, e_30955, s2_30948, d_30957, L__30954)) + 0.28))}), listed({Value(f3619((0.24 + (num(i_30967) * 0.17)), a2_30946, L__30954, w_30950)), Value((y_30956 + f3618((0.2 + (num(i_30967) * 0.17)), K_30944, e_30955, s2_30948, d_30957, L__30954)))}), listed({Value(f3619((0.2 + (num(i_30967) * 0.17)), a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618((0.2 + (num(i_30967) * 0.17)), K_30944, e_30955, s2_30948, d_30957, L__30954)) - 0.28))})});
}
// function 98068
Value w3630(const Call& c) { (void)c;     Value r_31061 = c[0]; 
return ({ const Value t61467 = get(r_31061, NM(1657), SITE(37962)); truthy(t61467) ? t61467 : Value(0.0); });
}
// function 105096
Value w3892(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_33083 = c.fn->held_()[0];   
return ({ const Value t64519[] = {element(get(m3_33083, NM(181), SITE(39398)), 0.0)}; call(G.seamOn_3338, undefined, t64519, uint32_t(1)); });
}
// function 107785
Value w4028(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33563 = c.fn->held_()[0]; const Value c1_33564 = c.fn->held_()[1];  Value v_33955 = c[0]; 
return ({ const Value t66194[] = {v_33955, c0_33563, c1_33564}; call(G.clamp4_220, undefined, t66194, uint32_t(3)); });
}
// function 107815
Value w4033(const Call& c) { (void)c;     Value a2_33979 = c[0]; Value q2_33980 = c[1]; 
return listed({Value(({ Value t66320 = element(a2_33979, 0.0); Jmin(num(t66320), num(element(q2_33980, 0.0))); })), Value(({ Value t66321 = element(a2_33979, 1.0); Jmin(num(t66321), num(element(q2_33980, 1.0))); })), Value(({ Value t66322 = element(a2_33979, 2.0); Jmax(num(t66322), num(element(q2_33980, 2.0))); })), Value(({ Value t66323 = element(a2_33979, 3.0); Jmax(num(t66323), num(element(q2_33980, 3.0))); }))});
}
// function 107894
Value w4048(const Call& c) { (void)c;     Value s2_34039 = c[0]; 
return get(s2_34039, NM(96), SITE(40987));
}
// hash3 108682
double f4125(double q2_34555) { 
double s2_34556 = (std::sin(((q2_34555 * 91.7) + 3.1)) * 43758.5453);
return (s2_34556 - std::floor(s2_34556));
}
// quad2 109659
Value f4201(double X02_35014, double X12_35015, Value o0_35016, Value o1_35017, double y02_35018, double y12_35019, Value q2_35020, Value d0_35021, Value d1_35022, Value H6_34990, Value mid5_34999, double ca_34997, double sa_34998) { if (missing(d1_35022)) d1_35022 = d0_35021; 
return ({ const Value t68166 = H6_34990; ({ const Value t68167[] = {f4198(X02_35014, o0_35016, y02_35018, d0_35021, mid5_34999, ca_34997, sa_34998), f4198(X02_35014, o1_35017, y02_35018, d0_35021, mid5_34999, ca_34997, sa_34998), f4198(X12_35015, o1_35017, y12_35019, d1_35022, mid5_34999, ca_34997, sa_34998), f4198(X12_35015, o0_35016, y12_35019, d1_35022, mid5_34999, ca_34997, sa_34998), q2_35020, Value(3.0)}; invoke(t68166, NM(1625), SITE(42157), t68167, uint32_t(6)); }); });
}
// P14 109890
Value f4229(Value o_35213, Value g_35214, Value w_35211) { 
return listed({({ Value t68573 = element(o_35213, 0.0); add(t68573, Value((num(element(w_35211, 0.0)) * num(g_35214)))); }), element(o_35213, 1.0), ({ Value t68574 = element(o_35213, 2.0); add(t68574, Value((num(element(w_35211, 2.0)) * num(g_35214)))); })});
}
// function 110113
Value w4262(const Call& c) { (void)c;   const Value near13_35401 = c.fn->held_()[0]; const Value hh_35400 = c.fn->held_()[1]; const double H6_35384 = num(c.fn->held_()[2]); const Value a0_35396 = c.fn->held_()[3]; const Value b0_35397 = c.fn->held_()[4];  Value p_35420 = c[0]; 
return Value((f4257(p_35420, hh_35400, H6_35384, a0_35396, b0_35397) - 0.3));
}
// function 110310
Value w4291(const Call& c) { Globals& G = *now_; (void)c;   const double sun_35599 = num(c.fn->held_()[0]); const Value seed2_35581 = c.fn->held_()[1]; Box* e_35596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_35597 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_35602 = c[0]; 
return Value(({ double t69120 = (num(v_35602) * sun_35599); (t69120 * (0.94 + (0.12 * num(({ const Value t69119[] = {seed2_35581, add(Value(30.0), e_35596->v), i_35597->v}; call(G.hash_224, undefined, t69119, uint32_t(3)); }))))); }));
}
// at14 112704
Value f4311(Value l_35724, Value y_35725, Value base10_35711, double N8_35715) { Globals& G = *now_; 
Value i_35726 = ({ const Value t69178[] = {Value((num(y_35725) - num(base10_35711))), Value(0.0), Value((N8_35715 - 1.0))}; call(G.clamp4_220, undefined, t69178, uint32_t(3)); }); double a2_35727 = std::floor(num(i_35726));
return ({ const Value t69179[] = {element(l_35724, a2_35727), element(l_35724, Jmin((N8_35715 - 1.0), (a2_35727 + 1.0))), Value((num(i_35726) - a2_35727))}; call(G.mix3_221, undefined, t69179, uint32_t(3)); });
}
// at14 113641
Value f4507(double e_36797, Value r_36798, double x_36799, Value G16_36791, double N8_36793, Value a2_36792) { 
double t_36800 = ((num(({ Value t71043 = element(get(G16_36791, NM(95), SITE(43882)), 0.0); add(t71043, Value(((({ Value t71042 = element(get(G16_36791, NM(95), SITE(43883)), 1.0); (num(t71042) - num(element(get(G16_36791, NM(95), SITE(43884)), 0.0))); }) * e_36797) / N8_36793))); })) * M_PI) / 180.0);
return listed({listed({Value(x_36799), ({ Value t71044 = get(a2_36792, NM(126), SITE(43885)); add(t71044, Value((num(r_36798) * std::sin(t_36800)))); }), ({ Value t71045 = get(a2_36792, NM(7), SITE(43886)); add(t71045, Value((num(r_36798) * std::cos(t_36800)))); })}), listed({Value(0.0), Value(std::sin(t_36800)), Value(std::cos(t_36800))})});
}
// function 113718
Value w4514(const Call& c) { (void)c;   const Value a2_36873 = c.fn->held_()[0];  Value v_36879 = c[0]; Value i_36880 = c[1]; 
return Value((num(v_36879) - num(element(a2_36873, i_36880))));
}
// function 113845
Value w4546(const Call& c) { (void)c;     Value v_37056 = c[0]; 
return Value((num(v_37056) / 255.0));
}
// lam 113948
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37077 = c[0]; const Value t71175 = listOf(c[1]); Value a2_37078 = element(t71175, 0.0); Value b_37079 = element(t71175, 1.0); Value c2_37080 = element(t71175, 2.0); Value d_37081 = element(t71175, 3.0); Value parts4_37082 = c[2]; Value t71176 = c[3]; if (t71176.undef()) t71176 = Value(false); Value up6_37083 = t71176; Value t71177 = c[4]; if (t71177.undef()) t71177 = Value(1.2); Value r_37084 = t71177; Value t71178 = c[5]; if (t71178.undef()) t71178 = TX(1424); Value house7_37085 = t71178; 
(void)({ const Value t71179 = P14_37077; ({ const Value t71180[] = {({ Arr* t71181 = array(1); spread(t71181, ({ const Value t71182 = listed({a2_37078, b_37079, c2_37080, d_37081}); ({ const Value t71183[] = {Value(function(w4554, "", 1, {r_37084}, 2))}; invoke(t71182, NM(16), SITE(43940), t71183, uint32_t(1)); }); })); const Value t71181r = call(G.pp_3624, undefined, t71181->a, uint32_t(t71181->n)); keep(t71181); t71181r; }), house7_37085}; invoke(t71179, NM(96), SITE(43941), t71180, uint32_t(2)); }); });
(void)({ const Value t71184 = P14_37077; ({ const Value t71185[] = {({ Arr* t71186 = array(1); spread(t71186, ({ const Value t71187 = listed({a2_37078, b_37079, c2_37080, d_37081}); ({ const Value t71188[] = {Value(function(w4555, "", 1, {r_37084}, 2))}; invoke(t71187, NM(16), SITE(43942), t71188, uint32_t(1)); }); })); const Value t71186r = call(G.pp_3624, undefined, t71186->a, uint32_t(t71186->n)); keep(t71186); t71186r; }), Value(1.7), house7_37085, Value(1.0)}; invoke(t71184, NM(1804), SITE(43943), t71185, uint32_t(4)); }); });
Value l_37086 = ({ const Value t71191 = ({ const Value t71189 = parts4_37082; ({ const Value t71190[] = {TX(197)}; invoke(t71189, NM(20), SITE(43944), t71190, uint32_t(1)); }); }); ({ const Value t71192[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t71191, NM(16), SITE(43945), t71192, uint32_t(1)); }); }); Value all6_37087 = ({ const Value t71193 = l_37086; ({ const Value t71194[] = {Value(function(w4557, "", 2, {}, 2)), Value(0.0)}; invoke(t71193, NM(498), SITE(43946), t71194, uint32_t(2)); }); });
double t_37089 = 0.0;
for (Walk t71195(l_37086); t71195.next();) { const Value t71196 = listOf(t71195.now()); Value k_37097 = element(t71196, 0.0); Value n3_37098 = element(t71196, 1.0);
{
double t0_37099 = ({ double t71197 = t_37089; (t71197 + (truthy(t_37089) ? 0.012 : 0.0)); }); double t1_37100 = (t_37089 = ({ double t71198 = t_37089; (t71198 + (num(n3_37098) / num(all6_37087))); })); Value q2_37101 = (truthy(up6_37083) ? listed({f4558(0.0, t0_37099, a2_37078, b_37079, d_37081, c2_37080), f4558(1.0, t0_37099, a2_37078, b_37079, d_37081, c2_37080), f4558(1.0, t1_37100, a2_37078, b_37079, d_37081, c2_37080), f4558(0.0, t1_37100, a2_37078, b_37079, d_37081, c2_37080)}) : listed({f4558(t0_37099, 0.0, a2_37078, b_37079, d_37081, c2_37080), f4558(t1_37100, 0.0, a2_37078, b_37079, d_37081, c2_37080), f4558(t1_37100, 1.0, a2_37078, b_37079, d_37081, c2_37080), f4558(t0_37099, 1.0, a2_37078, b_37079, d_37081, c2_37080)})); Value e_37102 = ({ Arr* t71199 = array(1); spread(t71199, ({ const Value t71200 = q2_37101; ({ const Value t71201[] = {Value(function(w4559, "", 1, {r_37084}, 2))}; invoke(t71200, NM(16), SITE(43947), t71201, uint32_t(1)); }); })); const Value t71199r = call(G.pp_3624, undefined, t71199->a, uint32_t(t71199->n)); keep(t71199); t71199r; });
if (equal(k_37097, TX(1372))) {
continue;
}
(void)({ const Value t71202 = P14_37077; ({ const Value t71203[] = {k_37097, e_37102}; invoke(t71202, NM(257), SITE(43948), t71203, uint32_t(2)); }); });
if (truthy(({ const Value t71204[] = {P14_37077}; call(G.dim9_3634, undefined, t71204, uint32_t(1)); }))) {
{
double y02_37104 = num(({ const Value t71205 = global(NM(14), SITE(43949)); ({ Arr* t71206 = array(1); spread(t71206, ({ const Value t71207 = q2_37101; ({ const Value t71208[] = {Value(function(w4560, "", 1, {}, 2))}; invoke(t71207, NM(16), SITE(43950), t71208, uint32_t(1)); }); })); const Value t71206r = invoke(t71205, NM(287), SITE(43951), t71206->a, uint32_t(t71206->n)); keep(t71206); t71206r; }); })); double y12_37105 = num(({ const Value t71209 = global(NM(14), SITE(43952)); ({ Arr* t71210 = array(1); spread(t71210, ({ const Value t71211 = q2_37101; ({ const Value t71212[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t71211, NM(16), SITE(43953), t71212, uint32_t(1)); }); })); const Value t71210r = invoke(t71209, NM(288), SITE(43954), t71210->a, uint32_t(t71210->n)); keep(t71210); t71210r; }); }));
(void)({ const Value t71213 = P14_37077; ({ const Value t71214[] = {e_37102, Value(y02_37104), Value(y12_37105), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71213, NM(1805), SITE(43955), t71214, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 114085
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37157 = c.fn->held_()[0]; const Value v_37158 = c.fn->held_()[1]; const Value q2_37141 = c.fn->held_()[2]; const double at14_37162 = num(c.fn->held_()[3]);   
(void)({ const Value t71444[] = {P14_37157, Value((num(element(v_37158, 1.0)) * 0.5)), add(element(v_37158, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3636, undefined, t71444, uint32_t(5)); });
if (truthy(get(q2_37141, NM(1813), SITE(44065)))) { (void)({ const Value t71445 = q2_37141; ({ const Value t71446[] = {P14_37157}; invoke(t71445, NM(1813), SITE(44066), t71446, uint32_t(1)); }); });
 } else { (void)({ Value t71448 = ({ const Value t71447[] = {element(v_37158, 0.0), element(v_37158, 2.0), Value(0.62)}; call(G.I_3623, undefined, t71447, uint32_t(3)); }); Value t71449 = ({ 0.0; undefined; }); f4576(P14_37157, Value((at14_37162 * 1.06)), t71448, 1.0, TX(2510), t71449, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// suited 118041
Value f4611(Value P14_37358, Value x_37359, double y_37360, double front6_37361, double s2_37362, Value col_37363) { Globals& G = *now_; if (missing(s2_37362)) s2_37362 = 1.0; if (missing(col_37363)) col_37363 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_37358, NM(112), SITE(44348)), NM(540), SITE(44349)))) {
return undefined;
}
Value b_37365 = glue({TX(1643), ({ const Value t72138[] = {Value((num(x_37359) - f4612(25.0, s2_37362)))}; call(G.N4_3622, undefined, t72138, uint32_t(1)); }), TX(1), ({ const Value t72139[] = {Value((y_37360 - f4612(64.0, s2_37362)))}; call(G.N4_3622, undefined, t72139, uint32_t(1)); }), TX(2526), ({ const Value t72140[] = {Value((num(x_37359) - f4612(30.0, s2_37362)))}; call(G.N4_3622, undefined, t72140, uint32_t(1)); }), TX(1), ({ const Value t72141[] = {Value((y_37360 - f4612(28.0, s2_37362)))}; call(G.N4_3622, undefined, t72141, uint32_t(1)); }), TX(197), ({ const Value t72142[] = {Value((num(x_37359) - f4612(22.0, s2_37362)))}; call(G.N4_3622, undefined, t72142, uint32_t(1)); }), TX(1), ({ const Value t72143[] = {Value((y_37360 - f4612(14.0, s2_37362)))}; call(G.N4_3622, undefined, t72143, uint32_t(1)); }), TX(197), x_37359, TX(1), ({ const Value t72144[] = {Value((y_37360 - f4612(13.0, s2_37362)))}; call(G.N4_3622, undefined, t72144, uint32_t(1)); }), TX(2526), ({ const Value t72145[] = {add(x_37359, Value(f4612(22.0, s2_37362)))}; call(G.N4_3622, undefined, t72145, uint32_t(1)); }), TX(1), ({ const Value t72146[] = {Value((y_37360 - f4612(14.0, s2_37362)))}; call(G.N4_3622, undefined, t72146, uint32_t(1)); }), TX(197), ({ const Value t72147[] = {add(x_37359, Value(f4612(30.0, s2_37362)))}; call(G.N4_3622, undefined, t72147, uint32_t(1)); }), TX(1), ({ const Value t72148[] = {Value((y_37360 - f4612(28.0, s2_37362)))}; call(G.N4_3622, undefined, t72148, uint32_t(1)); }), TX(197), ({ const Value t72149[] = {add(x_37359, Value(f4612(25.0, s2_37362)))}; call(G.N4_3622, undefined, t72149, uint32_t(1)); }), TX(1), ({ const Value t72150[] = {Value((y_37360 - f4612(64.0, s2_37362)))}; call(G.N4_3622, undefined, t72150, uint32_t(1)); }), TX(2503)});
(void)({ const Value t72151 = P14_37358; ({ const Value t72152[] = {b_37365, col_37363}; invoke(t72151, NM(181), SITE(44350), t72152, uint32_t(2)); }); });
(void)({ const Value t72153 = P14_37358; ({ const Value t72154[] = {b_37365, Value((y_37360 - f4612(64.0, s2_37362))), Value((y_37360 - f4612(13.0, s2_37362))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72153, NM(236), SITE(44351), t72154, uint32_t(4)); }); });
(void)({ const Value t72155 = P14_37358; ({ const Value t72156[] = {b_37365, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72155, NM(183), SITE(44352), t72156, uint32_t(4)); }); });
if (!truthy(front6_37361)) {
{
Value k_37368 = ({ const Value t72157[] = {Value((num(x_37359) - f4612(18.0, s2_37362))), Value((y_37360 - f4612(58.0, s2_37362))), add(x_37359, Value(f4612(18.0, s2_37362))), Value((y_37360 - f4612(6.0, s2_37362))), Value(f4612(5.0, s2_37362))}; call(G.bx_3625, undefined, t72157, uint32_t(5)); });
(void)({ const Value t72158 = P14_37358; ({ const Value t72159[] = {k_37368, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t72158, NM(181), SITE(44353), t72159, uint32_t(2)); }); });
(void)({ const Value t72160 = P14_37358; ({ const Value t72161[] = {k_37368, Value((y_37360 - f4612(58.0, s2_37362))), Value((y_37360 - f4612(6.0, s2_37362))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t72160, NM(236), SITE(44354), t72161, uint32_t(4)); }); });
(void)({ const Value t72162 = P14_37358; ({ const Value t72163[] = {k_37368, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t72162, NM(183), SITE(44355), t72163, uint32_t(4)); }); });
(void)({ const Value t72164 = P14_37358; ({ const Value t72165[] = {({ const Value t72166[] = {Value((num(x_37359) - f4612(12.0, s2_37362))), Value((y_37360 - f4612(20.0, s2_37362))), add(x_37359, Value(f4612(12.0, s2_37362))), Value((y_37360 - f4612(14.0, s2_37362))), Value(1.0)}; call(G.bx_3625, undefined, t72166, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t72164, NM(181), SITE(44356), t72165, uint32_t(3)); }); });
}
}
Value h4_37366 = ({ const Value t72167[] = {x_37359, Value(y_37360), Value(f4612(14.0, s2_37362)), Value(f4612(15.0, s2_37362))}; call(G.ov_3626, undefined, t72167, uint32_t(4)); });
if (!truthy(front6_37361)) {
(void)({ const Value t72168 = get(P14_37358, NM(128), SITE(44357)); invoke(t72168, NM(31), SITE(44358), nullptr, uint32_t(0)); });
}
(void)({ const Value t72169 = P14_37358; ({ const Value t72170[] = {h4_37366, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t72169, NM(181), SITE(44359), t72170, uint32_t(2)); }); });
if (truthy(front6_37361)) {
{
(void)({ const Value t72171 = P14_37358; ({ const Value t72172[] = {({ const Value t72173[] = {x_37359, Value((y_37360 - f4612(0.6, s2_37362))), Value(f4612(11.0, s2_37362)), Value(f4612(10.6, s2_37362))}; call(G.ov_3626, undefined, t72173, uint32_t(4)); }), G.VISOR2_3739}; invoke(t72171, NM(181), SITE(44360), t72172, uint32_t(2)); }); });
(void)({ const Value t72174 = P14_37358; ({ const Value t72175[] = {({ const Value t72176[] = {x_37359, Value((y_37360 - f4612(0.6, s2_37362))), Value(f4612(11.0, s2_37362)), Value(f4612(10.6, s2_37362))}; call(G.ov_3626, undefined, t72176, uint32_t(4)); }), Value((y_37360 - f4612(11.0, s2_37362))), Value((y_37360 + f4612(10.0, s2_37362))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t72174, NM(236), SITE(44361), t72175, uint32_t(4)); }); });
(void)({ const Value t72177 = P14_37358; ({ const Value t72178[] = {({ const Value t72179[] = {x_37359, Value((y_37360 - f4612(0.6, s2_37362))), Value(f4612(11.0, s2_37362)), Value(f4612(10.6, s2_37362))}; call(G.ov_3626, undefined, t72179, uint32_t(4)); }), Value(0.7), TX(2510), Value(0.8)}; invoke(t72177, NM(183), SITE(44362), t72178, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t72180 = get(P14_37358, NM(128), SITE(44363)); invoke(t72180, NM(38), SITE(44364), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72181 = P14_37358; ({ const Value t72182[] = {h4_37366, Value((y_37360 - f4612(15.0, s2_37362))), Value((y_37360 + f4612(15.0, s2_37362))), (truthy(front6_37361) ? listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1424), Value(0.0)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}))}; invoke(t72181, NM(236), SITE(44365), t72182, uint32_t(4)); }); });
(void)({ const Value t72183 = P14_37358; ({ const Value t72184[] = {h4_37366, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72183, NM(183), SITE(44366), t72184, uint32_t(4)); }); });
return undefined;
}
// function 132128
Value w4655(const Call& c) { (void)c;     Value h4_37589 = c[0]; 
return listed({add(get(h4_37589, NM(95), SITE(44608)), Value(20.0)), Value((num(get(h4_37589, NM(96), SITE(44609))) - 20.0))});
}
// function 133602
Value w4664(const Call& c) { (void)c;   const Value L3_37642 = c.fn->held_()[0];  Value c2_37661 = c[0]; 
return ({ const Value t72759 = L3_37642; ({ const Value t72760[] = {c2_37661}; invoke(t72759, NM(267), SITE(44738), t72760, uint32_t(1)); }); });
}
// function 135079
Value w4682(const Call& c) { (void)c;   const Value a2_37783 = c.fn->held_()[0]; const Value n3_37785 = c.fn->held_()[1]; const Value e_37784 = c.fn->held_()[2];  Value p_37786 = c[0]; Value i_37787 = c[1]; 
Value b_37788 = element(a2_37783, Jmod(num(add(i_37787, Value(1.0))), num(n3_37785))); Value c2_37789 = element(a2_37783, Jmod((num(add(i_37787, n3_37785)) - 1.0), num(n3_37785))); double x_37790 = ({ Value t73031 = element(b_37788, 0.0); (num(t73031) - num(element(c2_37789, 0.0))); }); double y_37791 = ({ Value t73032 = element(b_37788, 1.0); (num(t73032) - num(element(c2_37789, 1.0))); }); double l_37792 = ({ const double t73033 = Jhypot(x_37790, y_37791); truthy(t73033) ? t73033 : 1.0; });
return listed({Value(({ Value t73034 = element(p_37786, 0.0); (num(t73034) - ((y_37791 / l_37792) * num(e_37784))); })), ({ Value t73035 = element(p_37786, 1.0); add(t73035, Value(((x_37790 / l_37792) * num(e_37784)))); })});
}
// fun 141857
bool f4743(Value c2_38260) { Globals& G = *now_; 
return ({ Value t74034 = ({ const Value t74033[] = {c2_38260}; call(G.headOf_4324, undefined, t74033, uint32_t(1)); }); equal(t74034, G.FUN_4322); });
}
Value w4743(const Call& c) { (void)c;  return Value(f4743(c[0])); }
// function 142435
Value w4768(const Call& c) { (void)c;   const double d_38359 = num(c.fn->held_()[0]);  Value p_38361 = c[0]; 
return Value(less(p_38361, Value(d_38359), 3));
}
// door4 151341
Value f4830(Value s2_38724, Value c2_38725, Box* cap4_38586, Box* stamp3_38568, Box* die2_38574) { Globals& G = *now_; 
if (truthy(({ const Value t74847 = get(c2_38725, NM(1951), SITE(46269)); truthy(t74847) ? t74847 : Value((less(get(c2_38725, NM(110), SITE(46270)), Value((-10.0)), 1) && !truthy(({ const Value t74845 = ({ Arr* t74840 = array(2); spread(t74840, ({ const Value t74841 = global(NM(50), SITE(46271)); ({ const Value t74842[] = {G.KITS_90}; invoke(t74841, NM(1296), SITE(46272), t74842, uint32_t(1)); }); })); spread(t74840, ({ const Value t74843 = global(NM(50), SITE(46273)); ({ const Value t74844[] = {G.DOOMED_91}; invoke(t74843, NM(1296), SITE(46274), t74844, uint32_t(1)); }); })); Value{t74840}; }); ({ const Value t74846[] = {Value(function(w4831, "", 1, {c2_38725}, 2))}; invoke(t74845, NM(55), SITE(46275), t74846, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_38726 = ({ const Value t74848[] = {get(c2_38725, NM(110), SITE(46276))}; call(G.kitOf_92, undefined, t74848, uint32_t(1)); }); Value off3_38727 = (!truthy(f4856(s2_38724, c2_38725, stamp3_38568)) ? TX(2811) : TX(2));
if (truthy(k_38726)) {
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38725, NM(49), SITE(46277))))}), glue({({ const Value t74849[] = {get(element(G.KITS_90, k_38726), NM(1200), SITE(46278))}; call(cap4_38586->v, undefined, t74849, uint32_t(1)); }), TX(2813)}), off3_38727})})})});
}
Value l_38728 = ({ const Value t74852 = ({ const Value t74850 = global(NM(50), SITE(46279)); ({ const Value t74851[] = {G.KITS_90}; invoke(t74850, NM(442), SITE(46280), t74851, uint32_t(1)); }); }); ({ const Value t74853[] = {Value(function(w4832, "", 1, {c2_38725, s2_38724}, 2))}; invoke(t74852, NM(52), SITE(46281), t74853, uint32_t(1)); }); }); Value d_38729 = f4867(s2_38724, c2_38725, die2_38574); Value more7_38730 = ({ const Value t74856 = ({ const Value t74854 = global(NM(50), SITE(46282)); ({ const Value t74855[] = {G.KITS_90}; invoke(t74854, NM(442), SITE(46283), t74855, uint32_t(1)); }); }); ({ const Value t74857[] = {Value(function(w4833, "", 1, {c2_38725, s2_38724}, 2))}; invoke(t74856, NM(55), SITE(46284), t74857, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_38728, SITE(46285))) && !truthy(d_38729)) && !truthy(more7_38730))) {
return Value(array());
}
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38725, NM(49), SITE(46286))))}), ({ const Value t74863 = ({ const Value t74861 = ({ Arr* t74858 = array(2); spread(t74858, ({ const Value t74859 = l_38728; ({ const Value t74860[] = {Value(function(w4834, "", 1, {}, 2))}; invoke(t74859, NM(16), SITE(46287), t74860, uint32_t(1)); }); })); spread(t74858, (truthy(d_38729) ? listed({get(element(G.DOOMED_91, d_38729), NM(64), SITE(46288))}) : Value(array()))); Value{t74858}; }); ({ const Value t74862[] = {TX(2762)}; invoke(t74861, NM(17), SITE(46289), t74862, uint32_t(1)); }); }); truthy(t74863) ? t74863 : TX(2814); }), off3_38727})})})});
}
Value w4830(const Call& c) { (void)c; Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_38574 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4830(c[0], c[1], cap4_38586, stamp3_38568, die2_38574)); }
// function 151385
Value w4848(const Call& c) { (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38770 = c.fn->held_()[2]; const Value x_38773 = c.fn->held_()[3]; const Value off3_38780 = c.fn->held_()[4]; const Value s2_38769 = c.fn->held_()[5]; Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp52_38590 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_38781 = c[0]; 
return ({ const Value t75037[] = {(equal(h4_38781, TX(2880)) ? TX(2879) : get(element(HANDS2_38557->v, h4_38781), NM(64), SITE(46482))), listed({TX(159), get(c2_38770, NM(49), SITE(46483)), get(x_38773, NM(49), SITE(46484)), h4_38781}), made(SHAPE(717), {f4870(x_38773, h4_38781, round53_38589, HANDS2_38557), (equal(h4_38781, TX(2880)) ? get(x_38773, NM(1957), SITE(46485)) : Value(0.0)), Value(1.0), off3_38780, (equal(h4_38781, TX(2880)) ? glue({TX(2827), Value(Jround((num(f4869(s2_38769, c2_38770, x_38773, h4_38781, clamp52_38590, HANDS2_38557)) * 100.0))), TX(2881)}) : (equal(h4_38781, TX(2884)) ? TX(2882) : TX(2883)))})}; call(ch2_38575->v, undefined, t75037, uint32_t(3)); });
}
// cost 150971
Value f4870(Value x_38834, Value who4_38835, Box* round53_38589, Box* HANDS2_38557) { Globals& G = *now_; 
return ({ const Value t75127 = ({ const Value t75123[] = {({ Value t75126 = get(x_38834, NM(477), SITE(46581)); add(t75126, Value((equal(who4_38835, TX(2880)) ? 0.0 : ({ double t75125 = ({ Value t75124 = get(x_38834, NM(1957), SITE(46582)); (num(t75124) * G.HOURS3_4567); }); (t75125 * num(get(element(HANDS2_38557->v, who4_38835), NM(1589), SITE(46583)))); })))); })}; call(round53_38589->v, undefined, t75123, uint32_t(1)); }); truthy(t75127) ? t75127 : Value(0.0); });
}
// shelfGroup 151400
Value f4919(Value s2_38954, Box* cap4_38586, Box* ch2_38575, Box* cond2_38577, Box* round53_38589) { 
Value e_38955 = f4852(s2_38954); Value t_38956 = f4853(s2_38954);
return (truthy(({ const Value t75511 = lengthOf(e_38955, SITE(46908)); truthy(t75511) ? t75511 : lengthOf(t_38956, SITE(46909)); })) ? ({ Arr* t75499 = array(2); t75499->push(made(SHAPE(733), {Value(1.0), TX(2952), TX(2), add(({ const Value t75505 = ({ Arr* t75500 = array(2); spread(t75500, ({ const Value t75501 = e_38955; ({ const Value t75502[] = {Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_38586), 0)}, 2))}; invoke(t75501, NM(16), SITE(46903), t75502, uint32_t(1)); }); })); spread(t75500, ({ const Value t75503 = t_38956; ({ const Value t75504[] = {Value(function(w4921, "", 1, {}, 2))}; invoke(t75503, NM(16), SITE(46904), t75504, uint32_t(1)); }); })); Value{t75500}; }); ({ const Value t75506[] = {TX(2762)}; invoke(t75505, NM(17), SITE(46905), t75506, uint32_t(1)); }); }), TX(2801)), ({ const Value t75507 = e_38955; ({ const Value t75508[] = {Value(function(w4922, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(cond2_38577), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0)}, 2))}; invoke(t75507, NM(16), SITE(46906), t75508, uint32_t(1)); }); })})); spread(t75499, ({ const Value t75509 = t_38956; ({ const Value t75510[] = {Value(function(w4923, "", 1, {}, 2))}; invoke(t75509, NM(16), SITE(46907), t75510, uint32_t(1)); }); })); Value{t75499}; }) : Value(array()));
}
Value w4919(const Call& c) { (void)c; Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4919(c[0], cap4_38586, ch2_38575, cond2_38577, round53_38589)); }
// function 153138
Value w5007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39275 = c[0]; 
return Value(equal(get(({ Value t76288 = G.CARS4_4610; element(t76288, get(c2_39275, NM(110), SITE(47583))); }), NM(56), SITE(47584)), TX(1226)));
}
// function 158101
Value w5397(const Call& c) { (void)c;   const Value d_40635 = c.fn->held_()[0];  Value q2_40643 = c[0]; 
return Value((num(q2_40643) * (0.2 + (0.8 * num(d_40635)))));
}
// function 158113
Value w5403(const Call& c) { (void)c;   const Value t_40634 = c.fn->held_()[0]; const Value d_40635 = c.fn->held_()[1];  Value p3_40655 = c[0]; 
double pk_40656 = ((Jmod(num(t_40634), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_40634) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t80703 = p3_40655; ({ const Value t80704[] = {TX(4067), f5395(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40635), Value(0.0)}; invoke(t80703, NM(217), SITE(51320), t80704, uint32_t(3)); }); });
(void)({ const Value t80705 = p3_40655; ({ const Value t80706[] = {Value(0.065), Value((0.11 - pk_40656)), Value(0.024), f5395(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40635), Value(0.0)}; invoke(t80705, NM(112), SITE(51321), t80706, uint32_t(5)); }); });
(void)({ const Value t80707 = p3_40655; ({ const Value t80708[] = {Value(0.07), Value((0.135 - pk_40656)), Value(0.01), f5395(listed({Value(200.0), Value(44.0), Value(36.0)}), d_40635), Value(0.0)}; invoke(t80707, NM(112), SITE(51322), t80708, uint32_t(5)); }); });
for (Walk t80709(listed({Value((-0.01)), Value(0.02)})); t80709.next();) { Value a2_40657 = t80709.now();
(void)({ const Value t80710 = p3_40655; ({ const Value t80711[] = {listed({listed({a2_40657, Value(0.03)}), listed({a2_40657, Value((-0.01))})}), f5395(listed({Value(200.0), Value(150.0), Value(60.0)}), d_40635), Value(0.006)}; invoke(t80710, NM(183), SITE(51323), t80711, uint32_t(3)); }); });
}
return undefined;
}
// still9 158713
Value f5437(Value x_40796, Value V3_40797, Value P14_40798, Value s2_40799) { Globals& G = *now_; 
const Value t80937 = V3_40797; needObject(t80937); Value k_40800 = get(t80937, NM(135), SITE(51464)); Value X_40801 = get(t80937, NM(83), SITE(51465)); Value g_40802 = get(t80937, NM(8), SITE(51466)); Value w_40803 = get(t80937, NM(4), SITE(51467)); Value h4_40804 = get(t80937, NM(182), SITE(51468)); Value B12_40805 = get(V3_40797, NM(88), SITE(51469)); Value p_40806 = ({ const Value t80938[] = {x_40796, k_40800}; construct(G.Pen2_1493, t80938, uint32_t(2)); }); Value R3_40807 = ({ const Value t80939[] = {Value(17.0)}; call(G.rng4_5013, undefined, t80939, uint32_t(1)); }); Value D9_40808 = ({ Value t80940 = G.PLACES6_5021; element(t80940, get(P14_40798, NM(929), SITE(51470))); }); const Value t80942 = ({ const Value t80941[] = {s2_40799, Value((equal(get(P14_40798, NM(929), SITE(51471)), TX(3316)) ? 0.56 : 0.0))}; call(G.light3_5023, undefined, t80941, uint32_t(2)); }); needObject(t80942); Value d_40809 = get(t80942, NM(217), SITE(51472)); Value dim12_40810 = get(t80942, NM(250), SITE(51473)); Value up6_40811 = get(t80942, NM(635), SITE(51474)); Value lo_40812 = get(t80942, NM(1054), SITE(51475)); double L3_40813 = (num(w_40803) / num(k_40800)); bool sn_40814 = equal(get(s2_40799, NM(488), SITE(51476)), Value(2.0)); Value hz_40815 = get(s2_40799, NM(1346), SITE(51477));
Value G16_40816 = undefined;
(void)(G16_40816 = ({ const Value t80943 = x_40796; ({ const Value t80944[] = {Value(0.0), Value(0.0), Value(0.0), B12_40805}; invoke(t80943, NM(265), SITE(51478), t80944, uint32_t(4)); }); }));
(void)({ const Value t80945 = G16_40816; ({ const Value t80946[] = {Value(0.0), ({ const Value t80947[] = {up6_40811}; call(G.css11_5019, undefined, t80947, uint32_t(1)); })}; invoke(t80945, NM(43), SITE(51479), t80946, uint32_t(2)); }); });
(void)({ const Value t80948 = G16_40816; ({ const Value t80949[] = {Value(1.0), ({ const Value t80950[] = {lo_40812}; call(G.css11_5019, undefined, t80950, uint32_t(1)); })}; invoke(t80948, NM(43), SITE(51480), t80949, uint32_t(2)); }); });
(void)({ const Value t80951 = G16_40816; set(x_40796, NM(25), t80951, SITE(51481)); t80951; });
(void)({ const Value t80952 = x_40796; ({ const Value t80953[] = {Value(0.0), Value(0.0), w_40803, B12_40805}; invoke(t80952, NM(44), SITE(51482), t80953, uint32_t(4)); }); });
if ((less(d_40809, Value(0.35), 0) && !truthy(get(s2_40799, NM(488), SITE(51483))))) {
{ double n3_40823 = 0.0;
for (; (n3_40823 < 40.0); (n3_40823 = (n3_40823 + 1.0))) {
{
(void)({ const Value t80956 = glue({TX(3773), Value(({ double t80955 = ((0.35 - num(d_40809)) * 2.0); (t80955 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))); })), TX(21)}); set(x_40796, NM(25), t80956, SITE(51484)); t80956; });
(void)({ const Value t80957 = x_40796; ({ const Value t80958[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(w_40803))), Value(((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(B12_40805)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t80957, NM(44), SITE(51485), t80958, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_40799, NM(488), SITE(51486))) && less(d_40809, Value(0.3), 0))) {
(void)({ const Value t80959 = p_40806; ({ const Value t80960[] = {({ const Value t80961[] = {Value((num(get(P14_40798, NM(183), SITE(51487))) - 0.9))}; call(X_40801, undefined, t80961, uint32_t(1)); }), Value(Jmax(18.0, (num(B12_40805) - (3.5 * num(k_40800))))), Value(function(w5438, "", 1, {up6_40811}, 2))}; invoke(t80959, NM(53), SITE(51488), t80960, uint32_t(3)); }); });
}
if (!equal(get(D9_40808, NM(56), SITE(51489)), TX(3316))) {
(void)({ const Value t80962 = p_40806; ({ const Value t80963[] = {Value(0.0), B12_40805, Value(function(w5439, "", 1, {Value(L3_40813), dim12_40810, Value(sn_40814), d_40809, R3_40807, hz_40815}, 2))}; invoke(t80962, NM(53), SITE(51490), t80963, uint32_t(3)); }); });
}
const Value t80964 = listOf(get(P14_40798, NM(444), SITE(51491))); Value a0_40819 = element(t80964, 0.0); Value a1_40820 = element(t80964, 1.0); double W8_40822 = (num(a1_40820) - num(a0_40819));
if (equal(get(D9_40808, NM(56), SITE(51492)), TX(660))) {
{
(void)f5445(Value(function(w5446, "", 1, {Value(W8_40822), dim12_40810, D9_40808, R3_40807, Value(sn_40814), d_40809}, 2)), p_40806, X_40801, a0_40819, B12_40805);
(void)f5444(TX(4086), Value(function(w5450, "", 1, {dim12_40810, D9_40808}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4087), Value(function(w5451, "", 1, {dim12_40810, D9_40808, d_40809}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4088), Value(function(w5452, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(1754), Value(function(w5453, "", 1, {dim12_40810, D9_40808}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4089), Value(function(w5454, "", 1, {d_40809, dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
} else {
if (equal(get(D9_40808, NM(56), SITE(51493)), TX(4091))) {
{
(void)f5445(Value(function(w5455, "", 1, {Value(W8_40822), R3_40807, dim12_40810, D9_40808}, 2)), p_40806, X_40801, a0_40819, B12_40805);
(void)f5444(TX(4092), Value(function(w5456, "", 1, {dim12_40810, D9_40808}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4093), Value(function(w5457, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4094), Value(function(w5458, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(1813), Value(function(w5459, "", 1, {dim12_40810, R3_40807}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
} else {
if (equal(get(D9_40808, NM(56), SITE(51494)), TX(1966))) {
{
(void)f5445(Value(function(w5460, "", 1, {Value(W8_40822), dim12_40810, D9_40808}, 2)), p_40806, X_40801, a0_40819, B12_40805);
(void)f5444(TX(1754), Value(function(w5461, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(2159), Value(function(w5462, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4095), Value(function(w5464, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
}
}
}
if (equal(get(D9_40808, NM(56), SITE(51495)), TX(3316))) {
(void)({ const Value t80965 = p_40806; ({ const Value t80966[] = {Value(0.0), B12_40805, Value(function(w5466, "", 1, {Value(L3_40813), dim12_40810, R3_40807, d_40809}, 2))}; invoke(t80965, NM(53), SITE(51496), t80966, uint32_t(3)); }); });
}
(void)f5444(TX(661), Value(function(w5467, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4096), Value(function(w5468, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4097), Value(function(w5472, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
if (equal(get(D9_40808, NM(56), SITE(51497)), TX(660))) {
{
(void)f5444(TX(930), Value(function(w5473, "", 1, {dim12_40810, D9_40808, s2_40799}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
(void)f5444(TX(4090), Value(function(w5474, "", 1, {dim12_40810}, 2)), p_40806, X_40801, B12_40805, k_40800, P14_40798);
}
}
if (equal(get(D9_40808, NM(56), SITE(51498)), TX(660))) {
(void)({ const Value t80967 = p_40806; ({ const Value t80968[] = {({ const Value t80969[] = {get(P14_40798, NM(2093), SITE(51499))}; call(X_40801, undefined, t80969, uint32_t(1)); }), B12_40805, Value(function(w5476, "", 1, {Value(L3_40813), X_40801, P14_40798, k_40800, dim12_40810, D9_40808, Value(sn_40814), d_40809}, 2))}; invoke(t80967, NM(53), SITE(51500), t80968, uint32_t(3)); }); });
}
(void)(G16_40816 = ({ const Value t80970 = x_40796; ({ const Value t80971[] = {Value(0.0), B12_40805, Value(0.0), g_40802}; invoke(t80970, NM(265), SITE(51501), t80971, uint32_t(4)); }); }));
(void)({ const Value t80972 = G16_40816; ({ const Value t80973[] = {Value(0.0), ({ const Value t80974[] = {({ const Value t80975[] = {({ const Value t80976[] = {get(D9_40808, NM(364), SITE(51502))}; call(G.hex12_5020, undefined, t80976, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc15_5018, undefined, t80975, uint32_t(3)); })}; call(dim12_40810, undefined, t80974, uint32_t(1)); })}; invoke(t80972, NM(43), SITE(51503), t80973, uint32_t(2)); }); });
(void)({ const Value t80977 = G16_40816; ({ const Value t80978[] = {Value(1.0), ({ const Value t80979[] = {get(D9_40808, NM(364), SITE(51504))}; call(dim12_40810, undefined, t80979, uint32_t(1)); })}; invoke(t80977, NM(43), SITE(51505), t80978, uint32_t(2)); }); });
(void)({ const Value t80980 = G16_40816; set(x_40796, NM(25), t80980, SITE(51506)); t80980; });
(void)({ const Value t80981 = x_40796; ({ const Value t80982[] = {Value(0.0), B12_40805, w_40803, Value((num(g_40802) - num(B12_40805)))}; invoke(t80981, NM(44), SITE(51507), t80982, uint32_t(4)); }); });
{ double n3_40925 = 0.0;
for (; (n3_40925 < (L3_40813 * 26.0)); (n3_40925 = (n3_40925 + 1.0))) {
{
(void)({ const Value t80987 = ({ const Value t80984[] = {({ const Value t80985[] = {({ const Value t80986[] = {get(D9_40808, NM(364), SITE(51508))}; call(G.hex12_5020, undefined, t80986, uint32_t(1)); }), (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc15_5018, undefined, t80985, uint32_t(3)); }), Value(0.7)}; call(dim12_40810, undefined, t80984, uint32_t(2)); }); set(x_40796, NM(25), t80987, SITE(51509)); t80987; });
(void)({ const Value t80988 = x_40796; ({ const Value t80989[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(w_40803))), add(B12_40805, Value(({ Value t80990 = call(R3_40807, undefined, nullptr, uint32_t(0)); (num(t80990) * (num(g_40802) - num(B12_40805))); }))), Value(1.6), Value(1.1)}; invoke(t80988, NM(44), SITE(51510), t80989, uint32_t(4)); }); });
}
} }
(void)({ const Value t80991 = TX(4098); set(x_40796, NM(25), t80991, SITE(51511)); t80991; });
(void)({ const Value t80992 = x_40796; invoke(t80992, NM(159), SITE(51512), nullptr, uint32_t(0)); });
(void)({ const Value t80993 = x_40796; ({ const Value t80994[] = {({ const Value t80995[] = {add(get(P14_40798, NM(128), SITE(51513)), Value(0.8))}; call(X_40801, undefined, t80995, uint32_t(1)); }), Value((num(g_40802) - (0.17 * num(k_40800)))), Value((0.3 * num(k_40800))), Value((0.05 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t80993, NM(160), SITE(51514), t80994, uint32_t(7)); }); });
(void)({ const Value t80996 = x_40796; ({ const Value t80997[] = {({ const Value t80998[] = {add(get(P14_40798, NM(128), SITE(51515)), Value(1.1))}; call(X_40801, undefined, t80998, uint32_t(1)); }), Value((num(g_40802) - (0.13 * num(k_40800)))), Value((0.12 * num(k_40800))), Value((0.03 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t80996, NM(160), SITE(51516), t80997, uint32_t(7)); }); });
(void)({ const Value t80999 = x_40796; invoke(t80999, NM(161), SITE(51517), nullptr, uint32_t(0)); });
(void)({ const Value t81000 = p_40806; ({ const Value t81001[] = {Value(0.0), B12_40805, Value(function(w5477, "", 1, {Value(L3_40813), R3_40807, dim12_40810, Value(sn_40814)}, 2))}; invoke(t81000, NM(53), SITE(51518), t81001, uint32_t(3)); }); });
if (equal(get(s2_40799, NM(488), SITE(51519)), Value(1.0))) {
for (Walk t81002(listed({listed({Value((num(get(P14_40798, NM(128), SITE(51520))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_40798, NM(183), SITE(51521))) - 0.8)), Value(0.3)}), listed({add(get(P14_40798, NM(126), SITE(51522)), Value(0.7)), Value(0.35)})})); t81002.next();) { const Value t81003 = listOf(t81002.now()); Value a2_40928 = element(t81003, 0.0); Value r_40929 = element(t81003, 1.0);
{
(void)({ const Value t81006 = ({ const Value t81004[] = {({ const Value t81005[] = {lo_40812, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc15_5018, undefined, t81005, uint32_t(3)); }), Value(0.5)}; call(G.css11_5019, undefined, t81004, uint32_t(2)); }); set(x_40796, NM(25), t81006, SITE(51523)); t81006; });
(void)({ const Value t81007 = x_40796; invoke(t81007, NM(159), SITE(51524), nullptr, uint32_t(0)); });
(void)({ const Value t81008 = x_40796; ({ const Value t81009[] = {({ const Value t81010[] = {a2_40928}; call(X_40801, undefined, t81010, uint32_t(1)); }), Value((num(g_40802) - (0.12 * num(k_40800)))), Value((num(r_40929) * num(k_40800))), Value((0.05 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t81008, NM(160), SITE(51525), t81009, uint32_t(7)); }); });
(void)({ const Value t81011 = x_40796; invoke(t81011, NM(161), SITE(51526), nullptr, uint32_t(0)); });
}
}
}
if (sn_40814) {
{
(void)({ const Value t81013 = ({ const Value t81012[] = {TX(4099), Value(0.82)}; call(dim12_40810, undefined, t81012, uint32_t(2)); }); set(x_40796, NM(25), t81013, SITE(51527)); t81013; });
(void)({ const Value t81014 = x_40796; ({ const Value t81015[] = {Value(0.0), B12_40805, w_40803, Value(((num(g_40802) - num(B12_40805)) * 0.42))}; invoke(t81014, NM(44), SITE(51528), t81015, uint32_t(4)); }); });
}
}
(void)(G16_40816 = ({ const Value t81016 = x_40796; ({ const Value t81017[] = {Value(0.0), g_40802, Value(0.0), h4_40804}; invoke(t81016, NM(265), SITE(51529), t81017, uint32_t(4)); }); }));
(void)({ const Value t81018 = G16_40816; ({ const Value t81019[] = {Value(0.0), ({ const Value t81020[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim12_40810, undefined, t81020, uint32_t(1)); })}; invoke(t81018, NM(43), SITE(51530), t81019, uint32_t(2)); }); });
(void)({ const Value t81021 = G16_40816; ({ const Value t81022[] = {Value(1.0), ({ const Value t81023[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim12_40810, undefined, t81023, uint32_t(1)); })}; invoke(t81021, NM(43), SITE(51531), t81022, uint32_t(2)); }); });
(void)({ const Value t81024 = G16_40816; set(x_40796, NM(25), t81024, SITE(51532)); t81024; });
(void)({ const Value t81025 = x_40796; ({ const Value t81026[] = {Value(0.0), g_40802, w_40803, Value((num(h4_40804) - num(g_40802)))}; invoke(t81025, NM(44), SITE(51533), t81026, uint32_t(4)); }); });
(void)({ const Value t81028 = ({ const Value t81027[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim12_40810, undefined, t81027, uint32_t(1)); }); set(x_40796, NM(25), t81028, SITE(51534)); t81028; });
(void)({ const Value t81029 = x_40796; ({ const Value t81030[] = {Value(0.0), g_40802, w_40803, Value((0.08 * num(k_40800)))}; invoke(t81029, NM(44), SITE(51535), t81030, uint32_t(4)); }); });
{ double n3_40930 = 0.0;
for (; (n3_40930 < (L3_40813 * 9.0)); (n3_40930 = (n3_40930 + 1.0))) {
{
(void)({ const Value t81033 = ({ const Value t81032[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim12_40810, undefined, t81032, uint32_t(2)); }); set(x_40796, NM(25), t81033, SITE(51536)); t81033; });
(void)({ const Value t81034 = x_40796; invoke(t81034, NM(159), SITE(51537), nullptr, uint32_t(0)); });
(void)({ const Value t81035 = x_40796; ({ const Value t81036[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * num(w_40803))), add(g_40802, Value(((0.12 + (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_40800)))), Value(((0.02 + (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_40800))), Value((0.02 * num(k_40800))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t81035, NM(160), SITE(51538), t81036, uint32_t(7)); }); });
(void)({ const Value t81037 = x_40796; invoke(t81037, NM(161), SITE(51539), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t81039 = ({ const Value t81038[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim12_40810, undefined, t81038, uint32_t(2)); }); set(x_40796, NM(25), t81039, SITE(51540)); t81039; });
(void)({ const Value t81040 = x_40796; ({ const Value t81041[] = {Value(0.0), g_40802, w_40803, Value(1.0)}; invoke(t81040, NM(44), SITE(51541), t81041, uint32_t(4)); }); });
return undefined;
}
Value w5437(const Call& c) { (void)c;  return Value(f5437(c[0], c[1], c[2], c[3])); }
// function 159565
Value w5496(const Call& c) { (void)c;   const Value s2_40959 = c.fn->held_()[0];  Value p2_41015 = c[0]; 
return ({ const Value t81819 = p2_41015; ({ const Value t81820[] = {Value(0.0), Value(0.0), Value(function(w5497, "", 1, {s2_40959}, 2)), Value(0.0), Value(0.95)}; invoke(t81819, NM(431), SITE(51921), t81820, uint32_t(5)); }); });
}
// function 159621
Value w5510(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41036 = c[0]; 
return ({ const Value t81903[] = {p2_41036, made(SHAPE(280), {Value((truthy(get(get(H6_40969, NM(35), SITE(51965)), NM(2220), SITE(51966))) ? 2.0 : (truthy(get(get(H6_40969, NM(35), SITE(51963)), NM(1784), SITE(51964))) ? 1.0 : 0.0)))})}; call(G.overall_5060, undefined, t81903, uint32_t(2)); });
}
// function 159929
Value w5541(const Call& c) { (void)c;   const Value p2_41097 = c.fn->held_()[0];  const Value t82099 = listOf(c[0]); Value a2_41098 = element(t82099, 0.0); Value b_41099 = element(t82099, 1.0); Value h4_41100 = element(t82099, 2.0); 
(void)({ const Value t82100 = p2_41097; ({ const Value t82101[] = {Value((num(b_41099) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_41098, Value(0.0)}; invoke(t82100, NM(126), SITE(52084), t82101, uint32_t(6)); }); });
(void)({ const Value t82102 = p2_41097; ({ const Value t82103[] = {b_41099, Value(0.15), Value(0.022), TX(4272), Value(0.0)}; invoke(t82102, NM(112), SITE(52085), t82103, uint32_t(5)); }); });
(void)({ const Value t82104 = p2_41097; ({ const Value t82105[] = {Value((num(b_41099) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_41100, Value(0.0)}; invoke(t82104, NM(126), SITE(52086), t82105, uint32_t(6)); }); });
return undefined;
}
// function 161390
Value w5753(const Call& c) { (void)c;     Value p2_41785 = c[0]; 
return ({ const Value t83467 = p2_41785; ({ const Value t83468[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t83467, NM(315), SITE(52953), t83468, uint32_t(3)); }); });
}
// function 161575
Value w5786(const Call& c) { (void)c;   const Value c2_41901 = c.fn->held_()[0];  Value p2_41928 = c[0]; 
(void)({ const Value t83760 = p2_41928; ({ const Value t83761[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_41901, NM(909), SITE(53103)), TX(2886)) ? TX(1661) : TX(3838))}; invoke(t83760, NM(221), SITE(53104), t83761, uint32_t(2)); }); });
(void)({ const Value t83762 = p2_41928; ({ const Value t83763[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4509)}; invoke(t83762, NM(126), SITE(53105), t83763, uint32_t(5)); }); });
(void)({ const Value t83764 = p2_41928; ({ const Value t83765[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3856), Value(0.0)}; invoke(t83764, NM(126), SITE(53106), t83765, uint32_t(6)); }); });
(void)({ const Value t83766 = p2_41928; ({ const Value t83767[] = {TX(3837), Value(0.005), Value((-0.115)), Value(0.055), TX(4000)}; invoke(t83766, NM(122), SITE(53107), t83767, uint32_t(5)); }); });
return undefined;
}
// function 161661
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_41999 = truthy(c.fn->held_()[0]);  Value p2_42006 = c[0]; 
return ({ const Value t83882[] = {p2_42006, made(SHAPE(851), {Value(fresh4_41999)})}; call(G.clutch_1515, undefined, t83882, uint32_t(2)); });
}
// function 161784
Value w5836(const Call& c) { (void)c;   const Value wx_42095 = c.fn->held_()[0]; const Value wy_42096 = c.fn->held_()[1]; const Value t_42098 = c.fn->held_()[2]; const Value wux_42101 = c.fn->held_()[3]; const Value arc2_42099 = c.fn->held_()[4]; const Value gx_42104 = c.fn->held_()[5];  Value p_42106 = c[0]; 
(void)({ const Value t84050 = p_42106; ({ const Value t84051[] = {Value((num(wx_42095) - 0.03)), Value((num(wy_42096) - 0.055)), Value(0.27), Value(0.1), (less(t_42098, Value(3.0), 0) ? TX(4526) : TX(4527)), Value(0.6), Value(0.01)}; invoke(t84050, NM(126), SITE(53259), t84051, uint32_t(7)); }); });
if (less(t_42098, Value(0.5), 1)) {
(void)({ const Value t84052 = p_42106; ({ const Value t84053[] = {listed({listed({Value((num(wx_42095) - 0.03)), add(wy_42096, Value(0.045))}), listed({wux_42101, add(wy_42096, Value(0.045))})}), (truthy(arc2_42099) ? TX(4528) : TX(4529)), Value(0.012)}; invoke(t84052, NM(183), SITE(53260), t84053, uint32_t(3)); }); });
}
if (less(t_42098, Value(3.4), 1)) {
(void)({ const Value t84054 = p_42106; ({ const Value t84055[] = {listed({listed({Value((num(wx_42095) - 0.03)), add(wy_42096, Value(0.045))}), listed({gx_42104, add(wy_42096, Value(0.045))})}), TX(1661), Value(0.014)}; invoke(t84054, NM(183), SITE(53261), t84055, uint32_t(3)); }); });
}
return undefined;
}
// sold 164365
Value f5906(Value c2_42448, Value d_42449) { Globals& G = *now_; 
const Value t84667 = c2_42448; needObject(t84667); Value P14_42450 = get(t84667, NM(633), SITE(53713)); Value G16_42451 = get(t84667, NM(425), SITE(53714)); Value a2_42452 = ({ const Value t84668[] = {P14_42450}; call(G.spot4_5237, undefined, t84668, uint32_t(1)); }); bool dealer2_42453 = equal(get(d_42449, NM(909), SITE(53715)), TX(4575)); Value b_42454 = (dealer2_42453 ? TX(4575) : (equal(get(d_42449, NM(909), SITE(53716)), TX(721)) ? TX(4424) : TX(3315))); Value f3_42455 = get(G16_42451, NM(359), SITE(53717)); Value z_42456 = ({ const Value t84669[] = {b_42454, add(a2_42452, Value(0.2))}; construct(G.Way2_4924, t84669, uint32_t(2)); }); Value X_42457 = add(({ Value t84670 = get(f3_42455, NM(7), SITE(53718)); add(t84670, get(f3_42455, NM(126), SITE(53719))); }), Value(0.2));
(void)({ const Value t84677 = ({ const Value t84675 = ({ const Value t84673 = ({ const Value t84671 = z_42456; ({ const Value t84672[] = {Value((-1.0))}; invoke(t84671, NM(644), SITE(53720), t84672, uint32_t(1)); }); }); ({ const Value t84674[] = {TX(762), Value(0.8)}; invoke(t84673, NM(922), SITE(53721), t84674, uint32_t(2)); }); }); ({ const Value t84676[] = {X_42457, Value(1.1)}; invoke(t84675, NM(918), SITE(53722), t84676, uint32_t(2)); }); }); ({ const Value t84678[] = {Value((-1.0))}; invoke(t84677, NM(644), SITE(53723), t84678, uint32_t(1)); }); });
Value kick_42458 = add(get(z_42456, NM(122), SITE(53724)), Value(0.45));
(void)({ const Value t84685 = ({ const Value t84683 = ({ const Value t84681 = ({ const Value t84679 = z_42456; ({ const Value t84680[] = {TX(765), Value(1.1)}; invoke(t84679, NM(922), SITE(53725), t84680, uint32_t(2)); }); }); ({ const Value t84682[] = {(dealer2_42453 ? TX(920) : TX(789)), Value(2.0), (dealer2_42453 ? made(SHAPE(104), {TX(93)}) : Value(object()))}; invoke(t84681, NM(922), SITE(53726), t84682, uint32_t(3)); }); }); ({ const Value t84684[] = {a2_42452, Value(1.2)}; invoke(t84683, NM(918), SITE(53727), t84684, uint32_t(2)); }); }); ({ const Value t84686[] = {Value(1.0)}; invoke(t84685, NM(644), SITE(53728), t84686, uint32_t(1)); }); });
Value t1_42459 = add(get(z_42456, NM(122), SITE(53729)), Value(1.6));
(void)({ const Value t84689 = ({ const Value t84687 = z_42456; ({ const Value t84688[] = {TX(58), Value(1.2)}; invoke(t84687, NM(922), SITE(53730), t84688, uint32_t(2)); }); }); ({ const Value t84690[] = {TX(61), Value(5.4)}; invoke(t84689, NM(922), SITE(53731), t84690, uint32_t(2)); }); });
Value t2_42460 = add(t1_42459, Value(3.4)); bool back5_42461 = equal(get(d_42449, NM(909), SITE(53732)), TX(3903)); Value len0_42462 = get(z_42456, NM(122), SITE(53733));
(void)({ const Value t84696 = ({ const Value t84693 = ({ const Value t84691 = z_42456; ({ const Value t84692[] = {Value((-1.0))}; invoke(t84691, NM(644), SITE(53734), t84692, uint32_t(1)); }); }); ({ const Value t84694[] = {(truthy(({ const Value t84695[] = {G16_42451}; call(G.pushed2_5242, undefined, t84695, uint32_t(1)); })) ? Value((num(get(get(G16_42451, NM(359), SITE(53735)), NM(7), SITE(53736))) - 0.25)) : get(G16_42451, NM(128), SITE(53737))), Value(1.6)}; invoke(t84693, NM(918), SITE(53738), t84694, uint32_t(2)); }); }); ({ const Value t84697[] = {Value(1.0)}; invoke(t84696, NM(75), SITE(53739), t84697, uint32_t(1)); }); });
Value go4_42463 = add(get(z_42456, NM(122), SITE(53740)), Value(0.4)); Value len2_42464 = add(go4_42463, Value(3.4)); Value foot8_42465 = ({ const Value t84698[] = {G16_42451}; call(G.pushed2_5242, undefined, t84698, uint32_t(1)); }); bool girls_42466 = (equal(get(d_42449, NM(909), SITE(53741)), TX(721)) && !truthy(foot8_42465)); Value line8_42467 = ({ Value t84699 = made(SHAPE(1010), {TX(4576), TX(4577), TX(4578), TX(4579)}); element(t84699, get(d_42449, NM(909), SITE(53742))); });
return made(SHAPE(1008), {len2_42464, ({ const Value t84700[] = {P14_42450, G16_42451}; call(G.look5_5238, undefined, t84700, uint32_t(2)); }), (girls_42466 ? listed({add(kick_42458, Value(2.2))}) : (truthy(foot8_42465) ? null : listed({add(go4_42463, Value(0.1))}))), Value((truthy(foot8_42465) ? 0.0 : (num(len2_42464) - 0.1))), ({ Arr* t84701 = array(2); t84701->push(listed({(back5_42461 ? add(t1_42459, Value(0.9)) : add(kick_42458, Value(0.5))), b_42454, line8_42467})); spread(t84701, (equal(get(d_42449, NM(909), SITE(53743)), TX(721)) ? listed({listed({add(kick_42458, Value(3.6)), TX(721), TX(4580)})}) : (dealer2_42453 ? listed({listed({add(t1_42459, Value(1.2)), b_42454, TX(4581)})}) : Value(array())))); Value{t84701}; }), ({ Arr* t84702 = array(4); t84702->push(listed({kick_42458, TX(4417), Value(0.0), Value(0.6)})); t84702->push(listed({t1_42459, TX(693), Value(2.0), Value(0.7)})); t84702->push(listed({t2_42460, TX(951), Value(0.0), Value(0.7)})); spread(t84702, (truthy(foot8_42465) ? Value(array()) : listed({listed({get(z_42456, NM(122), SITE(53744)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84702}; }), Value(function(w5907, "at", 1, {G16_42451, go4_42463, z_42456, a2_42452, t1_42459, kick_42458, t2_42460, Value(back5_42461), Value(dealer2_42453), len0_42462, d_42449, f3_42455, Value(girls_42466), foot8_42465, b_42454, P14_42450}, 0))});
}
// T4 168975
Value f5992(Value q2_42813, double W8_42814, double w_42809, Value p_42800, Value k_42807) { if (missing(W8_42814)) W8_42814 = w_42809; 
return ({ const Value t85396 = p_42800; ({ const Value t85397[] = {q2_42813, k_42807, Value(W8_42814)}; invoke(t85396, NM(255), SITE(54307), t85397, uint32_t(3)); }); });
}
// rebuild 172595
Value f6022() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5579, NM(543), SITE(54558)), get(G.S36_5579, NM(110), SITE(54559)));
(void)({ const Value t85685 = G.store4_4336; ({ const Value t85686[] = {TX(4747), get(G.S36_5579, NM(543), SITE(54560))}; invoke(t85685, NM(179), SITE(54561), t85686, uint32_t(2)); }); });
(void)({ Value t85689 = G.S36_5579; ({ const Value t85688 = ({ const Value t85687 = global(NM(1028), SITE(54562)); invoke(t85687, NM(939), SITE(54563), nullptr, uint32_t(0)); }); set(t85689, NM(2325), t85688, SITE(54564)); t85688; }); });
(void)({ const Value t85690 = G.host3_5560; ({ const Value t85691[] = {TX(3193)}; invoke(t85690, NM(2317), SITE(54565), t85691, uint32_t(1)); }); });
return undefined;
}
// function 173194
Value w6048(const Call& c) { (void)c;   Box* id_42992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42990 = c.fn->held_()[1]; const Value key7_42991 = c.fn->held_()[2]; Box* box10_42993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set7_42994 = c.fn->held_()[4];  Value e_43003 = c[0]; 
if (({ Value t86060 = get(e_43003, NM(2359), SITE(54990)); equal(t86060, id_42992->v); })) {
(void)f6046(e_43003, el2_42990, key7_42991, box10_42993, set7_42994);
}
return undefined;
}
// send 175509
Value w6091(const Call& c) { Globals& G = *now_; (void)c;     Value k_43155 = c[0]; Value v_43156 = c[1]; 
return ({ const Value t87347 = G.host3_5560; ({ const Value t87348[] = {TX(2732), made(SHAPE(1052), {k_43155, v_43156})}; invoke(t87347, NM(2317), SITE(56457), t87348, uint32_t(2)); }); });
}
// F 148
Value w6132(const Call& c) { (void)c;     Value px3_43218 = c[0]; Value t87442 = c[1]; if (t87442.undef()) t87442 = Value(500.0); Value w_43219 = t87442; 
return glue({w_43219, TX(197), px3_43218, TX(5035)});
}
// function 543
Value w6174(const Call& c) { (void)c;   const Value twice_43344 = c.fn->held_()[0];  Value i_43346 = c[0]; 
return Value(!truthy(({ const Value t87897 = twice_43344; ({ const Value t87898[] = {i_43346}; invoke(t87897, NM(277), SITE(57007), t87898, uint32_t(1)); }); })));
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
// back 1808
Value w6313(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44093 = c[0]; Value S37_44094 = c[1]; Value D9_44095 = c[2]; 
Value W8_44096 = TX(5427); Value st4_44097 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t89651 = p_44093; ({ const Value t89652[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t89653 = p_44093; ({ const Value t89654[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5428), TX(5429), TX(5430)}; invoke(t89653, NM(1062), SITE(58258), t89654, uint32_t(7)); }); }), TX(5431), Value(1.4)}; invoke(t89651, NM(278), SITE(58259), t89652, uint32_t(5)); }); });
for (Walk t89655(listed({Value((-96.0)), Value(40.0)})); t89655.next();) { Value X_44104 = t89655.now();
{
(void)({ const Value t89656 = p_44093; ({ const Value t89657[] = {f6314(X_44104, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5432)}; invoke(t89656, NM(278), SITE(58260), t89657, uint32_t(3)); }); });
(void)({ const Value t89658 = p_44093; ({ const Value t89659[] = {f6314(X_44104, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t89660 = p_44093; ({ const Value t89661[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1710), TX(5339)}; invoke(t89660, NM(1062), SITE(58261), t89661, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89658, NM(278), SITE(58262), t89659, uint32_t(5)); }); });
}
}
(void)({ const Value t89662 = p_44093; ({ const Value t89663[] = {f6314(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5432)}; invoke(t89662, NM(278), SITE(58263), t89663, uint32_t(3)); }); });
(void)({ const Value t89664 = p_44093; ({ const Value t89665[] = {f6314(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t89666 = p_44093; ({ const Value t89667[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1710), TX(5339)}; invoke(t89666, NM(1062), SITE(58264), t89667, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89664, NM(278), SITE(58265), t89665, uint32_t(5)); }); });
(void)({ const Value t89668[] = {p_44093, Value((-96.0)), Value((-6.0)), Value(57.0), f6255(D9_44095, TOP13_43706, bodyOf3_43696), made(SHAPE(1134), {Value((-132.0)), Value(132.0), Value(8.4), st4_44097, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_43714, undefined, t89668, uint32_t(6)); });
(void)({ const Value t89669 = p_44093; ({ const Value t89670[] = {get(U2_43695, NM(115), SITE(58266)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_44096}; invoke(t89669, NM(596), SITE(58267), t89670, uint32_t(5)); }); });
(void)({ const Value t89671 = p_44093; ({ const Value t89672[] = {S37_44094, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_44096, W8_44096, W8_44096}), TX(5433)})}; invoke(t89671, NM(2508), SITE(58268), t89672, uint32_t(3)); }); });
(void)({ const Value t89673 = p_44093; ({ const Value t89674[] = {S37_44094, get(S37_44094, NM(1097), SITE(58269)), get(S37_44094, NM(288), SITE(58270)), Value(58.4), Value(3.0), TX(5434)}; invoke(t89673, NM(901), SITE(58271), t89674, uint32_t(6)); }); });
(void)({ const Value t89675 = p_44093; ({ const Value t89676[] = {S37_44094, Value(41.0), Value(10.4), W8_44096, made(SHAPE(1112), {st4_44097, TX(5435)})}; invoke(t89675, NM(2509), SITE(58272), t89676, uint32_t(5)); }); });
(void)({ const Value t89677 = p_44093; ({ const Value t89678[] = {add(TX(5436), get(S37_44094, NM(2510), SITE(58273))), Value(40.0), Value((-26.0)), Value(7.0), W8_44096, made(SHAPE(1115), {Value(48.0)})}; invoke(t89677, NM(596), SITE(58274), t89678, uint32_t(6)); }); });
(void)({ const Value t89679 = get(self, NM(1154), SITE(58275)); ({ const Value t89680[] = {Value(function(w6315, "", 2, {clk2_43684, p_44093, W8_44096}, 2))}; invoke(t89679, NM(21), SITE(58276), t89680, uint32_t(1)); }); });
{ double i_44113 = 0.0;
for (; (i_44113 < 4.0); (i_44113 = (i_44113 + 1.0))) {
{
(void)({ const Value t89682 = p_44093; ({ const Value t89683[] = {Value(((-158.0) + (i_44113 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_44113 < 2.0) ? TX(5437) : TX(5438)), TX(5439), Value(0.8)}; invoke(t89682, NM(82), SITE(58277), t89683, uint32_t(8)); }); });
if ((i_44113 < 2.0)) {
(void)({ const Value t89684 = p_44093; ({ const Value t89685[] = {Value(((-155.4) + (i_44113 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_44113) ? TX(210) : TX(5440))}; invoke(t89684, NM(82), SITE(58278), t89685, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2235
Value w6350(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1];  Value p_44350 = c[0]; Value S37_44351 = c[1]; Value D9_44352 = c[2]; 
Value I2_44353 = TX(5160); Value st4_44354 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(0.9)}); const Value t90280 = listOf(get(self, NM(770), SITE(58628))); Value X_44355 = element(t90280, 0.0); Value Y_44356 = element(t90280, 1.0); Value w_44357 = element(t90280, 2.0); Value h4_44358 = element(t90280, 3.0);
(void)({ const Value t90281 = p_44350; ({ const Value t90282[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t90283 = p_44350; ({ const Value t90284[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5544), TX(5545), TX(5285)}; invoke(t90283, NM(1062), SITE(58629), t90284, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90281, NM(278), SITE(58630), t90282, uint32_t(5)); }); });
(void)({ const Value t90285 = p_44350; ({ const Value t90286[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t90287 = p_44350; ({ const Value t90288[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5546), TX(5547), TX(5548)}; invoke(t90287, NM(1062), SITE(58631), t90288, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t90285, NM(278), SITE(58632), t90286, uint32_t(5)); }); });
for (Walk t90289(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(90), SITE(58633))})); t90289.next();) { const Value t90290 = listOf(t90289.now()); Value x_44362 = element(t90290, 0.0); Value y_44363 = element(t90290, 1.0); Value r4_44364 = element(t90290, 2.0);
{
(void)({ const Value t90291 = p_44350; ({ const Value t90292[] = {x_44362, y_44363, add(r4_44364, Value(3.4)), TX(5549)}; invoke(t90291, NM(231), SITE(58634), t90292, uint32_t(4)); }); });
(void)({ const Value t90293 = p_44350; ({ const Value t90294[] = {x_44362, y_44363, add(r4_44364, Value(2.0)), ({ const Value t90295 = p_44350; ({ const Value t90296[] = {x_44362, y_44363, add(r4_44364, Value(2.0))}; invoke(t90295, NM(1698), SITE(58635), t90296, uint32_t(3)); }); })}; invoke(t90293, NM(231), SITE(58636), t90294, uint32_t(4)); }); });
(void)({ const Value t90297 = p_44350; ({ const Value t90298[] = {x_44362, y_44363, r4_44364, TX(5550), TX(5551)}; invoke(t90297, NM(683), SITE(58637), t90298, uint32_t(5)); }); });
}
}
(void)({ const Value t90299 = p_44350; ({ const Value t90300[] = {S37_44351, get(S37_44351, NM(1097), SITE(58638)), get(S37_44351, NM(288), SITE(58639)), Value(63.0), Value(5.0), TX(5552)}; invoke(t90299, NM(901), SITE(58640), t90300, uint32_t(6)); }); });
(void)({ const Value t90301 = p_44350; ({ const Value t90302[] = {S37_44351, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44353, I2_44353, I2_44353}), TX(5553)})}; invoke(t90301, NM(2508), SITE(58641), t90302, uint32_t(3)); }); });
(void)({ const Value t90303 = p_44350; ({ const Value t90304[] = {S37_44351, Value(45.0), Value(11.4), I2_44353, made(SHAPE(1112), {st4_44354, TX(5554)})}; invoke(t90303, NM(2509), SITE(58642), t90304, uint32_t(5)); }); });
(void)({ const Value t90305 = p_44350; ({ const Value t90306[] = {TX(5103), Value((-76.0)), Value(14.0), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90305, NM(596), SITE(58643), t90306, uint32_t(6)); }); });
(void)({ const Value t90307 = p_44350; ({ const Value t90308[] = {add(TX(5175), get(S37_44351, NM(2510), SITE(58644))), Value((-76.0)), Value(22.6), Value(6.0), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90307, NM(596), SITE(58645), t90308, uint32_t(6)); }); });
const Value t90309 = listOf(get(self, NM(90), SITE(58646))); Value a2_44359 = element(t90309, 0.0); Value b_44360 = element(t90309, 1.0); Value r_44361 = element(t90309, 2.0);
(void)({ const Value t90310[] = {p_44350, a2_44359, b_44360, r_44361, Value(280.0), made(SHAPE(1139), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_44354, I2_44353, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_43714, undefined, t90310, uint32_t(6)); });
(void)({ const Value t90311 = p_44350; ({ const Value t90312[] = {get(U2_43695, NM(115), SITE(58647)), a2_44359, add(b_44360, Value(27.0)), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90311, NM(596), SITE(58648), t90312, uint32_t(6)); }); });
(void)({ const Value t90313 = p_44350; ({ const Value t90314[] = {Value(((num(X_44355) - (num(w_44357) / 2.0)) - 3.0)), Value(((num(Y_44356) - (num(h4_44358) / 2.0)) - 3.0)), add(w_44357, Value(6.0)), add(h4_44358, Value(6.0)), Value(5.0), TX(5160), TX(5185)}; invoke(t90313, NM(82), SITE(58649), t90314, uint32_t(7)); }); });
(void)({ const Value t90315 = p_44350; ({ const Value t90316[] = {Value((num(X_44355) - (num(w_44357) / 2.0))), Value((num(Y_44356) - (num(h4_44358) / 2.0))), w_44357, h4_44358, Value(3.0), TX(5556), TX(5557)}; invoke(t90315, NM(82), SITE(58650), t90316, uint32_t(7)); }); });
return undefined;
}
// function 2688
Value w6388(const Call& c) { (void)c;   const Value p_44637 = c.fn->held_()[0];  const Value t91022 = listOf(c[0]); Value c2_44650 = element(t91022, 0.0); Value on13_44651 = element(t91022, 1.0); Value i_44652 = c[1]; 
return ({ const Value t91023 = p_44637; ({ const Value t91024[] = {Value(((-21.0) + (num(i_44652) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_44651) ? c2_44650 : TX(5430))}; invoke(t91023, NM(82), SITE(59061), t91024, uint32_t(6)); }); });
}
// oilP 4483
Value w6531(const Call& c) { (void)c;     Value t_45531 = c[0]; 
return Value((num(({ const Value t92690 = get(t_45531, NM(2480), SITE(60100)); truthy(t92690) ? t92690 : Value(0.0); })) / 8.0));
}
// pos 5101
Value w6580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45766 = c[0]; Value r_45767 = c[1]; 
Value f3_45768 = ({ const Value t93653[] = {Value((num(r_45767) / num(get(S37_45766, NM(288), SITE(60700)))))}; call(G.clamp2_96, undefined, t93653, uint32_t(1)); });
return listed({({ const Value t93654 = self; ({ const Value t93655[] = {f3_45768}; invoke(t93654, NM(83), SITE(60701), t93655, uint32_t(1)); }); }), ({ Value t93659 = add(({ const Value t93656 = self; ({ const Value t93657[] = {f3_45768}; invoke(t93656, NM(13), SITE(60702), t93657, uint32_t(1)); }); }), Value(12.0)); add(t93659, Value((9.0 * num(({ const Value t93658[] = {Value((num(f3_45768) * 3.0))}; call(G.clamp2_96, undefined, t93658, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// chief 7437
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value i_46901 = c[0]; Value C5_46902 = c[1]; 
Value dial_46903 = ({ const Value t96599 = ({ Value t96597; t96597 = ({ const Value t96598 = C5_46902; if (t96598.none()) goto L96596; get(t96598, NM(2053), SITE(62997)); }); L96596: t96597; }); truthy(t96599) ? t96599 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_46904 = ({ const Value t96600[] = {i_46901}; call(G.norm_181, undefined, t96600, uint32_t(1)); }); Value put6_46905 = element(G.ADDED_191, i_46901);
if (truthy(put6_46905)) {
return made(SHAPE(1196), {element(put6_46905, 0.0), element(put6_46905, 1.0), element(put6_46905, 2.0), (truthy(element(put6_46905, 3.0)) ? ({ const Value t96601 = L3_46904; ({ const Value t96602[] = {Value(function(w6828, "", 1, {put6_46905}, 2))}; invoke(t96601, NM(500), SITE(62998), t96602, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_46906 = ({ const Value t96603 = L3_46904; ({ const Value t96604[] = {Value(function(w6829, "", 1, {}, 2))}; invoke(t96603, NM(500), SITE(62999), t96604, uint32_t(1)); }); });
if ((less(on13_46906, Value(0.0), 3) && !equal(get(element(L3_46904, on13_46906), NM(1961), SITE(63000)), TX(5104)))) {
{
Value c3_46911 = element(L3_46904, on13_46906);
return made(SHAPE(1197), {(truthy(get(c3_46911, NM(539), SITE(63005))) ? ({ Value t96605 = get(get(C5_46902, NM(539), SITE(63001)), NM(7), SITE(63002)); add(t96605, get(c3_46911, NM(7), SITE(63003))); }) : get(c3_46911, NM(7), SITE(63004))), (truthy(get(c3_46911, NM(539), SITE(63010))) ? ({ Value t96606 = get(get(C5_46902, NM(539), SITE(63006)), NM(8), SITE(63007)); add(t96606, get(c3_46911, NM(8), SITE(63008))); }) : get(c3_46911, NM(8), SITE(63009))), Value((({ double t96608 = (truthy(get(c3_46911, NM(539), SITE(63012))) ? 99.0 : (num(get(c3_46911, NM(4), SITE(63011))) / 2.0)); Jmin(t96608, ({ Value t96607 = get(c3_46911, NM(182), SITE(63013)); (num(t96607) * (truthy(get(c3_46911, NM(539), SITE(63014))) ? 1.5 : (equal(i_46901, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_46911, NM(2554), SITE(63015))) ? Value((-1.0)) : on13_46906), get(c3_46911, NM(539), SITE(63016)), Value(1.0)});
}
}
Box* n3_46907 = box(({ const Value t96609 = L3_46904; ({ const Value t96610[] = {Value(function(w6830, "", 1, {}, 2))}; invoke(t96609, NM(500), SITE(63017), t96610, uint32_t(1)); }); }));
if (less(n3_46907->v, Value(0.0), 0)) {
{
Box* best2_46913 = box(Value(INFINITY));
(void)({ const Value t96611 = L3_46904; ({ const Value t96612[] = {Value(function(w6831, "", 2, {dial_46903, Value(reinterpret_cast<uint64_t>(best2_46913), 0), Value(reinterpret_cast<uint64_t>(n3_46907), 0)}, 2))}; invoke(t96611, NM(21), SITE(63018), t96612, uint32_t(1)); }); });
}
}
Value c2_46908 = element(L3_46904, n3_46907->v);
return (!truthy(c2_46908) ? made(SHAPE(1196), {element(dial_46903, 0.0), element(dial_46903, 1.0), element(dial_46903, 2.0), Value((-1.0))}) : made(SHAPE(1198), {(truthy(get(c2_46908, NM(1961), SITE(63020))) ? get(c2_46908, NM(7), SITE(63019)) : element(dial_46903, 0.0)), (truthy(get(c2_46908, NM(1961), SITE(63022))) ? get(c2_46908, NM(8), SITE(63021)) : element(dial_46903, 1.0)), (truthy(get(c2_46908, NM(1961), SITE(63025))) ? Value(({ Value t96614 = get(c2_46908, NM(126), SITE(63023)); Jmax(num(t96614), ({ Value t96613 = element(dial_46903, 2.0); Jmin(num(t96613), (num(get(c2_46908, NM(126), SITE(63024))) * 1.1)); })); })) : element(dial_46903, 2.0)), n3_46907->v, get(c2_46908, NM(539), SITE(63026))}));
}
// start 8098
Value w6910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47287 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64015)))) {
return undefined;
}
Value t_47288 = ({ const Value t97647 = ({ const Value t97646 = call(G.now_198, undefined, nullptr, uint32_t(0)); set(self, NM(2606), t97646, SITE(64016)); t97646; }); set(self, NM(1138), t97647, SITE(64017)); t97647; }); double gap3_47289 = (truthy(get(self, NM(1271), SITE(64019))) ? (num(ts_47287) - num(get(self, NM(1271), SITE(64018)))) : 0.0);
(void)({ const Value t97648 = ts_47287; set(self, NM(1271), t97648, SITE(64020)); t97648; });
(void)({ const Value t97649 = Value(object()); set(self, NM(221), t97649, SITE(64021)); t97649; });
if (truthy(get(self, NM(2607), SITE(64022)))) {
{
const Value t97650 = get(self, NM(2607), SITE(64023)); needObject(t97650); Value g_47290 = get(t97650, NM(236), SITE(64024)); Value s2_47291 = get(t97650, NM(77), SITE(64025));
{ try {
if (({ Value t97654 = ({ const Value t97652 = g_47290; ({ const Value t97653[] = {s2_47291, get(g_47290, NM(2608), SITE(64026))}; invoke(t97652, NM(2609), SITE(64027), t97653, uint32_t(2)); }); }); !equal(t97654, get(g_47290, NM(2610), SITE(64028))); })) {
({ const Value t97655 = self; const Value t97657 = get(t97655, NM(542), SITE(64029)); const double t97658 = (num(t97657) + 1.0); set(t97655, NM(542), Value(t97658), SITE(64030)); t97658; });
}
(void)({ const Value t97659 = g_47290; ({ const Value t97660[] = {s2_47291}; invoke(t97659, NM(2611), SITE(64031), t97660, uint32_t(1)); }); });
}
 catch (Thrown& t97651) { (void)t97651; 
} }
(void)({ const Value t97661 = null; set(self, NM(2607), t97661, SITE(64032)); t97661; });
}
}
if ((((gap3_47289 > 0.0) && (gap3_47289 < 60000.0)) && !truthy(get(global(NM(5), SITE(64033)), NM(952), SITE(64034))))) {
{
(void)({ const Value t97662 = get(self, NM(1306), SITE(64035)); ({ const Value t97663[] = {Value(gap3_47289)}; invoke(t97662, NM(2), SITE(64036), t97663, uint32_t(1)); }); });
if ((gap3_47289 > 250.0)) {
(void)({ const Value t97664 = self; ({ const Value t97665[] = {TX(6447), made(SHAPE(1207), {Value(Jround(gap3_47289)), get(self, NM(1200), SITE(64037))})}; invoke(t97664, NM(2034), SITE(64038), t97665, uint32_t(2)); }); });
} else {
if (((gap3_47289 > 28.0) && less(lengthOf(get(self, NM(948), SITE(64039)), SITE(64040)), Value(12.0), 0))) {
(void)({ const Value t97666 = get(self, NM(948), SITE(64041)); ({ const Value t97667[] = {({ Arr* t97668 = array(2); t97668->push(Value(Jround(gap3_47289))); spread(t97668, ({ const Value t97669 = get(self, NM(1200), SITE(64042)); truthy(t97669) ? t97669 : Value(array()); })); Value{t97668}; })}; invoke(t97666, NM(2), SITE(64043), t97667, uint32_t(1)); }); });
}
}
}
}
(void)({ t_47288; undefined; });
return undefined;
}
// constructor 8238
Value w6930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97869 = null; set(self, NM(122), t97869, SITE(64247)); t97869; });
(void)({ const double t97870 = 0.0; set(self, NM(2414), Value(t97870), SITE(64248)); t97870; });
(void)({ const double t97871 = 0.0; set(self, NM(1271), Value(t97871), SITE(64249)); t97871; });
(void)({ const double t97872 = 0.0; set(self, NM(633), Value(t97872), SITE(64250)); t97872; });
(void)({ const Value t97873 = Value(array()); set(self, NM(457), t97873, SITE(64251)); t97873; });
(void)({ const double t97874 = 0.0; set(self, NM(895), Value(t97874), SITE(64252)); t97874; });
return self;
}
// soft 8925
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_47681 = c[0]; 
double v_47682 = std::fabs(num(get(self, NM(167), SITE(64834))));
return Value((truthy(get(self, NM(1457), SITE(64835))) ? ({ double t98611 = ((v_47682 * 0.017) * num(m3_47681)); (t98611 * num(({ const Value t98610[] = {Value(v_47682), Value(24.0), Value(60.0)}; call(G.ease_223, undefined, t98610, uint32_t(3)); }))); }) : 0.0));
}
// rowers 11784
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value K_48479 = c[0]; Value i_48480 = c[1]; Value T4_48481 = c[2]; 
const Value t100008 = T4_48481; needObject(t100008); Value r_48482 = get(t100008, NM(126), SITE(65899)); Value R3_48483 = ({ const Value t100009[] = {K_48479}; call(G.river_467, undefined, t100009, uint32_t(1)); });
if (((!truthy(R3_48483) || less(get(get(K_48479, NM(171), SITE(65900)), NM(352), SITE(65901)), Value((-2.5)), 0)) || less(get(get(K_48479, NM(120), SITE(65902)), NM(104), SITE(65903)), Value(8.0), 0))) {
return undefined;
}
double z_48484 = (130.0 + (30.0 * num(({ const Value t100010[] = {Value(1.0)}; call(r_48482, undefined, t100010, uint32_t(1)); })))); double dir_48485 = (less(({ const Value t100011[] = {Value(2.0)}; call(r_48482, undefined, t100011, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_48486 = ({ Value t100012 = get(K_48479, NM(181), SITE(65904)); (num(t100012) / num(add(Value(z_48484), get(K_48479, NM(285), SITE(65905))))); }); Value y_48487 = ({ const Value t100013 = K_48479; ({ const Value t100014[] = {get(R3_48483, NM(422), SITE(65906)), Value(z_48484)}; invoke(t100013, NM(297), SITE(65907), t100014, uint32_t(2)); }); }); double h4_48488 = Jmod(num(get(get(K_48479, NM(121), SITE(65908)), NM(122), SITE(65909))), 24.0); bool eight_48489 = ((h4_48488 < 10.0) || (h4_48488 > 16.5)); Value x_48490 = ({ Value t100017 = get(i_48480, NM(77), SITE(65910)); add(t100017, ({ const Value t100015[] = {K_48479, Value(400.0), Value((eight_48489 ? 4.6 : 1.4)), ({ const Value t100016[] = {Value(3.0)}; call(r_48482, undefined, t100016, uint32_t(1)); }), Value(dir_48485)}; call(G.run2_468, undefined, t100015, uint32_t(5)); })); }); const Value t100018 = K_48479; needObject(t100018); Value c2_48491 = get(t100018, NM(128), SITE(65911));
{ double b_48492 = 0.0;
for (; (b_48492 < (eight_48489 ? 1.0 : 4.0)); (b_48492 = (b_48492 + 1.0))) {
{
Value X_48493 = ({ const Value t100020 = K_48479; ({ const Value t100021[] = {Value((num(add(x_48490, Value((b_48492 * 9.0)))) - 12.0)), Value((z_48484 + (b_48492 * 3.0)))}; invoke(t100020, NM(296), SITE(65912), t100021, uint32_t(2)); }); }); double L3_48494 = (eight_48489 ? 17.6 : 4.4); double n3_48495 = (eight_48489 ? 9.0 : 1.0);
if ((less(X_48493, Value((num(get(get(K_48479, NM(82), SITE(65913)), NM(7), SITE(65914))) - 40.0)), 0) || less(X_48493, add(get(K_48479, NM(300), SITE(65915)), Value(40.0)), 1))) {
continue;
}
Value P14_48496 = ({ const Value t100022[] = {K_48479, X_48493, y_48487, Value(m3_48486), get(T4_48481, NM(48), SITE(65916)), Value(dir_48485)}; call(G.pen_463, undefined, t100022, uint32_t(6)); });
(void)({ const double t100023 = 0.7; set(get(K_48479, NM(128), SITE(65917)), NM(162), Value(t100023), SITE(65918)); t100023; });
(void)({ const Value t100024 = P14_48496; ({ const Value t100025[] = {listed({listed({Value(((-L3_48494) / 2.0)), Value(0.05)}), listed({Value((((-L3_48494) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_48494 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_48494 / 2.0)), Value(0.05)})}), ({ const Value t100026 = T4_48481; ({ const Value t100027[] = {(eight_48489 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t100028 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t100028, Jmod(b_48492, 3.0)); }))}; invoke(t100026, NM(240), SITE(65919), t100027, uint32_t(1)); }); })}; invoke(t100024, NM(245), SITE(65920), t100025, uint32_t(2)); }); });
double beat3_48497 = (({ Value t100029 = get(K_48479, NM(123), SITE(65921)); (num(t100029) * G.TAU10_458); }) / (eight_48489 ? 2.0 : 2.6)); double lean5_48498 = (0.34 * std::sin(beat3_48497));
{ double e_48499 = 0.0;
for (; (e_48499 < n3_48495); (e_48499 = (e_48499 + 1.0))) {
{
double a2_48500 = (eight_48489 ? ((-6.6) + (e_48499 * 1.55)) : 0.0);
(void)({ const Value t100031 = P14_48496; ({ const Value t100032[] = {listed({listed({listed({Value(a2_48500), Value(0.3)}), listed({Value((a2_48500 + lean5_48498)), Value(1.1)})})}), ({ const Value t100033 = T4_48481; ({ const Value t100034[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t100033, NM(240), SITE(65922), t100034, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_48486)))}; invoke(t100031, NM(246), SITE(65923), t100032, uint32_t(3)); }); });
(void)({ const Value t100037 = ({ const Value t100035 = T4_48481; ({ const Value t100036[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t100035, NM(240), SITE(65924), t100036, uint32_t(1)); }); }); set(c2_48491, NM(25), t100037, SITE(65925)); t100037; });
(void)({ const Value t100038 = c2_48491; invoke(t100038, NM(159), SITE(65926), nullptr, uint32_t(0)); });
(void)({ const Value t100039 = c2_48491; ({ const Value t100040[] = {({ const Value t100041 = P14_48496; ({ const Value t100042[] = {Value((a2_48500 + (lean5_48498 * 1.1)))}; invoke(t100041, NM(83), SITE(65927), t100042, uint32_t(1)); }); }), ({ const Value t100043 = P14_48496; ({ const Value t100044[] = {Value(1.28)}; invoke(t100043, NM(241), SITE(65928), t100044, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_48486))), Value(0.0), Value(G.TAU10_458)}; invoke(t100039, NM(175), SITE(65929), t100040, uint32_t(5)); }); });
(void)({ const Value t100045 = c2_48491; invoke(t100045, NM(161), SITE(65930), nullptr, uint32_t(0)); });
if ((e_48499 < 8.0)) {
{
double q2_48501 = (std::cos(beat3_48497) * 1.3);
(void)({ const Value t100046 = P14_48496; ({ const Value t100047[] = {listed({listed({listed({Value((a2_48500 + lean5_48498)), Value(0.75)}), listed({Value((a2_48500 + q2_48501)), Value((0.02 + ((std::sin(beat3_48497) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_48481, NM(48), SITE(65931)), Value(0.7)}; invoke(t100046, NM(246), SITE(65932), t100047, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// clock 12243
Value w7200(const Call& c) { (void)c;     Value P14_48771 = c[0]; Value a2_48772 = c[1]; Value b_48773 = c[2]; Value r_48774 = c[3]; 
(void)({ const Value t100644 = P14_48771; ({ const Value t100645[] = {a2_48772, b_48773, r_48774, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t100644, NM(231), SITE(66357), t100645, uint32_t(4)); }); });
(void)({ const Value t100646 = P14_48771; ({ const Value t100647[] = {listed({listed({listed({a2_48772, b_48773}), listed({a2_48772, add(b_48773, Value((num(r_48774) * 0.7)))})}), listed({listed({a2_48772, b_48773}), listed({add(a2_48772, Value((num(r_48774) * 0.5))), add(b_48773, Value((num(r_48774) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t100646, NM(246), SITE(66358), t100647, uint32_t(3)); }); });
return undefined;
}
// q2 13520
Value f7301(Value l_49344, Value f3_49345, Value c2_49337, Value X_49339, Value m3_49338, Value y_49340) { 
(void)({ const Value t102153 = c2_49337; invoke(t102153, NM(159), SITE(67280), nullptr, uint32_t(0)); });
(void)({ const Value t102154 = l_49344; ({ const Value t102155[] = {Value(function(w7302, "", 2, {c2_49337, X_49339, m3_49338, y_49340}, 2))}; invoke(t102154, NM(21), SITE(67281), t102155, uint32_t(1)); }); });
(void)({ const Value t102156 = c2_49337; invoke(t102156, NM(164), SITE(67282), nullptr, uint32_t(0)); });
(void)({ const Value t102157 = f3_49345; set(c2_49337, NM(25), t102157, SITE(67283)); t102157; });
(void)({ const Value t102158 = c2_49337; invoke(t102158, NM(161), SITE(67284), nullptr, uint32_t(0)); });
(void)({ const Value t102159 = c2_49337; invoke(t102159, NM(163), SITE(67285), nullptr, uint32_t(0)); });
return undefined;
}
// fountain 14212
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value K_49695 = c[0]; Value q2_49696 = c[1]; Value T4_49697 = c[2]; 
const Value t103099 = K_49695; needObject(t103099); Value c2_49698 = get(t103099, NM(128), SITE(67957)); Value css12_49699 = get(t103099, NM(233), SITE(67958)); Value L3_49700 = get(t103099, NM(171), SITE(67959)); const Value t103100 = T4_49697; needObject(t103100); Value x_49701 = get(t103100, NM(7), SITE(67960)); Value y_49702 = get(t103100, NM(8), SITE(67961)); Value m3_49703 = get(t103100, NM(235), SITE(67962)); Value fill_49704 = get(t103100, NM(161), SITE(67963)); Value ink_49705 = get(t103100, NM(239), SITE(67964));
(void)({ const Value t103101 = T4_49697; ({ const Value t103102[] = {x_49701, y_49702, Value(1.6)}; invoke(t103101, NM(315), SITE(67965), t103102, uint32_t(3)); }); });
(void)({ const Value t103103 = ink_49705; set(c2_49698, NM(158), t103103, SITE(67966)); t103103; });
(void)({ const double t103104 = 1.0; set(c2_49698, NM(162), Value(t103104), SITE(67967)); t103104; });
(void)({ const Value t103106 = ({ const Value t103105[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_49704, undefined, t103105, uint32_t(1)); }); set(c2_49698, NM(25), t103106, SITE(67968)); t103106; });
(void)({ const Value t103107 = c2_49698; invoke(t103107, NM(159), SITE(67969), nullptr, uint32_t(0)); });
(void)({ const Value t103108 = c2_49698; ({ const Value t103109[] = {Value((num(x_49701) - (1.5 * num(m3_49703)))), Value((num(y_49702) - (0.75 * num(m3_49703))))}; invoke(t103108, NM(166), SITE(67970), t103109, uint32_t(2)); }); });
(void)({ const Value t103110 = c2_49698; ({ const Value t103111[] = {add(x_49701, Value((1.5 * num(m3_49703)))), Value((num(y_49702) - (0.75 * num(m3_49703))))}; invoke(t103110, NM(165), SITE(67971), t103111, uint32_t(2)); }); });
(void)({ const Value t103112 = c2_49698; ({ const Value t103113[] = {add(x_49701, Value((1.35 * num(m3_49703)))), y_49702}; invoke(t103112, NM(165), SITE(67972), t103113, uint32_t(2)); }); });
(void)({ const Value t103114 = c2_49698; ({ const Value t103115[] = {Value((num(x_49701) - (1.35 * num(m3_49703)))), y_49702}; invoke(t103114, NM(165), SITE(67973), t103115, uint32_t(2)); }); });
(void)({ const Value t103116 = c2_49698; invoke(t103116, NM(164), SITE(67974), nullptr, uint32_t(0)); });
(void)({ const Value t103117 = c2_49698; invoke(t103117, NM(161), SITE(67975), nullptr, uint32_t(0)); });
(void)({ const Value t103118 = c2_49698; invoke(t103118, NM(163), SITE(67976), nullptr, uint32_t(0)); });
(void)({ const Value t103119 = c2_49698; invoke(t103119, NM(159), SITE(67977), nullptr, uint32_t(0)); });
(void)({ const Value t103120 = c2_49698; ({ const Value t103121[] = {add(x_49701, Value((1.05 * num(m3_49703)))), Value((num(y_49702) - (1.9 * num(m3_49703)))), Value((0.26 * num(m3_49703))), Value((1.9 * num(m3_49703)))}; invoke(t103120, NM(214), SITE(67978), t103121, uint32_t(4)); }); });
(void)({ const Value t103122 = c2_49698; invoke(t103122, NM(161), SITE(67979), nullptr, uint32_t(0)); });
(void)({ const Value t103123 = c2_49698; invoke(t103123, NM(163), SITE(67980), nullptr, uint32_t(0)); });
if (less(get(K_49695, NM(332), SITE(67981)), Value(0.8), 0)) {
{
(void)({ const Value t103127 = ({ const Value t103124[] = {({ const Value t103125 = K_49695; ({ const Value t103126[] = {get(L3_49700, NM(274), SITE(67982)), G.WHITE5_538, Value(0.5)}; invoke(t103125, NM(234), SITE(67983), t103126, uint32_t(3)); }); }), Value(0.9)}; call(css12_49699, undefined, t103124, uint32_t(2)); }); set(c2_49698, NM(158), t103127, SITE(67984)); t103127; });
(void)({ const double t103128 = Jmax(1.0, (0.07 * num(m3_49703))); set(c2_49698, NM(162), Value(t103128), SITE(67985)); t103128; });
(void)({ const Value t103129 = c2_49698; invoke(t103129, NM(159), SITE(67986), nullptr, uint32_t(0)); });
(void)({ const Value t103130 = c2_49698; ({ const Value t103131[] = {add(x_49701, Value((1.05 * num(m3_49703)))), Value((num(y_49702) - (1.5 * num(m3_49703))))}; invoke(t103130, NM(166), SITE(67987), t103131, uint32_t(2)); }); });
(void)({ const Value t103132 = c2_49698; ({ const Value t103133[] = {add(x_49701, Value((0.55 * num(m3_49703)))), Value((num(y_49702) - (1.55 * num(m3_49703)))), add(x_49701, Value((0.5 * num(m3_49703)))), Value((num(y_49702) - (0.75 * num(m3_49703))))}; invoke(t103132, NM(212), SITE(67988), t103133, uint32_t(4)); }); });
(void)({ const Value t103134 = c2_49698; invoke(t103134, NM(163), SITE(67989), nullptr, uint32_t(0)); });
}
}
if (less(get(K_49695, NM(332), SITE(67990)), Value(0.4), 0)) {
{
(void)({ const Value t103136 = ({ const Value t103135[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_49704, undefined, t103135, uint32_t(1)); }); set(c2_49698, NM(25), t103136, SITE(67991)); t103136; });
{ double e_49706 = 0.0;
for (; (e_49706 < 5.0); (e_49706 = (e_49706 + 1.0))) {
{
(void)({ const Value t103138 = c2_49698; invoke(t103138, NM(159), SITE(67992), nullptr, uint32_t(0)); });
(void)({ const Value t103139 = c2_49698; ({ const Value t103140[] = {add(x_49701, Value(((0.95 + (Jmod(e_49706, 3.0) * 0.16)) * num(m3_49703)))), Value((num(y_49702) - ((1.95 + (double(i32(e_49706) & i32(1.0)) * 0.1)) * num(m3_49703)))), Value((0.1 * num(m3_49703))), Value(0.0), Value(G.TAU11_537)}; invoke(t103139, NM(175), SITE(67993), t103140, uint32_t(5)); }); });
(void)({ const Value t103141 = c2_49698; invoke(t103141, NM(161), SITE(67994), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 14248
Value w7357(const Call& c) { (void)c;   const Value T4_49709 = c.fn->held_()[0];  Value a2_49711 = c[0]; 
return ({ const Value t103147 = T4_49709; ({ const Value t103148[] = {a2_49711}; invoke(t103147, NM(161), SITE(68003), t103148, uint32_t(1)); }); });
}
// sleigh 14424
Value w7365(const Call& c) { Globals& G = *now_; (void)c;     Value K_49794 = c[0]; Value q2_49795 = c[1]; Value T4_49796 = c[2]; 
Value a2_49797 = ({ const Value t103471[] = {K_49794, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t103472 = T4_49796; ({ const Value t103473[] = {Value(1.0)}; invoke(t103472, NM(126), SITE(68252), t103473, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103471, uint32_t(5)); }); Value X_49798 = ({ Value t103474 = get(q2_49795, NM(77), SITE(68253)); add(t103474, get(a2_49797, NM(7), SITE(68254))); }); Value d_49799 = get(a2_49797, NM(114), SITE(68255)); const Value t103475 = K_49794; needObject(t103475); Value c2_49800 = get(t103475, NM(128), SITE(68256)); const Value t103476 = T4_49796; needObject(t103476); Value m3_49801 = get(t103476, NM(235), SITE(68257)); const Value t103479 = listOf(({ const Value t103477 = T4_49796; ({ const Value t103478[] = {Value((num(X_49798) - (num(d_49799) * 3.2)))}; invoke(t103477, NM(53), SITE(68258), t103478, uint32_t(1)); }); })); Value x_49802 = element(t103479, 0.0); Value y_49803 = element(t103479, 1.0);
(void)({ const Value t103480 = K_49794; ({ const Value t103481[] = {TX(977), X_49798, get(q2_49795, NM(108), SITE(68259)), made(SHAPE(399), {d_49799, Value((num(get(a2_49797, NM(80), SITE(68260))) * 1.6)), TX(6541), get(K_49794, NM(123), SITE(68261))})}; invoke(t103480, NM(946), SITE(68262), t103481, uint32_t(4)); }); });
(void)({ const Value t103482 = c2_49800; invoke(t103482, NM(31), SITE(68263), nullptr, uint32_t(0)); });
(void)({ const Value t103483 = c2_49800; invoke(t103483, NM(159), SITE(68264), nullptr, uint32_t(0)); });
(void)({ const Value t103484 = c2_49800; ({ const Value t103485[] = {Value((num(x_49802) - (4.0 * num(m3_49801)))), Value((num(y_49803) - (4.0 * num(m3_49801)))), Value((8.0 * num(m3_49801))), Value((3.5 * num(m3_49801)))}; invoke(t103484, NM(214), SITE(68265), t103485, uint32_t(4)); }); });
(void)({ const Value t103486 = c2_49800; invoke(t103486, NM(290), SITE(68266), nullptr, uint32_t(0)); });
for (Walk t103487(listed({Value((-0.7)), Value(0.5)})); t103487.next();) { Value e_49804 = t103487.now();
(void)({ const Value t103488 = K_49794; ({ const Value t103489[] = {Value((num(X_49798) - (num(d_49799) * (3.2 - num(e_49804))))), get(q2_49795, NM(108), SITE(68267)), ({ Obj* t103490 = object(6); copyInto(t103490, ({ const Value t103491 = K_49794; ({ const Value t103492[] = {({ Value t103493 = get(q2_49795, NM(110), SITE(68268)); add(t103493, Value((less(e_49804, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t103491, NM(353), SITE(68269), t103492, uint32_t(1)); }); })); t103490->put(NM(113), TX(866)); t103490->put(NM(114), d_49799); t103490->put(NM(143), Value(3.0)); t103490->put(NM(144), ({ Value t103494 = G.HATS_554; element(t103494, (less(e_49804, Value(0.0), 1) ? 1.0 : 3.0)); })); t103490->put(NM(135), Value(0.95)); Value{t103490}; })}; invoke(t103488, NM(125), SITE(68270), t103489, uint32_t(3)); }); });
}
(void)({ const Value t103495 = c2_49800; invoke(t103495, NM(38), SITE(68271), nullptr, uint32_t(0)); });
(void)({ const Value t103496 = get(T4_49796, NM(239), SITE(68272)); set(c2_49800, NM(158), t103496, SITE(68273)); t103496; });
(void)({ const double t103497 = 1.0; set(c2_49800, NM(162), Value(t103497), SITE(68274)); t103497; });
(void)({ const Value t103500 = ({ const Value t103498 = T4_49796; ({ const Value t103499[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t103498, NM(161), SITE(68275), t103499, uint32_t(1)); }); }); set(c2_49800, NM(25), t103500, SITE(68276)); t103500; });
(void)({ const Value t103501 = c2_49800; invoke(t103501, NM(159), SITE(68277), nullptr, uint32_t(0)); });
(void)({ const Value t103502 = c2_49800; ({ const Value t103503[] = {Value((num(x_49802) - ((num(d_49799) * 1.5) * num(m3_49801)))), Value((num(y_49803) - (1.3 * num(m3_49801))))}; invoke(t103502, NM(166), SITE(68278), t103503, uint32_t(2)); }); });
(void)({ const Value t103504 = c2_49800; ({ const Value t103505[] = {Value((num(x_49802) - ((num(d_49799) * 1.4) * num(m3_49801)))), Value((num(y_49803) - (0.35 * num(m3_49801)))), x_49802, Value((num(y_49803) - (0.4 * num(m3_49801))))}; invoke(t103504, NM(212), SITE(68279), t103505, uint32_t(4)); }); });
(void)({ const Value t103506 = c2_49800; ({ const Value t103507[] = {add(x_49802, Value(((num(d_49799) * 1.1) * num(m3_49801)))), Value((num(y_49803) - (0.45 * num(m3_49801))))}; invoke(t103506, NM(165), SITE(68280), t103507, uint32_t(2)); }); });
(void)({ const Value t103508 = c2_49800; ({ const Value t103509[] = {add(x_49802, Value(((num(d_49799) * 1.3) * num(m3_49801)))), Value((num(y_49803) - (1.05 * num(m3_49801))))}; invoke(t103508, NM(165), SITE(68281), t103509, uint32_t(2)); }); });
(void)({ const Value t103510 = c2_49800; ({ const Value t103511[] = {add(x_49802, Value(((num(d_49799) * 0.4) * num(m3_49801)))), Value((num(y_49803) - (0.8 * num(m3_49801))))}; invoke(t103510, NM(165), SITE(68282), t103511, uint32_t(2)); }); });
(void)({ const Value t103512 = c2_49800; ({ const Value t103513[] = {Value((num(x_49802) - ((num(d_49799) * 0.6) * num(m3_49801)))), Value((num(y_49803) - (0.8 * num(m3_49801))))}; invoke(t103512, NM(165), SITE(68283), t103513, uint32_t(2)); }); });
(void)({ const Value t103514 = c2_49800; invoke(t103514, NM(164), SITE(68284), nullptr, uint32_t(0)); });
(void)({ const Value t103515 = c2_49800; invoke(t103515, NM(161), SITE(68285), nullptr, uint32_t(0)); });
(void)({ const Value t103516 = c2_49800; invoke(t103516, NM(163), SITE(68286), nullptr, uint32_t(0)); });
(void)({ const Value t103517 = c2_49800; invoke(t103517, NM(159), SITE(68287), nullptr, uint32_t(0)); });
(void)({ const Value t103518 = c2_49800; ({ const Value t103519[] = {Value((num(x_49802) - ((num(d_49799) * 1.5) * num(m3_49801)))), y_49803}; invoke(t103518, NM(166), SITE(68288), t103519, uint32_t(2)); }); });
(void)({ const Value t103520 = c2_49800; ({ const Value t103521[] = {add(x_49802, Value(((num(d_49799) * 1.3) * num(m3_49801)))), y_49803}; invoke(t103520, NM(165), SITE(68289), t103521, uint32_t(2)); }); });
(void)({ const Value t103522 = c2_49800; ({ const Value t103523[] = {add(x_49802, Value(((num(d_49799) * 1.8) * num(m3_49801)))), Value((num(y_49803) - (0.1 * num(m3_49801)))), add(x_49802, Value(((num(d_49799) * 1.7) * num(m3_49801)))), Value((num(y_49803) - (0.6 * num(m3_49801))))}; invoke(t103522, NM(212), SITE(68290), t103523, uint32_t(4)); }); });
for (Walk t103524(listed({Value((-0.9)), Value(0.7)})); t103524.next();) { Value e_49805 = t103524.now();
{
(void)({ const Value t103525 = c2_49800; ({ const Value t103526[] = {add(x_49802, Value(((num(d_49799) * num(e_49805)) * num(m3_49801)))), y_49803}; invoke(t103525, NM(166), SITE(68291), t103526, uint32_t(2)); }); });
(void)({ const Value t103527 = c2_49800; ({ const Value t103528[] = {add(x_49802, Value(((num(d_49799) * num(e_49805)) * num(m3_49801)))), Value((num(y_49803) - (0.45 * num(m3_49801))))}; invoke(t103527, NM(165), SITE(68292), t103528, uint32_t(2)); }); });
}
}
(void)({ const Value t103529 = c2_49800; ({ const Value t103530[] = {add(x_49802, Value(((num(d_49799) * 1.2) * num(m3_49801)))), Value((num(y_49803) - (0.6 * num(m3_49801))))}; invoke(t103529, NM(166), SITE(68293), t103530, uint32_t(2)); }); });
(void)({ const Value t103531 = c2_49800; ({ const Value t103532[] = {add(x_49802, Value(((num(d_49799) * 3.6) * num(m3_49801)))), Value((num(y_49803) - (1.05 * num(m3_49801))))}; invoke(t103531, NM(165), SITE(68294), t103532, uint32_t(2)); }); });
(void)({ const Value t103533 = c2_49800; invoke(t103533, NM(163), SITE(68295), nullptr, uint32_t(0)); });
return undefined;
}
// climbers 14735
Value w7381(const Call& c) { (void)c;     Value K_49934 = c[0]; Value q2_49935 = c[1]; 
(void)({ const Value t104051 = K_49934; ({ const Value t104052[] = {get(q2_49935, NM(77), SITE(68685)), get(q2_49935, NM(108), SITE(68686)), ({ Obj* t104053 = object(5); copyInto(t104053, ({ const Value t104054 = K_49934; ({ const Value t104055[] = {get(q2_49935, NM(110), SITE(68687))}; invoke(t104054, NM(353), SITE(68688), t104055, uint32_t(1)); }); })); t104053->put(NM(143), Value(1.0)); t104053->put(NM(144), TX(6561)); t104053->put(NM(57), TX(72)); t104053->put(NM(147), TX(380)); Value{t104053}; })}; invoke(t104051, NM(125), SITE(68689), t104052, uint32_t(3)); }); });
(void)({ const Value t104056 = K_49934; ({ const Value t104057[] = {add(get(q2_49935, NM(77), SITE(68690)), Value(1.4)), get(q2_49935, NM(108), SITE(68691)), ({ Obj* t104058 = object(6); copyInto(t104058, ({ const Value t104059 = K_49934; ({ const Value t104060[] = {add(get(q2_49935, NM(110), SITE(68692)), Value(1.0))}; invoke(t104059, NM(353), SITE(68693), t104060, uint32_t(1)); }); })); t104058->put(NM(143), Value(1.0)); t104058->put(NM(144), TX(6562)); t104058->put(NM(57), TX(72)); t104058->put(NM(114), Value((-1.0))); t104058->put(NM(147), TX(6563)); Value{t104058}; })}; invoke(t104056, NM(125), SITE(68694), t104057, uint32_t(3)); }); });
(void)({ const Value t104061 = K_49934; ({ const Value t104062[] = {made(SHAPE(434), {TX(6553), Value((num(get(q2_49935, NM(77), SITE(68695))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6564), Value(0.0), Value(1.0), Value(true)}), get(q2_49935, NM(108), SITE(68696)), get(get(K_49934, NM(119), SITE(68697)), NM(40), SITE(68698))}; invoke(t104061, NM(1475), SITE(68699), t104062, uint32_t(3)); }); });
return undefined;
}
// onionchurch 15612
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value K_50323 = c[0]; Value i_50324 = c[1]; Value T4_50325 = c[2]; 
(void)({ Value t105154 = get(T4_50325, NM(83), SITE(69417)); Value t105155 = add(get(T4_50325, NM(8), SITE(69418)), Value(1.0)); double t105156 = (num(get(T4_50325, NM(235), SITE(69419))) * 1.16); f237(K_50323, t105154, t105155, Value(t105156), made(SHAPE(1272), {get(i_50324, NM(106), SITE(69420)), Value(true), get(T4_50325, NM(240), SITE(69421)), get(T4_50325, NM(48), SITE(69422))})); });
Value P14_50326 = f126(K_50323, T4_50325, made(SHAPE(1240), {Value(1.0)}));
(void)({ const Value t105157 = P14_50326; ({ const Value t105158[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_396, Value(1.5)}; invoke(t105157, NM(151), SITE(69423), t105158, uint32_t(8)); }); });
(void)({ const Value t105159 = P14_50326; ({ const Value t105160[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_50324, NM(106), SITE(69424))}; invoke(t105159, NM(254), SITE(69425), t105160, uint32_t(9)); }); });
(void)({ const Value t105161 = P14_50326; ({ const Value t105162[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t105161, NM(82), SITE(69426), t105162, uint32_t(5)); }); });
(void)({ const Value t105163 = P14_50326; ({ const Value t105164[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(82), Value(Jmod(num(get(i_50324, NM(106), SITE(69427))), 5.0))}; invoke(t105163, NM(261), SITE(69428), t105164, uint32_t(5)); }); });
(void)({ const Value t105165 = P14_50326; ({ const Value t105166[] = {Value(46.0), Value(0.0), Value(13.0), TX(82), Value(2.0)}; invoke(t105165, NM(261), SITE(69429), t105166, uint32_t(5)); }); });
return undefined;
}
// function 16521
Value w7500(const Call& c) { (void)c;   const Value c2_50882 = c.fn->held_()[0]; const Value p_50899 = c.fn->held_()[1]; const double k_50901 = num(c.fn->held_()[2]);  const Value t106932 = listOf(c[0]); Value a2_50902 = element(t106932, 0.0); Value b_50903 = element(t106932, 1.0); Value e_50904 = c[1]; 
return ({ const Value t106933 = c2_50882; const Value t106934 = element(t106933, (truthy(e_50904) ? TX(102) : TX(103))); ({ const Value t106935[] = {({ Value t106936 = get(p_50899, NM(7), SITE(70431)); add(t106936, Value((num(a2_50902) * k_50901))); }), Value(({ Value t106937 = get(p_50899, NM(8), SITE(70432)); (num(t106937) - (num(b_50903) * k_50901)); }))}; call(t106934, t106933, t106935, uint32_t(2)); }); });
}
// court 16754
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51045 = c[0]; Value r_51046 = c[1]; Value s2_51047 = c[2]; 
{ double e_51048 = 0.0;
for (; (e_51048 < 3.0); (e_51048 = (e_51048 + 1.0))) {
{
double a2_51049 = ((-36.0) + (e_51048 * 24.0)); double f3_51050 = (5.0 + double(i32((num(({ const Value t107261[] = {s2_51047, Value(e_51048)}; call(G.hash_224, undefined, t107261, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t107262 = P14_51045; ({ const Value t107263[] = {Value(a2_51049), Value((-1.0)), Value(23.4), Value(((f3_51050 * 3.5) + 2.0)), ({ Value t107265 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t107265, double(i32((num(({ const Value t107264[] = {s2_51047, Value(e_51048), Value(1.0)}; call(G.hash_224, undefined, t107264, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107262, NM(82), SITE(70639), t107263, uint32_t(5)); }); });
(void)({ const Value t107266 = P14_51045; ({ const Value t107267[] = {Value((a2_51049 + 1.6)), Value(2.0), Value(7.0), Value(f3_51050), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_51047, Value(e_51048))}; invoke(t107266, NM(254), SITE(70640), t107267, uint32_t(9)); }); });
(void)({ const Value t107268 = P14_51045; ({ const Value t107269[] = {listed({listed({Value((a2_51049 - 0.3)), Value(((f3_51050 * 3.5) + 1.0))}), listed({Value((a2_51049 + 2.0)), Value(((f3_51050 * 3.5) + 4.0))}), listed({Value((a2_51049 + 21.4)), Value(((f3_51050 * 3.5) + 4.0))}), listed({Value((a2_51049 + 23.7)), Value(((f3_51050 * 3.5) + 1.0))})}), ({ const Value t107270 = P14_51045; ({ const Value t107271[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t107270, NM(249), SITE(70641), t107271, uint32_t(1)); }); })}; invoke(t107268, NM(245), SITE(70642), t107269, uint32_t(2)); }); });
}
} }
return undefined;
}
// day 17308
Value w7570(const Call& c) { (void)c;     Value e_51259 = c[0]; 
return Value(less(get(e_51259, NM(323), SITE(70941)), Value((-4.0)), 1));
}
// terrace 18564
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51762 = c[0]; Value X_51763 = c[1]; 
return ({ const Value t109017[] = {({ const Value t109018[] = {sd_51762, Value(1470.0), Value((num(X_51763) / 520.0))}; call(G.noise_225, undefined, t109018, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_223, undefined, t109017, uint32_t(3)); });
}
// bell 21165
Value w7763(const Call& c) { (void)c;     Value r_52059 = c[0]; 
Value q2_52060 = Value(0.0);
{ double i_52061 = 0.0;
for (; (i_52061 < 4.0); (i_52061 = (i_52061 + 1.0))) {
(void)(q2_52060 = ({ Value t109649 = q2_52060; add(t109649, call(r_52059, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_52060) - 2.0) * 1.732));
}
// lane 22573
Value w7914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52811 = c[0]; 
(void)({ const Value t111523 = null; set(self, NM(135), t111523, SITE(74217)); t111523; });
(void)({ const Value t111524 = x_52811; set(self, NM(183), t111524, SITE(74218)); t111524; });
return undefined;
}
// patience 23657
Value w8003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53345 = c[0]; Value t_53346 = c[1]; 
bool back5_53347 = ((less(get(self, NM(1462), SITE(75925)), Value(0.3), 0) || ({ Value t113147 = get(self, NM(1462), SITE(75926)); equal(t113147, ({ 0.0; undefined; })); })) && less(get(self, NM(924), SITE(75927)), Value(0.75), 0)); Value alone_53348 = ({ const Value t113151 = ({ const Value t113148 = get(get(self, NM(552), SITE(75928)), NM(101), SITE(75929)); !truthy(t113148) ? t113148 : get(get(self, NM(552), SITE(75930)), NM(2760), SITE(75931)); }); !truthy(t113151) ? t113151 : Value(!truthy(({ const Value t113149 = get(self, NM(183), SITE(75932)); ({ const Value t113150[] = {Value(function(w8004, "", 1, {self}, 2))}; invoke(t113149, NM(55), SITE(75933), t113150, uint32_t(1)); }); }))); });
return Value(less(t_53346, Value((back5_53347 ? 1.0 : ({ double t113153 = (1.7 + (0.8 * num(({ const Value t113152[] = {Value(double(i32(num(get(o_53345, NM(49), SITE(75934)))) | i32(0.0))), Value(379.0)}; call(G.hash_224, undefined, t113152, uint32_t(2)); })))); (t113153 + (truthy(alone_53348) ? 0.6 : 0.0)); }))), 0));
}
// lick 24844
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value t_53715 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t114523[] = {Value((num(t_53715) * 3.0))}; call(G.sin2_844, undefined, t114523, uint32_t(1)); })))))}), G.E_858, Value((0.08 * num(({ const Value t114524[] = {Value((num(t_53715) * 3.0))}; call(G.sin2_844, undefined, t114524, uint32_t(1)); }))))});
}
// lie 24902
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value t_53751 = c[0]; 
return made(SHAPE(1376), {Value(0.14), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t114577[] = {Value((num(t_53751) * 1.1))}; call(G.sin2_844, undefined, t114577, uint32_t(1)); }))))});
}
// punch 24954
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value t_53787 = c[0]; 
Value u_53788 = ({ const Value t114650[] = {Value(0.0), ({ const Value t114651[] = {Value((num(t_53787) * 7.0))}; call(G.sin2_844, undefined, t114651, uint32_t(1)); })}; call(G.max2_847, undefined, t114650, uint32_t(2)); });
return made(SHAPE(1388), {listed({Value((0.24 + (0.3 * num(u_53788)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t114652[] = {Value(0.0), Value((-num(({ const Value t114653[] = {Value((num(t_53787) * 7.0))}; call(G.sin2_844, undefined, t114653, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114652, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t114654[] = {Value((num(t_53787) * 7.0))}; call(G.sin2_844, undefined, t114654, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// cradle 24980
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value t_53805 = c[0]; 
return made(SHAPE(1393), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t114675[] = {Value((num(t_53805) * 1.8))}; call(G.sin2_844, undefined, t114675, uint32_t(1)); })))), Value(0.3)});
}
// fits 29205
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54265 = c[0]; Value side7_54266 = c[1]; 
Value w_54267 = get(self, NM(4), SITE(78052)); Value R3_54268 = ({ Value t115438 = get(G.BAY_970, NM(345), SITE(78053)); add(t115438, get(G.BAY_970, NM(336), SITE(78054))); }); Value c2_54269 = ({ const Value t115439 = w_54267; ({ const Value t115440[] = {X_54265}; invoke(t115439, NM(87), SITE(78055), t115440, uint32_t(1)); }); });
if (truthy(({ const Value t115446 = ({ const Value t115443 = ({ const Value t115442 = ({ const Value t115441 = get(w_54267, NM(92), SITE(78056)); truthy(t115441) ? t115441 : get(self, NM(325), SITE(78057)); }); truthy(t115442) ? t115442 : Value(((num(X_54265) - num(get(c2_54269, NM(98), SITE(78058)))) < 400.0)); }); truthy(t115443) ? t115443 : Value(((num(get(c2_54269, NM(75), SITE(78059))) - num(X_54265)) < 400.0)); }); truthy(t115446) ? t115446 : ({ const Value t115444 = self; ({ const Value t115445[] = {X_54265, side7_54266, add(R3_54268, Value(25.0))}; invoke(t115444, NM(382), SITE(78060), t115445, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_54270 = ({ const Value t115447 = w_54267; ({ const Value t115448[] = {X_54265}; invoke(t115447, NM(116), SITE(78061), t115448, uint32_t(1)); }); });
if (truthy(({ const Value t115453 = ({ const Value t115450 = ({ const bool t115449 = (less(get(q2_54270, NM(505), SITE(78062)), Value(0.02), 1) || less(get(q2_54270, NM(115), SITE(78063)), Value(2.1), 1)); t115449 ? Value(t115449) : get(get(c2_54269, NM(90), SITE(78064)), NM(99), SITE(78065)); }); truthy(t115450) ? t115450 : get(get(c2_54269, NM(90), SITE(78066)), NM(127), SITE(78067)); }); truthy(t115453) ? t115453 : Value((std::fabs(num(element(({ const Value t115451 = c2_54269; ({ const Value t115452[] = {Value((num(X_54265) - num(get(c2_54269, NM(98), SITE(78068)))))}; invoke(t115451, NM(438), SITE(78069), t115452, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t115454(({ const Value t115455 = w_54267; ({ const Value t115456[] = {Value((num(X_54265) - 300.0)), add(X_54265, Value(300.0))}; invoke(t115455, NM(74), SITE(78070), t115456, uint32_t(2)); }); })); t115454.next();) { Value i_54271 = t115454.now();
if ((((((((equal(get(i_54271, NM(56), SITE(78071)), TX(172)) && less(get(i_54271, NM(108), SITE(78072)), Value(130.0), 0)) || equal(get(i_54271, NM(56), SITE(78073)), TX(176))) && less(side7_54266, Value(0.0), 0)) && ({ double t115457 = std::fabs((num(get(i_54271, NM(77), SITE(78074))) - num(X_54265))); less(Value(t115457), add(R3_54268, Value(30.0)), 0); })) || ((((equal(get(i_54271, NM(56), SITE(78075)), TX(195)) || equal(get(i_54271, NM(56), SITE(78076)), TX(176))) || equal(get(i_54271, NM(56), SITE(78077)), TX(173))) || equal(get(i_54271, NM(56), SITE(78078)), TX(175))) && ({ double t115458 = std::fabs((num(get(i_54271, NM(77), SITE(78079))) - num(X_54265))); less(Value(t115458), add(R3_54268, Value(8.0)), 0); }))) || (equal(get(i_54271, NM(56), SITE(78080)), TX(56)) && ({ double t115459 = std::fabs(((num(get(i_54271, NM(77), SITE(78081))) - 45.0) - num(X_54265))); less(Value(t115459), add(R3_54268, Value(8.0)), 0); }))) || (equal(get(i_54271, NM(56), SITE(78082)), TX(47)) && ({ double t115460 = std::fabs(((num(get(i_54271, NM(77), SITE(78083))) - 130.0) - num(X_54265))); less(Value(t115460), add(R3_54268, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t115461(({ const Value t115462 = w_54267; ({ const Value t115463[] = {X_54265, add(X_54265, Value(2300.0))}; invoke(t115462, NM(74), SITE(78084), t115463, uint32_t(2)); }); })); t115461.next();) { Value i_54272 = t115461.now();
if (truthy(({ const Value t115465 = (equal(get(i_54272, NM(56), SITE(78087)), TX(40)) ? ({ const Value t115464[] = {get(w_54267, NM(78), SITE(78085))}; call(G.boardsOf_676, undefined, t115464, uint32_t(1)); }) : (equal(get(i_54272, NM(56), SITE(78086)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t115466[] = {Value(function(w8253, "", 1, {i_54272, X_54265, R3_54268}, 2))}; invoke(t115465, NM(55), SITE(78088), t115466, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t115467 = w_54267; ({ const Value t115468[] = {Value((num(X_54265) - 60.0)), add(X_54265, Value(460.0))}; invoke(t115467, NM(405), SITE(78089), t115468, uint32_t(2)); }); }), SITE(78090)))) {
return Value(false);
}
for (Walk t115469(listed({Value((-num(R3_54268))), Value(((-num(R3_54268)) / 2.0)), Value(0.0), Value((num(R3_54268) / 2.0)), R3_54268})); t115469.next();) { Value e_54274 = t115469.now();
{
Value s2_54275 = add(X_54265, e_54274); Value H6_54276 = ({ const Value t115470 = w_54267; ({ const Value t115471[] = {s2_54275}; invoke(t115470, NM(40), SITE(78091), t115471, uint32_t(1)); }); }); Value p_54277 = ({ const Value t115472 = w_54267; ({ const Value t115473[] = {s2_54275}; invoke(t115472, NM(116), SITE(78092), t115473, uint32_t(1)); }); });
if (truthy(({ const bool t115482 = (({ Value t115474 = get(p_54277, NM(49), SITE(78093)); !equal(t115474, get(q2_54270, NM(49), SITE(78094))); }) || (std::fabs(({ Value t115479 = ({ const Value t115475 = w_54267; ({ const Value t115476[] = {add(s2_54275, Value(5.0))}; invoke(t115475, NM(40), SITE(78095), t115476, uint32_t(1)); }); }); (num(t115479) - num(({ const Value t115477 = w_54267; ({ const Value t115478[] = {Value((num(s2_54275) - 5.0))}; invoke(t115477, NM(40), SITE(78096), t115478, uint32_t(1)); }); }))); })) > 0.7)); t115482 ? Value(t115482) : ({ const Value t115480 = self; ({ const Value t115481[] = {s2_54275, side7_54266}; invoke(t115480, NM(488), SITE(78097), t115481, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115483(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t115483.next();) { const Value t115484 = listOf(t115483.now()); Value z_54278 = element(t115484, 0.0); Value up6_54279 = element(t115484, 1.0);
if (less(Value(std::fabs((num(H6_54276) - num(({ const Value t115485 = self; ({ const Value t115486[] = {s2_54275, z_54278, side7_54266}; invoke(t115485, NM(364), SITE(78098), t115486, uint32_t(3)); }); }))))), up6_54279, 1)) {
return Value(false);
}
}
for (Walk t115487(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t115487.next();) { Value d_54280 = t115487.now();
if (truthy(({ const Value t115488 = self; ({ const Value t115489[] = {Value(std::floor(({ Value t115490 = add(s2_54275, d_54280); (num(t115490) / G.STEP3_973); }))), side7_54266}; invoke(t115488, NM(101), SITE(78099), t115489, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t115496 = less(side7_54266, Value(0.0), 0); !t115496 ? Value(t115496) : ({ Value t115492; t115492 = lengthOf(({ const Value t115493 = get(self, NM(78), SITE(78100)); const Value t115494 = get(t115493, NM(1356), SITE(78101)); if (t115494.none()) goto L115491; ({ const Value t115495[] = {Value(((num(X_54265) - num(R3_54268)) - 5.0)), add(add(X_54265, R3_54268), Value(5.0))}; call(t115494, t115493, t115495, uint32_t(2)); }); }), SITE(78102)); L115491: t115492; }); }))) {
return Value(false);
}
return Value(true);
}
// function 30536
Value w8374(const Call& c) { Globals& G = *now_; (void)c;   const Value x_54661 = c.fn->held_()[0]; const Value len2_54646 = c.fn->held_()[1]; const Value lane3_54645 = c.fn->held_()[2]; const bool rest5_54650 = truthy(c.fn->held_()[3]);  const Value t116744 = listOf(c[0]); Value s2_54662 = element(t116744, 0.0); Value n3_54663 = element(t116744, 1.0); Value t116745 = element(t116744, 2.0); if (t116745.undef()) t116745 = Value(0.0); Value in__54664 = t116745; 
return Value((less(s2_54662, x_54661, 1) ? ({ double t116749 = (num(s2_54662) - num(x_54661)); (t116749 >= (({ double t116748 = (num(add(n3_54663, len2_54646)) / 2.0); (t116748 + ({ double t116747 = G.KEEP3_1002; Jmax(Jmax(t116747, num(add(({ const Value t116746[] = {len2_54646}; call(G.need_1023, undefined, t116746, uint32_t(1)); }), Value(0.15)))), num(in__54664)); })); }) - 0.01)); }) : (({ double t116754 = (num(x_54661) - num(s2_54662)); (t116754 >= ({ double t116753 = (num(add(n3_54663, len2_54646)) / 2.0); (t116753 + ({ Value t116752 = ({ const Value t116750[] = {len2_54646}; call(G.into_1021, undefined, t116750, uint32_t(1)); }); Jmax(num(t116752), num(add(({ const Value t116751[] = {n3_54663}; call(G.need_1023, undefined, t116751, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_54645, TX(1108)) || rest5_54650) || less(len2_54646, Value(5.6), 0)))));
}
// function 31284
static Sleeper g8431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54893 = c.fn->held_()[0]; Value S37_54894 = c[0]; 
Value a2_54895 = ({ const Value t117611 = S37_54894; ({ const Value t117612[] = {({ Obj* t117613 = object(2); copyInto(t117613, ({ const Value t117614 = S37_54894; ({ const Value t117615[] = {({ const Value t117616 = get(o_54893, NM(909), SITE(79922)); truthy(t117616) ? t117616 : TX(672); })}; invoke(t117614, NM(909), SITE(79923), t117615, uint32_t(1)); }); })); copyInto(t117613, get(o_54893, NM(91), SITE(79924))); Value{t117613}; }), TX(12)}; invoke(t117611, NM(920), SITE(79925), t117612, uint32_t(2)); }); });
(void)({ const Value t117617 = get(o_54893, NM(57), SITE(79926)); set(a2_54895, NM(57), t117617, SITE(79927)); t117617; });
bool st4_54896 = !equal(get(o_54893, NM(538), SITE(79928)), Value(false));
(void)(co_await Each{({ const Value t117618 = a2_54895; ({ const Value t117619[] = {get(S37_54894, NM(7), SITE(79929)), get(S37_54894, NM(108), SITE(79930))}; invoke(t117618, NM(918), SITE(79931), t117619, uint32_t(2)); }); })});
Value t_54897 = ({ const bool t117622 = st4_54896; !t117622 ? Value(t117622) : ({ const Value t117620 = S37_54894; ({ const Value t117621[] = {TX(1044), get(S37_54894, NM(7), SITE(79932)), add(get(S37_54894, NM(108), SITE(79933)), Value(0.05))}; invoke(t117620, NM(927), SITE(79934), t117621, uint32_t(3)); }); }); }); Value h4_54898 = ({ const Value t117623 = S37_54894; ({ const Value t117624[] = {({ const Value t117625 = get(o_54893, NM(82), SITE(79935)); truthy(t117625) ? t117625 : TX(748); }), add(get(S37_54894, NM(7), SITE(79936)), Value(0.8)), Value((num(get(S37_54894, NM(108), SITE(79937))) - 0.08)), made(SHAPE(1433), {Value(0.0)})}; invoke(t117623, NM(927), SITE(79938), t117624, uint32_t(4)); }); });
(void)({ const double t117626 = 1.0; set(a2_54895, NM(114), Value(t117626), SITE(79939)); t117626; });
(void)({ const Value t117628 = ({ const Value t117627 = get(o_54893, NM(113), SITE(79940)); set(a2_54895, NM(113), t117627, SITE(79941)); t117627; }); set(a2_54895, NM(458), t117628, SITE(79942)); t117628; });
Value off3_54899 = ({ const Value t117629 = S37_54894; ({ const Value t117630[] = {get(o_54893, NM(902), SITE(79943)), a2_54895, ({ const Value t117631 = get(o_54893, NM(903), SITE(79944)); truthy(t117631) ? t117631 : Value((-12.0)); })}; invoke(t117629, NM(937), SITE(79945), t117630, uint32_t(3)); }); }); Value more7_54900 = Value(array()); Value T4_54901 = ({ const Value t117632 = S37_54894; ({ const Value t117633[] = {({ const Value t117634 = get(o_54893, NM(100), SITE(79946)); truthy(t117634) ? t117634 : Value(45.0); }), ({ const Value t117635 = get(o_54893, NM(504), SITE(79947)); truthy(t117635) ? t117635 : Value(95.0); })}; invoke(t117632, NM(115), SITE(79948), t117633, uint32_t(2)); }); }); Value t0_54902 = get(S37_54894, NM(122), SITE(79949));
double n3_54903 = 0.0;
while (less(Value((num(get(S37_54894, NM(122), SITE(79950))) - num(t0_54902))), T4_54901, 0)) {
{
(void)(co_await Each{({ const Value t117636 = S37_54894; ({ const Value t117637[] = {({ const Value t117638 = S37_54894; ({ const Value t117639[] = {Value(3.0), Value(9.0)}; invoke(t117638, NM(115), SITE(79951), t117639, uint32_t(2)); }); })}; invoke(t117636, NM(856), SITE(79952), t117637, uint32_t(1)); }); })});
if (truthy(({ const bool t117644 = less(lengthOf(({ const Value t117640 = more7_54900; ({ const Value t117641[] = {Value(function(w8432, "", 1, {}, 2))}; invoke(t117640, NM(52), SITE(79953), t117641, uint32_t(1)); }); }), SITE(79954)), Value(3.0), 0); !t117644 ? Value(t117644) : ({ const Value t117642 = S37_54894; ({ const Value t117643[] = {Value(0.75)}; invoke(t117642, NM(221), SITE(79955), t117643, uint32_t(1)); }); }); }))) {
{
double i_54905 = (n3_54903 = (n3_54903 + 1.0));
(void)({ const Value t117645 = more7_54900; ({ const Value t117646[] = {({ const Value t117647 = S37_54894; ({ const Value t117648[] = {({ const Value t117649 = Value(function(w8433, "", 0, {S37_54894, Value(i_54905), o_54893, h4_54898}, 0)); call(t117649, undefined, nullptr, uint32_t(0)); })}; invoke(t117647, NM(317), SITE(79956), t117648, uint32_t(1)); }); })}; invoke(t117645, NM(2), SITE(79957), t117646, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_54899, undefined, nullptr, uint32_t(0));
(void)({ const double t117650 = 0.0; set(a2_54895, NM(458), Value(t117650), SITE(79958)); t117650; });
(void)({ const Value t117651 = TX(61); set(a2_54895, NM(113), t117651, SITE(79959)); t117651; });
if (truthy(({ const Value t117652 = more7_54900; ({ const Value t117653[] = {Value(function(w8434, "", 1, {}, 2))}; invoke(t117652, NM(55), SITE(79960), t117653, uint32_t(1)); }); }))) {
(void)({ const Value t117654 = S37_54894; ({ const Value t117655[] = {TX(965), Value((-16.0)), a2_54895}; invoke(t117654, NM(902), SITE(79961), t117655, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117656 = a2_54895; ({ const Value t117657[] = {TX(908), Value(2.4)}; invoke(t117656, NM(922), SITE(79962), t117657, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117658 = S37_54894; ({ const Value t117659[] = {Value(function(w8435, "", 0, {more7_54900}, 2)), Value(45.0)}; invoke(t117658, NM(935), SITE(79963), t117659, uint32_t(2)); }); })});
(void)({ const bool t117660 = true; set(h4_54898, NM(928), Value(t117660), SITE(79964)); t117660; });
if (truthy(t_54897)) {
(void)({ const bool t117661 = true; set(t_54897, NM(928), Value(t117661), SITE(79965)); t117661; });
}
(void)(co_await Each{({ const Value t117662 = a2_54895; ({ const Value t117663[] = {TX(788), Value(1.4)}; invoke(t117662, NM(922), SITE(79966), t117663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117664 = a2_54895; invoke(t117664, NM(924), SITE(79967), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35356
static Sleeper g8482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55025 = c[0]; 
Value a2_55026 = ({ const Value t118174 = S37_55025; ({ const Value t118175[] = {TX(907), TX(687)}; invoke(t118174, NM(920), SITE(80329), t118175, uint32_t(2)); }); });
(void)({ const Value t118176 = TX(626); set(a2_55026, NM(57), t118176, SITE(80330)); t118176; });
{ double i_55027 = 0.0;
for (; (i_55027 < 7.0); (i_55027 = (i_55027 + 1.0))) {
{
(void)(co_await Each{({ const Value t118178 = a2_55026; ({ const Value t118179[] = {({ Value t118182 = get(S37_55025, NM(7), SITE(80331)); add(t118182, ({ const Value t118180 = S37_55025; ({ const Value t118181[] = {Value((-3.0)), Value(3.0)}; invoke(t118180, NM(115), SITE(80332), t118181, uint32_t(2)); }); })); }), get(S37_55025, NM(108), SITE(80333)), made(SHAPE(181), {Value(0.7)})}; invoke(t118178, NM(918), SITE(80334), t118179, uint32_t(3)); }); })});
if (truthy(({ const Value t118183 = S37_55025; ({ const Value t118184[] = {Value(0.5)}; invoke(t118183, NM(221), SITE(80335), t118184, uint32_t(1)); }); }))) {
(void)({ const Value t118185 = S37_55025; ({ const Value t118186[] = {TX(627), Value((-26.0)), a2_55026}; invoke(t118185, NM(902), SITE(80336), t118186, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118187 = a2_55026; ({ const Value t118188[] = {TX(627), ({ const Value t118189 = S37_55025; ({ const Value t118190[] = {Value(3.0), Value(7.0)}; invoke(t118189, NM(115), SITE(80337), t118190, uint32_t(2)); }); })}; invoke(t118187, NM(922), SITE(80338), t118188, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t118191 = a2_55026; ({ const Value t118192[] = {TX(682), Value(3.0)}; invoke(t118191, NM(922), SITE(80339), t118192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118193 = a2_55026; invoke(t118193, NM(447), SITE(80340), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36187
static Sleeper g8556(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55248 = c[0]; 
Value c2_55249 = ({ const Value t119855 = S37_55248; ({ const Value t119856[] = {TX(1270), null, made(SHAPE(206), {add(get(S37_55248, NM(7), SITE(81527)), Value(0.7)), Value((num(get(S37_55248, NM(108), SITE(81528))) - 0.05)), Value((-1.0))})}; invoke(t119855, NM(921), SITE(81529), t119856, uint32_t(3)); }); }); Value a2_55250 = ({ const Value t119857 = S37_55248; ({ const Value t119858[] = {TX(684), ({ const Value t119859 = S37_55248; ({ const Value t119860[] = {TX(12), TX(9)}; invoke(t119859, NM(919), SITE(81530), t119860, uint32_t(2)); }); })}; invoke(t119857, NM(920), SITE(81531), t119858, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119861 = a2_55250; ({ const Value t119862[] = {Value((num(get(S37_55248, NM(7), SITE(81532))) - 0.5)), get(S37_55248, NM(108), SITE(81533))}; invoke(t119861, NM(918), SITE(81534), t119862, uint32_t(2)); }); })});
(void)({ const double t119863 = 1.0; set(a2_55250, NM(114), Value(t119863), SITE(81535)); t119863; });
(void)(co_await Each{({ const Value t119864 = a2_55250; ({ const Value t119865[] = {TX(789), ({ const Value t119866 = S37_55248; ({ const Value t119867[] = {Value(5.0), Value(10.0)}; invoke(t119866, NM(115), SITE(81536), t119867, uint32_t(2)); }); })}; invoke(t119864, NM(922), SITE(81537), t119865, uint32_t(2)); }); })});
(void)({ const Value t119868 = S37_55248; ({ const Value t119869[] = {TX(6742), Value((-22.0)), c2_55249}; invoke(t119868, NM(902), SITE(81538), t119869, uint32_t(3)); }); });
(void)({ const double t119870 = 0.5; set(c2_55249, NM(761), Value(t119870), SITE(81539)); t119870; });
(void)(co_await Each{({ const Value t119871 = a2_55250; ({ const Value t119872[] = {TX(789), Value(4.0)}; invoke(t119871, NM(922), SITE(81540), t119872, uint32_t(2)); }); })});
if (truthy(({ const Value t119873 = S37_55248; ({ const Value t119874[] = {Value(0.25)}; invoke(t119873, NM(221), SITE(81541), t119874, uint32_t(1)); }); }))) {
{
(void)({ const Value t119875 = S37_55248; ({ const Value t119876[] = {TX(1132), Value((-18.0)), c2_55249}; invoke(t119875, NM(902), SITE(81542), t119876, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119877 = a2_55250; ({ const Value t119878[] = {TX(926), Value(1.4)}; invoke(t119877, NM(922), SITE(81543), t119878, uint32_t(2)); }); })});
}
}
(void)({ const Value t119879 = TX(910); set(c2_55249, NM(946), t119879, SITE(81544)); t119879; });
(void)({ const Value t119880 = S37_55248; ({ const Value t119881[] = {({ const Value t119882 = Value(function(w8557, "", 0, {c2_55249, S37_55248}, 0)); call(t119882, undefined, nullptr, uint32_t(0)); })}; invoke(t119880, NM(317), SITE(81545), t119881, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119883 = a2_55250; invoke(t119883, NM(924), SITE(81546), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 37474
Value w8637(const Call& c) { (void)c; Value self = c.self;  const Value L3_55500 = c.fn->held_()[0];   
(void)({ const Value t120810 = L3_55500; ({ const Value t120811[] = {TX(1144), Value((-16.0)), self}; invoke(t120810, NM(902), SITE(82291), t120811, uint32_t(3)); }); });
return undefined;
}
// stories 37742
Value w8668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121250 = lengthOf(({ const Value t121246 = get(self, NM(2848), SITE(82733)); ({ const Value t121247[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t121246, NM(52), SITE(82734), t121247, uint32_t(1)); }); }), SITE(82735)); add(t121250, lengthOf(({ const Value t121248 = get(get(self, NM(1399), SITE(82736)), NM(183), SITE(82737)); ({ const Value t121249[] = {Value(function(w8670, "", 1, {}, 2))}; invoke(t121248, NM(52), SITE(82738), t121249, uint32_t(1)); }); }), SITE(82739))); });
}
// step 39771
Value w8859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123375 = c[0]; needObject(t123375); Value s2_56624 = get(t123375, NM(77), SITE(84271)); Value v_56625 = get(t123375, NM(167), SITE(84272)); Value time_56626 = get(t123375, NM(123), SITE(84273)); Value t123376 = get(t123375, NM(58), SITE(84274)); if (t123376.undef()) t123376 = Value(4.6); Value len2_56627 = t123376; Value t123377 = get(t123375, NM(203), SITE(84275)); if (t123377.undef()) t123377 = Value(0.0); Value dark5_56628 = t123377; Value here3_56629 = get(t123375, NM(120), SITE(84276)); Value doy_56630 = get(t123375, NM(333), SITE(84277)); Value t123378 = get(t123375, NM(1391), SITE(84278)); if (t123378.undef()) t123378 = Value(array()); Value cars6_56631 = t123378; Value t123379 = get(t123375, NM(1334), SITE(84279)); if (t123379.undef()) t123379 = Value((-99.0)); Value alarm_56632 = t123379; Value t123380 = get(t123375, NM(479), SITE(84280)); if (t123380.undef()) t123380 = Value(false); Value over21_56633 = t123380; 
(void)({ const Value t123381 = over21_56633; set(self, NM(479), t123381, SITE(84281)); t123381; });
Value dt_56634 = (looseEqual(get(self, NM(122), SITE(84283)), null) ? Value(0.0) : ({ const Value t123382[] = {Value((num(time_56626) - num(get(self, NM(122), SITE(84282))))), Value(0.0), Value(0.25)}; call(G.clamp4_220, undefined, t123382, uint32_t(3)); })); bool jump_56635 = (looseEqual(get(self, NM(122), SITE(84284)), null) || (std::fabs((num(s2_56624) - num(get(self, NM(77), SITE(84285))))) > 400.0));
(void)({ const Value t123383 = time_56626; set(self, NM(122), t123383, SITE(84286)); t123383; });
(void)({ const Value t123384 = s2_56624; set(self, NM(77), t123384, SITE(84287)); t123384; });
(void)({ const Value t123385 = v_56625; set(self, NM(167), t123385, SITE(84288)); t123385; });
(void)({ const Value t123386 = dark5_56628; set(self, NM(203), t123386, SITE(84289)); t123386; });
(void)({ const Value t123387 = here3_56629; set(self, NM(120), t123387, SITE(84290)); t123387; });
(void)({ const Value t123388 = doy_56630; set(self, NM(333), t123388, SITE(84291)); t123388; });
if (!truthy(get(get(get(self, NM(4), SITE(84292)), NM(78), SITE(84293)), NM(2729), SITE(84294)))) {
return undefined;
}
Value R3_56636 = get(self, NM(198), SITE(84295)); double a2_56637 = std::floor(({ double t123389 = (num(s2_56624) - 900.0); (t123389 / G.CELL6_1209); })); double b_56638 = std::floor(({ Value t123390 = add(s2_56624, R3_56636); (num(t123390) / G.CELL6_1209); }));
{ double n3_56639 = a2_56637;
for (; (n3_56639 <= b_56638); (n3_56639 = (n3_56639 + 1.0))) {
{
Value p_56640 = ({ const Value t123392 = self; ({ const Value t123393[] = {Value(n3_56639)}; invoke(t123392, NM(826), SITE(84296), t123393, uint32_t(1)); }); });
if (truthy(({ const Value t123399 = ({ const bool t123396 = !truthy(p_56640); t123396 ? Value(t123396) : ({ const Value t123394 = get(self, NM(790), SITE(84297)); ({ const Value t123395[] = {Value(n3_56639)}; invoke(t123394, NM(57), SITE(84298), t123395, uint32_t(1)); }); }); }); truthy(t123399) ? t123399 : ({ const Value t123397 = get(self, NM(860), SITE(84299)); ({ const Value t123398[] = {Value(n3_56639)}; invoke(t123397, NM(57), SITE(84300), t123398, uint32_t(1)); }); }); }))) {
continue;
}
double d_56641 = (num(get(p_56640, NM(77), SITE(84301))) - num(s2_56624));
if ((less(Value(d_56641), R3_56636, 1) || ((d_56641 < (-60.0)) && !jump_56635))) {
continue;
}
if ((d_56641 < Jmin(400.0, (num(R3_56636) * 0.6)))) {
{
(void)({ const Value t123400 = get(self, NM(860), SITE(84302)); ({ const Value t123401[] = {Value(n3_56639), Value(1.0)}; invoke(t123400, NM(179), SITE(84303), t123401, uint32_t(2)); }); });
continue;
}
}
Value g_56642 = ({ const Value t123402 = self; ({ const Value t123403[] = {p_56640}; invoke(t123402, NM(1188), SITE(84304), t123403, uint32_t(1)); }); });
if (truthy(g_56642)) {
(void)({ const Value t123404 = get(self, NM(790), SITE(84305)); ({ const Value t123405[] = {Value(n3_56639), g_56642}; invoke(t123404, NM(179), SITE(84306), t123405, uint32_t(2)); }); });
} else {
(void)({ const Value t123406 = get(self, NM(860), SITE(84307)); ({ const Value t123407[] = {Value(n3_56639), Value(1.0)}; invoke(t123406, NM(179), SITE(84308), t123407, uint32_t(2)); }); });
}
}
} }
for (Walk t123408(({ const Value t123409 = get(self, NM(860), SITE(84309)); invoke(t123409, NM(442), SITE(84310), nullptr, uint32_t(0)); })); t123408.next();) { Value n3_56643 = t123408.now();
if (({ double t123411 = std::fabs((({ Value t123410 = add(n3_56643, Value(0.5)); (num(t123410) * G.CELL6_1209); }) - num(s2_56624))); (t123411 > (G.CELL6_1209 * 1.5)); })) {
(void)({ const Value t123412 = get(self, NM(860), SITE(84311)); ({ const Value t123413[] = {n3_56643}; invoke(t123412, NM(496), SITE(84312), t123413, uint32_t(1)); }); });
}
}
for (Walk t123414(get(self, NM(790), SITE(84313))); t123414.next();) { const Value t123415 = listOf(t123414.now()); Value n3_56644 = element(t123415, 0.0); Value g_56645 = element(t123415, 1.0);
{
if (({ double t123416 = std::fabs((num(get(g_56645, NM(77), SITE(84314))) - num(s2_56624))); less(Value(t123416), add(R3_56636, Value(900.0)), 1); })) {
{
(void)({ const Value t123417 = get(self, NM(790), SITE(84315)); ({ const Value t123418[] = {n3_56644}; invoke(t123417, NM(496), SITE(84316), t123418, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t123419 = self; ({ const Value t123420[] = {g_56645, dt_56634, s2_56624, v_56625, len2_56627, cars6_56631, Value(((num(time_56626) - num(alarm_56632)) < 4.0))}; invoke(t123419, NM(1446), SITE(84317), t123420, uint32_t(7)); }); });
}
}
return undefined;
}
// see3 39812
Value f8862(double gap3_56664, Value v2_56665, Value L3_56666, Box* t_56662) { 
if (((gap3_56664 < ((-num(L3_56666)) - 0.8)) || less(v2_56665, Value(0.3), 0))) {
return undefined;
}
if ((gap3_56664 < 0.6)) {
{
(void)(t_56662->v = Value(0.0));
return undefined;
}
}
double q2_56667 = (gap3_56664 / num(v2_56665));
if (((((num(v2_56665) * num(v2_56665)) / (2.0 * gap3_56664)) > 6.5) || (q2_56667 < 0.8))) {
(void)(t_56662->v = Value(Jmin(num(t_56662->v), q2_56667)));
}
return undefined;
}
// function 39910
Value w8871(const Call& c) { (void)c;   const Value K_56708 = c.fn->held_()[0]; const double X_56711 = num(c.fn->held_()[1]); const Value g_56710 = c.fn->held_()[2];   
return f1517(K_56708, X_56711, g_56710);
}
// make3 44279
Value w8943(const Call& c) { (void)c;     Value s2_57032 = c[0]; Value ax2_57033 = c[1]; Value voids_57034 = c[2]; 
if (!truthy(s2_57032)) {
return null;
}
Value p_57035 = construct(global(NM(369), SITE(84801)), nullptr, uint32_t(0));
for (Walk t124189((truthy(({ const Value t124190 = global(NM(154), SITE(84802)); ({ const Value t124191[] = {s2_57032}; invoke(t124190, NM(1466), SITE(84803), t124191, uint32_t(1)); }); })) ? s2_57032 : listed({s2_57032}))); t124189.next();) { Value q2_57036 = t124189.now();
(void)f1570(p_57035, q2_57036, ax2_57033, voids_57034);
}
return p_57035;
}
// function 46345
Value w9126(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0]; const Value u_57351 = c.fn->held_()[1];   
return add(add(o_57344, u_57351), Value(0.2));
}
// function 46346
Value w9128(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0];   
return add(o_57344, Value(0.3));
}
// function 46502
Value w9157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value near13_57370 = c.fn->held_()[2]; const Value far7_57371 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value rubble2_57456 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57518 = c[0]; 
double X_57519 = (S03_57361 + ({ Value t125173 = ({ const Value t125172[] = {Value(0.0)}; call(h4_57518, undefined, t125172, uint32_t(1)); }); (num(t125173) * G.CELL7_1338); })); double l_57520 = (2.5 + (9.0 * Jpow(num(({ const Value t125174[] = {Value(1.0)}; call(h4_57518, undefined, t125174, uint32_t(1)); })), 1.5))); double side7_57521 = (less(({ const Value t125175[] = {Value(2.0)}; call(h4_57518, undefined, t125175, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_57522 = (0.16 + (0.36 * num(({ const Value t125176[] = {Value(3.0)}; call(h4_57518, undefined, t125176, uint32_t(1)); }))));
if (truthy(f9144(Value(X_57519), Value((X_57519 + l_57520)), free4_57369, N8_57362))) {
(void)({ const Value t125177 = self; ({ const Value t125178[] = {Value(X_57519), Value(l_57520), Value(d_57522), Value(side7_57521), near13_57370, far7_57371, j_57357, ({ const Value t125179[] = {Value(4.0)}; call(h4_57518, undefined, t125179, uint32_t(1)); }), Value(function(w9158, "", 1, {area5_57367, rubble2_57456, out10_57358}, 2))}; invoke(t125177, NM(2863), SITE(85323), t125178, uint32_t(9)); }); });
}
return undefined;
}
// function 47033
Value w9213(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_57860 = c.fn->held_()[0]; const Value s2_57859 = c.fn->held_()[1]; const Value ph_57857 = c.fn->held_()[2]; const Value C5_57862 = c.fn->held_()[3]; const double reach7_57863 = num(c.fn->held_()[4]);  Value x_57865 = c[0]; Value y_57866 = c[1]; 
Value X_57867 = add(x_57865, Value((num(lean5_57860) * (num(y_57866) - 0.82)))); Value m3_57868 = ({ const Value t125708[] = {add(Value((num(X_57867) * 0.7)), s2_57859), Value(({ double t125709 = (num(y_57866) * 0.22); (t125709 + (num(ph_57857) * 0.05)); }))}; call(G.fb_1376, undefined, t125708, uint32_t(2)); }); Value n1_57869 = ({ const Value t125710[] = {add(Value((num(X_57867) * 1.6)), s2_57859), Value(({ double t125711 = (num(y_57866) * 0.13); (t125711 + (num(ph_57857) * 0.09)); }))}; call(G.fb_1376, undefined, t125710, uint32_t(2)); }); Value n22_57870 = ({ const Value t125712[] = {add(Value((num(X_57867) * 4.1)), s2_57859), Value(({ double t125713 = (num(y_57866) * 0.18); (t125713 + (num(ph_57857) * 0.14)); }))}; call(G.fb_1376, undefined, t125712, uint32_t(2)); }); Value b_57871 = ({ const Value t125714[] = {Value(({ double t125715 = (num(x_57865) * 1.9); (t125715 + (num(s2_57859) * 3.0)); })), Value(({ double t125716 = (num(y_57866) * 3.1); (t125716 + (num(ph_57857) * 0.04)); }))}; call(G.fb_1376, undefined, t125714, uint32_t(2)); }); Value b2_57872 = ({ const Value t125717[] = {add(Value((num(x_57865) * 5.2)), s2_57859), Value(({ double t125718 = (num(y_57866) * 7.3); (t125718 + (num(ph_57857) * 0.06)); }))}; call(G.fb_1376, undefined, t125717, uint32_t(2)); });
double v_57873 = 0.0; double cap4_57874 = 0.0;
for (Walk t125719(C5_57862); t125719.next();) { const Value t125720 = listOf(t125719.now()); Value c2_57877 = element(t125720, 0.0); Value w_57878 = element(t125720, 1.0); Value k_57879 = element(t125720, 2.0);
{
double d_57880 = ({ double t125721 = (num(X_57867) - num(c2_57877)); (t125721 / (num(w_57878) * (1.45 - (0.45 * num(y_57866))))); }); double e_57881 = ({ double t125722 = (num(x_57865) - num(c2_57877)); (t125722 / (num(w_57878) * 2.3)); }); double h4_57882 = ({ double t125724 = ({ double t125723 = (num(y_57866) - 0.845); (t125723 - (0.03 * num(b_57871))); }); (t125724 / (less(y_57866, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_57872))))); });
(void)(v_57873 = ({ double t125725 = v_57873; Jmax(t125725, (num(k_57879) * std::exp((((-d_57880) * d_57880) * 1.2)))); }));
(void)(cap4_57874 = ({ double t125726 = cap4_57874; Jmax(t125726, (num(k_57879) * std::exp(((((-e_57881) * e_57881) * 1.6) - (h4_57882 * h4_57882))))); }));
}
}
(void)(v_57873 = ({ double t125730 = v_57873; (t125730 * num(({ const Value t125727[] = {Value(({ double t125729 = ({ double t125728 = (1.0 + (0.55 * num(m3_57868))); (t125728 + (0.3 * num(n1_57869))); }); (t125729 + (0.1 * num(n22_57870))); }))}; call(G.clamp4_220, undefined, t125727, uint32_t(1)); }))); }));
Value foot8_57875 = ((reach7_57863 > 0.0) ? ({ const Value t125731[] = {y_57866, Value((reach7_57863 * (0.6 + (0.8 * num(add(Value(0.5), n1_57869)))))), Value((reach7_57863 + 0.34))}; call(G.ease_223, undefined, t125731, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t125732[] = {y_57866, Value(0.0), Value(0.45)}; call(G.ease_223, undefined, t125732, uint32_t(3)); })))))); double up6_57876 = (1.0 - num(({ const Value t125733[] = {y_57866, Value(0.8), Value(0.9)}; call(G.ease_223, undefined, t125733, uint32_t(3)); })));
(void)(cap4_57874 = ({ Value t125738 = ({ const Value t125734[] = {Value(({ double t125736 = ({ double t125735 = cap4_57874; (t125735 + (0.35 * num(b_57871))); }); (t125736 + (0.14 * num(b2_57872))); })), Value(0.22), Value(0.8)}; call(G.ease_223, undefined, t125734, uint32_t(3)); }); (num(t125738) * num(({ const Value t125737[] = {Value(cap4_57874), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t125737, uint32_t(3)); }))); }));
(void)(G.A_1378 = Value(({ double t125740 = (((0.62 * num(({ const Value t125739[] = {Value(v_57873), Value(0.0), Value(1.05)}; call(G.ease_223, undefined, t125739, uint32_t(3)); }))) * num(foot8_57875)) * up6_57876); Jmax(t125740, (0.92 * cap4_57874)); })));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t125741[] = {Value(({ double t125743 = ({ double t125742 = (0.1 + ((0.62 * v_57873) * up6_57876)); (t125742 + (0.55 * cap4_57874)); }); (t125743 + (0.08 * num(n22_57870))); }))}; call(G.clamp4_220, undefined, t125741, uint32_t(1)); }));
return undefined;
}
// when 49143
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58679 = c[0]; 
return ({ const Value t127632[] = {get(q2_58679, NM(121), SITE(86842)), Value(0.7), Value(0.95)}; call(G.ease_223, undefined, t127632, uint32_t(3)); });
}
// stones 50912
Value w9476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59839 = c[0]; Value A3_59840 = c[1]; 
const Value t130395 = K_59839; needObject(t130395); Value c2_59841 = get(t130395, NM(128), SITE(89123)); Value box10_59842 = get(t130395, NM(82), SITE(89124)); Value css12_59843 = get(t130395, NM(233), SITE(89125)); Value mixc16_59844 = get(t130395, NM(234), SITE(89126)); Value L3_59845 = get(t130395, NM(171), SITE(89127)); Value here3_59846 = get(t130395, NM(120), SITE(89128)); Value f3_59847 = get(t130395, NM(181), SITE(89129)); Value dz_59848 = get(t130395, NM(285), SITE(89130)); Value WHITE32_59849 = get(t130395, NM(1023), SITE(89131)); Value PX_59850 = get(t130395, NM(296), SITE(89132)); Value PY_59851 = get(t130395, NM(297), SITE(89133)); Value world_59852 = get(t130395, NM(119), SITE(89134)); Value time_59853 = get(t130395, NM(123), SITE(89135)); Value h4_59854 = get(here3_59846, NM(1255), SITE(89136)); Value own8_59855 = ({ const Value t130396 = get(get(K_59839, NM(121), SITE(89137)), NM(167), SITE(89138)); truthy(t130396) ? t130396 : Value(0.0); }); Value speed_59856 = ({ Value t130399 = ({ const Value t130397 = self; ({ const Value t130398[] = {own8_59855}; invoke(t130397, NM(1125), SITE(89139), t130398, uint32_t(1)); }); }); add(t130399, get(here3_59846, NM(273), SITE(89140))); }); double climb_59857 = (num(own8_59855) * num(({ const Value t130400 = get(here3_59846, NM(391), SITE(89141)); truthy(t130400) ? t130400 : Value(0.0); }))); Value sky2_59858 = ({ const Value t130401 = self; ({ const Value t130402[] = {K_59839}; invoke(t130401, NM(2944), SITE(89142), t130402, uint32_t(1)); }); }); double big3_59859 = ({ double t130404 = std::sqrt((({ Value t130403 = get(box10_59842, NM(4), SITE(89143)); (num(t130403) * num(get(box10_59842, NM(182), SITE(89144)))); }) / 100000.0)); (t130404 * num(get(self, NM(895), SITE(89145)))); }); double fall3_59860 = 14.0; double fast_59861 = (fall3_59860 / 8.5); Value expo_59862 = ({ const Value t130405[] = {Value((1.15 * num(({ const Value t130406 = get(self, NM(958), SITE(89146)); truthy(t130406) ? t130406 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_220, undefined, t130405, uint32_t(3)); }); Value ice_59863 = ({ const Value t130407[] = {get(L3_59845, NM(48), SITE(89147)), WHITE32_59849, Value(0.75)}; call(mixc16_59844, undefined, t130407, uint32_t(3)); });
(void)({ const Value t130408 = TX(82); set(c2_59841, NM(157), t130408, SITE(89148)); t130408; });
for (Walk t130409(listed({listed({Value(((120.0 * num(h4_59854)) * big3_59859)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_59854)) * big3_59859)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t130409.next();) { const Value t130410 = listOf(t130409.now()); Value n3_59867 = element(t130410, 0.0); Value z0_59868 = element(t130410, 1.0); Value z1_59869 = element(t130410, 2.0); Value w_59870 = element(t130410, 3.0); Value al_59871 = element(t130410, 4.0);
{
(void)({ const Value t130411 = c2_59841; invoke(t130411, NM(159), SITE(89149), nullptr, uint32_t(0)); });
double N8_59872 = Jround((num(n3_59867) * num(({ const Value t130412 = sky2_59858; ({ const Value t130413[] = {Value((num(add(z0_59868, z1_59869)) / 2.0))}; invoke(t130412, NM(1614), SITE(89150), t130413, uint32_t(1)); }); }))));
{ double i_59873 = 0.0;
for (; (i_59873 < N8_59872); (i_59873 = (i_59873 + 1.0))) {
{
double k_59874 = (0.75 + (0.5 * num(({ const Value t130415[] = {Value(63.0), Value(i_59873), z0_59868}; call(G.hash_224, undefined, t130415, uint32_t(3)); })))); Value p_59875 = ({ const Value t130416 = sky2_59858; ({ const Value t130417[] = {add(z0_59868, Value(({ double t130419 = (num(z1_59869) - num(z0_59868)); (t130419 * num(({ const Value t130418[] = {Value(61.0), Value(i_59873), z0_59868}; call(G.hash_224, undefined, t130418, uint32_t(3)); }))); }))), ({ const Value t130420[] = {Value(62.0), Value(i_59873), z0_59868}; call(G.hash_224, undefined, t130420, uint32_t(3)); }), add(add(Value((i_59873 * 200.0)), z0_59868), Value(13.0)), Value((fast_59861 * k_59874)), Value(0.0), Value(0.0)}; invoke(t130416, NM(53), SITE(89151), t130417, uint32_t(6)); }); });
if (!truthy(p_59875)) {
continue;
}
double dx_59876 = ({ double t130421 = (num(speed_59856) * num(expo_59862)); (t130421 * num(get(p_59875, NM(235), SITE(89152)))); }); double dy_59877 = ({ double t130422 = (((fall3_59860 * k_59874) + climb_59857) * num(expo_59862)); (t130422 * num(get(p_59875, NM(235), SITE(89153)))); }); Value l_59878 = ({ const Value t130423[] = {Value(dx_59876), Value(dy_59877), Value(34.0)}; call(G.cut_1476, undefined, t130423, uint32_t(3)); });
(void)({ const Value t130424 = c2_59841; ({ const Value t130425[] = {get(p_59875, NM(7), SITE(89154)), get(p_59875, NM(8), SITE(89155))}; invoke(t130424, NM(166), SITE(89156), t130425, uint32_t(2)); }); });
(void)({ const Value t130426 = c2_59841; ({ const Value t130427[] = {({ Value t130428 = get(p_59875, NM(7), SITE(89157)); add(t130428, Value((dx_59876 * num(l_59878)))); }), Value(({ Value t130429 = get(p_59875, NM(8), SITE(89158)); (num(t130429) - (dy_59877 * num(l_59878))); }))}; invoke(t130426, NM(165), SITE(89159), t130427, uint32_t(2)); }); });
}
} }
(void)({ const Value t130431 = ({ const Value t130430[] = {ice_59863, Value((num(al_59871) * (0.5 + (0.5 * num(get(L3_59845, NM(263), SITE(89160)))))))}; call(css12_59843, undefined, t130430, uint32_t(2)); }); set(c2_59841, NM(158), t130431, SITE(89161)); t130431; });
(void)({ const Value t130432 = w_59870; set(c2_59841, NM(162), t130432, SITE(89162)); t130432; });
(void)({ const Value t130433 = c2_59841; invoke(t130433, NM(163), SITE(89163), nullptr, uint32_t(0)); });
}
}
double P14_59864 = (((num(get(box10_59842, NM(4), SITE(89164))) * 62.0) / num(f3_59847)) + 6.0);
(void)({ const Value t130434 = c2_59841; invoke(t130434, NM(159), SITE(89165), nullptr, uint32_t(0)); });
{ double i_59882 = 0.0; double n3_59883 = Jround(({ double t130437 = ((90.0 * num(h4_59854)) * big3_59859); (t130437 * Jmax(1.0, (P14_59864 / ({ Value t130436 = get(K_59839, NM(118), SITE(89166)); (num(t130436) - num(get(K_59839, NM(117), SITE(89167)))); })))); }));
for (; (i_59882 < n3_59883); (i_59882 = (i_59882 + 1.0))) {
{
double top2_59884 = (0.06 + (0.42 * Jpow(num(({ const Value t130438[] = {Value(64.0), Value(i_59882)}; call(G.hash_224, undefined, t130438, uint32_t(2)); })), 2.0))); double T4_59885 = (2.0 * std::sqrt(((2.0 * top2_59884) / 9.81))); Value u_59886 = ({ double t130440 = (num(time_59853) / (T4_59885 + 0.25)); add(Value(t130440), ({ const Value t130439[] = {Value(65.0), Value(i_59882)}; call(G.hash_224, undefined, t130439, uint32_t(2)); })); }); double j_59887 = std::floor(num(u_59886)); double t_59888 = ((num(u_59886) - j_59887) * (T4_59885 + 0.25));
if ((t_59888 > T4_59885)) {
continue;
}
double z_59889 = (23.0 + (16.0 * num(({ const Value t130441[] = {Value(66.0), Value(i_59882), Value(j_59887)}; call(G.hash_224, undefined, t130441, uint32_t(3)); })))); Value X_59890 = ({ Value t130447 = ({ Value t130444 = get(K_59839, NM(117), SITE(89168)); add(t130444, Value(Jmod((Jmod(({ double t130443 = (num(({ const Value t130442[] = {Value(67.0), Value(i_59882), Value(j_59887)}; call(G.hash_224, undefined, t130442, uint32_t(3)); })) * P14_59864); (t130443 - num(get(K_59839, NM(117), SITE(89169)))); }), P14_59864) + P14_59864), P14_59864))); }); add(t130447, Value((({ double t130446 = (num(({ const Value t130445[] = {Value(68.0), Value(i_59882), Value(j_59887)}; call(G.hash_224, undefined, t130445, uint32_t(3)); })) - 0.5); (t130446 + (num(get(here3_59846, NM(273), SITE(89170))) * 0.04)); }) * t_59888))); }); double m3_59891 = (num(f3_59847) / num(add(Value(z_59889), dz_59848)));
(void)({ Value t130452 = ({ const Value t130448[] = {X_59890, Value(z_59889)}; call(PX_59850, undefined, t130448, uint32_t(2)); }); f9477(t130452, ({ const Value t130449[] = {Value((num(add(({ const Value t130450 = world_59852; ({ const Value t130451[] = {X_59890}; invoke(t130450, NM(40), SITE(89171), t130451, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_59884)) * t_59888)))) - ((4.905 * t_59888) * t_59888))), Value(z_59889)}; call(PY_59851, undefined, t130449, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_59891)), c2_59841); });
}
} }
Value B12_59866 = ({ Value t130453 = G.ART_1313; element(t130453, get(get(K_59839, NM(121), SITE(89172)), NM(56), SITE(89173))); });
if (truthy(({ const Value t130454 = B12_59866; !truthy(t130454) ? t130454 : Value(less(lengthOf(B12_59866, SITE(89174)), Value(2.9), 1)); }))) {
{ double i_59892 = 0.0; double n3_59893 = Jround((16.0 * num(h4_59854)));
for (; (i_59892 < n3_59893); (i_59892 = (i_59892 + 1.0))) {
{
double top2_59894 = (0.1 + (0.5 * num(({ const Value t130456[] = {Value(71.0), Value(i_59892)}; call(G.hash_224, undefined, t130456, uint32_t(2)); })))); double vy_59895 = std::sqrt(((2.0 * 9.81) * top2_59894)); double T4_59896 = (0.42 + (0.2 * num(({ const Value t130457[] = {Value(72.0), Value(i_59892)}; call(G.hash_224, undefined, t130457, uint32_t(2)); })))); Value u_59897 = ({ double t130459 = (num(time_59853) / T4_59896); add(Value(t130459), ({ const Value t130458[] = {Value(73.0), Value(i_59892)}; call(G.hash_224, undefined, t130458, uint32_t(2)); })); }); double j_59898 = std::floor(num(u_59897)); double t_59899 = ((num(u_59897) - j_59898) * T4_59896); double q2_59900 = (num(({ const Value t130460[] = {Value(74.0), Value(i_59892), Value(j_59898)}; call(G.hash_224, undefined, t130460, uint32_t(3)); })) - 0.5); double y_59901 = ({ Value t130462 = get(B12_59866, NM(40), SITE(89175)); (num(t130462) * num(((q2_59900 > 0.2) ? ({ const Value t130461[] = {Value(0.7), Value(0.56), Value(((q2_59900 - 0.2) / 0.3))}; call(G.mix3_221, undefined, t130461, uint32_t(3)); }) : Value(((q2_59900 > 0.08) ? 0.84 : ((q2_59900 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t130469 = ({ Value t130467 = get(A3_59840, NM(1187), SITE(89176)); add(t130467, Value(({ double t130466 = ({ double t130465 = ({ double t130464 = (q2_59900 * num(get(A3_59840, NM(58), SITE(89177)))); (t130464 + (((num(({ const Value t130463[] = {Value(75.0), Value(i_59892), Value(j_59898)}; call(G.hash_224, undefined, t130463, uint32_t(3)); })) - 0.5) * 1.6) * t_59899)); }); (t130465 - (((num(speed_59856) * 0.35) * t_59899) * t_59899)); }); (t130466 * num(get(A3_59840, NM(846), SITE(89178)))); }))); }); double t130470 = ({ Value t130468 = get(A3_59840, NM(1499), SITE(89179)); (num(t130468) - (Jmax(0.0, ((y_59901 + (vy_59895 * t_59899)) - ((4.905 * t_59899) * t_59899))) * num(get(A3_59840, NM(846), SITE(89180))))); }); f9477(t130469, Value(t130470), Jmax(0.6, (0.015 * num(get(A3_59840, NM(846), SITE(89181))))), c2_59841); });
}
} }
}
(void)({ const Value t130472 = ({ const Value t130471[] = {ice_59863, Value((0.9 * (0.45 + (0.55 * num(get(L3_59845, NM(263), SITE(89182)))))))}; call(css12_59843, undefined, t130471, uint32_t(2)); }); set(c2_59841, NM(25), t130472, SITE(89183)); t130472; });
(void)({ const Value t130473 = c2_59841; invoke(t130473, NM(161), SITE(89184), nullptr, uint32_t(0)); });
(void)({ const Value t130474 = c2_59841; invoke(t130474, NM(159), SITE(89185), nullptr, uint32_t(0)); });
for (Walk t130475(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t130475.next();) { Value z_59902 = t130475.now();
{
double m3_59903 = (num(f3_59847) / num(add(z_59902, dz_59848))); double G16_59904 = 0.42;
if (less(get(K_59839, NM(370), SITE(89186)), Value(14.0), 1)) {
break;
}
{ double i_59905 = std::floor((num(get(K_59839, NM(117), SITE(89187))) / G16_59904));
for (; ({ double t130477 = i_59905; (t130477 <= (num(get(K_59839, NM(118), SITE(89188))) / G16_59904)); }); (i_59905 = (i_59905 + 1.0))) {
{
Value q2_59906 = ({ const Value t130478[] = {get(world_59852, NM(106), SITE(89189)), Value(double(i32((2150.0 + (num(z_59902) * 10.0))) | i32(0.0))), Value(i_59905)}; call(G.hash_224, undefined, t130478, uint32_t(3)); });
if (less(q2_59906, Value((0.75 * num(h4_59854))), 1)) {
continue;
}
double X_59907 = ({ double t130479 = (i_59905 * G16_59904); (t130479 + ((G16_59904 * num(q2_59906)) * 1.3)); }); double r_59908 = Jmax(0.45, (0.012 * m3_59903));
(void)({ const Value t130480 = c2_59841; ({ const Value t130481[] = {Value((num(({ const Value t130482[] = {Value(X_59907), z_59902}; call(PX_59850, undefined, t130482, uint32_t(2)); })) - r_59908)), Value((num(({ const Value t130483[] = {({ const Value t130484 = world_59852; ({ const Value t130485[] = {Value(X_59907)}; invoke(t130484, NM(40), SITE(89190), t130485, uint32_t(1)); }); }), add(z_59902, Value((0.8 * (num(({ const Value t130486[] = {get(world_59852, NM(106), SITE(89191)), Value(2151.0), Value(i_59905), z_59902}; call(G.hash_224, undefined, t130486, uint32_t(4)); })) - 0.5))))}; call(PY_59851, undefined, t130483, uint32_t(2)); })) - r_59908)), Value((2.0 * r_59908)), Value((1.6 * r_59908))}; invoke(t130480, NM(214), SITE(89192), t130481, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130488 = ({ const Value t130487[] = {ice_59863, Value((0.55 * (0.45 + (0.55 * num(get(L3_59845, NM(263), SITE(89193)))))))}; call(css12_59843, undefined, t130487, uint32_t(2)); }); set(c2_59841, NM(25), t130488, SITE(89194)); t130488; });
(void)({ const Value t130489 = c2_59841; invoke(t130489, NM(161), SITE(89195), nullptr, uint32_t(0)); });
(void)({ const Value t130490 = TX(666); set(c2_59841, NM(157), t130490, SITE(89196)); t130490; });
return undefined;
}
// d 51162
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60067 = c[0]; Value f3_60068 = c[1]; Value t130722 = c[2]; if (t130722.undef()) t130722 = Value(1.0); Value s2_60069 = t130722; Value lw_60070 = c[3]; 
Value x_60071 = get(self, NM(7), SITE(89366)); Value q2_60072 = ({ const Value t130723[] = {d_60067}; call(G.P22_1492, undefined, t130723, uint32_t(1)); });
if (truthy(f3_60068)) {
{
(void)({ const Value t130724 = f3_60068; set(x_60071, NM(25), t130724, SITE(89367)); t130724; });
(void)({ const Value t130725 = x_60071; ({ const Value t130726[] = {q2_60072}; invoke(t130725, NM(161), SITE(89368), t130726, uint32_t(1)); }); });
}
}
if (truthy(s2_60069)) {
{
(void)({ const Value t130727 = (equal(s2_60069, Value(1.0)) ? G.INK3_1489 : s2_60069); set(x_60071, NM(158), t130727, SITE(89369)); t130727; });
(void)({ const Value t130730 = ({ const Value t130728 = self; ({ const Value t130729[] = {lw_60070}; invoke(t130728, NM(4), SITE(89370), t130729, uint32_t(1)); }); }); set(x_60071, NM(162), t130730, SITE(89371)); t130730; });
(void)({ const Value t130731 = x_60071; ({ const Value t130732[] = {q2_60072}; invoke(t130731, NM(163), SITE(89372), t130732, uint32_t(1)); }); });
}
}
return undefined;
}
// function 51600
Value w9544(const Call& c) { (void)c;     Value p2_60241 = c[0]; 
return ({ const Value t131231 = p2_60241; ({ const Value t131232[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7033), TX(7034)}; invoke(t131231, NM(126), SITE(89648), t131232, uint32_t(6)); }); });
}
// plate2 51709
Value w9554(const Call& c) { (void)c;     Value p_60280 = c[0]; Value lines4_60281 = c[1]; Value t131396 = c[2]; if (t131396.undef()) t131396 = Value(object()); Value s2_60282 = t131396; 
Value w_60283 = ({ const Value t131397 = get(s2_60282, NM(4), SITE(89740)); truthy(t131397) ? t131397 : Value(0.74); }); Value h4_60284 = ({ const Value t131398 = get(s2_60282, NM(182), SITE(89741)); truthy(t131398) ? t131398 : Value(0.3); });
(void)({ const Value t131399 = p_60280; ({ const Value t131400[] = {Value(0.0), Value(0.0), w_60283, h4_60284, ({ const Value t131401 = get(s2_60282, NM(128), SITE(89742)); truthy(t131401) ? t131401 : TX(7075); }), ({ const Value t131402 = get(s2_60282, NM(206), SITE(89743)); truthy(t131402) ? t131402 : TX(7076); }), Value(0.015), Value(0.014)}; invoke(t131399, NM(126), SITE(89744), t131400, uint32_t(8)); }); });
for (Walk t131403(listed({Value(0.03), Value((num(w_60283) - 0.03))})); t131403.next();) { Value a2_60285 = t131403.now();
(void)({ const Value t131404 = p_60280; ({ const Value t131405[] = {a2_60285, Value((num(h4_60284) - 0.03)), Value(0.009), TX(7077), Value(0.0)}; invoke(t131404, NM(112), SITE(89745), t131405, uint32_t(5)); }); });
}
(void)({ const Value t131406 = lines4_60281; ({ const Value t131407[] = {Value(function(w9555, "", 1, {p_60280, w_60283}, 2))}; invoke(t131406, NM(21), SITE(89746), t131407, uint32_t(1)); }); });
return undefined;
}
// hex2 51878
Value w9591(const Call& c) { (void)c;     Value r_60374 = c[0]; Value t131665 = c[1]; if (t131665.undef()) t131665 = Value(6.0); Value n3_60375 = t131665; 
return ({ const Value t131666 = global(NM(154), SITE(89891)); ({ const Value t131667[] = {made(SHAPE(11), {n3_60375}), Value(function(w9592, "", 2, {n3_60375, r_60374}, 2))}; invoke(t131666, NM(100), SITE(89892), t131667, uint32_t(2)); }); });
}
// vinehamlet 59888
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_61803 = c[0]; Value i_61804 = c[1]; Value T4_61805 = c[2]; 
Value P14_61806 = f126(K_61803, T4_61805, made(SHAPE(807), {({ const Value t134794 = K_61803; ({ const Value t134795[] = {Value(0.7), get(T4_61805, NM(235), SITE(91792))}; invoke(t134794, NM(30), SITE(91793), t134795, uint32_t(2)); }); })})); double n3_61807 = (6.0 + double(i32((num(({ const Value t134796 = T4_61805; ({ const Value t134797[] = {Value(1.0)}; invoke(t134796, NM(126), SITE(91794), t134797, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61808 = 1.0;
for (; (q2_61808 >= 0.0); (q2_61808 = (q2_61808 - 1.0))) {
{
if (!truthy(q2_61808)) {
{
(void)({ const Value t134799 = P14_61806; ({ const Value t134800[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134799, NM(151), SITE(91795), t134800, uint32_t(8)); }); });
(void)({ const Value t134801 = P14_61806; ({ const Value t134802[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_61804, NM(106), SITE(91796)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134801, NM(254), SITE(91797), t134802, uint32_t(10)); }); });
(void)({ const Value t134803[] = {P14_61806, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_61804, NM(106), SITE(91798)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1773, undefined, t134803, uint32_t(8)); });
}
}
{ double e_61809 = 0.0;
for (; ({ double t134805 = e_61809; (t134805 < (n3_61807 - (q2_61808 * 2.0))); }); (e_61809 = (e_61809 + 1.0))) {
{
double a2_61810 = ({ double t134810 = (({ double t134806 = (e_61809 - (n3_61807 / 2.0)); (t134806 + q2_61808); }) * 12.0); (t134810 + (5.0 * num(({ const Value t134807 = T4_61805; ({ const Value t134808[] = {Value(2.0), Value(({ double t134809 = e_61809; (t134809 + (q2_61808 * 9.0)); }))}; invoke(t134807, NM(126), SITE(91799), t134808, uint32_t(2)); }); })))); }); double b_61811 = ((q2_61808 * 6.0) - 1.0); double w_61812 = (8.0 + (3.0 * num(({ const Value t134811 = T4_61805; ({ const Value t134812[] = {Value(3.0), Value(({ double t134813 = e_61809; (t134813 + (q2_61808 * 9.0)); }))}; invoke(t134811, NM(126), SITE(91800), t134812, uint32_t(2)); }); })))); bool stone2_61813 = less(({ const Value t134814 = T4_61805; ({ const Value t134815[] = {Value(4.0), Value(({ double t134816 = e_61809; (t134816 + (q2_61808 * 9.0)); }))}; invoke(t134814, NM(126), SITE(91801), t134815, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_61813) {
(void)({ const Value t134817 = P14_61806; ({ const Value t134818[] = {Value(a2_61810), Value(b_61811), Value(w_61812), Value(7.6), Value(3.0), ({ Value t134821 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t134821, double(i32((num(({ const Value t134819 = T4_61805; ({ const Value t134820[] = {Value(5.0), Value(e_61809)}; invoke(t134819, NM(126), SITE(91802), t134820, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t134817, NM(253), SITE(91803), t134818, uint32_t(8)); }); });
} else {
{
(void)({ const Value t134822 = P14_61806; ({ const Value t134823[] = {Value(a2_61810), Value(b_61811), Value(w_61812), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t134822, NM(253), SITE(91804), t134823, uint32_t(8)); }); });
(void)({ const Value t134824 = P14_61806; ({ const Value t134825[] = {Value(a2_61810), Value(b_61811), Value(w_61812), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t134824, NM(82), SITE(91805), t134825, uint32_t(5)); }); });
}
}
(void)({ const Value t134826 = P14_61806; ({ const Value t134827[] = {Value((a2_61810 + 1.4)), Value((b_61811 + 1.4)), Value(2.0), Value(2.0), Value((w_61812 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t134829 = ({ Value t134828 = get(i_61804, NM(106), SITE(91806)); add(t134828, Value(e_61809)); }); add(t134829, Value((q2_61808 * 20.0))); })}; invoke(t134826, NM(254), SITE(91807), t134827, uint32_t(9)); }); });
if (!truthy(q2_61808)) {
(void)({ const Value t134830 = P14_61806; ({ const Value t134831[] = {Value(((a2_61810 + (w_61812 / 2.0)) - 0.6)), Value(b_61811), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t134830, NM(82), SITE(91808), t134831, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// out3 60116
Value w9872(const Call& c) { (void)c;     Value K_61944 = c[0]; 
return Value((less(get(get(K_61944, NM(120), SITE(92092)), NM(103), SITE(92093)), Value(0.3), 0) && less(get(get(K_61944, NM(171), SITE(92094)), NM(352), SITE(92095)), Value((-14.0)), 1)));
}
// single 60541
Value w9934(const Call& c) { (void)c;     Value f3_62227 = c[0]; 
return Value(function(w9935, "", 3, {f3_62227}, 2));
}
// creosote 62230
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63002 = c[0]; 
Value m3_63003 = Value(array());
{ double i_63004 = 0.0;
for (; (i_63004 < 9.0); (i_63004 = (i_63004 + 1.0))) {
{
double a2_63005 = ({ double t137380 = ((-1.05) + ((2.1 * i_63004) / 8.0)); (t137380 + (0.14 * (num(({ const Value t137379[] = {s2_63002, Value(i_63004)}; call(G.hash_224, undefined, t137379, uint32_t(2)); })) - 0.5))); }); double L3_63006 = (0.7 + (0.3 * num(({ const Value t137381[] = {s2_63002, Value(i_63004), Value(2.0)}; call(G.hash_224, undefined, t137381, uint32_t(3)); })))); double x_63007 = (std::sin(a2_63005) * L3_63006); double y_63008 = (std::cos(a2_63005) * L3_63006);
(void)({ const Value t137382 = m3_63003; ({ const Value t137383[] = {({ const Value t137384[] = {Value(0.0), Value(0.0), Value((x_63007 * 0.9)), Value((y_63008 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1897, undefined, t137384, uint32_t(6)); })}; invoke(t137382, NM(2), SITE(93420), t137383, uint32_t(1)); }); });
for (Walk t137385(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t137385.next();) { const Value t137386 = listOf(t137385.now()); Value u_63009 = element(t137386, 0.0); Value r_63010 = element(t137386, 1.0);
(void)({ const Value t137387 = m3_63003; ({ const Value t137388[] = {({ const Value t137389[] = {add(s2_63002, Value(i_63004)), Value(({ double t137391 = (x_63007 * num(u_63009)); (t137391 + (0.05 * (num(({ const Value t137390[] = {s2_63002, Value(i_63004), Value(double(i32((5.0 + (num(u_63009) * 9.0))) | i32(0.0)))}; call(G.hash_224, undefined, t137390, uint32_t(3)); })) - 0.5))); })), Value((y_63008 * num(u_63009))), Value((num(r_63010) * (0.8 + (0.5 * num(({ const Value t137392[] = {s2_63002, Value(i_63004), Value(3.0)}; call(G.hash_224, undefined, t137392, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1904, undefined, t137389, uint32_t(5)); })}; invoke(t137387, NM(2), SITE(93421), t137388, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137393[] = {({ const Value t137394[] = {m3_63003}; call(G.many_1895, undefined, t137394, uint32_t(1)); }), Value(0.8)}; call(G.low3_1896, undefined, t137393, uint32_t(2)); });
}
// function 62712
Value w10141(const Call& c) { (void)c;     Value b_63096 = c[0]; 
return listed({listed({Value((-9.7)), b_63096}), listed({Value(9.7), b_63096})});
}
// slickrock 63854
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value X_63789 = c[0]; Value z_63790 = c[1]; Value base10_63791 = c[2]; Value k_63792 = c[3]; Value sd_63793 = c[4]; 
double off3_63794 = Jmax(0.0, (num(z_63790) - 36.0)); Value q2_63795 = ({ const Value t139815[] = {sd_63793, add(Value(1440.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.16) + 50.0)))}; call(G.noise_225, undefined, t139815, uint32_t(3)); }); Value R3_63796 = ({ const Value t139816[] = {sd_63793, add(Value(1430.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t139816, uint32_t(3)); });
if (less(z_63790, Value(400.0), 0)) {
return Value(({ Value t139819 = ({ Value t139817 = add(base10_63791, Value((off3_63794 * (0.012 + (0.03 * num(R3_63796)))))); add(t139817, Value(((0.6 + (off3_63794 * 0.012)) * num(q2_63795)))); }); (num(t139819) - (1.6 * num(({ const Value t139818[] = {Value(off3_63794), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t139818, uint32_t(3)); })))); }));
}
Value H6_63797 = ({ const Value t139820 = element(G.WALL_1949, z_63790); !t139820.none() ? t139820 : Value((less(z_63790, Value(700.0), 0) ? 17.0 : (less(z_63790, Value(1300.0), 0) ? 40.0 : (less(z_63790, Value(2600.0), 0) ? 92.0 : (less(z_63790, Value(5000.0), 0) ? 170.0 : (less(z_63790, Value(9000.0), 0) ? 260.0 : (less(z_63790, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_63798 = ({ const Value t139821[] = {sd_63793, X_63789, z_63790}; call(G.mesa2_1948, undefined, t139821, uint32_t(3)); }); double up6_63799 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t139822[] = {sd_63793, add(Value(1764.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.7) + 200.0)))}; call(G.noise_225, undefined, t139822, uint32_t(3)); })))));
return ({ Value t139828 = ({ Value t139825 = ({ Value t139824 = ({ Value t139823 = add(base10_63791, Value((off3_63794 * 0.01))); add(t139823, Value((6.0 * num(R3_63796)))); }); add(t139824, Value((1.6 * num(q2_63795)))); }); add(t139825, Value(((num(H6_63797) * num(M7_63798)) * up6_63799))); }); add(t139828, Value((({ double t139827 = (num(H6_63797) * 0.12); (t139827 * Jmax(0.0, num(({ const Value t139826[] = {sd_63793, add(Value(1766.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.06) + 20.0)))}; call(G.noise_225, undefined, t139826, uint32_t(3)); })))); }) * num(M7_63798)))); });
}
// hangars 66712
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64835 = c[0]; Value i_64836 = c[1]; Value T4_64837 = c[2]; 
Value P14_64838 = ({ const Value t142164[] = {K_64835, T4_64837, made(SHAPE(1274), {({ const Value t142165 = K_64835; ({ const Value t142166[] = {Value(0.9), get(T4_64837, NM(235), SITE(96367))}; invoke(t142165, NM(30), SITE(96368), t142166, uint32_t(2)); }); }), Value((less(({ const Value t142167 = T4_64837; ({ const Value t142168[] = {Value(1.0)}; invoke(t142167, NM(126), SITE(96369), t142168, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142164, uint32_t(3)); });
{ double e_64839 = 0.0;
for (; (e_64839 < 3.0); (e_64839 = (e_64839 + 1.0))) {
{
double a2_64840 = ((-78.0) + (e_64839 * 50.0)); Value q2_64841 = ({ Value t142170 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t142170, e_64839); }); Value l_64842 = listed({listed({Value(a2_64840), Value((-3.0))}), listed({Value(a2_64840), Value(7.0)})});
{ double k_64843 = 0.0;
for (; (k_64843 <= 10.0); (k_64843 = (k_64843 + 1.0))) {
(void)({ const Value t142172 = l_64842; ({ const Value t142173[] = {listed({Value((a2_64840 + ((44.0 * k_64843) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_64843) / 10.0)))))})}; invoke(t142172, NM(2), SITE(96370), t142173, uint32_t(1)); }); });
} }
(void)({ const Value t142174 = l_64842; ({ const Value t142175[] = {listed({Value((a2_64840 + 44.0)), Value((-3.0))})}; invoke(t142174, NM(2), SITE(96371), t142175, uint32_t(1)); }); });
(void)({ const Value t142176 = P14_64838; ({ const Value t142177[] = {l_64842, q2_64841}; invoke(t142176, NM(245), SITE(96372), t142177, uint32_t(2)); }); });
(void)({ const Value t142178 = P14_64838; ({ const Value t142179[] = {Value((a2_64840 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t142180 = e_64839; (t142180 == Jmod(num(get(i_64836, NM(106), SITE(96373))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t142178, NM(82), SITE(96374), t142179, uint32_t(5)); }); });
if (({ double t142181 = e_64839; !(t142181 == Jmod(num(get(i_64836, NM(106), SITE(96375))), 3.0)); })) {
(void)({ const Value t142182 = P14_64838; ({ const Value t142183[] = {({ const Value t142184 = global(NM(154), SITE(96376)); ({ const Value t142185[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10474, "", 2, {Value(a2_64840)}, 2))}; invoke(t142184, NM(100), SITE(96377), t142185, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t142182, NM(246), SITE(96378), t142183, uint32_t(3)); }); });
} else {
{
(void)({ const Value t142186[] = {P14_64838, Value((a2_64840 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2054, undefined, t142186, uint32_t(4)); });
(void)({ const Value t142187 = P14_64838; ({ const Value t142188[] = {Value((a2_64840 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t142187, NM(259), SITE(96379), t142188, uint32_t(5)); }); });
}
}
(void)({ const Value t142189 = P14_64838; ({ const Value t142190[] = {({ Value t142191 = listed({TX(4600), TX(5611), TX(6401)}); element(t142191, e_64839); }), Value((a2_64840 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t142189, NM(37), SITE(96380), t142190, uint32_t(5)); }); });
(void)({ const Value t142192 = P14_64838; ({ const Value t142193[] = {Value((a2_64840 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t142192, NM(257), SITE(96381), t142193, uint32_t(4)); }); });
}
} }
(void)({ const Value t142194 = P14_64838; ({ const Value t142195[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t142194, NM(82), SITE(96382), t142195, uint32_t(5)); }); });
(void)({ const Value t142196 = P14_64838; ({ const Value t142197[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_64836, NM(106), SITE(96383))}; invoke(t142196, NM(254), SITE(96384), t142197, uint32_t(9)); }); });
return undefined;
}
// haybarn 67018
Value w10502(const Call& c) { Globals& G = *now_; (void)c;     Value K_65033 = c[0]; Value i_65034 = c[1]; Value T4_65035 = c[2]; 
Value P14_65036 = ({ const Value t142728[] = {K_65033, T4_65035, made(SHAPE(183), {Value((less(({ const Value t142729 = T4_65035; ({ const Value t142730[] = {Value(1.0)}; invoke(t142729, NM(126), SITE(96668), t142730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142728, uint32_t(3)); }); double h4_65037 = (truthy(Jmod(num(get(i_65034, NM(106), SITE(96669))), 3.0)) ? 7.0 : 5.0);

(void)f10503((-15.0), 0.0, 24.0, h4_65037, P14_65036);
(void)({ const Value t142731 = P14_65036; ({ const Value t142732[] = {({ const Value t142735 = ({ const Value t142733 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t142734[] = {Value(0.0), Value(4.0)}; invoke(t142733, NM(211), SITE(96670), t142734, uint32_t(2)); }); }); ({ const Value t142736[] = {Value(function(w10504, "", 1, {}, 2))}; invoke(t142735, NM(16), SITE(96671), t142736, uint32_t(1)); }); }), get(P14_65036, NM(239), SITE(96672)), Value(1.6)}; invoke(t142731, NM(246), SITE(96673), t142732, uint32_t(3)); }); });
(void)({ const Value t142737 = P14_65036; ({ const Value t142738[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t142739 = P14_65036; ({ const Value t142740[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t142739, NM(249), SITE(96674), t142740, uint32_t(1)); }); })}; invoke(t142737, NM(245), SITE(96675), t142738, uint32_t(2)); }); });
(void)f10503(16.0, 0.0, 14.4, 4.8, P14_65036);
(void)({ const Value t142741 = P14_65036; ({ const Value t142742[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t142741, NM(245), SITE(96676), t142742, uint32_t(2)); }); });
{ double e_65047 = 0.0;
for (; (e_65047 < 5.0); (e_65047 = (e_65047 + 1.0))) {
(void)({ const Value t142744 = P14_65036; ({ const Value t142745[] = {Value(((-26.0) + (e_65047 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t142744, NM(231), SITE(96677), t142745, uint32_t(4)); }); });
} }
(void)({ const Value t142746 = K_65033; ({ const Value t142747[] = {made(SHAPE(434), {TX(1284), add(get(i_65034, NM(77), SITE(96678)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t142748 = G.PAINT_2049; element(t142748, Jmod(num(get(i_65034, NM(106), SITE(96679))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65034, NM(108), SITE(96680))) - 1.0)), Value(function(w10505, "", 1, {K_65033, i_65034}, 2))}; invoke(t142746, NM(1475), SITE(96681), t142747, uint32_t(3)); }); });
(void)({ const Value t142749[] = {K_65033, i_65034, Value((num(get(i_65034, NM(108), SITE(96682))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1652), {TX(625), Value(2.0), Value(1.0)})})})}; call(G.people3_2045, undefined, t142749, uint32_t(4)); });
return undefined;
}
// petroglyphs 67441
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65334 = c[0]; Value q2_65335 = c[1]; Value T4_65336 = c[2]; 
Value P14_65337 = f126(K_65334, T4_65336, undefined);
(void)({ const Value t143445 = P14_65337; ({ const Value t143446[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t143445, NM(245), SITE(97168), t143446, uint32_t(2)); }); });
Value c2_65338 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_65339 = Jmax(1.0, (0.09 * num(get(T4_65336, NM(235), SITE(97169)))));
(void)({ const Value t143447 = P14_65337; ({ const Value t143448[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_65338, Value(w_65339)}; invoke(t143447, NM(246), SITE(97170), t143448, uint32_t(3)); }); });
Value s2_65340 = Value(array());
{ double e_65341 = 0.0;
for (; (e_65341 < 18.0); (e_65341 = (e_65341 + 1.0))) {
(void)({ const Value t143450 = s2_65340; ({ const Value t143451[] = {listed({Value((0.1 + (({ double t143452 = std::cos((e_65341 * 0.62)); (t143452 * e_65341); }) * 0.035))), Value((2.1 + (({ double t143453 = std::sin((e_65341 * 0.62)); (t143453 * e_65341); }) * 0.035)))})}; invoke(t143450, NM(2), SITE(97171), t143451, uint32_t(1)); }); });
} }
(void)({ const Value t143454 = P14_65337; ({ const Value t143455[] = {listed({s2_65340}), c2_65338, Value(w_65339)}; invoke(t143454, NM(246), SITE(97172), t143455, uint32_t(3)); }); });
if (truthy(({ const Value t143456[] = {K_65334}; call(G.out5_2062, undefined, t143456, uint32_t(1)); }))) {
(void)({ const Value t143457[] = {K_65334, q2_65335, Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143457, uint32_t(4)); });
}
return undefined;
}
// function 67577
Value w10576(const Call& c) { (void)c;     Value a2_65425 = c[0]; 
return listed({listed({a2_65425, Value(1.02)}), listed({a2_65425, Value(1.36)})});
}
// golfcart 67727
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_65508 = c[0]; Value q2_65509 = c[1]; Value T4_65510 = c[2]; 
Value g_65511 = ({ const Value t143846[] = {K_65508, Value(60.0), Value(4.2), Value((num(({ const Value t143847 = T4_65510; ({ const Value t143848[] = {Value(1.0)}; invoke(t143847, NM(126), SITE(97415), t143848, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143846, uint32_t(4)); }); const Value t143852 = listOf(({ const Value t143849 = T4_65510; ({ const Value t143850[] = {({ Value t143851 = get(q2_65509, NM(77), SITE(97416)); add(t143851, get(g_65511, NM(7), SITE(97417))); })}; invoke(t143849, NM(53), SITE(97418), t143850, uint32_t(1)); }); })); Value x_65512 = element(t143852, 0.0); Value y_65513 = element(t143852, 1.0); Value P14_65514 = ({ Value t143854 = ({ Obj* t143853 = object(3); copyInto(t143853, T4_65510); t143853->put(NM(7), x_65512); t143853->put(NM(8), y_65513); Value{t143853}; }); f126(K_65508, t143854, made(SHAPE(183), {get(g_65511, NM(114), SITE(97419))})); });
(void)({ const Value t143855 = T4_65510; ({ const Value t143856[] = {x_65512, y_65513, Value(1.4)}; invoke(t143855, NM(315), SITE(97420), t143856, uint32_t(3)); }); });
(void)({ const Value t143857 = P14_65514; ({ const Value t143858[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t143857, NM(82), SITE(97421), t143858, uint32_t(5)); }); });
(void)({ const Value t143859[] = {K_65508, get(q2_65509, NM(108), SITE(97422)), ({ const Value t143860 = P14_65514; ({ const Value t143861[] = {Value((-0.3))}; invoke(t143860, NM(83), SITE(97423), t143861, uint32_t(1)); }); }), ({ const Value t143862 = P14_65514; ({ const Value t143863[] = {Value(0.36)}; invoke(t143862, NM(241), SITE(97424), t143863, uint32_t(1)); }); }), get(q2_65509, NM(110), SITE(97425)), made(SHAPE(1291), {TX(2201), ({ const Value t143864 = get(g_65511, NM(114), SITE(97426)); truthy(t143864) ? t143864 : Value(1.0); }), Value(1.0), TX(2097)})}; call(G.manAt_2066, undefined, t143859, uint32_t(6)); });
(void)({ const Value t143865 = P14_65514; ({ const Value t143866[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_65514, NM(239), SITE(97427)), Value(1.0)}; invoke(t143865, NM(246), SITE(97428), t143866, uint32_t(3)); }); });
(void)({ const Value t143867 = P14_65514; ({ const Value t143868[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143867, NM(245), SITE(97429), t143868, uint32_t(2)); }); });
(void)({ const Value t143869 = P14_65514; ({ const Value t143870[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_65514, NM(239), SITE(97430)), Value(1.0)}; invoke(t143869, NM(246), SITE(97431), t143870, uint32_t(3)); }); });
(void)({ const Value t143871 = P14_65514; ({ const Value t143872[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143871, NM(82), SITE(97432), t143872, uint32_t(5)); }); });
for (Walk t143873(listed({Value((-0.8)), Value(0.85)})); t143873.next();) { Value a2_65515 = t143873.now();
(void)({ const Value t143874 = P14_65514; ({ const Value t143875[] = {a2_65515, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143874, NM(231), SITE(97433), t143875, uint32_t(4)); }); });
}
return undefined;
}
// sheepdrive 67910
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_65615 = c[0]; Value q2_65616 = c[1]; Value T4_65617 = c[2]; 
Value g_65618 = ({ const Value t144151[] = {K_65615, Value(90.0), Value(1.0), Value((num(({ const Value t144152 = T4_65617; ({ const Value t144153[] = {Value(1.0)}; invoke(t144152, NM(126), SITE(97599), t144153, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144151, uint32_t(4)); }); Value d_65619 = ({ const Value t144154 = get(g_65618, NM(114), SITE(97600)); truthy(t144154) ? t144154 : Value(1.0); });
{ double e_65620 = 0.0;
for (; (e_65620 < 16.0); (e_65620 = (e_65620 + 1.0))) {
(void)({ const Value t144156 = K_65615; ({ const Value t144157[] = {TX(1235), Value(({ Value t144161 = ({ Value t144158 = get(q2_65616, NM(77), SITE(97601)); add(t144158, get(g_65618, NM(7), SITE(97602))); }); (num(t144161) - (num(d_65619) * ({ double t144160 = (e_65620 * 1.15); (t144160 + (num(({ const Value t144159[] = {get(q2_65616, NM(110), SITE(97603)), Value(e_65620)}; call(G.hash_224, undefined, t144159, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t144163 = get(q2_65616, NM(108), SITE(97604)); add(t144163, Value((num(({ const Value t144162[] = {get(q2_65616, NM(110), SITE(97605)), Value(e_65620), Value(2.0)}; call(G.hash_224, undefined, t144162, uint32_t(3)); })) * 2.4))); }), made(SHAPE(428), {d_65619, Value(({ double t144164 = (num(get(K_65615, NM(123), SITE(97606))) * 4.0); (t144164 + (e_65620 * 1.7)); })), (truthy(Jmod(e_65620, 9.0)) ? TX(7836) : TX(634)), TX(7837)})}; invoke(t144156, NM(946), SITE(97607), t144157, uint32_t(4)); }); });
} }
(void)({ const Value t144165 = K_65615; ({ const Value t144166[] = {TX(513), Value(({ Value t144168 = ({ Value t144167 = get(q2_65616, NM(77), SITE(97608)); add(t144167, get(g_65618, NM(7), SITE(97609))); }); (num(t144168) - (num(d_65619) * 20.6)); })), get(q2_65616, NM(108), SITE(97610)), made(SHAPE(428), {d_65619, Value((num(get(K_65615, NM(123), SITE(97611))) * 7.0)), TX(7838), TX(7830)})}; invoke(t144165, NM(946), SITE(97612), t144166, uint32_t(4)); }); });
(void)f2555(K_65615, q2_65616, ({ Value t144169 = get(g_65618, NM(7), SITE(97613)); (num(t144169) - (num(d_65619) * 23.6)); }), d_65619, 1.0, T4_65617, MISSING);
return undefined;
}
// function 68665
Value w10695(const Call& c) { Globals& G = *now_; (void)c;   const double s2_66108 = num(c.fn->held_()[0]);  Value u_66112 = c[0]; 
return listed({Value((s2_66108 * ({ Value t145441 = f10692((num(u_66112) * 56.0)); (num(t145441) - num(({ const Value t145440[] = {Value(11.0), Value(7.0), u_66112}; call(G.mix3_221, undefined, t145440, uint32_t(3)); }))); }))), Value(({ double t145442 = (num(u_66112) * 56.0); (t145442 - (truthy(u_66112) ? 0.0 : 8.0)); }))});
}
// protea 69920
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66649 = c[0]; 
Value L3_66650 = Value(array()); Value W8_66651 = Value(array());
{ double i_66652 = 0.0;
for (; (i_66652 < 6.0); (i_66652 = (i_66652 + 1.0))) {
{
double a2_66653 = ((-1.0) + ((2.0 * i_66652) / 5.0)); double x_66654 = (std::sin(a2_66653) * 0.5); double y_66655 = (0.4 + ((std::cos(a2_66653) * 0.34) * (0.8 + (0.4 * num(({ const Value t146470[] = {s2_66649, Value(i_66652)}; call(G.hash_224, undefined, t146470, uint32_t(2)); }))))));
(void)({ const Value t146471 = L3_66650; ({ const Value t146472[] = {({ const Value t146473[] = {Value(({ double t146474 = (num(s2_66649) * 5.0); (t146474 + i_66652); })), Value(x_66654), Value(y_66655), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2117, undefined, t146473, uint32_t(7)); })}; invoke(t146471, NM(2), SITE(98920), t146472, uint32_t(1)); }); });
if (less(({ const Value t146475[] = {s2_66649, Value(i_66652), Value(7.0)}; call(G.hash_224, undefined, t146475, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146476 = W8_66651; ({ const Value t146477[] = {listed({listed({Value((x_66654 - 0.05)), Value((y_66655 + 0.14))}), listed({Value((x_66654 - 0.07)), Value((y_66655 + 0.25))}), listed({Value(x_66654), Value((y_66655 + 0.3))}), listed({Value((x_66654 + 0.07)), Value((y_66655 + 0.25))}), listed({Value((x_66654 + 0.05)), Value((y_66655 + 0.14))})})}; invoke(t146476, NM(2), SITE(98921), t146477, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146478[] = {L3_66650, W8_66651}; call(G.many2_2115, undefined, t146478, uint32_t(2)); });
}
// gnus 70281
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value K_66814 = c[0]; Value q2_66815 = c[1]; Value T4_66816 = c[2]; 
(void)({ Value t146711 = (less(({ const Value t146708 = T4_66816; ({ const Value t146709[] = {Value(2.0)}; invoke(t146708, NM(126), SITE(99029), t146709, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7943), TX(7943), TX(1345)}) : TX(7943)); f2607(K_66814, q2_66815, T4_66816, t146711, ({ const Value t146710[] = {T4_66816, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2159, undefined, t146710, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// each 70366
Value w10868(const Call& c) { (void)c;     Value j_66904 = c[0]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66904), 3.0) == 0.0))});
}
// gate 71108
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_67437 = c[0]; Value i_67438 = c[1]; Value T4_67439 = c[2]; 
if (!truthy(({ const Value t148446[] = {K_67437, i_67438, Value((-14.0)), Value(14.0)}; call(G.wide2_2179, undefined, t148446, uint32_t(4)); }))) {
return undefined;
}
Value P14_67440 = ({ const Value t148447[] = {K_67437, i_67438, T4_67439}; call(G.at5_2178, undefined, t148447, uint32_t(3)); }); Value w_67441 = ({ const Value t148448 = T4_67439; ({ const Value t148449[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t148448, NM(240), SITE(100161), t148449, uint32_t(1)); }); });
(void)({ const Value t148450[] = {K_67437, P14_67440, get(T4_67439, NM(240), SITE(100162)), get(i_67438, NM(106), SITE(100163)), made(SHAPE(1752), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t148451[] = {K_67437}; call(G.lampOn2_2176, undefined, t148451, uint32_t(1)); })})}; call(G.tinhouse_6236, undefined, t148450, uint32_t(5)); });
(void)({ const Value t148452 = P14_67440; ({ const Value t148453[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t148454 = T4_67439; ({ const Value t148455[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t148454, NM(240), SITE(100164), t148455, uint32_t(1)); }); })}; invoke(t148452, NM(82), SITE(100165), t148453, uint32_t(5)); }); });
(void)({ const Value t148456 = P14_67440; ({ const Value t148457[] = {TX(7994), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t148458 = K_67437; ({ const Value t148459[] = {G.WHITE10_2146, Value(0.9)}; invoke(t148458, NM(233), SITE(100166), t148459, uint32_t(2)); }); })}; invoke(t148456, NM(37), SITE(100167), t148457, uint32_t(5)); }); });
for (Walk t148460(listed({Value(0.0), Value(7.0)})); t148460.next();) { Value a2_67442 = t148460.now();
{
(void)({ const Value t148461 = P14_67440; ({ const Value t148462[] = {Value((num(a2_67442) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_67441}; invoke(t148461, NM(82), SITE(100168), t148462, uint32_t(5)); }); });
(void)({ const Value t148463 = P14_67440; ({ const Value t148464[] = {Value((num(a2_67442) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t148465 = T4_67439; ({ const Value t148466[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t148465, NM(240), SITE(100169), t148466, uint32_t(1)); }); })}; invoke(t148463, NM(82), SITE(100170), t148464, uint32_t(5)); }); });
}
}
(void)({ const Value t148467 = P14_67440; ({ const Value t148468[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_67441, Value(Jmax(1.6, (0.14 * num(get(P14_67440, NM(235), SITE(100171))))))}; invoke(t148467, NM(246), SITE(100172), t148468, uint32_t(3)); }); });
(void)({ const Value t148469 = P14_67440; ({ const Value t148470[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t148471 = T4_67439; ({ const Value t148472[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t148471, NM(240), SITE(100173), t148472, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_67440, NM(235), SITE(100174))))))}; invoke(t148469, NM(246), SITE(100175), t148470, uint32_t(3)); }); });
(void)({ const Value t148473 = K_67437; ({ const Value t148474[] = {Value((num(get(i_67438, NM(77), SITE(100176))) - 2.0)), Value((num(get(i_67438, NM(108), SITE(100177))) - 0.6)), ({ Obj* t148475 = object(6); copyInto(t148475, ({ const Value t148476 = K_67437; ({ const Value t148477[] = {Value(Jmod(num(get(i_67438, NM(106), SITE(100178))), 61.0))}; invoke(t148476, NM(353), SITE(100179), t148477, uint32_t(1)); }); })); t148475->put(NM(130), TX(7995)); t148475->put(NM(131), TX(7996)); t148475->put(NM(143), Value(1.0)); t148475->put(NM(144), TX(7996)); t148475->put(NM(113), ((std::fabs(({ Value t148478 = get(i_67438, NM(77), SITE(100180)); (num(t148478) - num(get(K_67437, NM(77), SITE(100181)))); })) < 60.0) ? TX(959) : TX(61))); Value{t148475}; })}; invoke(t148473, NM(125), SITE(100182), t148474, uint32_t(3)); }); });
(void)({ const Value t148479 = K_67437; ({ const Value t148480[] = {Value((num(get(i_67438, NM(77), SITE(100183))) - 7.0)), Value((num(get(i_67438, NM(108), SITE(100184))) - 0.6)), ({ Obj* t148481 = object(3); copyInto(t148481, ({ const Value t148482 = K_67437; ({ const Value t148483[] = {Value(Jmod(num(get(i_67438, NM(106), SITE(100185))), 59.0))}; invoke(t148482, NM(353), SITE(100186), t148483, uint32_t(1)); }); })); t148481->put(NM(113), TX(866)); t148481->put(NM(538), TX(928)); Value{t148481}; })}; invoke(t148479, NM(125), SITE(100187), t148480, uint32_t(3)); }); });
return undefined;
}
// pitch 71302
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value K_67558 = c[0]; Value i_67559 = c[1]; Value T4_67560 = c[2]; 
if (!truthy(({ const Value t148885[] = {K_67558, i_67559, Value((-38.0)), Value(38.0)}; call(G.wide2_2179, undefined, t148885, uint32_t(4)); }))) {
return undefined;
}
const Value t148886 = K_67558; needObject(t148886); Value c2_67561 = get(t148886, NM(128), SITE(100479)); Value PX_67562 = get(t148886, NM(296), SITE(100480)); Value PY_67563 = get(t148886, NM(297), SITE(100481)); Value y_67564 = ({ const Value t148887 = get(K_67558, NM(78), SITE(100482)); ({ const Value t148888[] = {get(i_67559, NM(77), SITE(100483)), get(i_67559, NM(108), SITE(100484))}; invoke(t148887, NM(53), SITE(100485), t148888, uint32_t(2)); }); }); Value wood4_67566 = ({ const Value t148889 = T4_67560; ({ const Value t148890[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t148889, NM(240), SITE(100486), t148890, uint32_t(1)); }); });
(void)({ const Value t148891 = c2_67561; invoke(t148891, NM(159), SITE(100487), nullptr, uint32_t(0)); });
(void)({ const Value t148892 = c2_67561; ({ const Value t148893[] = {({ const Value t148894[] = {Value((num(get(i_67559, NM(77), SITE(100488))) - 33.0)), Value((num(get(i_67559, NM(108), SITE(100489))) - 6.0))}; call(PX_67562, undefined, t148894, uint32_t(2)); }), f10994(Value((num(get(i_67559, NM(108), SITE(100490))) - 6.0)), PY_67563, y_67564)}; invoke(t148892, NM(166), SITE(100491), t148893, uint32_t(2)); }); });
(void)({ const Value t148895 = c2_67561; ({ const Value t148896[] = {({ const Value t148897[] = {add(get(i_67559, NM(77), SITE(100492)), Value(33.0)), Value((num(get(i_67559, NM(108), SITE(100493))) - 6.0))}; call(PX_67562, undefined, t148897, uint32_t(2)); }), f10994(Value((num(get(i_67559, NM(108), SITE(100494))) - 6.0)), PY_67563, y_67564)}; invoke(t148895, NM(165), SITE(100495), t148896, uint32_t(2)); }); });
(void)({ const Value t148898 = c2_67561; ({ const Value t148899[] = {({ const Value t148900[] = {add(get(i_67559, NM(77), SITE(100496)), Value(33.0)), add(get(i_67559, NM(108), SITE(100497)), Value(13.0))}; call(PX_67562, undefined, t148900, uint32_t(2)); }), f10994(add(get(i_67559, NM(108), SITE(100498)), Value(13.0)), PY_67563, y_67564)}; invoke(t148898, NM(165), SITE(100499), t148899, uint32_t(2)); }); });
(void)({ const Value t148901 = c2_67561; ({ const Value t148902[] = {({ const Value t148903[] = {Value((num(get(i_67559, NM(77), SITE(100500))) - 33.0)), add(get(i_67559, NM(108), SITE(100501)), Value(13.0))}; call(PX_67562, undefined, t148903, uint32_t(2)); }), f10994(add(get(i_67559, NM(108), SITE(100502)), Value(13.0)), PY_67563, y_67564)}; invoke(t148901, NM(165), SITE(100503), t148902, uint32_t(2)); }); });
(void)({ const Value t148904 = c2_67561; invoke(t148904, NM(164), SITE(100504), nullptr, uint32_t(0)); });
(void)({ const Value t148911 = ({ const Value t148905 = K_67558; ({ const Value t148906[] = {({ const Value t148907 = K_67558; ({ const Value t148908[] = {get(i_67559, NM(108), SITE(100505)), ({ const Value t148909 = get(K_67558, NM(171), SITE(100506)); ({ const Value t148910[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t148909, NM(267), SITE(100507), t148910, uint32_t(1)); }); })}; invoke(t148907, NM(284), SITE(100508), t148908, uint32_t(2)); }); }), Value(0.8)}; invoke(t148905, NM(233), SITE(100509), t148906, uint32_t(2)); }); }); set(c2_67561, NM(25), t148911, SITE(100510)); t148911; });
(void)({ const Value t148912 = c2_67561; invoke(t148912, NM(161), SITE(100511), nullptr, uint32_t(0)); });
for (Walk t148913(listed({Value((-32.0)), Value(32.0)})); t148913.next();) { Value a2_67568 = t148913.now();
{
Value P14_67569 = ({ const Value t148914[] = {K_67558, i_67559, T4_67560, a2_67568}; call(G.at5_2178, undefined, t148914, uint32_t(4)); });
(void)({ const Value t148915 = P14_67569; ({ const Value t148916[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_67566, Value(Jmax(1.4, (0.12 * num(get(P14_67569, NM(235), SITE(100512))))))}; invoke(t148915, NM(246), SITE(100513), t148916, uint32_t(3)); }); });
}
}
(void)({ const Value t148917[] = {K_67558, ({ const Value t148918[] = {K_67558, get(i_67559, NM(106), SITE(100514)), Value(0.0)}; call(G.day10_2141, undefined, t148918, uint32_t(3)); }), Value(function(w10995, "", 0, {K_67558, i_67559, T4_67560}, 2))}; call(G.show_2143, undefined, t148917, uint32_t(3)); });
return undefined;
}
// function 72140
Value w11059(const Call& c) { (void)c;   const Value heap5_67904 = c.fn->held_()[0]; const Value land_67898 = c.fn->held_()[1]; const Value k_67900 = c.fn->held_()[2];   
return ({ const Value t149914 = ({ const Value t149910 = ({ const Value t149905 = heap5_67904; !truthy(t149905) ? t149905 : Value(!truthy(({ Value t149902; t149902 = ({ const Value t149903 = get(land_67898, NM(1428), SITE(101148)); if (t149903.none()) goto L149901; ({ const Value t149904[] = {k_67900}; invoke(t149903, NM(57), SITE(101149), t149904, uint32_t(1)); }); }); L149901: t149902; }))); }); !truthy(t149910) ? t149910 : Value(!truthy(({ Value t149907; t149907 = ({ const Value t149908 = get(land_67898, NM(1424), SITE(101150)); if (t149908.none()) goto L149906; ({ const Value t149909[] = {k_67900}; invoke(t149908, NM(57), SITE(101151), t149909, uint32_t(1)); }); }); L149906: t149907; }))); }); !truthy(t149914) ? t149914 : Value(!truthy(({ Value t149912; t149912 = ({ const Value t149913 = get(land_67898, NM(1493), SITE(101152)); if (t149913.none()) goto L149911; element(t149913, k_67900); }); L149911: t149912; }))); });
}
// function 72747
Value w11131(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_68124 = c.fn->held_()[0]; const Value mat5_68123 = c.fn->held_()[1]; const Value K_68119 = c.fn->held_()[2]; const Value i_68120 = c.fn->held_()[3]; const Value z_68122 = c.fn->held_()[4];   
{ double e_68127 = 0.0;
for (; (e_68127 < 4.0); (e_68127 = (e_68127 + 1.0))) {
{
double x_68128 = ((-3.6) + (e_68127 * 1.1));
(void)({ const Value t150641 = P14_68124; ({ const Value t150642[] = {listed({listed({Value((x_68128 - 0.7)), Value(0.0)}), listed({Value((x_68128 - 0.5)), Value(0.8)}), listed({Value(x_68128), Value(1.1)}), listed({Value((x_68128 + 0.5)), Value(0.8)}), listed({Value((x_68128 + 0.7)), Value(0.0)})}), ({ const Value t150643[] = {listed({Value((112.0 + (8.0 * e_68127))), Value(146.0), Value(70.0)})}; call(mat5_68123, undefined, t150643, uint32_t(1)); })}; invoke(t150641, NM(245), SITE(101581), t150642, uint32_t(2)); }); });
}
} }
{ double e_68129 = 0.0;
for (; (e_68129 < 7.0); (e_68129 = (e_68129 + 1.0))) {
{
double u_68130 = Jmod(({ double t150647 = (num(get(K_68119, NM(123), SITE(101582))) * 0.05); (t150647 + (({ double t150646 = e_68129; (t150646 + (0.7 * num(({ const Value t150645[] = {get(i_68120, NM(106), SITE(101583)), Value(e_68129), Value(41.0)}; call(G.hash_224, undefined, t150645, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_68131 = (u_68130 > 0.5); double x_68132 = ((-14.0) + (15.0 * (back5_68131 ? (2.0 - (2.0 * u_68130)) : (2.0 * u_68130))));
(void)({ const Value t150648 = K_68119; ({ const Value t150649[] = {add(get(i_68120, NM(77), SITE(101584)), Value(x_68132)), Value(({ double t150650 = (num(z_68122) - 1.8); (t150650 - (0.3 * double(i32(e_68129) & i32(1.0)))); })), ({ Obj* t150651 = object(3); copyInto(t150651, ({ const Value t150652 = K_68119; ({ const Value t150653[] = {Value(double(i32(num(({ Value t150654 = get(i_68120, NM(106), SITE(101585)); add(t150654, Value(e_68129)); }))) & i32(1023.0)))}; invoke(t150652, NM(353), SITE(101586), t150653, uint32_t(1)); }); })); t150651->put(NM(114), Value((back5_68131 ? (-1.0) : 1.0))); t150651->put(NM(111), Value(({ double t150655 = (num(get(K_68119, NM(123), SITE(101587))) * 5.0); (t150655 + e_68129); }))); Value{t150651}; })}; invoke(t150648, NM(125), SITE(101588), t150649, uint32_t(3)); }); });
if (!back5_68131) {
(void)({ const Value t150656 = P14_68124; ({ const Value t150657[] = {listed({listed({Value((x_68132 - 0.36)), Value(1.7)}), listed({Value((x_68132 - 0.3)), Value(2.1)}), listed({Value((x_68132 + 0.3)), Value(2.1)}), listed({Value((x_68132 + 0.36)), Value(1.7)})}), ({ const Value t150658[] = {(truthy(double(i32(e_68129) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_68123, undefined, t150658, uint32_t(1)); })}; invoke(t150656, NM(245), SITE(101589), t150657, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// washing 73772
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K_68424 = c[0]; Value P14_68425 = c[1]; Value a2_68426 = c[2]; Value b_68427 = c[3]; Value h4_68428 = c[4]; Value seed2_68429 = c[5]; Value fill_68430 = c[6]; 
double n3_68431 = Jmax(3.0, double(i32(((num(b_68427) - num(a2_68426)) / 0.8)) | i32(0.0)));
(void)({ const Value t151180 = P14_68425; ({ const Value t151181[] = {listed({listed({listed({a2_68426, Value(0.0)}), listed({a2_68426, h4_68428})}), listed({listed({b_68427, Value(0.0)}), listed({b_68427, h4_68428})}), listed({listed({a2_68426, h4_68428}), listed({Value((num(add(a2_68426, b_68427)) / 2.0)), Value((num(h4_68428) - 0.2))}), listed({b_68427, h4_68428})})})}; invoke(t151180, NM(246), SITE(101871), t151181, uint32_t(1)); }); });
if (less(get(get(K_68424, NM(120), SITE(101872)), NM(103), SITE(101873)), Value(0.3), 1)) {
return undefined;
}
{ double e_68432 = 0.0;
for (; (e_68432 < n3_68431); (e_68432 = (e_68432 + 1.0))) {
{
Value x_68433 = ({ Value t151184 = add(a2_68426, Value(0.4)); add(t151184, Value((({ double t151183 = ((num(b_68427) - num(a2_68426)) - 0.8); (t151183 * e_68432); }) / n3_68431))); }); double s2_68434 = (0.06 * std::sin(({ double t151185 = (num(get(K_68424, NM(123), SITE(101874))) * 1.7); (t151185 + e_68432); })));
(void)({ const Value t151186 = P14_68425; ({ const Value t151187[] = {listed({listed({x_68433, Value((num(h4_68428) - 0.12))}), listed({add(x_68433, Value(0.5)), Value((num(h4_68428) - 0.12))}), listed({add(add(x_68433, Value(0.5)), Value(s2_68434)), Value(({ double t151189 = (num(h4_68428) - 0.8); (t151189 - (0.3 * num(({ const Value t151188[] = {seed2_68429, Value(e_68432)}; call(G.hash_224, undefined, t151188, uint32_t(2)); })))); }))}), listed({add(x_68433, Value(s2_68434)), Value(({ double t151191 = (num(h4_68428) - 0.8); (t151191 - (0.3 * num(({ const Value t151190[] = {seed2_68429, Value(e_68432)}; call(G.hash_224, undefined, t151190, uint32_t(2)); })))); }))})}), ({ const Value t151192[] = {({ Value t151194 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t151194, double(i32((num(({ const Value t151193[] = {seed2_68429, Value(e_68432), Value(3.0)}; call(G.hash_224, undefined, t151193, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_68430, undefined, t151192, uint32_t(1)); })}; invoke(t151186, NM(245), SITE(101875), t151187, uint32_t(2)); }); });
}
} }
return undefined;
}
// atlas 77228
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value X_70408 = c[0]; Value z_70409 = c[1]; Value base10_70410 = c[2]; Value k_70411 = c[3]; Value sd_70412 = c[4]; 
Value n3_70413 = ({ const Value t156937[] = {sd_70412, k_70411, X_70408, z_70409}; call(G.roll_2354, undefined, t156937, uint32_t(4)); }); double off3_70414 = Jmax(0.0, (num(z_70409) - 45.0)); double low9_70415 = (({ double t156943 = (num(base10_70410) - ({ double t156940 = (5.0 * num(({ const Value t156938[] = {z_70409, Value(60.0), Value(110.0)}; call(G.ease_223, undefined, t156938, uint32_t(3)); }))); (t156940 * (1.0 - num(({ const Value t156939[] = {z_70409, Value(260.0), Value(420.0)}; call(G.ease_223, undefined, t156939, uint32_t(3)); })))); })); (t156943 + ({ Value t156942 = ({ const Value t156941[] = {z_70409, Value(260.0), Value(900.0)}; call(G.ease_223, undefined, t156941, uint32_t(3)); }); (num(t156942) * (34.0 + (30.0 * num(n3_70413)))); })); }) + (Jmin(off3_70414, 4000.0) * 0.02));
if (less(z_70409, Value(3000.0), 0)) {
return Value((low9_70415 + (less(z_70409, Value(1000.0), 1) ? (60.0 * num(({ const Value t156944[] = {({ const Value t156945[] = {sd_70412, add(k_70411, Value(300.0)), Value((num(X_70408) / ((num(z_70409) * 0.1) + 200.0)))}; call(G.noise_225, undefined, t156945, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_223, undefined, t156944, uint32_t(3)); }))) : 0.0)));
}
Value a2_70416 = ({ const Value t156946[] = {sd_70412, k_70411, Value((num(X_70408) / ((num(z_70409) * 0.13) + 900.0)))}; call(G.ridge4_2355, undefined, t156946, uint32_t(3)); }); Value b_70417 = ({ const Value t156947[] = {sd_70412, add(k_70411, Value(40.0)), Value((num(X_70408) / ((num(z_70409) * 0.04) + 260.0)))}; call(G.ridge4_2355, undefined, t156947, uint32_t(3)); });
return Value((low9_70415 + ({ double t156949 = (less(z_70409, Value(7000.0), 0) ? 300.0 : (less(z_70409, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t156949 * ({ double t156948 = (0.3 + (0.55 * Jpow(num(a2_70416), 1.5))); (t156948 + ((0.2 * num(b_70417)) * num(b_70417))); })); })));
}
// claymosque 78075
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_70762 = c[0]; Value i_70763 = c[1]; Value T4_70764 = c[2]; 
const Value t157974 = T4_70764; needObject(t157974); Value r_70765 = get(t157974, NM(126), SITE(106098)); Value P14_70766 = ({ const Value t157975[] = {K_70762, T4_70764, Value(1.0), Value(2.0)}; call(G.P02_2347, undefined, t157975, uint32_t(4)); }); Value q2_70767 = element(G.MUD_2364, 3.0); Value col_70768 = ({ const Value t157976 = T4_70764; ({ const Value t157977[] = {q2_70767}; invoke(t157976, NM(240), SITE(106099), t157977, uint32_t(1)); }); }); Value wood4_70769 = ({ const Value t157978 = T4_70764; ({ const Value t157979[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t157978, NM(240), SITE(106100), t157979, uint32_t(1)); }); }); Value l_70770 = Value(array());
(void)({ const Value t157980 = P14_70766; ({ const Value t157981[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t157982 = T4_70764; ({ const Value t157983[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t157982, NM(240), SITE(106101), t157983, uint32_t(1)); }); })}; invoke(t157980, NM(245), SITE(106102), t157981, uint32_t(2)); }); });
double w_70771 = 22.0;
(void)({ const Value t157984 = P14_70766; ({ const Value t157985[] = {Value((-w_70771)), Value(2.2), Value((2.0 * w_70771)), Value(8.0), col_70768}; invoke(t157984, NM(82), SITE(106103), t157985, uint32_t(5)); }); });
{ double e_70772 = 0.0;
for (; (e_70772 < 14.0); (e_70772 = (e_70772 + 1.0))) {
{
double a2_70773 = (((-w_70771) + 0.6) + (e_70772 * 3.3));
(void)({ const Value t157987 = P14_70766; ({ const Value t157988[] = {listed({listed({Value((a2_70773 - 0.7)), Value(2.2)}), listed({Value((a2_70773 - 0.5)), Value(9.0)}), listed({Value((a2_70773 - 0.5)), Value(11.6), Value(a2_70773), Value(12.2)}), listed({Value((a2_70773 + 0.5)), Value(11.6), Value((a2_70773 + 0.5)), Value(9.0)}), listed({Value((a2_70773 + 0.7)), Value(2.2)})}), col_70768}; invoke(t157987, NM(481), SITE(106104), t157988, uint32_t(2)); }); });
}
} }
for (Walk t157989(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t157989.next();) { const Value t157990 = listOf(t157989.now()); Value a2_70774 = element(t157990, 0.0); Value h4_70775 = element(t157990, 1.0); Value u_70776 = element(t157990, 2.0);
{
(void)({ const Value t157991 = P14_70766; ({ const Value t157992[] = {listed({listed({Value((num(a2_70774) - num(u_70776))), Value(2.2)}), listed({Value((num(a2_70774) - (num(u_70776) * 0.8))), Value((num(h4_70775) - 3.0))}), listed({Value((num(a2_70774) - (num(u_70776) * 0.7))), Value((num(h4_70775) - 1.4)), Value((num(a2_70774) - 0.3)), h4_70775}), listed({add(a2_70774, Value(0.3)), h4_70775}), listed({add(a2_70774, Value((num(u_70776) * 0.7))), Value((num(h4_70775) - 1.4)), add(a2_70774, Value((num(u_70776) * 0.8))), Value((num(h4_70775) - 3.0))}), listed({add(a2_70774, u_70776), Value(2.2)})}), col_70768}; invoke(t157991, NM(481), SITE(106105), t157992, uint32_t(2)); }); });
(void)({ const Value t157993 = P14_70766; ({ const Value t157994[] = {listed({listed({listed({a2_70774, h4_70775}), listed({a2_70774, add(h4_70775, Value(1.0))})})}), wood4_70769, Value(1.2)}; invoke(t157993, NM(246), SITE(106106), t157994, uint32_t(3)); }); });
(void)({ const Value t157995 = P14_70766; ({ const Value t157996[] = {a2_70774, add(h4_70775, Value(1.2)), Value(0.28), ({ const Value t157997 = T4_70764; ({ const Value t157998[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t157997, NM(240), SITE(106107), t157998, uint32_t(1)); }); })}; invoke(t157995, NM(231), SITE(106108), t157996, uint32_t(4)); }); });
{ double y_70777 = 0.0;
for (; (y_70777 < 4.0); (y_70777 = (y_70777 + 1.0))) {
for (Walk t158000(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t158000.next();) { Value d_70778 = t158000.now();
(void)({ const Value t158001 = l_70770; ({ const Value t158002[] = {listed({listed({Value((num(add(a2_70774, Value((num(d_70778) * num(u_70776))))) - 0.1)), Value((5.0 + (y_70777 * 2.5)))}), listed({add(add(a2_70774, Value((num(d_70778) * num(u_70776)))), Value(0.75)), Value((5.1 + (y_70777 * 2.5)))})})}; invoke(t158001, NM(2), SITE(106109), t158002, uint32_t(1)); }); });
}
} }
(void)({ const Value t158003 = P14_70766; ({ const Value t158004[] = {Value((num(a2_70774) - 0.3)), Value((num(h4_70775) - 3.6)), Value(0.6), Value(0.9), ({ const Value t158005[] = {K_70762, Value(0.5)}; call(G.shade6_2349, undefined, t158005, uint32_t(2)); })}; invoke(t158003, NM(82), SITE(106110), t158004, uint32_t(5)); }); });
(void)({ const Value t158006 = P14_70766; ({ const Value t158007[] = {Value((num(a2_70774) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_70769}; invoke(t158006, NM(82), SITE(106111), t158007, uint32_t(5)); }); });
}
}
{ double e_70779 = 0.0;
for (; (e_70779 < 11.0); (e_70779 = (e_70779 + 1.0))) {
if (!(Jmod(e_70779, 4.0) == 2.0)) {
(void)({ const Value t158009 = l_70770; ({ const Value t158010[] = {listed({listed({Value(((-19.0) + (e_70779 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_70779 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_70779 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_70779 * 3.7))), Value(9.1)})})}; invoke(t158009, NM(2), SITE(106112), t158010, uint32_t(2)); }); });
}
} }
(void)({ const Value t158011 = P14_70766; ({ const Value t158012[] = {l_70770, wood4_70769, Value(Jmax(1.0, (0.2 * num(get(T4_70764, NM(235), SITE(106113))))))}; invoke(t158011, NM(246), SITE(106114), t158012, uint32_t(3)); }); });
(void)({ const Value t158013[] = {K_70762, P14_70766, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2351, undefined, t158013, uint32_t(4)); });
(void)({ const Value t158014[] = {K_70762, ({ const Value t158015[] = {K_70762, get(i_70763, NM(106), SITE(106115))}; call(G.day10_2141, undefined, t158015, uint32_t(2)); }), Value(function(w11482, "", 0, {K_70762, i_70763}, 2))}; call(G.show_2143, undefined, t158014, uint32_t(3)); });
if (less(get(get(K_70762, NM(171), SITE(106116)), NM(203), SITE(106117)), Value(0.01), 1)) {
(void)({ const Value t158016[] = {K_70762, P14_70766, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158016, uint32_t(6)); });
}
(void)({ r_70765; undefined; });
return undefined;
}
// plain4 78643
Value w11552(const Call& c) { (void)c;     Value t159214 = c[0]; if (t159214.undef()) t159214 = Value(object()); const Value t159215 = t159214; needObject(t159215); Value t159216 = get(t159215, NM(450), SITE(106913)); if (t159216.undef()) t159216 = Value(260.0); Value low9_71187 = t159216; Value t159217 = get(t159215, NM(3027), SITE(106914)); if (t159217.undef()) t159217 = Value(1.4); Value bumps_71188 = t159217; Value t159218 = get(t159215, NM(645), SITE(106915)); if (t159218.undef()) t159218 = Value(0.002); Value lift6_71189 = t159218; 
return Value(function(w11553, "", 5, {bumps_71188, lift6_71189, low9_71187}, 2));
}
// snow 78760
Value w11569(const Call& c) { (void)c;     Value d_71288 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_71288) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 79241
Value w11585(const Call& c) { (void)c;     Value r_71305 = c[0]; 
return (less(r_71305, Value(0.74), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71305, Value(0.84), 0) ? listed({TX(1972), Value(4.0), Value(8.0)}) : (less(r_71305, Value(0.92), 0) ? listed({TX(8012), Value(3.0), Value(6.0)}) : listed({TX(110), Value(0.5), Value(1.8)}))));
}
// sit 79954
Value w11609(const Call& c) { (void)c;     Value S37_71338 = c[0]; Value x_71339 = c[1]; Value e_71340 = c[2]; Value t159355 = c[3]; if (t159355.undef()) t159355 = Value(object()); Value q2_71341 = t159355; 
return ({ const Value t159356 = get(S37_71338, NM(988), SITE(106935)); ({ const Value t159357[] = {add(get(S37_71338, NM(83), SITE(106936)), x_71339), Value(({ Value t159359 = get(S37_71338, NM(108), SITE(106937)); (num(t159359) - num(({ const Value t159358 = get(q2_71341, NM(197), SITE(106938)); truthy(t159358) ? t159358 : Value(0.3); }))); })), ({ Obj* t159360 = object(4); copyInto(t159360, ({ const Value t159361 = get(S37_71338, NM(988), SITE(106939)); ({ const Value t159362[] = {Value(double(i32(num(add(Value((num(get(S37_71338, NM(110), SITE(106940))) * 7.0)), e_71340))) & i32(4095.0)))}; invoke(t159361, NM(353), SITE(106941), t159362, uint32_t(1)); }); })); t159360->put(NM(113), TX(866)); t159360->put(NM(538), TX(1044)); copyInto(t159360, q2_71341); Value{t159360}; })}; invoke(t159356, NM(125), SITE(106942), t159357, uint32_t(3)); }); });
}
// night5 80436
Value w11682(const Call& c) { (void)c;     Value e_71597 = c[0]; 
return Value(less(get(e_71597, NM(203), SITE(107381)), Value(0.75), 1));
}
// seaoats 81480
Value w11760(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160501[] = {G.seaoats_2493}; call(G.soft4_2494, undefined, t160501, uint32_t(1)); });
}
// function 82265
Value w11804(const Call& c) { (void)c;   const double w_72204 = num(c.fn->held_()[0]);  Value __72207 = c[0]; Value e_72208 = c[1]; 
return listed({listed({Value(((((-w_72204) / 2.0) - 2.0) + ((num(e_72208) * (w_72204 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_72204) / 2.0) - 2.0) + ((num(e_72208) * (w_72204 + 4.0)) / 6.0))), Value(3.4)})});
}
// evac 83098
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_72780 = c[0]; Value q2_72781 = c[1]; Value T4_72782 = c[2]; 
Value P14_72783 = ({ const Value t163409[] = {K_72780, T4_72782}; call(G.small6_2477, undefined, t163409, uint32_t(2)); }); const Value t163410 = K_72780; needObject(t163410); Value c2_72784 = get(t163410, NM(128), SITE(109326));
(void)({ const Value t163411 = P14_72783; ({ const Value t163412[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t163413 = T4_72782; ({ const Value t163414[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163413, NM(161), SITE(109327), t163414, uint32_t(1)); }); }), Value(1.7)}; invoke(t163411, NM(246), SITE(109328), t163412, uint32_t(3)); }); });
(void)({ const Value t163415 = P14_72783; ({ const Value t163416[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t163417 = T4_72782; ({ const Value t163418[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t163417, NM(161), SITE(109329), t163418, uint32_t(1)); }); })}; invoke(t163415, NM(82), SITE(109330), t163416, uint32_t(5)); }); });
(void)({ const Value t163419 = c2_72784; invoke(t163419, NM(159), SITE(109331), nullptr, uint32_t(0)); });
(void)({ const Value t163420 = c2_72784; ({ const Value t163421[] = {({ const Value t163422 = P14_72783; ({ const Value t163423[] = {Value(0.0)}; invoke(t163422, NM(83), SITE(109332), t163423, uint32_t(1)); }); }), ({ const Value t163424 = P14_72783; ({ const Value t163425[] = {Value(2.75)}; invoke(t163424, NM(241), SITE(109333), t163425, uint32_t(1)); }); }), Value((0.34 * num(get(P14_72783, NM(235), SITE(109334))))), Value(0.0), Value(G.TAU42_2464)}; invoke(t163420, NM(175), SITE(109335), t163421, uint32_t(5)); }); });
(void)({ const Value t163428 = ({ const Value t163426 = K_72780; ({ const Value t163427[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163426, NM(233), SITE(109336), t163427, uint32_t(2)); }); }); set(c2_72784, NM(158), t163428, SITE(109337)); t163428; });
(void)({ const double t163429 = Jmax(1.0, (0.09 * num(get(P14_72783, NM(235), SITE(109338))))); set(c2_72784, NM(162), Value(t163429), SITE(109339)); t163429; });
(void)({ const Value t163430 = c2_72784; invoke(t163430, NM(163), SITE(109340), nullptr, uint32_t(0)); });
(void)({ const double t163431 = 0.9; set(c2_72784, NM(162), Value(t163431), SITE(109341)); t163431; });
(void)({ const Value t163432 = P14_72783; ({ const Value t163433[] = {TX(8306), Value(0.0), Value(2.1), Value(0.2), ({ const Value t163434 = K_72780; ({ const Value t163435[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163434, NM(233), SITE(109342), t163435, uint32_t(2)); }); })}; invoke(t163432, NM(37), SITE(109343), t163433, uint32_t(5)); }); });
(void)({ const Value t163436 = P14_72783; ({ const Value t163437[] = {TX(8307), Value(0.0), Value(1.84), Value(0.22), ({ const Value t163438 = K_72780; ({ const Value t163439[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163438, NM(233), SITE(109344), t163439, uint32_t(2)); }); })}; invoke(t163436, NM(37), SITE(109345), t163437, uint32_t(5)); }); });
return undefined;
}
// PT3 83706
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value K_73035 = c[0]; Value i_73036 = c[1]; Value T4_73037 = c[2]; Value t164188 = c[3]; if (t164188.undef()) t164188 = Value(1.0); Value dir_73038 = t164188; 
(void)({ const double t164189 = 0.9; set(get(K_73035, NM(128), SITE(109875)), NM(162), Value(t164189), SITE(109876)); t164189; });
return ({ const Value t164190[] = {K_73035, get(T4_73037, NM(83), SITE(109877)), add(({ const Value t164191 = K_73035; ({ const Value t164192[] = {({ const Value t164193 = get(K_73035, NM(119), SITE(109878)); ({ const Value t164194[] = {get(i_73036, NM(77), SITE(109879))}; invoke(t164193, NM(40), SITE(109880), t164194, uint32_t(1)); }); }), get(i_73036, NM(108), SITE(109881))}; invoke(t164191, NM(297), SITE(109882), t164192, uint32_t(2)); }); }), Value(2.0)), get(T4_73037, NM(235), SITE(109883)), get(T4_73037, NM(48), SITE(109884)), dir_73038}; call(G.pen5_2238, undefined, t164190, uint32_t(6)); });
}
// dunes2 83781
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value X_73119 = c[0]; Value z_73120 = c[1]; Value base10_73121 = c[2]; Value k_73122 = c[3]; Value sd_73123 = c[4]; Value w_73124 = c[5]; Value land_73125 = c[6]; 
(void)({ const Value t164326 = land_73125; ({ const Value t164327[] = {X_73119, Value(1000000000.0), Value(0.0)}; invoke(t164326, NM(342), SITE(109959), t164327, uint32_t(3)); }); });
Value shore5_73126 = ({ const Value t164328[] = {land_73125, X_73119, add(({ const Value t164329[] = {sd_73123, X_73119}; call(G.SHORE_2243, undefined, t164329, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2553, undefined, t164328, uint32_t(4)); }); Value n3_73127 = ({ const Value t164330[] = {sd_73123, k_73122, X_73119, z_73120}; call(G.roll3_2551, undefined, t164330, uint32_t(4)); });
if (less(z_73120, shore5_73126, 0)) {
{
double top2_73128 = ({ double t164340 = ({ double t164338 = (({ Value t164333 = ({ const Value t164331[] = {z_73120, Value(58.0), Value(68.0)}; call(G.ease_223, undefined, t164331, uint32_t(3)); }); (num(t164333) * (1.0 - num(({ const Value t164332[] = {z_73120, Value(76.0), Value(92.0)}; call(G.ease_223, undefined, t164332, uint32_t(3)); })))); }) * 3.4); (t164338 * num(({ const Value t164334[] = {({ Value t164337 = ({ const Value t164335[] = {sd_73123, Value(1625.0), Value((num(X_73119) / 95.0))}; call(G.noise_225, undefined, t164335, uint32_t(3)); }); add(t164337, Value((0.4 * num(({ const Value t164336[] = {sd_73123, Value(1626.0), Value((num(X_73119) / 31.0))}; call(G.noise_225, undefined, t164336, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_223, undefined, t164334, uint32_t(3)); }))); }); (t164340 * (1.0 - (0.97 * num(({ const Value t164339[] = {w_73124, X_73119}; call(G.low5_2557, undefined, t164339, uint32_t(2)); }))))); });
return ({ Value t164345 = add(({ const Value t164341[] = {Value((num(base10_73121) - 0.5)), ({ const Value t164342[] = {Value(Jmax(2.2, (num(base10_73121) - 3.2))), Value(0.9), ({ const Value t164343[] = {z_73120, Value(66.0), shore5_73126}; call(G.ease_223, undefined, t164343, uint32_t(3)); })}; call(G.mix3_221, undefined, t164342, uint32_t(3)); }), ({ const Value t164344[] = {z_73120, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t164344, uint32_t(3)); })}; call(G.mix3_221, undefined, t164341, uint32_t(3)); }), Value(top2_73128)); add(t164345, Value((0.2 * num(n3_73127)))); });
}
}
return Value(((less(z_73120, Value(5000.0), 1) && less(({ const Value t164346[] = {sd_73123, add(k_73122, Value(200.0)), Value((num(X_73119) / 3400.0))}; call(G.noise_225, undefined, t164346, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_73120))) : (-8.0)));
}
// springs 83814
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value X_73157 = c[0]; Value z_73158 = c[1]; Value base10_73159 = c[2]; Value k_73160 = c[3]; Value sd_73161 = c[4]; 
double up6_73162 = Jmax(0.0, (num(base10_73159) - 5.5)); Value n3_73163 = ({ const Value t164379[] = {sd_73161, k_73160, X_73157, z_73158}; call(G.roll3_2551, undefined, t164379, uint32_t(4)); });
if (less(z_73158, Value(58.0), 0)) {
return Value(((G.RUN_2566 + up6_73162) + 0.45));
}
if (less(z_73158, Value(82.0), 0)) {
return Value(((G.RUN_2566 + up6_73162) - 1.6));
}
return Value(({ double t164383 = ({ double t164382 = ({ double t164381 = ((G.RUN_2566 + up6_73162) + 1.1); (t164381 + ({ double t164380 = (Jmin((num(z_73158) - 82.0), 900.0) * 0.008); (t164380 * num(add(Value(1.0), n3_73163))); })); }); (t164382 + (1.2 * num(n3_73163))); }); (t164383 + (less(z_73158, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_73163))) : 0.0)); }));
}
// Q2 85401
Value f12055(Value l_73943) { 
return ({ const Value t166949 = l_73943; ({ const Value t166950[] = {Value(function(w12056, "", 1, {}, 2))}; invoke(t166949, NM(16), SITE(111321), t166950, uint32_t(1)); }); });
}
// function 85936
Value w12111(const Call& c) { Globals& G = *now_; (void)c;   const Value X_74284 = c.fn->held_()[0]; const Value w_74285 = c.fn->held_()[1];  Value q2_74286 = c[0]; 
return ({ const Value t167918 = ({ const bool t167915 = equal(get(q2_74286, NM(56), SITE(111856)), TX(172)); !t167915 ? Value(t167915) : ({ Value t167914 = G.ROOM8_2600; element(t167914, get(q2_74286, NM(85), SITE(111857))); }); }); !truthy(t167918) ? t167918 : Value(({ double t167917 = std::fabs((num(X_74284) - num(get(q2_74286, NM(77), SITE(111858))))); less(Value(t167917), add(({ Value t167916 = G.ROOM8_2600; element(t167916, get(q2_74286, NM(85), SITE(111859))); }), w_74285), 0); })); });
}
// shade 86005
Value w12119(const Call& c) { (void)c;      
return undefined;
}
// r 86103
Value f12130(double n3_74359, Value i_74343, Box* e_74350) { Globals& G = *now_; 
return ({ const Value t168108[] = {get(i_74343, NM(106), SITE(111979)), e_74350->v, Value(n3_74359)}; call(G.hash_224, undefined, t168108, uint32_t(3)); });
}
// green 87659
Value w12258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74734 = c[0]; Value y_74735 = c[1]; Value w_74736 = c[2]; Value h4_74737 = c[3]; Value sd_74738 = c[4]; Value t168666 = c[5]; if (t168666.undef()) t168666 = Value(1.0); Value dense_74739 = t168666; 
const Value t168667 = self; needObject(t168667); Value c2_74740 = get(t168667, NM(128), SITE(112401)); double n3_74741 = Jmax(2.0, Jround((((num(w_74736) / Jmax(num(h4_74737), 0.8)) * 1.5) * num(dense_74739))));
{ double e_74742 = 0.0;
for (; (e_74742 < 2.0); (e_74742 = (e_74742 + 1.0))) {
{
(void)({ const Value t168669 = c2_74740; invoke(t168669, NM(159), SITE(112402), nullptr, uint32_t(0)); });
{ double i_74743 = 0.0;
for (; (i_74743 < n3_74741); (i_74743 = (i_74743 + 1.0))) {
{
double r_74744 = (num(h4_74737) * (0.42 + (0.3 * num(({ const Value t168671[] = {sd_74738, Value(i_74743), Value(e_74742)}; call(G.hash_224, undefined, t168671, uint32_t(3)); }))))); Value X_74745 = add(x_74734, Value(((({ double t168673 = (i_74743 + 0.2); (t168673 + (0.6 * num(({ const Value t168672[] = {sd_74738, Value(i_74743), Value((e_74742 + 3.0))}; call(G.hash_224, undefined, t168672, uint32_t(3)); })))); }) * num(w_74736)) / n3_74741))); Value Y_74746 = ({ Value t168677 = add(y_74735, Value((r_74744 * 0.6))); add(t168677, Value(({ double t168676 = ({ double t168675 = (num(h4_74737) * 0.3); (t168675 * num(({ const Value t168674[] = {sd_74738, Value(i_74743), Value((e_74742 + 5.0))}; call(G.hash_224, undefined, t168674, uint32_t(3)); }))); }); (t168676 * (truthy(e_74742) ? 1.0 : 0.4)); }))); });
(void)({ const Value t168678 = c2_74740; ({ const Value t168679[] = {add(X_74745, Value(r_74744)), Y_74746}; invoke(t168678, NM(166), SITE(112403), t168679, uint32_t(2)); }); });
(void)({ const Value t168680 = c2_74740; ({ const Value t168681[] = {X_74745, Y_74746, Value(r_74744), Value(0.0), Value(G.TAU45_2676)}; invoke(t168680, NM(175), SITE(112404), t168681, uint32_t(5)); }); });
}
} }
(void)({ const Value t168685 = ({ const Value t168682 = self; ({ const Value t168683[] = {({ Value t168684 = G.LEAFS_2686; element(t168684, double(i32(num(add(sd_74738, Value(e_74742)))) & i32(3.0))); })}; invoke(t168682, NM(554), SITE(112405), t168683, uint32_t(1)); }); }); set(c2_74740, NM(25), t168685, SITE(112406)); t168685; });
(void)({ const Value t168686 = c2_74740; invoke(t168686, NM(161), SITE(112407), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 88006
Value f12295(double i_74960, Value sd_74956) { Globals& G = *now_; 
return ({ const Value t169108[] = {sd_74956, Value(50.0), Value(i_74960)}; call(G.hash_224, undefined, t169108, uint32_t(3)); });
}
// pong 88629
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75336 = c[0]; 
(void)({ const Value t170005 = E2_75336; ({ const Value t170006[] = {TX(8497), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t170005, NM(448), SITE(113038), t170006, uint32_t(5)); }); });
if (less(get(E2_75336, NM(923), SITE(113039)), Value(0.25), 0)) {
return undefined;
}
double T4_75337 = 1.1; Value b_75338 = ({ const Value t170007[] = {get(E2_75336, NM(122), SITE(113040)), Value(T4_75337)}; call(G.flight2_2722, undefined, t170007, uint32_t(2)); }); double l_75339 = double(i32(num(get(b_75338, NM(115), SITE(113041)))) & i32(1.0)); Value u_75340 = (truthy(l_75339) ? Value((1.0 - num(get(b_75338, NM(853), SITE(113042))))) : get(b_75338, NM(853), SITE(113043)));
(void)({ const Value t170008 = E2_75336; ({ const Value t170009[] = {Value(1.0), Value((-1.9)), made(SHAPE(1857), {TX(3934), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t170008, NM(909), SITE(113044), t170009, uint32_t(3)); }); });
(void)({ const Value t170010 = E2_75336; ({ const Value t170011[] = {Value(2.0), Value(1.9), made(SHAPE(1857), {TX(3934), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t170010, NM(909), SITE(113045), t170011, uint32_t(3)); }); });
(void)({ const Value t170012[] = {E2_75336, ({ const Value t170013[] = {Value((-1.5)), Value(1.5), u_75340}; call(G.mix3_221, undefined, t170013, uint32_t(3)); }), add(Value(0.95), get(b_75338, NM(182), SITE(113046))), G.WHITE17_2700, Value(0.045)}; call(G.ball3_2725, undefined, t170012, uint32_t(5)); });
return undefined;
}
// look 89579
Value w12432(const Call& c) { (void)c;     Value id_75512 = c[0]; 
return (truthy(Jmod(num(id_75512), 9.0)) ? f3065(id_75512) : ({ Obj* t170366 = object(6); copyInto(t170366, f3065(id_75512)); t170366->put(NM(135), Value(1.0)); t170366->put(NM(653), TX(1330)); t170366->put(NM(143), Value(4.0)); t170366->put(NM(144), TX(7807)); t170366->put(NM(145), Value(0.0)); Value{t170366}; }));
}
// s 90523
Value w12454(const Call& c) { (void)c;     Value X_75570 = c[0]; 
return X_75570;
}
// tone 91020
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value p_75616 = c[0]; 
return (less(p_75616, Value(0.5), 0) ? listed({({ const Value t170497[] = {element(G.RED14_2809, 0.0), element(G.AMBER_2684, 0.0), Value((num(p_75616) * 2.0))}; call(G.mix3_221, undefined, t170497, uint32_t(3)); }), ({ const Value t170498[] = {element(G.RED14_2809, 1.0), element(G.AMBER_2684, 1.0), Value((num(p_75616) * 2.0))}; call(G.mix3_221, undefined, t170498, uint32_t(3)); }), ({ const Value t170499[] = {element(G.RED14_2809, 2.0), element(G.AMBER_2684, 2.0), Value((num(p_75616) * 2.0))}; call(G.mix3_221, undefined, t170499, uint32_t(3)); })}) : listed({({ const Value t170500[] = {element(G.AMBER_2684, 0.0), Value(255.0), Value(((num(p_75616) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170500, uint32_t(3)); }), ({ const Value t170501[] = {element(G.AMBER_2684, 1.0), Value(240.0), Value(((num(p_75616) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170501, uint32_t(3)); }), ({ const Value t170502[] = {element(G.AMBER_2684, 2.0), Value(214.0), Value(((num(p_75616) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170502, uint32_t(3)); })}));
}
// crash 91884
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value K_75915 = c[0]; Value i_75916 = c[1]; Value T4_75917 = c[2]; 
const Value t171239 = K_75915; needObject(t171239); Value c2_75918 = get(t171239, NM(128), SITE(113806)); Value L3_75919 = get(t171239, NM(171), SITE(113807)); Value time_75920 = get(t171239, NM(123), SITE(113808)); Value P14_75921 = ({ const Value t171240[] = {K_75915, i_75916, T4_75917}; call(G.begin2_2897, undefined, t171240, uint32_t(3)); }); Value mat5_75922 = ({ const Value t171241[] = {K_75915, T4_75917}; call(G.matOf_2914, undefined, t171241, uint32_t(2)); }); Value n3_75923 = get(L3_75919, NM(203), SITE(113809)); double d_75924 = (truthy(double(i32(num(get(i_75916, NM(106), SITE(113810)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_75926 = ({ const Value t171242 = K_75915; ({ const Value t171243[] = {get(i_75916, NM(108), SITE(113811)), get(K_75915, NM(364), SITE(113812))}; invoke(t171242, NM(284), SITE(113813), t171243, uint32_t(2)); }); }); Value low9_75927 = ({ const Value t171244 = K_75915; ({ const Value t171245[] = {({ const Value t171246 = K_75915; ({ const Value t171247[] = {dust2_75926, G.BLACK18_2842, Value(0.42)}; invoke(t171246, NM(234), SITE(113814), t171247, uint32_t(3)); }); })}; invoke(t171244, NM(233), SITE(113815), t171245, uint32_t(1)); }); }); Value high4_75928 = ({ const Value t171248 = K_75915; ({ const Value t171249[] = {({ const Value t171250 = K_75915; ({ const Value t171251[] = {dust2_75926, G.WHITE20_2841, Value(0.12)}; invoke(t171250, NM(234), SITE(113816), t171251, uint32_t(3)); }); })}; invoke(t171248, NM(233), SITE(113817), t171249, uint32_t(1)); }); });
(void)({ const double t171252 = 0.9; set(c2_75918, NM(162), Value(t171252), SITE(113818)); t171252; });
(void)({ const Value t171253 = P14_75921; ({ const Value t171254[] = {listed({listed({Value(f12539((-150.0), d_75924)), Value(0.0)}), listed({Value(f12539((-96.0), d_75924)), Value(1.4), Value(f12539((-46.0), d_75924)), Value(8.0)}), listed({Value(f12539((-34.0), d_75924)), Value(4.0), Value(f12539((-30.0), d_75924)), Value(0.0)})}), high4_75928}; invoke(t171253, NM(481), SITE(113819), t171254, uint32_t(2)); }); });
(void)({ const Value t171255 = P14_75921; ({ const Value t171256[] = {listed({listed({Value(f12539((-138.0), d_75924)), Value(0.1)}), listed({Value(f12539((-90.0), d_75924)), Value(1.2), Value(f12539((-44.0), d_75924)), Value(5.4)}), listed({Value(f12539((-36.0), d_75924)), Value(2.0), Value(f12539((-32.0), d_75924)), Value(0.1)})}), low9_75927, Value(false)}; invoke(t171255, NM(481), SITE(113820), t171256, uint32_t(3)); }); });
(void)({ const Value t171257 = c2_75918; invoke(t171257, NM(31), SITE(113821), nullptr, uint32_t(0)); });
(void)({ const Value t171258 = c2_75918; invoke(t171258, NM(159), SITE(113822), nullptr, uint32_t(0)); });
(void)({ const Value t171259 = c2_75918; ({ const Value t171260[] = {({ const Value t171261 = P14_75921; ({ const Value t171262[] = {Value((-90.0))}; invoke(t171261, NM(83), SITE(113823), t171262, uint32_t(1)); }); }), ({ const Value t171263 = P14_75921; ({ const Value t171264[] = {Value(70.0)}; invoke(t171263, NM(241), SITE(113824), t171264, uint32_t(1)); }); }), Value((180.0 * num(get(P14_75921, NM(235), SITE(113825))))), Value((70.0 * num(get(P14_75921, NM(235), SITE(113826)))))}; invoke(t171259, NM(214), SITE(113827), t171260, uint32_t(4)); }); });
(void)({ const Value t171265 = c2_75918; invoke(t171265, NM(290), SITE(113828), nullptr, uint32_t(0)); });
(void)({ const Value t171266 = c2_75918; ({ const Value t171267[] = {({ const Value t171268 = P14_75921; ({ const Value t171269[] = {Value(f12539(4.0, d_75924))}; invoke(t171268, NM(83), SITE(113829), t171269, uint32_t(1)); }); }), ({ const Value t171270 = P14_75921; ({ const Value t171271[] = {Value(6.0)}; invoke(t171270, NM(241), SITE(113830), t171271, uint32_t(1)); }); })}; invoke(t171266, NM(180), SITE(113831), t171267, uint32_t(2)); }); });
(void)({ const Value t171272 = c2_75918; ({ const Value t171273[] = {Value(((-0.34) * d_75924))}; invoke(t171272, NM(556), SITE(113832), t171273, uint32_t(1)); }); });
double R3_75929 = (42.0 * num(get(P14_75921, NM(235), SITE(113833)))); Value g_75930 = ({ const Value t171274 = c2_75918; ({ const Value t171275[] = {Value(0.0), Value(((-R3_75929) * 0.32)), Value(0.0), Value((R3_75929 * 0.24))}; invoke(t171274, NM(265), SITE(113834), t171275, uint32_t(4)); }); });
(void)({ const Value t171276 = g_75930; ({ const Value t171277[] = {Value(0.0), ({ const Value t171278 = K_75915; ({ const Value t171279[] = {({ const Value t171280 = K_75915; ({ const Value t171281[] = {({ const Value t171282 = mat5_75922; ({ const Value t171283[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t171282, NM(1630), SITE(113835), t171283, uint32_t(1)); }); }), G.WHITE20_2841, Value((0.25 * num(get(L3_75919, NM(263), SITE(113836)))))}; invoke(t171280, NM(234), SITE(113837), t171281, uint32_t(3)); }); })}; invoke(t171278, NM(233), SITE(113838), t171279, uint32_t(1)); }); })}; invoke(t171276, NM(43), SITE(113839), t171277, uint32_t(2)); }); });
(void)({ const Value t171284 = g_75930; ({ const Value t171285[] = {Value(0.55), ({ const Value t171286 = K_75915; ({ const Value t171287[] = {({ const Value t171288 = mat5_75922; ({ const Value t171289[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t171288, NM(1630), SITE(113840), t171289, uint32_t(1)); }); })}; invoke(t171286, NM(233), SITE(113841), t171287, uint32_t(1)); }); })}; invoke(t171284, NM(43), SITE(113842), t171285, uint32_t(2)); }); });
(void)({ const Value t171290 = g_75930; ({ const Value t171291[] = {Value(0.62), ({ const Value t171292 = K_75915; ({ const Value t171293[] = {({ const Value t171294 = mat5_75922; ({ const Value t171295[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t171294, NM(1630), SITE(113843), t171295, uint32_t(1)); }); })}; invoke(t171292, NM(233), SITE(113844), t171293, uint32_t(1)); }); })}; invoke(t171290, NM(43), SITE(113845), t171291, uint32_t(2)); }); });
(void)({ const Value t171296 = g_75930; ({ const Value t171297[] = {Value(1.0), ({ const Value t171298 = K_75915; ({ const Value t171299[] = {({ const Value t171300 = mat5_75922; ({ const Value t171301[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t171300, NM(1630), SITE(113846), t171301, uint32_t(1)); }); })}; invoke(t171298, NM(233), SITE(113847), t171299, uint32_t(1)); }); })}; invoke(t171296, NM(43), SITE(113848), t171297, uint32_t(2)); }); });
(void)({ const Value t171302 = c2_75918; invoke(t171302, NM(159), SITE(113849), nullptr, uint32_t(0)); });
(void)({ const Value t171303 = c2_75918; ({ const Value t171304[] = {Value((-R3_75929)), Value(0.0)}; invoke(t171303, NM(166), SITE(113850), t171304, uint32_t(2)); }); });
(void)({ const Value t171305 = c2_75918; ({ const Value t171306[] = {Value(((-R3_75929) * 0.7)), Value(((-R3_75929) * 0.13)), Value(((-R3_75929) * 0.5)), Value(((-R3_75929) * 0.2)), Value(((-R3_75929) * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171305, NM(213), SITE(113851), t171306, uint32_t(6)); }); });
(void)({ const Value t171307 = c2_75918; ({ const Value t171308[] = {Value(((-R3_75929) * 0.22)), Value(((-R3_75929) * 0.38)), Value((R3_75929 * 0.22)), Value(((-R3_75929) * 0.38)), Value((R3_75929 * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171307, NM(213), SITE(113852), t171308, uint32_t(6)); }); });
(void)({ const Value t171309 = c2_75918; ({ const Value t171310[] = {Value((R3_75929 * 0.5)), Value(((-R3_75929) * 0.2)), Value((R3_75929 * 0.7)), Value(((-R3_75929) * 0.13)), Value(R3_75929), Value(0.0)}; invoke(t171309, NM(213), SITE(113853), t171310, uint32_t(6)); }); });
(void)({ const Value t171311 = c2_75918; ({ const Value t171312[] = {Value((R3_75929 * 0.6)), Value((R3_75929 * 0.15)), Value((R3_75929 * 0.3)), Value((R3_75929 * 0.2)), Value(0.0), Value((R3_75929 * 0.2))}; invoke(t171311, NM(213), SITE(113854), t171312, uint32_t(6)); }); });
(void)({ const Value t171313 = c2_75918; ({ const Value t171314[] = {Value(((-R3_75929) * 0.3)), Value((R3_75929 * 0.2)), Value(((-R3_75929) * 0.6)), Value((R3_75929 * 0.15)), Value((-R3_75929)), Value(0.0)}; invoke(t171313, NM(213), SITE(113855), t171314, uint32_t(6)); }); });
(void)({ const Value t171315 = c2_75918; invoke(t171315, NM(164), SITE(113856), nullptr, uint32_t(0)); });
(void)({ const Value t171316 = g_75930; set(c2_75918, NM(25), t171316, SITE(113857)); t171316; });
(void)({ const Value t171317 = c2_75918; invoke(t171317, NM(161), SITE(113858), nullptr, uint32_t(0)); });
(void)({ const Value t171320 = ({ const Value t171318 = K_75915; ({ const Value t171319[] = {get(K_75915, NM(48), SITE(113859)), Value(0.85)}; invoke(t171318, NM(233), SITE(113860), t171319, uint32_t(2)); }); }); set(c2_75918, NM(158), t171320, SITE(113861)); t171320; });
(void)({ const Value t171321 = c2_75918; invoke(t171321, NM(163), SITE(113862), nullptr, uint32_t(0)); });
(void)({ const Value t171322 = c2_75918; invoke(t171322, NM(159), SITE(113863), nullptr, uint32_t(0)); });
(void)({ const Value t171323 = c2_75918; ({ const Value t171324[] = {Value(((-R3_75929) * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171323, NM(166), SITE(113864), t171324, uint32_t(2)); }); });
(void)({ const Value t171325 = c2_75918; ({ const Value t171326[] = {Value(0.0), Value(((-R3_75929) * 0.15)), Value((R3_75929 * 0.3)), Value(((-R3_75929) * 0.22))}; invoke(t171325, NM(212), SITE(113865), t171326, uint32_t(4)); }); });
(void)({ const Value t171327 = c2_75918; ({ const Value t171328[] = {Value((-R3_75929)), Value(0.0)}; invoke(t171327, NM(166), SITE(113866), t171328, uint32_t(2)); }); });
(void)({ const Value t171329 = c2_75918; ({ const Value t171330[] = {Value(0.0), Value((R3_75929 * 0.1)), Value(R3_75929), Value(0.0)}; invoke(t171329, NM(212), SITE(113867), t171330, uint32_t(4)); }); });
{ double e_75934 = 0.0;
for (; (e_75934 < 9.0); (e_75934 = (e_75934 + 1.0))) {
{
double u_75935 = ((e_75934 - 4.0) / 4.6);
(void)({ const Value t171332 = c2_75918; ({ const Value t171333[] = {Value(((R3_75929 * u_75935) * 0.34)), Value((((-R3_75929) * 0.19) + ((R3_75929 * 0.04) * (1.0 - (u_75935 * u_75935)))))}; invoke(t171332, NM(166), SITE(113868), t171333, uint32_t(2)); }); });
(void)({ const Value t171334 = c2_75918; ({ const Value t171335[] = {Value(((R3_75929 * u_75935) * 0.86)), Value(((R3_75929 * 0.03) * (1.0 - (u_75935 * u_75935))))}; invoke(t171334, NM(165), SITE(113869), t171335, uint32_t(2)); }); });
}
} }
(void)({ const double t171336 = 0.7; set(c2_75918, NM(162), Value(t171336), SITE(113870)); t171336; });
(void)({ const Value t171341 = ({ const Value t171337 = K_75915; ({ const Value t171338[] = {({ const Value t171339 = K_75915; ({ const Value t171340[] = {get(K_75915, NM(48), SITE(113871)), G.BLACK18_2842, Value(0.3)}; invoke(t171339, NM(234), SITE(113872), t171340, uint32_t(3)); }); }), Value(0.5)}; invoke(t171337, NM(233), SITE(113873), t171338, uint32_t(2)); }); }); set(c2_75918, NM(158), t171341, SITE(113874)); t171341; });
(void)({ const Value t171342 = c2_75918; invoke(t171342, NM(163), SITE(113875), nullptr, uint32_t(0)); });
(void)({ const Value t171343 = c2_75918; invoke(t171343, NM(159), SITE(113876), nullptr, uint32_t(0)); });
(void)({ const Value t171344 = c2_75918; ({ const Value t171345[] = {Value((R3_75929 * 0.34)), Value(((-R3_75929) * 0.12))}; invoke(t171344, NM(166), SITE(113877), t171345, uint32_t(2)); }); });
(void)({ const Value t171346 = c2_75918; ({ const Value t171347[] = {Value((R3_75929 * 0.5)), Value(((-R3_75929) * 0.15))}; invoke(t171346, NM(165), SITE(113878), t171347, uint32_t(2)); }); });
(void)({ const Value t171348 = c2_75918; ({ const Value t171349[] = {Value((R3_75929 * 0.58)), Value(((-R3_75929) * 0.05))}; invoke(t171348, NM(165), SITE(113879), t171349, uint32_t(2)); }); });
(void)({ const Value t171350 = c2_75918; ({ const Value t171351[] = {Value((R3_75929 * 0.47)), Value(((-R3_75929) * 0.01))}; invoke(t171350, NM(165), SITE(113880), t171351, uint32_t(2)); }); });
(void)({ const Value t171352 = c2_75918; ({ const Value t171353[] = {Value((R3_75929 * 0.4)), Value(((-R3_75929) * 0.05))}; invoke(t171352, NM(165), SITE(113881), t171353, uint32_t(2)); }); });
(void)({ const Value t171354 = c2_75918; invoke(t171354, NM(164), SITE(113882), nullptr, uint32_t(0)); });
(void)({ const Value t171357 = ({ const Value t171355 = K_75915; ({ const Value t171356[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t171355, NM(233), SITE(113883), t171356, uint32_t(1)); }); }); set(c2_75918, NM(25), t171357, SITE(113884)); t171357; });
(void)({ const Value t171358 = c2_75918; invoke(t171358, NM(161), SITE(113885), nullptr, uint32_t(0)); });
double a2_75931 = (0.3 + ({ double t171359 = (0.22 * std::sin((num(time_75920) * 0.31))); (t171359 * std::sin((num(time_75920) * 0.083))); }));
{ double e_75936 = 0.0;
for (; (e_75936 < 7.0); (e_75936 = (e_75936 + 1.0))) {
{
double u_75937 = ((e_75936 - 3.0) / 3.4); Value q2_75938 = ({ const Value t171361[] = {Value((a2_75931 + (0.6 * ((std::sin(({ double t171362 = (num(time_75920) * 0.5); (t171362 - e_75936); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_220, undefined, t171361, uint32_t(1)); });
(void)({ const Value t171365 = ({ const Value t171363 = K_75915; ({ const Value t171364[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_75938}; invoke(t171363, NM(233), SITE(113886), t171364, uint32_t(2)); }); }); set(c2_75918, NM(25), t171365, SITE(113887)); t171365; });
(void)({ const Value t171366 = c2_75918; ({ const Value t171367[] = {Value((((R3_75929 * u_75937) * 0.8) - 1.2)), Value((((R3_75929 * 0.035) * (1.0 - (u_75937 * u_75937))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t171366, NM(44), SITE(113888), t171367, uint32_t(4)); }); });
if (less(n3_75923, Value(0.1), 1)) {
(void)({ const Value t171368[] = {K_75915, Value(((R3_75929 * u_75937) * 0.8)), Value((R3_75929 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_75938)) * num(n3_75923)))}; call(G.glow2_2239, undefined, t171368, uint32_t(6)); });
}
}
} }
(void)({ const Value t171369 = c2_75918; invoke(t171369, NM(38), SITE(113889), nullptr, uint32_t(0)); });
(void)({ const Value t171370 = P14_75921; ({ const Value t171371[] = {listed({listed({Value(f12539((-52.0), d_75924)), Value(0.0)}), listed({Value(f12539((-34.0), d_75924)), Value(11.0), Value(f12539((-8.0), d_75924)), Value(5.6)}), listed({Value(f12539(12.0, d_75924)), Value(2.2), Value(f12539(34.0, d_75924)), Value(7.4)}), listed({Value(f12539(52.0, d_75924)), Value(9.0), Value(f12539(70.0, d_75924)), Value(0.0)})}), ({ const Value t171372 = K_75915; ({ const Value t171373[] = {dust2_75926}; invoke(t171372, NM(233), SITE(113890), t171373, uint32_t(1)); }); }), Value(false)}; invoke(t171370, NM(481), SITE(113891), t171371, uint32_t(3)); }); });
(void)({ const Value t171374 = P14_75921; ({ const Value t171375[] = {listed({listed({Value(f12539((-52.0), d_75924)), Value(0.0)}), listed({Value(f12539((-34.0), d_75924)), Value(11.0), Value(f12539((-8.0), d_75924)), Value(5.6)}), listed({Value(f12539(12.0, d_75924)), Value(2.2), Value(f12539(34.0, d_75924)), Value(7.4)}), listed({Value(f12539(52.0, d_75924)), Value(9.0), Value(f12539(70.0, d_75924)), Value(0.0)})}), null}; invoke(t171374, NM(481), SITE(113892), t171375, uint32_t(2)); }); });
Value posts3_75932 = Value(array());
{ double e_75939 = (-6.0);
for (; (e_75939 <= 6.0); (e_75939 = (e_75939 + 1.0))) {
(void)({ const Value t171377 = posts3_75932; ({ const Value t171378[] = {listed({listed({Value((e_75939 * 13.0)), Value(0.0)}), listed({Value((e_75939 * 13.0)), Value(1.7)})})}; invoke(t171377, NM(2), SITE(113893), t171378, uint32_t(1)); }); });
} }
(void)({ const Value t171379 = P14_75921; ({ const Value t171380[] = {posts3_75932, ({ const Value t171381[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_75922, undefined, t171381, uint32_t(1)); }), Value(1.4)}; invoke(t171379, NM(246), SITE(113894), t171380, uint32_t(3)); }); });
(void)({ const Value t171382 = P14_75921; ({ const Value t171383[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t171384[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_75922, undefined, t171384, uint32_t(1)); }), Value(0.9)}; invoke(t171382, NM(246), SITE(113895), t171383, uint32_t(3)); }); });
for (Walk t171385(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t171385.next();) { Value X_75940 = t171385.now();
{
(void)({ const Value t171386 = P14_75921; ({ const Value t171387[] = {listed({listed({listed({X_75940, Value(0.0)}), listed({X_75940, Value(10.0)})})}), null, Value(1.1)}; invoke(t171386, NM(246), SITE(113896), t171387, uint32_t(3)); }); });
(void)({ const Value t171388 = P14_75921; ({ const Value t171389[] = {Value((num(X_75940) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t171390[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_75922, undefined, t171390, uint32_t(1)); })}; invoke(t171388, NM(82), SITE(113897), t171389, uint32_t(5)); }); });
if (less(n3_75923, Value(0.02), 1)) {
{
(void)({ const Value t171391[] = {K_75915, ({ const Value t171392 = P14_75921; ({ const Value t171393[] = {X_75940}; invoke(t171392, NM(83), SITE(113898), t171393, uint32_t(1)); }); }), ({ const Value t171394 = P14_75921; ({ const Value t171395[] = {Value(10.0)}; invoke(t171394, NM(241), SITE(113899), t171395, uint32_t(1)); }); }), Value((13.0 * num(get(P14_75921, NM(235), SITE(113900))))), G.COOL2_2681, Value((0.8 * num(n3_75923)))}; call(G.glow2_2239, undefined, t171391, uint32_t(6)); });
(void)({ const Value t171398 = ({ const Value t171396 = K_75915; ({ const Value t171397[] = {G.COOL2_2681, Value((0.1 * num(n3_75923)))}; invoke(t171396, NM(233), SITE(113901), t171397, uint32_t(2)); }); }); set(c2_75918, NM(25), t171398, SITE(113902)); t171398; });
(void)({ const Value t171399 = c2_75918; invoke(t171399, NM(159), SITE(113903), nullptr, uint32_t(0)); });
(void)({ const Value t171400 = c2_75918; ({ const Value t171401[] = {({ const Value t171402 = P14_75921; ({ const Value t171403[] = {X_75940}; invoke(t171402, NM(83), SITE(113904), t171403, uint32_t(1)); }); }), ({ const Value t171404 = P14_75921; ({ const Value t171405[] = {Value(10.0)}; invoke(t171404, NM(241), SITE(113905), t171405, uint32_t(1)); }); })}; invoke(t171400, NM(166), SITE(113906), t171401, uint32_t(2)); }); });
(void)({ const Value t171406 = c2_75918; ({ const Value t171407[] = {({ const Value t171408 = P14_75921; ({ const Value t171409[] = {Value(((num(X_75940) * 0.4) - 18.0))}; invoke(t171408, NM(83), SITE(113907), t171409, uint32_t(1)); }); }), ({ const Value t171410 = P14_75921; ({ const Value t171411[] = {Value(0.0)}; invoke(t171410, NM(241), SITE(113908), t171411, uint32_t(1)); }); })}; invoke(t171406, NM(165), SITE(113909), t171407, uint32_t(2)); }); });
(void)({ const Value t171412 = c2_75918; ({ const Value t171413[] = {({ const Value t171414 = P14_75921; ({ const Value t171415[] = {Value(((num(X_75940) * 0.4) + 16.0))}; invoke(t171414, NM(83), SITE(113910), t171415, uint32_t(1)); }); }), ({ const Value t171416 = P14_75921; ({ const Value t171417[] = {Value(0.0)}; invoke(t171416, NM(241), SITE(113911), t171417, uint32_t(1)); }); })}; invoke(t171412, NM(165), SITE(113912), t171413, uint32_t(2)); }); });
(void)({ const Value t171418 = c2_75918; invoke(t171418, NM(161), SITE(113913), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t171419 = P14_75921; ({ const Value t171420[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t171421[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75922, undefined, t171421, uint32_t(1)); })}; invoke(t171419, NM(481), SITE(113914), t171420, uint32_t(2)); }); });
(void)({ const Value t171422 = P14_75921; ({ const Value t171423[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t171424 = K_75915; ({ const Value t171425[] = {({ const Value t171426 = K_75915; ({ const Value t171427[] = {({ const Value t171428 = mat5_75922; ({ const Value t171429[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t171428, NM(1630), SITE(113915), t171429, uint32_t(1)); }); }), G.WARM18_2680, Value((0.9 * num(n3_75923)))}; invoke(t171426, NM(234), SITE(113916), t171427, uint32_t(3)); }); })}; invoke(t171424, NM(233), SITE(113917), t171425, uint32_t(1)); }); })}; invoke(t171422, NM(82), SITE(113918), t171423, uint32_t(5)); }); });
for (Walk t171430(listed({listed({Value((-40.0)), TX(2194)}), listed({Value(44.0), TX(2194)}), listed({Value(84.0), TX(2202)})})); t171430.next();) { const Value t171431 = listOf(t171430.now()); Value X_75941 = element(t171431, 0.0); Value k_75942 = element(t171431, 1.0);
(void)({ const Value t171432 = K_75915; ({ const Value t171433[] = {made(SHAPE(477), {k_75942, add(Value(Jmod(num(get(i_75916, NM(106), SITE(113919))), 90.0)), X_75941), add(get(i_75916, NM(77), SITE(113920)), X_75941), Value((less(X_75941, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7777), Value(0.0), Value(1.0)}), Value((num(get(i_75916, NM(108), SITE(113921))) - 6.0)), Value(function(w12540, "", 1, {K_75915, i_75916}, 2))}; invoke(t171432, NM(1475), SITE(113922), t171433, uint32_t(3)); }); });
}
{ double e_75944 = 0.0;
for (; (e_75944 < 6.0); (e_75944 = (e_75944 + 1.0))) {
(void)({ const Value t171435[] = {K_75915, Value(({ double t171438 = ({ double t171436 = (num(get(i_75916, NM(77), SITE(113923))) - 22.0); (t171436 + (e_75944 * 9.4)); }); (t171438 + (1.5 * std::sin(({ double t171437 = (num(time_75920) * 0.1); (t171437 + e_75944); })))); })), Value((num(get(i_75916, NM(108), SITE(113924))) - 9.0)), made(SHAPE(1877), {Value((truthy(double(i32(e_75944) & i32(1.0))) ? (-1.0) : 1.0)), ((e_75944 == 2.0) ? TX(625) : ({ 0.0; undefined; })), element(G.HUE2_2906, 2.0)})}; call(G.standing_2843, undefined, t171435, uint32_t(4)); });
} }
return undefined;
}
// lampsUnder 92461
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_76182 = c[0]; Value B12_76183 = c[1]; Value H6_76184 = c[2]; Value w_76185 = c[3]; Value t172213 = c[4]; if (t172213.undef()) t172213 = G.COOL3_2854; Value q2_76186 = t172213; 
if (less(get(get(K_76182, NM(171), SITE(114352)), NM(203), SITE(114353)), Value(0.01), 0)) {
return undefined;
}
const Value t172214 = K_76182; needObject(t172214); Value c2_76187 = get(t172214, NM(128), SITE(114354));
(void)({ const Value t172220 = ({ const Value t172215 = K_76182; ({ const Value t172216[] = {({ const Value t172217 = K_76182; ({ const Value t172218[] = {q2_76186, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t172217, NM(234), SITE(114355), t172218, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t172219[] = {get(get(K_76182, NM(171), SITE(114356)), NM(203), SITE(114357)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t172219, uint32_t(3)); }))))}; invoke(t172215, NM(233), SITE(114358), t172216, uint32_t(2)); }); }); set(c2_76187, NM(25), t172220, SITE(114359)); t172220; });
{ double e_76188 = (-10.0);
for (; (e_76188 <= 10.0); (void)(e_76188 = (e_76188 + 4.0))) {
(void)({ const Value t172222 = c2_76187; ({ const Value t172223[] = {({ const Value t172224 = B12_76183; ({ const Value t172225[] = {Value(e_76188)}; invoke(t172224, NM(83), SITE(114360), t172225, uint32_t(1)); }); }), ({ const Value t172226 = B12_76183; ({ const Value t172227[] = {Value((num(({ const Value t172228[] = {Value((e_76188 / num(w_76185)))}; call(H6_76184, undefined, t172228, uint32_t(1)); })) - 0.12))}; invoke(t172226, NM(241), SITE(114361), t172227, uint32_t(1)); }); }), Value((1.7 * num(get(B12_76183, NM(235), SITE(114362))))), Value(1.7)}; invoke(t172222, NM(44), SITE(114363), t172223, uint32_t(4)); }); });
} }
return undefined;
}
// resting2 92650
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value world_76247 = c[0]; Value i_76248 = c[1]; 
Value o_76249 = ({ const Value t172328[] = {world_76247, get(i_76248, NM(77), SITE(114419))}; call(G.roofOver_2665, undefined, t172328, uint32_t(2)); });
return (equal(o_76249, TX(1410)) ? G.GLASS5_2882 : (equal(o_76249, TX(1761)) ? G.ROCK_2881 : G.OPEN3_2880));
}
// leap2 92718
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K_76283 = c[0]; Value X_76284 = c[1]; Value seed2_76285 = c[2]; 
double g_76286 = 1.62; double T4_76287 = 1.5; double q2_76288 = ({ double t172381 = (num(get(K_76283, NM(123), SITE(114483))) / T4_76287); (t172381 + (num(seed2_76285) * 7.1)); }); double u_76289 = Jmod(q2_76288, 1.0); Value air_76290 = ({ const Value t172382[] = {Value((u_76289 / 0.82))}; call(G.clamp4_220, undefined, t172382, uint32_t(1)); });
return made(SHAPE(1885), {Value(({ double t172383 = (((g_76286 / 2.0) * Jpow((T4_76287 * 0.82), 2.0)) * num(air_76290)); (t172383 * (1.0 - num(air_76290))); })), Value(((((truthy(double(i32(std::floor(q2_76288)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_76289 * M_PI))) + (truthy(double(i32(std::floor(q2_76288)) & i32(1.0))) ? M_PI : 0.0)))});
}
// species 93700
Value w12671(const Call& c) { (void)c;      
return listed({TX(8540), Value(0.7), Value(3.4)});
}
// y 94833
Value f12776(Value q2_77250, Value P14_77229, Value hz_77244, double k_77243) { 
Value Y_77251 = ({ const Value t174393 = P14_77229; ({ const Value t174394[] = {q2_77250}; invoke(t174393, NM(241), SITE(115557), t174394, uint32_t(1)); }); });
return listed({Y_77251, add(hz_77244, Value(((num(Y_77251) - num(hz_77244)) * k_77243)))});
}
// passhouse 97844
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value K_78221 = c[0]; Value i_78222 = c[1]; Value T4_78223 = c[2]; 
Value P14_78224 = ({ const Value t176834[] = {K_78221, T4_78223}; call(G.at6_3069, undefined, t176834, uint32_t(2)); }); Value f3_78225 = ({ const Value t176835[] = {K_78221}; call(G.near6_2235, undefined, t176835, uint32_t(1)); }); Value s2_78226 = get(i_78222, NM(106), SITE(116797));
(void)({ const Value t176836 = P14_78224; ({ const Value t176837[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t176838[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78225, undefined, t176838, uint32_t(1)); })}; invoke(t176836, NM(82), SITE(116798), t176837, uint32_t(5)); }); });
(void)({ const Value t176839[] = {K_78221, P14_78224, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t176840[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78225, undefined, t176840, uint32_t(1)); }), s2_78226}; call(G.lattice2_3062, undefined, t176839, uint32_t(8)); });
(void)({ const Value t176841 = P14_78224; ({ const Value t176842[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t176843 = K_78221; ({ const Value t176844[] = {({ const Value t176845 = K_78221; ({ const Value t176846[] = {({ const Value t176847 = get(K_78221, NM(171), SITE(116799)); ({ const Value t176848[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t176847, NM(267), SITE(116800), t176848, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t176849[] = {K_78221}; call(G.eve3_2962, undefined, t176849, uint32_t(1)); }))))}; invoke(t176845, NM(234), SITE(116801), t176846, uint32_t(3)); }); })}; invoke(t176843, NM(233), SITE(116802), t176844, uint32_t(1)); }); })}; invoke(t176841, NM(82), SITE(116803), t176842, uint32_t(5)); }); });
(void)({ const Value t176850[] = {K_78221, P14_78224, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2276)}; call(G.noren_2976, undefined, t176850, uint32_t(8)); });
(void)({ const Value t176851 = P14_78224; ({ const Value t176852[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t176853 = K_78221; ({ const Value t176854[] = {({ const Value t176855 = K_78221; ({ const Value t176856[] = {({ const Value t176857 = get(K_78221, NM(171), SITE(116804)); ({ const Value t176858[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t176857, NM(267), SITE(116805), t176858, uint32_t(1)); }); }), G.WARM22_2943, Value((0.3 + (0.5 * num(({ const Value t176859[] = {K_78221}; call(G.eve3_2962, undefined, t176859, uint32_t(1)); })))))}; invoke(t176855, NM(234), SITE(116806), t176856, uint32_t(3)); }); })}; invoke(t176853, NM(233), SITE(116807), t176854, uint32_t(1)); }); })}; invoke(t176851, NM(82), SITE(116808), t176852, uint32_t(5)); }); });
(void)({ const Value t176860[] = {K_78221, P14_78224, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t176861[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_78225, undefined, t176861, uint32_t(1)); }), made(SHAPE(1907), {Value(1.3), Value(1.0)})}; call(G.roof2_2971, undefined, t176860, uint32_t(8)); });
(void)({ const Value t176862[] = {K_78221, P14_78224, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8612), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t176862, uint32_t(9)); });
(void)f3452(K_78221, P14_78224, Value(9.6), s2_78226, MISSING);
(void)f3452(K_78221, P14_78224, Value(10.8), add(s2_78226, Value(1.0)), MISSING);
{ double e_78227 = 0.0;
for (; (e_78227 < 3.0); (e_78227 = (e_78227 + 1.0))) {
(void)({ double t176866 = ((-10.6) - (e_78227 * 1.3)); Value t176867 = ({ Value t176864 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t176864, e_78227); }); f3593(K_78221, P14_78224, t176866, 2.9, t176867, ({ Value t176865 = listed({TX(8613), TX(8614), TX(8615)}); element(t176865, e_78227); }), undefined); });
} }
(void)({ const Value t176868 = P14_78224; ({ const Value t176869[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t176870[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_78225, undefined, t176870, uint32_t(1)); })}; invoke(t176868, NM(82), SITE(116809), t176869, uint32_t(5)); }); });
(void)({ const Value t176871[] = {K_78221, P14_78224, TX(8616), Value(14.45), Value(2.4), Value(0.6), ({ const Value t176872[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_78225, undefined, t176872, uint32_t(1)); })}; call(G.down2_2961, undefined, t176871, uint32_t(7)); });
if ((less(({ const Value t176873[] = {K_78221}; call(G.hourOf_2951, undefined, t176873, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t176874[] = {K_78221}; call(G.hourOf_2951, undefined, t176874, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t176875[] = {K_78221, add(get(i_78222, NM(77), SITE(116810)), Value(5.0)), Value((num(get(i_78222, NM(108), SITE(116811))) - 0.7)), Value(3.0), s2_78226, Value(9.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3071, undefined, t176875, uint32_t(7)); });
}
{ double e_78228 = 0.0;
for (; (e_78228 < 3.0); (e_78228 = (e_78228 + 1.0))) {
if (less(({ const Value t176877 = T4_78223; ({ const Value t176878[] = {Value(e_78228)}; invoke(t176877, NM(126), SITE(116812), t176878, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176879[] = {K_78221, Value(({ double t176880 = (num(get(i_78222, NM(77), SITE(116813))) - 12.0); (t176880 - (e_78228 * 5.4)); })), Value((num(get(i_78222, NM(108), SITE(116814))) - 2.0)), ({ Value t176881 = listed({TX(2252), TX(2255), TX(2253)}); element(t176881, e_78228); }), Value(1.0), add(s2_78226, Value(e_78228))}; call(G.park3_3072, undefined, t176879, uint32_t(6)); });
}
} }
(void)({ const Value t176882[] = {K_78221, P14_78224, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_78226}; call(G.steam_3011, undefined, t176882, uint32_t(8)); });
return undefined;
}
// function 98335
Value w12969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78486 = c.fn->held_()[0]; const Value q2_78487 = c.fn->held_()[1]; const Value C5_78490 = c.fn->held_()[2]; Box* e_78492 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_78494 = c[0]; Value d_78495 = c[1]; Value u_78496 = c[2]; 
return ({ const Value t177511 = K_78486; ({ const Value t177512[] = {TX(910), X_78494, get(q2_78487, NM(108), SITE(117147)), made(SHAPE(1608), {d_78495, Value((num(u_78496) * 9.0)), element(C5_78490, ({ const Value t177513[] = {({ Value t177514 = get(q2_78487, NM(110), SITE(117148)); add(t177514, e_78492->v); }), Value(5.0)}; call(G.mod2_3016, undefined, t177513, uint32_t(2)); }))})}; invoke(t177511, NM(946), SITE(117149), t177512, uint32_t(4)); }); });
}
// potplants 98726
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value K_78791 = c[0]; Value q2_78792 = c[1]; Value T4_78793 = c[2]; 
Value P14_78794 = ({ const Value t178426[] = {K_78791, T4_78793}; call(G.at7_3108, undefined, t178426, uint32_t(2)); }); Value f3_78795 = ({ const Value t178427[] = {K_78791}; call(G.near6_2235, undefined, t178427, uint32_t(1)); }); double n3_78796 = 6.0; Value d_78797 = ({ const Value t178428[] = {K_78791}; call(G.dayOf2_2950, undefined, t178428, uint32_t(1)); });
(void)({ const Value t178429 = T4_78793; ({ const Value t178430[] = {get(T4_78793, NM(7), SITE(117683)), get(T4_78793, NM(8), SITE(117684)), Value(1.7)}; invoke(t178429, NM(315), SITE(117685), t178430, uint32_t(3)); }); });
{ double e_78798 = 0.0;
for (; (e_78798 < n3_78796); (e_78798 = (e_78798 + 1.0))) {
{
double a2_78799 = ((e_78798 - ((n3_78796 - 1.0) / 2.0)) * 0.55); double h4_78800 = (0.5 + (0.6 * num(({ const Value t178432[] = {get(q2_78792, NM(110), SITE(117686)), Value(e_78798)}; call(G.hash_224, undefined, t178432, uint32_t(2)); }))));
(void)({ const Value t178433 = P14_78794; ({ const Value t178434[] = {Value((a2_78799 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t178435[] = {({ Value t178438 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t178438, ({ const Value t178436[] = {({ Value t178437 = get(q2_78792, NM(110), SITE(117687)); add(t178437, Value(e_78798)); }), Value(3.0)}; call(G.mod2_3016, undefined, t178436, uint32_t(2)); })); })}; call(f3_78795, undefined, t178435, uint32_t(1)); })}; invoke(t178433, NM(82), SITE(117688), t178434, uint32_t(5)); }); });
(void)({ const Value t178439 = P14_78794; ({ const Value t178440[] = {({ const Value t178441[] = {({ Value t178442 = get(q2_78792, NM(110), SITE(117689)); add(t178442, Value(e_78798)); }), Value(a2_78799), Value((0.28 + (h4_78800 * 0.5))), Value(0.26), Value((h4_78800 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2252, undefined, t178441, uint32_t(7)); }), ({ const Value t178443[] = {({ Value t178444 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t178444, Jmod(e_78798, 3.0)); })}; call(f3_78795, undefined, t178443, uint32_t(1)); }), Value(less(get(P14_78794, NM(235), SITE(117690)), Value(12.0), 1))}; invoke(t178439, NM(245), SITE(117691), t178440, uint32_t(3)); }); });
if ((less(({ const Value t178445[] = {get(q2_78792, NM(110), SITE(117692)), Value(e_78798), Value(4.0)}; call(G.hash_224, undefined, t178445, uint32_t(3)); }), Value(0.6), 0) && less(get(K_78791, NM(332), SITE(117693)), Value(0.3), 0))) {
{ double k_78801 = 0.0;
for (; (k_78801 < 4.0); (k_78801 = (k_78801 + 1.0))) {
(void)({ const Value t178447 = P14_78794; ({ const Value t178448[] = {Value((a2_78799 + (0.28 * (num(({ const Value t178449[] = {get(q2_78792, NM(110), SITE(117694)), Value(e_78798), Value((k_78801 + 5.0))}; call(G.hash_224, undefined, t178449, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_78800 * (0.25 + (0.5 * num(({ const Value t178450[] = {get(q2_78792, NM(110), SITE(117695)), Value(e_78798), Value((k_78801 + 9.0))}; call(G.hash_224, undefined, t178450, uint32_t(3)); }))))))), Value(0.055), ({ const Value t178451[] = {((less(d_78797, Value(154.0), 1) && less(d_78797, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_78797, Value(200.0), 1) && less(d_78797, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t178452 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t178452, Jmod(k_78801, 3.0)); })))}; call(f3_78795, undefined, t178451, uint32_t(1)); }), Value(false)}; invoke(t178447, NM(231), SITE(117696), t178448, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// price 99381
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value K_79217 = c[0]; Value i_79218 = c[1]; Value B12_79219 = c[2]; Value T4_79220 = c[3]; Value x_79221 = c[4]; 
Value P14_79222 = ({ const Value t179652[] = {K_79217, ({ const Value t179653 = B12_79219; ({ const Value t179654[] = {x_79221}; invoke(t179653, NM(83), SITE(118380), t179654, uint32_t(1)); }); }), ({ const Value t179655 = B12_79219; ({ const Value t179656[] = {Value(0.0), x_79221}; invoke(t179655, NM(241), SITE(118381), t179656, uint32_t(2)); }); }), get(B12_79219, NM(235), SITE(118382)), get(T4_79220, NM(239), SITE(118383))}; call(G.pen6_2953, undefined, t179652, uint32_t(5)); }); Value n3_79224 = ({ const Value t179657 = get(i_79218, NM(477), SITE(118384)); truthy(t179657) ? t179657 : Value(1.7); });
(void)({ const Value t179658 = P14_79222; ({ const Value t179659[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13080(listed({Value(170.0), Value(174.0), Value(176.0)}), K_79217, T4_79220), Value(Jmax(1.6, (0.16 * num(get(P14_79222, NM(235), SITE(118385))))))}; invoke(t179658, NM(246), SITE(118386), t179659, uint32_t(3)); }); });
(void)({ const Value t179660[] = {K_79217, P14_79222, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8700), get(T4_79220, NM(867), SITE(118387)), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t179660, uint32_t(9)); });
(void)({ const Value t179661 = listed({listed({TX(8707), n3_79224, element(G.HOSE_3135, 0.0)}), listed({TX(8708), add(n3_79224, Value(0.11)), element(G.HOSE_3135, 1.0)}), listed({TX(8709), Value((num(n3_79224) - 0.2)), element(G.HOSE_3135, 2.0)})}); ({ const Value t179662[] = {Value(function(w13082, "", 2, {P14_79222, K_79217, T4_79220}, 2))}; invoke(t179661, NM(21), SITE(118388), t179662, uint32_t(1)); }); });
return undefined;
}
// sizeOf 100719
Value w13187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79630 = c[0]; 
Value S37_79631 = get(self, NM(3089), SITE(118803)); double most_79632 = (truthy(({ const Value t180267 = G.SMALL5_3194; ({ const Value t180268[] = {name_79630}; invoke(t180267, NM(57), SITE(118804), t180268, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T4_79633 = ({ const Value t180270 = self; Value t180269 = get(t180270, NM(3090), SITE(118805)); if (!truthy(t180269)) { t180269 = construct(global(NM(396), SITE(118807)), nullptr, uint32_t(0)); set(t180270, NM(3090), t180269, SITE(118806)); } t180269; });
if (!truthy(S37_79631)) {
return Value(most_79632);
}
Value v_79634 = ({ const Value t180271 = T4_79633; ({ const Value t180272[] = {name_79630}; invoke(t180271, NM(176), SITE(118808), t180272, uint32_t(1)); }); });
if (({ Value t180273 = v_79634; equal(t180273, ({ 0.0; undefined; })); })) {
{
Box* w_79635 = box(Value(0.1)); Box* h4_79636 = box(Value(1.0));

(void)f13188(element(S37_79631, name_79630), w_79635, h4_79636);
(void)f13188(element(S37_79631, add(name_79630, TX(104))), w_79635, h4_79636);
(void)({ const Value t180274 = T4_79633; ({ const Value t180275[] = {name_79630, (v_79634 = Value(({ double t180276 = (0.455 / num(w_79635->v)); Jmin(Jmin(most_79632, t180276), (0.955 / num(h4_79636->v))); })))}; invoke(t180274, NM(179), SITE(118809), t180275, uint32_t(2)); }); });
}
}
return v_79634;
}
// end 101463
double f13231(Value X_79802, Value l_79795) { 
return ({ Value t180662 = get(l_79795, NM(345), SITE(119085)); (num(t180662) - std::fabs((num(X_79802) - num(get(l_79795, NM(77), SITE(119086)))))); });
}
// function 101603
Value w13252(const Call& c) { (void)c;   const Value f3_79947 = c.fn->held_()[0]; const Value b_79948 = c.fn->held_()[1];  Value i_79978 = c[0]; 
return Value((num(({ Value t180828 = element(f3_79947, i_79978); add(t180828, element(b_79948, i_79978)); })) / 2.0));
}
// steps 103448
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80675 = c[0]; Value w_80676 = c[1]; Value d_80677 = c[2]; Value rows3_80678 = c[3]; Value t182010 = c[4]; if (t182010.undef()) t182010 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_80679 = t182010; 
(void)({ const Value t182011 = self; ({ const Value t182012[] = {add(X_80675, Value((num(w_80676) / 2.0))), d_80677}; invoke(t182011, NM(53), SITE(119799), t182012, uint32_t(2)); }); });
{ double r_80682 = 0.0;
for (; less(Value(r_80682), rows3_80678, 0); (r_80682 = (r_80682 + 1.0))) {
{
double y2_80683 = (0.55 + (r_80682 * 0.42)); Value e2_80684 = add(d_80677, Value((r_80682 * 0.8)));
(void)({ const Value t182014 = self; ({ const Value t182015[] = {X_80675, add(X_80675, w_80676), Value((y2_80683 - 0.09)), Value(y2_80683), e2_80684, c2_80679}; invoke(t182014, NM(341), SITE(119800), t182015, uint32_t(6)); }); });
(void)({ const Value t182016 = self; ({ const Value t182017[] = {X_80675, add(X_80675, w_80676), e2_80684, add(e2_80684, Value(0.34)), Value(y2_80683), Value(y2_80683), ({ const Value t182018[] = {c2_80679, Value(1.08)}; call(G.dim6_3304, undefined, t182018, uint32_t(2)); })}; invoke(t182016, NM(418), SITE(119801), t182017, uint32_t(7)); }); });
(void)({ const Value t182019 = self; ({ const Value t182020[] = {X_80675, add(X_80675, w_80676), Value((y2_80683 - 0.42)), Value((y2_80683 - 0.09)), add(e2_80684, Value(0.3)), ({ const Value t182021[] = {get(G.C2_3305, NM(203), SITE(119802)), Value(1.15)}; call(G.dim6_3304, undefined, t182021, uint32_t(2)); })}; invoke(t182019, NM(341), SITE(119803), t182020, uint32_t(6)); }); });
(void)({ const Value t182022 = self; ({ const Value t182023[] = {add(X_80675, Value(0.2)), Value((num(add(X_80675, w_80676)) - 0.2)), add(e2_80684, Value(0.16)), Value(y2_80683)}; invoke(t182022, NM(3104), SITE(119804), t182023, uint32_t(4)); }); });
}
} }
double y_80680 = (0.55 + ((num(rows3_80678) - 1.0) * 0.42)); Value e_80681 = add(d_80677, Value((num(rows3_80678) * 0.8)));
{ double i_80685 = 0.0;
for (; (i_80685 <= 3.0); (i_80685 = (i_80685 + 1.0))) {
{
Value q2_80686 = add(X_80675, Value(((num(w_80676) * i_80685) / 3.0)));
(void)({ const Value t182025 = self; ({ const Value t182026[] = {Value((num(q2_80686) - 0.03)), Value(0.0), d_80677, add(q2_80686, Value(0.03)), Value(y_80680), e_80681, Value(0.05), get(G.C2_3305, NM(1698), SITE(119805))}; invoke(t182025, NM(576), SITE(119806), t182026, uint32_t(8)); }); });
(void)({ const Value t182027 = self; ({ const Value t182028[] = {q2_80686, e_80681, Value(0.0), Value((y_80680 + 1.0)), Value(0.06), get(G.C2_3305, NM(1698), SITE(119807))}; invoke(t182027, NM(460), SITE(119808), t182028, uint32_t(6)); }); });
}
} }
(void)({ const Value t182029 = self; ({ const Value t182030[] = {X_80675, add(X_80675, w_80676), Value((y_80680 + 0.95)), Value((y_80680 + 1.0)), e_80681, get(G.C2_3305, NM(1698), SITE(119809))}; invoke(t182029, NM(341), SITE(119810), t182030, uint32_t(6)); }); });
(void)({ const Value t182031 = self; ({ const Value t182032[] = {X_80675, add(X_80675, w_80676), Value((y_80680 + 0.5)), Value((y_80680 + 0.54)), e_80681, get(G.C2_3305, NM(1698), SITE(119811))}; invoke(t182031, NM(341), SITE(119812), t182032, uint32_t(6)); }); });
return undefined;
}
// function 105802
Value w13524(const Call& c) { (void)c;   const Value s2_81542 = c.fn->held_()[0];  Value q2_81544 = c[0]; 
return Value((less(s2_81542, Value((num(get(q2_81544, NM(95), SITE(121108))) - 2.0)), 1) && less(s2_81542, add(get(q2_81544, NM(96), SITE(121109)), Value(2.0)), 0)));
}
// r0 106166
Value f13605(Value f3_82003) { 
return add(get(f3_82003, NM(1677), SITE(121508)), Value(1.2));
}
Value w13605(const Call& c) { (void)c;  return Value(f13605(c[0])); }
// rib 106292
Value f13639(Value p_82169, Value q2_82170, double wd_82171, Value col_82172, Value C5_82118, Value d_82097, Value L3_82099) { Globals& G = *now_; 
Value m3_82173 = listed({Value((num(({ Value t185266 = element(p_82169, 0.0); add(t185266, element(q2_82170, 0.0)); })) / 2.0)), Value((num(({ Value t185267 = element(p_82169, 1.0); add(t185267, element(q2_82170, 1.0)); })) / 2.0)), Value((num(({ Value t185268 = element(p_82169, 2.0); add(t185268, element(q2_82170, 2.0)); })) / 2.0))}); Value n3_82174 = f13634(f13632(m3_82173, listed({element(C5_82118, 0.0), Value(({ Value t185269 = element(C5_82118, 1.0); (num(t185269) - (num(get(d_82097, NM(428), SITE(121614))) * 0.4)); })), element(C5_82118, 2.0)}))); Value t_82175 = f13634(f13633(f13632(q2_82170, p_82169), n3_82174)); double h4_82176 = (wd_82171 / 2.0);
(void)f13640(t_82175, col_82172, L3_82099, p_82169, h4_82176, q2_82170);
(void)({ Value t185271 = f13636(n3_82174, t_82175, 0.001); f13640(t185271, ({ const Value t185270[] = {col_82172, Value(0.74)}; call(G.dim7_3381, undefined, t185270, uint32_t(2)); }), L3_82099, p_82169, h4_82176, q2_82170); });
return undefined;
}
// function 106308
Value w13642(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82184 = c.fn->held_()[0]; const Value q2_82185 = c.fn->held_()[1];  Value o_82199 = c[0]; 
return ({ const Value t185277[] = {Value(({ double t185279 = (num(o_82199) - num(element(p_82184, 4.0))); (t185279 / ({ Value t185278 = element(q2_82185, 4.0); (num(t185278) - num(element(p_82184, 4.0))); })); }))}; call(G.clamp4_220, undefined, t185277, uint32_t(1)); });
}
// height 106390
Value w13660(const Call& c) { (void)c;   const Value g_82298 = c.fn->held_()[0];   
return g_82298;
}
// near 108353
Value w13852(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3516;
}
// constructor 108473
Value w13862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186551 = self; invoke(t186551, NM(918), SITE(122711), nullptr, uint32_t(0)); });
return self;
}
// boards9 109622
Value w13904(const Call& c) { (void)c;     Value m3_83284 = c[0]; Value a2_83285 = c[1]; Value b_83286 = c[2]; 
Value l_83287 = Value(array());
{ double X_83288 = 100.0;
for (; ({ double t187122 = X_83288; (t187122 < (num(get(m3_83284, NM(1703), SITE(123067))) - 20.0)); }); (void)(X_83288 = (X_83288 + 100.0))) {
(void)({ const Value t187123 = l_83287; ({ const Value t187124[] = {listed({Value(X_83288), add(Value(X_83288), TX(1759)), Value(0.0)})}; invoke(t187123, NM(2), SITE(123068), t187124, uint32_t(1)); }); });
} }
for (Walk t187125(listed({Value(100.0), Value(50.0)})); t187125.next();) { Value q2_83289 = t187125.now();
if (({ double t187126 = (num(get(m3_83284, NM(75), SITE(123069))) - num(q2_83289)); less(Value(t187126), add(get(m3_83284, NM(1703), SITE(123070)), Value(20.0)), 1); })) {
(void)({ const Value t187127 = l_83287; ({ const Value t187128[] = {listed({Value((num(get(m3_83284, NM(75), SITE(123071))) - num(q2_83289))), add(q2_83289, TX(1759)), Value(1.0)})}; invoke(t187127, NM(2), SITE(123072), t187128, uint32_t(1)); }); });
}
}
return ({ const Value t187129 = l_83287; ({ const Value t187130[] = {Value(function(w13905, "", 1, {m3_83284, a2_83285, b_83286}, 2))}; invoke(t187129, NM(52), SITE(123073), t187130, uint32_t(1)); }); });
}
// G16 110805
Value f14003(Value q3_83756, Value up6_83745, Value LG_83646, Box* i_83722, Value lp_83746, Value at14_83649, double o_83747, Value oy_83629) { 
Value p_83757 = (equal(q3_83756, up6_83745) ? (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(124146))) ? element(LG_83646, i_83722->v) : element(LG_83646, add(i_83722->v, Value(1.0)))) : lp_83746);
return f13994(p_83757, Value(o_83747), Value((num(get(p_83757, NM(200), SITE(124147))) - 0.6)), oy_83629);
}
// function 110939
Value w14041(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83859 = c[0]; 
return Value(({ double t188344 = std::fabs((num(X2_83854) - num(get(q2_83859, NM(77), SITE(124227))))); less(Value(t188344), add(Value(60.0), r_83855), 0); }));
}
// function 111883
Value w14193(const Call& c) { (void)c;   const Value r0_84805 = c.fn->held_()[0];   
return r0_84805;
}
// constructor 112257
Value w14232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_85095 = c[0]; 
(void)({ const Value t190839 = ask2_85095; set(self, NM(517), t190839, SITE(126828)); t190839; });
(void)({ const Value t190840 = listed({null, null}); set(self, NM(135), t190840, SITE(126829)); t190840; });
(void)({ const double t190841 = 1.0; set(self, NM(122), Value(t190841), SITE(126830)); t190841; });
(void)({ const double t190842 = 0.0; set(self, NM(1136), Value(t190842), SITE(126831)); t190842; });
(void)({ const double t190843 = 0.0; set(self, NM(115), Value(t190843), SITE(126832)); t190843; });
(void)({ const double t190844 = 14.0; set(self, NM(479), Value(t190844), SITE(126833)); t190844; });
(void)({ const bool t190845 = true; set(self, NM(1273), Value(t190845), SITE(126834)); t190845; });
return self;
}
// over 114546
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85581 = c[0]; 
(void)({ const Value t192148[] = {P14_85581, Value(52.0), Value(150.0), Value(159.0), G.BLU_3660}; call(G.beam_3659, undefined, t192148, uint32_t(5)); });
return undefined;
}
// back 116042
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85830 = c[0]; 
(void)({ const Value t193842[] = {P14_85830, TX(8963)}; call(G.line5_3648, undefined, t193842, uint32_t(2)); });
(void)({ const Value t193843 = P14_85830; ({ const Value t193844[] = {({ const Value t193845[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3627, undefined, t193845, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193843, NM(181), SITE(128088), t193844, uint32_t(3)); }); });
(void)({ const Value t193846[] = {P14_85830, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8964), Value(true), Value(2.6), TX(8813)}; call(G.lam_6667, undefined, t193846, uint32_t(6)); });
(void)({ const Value t193847 = P14_85830; ({ const Value t193848[] = {TX(1421), ({ const Value t193849[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3625, undefined, t193849, uint32_t(5)); })}; invoke(t193847, NM(257), SITE(128089), t193848, uint32_t(2)); }); });
(void)({ const Value t193850 = P14_85830; ({ const Value t193851[] = {({ const Value t193852[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3625, undefined, t193852, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t193850, NM(181), SITE(128090), t193851, uint32_t(3)); }); });
(void)f4585(P14_85830);
(void)({ const Value t193853[] = {P14_85830, Value(76.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t193853, uint32_t(5)); });
return undefined;
}
// sheets 116110
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85833 = c[0]; Value y_85834 = c[1]; Value t193873 = c[2]; if (t193873.undef()) t193873 = Value(88.0); Value x_85835 = t193873; Value t193874 = c[3]; if (t193874.undef()) t193874 = Value(46.0); Value w_85836 = t193874; 
Value d_85837 = ({ const Value t193875[] = {Value((num(x_85835) - (num(w_85836) / 2.0))), y_85834, add(x_85835, Value((num(w_85836) / 2.0))), add(y_85834, Value(17.0)), Value(1.0)}; call(G.bx_3625, undefined, t193875, uint32_t(5)); });
(void)({ const Value t193876 = P14_85833; ({ const Value t193877[] = {d_85837, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t193876, NM(96), SITE(128095), t193877, uint32_t(2)); }); });
(void)({ const Value t193878 = P14_85833; ({ const Value t193879[] = {({ const Value t193880[] = {Value(((num(x_85835) - (num(w_85836) / 2.0)) + 1.4)), add(y_85834, Value(1.4)), Value((num(add(x_85835, Value((num(w_85836) / 2.0)))) - 1.4)), add(y_85834, Value(15.6)), Value(1.0)}; call(G.bx_3625, undefined, t193880, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t193878, NM(1804), SITE(128096), t193879, uint32_t(4)); }); });
(void)({ const Value t193881 = P14_85833; ({ const Value t193882[] = {d_85837, y_85834, add(y_85834, Value(17.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193881, NM(1805), SITE(128097), t193882, uint32_t(4)); }); });
return undefined;
}
// deck3 116160
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85861 = c[0]; Value y_85862 = c[1]; Value t193926 = c[2]; if (t193926.undef()) t193926 = Value(120.0); Value w_85863 = t193926; Value t193927 = c[3]; if (t193927.undef()) t193927 = TX(2510); Value col_85864 = t193927; 
Value d_85865 = ({ const Value t193928[] = {Value((-num(w_85863))), y_85862, w_85863, add(y_85862, Value(13.0)), Value(1.5)}; call(G.bx_3625, undefined, t193928, uint32_t(5)); });
(void)({ const Value t193929 = P14_85861; ({ const Value t193930[] = {d_85865, col_85864}; invoke(t193929, NM(181), SITE(128108), t193930, uint32_t(2)); }); });
(void)({ const Value t193931 = P14_85861; ({ const Value t193932[] = {d_85865, y_85862, add(y_85862, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193931, NM(236), SITE(128109), t193932, uint32_t(4)); }); });
return undefined;
}
// lamps 116857
Value w14535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85988 = c[0]; 
(void)({ const Value t194617 = P15_85988; ({ const Value t194618[] = {({ const Value t194619[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3625, undefined, t194619, uint32_t(5)); }), TX(2510)}; invoke(t194617, NM(96), SITE(128330), t194618, uint32_t(2)); }); });
for (Walk t194620(listed({Value(82.0), Value(103.0)})); t194620.next();) { Value x_85989 = t194620.now();
(void)f4562(P15_85988, TX(180), x_85989, 105.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194621 = P15_85988; ({ const Value t194622[] = {TX(1857), ({ const Value t194623[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3625, undefined, t194623, uint32_t(5)); })}; invoke(t194621, NM(257), SITE(128331), t194622, uint32_t(2)); }); });
return undefined;
}
// draw 120106
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86691 = c[0]; 
(void)({ const Value t199482 = P14_86691; ({ const Value t199483[] = {({ const Value t199484[] = {TX(9716)}; call(G.s_3754, undefined, t199484, uint32_t(1)); }), TX(1424), Value(0.0)}; invoke(t199482, NM(96), SITE(129942), t199483, uint32_t(3)); }); });
(void)({ const Value t199485 = P14_86691; ({ const Value t199486[] = {({ const Value t199487[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3757, undefined, t199487, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t199485, NM(183), SITE(129943), t199486, uint32_t(4)); }); });
(void)({ const Value t199488 = P14_86691; ({ const Value t199489[] = {({ const Value t199490[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3757, undefined, t199490, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t199488, NM(183), SITE(129944), t199489, uint32_t(4)); }); });
(void)({ const Value t199491 = P14_86691; ({ const Value t199492[] = {({ const Value t199493[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3757, undefined, t199493, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199491, NM(183), SITE(129945), t199492, uint32_t(4)); }); });
(void)({ const Value t199494 = P14_86691; ({ const Value t199495[] = {({ const Value t199496[] = {TX(9717)}; call(G.s_3754, undefined, t199496, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t199494, NM(96), SITE(129946), t199495, uint32_t(2)); }); });
(void)({ const Value t199497 = P14_86691; ({ const Value t199498[] = {({ const Value t199499[] = {TX(9718)}; call(G.m_3755, undefined, t199499, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t199497, NM(181), SITE(129947), t199498, uint32_t(2)); }); });
(void)({ const Value t199500 = P14_86691; ({ const Value t199501[] = {({ const Value t199502[] = {TX(9719)}; call(G.m_3755, undefined, t199502, uint32_t(1)); }), TX(1424)}; invoke(t199500, NM(181), SITE(129948), t199501, uint32_t(2)); }); });
(void)({ const Value t199503 = P14_86691; ({ const Value t199504[] = {({ const Value t199505[] = {TX(9720)}; call(G.s_3754, undefined, t199505, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199503, NM(1804), SITE(129949), t199504, uint32_t(4)); }); });
Value H6_86692 = ({ const Value t199506[] = {TX(9721)}; call(G.m_3755, undefined, t199506, uint32_t(1)); });
(void)({ const Value t199507 = P14_86691; ({ const Value t199508[] = {H6_86692, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t199507, NM(181), SITE(129950), t199508, uint32_t(2)); }); });
(void)({ const Value t199509 = P14_86691; ({ const Value t199510[] = {H6_86692, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t199509, NM(236), SITE(129951), t199510, uint32_t(4)); }); });
(void)({ const Value t199511 = P14_86691; ({ const Value t199512[] = {H6_86692, Value(0.35), TX(1424), Value(0.8)}; invoke(t199511, NM(183), SITE(129952), t199512, uint32_t(4)); }); });
(void)({ const Value t199513 = P14_86691; ({ const Value t199514[] = {({ const Value t199515[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3757, undefined, t199515, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199513, NM(183), SITE(129953), t199514, uint32_t(4)); }); });
return undefined;
}
// tube6 121248
Value w14810(const Call& c) { (void)c;     Value P14_87119 = c[0]; Value d_87120 = c[1]; Value w_87121 = c[2]; Value col_87122 = c[3]; Value t201706 = c[4]; if (t201706.undef()) t201706 = Value(0.35); Value a2_87123 = t201706; 
(void)({ const Value t201707 = P14_87119; ({ const Value t201708[] = {d_87120, add(w_87121, Value(0.5)), TX(1424), Value(0.6)}; invoke(t201707, NM(1804), SITE(130722), t201708, uint32_t(4)); }); });
(void)({ const Value t201709 = P14_87119; ({ const Value t201710[] = {d_87120, w_87121, col_87122, Value(1.0)}; invoke(t201709, NM(1804), SITE(130723), t201710, uint32_t(4)); }); });
(void)({ const Value t201711 = P14_87119; ({ const Value t201712[] = {d_87120, Value((num(w_87121) * 0.3)), TX(1575), a2_87123}; invoke(t201711, NM(1804), SITE(130724), t201712, uint32_t(4)); }); });
return undefined;
}
// front 121795
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87227 = c[0]; 
(void)({ const Value t202870 = P14_87227; ({ const Value t202871[] = {({ const Value t202872[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3784, undefined, t202872, uint32_t(4)); }), TX(1424)}; invoke(t202870, NM(181), SITE(131112), t202871, uint32_t(2)); }); });
(void)({ const Value t202873 = P14_87227; ({ const Value t202874[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t202873, NM(539), SITE(131113), t202874, uint32_t(3)); }); });
(void)({ const Value t202875 = P14_87227; ({ const Value t202876[] = {({ const Value t202877[] = {G.E56f_3813}; call(G.half2_3779, undefined, t202877, uint32_t(1)); }), TX(1446)}; invoke(t202875, NM(181), SITE(131114), t202876, uint32_t(2)); }); });
(void)({ const Value t202878[] = {P14_87227, ({ const Value t202879[] = {TX(10291)}; call(G.half2_3779, undefined, t202879, uint32_t(1)); }), ({ const Value t202880[] = {TX(10292)}; call(G.half2_3779, undefined, t202880, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3788, undefined, t202878, uint32_t(5)); });
(void)({ const Value t202881 = P14_87227; ({ const Value t202882[] = {({ const Value t202883[] = {TX(10293)}; call(G.shut_3781, undefined, t202883, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t202881, NM(96), SITE(131115), t202882, uint32_t(3)); }); });
(void)({ const Value t202884 = P14_87227; ({ const Value t202885[] = {({ const Value t202886[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3784, undefined, t202886, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t202884, NM(181), SITE(131116), t202885, uint32_t(3)); }); });
Value b_87228 = ({ const Value t202887[] = {TX(10294)}; call(G.half2_3779, undefined, t202887, uint32_t(1)); });
(void)({ const Value t202888 = P14_87227; ({ const Value t202889[] = {b_87228}; invoke(t202888, NM(181), SITE(131117), t202889, uint32_t(1)); }); });
(void)({ const Value t202890 = P14_87227; ({ const Value t202891[] = {b_87228, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.18), TX(1766), Value(0.42)}), listed({Value(0.4), TX(1766), Value(0.04)}), listed({Value(0.62), TX(1355), Value(0.05)}), listed({Value(0.66), TX(1355), Value(0.4)}), listed({Value(0.86), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202890, NM(236), SITE(131118), t202891, uint32_t(4)); }); });
(void)({ const Value t202892 = P14_87227; ({ const Value t202893[] = {b_87228, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.09), TX(1766), Value(0.2)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.91), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t202892, NM(1803), SITE(131119), t202893, uint32_t(4)); }); });
(void)({ const Value t202894 = P14_87227; ({ const Value t202895[] = {({ const Value t202896[] = {TX(10295)}; call(G.half2_3779, undefined, t202896, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202894, NM(181), SITE(131120), t202895, uint32_t(3)); }); });
(void)({ const Value t202897 = P14_87227; ({ const Value t202898[] = {({ const Value t202899[] = {TX(10296)}; call(G.run4_3782, undefined, t202899, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t202897, NM(1804), SITE(131121), t202898, uint32_t(4)); }); });
(void)({ const Value t202900 = P14_87227; ({ const Value t202901[] = {({ const Value t202902[] = {TX(10297)}; call(G.arch2_3780, undefined, t202902, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202900, NM(183), SITE(131122), t202901, uint32_t(4)); }); });
(void)({ const Value t202903 = P14_87227; ({ const Value t202904[] = {({ const Value t202905[] = {TX(10298)}; call(G.run4_3782, undefined, t202905, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t202903, NM(1804), SITE(131123), t202904, uint32_t(4)); }); });
(void)({ const Value t202906 = P14_87227; ({ const Value t202907[] = {({ const Value t202908[] = {TX(10299)}; call(G.run4_3782, undefined, t202908, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.28)}; invoke(t202906, NM(1804), SITE(131124), t202907, uint32_t(4)); }); });
(void)({ const Value t202909 = P14_87227; ({ const Value t202910[] = {({ const Value t202911[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3783, undefined, t202911, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202909, NM(236), SITE(131125), t202910, uint32_t(4)); }); });
Value lid6_87229 = ({ const Value t202912[] = {TX(10300)}; call(G.shut_3781, undefined, t202912, uint32_t(1)); });
(void)({ const Value t202913 = P14_87227; ({ const Value t202914[] = {lid6_87229, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202913, NM(1805), SITE(131126), t202914, uint32_t(4)); }); });
(void)({ const Value t202915 = P14_87227; ({ const Value t202916[] = {lid6_87229, Value(0.5), TX(2505), Value(0.75)}; invoke(t202915, NM(1804), SITE(131127), t202916, uint32_t(4)); }); });
if (truthy(({ const Value t202917[] = {P14_87227}; call(G.LIT4_3794, undefined, t202917, uint32_t(1)); }))) {
{
(void)({ const Value t202918 = P14_87227; ({ const Value t202919[] = {({ const Value t202920[] = {TX(10301)}; call(G.shut_3781, undefined, t202920, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202918, NM(1805), SITE(131128), t202919, uint32_t(4)); }); });
(void)({ const Value t202921 = P14_87227; ({ const Value t202922[] = {({ const Value t202923[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3783, undefined, t202923, uint32_t(3)); }), TX(1424)}; invoke(t202921, NM(96), SITE(131129), t202922, uint32_t(2)); }); });
(void)({ const Value t202924 = P14_87227; ({ const Value t202925[] = {TX(180), ({ const Value t202926[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3783, undefined, t202926, uint32_t(3)); })}; invoke(t202924, NM(257), SITE(131130), t202925, uint32_t(2)); }); });
}
} else {
(void)({ Value t202928; t202928 = ({ const Value t202929 = get(get(P14_87227, NM(112), SITE(131131)), NM(476), SITE(131132)); if (t202929.none()) goto L202927; ({ const Value t202930[] = {made(SHAPE(2051), {TX(180), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t202929, NM(2), SITE(131133), t202930, uint32_t(1)); }); }); L202927: t202928; });
}
(void)({ const Value t202931 = P14_87227; ({ const Value t202932[] = {({ const Value t202933[] = {TX(10302)}; call(G.arch2_3780, undefined, t202933, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t202931, NM(183), SITE(131134), t202932, uint32_t(4)); }); });
(void)({ const Value t202934 = P14_87227; ({ const Value t202935[] = {({ const Value t202936[] = {TX(10303)}; call(G.half2_3779, undefined, t202936, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202934, NM(236), SITE(131135), t202935, uint32_t(4)); }); });
Value lamp8_87230 = TX(10304);
(void)({ const Value t202937 = P14_87227; ({ const Value t202938[] = {({ const Value t202939[] = {TX(10305)}; call(G.shut_3781, undefined, t202939, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t202937, NM(96), SITE(131136), t202938, uint32_t(3)); }); });
(void)({ const Value t202940 = P14_87227; ({ const Value t202941[] = {TX(1857), ({ const Value t202942[] = {lamp8_87230}; call(G.shut_3781, undefined, t202942, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t202940, NM(257), SITE(131137), t202941, uint32_t(3)); }); });
(void)({ const Value t202943 = P14_87227; ({ const Value t202944[] = {TX(8815), ({ const Value t202945[] = {TX(10306)}; call(G.shut_3781, undefined, t202945, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t202943, NM(257), SITE(131138), t202944, uint32_t(3)); }); });
for (Walk t202946(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t202946.next();) { Value x_87231 = t202946.now();
(void)({ const Value t202947 = P14_87227; ({ const Value t202948[] = {glue({TX(1643), x_87231, TX(10307)}), Value(0.3), TX(2532), Value(0.5)}; invoke(t202947, NM(1804), SITE(131139), t202948, uint32_t(4)); }); });
}
(void)({ const Value t202949 = P14_87227; ({ const Value t202950[] = {({ const Value t202951[] = {TX(10308)}; call(G.half2_3779, undefined, t202951, uint32_t(1)); }), TX(1424)}; invoke(t202949, NM(181), SITE(131140), t202950, uint32_t(2)); }); });
(void)({ const Value t202952 = P14_87227; ({ const Value t202953[] = {({ const Value t202954[] = {TX(10309)}; call(G.half2_3779, undefined, t202954, uint32_t(1)); }), TX(2510)}; invoke(t202952, NM(181), SITE(131141), t202953, uint32_t(2)); }); });
(void)({ const Value t202955 = P14_87227; ({ const Value t202956[] = {({ const Value t202957[] = {TX(10310)}; call(G.arch2_3780, undefined, t202957, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202955, NM(183), SITE(131142), t202956, uint32_t(4)); }); });
(void)({ const Value t202958 = P14_87227; ({ const Value t202959[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t202958, NM(573), SITE(131143), t202959, uint32_t(4)); }); });
(void)({ const Value t202960 = P14_87227; ({ const Value t202961[] = {({ const Value t202962[] = {TX(10311)}; call(G.shut_3781, undefined, t202962, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t202960, NM(96), SITE(131144), t202961, uint32_t(2)); }); });
(void)({ const Value t202963 = P14_87227; ({ const Value t202964[] = {({ const Value t202965[] = {TX(10312)}; call(G.run4_3782, undefined, t202965, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t202963, NM(1804), SITE(131145), t202964, uint32_t(4)); }); });
return undefined;
}
// front 122228
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87287 = c[0]; 
(void)({ const Value t203801 = P14_87287; ({ const Value t203802[] = {({ const Value t203803[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3784, undefined, t203803, uint32_t(4)); }), TX(1424)}; invoke(t203801, NM(181), SITE(131416), t203802, uint32_t(2)); }); });
(void)({ const Value t203804 = P14_87287; ({ const Value t203805[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t203804, NM(539), SITE(131417), t203805, uint32_t(3)); }); });
(void)({ const Value t203806 = P14_87287; ({ const Value t203807[] = {({ const Value t203808[] = {TX(10499)}; call(G.half2_3779, undefined, t203808, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203806, NM(236), SITE(131418), t203807, uint32_t(4)); }); });
(void)({ const Value t203809[] = {P14_87287, ({ const Value t203810[] = {G.E59f_3819}; call(G.half2_3779, undefined, t203810, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3786, undefined, t203809, uint32_t(6)); });
(void)({ const Value t203811[] = {P14_87287, ({ const Value t203812[] = {TX(10500)}; call(G.half2_3779, undefined, t203812, uint32_t(1)); }), ({ const Value t203813[] = {TX(10501)}; call(G.half2_3779, undefined, t203813, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3788, undefined, t203811, uint32_t(5)); });
(void)({ const Value t203814 = P14_87287; ({ const Value t203815[] = {({ const Value t203816[] = {TX(10502)}; call(G.shut_3781, undefined, t203816, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203814, NM(96), SITE(131419), t203815, uint32_t(3)); }); });
(void)({ const Value t203817 = P14_87287; ({ const Value t203818[] = {({ const Value t203819[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3784, undefined, t203819, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203817, NM(181), SITE(131420), t203818, uint32_t(3)); }); });
(void)({ const Value t203820 = P14_87287; ({ const Value t203821[] = {({ const Value t203822[] = {TX(10503)}; call(G.run4_3782, undefined, t203822, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203820, NM(183), SITE(131421), t203821, uint32_t(4)); }); });
(void)({ const Value t203823 = P14_87287; ({ const Value t203824[] = {({ const Value t203825[] = {TX(10504)}; call(G.run4_3782, undefined, t203825, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203823, NM(183), SITE(131422), t203824, uint32_t(4)); }); });
(void)({ const Value t203826 = P14_87287; ({ const Value t203827[] = {({ const Value t203828[] = {TX(10505)}; call(G.half2_3779, undefined, t203828, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203826, NM(236), SITE(131423), t203827, uint32_t(4)); }); });
(void)({ const Value t203829 = P14_87287; ({ const Value t203830[] = {({ const Value t203831[] = {TX(10506)}; call(G.run4_3782, undefined, t203831, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t203829, NM(1804), SITE(131424), t203830, uint32_t(4)); }); });
(void)({ const Value t203832 = P14_87287; ({ const Value t203833[] = {({ const Value t203834[] = {TX(10507)}; call(G.run4_3782, undefined, t203834, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.4)}; invoke(t203832, NM(1804), SITE(131425), t203833, uint32_t(4)); }); });
(void)({ const Value t203835 = P14_87287; ({ const Value t203836[] = {({ const Value t203837[] = {TX(10508)}; call(G.shut_3781, undefined, t203837, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203835, NM(1805), SITE(131426), t203836, uint32_t(4)); }); });
(void)({ const Value t203838 = P14_87287; ({ const Value t203839[] = {({ const Value t203840[] = {TX(10509)}; call(G.arch2_3780, undefined, t203840, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203838, NM(183), SITE(131427), t203839, uint32_t(4)); }); });
(void)({ const Value t203841 = P14_87287; ({ const Value t203842[] = {({ const Value t203843[] = {TX(10510)}; call(G.half2_3779, undefined, t203843, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t203841, NM(181), SITE(131428), t203842, uint32_t(3)); }); });
Value o_87288 = TX(10511);
(void)({ const Value t203844 = P14_87287; ({ const Value t203845[] = {({ const Value t203846[] = {o_87288}; call(G.shut_3781, undefined, t203846, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203844, NM(96), SITE(131429), t203845, uint32_t(3)); }); });
(void)({ const Value t203847 = P14_87287; ({ const Value t203848[] = {TX(8815), ({ const Value t203849[] = {TX(10512)}; call(G.shut_3781, undefined, t203849, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t203847, NM(257), SITE(131430), t203848, uint32_t(3)); }); });
(void)({ const Value t203850 = P14_87287; ({ const Value t203851[] = {TX(180), ({ const Value t203852[] = {TX(10513)}; call(G.shut_3781, undefined, t203852, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t203850, NM(257), SITE(131431), t203851, uint32_t(3)); }); });
(void)({ const Value t203853 = P14_87287; ({ const Value t203854[] = {({ const Value t203855[] = {TX(10513)}; call(G.shut_3781, undefined, t203855, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203853, NM(1805), SITE(131432), t203854, uint32_t(4)); }); });
(void)({ const Value t203856 = P14_87287; ({ const Value t203857[] = {TX(1857), ({ const Value t203858[] = {TX(10514)}; call(G.shut_3781, undefined, t203858, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t203856, NM(257), SITE(131433), t203857, uint32_t(3)); }); });
for (Walk t203859(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t203859.next();) { Value x_87289 = t203859.now();
(void)({ const Value t203860 = P14_87287; ({ const Value t203861[] = {glue({TX(1643), x_87289, TX(10515)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203860, NM(1804), SITE(131434), t203861, uint32_t(4)); }); });
}
(void)({ const Value t203862 = P14_87287; ({ const Value t203863[] = {({ const Value t203864[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3783, undefined, t203864, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.3)}; invoke(t203862, NM(1804), SITE(131435), t203863, uint32_t(4)); }); });
for (Walk t203865(listed({Value(36.0), Value(39.6)})); t203865.next();) { Value x_87290 = t203865.now();
(void)({ const Value t203866 = P14_87287; ({ const Value t203867[] = {glue({TX(1643), x_87290, TX(10516), Value((less(x_87290, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203866, NM(1804), SITE(131436), t203867, uint32_t(4)); }); });
}
(void)({ const Value t203868 = P14_87287; ({ const Value t203869[] = {({ const Value t203870[] = {TX(10517)}; call(G.half2_3779, undefined, t203870, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.86), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203868, NM(236), SITE(131437), t203869, uint32_t(4)); }); });
(void)({ const Value t203871 = P14_87287; ({ const Value t203872[] = {({ const Value t203873[] = {TX(10518)}; call(G.arch2_3780, undefined, t203873, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t203871, NM(183), SITE(131438), t203872, uint32_t(4)); }); });
for (Walk t203874(listed({Value(53.6), Value(50.4), Value(47.0)})); t203874.next();) { Value y_87291 = t203874.now();
(void)({ const Value t203875 = P14_87287; ({ const Value t203876[] = {({ const Value t203877[] = {glue({TX(9426), y_87291, TX(10519), y_87291, TX(10494), Value((num(y_87291) - 1.0))})}; call(G.arch2_3780, undefined, t203877, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203875, NM(183), SITE(131439), t203876, uint32_t(4)); }); });
}
(void)({ const Value t203878 = P14_87287; ({ const Value t203879[] = {({ const Value t203880[] = {TX(10520)}; call(G.half2_3779, undefined, t203880, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.5), TX(1424)}), listed({Value(1.0), TX(1424)})})}; invoke(t203878, NM(236), SITE(131440), t203879, uint32_t(4)); }); });
(void)({ const Value t203881 = P14_87287; ({ const Value t203882[] = {({ const Value t203883[] = {TX(10520)}; call(G.half2_3779, undefined, t203883, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203881, NM(183), SITE(131441), t203882, uint32_t(4)); }); });
(void)({ const Value t203884 = P14_87287; ({ const Value t203885[] = {TX(10521), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t203884, NM(183), SITE(131442), t203885, uint32_t(4)); }); });
(void)({ const Value t203886 = P14_87287; ({ const Value t203887[] = {({ const Value t203888[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3783, undefined, t203888, uint32_t(3)); }), TX(1416)}; invoke(t203886, NM(96), SITE(131443), t203887, uint32_t(2)); }); });
(void)({ const Value t203889 = P14_87287; ({ const Value t203890[] = {({ const Value t203891[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3783, undefined, t203891, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t203889, NM(1805), SITE(131444), t203890, uint32_t(4)); }); });
(void)({ const Value t203892 = P14_87287; ({ const Value t203893[] = {({ const Value t203894[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3783, undefined, t203894, uint32_t(3)); }), TX(1424)}; invoke(t203892, NM(96), SITE(131445), t203893, uint32_t(2)); }); });
(void)({ const Value t203895 = P14_87287; ({ const Value t203896[] = {({ const Value t203897[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3783, undefined, t203897, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t203895, NM(96), SITE(131446), t203896, uint32_t(2)); }); });
(void)({ const Value t203898 = P14_87287; ({ const Value t203899[] = {({ const Value t203900[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3783, undefined, t203900, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t203898, NM(1805), SITE(131447), t203899, uint32_t(4)); }); });
(void)({ const Value t203901 = P14_87287; ({ const Value t203902[] = {TX(10522), Value(0.25), TX(2510), Value(0.5)}; invoke(t203901, NM(1804), SITE(131448), t203902, uint32_t(4)); }); });
(void)({ const Value t203903 = P14_87287; ({ const Value t203904[] = {({ const Value t203905[] = {TX(10523)}; call(G.shut_3781, undefined, t203905, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1424)})})}; invoke(t203903, NM(1805), SITE(131449), t203904, uint32_t(4)); }); });
(void)({ const Value t203906 = P14_87287; ({ const Value t203907[] = {({ const Value t203908[] = {TX(10523)}; call(G.shut_3781, undefined, t203908, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203906, NM(1804), SITE(131450), t203907, uint32_t(4)); }); });
(void)({ const Value t203909 = P14_87287; ({ const Value t203910[] = {({ const Value t203911[] = {TX(10524)}; call(G.half2_3779, undefined, t203911, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203909, NM(236), SITE(131451), t203910, uint32_t(4)); }); });
(void)({ const Value t203912 = P14_87287; ({ const Value t203913[] = {({ const Value t203914[] = {TX(10525)}; call(G.arch2_3780, undefined, t203914, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t203912, NM(183), SITE(131452), t203913, uint32_t(4)); }); });
(void)({ const Value t203915 = P14_87287; ({ const Value t203916[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t203915, NM(573), SITE(131453), t203916, uint32_t(4)); }); });
(void)({ const Value t203917 = P14_87287; ({ const Value t203918[] = {({ const Value t203919[] = {TX(10526)}; call(G.run4_3782, undefined, t203919, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203917, NM(1804), SITE(131454), t203918, uint32_t(4)); }); });
return undefined;
}
// function 122347
Value w14844(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87304 = c.fn->held_()[0];   
Value b_87305 = ({ const Value t204073[] = {G.U60r_3822}; call(G.half2_3779, undefined, t204073, uint32_t(1)); });
(void)({ const Value t204074[] = {P14_87304, b_87305, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3786, undefined, t204074, uint32_t(6)); });
(void)({ const Value t204075[] = {P14_87304, ({ const Value t204076[] = {TX(10551)}; call(G.half2_3779, undefined, t204076, uint32_t(1)); }), ({ const Value t204077[] = {TX(10552)}; call(G.half2_3779, undefined, t204077, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3788, undefined, t204075, uint32_t(5)); });
(void)({ const Value t204078 = P14_87304; ({ const Value t204079[] = {({ const Value t204080[] = {TX(10553)}; call(G.shut_3781, undefined, t204080, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204078, NM(96), SITE(131507), t204079, uint32_t(3)); }); });
for (Walk t204081(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t204081.next();) { Value y_87306 = t204081.now();
(void)({ const Value t204082 = P14_87304; ({ const Value t204083[] = {({ const Value t204084[] = {glue({TX(9426), add(y_87306, Value(0.4)), TX(197), Value((66.0 - ((num(y_87306) - 93.0) * 0.6))), TX(1), y_87306})}; call(G.arch2_3780, undefined, t204084, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t204082, NM(183), SITE(131508), t204083, uint32_t(4)); }); });
}
(void)({ const Value t204085 = P14_87304; ({ const Value t204086[] = {({ const Value t204087[] = {TX(10554)}; call(G.half2_3779, undefined, t204087, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204085, NM(236), SITE(131509), t204086, uint32_t(4)); }); });
(void)({ const Value t204088 = P14_87304; ({ const Value t204089[] = {({ const Value t204090[] = {TX(10555)}; call(G.arch2_3780, undefined, t204090, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204088, NM(183), SITE(131510), t204089, uint32_t(4)); }); });
(void)({ const Value t204091 = P14_87304; ({ const Value t204092[] = {({ const Value t204093[] = {TX(10556)}; call(G.run4_3782, undefined, t204093, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t204091, NM(1804), SITE(131511), t204092, uint32_t(4)); }); });
(void)({ const Value t204094 = P14_87304; ({ const Value t204095[] = {({ const Value t204096[] = {TX(10557)}; call(G.half2_3779, undefined, t204096, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.8), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t204094, NM(236), SITE(131512), t204095, uint32_t(4)); }); });
(void)({ const Value t204097 = P14_87304; ({ const Value t204098[] = {({ const Value t204099[] = {TX(10558)}; call(G.shut_3781, undefined, t204099, uint32_t(1)); }), TX(1424)}; invoke(t204097, NM(96), SITE(131513), t204098, uint32_t(2)); }); });
(void)({ const Value t204100 = P14_87304; ({ const Value t204101[] = {({ const Value t204102[] = {TX(10559)}; call(G.shut_3781, undefined, t204102, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t204100, NM(96), SITE(131514), t204101, uint32_t(2)); }); });
(void)({ const Value t204103 = P14_87304; ({ const Value t204104[] = {TX(46), ({ const Value t204105[] = {TX(10560)}; call(G.shut_3781, undefined, t204105, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t204103, NM(257), SITE(131515), t204104, uint32_t(3)); }); });
(void)({ const Value t204106 = P14_87304; ({ const Value t204107[] = {TX(1857), ({ const Value t204108[] = {TX(10561)}; call(G.shut_3781, undefined, t204108, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t204106, NM(257), SITE(131516), t204107, uint32_t(3)); }); });
(void)({ const Value t204109 = P14_87304; ({ const Value t204110[] = {TX(2524), ({ const Value t204111[] = {TX(10562)}; call(G.shut_3781, undefined, t204111, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204109, NM(257), SITE(131517), t204110, uint32_t(3)); }); });
for (Walk t204112(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t204112.next();) { Value y_87307 = t204112.now();
(void)({ const Value t204113 = P14_87304; ({ const Value t204114[] = {glue({TX(10563), y_87307, TX(10564)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t204113, NM(1804), SITE(131518), t204114, uint32_t(4)); }); });
}
(void)({ const Value t204115 = P14_87304; ({ const Value t204116[] = {({ const Value t204117[] = {TX(10565)}; call(G.shut_3781, undefined, t204117, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204115, NM(1805), SITE(131519), t204116, uint32_t(4)); }); });
(void)({ const Value t204118 = P14_87304; ({ const Value t204119[] = {({ const Value t204120[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3783, undefined, t204120, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t204118, NM(181), SITE(131520), t204119, uint32_t(3)); }); });
(void)({ const Value t204121 = P14_87304; ({ const Value t204122[] = {({ const Value t204123[] = {TX(10566)}; call(G.arch2_3780, undefined, t204123, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204121, NM(183), SITE(131521), t204122, uint32_t(4)); }); });
(void)({ const Value t204124 = P14_87304; ({ const Value t204125[] = {({ const Value t204126[] = {TX(10567)}; call(G.half2_3779, undefined, t204126, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204124, NM(236), SITE(131522), t204125, uint32_t(4)); }); });
(void)({ const Value t204127 = P14_87304; ({ const Value t204128[] = {({ const Value t204129[] = {TX(10568)}; call(G.arch2_3780, undefined, t204129, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t204127, NM(183), SITE(131523), t204128, uint32_t(4)); }); });
(void)({ const Value t204130 = P14_87304; ({ const Value t204131[] = {({ const Value t204132[] = {TX(10569)}; call(G.arch2_3780, undefined, t204132, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.45)}; invoke(t204130, NM(183), SITE(131524), t204131, uint32_t(4)); }); });
return undefined;
}
// function 125072
Value w14966(const Call& c) { (void)c;     Value __87954 = c[0]; Value x_87955 = c[1]; Value y_87956 = c[2]; 
return glue({Value((-num(x_87955))), TX(1), y_87956});
}
// rear 126916
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88427 = c[0]; 
Value D9_88428 = ({ const Value t212028[] = {G.B36_3896}; call(G.sym_3830, undefined, t212028, uint32_t(1)); });
(void)({ const Value t212029 = P14_88427; ({ const Value t212030[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t212029, NM(539), SITE(134506), t212030, uint32_t(3)); }); });
(void)({ const Value t212031[] = {P14_88427, Value(130.0), Value(14.0), Value(38.0)}; call(G.under7_3836, undefined, t212031, uint32_t(4)); });
(void)({ const Value t212032 = P14_88427; ({ const Value t212033[] = {({ const Value t212034[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3833, undefined, t212034, uint32_t(5)); }), TX(2531)}; invoke(t212032, NM(96), SITE(134507), t212033, uint32_t(2)); }); });
(void)({ const Value t212035 = P14_88427; ({ const Value t212036[] = {({ const Value t212037[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3833, undefined, t212037, uint32_t(5)); }), TX(1424)}; invoke(t212035, NM(96), SITE(134508), t212036, uint32_t(2)); }); });
(void)({ const Value t212038 = P14_88427; ({ const Value t212039[] = {({ const Value t212040[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3833, undefined, t212040, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212038, NM(1804), SITE(134509), t212039, uint32_t(4)); }); });
(void)({ const Value t212041 = P14_88427; ({ const Value t212042[] = {D9_88428}; invoke(t212041, NM(181), SITE(134510), t212042, uint32_t(1)); }); });
(void)({ const Value t212043[] = {P14_88427, D9_88428, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3834, undefined, t212043, uint32_t(5)); });
Value W8_88429 = TX(12108);
(void)({ const Value t212044 = P14_88427; ({ const Value t212045[] = {TX(12109), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t212044, NM(1805), SITE(134511), t212045, uint32_t(4)); }); });
(void)({ const Value t212046 = P14_88427; ({ const Value t212047[] = {TX(12110), Value(0.6), TX(1416), Value(0.55)}; invoke(t212046, NM(1804), SITE(134512), t212047, uint32_t(4)); }); });
(void)({ const Value t212048[] = {P14_88427, W8_88429, TX(12111), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3837, undefined, t212048, uint32_t(6)); });
(void)({ const Value t212049 = P14_88427; ({ const Value t212050[] = {W8_88429, Value(1.0), TX(1423), Value(0.95)}; invoke(t212049, NM(183), SITE(134513), t212050, uint32_t(4)); }); });
(void)({ const Value t212051 = P14_88427; ({ const Value t212052[] = {W8_88429, Value(0.3), TX(2505), Value(0.45)}; invoke(t212051, NM(183), SITE(134514), t212052, uint32_t(4)); }); });
Value L3_88430 = TX(12112);
(void)({ const Value t212053 = P14_88427; ({ const Value t212054[] = {L3_88430, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t212053, NM(236), SITE(134515), t212054, uint32_t(4)); }); });
(void)({ const Value t212055 = P14_88427; ({ const Value t212056[] = {TX(12113), Value(0.5), TX(2505), Value(0.85)}; invoke(t212055, NM(1804), SITE(134516), t212056, uint32_t(4)); }); });
(void)({ const Value t212057 = P14_88427; ({ const Value t212058[] = {TX(12114), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212057, NM(236), SITE(134517), t212058, uint32_t(4)); }); });
Value cap4_88431 = TX(12115);
(void)({ const Value t212059 = P14_88427; ({ const Value t212060[] = {cap4_88431, TX(1423)}; invoke(t212059, NM(181), SITE(134518), t212060, uint32_t(2)); }); });
(void)({ const Value t212061 = P14_88427; ({ const Value t212062[] = {cap4_88431, Value(0.4), TX(2505), Value(0.7)}; invoke(t212061, NM(183), SITE(134519), t212062, uint32_t(4)); }); });
(void)({ const Value t212063 = P14_88427; ({ const Value t212064[] = {TX(12116), Value(0.5), TX(2532), Value(0.8)}; invoke(t212063, NM(183), SITE(134520), t212064, uint32_t(4)); }); });

(void)({ const Value t212065 = P14_88427; ({ const Value t212066[] = {f15048(1.0), TX(1423)}; invoke(t212065, NM(181), SITE(134521), t212066, uint32_t(2)); }); });
(void)({ const Value t212067 = P14_88427; ({ const Value t212068[] = {f15048(1.1), Value(0.35), TX(2505), Value(0.7)}; invoke(t212067, NM(183), SITE(134522), t212068, uint32_t(4)); }); });
(void)({ const Value t212069 = P14_88427; ({ const Value t212070[] = {f15048(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t212069, NM(181), SITE(134523), t212070, uint32_t(2)); }); });
(void)({ const Value t212071 = P14_88427; ({ const Value t212072[] = {f15048(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212071, NM(236), SITE(134524), t212072, uint32_t(4)); }); });

(void)({ const Value t212073 = P14_88427; ({ const Value t212074[] = {f15049(0.9), TX(1423)}; invoke(t212073, NM(96), SITE(134525), t212074, uint32_t(2)); }); });
(void)({ const Value t212075 = P14_88427; ({ const Value t212076[] = {f15049(1.0), Value(0.3), TX(2505), Value(0.8)}; invoke(t212075, NM(1804), SITE(134526), t212076, uint32_t(4)); }); });
(void)({ const Value t212077 = P14_88427; ({ const Value t212078[] = {f15049(0.1), TX(1424)}; invoke(t212077, NM(96), SITE(134527), t212078, uint32_t(2)); }); });
(void)({ const Value t212079 = P14_88427; ({ const Value t212080[] = {TX(46), f15049((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t212079, NM(257), SITE(134528), t212080, uint32_t(3)); }); });
(void)({ const Value t212081 = P14_88427; ({ const Value t212082[] = {TX(12117), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t212081, NM(1804), SITE(134529), t212082, uint32_t(4)); }); });
{ double x_88438 = 18.0;
for (; (x_88438 < 80.0); (void)(x_88438 = (x_88438 + 2.4))) {
(void)({ const Value t212084 = P14_88427; ({ const Value t212085[] = {glue({TX(1643), Value(x_88438), TX(11341), Value(x_88438), TX(12118)}), Value(0.2), TX(8813), Value(0.5)}; invoke(t212084, NM(1804), SITE(134530), t212085, uint32_t(4)); }); });
} }
(void)({ const Value t212086 = P14_88427; ({ const Value t212087[] = {({ const Value t212088[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3832, undefined, t212088, uint32_t(3)); }), TX(2549)}; invoke(t212086, NM(181), SITE(134531), t212087, uint32_t(2)); }); });
(void)({ const Value t212089 = P14_88427; ({ const Value t212090[] = {({ const Value t212091[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3832, undefined, t212091, uint32_t(3)); }), TX(1424)}; invoke(t212089, NM(181), SITE(134532), t212090, uint32_t(2)); }); });
Value V3_88434 = ({ const Value t212092[] = {TX(12119)}; call(G.sym_3830, undefined, t212092, uint32_t(1)); });
(void)({ const Value t212093 = P14_88427; ({ const Value t212094[] = {V3_88434, TX(1446)}; invoke(t212093, NM(181), SITE(134533), t212094, uint32_t(2)); }); });
(void)({ const Value t212095 = P14_88427; ({ const Value t212096[] = {V3_88434, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212095, NM(236), SITE(134534), t212096, uint32_t(4)); }); });
(void)({ const Value t212097 = P14_88427; ({ const Value t212098[] = {({ const Value t212099[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3832, undefined, t212099, uint32_t(4)); }), TX(1423)}; invoke(t212097, NM(96), SITE(134535), t212098, uint32_t(2)); }); });
(void)({ const Value t212100 = P14_88427; ({ const Value t212101[] = {({ const Value t212102[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3832, undefined, t212102, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212100, NM(1804), SITE(134536), t212101, uint32_t(4)); }); });
(void)({ const Value t212103 = P14_88427; ({ const Value t212104[] = {({ const Value t212105[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3832, undefined, t212105, uint32_t(4)); }), TX(2532)}; invoke(t212103, NM(96), SITE(134537), t212104, uint32_t(2)); }); });
(void)({ const Value t212106 = P14_88427; ({ const Value t212107[] = {TX(2524), ({ const Value t212108[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3832, undefined, t212108, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t212106, NM(257), SITE(134538), t212107, uint32_t(3)); }); });
Value M7_88435 = ({ const Value t212109[] = {TX(12120)}; call(G.sym_3830, undefined, t212109, uint32_t(1)); });
(void)({ const Value t212110 = P14_88427; ({ const Value t212111[] = {M7_88435, TX(1423)}; invoke(t212110, NM(181), SITE(134539), t212111, uint32_t(2)); }); });
(void)({ const Value t212112 = P14_88427; ({ const Value t212113[] = {M7_88435, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.7)}), listed({Value(0.42), TX(2505), Value(0.4)}), listed({Value(0.56), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212112, NM(236), SITE(134540), t212113, uint32_t(4)); }); });
(void)({ const Value t212114 = P14_88427; ({ const Value t212115[] = {M7_88435, Value(0.4), TX(2505), Value(0.8)}; invoke(t212114, NM(183), SITE(134541), t212115, uint32_t(4)); }); });
(void)({ const Value t212116 = P14_88427; ({ const Value t212117[] = {TX(12121), Value(0.4), TX(2505), Value(0.45)}; invoke(t212116, NM(1804), SITE(134542), t212117, uint32_t(4)); }); });
(void)({ const Value t212118 = P14_88427; ({ const Value t212119[] = {({ const Value t212120[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3833, undefined, t212120, uint32_t(5)); }), TX(1424)}; invoke(t212118, NM(181), SITE(134543), t212119, uint32_t(2)); }); });
(void)({ const Value t212121 = P14_88427; ({ const Value t212122[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t212121, NM(573), SITE(134544), t212122, uint32_t(4)); }); });
(void)({ const Value t212123 = P14_88427; ({ const Value t212124[] = {TX(12122), TX(1423)}; invoke(t212123, NM(96), SITE(134545), t212124, uint32_t(2)); }); });
(void)({ const Value t212125 = P14_88427; ({ const Value t212126[] = {TX(12123), Value(0.4), TX(2505), Value(0.7)}; invoke(t212125, NM(1804), SITE(134546), t212126, uint32_t(4)); }); });
(void)({ const Value t212127 = P14_88427; ({ const Value t212128[] = {TX(12124), Value(0.5), TX(2532), Value(0.7)}; invoke(t212127, NM(1804), SITE(134547), t212128, uint32_t(4)); }); });
return undefined;
}
// function 128852
Value w15109(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88921 = c.fn->held_()[0];   
(void)({ const Value t215573[] = {P14_88921, G.T55r_3925, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3786, undefined, t215573, uint32_t(6)); });
(void)({ const Value t215574[] = {P14_88921, ({ const Value t215575[] = {TX(12821)}; call(G.half2_3779, undefined, t215575, uint32_t(1)); }), ({ const Value t215576[] = {TX(12822)}; call(G.half2_3779, undefined, t215576, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3788, undefined, t215574, uint32_t(5)); });
(void)({ const Value t215577 = P14_88921; ({ const Value t215578[] = {({ const Value t215579[] = {TX(12823)}; call(G.half2_3779, undefined, t215579, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t215577, NM(181), SITE(135856), t215578, uint32_t(3)); }); });
for (Walk t215580(listed({Value((-30.0)), Value(30.0)})); t215580.next();) { Value x_88923 = t215580.now();
(void)({ const Value t215581 = P14_88921; ({ const Value t215582[] = {({ const Value t215583[] = {glue({Value((num(x_88923) - 10.0)), TX(12824), Value((num(x_88923) - 8.6)), TX(12825), Value((num(x_88923) - 5.0)), TX(12826), add(x_88923, Value(5.0)), TX(12826), add(x_88923, Value(8.6)), TX(12825), add(x_88923, Value(10.0)), TX(12827)})}; call(G.shut_3781, undefined, t215583, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215581, NM(96), SITE(135857), t215582, uint32_t(3)); }); });
}
for (Walk t215584(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t215584.next();) { Value y_88924 = t215584.now();
(void)({ const Value t215585 = P14_88921; ({ const Value t215586[] = {({ const Value t215587[] = {glue({TX(9426), add(y_88924, Value(0.4)), TX(197), Value((56.0 - ((num(y_88924) - 95.0) * 0.44))), TX(1), y_88924})}; call(G.arch2_3780, undefined, t215587, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215585, NM(183), SITE(135858), t215586, uint32_t(4)); }); });
}
(void)({ const Value t215588 = P14_88921; ({ const Value t215589[] = {({ const Value t215590[] = {TX(12828)}; call(G.half2_3779, undefined, t215590, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215588, NM(183), SITE(135859), t215589, uint32_t(4)); }); });
(void)({ const Value t215591 = P14_88921; ({ const Value t215592[] = {({ const Value t215593[] = {TX(12829)}; call(G.run4_3782, undefined, t215593, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215591, NM(183), SITE(135860), t215592, uint32_t(4)); }); });
(void)({ const Value t215594 = P14_88921; ({ const Value t215595[] = {({ const Value t215596[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3783, undefined, t215596, uint32_t(4)); }), TX(1424)}; invoke(t215594, NM(181), SITE(135861), t215595, uint32_t(2)); }); });
(void)({ const Value t215597 = P14_88921; ({ const Value t215598[] = {({ const Value t215599[] = {TX(12830)}; call(G.half2_3779, undefined, t215599, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215597, NM(236), SITE(135862), t215598, uint32_t(4)); }); });
(void)({ const Value t215600 = P14_88921; ({ const Value t215601[] = {({ const Value t215602[] = {TX(12831)}; call(G.half2_3779, undefined, t215602, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t215600, NM(236), SITE(135863), t215601, uint32_t(4)); }); });
(void)({ const Value t215603 = P14_88921; ({ const Value t215604[] = {({ const Value t215605[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3783, undefined, t215605, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215603, NM(181), SITE(135864), t215604, uint32_t(3)); }); });
(void)({ const Value t215606 = P14_88921; ({ const Value t215607[] = {({ const Value t215608[] = {TX(12832)}; call(G.run4_3782, undefined, t215608, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215606, NM(1804), SITE(135865), t215607, uint32_t(4)); }); });
return undefined;
}
// rear 130000
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89180 = c[0]; 
(void)({ const Value t217796 = P14_89180; ({ const Value t217797[] = {({ const Value t217798[] = {TX(13236)}; call(G.half2_3779, undefined, t217798, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217796, NM(181), SITE(136623), t217797, uint32_t(2)); }); });
(void)({ const Value t217799 = P14_89180; ({ const Value t217800[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t217799, NM(539), SITE(136624), t217800, uint32_t(3)); }); });
for (Walk t217801(listed({Value(1.0), Value((-1.0))})); t217801.next();) { Value s2_89185 = t217801.now();
{
Value d_89186 = ({ const Value t217802[] = {glue({Value((num(s2_89185) * 17.0)), TX(13237), Value((num(s2_89185) * 21.0)), TX(13238), Value((num(s2_89185) * 57.0)), TX(13239), Value((num(s2_89185) * 59.0)), TX(13240)})}; call(G.shut_3781, undefined, t217802, uint32_t(1)); });
(void)({ const Value t217803 = P14_89180; ({ const Value t217804[] = {d_89186, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217803, NM(236), SITE(136625), t217804, uint32_t(4)); }); });
}
}
(void)({ const Value t217805 = P14_89180; ({ const Value t217806[] = {TX(13241), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t217805, NM(1804), SITE(136626), t217806, uint32_t(4)); }); });
Value G16_89181 = ({ const Value t217807[] = {TX(13242)}; call(G.half2_3779, undefined, t217807, uint32_t(1)); });
(void)({ const Value t217808 = P14_89180; ({ const Value t217809[] = {G16_89181, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t217808, NM(181), SITE(136627), t217809, uint32_t(2)); }); });
(void)({ const Value t217810 = P14_89180; ({ const Value t217811[] = {G16_89181, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217810, NM(236), SITE(136628), t217811, uint32_t(4)); }); });
(void)({ const Value t217812 = P14_89180; ({ const Value t217813[] = {G16_89181, Value(0.5), TX(1424), Value(0.8)}; invoke(t217812, NM(183), SITE(136629), t217813, uint32_t(4)); }); });
(void)({ const Value t217814 = P14_89180; ({ const Value t217815[] = {({ const Value t217816[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3784, undefined, t217816, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217814, NM(181), SITE(136630), t217815, uint32_t(2)); }); });
(void)({ const Value t217817 = P14_89180; ({ const Value t217818[] = {({ const Value t217819[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3784, undefined, t217819, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217817, NM(183), SITE(136631), t217818, uint32_t(4)); }); });
for (Walk t217820(listed({Value((-6.8)), Value(6.8)})); t217820.next();) { Value x_89187 = t217820.now();
for (Walk t217821(listed({Value(26.4), Value(34.6)})); t217821.next();) { Value y_89188 = t217821.now();
(void)({ const Value t217822 = P14_89180; ({ const Value t217823[] = {({ const Value t217824[] = {x_89187, y_89188, Value(0.8)}; call(G.ov2_3783, undefined, t217824, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t217822, NM(181), SITE(136632), t217823, uint32_t(2)); }); });
}
}
(void)({ const Value t217825 = P14_89180; ({ const Value t217826[] = {TX(13243), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217825, NM(1804), SITE(136633), t217826, uint32_t(4)); }); });
(void)({ const Value t217827 = P14_89180; ({ const Value t217828[] = {TX(13244), Value(0.5), TX(1575), Value(0.3)}; invoke(t217827, NM(1804), SITE(136634), t217828, uint32_t(4)); }); });
(void)({ const Value t217829 = P14_89180; ({ const Value t217830[] = {TX(13245), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t217829, NM(1804), SITE(136635), t217830, uint32_t(4)); }); });
Value C5_89182 = ({ const Value t217831[] = {TX(13246)}; call(G.shut_3781, undefined, t217831, uint32_t(1)); });
(void)({ const Value t217832 = P14_89180; ({ const Value t217833[] = {C5_89182, TX(1446)}; invoke(t217832, NM(96), SITE(136636), t217833, uint32_t(2)); }); });
(void)({ const Value t217834 = P14_89180; ({ const Value t217835[] = {C5_89182, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.08)})})}; invoke(t217834, NM(1805), SITE(136637), t217835, uint32_t(4)); }); });
(void)({ const Value t217836 = P14_89180; ({ const Value t217837[] = {({ const Value t217838[] = {TX(13247)}; call(G.run4_3782, undefined, t217838, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217836, NM(1804), SITE(136638), t217837, uint32_t(4)); }); });
Value D9_89183 = ({ const Value t217839[] = {TX(13248)}; call(G.half2_3779, undefined, t217839, uint32_t(1)); });
(void)({ const Value t217840 = P14_89180; ({ const Value t217841[] = {D9_89183, TX(1446)}; invoke(t217840, NM(181), SITE(136639), t217841, uint32_t(2)); }); });
(void)({ const Value t217842 = P14_89180; ({ const Value t217843[] = {D9_89183, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.12), TX(1416), Value(0.1)}), listed({Value(0.34), TX(1355), Value(0.14)}), listed({Value(0.42), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t217842, NM(236), SITE(136640), t217843, uint32_t(4)); }); });
(void)({ const Value t217844 = P14_89180; ({ const Value t217845[] = {D9_89183, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.1), TX(1575), Value(0.1)}), listed({Value(0.2), TX(1424), Value(0.12)}), listed({Value(0.3), TX(1424), Value(0.16)}), listed({Value(0.42), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.14)}), listed({Value(0.58), TX(1575), Value(0.08)}), listed({Value(0.7), TX(1424), Value(0.16)}), listed({Value(0.8), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217844, NM(1803), SITE(136641), t217845, uint32_t(4)); }); });
(void)({ const Value t217846 = P14_89180; ({ const Value t217847[] = {({ const Value t217848[] = {TX(13249)}; call(G.run4_3782, undefined, t217848, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217846, NM(183), SITE(136642), t217847, uint32_t(4)); }); });
(void)({ const Value t217849 = P14_89180; ({ const Value t217850[] = {({ const Value t217851[] = {TX(13250)}; call(G.run4_3782, undefined, t217851, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217849, NM(183), SITE(136643), t217850, uint32_t(4)); }); });
Value L3_89184 = ({ const Value t217852[] = {TX(13251)}; call(G.half2_3779, undefined, t217852, uint32_t(1)); });
(void)({ const Value t217853 = P14_89180; ({ const Value t217854[] = {L3_89184, TX(1446)}; invoke(t217853, NM(181), SITE(136644), t217854, uint32_t(2)); }); });
(void)({ const Value t217855 = P14_89180; ({ const Value t217856[] = {L3_89184, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217855, NM(236), SITE(136645), t217856, uint32_t(4)); }); });
(void)({ const Value t217857 = P14_89180; ({ const Value t217858[] = {({ const Value t217859[] = {TX(13252)}; call(G.run4_3782, undefined, t217859, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217857, NM(183), SITE(136646), t217858, uint32_t(4)); }); });
(void)({ const Value t217860 = P14_89180; ({ const Value t217861[] = {({ const Value t217862[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_3783, undefined, t217862, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t217860, NM(96), SITE(136647), t217861, uint32_t(2)); }); });
(void)({ const Value t217863 = P14_89180; ({ const Value t217864[] = {TX(46), ({ const Value t217865[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3783, undefined, t217865, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t217863, NM(257), SITE(136648), t217864, uint32_t(3)); }); });
(void)({ const Value t217866 = P14_89180; ({ const Value t217867[] = {TX(1857), ({ const Value t217868[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_3783, undefined, t217868, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t217866, NM(257), SITE(136649), t217867, uint32_t(3)); }); });
(void)({ const Value t217869 = P14_89180; ({ const Value t217870[] = {({ const Value t217871[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_3783, undefined, t217871, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t217869, NM(1804), SITE(136650), t217870, uint32_t(4)); }); });
(void)({ const Value t217872 = P14_89180; ({ const Value t217873[] = {({ const Value t217874[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3783, undefined, t217874, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t217872, NM(1805), SITE(136651), t217873, uint32_t(4)); }); });
(void)({ const Value t217875 = P14_89180; ({ const Value t217876[] = {({ const Value t217877[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t217877, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217875, NM(181), SITE(136652), t217876, uint32_t(2)); }); });
(void)({ const Value t217878 = P14_89180; ({ const Value t217879[] = {TX(1593), ({ const Value t217880[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3784, undefined, t217880, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t217878, NM(257), SITE(136653), t217879, uint32_t(3)); }); });
if (!truthy(get(get(P14_89180, NM(112), SITE(136654)), NM(978), SITE(136655)))) {
{
(void)({ const Value t217881 = P14_89180; ({ const Value t217882[] = {TX(13253), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t217881, NM(181), SITE(136656), t217882, uint32_t(2)); }); });
Value W8_89189 = TX(13254);
(void)({ const Value t217883 = P14_89180; ({ const Value t217884[] = {W8_89189, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217883, NM(181), SITE(136657), t217884, uint32_t(2)); }); });
(void)({ const Value t217885 = P14_89180; ({ const Value t217886[] = {W8_89189, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(0.9), TX(1575), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217885, NM(236), SITE(136658), t217886, uint32_t(4)); }); });
(void)({ const Value t217887 = P14_89180; ({ const Value t217888[] = {TX(13255), Value(0.5), TX(1424), Value(0.8)}; invoke(t217887, NM(183), SITE(136659), t217888, uint32_t(4)); }); });
(void)({ const Value t217889 = P14_89180; ({ const Value t217890[] = {TX(13256), TX(1446)}; invoke(t217889, NM(96), SITE(136660), t217890, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 130376
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89278 = c[0]; 
Value c2_89279 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t218470(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t218470.next();) { Value q2_89280 = t218470.now();
{
(void)({ const Value t218471[] = {P14_89278, q2_89280, Value(5.0), Value(4.0), c2_89279}; call(G.spoke2_3791, undefined, t218471, uint32_t(5)); });
const Value t218472 = listOf(q2_89280); const Value t218473 = listOf(element(t218472, 0.0)); Value a2_89281 = element(t218473, 0.0); Value b_89282 = element(t218473, 1.0); const Value t218474 = listOf(element(t218472, 1.0)); Value d_89283 = element(t218474, 0.0); Value e_89284 = element(t218474, 1.0);
(void)({ const Value t218475 = P14_89278; ({ const Value t218476[] = {glue({TX(1643), Value((num(a2_89281) * 1.8)), TX(1), Value(({ double t218477 = (num(b_89282) * 1.8); (t218477 + (truthy(a2_89281) ? 0.4 : 0.0)); })), TX(2502), Value((num(d_89283) * 0.86)), TX(1), Value(({ double t218478 = (num(e_89284) * 0.86); (t218478 + (truthy(a2_89281) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t218475, NM(183), SITE(136869), t218476, uint32_t(4)); }); });
}
}
(void)({ const Value t218479[] = {P14_89278, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3790, undefined, t218479, uint32_t(4)); });
(void)({ const Value t218480 = P14_89278; ({ const Value t218481[] = {({ const Value t218482[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218482, uint32_t(3)); }), c2_89279}; invoke(t218480, NM(181), SITE(136870), t218481, uint32_t(2)); }); });
(void)({ const Value t218483 = P14_89278; ({ const Value t218484[] = {({ const Value t218485[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218485, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218483, NM(236), SITE(136871), t218484, uint32_t(4)); }); });
(void)({ const Value t218486 = P14_89278; ({ const Value t218487[] = {({ const Value t218488[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218488, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t218486, NM(183), SITE(136872), t218487, uint32_t(4)); }); });
{ double i_89285 = 0.0;
for (; (i_89285 < 6.0); (i_89285 = (i_89285 + 1.0))) {
{
double t_89286 = ((i_89285 * M_PI) / 3.0);
(void)({ const Value t218490 = P14_89278; ({ const Value t218491[] = {({ const Value t218492[] = {Value((std::cos(t_89286) * 3.8)), Value((std::sin(t_89286) * 3.8)), Value(0.4)}; call(G.ov2_3783, undefined, t218492, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218490, NM(181), SITE(136873), t218491, uint32_t(2)); }); });
}
} }
(void)({ const Value t218493 = P14_89278; ({ const Value t218494[] = {({ const Value t218495[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t218495, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t218493, NM(181), SITE(136874), t218494, uint32_t(2)); }); });
(void)({ const Value t218496 = P14_89278; ({ const Value t218497[] = {({ const Value t218498[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3783, undefined, t218498, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t218496, NM(181), SITE(136875), t218497, uint32_t(2)); }); });
return undefined;
}
// pale 130416
Value w15172(const Call& c) { (void)c;     Value P14_89323 = c[0]; 
return Value(less(({ Value t218559 = ({ Value t218558 = element(get(get(P14_89323, NM(135), SITE(136895)), NM(6), SITE(136896)), 0.0); add(t218558, element(get(get(P14_89323, NM(135), SITE(136897)), NM(6), SITE(136898)), 1.0)); }); add(t218559, element(get(get(P14_89323, NM(135), SITE(136899)), NM(6), SITE(136900)), 2.0)); }), Value(540.0), 1));
}
// function 130777
Value w15225(const Call& c) { Globals& G = *now_; (void)c;   const Value X_89605 = c.fn->held_()[0]; const Value L3_89604 = c.fn->held_()[1];  const Value t219221 = listOf(c[0]); Value x_89610 = element(t219221, 0.0); Value d_89611 = element(t219221, 1.0); 
return glue({({ const Value t219222[] = {Value(Jmin(num(x_89610), (num(({ const Value t219223[] = {Value((num(L3_89604) - num(d_89611)))}; call(X_89605, undefined, t219223, uint32_t(1)); })) * 0.97)))}; call(G.N5_3949, undefined, t219222, uint32_t(1)); }), TX(1), ({ const Value t219224[] = {Value((num(L3_89604) - num(d_89611)))}; call(G.N5_3949, undefined, t219224, uint32_t(1)); })});
}
// draw 130882
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89689 = c[0]; Value L3_89690 = c[1]; Value X_89691 = c[2]; 
(void)({ const Value t219392[] = {P14_89689, L3_89690, X_89691, made(SHAPE(2101), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3965, undefined, t219392, uint32_t(4)); });
return undefined;
}
// mesh 131290
Value w15313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_89977 = c[0]; Value data_89978 = c[1]; 
Value m3_89979 = made(SHAPE(498), {(G.ids_3985 = Value((num(G.ids_3985) + 1.0)))});
(void)({ const Value t219810 = self; ({ const Value t219811[] = {TX(1404), get(m3_89979, NM(49), SITE(137239)), kind3_89977, ((instanceOf(data_89978, global(NM(510), SITE(137241))) || ({ Value t219813 = get(data_89978, NM(3127), SITE(137242)); !equal(t219813, get(get(data_89978, NM(1661), SITE(137243)), NM(3127), SITE(137244))); })) ? ({ const Value t219812 = data_89978; invoke(t219812, NM(211), SITE(137240), nullptr, uint32_t(0)); }) : data_89978)}; invoke(t219810, NM(967), SITE(137245), t219811, uint32_t(4)); }); });
return m3_89979;
}
// draw 132558
Value w15454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90664 = c[0]; Value K_90665 = c[1]; Value st4_90666 = c[2]; Value s2_90667 = c[3]; 
(void)({ const double t221533 = 0.0; set(self, NM(3280), Value(t221533), SITE(138752)); t221533; });
(void)({ const Value t221534 = self; ({ const Value t221535[] = {A3_90664, K_90665, s2_90667}; invoke(t221534, NM(2650), SITE(138753), t221535, uint32_t(3)); }); });
const Value t221537 = ({ const Value t221536 = get(self, NM(312), SITE(138754)); !truthy(t221536) ? t221536 : made(SHAPE(2135), {get(self, NM(312), SITE(138755)), get(A3_90664, NM(4), SITE(138756))}); }); needObject(t221537); Value gl_90668 = get(t221537, NM(312), SITE(138757)); Value w_90669 = get(t221537, NM(4), SITE(138758)); Value here3_90670 = get(K_90665, NM(120), SITE(138759)); Value q2_90671 = made(SHAPE(2136), {get(st4_90666, NM(122), SITE(138760)), ({ const Value t221538 = get(here3_90670, NM(103), SITE(138761)); truthy(t221538) ? t221538 : Value(0.0); }), get(here3_90670, NM(104), SITE(138762)), Value(1.0)}); Value l_90672 = (truthy(get(A3_90664, NM(325), SITE(138766))) ? ({ Value t221539 = add(s2_90667, Value(1.0)); Value t221540 = add(s2_90667, Value(G.FAR11_4032)); Value t221541 = get(st4_90666, NM(123), SITE(138763)); f4646(w_90669, t221539, t221540, t221541, get(st4_90666, NM(122), SITE(138764))); }) : ({ Value t221542 = add(s2_90667, Value(1.0)); Value t221543 = add(s2_90667, Value(G.FAR11_4032)); f31(w_90669, t221542, t221543, get(st4_90666, NM(123), SITE(138765)), q2_90671); }));
if (!truthy(lengthOf(l_90672, SITE(138767)))) {
{
if (truthy(({ const Value t221548 = get(self, NM(122), SITE(138768)); !truthy(t221548) ? t221548 : Value((({ const Value t221544 = self; const Value t221546 = get(t221544, NM(1863), SITE(138769)); const double t221547 = (num(t221546) + 1.0); set(t221544, NM(1863), Value(t221547), SITE(138770)); t221547; }) > 1200.0)); }))) {
(void)({ const Value t221549 = self; invoke(t221549, NM(913), SITE(138771), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t221550 = 0.0; set(self, NM(1863), Value(t221550), SITE(138772)); t221550; });
Value key7_90673 = ({ Value t221552 = ({ Value t221551 = get(get(w_90669, NM(78), SITE(138773)), NM(49), SITE(138774)); add(t221551, (less(get(q2_90671, NM(104), SITE(138776)), Value(21.0), 1) ? TX(522) : (less(get(q2_90671, NM(104), SITE(138775)), Value(8.0), 0) ? TX(1597) : TX(2)))); }); add(t221552, (less(get(q2_90671, NM(103), SITE(138777)), Value(0.25), 1) ? TX(1390) : TX(2))); });
if (!truthy(get(self, NM(122), SITE(138778)))) {
{
(void)({ const Value t221557 = ({ const Value t221553 = gl_90668; ({ const Value t221554[] = {Value(({ double t221555 = G.W6_4026; (t221555 * G.COLS4_4030); })), Value(({ double t221556 = G.H5_4027; (t221556 * G.KINDS_312); }))}; invoke(t221553, NM(1321), SITE(138779), t221554, uint32_t(2)); }); }); set(self, NM(122), t221557, SITE(138780)); t221557; });
(void)({ const double t221558 = 0.0; set(self, NM(115), Value(t221558), SITE(138781)); t221558; });
(void)({ const Value t221559 = key7_90673; set(self, NM(193), t221559, SITE(138782)); t221559; });
}
}
if ((!equal(key7_90673, get(self, NM(193), SITE(138783))) && ({ Value t221560 = get(self, NM(115), SITE(138784)); less(t221560, Value((G.KINDS_312 * 2.0)), 3); }))) {
{
(void)({ const Value t221561 = key7_90673; set(self, NM(193), t221561, SITE(138785)); t221561; });
(void)({ const double t221562 = 0.0; set(self, NM(115), Value(t221562), SITE(138786)); t221562; });
(void)({ const double t221563 = 1.0; set(self, NM(1636), Value(t221563), SITE(138787)); t221563; });
}
}
if (({ Value t221564 = get(self, NM(115), SITE(138788)); less(t221564, Value(G.KINDS_312), 0); })) {
{
(void)({ const Value t221565 = self; ({ const Value t221566[] = {get(w_90669, NM(78), SITE(138789)), Value(({ const Value t221567 = self; const double t221569 = num(get(t221567, NM(115), SITE(138790))); const double t221570 = (t221569 + 1.0); set(t221567, NM(115), Value(t221570), SITE(138791)); t221569; })), q2_90671}; invoke(t221565, NM(1380), SITE(138792), t221566, uint32_t(3)); }); });
if (({ Value t221571 = get(self, NM(115), SITE(138793)); equal(t221571, Value(G.KINDS_312)); })) {
{
(void)({ const double t221572 = (G.KINDS_312 * 2.0); set(self, NM(115), Value(t221572), SITE(138794)); t221572; });
(void)({ const double t221573 = 0.0; set(self, NM(1636), Value(t221573), SITE(138795)); t221573; });
}
}
}
}
if ((({ Value t221574 = get(self, NM(115), SITE(138796)); less(t221574, Value(G.KINDS_312), 0); }) && !truthy(get(self, NM(1636), SITE(138797))))) {
return Value(0.0);
}
const Value t221575 = A3_90664; needObject(t221575); Value T4_90674 = get(t221575, NM(1432), SITE(138798)); Value eye4_90675 = get(t221575, NM(805), SITE(138799)); Value d_90676 = get(self, NM(217), SITE(138800));
for (Walk t221576(l_90672); t221576.next();) { Value p_90680 = t221576.now();
{
Value e_90681 = ({ const Value t221577 = T4_90674; ({ const Value t221578[] = {get(p_90680, NM(83), SITE(138801)), Value(object())}; invoke(t221577, NM(53), SITE(138802), t221578, uint32_t(2)); }); });
(void)({ const double t221582 = ({ Value t221581 = ({ Value t221580 = get(e_90681, NM(7), SITE(138803)); add(t221580, Value(({ double t221579 = std::cos(num(get(e_90681, NM(95), SITE(138804)))); (t221579 * num(get(p_90680, NM(112), SITE(138805)))); }))); }); (num(t221581) - num(element(eye4_90675, 0.0))); }); set(p_90680, NM(7), Value(t221582), SITE(138806)); t221582; });
(void)({ const double t221586 = ({ Value t221585 = ({ const Value t221583 = w_90669; ({ const Value t221584[] = {get(p_90680, NM(83), SITE(138807))}; invoke(t221583, NM(40), SITE(138808), t221584, uint32_t(1)); }); }); (num(t221585) - num(element(eye4_90675, 1.0))); }); set(p_90680, NM(8), Value(t221586), SITE(138809)); t221586; });
(void)({ const double t221590 = ({ Value t221589 = ({ Value t221588 = get(e_90681, NM(108), SITE(138810)); add(t221588, Value(({ double t221587 = std::sin(num(get(e_90681, NM(95), SITE(138811)))); (t221587 * num(get(p_90680, NM(112), SITE(138812)))); }))); }); (num(t221589) - num(element(eye4_90675, 2.0))); }); set(p_90680, NM(4), Value(t221590), SITE(138813)); t221590; });
(void)({ const double t221592 = ({ Value t221591 = get(p_90680, NM(7), SITE(138814)); Jhypot(num(t221591), num(get(p_90680, NM(4), SITE(138815)))); }); set(p_90680, NM(337), Value(t221592), SITE(138816)); t221592; });
(void)({ const double t221594 = ({ double t221593 = std::sin(num(get(e_90681, NM(95), SITE(138817)))); (t221593 * num(get(p_90680, NM(114), SITE(138818)))); }); set(p_90680, NM(965), Value(t221594), SITE(138819)); t221594; });
(void)({ const double t221596 = ({ double t221595 = (-std::cos(num(get(e_90681, NM(95), SITE(138820))))); (t221595 * num(get(p_90680, NM(114), SITE(138821)))); }); set(p_90680, NM(3282), Value(t221596), SITE(138822)); t221596; });
}
}
(void)({ const Value t221597 = l_90672; ({ const Value t221598[] = {Value(function(w15455, "", 2, {}, 2))}; invoke(t221597, NM(67), SITE(138823), t221598, uint32_t(1)); }); });
double j_90677 = 0.0;
if (({ Value t221599 = lengthOf(l_90672, SITE(138824)); less(t221599, Value(G.MOST13_4031), 1); })) {
(void)({ const Value t221600 = l_90672; ({ const Value t221601[] = {Value(0.0), Value(({ Value t221602 = lengthOf(l_90672, SITE(138825)); (num(t221602) - G.MOST13_4031); }))}; invoke(t221600, NM(318), SITE(138826), t221601, uint32_t(2)); }); });
}
for (Walk t221603(l_90672); t221603.next();) { Value p_90684 = t221603.now();
{
if ((({ Value t221604 = get(p_90684, NM(337), SITE(138827)); less(t221604, Value(G.FAR11_4032), 1); }) || less(get(p_90684, NM(337), SITE(138828)), Value(1.4), 0))) {
continue;
}
Value a2_90685 = ({ const Value t221605 = get(p_90684, NM(337), SITE(138829)); truthy(t221605) ? t221605 : Value(1.0); }); double ex_90686 = ((-num(get(p_90684, NM(7), SITE(138830)))) / num(a2_90685)); double ez_90687 = ((-num(get(p_90684, NM(4), SITE(138831)))) / num(a2_90685)); double to_90688 = ({ double t221606 = (num(get(p_90684, NM(965), SITE(138832))) * ex_90686); (t221606 + (num(get(p_90684, NM(3282), SITE(138833))) * ez_90687)); }); double step4_90689 = (({ Value t221608 = get(p_90684, NM(111), SITE(138835)); equal(t221608, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t221607 = get(p_90684, NM(111), SITE(138834)); (num(t221607) / G.TAU59_4033); }), 1.0) + 1.0), 1.0)); double cx_90690 = (-ez_90687); double cz_90691 = ex_90686;
Value f3_90692 = undefined; double flip4_90693 = 1.0;
if (({ Value t221609 = get(p_90684, NM(111), SITE(138836)); equal(t221609, ({ 0.0; undefined; })); })) {
{
(void)(f3_90692 = Value(20.0));
(void)(flip4_90693 = ((({ double t221610 = (num(get(p_90684, NM(965), SITE(138837))) * cx_90690); (t221610 + (num(get(p_90684, NM(3282), SITE(138838))) * cz_90691)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_90688) > 0.8) && !equal(get(p_90684, NM(113), SITE(138839)), TX(58)))) {
(void)(f3_90692 = Value(21.0));
}
}
} else {
if ((to_90688 > 0.74)) {
(void)(f3_90692 = Value(std::floor((step4_90689 * 6.0))));
} else {
if ((to_90688 < (-0.74))) {
(void)(f3_90692 = Value((6.0 + std::floor((step4_90689 * 6.0)))));
} else {
{
(void)(f3_90692 = Value((12.0 + std::floor((step4_90689 * 8.0)))));
(void)(flip4_90693 = ((({ double t221611 = (num(get(p_90684, NM(965), SITE(138840))) * cx_90690); (t221611 + (num(get(p_90684, NM(3282), SITE(138841))) * cz_90691)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t221612 = f3_90692; set(p_90684, NM(181), t221612, SITE(138842)); t221612; });
(void)({ const double t221613 = flip4_90693; set(p_90684, NM(985), Value(t221613), SITE(138843)); t221613; });
double u0_90694 = ({ Value t221614 = add(f3_90692, Value(0.02)); (num(t221614) / G.COLS4_4030); }); double u1_90695 = ({ Value t221615 = add(f3_90692, Value(0.98)); (num(t221615) / G.COLS4_4030); }); double v0_90696 = ({ Value t221616 = get(p_90684, NM(115), SITE(138844)); (num(t221616) / G.KINDS_312); }); double v1_90697 = ({ Value t221617 = add(get(p_90684, NM(115), SITE(138845)), Value(1.0)); (num(t221617) / G.KINDS_312); }); double x02_90698 = ((-G.WIDE12_4029) / 2.0); double x12_90699 = (G.WIDE12_4029 / 2.0); double y02_90700 = ({ double t221618 = ((-5.0) / G.H5_4027); (t221618 * G.HIGH2_4028); }); double y12_90701 = ({ double t221620 = G.HIGH2_4028; (t221620 - ({ double t221619 = (5.0 / G.H5_4027); (t221619 * G.HIGH2_4028); })); });
for (Walk t221621(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221621.next();) { const Value t221622 = listOf(t221621.now()); Value u_90702 = element(t221622, 0.0); Value v_90703 = element(t221622, 1.0);
{
double X_90704 = (truthy(u_90702) ? x12_90699 : x02_90698);
(void)({ double t221625 = ({ const double t221623 = j_90677; j_90677 = (t221623 + 1.0); t221623; }); ({ const Value t221624 = add(get(p_90684, NM(7), SITE(138846)), Value((cx_90690 * X_90704))); put(d_90676, Value(t221625), t221624); t221624; }); });
(void)({ double t221629 = ({ const double t221627 = j_90677; j_90677 = (t221627 + 1.0); t221627; }); ({ const Value t221628 = ({ Value t221626 = get(p_90684, NM(8), SITE(138847)); add(t221626, Value((truthy(v_90703) ? y02_90700 : y12_90701))); }); put(d_90676, Value(t221629), t221628); t221628; }); });
(void)({ double t221632 = ({ const double t221630 = j_90677; j_90677 = (t221630 + 1.0); t221630; }); ({ const Value t221631 = add(get(p_90684, NM(4), SITE(138848)), Value((cz_90691 * X_90704))); put(d_90676, Value(t221632), t221631); t221631; }); });
(void)({ double t221636 = ({ const double t221634 = j_90677; j_90677 = (t221634 + 1.0); t221634; }); ({ const double t221635 = (({ double t221633 = (truthy(u_90702) ? 1.0 : 0.0); (t221633 == ((flip4_90693 > 0.0) ? 1.0 : 0.0)); }) ? u1_90695 : u0_90694); put(d_90676, Value(t221636), Value(t221635)); t221635; }); });
(void)({ double t221639 = ({ const double t221637 = j_90677; j_90677 = (t221637 + 1.0); t221637; }); ({ const double t221638 = (truthy(v_90703) ? v1_90697 : v0_90696); put(d_90676, Value(t221639), Value(t221638)); t221638; }); });
}
}
}
}
if (!truthy(j_90677)) {
return Value(0.0);
}
(void)({ const Value t221640 = self; ({ const Value t221641[] = {A3_90664, l_90672}; invoke(t221640, NM(3283), SITE(138849), t221641, uint32_t(2)); }); });
(void)({ const Value t221642 = gl_90668; ({ const Value t221643[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221642, NM(179), SITE(138850), t221643, uint32_t(2)); }); });
Value D9_90678 = ({ const Value t221647 = ({ Value t221645; t221645 = ({ const Value t221646 = get(gl_90668, NM(3273), SITE(138851)); if (t221646.none()) goto L221644; get(t221646, NM(3274), SITE(138852)); }); L221644: t221645; }); truthy(t221647) ? t221647 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_90679 = ({ Value t221650 = ({ const Value t221648[] = {w_90669, s2_90667}; call(G.glowOf2_318, undefined, t221648, uint32_t(2)); }); (num(t221650) * num(({ const Value t221649 = get(get(K_90665, NM(171), SITE(138853)), NM(203), SITE(138854)); truthy(t221649) ? t221649 : Value(0.0); }))); });
(void)({ const Value t221651 = gl_90668; ({ const Value t221652[] = {TX(3002), (truthy(get(A3_90664, NM(325), SITE(138857))) ? ({ const Value t221653 = get(A3_90664, NM(325), SITE(138855)); ({ const Value t221654[] = {s2_90667}; invoke(t221653, NM(332), SITE(138856), t221654, uint32_t(1)); }); }) : listed({add(element(D9_90678, 0.0), Value((0.4 * g_90679))), add(element(D9_90678, 1.0), Value((0.335 * g_90679))), add(element(D9_90678, 2.0), Value((0.25 * g_90679)))}))}; invoke(t221651, NM(179), SITE(138858), t221652, uint32_t(2)); }); });
(void)({ const Value t221655 = gl_90668; ({ const Value t221656[] = {TX(13400), listed({Value(0.0), Value(1.0), Value(G.FAR11_4032), Value(0.0)})}; invoke(t221655, NM(179), SITE(138859), t221656, uint32_t(2)); }); });
(void)({ const Value t221657 = gl_90668; ({ const Value t221658[] = {get(self, NM(122), SITE(138860))}; invoke(t221657, NM(919), SITE(138861), t221658, uint32_t(1)); }); });
(void)({ const Value t221659 = gl_90668; ({ const Value t221660[] = {TX(2420), d_90676, Value(j_90677)}; invoke(t221659, NM(790), SITE(138862), t221660, uint32_t(3)); }); });
return lengthOf(l_90672, SITE(138863));
}
// sure 134104
Value w15577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_91326 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_91448 = c[0]; Value f3_91449 = c[1]; 
{ try {
return call(f3_91449, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t223519) { (void)t223519; Value e_91450 = t223519.v;
Value T4_91451 = ({ const Value t223521 = _Ahead_91326->v; Value t223520 = get(t223521, NM(2341), SITE(140508)); if (!truthy(t223520)) { t223520 = construct(global(NM(396), SITE(140510)), nullptr, uint32_t(0)); set(t223521, NM(2341), t223520, SITE(140509)); } t223520; }); Value k_91452 = ({ Value t223522 = add(name_91448, TX(2765)); add(t223522, get(e_91450, NM(2597), SITE(140511))); }); Value n3_91453 = ({ const Value t223525 = ({ const Value t223523 = T4_91451; ({ const Value t223524[] = {k_91452}; invoke(t223523, NM(176), SITE(140512), t223524, uint32_t(1)); }); }); truthy(t223525) ? t223525 : Value(0.0); });
(void)({ const Value t223526 = T4_91451; ({ const Value t223527[] = {k_91452, add(n3_91453, Value(1.0))}; invoke(t223526, NM(179), SITE(140513), t223527, uint32_t(2)); }); });
if (!truthy(n3_91453)) {
(void)({ const Value t223528 = global(NM(2280), SITE(140514)); ({ const Value t223529[] = {TX(4859), k_91452, ({ const Value t223535 = ({ const Value t223533 = ({ const Value t223531 = ({ const Value t223530 = get(e_91450, NM(1491), SITE(140515)); truthy(t223530) ? t223530 : TX(2); }); ({ const Value t223532[] = {TX(1864)}; invoke(t223531, NM(20), SITE(140516), t223532, uint32_t(1)); }); }); ({ const Value t223534[] = {Value(1.0), Value(4.0)}; invoke(t223533, NM(211), SITE(140517), t223534, uint32_t(2)); }); }); ({ const Value t223536[] = {TX(197)}; invoke(t223535, NM(17), SITE(140518), t223536, uint32_t(1)); }); })}; invoke(t223528, NM(36), SITE(140519), t223529, uint32_t(3)); }); });
}
return null;
} }
}
// door 135187
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92186 = c[0]; 
(void)({ const Value t225593 = D9_92186; ({ const Value t225594[] = {({ const Value t225595 = D9_92186; ({ const Value t225596[] = {Value(0.0), Value(60.0)}; invoke(t225595, NM(1169), SITE(142211), t225596, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225593, NM(236), SITE(142212), t225594, uint32_t(2)); }); });
(void)({ const Value t225597 = D9_92186; ({ const Value t225598[] = {TX(13470), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225597, NM(181), SITE(142213), t225598, uint32_t(2)); }); });
(void)({ const Value t225599 = D9_92186; ({ const Value t225600[] = {TX(13471), Value(0.4), TX(1424), Value(0.7)}; invoke(t225599, NM(183), SITE(142214), t225600, uint32_t(4)); }); });
(void)({ const Value t225601 = D9_92186; ({ const Value t225602[] = {({ const Value t225603 = D9_92186; ({ const Value t225604[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t225603, NM(82), SITE(142215), t225604, uint32_t(5)); }); }), TX(1424)}; invoke(t225601, NM(181), SITE(142216), t225602, uint32_t(2)); }); });
(void)({ const Value t225605 = D9_92186; ({ const Value t225606[] = {({ const Value t225607 = D9_92186; ({ const Value t225608[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t225607, NM(82), SITE(142217), t225608, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t225605, NM(181), SITE(142218), t225606, uint32_t(4)); }); });
Value I2_92187 = TX(13472);
(void)({ const Value t225609 = D9_92186; ({ const Value t225610[] = {I2_92187, Value(0.4), TX(1424), Value(0.6)}; invoke(t225609, NM(47), SITE(142219), t225610, uint32_t(4)); }); });
(void)({ const Value t225611 = D9_92186; ({ const Value t225612[] = {I2_92187, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t225611, NM(236), SITE(142220), t225612, uint32_t(2)); }); });
(void)({ const Value t225613 = D9_92186; ({ const Value t225614[] = {TX(13473), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t225613, NM(181), SITE(142221), t225614, uint32_t(4)); }); });
(void)({ const Value t225615 = D9_92186; ({ const Value t225616[] = {TX(13474), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t225615, NM(183), SITE(142222), t225616, uint32_t(5)); }); });
(void)({ const Value t225617 = D9_92186; ({ const Value t225618[] = {TX(13475), Value(0.5), TX(1424), Value(0.6)}; invoke(t225617, NM(183), SITE(142223), t225618, uint32_t(4)); }); });
(void)({ const Value t225619[] = {D9_92186, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4127, undefined, t225619, uint32_t(5)); });
return undefined;
}
// door 135623
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92263 = c[0]; 
(void)({ const Value t226123 = D9_92263; ({ const Value t226124[] = {TX(13549), Value(0.3), G.STITCH_4134, Value(0.75)}; invoke(t226123, NM(183), SITE(142457), t226124, uint32_t(4)); }); });
(void)({ const Value t226125 = D9_92263; ({ const Value t226126[] = {TX(13550), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t226125, NM(181), SITE(142458), t226126, uint32_t(2)); }); });
(void)({ const Value t226127 = D9_92263; ({ const Value t226128[] = {TX(13550), Value(0.4), TX(1424), Value(0.7)}; invoke(t226127, NM(47), SITE(142459), t226128, uint32_t(4)); }); });
(void)({ const Value t226129 = D9_92263; ({ const Value t226130[] = {TX(13551), Value(0.3), G.STITCH_4134, Value(0.6)}; invoke(t226129, NM(183), SITE(142460), t226130, uint32_t(4)); }); });
(void)({ const Value t226131 = D9_92263; ({ const Value t226132[] = {({ const Value t226133 = D9_92263; ({ const Value t226134[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t226133, NM(82), SITE(142461), t226134, uint32_t(5)); }); }), TX(1424)}; invoke(t226131, NM(181), SITE(142462), t226132, uint32_t(2)); }); });
(void)({ const Value t226135 = D9_92263; ({ const Value t226136[] = {TX(13552), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226135, NM(236), SITE(142463), t226136, uint32_t(3)); }); });
(void)({ const Value t226137 = D9_92263; ({ const Value t226138[] = {TX(13553), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t226137, NM(181), SITE(142464), t226138, uint32_t(4)); }); });
(void)({ const Value t226139 = D9_92263; ({ const Value t226140[] = {TX(13554), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t226139, NM(183), SITE(142465), t226140, uint32_t(5)); }); });
return undefined;
}
// tube7 135827
Value f15745(Value t_92310, double w_92311, Value P14_92307, Value D9_92306) { 
(void)({ const Value t226411 = P14_92307; ({ const Value t226412[] = {({ const Value t226413 = D9_92306; ({ const Value t226414[] = {t_92310, Value(false)}; invoke(t226413, NM(221), SITE(142598), t226414, uint32_t(2)); }); }), Value((w_92311 + 0.6)), TX(1424), Value(0.35)}; invoke(t226411, NM(183), SITE(142599), t226412, uint32_t(4)); }); });
(void)({ const Value t226415 = P14_92307; ({ const Value t226416[] = {({ const Value t226417 = D9_92306; ({ const Value t226418[] = {t_92310, Value(false)}; invoke(t226417, NM(221), SITE(142600), t226418, uint32_t(2)); }); }), Value(w_92311), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t226415, NM(183), SITE(142601), t226416, uint32_t(4)); }); });
(void)({ const Value t226419 = P14_92307; ({ const Value t226420[] = {({ const Value t226421 = D9_92306; ({ const Value t226422[] = {t_92310, Value(false)}; invoke(t226421, NM(221), SITE(142602), t226422, uint32_t(2)); }); }), Value((w_92311 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t226419, NM(183), SITE(142603), t226420, uint32_t(4)); }); });
(void)({ const Value t226423 = P14_92307; ({ const Value t226424[] = {({ const Value t226425 = D9_92306; ({ const Value t226426[] = {t_92310, Value(false)}; invoke(t226425, NM(221), SITE(142604), t226426, uint32_t(2)); }); }), Value((w_92311 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t226423, NM(183), SITE(142605), t226424, uint32_t(4)); }); });
return undefined;
}
// door 135867
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92326 = c[0]; 
(void)({ const Value t226463 = D9_92326; ({ const Value t226464[] = {TX(13593), Value(0.45), TX(1424), Value(0.75)}; invoke(t226463, NM(183), SITE(142622), t226464, uint32_t(4)); }); });
Value I2_92327 = TX(13594);
(void)({ const Value t226465 = D9_92326; ({ const Value t226466[] = {I2_92327, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t226465, NM(181), SITE(142623), t226466, uint32_t(2)); }); });
(void)({ const Value t226467 = D9_92326; ({ const Value t226468[] = {I2_92327, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226467, NM(236), SITE(142624), t226468, uint32_t(2)); }); });
(void)({ const Value t226469 = D9_92326; ({ const Value t226470[] = {I2_92327, Value(0.4), TX(1424), Value(0.7)}; invoke(t226469, NM(47), SITE(142625), t226470, uint32_t(4)); }); });
(void)({ const Value t226471 = D9_92326; ({ const Value t226472[] = {({ const Value t226473 = D9_92326; ({ const Value t226474[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t226473, NM(82), SITE(142626), t226474, uint32_t(5)); }); }), TX(1424)}; invoke(t226471, NM(181), SITE(142627), t226472, uint32_t(2)); }); });
(void)({ const Value t226475 = D9_92326; ({ const Value t226476[] = {({ const Value t226477 = D9_92326; ({ const Value t226478[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t226477, NM(82), SITE(142628), t226478, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t226475, NM(181), SITE(142629), t226476, uint32_t(4)); }); });
(void)({ const Value t226479 = D9_92326; ({ const Value t226480[] = {TX(13595), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226479, NM(181), SITE(142630), t226480, uint32_t(4)); }); });
(void)({ const Value t226481 = D9_92326; ({ const Value t226482[] = {TX(13596), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t226481, NM(183), SITE(142631), t226482, uint32_t(5)); }); });
for (Walk t226483(listed({Value(13.0), Value(17.0)})); t226483.next();) { Value b_92328 = t226483.now();
(void)({ const Value t226484 = D9_92326; ({ const Value t226485[] = {({ const Value t226486 = D9_92326; ({ const Value t226487[] = {b_92328, Value(19.8), add(b_92328, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t226486, NM(82), SITE(142632), t226487, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t226484, NM(181), SITE(142633), t226485, uint32_t(4)); }); });
}
(void)({ const Value t226488[] = {D9_92326, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4137, undefined, t226488, uint32_t(4)); });
return undefined;
}
// function 137383
Value w15866(const Call& c) { (void)c;     Value q2_92781 = c[0]; 
return Value(({ Value t228172 = get(q2_92781, NM(1136), SITE(143851)); less(t228172, get(q2_92781, NM(873), SITE(143852)), 3); }));
}
// P13 137481
Value w15873(const Call& c) { (void)c;     Value kind3_92871 = c[0]; Value out10_92872 = c[1]; Value sill3_92873 = c[2]; Value top2_92874 = c[3]; Value eng_92875 = c[4]; Value deg_92876 = c[5]; Value hz_92877 = c[6]; Value shake_92878 = c[7]; Value order3_92879 = c[8]; Value more7_92880 = c[9]; 
return ({ Obj* t228276 = object(10); t228276->put(NM(56), kind3_92871); t228276->put(NM(924), out10_92872); t228276->put(NM(528), sill3_92873); t228276->put(NM(13), top2_92874); t228276->put(NM(1915), eng_92875); t228276->put(NM(3408), deg_92876); t228276->put(NM(2467), hz_92877); t228276->put(NM(2216), shake_92878); t228276->put(NM(3409), order3_92879); copyInto(t228276, more7_92880); Value{t228276}; });
}
// function 138791
Value w15987(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93325 = c.fn->held_()[0];  Value q2_93328 = c[0]; 
(void)({ Value t229703 = get(self, NM(799), SITE(144881)); ({ const double t229702 = 0.0; put(t229703, add(i_93325, Value(9.0)), Value(t229702)); t229702; }); });
(void)({ const Value t229704 = TX(1405); set(q2_93328, NM(57), t229704, SITE(144882)); t229704; });
return undefined;
}
// broken 138994
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93416 = c[0]; Value dt_93417 = c[1]; Value v_93418 = c[2]; 
Value g_93419 = get(self, NM(3158), SITE(145268)); Value x_93420 = get(self, NM(222), SITE(145269)); Value e_93421 = add(x_93420, get(get(self, NM(128), SITE(145270)), NM(1915), SITE(145271))); Value c2_93422 = get(self, NM(1981), SITE(145272));
if (truthy(get(self, NM(2020), SITE(145273)))) {
{
Value b_93424 = get(self, NM(2020), SITE(145274));
(void)({ const Value t230144 = b_93424; const Value t230146 = get(t230144, NM(122), SITE(145275)); const Value t230147 = add(t230146, dt_93417); set(t230144, NM(122), t230147, SITE(145276)); t230147; });
double s3_93425 = std::exp(({ double t230148 = (-num(get(b_93424, NM(122), SITE(145277)))); (t230148 * (equal(get(b_93424, NM(1019), SITE(145278)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_93425 > 0.04)) {
{ Value n3_93426 = ({ const Value t230150 = self; ({ const Value t230151[] = {Value(0.0), Value(((equal(get(b_93424, NM(1019), SITE(145279)), Value(3.0)) ? 12.0 : 34.0) * s3_93425)), dt_93417}; invoke(t230150, NM(2796), SITE(145280), t230151, uint32_t(3)); }); });
for (; truthy(({ const double t230152 = num(n3_93426); n3_93426 = Value((t230152 - 1.0)); t230152; })); ) {
(void)({ const Value t230153 = self; ({ const Value t230154[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_93421, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t230156 = get(g_93419, NM(428), SITE(145281)); (num(t230156) * num(({ const Value t230155[] = {Value(0.3), Value(0.7)}; call(G.between3_3466, undefined, t230155, uint32_t(2)); }))); })), Value(({ double t230157 = (num(v_93418) * 0.8); (t230157 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230158[] = {Value(0.6), Value(1.8)}; call(G.between3_3466, undefined, t230158, uint32_t(2)); }), ({ const Value t230159[] = {Value(1.2), Value(2.6)}; call(G.between3_3466, undefined, t230159, uint32_t(2)); }), Value((0.8 + (s3_93425 * 0.5)))}; invoke(t230153, NM(795), SITE(145282), t230154, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_93424, NM(1019), SITE(145283)), Value(1.0)) && less(v_93418, Value(2.0), 1)) && less(get(b_93424, NM(122), SITE(145284)), Value(0.15), 1)) && less(get(b_93424, NM(122), SITE(145285)), Value(2.6), 0)) && ({ Value t230160 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230160, Value(((16.0 * std::exp(((-num(get(b_93424, NM(122), SITE(145286)))) * 0.9))) * num(dt_93417))), 0); }))) {
(void)({ const Value t230161 = self; ({ const Value t230162[] = {get(G.BIT_3472, NM(3160), SITE(145287)), e_93421, Value(0.25), Value((num(v_93418) * num(({ const Value t230163[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t230163, uint32_t(2)); })))), ({ const Value t230164[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3466, undefined, t230164, uint32_t(2)); }), ({ const Value t230165[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t230165, uint32_t(2)); }), Value(0.03)}; invoke(t230161, NM(3159), SITE(145288), t230162, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2195), SITE(145289)), Value(0.0), 1) && less(v_93418, Value(0.5), 1))) {
{
(void)({ const Value t230168 = ({ const Value t230166 = self; ({ const Value t230167[] = {get(self, NM(3435), SITE(145290)), e_93421, Value((0.35 + (0.5 * num(get(self, NM(2195), SITE(145291)))))), Value(1.0)}; invoke(t230166, NM(757), SITE(145292), t230167, uint32_t(4)); }); }); set(self, NM(3435), t230168, SITE(145293)); t230168; });
(void)({ const double t230170 = Jmax(0.0, ({ Value t230169 = get(self, NM(2195), SITE(145294)); (num(t230169) - (num(dt_93417) * 0.12)); })); set(self, NM(2195), Value(t230170), SITE(145295)); t230170; });
if ((less(get(self, NM(2195), SITE(145296)), Value(0.3), 1) && ({ Value t230171 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230171, Value((num(dt_93417) * 20.0)), 0); }))) {
(void)({ const Value t230172 = self; ({ const Value t230173[] = {Value(3.0), Value((num(e_93421) - 0.5)), Value(0.1), Value((num(v_93418) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t230172, NM(795), SITE(145297), t230173, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(82), SITE(145298)))) {
{
Value b_93427 = get(self, NM(82), SITE(145299));
(void)({ const Value t230174 = b_93427; const Value t230176 = get(t230174, NM(122), SITE(145300)); const Value t230177 = add(t230176, dt_93417); set(t230174, NM(122), t230177, SITE(145301)); t230177; });
if ((((equal(get(b_93427, NM(1019), SITE(145302)), Value(2.0)) && !truthy(get(b_93427, NM(3447), SITE(145303)))) && less(get(b_93427, NM(122), SITE(145304)), Value(3.0), 0)) && less(v_93418, Value(1.5), 1))) {
{
double a2_93428 = (num(get(self, NM(123), SITE(145305))) * 26.0);
(void)({ const double t230178 = (0.06 + (0.1 * std::fabs(std::sin(a2_93428)))); set(b_93427, NM(8), Value(t230178), SITE(145306)); t230178; });
if ((std::sin(a2_93428) < 0.3)) {
{ Value n3_93429 = ({ const Value t230180 = self; ({ const Value t230181[] = {Value(1.0), Value(90.0), dt_93417}; invoke(t230180, NM(2796), SITE(145307), t230181, uint32_t(3)); }); });
for (; truthy(({ const double t230182 = num(n3_93429); n3_93429 = Value((t230182 - 1.0)); t230182; })); ) {
(void)({ const Value t230183 = self; ({ const Value t230184[] = {add(x_93420, Value((num(get(self, NM(1118), SITE(145308))) * 0.62))), Value(0.03), Value((num(v_93418) * num(({ const Value t230185[] = {Value(0.5), Value(0.9)}; call(G.between3_3466, undefined, t230185, uint32_t(2)); })))), ({ const Value t230186[] = {Value(0.5), Value(3.2)}; call(G.between3_3466, undefined, t230186, uint32_t(2)); }), ({ const Value t230187[] = {Value(0.2), Value(0.5)}; call(G.between3_3466, undefined, t230187, uint32_t(2)); })}; invoke(t230183, NM(3163), SITE(145309), t230184, uint32_t(5)); }); });
} }
}
(void)({ const Value t230190 = ({ const Value t230188 = self; ({ const Value t230189[] = {get(self, NM(1810), SITE(145310)), add(x_93420, Value((num(get(self, NM(1118), SITE(145311))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t230188, NM(757), SITE(145312), t230189, uint32_t(4)); }); }); set(self, NM(1810), t230190, SITE(145313)); t230190; });
}
} else {
(void)({ const double t230191 = 0.05; set(b_93427, NM(8), Value(t230191), SITE(145314)); t230191; });
}
}
}
if (less(get(self, NM(3422), SITE(145315)), Value(0.0), 1)) {
{
(void)({ const Value t230192 = self; const Value t230194 = get(t230192, NM(3422), SITE(145316)); const double t230195 = (num(t230194) - (num(dt_93417) * 0.5)); set(t230192, NM(3422), Value(t230195), SITE(145317)); t230195; });
{ Value n3_93430 = ({ const Value t230197 = self; ({ const Value t230198[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3422), SITE(145318)))))), dt_93417}; invoke(t230197, NM(2796), SITE(145319), t230198, uint32_t(3)); }); });
for (; truthy(({ const double t230199 = num(n3_93430); n3_93430 = Value((t230199 - 1.0)); t230199; })); ) {
(void)({ const Value t230200 = self; ({ const Value t230201[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t230203 = add(x_93420, Value(({ Value t230202 = get(self, NM(1118), SITE(145320)); (num(t230202) * (equal(get(self, NM(1847), SITE(145321)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t230203, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t230204 = (num(v_93418) * 0.7); (t230204 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t230205[] = {Value(0.1), Value(0.9)}; call(G.between3_3466, undefined, t230205, uint32_t(2)); }), ({ const Value t230206[] = {Value(1.2), Value(2.2)}; call(G.between3_3466, undefined, t230206, uint32_t(2)); }), Value(1.1)}; invoke(t230200, NM(795), SITE(145322), t230201, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2070), SITE(145323)))) {
{
Value b_93431 = get(self, NM(2070), SITE(145324));
(void)({ const Value t230207 = b_93431; const Value t230209 = get(t230207, NM(122), SITE(145325)); const Value t230210 = add(t230209, dt_93417); set(t230207, NM(122), t230210, SITE(145326)); t230210; });
if ((less(v_93418, Value(1.5), 1) && !truthy(c2_93422))) {
{
Value wx_93432 = add(x_93420, (truthy(get(b_93431, NM(53), SITE(145329))) ? get(g_93419, NM(359), SITE(145327)) : get(g_93419, NM(555), SITE(145328))));
{ Value n3_93433 = ({ const Value t230212 = self; ({ const Value t230213[] = {Value(2.0), Value((num(({ const Value t230214[] = {Value((num(v_93418) / 25.0))}; call(G.clamp18_4203, undefined, t230214, uint32_t(1)); })) * 70.0)), dt_93417}; invoke(t230212, NM(2796), SITE(145330), t230213, uint32_t(3)); }); });
for (; truthy(({ const double t230215 = num(n3_93433); n3_93433 = Value((t230215 - 1.0)); t230215; })); ) {
(void)({ const Value t230216 = self; ({ const Value t230217[] = {Value((num(wx_93432) - 0.05)), Value(0.03), Value((num(v_93418) * num(({ const Value t230218[] = {Value(0.4), Value(0.85)}; call(G.between3_3466, undefined, t230218, uint32_t(2)); })))), ({ const Value t230219[] = {Value(0.4), Value(4.0)}; call(G.between3_3466, undefined, t230219, uint32_t(2)); }), ({ const Value t230220[] = {Value(0.2), Value(0.55)}; call(G.between3_3466, undefined, t230220, uint32_t(2)); })}; invoke(t230216, NM(3163), SITE(145331), t230217, uint32_t(5)); }); });
} }
if (({ Value t230222 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230222, Value(((num(dt_93417) * num(({ const Value t230221[] = {Value((num(v_93418) / 15.0))}; call(G.clamp18_4203, undefined, t230221, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t230223 = self; ({ const Value t230224[] = {get(G.BIT_3472, NM(1169), SITE(145332)), wx_93432, Value(0.3), Value((num(v_93418) * num(({ const Value t230225[] = {Value(0.4), Value(0.9)}; call(G.between3_3466, undefined, t230225, uint32_t(2)); })))), ({ const Value t230226[] = {Value(1.0), Value(4.0)}; call(G.between3_3466, undefined, t230226, uint32_t(2)); }), ({ const Value t230227[] = {Value(0.06), Value(0.26)}; call(G.between3_3466, undefined, t230227, uint32_t(2)); }), Value(0.045)}; invoke(t230223, NM(3159), SITE(145333), t230224, uint32_t(7)); }); });
}
{ Value n3_93434 = ({ const Value t230229 = self; ({ const Value t230230[] = {Value(3.0), Value(14.0), dt_93417}; invoke(t230229, NM(2796), SITE(145334), t230230, uint32_t(3)); }); });
for (; truthy(({ const double t230231 = num(n3_93434); n3_93434 = Value((t230231 - 1.0)); t230231; })); ) {
(void)({ const Value t230232 = self; ({ const Value t230233[] = {Value(0.0), wx_93432, Value(0.08), Value((num(v_93418) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t230232, NM(795), SITE(145335), t230233, uint32_t(7)); }); });
} }
(void)({ const Value t230236 = ({ const Value t230234 = self; ({ const Value t230235[] = {get(self, NM(3434), SITE(145336)), wx_93432, Value(0.7), Value(2.0)}; invoke(t230234, NM(757), SITE(145337), t230235, uint32_t(4)); }); }); set(self, NM(3434), t230236, SITE(145338)); t230236; });
}
}
}
}
if (less(get(self, NM(3420), SITE(145339)), Value(0.0), 3)) {
{
(void)({ const Value t230237 = self; const Value t230239 = get(t230237, NM(3420), SITE(145340)); const Value t230240 = add(t230239, dt_93417); set(t230237, NM(3420), t230240, SITE(145341)); t230240; });
double s3_93435 = std::exp(((-num(get(self, NM(3420), SITE(145342)))) * 0.3));
if (((s3_93435 > 0.08) && less(get(t_93416, NM(2321), SITE(145343)), Value(0.0), 1))) {
{ Value n3_93436 = ({ const Value t230242 = self; ({ const Value t230243[] = {Value(6.0), Value((42.0 * s3_93435)), dt_93417}; invoke(t230242, NM(2796), SITE(145344), t230243, uint32_t(3)); }); });
for (; truthy(({ const double t230244 = num(n3_93436); n3_93436 = Value((t230244 - 1.0)); t230244; })); ) {
(void)({ const Value t230245 = self; ({ const Value t230246[] = {Value(3.0), Value((1.6 + s3_93435)), Value(1.1), Value(1.3)}; invoke(t230245, NM(3444), SITE(145345), t230246, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_93416, NM(2514), SITE(145346)), Value(114.0), 1) && !truthy(({ const Value t230247 = G.AIR_4; ({ const Value t230248[] = {get(self, NM(110), SITE(145347))}; invoke(t230247, NM(57), SITE(145348), t230248, uint32_t(1)); }); }))) && !truthy(c2_93422))) {
{ Value n3_93437 = ({ const Value t230250 = self; ({ const Value t230251[] = {Value(6.0), Value((10.0 + ((num(get(t_93416, NM(2514), SITE(145349))) - 114.0) * 2.0))), dt_93417}; invoke(t230250, NM(2796), SITE(145350), t230251, uint32_t(3)); }); });
for (; truthy(({ const double t230252 = num(n3_93437); n3_93437 = Value((t230252 - 1.0)); t230252; })); ) {
(void)({ const Value t230253 = self; ({ const Value t230254[] = {Value(1.0), add(x_93420, (({ Value t230255 = get(get(self, NM(128), SITE(145354)), NM(1915), SITE(145355)); less(t230255, Value((num(get(self, NM(1118), SITE(145356))) * 0.45)), 1); }) ? Value((num(get(g_93419, NM(532), SITE(145351))) - 0.35)) : get(get(self, NM(128), SITE(145352)), NM(1915), SITE(145353)))), Value((num(get(g_93419, NM(428), SITE(145357))) * 0.55)), add(v_93418, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t230256[] = {Value(1.5), Value(3.0)}; call(G.between3_3466, undefined, t230256, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t230253, NM(795), SITE(145358), t230254, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(911), SITE(145359)), Value(0.0), 1)) {
{
(void)({ const Value t230257 = self; const Value t230259 = get(t230257, NM(911), SITE(145360)); const double t230260 = (num(t230259) - (num(dt_93417) * 0.3)); set(t230257, NM(911), Value(t230260), SITE(145361)); t230260; });
{ Value n3_93438 = ({ const Value t230262 = self; ({ const Value t230263[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(911), SITE(145362)))))), dt_93417}; invoke(t230262, NM(2796), SITE(145363), t230263, uint32_t(3)); }); });
for (; truthy(({ const double t230264 = num(n3_93438); n3_93438 = Value((t230264 - 1.0)); t230264; })); ) {
(void)({ const Value t230265 = self; ({ const Value t230266[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_93421, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_93419, NM(428), SITE(145364))) * 0.6)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230267[] = {Value(1.5), Value(3.0)}; call(G.between3_3466, undefined, t230267, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t230265, NM(795), SITE(145365), t230266, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3431), SITE(145366)))) {
(void)({ const Value t230269 = ({ const Value t230268 = get(t_93416, NM(1206), SITE(145367)); truthy(t230268) ? t230268 : Value(0.0); }); set(self, NM(1318), t230269, SITE(145368)); t230269; });
}
double s2_93423 = ({ const double t230273 = ({ Value t230272 = ({ const Value t230270 = get(t_93416, NM(1206), SITE(145369)); truthy(t230270) ? t230270 : Value(0.0); }); Jmin(num(t230272), ({ Value t230271 = get(self, NM(1318), SITE(145370)); (num(t230271) * (1.0 - num(get(self, NM(3431), SITE(145371))))); })); }); set(self, NM(1206), Value(t230273), SITE(145372)); t230273; });
if ((s2_93423 > 0.02)) {
{
{ Value n3_93439 = ({ const Value t230275 = self; ({ const Value t230276[] = {Value(7.0), Value((8.0 + (34.0 * s2_93423))), dt_93417}; invoke(t230275, NM(2796), SITE(145373), t230276, uint32_t(3)); }); });
for (; truthy(({ const double t230277 = num(n3_93439); n3_93439 = Value((t230277 - 1.0)); t230277; })); ) {
(void)({ const Value t230278 = self; ({ const Value t230279[] = {Value(2.0), add(e_93421, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_93423))))), Value((num(get(g_93419, NM(428), SITE(145374))) * (0.5 + (0.4 * s2_93423)))), Value(({ double t230280 = (num(v_93418) * 0.6); (t230280 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t230281[] = {Value(1.6), Value(3.2)}; call(G.between3_3466, undefined, t230281, uint32_t(2)); }), ({ const Value t230282[] = {Value(1.6), Value(3.0)}; call(G.between3_3466, undefined, t230282, uint32_t(2)); }), Value((0.7 + s2_93423))}; invoke(t230278, NM(795), SITE(145375), t230279, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(698), SITE(145376))) && less(v_93418, Value(0.5), 0)) && less(get(t_93416, NM(1755), SITE(145377)), Value(4.0), 3))) {
(void)({ const Value t230283 = self; ({ const Value t230284[] = {x_93420}; invoke(t230283, NM(3454), SITE(145378), t230284, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t230290 = ({ const bool t230285 = less(get(self, NM(3431), SITE(145379)), Value(0.9), 1); !t230285 ? Value(t230285) : get(self, NM(698), SITE(145380)); }); !truthy(t230290) ? t230290 : Value(less(({ const Value t230286 = self; const Value t230288 = get(t230286, NM(3430), SITE(145381)); const Value t230289 = add(t230288, dt_93417); set(t230286, NM(3430), t230289, SITE(145382)); t230289; }), Value(14.0), 0)); }))) {
{ Value n3_93440 = ({ const Value t230292 = self; ({ const Value t230293[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3430), SITE(145383)))) / 4.5)))), dt_93417}; invoke(t230292, NM(2796), SITE(145384), t230293, uint32_t(3)); }); });
for (; truthy(({ const double t230294 = num(n3_93440); n3_93440 = Value((t230294 - 1.0)); t230294; })); ) {
(void)({ const Value t230295 = self; ({ const Value t230296[] = {Value(1.0), add(e_93421, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_93419, NM(428), SITE(145385))) * 0.6)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t230297[] = {Value(0.8), Value(1.6)}; call(G.between3_3466, undefined, t230297, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t230295, NM(795), SITE(145386), t230296, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// step 140319
Value w16077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94035 = c[0]; 
if (((!truthy(get(self, NM(94), SITE(146992))) || less(get(self, NM(122), SITE(146993)), Value(0.0), 0)) || !less(dt_94035, Value(0.0), 1))) {
return get(self, NM(221), SITE(146994));
}
Value p_94036 = get(self, NM(221), SITE(146995)); Value C5_94037 = get(self, NM(128), SITE(146996)); Value L3_94038 = get(self, NM(94), SITE(146997)); Value k_94039 = get(self, NM(56), SITE(146998)); Value m3_94040 = get(self, NM(235), SITE(146999)); double n3_94041 = Jmax(1.0, std::ceil((num(dt_94035) / 0.004))); double h4_94042 = (num(dt_94035) / n3_94041);
(void)({ const Value t231996 = self; const Value t231998 = get(t231996, NM(122), SITE(147000)); const Value t231999 = add(t231998, dt_94035); set(t231996, NM(122), t231999, SITE(147001)); t231999; });
Value u_94043 = get(self, NM(122), SITE(147002));
(void)({ const Value t232000 = global(NM(50), SITE(147003)); ({ const Value t232001[] = {p_94036, G.REST2_4287}; invoke(t232000, NM(427), SITE(147004), t232001, uint32_t(2)); }); });
if (equal(k_94039, TX(2633))) {
{
Value c2_94044 = ({ const Value t232002[] = {get(self, NM(1080), SITE(147005)), u_94043}; call(G.travel_3480, undefined, t232002, uint32_t(2)); });
(void)({ const Value t232003 = get(c2_94044, NM(237), SITE(147006)); set(L3_94038, NM(237), t232003, SITE(147007)); t232003; });
(void)({ const Value t232005 = ({ Value t232004 = get(c2_94044, NM(237), SITE(147008)); add(t232004, get(C5_94037, NM(555), SITE(147009))); }); set(L3_94038, NM(222), t232005, SITE(147010)); t232005; });
if ((!truthy(get(self, NM(3488), SITE(147011))) && less(u_94043, Value((num(get(c2_94044, NM(830), SITE(147012))) * 0.3)), 1))) {
{
(void)({ const bool t232006 = true; set(self, NM(3488), Value(t232006), SITE(147013)); t232006; });
(void)({ const double t232009 = (truthy(({ const Value t232007 = L3_94038; ({ const Value t232008[] = {c2_94044}; invoke(t232007, NM(940), SITE(147015), t232008, uint32_t(1)); }); })) ? (less(element(get(self, NM(106), SITE(147014)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t232009), SITE(147016)); t232009; });
}
}
(void)({ const Value t232010 = get(c2_94044, NM(237), SITE(147017)); set(p_94036, NM(366), t232010, SITE(147018)); t232010; });
(void)({ const Value t232011 = get(c2_94044, NM(181), SITE(147019)); set(p_94036, NM(1828), t232011, SITE(147020)); t232011; });
(void)({ const Value t232012 = self; ({ const Value t232013[] = {p_94036, u_94043, get(c2_94044, NM(1307), SITE(147021)), Value((-num(({ const Value t232014[] = {c2_94044, u_94043, get(C5_94037, NM(56), SITE(147022)), Value(({ Value t232015 = get(C5_94037, NM(359), SITE(147023)); (num(t232015) - num(get(C5_94037, NM(555), SITE(147024)))); }))}; call(G.tail_3481, undefined, t232014, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t232012, NM(632), SITE(147025), t232013, uint32_t(6)); }); });
if ((less(get(c2_94044, NM(1307), SITE(147026)), Value(0.25), 1) && less(u_94043, Value(0.5), 1))) {
{ Value i_94045 = ({ const Value t232017 = L3_94038; ({ const Value t232018[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_94043) - 0.5)) * 0.25)))), dt_94035}; invoke(t232017, NM(2796), SITE(147027), t232018, uint32_t(3)); }); });
for (; truthy(({ const double t232019 = num(i_94045); i_94045 = Value((t232019 - 1.0)); t232019; })); ) {
(void)({ const Value t232020 = L3_94038; ({ const Value t232021[] = {Value(1.0), Value(({ Value t232023 = ({ Value t232022 = get(c2_94044, NM(237), SITE(147028)); add(t232022, get(C5_94037, NM(1915), SITE(147029))); }); (num(t232023) - (num(get(c2_94044, NM(181), SITE(147030))) * 0.5)); })), Value((num(get(C5_94037, NM(182), SITE(147031))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t232024[] = {({ double t232025 = (num(u_94043) * 90.0); add(Value(t232025), i_94045); })}; call(G.rand_4285, undefined, t232024, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t232020, NM(795), SITE(147032), t232021, uint32_t(7)); }); });
} }
}
(void)({ const bool t232026 = less(u_94043, Value(2.1), 1); set(self, NM(479), Value(t232026), SITE(147033)); t232026; });
}
} else {
if (equal(k_94039, TX(13768))) {
{
{ double i_94046 = 0.0;
for (; (i_94046 < n3_94041); (i_94046 = (i_94046 + 1.0))) {
(void)({ const Value t232028 = self; ({ const Value t232029[] = {Value(h4_94042), L3_94038}; invoke(t232028, NM(3492), SITE(147034), t232029, uint32_t(2)); }); });
} }
(void)({ const Value t232030 = get(m3_94040, NM(7), SITE(147035)); set(p_94036, NM(366), t232030, SITE(147036)); t232030; });
(void)({ const Value t232031 = get(m3_94040, NM(1730), SITE(147037)); set(p_94036, NM(169), t232031, SITE(147038)); t232031; });
(void)({ const Value t232032 = get(self, NM(645), SITE(147039)); set(p_94036, NM(635), t232032, SITE(147040)); t232032; });
if (truthy(get(self, NM(764), SITE(147041)))) {
{
{ Value i_94047 = ({ const Value t232034 = L3_94038; ({ const Value t232035[] = {Value(1.0), Value((num(({ const Value t232036[] = {Value((num(get(m3_94040, NM(2648), SITE(147042))) / 12.0))}; call(G.clamp19_4279, undefined, t232036, uint32_t(1)); })) * 90.0)), dt_94035}; invoke(t232034, NM(2796), SITE(147043), t232035, uint32_t(3)); }); });
for (; truthy(({ const double t232037 = num(i_94047); i_94047 = Value((t232037 - 1.0)); t232037; })); ) {
(void)({ const Value t232038 = L3_94038; ({ const Value t232039[] = {({ Value t232043 = get(m3_94040, NM(7), SITE(147044)); add(t232043, Value((({ double t232042 = (num(({ const Value t232040[] = {({ double t232041 = (num(u_94043) * 77.0); add(Value(t232041), i_94047); })}; call(G.rand_4285, undefined, t232040, uint32_t(1)); })) - 0.5); (t232042 * num(get(C5_94037, NM(58), SITE(147045)))); }) * 0.6))); }), Value(0.03), Value(({ Value t232045 = get(m3_94040, NM(2648), SITE(147046)); (num(t232045) * (0.4 + (0.5 * num(({ const Value t232044[] = {add(i_94047, u_94043)}; call(G.rand_4285, undefined, t232044, uint32_t(1)); }))))); })), Value((num(({ const Value t232046[] = {({ double t232047 = (num(u_94043) * 31.0); add(Value(t232047), i_94047); })}; call(G.rand_4285, undefined, t232046, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t232048[] = {i_94047}; call(G.rand_4285, undefined, t232048, uint32_t(1)); })))))}; invoke(t232038, NM(3163), SITE(147047), t232039, uint32_t(5)); }); });
} }
{ Value i_94048 = ({ const Value t232050 = L3_94038; ({ const Value t232051[] = {Value(2.0), Value((num(({ const Value t232052[] = {Value((num(get(m3_94040, NM(2648), SITE(147048))) / 10.0))}; call(G.clamp19_4279, undefined, t232052, uint32_t(1)); })) * 20.0)), dt_94035}; invoke(t232050, NM(2796), SITE(147049), t232051, uint32_t(3)); }); });
for (; truthy(({ const double t232053 = num(i_94048); i_94048 = Value((t232053 - 1.0)); t232053; })); ) {
(void)({ const Value t232054 = L3_94038; ({ const Value t232055[] = {Value(5.0), get(m3_94040, NM(7), SITE(147050)), Value(0.1), Value((num(get(m3_94040, NM(2648), SITE(147051))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t232054, NM(795), SITE(147052), t232055, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t232059 = ({ const Value t232058 = ({ const Value t232057 = ({ const Value t232056 = get(self, NM(764), SITE(147053)); !truthy(t232056) ? t232056 : Value(less(get(m3_94040, NM(2648), SITE(147054)), Value(0.2), 0)); }); !truthy(t232057) ? t232057 : Value((std::fabs(num(get(m3_94040, NM(3491), SITE(147055)))) < 0.1)); }); !truthy(t232058) ? t232058 : Value(less(u_94043, Value(1.5), 1)); }); set(self, NM(479), t232059, SITE(147056)); t232059; });
}
} else {
{
if (!truthy(get(self, NM(3489), SITE(147057)))) {
{ double i_94049 = 0.0;
for (; (i_94049 < n3_94041); (i_94049 = (i_94049 + 1.0))) {
(void)({ const Value t232061 = self; ({ const Value t232062[] = {Value(h4_94042), L3_94038, k_94039}; invoke(t232061, NM(969), SITE(147058), t232062, uint32_t(3)); }); });
} }
}
(void)({ const Value t232063 = global(NM(50), SITE(147059)); ({ const Value t232064[] = {p_94036, made(SHAPE(2216), {(truthy(get(self, NM(3489), SITE(147061))) ? Value(0.0) : get(m3_94040, NM(7), SITE(147060))), get(m3_94040, NM(108), SITE(147062)), get(m3_94040, NM(95), SITE(147063)), get(m3_94040, NM(1828), SITE(147064)), ({ const Value t232065[] = {Value(((-num(get(self, NM(394), SITE(147065)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4279, undefined, t232065, uint32_t(3)); })})}; invoke(t232063, NM(427), SITE(147066), t232064, uint32_t(2)); }); });
(void)({ const Value t232066 = self; ({ const Value t232067[] = {dt_94035, L3_94038, k_94039, u_94043}; invoke(t232066, NM(364), SITE(147067), t232067, uint32_t(4)); }); });
(void)({ const bool t232068 = (less(get(self, NM(899), SITE(147068)), Value(0.2), 0) && less(u_94043, Value(1.0), 1)); set(self, NM(479), Value(t232068), SITE(147069)); t232068; });
}
}
}
(void)({ const double t232069 = 0.0; set(L3_94038, NM(532), Value(t232069), SITE(147070)); t232069; });
(void)({ const Value t232071 = ({ double t232070 = (num(get(C5_94037, NM(58), SITE(147071))) / 2.0); add(Value(t232070), (equal(k_94039, TX(2633)) ? Value(0.0) : get(m3_94040, NM(7), SITE(147072)))); }); set(L3_94038, NM(532), t232071, SITE(147073)); t232071; });
(void)({ const Value t232073 = ({ Value t232072 = (equal(k_94039, TX(2633)) ? get(L3_94038, NM(237), SITE(147074)) : get(m3_94040, NM(7), SITE(147075))); add(t232072, get(C5_94037, NM(555), SITE(147076))); }); set(L3_94038, NM(222), t232073, SITE(147077)); t232073; });
(void)({ const Value t232074 = L3_94038; ({ const Value t232075[] = {dt_94035}; invoke(t232074, NM(2503), SITE(147078), t232075, uint32_t(1)); }); });
return p_94036;
}
// pre 141890
Value w16212(const Call& c) { (void)c;     Value id_94879 = c[0]; 
return (truthy(id_94879) ? glue({TX(13820), id_94879, TX(2801)}) : TX(13821));
}
// function 142195
Value w16262(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94970 = c.fn->held_()[0];  Value b2_94987 = c[0]; 
return ({ Value t234735 = get(b2_94987, NM(3543), SITE(149648)); double t234736 = num(get(get(b2_94987, NM(2363), SITE(149649)), NM(110), SITE(149650))); f4757(t234735, Value(t234736), made(SHAPE(686), {Value(17.0), (equal(Value(num(get(get(b2_94987, NM(2363), SITE(149652)), NM(110), SITE(149653)))), i_94970) ? get(G.C_30, NM(37), SITE(149651)) : TX(13805))})); });
}
// bears2 142401
Value w16291(const Call& c) { Globals& G = *now_; (void)c;     Value i_95064 = c[0]; 
Value r_95065 = ({ const Value t234970 = element(G.REAR2_4352, i_95064); !t234970.none() ? t234970 : Value(0.56); }); Value l_95066 = ({ const Value t234971 = element(G.LIFT2_4353, i_95064); !t234971.none() ? t234971 : Value(0.2); });
return Value((less(r_95065, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_95065, Value((num(l_95066) * 0.15)))))));
}
// function 143387
Value w16381(const Call& c) { (void)c;     Value r_95340 = c[0]; 
return (truthy(get(r_95340, NM(1215), SITE(151033))) ? ({ const Value t236164 = r_95340; invoke(t236164, NM(3628), SITE(151032), nullptr, uint32_t(0)); }) : null);
}
// fade 143529
Value w16399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_95390 = c[0]; Value to_95391 = c[1]; Value s2_95392 = c[2]; Value end_95393 = c[3]; 
if (!truthy(({ Value t236362; t236362 = ({ const Value t236363 = b_95390; if (t236363.none()) goto L236361; get(t236363, NM(627), SITE(151237)); }); L236361: t236362; }))) {
{
if (truthy(b_95390)) {
(void)({ const bool t236364 = true; set(b_95390, NM(2131), Value(t236364), SITE(151238)); t236364; });
}
return undefined;
}
}
Value a2_95394 = get(get(self, NM(1991), SITE(151239)), NM(3623), SITE(151240));
(void)({ const Value t236365 = get(get(b_95390, NM(627), SITE(151241)), NM(627), SITE(151242)); ({ const Value t236366[] = {to_95391, a2_95394, Value(Jmax(0.02, (num(s2_95392) / 3.0)))}; invoke(t236365, NM(3625), SITE(151243), t236366, uint32_t(3)); }); });
if (truthy(end_95393)) {
{ try {
(void)({ const Value t236368 = get(b_95390, NM(845), SITE(151244)); ({ const Value t236369[] = {add(a2_95394, Value((num(s2_95392) * 1.6)))}; invoke(t236368, NM(944), SITE(151245), t236369, uint32_t(1)); }); });
}
 catch (Thrown& t236367) { (void)t236367; 
} }
}
return undefined;
}
// function 143717
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value e_95500 = c[0]; 
return Value((({ double t237010 = ({ Value t237007 = ({ const Value t237004[] = {e_95500, TX(14018), TX(1762), TX(8426), TX(14020), TX(4184), TX(6713)}; call(G.at12_4388, undefined, t237004, uint32_t(7)); }); (num(t237007) * num(({ const Value t237005 = e_95500; ({ const Value t237006[] = {Value(2.0), Value(8.0)}; invoke(t237005, NM(377), SITE(151651), t237006, uint32_t(2)); }); }))); }); (t237010 * num(add(Value(0.2), ({ const Value t237008 = e_95500; ({ const Value t237009[] = {Value(275.0), Value(140.0)}; invoke(t237008, NM(395), SITE(151652), t237009, uint32_t(2)); }); })))); }) * 0.5));
}
// function 143858
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value e_95633 = c[0]; 
return Value((({ double t237957 = ({ Value t237956 = ({ const Value t237954 = get(e_95633, NM(1619), SITE(152085)); truthy(t237954) ? t237954 : ({ const Value t237953[] = {e_95633, TX(2022)}; call(G.at12_4388, undefined, t237953, uint32_t(2)); }); }); (num(t237956) * num(({ const Value t237955[] = {get(e_95633, NM(273), SITE(152086)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237955, uint32_t(3)); }))); }); (t237957 * double(less(get(e_95633, NM(104), SITE(152087)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143882
Value w16617(const Call& c) { Globals& G = *now_; (void)c;     Value e_95650 = c[0]; 
return Value(({ Value t237979 = ({ const Value t237978[] = {get(e_95650, NM(273), SITE(152104)), Value(2.0), Value(5.0)}; call(G.up3_4386, undefined, t237978, uint32_t(3)); }); (num(t237979) * num(get(e_95650, NM(263), SITE(152105)))); }));
}
// function 143886
Value w16621(const Call& c) { (void)c;     Value e_95654 = c[0]; 
return Value(1.0);
}
// function 144034
Value w16716(const Call& c) { (void)c;     Value e_95754 = c[0]; 
return Value(({ Value t238571 = ({ const Value t238567 = e_95754; ({ const Value t238568[] = {TX(182), TX(52), TX(8153), TX(3334)}; invoke(t238567, NM(53), SITE(152409), t238568, uint32_t(4)); }); }); (num(t238571) * num(({ Value t238570 = ({ double t238569 = (num(get(e_95754, NM(3661), SITE(152410))) * 2.0); add(Value(t238569), get(e_95754, NM(3662), SITE(152411))); }); add(t238570, Value((0.3 * num(get(e_95754, NM(263), SITE(152412)))))); }))); }));
}
// function 144084
Value w16776(const Call& c) { (void)c;     Value e_95814 = c[0]; 
return ({ const Value t239001 = e_95814; ({ const Value t239002[] = {TX(199)}; invoke(t239001, NM(53), SITE(152650), t239002, uint32_t(1)); }); });
}
// function 144178
Value w16789(const Call& c) { (void)c;   const Value tags_95835 = c.fn->held_()[0];  Value q2_95847 = c[0]; 
return ({ const Value t239201 = tags_95835; ({ const Value t239202[] = {q2_95847}; invoke(t239201, NM(57), SITE(152803), t239202, uint32_t(1)); }); });
}
// one8 144542
Value w16844(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_96046 = c.fn->held_()[0]; const double L3_96048 = num(c.fn->held_()[1]);  Value x_96057 = c[0]; Value z2_96058 = c[1]; Value wait_96059 = c[2]; 
return ({ const Value t239910 = get(self, NM(1946), SITE(153485)); ({ const Value t239911[] = {made(SHAPE(2294), {add(get(self, NM(122), SITE(153486)), wait_96059), Value(function(w16845, "do", 0, {k_96046, x_96057, z2_96058, Value(L3_96048), self}, 2))})}; invoke(t239910, NM(2), SITE(153487), t239911, uint32_t(1)); }); });
}
// function 144703
Value w16859(const Call& c) { (void)c;   const Value i_96122 = c.fn->held_()[0]; const Value T4_96123 = c.fn->held_()[1];  Value q3_96137 = c[0]; 
return Value(((equal(get(q3_96137, NM(85), SITE(153816)), TX(14095)) && ({ double t240240 = std::fabs(({ Value t240239 = get(q3_96137, NM(77), SITE(153817)); (num(t240239) - num(get(i_96122, NM(77), SITE(153818)))); })); (t240240 < (num(get(T4_96123, NM(168), SITE(153819))) / 2.0)); })) && ({ Value t240241 = get(q3_96137, NM(108), SITE(153820)); less(t240241, Value((num(get(i_96122, NM(108), SITE(153821))) - 60.0)), 1); })));
}
// recall 145235
Value w16916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96334 = c[0]; 
(void)({ const Value t241002 = get(self, NM(3706), SITE(154513)); ({ const Value t241003[] = {k_96334}; invoke(t241002, NM(2), SITE(154514), t241003, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3706), SITE(154515)), SITE(154516)), Value(2.0), 1)) {
(void)({ const Value t241004 = get(self, NM(3706), SITE(154517)); invoke(t241004, NM(242), SITE(154518), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 145644
Value w16955(const Call& c) { (void)c;   const Value b_96499 = c.fn->held_()[0];  Value q2_96510 = c[0]; 
return Value(({ Value t241639 = element(q2_96510, 0.0); equal(t241639, get(b_96499, NM(135), SITE(155180))); }));
}
// recall 146112
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_96711 = ({ const Value t242221 = ({ const Value t242219 = G.store4_4336; ({ const Value t242220[] = {TX(14121), null}; invoke(t242219, NM(176), SITE(155721), t242220, uint32_t(2)); }); }); truthy(t242221) ? t242221 : Value(object()); });
(void)({ const Value t242222 = Value(object()); set(self, NM(2757), t242222, SITE(155722)); t242222; });
(void)({ const Value t242223 = Value(object()); set(self, NM(1895), t242223, SITE(155723)); t242223; });
for (Walk t242224(({ const Value t242226 = global(NM(50), SITE(155724)); ({ const Value t242227[] = {({ const Value t242228 = get(m3_96711, NM(221), SITE(155725)); truthy(t242228) ? t242228 : Value(object()); })}; invoke(t242226, NM(51), SITE(155726), t242227, uint32_t(1)); }); })); t242224.next();) { const Value t242225 = listOf(t242224.now()); Value k_96713 = element(t242225, 0.0); Value l_96714 = element(t242225, 1.0);
{
Value w_96715 = ({ const Value t242229 = regex(TX(14122), ""); ({ const Value t242230[] = {k_96713}; invoke(t242229, NM(229), SITE(155727), t242230, uint32_t(1)); }); });
if (truthy(({ const Value t242231 = w_96715; !truthy(t242231) ? t242231 : Value(equal(Value(kindOf(l_96714)), TX(100))); }))) {
(void)({ Value t242237 = get(self, NM(2757), SITE(155730)); ({ const Value t242236 = ({ const Value t242234 = ({ const Value t242232 = l_96714; ({ const Value t242233[] = {TX(197)}; invoke(t242232, NM(20), SITE(155728), t242233, uint32_t(1)); }); }); ({ const Value t242235[] = {Value(function(w17002, "", 1, {w_96715}, 2))}; invoke(t242234, NM(16), SITE(155729), t242235, uint32_t(1)); }); }); put(t242237, k_96713, t242236); t242236; }); });
}
}
}
Value now4_96712 = ({ const Value t242238 = global(NM(511), SITE(155731)); invoke(t242238, NM(939), SITE(155732), nullptr, uint32_t(0)); });
for (Walk t242239(({ const Value t242241 = global(NM(50), SITE(155733)); ({ const Value t242242[] = {({ const Value t242243 = get(m3_96711, NM(182), SITE(155734)); truthy(t242243) ? t242243 : Value(object()); })}; invoke(t242241, NM(51), SITE(155735), t242242, uint32_t(1)); }); })); t242239.next();) { const Value t242240 = listOf(t242239.now()); Value id_96717 = element(t242240, 0.0); Value t_96718 = element(t242240, 1.0);
if ((({ double t242244 = (num(now4_96712) - num(t_96718)); (t242244 < G.AGAIN2_4459); }) && less(t_96718, now4_96712, 2))) {
(void)({ const Value t242245 = t_96718; put(get(self, NM(1895), SITE(155736)), id_96717, t242245); t242245; });
}
}
return undefined;
}
// function 146339
Value w17062(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_96883 = c[0]; 
return Value((1.0 + (({ Value t242713 = get(get(self, NM(179), SITE(156078)), NM(1041), SITE(156079)); (num(t242713) * num(get(c2_96883, NM(1041), SITE(156080)))); }) * 2.5)));
}
// say5 147179
Value w17163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_97256 = c.fn->held_()[0]; const Value t_97235 = c.fn->held_()[1]; const Value tops2_97243 = c.fn->held_()[2]; const Value best2_97257 = c.fn->held_()[3]; const Value x_97234 = c.fn->held_()[4]; const Value Y02_97237 = c.fn->held_()[5];  Value n3_97286 = c[0]; Value at14_97287 = c[1]; 
Value kind3_97288 = (truthy(n3_97286) ? TX(2672) : TX(2669)); Value v_97289 = (truthy(live3_97256) ? ({ const Value t243931 = get(self, NM(760), SITE(157105)); ({ const Value t243932[] = {kind3_97288, Value(Jmax(0.0, num(({ const Value t243933 = G.U_21; ({ const Value t243934[] = {kind3_97288, ({ const Value t243935 = (less(get(t_97235, NM(2321), SITE(157108)), Value(0.0), 1) ? (truthy(n3_97286) ? get(t_97235, NM(1), SITE(157106)) : get(t_97235, NM(1841), SITE(157107))) : Value(0.0)); truthy(t243935) ? t243935 : Value(0.0); })}; invoke(t243933, NM(302), SITE(157109), t243934, uint32_t(2)); }); })))), element(tops2_97243, n3_97286), Value(0.0)}; invoke(t243931, NM(53), SITE(157110), t243932, uint32_t(4)); }); }) : ({ const Value t243936 = G.U_21; ({ const Value t243937[] = {kind3_97288, element(element(best2_97257, n3_97286), 1.0)}; invoke(t243936, NM(302), SITE(157111), t243937, uint32_t(2)); }); }));
(void)({ const Value t243938 = TX(12); set(x_97234, NM(28), t243938, SITE(157112)); t243938; });
(void)({ const Value t243939 = (truthy(n3_97286) ? TX(421) : TX(14169)); set(x_97234, NM(25), t243939, SITE(157113)); t243939; });
(void)({ const Value t243941 = ({ const Value t243940[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t243940, uint32_t(2)); }); set(x_97234, NM(24), t243941, SITE(157114)); t243941; });
Value s2_97290 = ({ const Value t243942 = v_97289; ({ const Value t243943[] = {Value(0.0)}; invoke(t243942, NM(174), SITE(157115), t243943, uint32_t(1)); }); }); double room8_97291 = ({ Value t243946 = get(({ const Value t243944 = x_97234; ({ const Value t243945[] = {TX(10)}; invoke(t243944, NM(26), SITE(157116), t243945, uint32_t(1)); }); }), NM(27), SITE(157117)); (num(t243946) * Jmax(3.0, num(lengthOf(s2_97290, SITE(157118))))); });
(void)({ const Value t243947 = TX(9); set(x_97234, NM(28), t243947, SITE(157119)); t243947; });
(void)({ const Value t243948 = x_97234; ({ const Value t243949[] = {s2_97290, add(at14_97287, Value(room8_97291)), add(Y02_97237, Value(15.0))}; invoke(t243948, NM(29), SITE(157120), t243949, uint32_t(3)); }); });
(void)({ const Value t243950 = TX(12); set(x_97234, NM(28), t243950, SITE(157121)); t243950; });
(void)({ const Value t243951 = get(G.C_30, NM(250), SITE(157122)); set(x_97234, NM(25), t243951, SITE(157123)); t243951; });
(void)({ const Value t243953 = ({ const Value t243952[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243952, uint32_t(2)); }); set(x_97234, NM(24), t243953, SITE(157124)); t243953; });
(void)({ const Value t243954 = x_97234; ({ const Value t243955[] = {({ const Value t243956 = G.U_21; ({ const Value t243957[] = {kind3_97288}; invoke(t243956, NM(64), SITE(157125), t243957, uint32_t(1)); }); }), add(add(at14_97287, Value(room8_97291)), Value(3.0)), add(Y02_97237, Value(15.0))}; invoke(t243954, NM(29), SITE(157126), t243955, uint32_t(3)); }); });
return ({ Value t243962 = add(add(at14_97287, Value(room8_97291)), Value(6.0)); add(t243962, get(({ const Value t243958 = x_97234; ({ const Value t243959[] = {({ const Value t243960 = G.U_21; ({ const Value t243961[] = {kind3_97288}; invoke(t243960, NM(64), SITE(157127), t243961, uint32_t(1)); }); })}; invoke(t243958, NM(26), SITE(157128), t243959, uint32_t(1)); }); }), NM(27), SITE(157129))); });
}
// drums 147220
Value w17164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97295 = c[0]; 
const Value t243963 = get(self, NM(167), SITE(157130)); needObject(t243963); Value k_97296 = get(t243963, NM(135), SITE(157131)); Value X_97297 = get(t243963, NM(83), SITE(157132)); Value g_97298 = get(get(self, NM(167), SITE(157133)), NM(8), SITE(157134)); double R3_97299 = (G.DRUM_4465 * num(k_97296)); Value blur3_97300 = ({ const Value t243964[] = {Value(((num(({ const Value t243965 = get(self, NM(899), SITE(157135)); truthy(t243965) ? t243965 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4463, undefined, t243964, uint32_t(1)); }); double a0_97301 = ({ double t243967 = (-num(({ const Value t243966 = get(self, NM(80), SITE(157136)); truthy(t243966) ? t243966 : Value(0.0); }))); (t243967 / G.DRUM_4465); });
for (Walk t243968(get(self, NM(1167), SITE(157137))); t243968.next();) { Value a2_97302 = t243968.now();
{
Value c2_97303 = ({ const Value t243969[] = {get(a2_97302, NM(7), SITE(157138))}; call(X_97297, undefined, t243969, uint32_t(1)); }); Value y_97304 = add(add(g_97298, Value(R3_97299)), Value(0.6));
(void)({ const Value t243970 = x_97295; invoke(t243970, NM(31), SITE(157139), nullptr, uint32_t(0)); });
(void)({ const Value t243971 = x_97295; invoke(t243971, NM(159), SITE(157140), nullptr, uint32_t(0)); });
(void)({ const Value t243972 = x_97295; ({ const Value t243973[] = {c2_97303, y_97304, Value(R3_97299), Value(0.0), Value(G.TAU65_4464)}; invoke(t243972, NM(175), SITE(157141), t243973, uint32_t(5)); }); });
Value G16_97305 = ({ const Value t243974 = x_97295; ({ const Value t243975[] = {Value((num(c2_97303) - R3_97299)), Value((num(y_97304) - R3_97299)), add(c2_97303, Value(R3_97299)), add(y_97304, Value(R3_97299))}; invoke(t243974, NM(265), SITE(157142), t243975, uint32_t(4)); }); });
(void)({ const Value t243976 = G16_97305; ({ const Value t243977[] = {Value(0.0), TX(7056)}; invoke(t243976, NM(43), SITE(157143), t243977, uint32_t(2)); }); });
(void)({ const Value t243978 = G16_97305; ({ const Value t243979[] = {Value(0.5), TX(4011)}; invoke(t243978, NM(43), SITE(157144), t243979, uint32_t(2)); }); });
(void)({ const Value t243980 = G16_97305; ({ const Value t243981[] = {Value(1.0), TX(3890)}; invoke(t243980, NM(43), SITE(157145), t243981, uint32_t(2)); }); });
(void)({ const Value t243982 = G16_97305; set(x_97295, NM(25), t243982, SITE(157146)); t243982; });
(void)({ const Value t243983 = x_97295; invoke(t243983, NM(161), SITE(157147), nullptr, uint32_t(0)); });
(void)({ const Value t243984 = G.INK7_4466; set(x_97295, NM(158), t243984, SITE(157148)); t243984; });
(void)({ const double t243985 = 1.0; set(x_97295, NM(162), Value(t243985), SITE(157149)); t243985; });
(void)({ const Value t243986 = x_97295; invoke(t243986, NM(163), SITE(157150), nullptr, uint32_t(0)); });
(void)({ const Value t243987 = x_97295; invoke(t243987, NM(159), SITE(157151), nullptr, uint32_t(0)); });
(void)({ const Value t243988 = x_97295; ({ const Value t243989[] = {c2_97303, y_97304, Value((R3_97299 * 0.86)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243988, NM(175), SITE(157152), t243989, uint32_t(5)); }); });
(void)({ const Value t243990 = TX(22); set(x_97295, NM(25), t243990, SITE(157153)); t243990; });
(void)({ const Value t243991 = x_97295; invoke(t243991, NM(161), SITE(157154), nullptr, uint32_t(0)); });
(void)({ const Value t243992 = glue({TX(14170), Value((0.75 * (1.0 - num(blur3_97300)))), TX(21)}); set(x_97295, NM(25), t243992, SITE(157155)); t243992; });
{ double n3_97306 = 0.0;
for (; (n3_97306 < 5.0); (n3_97306 = (n3_97306 + 1.0))) {
{
double u_97307 = (a0_97301 + (({ double t243994 = n3_97306; (t243994 * G.TAU65_4464); }) / 5.0));
(void)({ const Value t243995 = x_97295; invoke(t243995, NM(159), SITE(157156), nullptr, uint32_t(0)); });
(void)({ const Value t243996 = x_97295; ({ const Value t243997[] = {c2_97303, y_97304, Value((R3_97299 * 0.84)), Value(u_97307), Value((u_97307 + 0.42))}; invoke(t243996, NM(175), SITE(157157), t243997, uint32_t(5)); }); });
(void)({ const Value t243998 = x_97295; ({ const Value t243999[] = {c2_97303, y_97304, Value((R3_97299 * 0.5)), Value((u_97307 + 0.36)), Value((u_97307 + 0.06)), Value(true)}; invoke(t243998, NM(175), SITE(157158), t243999, uint32_t(6)); }); });
(void)({ const Value t244000 = x_97295; invoke(t244000, NM(164), SITE(157159), nullptr, uint32_t(0)); });
(void)({ const Value t244001 = x_97295; invoke(t244001, NM(161), SITE(157160), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_97300)) {
{
(void)({ const Value t244002 = x_97295; invoke(t244002, NM(159), SITE(157161), nullptr, uint32_t(0)); });
(void)({ const Value t244003 = x_97295; ({ const Value t244004[] = {c2_97303, y_97304, Value((R3_97299 * 0.84)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244003, NM(175), SITE(157162), t244004, uint32_t(5)); }); });
(void)({ const Value t244005 = glue({TX(14170), Value((0.3 * num(blur3_97300))), TX(21)}); set(x_97295, NM(25), t244005, SITE(157163)); t244005; });
(void)({ const Value t244006 = x_97295; invoke(t244006, NM(161), SITE(157164), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244007 = glue({TX(14171), Value((1.0 - (0.8 * num(blur3_97300)))), TX(21)}); set(x_97295, NM(158), t244007, SITE(157165)); t244007; });
(void)({ const double t244008 = Jmax(1.4, (0.035 * num(k_97296))); set(x_97295, NM(162), Value(t244008), SITE(157166)); t244008; });
(void)({ const Value t244009 = x_97295; invoke(t244009, NM(159), SITE(157167), nullptr, uint32_t(0)); });
(void)({ const Value t244010 = x_97295; ({ const Value t244011[] = {c2_97303, y_97304, Value((R3_97299 * 0.93)), Value((a0_97301 - 0.13)), Value((a0_97301 + 0.13))}; invoke(t244010, NM(175), SITE(157168), t244011, uint32_t(5)); }); });
(void)({ const Value t244012 = x_97295; invoke(t244012, NM(163), SITE(157169), nullptr, uint32_t(0)); });
(void)({ const Value t244013 = x_97295; invoke(t244013, NM(159), SITE(157170), nullptr, uint32_t(0)); });
(void)({ const Value t244014 = x_97295; ({ const Value t244015[] = {c2_97303, y_97304, Value((R3_97299 * 0.5)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244014, NM(175), SITE(157171), t244015, uint32_t(5)); }); });
(void)({ const Value t244016 = TX(2629); set(x_97295, NM(25), t244016, SITE(157172)); t244016; });
(void)({ const Value t244017 = x_97295; invoke(t244017, NM(161), SITE(157173), nullptr, uint32_t(0)); });
if (less(get(self, NM(314), SITE(157174)), Value(0.04), 1)) {
{
(void)({ const Value t244018 = glue({TX(85), Value(double(i32((200.0 + (55.0 * num(get(self, NM(314), SITE(157175)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(314), SITE(157176)))))) | i32(0.0))), TX(14172), Value((0.85 * num(get(self, NM(314), SITE(157177))))), TX(21)}); set(x_97295, NM(25), t244018, SITE(157178)); t244018; });
(void)({ const Value t244019 = x_97295; invoke(t244019, NM(159), SITE(157179), nullptr, uint32_t(0)); });
(void)({ const Value t244020 = x_97295; ({ const Value t244021[] = {c2_97303, y_97304, Value((R3_97299 * 0.46)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244020, NM(175), SITE(157180), t244021, uint32_t(5)); }); });
(void)({ const Value t244022 = x_97295; invoke(t244022, NM(161), SITE(157181), nullptr, uint32_t(0)); });
}
}
{ double n3_97308 = 0.0;
for (; (n3_97308 < 8.0); (n3_97308 = (n3_97308 + 1.0))) {
{
double u_97309 = (({ double t244024 = n3_97308; (t244024 * G.TAU65_4464); }) / 8.0);
(void)({ const Value t244025 = TX(14173); set(x_97295, NM(25), t244025, SITE(157182)); t244025; });
(void)({ const Value t244026 = x_97295; invoke(t244026, NM(159), SITE(157183), nullptr, uint32_t(0)); });
(void)({ const Value t244027 = x_97295; ({ const Value t244028[] = {add(c2_97303, Value(((std::cos(u_97309) * R3_97299) * 0.34))), add(y_97304, Value(((std::sin(u_97309) * R3_97299) * 0.34))), Value((R3_97299 * 0.09)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244027, NM(175), SITE(157184), t244028, uint32_t(5)); }); });
(void)({ const Value t244029 = x_97295; invoke(t244029, NM(161), SITE(157185), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244030 = x_97295; invoke(t244030, NM(159), SITE(157186), nullptr, uint32_t(0)); });
(void)({ const Value t244031 = x_97295; ({ const Value t244032[] = {c2_97303, y_97304, Value((R3_97299 * 0.13)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244031, NM(175), SITE(157187), t244032, uint32_t(5)); }); });
(void)({ const Value t244033 = TX(2627); set(x_97295, NM(25), t244033, SITE(157188)); t244033; });
(void)({ const Value t244034 = x_97295; invoke(t244034, NM(161), SITE(157189), nullptr, uint32_t(0)); });
(void)({ const Value t244035 = G.INK7_4466; set(x_97295, NM(158), t244035, SITE(157190)); t244035; });
(void)({ const double t244036 = 0.8; set(x_97295, NM(162), Value(t244036), SITE(157191)); t244036; });
(void)({ const Value t244037 = x_97295; invoke(t244037, NM(163), SITE(157192), nullptr, uint32_t(0)); });
(void)({ const Value t244038 = x_97295; invoke(t244038, NM(38), SITE(157193), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 147995
Value w17229(const Call& c) { (void)c;   const double g_97638 = num(c.fn->held_()[0]); const Value L3_97636 = c.fn->held_()[1]; const Value q2_97635 = c.fn->held_()[2];  Value v_97641 = c[0]; Value i_97642 = c[1]; 
return Value((1.1 * ({ double t245123 = (num(v_97641) * (1.0 - (0.6 * g_97638))); (t245123 + (({ double t245122 = (g_97638 * num(element(get(L3_97636, NM(274), SITE(158137)), i_97642))); (t245122 * num(element(q2_97635, i_97642))); }) / 230.0)); })));
}
// function 148233
Value w17269(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97813 = c.fn->held_()[0]; const double warm15_97828 = num(c.fn->held_()[1]); const double li_97843 = num(c.fn->held_()[2]); const Value hz_97825 = c.fn->held_()[3]; const Value here3_97814 = c.fn->held_()[4];  Value q2_97876 = c[0]; 
return ({ const Value t245662[] = {({ const Value t245663[] = {({ const Value t245664 = L3_97813; ({ const Value t245665[] = {q2_97876}; invoke(t245664, NM(267), SITE(158564), t245665, uint32_t(1)); }); }), q2_97876, Value(((warm15_97828 + 0.05) * li_97843))}; call(G.mixc2_1626, undefined, t245663, uint32_t(3)); }), get(L3_97813, NM(274), SITE(158565)), Value((Jround((num(f17258(Value(3.0), here3_97814)) * 20.0)) / 20.0))}; call(G.mixc2_1626, undefined, t245662, uint32_t(3)); });
}
// clamp24 148853
Value w17330(const Call& c) { (void)c;     Value x_98268 = c[0]; Value t246426 = c[1]; if (t246426.undef()) t246426 = Value(0.0); Value a2_98269 = t246426; Value t246427 = c[2]; if (t246427.undef()) t246427 = Value(1.0); Value b_98270 = t246427; 
return (less(x_98268, a2_98269, 0) ? a2_98269 : (less(x_98268, b_98270, 1) ? b_98270 : x_98268));
}
// frame 149889
Value w17421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98619 = get(self, NM(77), SITE(161000));
if ((({ Value t247851 = get(self, NM(1669), SITE(161001)); equal(t247851, get(q2_98619, NM(4), SITE(161002))); }) && ({ Value t247852 = get(self, NM(2564), SITE(161003)); equal(t247852, get(q2_98619, NM(182), SITE(161004))); }))) {
return get(self, NM(3530), SITE(161005));
}
(void)({ const Value t247853 = get(q2_98619, NM(4), SITE(161006)); set(self, NM(1669), t247853, SITE(161007)); t247853; });
(void)({ const Value t247854 = get(q2_98619, NM(182), SITE(161008)); set(self, NM(2564), t247854, SITE(161009)); t247854; });
Value r_98620 = ({ const Value t247855 = get(q2_98619, NM(324), SITE(161010)); invoke(t247855, NM(11), SITE(161011), nullptr, uint32_t(0)); }); bool full_98621 = ({ Value t247856 = get(r_98620, NM(27), SITE(161012)); less(t247856, Value((num(global(NM(9), SITE(161013))) - 2.0)), 3); }); bool wide4_98622 = (full_98621 && less(global(NM(10), SITE(161014)), Value(520.0), 2)); Value car3_98624 = f17422(TX(13798));
Value hands2_98625 = ({ const Value t247862 = ({ const Value t247857 = get(get(global(NM(5), SITE(161015)), NM(6), SITE(161016)), NM(18), SITE(161017)); ({ const Value t247858[] = {TX(4754)}; invoke(t247857, NM(2346), SITE(161018), t247858, uint32_t(1)); }); }); truthy(t247862) ? t247862 : ({ const bool t247861 = !wide4_98622; !t247861 ? Value(t247861) : ({ const Value t247859 = get(get(global(NM(5), SITE(161019)), NM(6), SITE(161020)), NM(18), SITE(161021)); ({ const Value t247860[] = {TX(1743)}; invoke(t247859, NM(2346), SITE(161022), t247860, uint32_t(1)); }); }); }); }); Value open11_98626 = ({ const bool t247863 = wide4_98622; !t247863 ? Value(t247863) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); });
return ({ const Value t247879 = made(SHAPE(2430), {Value(wide4_98622), hands2_98625, open11_98626, Value((truthy(({ const bool t247867 = !wide4_98622; !t247867 ? Value(t247867) : ({ const Value t247865 = get(get(global(NM(5), SITE(161025)), NM(6), SITE(161026)), NM(18), SITE(161027)); ({ const Value t247866[] = {TX(1743)}; invoke(t247865, NM(2346), SITE(161028), t247866, uint32_t(1)); }); }); })) ? ({ Value t247864 = get(f17422(TX(4806)), NM(13), SITE(161023)); (num(t247864) - num(get(r_98620, NM(13), SITE(161024)))); }) : 0.0)), (truthy(open11_98626) ? add(({ Value t247868 = get(f17422(TX(13801)), NM(12), SITE(161029)); add(t247868, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_98622 ? ({ double t247871 = ({ Value t247869 = global(NM(10), SITE(161030)); (num(t247869) - num(get(f17422(TX(13799)), NM(1869), SITE(161031)))); }); (t247871 + (truthy(({ const Value t247870 = open11_98626; !truthy(t247870) ? t247870 : hands2_98625; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_98622 ? ({ Value t247873 = global(NM(10), SITE(161032)); (num(t247873) - num((truthy(({ const Value t247872 = open11_98626; !truthy(t247872) ? t247872 : hands2_98625; })) ? add(get(f17422(TX(13799)), NM(1869), SITE(161033)), Value(5.0)) : Value((num(get(f17422(TX(13802)), NM(13), SITE(161034))) - 5.0))))); }) : 0.0)), Value((wide4_98622 ? ({ double t247875 = (num(({ const Value t247874 = get(f17422(TX(14280)), NM(13), SITE(161035)); truthy(t247874) ? t247874 : get(f17422(TX(13801)), NM(13), SITE(161036)); })) - 14.0); (t247875 / num(global(NM(10), SITE(161037)))); }) : 0.0)), (wide4_98622 ? add(get(f17422(TX(13799)), NM(12), SITE(161038)), Value(2.0)) : Value((full_98621 ? 14.0 : 8.0))), Value((wide4_98622 ? (({ Value t247876 = global(NM(9), SITE(161039)); (num(t247876) - num(get(f17422(TX(13799)), NM(300), SITE(161040)))); }) + 2.0) : (full_98621 ? 14.0 : 8.0))), (wide4_98622 ? f17422(TX(13801)) : null), Value((truthy(({ const bool t247878 = full_98621; !t247878 ? Value(t247878) : car3_98624; })) ? ({ Value t247877 = get(car3_98624, NM(1869), SITE(161041)); (num(t247877) - num(get(r_98620, NM(13), SITE(161042)))); }) : 0.0))}); set(self, NM(3530), t247879, SITE(161043)); t247879; });
}
// layout3 150475
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value t248719 = c[0]; if (t248719.undef()) t248719 = Value(0.0); Value steer2_98896 = t248719; Value t248720 = c[1]; if (t248720.undef()) t248720 = Value(1.0); Value feet3_98897 = t248720; 
Value m3_98898 = element(G.STEERS_4551, steer2_98896); Value x_98899 = (equal(steer2_98896, Value(2.0)) ? TX(14330) : TX(14331));
return (equal(feet3_98897, Value(2.0)) ? ({ Obj* t248721 = object(10); copyInto(t248721, m3_98898); t248721->put(NM(1918), TX(14332)); t248721->put(NM(535), TX(14333)); t248721->put(NM(552), TX(14334)); t248721->put(NM(2540), TX(6647)); t248721->put(NM(72), add(x_98899, TX(1372))); t248721->put(NM(1636), add(x_98899, TX(4795))); t248721->put(NM(218), TX(4919)); t248721->put(NM(787), TX(4915)); t248721->put(NM(1700), TX(4916)); Value{t248721}; }) : (equal(feet3_98897, Value(3.0)) ? ({ Obj* t248722 = object(9); copyInto(t248722, m3_98898); t248722->put(NM(1865), TX(4919)); t248722->put(NM(535), TX(14333)); t248722->put(NM(1918), TX(14332)); t248722->put(NM(552), TX(14335)); t248722->put(NM(218), TX(6647)); t248722->put(NM(72), TX(14336)); t248722->put(NM(787), TX(4915)); t248722->put(NM(1700), TX(4916)); Value{t248722}; }) : m3_98898));
}
// function 150522
Value w17495(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98911 = c.fn->held_()[0];  Value c2_98916 = c[0]; 
return ({ const Value t248795 = self; ({ const Value t248796[] = {p_98911, c2_98916}; invoke(t248795, NM(1630), SITE(161931), t248796, uint32_t(2)); }); });
}
// only 151597
Value w17587(const Call& c) { (void)c;     Value x_99077 = c[0]; 
return get(x_99077, NM(269), SITE(162304));
}
// tease 151600
Value w17588(const Call& c) { (void)c;      
return TX(14524);
}
// log 151690
Value w17616(const Call& c) { (void)c;      
return TX(14633);
}
// act 151911
Value w17690(const Call& c) { (void)c;     Value x_99166 = c[0]; Value k_99167 = c[1]; 
if (equal(k_99167, TX(14901))) {
(void)({ Value t249245 = get(x_99166, NM(181), SITE(162399)); ({ const double t249244 = ({ const double t249243 = 1.0; set(get(x_99166, NM(181), SITE(162397)), NM(3862), Value(t249243), SITE(162398)); t249243; }); set(t249245, NM(2000), Value(t249244), SITE(162400)); t249244; }); });
}
(void)({ const Value t249246 = k_99167; set(get(x_99166, NM(181), SITE(162401)), NM(3865), t249246, SITE(162402)); t249246; });
return undefined;
}
// then 151932
Value w17696(const Call& c) { (void)c;     Value x_99171 = c[0]; Value k_99172 = c[1]; 
return (equal(k_99172, TX(2957)) ? listed({listed({TX(1392), TX(14940)}), listed({TX(2973), TX(14941), TX(14942)}), listed({TX(2973), TX(14943), TX(14944)}), listed({TX(2), TX(14945)}), listed({TX(2973), TX(14946), TX(14947)})}) : ({ Arr* t249249 = array(4); t249249->push(listed({TX(1392), TX(14940)})); spread(t249249, (equal(k_99172, TX(14935)) ? listed({listed({TX(2973), TX(14948), TX(4760)}), listed({TX(2), TX(14949)})}) : Value(array()))); t249249->push(listed({TX(2973), TX(14950), TX(14951)})); t249249->push(listed({TX(2), TX(14952)})); Value{t249249}; }));
}
// act 152180
Value w17754(const Call& c) { (void)c;     Value x_99243 = c[0]; Value k_99244 = c[1]; 
(void)({ Value t249316 = get(x_99243, NM(181), SITE(162527)); ({ const double t249315 = (equal(k_99244, TX(14369)) ? 1.0 : 0.0); set(t249316, NM(1194), Value(t249315), SITE(162528)); t249315; }); });
return undefined;
}
// bikey 152679
Value w17848(const Call& c) { Globals& G = *now_; (void)c;     Value i_99362 = c[0]; 
return Value(equal(({ const Value t249428[] = {i_99362}; call(G.kindOf6_4623, undefined, t249428, uint32_t(1)); }), TX(1226)));
}
// forNew 152893
Value w17891(const Call& c) { Globals& G = *now_; (void)c;     Value i_99441 = c[0]; 
return ({ const Value t249563 = ({ const Value t249562 = element(G.CARS4_4610, i_99441); !truthy(t249562) ? t249562 : Value(!truthy(({ const Value t249560 = listed({TX(3025), TX(1159)}); ({ const Value t249561[] = {get(element(G.CARS4_4610, i_99441), NM(56), SITE(162757))}; invoke(t249560, NM(277), SITE(162758), t249561, uint32_t(1)); }); }))); }); !truthy(t249563) ? t249563 : Value(less(get(element(G.CARS4_4610, i_99441), NM(1947), SITE(162759)), Value(3.0), 2)); });
}
// atHome 152930
Value w17900(const Call& c) { (void)c;     Value e_99455 = c[0]; 
return Value((!truthy(e_99455) || (!truthy(get(e_99455, NM(1447), SITE(162789))) && !equal(get(e_99455, NM(56), SITE(162790)), TX(3256)))));
}
// function 152952
Value w17912(const Call& c) { (void)c;     Value l2_99491 = c[0]; 
return Value(!looseEqual(get(l2_99491, NM(2051), SITE(162832)), null));
}
// function 153329
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99593 = c[0]; 
return ({ const Value t249868 = G.LOWDOWN_4763; ({ const Value t249869[] = {get(q2_99593, NM(110), SITE(162973))}; invoke(t249868, NM(277), SITE(162974), t249869, uint32_t(1)); }); });
}
// fit 153497
Value w18004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99638 = c[0]; Value c2_99639 = c[1]; 
return ({ const Value t249946 = ({ const Value t249945 = ({ const Value t249944[] = {s2_99638, c2_99639}; call(G.ready6_4711, undefined, t249944, uint32_t(2)); }); !truthy(t249945) ? t249945 : Value(!truthy(get(c2_99639, NM(1928), SITE(163038)))); }); !truthy(t249946) ? t249946 : Value(!truthy(get(c2_99639, NM(2086), SITE(163039)))); });
}
// otherBuilder 154692
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100047 = c[0]; Value car3_100048 = c[1]; 
double mine5_100049 = f4984(car3_100048, undefined, undefined); Value near13_100050 = ({ const Value t251370 = ({ Arr* t251369 = array(10); spread(t251369, get(get(G.GROUPS2_4648, NM(2019), SITE(164139)), NM(1391), SITE(164140))); t251369->push(Value(0.0)); t251369->push(Value(1.0)); t251369->push(Value(6.0)); t251369->push(Value(7.0)); t251369->push(Value(9.0)); t251369->push(Value(10.0)); t251369->push(Value(11.0)); t251369->push(Value(21.0)); t251369->push(Value(22.0)); Value{t251369}; }); ({ const Value t251371[] = {Value(function(w18222, "", 1, {Value(mine5_100049)}, 2))}; invoke(t251370, NM(52), SITE(164141), t251371, uint32_t(1)); }); }); Value i_100051 = ({ const Value t251372[] = {s2_100047, (truthy(lengthOf(near13_100050, SITE(164143))) ? near13_100050 : listed({get(car3_100048, NM(110), SITE(164142))}))}; call(G.pick4_4604, undefined, t251372, uint32_t(2)); });
return made(SHAPE(792), {i_100051, ({ const Value t251373[] = {Value(({ double t251375 = (mine5_100049 * num(({ const Value t251374[] = {s2_100047, Value(0.965), Value(1.05)}; call(G.between5_4605, undefined, t251374, uint32_t(3)); }))); (t251375 / num(element(get(element(G.T3_4615, i_100051), NM(1860), SITE(164144)), 2.0))); }))}; call(G.r3_4597, undefined, t251373, uint32_t(1)); })});
}
// function 154693
Value w18222(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_100049 = num(c.fn->held_()[0]);  Value i2_100052 = c[0]; 
return ({ const Value t251377 = ({ const Value t251376 = element(G.T3_4615, i2_100052); !truthy(t251376) ? t251376 : Value(((num(element(get(element(G.T3_4615, i2_100052), NM(1860), SITE(164145)), 2.0)) / mine5_100049) > 0.9)); }); !truthy(t251377) ? t251377 : Value(((num(element(get(element(G.T3_4615, i2_100052), NM(1860), SITE(164146)), 2.0)) / mine5_100049) < 1.3)); });
}
// function 155444
Value w18239(const Call& c) { (void)c;     Value t_100093 = c[0]; const Value t251459 = listOf(c[1]); Value a2_100094 = element(t251459, 0.0); Value b_100095 = element(t251459, 1.0); 
return ({ const Value t251460 = t_100093; ({ const Value t251461[] = {a2_100094, b_100095}; invoke(t251460, NM(1536), SITE(164214), t251461, uint32_t(2)); }); });
}
// dayOf3 155496
Value w18245(const Call& c) { (void)c;     Value s2_100105 = c[0]; 
return (truthy(get(s2_100105, NM(2034), SITE(164240))) ? (truthy(({ const Value t251480 = ({ const Value t251478 = listed({TX(3228), TX(3229)}); ({ const Value t251479[] = {get(get(s2_100105, NM(2034), SITE(164235)), NM(56), SITE(164236))}; invoke(t251478, NM(277), SITE(164237), t251479, uint32_t(1)); }); }); truthy(t251480) ? t251480 : Value(equal(get(get(s2_100105, NM(2034), SITE(164238)), NM(1745), SITE(164239)), TX(192))); })) ? TX(2962) : (equal(({ Value t251476; t251476 = ({ const Value t251477 = get(get(s2_100105, NM(2034), SITE(164232)), NM(321), SITE(164233)); if (t251477.none()) goto L251475; get(t251477, NM(103), SITE(164234)); }); L251475: t251476; }), TX(3232)) ? TX(15683) : TX(2961))) : TX(2));
}
// pumping 156813
Value w18531(const Call& c) { (void)c;     Value t_100700 = c[0]; Value s2_100701 = c[1]; 
return (({ Value t253672 = get(s2_100701, NM(880), SITE(166694)); !equal(t253672, ({ 0.0; undefined; })); }) ? get(s2_100701, NM(880), SITE(166693)) : Value((Jmod(num(t_100700), 53.0) > 43.0)));
}
// DIM 157398
Value w18612(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4951;
}
// function 159808
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101632 = c[0]; 
const Value t256168 = c2_101632; needObject(t256168); Value P14_101633 = get(t256168, NM(633), SITE(168590)); Value V3_101634 = get(t256168, NM(2205), SITE(168591)); Value X_101635 = get(t256168, NM(83), SITE(168592)); Value s2_101636 = get(t256168, NM(77), SITE(168593)); Value t_101637 = get(t256168, NM(122), SITE(168594));
if (truthy(({ const Value t256171 = get(s2_101636, NM(3942), SITE(168595)); truthy(t256171) ? t256171 : Value(less(({ const Value t256169[] = {({ const Value t256170 = get(s2_101636, NM(102), SITE(168596)); !t256170.none() ? t256170 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256169, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_101638 = (num(t_101637) * 3.1); Value tube7_101639 = ({ const Value t256172[] = {get(P14_101633, NM(200), SITE(168597)), TX(4197)}; call(G.has8_5047, undefined, t256172, uint32_t(2)); }); Value m3_101640 = (truthy(tube7_101639) ? Value((num(get(P14_101633, NM(128), SITE(168598))) - 1.15)) : get(P14_101633, NM(257), SITE(168599)));
(void)({ const Value t256173 = get(c2_101632, NM(221), SITE(168600)); ({ const Value t256174[] = {({ const Value t256175[] = {add(m3_101640, Value(((0.22 * std::sin(a2_101638)) * std::cos((num(t_101637) * 0.7)))))}; call(X_101635, undefined, t256175, uint32_t(1)); }), Value(({ Value t256178 = get(V3_101634, NM(88), SITE(168601)); (num(t256178) - ({ double t256177 = (({ double t256176 = G.HIGH8_5039; (t256176 - (truthy(tube7_101639) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_101638 * 1.7)))); (t256177 * num(get(V3_101634, NM(135), SITE(168602)))); })); })), Value(function(w18945, "", 1, {t_101637}, 2))}; invoke(t256173, NM(53), SITE(168603), t256174, uint32_t(3)); }); });
return undefined;
}
// function 159819
Value w18948(const Call& c) { (void)c;     Value c2_101645 = c[0]; 
return ({ const Value t256186 = c2_101645; ({ const Value t256187[] = {TX(4187), Value(function(w18949, "", 1, {c2_101645}, 2))}; invoke(t256186, NM(2211), SITE(168609), t256187, uint32_t(2)); }); });
}
// function 159848
Value w18961(const Call& c) { (void)c;   const Value c2_101663 = c.fn->held_()[0];  Value p_101664 = c[0]; 
(void)({ const Value t256240 = p_101664; ({ const Value t256241[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16517), Value(1.0), Value(0.02)}; invoke(t256240, NM(126), SITE(168664), t256241, uint32_t(7)); }); });
(void)({ const Value t256242 = p_101664; ({ const Value t256243[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_101663, NM(122), SITE(168665))), 8.0) < 0.14) ? TX(6187) : TX(16518)), Value(0.0)}; invoke(t256242, NM(112), SITE(168666), t256243, uint32_t(5)); }); });
return undefined;
}
// function 159871
Value w18967(const Call& c) { (void)c;   const Value c2_101675 = c.fn->held_()[0];  Value p_101677 = c[0]; 
{ double n3_101680 = 1.0;
for (; (n3_101680 < 5.0); (n3_101680 = (n3_101680 + 1.0))) {
(void)({ const Value t256277 = p_101677; ({ const Value t256278[] = {listed({listed({Value(((-n3_101680) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_101680) * 0.055))})}), TX(16521), Value(0.003)}; invoke(t256277, NM(183), SITE(168721), t256278, uint32_t(3)); }); });
} }
double u_101678 = (0.5 + (0.5 * std::sin((num(get(c2_101675, NM(122), SITE(168722))) * 0.31)))); double y_101679 = ((-0.06) - (0.24 * u_101678));
(void)({ const Value t256279 = p_101677; ({ const Value t256280[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_101679)})}), TX(16522), Value(0.003)}; invoke(t256279, NM(183), SITE(168723), t256280, uint32_t(3)); }); });
(void)({ const Value t256281 = p_101677; ({ const Value t256282[] = {Value((-0.02)), Value(y_101679), Value(0.011), TX(16523), Value(0.0)}; invoke(t256281, NM(112), SITE(168724), t256282, uint32_t(5)); }); });
for (Walk t256283(listed({Value((-1.0)), Value(1.0)})); t256283.next();) { Value d_101681 = t256283.now();
{ double n3_101682 = 0.0;
for (; (n3_101682 < 3.0); (n3_101682 = (n3_101682 + 1.0))) {
(void)({ const Value t256285 = p_101677; ({ const Value t256286[] = {listed({listed({Value((-0.02)), Value(y_101679)}), listed({Value(((-0.02) + (num(d_101681) * 0.018))), Value(((y_101679 + 0.01) - (n3_101682 * 0.009)))})}), TX(16523), Value(0.003)}; invoke(t256285, NM(183), SITE(168725), t256286, uint32_t(3)); }); });
} }
}
return undefined;
}
// still 160281
Value w19042(const Call& c) { Globals& G = *now_; (void)c;     Value x_101841 = c[0]; Value V3_101842 = c[1]; Value P14_101843 = c[2]; Value s2_101844 = c[3]; Value shop2_101845 = c[4]; 
const Value t256751 = V3_101842; needObject(t256751); Value k_101846 = get(t256751, NM(135), SITE(169036)); Value X_101847 = get(t256751, NM(83), SITE(169037)); Value g_101848 = get(t256751, NM(8), SITE(169038)); Value w_101849 = get(t256751, NM(4), SITE(169039)); Value h4_101850 = get(t256751, NM(182), SITE(169040)); Value B12_101851 = get(V3_101842, NM(88), SITE(169041)); Value R3_101852 = ({ const Value t256752[] = {Value(23.0)}; call(G.rng6_5085, undefined, t256752, uint32_t(1)); }); Value p_101853 = ({ const Value t256753[] = {x_101841, k_101846}; construct(G.Pen2_1493, t256753, uint32_t(2)); }); double L3_101854 = ({ Value t256754 = get(P14_101843, NM(128), SITE(169042)); (num(t256754) - G.HALL3_5091); }); Value E2_101855 = ({ Value t256755 = get(P14_101843, NM(128), SITE(169043)); add(t256755, Value(G.HALL3_5091)); }); Value day17_101856 = ({ const Value t256756[] = {get(s2_101844, NM(102), SITE(169044))}; call(G.dayOf4_4883, undefined, t256756, uint32_t(1)); }); bool truck3_101857 = equal(get(get(shop2_101845, NM(554), SITE(169045)), NM(1928), SITE(169046)), TX(1285)); Value out10_101858 = glue({TX(2404), Value(double(i32(num(({ const Value t256757[] = {Value(16.0), Value(150.0), day17_101856}; call(G.mix25_5078, undefined, t256757, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256758[] = {Value(22.0), Value(178.0), day17_101856}; call(G.mix25_5078, undefined, t256758, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256759[] = {Value(34.0), Value(190.0), day17_101856}; call(G.mix25_5078, undefined, t256759, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t256760 = TX(16547); set(x_101841, NM(25), t256760, SITE(169047)); t256760; });
(void)({ const Value t256761 = x_101841; ({ const Value t256762[] = {Value(0.0), Value(0.0), w_101849, h4_101850}; invoke(t256761, NM(44), SITE(169048), t256762, uint32_t(4)); }); });
(void)({ const Value t256763 = out10_101858; set(x_101841, NM(25), t256763, SITE(169049)); t256763; });
(void)({ const Value t256764 = x_101841; ({ const Value t256765[] = {Value(({ Value t256767 = ({ const Value t256766[] = {Value(L3_101854)}; call(X_101847, undefined, t256766, uint32_t(1)); }); (num(t256767) - (0.6 * num(k_101846))); })), Value(0.0), Value((((num(E2_101855) - L3_101854) + 1.2) * num(k_101846))), B12_101851}; invoke(t256764, NM(44), SITE(169050), t256765, uint32_t(4)); }); });
(void)({ const Value t256768 = p_101853; ({ const Value t256769[] = {({ const Value t256770[] = {Value(L3_101854)}; call(X_101847, undefined, t256770, uint32_t(1)); }), B12_101851, Value(function(w19043, "", 1, {E2_101855, Value(L3_101854), R3_101852, Value(truck3_101857), day17_101856, shop2_101845}, 2))}; invoke(t256768, NM(53), SITE(169051), t256769, uint32_t(3)); }); });
(void)({ const Value t256771 = p_101853; ({ const Value t256772[] = {({ const Value t256773[] = {get(P14_101843, NM(128), SITE(169052))}; call(X_101847, undefined, t256773, uint32_t(1)); }), B12_101851, Value(function(w19049, "", 1, {Value(truck3_101857), shop2_101845}, 2))}; invoke(t256771, NM(53), SITE(169053), t256772, uint32_t(3)); }); });
Value G16_101859 = ({ const Value t256774 = x_101841; ({ const Value t256775[] = {Value(0.0), B12_101851, Value(0.0), g_101848}; invoke(t256774, NM(265), SITE(169054), t256775, uint32_t(4)); }); });
(void)({ const Value t256776 = G16_101859; ({ const Value t256777[] = {Value(0.0), TX(16548)}; invoke(t256776, NM(43), SITE(169055), t256777, uint32_t(2)); }); });
(void)({ const Value t256778 = G16_101859; ({ const Value t256779[] = {Value(1.0), TX(16549)}; invoke(t256778, NM(43), SITE(169056), t256779, uint32_t(2)); }); });
(void)({ const Value t256780 = G16_101859; set(x_101841, NM(25), t256780, SITE(169057)); t256780; });
(void)({ const Value t256781 = x_101841; ({ const Value t256782[] = {({ const Value t256783[] = {Value(L3_101854)}; call(X_101847, undefined, t256783, uint32_t(1)); }), B12_101851, Value(((num(E2_101855) - L3_101854) * num(k_101846))), Value((num(g_101848) - num(B12_101851)))}; invoke(t256781, NM(44), SITE(169058), t256782, uint32_t(4)); }); });
{ double n3_101896 = 0.0;
for (; (n3_101896 < 160.0); (n3_101896 = (n3_101896 + 1.0))) {
{
(void)({ const Value t256785 = (less(call(R3_101852, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16550) : TX(16551)); set(x_101841, NM(25), t256785, SITE(169059)); t256785; });
(void)({ const Value t256786 = x_101841; ({ const Value t256787[] = {({ Value t256790 = ({ const Value t256788[] = {Value(L3_101854)}; call(X_101847, undefined, t256788, uint32_t(1)); }); add(t256790, Value((({ Value t256789 = call(R3_101852, undefined, nullptr, uint32_t(0)); (num(t256789) * (num(E2_101855) - L3_101854)); }) * num(k_101846)))); }), add(B12_101851, Value(({ Value t256791 = call(R3_101852, undefined, nullptr, uint32_t(0)); (num(t256791) * (num(g_101848) - num(B12_101851))); }))), Value(5.0), Value(1.2)}; invoke(t256786, NM(44), SITE(169060), t256787, uint32_t(4)); }); });
}
} }
(void)({ const Value t256792 = TX(16552); set(x_101841, NM(25), t256792, SITE(169061)); t256792; });
(void)({ const Value t256793 = x_101841; ({ const Value t256794[] = {Value(0.0), g_101848, w_101849, Value((num(h4_101850) - num(g_101848)))}; invoke(t256793, NM(44), SITE(169062), t256794, uint32_t(4)); }); });
(void)({ const Value t256795 = TX(16553); set(x_101841, NM(25), t256795, SITE(169063)); t256795; });
(void)({ const Value t256796 = x_101841; ({ const Value t256797[] = {({ const Value t256798[] = {Value(L3_101854)}; call(X_101847, undefined, t256798, uint32_t(1)); }), g_101848, Value(((num(E2_101855) - L3_101854) * num(k_101846))), Value(1.0)}; invoke(t256796, NM(44), SITE(169064), t256797, uint32_t(4)); }); });
(void)({ const Value t256799 = p_101853; ({ const Value t256800[] = {({ const Value t256801[] = {get(P14_101843, NM(128), SITE(169065))}; call(X_101847, undefined, t256801, uint32_t(1)); }), g_101848, Value(function(w19057, "", 1, {shop2_101845, Value(truck3_101857)}, 2))}; invoke(t256799, NM(53), SITE(169066), t256800, uint32_t(3)); }); });
return undefined;
}
// plan 160433
Value w19059(const Call& c) { (void)c;     Value i_101902 = c[0]; Value wide4_101903 = c[1]; Value G16_101904 = c[2]; Value q2_101905 = c[3]; 
Value c2_101906 = get(G16_101904, NM(128), SITE(169172));
return made(SHAPE(2608), {Value(array()), Value(object()), Value((num(c2_101906) - 1.6)), add(c2_101906, Value(1.6)), c2_101906, add(c2_101906, Value(1.2)), Value((num(c2_101906) - 1.6))});
}
// state 160549
Value w19081(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// offer 160679
Value w19108(const Call& c) { Globals& G = *now_; (void)c;     Value d_102066 = c[0]; 
return made(SHAPE(2610), {(truthy(({ const Value t257409[] = {d_102066}; call(G.kin2_5087, undefined, t257409, uint32_t(1)); })) ? TX(2793) : TX(2794)), listed({({ Obj* t257410 = object(6); copyInto(t257410, d_102066); t257410->put(NM(419), TX(2201)); t257410->put(NM(929), TX(3335)); t257410->put(NM(102), Value(18.4)); t257410->put(NM(488), Value(0.0)); t257410->put(NM(890), Value(function(w19109, "play", 1, {d_102066}, 0))); Value{t257410}; })})});
}
// function 162477
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102551 = c[0]; 
const Value t258425 = c2_102551; needObject(t258425); Value P14_102552 = get(t258425, NM(633), SITE(170166)); Value x_102553 = add(get(get(get(P14_102552, NM(53), SITE(170167)), NM(632), SITE(170168)), NM(7), SITE(170169)), Value(0.5)); Value w_102554 = ({ const Value t258426[] = {TX(2886), get(P14_102552, NM(447), SITE(170170)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258426, uint32_t(3)); });
(void)({ const Value t258429 = ({ const Value t258427 = w_102554; ({ const Value t258428[] = {add(x_102553, Value(0.4)), Value(1.15), made(SHAPE(104), {TX(3035)})}; invoke(t258427, NM(918), SITE(170171), t258428, uint32_t(3)); }); }); ({ const Value t258430[] = {Value((-1.0))}; invoke(t258429, NM(644), SITE(170172), t258430, uint32_t(1)); }); });
Value t0_102555 = get(w_102554, NM(122), SITE(170173)); Value SHUT2_102556 = add(t0_102555, Value(1.9));
(void)({ const Value t258437 = ({ const Value t258435 = ({ const Value t258433 = ({ const Value t258431 = w_102554; ({ const Value t258432[] = {TX(788), Value(2.6)}; invoke(t258431, NM(922), SITE(170174), t258432, uint32_t(2)); }); }); ({ const Value t258434[] = {TX(686), Value(1.4)}; invoke(t258433, NM(922), SITE(170175), t258434, uint32_t(2)); }); }); ({ const Value t258436[] = {get(P14_102552, NM(447), SITE(170176)), Value(1.15)}; invoke(t258435, NM(918), SITE(170177), t258436, uint32_t(2)); }); }); invoke(t258437, NM(75), SITE(170178), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102554, NM(122), SITE(170179)), Value(array()), listed({listed({SHUT2_102556, TX(151), Value(0.0), Value(0.2)})}), Value(function(w19289, "at", 1, {w_102554, SHUT2_102556, t0_102555, x_102553}, 2))});
}
// function 162497
Value w19295(const Call& c) { (void)c;     Value p2_102570 = c[0]; 
(void)({ const Value t258464 = p2_102570; ({ const Value t258465[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t258464, NM(126), SITE(170200), t258465, uint32_t(7)); }); });
(void)({ const Value t258466 = p2_102570; ({ const Value t258467[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1735), Value(0.02)}; invoke(t258466, NM(255), SITE(170201), t258467, uint32_t(3)); }); });
return undefined;
}
// part 162707
Value w19340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102643 = c[0]; 
return ({ const Value t258631 = get(self, NM(923), SITE(170355)); const Value t258632 = k_102643; Value t258630 = element(t258631, t258632); if (!truthy(t258630)) { t258630 = ({ const Value t258633 = self; ({ const Value t258634[] = {get(self, NM(16), SITE(170356)), element(get(get(self, NM(16), SITE(170357)), NM(531), SITE(170358)), k_102643), k_102643}; invoke(t258633, NM(1042), SITE(170359), t258634, uint32_t(3)); }); }); put(t258631, t258632, t258630); } t258630; });
}
// duck 162994
Value w19365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5189, NM(101), SITE(170581)), NM(177), SITE(170582))) ? ({ const Value t258886[] = {Value(G.UNDER3_5198)}; call(G.db4_5194, undefined, t258886, uint32_t(1)); }) : Value(1.0));
}
// function 163847
Value w19493(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103127 = num(c.fn->held_()[0]);  Value p2_103129 = c[0]; 
return ({ const Value t260442 = p2_103129; ({ const Value t260443[] = {Value(0.0), Value(0.02), Value(function(w19494, "", 1, {Value(w_103127), self}, 2)), Value(0.13)}; invoke(t260442, NM(431), SITE(172143), t260443, uint32_t(4)); }); });
}
// function 164033
Value w19546(const Call& c) { (void)c;   const Value id_103241 = c.fn->held_()[0];  Value c3_103256 = c[0]; 
return Value(({ Value t260835 = get(c3_103256, NM(49), SITE(172497)); equal(t260835, Value(num(id_103241))); }));
}
// frame 164717
Value w19648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261335 = listOf(c[0]); Value m3_103507 = element(t261335, 0.0); Value y_103508 = element(t261335, 1.0); Value z_103509 = element(t261335, 2.0); 
Value V3_103510 = get(self, NM(2205), SITE(172927)); Value X_103511 = ({ const Value t261336 = V3_103510; ({ const Value t261337[] = {m3_103507}; invoke(t261336, NM(83), SITE(172928), t261337, uint32_t(1)); }); }); double Y_103512 = ({ Value t261338 = get(V3_103510, NM(8), SITE(172929)); (num(t261338) - (num(y_103508) * num(get(V3_103510, NM(135), SITE(172930))))); });
(void)(z_103509 = Value(({ Value t261340 = z_103509; Jmin(num(t261340), (({ Value t261339 = get(V3_103510, NM(4), SITE(172931)); (num(t261339) / num(get(V3_103510, NM(135), SITE(172932)))); }) / 0.7)); })));
return made(SHAPE(2655), {z_103509, ({ const Value t261341[] = {X_103511, Value(({ double t261342 = (num(get(V3_103510, NM(4), SITE(172933))) / 2.0); (t261342 / num(z_103509)); })), Value(({ Value t261344 = get(V3_103510, NM(4), SITE(172934)); (num(t261344) - ({ double t261343 = (num(get(V3_103510, NM(4), SITE(172935))) / 2.0); (t261343 / num(z_103509)); })); }))}; call(G.clamp45_5271, undefined, t261341, uint32_t(3)); }), ({ const Value t261345[] = {Value(Y_103512), Value(({ double t261346 = (num(get(V3_103510, NM(182), SITE(172936))) / 2.0); (t261346 / num(z_103509)); })), Value(({ Value t261348 = get(V3_103510, NM(182), SITE(172937)); (num(t261348) - ({ double t261347 = (num(get(V3_103510, NM(182), SITE(172938))) / 2.0); (t261347 / num(z_103509)); })); }))}; call(G.clamp45_5271, undefined, t261345, uint32_t(3)); })});
}
// function 165158
Value w19712(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103758 = c.fn->held_()[0]; const double jolt_103765 = num(c.fn->held_()[1]); const Value car3_103761 = c.fn->held_()[2]; const Value c2_103757 = c.fn->held_()[3]; const double u_103762 = num(c.fn->held_()[4]); const Value T4_103759 = c.fn->held_()[5]; const Value L3_103760 = c.fn->held_()[6];  Value p2_103766 = c[0]; 
(void)({ const Value t261988 = p2_103766; ({ const Value t261989[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t261988, NM(315), SITE(173296), t261989, uint32_t(4)); }); });
double door4_103767 = ({ Value t261992 = ({ const Value t261990[] = {t_103758, Value(3.35), Value(3.75)}; call(G.st_5283, undefined, t261990, uint32_t(3)); }); (num(t261992) - num(({ const Value t261991[] = {t_103758, Value((G.SIT2_5305 + 0.1)), Value((G.SIT2_5305 + 0.35))}; call(G.st_5283, undefined, t261991, uint32_t(3)); }))); }); bool sat_103768 = less(t_103758, Value(G.SIT2_5305), 1);
(void)({ const Value t261993[] = {p2_103766, Value(0.0), Value(0.0), Value(function(w19713, "", 2, {Value(jolt_103765), car3_103761, Value(door4_103767), Value(sat_103768), c2_103757}, 2))}; call(G.px2_5290, undefined, t261993, uint32_t(4)); });
if (((u_103762 < 1.0) || less(t_103758, Value(G.PULL_5304), 1))) {
(void)({ const Value t261994[] = {p2_103766, Value((less(t_103758, Value(0.0), 2) ? 0.0 : u_103762)), T4_103759}; call(G.cloth3_5312, undefined, t261994, uint32_t(3)); });
}
(void)({ const Value t261995[] = {p2_103766, c2_103757, Value(false)}; call(G.hens_5315, undefined, t261995, uint32_t(3)); });
if ((less(t_103758, Value(G.SIT2_5305), 0) && less(L3_103760, Value(0.01), 1))) {
{
Value m3_103774 = undefined;
if (less(t_103758, Value(2.75), 0)) {
{
double x_103775 = ((-1.36) - (0.28 * u_103762));
(void)(m3_103774 = made(SHAPE(2698), {Value(x_103775), Value(1.0), (less(t_103758, Value(G.PULL_5304), 0) ? TX(61) : TX(927)), t_103758, Value((-0.04))}));
if ((u_103762 < 0.97)) {
(void)({ Value t261996 = m3_103774; f5321(t261996, Value(((-1.1) - (0.3 * u_103762))), Value(1.04), made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ const Value t261997 = TX(762); set(m3_103774, NM(113), t261997, SITE(173297)); t261997; });
}
}
} else {
(void)(m3_103774 = ({ Value t261998 = listed({listed({Value(2.75), Value((-1.64)), TX(61)}), listed({Value(3.95), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})})}); f5320(t_103758, TX(3014), t261998, made(SHAPE(2699), {Value((-0.06))})); }));
}
if (less(t_103758, Value(3.95), 1)) {
{
Value q2_103776 = ({ const Value t261999[] = {t_103758, Value(3.95), Value(G.SIT2_5305)}; call(G.st_5283, undefined, t261999, uint32_t(3)); });
(void)(m3_103774 = made(SHAPE(2700), {Value((1.05 + (0.2 * num(q2_103776)))), Value(((-0.06) + (0.1 * num(q2_103776)))), Value(1.0), TX(61), made(SHAPE(2701), {({ const Value t262000[] = {Value(0.9), Value(0.62), q2_103776}; call(G.mix34_5281, undefined, t262000, uint32_t(3)); }), Value((0.45 * num(q2_103776))), listed({listed({Value((0.1 + (0.2 * num(q2_103776)))), Value((0.12 * num(q2_103776)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t262001[] = {p2_103766, m3_103774, G.UNCLE_5303, T4_103759}; call(G.who3_5292, undefined, t262001, uint32_t(4)); });
}
}
if (less(L3_103760, Value(1.0), 0)) {
{
(void)({ Value t262003 = get(p2_103766, NM(7), SITE(173298)); ({ const Value t262002 = glue({TX(16931), Value((0.93 * (1.0 - num(L3_103760)))), TX(21)}); set(t262003, NM(25), t262002, SITE(173299)); t262002; }); });
(void)({ const Value t262004 = get(p2_103766, NM(7), SITE(173300)); ({ const Value t262005[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t262006 = G.D1_5309; (t262006 - G.D0_5308); })), Value(({ double t262007 = G.DH_5310; (t262007 - G.FLOOR2_5311); }))}; invoke(t262004, NM(44), SITE(173301), t262005, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165512
Value w19760(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103976 = c.fn->held_()[0]; const double rear2_103979 = num(c.fn->held_()[1]); const Value r_103980 = c.fn->held_()[2]; const double a2_103978 = num(c.fn->held_()[3]); const Value c2_103975 = c.fn->held_()[4];  Value p2_103982 = c[0]; 
if (truthy(get(w_103976, NM(1125), SITE(173636)))) {
(void)({ const Value t262566 = p2_103982; ({ const Value t262567[] = {get(w_103976, NM(83), SITE(173637)), Value(0.0), Value(function(w19761, "", 1, {w_103976}, 2))}; invoke(t262566, NM(431), SITE(173638), t262567, uint32_t(3)); }); });
}
(void)({ const Value t262568 = p2_103982; ({ const Value t262569[] = {Value((rear2_103979 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t262568, NM(315), SITE(173639), t262569, uint32_t(4)); }); });
(void)({ const Value t262570[] = {p2_103982, Value(rear2_103979), Value(0.0), Value(function(w19762, "", 2, {r_103980, Value(a2_103978), c2_103975, w_103976}, 2))}; call(G.px2_5290, undefined, t262570, uint32_t(4)); });
return undefined;
}
// wob 166206
Value f19829(double v_104295, Value V3_104265, Value r_104290, Box* j_104288, double s2_104268) { 
return ({ Value t263580 = ({ Value t263576 = get(V3_104265, NM(7), SITE(174626)); add(t263576, Value(({ Value t263575 = ({ const Value t263574[] = {Value(1.0)}; call(r_104290, undefined, t263574, uint32_t(1)); }); (num(t263575) * num(get(V3_104265, NM(4), SITE(174627)))); }))); }); add(t263580, Value((({ double t263579 = (2.6 * std::sin(({ double t263577 = ((v_104295 * num(get(V3_104265, NM(182), SITE(174628)))) * 0.021); (t263577 + (num(j_104288->v) * 2.0)); }))); (t263579 + (1.1 * std::sin(num(({ double t263578 = ((v_104295 * num(get(V3_104265, NM(182), SITE(174629)))) * 0.057); add(Value(t263578), j_104288->v); }))))); }) * s2_104268))); });
}
// function 166228
Value w19831(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104301 = c.fn->held_()[0];  Value p2_104305 = c[0]; 
(void)({ const Value t263590 = p2_104305; ({ const Value t263591[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t263592 = p2_104305; ({ const Value t263593[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17080)}), listed({Value(0.5), TX(17081)}), listed({Value(1.0), TX(17082)})}; invoke(t263592, NM(236), SITE(174644), t263593, uint32_t(7)); }); })}; invoke(t263590, NM(221), SITE(174645), t263591, uint32_t(2)); }); });
(void)({ const Value t263594 = p2_104305; ({ const Value t263595[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17083)}; invoke(t263594, NM(126), SITE(174646), t263595, uint32_t(5)); }); });
{ double i_104306 = 0.0;
for (; (i_104306 < 11.0); (i_104306 = (i_104306 + 1.0))) {
{
double a2_104307 = ({ double t263598 = ((-1.0) + (i_104306 * 0.2)); (t263598 + (0.02 * std::sin(({ double t263597 = (num(T4_104301) * 0.6); (t263597 + i_104306); })))); }); double l_104308 = (0.07 + (0.05 * num(({ const Value t263599[] = {Value(4.0), Value(i_104306)}; call(G.hash_224, undefined, t263599, uint32_t(2)); })))); Value e_104309 = listed({Value((std::sin(a2_104307) * l_104308)), Value((0.1 + (std::cos(a2_104307) * l_104308)))});
(void)({ const Value t263600 = p2_104305; ({ const Value t263601[] = {listed({listed({Value((std::sin(a2_104307) * 0.015)), Value(0.095)}), e_104309}), TX(17084), Value(0.006)}; invoke(t263600, NM(183), SITE(174647), t263601, uint32_t(3)); }); });
for (Walk t263602(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t263602.next();) { const Value t263603 = listOf(t263602.now()); Value u_104310 = element(t263603, 0.0); Value v_104311 = element(t263603, 1.0);
(void)({ const Value t263604 = p2_104305; ({ const Value t263605[] = {add(element(e_104309, 0.0), u_104310), add(element(e_104309, 1.0), v_104311), Value(0.0125), ({ Value t263606 = listed({TX(17085), TX(17086), TX(17087)}); element(t263606, Jmod(i_104306, 3.0)); }), Value(0.0)}; invoke(t263604, NM(112), SITE(174648), t263605, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// mug 166336
Value w19845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263772 = self; needObject(t263772); Value x_104389 = get(t263772, NM(7), SITE(174776)); Value L3_104390 = get(t263772, NM(171), SITE(174777)); Value low9_104391 = get(t263772, NM(450), SITE(174778)); Value w_104392 = get(t263772, NM(4), SITE(174779)); Value T4_104393 = get(t263772, NM(830), SITE(174780)); double X_104394 = (truthy(low9_104391) ? (num(w_104392) * 0.955) : (num(w_104392) * 0.125)); Value Y_104395 = ({ Value t263773 = get(L3_104390, NM(830), SITE(174781)); add(t263773, Value((truthy(low9_104391) ? 26.0 : 34.0))); }); double k_104396 = (num(get(L3_104390, NM(135), SITE(174782))) * 0.92); Value p_104397 = ({ const Value t263774[] = {x_104389, Value(k_104396)}; construct(G.Pen5_5333, t263774, uint32_t(2)); }); double H6_104398 = (truthy(low9_104391) ? 1.0 : (-1.0));
(void)({ Value t263775 = add(Y_104395, Value(2.0)); f1760(x_104389, Value((X_104394 + 5.0)), t263775, Value((0.075 * k_104396)), Value((0.03 * k_104396)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t263776 = p_104397; ({ const Value t263777[] = {Value(X_104394), Y_104395, Value(function(w19846, "", 1, {low9_104391, Value(H6_104398)}, 2))}; invoke(t263776, NM(53), SITE(174783), t263777, uint32_t(3)); }); });
{ double n3_104401 = 0.0;
for (; (n3_104401 < 5.0); (n3_104401 = (n3_104401 + 1.0))) {
{
Value u_104402 = f58(T4_104393, 0.16, n3_104401, Value(5.0), undefined);
(void)({ double t263782 = ({ double t263780 = (X_104394 + (4.0 * std::sin(({ double t263779 = (num(u_104402) * 5.0); (t263779 + n3_104401); })))); (t263780 + (3.0 * num(u_104402))); }); double t263783 = ({ double t263781 = (num(Y_104395) - (0.1 * k_104396)); (t263781 - (num(u_104402) * 34.0)); }); double t263784 = (3.0 + (8.0 * num(u_104402))); Value t263785 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t263786 = (0.15 * std::sin((num(u_104402) * M_PI))); f66(x_104389, Value(t263782), Value(t263783), t263784, t263785, Value(t263786), Value(n3_104401)); });
}
} }
return undefined;
}
// function 166831
Value w19928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104661 = c.fn->held_()[0];  Value p2_104662 = c[0]; 
(void)({ const Value t264401 = p2_104662; ({ const Value t264402[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264401, NM(315), SITE(175201), t264402, uint32_t(4)); }); });
(void)({ const Value t264403 = p2_104662; ({ const Value t264404[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6199)}; invoke(t264403, NM(221), SITE(175202), t264404, uint32_t(2)); }); });
(void)({ const Value t264405 = p2_104662; ({ const Value t264406[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t264407 = p2_104662; ({ const Value t264408[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17187)}), listed({Value(0.5), TX(17188)}), listed({Value(1.0), TX(17189)})}; invoke(t264407, NM(236), SITE(175203), t264408, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t264405, NM(126), SITE(175204), t264406, uint32_t(7)); }); });
(void)({ const Value t264409 = p2_104662; ({ const Value t264410[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17190), G.INK18_5361, Value(0.0), Value(0.0016)}; invoke(t264409, NM(126), SITE(175205), t264410, uint32_t(8)); }); });
(void)({ const Value t264411 = p2_104662; ({ const Value t264412[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w19929, "", 1, {q2_104661}, 2))}; invoke(t264411, NM(290), SITE(175206), t264412, uint32_t(5)); }); });
(void)({ const Value t264413 = p2_104662; ({ const Value t264414[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1707), Value(0.003)}; invoke(t264413, NM(183), SITE(175207), t264414, uint32_t(3)); }); });
(void)({ const Value t264415 = p2_104662; ({ const Value t264416[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13739), Value(0.003)}; invoke(t264415, NM(183), SITE(175208), t264416, uint32_t(3)); }); });
return undefined;
}
// auto 167386
Value w20002(const Call& c) { Globals& G = *now_; (void)c;     Value p_104985 = c[0]; Value q2_104986 = c[1]; Value a2_104987 = c[2]; Value t265190 = c[3]; if (t265190.undef()) t265190 = Value(1.0); Value dir_104988 = t265190; Value t265191 = c[4]; if (t265191.undef()) t265191 = Value(object()); Value o_104989 = t265191; Value t265192 = c[5]; if (t265192.undef()) t265192 = Value(0.0); Value y_104990 = t265192; 
if (!truthy(y_104990)) {
(void)({ const Value t265193 = p_104985; ({ const Value t265194[] = {a2_104987, Value((num(({ const Value t265195[] = {q2_104986}; call(G.long3_5420, undefined, t265195, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t265193, NM(315), SITE(175728), t265194, uint32_t(4)); }); });
}
(void)({ const Value t265196 = p_104985; ({ const Value t265197[] = {get(q2_104986, NM(110), SITE(175729)), Value((num(a2_104987) - (num(dir_104988) * num(({ const Value t265198[] = {q2_104986}; call(G.mid4_5421, undefined, t265198, uint32_t(1)); }))))), y_104990, Value(1.0), ({ Obj* t265199 = object(4); t265199->put(NM(114), dir_104988); t265199->put(NM(1085), Value(2.0)); copyInto(t265199, (truthy(get(q2_104986, NM(267), SITE(175732))) ? made(SHAPE(1565), {get(q2_104986, NM(267), SITE(175730))}) : made(SHAPE(678), {get(q2_104986, NM(1021), SITE(175731))}))); copyInto(t265199, o_104989); Value{t265199}; })}; invoke(t265196, NM(930), SITE(175733), t265197, uint32_t(5)); }); });
return undefined;
}
// pumpAt 167434
Value w20013(const Call& c) { Globals& G = *now_; (void)c;     Value p_105059 = c[0]; Value a2_105060 = c[1]; Value n3_105061 = c[2]; Value t265277 = c[3]; if (t265277.undef()) t265277 = Value((G.BACK6_5412 - 0.06)); Value y_105062 = t265277; 
return ({ const Value t265278 = p_105059; ({ const Value t265279[] = {a2_105060, y_105062, Value(function(w20014, "", 1, {n3_105061}, 2))}; invoke(t265278, NM(431), SITE(175753), t265279, uint32_t(3)); }); });
}
// starter 167657
Value w20036(const Call& c) { (void)c;     Value q2_105180 = c[0]; 
return made(SHAPE(2725), {Value(10.5), Value(8.4), listed({TX(3316), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(627), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(627), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(627), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4377), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1220), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4593), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20037, "back", 1, {}, 2)), Value(function(w20038, "live", 2, {}, 2))});
}
// function 168291
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105444 = c[0]; 
(void)({ const Value t266367 = p2_105444; ({ const Value t266368[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t266367, NM(315), SITE(176192), t266368, uint32_t(3)); }); });
(void)({ const Value t266369 = p2_105444; ({ const Value t266370[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1679), Value(0.035)}; invoke(t266369, NM(183), SITE(176193), t266370, uint32_t(3)); }); });
(void)({ const Value t266371 = p2_105444; ({ const Value t266372[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1679)}; invoke(t266371, NM(126), SITE(176194), t266372, uint32_t(5)); }); });
(void)({ const Value t266373 = p2_105444; ({ const Value t266374[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16541), G.INK20_5408, Value(0.02)}; invoke(t266373, NM(126), SITE(176195), t266374, uint32_t(7)); }); });
return undefined;
}
// function 168761
Value w20228(const Call& c) { (void)c;   const Value E2_105655 = c.fn->held_()[0]; const Value t_105657 = c.fn->held_()[1];  Value p2_105664 = c[0]; 
return ({ const Value t267016 = E2_105655; ({ const Value t267017[] = {p2_105664, t_105657}; invoke(t267016, NM(479), SITE(176525), t267017, uint32_t(2)); }); });
}
// function 169467
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105991 = c[0]; 
(void)({ const Value t267700 = p2_105991; ({ const Value t267701[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17638), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t267700, NM(126), SITE(176863), t267701, uint32_t(8)); }); });
{ double i_105992 = 0.0;
for (; (i_105992 < 14.0); (i_105992 = (i_105992 + 1.0))) {
(void)({ const Value t267703 = p2_105991; ({ const Value t267704[] = {listed({listed({Value(0.01), Value((0.285 - (i_105992 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_105992 * 0.02)))})}), TX(17639), Value(0.0008)}; invoke(t267703, NM(183), SITE(176864), t267704, uint32_t(3)); }); });
} }
(void)({ const Value t267705 = p2_105991; ({ const Value t267706[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17640), Value(0.001)}; invoke(t267705, NM(183), SITE(176865), t267706, uint32_t(3)); }); });
for (Walk t267707(listed({Value(0.1), Value(0.2)})); t267707.next();) { Value a2_105993 = t267707.now();
(void)({ const Value t267708 = p2_105991; ({ const Value t267709[] = {listed({listed({a2_105993, Value(0.0)}), listed({a2_105993, Value(0.32)})}), TX(17641), Value(0.0016)}; invoke(t267708, NM(183), SITE(176866), t267709, uint32_t(3)); }); });
}
(void)({ const Value t267710 = p2_105991; ({ const Value t267711[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17641), Value(0.0016)}; invoke(t267710, NM(183), SITE(176867), t267711, uint32_t(3)); }); });
(void)({ const Value t267712[] = {p2_105991, TX(17642), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5507, undefined, t267712, uint32_t(5)); });
(void)({ const Value t267713[] = {p2_105991, TX(17643), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5507, undefined, t267713, uint32_t(5)); });
(void)({ const Value t267714[] = {p2_105991, TX(17644), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5507, undefined, t267714, uint32_t(5)); });
(void)({ const Value t267715[] = {p2_105991, TX(17645), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5507, undefined, t267715, uint32_t(5)); });
(void)({ const Value t267716[] = {p2_105991, TX(17646), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5507, undefined, t267716, uint32_t(5)); });
(void)({ const Value t267717[] = {p2_105991, TX(17647), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5507, undefined, t267717, uint32_t(5)); });
(void)({ const Value t267718 = p2_105991; ({ const Value t267719[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17648), Value(0.003)}; invoke(t267718, NM(183), SITE(176868), t267719, uint32_t(3)); }); });
(void)({ const Value t267720 = p2_105991; ({ const Value t267721[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17648), Value(0.003)}; invoke(t267720, NM(183), SITE(176869), t267721, uint32_t(3)); }); });
return undefined;
}
// over 170205
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value p_106281 = c[0]; Value t_106282 = c[1]; 
(void)({ const Value t268731 = p_106281; ({ const Value t268732[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t268731, NM(314), SITE(177289), t268732, uint32_t(5)); }); });
(void)({ const Value t268733 = p_106281; ({ const Value t268734[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t268735[] = {Value((num(t_106282) * 2.0))}; call(G.sin11_5466, undefined, t268735, uint32_t(1)); })))))}; invoke(t268733, NM(314), SITE(177290), t268734, uint32_t(5)); }); });
return undefined;
}
// at14 170225
Value f20442(Value i_106294, Value back5_106290) { Globals& G = *now_; 
return ({ const Value t268789[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_106290, SITE(177314)), Value(1.0), 1) ? (num(i_106294) / (num(lengthOf(back5_106290, SITE(177313))) - 1.0)) : 0.5))}; call(G.mix39_5465, undefined, t268789, uint32_t(3)); });
}
// function 170507
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106462 = c[0]; 
(void)({ const Value t269115 = p2_106462; ({ const Value t269116[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(17894), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t269115, NM(126), SITE(177475), t269116, uint32_t(8)); }); });
(void)({ const Value t269117 = p2_106462; ({ const Value t269118[] = {TX(17895), Value(0.0), Value(0.092), Value(0.02), TX(3823)}; invoke(t269117, NM(122), SITE(177476), t269118, uint32_t(5)); }); });
(void)({ const Value t269119 = p2_106462; ({ const Value t269120[] = {TX(4154), Value(0.0), Value(0.068), Value(0.014), TX(17174)}; invoke(t269119, NM(122), SITE(177477), t269120, uint32_t(5)); }); });
(void)({ const Value t269121 = p2_106462; ({ const Value t269122[] = {TX(17700), Value(0.0), Value(0.015), Value(0.056), TX(5340)}; invoke(t269121, NM(122), SITE(177478), t269122, uint32_t(5)); }); });
(void)({ const Value t269123 = p2_106462; ({ const Value t269124[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269123, NM(183), SITE(177479), t269124, uint32_t(3)); }); });
(void)({ const Value t269125 = p2_106462; ({ const Value t269126[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269125, NM(183), SITE(177480), t269126, uint32_t(3)); }); });
(void)({ const Value t269127 = p2_106462; ({ const Value t269128[] = {TX(17896), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269127, NM(122), SITE(177481), t269128, uint32_t(7)); }); });
(void)({ const Value t269129 = p2_106462; ({ const Value t269130[] = {TX(17896), Value(0.07), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269129, NM(122), SITE(177482), t269130, uint32_t(7)); }); });
(void)({ const Value t269131[] = {p2_106462, TX(17897), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17636), Value(0.05)}; call(G.hand5_5507, undefined, t269131, uint32_t(7)); });
(void)({ const Value t269132[] = {p2_106462, TX(17655), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17174)}; call(G.hand5_5507, undefined, t269132, uint32_t(6)); });
return undefined;
}
// function 170682
Value w20528(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106572 = c.fn->held_()[0];  Value p2_106576 = c[0]; Value h4_106577 = c[1]; 
return ({ const Value t269447[] = {p2_106576, add(element(h4_106577, 0.0), Value(0.1)), element(h4_106577, 1.0), Value(0.95), t_106572, Value(1.0)}; call(G.helmet2_5521, undefined, t269447, uint32_t(6)); });
}
// over 170707
Value w20535(const Call& c) { Globals& G = *now_; (void)c;     Value p_106597 = c[0]; Value t_106598 = c[1]; 
(void)({ const Value t269482 = p_106597; ({ const Value t269483[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t269482, NM(314), SITE(177639), t269483, uint32_t(6)); }); });
{ double i_106599 = 0.0;
for (; (i_106599 < 6.0); (i_106599 = (i_106599 + 1.0))) {
{
double u_106600 = Jmod(num(({ double t269486 = (num(t_106598) * 0.12); add(Value(t269486), ({ const Value t269485[] = {Value(i_106599), Value(5.0)}; call(G.hash_224, undefined, t269485, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269487 = p_106597; ({ const Value t269488[] = {Value((1.1 + (0.7 * num(({ const Value t269489[] = {Value(i_106599), Value(1.0)}; call(G.hash_224, undefined, t269489, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_106600))), Value(0.006), glue({TX(1481), Value((0.6 * (1.0 - u_106600))), TX(21)}), Value(0.0)}; invoke(t269487, NM(112), SITE(177640), t269488, uint32_t(5)); }); });
}
} }
return undefined;
}
// teonear 170871
Value w20572(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106710 = c[0]; 
return ({ const Value t269736[] = {Value(1.7), Value(0.0), Value(function(w20573, "", 3, {}, 2)), made(SHAPE(2834), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4404), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17783), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w20574, "live", 3, {}, 2)), Value(function(w20576, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269736, uint32_t(4)); });
}
// function 171364
Value w20663(const Call& c) { (void)c;      
return Value(0.0);
}
// function 171532
Value w20685(const Call& c) { (void)c;   const Value k_107040 = c.fn->held_()[0];  Value c3_107042 = c[0]; 
return Value(equal(get(c3_107042, NM(135), SITE(178533)), k_107040));
}
// function 172046
Value w20766(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107159 = c.fn->held_()[0];  Value w_107174 = c[0]; 
return ({ const Value t271449 = ({ const Value t271447 = element(element(get(({ Value t271446 = G.KITS_90; element(t271446, get(e_107159, NM(1095), SITE(179353))); }), NM(1895), SITE(179354)), w_107174), 0.0); ({ const Value t271448[] = {TX(2808)}; invoke(t271447, NM(20), SITE(179355), t271448, uint32_t(1)); }); }); ({ const Value t271450[] = {Value(function(w20767, "", 1, {e_107159}, 2))}; invoke(t271449, NM(304), SITE(179356), t271450, uint32_t(1)); }); });
}
// function 172148
Value w20817(const Call& c) { (void)c;     Value g_107290 = c[0]; 
return Value(!truthy(get(g_107290, NM(2053), SITE(179790))));
}
// function 172288
Value w20890(const Call& c) { (void)c;     Value f3_107450 = c[0]; 
return Value(!equal(element(f3_107450, 0.0), TX(3653)));
}
// function 172861
Value w20961(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272882 = G.pa_5561; ({ const Value t272883[] = {Value(0.0), TX(62)}; invoke(t272882, NM(967), SITE(180723), t272883, uint32_t(2)); }); });
}
// function 173042
Value w20967(const Call& c) { Globals& G = *now_; (void)c;     Value e_107572 = c[0]; 
if (!truthy(call(G.ended_5620, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_107573 = !truthy(get(({ const Value t272910[] = {TX(4762)}; call(G.__5552, undefined, t272910, uint32_t(1)); }), NM(952), SITE(180756)));
if (truthy(({ const bool t272913 = up6_107573; !t272913 ? Value(t272913) : ({ const Value t272911 = get(e_107572, NM(3546), SITE(180757)); ({ const Value t272912[] = {TX(18461)}; invoke(t272911, NM(3547), SITE(180758), t272912, uint32_t(1)); }); }); }))) {
{
(void)f6036(false);
(void)(G.swallow_5622 = ({ const Value t272914 = global(NM(1028), SITE(180759)); invoke(t272914, NM(939), SITE(180760), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t272915 = get(e_107572, NM(3546), SITE(180761)); ({ const Value t272916[] = {TX(18462)}; invoke(t272915, NM(3547), SITE(180762), t272916, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_107574 = ({ const Value t272917 = get(e_107572, NM(3546), SITE(180763)); ({ const Value t272918[] = {TX(18463)}; invoke(t272917, NM(3547), SITE(180764), t272918, uint32_t(1)); }); });
if (truthy(({ const Value t272919 = pedal2_107574; !truthy(t272919) ? t272919 : Value(!up6_107573); }))) {
return undefined;
}
(void)f6036(!up6_107573);
(void)({ const Value t272920 = e_107572; invoke(t272920, NM(2358), SITE(180765), nullptr, uint32_t(0)); });
if (truthy(pedal2_107574)) {
(void)({ const Value t272921 = e_107572; invoke(t272921, NM(3570), SITE(180766), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5621 = ({ const Value t272922 = global(NM(1028), SITE(180767)); invoke(t272922, NM(939), SITE(180768), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 174125
Value w21139(const Call& c) { Globals& G = *now_; (void)c;     Value k_107754 = c[0]; 
return listed({k_107754, ({ const Value t273807 = ({ Value t273805; t273805 = ({ const Value t273806 = element(G.SAY2_3309, k_107754); if (t273806.none()) goto L273804; element(t273806, 0.0); }); L273804: t273805; }); truthy(t273807) ? t273807 : get(element(G.SITES_3319, k_107754), NM(64), SITE(181678)); })});
}
// onScreen 174162
Value w21164(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273941[] = {TX(18758), TX(18759), G.MUCH_5752, get(get(G.S36_5579, NM(1034), SITE(181820)), NM(4056), SITE(181821)), ({ Value t273942 = G.MUCHLINE_5799; element(t273942, get(get(G.S36_5579, NM(1034), SITE(181822)), NM(4056), SITE(181823))); })}; call(G.ask_5786, undefined, t273941, uint32_t(5)); }), ({ const Value t273943[] = {TX(18760), TX(18761), G.MUCH_5752, get(get(G.S36_5579, NM(1034), SITE(181824)), NM(4057), SITE(181825)), add(({ Value t273944 = G.MUCHLINE_5799; element(t273944, get(get(G.S36_5579, NM(1034), SITE(181826)), NM(4057), SITE(181827))); }), TX(18762))}; call(G.ask_5786, undefined, t273943, uint32_t(5)); }), TX(18763), (truthy(get(G.pad2_5848, NM(101), SITE(181832))) ? glue({TX(18764), ({ const Value t273949 = ({ const Value t273948 = ({ const Value t273945 = G.pad2_5848; ({ const Value t273946[] = {element(({ const Value t273947[] = {get(get(G.pad2_5848, NM(16), SITE(181828)), NM(218), SITE(181829))}; call(G.codes_4546, undefined, t273947, uint32_t(1)); }), 0.0)}; invoke(t273945, NM(64), SITE(181830), t273946, uint32_t(1)); }); }); invoke(t273948, NM(1979), SITE(181831), nullptr, uint32_t(0)); }); truthy(t273949) ? t273949 : TX(18765); }), TX(2801)}) : TX(2)), TX(18075), ({ const Value t273950[] = {TX(18766), TX(18767), listed({listed({Value(0.0), TX(18768)}), listed({Value(1.0), TX(18769)}), listed({Value(3.0), TX(18770)}), listed({Value(2.0), TX(18771)})}), get(get(G.S36_5579, NM(2361), SITE(181833)), NM(876), SITE(181834)), ({ Value t273951 = listed({TX(2), TX(18772), TX(18773), TX(18774)}); element(t273951, get(get(G.S36_5579, NM(2361), SITE(181835)), NM(876), SITE(181836))); })}; call(G.ask_5786, undefined, t273950, uint32_t(5)); }), ({ const Value t273952[] = {TX(18775), TX(18776), listed({TX(18777), TX(18551), TX(18778)}), get(get(G.S36_5579, NM(2361), SITE(181837)), NM(177), SITE(181838))}; call(G.ask_5786, undefined, t273952, uint32_t(4)); }), ({ const Value t273953[] = {TX(18779), TX(18780), listed({TX(18781), TX(18551), TX(18782)}), get(get(G.S36_5579, NM(2361), SITE(181839)), NM(299), SITE(181840)), TX(18783)}; call(G.ask_5786, undefined, t273953, uint32_t(5)); })});
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f26, "tunnelwall.js:20 fittings"},
{(const void*)w100, "leafwork.js:36 function"},
{(const void*)f239, "alpsview.js:27 X"},
{(const void*)f267, "window.js:20 box10"},
{(const void*)w281, "germanyland.js:114 r"},
{(const void*)f389, "road.js:46 joint3"},
{(const void*)f457, "roadfine.js:19 disc"},
{(const void*)f474, "roadcars.js:75 on13"},
{(const void*)f516, "massif.js:23 lit6"},
{(const void*)w521, "lampmap.js:14 patch"},
{(const void*)f533, "figure.js:156 alone"},
{(const void*)w569, "figure.js:207 bread"},
{(const void*)f659, "fauna.js:156 headAt"},
{(const void*)f671, "fauna.js:187 trace_"},
{(const void*)w790, "stationroom.js:97 function"},
{(const void*)g903, "stationlocal.js:53 function"}, {(const void*)w903, "stationlocal.js:53 function"},
{(const void*)w916, "stationlocal.js:60 function"},
{(const void*)g1058, "stationlocal.js:147 function"}, {(const void*)w1058, "stationlocal.js:147 function"},
{(const void*)g1329, "stationmoonrest.js:15 function"}, {(const void*)w1329, "stationmoonrest.js:15 function"},
{(const void*)g1336, "stationmoonrest.js:27 function"}, {(const void*)w1336, "stationmoonrest.js:27 function"},
{(const void*)w1508, "africabeasts.js:102 function"},
{(const void*)f1539, "bodylight.js:21 next"}, {(const void*)w1539, "bodylight.js:21 next"},
{(const void*)f1554, "carvents.js:51 wall4"},
{(const void*)f1576, "carart.js:1193 at14"},
{(const void*)f1657, "carart.js:1390 c2"},
{(const void*)f1668, "carart.js:1415 rimOf"},
{(const void*)w1695, "carart.js:1483 function"},
{(const void*)w1835, "groundwork.js:26 function"},
{(const void*)w1865, "roadpaint.js:48 function"},
{(const void*)f2221, "roadview.js:166 part"},
{(const void*)w2241, "roadview.js:183 function"},
{(const void*)f2288, "roadview.js:292 open11"}, {(const void*)w2288, "roadview.js:292 open11"},
{(const void*)w2456, "nevadaland.js:41 function"},
{(const void*)w2504, "nevadaland.js:129 function"},
{(const void*)w2529, "nevadaland.js:169 function"},
{(const void*)f2573, "nevadacity.js:154 r"}, {(const void*)w2573, "nevadacity.js:154 r"},
{(const void*)f2610, "africalittles.js:16 woman"},
{(const void*)w2654, "africaview.js:134 function"},
{(const void*)w2821, "asiaplaces.js:125 function"},
{(const void*)w2847, "africaplaces.js:52 function"},
{(const void*)w3005, "moonlock.js:46 function"},
{(const void*)f3036, "moontown.js:148 flyers"},
{(const void*)f3046, "mooncity.js:35 mirror5"},
{(const void*)w3079, "mooncity.js:82 function"},
{(const void*)f3137, "mooncity.js:131 welders"}, {(const void*)w3137, "mooncity.js:131 welders"},
{(const void*)f3184, "mooncity.js:192 G16"},
{(const void*)w3218, "mooncity.js:231 function"},
{(const void*)w3260, "moonsky.js:80 function"},
{(const void*)w3419, "japantokyo.js:15 function"},
{(const void*)w3443, "japantokyo.js:85 function"},
{(const void*)w3446, "japantokyo.js:97 function"},
{(const void*)f3573, "japansights.js:38 arcadegate"}, {(const void*)w3573, "japansights.js:38 arcadegate"},
{(const void*)f3578, "japansights.js:44 tunnelmouth"}, {(const void*)w3578, "japansights.js:44 tunnelmouth"},
{(const void*)w3620, "japanplaces.js:11 function"},
{(const void*)w3630, "japanroad.js:24 function"},
{(const void*)w3892, "mend.js:27 function"},
{(const void*)w4028, "form3.js:132 function"},
{(const void*)w4033, "form3.js:165 function"},
{(const void*)w4048, "form3.js:183 function"},
{(const void*)f4125, "loose.js:32 hash3"},
{(const void*)f4201, "meet.js:82 quad2"},
{(const void*)f4229, "meet.js:128 P14"},
{(const void*)w4262, "tokyo.js:35 function"},
{(const void*)w4291, "wetland.js:24 function"},
{(const void*)f4311, "skin.js:10 at14"},
{(const void*)f4507, "solid.js:114 at14"},
{(const void*)w4514, "solid.js:130 function"},
{(const void*)w4546, "solid.js:152 function"},
{(const void*)w4553, "traffic.js:26 lam"},
{(const void*)w4573, "traffic.js:57 function"},
{(const void*)f4611, "traffic.js:590 suited"},
{(const void*)w4655, "moonview.js:38 function"},
{(const void*)w4664, "rear.js:25 function"},
{(const void*)w4682, "room.js:84 function"},
{(const void*)f4743, "order.js:10 fun"}, {(const void*)w4743, "order.js:10 fun"},
{(const void*)w4768, "ground.js:34 function"},
{(const void*)f4830, "builder.js:101 door4"}, {(const void*)w4830, "builder.js:101 door4"},
{(const void*)w4848, "builder.js:125 function"},
{(const void*)f4870, "builder.js:18 cost"},
{(const void*)f4919, "builder.js:135 shelfGroup"}, {(const void*)w4919, "builder.js:135 shelfGroup"},
{(const void*)w5007, "career.js:352 function"},
{(const void*)w5397, "shopollie.js:89 function"},
{(const void*)w5403, "shopollie.js:93 function"},
{(const void*)f5437, "shopdrive.js:28 still9"}, {(const void*)w5437, "shopdrive.js:28 still9"},
{(const void*)w5496, "shophome.js:55 function"},
{(const void*)w5510, "shophome.js:61 function"},
{(const void*)w5541, "shophome.js:109 function"},
{(const void*)w5753, "shoppaint.js:52 function"},
{(const void*)w5786, "shopacts.js:48 function"},
{(const void*)w5808, "shopacts.js:76 function"},
{(const void*)w5836, "shopacts.js:133 function"},
{(const void*)f5906, "shopdeal.js:95 sold"},
{(const void*)f5992, "storynear.js:89 T4"},
{(const void*)f6022, "main.js:80 rebuild"},
{(const void*)w6048, "main.js:212 function"},
{(const void*)w6091, "main.js:635 send"},
{(const void*)w6132, "draw.js:6 F"},
{(const void*)w6174, "draw.js:123 function"},
{(const void*)w6194, "draw.js:183 setCar"},
{(const void*)w6313, "dials2.js:151 back"},
{(const void*)w6350, "dials2.js:245 back"},
{(const void*)w6388, "dials2.js:341 function"},
{(const void*)w6531, "dials.js:151 oilP"},
{(const void*)w6580, "dials.js:276 pos"},
{(const void*)w6827, "clocks.js:220 chief"},
{(const void*)w6910, "report.js:27 start"},
{(const void*)w6930, "beat.js:9 constructor"},
{(const void*)w7001, "motion.js:104 soft"},
{(const void*)w7158, "germanyview.js:57 rowers"},
{(const void*)w7200, "germanchurches.js:7 clock"},
{(const void*)f7301, "alpsview.js:41 q2"},
{(const void*)w7355, "alpsview.js:129 fountain"},
{(const void*)w7357, "alpsview.js:130 function"},
{(const void*)w7365, "alpsview.js:139 sleigh"},
{(const void*)w7381, "alpsview.js:154 climbers"},
{(const void*)w7425, "germanysights.js:75 onionchurch"},
{(const void*)w7500, "germanyland.js:28 function"},
{(const void*)w7517, "germanyland.js:52 court"},
{(const void*)w7570, "germanyregions.js:7 day"},
{(const void*)w7663, "europe.js:15 terrace"},
{(const void*)w7763, "roaddrivers.js:70 bell"},
{(const void*)w7914, "roadhand.js:13 lane"},
{(const void*)w8003, "traffic.js:73 patience"},
{(const void*)w8050, "figure.js:25 lick"},
{(const void*)w8074, "figure.js:50 lie"},
{(const void*)w8102, "figure.js:78 punch"},
{(const void*)w8125, "figure.js:101 cradle"},
{(const void*)w8252, "roadside.js:67 fits"},
{(const void*)w8374, "roadstop.js:129 function"},
{(const void*)g8431, "stationlocal.js:23 function"}, {(const void*)w8431, "stationlocal.js:23 function"},
{(const void*)g8482, "stationplays.js:72 function"}, {(const void*)w8482, "stationplays.js:72 function"},
{(const void*)g8556, "stationplays.js:117 function"}, {(const void*)w8556, "stationplays.js:117 function"},
{(const void*)w8637, "stationlife.js:105 start"},
{(const void*)w8668, "stationlife.js:150 stories"},
{(const void*)w8859, "roadherd.js:29 step"},
{(const void*)f8862, "roadherd.js:40 see3"},
{(const void*)w8871, "roadherd.js:63 function"},
{(const void*)w8943, "carart.js:1213 make3"},
{(const void*)w9126, "roadage.js:81 function"},
{(const void*)w9128, "roadage.js:81 function"},
{(const void*)w9157, "roadage.js:120 function"},
{(const void*)w9213, "cloudpaint.js:117 function"},
{(const void*)w9326, "wild.js:8 when"},
{(const void*)w9476, "weatherview.js:169 stones"},
{(const void*)w9499, "shopthings.js:32 d"},
{(const void*)w9544, "shopthings.js:106 function"},
{(const void*)w9554, "shopthings.js:117 plate2"},
{(const void*)w9591, "shopwrecks.js:6 hex2"},
{(const void*)w9850, "alpssights.js:84 vinehamlet"},
{(const void*)w9872, "alpsvillage.js:7 out3"},
{(const void*)w9934, "alpsland.js:18 single"},
{(const void*)w10116, "nevadaview.js:38 creosote"},
{(const void*)w10141, "nevadaview.js:163 function"},
{(const void*)w10257, "nevadaland.js:16 slickrock"},
{(const void*)w10473, "nevadasights.js:123 hangars"},
{(const void*)w10502, "nevadasights.js:155 haybarn"},
{(const void*)w10560, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10576, "nevadalittles.js:80 function"},
{(const void*)w10591, "nevadalittles.js:99 golfcart"},
{(const void*)w10611, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10695, "nevadacity.js:51 function"},
{(const void*)w10787, "africaplants.js:30 protea"},
{(const void*)w10843, "africalittles.js:31 gnus"},
{(const void*)w10868, "africalittles.js:44 each"},
{(const void*)w10973, "africaview.js:40 gate"},
{(const void*)w10993, "africaview.js:59 pitch"},
{(const void*)w11059, "stalls.js:24 function"},
{(const void*)w11131, "africamarket.js:84 function"},
{(const void*)w11194, "asiaview.js:197 washing"},
{(const void*)w11434, "africaplaces.js:27 atlas"},
{(const void*)w11481, "africaplaces.js:164 claymosque"},
{(const void*)w11552, "africa.js:14 plain4"},
{(const void*)w11569, "africa.js:47 snow"},
{(const void*)w11585, "africa.js:102 species"},
{(const void*)w11609, "asiabazaar.js:8 sit"},
{(const void*)w11682, "asia.js:5 night5"},
{(const void*)w11760, "floridaview.js:31 seaoats"},
{(const void*)w11804, "floridaview.js:178 function"},
{(const void*)w11877, "floridaview.js:262 evac"},
{(const void*)w11923, "floridaplaces.js:7 PT3"},
{(const void*)w11940, "floridaplaces.js:30 dunes2"},
{(const void*)w11946, "floridaplaces.js:40 springs"},
{(const void*)f12055, "floridaplaces.js:240 Q2"},
{(const void*)w12111, "floridacity.js:9 function"},
{(const void*)w12119, "floridacity.js:25 shade"},
{(const void*)f12130, "floridacity.js:48 r"},
{(const void*)w12258, "moonstamp.js:29 green"},
{(const void*)f12295, "moonstamp.js:82 r"},
{(const void*)w12375, "moontown.js:105 pong"},
{(const void*)w12432, "mooncity.js:123 look"},
{(const void*)w12454, "mooncity.js:240 s"},
{(const void*)w12477, "moonlockview.js:10 tone"},
{(const void*)w12538, "moonsights.js:24 crash"},
{(const void*)w12571, "moonstation.js:68 lampsUnder"},
{(const void*)w12585, "moonrest.js:46 resting2"},
{(const void*)w12599, "dreamview.js:25 leap2"},
{(const void*)w12671, "dream.js:21 species"},
{(const void*)f12776, "japantokyo.js:22 y"},
{(const void*)w12920, "japanplaces.js:88 passhouse"},
{(const void*)w12969, "japanlittles.js:59 function"},
{(const void*)w13012, "japanlittles.js:98 potplants"},
{(const void*)w13079, "japancars.js:40 price"},
{(const void*)w13187, "stamps.js:48 sizeOf"},
{(const void*)f13231, "rails.js:28 end"},
{(const void*)w13252, "rails.js:74 function"},
{(const void*)w13357, "sites.js:118 steps"},
{(const void*)w13524, "moon.js:26 function"},
{(const void*)f13605, "moon.js:111 r0"}, {(const void*)w13605, "moon.js:111 r0"},
{(const void*)f13639, "moon.js:131 rib"},
{(const void*)w13642, "moon.js:133 function"},
{(const void*)w13660, "moon.js:150 height"},
{(const void*)w13852, "meet.js:1 near"},
{(const void*)w13862, "lineup.js:27 constructor"},
{(const void*)w13904, "meet.js:76 boards9"},
{(const void*)f14003, "scene.js:112 G16"},
{(const void*)w14041, "scene.js:130 function"},
{(const void*)w14193, "scene.js:303 function"},
{(const void*)w14232, "sky.js:27 constructor"},
{(const void*)w14362, "traffic.js:132 over"},
{(const void*)w14476, "traffic.js:324 back"},
{(const void*)w14478, "traffic.js:341 sheets"},
{(const void*)w14485, "traffic.js:351 deck3"},
{(const void*)w14535, "traffic.js:436 lamps"},
{(const void*)w14744, "eight.js:439 draw"},
{(const void*)w14810, "young.js:46 tube6"},
{(const void*)w14824, "young.js:237 front"},
{(const void*)w14839, "young.js:400 front"},
{(const void*)w14844, "young.js:441 function"},
{(const void*)w14966, "icons.js:15 function"},
{(const void*)w15047, "cars3.js:42 rear"},
{(const void*)w15109, "cars2.js:150 function"},
{(const void*)w15157, "groupc.js:84 rear"},
{(const void*)w15166, "groupc.js:203 draw"},
{(const void*)w15172, "hoods.js:11 pale"},
{(const void*)w15225, "hoods.js:87 function"},
{(const void*)w15240, "hoods.js:102 draw"},
{(const void*)w15313, "maker.js:6 mesh"},
{(const void*)w15454, "folk.js:27 draw"},
{(const void*)w15577, "view.js:34 sure"},
{(const void*)w15704, "young.js:27 door"},
{(const void*)w15729, "eight.js:20 door"},
{(const void*)f15745, "eight.js:94 tube7"},
{(const void*)w15749, "icons.js:10 door"},
{(const void*)w15866, "heat.js:12 function"},
{(const void*)w15873, "scene.js:21 P13"},
{(const void*)w15987, "scene.js:407 function"},
{(const void*)w15995, "scene.js:464 broken"},
{(const void*)w16077, "crash.js:44 step"},
{(const void*)w16212, "profile.js:4 pre"},
{(const void*)w16262, "garage.js:47 function"},
{(const void*)w16291, "ground.js:20 bears2"},
{(const void*)w16381, "crowd.js:260 function"},
{(const void*)w16399, "crowd.js:287 fade"},
{(const void*)w16470, "surroundlife.js:68 function"},
{(const void*)w16603, "surroundlife.js:202 function"},
{(const void*)w16617, "surroundlife.js:210 function"},
{(const void*)w16621, "surroundlife.js:210 function"},
{(const void*)w16716, "surround.js:116 function"},
{(const void*)w16776, "surround.js:166 function"},
{(const void*)w16789, "surround.js:186 function"},
{(const void*)w16844, "surround.js:263 one8"},
{(const void*)w16859, "surround.js:293 function"},
{(const void*)w16916, "station.js:137 recall"},
{(const void*)w16955, "station.js:207 function"},
{(const void*)w17001, "announcer.js:23 recall"},
{(const void*)w17062, "announcer.js:82 function"},
{(const void*)w17163, "stage.js:122 say5"},
{(const void*)w17164, "stage.js:126 drums"},
{(const void*)w17229, "venue.js:88 function"},
{(const void*)w17269, "venue.js:128 function"},
{(const void*)w17330, "roadaid.js:8 clamp24"},
{(const void*)w17421, "tour.js:168 frame"},
{(const void*)w17483, "pad.js:20 layout3"},
{(const void*)w17495, "pad.js:32 function"},
{(const void*)w17587, "story.js:115 only"},
{(const void*)w17588, "story.js:115 tease"},
{(const void*)w17616, "story.js:163 log"},
{(const void*)w17690, "story.js:294 act"},
{(const void*)w17696, "story.js:305 then"},
{(const void*)w17754, "story.js:403 act"},
{(const void*)w17848, "career.js:81 bikey"},
{(const void*)w17891, "career.js:213 forNew"},
{(const void*)w17900, "career.js:237 atHome"},
{(const void*)w17912, "career.js:245 function"},
{(const void*)w17978, "career.js:407 function"},
{(const void*)w18004, "career.js:483 fit"},
{(const void*)w18221, "career.js:724 otherBuilder"},
{(const void*)w18222, "career.js:724 function"},
{(const void*)w18239, "career.js:895 function"},
{(const void*)w18245, "career.js:909 dayOf3"},
{(const void*)w18531, "shoprudy.js:76 pumping"},
{(const void*)w18612, "shopollie.js:1 DIM"},
{(const void*)w18944, "shophome.js:90 function"},
{(const void*)w18948, "shophome.js:92 function"},
{(const void*)w18961, "shophome.js:97 function"},
{(const void*)w18967, "shophome.js:100 function"},
{(const void*)w19042, "shopshed.js:41 still"},
{(const void*)w19059, "shopshed.js:55 plan"},
{(const void*)w19081, "shopshed.js:80 state"},
{(const void*)w19108, "shopshed.js:107 offer"},
{(const void*)w19288, "shoplife.js:45 function"},
{(const void*)w19295, "shoplife.js:46 function"},
{(const void*)w19340, "shopvoice.js:44 part"},
{(const void*)w19365, "shopsound.js:23 duck"},
{(const void*)w19493, "shop.js:107 function"},
{(const void*)w19546, "shopview.js:44 function"},
{(const void*)w19648, "shopfilm.js:31 frame"},
{(const void*)w19712, "firstplaces.js:79 function"},
{(const void*)w19760, "firstplaces.js:158 function"},
{(const void*)f19829, "firstevening.js:140 wob"},
{(const void*)w19831, "firstevening.js:143 function"},
{(const void*)w19845, "firstevening.js:163 mug"},
{(const void*)w19928, "tin.js:86 function"},
{(const void*)w20002, "weekcard.js:27 auto"},
{(const void*)w20013, "weekcard.js:37 pumpAt"},
{(const void*)w20036, "weekcard.js:76 starter"},
{(const void*)w20146, "weekcard.js:151 function"},
{(const void*)w20228, "weekcard.js:214 function"},
{(const void*)w20313, "storyart.js:90 function"},
{(const void*)w20437, "storyart.js:143 over"},
{(const void*)f20442, "storyart.js:145 at14"},
{(const void*)w20496, "storyart.js:183 function"},
{(const void*)w20528, "storyart.js:194 function"},
{(const void*)w20535, "storyart.js:195 over"},
{(const void*)w20572, "storyart.js:209 teonear"},
{(const void*)w20663, "storyart.js:273 function"},
{(const void*)w20685, "storyview.js:62 function"},
{(const void*)w20766, "careerview.js:141 function"},
{(const void*)w20817, "careerview.js:197 function"},
{(const void*)w20890, "careerview.js:264 function"},
{(const void*)w20961, "main.js:132 function"},
{(const void*)w20967, "main.js:172 function"},
{(const void*)w21139, "main.js:366 function"},
{(const void*)w21164, "main.js:386 onScreen"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
