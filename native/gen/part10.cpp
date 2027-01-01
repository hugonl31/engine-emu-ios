#include "game.hpp"
// plainOf 9404
Value f35(Value sh4_8895, Value far8_8896) { Globals& G = *now_; if (missing(far8_8896)) far8_8896 = Value(false); 
Value kept17_8897 = (truthy(far8_8896) ? G.roughs_286 : G.plains_285);
Value p_8898 = ({ const Value t475 = kept17_8897; ({ const Value t476[] = {sh4_8895}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8898; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8898;
}
(void)({ const Value t478 = kept17_8897; ({ const Value t479[] = {sh4_8895, (p_8898 = sh4_8895)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8899 = get(sh4_8895, NM(51), SITE(243));
if ((!truthy(all6_8899) || less(lengthOf(all6_8899, SITE(244)), Value(4.0), 0))) {
return p_8898;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8899}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8900 = element(t481, 0.0); Value x12_8901 = element(t481, 1.0); Value y02_8902 = element(t481, 2.0); Value y12_8903 = element(t481, 3.0); double G23_8904 = ({ double t483 = ({ double t482 = (num(y12_8903) - num(y02_8902)); Jmax(t482, ((num(x12_8901) - num(x02_8900)) * 0.7)); }); (t483 / (truthy(far8_8896) ? 40.0 : G.FINE__287)); });
if (!(G23_8904 > 0.0)) {
return p_8898;
}
double W9_8905 = (std::ceil(((num(x12_8901) - num(x02_8900)) / G23_8904)) + 2.0); double H7_8906 = (std::ceil(((num(y12_8903) - num(y02_8902)) / G23_8904)) + 2.0); Value M7_8907 = ({ const Value t484[] = {Value((W9_8905 * H7_8906))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8899); t485.next();) { Value l_8911 = t485.now();
{ double j_8912 = 1.0;
for (; (j_8912 < (H7_8906 - 1.0)); (j_8912 = (j_8912 + 1.0))) {
{
Value y_8913 = add(y02_8902, Value(((j_8912 - 0.5) * G23_8904))); Value c2_8914 = Value(array());
{ double i_8915 = 0.0; double k_8916 = (num(lengthOf(l_8911, SITE(246))) - 1.0);
for (; ({ double t489 = i_8915; less(Value(t489), lengthOf(l_8911, SITE(247)), 0); }); (void)(k_8916 = ({ const double t487 = i_8915; i_8915 = (t487 + 1.0); t487; }))) {
{
Value a2_8917 = element(l_8911, k_8916); Value b_8918 = element(l_8911, i_8915);
if (({ bool t490 = less(element(a2_8917, 1.0), y_8913, 1); !(t490 == less(element(b_8918, 1.0), y_8913, 1)); })) {
(void)({ const Value t491 = c2_8914; ({ const Value t492[] = {({ Value t497 = element(a2_8917, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8918, 0.0); (num(t493) - num(element(a2_8917, 0.0))); }); (t494 * (num(y_8913) - num(element(a2_8917, 1.0)))); }); (t496 / ({ Value t495 = element(b_8918, 1.0); (num(t495) - num(element(a2_8917, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8914; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8921 = 0.0;
for (; ({ double t501 = (e_8921 + 1.0); less(Value(t501), lengthOf(c2_8914, SITE(250)), 0); }); (void)(e_8921 = (e_8921 + 2.0))) {
{
double a2_8922 = (((num(element(c2_8914, e_8921)) - num(x02_8900)) / G23_8904) + 0.5); double b_8923 = (((num(element(c2_8914, (e_8921 + 1.0))) - num(x02_8900)) / G23_8904) + 0.5);
double m3_8924 = std::ceil(a2_8922); double n4_8925 = (std::ceil(b_8923) - 1.0);
if (({ double t502 = n4_8925; (t502 < m3_8924); })) {
(void)(m3_8924 = (n4_8925 = Jround(((a2_8922 + b_8923) / 2.0))));
}
{ double i_8926 = Jmax(1.0, m3_8924);
for (; ({ double t504 = i_8926; (t504 <= Jmin((W9_8905 - 2.0), n4_8925)); }); (i_8926 = (i_8926 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8907, Value(({ double t505 = (j_8912 * W9_8905); (t505 + i_8926); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8908 = Value(array());
if (!f39(M7_8907, W9_8905, H7_8906, 1.0, (W9_8905 - 1.0), out10_8908, 0.0)) {
return p_8898;
}
Value n3_8909 = Value(0.0); Value was_8910 = Value(0.0);
for (Walk t507(out10_8908); t507.next();) { Value l_8927 = t507.now();
(void)(n3_8909 = ({ Value t508 = n3_8909; add(t508, add(lengthOf(l_8927, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8899); t509.next();) { Value l_8928 = t509.now();
(void)(was_8910 = ({ Value t510 = was_8910; add(t510, add(lengthOf(l_8928, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8909; less(t511, Value((num(was_8910) * 0.8)), 1); })) {
return p_8898;
}
(void)(p_8898 = made(SHAPE(3), {({ const Value t512 = out10_8908; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8900, Value(G23_8904), y02_8902}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8898, NM(51), SITE(254))); t514.next();) { Value l_8932 = t514.now();
{
double a2_8933 = 0.0;
{ double i_8934 = 0.0; double j_8935 = (num(lengthOf(l_8932, SITE(255))) - 1.0);
for (; ({ double t517 = i_8934; less(Value(t517), lengthOf(l_8932, SITE(256)), 0); }); (void)(j_8935 = ({ const double t515 = i_8934; i_8934 = (t515 + 1.0); t515; }))) {
(void)(a2_8933 = ({ double t521 = a2_8933; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8932, j_8935), 0.0); (num(t518) * num(element(element(l_8932, i_8934), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8932, i_8934), 0.0); (num(t519) * num(element(element(l_8932, j_8935), 1.0))); })); })); }));
} }
if ((a2_8933 > 0.0)) {
(void)({ const Value t522 = l_8932; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8897; ({ const Value t524[] = {sh4_8895, p_8898}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8898;
}
// function 18551
Value w156(const Call& c) { (void)c;   const Value f3_9634 = c.fn->held_()[0];  Value L5_9635 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9635, 0.0), 0.0); less(t2136, element(element(L5_9635, (num(lengthOf(L5_9635, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9635); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9635), get(f3_9634, NM(152), SITE(972)), get(f3_9634, NM(209), SITE(973))});
}
// function 23637
Value w271(const Call& c) { (void)c;   const Value star3_10544 = c.fn->held_()[0]; const Value f3_10584 = c.fn->held_()[1];  Value v_10587 = c[0]; Value k_10588 = c[1]; 
return ({ const Value t3703 = get(star3_10544, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10588) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10587}; call(f3_10584, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// hollow 24249
Value f323(Value q2_10904, double inward_10905, Value ctx_10745, Value rgb12_10783, Value base11_10773, double fin2_10760, double u_10771) { 
Value g_10906 = ({ const Value t4580 = ctx_10745; ({ const Value t4581[] = {Value(0.0), get(q2_10904, NM(369), SITE(2605)), Value(0.0), get(q2_10904, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10907 = glue({TX(218), rgb12_10783, TX(1), Value((truthy(inward_10905) ? 0.2 : 0.3)), TX(22)}); Value down5_10908 = glue({TX(363), Value((truthy(inward_10905) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10906; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10905) ? down5_10908 : up6_10907)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10906; ({ const Value t4585[] = {Value((truthy(inward_10905) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10906; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10905) ? up6_10907 : down5_10908)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10773) * fin2_10760); set(ctx_10745, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10906; set(ctx_10745, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10745; ({ const Value t4591[] = {get(q2_10904, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10905)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10760)), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4592 = TX(373); set(ctx_10745, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10745; ({ const Value t4594[] = {get(q2_10904, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// through 24769
Value f338(Value sp_11027, double r4_11028, Value blur3_11029, double turn8_11030, Value ctx_10745, Value tone3_10763, double u_10771, Value base11_10773, Value lv_10758, double fin2_10760, Value P15_10762) { Globals& G = *now_; 
Value m3_11031 = get(sp_11027, NM(346), SITE(3097)); Value line10_11035 = TX(397); bool fine2_11036 = ((r4_11028 * u_10771) > G.NEAR_677);

if (truthy(blur3_11029)) {
{
(void)({ const Value t5223 = ctx_10745; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10745; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11028 - num(get(m3_11031, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11031, NM(347), SITE(3101))) ? TX(418) : f350(P15_10762))}; call(tone3_10763, undefined, t5226, uint32_t(1)); }); set(ctx_10745, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10773) * (truthy(get(m3_11031, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11029)); set(ctx_10745, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10745; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11031, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11031, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11031, fine2_11036, base11_10773, ctx_10745, line10_11035, lv_10758, tone3_10763, fin2_10760, blur3_11029, turn8_11030, u_10771);
}
if (truthy(get(m3_11031, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10745; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10745; ({ const Value t5233[] = {Value(r4_11028), Value(r4_11028)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10763, undefined, t5234, uint32_t(1)); }); set(ctx_10745, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10773) * (fine2_11036 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11029) * 0.9))); }); set(ctx_10745, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10758, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10763, undefined, t5238, uint32_t(1)); }); set(ctx_10745, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10771)) / r4_11028); set(ctx_10745, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10745; ({ const Value t5242[] = {element(sp_11027, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10763, undefined, t5243, uint32_t(1)); }); set(ctx_10745, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10771)) / r4_11028); set(ctx_10745, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10745; ({ const Value t5247[] = {element(sp_11027, (fine2_11036 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10745; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10745; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10745; ({ const Value t5251[] = {Value(r4_11028), Value(r4_11028)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10762), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10762), ({ const Value t5253[] = {f350(P15_10762), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10745, tone3_10763); set(ctx_10745, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10773) * (1.0 - (num(blur3_11029) * 0.85))); set(ctx_10745, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10745; ({ const Value t5257[] = {get(m3_11031, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10762)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10763, undefined, t5258, uint32_t(1)); }) : line10_11035); set(ctx_10745, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10758, Value(2.0)) ? 0.8 : 0.6) / (u_10771 * r4_11028)); set(ctx_10745, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10773) * 0.8); (t5262 * (1.0 - num(blur3_11029))); }); set(ctx_10745, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10745; ({ const Value t5265[] = {get(m3_11031, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10745; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11031, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11031, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11031, fine2_11036, base11_10773, ctx_10745, line10_11035, lv_10758, tone3_10763, fin2_10760, blur3_11029, turn8_11030, u_10771);
}
(void)f339(Value(function(w345, "", 0, {m3_11031, Value(r4_11028), base11_10773, ctx_10745, lv_10758, tone3_10763, line10_11035, Value(fine2_11036), P15_10762, Value(u_10771)}, 2)), ctx_10745, turn8_11030);
return undefined;
}
// function 25260
Value w362(const Call& c) { (void)c;     Value t_11146 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11146; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// draw 37314
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_11240 = c.fn->held_()[0]; const Value far8_11241 = c.fn->held_()[1]; const Value q2_11238 = c.fn->held_()[2]; const Value P15_11236 = c.fn->held_()[3];  Value tall2_11255 = c[0]; 
(void)({ const Value t5793 = tall2_11255; set(near14_11240, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11241)) {
(void)({ const Value t5794 = tall2_11255; set(far8_11241, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11238; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11236, near14_11240, far8_11241}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11241)) {
(void)({ const Value t5800[] = {far8_11241, q2_11238, P15_11236, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near14_11240, q2_11238, P15_11236, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// carLies 39281
Value f443(Value D11_11718, Value ground8_11719, Value X_11720, Value z_11721, double len3_11722, Value dir_11723, double near14_11724, double soft9_11725, double foot8_11726) { Globals& G = *now_; if (missing(soft9_11725)) soft9_11725 = 0.0; if (missing(foot8_11726)) foot8_11726 = 0.0; 
double high4_11727 = ((len3_11722 > 7.0) ? 3.4 : ((len3_11722 < 3.0) ? 0.95 : 1.0)); Value o_11728 = Value(array());
for (Walk t6486(listed({Value((-0.82)), Value(0.82)})); t6486.next();) { Value side8_11729 = t6486.now();
{
for (Walk t6487(((len3_11722 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t6487.next();) { Value e_11730 = t6487.now();
{
double dz_11731 = ((num(side8_11729) * (((len3_11722 > 7.0) || (std::fabs(num(e_11730)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_11729)) * foot8_11726)); Value a2_11732 = add(add(X_11720, Value((num(e_11730) * len3_11722))), Value((Jsign(num(e_11730)) * foot8_11726)));
(void)({ const Value t6488 = o_11728; ({ const Value t6489[] = {listed({a2_11732, ({ const Value t6490[] = {a2_11732, add(z_11721, Value(dz_11731))}; call(ground8_11719, undefined, t6490, uint32_t(2)); }), Value(Jmax(near14_11724, num(add(z_11721, Value(dz_11731)))))})}; invoke(t6488, NM(2), SITE(4071), t6489, uint32_t(1)); }); });
}
}
for (Walk t6491(((len3_11722 > 7.0) ? G.BOX3_1130 : G.CAR2_1129)); t6491.next();) { const Value t6492 = listOf(t6491.now()); Value u_11733 = element(t6492, 0.0); Value h4_11734 = element(t6492, 1.0);
{
double dz_11735 = (num(side8_11729) * (((len3_11722 > 7.0) || (std::fabs(num(u_11733)) < 0.45)) ? 1.0 : 0.55));
double T6_11736 = (num(h4_11734) * high4_11727); double r4_11737 = (foot8_11726 + ((soft9_11725 * T6_11736) * Jhypot(1.0, num(get(D11_11718, NM(117), SITE(4072)))))); Value a2_11738 = ({ Value t6494 = ({ Value t6493 = add(X_11720, Value(((num(u_11733) * len3_11722) * num(dir_11723)))); add(t6493, Value((num(get(D11_11718, NM(7), SITE(4073))) * T6_11736))); }); add(t6494, Value((Jsign((num(u_11733) * num(dir_11723))) * r4_11737))); }); double b_11739 = Jmax(near14_11724, num(add(({ Value t6495 = add(z_11721, Value(dz_11735)); add(t6495, Value((num(get(D11_11718, NM(493), SITE(4074))) * T6_11736))); }), Value((Jsign(num(side8_11729)) * r4_11737)))));
(void)({ const Value t6496 = o_11728; ({ const Value t6497[] = {listed({a2_11738, ({ const Value t6498[] = {a2_11738, Value(b_11739)}; call(ground8_11719, undefined, t6498, uint32_t(2)); }), Value(b_11739)})}; invoke(t6496, NM(2), SITE(4075), t6497, uint32_t(1)); }); });
}
}
}
}
return o_11728;
}
// path 39625
Value w482(const Call& c) { (void)c;   const Value c2_11908 = c.fn->held_()[0]; const Value X_11919 = c.fn->held_()[1]; const Value Y_11920 = c.fn->held_()[2]; const Value x_11915 = c.fn->held_()[3]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11913 = num(c.fn->held_()[5]); const Value dir_11914 = c.fn->held_()[6]; const double y_11916 = num(c.fn->held_()[7]);  Value l_11932 = c[0]; 
(void)({ const Value t6727 = c2_11908; invoke(t6727, NM(119), SITE(4214), nullptr, uint32_t(0)); });
{ double i_11933 = 0.0;
for (; ({ double t6729 = i_11933; less(Value(t6729), lengthOf(l_11932, SITE(4215)), 0); }); (i_11933 = (i_11933 + 1.0))) {
(void)({ const Value t6730 = c2_11908; const Value t6731 = element(t6730, (truthy(i_11933) ? TX(257) : TX(258))); ({ const Value t6732[] = {f478(element(element(l_11932, i_11933), 0.0), x_11915, ox_11925, m3_11913, dir_11914), Value(f479(element(element(l_11932, i_11933), 1.0), y_11916, m3_11913))}; call(t6731, t6730, t6732, uint32_t(2)); }); });
} }
(void)({ const Value t6733 = c2_11908; invoke(t6733, NM(277), SITE(4216), nullptr, uint32_t(0)); });
return undefined;
}
// cover 39951
bool f511(Value K2_12176, Value z_12177, Value i0_12178, Value N8_12179, Value x02_12180, Value dx_12181, Value SP_12182, Value Y_12183, Value col_12184, Value share9_12185, double al_12186) { Globals& G = *now_; if (missing(al_12186)) al_12186 = 1.0; 
const Value t7218 = K2_12176; needObject(t7218); Value c2_12187 = get(t7218, NM(186), SITE(4464)); Value css12_12188 = get(t7218, NM(555), SITE(4465)); Value q2_12189 = ({ const Value t7219 = K2_12176; ({ const Value t7220[] = {z_12177, ({ const Value t7221 = K2_12176; ({ const Value t7222[] = {({ const Value t7223 = get(K2_12176, NM(207), SITE(4466)); ({ const Value t7224[] = {col_12184}; invoke(t7223, NM(193), SITE(4467), t7224, uint32_t(1)); }); }), Value(0.8)}; invoke(t7221, NM(584), SITE(4468), t7222, uint32_t(2)); }); })}; invoke(t7219, NM(372), SITE(4469), t7220, uint32_t(2)); }); }); Value g_12190 = ({ const Value t7225 = c2_12187; ({ const Value t7226[] = {x02_12180, Value(0.0), add(x02_12180, Value(((num(N8_12179) - 1.0) * num(SP_12182)))), Value(0.0)}; invoke(t7225, NM(301), SITE(4470), t7226, uint32_t(4)); }); });
double any2_12191 = 0.0;
{ double e_12192 = 0.0;
for (; (e_12192 <= 12.0); (e_12192 = (e_12192 + 1.0))) {
{
Value v_12193 = ({ const Value t7228[] = {({ const Value t7229[] = {Value((num(add(i0_12178, Value(({ double t7230 = (e_12192 / 12.0); (t7230 * (num(N8_12179) - 1.0)); })))) * num(dx_12181)))}; call(share9_12185, undefined, t7229, uint32_t(1)); })}; call(G.clamp4_264, undefined, t7228, uint32_t(1)); });
(void)(any2_12191 = Jmax(any2_12191, num(v_12193)));
(void)({ const Value t7231 = g_12190; ({ const Value t7232[] = {Value((e_12192 / 12.0)), ({ const Value t7233[] = {q2_12189, Value((num(v_12193) * al_12186))}; call(css12_12188, undefined, t7233, uint32_t(2)); })}; invoke(t7231, NM(45), SITE(4471), t7232, uint32_t(2)); }); });
}
} }
if ((any2_12191 < 0.01)) {
return false;
}
(void)({ const Value t7234 = c2_12187; invoke(t7234, NM(119), SITE(4472), nullptr, uint32_t(0)); });
{ double i_12194 = 0.0;
for (; less(Value(i_12194), N8_12179, 0); (i_12194 = (i_12194 + 1.0))) {
(void)({ const Value t7236 = c2_12187; ({ const Value t7237[] = {add(x02_12180, Value((i_12194 * num(SP_12182)))), element(Y_12183, i_12194)}; invoke(t7236, NM(276), SITE(4473), t7237, uint32_t(2)); }); });
} }
(void)({ const Value t7238 = c2_12187; ({ const Value t7239[] = {add(x02_12180, Value(((num(N8_12179) - 1.0) * num(SP_12182)))), add(get(K2_12176, NM(591), SITE(4474)), Value(2.0))}; invoke(t7238, NM(276), SITE(4475), t7239, uint32_t(2)); }); });
(void)({ const Value t7240 = c2_12187; ({ const Value t7241[] = {x02_12180, add(get(K2_12176, NM(591), SITE(4476)), Value(2.0))}; invoke(t7240, NM(276), SITE(4477), t7241, uint32_t(2)); }); });
(void)({ const Value t7242 = c2_12187; invoke(t7242, NM(277), SITE(4478), nullptr, uint32_t(0)); });
(void)({ const Value t7243 = g_12190; set(c2_12187, NM(27), t7243, SITE(4479)); t7243; });
(void)({ const Value t7244 = c2_12187; invoke(t7244, NM(204), SITE(4480), nullptr, uint32_t(0)); });
return true;
}
// r4 41548
Value f571(double n4_12745, double i_12737) { Globals& G = *now_; 
return ({ const Value t8288[] = {Value(i_12737), Value(n4_12745), Value(31.0)}; call(G.hash_268, undefined, t8288, uint32_t(3)); });
}
// form2 43525
Value f601(Value l_12977, Value q2_12978, Value c2_12919, Value at19_12971) { 
(void)({ const Value t8956 = c2_12919; invoke(t8956, NM(119), SITE(5590), nullptr, uint32_t(0)); });
for (Walk t8957(l_12977); t8957.next();) { Value p_12979 = t8957.now();
(void)({ const Value t8958 = c2_12919; ({ Arr* t8959 = array(1); spread(t8959, ({ Arr* t8960 = array(1); spread(t8960, p_12979); const Value t8960r = call(at19_12971, undefined, t8960->a, uint32_t(t8960->n)); keep(t8960); t8960r; })); const Value t8959r = invoke(t8958, NM(276), SITE(5591), t8959->a, uint32_t(t8959->n)); keep(t8959); t8959r; }); });
}
(void)({ const Value t8961 = c2_12919; invoke(t8961, NM(277), SITE(5592), nullptr, uint32_t(0)); });
(void)({ const Value t8962 = q2_12978; set(c2_12919, NM(27), t8962, SITE(5593)); t8962; });
(void)({ const Value t8963 = c2_12919; invoke(t8963, NM(204), SITE(5594), nullptr, uint32_t(0)); });
return undefined;
}
// function 46448
Value w637(const Call& c) { (void)c;   const Value w_13241 = c.fn->held_()[0];  const Value t9712 = listOf(c[0]); Value a2_13276 = element(t9712, 0.0); Value b_13277 = element(t9712, 1.0); 
return listed({Value((num(w_13241) - num(a2_13276))), b_13277});
}
// tops2 49038
Value f790(Value a2_14005, Value b_14006, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { 
Value out10_14007 = Value(array());
Value c2_14008 = f783(a2_14005, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492);
{ double n3_14009 = 0.0;
for (; truthy(({ const bool t10904 = (n3_14009 < 9.0); !t10904 ? Value(t10904) : c2_14008; })); (n3_14009 = (n3_14009 + 1.0))) {
{
Value l_14010 = get(c2_14008, NM(728), SITE(6836));
{ double i_14011 = 0.0;
for (; ({ double t10906 = i_14011; less(Value(t10906), lengthOf(l_14010, SITE(6837)), 0); }); (i_14011 = (i_14011 + 1.0))) {
{
Value x02_14012 = ({ Value t10907 = get(c2_14008, NM(486), SITE(6838)); add(t10907, get(element(l_14010, i_14011), NM(7), SITE(6839))); }); Value x12_14013 = (({ double t10909 = (i_14011 + 1.0); less(Value(t10909), lengthOf(l_14010, SITE(6843)), 0); }) ? ({ Value t10908 = get(c2_14008, NM(486), SITE(6840)); add(t10908, get(element(l_14010, (i_14011 + 1.0)), NM(7), SITE(6841))); }) : get(c2_14008, NM(101), SITE(6842)));
if ((less(x12_14013, a2_14005, 2) || less(x02_14012, b_14006, 3))) {
continue;
}
Value made6_14014 = ({ const Value t10910 = get(element(l_14010, i_14011), NM(93), SITE(6844)); truthy(t10910) ? t10910 : (equal(get(element(l_14010, i_14011), NM(91), SITE(6845)), TX(641)) ? TX(641) : TX(43)); }); Value q2_14015 = ({ const Value t10911 = out10_14007; ({ const Value t10912[] = {Value((-1.0))}; invoke(t10911, NM(81), SITE(6846), t10912, uint32_t(1)); }); });
if (truthy(({ const Value t10914 = ({ const Value t10913 = q2_14015; !truthy(t10913) ? t10913 : Value(equal(get(q2_14015, NM(93), SITE(6847)), made6_14014)); }); !truthy(t10914) ? t10914 : Value(!equal(made6_14014, TX(46))); }))) {
(void)({ const Value t10915 = x12_14013; set(q2_14015, NM(129), t10915, SITE(6848)); t10915; });
} else {
(void)({ const Value t10916 = out10_14007; ({ const Value t10917[] = {made(SHAPE(123), {x02_14012, x12_14013, made6_14014, get(element(l_14010, i_14011), NM(91), SITE(6849)), get(element(l_14010, i_14011), NM(92), SITE(6850))})}; invoke(t10916, NM(2), SITE(6851), t10917, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_14008, NM(101), SITE(6852)), b_14006, 3)) {
break;
}
(void)(c2_14008 = f783(add(get(c2_14008, NM(101), SITE(6853)), Value(1.0)), here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492));
}
} }
return out10_14007;
}
Value w790(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f790(c[0], c[1], find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// inside13 49112
Value f810(Value c2_14079, Value kind4_14080, Value s2_14081) { 
for (Walk t11008(get(c2_14079, NM(663), SITE(6917))); t11008.next();) { Value i_14082 = t11008.now();
if (((equal(get(i_14082, NM(83), SITE(6918)), kind4_14080) && less(s2_14081, get(i_14082, NM(103), SITE(6919)), 3)) && less(s2_14081, get(i_14082, NM(101), SITE(6920)), 0))) {
return i_14082;
}
}
return null;
}
// function 50005
Value w859(const Call& c) { (void)c;   const Value Ha_14489 = c.fn->held_()[0]; const double g3_14492 = num(c.fn->held_()[1]); const Value Xa_14488 = c.fn->held_()[2];  Value X_14493 = c[0]; 
return add(Ha_14489, Value((g3_14492 * (num(X_14493) - num(Xa_14488)))));
}
// at19 55719
double f915(double k_14990, Value K2_14894, Value row9_14897, double i0_14898, Value j_14980, Value side8_14975, double g_14911) { 
return ({ Value t13018 = get(K2_14894, NM(856), SITE(8515)); (num(t13018) - (({ Value t13017 = ({ const Value t13014 = row9_14897; ({ const Value t13015[] = {({ Value t13016 = add(Value(i0_14898), j_14980); add(t13016, Value((num(side8_14975) * k_14990))); })}; invoke(t13014, NM(81), SITE(8516), t13015, uint32_t(1)); }); }); (num(t13017) - num(get(K2_14894, NM(857), SITE(8517)))); }) * g_14911)); });
}
// function 56994
Value w952(const Call& c) { (void)c;     Value q2_15302 = c[0]; 
return element(q2_15302, 0.0);
}
// surf 57693
Value w1055(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15350 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value it_15363 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ const Value t14285 = c2_15350; invoke(t14285, NM(119), SITE(9153), nullptr, uint32_t(0)); });
(void)({ const Value t14286 = c2_15350; ({ const Value t14287[] = {add(x_15361, Value(0.02)), add(y_15362, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1841)}; invoke(t14286, NM(324), SITE(9154), t14287, uint32_t(7)); }); });
(void)({ const Value t14288 = it_15363; set(c2_15350, NM(27), t14288, SITE(9155)); t14288; });
(void)({ const Value t14289 = c2_15350; invoke(t14289, NM(204), SITE(9156), nullptr, uint32_t(0)); });
(void)({ const Value t14290 = line10_15354; set(c2_15350, NM(289), t14290, SITE(9157)); t14290; });
(void)({ const double t14291 = (0.8 * num(w_15351)); set(c2_15350, NM(290), Value(t14291), SITE(9158)); t14291; });
(void)({ const Value t14292 = c2_15350; invoke(t14292, NM(291), SITE(9159), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 59347
Value f1112(Value a2_15836, Value b_15837, Value c2_15802, Value bx4_15834, Value ct_15843, Value st6_15844, double by3_15841) { 
Value A3_15945 = f1104(a2_15836, Value(0.0), bx4_15834, ct_15843, st6_15844, by3_15841); Value Z7_15946 = f1104(Value((-num(a2_15836))), Value(0.0), bx4_15834, ct_15843, st6_15844, by3_15841); Value t_15947 = f1104(Value(0.0), Value((num(b_15837) * 1.32)), bx4_15834, ct_15843, st6_15844, by3_15841); Value u_15948 = f1104(Value(0.0), Value(((-num(b_15837)) * 1.32)), bx4_15834, ct_15843, st6_15844, by3_15841); Value a1_15949 = f1104(a2_15836, Value((num(b_15837) * 1.05)), bx4_15834, ct_15843, st6_15844, by3_15841); Value a22_15950 = ({ double t16604 = (-num(a2_15836)); f1104(Value(t16604), Value((num(b_15837) * 0.75)), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value a3_15951 = f1104(a2_15836, Value(((-num(b_15837)) * 1.1)), bx4_15834, ct_15843, st6_15844, by3_15841); Value a4_15952 = ({ double t16605 = (-num(a2_15836)); f1104(Value(t16605), Value(((-num(b_15837)) * 0.75)), bx4_15834, ct_15843, st6_15844, by3_15841); });
(void)({ t_15947; undefined; });
(void)({ u_15948; undefined; });
(void)({ const Value t16606 = c2_15802; ({ Arr* t16607 = array(1); spread(t16607, A3_15945); const Value t16607r = invoke(t16606, NM(326), SITE(10554), t16607->a, uint32_t(t16607->n)); keep(t16607); t16607r; }); });
(void)({ const Value t16608 = c2_15802; ({ Arr* t16609 = array(4); t16609->push(element(a1_15949, 0.0)); t16609->push(element(a1_15949, 1.0)); spread(t16609, ({ double t16610 = (num(a2_15836) * 0.3); f1104(Value(t16610), Value((num(b_15837) * 1.1)), bx4_15834, ct_15843, st6_15844, by3_15841); })); spread(t16609, f1104(Value(((-num(a2_15836)) * 0.1)), b_15837, bx4_15834, ct_15843, st6_15844, by3_15841)); const Value t16609r = invoke(t16608, NM(338), SITE(10555), t16609->a, uint32_t(t16609->n)); keep(t16609); t16609r; }); });
(void)({ const Value t16611 = c2_15802; ({ Arr* t16612 = array(4); spread(t16612, ({ double t16613 = ((-num(a2_15836)) * 0.5); f1104(Value(t16613), Value((num(b_15837) * 0.9)), bx4_15834, ct_15843, st6_15844, by3_15841); })); t16612->push(element(a22_15950, 0.0)); t16612->push(element(a22_15950, 1.0)); spread(t16612, Z7_15946); const Value t16612r = invoke(t16611, NM(338), SITE(10556), t16612->a, uint32_t(t16612->n)); keep(t16612); t16612r; }); });
(void)({ const Value t16614 = c2_15802; ({ Arr* t16615 = array(4); t16615->push(element(a4_15952, 0.0)); t16615->push(element(a4_15952, 1.0)); spread(t16615, ({ double t16616 = ((-num(a2_15836)) * 0.4); f1104(Value(t16616), Value(((-num(b_15837)) * 1.05)), bx4_15834, ct_15843, st6_15844, by3_15841); })); spread(t16615, ({ double t16617 = (num(a2_15836) * 0.1); f1104(Value(t16617), Value((-num(b_15837))), bx4_15834, ct_15843, st6_15844, by3_15841); })); const Value t16615r = invoke(t16614, NM(338), SITE(10557), t16615->a, uint32_t(t16615->n)); keep(t16615); t16615r; }); });
(void)({ const Value t16618 = c2_15802; ({ Arr* t16619 = array(4); spread(t16619, ({ double t16620 = (num(a2_15836) * 0.55); f1104(Value(t16620), Value((-num(b_15837))), bx4_15834, ct_15843, st6_15844, by3_15841); })); t16619->push(element(a3_15951, 0.0)); t16619->push(element(a3_15951, 1.0)); spread(t16619, A3_15945); const Value t16619r = invoke(t16618, NM(338), SITE(10558), t16619->a, uint32_t(t16619->n)); keep(t16619); t16619r; }); });
(void)({ const Value t16621 = c2_15802; invoke(t16621, NM(277), SITE(10559), nullptr, uint32_t(0)); });
return undefined;
}
// function 60871
Value w1170(const Call& c) { (void)c;   const Value lo_16411 = c.fn->held_()[0];  Value p2_16439 = c[0]; 
return Value((f1162(p2_16439) - 1.3));
}
// mirrorAt 60924
Value f1175(Value w_16479, Value l_16480, Value X_16481, Value z_16482, Value moon3_16483) { Globals& G = *now_; 
double n3_16484 = 0.0;
while ((({ double t18064 = n3_16484; (t18064 < (num(lengthOf(G.RIGHTS_1995, SITE(11429))) - 1.0)); }) && less(({ Value t18065 = G.RIGHTS_1995; element(t18065, (n3_16484 + 1.0)); }), z_16482, 2))) {
(n3_16484 = (n3_16484 + 1.0));
}
double a2_16485 = f1174(w_16479, l_16480, X_16481, ({ Value t18066 = G.RIGHTS_1995; element(t18066, n3_16484); }), moon3_16483);
return ((({ double t18074 = (n3_16484 + 1.0); less(Value(t18074), lengthOf(G.RIGHTS_1995, SITE(11430)), 0); }) && less(z_16482, add(({ Value t18075 = G.RIGHTS_1995; element(t18075, n3_16484); }), Value(0.01)), 1)) ? ({ const Value t18067[] = {Value(a2_16485), Value(f1174(w_16479, l_16480, X_16481, ({ Value t18068 = G.RIGHTS_1995; element(t18068, (n3_16484 + 1.0)); }), moon3_16483)), Value(({ double t18073 = (num(z_16482) - num(({ Value t18069 = G.RIGHTS_1995; element(t18069, n3_16484); }))); (t18073 / ({ Value t18072 = ({ Value t18070 = G.RIGHTS_1995; element(t18070, (n3_16484 + 1.0)); }); (num(t18072) - num(({ Value t18071 = G.RIGHTS_1995; element(t18071, n3_16484); }))); })); }))}; call(G.mix3_265, undefined, t18067, uint32_t(3)); }) : Value(a2_16485));
}
// see 62729
Value w1254(const Call& c) { (void)c;   const Value PX_16981 = c.fn->held_()[0]; const Value i_16974 = c.fn->held_()[1]; const Value z_16988 = c.fn->held_()[2]; const Value K2_16973 = c.fn->held_()[3];  Value a2_16993 = c[0]; Value b_16994 = c[1]; 
return Value((({ Value t19249 = ({ const Value t19248[] = {add(get(i_16974, NM(103), SITE(12198)), b_16994), z_16988}; call(PX_16981, undefined, t19248, uint32_t(2)); }); less(t19249, Value((num(get(get(K2_16973, NM(476), SITE(12199)), NM(7), SITE(12200))) - 5.0)), 1); }) && ({ Value t19251 = ({ const Value t19250[] = {add(get(i_16974, NM(103), SITE(12201)), a2_16993), z_16988}; call(PX_16981, undefined, t19250, uint32_t(2)); }); less(t19251, add(get(K2_16973, NM(595), SITE(12202)), Value(5.0)), 0); })));
}
// function 62759
Value w1259(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16977 = c.fn->held_()[0];  const Value t19299 = listOf(c[0]); Value x_17014 = element(t19299, 0.0); Value y_17015 = element(t19299, 1.0); Value q2_17016 = c[1]; 
return ({ const Value t19300 = c2_16977; const Value t19301 = element(t19300, (truthy(q2_17016) ? TX(257) : TX(258))); ({ const Value t19302[] = {({ const Value t19303 = self; ({ const Value t19304[] = {x_17014}; invoke(t19303, NM(477), SITE(12227), t19304, uint32_t(1)); }); }), ({ const Value t19305 = self; ({ const Value t19306[] = {y_17015}; invoke(t19305, NM(560), SITE(12228), t19306, uint32_t(1)); }); })}; call(t19301, t19300, t19302, uint32_t(2)); }); });
}
// disc 62764
Value w1260(const Call& c) { (void)c; Value self = c.self;  const Value c2_16977 = c.fn->held_()[0]; const double m3_16989 = num(c.fn->held_()[1]); const Value css12_16979 = c.fn->held_()[2];  Value x_17017 = c[0]; Value y_17018 = c[1]; Value r4_17019 = c[2]; Value fill_17020 = c[3]; 
(void)({ const Value t19307 = c2_16977; invoke(t19307, NM(119), SITE(12229), nullptr, uint32_t(0)); });
(void)({ const Value t19308 = c2_16977; ({ const Value t19309[] = {({ const Value t19310 = self; ({ const Value t19311[] = {x_17017}; invoke(t19310, NM(477), SITE(12230), t19311, uint32_t(1)); }); }), ({ const Value t19312 = self; ({ const Value t19313[] = {y_17018, x_17017}; invoke(t19312, NM(560), SITE(12231), t19313, uint32_t(2)); }); }), Value((num(r4_17019) * m3_16989)), Value(0.0), Value(7.0)}; invoke(t19308, NM(275), SITE(12232), t19309, uint32_t(5)); }); });
(void)({ const Value t19315 = (equal(Value(kindOf(fill_17020)), TX(523)) ? fill_17020 : ({ const Value t19314[] = {fill_17020, Value(1.0)}; call(css12_16979, undefined, t19314, uint32_t(2)); })); set(c2_16977, NM(27), t19315, SITE(12233)); t19315; });
(void)({ const Value t19316 = c2_16977; invoke(t19316, NM(204), SITE(12234), nullptr, uint32_t(0)); });
return undefined;
}
// text 62770
Value w1261(const Call& c) { (void)c; Value self = c.self;  const Value K2_16973 = c.fn->held_()[0]; const double m3_16989 = num(c.fn->held_()[1]); const Value c2_16977 = c.fn->held_()[2];  Value t_17021 = c[0]; Value x_17022 = c[1]; Value y_17023 = c[2]; Value h4_17024 = c[3]; Value col_17025 = c[4]; Value t19317 = c[5]; if (t19317.undef()) t19317 = Value(600.0); Value w_17026 = t19317; Value t19318 = c[6]; if (t19318.undef()) t19318 = TX(13); Value al_17027 = t19318; 
(void)({ const Value t19321 = ({ const Value t19319 = K2_16973; ({ const Value t19320[] = {Value(Jmax(7.0, (num(h4_17024) * m3_16989))), w_17026}; invoke(t19319, NM(586), SITE(12235), t19320, uint32_t(2)); }); }); set(c2_16977, NM(26), t19321, SITE(12236)); t19321; });
(void)({ const Value t19322 = al_17027; set(c2_16977, NM(31), t19322, SITE(12237)); t19322; });
(void)({ const Value t19323 = col_17025; set(c2_16977, NM(27), t19323, SITE(12238)); t19323; });
(void)({ const Value t19324 = c2_16977; ({ const Value t19325[] = {t_17021, ({ const Value t19326 = self; ({ const Value t19327[] = {x_17022}; invoke(t19326, NM(477), SITE(12239), t19327, uint32_t(1)); }); }), ({ const Value t19328 = self; ({ const Value t19329[] = {y_17023, x_17022}; invoke(t19328, NM(560), SITE(12240), t19329, uint32_t(2)); }); })}; invoke(t19324, NM(33), SITE(12241), t19325, uint32_t(3)); }); });
(void)({ const Value t19330 = TX(13); set(c2_16977, NM(31), t19330, SITE(12242)); t19330; });
return undefined;
}
// function 63502
Value w1291(const Call& c) { (void)c;   const Value near14_17161 = c.fn->held_()[0]; const Value i_17146 = c.fn->held_()[1];  Value X_17192 = c[0]; 
return add(f1283(X_17192, i_17146), Value(0.25));
}
// function 63636
Value w1324(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17303 = c.fn->held_()[0]; const Value X_17311 = c.fn->held_()[1]; const double T6_17308 = num(c.fn->held_()[2]); const Value Y_17312 = c.fn->held_()[3];  const Value t20024 = listOf(c[0]); Value a2_17335 = element(t20024, 0.0); Value b_17336 = element(t20024, 1.0); Value e_17337 = element(t20024, 2.0); Value f3_17338 = element(t20024, 3.0); Value deep4_17339 = element(t20024, 4.0); Value j_17340 = c[1]; 
if (less(deep4_17339, Value(2.0), 1)) {
return undefined;
}
{ double v_17341 = 0.0;
for (; (v_17341 < 5.0); (v_17341 = (v_17341 + 1.0))) {
{
double u_17342 = (0.25 + (0.75 * num(({ const Value t20026[] = {j_17340, Value(v_17341), Value(5.0)}; call(G.hash_268, undefined, t20026, uint32_t(3)); })))); double A3_17343 = ({ double t20030 = ({ double t20027 = (num(f3_17338) - num(b_17336)); std::atan2(t20027, (num(e_17337) - num(a2_17335))); }); (t20030 + ({ double t20029 = (truthy(double(i32(v_17341) & i32(1.0))) ? 1.0 : (-1.0)); (t20029 * (0.35 + (0.5 * num(({ const Value t20028[] = {j_17340, Value(v_17341), Value(6.0)}; call(G.hash_268, undefined, t20028, uint32_t(3)); }))))); })); }); double R6_17344 = (0.035 + (0.045 * num(({ const Value t20031[] = {j_17340, Value(v_17341), Value(7.0)}; call(G.hash_268, undefined, t20031, uint32_t(3)); })))); Value p_17345 = add(a2_17335, Value(((num(e_17337) - num(a2_17335)) * u_17342))); Value w2_17346 = add(b_17336, Value(((num(f3_17338) - num(b_17336)) * u_17342)));
(void)({ const Value t20032 = c2_17303; ({ const Value t20033[] = {add(X_17311, Value((num(p_17345) * T6_17308))), Value((num(Y_17312) - (num(w2_17346) * T6_17308)))}; invoke(t20032, NM(326), SITE(12733), t20033, uint32_t(2)); }); });
(void)({ const Value t20034 = c2_17303; ({ const Value t20035[] = {add(X_17311, Value((num(add(p_17345, Value((std::cos(A3_17343) * R6_17344)))) * T6_17308))), Value((num(Y_17312) - (num(add(w2_17346, Value((std::sin(A3_17343) * R6_17344)))) * T6_17308)))}; invoke(t20034, NM(276), SITE(12734), t20035, uint32_t(2)); }); });
}
} }
return undefined;
}
// playground 63764
Value f1336(Value K2_17398, Value B14_17399, Value P15_17400, Value r4_17401) { Globals& G = *now_; 
Value wood5_17402 = ({ const Value t20164[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17400, undefined, t20164, uint32_t(1)); }); Value red_17403 = ({ const Value t20165[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17400, undefined, t20165, uint32_t(1)); }); double a2_17404 = ({ double t20172 = std::sin((num(get(K2_17398, NM(502), SITE(12813))) * 1.9)); (t20172 * num(({ const Value t20166[] = {Value((num(({ const Value t20171 = ({ const Value t20170 = ({ Value t20168; t20168 = ({ const Value t20169 = get(get(K2_17398, NM(501), SITE(12814)), NM(578), SITE(12815)); if (t20169.none()) goto L20167; get(t20169, NM(1114), SITE(12816)); }); L20167: t20168; }); !t20170.none() ? t20170 : get(get(K2_17398, NM(501), SITE(12817)), NM(578), SITE(12818)); }); !t20171.none() ? t20171 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20166, uint32_t(3)); }))); });
(void)({ const Value t20173 = B14_17399; ({ const Value t20174[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17399, NM(302), SITE(12819)))))), Value(1.0), wood5_17402}; invoke(t20173, NM(210), SITE(12820), t20174, uint32_t(4)); }); });
for (Walk t20175(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20175.next();) { const Value t20176 = listOf(t20175.now()); Value x_17405 = element(t20176, 0.0); Value k_17406 = element(t20176, 1.0);
{
Value X_17407 = add(x_17405, Value((1.7 * std::sin((a2_17404 * num(k_17406)))))); double Y_17408 = (2.2 - (1.7 * std::cos((a2_17404 * num(k_17406)))));
(void)({ const Value t20177 = B14_17399; ({ const Value t20178[] = {listed({listed({listed({Value((num(x_17405) - 0.14)), Value(2.2)}), listed({Value((num(X_17407) - 0.14)), Value(Y_17408)})}), listed({listed({add(x_17405, Value(0.14)), Value(2.2)}), listed({add(X_17407, Value(0.14)), Value(Y_17408)})})}), Value(1.0), Value(0.8)}; invoke(t20177, NM(210), SITE(12821), t20178, uint32_t(3)); }); });
(void)({ const Value t20179 = B14_17399; ({ const Value t20180[] = {Value((num(X_17407) - 0.22)), Value((Y_17408 - 0.04)), Value(0.44), Value(0.07), red_17403}; invoke(t20179, NM(120), SITE(12822), t20180, uint32_t(5)); }); });
}
}
(void)({ const Value t20181 = B14_17399; ({ const Value t20182[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17402, Value(false)}; invoke(t20181, NM(120), SITE(12823), t20182, uint32_t(6)); }); });
(void)({ const Value t20183 = B14_17399; ({ const Value t20184[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17402, Value(false)}; invoke(t20183, NM(120), SITE(12824), t20184, uint32_t(6)); }); });
(void)({ const Value t20185 = B14_17399; ({ const Value t20186[] = {({ const Value t20187 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20188[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20187, NM(16), SITE(12825), t20188, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20185, NM(210), SITE(12826), t20186, uint32_t(3)); }); });
(void)({ const Value t20189 = B14_17399; ({ const Value t20190[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17403}; invoke(t20189, NM(581), SITE(12827), t20190, uint32_t(2)); }); });
(void)({ r4_17401; undefined; });
return undefined;
}
// function 64718
Value w1458(const Call& c) { (void)c;     Value q2_17682 = c[0]; 
return Value(({ const bool t21923 = true; set(q2_17682, NM(1139), Value(t21923), SITE(13894)); t21923; }));
}
// function 64989
static Sleeper g1511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17784 = c[0]; 
Value a2_17785 = ({ const Value t22519 = S44_17784; ({ const Value t22520[] = {TX(1165), TX(13)}; invoke(t22519, NM(1133), SITE(14307), t22520, uint32_t(2)); }); }); Value b_17786 = ({ const Value t22521 = S44_17784; ({ const Value t22522[] = {TX(1368), TX(9)}; invoke(t22521, NM(1133), SITE(14308), t22522, uint32_t(2)); }); }); Value t_17787 = ({ const Value t22523 = S44_17784; ({ const Value t22524[] = {TX(1497), add(get(S44_17784, NM(7), SITE(14309)), Value(0.5)), add(get(S44_17784, NM(493), SITE(14310)), Value(0.03)), made(SHAPE(280), {TX(489)})}; invoke(t22523, NM(411), SITE(14311), t22524, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22525 = S44_17784; ({ const Value t22526[] = {({ const Value t22527 = a2_17785; ({ const Value t22528[] = {Value((num(get(S44_17784, NM(7), SITE(14312))) - 0.1)), get(S44_17784, NM(493), SITE(14313))}; invoke(t22527, NM(1131), SITE(14314), t22528, uint32_t(2)); }); }), ({ const Value t22529 = b_17786; ({ const Value t22530[] = {add(get(S44_17784, NM(7), SITE(14315)), Value(0.5)), get(S44_17784, NM(493), SITE(14316))}; invoke(t22529, NM(1131), SITE(14317), t22530, uint32_t(2)); }); })}; invoke(t22525, NM(292), SITE(14318), t22526, uint32_t(2)); }); })});
(void)({ const double t22531 = (-1.0); set(b_17786, NM(370), Value(t22531), SITE(14319)); t22531; });
(void)({ const Value t22533 = ({ const Value t22532 = TX(1320); set(b_17786, NM(361), t22532, SITE(14320)); t22532; }); set(b_17786, NM(723), t22533, SITE(14321)); t22533; });
(void)({ const double t22534 = 1.0; set(a2_17785, NM(370), Value(t22534), SITE(14322)); t22534; });
{ double i_17788 = 0.0;
for (; (i_17788 < 4.0); (i_17788 = (i_17788 + 1.0))) {
{
(void)(co_await Each{({ const Value t22536 = S44_17784; ({ const Value t22537[] = {({ const Value t22538 = a2_17785; ({ const Value t22539[] = {TX(1235), Value(5.0), made(SHAPE(182), {TX(1227)})}; invoke(t22538, NM(1135), SITE(14323), t22539, uint32_t(3)); }); }), ({ const Value t22540 = b_17786; ({ const Value t22541[] = {({ const Value t22542 = S44_17784; ({ const Value t22543[] = {TX(1320), TX(1464)}; invoke(t22542, NM(1132), SITE(14324), t22543, uint32_t(2)); }); }), Value(5.0), made(SHAPE(182), {TX(1139)})}; invoke(t22540, NM(1135), SITE(14325), t22541, uint32_t(3)); }); })}; invoke(t22536, NM(292), SITE(14326), t22537, uint32_t(2)); }); })});
}
} }
(void)({ const double t22544 = 0.0; set(b_17786, NM(723), Value(t22544), SITE(14327)); t22544; });
(void)({ const Value t22545 = S44_17784; ({ const Value t22546[] = {TX(1405), Value((-24.0)), b_17786}; invoke(t22545, NM(1117), SITE(14328), t22546, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22547 = S44_17784; ({ const Value t22548[] = {({ const Value t22549 = a2_17785; ({ const Value t22550[] = {TX(1261), Value(2.0)}; invoke(t22549, NM(1135), SITE(14329), t22550, uint32_t(2)); }); }), ({ const Value t22551 = b_17786; ({ const Value t22552[] = {TX(117), Value(1.0)}; invoke(t22551, NM(1135), SITE(14330), t22552, uint32_t(2)); }); })}; invoke(t22547, NM(292), SITE(14331), t22548, uint32_t(2)); }); })});
(void)({ const bool t22553 = true; set(t_17787, NM(1139), Value(t22553), SITE(14332)); t22553; });
(void)(co_await Each{({ const Value t22554 = S44_17784; ({ const Value t22555[] = {({ const Value t22556 = a2_17785; ({ const Value t22557[] = {Value((-1.0))}; invoke(t22556, NM(143), SITE(14333), t22557, uint32_t(1)); }); }), ({ const Value t22558 = b_17786; ({ const Value t22559[] = {Value(1.0)}; invoke(t22558, NM(143), SITE(14334), t22559, uint32_t(1)); }); })}; invoke(t22554, NM(292), SITE(14335), t22555, uint32_t(2)); }); })});
co_return undefined;
}
Value w1511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65147
static Sleeper g1535(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17841 = c[0]; 
const Value t22899 = listOf(({ const Value t22898[] = {S44_17841, TX(1119), Value(2.0)}; call(G.group2_2145, undefined, t22898, uint32_t(3)); })); Value a2_17842 = element(t22899, 0.0); Value b_17843 = element(t22899, 1.0);
(void)(co_await Each{({ const Value t22900 = S44_17841; ({ const Value t22901[] = {({ const Value t22902 = a2_17842; ({ const Value t22903[] = {add(get(S44_17841, NM(7), SITE(14545)), Value(0.5)), get(S44_17841, NM(493), SITE(14546)), made(SHAPE(271), {Value(0.8)})}; invoke(t22902, NM(1131), SITE(14547), t22903, uint32_t(3)); }); }), ({ const Value t22904 = b_17843; ({ const Value t22905[] = {Value((num(get(S44_17841, NM(7), SITE(14548))) - 0.5)), get(S44_17841, NM(493), SITE(14549)), made(SHAPE(271), {Value(0.8)})}; invoke(t22904, NM(1131), SITE(14550), t22905, uint32_t(3)); }); })}; invoke(t22900, NM(292), SITE(14551), t22901, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22906[] = {S44_17841, a2_17842, b_17843, Value(14.0)}; call(G.chat_7530, undefined, t22906, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22907 = S44_17841; ({ const Value t22908[] = {({ const Value t22909 = a2_17842; ({ const Value t22910[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22909, NM(143), SITE(14552), t22910, uint32_t(2)); }); }), ({ const Value t22911 = b_17843; ({ const Value t22912[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22911, NM(143), SITE(14553), t22912, uint32_t(2)); }); })}; invoke(t22907, NM(292), SITE(14554), t22908, uint32_t(2)); }); })});
co_return undefined;
}
Value w1535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65492
static Sleeper g1576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17942 = c[0]; 
Value v_17943 = (co_await Each{({ const Value t23698 = S44_17942; ({ const Value t23699[] = {made(SHAPE(319), {TX(1561)})}; invoke(t23698, NM(1141), SITE(15046), t23699, uint32_t(1)); }); })});
if (!truthy(v_17943)) {
co_return undefined;
}
Value a2_17944 = ({ const Value t23700 = v_17943; ({ const Value t23701[] = {TX(1131)}; invoke(t23700, NM(143), SITE(15047), t23701, uint32_t(1)); }); });
(void)({ const Value t23702 = S44_17942; ({ const Value t23703[] = {({ const Value t23704 = a2_17944; ({ const Value t23705[] = {Value(16.0)}; invoke(t23704, NM(636), SITE(15048), t23705, uint32_t(1)); }); })}; invoke(t23702, NM(453), SITE(15049), t23703, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23706 = S44_17942; ({ const Value t23707[] = {Value(9.0)}; invoke(t23706, NM(1074), SITE(15050), t23707, uint32_t(1)); }); })});
Value off3_17945 = ({ const Value t23708 = S44_17942; ({ const Value t23709[] = {TX(1581), v_17943, Value((-12.0))}; invoke(t23708, NM(1148), SITE(15051), t23709, uint32_t(3)); }); }); Value b_17946 = ({ const Value t23710 = S44_17942; ({ const Value t23711[] = {TX(1582), get(v_17943, NM(7), SITE(15052)), Value((num(get(v_17943, NM(493), SITE(15053))) - 0.1)), made(SHAPE(325), {Value(((num(get(v_17943, NM(85), SITE(15054))) / 2.0) - 0.3))})}; invoke(t23710, NM(411), SITE(15055), t23711, uint32_t(4)); }); }); Value n3_17947 = ({ const Value t23712 = S44_17942; ({ const Value t23713[] = {TX(1131), ({ const Value t23714 = S44_17942; ({ const Value t23715[] = {TX(13), TX(9)}; invoke(t23714, NM(1132), SITE(15056), t23715, uint32_t(2)); }); })}; invoke(t23712, NM(1133), SITE(15057), t23713, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23716 = n3_17947; ({ const Value t23717[] = {Value((num(get(v_17943, NM(158), SITE(15058))) - 1.5)), get(v_17943, NM(271), SITE(15059))}; invoke(t23716, NM(1131), SITE(15060), t23717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23718 = n3_17947; ({ const Value t23719[] = {TX(278), Value(4.0)}; invoke(t23718, NM(1135), SITE(15061), t23719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23720 = n3_17947; ({ const Value t23721[] = {TX(1237), Value(2.0)}; invoke(t23720, NM(1135), SITE(15062), t23721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23722 = S44_17942; ({ const Value t23723[] = {Value(function(w1577, "", 0, {a2_17944}, 2)), Value(40.0)}; invoke(t23722, NM(1146), SITE(15063), t23723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23724 = a2_17944; ({ const Value t23725[] = {add(get(v_17943, NM(7), SITE(15064)), Value(0.6)), get(v_17943, NM(271), SITE(15065)), made(SHAPE(282), {Value(true)})}; invoke(t23724, NM(1131), SITE(15066), t23725, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23726 = a2_17944; ({ const Value t23727[] = {TX(925), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t23726, NM(1135), SITE(15067), t23727, uint32_t(3)); }); })});
(void)call(off3_17945, undefined, nullptr, uint32_t(0));
(void)({ const bool t23728 = true; set(b_17946, NM(1139), Value(t23728), SITE(15068)); t23728; });
(void)({ const Value t23729 = S44_17942; ({ const Value t23730[] = {TX(1583), Value((-14.0)), v_17943}; invoke(t23729, NM(1117), SITE(15069), t23730, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23731 = S44_17942; ({ const Value t23732[] = {({ const Value t23733 = a2_17944; ({ const Value t23734[] = {TX(1237), Value(2.0)}; invoke(t23733, NM(1135), SITE(15070), t23734, uint32_t(2)); }); }), ({ const Value t23735 = n3_17947; ({ const Value t23736[] = {TX(1396), Value(2.0)}; invoke(t23735, NM(1135), SITE(15071), t23736, uint32_t(2)); }); })}; invoke(t23731, NM(292), SITE(15072), t23732, uint32_t(2)); }); })});
(void)({ const Value t23737 = S44_17942; ({ const Value t23738[] = {({ const Value t23739 = n3_17947; invoke(t23739, NM(143), SITE(15073), nullptr, uint32_t(0)); })}; invoke(t23737, NM(453), SITE(15074), t23738, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23740 = v_17943; ({ const Value t23741[] = {a2_17944}; invoke(t23740, NM(1142), SITE(15075), t23741, uint32_t(1)); }); })});
(void)({ const Value t23742 = v_17943; invoke(t23742, NM(1143), SITE(15076), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23743 = S44_17942; ({ const Value t23744[] = {Value(1.4)}; invoke(t23743, NM(1074), SITE(15077), t23744, uint32_t(1)); }); })});
(void)({ const Value t23745 = v_17943; invoke(t23745, NM(1144), SITE(15078), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66024
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18069 = c[0]; 
Value s2_18070 = ({ const Value t24774 = S44_18069; ({ const Value t24775[] = {Value((-1.0)), Value(1.0)}; invoke(t24774, NM(1132), SITE(15804), t24775, uint32_t(2)); }); }); Value l_18071 = ({ const Value t24776[] = {S44_18069, listed({TX(1131), TX(1131)}), Value(2.0), (less(s2_18070, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_2148, undefined, t24776, uint32_t(4)); });
(void)(co_await Each{({ const Value t24777 = S44_18069; ({ Arr* t24778 = array(1); spread(t24778, ({ const Value t24779 = l_18071; ({ const Value t24780[] = {Value(function(w1629, "", 2, {S44_18069, s2_18070}, 2))}; invoke(t24779, NM(16), SITE(15805), t24780, uint32_t(1)); }); })); const Value t24778r = invoke(t24777, NM(292), SITE(15806), t24778->a, uint32_t(t24778->n)); keep(t24778); t24778r; }); })});
(void)({ const Value t24781 = TX(1123); set(element(l_18071, 0.0), NM(84), t24781, SITE(15807)); t24781; });
Value h4_18072 = ({ const Value t24782 = S44_18069; ({ const Value t24783[] = {TX(1550), null, made(SHAPE(288), {(less(s2_18070, Value(0.0), 1) ? Value((num(element(get(S44_18069, NM(603), SITE(15808)), 0.0)) - 2.0)) : add(element(get(S44_18069, NM(603), SITE(15809)), 1.0), Value(2.0))), get(S44_18069, NM(493), SITE(15810))})}; invoke(t24782, NM(1134), SITE(15811), t24783, uint32_t(3)); }); }); Value g_18073 = ({ const Value t24788 = ({ const Value t24784 = S44_18069; ({ const Value t24785[] = {Value(0.5)}; invoke(t24784, NM(124), SITE(15812), t24785, uint32_t(1)); }); }); !truthy(t24788) ? t24788 : ({ const Value t24786 = S44_18069; ({ const Value t24787[] = {TX(1550), null, made(SHAPE(288), {(less(s2_18070, Value(0.0), 1) ? Value((num(element(get(S44_18069, NM(603), SITE(15813)), 0.0)) - 5.0)) : add(element(get(S44_18069, NM(603), SITE(15814)), 1.0), Value(5.0))), Value((num(get(S44_18069, NM(493), SITE(15815))) - 0.2))})}; invoke(t24786, NM(1134), SITE(15816), t24787, uint32_t(3)); }); }); });
(void)({ const Value t24789 = S44_18069; ({ const Value t24790[] = {TX(1550), Value((-8.0)), h4_18072}; invoke(t24789, NM(1117), SITE(15817), t24790, uint32_t(3)); }); });
(void)({ const Value t24791 = S44_18069; ({ const Value t24792[] = {({ const Value t24793 = element(l_18071, 0.0); ({ const Value t24794[] = {TX(1122), Value(3.0), made(SHAPE(182), {TX(1123)})}; invoke(t24793, NM(1135), SITE(15818), t24794, uint32_t(3)); }); })}; invoke(t24791, NM(453), SITE(15819), t24792, uint32_t(1)); }); });
if (truthy(g_18073)) {
(void)({ const Value t24795 = S44_18069; ({ const Value t24796[] = {({ const Value t24797 = g_18073; ({ const Value t24798[] = {Value(({ Value t24799 = get(S44_18069, NM(7), SITE(15820)); (num(t24799) - (num(s2_18070) * 3.4)); })), Value((num(get(S44_18069, NM(493), SITE(15821))) - 0.2)), made(SHAPE(271), {Value(2.4)})}; invoke(t24797, NM(1131), SITE(15822), t24798, uint32_t(3)); }); })}; invoke(t24795, NM(453), SITE(15823), t24796, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24800 = h4_18072; ({ const Value t24801[] = {Value(({ Value t24802 = get(S44_18069, NM(7), SITE(15824)); (num(t24802) - (num(s2_18070) * 2.0)); })), get(S44_18069, NM(493), SITE(15825)), made(SHAPE(271), {Value(3.0)})}; invoke(t24800, NM(1131), SITE(15826), t24801, uint32_t(3)); }); })});
(void)({ const Value t24803 = S44_18069; ({ const Value t24804[] = {TX(1440), Value((-8.0)), element(l_18071, 0.0)}; invoke(t24803, NM(1117), SITE(15827), t24804, uint32_t(3)); }); });
(void)({ Value t24806 = element(l_18071, 0.0); ({ const Value t24805 = ({ 0.0; undefined; }); set(t24806, NM(84), t24805, SITE(15828)); t24805; }); });
Value b_18074 = ({ const Value t24807 = S44_18069; ({ const Value t24808[] = {TX(780), Value(({ Value t24809 = get(S44_18069, NM(7), SITE(15829)); (num(t24809) - (num(s2_18070) * 0.4)); })), get(S44_18069, NM(493), SITE(15830))}; invoke(t24807, NM(411), SITE(15831), t24808, uint32_t(3)); }); });
(void)({ const Value t24810 = S44_18069; ({ const Value t24811[] = {({ const Value t24812 = S44_18069; ({ Arr* t24813 = array(1); spread(t24813, ({ const Value t24814 = l_18071; ({ const Value t24815[] = {Value(function(w1630, "", 1, {S44_18069, s2_18070}, 2))}; invoke(t24814, NM(16), SITE(15832), t24815, uint32_t(1)); }); })); const Value t24813r = invoke(t24812, NM(292), SITE(15833), t24813->a, uint32_t(t24813->n)); keep(t24813); t24813r; }); })}; invoke(t24810, NM(453), SITE(15834), t24811, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24816 = h4_18072; ({ const Value t24817[] = {Value(({ Value t24818 = get(S44_18069, NM(7), SITE(15835)); (num(t24818) - (num(s2_18070) * 0.8)); })), get(S44_18069, NM(493), SITE(15836)), made(SHAPE(271), {Value(1.4)})}; invoke(t24816, NM(1131), SITE(15837), t24817, uint32_t(3)); }); })});
(void)({ const double t24819 = 1.0; set(h4_18072, NM(990), Value(t24819), SITE(15838)); t24819; });
(void)({ const Value t24820 = S44_18069; ({ const Value t24821[] = {TX(1598), Value((-12.0)), h4_18072}; invoke(t24820, NM(1117), SITE(15839), t24821, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24822 = S44_18069; ({ const Value t24823[] = {({ const Value t24824 = S44_18069; ({ const Value t24825[] = {Value(6.0), Value(10.0)}; invoke(t24824, NM(126), SITE(15840), t24825, uint32_t(2)); }); })}; invoke(t24822, NM(1074), SITE(15841), t24823, uint32_t(1)); }); })});
(void)({ const double t24826 = 0.0; set(h4_18072, NM(990), Value(t24826), SITE(15842)); t24826; });
(void)({ const bool t24827 = true; set(b_18074, NM(1139), Value(t24827), SITE(15843)); t24827; });
(void)({ const Value t24828 = S44_18069; ({ const Value t24829[] = {TX(1550), Value((-8.0)), h4_18072}; invoke(t24828, NM(1117), SITE(15844), t24829, uint32_t(3)); }); });
Value m3_18075 = ({ const Value t24830 = S44_18069; ({ const Value t24831[] = {TX(1363), (less(s2_18070, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t24830, NM(1133), SITE(15845), t24831, uint32_t(2)); }); });
(void)({ const Value t24832 = TX(1077); set(m3_18075, NM(84), t24832, SITE(15846)); t24832; });
(void)(co_await Each{({ const Value t24833 = m3_18075; ({ const Value t24834[] = {({ Value t24835 = get(S44_18069, NM(7), SITE(15847)); add(t24835, Value((num(s2_18070) * 2.4))); }), get(S44_18069, NM(493), SITE(15848))}; invoke(t24833, NM(1131), SITE(15849), t24834, uint32_t(2)); }); })});
(void)({ const Value t24836 = S44_18069; ({ const Value t24837[] = {TX(1506), Value((-10.0)), m3_18075}; invoke(t24836, NM(1117), SITE(15850), t24837, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24838 = m3_18075; ({ const Value t24839[] = {TX(286), Value(1.6), made(SHAPE(273), {Value((-num(s2_18070)))})}; invoke(t24838, NM(1135), SITE(15851), t24839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24840 = S44_18069; ({ const Value t24841[] = {({ const Value t24842 = m3_18075; ({ const Value t24843[] = {TX(617), Value(3.0), made(SHAPE(273), {Value((-num(s2_18070)))})}; invoke(t24842, NM(1135), SITE(15852), t24843, uint32_t(3)); }); }), ({ const Value t24844 = Value(function(w1631, "", 0, {h4_18072, s2_18070, S44_18069}, 0)); call(t24844, undefined, nullptr, uint32_t(0)); }), (truthy(g_18073) ? ({ const Value t24845 = Value(function(w1632, "", 0, {g_18073, s2_18070, S44_18069}, 0)); call(t24845, undefined, nullptr, uint32_t(0)); }) : ({ const Value t24846 = S44_18069; ({ const Value t24847[] = {Value(0.0)}; invoke(t24846, NM(1074), SITE(15853), t24847, uint32_t(1)); }); }))}; invoke(t24840, NM(292), SITE(15854), t24841, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24848 = m3_18075; ({ const Value t24849[] = {TX(1129), Value(3.0)}; invoke(t24848, NM(1135), SITE(15855), t24849, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24850 = m3_18075; ({ const Value t24851[] = {s2_18070}; invoke(t24850, NM(143), SITE(15856), t24851, uint32_t(1)); }); })});
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66148
Value w1649(const Call& c) { (void)c;   const Value g_18101 = c.fn->held_()[0];   
return Value(({ Value t25110 = get(g_18101, NM(496), SITE(16059)); equal(t25110, ({ 0.0; undefined; })); }));
}
// function 67461
static Sleeper g1801(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18530 = c[0]; 
Value l_18531 = ({ const Value t27810[] = {S44_18530, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group4_2159, undefined, t27810, uint32_t(3)); });
(void)(co_await Each{({ const Value t27811 = S44_18530; ({ const Value t27812[] = {({ const Value t27813 = element(l_18531, 0.0); ({ const Value t27814[] = {Value((num(get(S44_18530, NM(7), SITE(17785))) - 0.7)), get(S44_18530, NM(493), SITE(17786)), G.slow2_2157}; invoke(t27813, NM(1131), SITE(17787), t27814, uint32_t(3)); }); }), ({ const Value t27815 = element(l_18531, 1.0); ({ const Value t27816[] = {add(get(S44_18530, NM(7), SITE(17788)), Value(0.8)), get(S44_18530, NM(493), SITE(17789)), G.slow2_2157}; invoke(t27815, NM(1131), SITE(17790), t27816, uint32_t(3)); }); })}; invoke(t27811, NM(292), SITE(17791), t27812, uint32_t(2)); }); })});
(void)({ const double t27817 = 1.0; set(element(l_18531, 0.0), NM(370), Value(t27817), SITE(17792)); t27817; });
(void)({ const double t27818 = (-1.0); set(element(l_18531, 1.0), NM(370), Value(t27818), SITE(17793)); t27818; });
Value T6_18532 = Value(array());
{ double i_18533 = 0.0;
for (; (i_18533 < 7.0); (i_18533 = (i_18533 + 1.0))) {
{
(void)(co_await Each{({ const Value t27820 = element(l_18531, double(i32(i_18533) & i32(1.0))); ({ const Value t27821[] = {TX(117), Value(1.6)}; invoke(t27820, NM(1135), SITE(17794), t27821, uint32_t(2)); }); })});
(void)({ const Value t27822 = T6_18532; ({ const Value t27823[] = {({ const Value t27824 = S44_18530; ({ const Value t27825[] = {TX(25), ({ Value t27828 = get(S44_18530, NM(7), SITE(17795)); add(t27828, ({ const Value t27826 = S44_18530; ({ const Value t27827[] = {Value((-0.03)), Value(0.03)}; invoke(t27826, NM(126), SITE(17796), t27827, uint32_t(2)); }); })); }), Value((num(get(S44_18530, NM(493), SITE(17797))) - 0.05)), made(SHAPE(356), {Value((i_18533 * 0.19)), Value((1.0 - (i_18533 * 0.06))), ({ const Value t27829 = S44_18530; ({ const Value t27830[] = {TX(1731), TX(1732), TX(1733)}; invoke(t27829, NM(1132), SITE(17798), t27830, uint32_t(3)); }); })})}; invoke(t27824, NM(411), SITE(17799), t27825, uint32_t(4)); }); })}; invoke(t27822, NM(2), SITE(17800), t27823, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27831 = element(l_18531, double(i32(i_18533) & i32(1.0))); ({ const Value t27832[] = {((i_18533 > 3.0) ? TX(286) : TX(1375)), Value(1.2)}; invoke(t27831, NM(1135), SITE(17801), t27832, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27833 = S44_18530; ({ const Value t27834[] = {({ const Value t27835 = element(l_18531, 0.0); ({ const Value t27836[] = {TX(1236), Value(2.0)}; invoke(t27835, NM(1135), SITE(17802), t27836, uint32_t(2)); }); }), ({ const Value t27837 = element(l_18531, 1.0); ({ const Value t27838[] = {TX(1071), Value(2.0), made(SHAPE(182), {TX(1075)})}; invoke(t27837, NM(1135), SITE(17803), t27838, uint32_t(3)); }); })}; invoke(t27833, NM(292), SITE(17804), t27834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27839 = element(l_18531, 1.0); ({ const Value t27840[] = {TX(1375), Value(1.0)}; invoke(t27839, NM(1135), SITE(17805), t27840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27841 = S44_18530; ({ Arr* t27842 = array(2); t27842->push(({ const Value t27843 = element(l_18531, 0.0); ({ const Value t27844[] = {TX(1382), Value(2.6)}; invoke(t27843, NM(1135), SITE(17806), t27844, uint32_t(2)); }); })); spread(t27842, ({ const Value t27845 = T6_18532; ({ const Value t27846[] = {Value(function(w1802, "", 2, {S44_18530}, 2))}; invoke(t27845, NM(16), SITE(17807), t27846, uint32_t(1)); }); })); const Value t27842r = invoke(t27841, NM(292), SITE(17808), t27842->a, uint32_t(t27842->n)); keep(t27842); t27842r; }); })});
(void)({ const Value t27847 = S44_18530; ({ const Value t27848[] = {TX(1412), Value((-20.0)), element(l_18531, 1.0)}; invoke(t27847, NM(1117), SITE(17809), t27848, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27849 = S44_18530; ({ Arr* t27850 = array(1); spread(t27850, ({ const Value t27851 = l_18531; ({ const Value t27852[] = {Value(function(w1803, "", 1, {}, 2))}; invoke(t27851, NM(16), SITE(17810), t27852, uint32_t(1)); }); })); const Value t27850r = invoke(t27849, NM(292), SITE(17811), t27850->a, uint32_t(t27850->n)); keep(t27850); t27850r; }); })});
(void)({ const Value t27853 = T6_18532; ({ const Value t27854[] = {Value(function(w1804, "", 1, {S44_18530}, 2))}; invoke(t27853, NM(21), SITE(17812), t27854, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27855 = S44_18530; ({ Arr* t27856 = array(1); spread(t27856, ({ const Value t27857 = l_18531; ({ const Value t27858[] = {Value(function(w1805, "", 1, {}, 2))}; invoke(t27857, NM(16), SITE(17813), t27858, uint32_t(1)); }); })); const Value t27856r = invoke(t27855, NM(292), SITE(17814), t27856->a, uint32_t(t27856->n)); keep(t27856); t27856r; }); })});
co_return undefined;
}
Value w1801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 67776
static Sleeper g1828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18622 = c[0]; Value a2_18623 = c[1]; Value car3_18624 = c[2]; 
(void)(co_await Each{({ const Value t28323 = a2_18623; ({ const Value t28324[] = {TX(1138), ({ const Value t28325 = S44_18622; ({ const Value t28326[] = {Value(4.0), Value(9.0)}; invoke(t28325, NM(126), SITE(18143), t28326, uint32_t(2)); }); }), made(SHAPE(299), {TX(1153), Value(1.0)})}; invoke(t28323, NM(1135), SITE(18144), t28324, uint32_t(3)); }); })});
(void)({ const Value t28327 = S44_18622; ({ const Value t28328[] = {TX(1153), Value((-24.0)), a2_18623}; invoke(t28327, NM(1117), SITE(18145), t28328, uint32_t(3)); }); });
if (truthy(({ const Value t28329 = S44_18622; ({ const Value t28330[] = {Value(0.5)}; invoke(t28329, NM(124), SITE(18146), t28330, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28331 = a2_18623; ({ const Value t28332[] = {TX(117), Value(3.0), made(SHAPE(182), {TX(1227)})}; invoke(t28331, NM(1135), SITE(18147), t28332, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28333 = S44_18622; ({ const Value t28334[] = {Value(0.3)}; invoke(t28333, NM(124), SITE(18148), t28334, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28335 = a2_18623; ({ const Value t28336[] = {TX(1209), Value(2.0)}; invoke(t28335, NM(1135), SITE(18149), t28336, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69319
static Sleeper g1897(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18829 = c[0]; 
Value a2_18830 = ({ const Value t29569 = S44_18829; ({ const Value t29570[] = {TX(1399), TX(13)}; invoke(t29569, NM(1133), SITE(18953), t29570, uint32_t(2)); }); }); Value b_18831 = ({ const Value t29571 = S44_18829; ({ const Value t29572[] = {TX(1118), TX(13)}; invoke(t29571, NM(1133), SITE(18954), t29572, uint32_t(2)); }); }); Value c2_18832 = ({ const Value t29573 = S44_18829; ({ const Value t29574[] = {TX(1366), null, made(SHAPE(288), {add(element(get(S44_18829, NM(603), SITE(18955)), 1.0), Value(1.0)), get(S44_18829, NM(493), SITE(18956))})}; invoke(t29573, NM(1134), SITE(18957), t29574, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29575 = S44_18829; ({ const Value t29576[] = {({ const Value t29577 = a2_18830; ({ const Value t29578[] = {Value((num(get(S44_18829, NM(7), SITE(18958))) - 0.8)), get(S44_18829, NM(493), SITE(18959))}; invoke(t29577, NM(1131), SITE(18960), t29578, uint32_t(2)); }); }), ({ const Value t29579 = b_18831; ({ const Value t29580[] = {Value((num(get(S44_18829, NM(7), SITE(18961))) - 1.9)), get(S44_18829, NM(493), SITE(18962))}; invoke(t29579, NM(1131), SITE(18963), t29580, uint32_t(2)); }); })}; invoke(t29575, NM(292), SITE(18964), t29576, uint32_t(2)); }); })});
(void)({ const double t29582 = ({ const double t29581 = 1.0; set(b_18831, NM(370), Value(t29581), SITE(18965)); t29581; }); set(a2_18830, NM(370), Value(t29582), SITE(18966)); t29582; });
(void)({ const double t29583 = (-1.0); set(c2_18832, NM(370), Value(t29583), SITE(18967)); t29583; });
(void)(co_await Each{({ const Value t29584 = c2_18832; ({ const Value t29585[] = {add(get(S44_18829, NM(7), SITE(18968)), Value(1.6)), get(S44_18829, NM(493), SITE(18969)), made(SHAPE(271), {Value(1.0)})}; invoke(t29584, NM(1131), SITE(18970), t29585, uint32_t(3)); }); })});
double t_18833 = 0.0;
Value x02_18834 = get(c2_18832, NM(7), SITE(18971));
while ((t_18833 < 1.0)) {
{
(void)(t_18833 = Jmin(1.0, ({ double t29586 = t_18833; (t29586 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29587 = (num(x02_18834) - (1.7 * t_18833)); set(c2_18832, NM(7), Value(t29587), SITE(18972)); t29587; });
(void)({ const double t29589 = ({ double t29588 = ((4.0 * 1.35) * t_18833); (t29588 * (1.0 - t_18833)); }); set(c2_18832, NM(145), Value(t29589), SITE(18973)); t29589; });
}
}
(void)({ const double t29590 = 0.0; set(c2_18832, NM(145), Value(t29590), SITE(18974)); t29590; });
(void)({ const Value t29591 = S44_18829; ({ const Value t29592[] = {TX(1440), Value((-22.0)), b_18831}; invoke(t29591, NM(1117), SITE(18975), t29592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29593 = S44_18829; ({ const Value t29594[] = {({ const Value t29595 = a2_18830; ({ const Value t29596[] = {TX(1428), Value(2.0)}; invoke(t29595, NM(1135), SITE(18976), t29596, uint32_t(2)); }); }), ({ const Value t29597 = b_18831; ({ const Value t29598[] = {TX(1382), Value(2.0)}; invoke(t29597, NM(1135), SITE(18977), t29598, uint32_t(2)); }); })}; invoke(t29593, NM(292), SITE(18978), t29594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29599 = a2_18830; ({ const Value t29600[] = {TX(1235), Value(4.0)}; invoke(t29599, NM(1135), SITE(18979), t29600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29601 = S44_18829; ({ const Value t29602[] = {({ const Value t29603 = c2_18832; ({ const Value t29604[] = {Value((num(element(get(S44_18829, NM(603), SITE(18980)), 0.0)) - 2.0)), get(S44_18829, NM(493), SITE(18981)), made(SHAPE(271), {Value(2.0)})}; invoke(t29603, NM(1131), SITE(18982), t29604, uint32_t(3)); }); }), ({ const Value t29605 = Value(function(w1898, "", 0, {S44_18829, a2_18830}, 0)); call(t29605, undefined, nullptr, uint32_t(0)); }), ({ const Value t29606 = Value(function(w1899, "", 0, {S44_18829, b_18831}, 0)); call(t29606, undefined, nullptr, uint32_t(0)); })}; invoke(t29601, NM(292), SITE(18983), t29602, uint32_t(3)); }); })});
(void)({ const bool t29607 = true; set(c2_18832, NM(1139), Value(t29607), SITE(18984)); t29607; });
co_return undefined;
}
Value w1897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69336
static Sleeper g1898(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18829 = c.fn->held_()[0]; const Value a2_18830 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29608 = S44_18829; ({ const Value t29609[] = {Value(1.0)}; invoke(t29608, NM(1074), SITE(18985), t29609, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29610 = a2_18830; ({ const Value t29611[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t29610, NM(143), SITE(18986), t29611, uint32_t(2)); }); })});
co_return undefined;
}
Value w1898(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1898(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 69394
Value f1907(Value a2_18845) { Globals& G = *now_; 
if (truthy(get(a2_18845, NM(1147), SITE(19012)))) {
return ({ const Value t29662 = ({ Value t29661 = G.THING_2189; element(t29661, get(a2_18845, NM(1147), SITE(19013))); }); truthy(t29662) ? t29662 : null; });
}
Value k_18846 = ({ const Value t29663 = get(a2_18845, NM(152), SITE(19014)); truthy(t29663) ? t29663 : Value(1.0); });
if (truthy(get(a2_18845, NM(1156), SITE(19015)))) {
{
Value B14_18847 = ({ Value t29664 = G.BEASTS_1948; element(t29664, get(a2_18845, NM(1156), SITE(19016))); }); double h4_18848 = (truthy(B14_18847) ? (num(({ const Value t29666 = get(B14_18847, NM(62), SITE(19017)); truthy(t29666) ? t29666 : ({ const Value t29665[] = {Value(0.2), Value((num(get(B14_18847, NM(227), SITE(19018))) * 0.62))}; call(G.max8_2184, undefined, t29665, uint32_t(2)); }); })) * num(k_18846)) : 0.3);
return listed({Value(h4_18848), ({ const Value t29667[] = {Value(0.1), Value((h4_18848 * 0.3))}; call(G.max8_2184, undefined, t29667, uint32_t(2)); })});
}
}
return (((equal(get(a2_18845, NM(361), SITE(19019)), TX(1668)) || equal(get(a2_18845, NM(723), SITE(19020)), TX(1668))) || equal(get(a2_18845, NM(361), SITE(19021)), TX(1079))) ? listed({Value((0.6 * num(k_18846))), Value(0.2)}) : listed({Value((0.22 * num(k_18846))), Value(0.16)}));
}
// leg3 72000
Value f1943(Value l_19135, Value c2_19084) { 
(void)({ const Value t30317 = c2_19084; invoke(t30317, NM(119), SITE(19598), nullptr, uint32_t(0)); });
for (Walk t30318(l_19135); t30318.next();) { const Value t30319 = listOf(t30318.now()); Value a2_19136 = element(t30319, 0.0); Value b_19137 = element(t30319, 1.0); Value t_19138 = element(t30319, 2.0);
(void)({ const Value t30320 = c2_19084; ({ const Value t30321[] = {Value((num(a2_19136) - (num(t_19138) / 2.0))), b_19137}; invoke(t30320, NM(276), SITE(19599), t30321, uint32_t(2)); }); });
}
{ double i_19139 = (num(lengthOf(l_19135, SITE(19600))) - 1.0);
for (; (i_19139 >= 0.0); (i_19139 = (i_19139 - 1.0))) {
(void)({ const Value t30323 = c2_19084; ({ const Value t30324[] = {({ Value t30325 = element(element(l_19135, i_19139), 0.0); add(t30325, Value((num(element(element(l_19135, i_19139), 2.0)) / 2.0))); }), element(element(l_19135, i_19139), 1.0)}; invoke(t30323, NM(276), SITE(19601), t30324, uint32_t(2)); }); });
} }
(void)({ const Value t30326 = c2_19084; invoke(t30326, NM(277), SITE(19602), nullptr, uint32_t(0)); });
return undefined;
}
// function 80092
Value w2161(const Call& c) { (void)c;   const Value z_21233 = c.fn->held_()[0]; const Value noise4_21201 = c.fn->held_()[1]; const Value sd_21205 = c.fn->held_()[2];  Value X_21234 = c[0]; 
return Value(({ double t34373 = (num(z_21233) - 0.2); (t34373 - (0.1 * num(({ const Value t34372[] = {sd_21205, Value((1754.0 + double(i32(num(z_21233)) | i32(0.0)))), Value((num(X_21234) / 5.0))}; call(noise4_21201, undefined, t34372, uint32_t(3)); })))); }));
}
// light5 80122
Value f2165(Value q2_21295, Value mixc18_21257, Value L5_21258) { 
return ({ const Value t34475[] = {get(L5_21258, NM(49), SITE(22193)), ({ const Value t34476 = L5_21258; ({ const Value t34477[] = {q2_21295}; invoke(t34476, NM(193), SITE(22194), t34477, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21257, undefined, t34475, uint32_t(3)); });
}
// lights 80382
Value f2230(Value K2_21506, Value time_21507) { Globals& G = *now_; 
Value out10_21508 = Value(array()); const Value t34735 = K2_21506; needObject(t34735); Value c2_21509 = get(t34735, NM(186), SITE(22361)); Value PX_21510 = get(t34735, NM(592), SITE(22362)); Value PY_21511 = get(t34735, NM(593), SITE(22363)); Value world_21512 = get(t34735, NM(500), SITE(22364)); Value css12_21513 = get(t34735, NM(555), SITE(22365)); Value mixc18_21514 = get(t34735, NM(556), SITE(22366)); Value L5_21515 = get(t34735, NM(207), SITE(22367)); Value near14_21516 = get(t34735, NM(450), SITE(22368)); Value f3_21517 = get(t34735, NM(116), SITE(22369)); Value dz_21518 = get(t34735, NM(587), SITE(22370)); Value BLACK23_21519 = get(t34735, NM(1230), SITE(22371)); Value box11_21520 = get(t34735, NM(476), SITE(22372)); Value right2_21521 = get(t34735, NM(595), SITE(22373)); Value smear_21522 = get(t34735, NM(645), SITE(22374)); Value kind3_21523 = ({ const Value t34741 = ({ const Value t34740 = ({ Value t34737; t34737 = ({ const Value t34738 = get(get(world_21512, NM(104), SITE(22375)), NM(98), SITE(22376)); if (t34738.none()) goto L34736; get(t34738, NM(83), SITE(22377)); }); L34736: t34737; }); truthy(t34740) ? t34740 : ({ Value t34739 = made(SHAPE(416), {TX(1961), TX(1961), TX(606), TX(1961)}); element(t34739, get(get(world_21512, NM(104), SITE(22378)), NM(80), SITE(22379))); }); }); truthy(t34741) ? t34741 : TX(1780); });
for (Walk t34742(near14_21516); t34742.next();) { Value i_21524 = t34742.now();
{
if (!equal(get(i_21524, NM(83), SITE(22380)), TX(644))) {
continue;
}
Value q2_21525 = ({ const Value t34743 = world_21512; ({ const Value t34744[] = {get(i_21524, NM(103), SITE(22381))}; invoke(t34743, NM(497), SITE(22382), t34744, uint32_t(1)); }); }); Value zf_21526 = add(({ const Value t34745[] = {q2_21525}; call(G.farOf_299, undefined, t34745, uint32_t(1)); }), Value(0.9)); double zn_21527 = (num(({ const Value t34746[] = {q2_21525}; call(G.nearOf_298, undefined, t34746, uint32_t(1)); })) - 0.7);
if ((({ Value t34748 = ({ const Value t34747[] = {add(get(i_21524, NM(103), SITE(22383)), Value(14.0)), zf_21526}; call(PX_21510, undefined, t34747, uint32_t(2)); }); less(t34748, Value((num(get(box11_21520, NM(7), SITE(22384))) - 60.0)), 0); }) || ({ Value t34750 = ({ const Value t34749[] = {Value((num(get(i_21524, NM(103), SITE(22385))) - 14.0)), zf_21526}; call(PX_21510, undefined, t34749, uint32_t(2)); }); less(t34750, add(right2_21521, Value(60.0)), 1); }))) {
continue;
}
const Value t34751 = listOf(f58(i_21524, time_21507, get(world_21512, NM(104), SITE(22386)))); Value now4_21528 = element(t34751, 0.0);

if (equal(kind3_21523, TX(1780))) {
{
(void)f2232(zf_21526, Value((num(get(i_21524, NM(103), SITE(22387))) - 9.0)), 3.0, 0.0, out10_21508, f3_21517, dz_21518, PX_21510, PY_21511, world_21512, mixc18_21514, L5_21515, kind3_21523, smear_21522, css12_21513, c2_21509, BLACK23_21519, now4_21528);
(void)f2232(Value(zn_21527), Value((num(get(i_21524, NM(103), SITE(22388))) - 9.4)), 3.0, 0.0, out10_21508, f3_21517, dz_21518, PX_21510, PY_21511, world_21512, mixc18_21514, L5_21515, kind3_21523, smear_21522, css12_21513, c2_21509, BLACK23_21519, now4_21528);
}
} else {
{
(void)f2232(zf_21526, add(get(i_21524, NM(103), SITE(22389)), Value(9.0)), 5.2, (-2.4), out10_21508, f3_21517, dz_21518, PX_21510, PY_21511, world_21512, mixc18_21514, L5_21515, kind3_21523, smear_21522, css12_21513, c2_21509, BLACK23_21519, now4_21528);
(void)f2232(Value(zn_21527), Value((num(get(i_21524, NM(103), SITE(22390))) - 10.0)), 3.0, 0.0, out10_21508, f3_21517, dz_21518, PX_21510, PY_21511, world_21512, mixc18_21514, L5_21515, kind3_21523, smear_21522, css12_21513, c2_21509, BLACK23_21519, now4_21528);
}
}
}
}
return out10_21508;
}
// function 83789
Value w2373(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38928 = c2_22125->v; invoke(t38928, NM(204), SITE(24731), nullptr, uint32_t(0)); });
}
// PX 82135
Value f2588(Value X_24756, Value z_24757, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138) { 
return add(carX_22156->v, Value(({ double t43195 = ((num(X_24756) - num(s2_22148->v)) * num(f3_22146->v)); (t43195 / num(add(z_24757, dz_22138->v))); })));
}
Value w2588(const Call& c) { (void)c; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2588(c[0], c[1], carX_22156, s2_22148, f3_22146, dz_22138)); }
// function 82170
Value w2614(const Call& c) { (void)c;   Box* moves_24799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24803 = c.fn->held_()[1];  Value a2_24804 = restArgs(c, 0); 
(void)(moves_24799->v = Value(true));
return ({ Arr* t43253 = array(1); spread(t43253, a2_24804); const Value t43253r = call(q2_24803, undefined, t43253->a, uint32_t(t43253->n)); keep(t43253); t43253r; });
}
// get 82185
Value w2620(const Call& c) { (void)c;   const Value q2_24815 = c.fn->held_()[0]; const Value v2_24816 = c.fn->held_()[1];   
Value w2_24817 = ({ const Value t43270 = ({ const Value t43268 = ({ const Value t43266 = ({ const Value t43264 = get(construct(global(NM(1616), SITE(27310)), nullptr, uint32_t(0)), NM(1617), SITE(27311)); ({ const Value t43265[] = {TX(2063)}; invoke(t43264, NM(20), SITE(27312), t43265, uint32_t(1)); }); }); ({ const Value t43267[] = {Value(2.0), Value(4.0)}; invoke(t43266, NM(74), SITE(27313), t43267, uint32_t(2)); }); }); ({ const Value t43269[] = {Value(function(w2621, "", 1, {}, 2))}; invoke(t43268, NM(16), SITE(27314), t43269, uint32_t(1)); }); }); ({ const Value t43271[] = {TX(2064)}; invoke(t43270, NM(17), SITE(27315), t43271, uint32_t(1)); }); });
(void)({ Value t43275 = global(NM(1614), SITE(27317)); Value t43276 = add(add(q2_24815, TX(67)), w2_24817); ({ const Value t43274 = add(({ const Value t43273 = ({ Value t43272 = global(NM(1614), SITE(27316)); element(t43272, add(add(q2_24815, TX(67)), w2_24817)); }); truthy(t43273) ? t43273 : Value(0.0); }), Value(1.0)); put(t43275, t43276, t43274); t43274; }); });
return v2_24816;
}
// lay6 86709
Value f2710(Value q2_25277, Value dir_25241, double up6_25259, double lean6_25260, Value x_25248, double y_25249) { 
(void)({ const Value t43800 = q2_25277; ({ const Value t43801[] = {dir_25241, Value(up6_25259), Value(lean6_25260), Value(1.0), x_25248, Value(y_25249)}; invoke(t43800, NM(1532), SITE(27683), t43801, uint32_t(6)); }); });
(void)({ const bool t43802 = true; set(q2_25277, NM(1258), Value(t43802), SITE(27684)); t43802; });
return undefined;
}
// r4 92473
Value f2914(double n4_26570, double s2_26560) { Globals& G = *now_; 
return ({ const Value t46551[] = {Value(s2_26560), Value(n4_26570)}; call(G.hash_268, undefined, t46551, uint32_t(2)); });
}
// function 92534
Value w2924(const Call& c) { (void)c;   const double X_26608 = num(c.fn->held_()[0]); const double G23_26602 = num(c.fn->held_()[1]);  Value q2_26612 = c[0]; 
return Value((((equal(get(q2_26612, NM(83), SITE(29507)), TX(616)) && less(get(q2_26612, NM(493), SITE(29508)), Value(210.0), 0)) && ((X_26608 + G23_26602) > (num(get(q2_26612, NM(103), SITE(29509))) - 46.0))) && less(Value(X_26608), add(get(q2_26612, NM(103), SITE(29510)), Value(60.0)), 0)));
}
// f3 93240
Value f2936(double X_26730, Value sd_26630, Value n3_26615, Value w_26722) { Globals& G = *now_; 
return ({ Value t46928 = ({ const Value t46925[] = {sd_26630, ({ Value t46926 = add(Value(1730.0), n3_26615); add(t46926, Value(double(i32(num(w_26722)) | i32(0.0)))); }), Value((X_26730 / num(w_26722)))}; call(G.noise_269, undefined, t46925, uint32_t(3)); }); add(t46928, Value((0.4 * num(({ const Value t46927[] = {sd_26630, add(Value(1737.0), n3_26615), Value((X_26730 / (num(w_26722) * 0.37)))}; call(G.noise_269, undefined, t46927, uint32_t(3)); }))))); });
}
// function 97043
Value w2956(const Call& c) { (void)c;     Value a2_26902 = c[0]; Value b_26903 = c[1]; 
return Value(({ Value t47320 = lengthOf(b_26903, SITE(29854)); (num(t47320) - num(lengthOf(a2_26902, SITE(29855)))); }));
}
// block4 103956
Value f3208(Value K2_28881, Value P15_28882, Value r4_28883, Value mat5_28884, double i_28885, double W9_28886, double X_28887) { Globals& G = *now_; 
const Value t51512 = K2_28881; needObject(t51512); Value L5_28888 = get(t51512, NM(207), SITE(32351)); Value c2_28889 = get(t51512, NM(186), SITE(32352)); Value u_28890 = ({ const Value t51513[] = {Value(1.0)}; call(r4_28883, undefined, t51513, uint32_t(1)); }); bool big4_28891 = less(get(P15_28882, NM(302), SITE(32353)), Value(4.0), 1);


if (less(u_28890, Value(0.3), 0)) {
{
double fl_28921 = (7.0 + double(i32((num(({ const Value t51514[] = {Value(2.0)}; call(r4_28883, undefined, t51514, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28922 = 3.05; double top3_28923 = (3.8 + (fl_28921 * h4_28922)); double w_28924 = (17.0 + (5.0 * num(({ const Value t51515[] = {Value(3.0)}; call(r4_28883, undefined, t51515, uint32_t(1)); })))); double n3_28925 = (4.0 + double(i32((num(({ const Value t51516[] = {Value(4.0)}; call(r4_28883, undefined, t51516, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28926 = ({ const Value t51517[] = {({ Value t51519 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51519, double(i32((num(({ const Value t51518[] = {Value(5.0)}; call(r4_28883, undefined, t51518, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28884, undefined, t51517, uint32_t(1)); }); Value rim4_28927 = ({ const Value t51520[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28884, undefined, t51520, uint32_t(1)); });
(void)({ const Value t51521 = P15_28882; ({ const Value t51522[] = {Value(1.0), Value(0.0), Value(w_28924), Value(top3_28923), wall6_28926}; invoke(t51521, NM(476), SITE(32354), t51522, uint32_t(5)); }); });
(void)f3210(1.0, w_28924, MISSING, i_28885, P15_28882, K2_28881, L5_28888, big4_28891, X_28887);
(void)f3209(1.0, 3.8, w_28924, (fl_28921 * h4_28922), n3_28925, fl_28921, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28885, c2_28889, P15_28882, K2_28881, L5_28888);
Value l_28928 = Value(array()); Value ac_28929 = Value(array());
{ double e_28930 = 0.0;
for (; (e_28930 < fl_28921); (e_28930 = (e_28930 + 1.0))) {
{ double k_28931 = 0.0;
for (; (k_28931 < n3_28925); (k_28931 = (k_28931 + 1.0))) {
{
double a2_28932 = (1.0 + ((w_28924 * (k_28931 + 0.08)) / n3_28925)); double y_28933 = (3.8 + (e_28930 * h4_28922));
(void)({ const Value t51525 = l_28928; ({ const Value t51526[] = {listed({listed({Value(a2_28932), Value((y_28933 + 1.0))}), listed({Value((a2_28932 + ((w_28924 / n3_28925) * 0.84))), Value((y_28933 + 1.0))})}), listed({listed({Value(a2_28932), Value((y_28933 + 0.1))}), listed({Value((a2_28932 + ((w_28924 / n3_28925) * 0.84))), Value((y_28933 + 0.1))})})}; invoke(t51525, NM(2), SITE(32355), t51526, uint32_t(2)); }); });
if (less(({ const Value t51527[] = {Value(i_28885), Value(e_28930), Value((k_28931 + 20.0))}; call(G.hash_268, undefined, t51527, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51528 = ac_28929; ({ const Value t51529[] = {listed({Value((a2_28932 + ((w_28924 / n3_28925) * 0.7))), Value((y_28933 + 0.12))})}; invoke(t51528, NM(2), SITE(32356), t51529, uint32_t(1)); }); });
}
if ((big4_28891 && less(({ const Value t51530[] = {Value(i_28885), Value(e_28930), Value((k_28931 + 40.0))}; call(G.hash_268, undefined, t51530, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51531 = P15_28882; ({ const Value t51532[] = {Value((a2_28932 + 0.3)), Value((y_28933 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51533[] = {({ Value t51535 = G.FRUIT3_3248; element(t51535, Jmod(({ double t51534 = e_28930; (t51534 + k_28931); }), 5.0)); })}; call(mat5_28884, undefined, t51533, uint32_t(1)); }), Value(false)}; invoke(t51531, NM(476), SITE(32357), t51532, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51536 = P15_28882; ({ const Value t51537[] = {l_28928, rim4_28927, Value(1.0)}; invoke(t51536, NM(210), SITE(32358), t51537, uint32_t(3)); }); });
(void)({ const Value t51538 = c2_28889; invoke(t51538, NM(119), SITE(32359), nullptr, uint32_t(0)); });
for (Walk t51539(ac_28929); t51539.next();) { const Value t51540 = listOf(t51539.now()); Value a2_28934 = element(t51540, 0.0); Value y_28935 = element(t51540, 1.0);
(void)({ const Value t51541 = c2_28889; ({ const Value t51542[] = {({ const Value t51543 = P15_28882; ({ const Value t51544[] = {a2_28934}; invoke(t51543, NM(477), SITE(32360), t51544, uint32_t(1)); }); }), ({ const Value t51545 = P15_28882; ({ const Value t51546[] = {add(y_28935, Value(0.6))}; invoke(t51545, NM(560), SITE(32361), t51546, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28882, NM(302), SITE(32362))))), Value((0.6 * num(get(P15_28882, NM(302), SITE(32363)))))}; invoke(t51541, NM(120), SITE(32364), t51542, uint32_t(4)); }); });
}
(void)({ const Value t51548 = ({ const Value t51547[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28884, undefined, t51547, uint32_t(1)); }); set(c2_28889, NM(27), t51548, SITE(32365)); t51548; });
(void)({ const Value t51549 = c2_28889; invoke(t51549, NM(204), SITE(32366), nullptr, uint32_t(0)); });
(void)({ const Value t51550 = P15_28882; ({ const Value t51551[] = {Value(2.4), Value(top3_28923), Value(3.0), Value(2.2), ({ const Value t51552[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28884, undefined, t51552, uint32_t(1)); })}; invoke(t51550, NM(476), SITE(32367), t51551, uint32_t(5)); }); });
(void)({ const Value t51553 = P15_28882; ({ const Value t51554[] = {Value((w_28924 - 3.4)), Value(top3_28923), Value(2.4), Value(1.4), wall6_28926}; invoke(t51553, NM(476), SITE(32368), t51554, uint32_t(5)); }); });
if (less(({ const Value t51555[] = {Value(6.0)}; call(r4_28883, undefined, t51555, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51556 = P15_28882; ({ const Value t51557[] = {listed({listed({listed({Value((w_28924 - 2.0)), Value((top3_28923 + 1.4))}), listed({Value((w_28924 - 2.0)), Value((top3_28923 + 6.0))})})}), ({ const Value t51558[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28884, undefined, t51558, uint32_t(1)); }), Value(1.2)}; invoke(t51556, NM(210), SITE(32369), t51557, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28890, Value(0.52), 0)) {
{
double fl_28936 = (15.0 + double(i32((num(({ const Value t51559[] = {Value(2.0)}; call(r4_28883, undefined, t51559, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28937 = (7.0 + (fl_28936 * 3.6)); double w_28938 = (16.0 + (4.0 * num(({ const Value t51560[] = {Value(3.0)}; call(r4_28883, undefined, t51560, uint32_t(1)); })))); double a2_28939 = (2.0 + (2.0 * num(({ const Value t51561[] = {Value(4.0)}; call(r4_28883, undefined, t51561, uint32_t(1)); })))); Value glass3_28940 = ({ const Value t51562[] = {({ Value t51564 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51564, double(i32((num(({ const Value t51563[] = {Value(5.0)}; call(r4_28883, undefined, t51563, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28884, undefined, t51562, uint32_t(1)); }); Value q2_28941 = ({ Value t51567 = G.NEON3_3181; element(t51567, ({ Value t51566 = G.COLS3_3182; element(t51566, double(i32((num(({ const Value t51565[] = {Value(7.0)}; call(r4_28883, undefined, t51565, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51568 = P15_28882; ({ const Value t51569[] = {Value((a2_28939 - 1.6)), Value(0.0), Value((w_28938 + 3.2)), Value(7.0), ({ const Value t51570[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28884, undefined, t51570, uint32_t(1)); })}; invoke(t51568, NM(476), SITE(32370), t51569, uint32_t(5)); }); });
(void)f3210((a2_28939 - 1.4), (w_28938 + 2.8), 4.4, i_28885, P15_28882, K2_28881, L5_28888, big4_28891, X_28887);
(void)({ const Value t51571 = P15_28882; ({ const Value t51572[] = {Value(a2_28939), Value(7.0), Value(w_28938), Value((top3_28937 - 7.0)), glass3_28940}; invoke(t51571, NM(476), SITE(32371), t51572, uint32_t(5)); }); });
(void)f3209(a2_28939, 7.0, w_28938, (top3_28937 - 7.0), 6.0, fl_28936, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28885, c2_28889, P15_28882, K2_28881, L5_28888);
(void)({ const Value t51573 = P15_28882; ({ const Value t51574[] = {({ const Value t51575 = global(NM(122), SITE(32372)); ({ const Value t51576[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3211, "", 2, {Value(a2_28939), Value(w_28938), Value(top3_28937)}, 2))}; invoke(t51575, NM(123), SITE(32373), t51576, uint32_t(2)); }); }), ({ const Value t51577 = K2_28881; ({ const Value t51578[] = {get(K2_28881, NM(49), SITE(32374)), Value(0.28)}; invoke(t51577, NM(555), SITE(32375), t51578, uint32_t(2)); }); }), Value(0.7)}; invoke(t51573, NM(210), SITE(32376), t51574, uint32_t(3)); }); });
if (less(({ const Value t51579[] = {Value(6.0)}; call(r4_28883, undefined, t51579, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51580 = P15_28882; ({ const Value t51581[] = {listed({listed({Value(a2_28939), Value(top3_28937)}), listed({Value(a2_28939), Value((top3_28937 + 7.0))}), listed({Value((a2_28939 + (w_28938 * 0.6))), Value(top3_28937)})}), glass3_28940}; invoke(t51580, NM(562), SITE(32377), t51581, uint32_t(2)); }); });
} else {
(void)({ const Value t51582 = P15_28882; ({ const Value t51583[] = {Value((a2_28939 + (w_28938 * 0.2))), Value(top3_28937), Value((w_28938 * 0.6)), Value(5.0), glass3_28940}; invoke(t51582, NM(476), SITE(32378), t51583, uint32_t(5)); }); });
}
(void)({ const Value t51584[] = {K2_28881, P15_28882, listed({listed({listed({Value(a2_28939), Value(7.0)}), listed({Value(a2_28939), Value(top3_28937)}), listed({Value((a2_28939 + w_28938)), Value(top3_28937)}), listed({Value((a2_28939 + w_28938)), Value(7.0)})})}), q2_28941, Value(1.4)}; call(G.tube6_3188, undefined, t51584, uint32_t(5)); });
if (less(get(L5_28888, NM(65), SITE(32379)), Value(0.01), 1)) {
{
(void)({ const Value t51587 = ({ const Value t51585 = K2_28881; ({ const Value t51586[] = {G.RED13_3265, get(L5_28888, NM(65), SITE(32380))}; invoke(t51585, NM(555), SITE(32381), t51586, uint32_t(2)); }); }); set(c2_28889, NM(27), t51587, SITE(32382)); t51587; });
(void)({ const Value t51588 = c2_28889; ({ const Value t51589[] = {Value((num(({ const Value t51590 = P15_28882; ({ const Value t51591[] = {Value((a2_28939 + (w_28938 / 2.0)))}; invoke(t51590, NM(477), SITE(32383), t51591, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51592 = P15_28882; ({ const Value t51593[] = {Value((top3_28937 + 7.4))}; invoke(t51592, NM(560), SITE(32384), t51593, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51588, NM(46), SITE(32385), t51589, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28890, Value(0.66), 0)) {
{
double top3_28944 = 21.0; Value wall6_28945 = ({ const Value t51594[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28884, undefined, t51594, uint32_t(1)); });
(void)({ const Value t51595 = P15_28882; ({ const Value t51596[] = {Value(0.0), Value(0.0), Value((W9_28886 - 2.0)), Value(top3_28944), wall6_28945}; invoke(t51595, NM(476), SITE(32386), t51596, uint32_t(5)); }); });
(void)f3209(12.0, 5.4, (W9_28886 - 15.0), (top3_28944 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28885, c2_28889, P15_28882, K2_28881, L5_28888);
(void)({ const Value t51597 = P15_28882; ({ const Value t51598[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51599[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28884, undefined, t51599, uint32_t(1)); })}; invoke(t51597, NM(476), SITE(32387), t51598, uint32_t(5)); }); });
(void)({ const Value t51600[] = {K2_28881, P15_28882, Value(function(w3212, "", 2, {Value(i_28885)}, 2))}; call(G.alive_2620, undefined, t51600, uint32_t(3)); });
(void)f3210(0.0, (W9_28886 - 2.0), 4.6, i_28885, P15_28882, K2_28881, L5_28888, big4_28891, X_28887);
(void)({ const Value t51601 = P15_28882; ({ const Value t51602[] = {Value((-0.2)), Value(top3_28944), Value((W9_28886 - 1.6)), Value(0.7), ({ const Value t51603[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28884, undefined, t51603, uint32_t(1)); })}; invoke(t51601, NM(476), SITE(32388), t51602, uint32_t(5)); }); });
for (Walk t51604(listed({Value(2.0), Value(9.0), Value(16.0)})); t51604.next();) { Value a2_28959 = t51604.now();
(void)({ const Value t51605[] = {K2_28881, P15_28882, a2_28959, Value(7.5), Value((2.0 + double(i32(num(a2_28959)) & i32(3.0)))), ({ const Value t51606[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28884, undefined, t51606, uint32_t(1)); })}; call(G.plant4_3240, undefined, t51605, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28890, Value(0.94), 0)) {
{
{ Box* e_28960 = box(Value(0.0));
for (bool t51607 = false;; t51607 = true) { if (t51607) { e_28960 = box(e_28960->v); (e_28960->v = Value((num(e_28960->v) + 1.0)));
 } if (!less(e_28960->v, Value(4.0), 0)) break;
{
double G23_28961 = 5.2; Value rr2_28962 = Value(function(w3213, "rr2", 1, {K2_28881, Value(i_28885), Value(reinterpret_cast<uint64_t>(e_28960), 0)}, 2));
if (less(f3213(Value(0.0), K2_28881, i_28885, e_28960), Value(0.95), 1)) {
continue;
}
(void)({ Value t51613 = ({ const Value t51608[] = {K2_28881, ({ const Value t51609 = P15_28882; ({ const Value t51610[] = {Value(((num(e_28960->v) * G23_28961) + 0.4))}; invoke(t51609, NM(477), SITE(32389), t51610, uint32_t(1)); }); }), ({ const Value t51611 = P15_28882; ({ const Value t51612[] = {Value(0.0)}; invoke(t51611, NM(560), SITE(32390), t51612, uint32_t(1)); }); }), get(P15_28882, NM(302), SITE(32391)), get(P15_28882, NM(190), SITE(32392))}; call(G.pen5_3186, undefined, t51608, uint32_t(5)); }); Value t51614 = add(Value((i_28885 * 5.0)), e_28960->v); f3168(K2_28881, t51613, rr2_28962, mat5_28884, t51614, G23_28961, Value(((X_28887 + (num(e_28960->v) * G23_28961)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51615[] = {Value(8.0)}; call(r4_28883, undefined, t51615, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51616 = P15_28882; ({ const Value t51617[] = {Value(2.0), Value(0.0), Value((W9_28886 - 5.0)), Value(1.1), ({ const Value t51618[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28884, undefined, t51618, uint32_t(1)); })}; invoke(t51616, NM(476), SITE(32393), t51617, uint32_t(5)); }); });
(void)({ const Value t51619[] = {K2_28881, P15_28882, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51620[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28884, undefined, t51620, uint32_t(1)); })}; call(G.plant4_3240, undefined, t51619, uint32_t(6)); });
(void)({ const Value t51621 = P15_28882; ({ const Value t51622[] = {({ const Value t51623[] = {Value(double(i32(i_28885) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3199, undefined, t51623, uint32_t(7)); }), ({ const Value t51624[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28884, undefined, t51624, uint32_t(1)); })}; invoke(t51621, NM(562), SITE(32394), t51622, uint32_t(2)); }); });
(void)({ const Value t51625 = P15_28882; ({ const Value t51626[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51627[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28884, undefined, t51627, uint32_t(1)); })}; invoke(t51625, NM(562), SITE(32395), t51626, uint32_t(2)); }); });
(void)({ const Value t51628 = P15_28882; ({ const Value t51629[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51630[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28884, undefined, t51630, uint32_t(1)); })}; invoke(t51628, NM(476), SITE(32396), t51629, uint32_t(5)); }); });
(void)({ const Value t51631 = P15_28882; ({ const Value t51632[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51633[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28884, undefined, t51633, uint32_t(1)); })}; invoke(t51631, NM(747), SITE(32397), t51632, uint32_t(2)); }); });
(void)({ const Value t51634[] = {K2_28881, P15_28882, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3181, NM(24), SITE(32398)), Value(1.0), Value(1.6)}; call(G.lampRow_3246, undefined, t51634, uint32_t(6)); });
}
} else {
{
double fl_28964 = (8.0 + double(i32((num(({ const Value t51635[] = {Value(9.0)}; call(r4_28883, undefined, t51635, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51636 = P15_28882; ({ const Value t51637[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_28964 * 3.3)), ({ const Value t51638[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28884, undefined, t51638, uint32_t(1)); })}; invoke(t51636, NM(476), SITE(32399), t51637, uint32_t(5)); }); });
(void)({ const Value t51639 = P15_28882; ({ const Value t51640[] = {({ const Value t51643 = ({ const Value t51641 = global(NM(122), SITE(32400)); ({ const Value t51642[] = {made(SHAPE(6), {Value(fl_28964)}), Value(function(w3214, "", 2, {}, 2))}; invoke(t51641, NM(123), SITE(32401), t51642, uint32_t(2)); }); }); ({ const Value t51644[] = {({ const Value t51645 = global(NM(122), SITE(32402)); ({ const Value t51646[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3215, "", 2, {Value(fl_28964)}, 2))}; invoke(t51645, NM(123), SITE(32403), t51646, uint32_t(2)); }); })}; invoke(t51643, NM(358), SITE(32404), t51644, uint32_t(1)); }); }), ({ const Value t51647[] = {K2_28881, Value(0.28)}; call(G.shade7_3267, undefined, t51647, uint32_t(2)); }), Value(0.7)}; invoke(t51639, NM(210), SITE(32405), t51640, uint32_t(3)); }); });
(void)({ const Value t51648 = P15_28882; ({ const Value t51649[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_28964 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_28964 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_28964 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_28964 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_28964 * 3.3) + 11.0))})})}), ({ const Value t51650[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28884, undefined, t51650, uint32_t(1)); }), Value(1.6)}; invoke(t51648, NM(210), SITE(32406), t51649, uint32_t(3)); }); });
if (less(get(L5_28888, NM(65), SITE(32407)), Value(0.01), 1)) {
(void)({ const Value t51651[] = {K2_28881, P15_28882, listed({listed({Value(22.0), Value(((fl_28964 * 3.3) + 14.0))})}), G.RED13_3265, Value(1.0), Value(1.0)}; call(G.lampRow_3246, undefined, t51651, uint32_t(6)); });
}
}
}
return undefined;
}
// function 105743
Value w3269(const Call& c) { (void)c;   const Value r4_29434 = c.fn->held_()[0];  Value a2_29444 = c[0]; 
return (equal(a2_29444, Value(1.0)) ? Value(0.5) : ({ const Value t52728[] = {a2_29444}; call(r4_29434, undefined, t52728, uint32_t(1)); }));
}
// over15 109919
Value f3302(Value K2_29846, Value n3_29847, Value z_29848, Value i0_29849, Value N8_29850, Value x02_29851, Value dx_29852, Value SP_29853, Value Y_29854) { Globals& G = *now_; 
if (truthy(({ const Value t53463[] = {K2_29846, TX(646)}; call(G.either_3456, undefined, t53463, uint32_t(2)); }))) {
{
if (equal(z_29848, Value(3600.0))) {
(void)f3280(K2_29846);
}
if (truthy(({ const Value t53467 = ({ const Value t53466 = ({ const Value t53464[] = {K2_29846, TX(2234)}; call(G.either_3456, undefined, t53464, uint32_t(2)); }); truthy(t53466) ? t53466 : ({ const Value t53465[] = {K2_29846, TX(2235)}; call(G.either_3456, undefined, t53465, uint32_t(2)); }); }); !truthy(t53467) ? t53467 : element(G.WALL3_3458, z_29848); }))) {
(void)f3282(K2_29846, n3_29847, z_29848, i0_29849, N8_29850, x02_29851, dx_29852, SP_29853, Y_29854);
}
if (truthy(({ const bool t53471 = (equal(z_29848, Value(95.0)) || equal(z_29848, Value(68.0))); !t53471 ? Value(t53471) : ({ const Value t53470 = get(({ Value t53468 = get(K2_29846, NM(646), SITE(33466)); element(t53468, get(K2_29846, NM(647), SITE(33467))); }), NM(1412), SITE(33468)); truthy(t53470) ? t53470 : get(({ Value t53469 = get(K2_29846, NM(646), SITE(33469)); element(t53469, get(K2_29846, NM(649), SITE(33470))); }), NM(1412), SITE(33471)); }); }))) {
(void)f3140(K2_29846, z_29848, i0_29849, N8_29850, x02_29851, dx_29852, SP_29853, Y_29854, G.SAND2_3430);
}
if (truthy(({ const bool t53473 = equal(z_29848, Value(95.0)); !t53473 ? Value(t53473) : ({ const Value t53472[] = {K2_29846, TX(2234)}; call(G.either_3456, undefined, t53472, uint32_t(2)); }); }))) {
(void)f3287(K2_29846);
}
}
}
if (truthy(({ const bool t53477 = (equal(z_29848, Value(3600.0)) || equal(z_29848, Value(7500.0))); !t53477 ? Value(t53477) : ({ const Value t53476 = ({ const Value t53474[] = {K2_29846, TX(2185)}; call(G.either_3456, undefined, t53474, uint32_t(2)); }); truthy(t53476) ? t53476 : ({ const Value t53475[] = {K2_29846, TX(492)}; call(G.either_3456, undefined, t53475, uint32_t(2)); }); }); }))) {
(void)f3284(K2_29846, n3_29847, z_29848, i0_29849, N8_29850, x02_29851, dx_29852, SP_29853, Y_29854);
}
if (truthy(({ const Value t53478[] = {K2_29846, TX(2237)}; call(G.either_3456, undefined, t53478, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3459, z_29848))) {
(void)f3295(K2_29846, n3_29847, z_29848, i0_29849, N8_29850, x02_29851, dx_29852, SP_29853, Y_29854);
}
if (truthy(element(G.POOLS_3461, z_29848))) {
(void)f3297(K2_29846, n3_29847, z_29848, i0_29849, N8_29850, dx_29852);
}
if (truthy(element(G.BLADES_3460, z_29848))) {
(void)f3299(K2_29846, n3_29847, z_29848, i0_29849, N8_29850, x02_29851, dx_29852, SP_29853, Y_29854);
}
if (equal(z_29848, Value(68.0))) {
(void)f3290(K2_29846);
}
}
}
if (truthy(({ const Value t53480 = ({ const Value t53479[] = {K2_29846, TX(2238)}; call(G.either_3456, undefined, t53479, uint32_t(2)); }); !truthy(t53480) ? t53480 : element(G.ROWS_2_3462, z_29848); }))) {
(void)f3300(K2_29846, n3_29847, z_29848, i0_29849, N8_29850, x02_29851, dx_29852, SP_29853, Y_29854);
}
return undefined;
}
Value w3302(const Call& c) { (void)c;  return Value(f3302(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 117671
Value w3519(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31421 = c.fn->held_()[0]; const double z_31423 = num(c.fn->held_()[1]); const Value Q6_31422 = c.fn->held_()[2]; const Value U2_31424 = c.fn->held_()[3];   
const Value t57147 = K2_31421; needObject(t57147); Value c2_31425 = get(t57147, NM(186), SITE(35657)); const Value t57149 = listOf(({ const Value t57148[] = {K2_31421, Value(z_31423), Value(3.0)}; call(G.span3_3693, undefined, t57148, uint32_t(3)); })); Value x02_31426 = element(t57149, 0.0); Value x12_31427 = element(t57149, 1.0); double a2_31428 = Jmax(num(x02_31426), num(({ const Value t57150 = Q6_31422; ({ const Value t57151[] = {Value(z_31423)}; invoke(t57150, NM(60), SITE(35658), t57151, uint32_t(1)); }); }))); double b_31429 = Jmin(num(x12_31427), num(({ const Value t57152 = Q6_31422; ({ const Value t57153[] = {Value(z_31423)}; invoke(t57152, NM(129), SITE(35659), t57153, uint32_t(1)); }); })));
if ((b_31429 <= a2_31428)) {
return undefined;
}
(void)({ const Value t57154 = c2_31425; invoke(t57154, NM(119), SITE(35660), nullptr, uint32_t(0)); });
{ double X_31430 = (std::ceil((a2_31428 / 2.4)) * 2.4);
for (; (X_31430 < b_31429); (void)(X_31430 = (X_31430 + 2.4))) {
{
(void)({ const Value t57156 = c2_31425; ({ const Value t57157[] = {({ const Value t57158 = K2_31421; ({ const Value t57159[] = {Value(X_31430), Value(z_31423)}; invoke(t57158, NM(592), SITE(35661), t57159, uint32_t(2)); }); }), ({ const Value t57160 = K2_31421; ({ const Value t57161[] = {add(({ const Value t57162 = Q6_31422; ({ const Value t57163[] = {Value(X_31430)}; invoke(t57162, NM(640), SITE(35662), t57163, uint32_t(1)); }); }), Value(0.3)), Value(z_31423)}; invoke(t57160, NM(593), SITE(35663), t57161, uint32_t(2)); }); })}; invoke(t57156, NM(326), SITE(35664), t57157, uint32_t(2)); }); });
(void)({ const Value t57164 = c2_31425; ({ const Value t57165[] = {({ const Value t57166 = K2_31421; ({ const Value t57167[] = {Value(X_31430), Value(z_31423)}; invoke(t57166, NM(592), SITE(35665), t57167, uint32_t(2)); }); }), ({ const Value t57168 = K2_31421; ({ const Value t57169[] = {add(({ const Value t57170 = Q6_31422; ({ const Value t57171[] = {Value(X_31430)}; invoke(t57170, NM(640), SITE(35666), t57171, uint32_t(1)); }); }), Value(1.4)), Value(z_31423)}; invoke(t57168, NM(593), SITE(35667), t57169, uint32_t(2)); }); })}; invoke(t57164, NM(276), SITE(35668), t57165, uint32_t(2)); }); });
}
} }
for (Walk t57172(listed({Value(0.85), Value(1.4)})); t57172.next();) { Value h4_31431 = t57172.now();
{
(void)({ const Value t57173 = c2_31425; ({ const Value t57174[] = {({ const Value t57175 = K2_31421; ({ const Value t57176[] = {Value(a2_31428), Value(z_31423)}; invoke(t57175, NM(592), SITE(35669), t57176, uint32_t(2)); }); }), ({ const Value t57177 = K2_31421; ({ const Value t57178[] = {add(({ const Value t57179 = Q6_31422; ({ const Value t57180[] = {Value(a2_31428)}; invoke(t57179, NM(640), SITE(35670), t57180, uint32_t(1)); }); }), h4_31431), Value(z_31423)}; invoke(t57177, NM(593), SITE(35671), t57178, uint32_t(2)); }); })}; invoke(t57173, NM(326), SITE(35672), t57174, uint32_t(2)); }); });
{ double X_31432 = (std::ceil((a2_31428 / 12.0)) * 12.0);
for (; (X_31432 < b_31429); (void)(X_31432 = (X_31432 + 12.0))) {
(void)({ const Value t57182 = c2_31425; ({ const Value t57183[] = {({ const Value t57184 = K2_31421; ({ const Value t57185[] = {Value(X_31432), Value(z_31423)}; invoke(t57184, NM(592), SITE(35673), t57185, uint32_t(2)); }); }), ({ const Value t57186 = K2_31421; ({ const Value t57187[] = {add(({ const Value t57188 = Q6_31422; ({ const Value t57189[] = {Value(X_31432)}; invoke(t57188, NM(640), SITE(35674), t57189, uint32_t(1)); }); }), h4_31431), Value(z_31423)}; invoke(t57186, NM(593), SITE(35675), t57187, uint32_t(2)); }); })}; invoke(t57182, NM(276), SITE(35676), t57183, uint32_t(2)); }); });
} }
(void)({ const Value t57190 = c2_31425; ({ const Value t57191[] = {({ const Value t57192 = K2_31421; ({ const Value t57193[] = {Value(b_31429), Value(z_31423)}; invoke(t57192, NM(592), SITE(35677), t57193, uint32_t(2)); }); }), ({ const Value t57194 = K2_31421; ({ const Value t57195[] = {add(({ const Value t57196 = Q6_31422; ({ const Value t57197[] = {Value(b_31429)}; invoke(t57196, NM(640), SITE(35678), t57197, uint32_t(1)); }); }), h4_31431), Value(z_31423)}; invoke(t57194, NM(593), SITE(35679), t57195, uint32_t(2)); }); })}; invoke(t57190, NM(276), SITE(35680), t57191, uint32_t(2)); }); });
}
}
(void)({ const Value t57202 = ({ const Value t57198 = K2_31421; ({ const Value t57199[] = {({ const Value t57200 = U2_31424; ({ const Value t57201[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57200, NM(876), SITE(35681), t57201, uint32_t(1)); }); }), Value(0.85)}; invoke(t57198, NM(555), SITE(35682), t57199, uint32_t(2)); }); }); set(c2_31425, NM(289), t57202, SITE(35683)); t57202; });
(void)({ const double t57203 = 1.0; set(c2_31425, NM(290), Value(t57203), SITE(35684)); t57203; });
(void)({ const Value t57204 = c2_31425; invoke(t57204, NM(291), SITE(35685), nullptr, uint32_t(0)); });
return undefined;
}
// bent 118646
Value f3626(double v_32117, double d_32118, double g_32119) { Globals& G = *now_; if (missing(g_32119)) g_32119 = 0.0; 
Value sun_32120 = ({ const Value t58866[] = {Value((-5.2)), ({ const Value t58867[] = {Value(2.4), Value(17.0), Value(g_32119)}; call(G.mix3_265, undefined, t58867, uint32_t(3)); }), Value(d_32118)}; call(G.mix3_265, undefined, t58866, uint32_t(3)); });
return made(SHAPE(582), {Value(function(w3627, "before", 1, {sun_32120, Value(v_32117)}, 2)), Value(function(w3628, "after", 2, {Value(v_32117), Value(d_32118)}, 0))});
}
// before 118649
Value w3627(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_32120 = c.fn->held_()[0]; const double v_32117 = num(c.fn->held_()[1]);  Value q2_32121 = c[0]; 
return ({ Obj* t58868 = object(13); copyInto(t58868, q2_32121); t58868->put(NM(708), ({ 0.0; undefined; })); t58868->put(NM(1751), get(q2_32121, NM(605), SITE(36703))); t58868->put(NM(605), ({ const Value t58869[] = {({ const Value t58870[] = {Value((-12.0)), Value(Jmax(num(get(q2_32121, NM(605), SITE(36704))), 34.0)), ({ const Value t58871[] = {get(q2_32121, NM(605), SITE(36705)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58871, uint32_t(3)); })}; call(G.mix3_265, undefined, t58870, uint32_t(3)); }), sun_32120, Value(v_32117)}; call(G.mix3_265, undefined, t58869, uint32_t(3)); })); t58868->put(NM(533), Value((0.9 * v_32117))); t58868->put(NM(641), Value(0.1)); t58868->put(NM(489), Value(0.0)); t58868->put(NM(754), Value(0.0)); t58868->put(NM(1250), Value(0.0)); t58868->put(NM(534), Value(0.0)); t58868->put(NM(227), Value(0.0)); t58868->put(NM(606), ({ const Value t58872[] = {Value(Jmax(num(({ const Value t58873 = get(q2_32121, NM(606), SITE(36706)); truthy(t58873) ? t58873 : Value(0.0); })), 0.85)), Value(0.7), Value(v_32117)}; call(G.mix3_265, undefined, t58872, uint32_t(3)); })); t58868->put(NM(531), get(q2_32121, NM(531), SITE(36707))); Value{t58868}; });
}
// function 119586
Value w3674(const Call& c) { (void)c;   const Value K2_32573 = c.fn->held_()[0]; const Value w_32582 = c.fn->held_()[1];   
return f3686(K2_32573, w_32582);
}
// curio 120649
Value f3709(Value K2_32819, Value B14_32820, Value P15_32821, Value r4_32822) { 
double kind3_32823 = std::floor((num(({ const Value t60386[] = {Value(33.0)}; call(r4_32822, undefined, t60386, uint32_t(1)); })) * 4.0)); const Value t60387 = K2_32819; needObject(t60387); Value c2_32824 = get(t60387, NM(186), SITE(37591)); Value time_32825 = get(t60387, NM(502), SITE(37592)); Value m3_32826 = get(B14_32820, NM(302), SITE(37593)); Value steel_32827 = ({ const Value t60388[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32821, undefined, t60388, uint32_t(1)); });
if ((kind3_32823 == 0.0)) {
{
double a2_32828 = (0.42 * std::sin((num(time_32825) * 0.62)));
(void)({ const Value t60389 = B14_32820; ({ const Value t60390[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32826)))), Value(1.0), steel_32827}; invoke(t60389, NM(210), SITE(37594), t60390, uint32_t(4)); }); });
for (Walk t60391(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60391.next();) { const Value t60392 = listOf(t60391.now()); Value x_32829 = element(t60392, 0.0); Value k_32830 = element(t60392, 1.0); Value q2_32831 = element(t60392, 2.0);
{
Value X_32832 = add(x_32829, Value((4.5 * std::sin((a2_32828 * num(k_32830)))))); double Y_32833 = (5.2 - (4.5 * std::cos((a2_32828 * num(k_32830)))));
(void)({ const Value t60393 = B14_32820; ({ const Value t60394[] = {listed({listed({listed({Value((num(x_32829) - 0.2)), Value(5.2)}), listed({Value((num(X_32832) - 0.2)), Value(Y_32833)})}), listed({listed({add(x_32829, Value(0.2)), Value(5.2)}), listed({add(X_32832, Value(0.2)), Value(Y_32833)})})}), Value(1.0), Value(0.8)}; invoke(t60393, NM(210), SITE(37595), t60394, uint32_t(3)); }); });
(void)({ const Value t60395 = B14_32820; ({ const Value t60396[] = {listed({listed({Value((num(X_32832) - 0.3)), Value((Y_32833 + 0.34))}), listed({Value((num(X_32832) - 0.26)), Value((Y_32833 - 0.06))}), listed({add(X_32832, Value(0.26)), Value((Y_32833 - 0.06))}), listed({add(X_32832, Value(0.3)), Value((Y_32833 + 0.34))}), listed({add(X_32832, Value(0.2)), Value((Y_32833 + 0.06))}), listed({Value((num(X_32832) - 0.2)), Value((Y_32833 + 0.06))})}), ({ const Value t60397[] = {q2_32831}; call(P15_32821, undefined, t60397, uint32_t(1)); })}; invoke(t60395, NM(581), SITE(37596), t60396, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32823 == 1.0)) {
{
(void)({ const Value t60398 = B14_32820; ({ const Value t60399[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60400[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32821, undefined, t60400, uint32_t(1)); })}; invoke(t60398, NM(581), SITE(37597), t60399, uint32_t(2)); }); });
(void)({ const Value t60401 = B14_32820; ({ const Value t60402[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32826)))), Value(1.0), steel_32827}; invoke(t60401, NM(210), SITE(37598), t60402, uint32_t(4)); }); });
(void)({ const Value t60403 = B14_32820; ({ const Value t60404[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60405[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32821, undefined, t60405, uint32_t(1)); })}; invoke(t60403, NM(581), SITE(37599), t60404, uint32_t(2)); }); });
(void)({ const Value t60406 = B14_32820; ({ const Value t60407[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60406, NM(210), SITE(37600), t60407, uint32_t(3)); }); });
(void)({ const Value t60408 = B14_32820; ({ const Value t60409[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60410[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32821, undefined, t60410, uint32_t(1)); })}; invoke(t60408, NM(581), SITE(37601), t60409, uint32_t(2)); }); });
(void)({ const Value t60411 = B14_32820; ({ const Value t60412[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32826)))), Value(0.95), ({ const Value t60413[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32821, undefined, t60413, uint32_t(1)); })}; invoke(t60411, NM(210), SITE(37602), t60412, uint32_t(4)); }); });
for (Walk t60414(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60414.next();) { Value x_32834 = t60414.now();
(void)({ const Value t60415 = B14_32820; ({ const Value t60416[] = {Value((num(x_32834) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32827}; invoke(t60415, NM(120), SITE(37603), t60416, uint32_t(5)); }); });
}
(void)({ const Value t60417 = B14_32820; ({ const Value t60418[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60419[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32821, undefined, t60419, uint32_t(1)); })}; invoke(t60417, NM(120), SITE(37604), t60418, uint32_t(5)); }); });
}
} else {
if ((kind3_32823 == 2.0)) {
{
Value l_32835 = Value(array());
{ Box* q2_32836 = box(Value(0.0));
for (bool t60420 = false;; t60420 = true) { if (t60420) { q2_32836 = box(q2_32836->v); (q2_32836->v = Value((num(q2_32836->v) + 1.0)));
 } if (!less(q2_32836->v, Value(7.0), 0)) break;
(void)({ const Value t60421 = l_32835; ({ const Value t60422[] = {({ const Value t60423 = global(NM(122), SITE(37605)); ({ const Value t60424[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3710, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32836), 0)}, 2))}; invoke(t60423, NM(123), SITE(37606), t60424, uint32_t(2)); }); })}; invoke(t60421, NM(2), SITE(37607), t60422, uint32_t(1)); }); });
} }
(void)({ const Value t60425 = B14_32820; ({ const Value t60426[] = {l_32835, Value(0.8), Value(0.4)}; invoke(t60425, NM(210), SITE(37608), t60426, uint32_t(3)); }); });
for (Walk t60427(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60427.next();) { const Value t60428 = listOf(t60427.now()); Value x_32839 = element(t60428, 0.0); Value w_32840 = element(t60428, 1.0); Value h4_32841 = element(t60428, 2.0);
{
(void)({ const Value t60429 = B14_32820; ({ const Value t60430[] = {listed({listed({Value((num(x_32839) - (num(w_32840) * 0.5))), Value(0.0)}), listed({Value((num(x_32839) - (num(w_32840) * 0.46))), Value((num(h4_32841) * 0.55))}), listed({Value((num(x_32839) - (num(w_32840) * 0.1))), h4_32841}), listed({add(x_32839, Value((num(w_32840) * 0.3))), Value((num(h4_32841) * 0.86))}), listed({add(x_32839, Value((num(w_32840) * 0.52))), Value((num(h4_32841) * 0.3))}), listed({add(x_32839, Value((num(w_32840) * 0.5))), Value(0.0)})}), ({ const Value t60431[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32821, undefined, t60431, uint32_t(1)); })}; invoke(t60429, NM(581), SITE(37609), t60430, uint32_t(2)); }); });
(void)({ const Value t60432 = B14_32820; ({ const Value t60433[] = {listed({listed({listed({Value((num(x_32839) - (num(w_32840) * 0.1))), h4_32841}), listed({add(x_32839, Value((num(w_32840) * 0.04))), Value((num(h4_32841) * 0.5))}), listed({Value((num(x_32839) - (num(w_32840) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60432, NM(210), SITE(37610), t60433, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60434 = B14_32820; ({ const Value t60435[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60436[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32821, undefined, t60436, uint32_t(1)); })}; invoke(t60434, NM(581), SITE(37611), t60435, uint32_t(2)); }); });
(void)({ const Value t60437 = B14_32820; ({ const Value t60438[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60439[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32821, undefined, t60439, uint32_t(1)); })}; invoke(t60437, NM(581), SITE(37612), t60438, uint32_t(2)); }); });
(void)({ const Value t60440 = c2_32824; invoke(t60440, NM(119), SITE(37613), nullptr, uint32_t(0)); });
(void)({ const Value t60441 = c2_32824; ({ const Value t60442[] = {({ const Value t60443 = B14_32820; ({ const Value t60444[] = {Value((-18.9))}; invoke(t60443, NM(477), SITE(37614), t60444, uint32_t(1)); }); }), ({ const Value t60445 = B14_32820; ({ const Value t60446[] = {Value(3.8), Value((-18.9))}; invoke(t60445, NM(560), SITE(37615), t60446, uint32_t(2)); }); }), Value((0.62 * num(m3_32826))), Value(0.0), Value(7.0)}; invoke(t60441, NM(275), SITE(37616), t60442, uint32_t(5)); }); });
(void)({ const Value t60450 = ({ const Value t60447 = K2_32819; ({ const Value t60448[] = {({ const Value t60449[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32821, undefined, t60449, uint32_t(1)); })}; invoke(t60447, NM(555), SITE(37617), t60448, uint32_t(1)); }); }); set(c2_32824, NM(27), t60450, SITE(37618)); t60450; });
(void)({ const Value t60451 = c2_32824; invoke(t60451, NM(204), SITE(37619), nullptr, uint32_t(0)); });
(void)({ const Value t60454 = ({ const Value t60452 = K2_32819; ({ const Value t60453[] = {get(K2_32819, NM(49), SITE(37620)), Value(0.6)}; invoke(t60452, NM(555), SITE(37621), t60453, uint32_t(2)); }); }); set(c2_32824, NM(289), t60454, SITE(37622)); t60454; });
(void)({ const Value t60455 = c2_32824; invoke(t60455, NM(291), SITE(37623), nullptr, uint32_t(0)); });
(void)({ const Value t60456 = B14_32820; ({ const Value t60457[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60458[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32821, undefined, t60458, uint32_t(1)); }), Value(false)}; invoke(t60456, NM(581), SITE(37624), t60457, uint32_t(3)); }); });
(void)({ const Value t60459 = B14_32820; ({ const Value t60460[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60461[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32821, undefined, t60461, uint32_t(1)); }), Value(false)}; invoke(t60459, NM(581), SITE(37625), t60460, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3709(const Call& c) { (void)c;  return Value(f3709(c[0], c[1], c[2], c[3])); }
// function 120748
Value w3714(const Call& c) { (void)c;     Value v_32866 = c[0]; 
return Value((num(v_32866) * 0.62));
}
// lattice 121055
Value f3743(Value P15_33107, Value x_33108, double w0_33109, double w1_33110, Value h4_33111, double n3_33112) { 
Value l_33113 = listed({listed({listed({Value((num(x_33108) - w0_33109)), Value(0.0)}), listed({Value((num(x_33108) - w1_33110)), h4_33111})}), listed({listed({add(x_33108, Value(w0_33109)), Value(0.0)}), listed({add(x_33108, Value(w1_33110)), h4_33111})})});
{ double i_33114 = 0.0;
for (; (i_33114 < n3_33112); (i_33114 = (i_33114 + 1.0))) {
{
double a2_33115 = ((num(h4_33111) * i_33114) / n3_33112); double b_33116 = ((num(h4_33111) * (i_33114 + 1.0)) / n3_33112);
(void)({ const Value t60981 = l_33113; ({ const Value t60982[] = {listed({listed({Value((num(x_33108) - num(f3744(a2_33115, w0_33109, w1_33110, h4_33111)))), Value(a2_33115)}), listed({add(x_33108, f3744(b_33116, w0_33109, w1_33110, h4_33111)), Value(b_33116)})}), listed({listed({add(x_33108, f3744(a2_33115, w0_33109, w1_33110, h4_33111)), Value(a2_33115)}), listed({Value((num(x_33108) - num(f3744(b_33116, w0_33109, w1_33110, h4_33111)))), Value(b_33116)})}), listed({listed({Value((num(x_33108) - num(f3744(b_33116, w0_33109, w1_33110, h4_33111)))), Value(b_33116)}), listed({add(x_33108, f3744(b_33116, w0_33109, w1_33110, h4_33111)), Value(b_33116)})})}; invoke(t60981, NM(2), SITE(37995), t60982, uint32_t(3)); }); });
}
} }
return l_33113;
}
// h4 122546
Value f3776(double q2_33347, Value sd_33315, Box* i_33328, Value n3_33296) { Globals& G = *now_; 
return ({ const Value t61494[] = {sd_33315, Value((3400.0 + q2_33347)), i_33328->v, n3_33296}; call(G.hash_268, undefined, t61494, uint32_t(4)); });
}
// function 123037
Value w3818(const Call& c) { (void)c;     Value q2_33691 = c[0]; 
return Value((truthy(get(q2_33691, NM(724), SITE(38669))) ? 1.0 : 0.0));
}
// half6 123184
Value f3832(double h4_33815) { Globals& G = *now_; 
return ((h4_33815 < 300.0) ? ({ const Value t62412[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33815 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62412, uint32_t(3)); }) : ((h4_33815 < 497.0) ? ({ const Value t62413[] = {Value(15.0), Value(9.0), Value(((h4_33815 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62413, uint32_t(3)); }) : ({ const Value t62414[] = {Value(4.0), Value(1.6), Value(((h4_33815 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62414, uint32_t(3)); })));
}
// function 123671
Value w3889(const Call& c) { (void)c;     Value e_34180 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34180) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34180) * 0.7))), Value(1.6)})});
}
// function 124033
Value w3926(const Call& c) { (void)c;   const Value q2_34452 = c.fn->held_()[0];  Value e_34453 = c[0]; 
return ({ const Value t64090 = q2_34452; ({ const Value t64091[] = {e_34453}; invoke(t64090, NM(443), SITE(39625), t64091, uint32_t(1)); }); });
}
// r4 124238
Value f3946(double n3_34566, double s2_34551) { Globals& G = *now_; 
return ({ const Value t64382[] = {Value(s2_34551), Value(n3_34566), Value(61.0)}; call(G.hash_268, undefined, t64382, uint32_t(3)); });
}
// function 124704
Value w3978(const Call& c) { (void)c;   const double a2_34818 = num(c.fn->held_()[0]); const double w_34813 = num(c.fn->held_()[1]);  Value __34822 = c[0]; Value k_34823 = c[1]; 
return listed({listed({Value((a2_34818 + 0.2)), Value((0.4 + (num(k_34823) * 0.4)))}), listed({Value(((a2_34818 + w_34813) - 0.2)), Value((0.4 + (num(k_34823) * 0.4)))})});
}
// on14 130156
double f4213(Value p_36466, double dx_36401, double dz_36402) { 
return ({ double t68434 = (num(element(p_36466, 0.0)) * dx_36401); (t68434 + (num(element(p_36466, 2.0)) * dz_36402)); });
}
// function 130455
Value w4258(const Call& c) { (void)c;   const double X_36894 = num(c.fn->held_()[0]);  Value q2_36911 = c[0]; 
return Value((less(Value(X_36894), get(q2_36911, NM(103), SITE(42660)), 1) && less(Value(X_36894), get(q2_36911, NM(101), SITE(42661)), 0)));
}
// function 134884
Value w4486(const Call& c) { (void)c;   const Value out10_38494 = c.fn->held_()[0];  Value i_38716 = c[0]; Value X_38717 = c[1]; 
if ((less(X_38717, Value(6.0), 0) && less(X_38717, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t72013(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t72013.next();) { const Value t72014 = listOf(t72013.now()); Value o_38718 = element(t72014, 0.0); Value g_38719 = element(t72014, 1.0);
{
Value c2_38720 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38721 = add(X_38717, Value(9.0));
(void)({ const Value t72015 = out10_38494; ({ const Value t72016[] = {made(SHAPE(682), {listed({listed({x_38721, Value((num(o_38718) - 0.09))}), listed({add(x_38721, Value(1.9)), Value((num(o_38718) - 0.09))}), listed({add(x_38721, Value(1.9)), add(o_38718, Value(0.09))}), listed({x_38721, add(o_38718, Value(0.09))})}), c2_38720})}; invoke(t72015, NM(2), SITE(44199), t72016, uint32_t(1)); }); });
(void)({ const Value t72017 = out10_38494; ({ const Value t72018[] = {made(SHAPE(682), {listed({listed({add(x_38721, Value(1.9)), Value((num(o_38718) - 0.32))}), listed({add(x_38721, Value(3.0)), o_38718}), listed({add(x_38721, Value(3.0)), o_38718}), listed({add(x_38721, Value(1.9)), add(o_38718, Value(0.32))})}), c2_38720})}; invoke(t72017, NM(2), SITE(44200), t72018, uint32_t(1)); }); });
(void)({ g_38719; undefined; });
}
}
return undefined;
}
// under8 135144
double f4521(Value v_38932, double d_38933, double across4_38934) { Globals& G = *now_; 
double W9_38935 = ((2.0 * G.ROWS7_4418) + 1.0); double u_38936 = Jmax(0.0, ({ double t72313 = ((2.0 * G.FEET_4416) - 0.001); Jmin(t72313, ({ double t72312 = (d_38933 / G.STEP10_4417); (t72312 + G.FEET_4416); })); })); double q2_38937 = Jmax(0.0, ({ double t72315 = ((2.0 * G.ROWS7_4418) - 0.001); Jmin(t72315, ({ double t72314 = (across4_38934 / G.APART4_4419); (t72314 + G.ROWS7_4418); })); })); double i_38938 = std::floor(u_38936); double j_38939 = std::floor(q2_38937); double a2_38940 = (u_38936 - i_38938); double b_38941 = (q2_38937 - j_38939); Value F6_38942 = get(v_38932, NM(1854), SITE(44331)); double n3_38943 = ((i_38938 * W9_38935) + j_38939);
return ({ double t72318 = (({ double t72316 = (num(element(F6_38942, n3_38943)) * (1.0 - b_38941)); (t72316 + (num(element(F6_38942, (n3_38943 + 1.0))) * b_38941)); }) * (1.0 - a2_38940)); (t72318 + (({ double t72317 = (num(element(F6_38942, (n3_38943 + W9_38935))) * (1.0 - b_38941)); (t72317 + (num(element(F6_38942, ((n3_38943 + W9_38935) + 1.0))) * b_38941)); }) * a2_38940)); });
}
// function 137279
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39486 = c.fn->held_()[0]; const Value L5_39490 = c.fn->held_()[1]; const Value roofs_39492 = c.fn->held_()[2];  Value r4_39500 = c[0]; Value i_39501 = c[1]; 
Value up6_39502 = ({ const Value t73376[] = {get(r4_39500, NM(124), SITE(45022)), ({ Value t73377 = get(r4_39500, NM(368), SITE(45023)); add(t73377, Value((0.16 * num(get(r4_39500, NM(140), SITE(45024)))))); })}; call(G.span5_4499, undefined, t73376, uint32_t(2)); });
if (truthy(({ const Value t73392 = ({ const Value t73388 = ({ const Value t73386 = ({ const Value t73385 = ({ const Value t73384 = ({ const Value t73383 = ({ const Value t73382 = ({ const bool t73379 = (({ Value t73378 = get(r4_39500, NM(13), SITE(45025)); less(t73378, Value((0.3 * num(get(r4_39500, NM(433), SITE(45026))))), 0); }) && less(get(r4_39500, NM(4), SITE(45027)), Value(5.0), 1)); !t73379 ? Value(t73379) : up6_39502; }); !truthy(t73382) ? t73382 : Value(({ double t73381 = ({ Value t73380 = element(up6_39502, 1.0); (num(t73380) - num(element(up6_39502, 0.0))); }); (t73381 > (0.985 * num(get(r4_39500, NM(4), SITE(45028))))); })); }); truthy(t73383) ? t73383 : get(r4_39500, NM(1067), SITE(45029)); }); truthy(t73384) ? t73384 : get(r4_39500, NM(1395), SITE(45030)); }); truthy(t73385) ? t73385 : Value(less(get(r4_39500, NM(4), SITE(45031)), Value(1.8), 0)); }); truthy(t73386) ? t73386 : Value(less(get(r4_39500, NM(140), SITE(45032)), Value(0.7), 0)); }); truthy(t73388) ? t73388 : Value(({ Value t73387 = get(r4_39500, NM(368), SITE(45033)); less(t73387, add(get(r4_39500, NM(127), SITE(45034)), Value(1.3)), 0); })); }); truthy(t73392) ? t73392 : Value(({ Value t73391 = get(r4_39500, NM(204), SITE(45035)); less(t73391, Value(((({ Value t73389 = get(r4_39500, NM(140), SITE(45036)); less(t73389, get(r4_39500, NM(4), SITE(45037)), 1); }) && ({ Value t73390 = get(r4_39500, NM(13), SITE(45038)); less(t73390, Value((0.2 * num(get(r4_39500, NM(433), SITE(45039))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39503 = ({ Value t73393 = get(r4_39500, NM(13), SITE(45040)); less(t73393, Value((num(get(r4_39500, NM(433), SITE(45041))) * 0.985)), 0); }); bool flat12_39504 = (equal(lengthOf(get(r4_39500, NM(124), SITE(45042)), SITE(45043)), Value(4.0)) && less(get(r4_39500, NM(204), SITE(45044)), Value(0.97), 1)); Value told5_39505 = ({ Value t73395; t73395 = ({ const Value t73396 = get(notes_39486, NM(554), SITE(45045)); if (t73396.none()) goto L73394; ({ const Value t73397[] = {Value(function(w4574, "", 1, {r4_39500}, 2))}; invoke(t73396, NM(73), SITE(45046), t73397, uint32_t(1)); }); }); L73394: t73395; });
Value best2_39506 = null; double d_39507 = 0.95;
if (((((lean6_39503 && ({ Value t73398 = get(r4_39500, NM(140), SITE(45047)); less(t73398, Value((0.5 * num(get(r4_39500, NM(4), SITE(45048))))), 1); })) && less(get(r4_39500, NM(204), SITE(45049)), Value(0.7), 1)) && !truthy(({ const Value t73399[] = {r4_39500}; call(G.taper2_4510, undefined, t73399, uint32_t(1)); }))) || ((({ Value t73400 = get(r4_39500, NM(140), SITE(45050)); less(t73400, Value((1.6 * num(get(r4_39500, NM(4), SITE(45051))))), 1); }) && ({ Value t73401 = get(r4_39500, NM(13), SITE(45052)); less(t73401, Value((0.3 * num(get(r4_39500, NM(433), SITE(45053))))), 1); })) && less(get(r4_39500, NM(4), SITE(45054)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39510 = Jmax(0.0, (num(i_39501) - 60.0));
for (; ({ double t73404 = e_39510; (t73404 < ({ Value t73403 = lengthOf(L5_39490, SITE(45055)); Jmin(num(t73403), num(add(i_39501, Value(7.0)))); })); }); (e_39510 = (e_39510 + 1.0))) {
{
Value q2_39511 = element(L5_39490, e_39510);
if (((equal(Value(e_39510), i_39501) || !f4572(q2_39511)) || less(get(q2_39511, NM(140), SITE(45056)), Value(1.5), 0))) {
continue;
}
Value g_39512 = ({ const Value t73405[] = {Value(({ Value t73406 = get(q2_39511, NM(369), SITE(45057)); (num(t73406) - num(get(r4_39500, NM(368), SITE(45058)))); }))}; call(G.abs10_4497, undefined, t73405, uint32_t(1)); });
if (((((lean6_39503 && ({ Value t73407 = get(r4_39500, NM(13), SITE(45059)); less(t73407, Value((0.3 * num(get(r4_39500, NM(433), SITE(45060))))), 0); })) && less(lengthOf(get(r4_39500, NM(124), SITE(45061)), SITE(45062)), Value(6.0), 0)) && less(get(r4_39500, NM(4), SITE(45063)), Value(3.5), 1)) && less(({ const Value t73408[] = {get(q2_39511, NM(186), SITE(45064)), get(r4_39500, NM(186), SITE(45065))}; call(G.far5_4503, undefined, t73408, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73409 = get(r4_39500, NM(1017), SITE(45066)); equal(t73409, ({ 0.0; undefined; })); })) {
(void)({ const Value t73411 = ({ const Value t73410[] = {r4_39500}; call(G.curled_4508, undefined, t73410, uint32_t(1)); }); set(r4_39500, NM(1017), t73411, SITE(45067)); t73411; });
}
if (truthy(({ const Value t73422 = ({ const Value t73418 = ({ const Value t73417 = ({ const Value t73415 = ({ const Value t73414 = ({ const Value t73413 = ({ const Value t73412 = get(r4_39500, NM(1017), SITE(45068)); !truthy(t73412) ? t73412 : Value(lean6_39503); }); !truthy(t73413) ? t73413 : Value(less(get(q2_39511, NM(4), SITE(45069)), Value(4.5), 1)); }); !truthy(t73414) ? t73414 : Value(less(get(q2_39511, NM(368), SITE(45070)), Value(1.35), 0)); }); !truthy(t73415) ? t73415 : Value(less(get(q2_39511, NM(204), SITE(45071)), Value(0.9), 1)); }); !truthy(t73417) ? t73417 : Value(less(({ const Value t73416[] = {get(q2_39511, NM(186), SITE(45072)), get(r4_39500, NM(186), SITE(45073))}; call(G.far5_4503, undefined, t73416, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73418) ? t73418 : Value(less(g_39512, Value(d_39507), 2)); }); !truthy(t73422) ? t73422 : Value(({ Value t73421 = ({ const Value t73419[] = {get(q2_39511, NM(321), SITE(45074)), get(q2_39511, NM(322), SITE(45075)), get(r4_39500, NM(321), SITE(45076)), get(r4_39500, NM(322), SITE(45077))}; call(G.cross4_4506, undefined, t73419, uint32_t(4)); }); less(t73421, Value((0.85 * ({ Value t73420 = get(q2_39511, NM(4), SITE(45078)); Jmax(num(t73420), num(get(r4_39500, NM(4), SITE(45079)))); }))), 1); })); }))) {
{
(void)({ const double t73423 = 1.0; set(r4_39500, NM(1874), Value(t73423), SITE(45080)); t73423; });
(void)(best2_39506 = null);
break;
}
}
if (((less(g_39512, Value(d_39507), 1) || ({ Value t73426 = ({ const Value t73424[] = {get(q2_39511, NM(321), SITE(45081)), get(q2_39511, NM(322), SITE(45082)), get(r4_39500, NM(321), SITE(45083)), get(r4_39500, NM(322), SITE(45084))}; call(G.cross4_4506, undefined, t73424, uint32_t(4)); }); less(t73426, Value((0.72 * ({ Value t73425 = get(q2_39511, NM(4), SITE(45085)); Jmax(num(t73425), num(get(r4_39500, NM(4), SITE(45086)))); }))), 0); })) || ({ Value t73427 = get(q2_39511, NM(369), SITE(45087)); less(t73427, Value((num(get(r4_39500, NM(369), SITE(45088))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39504 && ((less(({ const Value t73428[] = {get(q2_39511, NM(186), SITE(45089)), get(r4_39500, NM(186), SITE(45090))}; call(G.far5_4503, undefined, t73428, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39500, NM(140), SITE(45091)), Value(1.1), 0)) || ({ Value t73429 = get(r4_39500, NM(140), SITE(45092)); less(t73429, Value((num(get(q2_39511, NM(4), SITE(45093))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39503 && !flat12_39504)) {
continue;
}
if (truthy(({ const Value t73433 = ({ const Value t73431 = told5_39505; !truthy(t73431) ? t73431 : Value((flat12_39504 || less(({ const Value t73430[] = {get(q2_39511, NM(186), SITE(45094)), get(r4_39500, NM(186), SITE(45095))}; call(G.far5_4503, undefined, t73430, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73433) ? t73433 : Value(less(({ const Value t73432[] = {L5_39490, r4_39500}; call(G.lit32_4507, undefined, t73432, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73434 = 1.0; set(r4_39500, NM(1868), Value(t73434), SITE(45096)); t73434; });
(void)(best2_39506 = null);
break;
}
}
(void)(d_39507 = (num(g_39512) - (less(Value(e_39510), i_39501, 0) ? 0.05 : 0.0)));
(void)(best2_39506 = q2_39511);
}
} }
if (truthy(({ const Value t73437 = best2_39506; !truthy(t73437) ? t73437 : Value(!truthy(({ const Value t73435 = roofs_39492; ({ const Value t73436[] = {best2_39506}; invoke(t73435, NM(84), SITE(45097), t73436, uint32_t(1)); }); }))); }))) {
{
Value n3_39513 = lengthOf(({ const Value t73438 = L5_39490; ({ const Value t73439[] = {Value(function(w4575, "", 1, {r4_39500}, 2))}; invoke(t73438, NM(70), SITE(45098), t73439, uint32_t(1)); }); }), SITE(45099));
if ((flat12_39504 && less(n3_39513, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73440 = roofs_39492; ({ const Value t73441[] = {best2_39506, r4_39500}; invoke(t73440, NM(76), SITE(45100), t73441, uint32_t(2)); }); });
(void)({ const Value t73442 = best2_39506; set(r4_39500, NM(1867), t73442, SITE(45101)); t73442; });
}
}
return undefined;
}
// function 138235
Value w4719(const Call& c) { (void)c;   const double nx_40174 = num(c.fn->held_()[0]); Box* y12_40208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40207 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40204 = c.fn->held_()[3];   
double a2_40244 = nx_40174; double b2_40245 = 0.0; double u_40246 = nx_40174; double v_40247 = 0.0;
double h5_40248 = ({ Value t74692 = y12_40208->v; (num(t74692) - num(y02_40207->v)); });
for (Walk t74693(l_40204); t74693.next();) { Value e_40249 = t74693.now();
{
double x_40250 = Jmod(num(e_40249), nx_40174); double y_40251 = double(i32((num(e_40249) / nx_40174)) | i32(0.0));
if (less(Value(y_40251), add(y02_40207->v, Value((h5_40248 * 0.68))), 1)) {
{
(void)(a2_40244 = Jmin(a2_40244, x_40250));
(void)(b2_40245 = Jmax(b2_40245, (x_40250 + 1.0)));
}
}
if (less(Value(y_40251), add(y02_40207->v, Value((h5_40248 * 0.4))), 0)) {
{
(void)(u_40246 = Jmin(u_40246, x_40250));
(void)(v_40247 = Jmax(v_40247, (x_40250 + 1.0)));
}
}
}
}
return Value(({ double t74696 = ({ double t74694 = b2_40245; (t74694 - a2_40244); }); (t74696 < (0.42 * ({ double t74695 = v_40247; (t74695 - u_40246); }))); }));
}
// function 138595
Value w4771(const Call& c) { (void)c;   const Value s2_40580 = c.fn->held_()[0];  Value e_40581 = c[0]; 
return Value((equal(get(e_40581, NM(176), SITE(46697)), s2_40580) && ({ Value t75115 = get(e_40581, NM(369), SITE(46698)); less(t75115, add(get(s2_40580, NM(369), SITE(46699)), Value(2.0)), 1); })));
}
// small9 139347
Value w4802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40792 = c[0]; const Value t75624 = c[1]; needObject(t75624); Value X_40793 = get(t75624, NM(477), SITE(47041)); Value d_40794 = get(t75624, NM(550), SITE(47042)); 
(void)({ const Value t75625 = K2_40792; ({ const Value t75626[] = {X_40793, d_40794, get(G.C3_4585, NM(1141), SITE(47043))}; invoke(t75625, NM(1141), SITE(47044), t75626, uint32_t(3)); }); });
Value e_40795 = add(d_40794, Value(0.05));
(void)({ const Value t75627 = K2_40792; ({ const Value t75628[] = {add(X_40793, Value(2.15)), Value(1.1), Value(0.13), e_40795, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75627, NM(349), SITE(47045), t75628, uint32_t(5)); }); });
(void)f4803(2.0, 2.31, 1.16, 1.25, get(G.C3_4585, NM(440), SITE(47046)), 0.01, K2_40792, X_40793, e_40795);
(void)f4803(2.24, 2.4, 1.15, 1.19, ({ const Value t75629[] = {get(G.C3_4585, NM(440), SITE(47047)), Value(0.8)}; call(G.dim13_4584, undefined, t75629, uint32_t(2)); }), 0.015, K2_40792, X_40793, e_40795);
(void)f4803(1.98, 2.34, 0.88, 0.99, get(G.C3_4585, NM(1900), SITE(47048)), 0.01, K2_40792, X_40793, e_40795);
(void)({ const Value t75630 = K2_40792; ({ const Value t75631[] = {add(X_40793, Value(1.62)), Value(1.12), Value(0.11), e_40795, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75630, NM(349), SITE(47049), t75631, uint32_t(5)); }); });
(void)f4803(1.5, 1.72, 0.88, 0.98, get(G.C3_4585, NM(1003), SITE(47050)), 0.01, K2_40792, X_40793, e_40795);
(void)f4803(1.84, 1.9, 0.88, 1.38, ({ const Value t75632[] = {get(G.C3_4585, NM(1141), SITE(47051)), Value(0.8)}; call(G.dim13_4584, undefined, t75632, uint32_t(2)); }), 0.03, K2_40792, X_40793, e_40795);
double f3_40797 = (num(d_40794) - 1.1);
{ double i_40804 = 0.0;
for (; (i_40804 < 4.0); (i_40804 = (i_40804 + 1.0))) {
(void)({ const Value t75634 = K2_40792; ({ const Value t75635[] = {Value(((-4.6) + (i_40804 * 2.85))), Value(f3_40797), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4585, NM(1890), SITE(47052))}; invoke(t75634, NM(725), SITE(47053), t75635, uint32_t(6)); }); });
} }
for (Walk t75636(listed({Value(0.12), Value(0.9), Value(1.7)})); t75636.next();) { Value y_40805 = t75636.now();
(void)({ const Value t75637 = K2_40792; ({ const Value t75638[] = {Value((-4.6)), y_40805, Value(f3_40797), Value(3.95), y_40805, Value(f3_40797), Value(0.022), get(G.C3_4585, NM(1890), SITE(47054))}; invoke(t75637, NM(146), SITE(47055), t75638, uint32_t(8)); }); });
}
{ double i_40806 = 0.0;
for (; (i_40806 < 22.0); (i_40806 = (i_40806 + 1.0))) {
{
double x_40807 = ((-4.6) + (i_40806 * 0.39));
(void)({ const Value t75640 = K2_40792; ({ const Value t75641[] = {Value(x_40807), Value(0.12), Value(f3_40797), Value((x_40807 + 0.36)), Value(1.7), Value(f3_40797), Value(0.012), ({ const Value t75642[] = {get(G.C3_4585, NM(1890), SITE(47056)), Value(0.92)}; call(G.dim13_4584, undefined, t75642, uint32_t(2)); })}; invoke(t75640, NM(146), SITE(47057), t75641, uint32_t(8)); }); });
(void)({ const Value t75643 = K2_40792; ({ const Value t75644[] = {Value((x_40807 + 0.36)), Value(0.12), Value(f3_40797), Value(x_40807), Value(1.7), Value(f3_40797), Value(0.012), ({ const Value t75645[] = {get(G.C3_4585, NM(1890), SITE(47058)), Value(0.92)}; call(G.dim13_4584, undefined, t75645, uint32_t(2)); })}; invoke(t75643, NM(146), SITE(47059), t75644, uint32_t(8)); }); });
}
} }
return undefined;
}
// own9 139713
bool f4853(Value X_41038, double a2_40915, Value b_40916) { 
return (less(X_41038, Value(a2_40915), 3) && less(X_41038, b_40916, 0));
}
// slab4 139714
Value f4856(Value X0_41048, Value X1_41049, double o0_41050, Value o1_41051, Value y_41052, Value c2_41053, double k_41054, Value L5_40911, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { if (missing(k_41054)) k_41054 = 3.0; 
return ({ const Value t76318 = L5_40911; ({ const Value t76319[] = {f4851(X0_41048, Value(o0_41050), y_41052, out10_40912, cache2_40917, sc_40910, S03_40914), f4851(X0_41048, o1_41051, y_41052, out10_40912, cache2_40917, sc_40910, S03_40914), f4851(X1_41049, o1_41051, y_41052, out10_40912, cache2_40917, sc_40910, S03_40914), f4851(X1_41049, Value(o0_41050), y_41052, out10_40912, cache2_40917, sc_40910, S03_40914), c2_41053, Value(k_41054)}; invoke(t76318, NM(1069), SITE(47385), t76319, uint32_t(6)); }); });
}
// paint 140720
Value w4961(const Call& c) { (void)c;   const Value i_41840 = c.fn->held_()[0]; Box* x_41839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41834 = c.fn->held_()[2];  Value K2_41841 = c[0]; 
return f4569(K2_41841, i_41840, ({ Value t77430 = x_41839->v; add(t77430, Value((num(W9_41834) / 2.0))); }));
}
// function 144227
Value w5059(const Call& c) { (void)c;   const Value K2_42382 = c.fn->held_()[0]; const double back6_42384 = num(c.fn->held_()[1]);  Value p2_42408 = c[0]; Value n4_42409 = c[1]; 
return ({ const Value t78125 = get(p2_42408, NM(4), SITE(48566)); ({ const Value t78126[] = {Value(function(w5060, "", 1, {n4_42409, K2_42382, Value(back6_42384)}, 2))}; invoke(t78125, NM(16), SITE(48567), t78126, uint32_t(1)); }); });
}
// X_ 144704
Value f5150(Value y_42891, Value z_42892, Value W9_42750, Value E2_42493, Value len3_42508) { Globals& G = *now_; 
return f5126(({ Value t79499 = f5119(y_42891, E2_42493); (num(t79499) * num(({ const Value t79498[] = {get(E2_42493, NM(142), SITE(49326)), Value((num(z_42892) / num(len3_42508)))}; call(G.line6_4753, undefined, t79498, uint32_t(2)); }))); }), y_42891, z_42892, E2_42493);
}
Value w5150(const Call& c) { (void)c; const Value W9_42750 = c.fn->held_()[0]; const Value E2_42493 = c.fn->held_()[1]; const Value len3_42508 = c.fn->held_()[2]; return Value(f5150(c[0], c[1], W9_42750, E2_42493, len3_42508)); }
// rim4 145068
Value w5225(const Call& c) { (void)c;   const double N8_43362 = num(c.fn->held_()[0]); const Value M_2_43361 = c.fn->held_()[1];  Value f3_43369 = c[0]; Value dz_43370 = c[1]; Value t_43371 = c[2]; 
double a2_43372 = (((num(t_43371) / N8_43362) * 2.0) * M_PI); double c__43373 = std::cos(a2_43372); double i_43374 = std::sin(a2_43372);
return listed({({ Value t79781 = get(M_2_43361, NM(7), SITE(49456)); add(t79781, Value(((({ double t79780 = f5226(c__43373); (t79780 * num(get(M_2_43361, NM(4), SITE(49457)))); }) / 2.0) * num(f3_43369)))); }), ({ Value t79783 = get(M_2_43361, NM(8), SITE(49458)); add(t79783, Value(((({ double t79782 = f5226(i_43374); (t79782 * num(get(M_2_43361, NM(140), SITE(49459)))); }) / 2.0) * num(f3_43369)))); }), add(get(M_2_43361, NM(493), SITE(49460)), dz_43370)});
}
// function 148387
Value w5326(const Call& c) { (void)c;     Value n4_44007 = c[0]; 
return Value((num(n4_44007) * 0.46));
}
// function 154576
Value w5373(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44442 = c.fn->held_()[0]; const Value s2_44445 = c.fn->held_()[1]; const double y02_44447 = num(c.fn->held_()[2]);  const Value t81776 = listOf(c[0]); Value X_44461 = element(t81776, 0.0); Value Y_44462 = element(t81776, 1.0); Value i_44463 = c[1]; 
return listed({Value(({ double t81780 = ({ double t81777 = (num(X_44461) * 0.98); (t81777 + (num(mid6_44442) * 0.02)); }); (t81780 + ((num(({ const Value t81778[] = {Value(({ double t81779 = (num(i_44463) * 3.0); (t81779 + (num(element(s2_44445, 4.0)) * 40.0)); }))}; call(G.rand_5096, undefined, t81778, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81781[] = {Value(y02_44447), Y_44462, Value((0.45 + (0.22 * num(({ const Value t81782[] = {Value(({ double t81783 = (num(i_44463) * 5.0); (t81783 + (num(element(s2_44445, 3.0)) * 30.0)); }))}; call(G.rand_5096, undefined, t81782, uint32_t(1)); })))))}; call(G.mix13_5091, undefined, t81781, uint32_t(3)); })});
}
// speed 156533
double f5432(double k_44760, Value pos_44749) { Globals& G = *now_; 
return (({ double t82402 = ({ Value t82401 = ({ const Value t82399[] = {pos_44749, Value(((k_44760 / 2.0) + 1.2))}; call(G.at15_5172, undefined, t82399, uint32_t(2)); }); (num(t82401) - num(({ const Value t82400[] = {pos_44749, Value(((k_44760 / 2.0) - 1.2))}; call(G.at15_5172, undefined, t82400, uint32_t(2)); }))); }); (t82402 / (Jmin(((k_44760 / 2.0) + 1.2), (num(lengthOf(pos_44749, SITE(51200))) - 1.0)) - Jmax(((k_44760 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// start3 171321
Value f5620(Value s2_45887, Value c2_45888, Value e_45889, Box* bodily_45661, Box* OWNED2_45660, Box* FAULTS2_45603) { 
(void)f5618(c2_45888, bodily_45661, OWNED2_45660, FAULTS2_45603);
(void)({ const Value t84581 = ({ const Value t84579 = get(s2_45887, NM(2165), SITE(53234)); ({ const Value t84580[] = {Value(function(w5621, "", 1, {c2_45888}, 2))}; invoke(t84579, NM(70), SITE(53235), t84580, uint32_t(1)); }); }); set(s2_45887, NM(2165), t84581, SITE(53236)); t84581; });
(void)({ const Value t84585 = made(SHAPE(865), {get(e_45889, NM(152), SITE(53237)), e_45889, Value(array()), Value(!!truthy(({ Value t84583; t84583 = ({ const Value t84584 = get(e_45889, NM(391), SITE(53238)); if (t84584.none()) goto L84582; get(t84584, NM(400), SITE(53239)); }); L84582: t84583; }))), Value(array())}); set(c2_45888, NM(717), t84585, SITE(53240)); t84585; });
return undefined;
}
// gradeOf 172900
Value f5715(Value c2_46203, Value speedOf_46184, Value D11_46161) { Globals& G = *now_; 
return ({ const Value t85258 = G.GRADES_5709; ({ const Value t85259[] = {Value(function(w5716, "", 1, {speedOf_46184, c2_46203, D11_46161}, 2))}; invoke(t85258, NM(711), SITE(53885), t85259, uint32_t(1)); }); });
}
// function 173206
Value w5762(const Call& c) { (void)c;     Value c2_46349 = c[0]; 
return listed({get(c2_46349, NM(495), SITE(54351)), made(SHAPE(906), {get(get(c2_46349, NM(1270), SITE(54352)), NM(91), SITE(54353)), ({ const Value t85742 = get(c2_46349, NM(1454), SITE(54354)); ({ const Value t85743[] = {Value(function(w5763, "", 1, {}, 2))}; invoke(t85742, NM(16), SITE(54355), t85743, uint32_t(1)); }); }), ({ const Value t85744 = get(c2_46349, NM(1454), SITE(54356)); ({ const Value t85745[] = {Value(function(w5764, "", 1, {}, 2))}; invoke(t85744, NM(16), SITE(54357), t85745, uint32_t(1)); }); }), get(get(c2_46349, NM(1270), SITE(54358)), NM(2072), SITE(54359)), ({ const Value t85746 = get(c2_46349, NM(1454), SITE(54360)); ({ const Value t85747[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t85746, NM(16), SITE(54361), t85747, uint32_t(1)); }); }), get(c2_46349, NM(1193), SITE(54362)), get(get(c2_46349, NM(1270), SITE(54363)), NM(778), SITE(54364)), Value(!!truthy(get(get(c2_46349, NM(1270), SITE(54365)), NM(2280), SITE(54366))))})});
}
// function 175111
Value w5874(const Call& c) { (void)c;   const Value s2_46755 = c.fn->held_()[0];  Value g_46761 = c[0]; 
return ({ const bool t87058 = !equal(g_46761, TX(3574)); t87058 ? Value(t87058) : ({ const Value t87056 = get(s2_46755, NM(1512), SITE(55459)); ({ const Value t87057[] = {Value(function(w5875, "", 1, {}, 2))}; invoke(t87056, NM(73), SITE(55460), t87057, uint32_t(1)); }); }); });
}
// function 175913
Value w5949(const Call& c) { (void)c;     Value p_47063 = c[0]; 
return Value((less(get(p_47063, NM(2393), SITE(57025)), Value(2.0), 1) || less(get(p_47063, NM(1140), SITE(57026)), Value(4.0), 0)));
}
// hint 176114
Value w6001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47168 = c[0]; Value screen5_47169 = c[1]; Value arg_47170 = c[2]; 
if ((!equal(screen5_47169, TX(3932)) && (less(get(get(s2_47168, NM(2103), SITE(57386)), NM(1172), SITE(57387)), Value(2.0), 1) || less(get(s2_47168, NM(678), SITE(57388)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47171 = get(s2_47168, NM(2254), SITE(57389));
if (truthy(e_47171)) {
return (equal(get(e_47171, NM(1913), SITE(57400)), TX(965)) ? (truthy(get(e_47171, NM(1895), SITE(57390))) ? TX(3978) : TX(3979)) : ((!equal(get(e_47171, NM(1913), SITE(57398)), TX(3637)) || !truthy(get(e_47171, NM(2304), SITE(57399)))) ? TX(2) : ((less(get(e_47171, NM(2339), SITE(57395)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88912[] = {({ const Value t88914 = ({ const Value t88913[] = {s2_47168}; call(G.carOf2_5939, undefined, t88913, uint32_t(1)); }); truthy(t88914) ? t88914 : made(SHAPE(985), {Value(array())}); }), get(e_47171, NM(1454), SITE(57396)), ({ const Value t88915[] = {e_47171}; call(G.groundOf_5829, undefined, t88915, uint32_t(1)); })}; call(G.lastRuns_5835, undefined, t88912, uint32_t(3)); }), SITE(57397)))) ? (truthy(get(e_47171, NM(211), SITE(57392))) ? TX(3980) : glue({TX(3981), ({ const Value t88910[] = {get(e_47171, NM(495), SITE(57391))}; call(G.marked_5755, undefined, t88910, uint32_t(1)); }), TX(2883)})) : (truthy(get(e_47171, NM(211), SITE(57394))) ? TX(2) : glue({TX(3982), ({ const Value t88911[] = {get(e_47171, NM(495), SITE(57393))}; call(G.marked_5755, undefined, t88911, uint32_t(1)); }), TX(3983)})))));
}
if (equal(screen5_47169, TX(3166))) {
return (truthy(({ const Value t88920 = get(s2_47168, NM(2284), SITE(57411)); truthy(t88920) ? t88920 : get(s2_47168, NM(2221), SITE(57412)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47168, NM(1512), SITE(57408)), SITE(57409))) && !truthy(get(s2_47168, NM(2102), SITE(57410)))) ? TX(3984) : (truthy(({ const Value t88919 = ({ const Value t88918 = get(get(s2_47168, NM(2103), SITE(57401)), NM(1172), SITE(57402)); truthy(t88918) ? t88918 : Value((!truthy(get(s2_47168, NM(2102), SITE(57403))) && !truthy(({ const Value t88916 = get(s2_47168, NM(1512), SITE(57404)); ({ const Value t88917[] = {Value(function(w6002, "", 1, {s2_47168}, 2))}; invoke(t88916, NM(73), SITE(57405), t88917, uint32_t(1)); }); })))); }); truthy(t88919) ? t88919 : Value(!truthy(get(element(get(f5968(s2_47168), NM(2399), SITE(57406)), 1.0), NM(2085), SITE(57407)))); })) ? TX(2) : f5998(s2_47168))));
}
if (equal(screen5_47169, TX(3945))) {
return (truthy(lengthOf(get(s2_47168, NM(1512), SITE(57413)), SITE(57414))) ? TX(2) : TX(3985));
}
if (equal(screen5_47169, TX(3932))) {
{
Value q2_47173 = f5869(s2_47168, arg_47170); Value c2_47174 = ({ const Value t88923 = get(s2_47168, NM(2102), SITE(57415)); truthy(t88923) ? t88923 : element(({ const Value t88921 = get(s2_47168, NM(1512), SITE(57416)); ({ const Value t88922[] = {Value(function(w6003, "", 1, {q2_47173}, 2))}; invoke(t88921, NM(70), SITE(57417), t88922, uint32_t(1)); }); }), 0.0); }); double late3_47175 = (truthy(({ const Value t88930 = c2_47174; !truthy(t88930) ? t88930 : get(q2_47173, NM(2341), SITE(57422)); })) ? ({ Value t88929 = ({ const Value t88924[] = {c2_47174}; call(G.expected_5836, undefined, t88924, uint32_t(1)); }); (num(t88929) - num(({ const Value t88925 = global(NM(14), SITE(57418)); ({ Arr* t88926 = array(1); spread(t88926, ({ const Value t88927 = get(q2_47173, NM(1512), SITE(57419)); ({ const Value t88928[] = {Value(function(w6004, "", 1, {}, 2))}; invoke(t88927, NM(16), SITE(57420), t88928, uint32_t(1)); }); })); const Value t88926r = invoke(t88925, NM(134), SITE(57421), t88926->a, uint32_t(t88926->n)); keep(t88926); t88926r; }); }))); }) : 0.0);
if ((late3_47175 > 0.4)) {
return glue({TX(3986), ((late3_47175 > 1.5) ? add(Value(Jround(late3_47175)), TX(3987)) : TX(3988)), TX(3989)});
}
return (truthy(({ const Value t88936 = ({ const Value t88935 = ({ const bool t88934 = !truthy(({ Value t88932; t88932 = ({ const Value t88933 = q2_47173; if (t88933.none()) goto L88931; get(t88933, NM(2304), SITE(57423)); }); L88931: t88932; })); t88934 ? Value(t88934) : get(q2_47173, NM(211), SITE(57424)); }); truthy(t88935) ? t88935 : Value(less(get(get(s2_47168, NM(2103), SITE(57425)), NM(1172), SITE(57426)), Value(2.0), 1)); }); truthy(t88936) ? t88936 : Value(less(get(s2_47168, NM(678), SITE(57427)), Value(1.0), 1)); })) ? TX(2) : TX(3990));
}
}
return TX(2);
}
// boots 178124
Value f6122(Value c2_47643, Value what_47644) { Globals& G = *now_; 
const Value t89985 = c2_47643; needObject(t89985); Value G23_47645 = get(t89985, NM(703), SITE(58116)); Value X_47646 = ({ const Value t89986[] = {get(G23_47645, NM(476), SITE(58117)), Value((num(get(G23_47645, NM(186), SITE(58118))) - 1.1)), add(get(G23_47645, NM(186), SITE(58119)), Value(1.1))}; call(G.clamp46_6059, undefined, t89986, uint32_t(3)); }); bool clu_47647 = equal(what_47644, TX(3006)); Value mx_47648 = add(X_47646, Value(0.98));
return made(SHAPE(1009), {what_47644, listed({add(X_47646, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t89987 = get(c2_47643, NM(1477), SITE(58120)); truthy(t89987) ? t89987 : get(c2_47643, NM(425), SITE(58121)); }), what_47644})}), ({ Arr* t89988 = array(2); spread(t89988, ({ const Value t89989[] = {({ const Value t89990[] = {Value(0.05), Value(1.1)}; call(G.backs2_6050, undefined, t89990, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6054, undefined, t89989, uint32_t(3)); })); spread(t89988, ({ const Value t89991[] = {({ const Value t89992[] = {Value(3.8), Value(4.9)}; call(G.backs2_6050, undefined, t89992, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6054, undefined, t89991, uint32_t(3)); })); Value{t89988}; }), Value(function(w6123, "at", 1, {X_47646, c2_47643, mx_47648, G23_47645, Value(clu_47647)}, 0))});
}
// fx 181567
Value w6412(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48558 = truthy(c.fn->held_()[0]); const Value G23_48549 = c.fn->held_()[1]; const Value d_48547 = c.fn->held_()[2]; const Value t_48557 = c.fn->held_()[3]; const double t1_48552 = num(c.fn->held_()[4]);  Value x_48564 = c[0]; Value V5_48565 = c[1]; Value X__48566 = c[2]; 
if (run9_48558) {
(void)({ const Value t92589[] = {x_48564, V5_48565, G23_48549, get(d_48547, NM(495), SITE(59478)), t_48557, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6230, undefined, t92589, uint32_t(8)); });
}
if (truthy(({ const Value t92590[] = {t_48557, Value(t1_48552), Value((t1_48552 + 0.5))}; call(G.on7_6215, undefined, t92590, uint32_t(3)); }))) {
(void)({ const Value t92591[] = {x_48564, ({ const Value t92592 = V5_48565; ({ const Value t92593[] = {Value((num(get(G23_48549, NM(166), SITE(59479))) - 0.3))}; invoke(t92592, NM(477), SITE(59480), t92593, uint32_t(1)); }); }), Value(({ Value t92594 = get(V5_48565, NM(8), SITE(59481)); (num(t92594) - (0.06 * num(get(V5_48565, NM(152), SITE(59482))))); })), get(V5_48565, NM(152), SITE(59483)), t_48557, Value(12.0), Value(0.5)}; call(G.sparks2_6034, undefined, t92591, uint32_t(7)); });
}
if (truthy(({ const Value t92595[] = {t_48557, Value((t1_48552 - 0.1)), Value((t1_48552 + 1.2))}; call(G.on7_6215, undefined, t92595, uint32_t(3)); }))) {
{
double u_48567 = (((num(t_48557) - t1_48552) + 0.1) / 1.3);
(void)({ Value t92599 = ({ const Value t92596 = V5_48565; ({ const Value t92597[] = {Value((num(get(G23_48549, NM(166), SITE(59484))) - 0.4))}; invoke(t92596, NM(477), SITE(59485), t92597, uint32_t(1)); }); }); double t92600 = ({ Value t92598 = get(V5_48565, NM(8), SITE(59486)); (num(t92598) - (0.1 * num(get(V5_48565, NM(152), SITE(59487))))); }); double t92601 = ((0.5 + u_48567) * num(get(V5_48565, NM(152), SITE(59488)))); double t92602 = ((0.12 + (0.2 * u_48567)) * num(get(V5_48565, NM(152), SITE(59489)))); f2044(x_48564, t92599, Value(t92600), Value(t92601), Value(t92602), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48567)))); });
}
}
return undefined;
}
// x 181587
double f6417(Value t_48585) { Globals& G = *now_; 
return ((-9.0) * ({ double t92622 = (1.0 - (num(({ const Value t92620[] = {Value(Jmin(1.0, (num(t_48585) / 4.0)))}; call(G.ease22_6211, undefined, t92620, uint32_t(1)); })) * 0.2)); (t92622 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92621[] = {Value((num(t_48585) / 4.0))}; call(G.clamp50_6210, undefined, t92621, uint32_t(1)); }))), 2.0)))); }));
}
// ribbon 181864
Value f6513(Value c2_48858, Value d_48859) { Globals& G = *now_; 
const Value t93066 = c2_48858; needObject(t93066); Value P15_48860 = get(t93066, NM(876), SITE(59833)); Value G23_48861 = get(t93066, NM(703), SITE(59834)); Value v_48862 = ({ const Value t93067[] = {d_48859}; call(G.kin4_6218, undefined, t93067, uint32_t(1)); }); Value who3_48863 = (truthy(v_48862) ? TX(3070) : TX(3051)); Value m3_48864 = f6390(G23_48861); Value X_48865 = add(get(G23_48861, NM(166), SITE(59835)), Value(0.45)); double c1_48866 = 4.6; double c22_48867 = 8.2; double len3_48868 = (truthy(v_48862) ? 16.0 : 14.6); Value z_48869 = ({ const Value t93068[] = {who3_48863, add(X_48865, Value(0.7))}; construct(G.Way2_6055, t93068, uint32_t(2)); }); Value y_48870 = ({ const Value t93069[] = {TX(3154), add(X_48865, Value(0.02))}; construct(G.Way2_6055, t93069, uint32_t(2)); });
(void)({ const Value t93082 = ({ const Value t93080 = ({ const Value t93078 = ({ const Value t93076 = ({ const Value t93074 = ({ const Value t93072 = ({ const Value t93070 = z_48869; ({ const Value t93071[] = {Value(1.0)}; invoke(t93070, NM(169), SITE(59836), t93071, uint32_t(1)); }); }); ({ const Value t93073[] = {TX(500), Value(2.4)}; invoke(t93072, NM(1135), SITE(59837), t93073, uint32_t(2)); }); }); ({ const Value t93075[] = {Value((-1.0))}; invoke(t93074, NM(169), SITE(59838), t93075, uint32_t(1)); }); }); ({ const Value t93077[] = {TX(497), Value(2.4)}; invoke(t93076, NM(1135), SITE(59839), t93077, uint32_t(2)); }); }); ({ const Value t93079[] = {TX(500), Value(3.4)}; invoke(t93078, NM(1135), SITE(59840), t93079, uint32_t(2)); }); }); ({ const Value t93081[] = {TX(497), Value(40.0)}; invoke(t93080, NM(1135), SITE(59841), t93081, uint32_t(2)); }); }); invoke(t93082, NM(101), SITE(59842), nullptr, uint32_t(0)); });
(void)({ const Value t93095 = ({ const Value t93093 = ({ const Value t93091 = ({ const Value t93089 = ({ const Value t93087 = ({ const Value t93085 = ({ const Value t93083 = y_48870; ({ const Value t93084[] = {Value(1.0)}; invoke(t93083, NM(169), SITE(59843), t93084, uint32_t(1)); }); }); ({ const Value t93086[] = {TX(1396), Value(2.4)}; invoke(t93085, NM(1135), SITE(59844), t93086, uint32_t(2)); }); }); ({ const Value t93088[] = {Value((-1.0))}; invoke(t93087, NM(169), SITE(59845), t93088, uint32_t(1)); }); }); ({ const Value t93090[] = {TX(500), Value(3.0)}; invoke(t93089, NM(1135), SITE(59846), t93090, uint32_t(2)); }); }); ({ const Value t93092[] = {TX(1209), Value(5.0)}; invoke(t93091, NM(1135), SITE(59847), t93092, uint32_t(2)); }); }); ({ const Value t93094[] = {TX(1442), Value(40.0)}; invoke(t93093, NM(1135), SITE(59848), t93094, uint32_t(2)); }); }); invoke(t93095, NM(101), SITE(59849), nullptr, uint32_t(0)); });
return made(SHAPE(1052), {Value(len3_48868), listed({Value(c1_48866), Value(c22_48867)}), (truthy(v_48862) ? listed({Value(9.2)}) : null), Value((len3_48868 - 0.3)), Value(function(w6514, "view", 1, {Value(c1_48866), Value(c22_48867), v_48862, m3_48864, G23_48861, P15_48860}, 2)), (truthy(v_48862) ? listed({listed({Value(0.8), TX(3070), TX(4751)}), listed({Value(5.0), TX(3070), TX(4752)}), listed({Value(11.0), TX(3070), TX(4753)})}) : ({ Arr* t93096 = array(2); spread(t93096, (equal(get(d_48859, NM(152), SITE(59850)), TX(766)) ? listed({listed({Value(0.8), TX(3051), TX(4754)})}) : Value(array()))); t93096->push(listed({Value(9.0), TX(3051), TX(4755)})); Value{t93096}; })), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value((truthy(v_48862) ? 8.7 : len3_48868))})}), Value(function(w6515, "at", 1, {v_48862, z_48869, y_48870, d_48859, Value(c22_48867), G23_48861, m3_48864, X_48865}, 0))});
}
// function 181875
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48879 = c[0]; 
(void)({ const Value t93120[] = {p2_48879, Value(0.46)}; call(G.packed_2503, undefined, t93120, uint32_t(2)); });
(void)({ const Value t93121 = p2_48879; ({ const Value t93122[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4757), Value(0.0)}; invoke(t93121, NM(124), SITE(59872), t93122, uint32_t(3)); }); });
(void)({ const Value t93123 = p2_48879; ({ const Value t93124[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4758), Value(0.05)}; invoke(t93123, NM(117), SITE(59873), t93124, uint32_t(3)); }); });
return undefined;
}
// function 182129
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const double from4_49066 = num(c.fn->held_()[0]);  Value n4_49071 = c[0]; 
return listed({Value(((from4_49066 + 0.02) + (num(n4_49071) * G.NUT2_6275))), (less(n4_49071, Value(4.0), 0) ? TX(4804) : TX(4803))});
}
// function 182149
Value w6557(const Call& c) { (void)c;     Value p2_49090 = c[0]; 
return ({ const Value t93519 = p2_49090; ({ const Value t93520[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93519, NM(239), SITE(60126), t93520, uint32_t(3)); }); });
}
// at 185092
Value w6723(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49742 = c.fn->held_()[0]; const Value b_49743 = c.fn->held_()[1]; const double cut3_49744 = num(c.fn->held_()[2]); const Value e_49741 = c.fn->held_()[3];  Value t_49747 = c[0]; 
double j_49748 = (0.006 * std::sin((num(t_49747) * 88.0))); Value men_49749 = listed({made(SHAPE(1079), {TX(3154), a2_49742, Value((-1.0)), (less(t_49747, Value(4.0), 0) ? TX(1396) : TX(1261)), t_49747}), made(SHAPE(1079), {TX(4644), add(a2_49742, Value(1.2)), Value((-1.0)), (less(t_49747, Value(3.2), 0) ? TX(1209) : TX(4669)), t_49747})});
if (!equal(b_49743, TX(3154))) {
(void)({ const Value t94705 = men_49749; ({ const Value t94706[] = {made(SHAPE(1169), {b_49743, add(a2_49742, Value(0.56)), Value((-1.0)), (less(t_49747, Value(3.4), 0) ? TX(1396) : TX(1261)), Value(Jmax(0.0, (num(t_49747) - 3.4))), Value(1.0)})}; invoke(t94705, NM(2), SITE(60930), t94706, uint32_t(1)); }); });
}
return made(SHAPE(1172), {made(SHAPE(1173), {Value(1.0), Value(true), Value(j_49748)}), men_49749, made(SHAPE(1055), {({ const Value t94707[] = {t_49747, Value((cut3_49744 - 0.4)), Value((cut3_49744 + 1.0))}; call(G.S42_6384, undefined, t94707, uint32_t(3)); })}), Value(function(w6724, "fx", 2, {t_49747, e_49741}, 2))});
}
// function 185465
Value w6766(const Call& c) { (void)c;   const Value f3_49909 = c.fn->held_()[0];  Value c3_49911 = c[0]; 
return Value(({ Value t94950 = get(c3_49911, NM(495), SITE(61125)); equal(t94950, get(get(f3_49909, NM(550), SITE(61126)), NM(495), SITE(61127))); }));
}
// keepWear 194157
Value f6827() { Globals& G = *now_; 
Value t_50164 = get(G.host4_6763, NM(219), SITE(61684));
if (truthy(({ const Value t95632 = ({ const Value t95629 = ({ const Value t95627 = ({ const Value t95625 = ({ const Value t95624 = get(G.S43_6782, NM(680), SITE(61685)); truthy(t95624) ? t95624 : get(G.tour_7099, NM(2539), SITE(61686)); }); truthy(t95625) ? t95625 : Value(!equal(get(get(G.S43_6782, NM(2547), SITE(61687)), NM(2548), SITE(61688)), Value(2.0))); }); truthy(t95627) ? t95627 : Value(({ Value t95626 = get(G.S43_6782, NM(2541), SITE(61689)); equal(t95626, ({ 0.0; undefined; })); })); }); truthy(t95629) ? t95629 : Value(({ Value t95628 = get(t_50164, NM(2001), SITE(61690)); equal(t95628, ({ 0.0; undefined; })); })); }); truthy(t95632) ? t95632 : Value((({ Value t95631 = ({ const Value t95630 = global(NM(218), SITE(61691)); invoke(t95630, NM(219), SITE(61692), nullptr, uint32_t(0)); }); (num(t95631) - num(get(G.S43_6782, NM(2545), SITE(61693)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95634 = get(G.S43_6782, NM(504), SITE(61698)); Value t95635 = get(G.S43_6782, NM(2541), SITE(61699)); ({ const Value t95633 = listed({Value(Jmax(0.0, num(get(t_50164, NM(2001), SITE(61694))))), Value(Jmax(0.0, num(get(t_50164, NM(2008), SITE(61695))))), get(t_50164, NM(1845), SITE(61696)), Value((less(get(t_50164, NM(2153), SITE(61697)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95634, t95635, t95633); t95633; }); });
(void)({ const Value t95636 = G.store4_5148; ({ const Value t95637[] = {TX(5052), get(G.S43_6782, NM(504), SITE(61700))}; invoke(t95636, NM(76), SITE(61701), t95637, uint32_t(2)); }); });
return undefined;
}
Value w6827(const Call& c) { (void)c;  return Value(f6827()); }
// function 195779
Value w6861(const Call& c) { Globals& G = *now_; (void)c;     Value k_50297 = c[0]; 
return listed({k_50297, element(get(G.S43_6782, NM(2547), SITE(62316)), k_50297)});
}
// setRule 195801
Value f6862(Value k_50298, Value v_50299) { Globals& G = *now_; 
if (truthy(({ const Value t96190 = get(G.S43_6782, NM(680), SITE(62317)); !truthy(t96190) ? t96190 : Value(!truthy(({ const Value t96188 = G.OURS3_6995; ({ const Value t96189[] = {k_50298}; invoke(t96188, NM(443), SITE(62318), t96189, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50298, TX(178)) && equal(get(G.S43_6782, NM(1225), SITE(62319)), TX(52)))) {
{
if ((!truthy(v_50299) || equal(v_50299, call(G.boxNow_6865, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t96191 = v_50299; set(G.S43_6782, NM(2582), t96191, SITE(62320)); t96191; });
(void)({ const Value t96192 = G.store4_5148; ({ const Value t96193[] = {TX(5128), v_50299}; invoke(t96192, NM(76), SITE(62321), t96193, uint32_t(2)); }); });
if (truthy(get(G.S43_6782, NM(680), SITE(62322)))) {
{
(void)f6829();
(void)f6871();
}
} else {
(void)f6860(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6782, NM(2547), SITE(62323)), k_50298), v_50299)) {
return undefined;
}
(void)({ const Value t96194 = v_50299; put(get(G.S43_6782, NM(2547), SITE(62324)), k_50298, t96194); t96194; });
if (truthy(({ const Value t96197 = ({ const Value t96195 = G.TASTE_4795; ({ const Value t96196[] = {k_50298}; invoke(t96195, NM(443), SITE(62325), t96196, uint32_t(1)); }); }); !truthy(t96197) ? t96197 : Value(!equal(k_50298, TX(965))); }))) {
{
(void)({ const Value t96198 = G.store4_5148; ({ const Value t96199[] = {TX(5127), (truthy(get(G.S43_6782, NM(680), SITE(62331))) ? ({ Value t96202 = get(G.runs4_7107, NM(1312), SITE(62328)); ({ const Value t96201 = ({ Obj* t96200 = object(2); copyInto(t96200, get(get(G.runs4_7107, NM(1312), SITE(62326)), NM(2547), SITE(62327))); { const Name k_ = nameOf(k_50298); t96200->put(k_, v_50299); } Value{t96200}; }); set(t96202, NM(2547), t96201, SITE(62329)); t96201; }); }) : get(G.S43_6782, NM(2547), SITE(62330)))}; invoke(t96198, NM(76), SITE(62332), t96199, uint32_t(2)); }); });
if ((!truthy(v_50299) && equal(k_50298, TX(5129)))) {
(void)({ const Value t96203[] = {Value(false)}; call(G.hand6_6885, undefined, t96203, uint32_t(1)); });
}
(void)f6829();
(void)f6871();
return undefined;
}
}
(void)f6860(undefined);
return undefined;
}
Value w6862(const Call& c) { (void)c;  return Value(f6862(c[0], c[1])); }
// lineUp 196978
Value f6891(Value h4_50353, Value t_50354) { Globals& G = *now_; 
Value now4_50355 = ({ const Value t96639 = global(NM(218), SITE(62775)); invoke(t96639, NM(219), SITE(62776), nullptr, uint32_t(0)); }); Value L5_50356 = G.onGrid2_6836; Value e_50357 = call(G.early2_7125, undefined, nullptr, uint32_t(0)); double hold4_50358 = (truthy(({ const Value t96640 = e_50357; !truthy(t96640) ? t96640 : Value(!truthy(call(G.mine6_7126, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50357)) {
{
Value on14_50360 = ({ const bool t96641 = less(get(h4_50353, NM(502), SITE(62777)), Value(0.3), 1); !t96641 ? Value(t96641) : call(G.seen3_7127, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50360) || ({ Value t96642 = get(L5_50356, NM(4), SITE(62778)); !equal(t96642, global(NM(9), SITE(62779))); })) || ({ Value t96643 = get(L5_50356, NM(140), SITE(62780)); !equal(t96643, global(NM(10), SITE(62781))); })) || ((num(now4_50355) - num(get(L5_50356, NM(81), SITE(62782)))) > 1000.0))) {
(void)({ const Value t96644 = h4_50353; invoke(t96644, NM(1760), SITE(62783), nullptr, uint32_t(0)); });
}
(void)({ Value t96646 = get(h4_50353, NM(219), SITE(62784)); ({ const bool t96645 = !truthy(on14_50360); set(t96646, NM(1572), Value(t96645), SITE(62785)); t96645; }); });
(void)({ const Value t96647 = global(NM(9), SITE(62786)); set(L5_50356, NM(4), t96647, SITE(62787)); t96647; });
(void)({ const Value t96648 = global(NM(10), SITE(62788)); set(L5_50356, NM(140), t96648, SITE(62789)); t96648; });
}
}
(void)({ const Value t96649 = now4_50355; set(L5_50356, NM(81), t96649, SITE(62790)); t96649; });
if (truthy(hold4_50358)) {
{
if (truthy(({ const Value t96650 = G.handOn_6881; !truthy(t96650) ? t96650 : Value(!less(G.drawn_6903, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6884 = (G.pulled_6886 = false));
(void)({ const Value t96651[] = {Value(false)}; call(G.hand6_6885, undefined, t96651, uint32_t(1)); });
}
}
if ((((((num(now4_50355) - num(get(L5_50356, NM(774), SITE(62791)))) > 900.0) && less(get(t_50354, NM(2001), SITE(62792)), Value(0.0), 1)) && !truthy(get(t_50354, NM(2606), SITE(62793)))) && !(less(get(t_50354, NM(2542), SITE(62794)), Value(0.0), 1) && equal(get(t_50354, NM(38), SITE(62795)), Value(1.0))))) {
{
(void)({ const Value t96652 = now4_50355; set(L5_50356, NM(774), t96652, SITE(62796)); t96652; });
if (less(get(t_50354, NM(2542), SITE(62797)), Value(0.0), 1)) {
(void)({ const Value t96653 = G.host4_6763; ({ const Value t96654[] = {TX(5199), made(SHAPE(1238), {Value((less(get(t_50354, NM(38), SITE(62798)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96653, NM(2538), SITE(62799), t96654, uint32_t(2)); }); });
} else {
(void)({ const Value t96655 = G.host4_6763; ({ const Value t96656[] = {TX(3502), made(SHAPE(1212), {Value(true)})}; invoke(t96655, NM(2538), SITE(62800), t96656, uint32_t(2)); }); });
}
}
}
}
}
double free4_50359 = (truthy(({ const double t96657 = hold4_50358; !truthy(t96657) ? Value(t96657) : Value(!truthy(get(get(h4_50353, NM(219), SITE(62801)), NM(1572), SITE(62802)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50358), get(L5_50356, NM(1572), SITE(62803))) || !equal(Value(free4_50359), get(L5_50356, NM(735), SITE(62804))))) {
{
(void)({ const double t96658 = hold4_50358; set(L5_50356, NM(1572), Value(t96658), SITE(62805)); t96658; });
(void)({ const double t96659 = free4_50359; set(L5_50356, NM(735), Value(t96659), SITE(62806)); t96659; });
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// hud 197731
Value f6908(Value t_50429) { Globals& G = *now_; 
bool st6_50430 = equal(get(G.S43_6782, NM(1225), SITE(63170)), TX(52)); Value ph_50431 = get(t_50429, NM(1913), SITE(63171)); Value tn_50432 = get(get(G.S43_6782, NM(1141), SITE(63172)), NM(2358), SITE(63173)); bool asleep_50433 = (!less(get(t_50429, NM(2542), SITE(63174)), Value(0.0), 1) && !(std::fabs(num(get(t_50429, NM(1992), SITE(63175)))) > 4.0)); Value waits_50434 = ({ const bool t96988 = (asleep_50433 && !truthy(({ const Value t96981 = get(G.body2_6756, NM(18), SITE(63176)); ({ const Value t96982[] = {TX(5058)}; invoke(t96981, NM(2096), SITE(63177), t96982, uint32_t(1)); }); }))); !t96988 ? Value(t96988) : ({ const Value t96987 = ({ const Value t96983 = get(G.body2_6756, NM(18), SITE(63178)); ({ const Value t96984[] = {TX(1949)}; invoke(t96983, NM(2096), SITE(63179), t96984, uint32_t(1)); }); }); truthy(t96987) ? t96987 : ({ const Value t96985 = get(G.body2_6756, NM(18), SITE(63180)); ({ const Value t96986[] = {TX(2594)}; invoke(t96985, NM(2096), SITE(63181), t96986, uint32_t(1)); }); }); }); }); Value moving_50435 = (truthy(waits_50434) ? Value(false) : (st6_50430 ? ({ const bool t96999 = ((less(ph_50431, Value(1.0), 3) && less(ph_50431, Value(3.0), 2)) && !truthy(get(get(G.S43_6782, NM(617), SITE(63182)), NM(610), SITE(63183)))); t96999 ? Value(t96999) : ({ const Value t96998 = ({ const Value t96995 = ({ const bool t96991 = (!truthy(ph_50431) && !truthy(G.sheet9_7007)); !t96991 ? Value(t96991) : ({ const Value t96989 = get(G.body2_6756, NM(18), SITE(63184)); ({ const Value t96990[] = {TX(5058)}; invoke(t96989, NM(2096), SITE(63185), t96990, uint32_t(1)); }); }); }); !truthy(t96995) ? t96995 : Value(!truthy(({ Value t96993; t96993 = ({ const Value t96994 = get(G.S43_6782, NM(680), SITE(63186)); if (t96994.none()) goto L96992; get(t96994, NM(2625), SITE(63187)); }); L96992: t96993; }))); }); !truthy(t96998) ? t96998 : Value((({ Value t96997 = ({ const Value t96996 = global(NM(218), SITE(63188)); invoke(t96996, NM(219), SITE(63189), nullptr, uint32_t(0)); }); (num(t96997) - num(G.woke_6965)); }) > 5000.0)); }); }) : Value(((less(get(t_50429, NM(1992), SITE(63190)), Value(4.0), 1) || less(get(G.S43_6782, NM(2027), SITE(63191)), Value(0.1), 1)) || (((equal(get(G.S43_6782, NM(603), SITE(63192)), TX(3062)) && !truthy(G.sheet9_7007)) && (({ Value t97001 = ({ const Value t97000 = global(NM(218), SITE(63193)); invoke(t97000, NM(219), SITE(63194), nullptr, uint32_t(0)); }); (num(t97001) - num(G.woke_6965)); }) > 5000.0)) && !truthy(({ Value t97003; t97003 = ({ const Value t97004 = get(G.S43_6782, NM(680), SITE(63195)); if (t97004.none()) goto L97002; get(t97004, NM(2324), SITE(63196)); }); L97002: t97003; })))))));
(void)({ const Value t97005 = get(G.body2_6756, NM(18), SITE(63197)); ({ const Value t97006[] = {TX(5195), Value(!!truthy(({ const bool t97007 = !truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0))); !t97007 ? Value(t97007) : moving_50435; })))}; invoke(t97005, NM(19), SITE(63198), t97006, uint32_t(2)); }); });
(void)({ const Value t97008 = get(G.body2_6756, NM(18), SITE(63199)); ({ const Value t97009[] = {TX(5253), Value(!!truthy(G.sheet9_7007))}; invoke(t97008, NM(19), SITE(63200), t97009, uint32_t(2)); }); });
if (truthy(({ const Value t97015 = ({ const Value t97012 = ({ const Value t97011 = ({ const Value t97010 = get(G.pad2_7170, NM(220), SITE(63201)); !truthy(t97010) ? t97010 : Value(less(get(t_50429, NM(1992), SITE(63202)), Value(15.0), 1)); }); !truthy(t97011) ? t97011 : Value(!less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t97012) ? t97012 : Value(!truthy(get(G.tour_7099, NM(2539), SITE(63203)))); }); !truthy(t97015) ? t97015 : Value(less(({ const Value t97013 = G.store4_5148; ({ const Value t97014[] = {TX(5254), Value(0.0)}; invoke(t97013, NM(75), SITE(63204), t97014, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t97016[] = {TX(5255), TX(5255), TX(5255)}; call(G.nudge_6915, undefined, t97016, uint32_t(3)); });
}
(void)({ const Value t97017 = get(G.body2_6756, NM(18), SITE(63205)); ({ const Value t97018[] = {TX(2002), Value(less(get(t_50429, NM(1992), SITE(63206)), Value(4.0), 1))}; invoke(t97017, NM(19), SITE(63207), t97018, uint32_t(2)); }); });
(void)({ const Value t97019 = get(G.body2_6756, NM(18), SITE(63208)); ({ const Value t97020[] = {TX(5256), Value(!!asleep_50433)}; invoke(t97019, NM(19), SITE(63209), t97020, uint32_t(2)); }); });
(void)({ const Value t97021 = get(G.body2_6756, NM(18), SITE(63210)); ({ const Value t97022[] = {TX(5257), Value((!(std::fabs(num(get(t_50429, NM(1992), SITE(63211)))) > 4.0) && !(st6_50430 && less(ph_50431, Value(0.0), 1))))}; invoke(t97021, NM(19), SITE(63212), t97022, uint32_t(2)); }); });
(void)f6857();
(void)f6858();
(void)f6859();
(void)({ const Value t97023 = get(G.body2_6756, NM(18), SITE(63213)); ({ const Value t97024[] = {TX(5258), Value((equal(get(get(G.S43_6782, NM(2547), SITE(63214)), NM(2548), SITE(63215)), Value(0.0)) || ({ double t97029 = ({ Value t97025 = get(t_50429, NM(2001), SITE(63216)); Value t97026 = get(t_50429, NM(2008), SITE(63217)); Jmin(Jmin(num(t97025), num(t97026)), num(get(t_50429, NM(1845), SITE(63218)))); }); (t97029 > (truthy(({ const Value t97027 = get(G.body2_6756, NM(18), SITE(63219)); ({ const Value t97028[] = {TX(5258)}; invoke(t97027, NM(2096), SITE(63220), t97028, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t97023, NM(19), SITE(63221), t97024, uint32_t(2)); }); });
(void)({ const Value t97030[] = {t_50429}; call(G.bottled_7203, undefined, t97030, uint32_t(1)); });
if ((!G.drove_7062 && less(get(t_50429, NM(1992), SITE(63222)), Value(20.0), 1))) {
{
(void)(G.drove_7062 = true);
Value k_50446 = ({ const Value t97031 = G.store4_5148; ({ const Value t97032[] = {TX(5259), Value(0.0)}; invoke(t97031, NM(75), SITE(63223), t97032, uint32_t(2)); }); });
if (less(k_50446, Value(G.LEARN_7060), 0)) {
(void)({ const Value t97033 = G.store4_5148; ({ const Value t97034[] = {TX(5259), add(k_50446, Value(1.0))}; invoke(t97033, NM(76), SITE(63224), t97034, uint32_t(2)); }); });
}
}
}
Value tips_50436 = get(get(G.S43_6782, NM(2547), SITE(63225)), NM(63), SITE(63226)); Value light5_50437 = get(get(G.S43_6782, NM(2547), SITE(63227)), NM(189), SITE(63228));
if (truthy(({ const Value t97035 = G.cranking_6942; !truthy(t97035) ? t97035 : Value(less(get(t_50429, NM(2542), SITE(63229)), Value(0.0), 1)); }))) {
(void)({ const Value t97036[] = {Value(false)}; call(G.crank7_6943, undefined, t97036, uint32_t(1)); });
}
if (((((((((st6_50430 && equal(ph_50431, Value(0.0))) && less(get(t_50429, NM(2542), SITE(63230)), Value(0.0), 1)) && !equal(get(t_50429, NM(38), SITE(63231)), Value(1.0))) && less(get(t_50429, NM(38), SITE(63232)), Value(0.0), 3)) && !truthy(get(t_50429, NM(2606), SITE(63233)))) && less(get(G.S43_6782, NM(392), SITE(63234)), Value(0.4), 1)) && !truthy(call(G.pro_6867, undefined, nullptr, uint32_t(0)))) && ({ Value t97039 = ({ const Value t97037 = global(NM(218), SITE(63235)); invoke(t97037, NM(219), SITE(63236), nullptr, uint32_t(0)); }); less(t97039, ({ const Value t97038 = get(G.S43_6782, NM(177), SITE(63237)); truthy(t97038) ? t97038 : Value(0.0); }), 1); }))) {
{
(void)({ Value t97042 = G.S43_6782; ({ const Value t97041 = add(({ const Value t97040 = global(NM(218), SITE(63238)); invoke(t97040, NM(219), SITE(63239), nullptr, uint32_t(0)); }), Value(600.0)); set(t97042, NM(177), t97041, SITE(63240)); t97041; }); });
(void)({ const Value t97043 = G.host4_6763; ({ const Value t97044[] = {TX(5199), made(SHAPE(119), {Value((less(get(t_50429, NM(38), SITE(63241)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t97043, NM(2538), SITE(63242), t97044, uint32_t(2)); }); });
}
}
bool dead2_50438 = less(get(t_50429, NM(2001), SITE(63243)), Value(0.0), 2); bool idle5_50439 = (!less(get(t_50429, NM(2542), SITE(63244)), Value(0.0), 1) && !dead2_50438);
(void)({ const Value t97045 = get(G.body2_6756, NM(18), SITE(63245)); ({ const Value t97046[] = {TX(5260), Value(!!dead2_50438)}; invoke(t97045, NM(19), SITE(63246), t97046, uint32_t(2)); }); });
(void)({ const Value t97047 = get(G.body2_6756, NM(18), SITE(63247)); ({ const Value t97048[] = {TX(5261), Value(!less(get(t_50429, NM(449), SITE(63248)), Value(0.0), 1))}; invoke(t97047, NM(19), SITE(63249), t97048, uint32_t(2)); }); });
(void)({ const Value t97049 = get(G.body2_6756, NM(18), SITE(63250)); ({ const Value t97050[] = {TX(117), Value(((!st6_50430 && less(get(t_50429, NM(2626), SITE(63251)), Value(30.0), 0)) && less(get(t_50429, NM(1992), SITE(63252)), Value(3.0), 0)))}; invoke(t97049, NM(19), SITE(63253), t97050, uint32_t(2)); }); });
(void)({ const Value t97052 = get(({ const Value t97051[] = {TX(5104)}; call(G.__6755, undefined, t97051, uint32_t(1)); }), NM(18), SITE(63254)); ({ const Value t97053[] = {TX(3560), Value(!!(idle5_50439 && !truthy(G.cranking_6942)))}; invoke(t97052, NM(19), SITE(63255), t97053, uint32_t(2)); }); });
if (less(get(t_50429, NM(761), SITE(63256)), Value(0.0), 1)) {
{
double m3_50447 = Jround((Jmin(0.97, num(get(t_50429, NM(761), SITE(63257)))) * 100.0));
if (!equal(Value(m3_50447), get(G.S43_6782, NM(986), SITE(63258)))) {
{
(void)({ const double t97054 = m3_50447; set(G.S43_6782, NM(986), Value(t97054), SITE(63259)); t97054; });
(void)({ Value t97057 = get(({ const Value t97055[] = {TX(5262)}; call(G.__6755, undefined, t97055, uint32_t(1)); }), NM(22), SITE(63260)); ({ const Value t97056 = add(Value(m3_50447), TX(5113)); set(t97057, NM(2095), t97056, SITE(63261)); t97056; }); });
}
}
}
}
if (idle5_50439) {
{
(void)({ Value t97058 = G.slotA_7175; f6905(t97058, (less(get(t_50429, NM(449), SITE(63262)), Value(0.0), 1) ? TX(5263) : TX(5264))); });
(void)({ const bool t97059 = false; set(G.slotA_7175, NM(2611), Value(t97059), SITE(63263)); t97059; });
(void)({ const Value t97060 = get(G.slotA_7175, NM(18), SITE(63264)); ({ const Value t97061[] = {TX(5129), Value(!less(get(t_50429, NM(449), SITE(63265)), Value(0.0), 1))}; invoke(t97060, NM(19), SITE(63266), t97061, uint32_t(2)); }); });
}
} else {
if ((st6_50430 && equal(ph_50431, Value(0.0)))) {
{
(void)f6905(G.slotA_7175, TX(5265));
(void)({ Value t97063 = G.slotA_7175; ({ const bool t97062 = less(get(t_50429, NM(2001), SITE(63267)), Value(0.0), 2); set(t97063, NM(2611), Value(t97062), SITE(63268)); t97062; }); });
(void)({ const Value t97064 = get(G.slotA_7175, NM(18), SITE(63269)); ({ const Value t97065[] = {TX(5129), Value((!!truthy(tips_50436) && equal(({ const Value t97066[] = {t_50429}; call(G.warmth_6825, undefined, t97066, uint32_t(1)); }), Value(0.0))))}; invoke(t97064, NM(19), SITE(63270), t97065, uint32_t(2)); }); });
}
} else {
{
(void)f6905(G.slotA_7175, TX(5266));
(void)({ const bool t97067 = st6_50430; set(G.slotA_7175, NM(2611), Value(t97067), SITE(63271)); t97067; });
(void)({ const Value t97068 = get(G.slotA_7175, NM(18), SITE(63272)); ({ const Value t97069[] = {TX(5129)}; invoke(t97068, NM(2592), SITE(63273), t97069, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t97071 = (!idle5_50439 && !(st6_50430 && equal(ph_50431, Value(0.0)))); !t97071 ? Value(t97071) : ({ const Value t97070[] = {t_50429}; call(G.isHand_6937, undefined, t97070, uint32_t(1)); }); }))) {
{
(void)({ Value t97072 = G.slotA_7175; f6905(t97072, call(G.handName_6880, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t97073 = false; set(G.slotA_7175, NM(2611), Value(t97073), SITE(63274)); t97073; });
}
}
(void)({ Value t97075 = G.slotA_7175; ({ const bool t97074 = (((st6_50430 && less(ph_50431, Value(0.0), 1)) && !idle5_50439) || (!!truthy(get(get(G.S43_6782, NM(1141), SITE(63275)), NM(411), SITE(63276))) && less(get(t_50429, NM(1992), SITE(63277)), Value(4.0), 1))); set(t97075, NM(1162), Value(t97074), SITE(63278)); t97074; }); });
Value am_50440 = call(G.auto2_6957, undefined, nullptr, uint32_t(0)); bool bot_50441 = (less(get(tn_50432, NM(2303), SITE(63279)), Value(0.0), 1) && !truthy(get(get(G.S43_6782, NM(1141), SITE(63280)), NM(411), SITE(63281))));
(void)({ Value t97081 = G.up5_7177; ({ const Value t97080 = ({ const Value t97079 = ({ const bool t97078 = !!truthy(get(get(G.S43_6782, NM(1141), SITE(63282)), NM(411), SITE(63283))); t97078 ? Value(t97078) : ({ const Value t97077 = ({ const Value t97076 = am_50440; !truthy(t97076) ? t97076 : Value(less(get(t_50429, NM(38), SITE(63284)), Value(0.0), 1)); }); !truthy(t97077) ? t97077 : Value(!truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0)))); }); }); truthy(t97079) ? t97079 : Value(((idle5_50439 && !truthy(G.cranking_6942)) && !truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0))))); }); set(t97081, NM(1162), t97080, SITE(63285)); t97080; }); });
(void)({ Value t97083 = G.nosBox_7178; ({ const bool t97082 = (!bot_50441 || ((idle5_50439 && !truthy(G.cranking_6942)) && !truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0))))); set(t97083, NM(1162), Value(t97082), SITE(63286)); t97082; }); });
(void)({ Value t97087 = ({ const Value t97085[] = {TX(5267)}; call(G.__6755, undefined, t97085, uint32_t(1)); }); ({ const Value t97086 = ({ const Value t97084 = get(G.up5_7177, NM(1162), SITE(63287)); !truthy(t97084) ? t97084 : get(G.nosBox_7178, NM(1162), SITE(63288)); }); set(t97087, NM(1162), t97086, SITE(63289)); t97086; }); });
bool ch2_50442 = (st6_50430 && less(get(get(get(G.S43_6782, NM(1141), SITE(63290)), NM(1561), SITE(63291)), NM(2627), SITE(63292)), Value(0.0), 1));
if (truthy(get(G.pad2_7170, NM(220), SITE(63293)))) {
{
(void)({ const Value t97088[] = {G.slotA_7175, (truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0))) ? ((st6_50430 && equal(ph_50431, Value(0.0))) ? TX(5227) : TX(3365)) : (idle5_50439 ? TX(4878) : ((st6_50430 && equal(ph_50431, Value(0.0))) ? TX(5227) : (st6_50430 ? TX(2) : TX(4878)))))}; call(G.hint2_7172, undefined, t97088, uint32_t(2)); });
(void)({ const Value t97089[] = {G.slotB_7176, (truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0))) ? TX(3002) : (idle5_50439 ? TX(4878) : ((ch2_50442 && less(ph_50431, Value(2.0), 3)) ? TX(3365) : TX(3002))))}; call(G.hint2_7172, undefined, t97089, uint32_t(2)); });
}
}
if (idle5_50439) {
{
(void)({ Value t97090 = G.slotB_7176; f6905(t97090, (less(get(t_50429, NM(2628), SITE(63294)), Value(0.0), 1) ? TX(5268) : (truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0))) ? TX(5269) : TX(5270)))); });
(void)({ const bool t97091 = false; set(G.slotB_7176, NM(2611), Value(t97091), SITE(63295)); t97091; });
(void)({ const Value t97092 = get(G.slotB_7176, NM(18), SITE(63296)); ({ const Value t97093[] = {TX(149)}; invoke(t97092, NM(307), SITE(63297), t97093, uint32_t(1)); }); });
}
} else {
{
(void)({ Value t97095 = G.slotB_7176; f6905(t97095, ((ch2_50442 && less(ph_50431, Value(2.0), 3)) ? (equal(get(t_50429, NM(1930), SITE(63299)), Value(1.0)) ? TX(5271) : (equal(get(t_50429, NM(1930), SITE(63298)), Value(2.0)) ? TX(5272) : TX(5273))) : ({ const Value t97094[] = {t_50429, am_50440}; call(G.lower_7187, undefined, t97094, uint32_t(2)); }))); });
(void)({ const Value t97096 = get(G.slotB_7176, NM(18), SITE(63300)); ({ const Value t97097[] = {TX(149), Value(!!((((!!truthy(tips_50436) && ch2_50442) && equal(ph_50431, Value(3.0))) && equal(get(t_50429, NM(1930), SITE(63301)), Value(0.0))) && ({ Value t97098 = get(t_50429, NM(1992), SITE(63302)); less(t97098, get(get(get(G.S43_6782, NM(1141), SITE(63303)), NM(1561), SITE(63304)), NM(2627), SITE(63305)), 0); })))}; invoke(t97096, NM(19), SITE(63306), t97097, uint32_t(2)); }); });
(void)({ Value t97104 = G.slotB_7176; ({ const Value t97103 = ({ const Value t97102 = ({ const bool t97100 = ((ch2_50442 && less(ph_50431, Value(2.0), 3)) && less(get(t_50429, NM(1930), SITE(63307)), Value(0.0), 1)); t97100 ? Value(t97100) : ({ const Value t97099 = am_50440; !truthy(t97099) ? t97099 : Value(less(get(t_50429, NM(38), SITE(63308)), Value(0.0), 0)); }); }); truthy(t97102) ? t97102 : ({ const Value t97101[] = {t_50429}; call(G.noBack_6951, undefined, t97101, uint32_t(1)); }); }); set(t97104, NM(2611), t97103, SITE(63309)); t97103; }); });
}
}
if (truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0)))) {
{
Value k_50448 = ({ const Value t97105[] = {TX(5223)}; call(G.__6755, undefined, t97105, uint32_t(1)); }); bool pw_50449 = less(get(t_50429, NM(449), SITE(63310)), Value(0.0), 1);
(void)f6905(k_50448, (((dead2_50438 && !truthy(get(G.S43_6782, NM(680), SITE(63315)))) && !truthy(get(G.tour_7099, NM(2539), SITE(63316)))) ? ((st6_50430 && less(get(get(G.S43_6782, NM(2547), SITE(63311)), NM(2548), SITE(63312)), Value(2.0), 0)) ? TX(5274) : TX(5275)) : (less(get(t_50429, NM(2628), SITE(63314)), Value(0.0), 1) ? TX(5268) : ((!pw_50449 && !truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0)))) ? TX(5276) : (less(get(t_50429, NM(2542), SITE(63313)), Value(0.0), 1) ? TX(5266) : (truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0))) ? TX(5269) : TX(5270)))))));
(void)({ const Value t97106 = get(k_50448, NM(18), SITE(63317)); ({ const Value t97107[] = {TX(5129), Value((!pw_50449 || !less(get(t_50429, NM(2542), SITE(63318)), Value(0.0), 1)))}; invoke(t97106, NM(19), SITE(63319), t97107, uint32_t(2)); }); });
(void)({ const Value t97108 = get(k_50448, NM(18), SITE(63320)); ({ const Value t97109[] = {TX(149), Value(less(get(t_50429, NM(2628), SITE(63321)), Value(0.0), 1))}; invoke(t97108, NM(19), SITE(63322), t97109, uint32_t(2)); }); });
bool burn2_50450 = ((st6_50430 && equal(ph_50431, Value(0.0))) && !truthy(call(G.weak_6940, undefined, nullptr, uint32_t(0))));
(void)({ Value t97111 = G.slotA_7175; ({ const bool t97110 = (!burn2_50450 && !((ch2_50442 && less(ph_50431, Value(2.0), 3)) && less(ph_50431, Value(4.0), 0))); set(t97111, NM(1162), Value(t97110), SITE(63323)); t97110; }); });
if (burn2_50450) {
{
(void)f6905(G.slotA_7175, TX(5265));
(void)({ Value t97113 = G.slotA_7175; ({ const bool t97112 = less(get(t_50429, NM(2001), SITE(63324)), Value(0.0), 2); set(t97113, NM(2611), Value(t97112), SITE(63325)); t97112; }); });
(void)({ const Value t97114 = get(G.slotA_7175, NM(18), SITE(63326)); ({ const Value t97115[] = {TX(5129), Value((!!truthy(tips_50436) && less(({ const Value t97116[] = {t_50429}; call(G.warmth_6825, undefined, t97116, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t97114, NM(19), SITE(63327), t97115, uint32_t(2)); }); });
(void)({ const Value t97117 = get(G.slotA_7175, NM(18), SITE(63328)); ({ const Value t97118[] = {TX(2612), Value(less(get(t_50429, NM(573), SITE(63329)), Value(0.2), 1))}; invoke(t97117, NM(19), SITE(63330), t97118, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7175, NM(1162), SITE(63331)))) {
{
(void)({ Value t97119 = G.slotA_7175; f6905(t97119, (equal(get(t_50429, NM(1930), SITE(63333)), Value(1.0)) ? TX(5271) : (equal(get(t_50429, NM(1930), SITE(63332)), Value(2.0)) ? TX(5272) : TX(5273)))); });
(void)({ Value t97121 = G.slotA_7175; ({ const bool t97120 = less(get(t_50429, NM(1930), SITE(63334)), Value(0.0), 1); set(t97121, NM(2611), Value(t97120), SITE(63335)); t97120; }); });
(void)({ const Value t97122 = get(G.slotA_7175, NM(18), SITE(63336)); ({ const Value t97123[] = {TX(5129), Value((((!!truthy(tips_50436) && equal(ph_50431, Value(3.0))) && equal(get(t_50429, NM(1930), SITE(63337)), Value(0.0))) && ({ Value t97124 = get(t_50429, NM(1992), SITE(63338)); less(t97124, get(get(get(G.S43_6782, NM(1141), SITE(63339)), NM(1561), SITE(63340)), NM(2627), SITE(63341)), 0); })))}; invoke(t97122, NM(19), SITE(63342), t97123, uint32_t(2)); }); });
}
}
}
(void)({ Value t97127 = ({ const Value t97125[] = {TX(5222)}; call(G.__6755, undefined, t97125, uint32_t(1)); }); ({ const bool t97126 = (!truthy(get(G.slotA_7175, NM(1162), SITE(63343))) || !!truthy(get(get(G.S43_6782, NM(1141), SITE(63344)), NM(411), SITE(63345)))); set(t97127, NM(1162), Value(t97126), SITE(63346)); t97126; }); });
(void)({ Value t97129 = G.slotB_7176; ({ const bool t97128 = !!truthy(get(get(G.S43_6782, NM(1141), SITE(63347)), NM(411), SITE(63348))); set(t97129, NM(1162), Value(t97128), SITE(63349)); t97128; }); });
(void)({ Value t97131 = G.slotB_7176; f6905(t97131, ({ const Value t97130[] = {t_50429, am_50440}; call(G.lower_7187, undefined, t97130, uint32_t(2)); })); });
(void)({ Value t97136 = G.slotB_7176; ({ const Value t97135 = ({ const Value t97134 = ({ const Value t97132 = am_50440; !truthy(t97132) ? t97132 : Value(less(get(t_50429, NM(38), SITE(63350)), Value(0.0), 0)); }); truthy(t97134) ? t97134 : ({ const Value t97133[] = {t_50429}; call(G.noBack_6951, undefined, t97133, uint32_t(1)); }); }); set(t97136, NM(2611), t97135, SITE(63351)); t97135; }); });
(void)({ const Value t97137 = get(G.slotB_7176, NM(18), SITE(63352)); ({ const Value t97138[] = {TX(149)}; invoke(t97137, NM(2592), SITE(63353), t97138, uint32_t(1)); }); });
(void)({ const Value t97140 = get(({ const Value t97139[] = {TX(5104)}; call(G.__6755, undefined, t97139, uint32_t(1)); }), NM(18), SITE(63354)); ({ const Value t97141[] = {TX(3560)}; invoke(t97140, NM(2592), SITE(63355), t97141, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t97143 = true; set(({ const Value t97142[] = {TX(5222)}; call(G.__6755, undefined, t97142, uint32_t(1)); }), NM(1162), Value(t97143), SITE(63356)); t97143; });
(void)({ const bool t97144 = false; set(G.slotB_7176, NM(1162), Value(t97144), SITE(63357)); t97144; });
}
}
(void)({ Value t97147 = G.up5_7177; ({ const Value t97146 = ({ const Value t97145 = am_50440; !truthy(t97145) ? t97145 : Value(less(get(t_50429, NM(38), SITE(63358)), Value(0.0), 1)); }); set(t97147, NM(2611), t97146, SITE(63359)); t97146; }); });
(void)({ const Value t97148 = get(G.up5_7177, NM(18), SITE(63360)); ({ const Value t97149[] = {TX(5277), Value(!!truthy(({ const Value t97150 = am_50440; !truthy(t97150) ? t97150 : Value(less(get(t_50429, NM(38), SITE(63361)), Value(0.0), 1)); })))}; invoke(t97148, NM(19), SITE(63362), t97149, uint32_t(2)); }); });
(void)({ Value t97153 = ({ const Value t97151[] = {TX(5223)}; call(G.__6755, undefined, t97151, uint32_t(1)); }); ({ const bool t97152 = !truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0))); set(t97153, NM(1162), Value(t97152), SITE(63363)); t97152; }); });
{
Value l_50451 = ({ const Value t97154[] = {TX(5278)}; call(G.__6755, undefined, t97154, uint32_t(1)); });
(void)({ const bool t97155 = ((!equal(get(G.S43_6782, NM(1225), SITE(63364)), TX(3062)) || !!truthy(get(G.S43_6782, NM(680), SITE(63365)))) || less(get(t_50429, NM(1992), SITE(63366)), Value(15.0), 1)); set(l_50451, NM(1162), Value(t97155), SITE(63367)); t97155; });
if (({ Value t97157 = get(get(l_50451, NM(105), SITE(63368)), NM(103), SITE(63369)); !equal(t97157, ({ Value t97156 = G.LANDS6_5565; element(t97156, get(get(G.tour_7099, NM(76), SITE(63370)), NM(104), SITE(63371))); })); })) {
{
(void)({ Value t97160 = get(l_50451, NM(105), SITE(63374)); ({ const Value t97159 = ({ Value t97158 = G.LANDS6_5565; element(t97158, get(get(G.tour_7099, NM(76), SITE(63372)), NM(104), SITE(63373))); }); set(t97160, NM(103), t97159, SITE(63375)); t97159; }); });
(void)({ Value t97164 = get(l_50451, NM(2629), SITE(63379)); ({ const Value t97163 = ({ const Value t97161 = get(get(l_50451, NM(105), SITE(63376)), NM(103), SITE(63377)); ({ const Value t97162[] = {TX(5279), TX(2)}; invoke(t97161, NM(1659), SITE(63378), t97162, uint32_t(2)); }); }); set(t97164, NM(109), t97163, SITE(63380)); t97163; }); });
}
}
}
(void)({ Value t97167 = ({ const Value t97165[] = {TX(5224)}; call(G.__6755, undefined, t97165, uint32_t(1)); }); ({ const bool t97166 = !!truthy(get(get(G.S43_6782, NM(1141), SITE(63381)), NM(411), SITE(63382))); set(t97167, NM(1162), Value(t97166), SITE(63383)); t97166; }); });
(void)({ Value t97169 = ({ const Value t97168[] = {TX(5222)}; call(G.__6755, undefined, t97168, uint32_t(1)); }); f6905(t97169, call(G.handName_6880, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t97171 = get(({ const Value t97170[] = {TX(5222)}; call(G.__6755, undefined, t97170, uint32_t(1)); }), NM(18), SITE(63384)); ({ const Value t97172[] = {TX(2612), Value(!!truthy(G.handOn_6881))}; invoke(t97171, NM(19), SITE(63385), t97172, uint32_t(2)); }); });
(void)({ const Value t97173 = get(G.slotA_7175, NM(18), SITE(63386)); ({ const Value t97174[] = {TX(2612), Value(!!truthy(({ const Value t97179 = ({ const Value t97178 = ({ const Value t97177 = ({ const bool t97175 = !truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0))); !t97175 ? Value(t97175) : G.handOn_6881; }); !truthy(t97177) ? t97177 : ({ const Value t97176[] = {t_50429}; call(G.isHand_6937, undefined, t97176, uint32_t(1)); }); }); !truthy(t97178) ? t97178 : Value(!idle5_50439); }); !truthy(t97179) ? t97179 : Value(!(st6_50430 && equal(ph_50431, Value(0.0)))); })))}; invoke(t97173, NM(19), SITE(63387), t97174, uint32_t(2)); }); });
if (({ Value t97183 = get(get(G.up5_7177, NM(105), SITE(63388)), NM(103), SITE(63389)); !equal(t97183, ({ Value t97182 = get(G.up5_7177, NM(105), SITE(63390)); ({ const Value t97181 = ({ const Value t97180[] = {t_50429, am_50440}; call(G.higher_7188, undefined, t97180, uint32_t(2)); }); set(t97182, NM(103), t97181, SITE(63391)); t97181; }); })); })) {
(void)({ Value t97185 = get(G.up5_7177, NM(2629), SITE(63394)); ({ const Value t97184 = get(get(G.up5_7177, NM(105), SITE(63392)), NM(103), SITE(63393)); set(t97185, NM(109), t97184, SITE(63395)); t97184; }); });
}
(void)({ const Value t97187 = get(({ const Value t97186[] = {TX(5226)}; call(G.__6755, undefined, t97186, uint32_t(1)); }), NM(18), SITE(63396)); ({ const Value t97188[] = {TX(2612), Value(less(get(t_50429, NM(573), SITE(63397)), Value(0.2), 1))}; invoke(t97187, NM(19), SITE(63398), t97188, uint32_t(2)); }); });
(void)({ const Value t97189 = get(G.up5_7177, NM(18), SITE(63399)); ({ const Value t97190[] = {TX(5280), Value((((!!truthy(light5_50437) && less(get(t_50429, NM(2630), SITE(63400)), Value(0.0), 1)) && ({ Value t97192 = get(t_50429, NM(0), SITE(63401)); less(t97192, Value(({ Value t97191 = get(t_50429, NM(2630), SITE(63402)); (num(t97191) - (num(get(t_50429, NM(2006), SITE(63403))) * 0.02)); })), 1); })) && !truthy(get(t_50429, NM(2606), SITE(63404)))))}; invoke(t97189, NM(19), SITE(63405), t97190, uint32_t(2)); }); });
if ((((!st6_50430 && !truthy(get(G.tour_7099, NM(2539), SITE(63406)))) && equal(get(get(G.S43_6782, NM(2547), SITE(63407)), NM(2548), SITE(63408)), Value(0.0))) && ((dead2_50438 || less(get(t_50429, NM(2008), SITE(63409)), Value(0.0), 2)) || less(get(t_50429, NM(2259), SITE(63410)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6782, NM(2631), SITE(63411)))) {
(void)({ Value t97194 = G.S43_6782; ({ const Value t97193 = get(t_50429, NM(174), SITE(63412)); set(t97194, NM(2631), t97193, SITE(63413)); t97193; }); });
} else {
if ((({ double t97196 = ({ Value t97195 = get(t_50429, NM(174), SITE(63414)); (num(t97195) - num(get(G.S43_6782, NM(2631), SITE(63415)))); }); (t97196 > (truthy(get(get(G.S43_6782, NM(233), SITE(63416)), NM(2583), SITE(63417))) ? 14.0 : 4.0)); }) || ({ Value t97197 = get(t_50429, NM(174), SITE(63418)); less(t97197, get(G.S43_6782, NM(2631), SITE(63419)), 0); }))) {
{
(void)({ const double t97198 = 0.0; set(G.S43_6782, NM(2631), Value(t97198), SITE(63420)); t97198; });
(void)f6828();
if (dead2_50438) {
(void)({ const Value t97199 = G.host4_6763; ({ const Value t97200[] = {TX(3502), made(SHAPE(1212), {Value(false)})}; invoke(t97199, NM(2538), SITE(63421), t97200, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t97201 = 0.0; set(G.S43_6782, NM(2631), Value(t97201), SITE(63422)); t97201; });
}
Value fixIt_50443 = (truthy(get(G.tour_7099, NM(2539), SITE(63427))) ? TX(2) : (equal(get(get(G.S43_6782, NM(2547), SITE(63425)), NM(2548), SITE(63426)), Value(0.0)) ? TX(5281) : ((equal(get(get(G.S43_6782, NM(2547), SITE(63423)), NM(2548), SITE(63424)), Value(1.0)) && st6_50430) ? TX(5282) : TX(5283))));
if (st6_50430) {
{
if (less(get(t_50429, NM(2001), SITE(63428)), Value(0.0), 2)) {
(void)({ const Value t97202[] = {add(TX(5284), fixIt_50443), TX(3030)}; call(G.say4_8482, undefined, t97202, uint32_t(2)); });
} else {
if (less(get(t_50429, NM(2008), SITE(63429)), Value(0.0), 2)) {
(void)({ const Value t97203[] = {add(TX(5285), fixIt_50443), TX(3030)}; call(G.say4_8482, undefined, t97203, uint32_t(2)); });
} else {
if (truthy(({ const Value t97204 = G.evening2_7018; ({ const Value t97205[] = {t_50429}; invoke(t97204, NM(1639), SITE(63430), t97205, uint32_t(1)); }); }))) {
(void)({ Arr* t97206 = array(1); spread(t97206, ({ const Value t97207 = G.evening2_7018; ({ const Value t97208[] = {t_50429}; invoke(t97207, NM(1639), SITE(63431), t97208, uint32_t(1)); }); })); const Value t97206r = call(G.say4_8482, undefined, t97206->a, uint32_t(t97206->n)); keep(t97206); t97206r; });
} else {
if (((equal(ph_50431, Value(0.0)) && ({ Value t97209 = get(t_50429, NM(2632), SITE(63432)); less(t97209, Value(G.ASTRAY_4548), 1); })) && less(get(t_50429, NM(1992), SITE(63433)), Value(1.0), 0))) {
{
(void)({ const Value t97210 = G.host4_6763; ({ const Value t97211[] = {TX(5101)}; invoke(t97210, NM(2538), SITE(63434), t97211, uint32_t(1)); }); });
(void)({ const Value t97212[] = {TX(5286), TX(2), Value(3000.0)}; call(G.say4_8482, undefined, t97212, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t97215 = ({ const bool t97213 = (((equal(ph_50431, Value(0.0)) && !idle5_50439) && !equal(get(t_50429, NM(38), SITE(63435)), Value(1.0))) && !truthy(get(t_50429, NM(2606), SITE(63436)))); !t97213 ? Value(t97213) : call(G.pro_6867, undefined, nullptr, uint32_t(0)); }); !truthy(t97215) ? t97215 : Value(!truthy(get(({ const Value t97214[] = {get(t_50429, NM(2632), SITE(63437))}; call(G.beams2_4549, undefined, t97214, uint32_t(1)); }), NM(159), SITE(63438)))); }))) {
(void)({ const Value t97216[] = {glue({TX(5287), (truthy(get(({ const Value t97217[] = {get(t_50429, NM(2632), SITE(63439))}; call(G.beams2_4549, undefined, t97217, uint32_t(1)); }), NM(1618), SITE(63440))) ? TX(2) : TX(5288))}), TX(2)}; call(G.say4_8482, undefined, t97216, uint32_t(2)); });
} else {
if ((equal(ph_50431, Value(0.0)) && idle5_50439)) {
(void)({ const Value t97218[] = {({ const Value t97219[] = {t_50429}; call(G.wake5_7195, undefined, t97219, uint32_t(1)); }), (less(get(t_50429, NM(2628), SITE(63441)), Value(0.0), 1) ? TX(3061) : TX(2))}; call(G.say4_8482, undefined, t97218, uint32_t(2)); });
} else {
if ((idle5_50439 && less(ph_50431, Value(4.0), 0))) {
(void)({ const Value t97220[] = {(less(get(t_50429, NM(2595), SITE(63442)), Value(0.0), 2) ? TX(5289) : TX(5290)), TX(3030)}; call(G.say4_8482, undefined, t97220, uint32_t(2)); });
} else {
if ((((((equal(ph_50431, Value(0.0)) && equal(get(t_50429, NM(38), SITE(63443)), Value(0.0))) && !truthy(get(t_50429, NM(2606), SITE(63444)))) && less(get(t_50429, NM(573), SITE(63445)), Value(0.1), 0)) && (std::fabs(num(get(t_50429, NM(1992), SITE(63446)))) < 1.0)) && !truthy(get(({ const Value t97221[] = {get(t_50429, NM(2632), SITE(63447))}; call(G.beams2_4549, undefined, t97221, uint32_t(1)); }), NM(159), SITE(63448))))) {
(void)({ const Value t97222[] = {glue({TX(5291), (truthy(call(G.auto2_6957, undefined, nullptr, uint32_t(0))) ? TX(5292) : TX(5293)), (truthy(get(({ const Value t97223[] = {get(t_50429, NM(2632), SITE(63449))}; call(G.beams2_4549, undefined, t97223, uint32_t(1)); }), NM(1618), SITE(63450))) ? TX(2) : TX(5294))}), TX(2)}; call(G.say4_8482, undefined, t97222, uint32_t(2)); });
} else {
if (truthy(({ const bool t97225 = (equal(ph_50431, Value(0.0)) && less(get(t_50429, NM(573), SITE(63451)), Value(0.1), 0)); !t97225 ? Value(t97225) : ({ const Value t97224[] = {get(t_50429, NM(2632), SITE(63452)), get(get(G.S43_6782, NM(2547), SITE(63453)), NM(1579), SITE(63454))}; call(G.word3_4550, undefined, t97224, uint32_t(2)); }); }))) {
(void)({ Arr* t97226 = array(1); spread(t97226, ({ const Value t97227[] = {get(t_50429, NM(2632), SITE(63455)), get(get(G.S43_6782, NM(2547), SITE(63456)), NM(1579), SITE(63457)), get(G.S43_6782, NM(1905), SITE(63458)), Value(equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4550, undefined, t97227, uint32_t(4)); })); const Value t97226r = call(G.say4_8482, undefined, t97226->a, uint32_t(t97226->n)); keep(t97226); t97226r; });
} else {
if (!truthy(tips_50436)) {
(void)({ const Value t97228[] = {(equal(ph_50431, Value(0.0)) ? glue({TX(5295), ({ const Value t97229 = G.U_21; ({ const Value t97230[] = {TX(5296), get(t_50429, NM(2633), SITE(63459))}; invoke(t97229, NM(103), SITE(63460), t97230, uint32_t(2)); }); })}) : ((equal(ph_50431, Value(3.0)) && less(get(t_50429, NM(1195), SITE(63461)), Value(0.8), 0)) ? TX(5297) : TX(2))), (equal(ph_50431, Value(3.0)) ? TX(5298) : TX(2))}; call(G.say4_8482, undefined, t97228, uint32_t(2)); });
} else {
if (truthy(({ const Value t97234 = ({ const Value t97233 = ({ const bool t97232 = equal(ph_50431, Value(0.0)); !t97232 ? Value(t97232) : get(({ const Value t97231[] = {get(t_50429, NM(2632), SITE(63462))}; call(G.beams2_4549, undefined, t97231, uint32_t(1)); }), NM(1618), SITE(63463)); }); !truthy(t97233) ? t97233 : Value((std::fabs(num(get(t_50429, NM(1992), SITE(63464)))) > 0.25)); }); !truthy(t97234) ? t97234 : Value(!less(get(G.S43_6782, NM(392), SITE(63465)), Value(0.4), 1)); }))) {
(void)({ const Value t97235[] = {TX(5299), TX(5298)}; call(G.say4_8482, undefined, t97235, uint32_t(2)); });
} else {
if (truthy(({ const bool t97237 = equal(ph_50431, Value(0.0)); !t97237 ? Value(t97237) : ({ const Value t97236[] = {t_50429}; call(G.lightly_7200, undefined, t97236, uint32_t(1)); }); }))) {
(void)({ const Value t97238[] = {TX(5300), TX(5298)}; call(G.say4_8482, undefined, t97238, uint32_t(2)); });
} else {
if (truthy(({ const Value t97244 = ({ const Value t97243 = ({ const bool t97242 = equal(ph_50431, Value(0.0)); !t97242 ? Value(t97242) : ({ Value t97240; t97240 = ({ const Value t97241 = get(G.venue_7100, NM(234), SITE(63466)); if (t97241.none()) goto L97239; get(t97241, NM(1136), SITE(63467)); }); L97239: t97240; }); }); !truthy(t97243) ? t97243 : Value(less(get(t_50429, NM(1912), SITE(63468)), Value((-1.0)), 1)); }); !truthy(t97244) ? t97244 : Value(less(get(t_50429, NM(1992), SITE(63469)), Value(1.0), 0)); }))) {
(void)({ const Value t97245[] = {TX(5301), TX(5298)}; call(G.say4_8482, undefined, t97245, uint32_t(2)); });
} else {
if (equal(ph_50431, Value(0.0))) {
{
Value w_50453 = ({ const Value t97246[] = {t_50429}; call(G.warmth_6825, undefined, t97246, uint32_t(1)); }); Value T6_50454 = glue({TX(5295), ({ const Value t97247 = G.U_21; ({ const Value t97248[] = {TX(5296), get(t_50429, NM(2633), SITE(63470))}; invoke(t97247, NM(103), SITE(63471), t97248, uint32_t(2)); }); })});
(void)({ const Value t97249[] = {(truthy(({ const bool t97253 = less(w_50453, Value(0.0), 0); !t97253 ? Value(t97253) : call(G.weak_6940, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50454, TX(5302)}) : (less(w_50453, Value(0.0), 0) ? glue({T6_50454, TX(5303), ({ const Value t97250 = G.U_21; ({ const Value t97251[] = {TX(5296), Value(std::ceil(num(({ const Value t97252 = get(t_50429, NM(2634), SITE(63472)); !t97252.none() ? t97252 : Value(78.0); }))))}; invoke(t97250, NM(103), SITE(63473), t97251, uint32_t(2)); }); }), TX(5304)}) : (less(w_50453, Value(0.0), 1) ? glue({T6_50454, TX(5305)}) : glue({T6_50454, TX(5306)})))), (truthy(w_50453) ? TX(2) : TX(3061))}; call(G.say4_8482, undefined, t97249, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t97256 = equal(ph_50431, Value(1.0)); !t97256 ? Value(t97256) : ({ const Value t97254 = G.runs4_7107; ({ const Value t97255[] = {t_50429}; invoke(t97254, NM(1639), SITE(63474), t97255, uint32_t(1)); }); }); }))) {
(void)({ const Value t97257[] = {({ const Value t97258 = G.runs4_7107; ({ const Value t97259[] = {t_50429}; invoke(t97258, NM(1639), SITE(63475), t97259, uint32_t(1)); }); }), TX(5298)}; call(G.say4_8482, undefined, t97257, uint32_t(2)); });
} else {
if ((equal(ph_50431, Value(1.0)) && less(get(t_50429, NM(97), SITE(63476)), Value(0.8), 1))) {
(void)({ const Value t97260[] = {((equal(get(t_50429, NM(38), SITE(63478)), Value(0.0)) && !truthy(get(t_50429, NM(2606), SITE(63479)))) ? TX(5307) : (less(get(G.S43_6782, NM(392), SITE(63477)), Value(0.05), 1) ? TX(5308) : TX(5309))), TX(5298)}; call(G.say4_8482, undefined, t97260, uint32_t(2)); });
} else {
if (equal(ph_50431, Value(1.0))) {
(void)({ const Value t97261[] = {(truthy(get(G.S43_6782, NM(1895), SITE(63480))) ? TX(5310) : TX(5311))}; call(G.say4_8482, undefined, t97261, uint32_t(1)); });
} else {
if (equal(ph_50431, Value(2.0))) {
(void)({ const Value t97262[] = {((equal(get(t_50429, NM(38), SITE(63481)), Value(0.0)) && !truthy(get(t_50429, NM(2606), SITE(63482)))) ? TX(5307) : (truthy(({ const Value t97263[] = {t_50429}; call(G.topped_7199, undefined, t97263, uint32_t(1)); })) ? call(G.upWord_7196, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t97264[] = {t_50429}; call(G.topped_7199, undefined, t97264, uint32_t(1)); })) ? TX(5298) : TX(2))}; call(G.say4_8482, undefined, t97262, uint32_t(2)); });
} else {
if (equal(ph_50431, Value(3.0))) {
(void)({ const Value t97265[] = {((ch2_50442 && equal(get(t_50429, NM(1930), SITE(63496)), Value(0.0))) ? (({ Value t97268 = get(t_50429, NM(1992), SITE(63488)); less(t97268, get(get(get(G.S43_6782, NM(1141), SITE(63489)), NM(1561), SITE(63490)), NM(2627), SITE(63491)), 1); }) ? glue({TX(5312), ({ const Value t97266 = G.U_21; ({ const Value t97267[] = {get(get(get(G.S43_6782, NM(1141), SITE(63483)), NM(1561), SITE(63484)), NM(2627), SITE(63485))}; invoke(t97266, NM(296), SITE(63486), t97267, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63487)), TX(5313)}) : TX(5314)) : (less(get(t_50429, NM(2259), SITE(63495)), Value(0.0), 1) ? TX(5315) : ((less(get(t_50429, NM(1188), SITE(63493)), Value(0.4), 1) && !truthy(get(t_50429, NM(1801), SITE(63494)))) ? TX(5316) : (less(get(t_50429, NM(1195), SITE(63492)), Value(0.8), 0) ? TX(5297) : TX(2))))), ((less(get(t_50429, NM(1188), SITE(63497)), Value(0.4), 1) || less(get(t_50429, NM(1195), SITE(63498)), Value(0.8), 0)) ? TX(5298) : TX(2))}; call(G.say4_8482, undefined, t97265, uint32_t(2)); });
} else {
if (less(ph_50431, Value(4.0), 3)) {
(void)({ const Value t97269[] = {TX(2)}; call(G.say4_8482, undefined, t97269, uint32_t(1)); });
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
}
}
}
}
}
}
}
if ((equal(ph_50431, Value(0.0)) && !idle5_50439)) {
(void)({ const Value t97270 = G.pa_6764; ({ const Value t97271[] = {TX(499), TX(5317), TX(3335), (less(get(t_50429, NM(2543), SITE(63499)), Value(45.0), 0) ? TX(5318) : TX(5319))}; invoke(t97270, NM(2025), SITE(63500), t97271, uint32_t(4)); }); });
}
if ((((equal(ph_50431, Value(2.0)) && !truthy(get(get(G.S43_6782, NM(2250), SITE(63501)), NM(442), SITE(63502)))) && less(get(t_50429, NM(1912), SITE(63503)), Value(1.0), 1)) && less(get(t_50429, NM(1912), SITE(63504)), Value(25.0), 0))) {
{
if (less(get(t_50429, NM(2221), SITE(63505)), Value(0.6), 1)) {
{
(void)({ const double t97272 = 1.0; set(get(G.S43_6782, NM(2250), SITE(63506)), NM(442), Value(t97272), SITE(63507)); t97272; });
(void)({ const Value t97273 = G.pa_6764; ({ const Value t97274[] = {Value(0.0), TX(5320)}; invoke(t97273, NM(1177), SITE(63508), t97274, uint32_t(2)); }); });
}
} else {
if ((({ Value t97275 = get(t_50429, NM(0), SITE(63509)); less(t97275, Value((num(get(get(G.S43_6782, NM(1141), SITE(63510)), NM(2025), SITE(63511))) * 1.25)), 0); }) && less(get(t_50429, NM(803), SITE(63512)), Value(0.5), 1))) {
{
(void)({ const double t97276 = 1.0; set(get(G.S43_6782, NM(2250), SITE(63513)), NM(442), Value(t97276), SITE(63514)); t97276; });
(void)({ const Value t97277 = G.pa_6764; ({ const Value t97278[] = {Value(0.0), TX(5321)}; invoke(t97277, NM(1177), SITE(63515), t97278, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50431, Value(0.0)) && !idle5_50439) && !truthy(get(get(G.S43_6782, NM(2250), SITE(63516)), NM(710), SITE(63517)))) && ({ Value t97279 = get(t_50429, NM(2595), SITE(63518)); less(t97279, call(G.lasts2_6792, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97280 = 1.0; set(get(G.S43_6782, NM(2250), SITE(63519)), NM(710), Value(t97280), SITE(63520)); t97280; });
(void)({ const Value t97281[] = {glue({TX(5322), ({ const Value t97282 = G.U_21; ({ const Value t97283[] = {TX(5323), get(t_50429, NM(2595), SITE(63521)), Value(1.0)}; invoke(t97282, NM(103), SITE(63522), t97283, uint32_t(3)); }); })}), TX(5298), Value(4000.0)}; call(G.say4_8482, undefined, t97281, uint32_t(3)); });
}
}
if ((((((equal(ph_50431, Value(0.0)) && !idle5_50439) && !truthy(get(get(G.S43_6782, NM(2250), SITE(63523)), NM(1618), SITE(63524)))) && less(get(G.S43_6782, NM(392), SITE(63525)), Value(0.3), 1)) && less(get(t_50429, NM(1912), SITE(63526)), Value((-3.0)), 1)) && less(get(t_50429, NM(1992), SITE(63527)), Value(0.3), 1))) {
{
(void)({ const double t97284 = 1.0; set(get(G.S43_6782, NM(2250), SITE(63528)), NM(1618), Value(t97284), SITE(63529)); t97284; });
(void)({ const Value t97285 = G.pa_6764; ({ const Value t97286[] = {Value(0.0), TX(5324)}; invoke(t97285, NM(1177), SITE(63530), t97286, uint32_t(2)); }); });
}
}
(void)({ const Value t97287[] = {t_50429}; call(G.rein_6838, undefined, t97287, uint32_t(1)); });
(void)({ const Value t97288[] = {t_50429}; call(G.reach8_6950, undefined, t97288, uint32_t(1)); });
if (less(ph_50431, Value(1.0), 3)) {
(void)f6906(t_50429);
} else {
{
(void)({ Value t97291 = get(G.HUD_71, NM(617), SITE(63533)); ({ const Value t97290 = ({ const Value t97289 = TX(2); set(get(G.HUD_71, NM(617), SITE(63531)), NM(359), t97289, SITE(63532)); t97289; }); set(t97291, NM(502), t97290, SITE(63534)); t97290; }); });
(void)({ const Value t97292[] = {call(G.rivalData_6815, undefined, nullptr, uint32_t(0))}; call(G.beside7_7185, undefined, t97292, uint32_t(1)); });
}
}
bool over25_50452 = (((less(ph_50431, Value(1.0), 3) && less(ph_50431, Value(4.0), 0)) && less(get(t_50429, NM(1992), SITE(63535)), Value(1.0), 0)) && ((dead2_50438 || less(get(t_50429, NM(2008), SITE(63536)), Value(0.0), 2)) || less(get(t_50429, NM(2595), SITE(63537)), Value(0.0), 2)));
if (((equal(ph_50431, Value(3.0)) && !truthy(get(get(G.S43_6782, NM(2250), SITE(63538)), NM(2635), SITE(63539)))) && !truthy(get(get(G.S43_6782, NM(617), SITE(63540)), NM(610), SITE(63541))))) {
{
double left_50455 = ({ Value t97294 = ({ Value t97293 = get(get(get(G.S43_6782, NM(1141), SITE(63542)), NM(1561), SITE(63543)), NM(1853), SITE(63544)); add(t97293, get(get(get(G.S43_6782, NM(1141), SITE(63545)), NM(1561), SITE(63546)), NM(2024), SITE(63547))); }); (num(t97294) - num(get(t_50429, NM(1912), SITE(63548)))); }); double v_50456 = (num(get(t_50429, NM(1992), SITE(63549))) / 3.6);
if ((((((v_50456 * v_50456) / 2.0) / Jmax(1.0, left_50455)) > ((less(get(get(get(G.S43_6782, NM(1141), SITE(63550)), NM(1561), SITE(63551)), NM(2636), SITE(63552)), Value(1.0), 0) && !equal(get(t_50429, NM(1930), SITE(63553)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50429, NM(1992), SITE(63554)), Value(60.0), 1))) {
{
(void)({ const double t97295 = 1.0; set(get(G.S43_6782, NM(2250), SITE(63555)), NM(2635), Value(t97295), SITE(63556)); t97295; });
(void)({ const Value t97296 = G.pa_6764; ({ const Value t97297[] = {Value(0.0), TX(4394)}; invoke(t97296, NM(1177), SITE(63557), t97297, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97299 = ({ const bool t97298 = equal(ph_50431, Value(2.0)); !t97298 ? Value(t97298) : get(G.S43_6782, NM(2561), SITE(63558)); }); !truthy(t97299) ? t97299 : Value(!looseEqual(get(get(G.S43_6782, NM(617), SITE(63559)), NM(359), SITE(63560)), null)); }))) {
{
double q2_50457 = ({ Value t97300 = get(t_50429, NM(1912), SITE(63561)); (num(t97300) / num(get(get(get(G.S43_6782, NM(1141), SITE(63562)), NM(1561), SITE(63563)), NM(1853), SITE(63564)))); });
Value d0_50458 = get(get(G.S43_6782, NM(617), SITE(63565)), NM(359), SITE(63566)); double side8_50459 = ((std::fabs(num(d0_50458)) < 0.04) ? 0.0 : (less(d0_50458, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97301 = side8_50459; !truthy(t97301) ? Value(t97301) : Value(less(get(t_50429, NM(1912), SITE(63567)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97302 = get(get(G.S43_6782, NM(2250), SITE(63568)), NM(271), SITE(63569)); !truthy(t97302) ? t97302 : Value(!equal(get(get(G.S43_6782, NM(2250), SITE(63570)), NM(271), SITE(63571)), Value(side8_50459))); }))) {
(void)({ const Value t97303 = G.pa_6764; ({ const Value t97304[] = {Value(0.0), ((side8_50459 > 0.0) ? TX(5325) : TX(3305))}; invoke(t97303, NM(1177), SITE(63572), t97304, uint32_t(2)); }); });
}
(void)({ const double t97305 = side8_50459; set(get(G.S43_6782, NM(2250), SITE(63573)), NM(271), Value(t97305), SITE(63574)); t97305; });
}
}
if (((q2_50457 > 0.8) && !truthy(get(get(G.S43_6782, NM(2250), SITE(63575)), NM(34), SITE(63576))))) {
{
(void)({ const double t97306 = 1.0; set(get(G.S43_6782, NM(2250), SITE(63577)), NM(34), Value(t97306), SITE(63578)); t97306; });
(void)({ const Value t97307 = G.pa_6764; ({ const Value t97308[] = {Value(0.0), TX(5326)}; invoke(t97307, NM(1177), SITE(63579), t97308, uint32_t(2)); }); });
}
}
if (((q2_50457 > 0.5) && !truthy(get(get(G.S43_6782, NM(2250), SITE(63580)), NM(295), SITE(63581))))) {
{
(void)({ const double t97309 = 1.0; set(get(G.S43_6782, NM(2250), SITE(63582)), NM(295), Value(t97309), SITE(63583)); t97309; });
Value d_50460 = get(get(G.S43_6782, NM(617), SITE(63584)), NM(359), SITE(63585));
(void)({ const Value t97310 = G.pa_6764; ({ const Value t97311[] = {Value(0.0), ((std::fabs(num(d_50460)) < 0.08) ? TX(5327) : (less(d_50460, Value(0.0), 0) ? TX(2903) : TX(2906)))}; invoke(t97310, NM(1177), SITE(63586), t97311, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50431, Value(4.0), 3) || over25_50452) && !truthy(get(get(G.S43_6782, NM(617), SITE(63587)), NM(610), SITE(63588))))) {
{
(void)({ const Value t97313 = get(G.S43_6782, NM(617), SITE(63591)); Value t97312 = get(t97313, NM(1074), SITE(63589)); if (!truthy(t97312)) { t97312 = ({ const Value t97314 = global(NM(218), SITE(63592)); invoke(t97314, NM(219), SITE(63593), nullptr, uint32_t(0)); }); set(t97313, NM(1074), t97312, SITE(63590)); } t97312; });
double w_50461 = ({ Value t97316 = ({ const Value t97315 = global(NM(218), SITE(63594)); invoke(t97315, NM(219), SITE(63595), nullptr, uint32_t(0)); }); (num(t97316) - num(get(get(G.S43_6782, NM(617), SITE(63596)), NM(1074), SITE(63597)))); });
if ((w_50461 > (over25_50452 ? 3000.0 : 850.0))) {
(void)f6843(t_50429);
}
}
}
if (truthy(({ const Value t97321 = ({ const Value t97318 = get(get(G.S43_6782, NM(617), SITE(63598)), NM(610), SITE(63599)); !truthy(t97318) ? t97318 : Value(({ Value t97317 = get(get(G.S43_6782, NM(617), SITE(63600)), NM(1821), SITE(63601)); equal(t97317, ({ 0.0; undefined; })); })); }); !truthy(t97321) ? t97321 : Value((({ Value t97320 = ({ const Value t97319 = global(NM(218), SITE(63602)); invoke(t97319, NM(219), SITE(63603), nullptr, uint32_t(0)); }); (num(t97320) - num(get(get(G.S43_6782, NM(617), SITE(63604)), NM(1074), SITE(63605)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97324 = !truthy(get(get(G.strip5_6774, NM(2216), SITE(63606)), NM(2637), SITE(63607))); t97324 ? Value(t97324) : ({ const Value t97322 = get(G.body2_6756, NM(18), SITE(63608)); ({ const Value t97323[] = {TX(2903)}; invoke(t97322, NM(2096), SITE(63609), t97323, uint32_t(1)); }); }); }))) {
(void)f6842(true, undefined);
} else {
if (truthy(({ const bool t97328 = (({ Value t97326 = ({ const Value t97325 = global(NM(218), SITE(63610)); invoke(t97325, NM(219), SITE(63611), nullptr, uint32_t(0)); }); (num(t97326) - num(get(get(G.S43_6782, NM(617), SITE(63612)), NM(1074), SITE(63613)))); }) > 3500.0); !t97328 ? Value(t97328) : get(({ const Value t97327[] = {TX(5066)}; call(G.__6755, undefined, t97327, uint32_t(1)); }), NM(1162), SITE(63614)); }))) {
(void)({ const bool t97330 = false; set(({ const Value t97329[] = {TX(5066)}; call(G.__6755, undefined, t97329, uint32_t(1)); }), NM(1162), Value(t97330), SITE(63615)); t97330; });
}
}
}
}
}
} else {
(void)f6907(t_50429);
}
{
bool o_50462 = (equal(get(G.S43_6782, NM(1225), SITE(63616)), TX(3062)) && !!truthy(get(G.tour_7099, NM(143), SITE(63617))));
if (!(o_50462 == G.shut2_6797)) {
{
(void)(G.shut2_6797 = o_50462);
(void)({ const Value t97331 = get(G.body2_6756, NM(18), SITE(63618)); ({ const Value t97332[] = {TX(501), Value(!!o_50462)}; invoke(t97331, NM(19), SITE(63619), t97332, uint32_t(2)); }); });
if (!o_50462) {
{
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7103)) {
(void)({ const Value t97333 = G.host4_6763; ({ const Value t97334[] = {TX(5199), made(SHAPE(119), {Value(1.0)})}; invoke(t97333, NM(2538), SITE(63620), t97334, uint32_t(2)); }); });
}
(void)(G.inD_7103 = Value(false));
}
}
}
}
if (truthy(({ const Value t97337 = ({ const bool t97335 = equal(get(G.S43_6782, NM(1225), SITE(63621)), TX(3062)); !t97335 ? Value(t97335) : get(G.tour_7099, NM(500), SITE(63622)); }); !truthy(t97337) ? t97337 : Value(({ Value t97336 = G.parkedIn_6899; !equal(t97336, get(G.tour_7099, NM(500), SITE(63623))); })); }))) {
{
bool first4_50463 = !truthy(G.parkedIn_6899);
(void)(G.parkedIn_6899 = get(G.tour_7099, NM(500), SITE(63624)));
(void)({ const Value t97338[] = {Value(!first4_50463)}; call(G.parkIt_6900, undefined, t97338, uint32_t(1)); });
}
}
if (!o_50462) {
(void)({ const Value t97339[] = {t_50429}; call(G.unpark_6902, undefined, t97339, uint32_t(1)); });
}
}
(void)({ const Value t97340[] = {({ const Value t97341 = global(NM(218), SITE(63625)); invoke(t97341, NM(219), SITE(63626), nullptr, uint32_t(0)); })}; call(G.parks_6898, undefined, t97340, uint32_t(1)); });
Value place9_50444 = ({ const bool t97343 = equal(get(G.S43_6782, NM(1225), SITE(63627)), TX(3062)); !t97343 ? Value(t97343) : ({ const Value t97342 = get(G.tour_7099, NM(143), SITE(63628)); truthy(t97342) ? t97342 : get(G.tour_7099, NM(2597), SITE(63629)); }); }); Value tw_50445 = (truthy(({ const bool t97347 = equal(get(G.S43_6782, NM(1225), SITE(63631)), TX(3062)); !t97347 ? Value(t97347) : ({ const Value t97346 = place9_50444; truthy(t97346) ? t97346 : Value(((!idle5_50439 && !dead2_50438) && less(get(t_50429, NM(2008), SITE(63632)), Value(0.0), 1))); }); })) ? ({ const Value t97344 = G.tour_7099; ({ const Value t97345[] = {t_50429}; invoke(t97344, NM(1639), SITE(63630), t97345, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6782, NM(1225), SITE(63633)), TX(3062))) {
{
Value fs_50464 = get(get(G.tour_7099, NM(710), SITE(63634)), NM(777), SITE(63635)); bool rs_50465 = ((equal(({ Value t97349; t97349 = ({ const Value t97350 = get(get(G.tour_7099, NM(710), SITE(63636)), NM(779), SITE(63637)); if (t97350.none()) goto L97348; get(t97350, NM(83), SITE(63638)); }); L97348: t97349; }), TX(55)) && !equal(fs_50464, TX(305))) && less(get(t_50429, NM(2595), SITE(63639)), Value(0.0), 1)); Value w_50466 = (truthy(get(G.tour_7099, NM(143), SITE(63641))) ? TX(5328) : (truthy(get(G.tour_7099, NM(2597), SITE(63640))) ? TX(3962) : (rs_50465 ? TX(5329) : TX(5197)))); Value f3_50467 = ({ const Value t97351[] = {TX(5196)}; call(G.__6755, undefined, t97351, uint32_t(1)); });
(void)f61(f3_50467, w_50466, undefined);
Value on14_50468 = ({ const bool t97352 = (!!truthy(get(G.tour_7099, NM(1102), SITE(63642))) && !truthy(get(get(G.tour_7099, NM(1102), SITE(63643)), NM(664), SITE(63644)))); !t97352 ? Value(t97352) : get(get(G.tour_7099, NM(1102), SITE(63645)), NM(639), SITE(63646)); });
if (!equal(({ const Value t97353 = get(f3_50467, NM(18), SITE(63647)); ({ const Value t97354[] = {TX(5330)}; invoke(t97353, NM(2096), SITE(63648), t97354, uint32_t(1)); }); }), on14_50468)) {
{
(void)({ const Value t97355 = get(f3_50467, NM(18), SITE(63649)); ({ const Value t97356[] = {TX(5330), Value(!!truthy(on14_50468))}; invoke(t97355, NM(19), SITE(63650), t97356, uint32_t(2)); }); });
(void)({ const Value t97357 = f3_50467; ({ const Value t97358[] = {TX(5169), on14_50468}; invoke(t97357, NM(106), SITE(63651), t97358, uint32_t(2)); }); });
}
}
(void)({ const Value t97359 = get(f3_50467, NM(18), SITE(63652)); ({ const Value t97360[] = {TX(5129), ({ const Value t97364 = ({ const Value t97363 = ({ const Value t97361 = listed({TX(265), TX(40), TX(650), TX(63), TX(3024), TX(1103), TX(55)}); ({ const Value t97362[] = {fs_50464}; invoke(t97361, NM(443), SITE(63653), t97362, uint32_t(1)); }); }); truthy(t97363) ? t97363 : Value(!!truthy(get(G.tour_7099, NM(143), SITE(63654)))); }); truthy(t97364) ? t97364 : Value(less(get(t_50429, NM(2595), SITE(63655)), Value(0.0), 2)); })}; invoke(t97359, NM(19), SITE(63656), t97360, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6782, NM(1225), SITE(63657)), TX(3062)) && !G.shut2_6797)) {
(void)({ const Value t97365[] = {t_50429}; call(G.lockWords_6824, undefined, t97365, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6782, NM(1225), SITE(63658)), TX(3062)) && !idle5_50439) && !dead2_50438) && less(get(t_50429, NM(38), SITE(63659)), Value(0.0), 3)) && less(get(t_50429, NM(1523), SITE(63660)), Value((-1.0)), 0)) && !G.shut2_6797)) {
(void)({ const Value t97366[] = {TX(5331), TX(5298)}; call(G.say4_8482, undefined, t97366, uint32_t(2)); });
} else {
if (truthy(({ const Value t97368 = ({ const Value t97367[] = {t_50429}; call(G.pressed_7191, undefined, t97367, uint32_t(1)); }); !truthy(t97368) ? t97368 : Value(!truthy(call(G.early2_7125, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97369[] = {TX(5332)}; call(G.say4_8482, undefined, t97369, uint32_t(1)); });
} else {
if (truthy(({ const Value t97371 = ({ const Value t97370[] = {t_50429}; call(G.idleRev_7192, undefined, t97370, uint32_t(1)); }); !truthy(t97371) ? t97371 : Value(!truthy(call(G.early2_7125, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97372[] = {(truthy(call(G.auto2_6957, undefined, nullptr, uint32_t(0))) ? TX(5333) : TX(5334)), TX(5298)}; call(G.say4_8482, undefined, t97372, uint32_t(2)); });
} else {
if (truthy(({ const bool t97374 = ((equal(get(G.S43_6782, NM(1225), SITE(63661)), TX(3062)) && !idle5_50439) && !dead2_50438); !t97374 ? Value(t97374) : ({ const Value t97373[] = {t_50429}; call(G.topped_7199, undefined, t97373, uint32_t(1)); }); }))) {
(void)({ const Value t97375[] = {call(G.upWord_7196, undefined, nullptr, uint32_t(0)), TX(5298)}; call(G.say4_8482, undefined, t97375, uint32_t(2)); });
} else {
if (truthy(({ const Value t97377 = ({ const bool t97376 = equal(get(G.S43_6782, NM(1225), SITE(63662)), TX(3062)); !t97376 ? Value(t97376) : get(G.tour_7099, NM(2539), SITE(63663)); }); !truthy(t97377) ? t97377 : Value(!idle5_50439); }))) {
(void)({ Arr* t97378 = array(1); spread(t97378, ({ const Value t97381 = ({ const Value t97379[] = {get(G.tour_7099, NM(2539), SITE(63664)), ({ const Value t97380 = call(G.mine6_7126, undefined, nullptr, uint32_t(0)); !truthy(t97380) ? t97380 : Value(!less(get(t_50429, NM(38), SITE(63665)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7126, undefined, nullptr, uint32_t(0))))}; call(G.steady_5472, undefined, t97379, uint32_t(3)); }); truthy(t97381) ? t97381 : listed({TX(2), TX(2)}); })); const Value t97378r = call(G.say4_8482, undefined, t97378->a, uint32_t(t97378->n)); keep(t97378); t97378r; });
} else {
if (truthy(tw_50445)) {
(void)({ const Value t97382[] = {element(tw_50445, 0.0), element(tw_50445, 1.0)}; call(G.say4_8482, undefined, t97382, uint32_t(2)); });
} else {
if (truthy(({ const Value t97390 = ({ const Value t97389 = ({ const Value t97388 = ({ const Value t97387 = ({ const Value t97386 = ({ const Value t97385 = ({ const Value t97384 = ({ const bool t97383 = st6_50430; !t97383 ? Value(t97383) : G.handOn_6881; }); !truthy(t97384) ? t97384 : Value(!G.pulled_6886); }); !truthy(t97385) ? t97385 : Value(!idle5_50439); }); !truthy(t97386) ? t97386 : Value(!dead2_50438); }); !truthy(t97387) ? t97387 : Value(less(get(G.S43_6782, NM(2027), SITE(63666)), Value(0.2), 1)); }); !truthy(t97388) ? t97388 : Value(!equal(get(t_50429, NM(38), SITE(63667)), Value(0.0))); }); !truthy(t97389) ? t97389 : Value(less(get(t_50429, NM(1992), SITE(63668)), Value(2.0), 0)); }); !truthy(t97390) ? t97390 : Value(!less(get(t_50429, NM(573), SITE(63669)), Value(0.2), 1)); }))) {
(void)({ const Value t97391[] = {glue({call(G.handName_6880, undefined, nullptr, uint32_t(0)), TX(5335)}), TX(5298)}; call(G.say4_8482, undefined, t97391, uint32_t(2)); });
} else {
if (!st6_50430) {
(void)({ const Value t97392[] = {(equal(get(G.host4_6763, NM(2357), SITE(63689)), TX(5345)) ? TX(5336) : (less(get(t_50429, NM(2001), SITE(63688)), Value(0.0), 2) ? add(TX(5337), fixIt_50443) : (less(get(t_50429, NM(2008), SITE(63687)), Value(0.0), 2) ? add(TX(5338), fixIt_50443) : (truthy(get(get(G.S43_6782, NM(1141), SITE(63685)), NM(411), SITE(63686))) ? TX(2) : (idle5_50439 ? ({ const Value t97393[] = {t_50429}; call(G.wake5_7195, undefined, t97393, uint32_t(1)); }) : (truthy(({ const Value t97409 = ({ const Value t97407 = ({ const Value t97406 = G.handOn_6881; !truthy(t97406) ? t97406 : Value(((equal(get(G.S43_6782, NM(1225), SITE(63682)), TX(3062)) && G.handSelf_6884) || !G.pulled_6886)); }); !truthy(t97407) ? t97407 : Value(less(get(t_50429, NM(1992), SITE(63683)), Value(1.0), 0)); }); !truthy(t97409) ? t97409 : ({ const bool t97408 = (!truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0))) || !equal(get(t_50429, NM(38), SITE(63684)), Value(0.0))); t97408 ? Value(t97408) : call(G.auto2_6957, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6880, undefined, nullptr, uint32_t(0)), TX(5339)}) : (truthy(get(G.S43_6782, NM(1905), SITE(63670))) ? TX(5340) : glue({call(G.handName_6880, undefined, nullptr, uint32_t(0)), TX(5341)}))) : (truthy(({ const Value t97405 = ({ const Value t97403 = tips_50436; !truthy(t97403) ? t97403 : Value(less(get(t_50429, NM(2543), SITE(63679)), Value(45.0), 0)); }); !truthy(t97405) ? t97405 : Value(({ Value t97404 = get(t_50429, NM(0), SITE(63680)); less(t97404, Value((num(get(t_50429, NM(2006), SITE(63681))) * 0.6)), 1); })); })) ? TX(5342) : (truthy(({ const Value t97402 = ({ const Value t97401 = ({ const Value t97400 = ({ const Value t97399 = tips_50436; !truthy(t97399) ? t97399 : Value(equal(get(t_50429, NM(38), SITE(63676)), Value(0.0))); }); !truthy(t97400) ? t97400 : get(t_50429, NM(2542), SITE(63677)); }); !truthy(t97401) ? t97401 : Value(!equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97402) ? t97402 : Value(less(get(t_50429, NM(1992), SITE(63678)), Value(2.0), 0)); })) ? TX(5343) : (truthy(({ const Value t97398 = ({ const Value t97397 = ({ const Value t97396 = ({ const Value t97395 = ({ const Value t97394 = tips_50436; !truthy(t97394) ? t97394 : Value(equal(get(t_50429, NM(38), SITE(63671)), Value(0.0))); }); !truthy(t97395) ? t97395 : get(t_50429, NM(2542), SITE(63672)); }); !truthy(t97396) ? t97396 : Value(less(get(t_50429, NM(1992), SITE(63673)), Value(2.0), 0)); }); !truthy(t97397) ? t97397 : Value(equal(get(G.S43_6782, NM(1225), SITE(63674)), TX(2385))); }); !truthy(t97398) ? t97398 : Value(!truthy(get(G.S43_6782, NM(2544), SITE(63675)))); })) ? TX(5344) : TX(2)))))))))), ((less(get(t_50429, NM(2001), SITE(63690)), Value(0.0), 2) || less(get(t_50429, NM(2008), SITE(63691)), Value(0.0), 2)) ? TX(3030) : TX(2))}; call(G.say4_8482, undefined, t97392, uint32_t(2)); });
}
}
}
}
}
}
}
}
return undefined;
}
// getItem 13
Value w6938(const Call& c) { (void)c;      
return null;
}
// fuel 84
Value w6959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50545 = c[0]; 
Value v_50546 = get(get(self, NM(806), SITE(64244)), NM(2550), SITE(64245)); double g_50547 = (equal(v_50546, get(G.VOL_11, NM(2681), SITE(64248))) ? 235.215 : ((equal(v_50546, get(G.VOL_11, NM(2673), SITE(64246))) || less(get(self, NM(152), SITE(64247)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50545, Value(0.0), 3) ? TX(2) : (truthy(g_50547) ? (less(l_50545, Value((g_50547 / 99.0)), 0) ? TX(5371) : glue({({ const Value t97943 = Value((g_50547 / num(l_50545))); ({ const Value t97944[] = {Value((((g_50547 / num(l_50545)) < 10.0) ? 1.0 : 0.0))}; invoke(t97943, NM(437), SITE(64249), t97944, uint32_t(1)); }); }), TX(5372)})) : glue({({ const Value t97945 = l_50545; ({ const Value t97946[] = {Value((less(l_50545, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t97945, NM(437), SITE(64250), t97946, uint32_t(1)); }); }), TX(5373)})));
}
// evened 468
Value w6991(const Call& c) { (void)c;     Box* l_50641 = box(c[0]); 
{ double n3_50642 = 0.0;
for (; (n3_50642 < 2.0); (n3_50642 = (n3_50642 + 1.0))) {
{
Value a2_50643 = l_50641->v;
(void)(l_50641->v = Value(array()));
(void)({ const Value t98315 = a2_50643; ({ const Value t98316[] = {Value(function(w6992, "", 2, {a2_50643, Value(reinterpret_cast<uint64_t>(l_50641), 0)}, 2))}; invoke(t98315, NM(21), SITE(64644), t98316, uint32_t(1)); }); });
}
} }
return l_50641->v;
}
// live 2261
Value w7221(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value clk2_51342 = c.fn->held_()[3]; const Value clamp65_51344 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value U2_51353 = c.fn->held_()[8];  Value p_51778 = c[0]; Value S44_51779 = c[1]; Value D11_51780 = c[2]; Value v_51781 = c[3]; 
Value t_51782 = get(v_51781, NM(174), SITE(66620)); Value N8_51783 = TX(5800); Value hub2_51784 = TX(5801);
(void)({ const Value t100909 = listed({({ const Value t100906[] = {t_51782, D11_51780}; call(fuel2_51348, undefined, t100906, uint32_t(2)); }), ({ const Value t100907[] = {t_51782}; call(water5_51347, undefined, t100907, uint32_t(1)); }), ({ const Value t100908[] = {t_51782}; call(oilP2_51345, undefined, t100908, uint32_t(1)); })}); ({ const Value t100910[] = {Value(function(w7222, "", 2, {p_51778, clk2_51342, clamp65_51344, N8_51783, hub2_51784, self}, 2))}; invoke(t100909, NM(21), SITE(66621), t100910, uint32_t(1)); }); });
(void)f7158(p_51778, get(v_51781, NM(1114), SITE(66622)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ Value t100913 = get(v_51781, NM(38), SITE(66623)); f7158(p_51778, t100913, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100911 = v_51781; ({ const Value t100912[] = {TX(5514), TX(5535)}; invoke(t100911, NM(190), SITE(66624), t100912, uint32_t(2)); }); }), undefined, SOFT11_51360); });
for (Walk t100914(listed({listed({Value((-96.0)), ({ const Value t100916[] = {Value(((-132.0) + (264.0 * num(f7163(v_51781, f7159(D11_51780, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100916, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t100917 = p_51778; ({ const Value t100918[] = {S44_51779, get(v_51781, NM(0), SITE(66625))}; invoke(t100917, NM(1506), SITE(66626), t100918, uint32_t(2)); }); })})})); t100914.next();) { const Value t100915 = listOf(t100914.now()); Value X_51789 = element(t100915, 0.0); Value w_51790 = element(t100915, 1.0);
{
(void)({ const Value t100919 = p_51778; ({ const Value t100920[] = {X_51789, Value((-6.0)), w_51790, TX(5536), Value(52.0), Value(3.8), N8_51783, Value(8.0)}; invoke(t100919, NM(1516), SITE(66627), t100920, uint32_t(8)); }); });
(void)({ const Value t100921 = p_51778; ({ const Value t100922[] = {X_51789, Value((-6.0)), Value(7.4), hub2_51784}; invoke(t100921, NM(349), SITE(66628), t100922, uint32_t(4)); }); });
(void)({ const Value t100923 = p_51778; ({ const Value t100924[] = {X_51789, Value((-6.0)), Value(7.4), Value(1.0), TX(5802)}; invoke(t100923, NM(48), SITE(66629), t100924, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2443
Value w7237(const Call& c) { (void)c;   const Value DIN3_51355 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1];  Value p_51888 = c[0]; Value S44_51889 = c[1]; Value D11_51890 = c[2]; 
Value W9_51891 = TX(5845); Value x_51892 = get(p_51888, NM(7), SITE(66773));
(void)({ const Value t101160 = p_51888; ({ const Value t101161[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t101162 = p_51888; ({ const Value t101163[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5723), TX(5834), TX(5846)}; invoke(t101162, NM(335), SITE(66774), t101163, uint32_t(7)); }); }), TX(5847), Value(1.3)}; invoke(t101160, NM(581), SITE(66775), t101161, uint32_t(5)); }); });
(void)({ const Value t101164 = p_51888; ({ const Value t101165[] = {Value(38.0), Value(0.0), Value(95.6), TX(5848)}; invoke(t101164, NM(349), SITE(66776), t101165, uint32_t(4)); }); });
(void)({ const Value t101166 = p_51888; ({ const Value t101167[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t101168 = p_51888; ({ const Value t101169[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t101168, NM(312), SITE(66777), t101169, uint32_t(3)); }); })}; invoke(t101166, NM(48), SITE(66778), t101167, uint32_t(5)); }); });
(void)({ const Value t101170 = p_51888; ({ const Value t101171[] = {Value(38.0), Value(0.0), Value(91.0), TX(5849)}; invoke(t101170, NM(349), SITE(66779), t101171, uint32_t(4)); }); });
(void)({ const Value t101172 = p_51888; ({ const Value t101173[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t101174 = p_51888; ({ const Value t101175[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5850)}; invoke(t101174, NM(335), SITE(66780), t101175, uint32_t(6)); }); })}; invoke(t101172, NM(349), SITE(66781), t101173, uint32_t(4)); }); });
(void)({ const Value t101176 = p_51888; ({ const Value t101177[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5851)}; invoke(t101176, NM(48), SITE(66782), t101177, uint32_t(5)); }); });
(void)({ const Value t101178 = p_51888; ({ const Value t101179[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5852), ({ const Value t101180 = p_51888; ({ const Value t101181[] = {S44_51889, Value(0.0)}; invoke(t101180, NM(1506), SITE(66783), t101181, uint32_t(2)); }); }), ({ const Value t101182 = p_51888; ({ const Value t101183[] = {S44_51889, get(S44_51889, NM(130), SITE(66784))}; invoke(t101182, NM(1506), SITE(66785), t101183, uint32_t(2)); }); })}; invoke(t101178, NM(48), SITE(66786), t101179, uint32_t(7)); }); });
(void)({ const Value t101184 = p_51888; ({ const Value t101185[] = {S44_51889, get(S44_51889, NM(24), SITE(66787)), get(S44_51889, NM(130), SITE(66788)), Value(84.0), Value(7.0), TX(5853)}; invoke(t101184, NM(1116), SITE(66789), t101185, uint32_t(6)); }); });
(void)({ const Value t101186 = p_51888; ({ const Value t101187[] = {S44_51889, Value(88.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51891, TX(5854), Value(0.0)}), TX(5855)})}; invoke(t101186, NM(2747), SITE(66790), t101187, uint32_t(3)); }); });
(void)({ const Value t101188 = p_51888; ({ const Value t101189[] = {S44_51889, Value(67.6), Value(12.6), W9_51891, made(SHAPE(1298), {({ Obj* t101190 = object(2); copyInto(t101190, DIN3_51355); t101190->put(NM(174), Value(0.15)); Value{t101190}; }), TX(5546)})}; invoke(t101188, NM(2748), SITE(66791), t101189, uint32_t(5)); }); });
(void)({ const Value t101191 = p_51888; ({ const Value t101192[] = {add(TX(5795), get(S44_51889, NM(2749), SITE(66792))), Value(38.0), Value((-41.0)), Value(6.6), TX(5856), made(SHAPE(1301), {Value(60.0)})}; invoke(t101191, NM(440), SITE(66793), t101192, uint32_t(6)); }); });
for (Walk t101193(listed({Value(4.0), Value(72.0)})); t101193.next();) { Value X_51896 = t101193.now();
(void)({ const Value t101194 = p_51888; ({ const Value t101195[] = {Value((num(X_51896) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5852)}; invoke(t101194, NM(476), SITE(66794), t101195, uint32_t(6)); }); });
}
Value c0_51893 = TX(5857); double w0_51894 = Jmax(1.5, (0.8 / num(get(p_51888, NM(152), SITE(66795)))));
(void)({ const Value t101196 = p_51888; ({ const Value t101197[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51893, Value(w0_51894)}; invoke(t101196, NM(476), SITE(66796), t101197, uint32_t(8)); }); });
(void)({ const Value t101198 = p_51888; ({ const Value t101199[] = {c0_51893, Value(w0_51894), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t101198, NM(49), SITE(66797), t101199, uint32_t(6)); }); });
(void)({ const Value t101200 = p_51888; ({ const Value t101201[] = {c0_51893, Value(w0_51894), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t101200, NM(49), SITE(66798), t101201, uint32_t(6)); }); });
(void)({ const Value t101202 = p_51888; ({ const Value t101203[] = {c0_51893, Value(w0_51894), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t101202, NM(49), SITE(66799), t101203, uint32_t(6)); }); });
(void)({ const Value t101204 = p_51888; ({ const Value t101205[] = {c0_51893, Value(w0_51894), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t101204, NM(49), SITE(66800), t101205, uint32_t(6)); }); });
(void)({ const Value t101206 = p_51888; ({ const Value t101207[] = {Value(70.0), Value(63.4), Value(3.2), c0_51893}; invoke(t101206, NM(349), SITE(66801), t101207, uint32_t(4)); }); });
(void)({ const Value t101208 = p_51888; ({ const Value t101209[] = {c0_51893, Value((w0_51894 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t101208, NM(49), SITE(66802), t101209, uint32_t(6)); }); });
for (Walk t101210(listed({Value(52.0), Value(55.6), Value(59.2)})); t101210.next();) { Value Y_51897 = t101210.now();
(void)({ const Value t101211 = p_51888; ({ const Value t101212[] = {c0_51893, Value(w0_51894), Value(72.6), Y_51897, Value(76.4), Y_51897}; invoke(t101211, NM(49), SITE(66803), t101212, uint32_t(6)); }); });
}
(void)({ const Value t101213 = p_51888; ({ const Value t101214[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5543)}; invoke(t101213, NM(349), SITE(66804), t101214, uint32_t(4)); }); });
(void)({ const Value t101215 = p_51888; ({ const Value t101216[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t101217 = p_51888; ({ const Value t101218[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t101217, NM(312), SITE(66805), t101218, uint32_t(3)); }); })}; invoke(t101215, NM(48), SITE(66806), t101216, uint32_t(5)); }); });
(void)({ const Value t101219 = p_51888; ({ const Value t101220[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5834), TX(5622)}; invoke(t101219, NM(914), SITE(66807), t101220, uint32_t(5)); }); });

(void)({ const Value t101221 = p_51888; ({ const Value t101222[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5858), f7238(1.4, clk2_51342), f7238(2.0, clk2_51342)}; invoke(t101221, NM(48), SITE(66808), t101222, uint32_t(7)); }); });
{ double i_51899 = 0.0;
for (; (i_51899 <= 15.0); (i_51899 = (i_51899 + 1.0))) {
{
double v_51900 = ((-1.0) + (i_51899 * 0.2)); Value w_51901 = f7238(v_51900, clk2_51342); double c2_51902 = std::cos(num(w_51901)); double s2_51903 = std::sin(num(w_51901)); bool b_51904 = (Jmod(i_51899, 5.0) == 0.0);
(void)({ const Value t101224 = p_51888; ({ const Value t101225[] = {W9_51891, Value((b_51904 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51902 * 31.0))), Value(((-8.0) + (s2_51903 * 31.0))), Value(((-100.0) + (c2_51902 * (b_51904 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51903 * (b_51904 ? 25.0 : 28.0))))}; invoke(t101224, NM(49), SITE(66809), t101225, uint32_t(6)); }); });
if (b_51904) {
(void)({ const Value t101226 = p_51888; ({ const Value t101227[] = {Value(toStr(Value(std::fabs(Jround(v_51900))))), Value(((-100.0) + (c2_51902 * 18.6))), Value(((-8.0) + (s2_51903 * 18.6))), Value(7.4), W9_51891, DIN3_51355}; invoke(t101226, NM(2746), SITE(66810), t101227, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101228 = p_51888; ({ const Value t101229[] = {TX(3364), Value((-100.0)), Value(14.0), Value(6.2), TX(5856), made(SHAPE(186), {Value(5.4)})}; invoke(t101228, NM(440), SITE(66811), t101229, uint32_t(6)); }); });
(void)({ x_51892; undefined; });
(void)({ D11_51890; undefined; });
return undefined;
}
// max 3467
Value w7328(const Call& c) { (void)c;     Value r4_52540 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52540) * 1.1) / 1000.0)) * 1000.0)));
}
// max 3524
Value w7334(const Call& c) { (void)c;     Value r4_52591 = c[0]; 
return Value((std::ceil(((num(r4_52591) * 1.2) / 1000.0)) * 1000.0));
}
// live 5835
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value p_53563 = c[0]; Value S44_53564 = c[1]; Value D11_53565 = c[2]; Value v_53566 = c[3]; 
(void)({ const Value t105327 = p_53563; ({ const Value t105328[] = {get(v_53566, NM(38), SITE(69340)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t105329 = v_53566; ({ const Value t105330[] = {TX(6417), TX(5708)}; invoke(t105329, NM(190), SITE(69341), t105330, uint32_t(2)); }); }), ({ Obj* t105331 = object(2); copyInto(t105331, G.AIR2_171); t105331->put(NM(1961), Value(16.0)); Value{t105331}; })}; invoke(t105327, NM(2746), SITE(69342), t105328, uint32_t(6)); }); });
(void)({ const Value t105332 = p_53563; ({ const Value t105333[] = {get(v_53566, NM(1114), SITE(69343)), Value(1.0), Value(86.5), Value(15.0), TX(6417), ({ Obj* t105334 = object(2); copyInto(t105334, G.AIR2_171); t105334->put(NM(1961), Value(46.0)); Value{t105334}; })}; invoke(t105332, NM(2746), SITE(69344), t105333, uint32_t(6)); }); });
(void)({ const Value t105335 = p_53563; ({ const Value t105336[] = {get(v_53566, NM(2754), SITE(69345)), Value(38.0), Value(87.5), Value(7.6), TX(6418), made(SHAPE(1301), {Value(23.0)})}; invoke(t105335, NM(39), SITE(69346), t105336, uint32_t(6)); }); });
(void)({ const Value t105337 = p_53563; ({ const Value t105338[] = {Value(0.0), Value((-11.0)), ({ const Value t105339 = p_53563; ({ const Value t105340[] = {S44_53564, get(v_53566, NM(0), SITE(69347))}; invoke(t105339, NM(1506), SITE(69348), t105340, uint32_t(2)); }); }), TX(5612), Value(72.0), Value(7.0), TX(6419), Value(24.0)}; invoke(t105337, NM(1516), SITE(69349), t105338, uint32_t(8)); }); });
(void)({ const Value t105341 = p_53563; ({ const Value t105342[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6420)}; invoke(t105341, NM(349), SITE(69350), t105342, uint32_t(4)); }); });
(void)({ const Value t105343 = p_53563; ({ const Value t105344[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6421)}; invoke(t105343, NM(349), SITE(69351), t105344, uint32_t(4)); }); });
return undefined;
}
// pos 6589
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53928 = c[0]; Value r4_53929 = c[1]; 
Value f3_53930 = ({ const Value t106409[] = {Value((num(r4_53929) / num(get(S44_53928, NM(130), SITE(70043)))))}; call(G.clamp2_136, undefined, t106409, uint32_t(1)); });
return listed({({ const Value t106410 = self; ({ const Value t106411[] = {f3_53930}; invoke(t106410, NM(477), SITE(70044), t106411, uint32_t(1)); }); }), Value((num(({ const Value t106412 = self; ({ const Value t106413[] = {f3_53930}; invoke(t106412, NM(790), SITE(70045), t106413, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// pos 6628
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53946 = c[0]; Value r4_53947 = c[1]; 
return listed({({ const Value t106474 = self; ({ const Value t106475[] = {({ const Value t106476[] = {Value((num(r4_53947) / num(get(S44_53946, NM(130), SITE(70091)))))}; call(G.clamp2_136, undefined, t106476, uint32_t(1)); })}; invoke(t106474, NM(477), SITE(70092), t106475, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// P 6823
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54033 = c[0]; Value r4_54034 = c[1]; Value now4_54035 = c[2]; 
double a2_54036 = (({ double t106767 = (num(r4_54034) - num(now4_54035)); (t106767 / num(get(S44_54033, NM(2769), SITE(70294)))); }) * 1.05);
return listed({Value(a2_54036), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106768[] = {Value(a2_54036), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106768, uint32_t(3)); }))))))});
}
// on 7644
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value p_54507 = c[0]; Value v_54508 = c[1]; 
(void)f8(p_54507, 0.0, 0.0, 5.0, ({ Value t107809 = get(v_54508, NM(1114), SITE(71353)); (num(t107809) / num(get(v_54508, NM(2789), SITE(71354)))); }), TX(309), TX(6725));
(void)({ const Value t107810 = p_54507; ({ const Value t107811[] = {get(v_54508, NM(1114), SITE(71355)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107810, NM(2680), SITE(71356), t107811, uint32_t(5)); }); });
(void)({ const Value t107812 = p_54507; ({ const Value t107813[] = {get(G.U_21, NM(126), SITE(71357)), Value(0.0), Value(2.7), Value(1.05), TX(6238)}; invoke(t107812, NM(2790), SITE(71358), t107813, uint32_t(5)); }); });
return undefined;
}
// on 7809
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value p_54568 = c[0]; Value v_54569 = c[1]; 
(void)({ const Value t107916 = p_54568; ({ const Value t107917[] = {get(v_54569, NM(1114), SITE(71446)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t107916, NM(2680), SITE(71447), t107917, uint32_t(5)); }); });
(void)({ const Value t107918 = p_54568; ({ const Value t107919[] = {get(G.U_21, NM(126), SITE(71448)), Value((-1.2)), Value(3.2), Value(1.2), TX(6735)}; invoke(t107918, NM(2790), SITE(71449), t107919, uint32_t(5)); }); });
(void)({ const Value t107920 = p_54568; ({ const Value t107921[] = {get(v_54569, NM(38), SITE(71450)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t107920, NM(2680), SITE(71451), t107921, uint32_t(5)); }); });
return undefined;
}
// known 9561
Value w7898(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55305 = c[0]; 
if (truthy(get(land2_55305, NM(2868), SITE(73098)))) {
return undefined;
}
(void)({ const bool t109741 = true; set(land2_55305, NM(2868), Value(t109741), SITE(73099)); t109741; });
for (Walk t109742(({ const Value t109744 = global(NM(50), SITE(73100)); ({ const Value t109745[] = {({ const Value t109747 = ({ Value t109746 = G.TOWNS_304; element(t109746, get(land2_55305, NM(80), SITE(73101))); }); truthy(t109747) ? t109747 : Value(object()); })}; invoke(t109744, NM(71), SITE(73102), t109745, uint32_t(1)); }); })); t109742.next();) { const Value t109743 = listOf(t109742.now()); Value id_55306 = element(t109743, 0.0); Value q2_55307 = element(t109743, 1.0);
{
Value R6_55308 = ({ Value t109749; t109749 = ({ const Value t109750 = get(land2_55305, NM(675), SITE(73103)); if (t109750.none()) goto L109748; element(t109750, id_55306); }); L109748: t109749; });
if (!truthy(R6_55308)) {
continue;
}
(void)({ const Value t109752 = R6_55308; Value t109751 = get(t109752, NM(98), SITE(73104)); if (t109751.none()) { t109751 = get(q2_55307, NM(98), SITE(73106)); set(t109752, NM(98), t109751, SITE(73105)); } t109751; });
if (truthy(({ const Value t109753 = get(q2_55307, NM(2869), SITE(73107)); !truthy(t109753) ? t109753 : Value(!truthy(get(R6_55308, NM(691), SITE(73108)))); }))) {
(void)({ const Value t109755 = R6_55308; Value t109754 = get(t109755, NM(2869), SITE(73109)); if (t109754.none()) { t109754 = get(q2_55307, NM(2869), SITE(73111)); set(t109755, NM(2869), t109754, SITE(73110)); } t109754; });
}
}
}
return undefined;
}
// letter 10196
Value w7949(const Call& c) { (void)c;     Value s2_55726 = c[0]; 
return glue({TX(6833), s2_55726, TX(6834)});
}
// cardboard 10668
Value w7999(const Call& c) { (void)c;     Value q2_55935 = c[0]; Value brand_55936 = c[1]; 
return Value(function(w8000, "", 3, {q2_55935, brand_55936}, 2));
}
// back 11598
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56349 = c[0]; 
(void)({ const Value t111686[] = {P15_56349, TX(6935)}; call(G.line_468, undefined, t111686, uint32_t(2)); });
(void)({ const Value t111687 = P15_56349; ({ const Value t111688[] = {({ const Value t111689[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111689, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111687, NM(116), SITE(74193), t111688, uint32_t(3)); }); });
(void)({ const Value t111690[] = {P15_56349, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6936), Value(true), Value(3.0)}; call(G.lam_7253, undefined, t111690, uint32_t(5)); });
(void)({ const Value t111691 = P15_56349; ({ const Value t111692[] = {TX(287), ({ const Value t111693[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111693, uint32_t(5)); })}; invoke(t111691, NM(133), SITE(74194), t111692, uint32_t(2)); }); });
(void)({ const Value t111694 = P15_56349; ({ const Value t111695[] = {({ const Value t111696[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111696, uint32_t(5)); }), TX(119)}; invoke(t111694, NM(116), SITE(74195), t111695, uint32_t(2)); }); });
return undefined;
}
// livery 11860
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56377 = c[0]; Value s2_56378 = c[1]; Value t111923 = c[2]; if (t111923.undef()) t111923 = get(get(P15_56377, NM(171), SITE(74261)), NM(813), SITE(74262)); Value k_56379 = t111923; 
return ({ const Value t111924[] = {P15_56377, ({ const Value t111925[] = {s2_56378}; call(G.shell_450, undefined, t111925, uint32_t(1)); }), Value(function(w8123, "", 0, {k_56379, P15_56377}, 2))}; call(G.inside3_452, undefined, t111924, uint32_t(3)); });
}
// nose 12052
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56416 = c[0]; 
(void)({ Value t112110 = ({ const Value t112109[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t112109, uint32_t(4)); }); f97(P15_56416, t112110, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t112111 = P15_56416; ({ const Value t112112[] = {({ const Value t112113[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t112113, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t112111, NM(128), SITE(74324), t112112, uint32_t(4)); }); });
(void)({ const Value t112114 = P15_56416; ({ const Value t112115[] = {TX(143), ({ const Value t112116[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t112116, uint32_t(4)); })}; invoke(t112114, NM(133), SITE(74325), t112115, uint32_t(2)); }); });
Value d_56417 = ({ const Value t112117[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112117, uint32_t(7)); });
(void)({ const Value t112118[] = {P15_56416, d_56417, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t112118, uint32_t(4)); });
(void)({ const Value t112119[] = {P15_56416, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t112119, uint32_t(8)); });
(void)({ const Value t112120 = P15_56416; ({ const Value t112121[] = {d_56417, Value(1.2), TX(116), Value(0.8)}; invoke(t112120, NM(117), SITE(74326), t112121, uint32_t(4)); }); });
(void)({ const Value t112122[] = {P15_56416, ({ const Value t112123[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112123, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t112122, uint32_t(4)); });
if (equal(({ const Value t112124 = get(get(P15_56416, NM(171), SITE(74327)), NM(813), SITE(74328)); truthy(t112124) ? t112124 : TX(718); }), TX(718))) {
{
(void)({ const Value t112125 = P15_56416; ({ const Value t112126[] = {({ const Value t112127[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112127, uint32_t(3)); }), G.RDD_481}; invoke(t112125, NM(129), SITE(74329), t112126, uint32_t(2)); }); });
(void)({ const Value t112128 = P15_56416; ({ const Value t112129[] = {({ const Value t112130[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112130, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t112128, NM(128), SITE(74330), t112129, uint32_t(4)); }); });
}
}
return undefined;
}
// one 12076
Value w8144(const Call& c) { (void)c;     Value P15_56424 = c[0]; Value d_56425 = c[1]; Value y02_56426 = c[2]; Value y12_56427 = c[3]; Value t112140 = c[4]; if (t112140.undef()) t112140 = Value(1.4); Value f3_56428 = t112140; 
return f86(P15_56424, d_56425, y02_56426, y12_56427, f3_56428);
}
// nose 13616
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56694 = c[0]; 
(void)({ const Value t113859 = P15_56694; ({ const Value t113860[] = {({ const Value t113861[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113861, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113859, NM(117), SITE(74812), t113860, uint32_t(4)); }); });
(void)({ const Value t113862 = P15_56694; ({ const Value t113863[] = {({ const Value t113864[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113864, uint32_t(4)); }), TX(119)}; invoke(t113862, NM(129), SITE(74813), t113863, uint32_t(2)); }); });
return undefined;
}
// first 14417
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56839 = c[0]; 
(void)({ const Value t114555 = P15_56839; ({ const Value t114556[] = {TX(7124), Value(2.6), TX(152), Value(1.0)}; invoke(t114555, NM(117), SITE(75034), t114556, uint32_t(4)); }); });
(void)({ const Value t114557 = P15_56839; ({ const Value t114558[] = {({ const Value t114559[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114559, uint32_t(4)); }), TX(119)}; invoke(t114557, NM(129), SITE(75035), t114558, uint32_t(2)); }); });
return undefined;
}
// nose 15348
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57037 = c[0]; 
Value c2_57038 = ({ const Value t115807[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115807, uint32_t(6)); });
(void)({ const Value t115808 = P15_57037; ({ const Value t115809[] = {({ const Value t115810[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115810, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115808, NM(116), SITE(75502), t115809, uint32_t(2)); }); });
(void)({ const Value t115811 = P15_57037; ({ const Value t115812[] = {c2_57038, TX(120)}; invoke(t115811, NM(116), SITE(75503), t115812, uint32_t(2)); }); });
(void)({ const Value t115813 = P15_57037; ({ const Value t115814[] = {c2_57038, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115813, NM(127), SITE(75504), t115814, uint32_t(4)); }); });
(void)({ const Value t115815 = P15_57037; ({ const Value t115816[] = {c2_57038, Value(0.6), TX(123), Value(0.7)}; invoke(t115815, NM(117), SITE(75505), t115816, uint32_t(4)); }); });
(void)f115(P15_57037, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_57039 = ({ const Value t115817[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115817, uint32_t(7)); });
(void)({ const Value t115818 = P15_57037; ({ const Value t115819[] = {h4_57039, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115818, NM(127), SITE(75506), t115819, uint32_t(4)); }); });
(void)({ const Value t115820 = P15_57037; ({ const Value t115821[] = {h4_57039, Value(0.5), TX(123), Value(0.6)}; invoke(t115820, NM(117), SITE(75507), t115821, uint32_t(4)); }); });
(void)({ Value t115823 = ({ const Value t115822[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115822, uint32_t(4)); }); f97(P15_57037, t115823, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115824 = P15_57037; ({ const Value t115825[] = {TX(143), ({ const Value t115826[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115826, uint32_t(4)); })}; invoke(t115824, NM(133), SITE(75508), t115825, uint32_t(2)); }); });
Value g_57040 = ({ const Value t115827[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115827, uint32_t(5)); });
(void)({ const Value t115828[] = {P15_57037, g_57040, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115828, uint32_t(4)); });
(void)({ const Value t115829[] = {P15_57037, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115829, uint32_t(9)); });
(void)({ const Value t115830 = P15_57037; ({ const Value t115831[] = {g_57040, Value(1.0), TX(116), Value(0.9)}; invoke(t115830, NM(117), SITE(75509), t115831, uint32_t(4)); }); });
(void)({ const Value t115832[] = {P15_57037, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7256, undefined, t115832, uint32_t(6)); });
(void)({ const Value t115833[] = {P15_57037, Value(48.0), TX(53)}; call(G.plate_7257, undefined, t115833, uint32_t(3)); });
(void)({ const Value t115834 = P15_57037; ({ const Value t115835[] = {({ const Value t115836[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115836, uint32_t(5)); }), TX(165)}; invoke(t115834, NM(116), SITE(75510), t115835, uint32_t(2)); }); });
(void)({ const Value t115837 = P15_57037; ({ const Value t115838[] = {({ const Value t115839[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115839, uint32_t(5)); }), TX(120)}; invoke(t115837, NM(116), SITE(75511), t115838, uint32_t(2)); }); });
return undefined;
}
// lid 16091
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57178 = c[0]; 
(void)({ const Value t116570 = P15_57178; ({ const Value t116571[] = {({ const Value t116572[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116572, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116570, NM(116), SITE(75729), t116571, uint32_t(3)); }); });
return undefined;
}
// n2 16233
Value w8455(const Call& c) { (void)c;     Value v_57202 = c[0]; 
return Value((Jround((num(v_57202) * 100.0)) / 100.0));
}
// dash 16408
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57264 = c[0]; 
(void)({ const Value t117008 = P15_57264; ({ const Value t117009[] = {({ const Value t117010[] = {TX(7330)}; call(G.s_576, undefined, t117010, uint32_t(1)); }), TX(119)}; invoke(t117008, NM(116), SITE(75877), t117009, uint32_t(2)); }); });
(void)({ const Value t117011 = P15_57264; ({ const Value t117012[] = {({ const Value t117013[] = {TX(7331)}; call(G.s_576, undefined, t117013, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t117011, NM(127), SITE(75878), t117012, uint32_t(4)); }); });
(void)({ const Value t117014 = P15_57264; ({ const Value t117015[] = {({ const Value t117016[] = {TX(7332)}; call(G.s_576, undefined, t117016, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t117014, NM(116), SITE(75879), t117015, uint32_t(2)); }); });
(void)({ const Value t117017 = P15_57264; ({ const Value t117018[] = {({ const Value t117019[] = {TX(7332)}; call(G.s_576, undefined, t117019, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t117017, NM(127), SITE(75880), t117018, uint32_t(4)); }); });
(void)({ const Value t117020 = P15_57264; ({ const Value t117021[] = {({ const Value t117022[] = {TX(7333)}; call(G.s_576, undefined, t117022, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t117020, NM(117), SITE(75881), t117021, uint32_t(4)); }); });
(void)({ const Value t117023 = P15_57264; ({ const Value t117024[] = {({ const Value t117025[] = {TX(7334)}; call(G.s_576, undefined, t117025, uint32_t(1)); }), TX(152)}; invoke(t117023, NM(116), SITE(75882), t117024, uint32_t(2)); }); });
for (Walk t117026(listed({Value(28.6), Value(51.8)})); t117026.next();) { Value a2_57266 = t117026.now();
{
(void)({ const Value t117027 = P15_57264; ({ const Value t117028[] = {({ const Value t117029[] = {glue({a2_57266, TX(7335), add(a2_57266, Value(21.8)), TX(7335), add(a2_57266, Value(21.2)), TX(7336), add(a2_57266, Value(1.0)), TX(7337)})}; call(G.s_576, undefined, t117029, uint32_t(1)); }), TX(70)}; invoke(t117027, NM(116), SITE(75883), t117028, uint32_t(2)); }); });
{ double y_57267 = (-34.2);
for (; (y_57267 > (-41.0)); (void)(y_57267 = (y_57267 - 2.0))) {
(void)({ const Value t117031 = P15_57264; ({ const Value t117032[] = {glue({TX(89), add(a2_57266, Value(0.8)), TX(1), Value(y_57267), TX(69), add(a2_57266, Value(21.0)), TX(1), Value(y_57267)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117031, NM(117), SITE(75884), t117032, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117033 = P15_57264; ({ const Value t117034[] = {({ const Value t117035[] = {TX(7338)}; call(G.s_576, undefined, t117035, uint32_t(1)); }), TX(70)}; invoke(t117033, NM(116), SITE(75885), t117034, uint32_t(2)); }); });
(void)({ const Value t117036 = P15_57264; ({ const Value t117037[] = {({ const Value t117038[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t117038, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t117036, NM(116), SITE(75886), t117037, uint32_t(2)); }); });
(void)({ const Value t117039 = P15_57264; ({ const Value t117040[] = {({ const Value t117041[] = {TX(7339)}; call(G.s_576, undefined, t117041, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t117039, NM(116), SITE(75887), t117040, uint32_t(2)); }); });
(void)({ const Value t117042 = P15_57264; ({ const Value t117043[] = {({ const Value t117044[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t117044, uint32_t(3)); }), TX(152)}; invoke(t117042, NM(116), SITE(75888), t117043, uint32_t(2)); }); });
(void)({ const Value t117045 = P15_57264; ({ const Value t117046[] = {({ const Value t117047[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t117047, uint32_t(3)); }), TX(70)}; invoke(t117045, NM(116), SITE(75889), t117046, uint32_t(2)); }); });
for (Walk t117048(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t117048.next();) { Value y_57268 = t117048.now();
(void)({ const Value t117049 = P15_57264; ({ const Value t117050[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57268, Value(34.0))), 2.0))))), TX(1), y_57268, TX(7340), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57268, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117049, NM(117), SITE(75890), t117050, uint32_t(4)); }); });
}
Value F6_57265 = ({ const Value t117051[] = {TX(7341)}; call(G.m_577, undefined, t117051, uint32_t(1)); });
(void)({ const Value t117052 = P15_57264; ({ const Value t117053[] = {F6_57265, TX(119)}; invoke(t117052, NM(116), SITE(75891), t117053, uint32_t(2)); }); });
(void)({ const Value t117054 = P15_57264; ({ const Value t117055[] = {F6_57265, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t117054, NM(127), SITE(75892), t117055, uint32_t(4)); }); });
(void)({ const Value t117056 = P15_57264; ({ const Value t117057[] = {F6_57265, Value(0.4), TX(70), Value(0.6)}; invoke(t117056, NM(117), SITE(75893), t117057, uint32_t(4)); }); });
(void)({ const Value t117058 = P15_57264; ({ const Value t117059[] = {({ const Value t117060[] = {TX(7342)}; call(G.s_576, undefined, t117060, uint32_t(1)); }), TX(70)}; invoke(t117058, NM(129), SITE(75894), t117059, uint32_t(2)); }); });
(void)({ const Value t117061 = P15_57264; ({ const Value t117062[] = {({ const Value t117063[] = {TX(7343)}; call(G.s_576, undefined, t117063, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t117061, NM(116), SITE(75895), t117062, uint32_t(2)); }); });
(void)({ const Value t117064 = P15_57264; ({ const Value t117065[] = {({ const Value t117066[] = {TX(7344)}; call(G.s_576, undefined, t117066, uint32_t(1)); }), TX(70)}; invoke(t117064, NM(116), SITE(75896), t117065, uint32_t(2)); }); });
(void)({ const Value t117067 = P15_57264; ({ const Value t117068[] = {({ const Value t117069[] = {TX(7345)}; call(G.s_576, undefined, t117069, uint32_t(1)); }), TX(70)}; invoke(t117067, NM(116), SITE(75897), t117068, uint32_t(2)); }); });
(void)({ const Value t117070 = P15_57264; ({ const Value t117071[] = {({ const Value t117072[] = {TX(7346)}; call(G.s_576, undefined, t117072, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117070, NM(116), SITE(75898), t117071, uint32_t(2)); }); });
return undefined;
}
// bezierCurveTo 23781
Value w8643(const Call& c) { (void)c;   Box* ox_58098 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58099 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58094 = c.fn->held_()[2]; const Value B14_58096 = c.fn->held_()[3]; const Value P15_58097 = c.fn->held_()[4];  Value a3_58119 = c[0]; Value b2_58120 = c[1]; Value c2_58121 = c[2]; Value d_58122 = c[3]; Value x_58123 = c[4]; Value y_58124 = c[5]; 
(void)({ Value t121830 = add(x_58123, ox_58098->v); f8640(t121830, add(y_58124, oy_58099->v), B14_58096, P15_58097); });
(void)({ const Value t121831 = p_58094; ({ const Value t121832[] = {add(a3_58119, ox_58098->v), add(b2_58120, oy_58099->v), add(c2_58121, ox_58098->v), add(d_58122, oy_58099->v), add(x_58123, ox_58098->v), add(y_58124, oy_58099->v)}; invoke(t121831, NM(338), SITE(77692), t121832, uint32_t(6)); }); });
return undefined;
}
// spoke2 25473
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58349 = c[0]; const Value t122273 = listOf(c[1]); const Value t122274 = listOf(element(t122273, 0.0)); Value a2_58350 = element(t122274, 0.0); Value b_58351 = element(t122274, 1.0); const Value t122275 = listOf(element(t122273, 1.0)); Value c2_58352 = element(t122275, 0.0); Value d_58353 = element(t122275, 1.0); Value w_58354 = c[2]; Value v_58355 = c[3]; Value col_58356 = c[4]; 
double l_58357 = ({ double t122276 = (num(c2_58352) - num(a2_58350)); Jhypot(t122276, (num(d_58353) - num(b_58351))); }); double x_58358 = (((-(num(d_58353) - num(b_58351))) / l_58357) / 2.0); double y_58359 = (((num(c2_58352) - num(a2_58350)) / l_58357) / 2.0); Value q2_58360 = glue({TX(89), ({ const Value t122277[] = {add(a2_58350, Value((x_58358 * num(w_58354))))}; call(G.R_733, undefined, t122277, uint32_t(1)); }), TX(1), ({ const Value t122278[] = {add(b_58351, Value((y_58359 * num(w_58354))))}; call(G.R_733, undefined, t122278, uint32_t(1)); }), TX(69), ({ const Value t122279[] = {add(c2_58352, Value((x_58358 * num(v_58355))))}; call(G.R_733, undefined, t122279, uint32_t(1)); }), TX(1), ({ const Value t122280[] = {add(d_58353, Value((y_58359 * num(v_58355))))}; call(G.R_733, undefined, t122280, uint32_t(1)); }), TX(69), ({ const Value t122281[] = {Value((num(c2_58352) - (x_58358 * num(v_58355))))}; call(G.R_733, undefined, t122281, uint32_t(1)); }), TX(1), ({ const Value t122282[] = {Value((num(d_58353) - (y_58359 * num(v_58355))))}; call(G.R_733, undefined, t122282, uint32_t(1)); }), TX(69), ({ const Value t122283[] = {Value((num(a2_58350) - (x_58358 * num(w_58354))))}; call(G.R_733, undefined, t122283, uint32_t(1)); }), TX(1), ({ const Value t122284[] = {Value((num(b_58351) - (y_58359 * num(w_58354))))}; call(G.R_733, undefined, t122284, uint32_t(1)); }), TX(91)});
(void)({ const Value t122285 = P15_58349; ({ const Value t122286[] = {q2_58360, col_58356}; invoke(t122285, NM(116), SITE(77919), t122286, uint32_t(2)); }); });
(void)({ const Value t122287 = P15_58349; ({ const Value t122288[] = {q2_58360, Value(0.3), TX(70), Value(0.5)}; invoke(t122287, NM(117), SITE(77920), t122288, uint32_t(4)); }); });
return undefined;
}
// dash 25900
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58460 = c[0]; 
(void)({ const Value t123188 = P15_58460; ({ const Value t123189[] = {({ const Value t123190[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t123190, uint32_t(5)); }), TX(70)}; invoke(t123188, NM(116), SITE(78225), t123189, uint32_t(2)); }); });
(void)({ const Value t123191 = P15_58460; ({ const Value t123192[] = {({ const Value t123193[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t123193, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123191, NM(127), SITE(78226), t123192, uint32_t(4)); }); });
(void)({ const Value t123194 = P15_58460; ({ const Value t123195[] = {({ const Value t123196[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t123196, uint32_t(4)); }), TX(70)}; invoke(t123194, NM(116), SITE(78227), t123195, uint32_t(2)); }); });
Value d_58461 = ({ const Value t123197[] = {TX(8361)}; call(G.shut_739, undefined, t123197, uint32_t(1)); });
(void)({ const Value t123198 = P15_58460; ({ const Value t123199[] = {d_58461, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123198, NM(116), SITE(78228), t123199, uint32_t(2)); }); });
(void)({ const Value t123200 = P15_58460; ({ const Value t123201[] = {d_58461, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t123200, NM(127), SITE(78229), t123201, uint32_t(4)); }); });
(void)({ const Value t123202 = P15_58460; ({ const Value t123203[] = {({ const Value t123204[] = {TX(8362)}; call(G.run2_740, undefined, t123204, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123202, NM(117), SITE(78230), t123203, uint32_t(4)); }); });
(void)({ const Value t123205 = P15_58460; ({ const Value t123206[] = {({ const Value t123207[] = {TX(8363)}; call(G.shut_739, undefined, t123207, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t123205, NM(127), SITE(78231), t123206, uint32_t(4)); }); });
(void)({ const Value t123208 = P15_58460; ({ const Value t123209[] = {({ const Value t123210[] = {TX(8364)}; call(G.run2_740, undefined, t123210, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t123208, NM(117), SITE(78232), t123209, uint32_t(4)); }); });
(void)({ const Value t123211 = P15_58460; ({ const Value t123212[] = {({ const Value t123213[] = {TX(8365)}; call(G.shut_739, undefined, t123213, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123211, NM(127), SITE(78233), t123212, uint32_t(4)); }); });
(void)({ const Value t123214 = P15_58460; ({ const Value t123215[] = {({ const Value t123216[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123216, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123214, NM(116), SITE(78234), t123215, uint32_t(2)); }); });
(void)({ const Value t123217 = P15_58460; ({ const Value t123218[] = {({ const Value t123219[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123219, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t123217, NM(117), SITE(78235), t123218, uint32_t(4)); }); });
(void)({ const Value t123220 = P15_58460; ({ const Value t123221[] = {({ const Value t123222[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t123222, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123220, NM(116), SITE(78236), t123221, uint32_t(2)); }); });
Value G23_58462 = ({ const Value t123223[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t123223, uint32_t(5)); });
(void)({ const Value t123224 = P15_58460; ({ const Value t123225[] = {G23_58462, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123224, NM(116), SITE(78237), t123225, uint32_t(2)); }); });
(void)({ const Value t123226 = P15_58460; ({ const Value t123227[] = {G23_58462, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t123226, NM(127), SITE(78238), t123227, uint32_t(4)); }); });
(void)({ const Value t123228 = P15_58460; ({ const Value t123229[] = {G23_58462, Value(0.3), TX(70), Value(0.7)}; invoke(t123228, NM(117), SITE(78239), t123229, uint32_t(4)); }); });
for (Walk t123230(listed({Value((-1.0)), Value(1.0)})); t123230.next();) { Value k_58463 = t123230.now();
for (Walk t123231(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t123231.next();) { const Value t123232 = listOf(t123231.now()); Value x_58464 = element(t123232, 0.0); Value y_58465 = element(t123232, 1.0); Value c2_58466 = element(t123232, 2.0);
{
(void)({ const Value t123233 = P15_58460; ({ const Value t123234[] = {({ const Value t123235[] = {Value((1.0 + (num(k_58463) * num(x_58464)))), y_58465, Value(1.05)}; call(G.ov4_741, undefined, t123235, uint32_t(3)); }), c2_58466}; invoke(t123233, NM(116), SITE(78240), t123234, uint32_t(2)); }); });
(void)({ const Value t123236 = P15_58460; ({ const Value t123237[] = {({ const Value t123238[] = {Value((1.0 + (num(k_58463) * num(x_58464)))), y_58465, Value(1.05)}; call(G.ov4_741, undefined, t123238, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t123236, NM(117), SITE(78241), t123237, uint32_t(4)); }); });
}
}
}
(void)({ const Value t123239[] = {P15_58460, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t123239, uint32_t(7)); });
(void)({ const Value t123240 = P15_58460; ({ const Value t123241[] = {({ const Value t123242[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123242, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123240, NM(116), SITE(78242), t123241, uint32_t(2)); }); });
(void)({ const Value t123243 = P15_58460; ({ const Value t123244[] = {({ const Value t123245[] = {TX(8366)}; call(G.shut_739, undefined, t123245, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t123243, NM(127), SITE(78243), t123244, uint32_t(4)); }); });
(void)({ const Value t123246 = P15_58460; ({ const Value t123247[] = {TX(8367), Value(0.4), TX(70), Value(0.8)}; invoke(t123246, NM(117), SITE(78244), t123247, uint32_t(4)); }); });
(void)({ const Value t123248 = P15_58460; ({ const Value t123249[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t123248, NM(117), SITE(78245), t123249, uint32_t(4)); }); });
(void)({ const Value t123250 = P15_58460; ({ const Value t123251[] = {({ const Value t123252[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123252, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123250, NM(116), SITE(78246), t123251, uint32_t(2)); }); });
(void)({ const Value t123253 = P15_58460; ({ const Value t123254[] = {({ const Value t123255[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123255, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t123253, NM(117), SITE(78247), t123254, uint32_t(4)); }); });
(void)({ const Value t123256 = P15_58460; ({ const Value t123257[] = {({ const Value t123258[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t123258, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t123256, NM(117), SITE(78248), t123257, uint32_t(4)); }); });
(void)({ const Value t123259 = P15_58460; ({ const Value t123260[] = {TX(8369), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t123259, NM(117), SITE(78249), t123260, uint32_t(4)); }); });
{ double i_58467 = 0.0;
for (; (i_58467 < 4.0); (i_58467 = (i_58467 + 1.0))) {
for (Walk t123262(listed({Value(44.4), Value(49.0)})); t123262.next();) { Value x_58468 = t123262.now();
{
Value y_58469 = ({ const Value t123263[] = {Value(((-22.6) - (i_58467 * 1.55)))}; call(G.R_733, undefined, t123263, uint32_t(1)); });
(void)({ const Value t123264 = P15_58460; ({ const Value t123265[] = {({ const Value t123266[] = {Value((num(x_58468) - 1.0)), Value((num(y_58469) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123266, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t123264, NM(116), SITE(78250), t123265, uint32_t(3)); }); });
(void)({ const Value t123267 = P15_58460; ({ const Value t123268[] = {({ const Value t123269[] = {add(x_58468, Value(1.7)), y_58469, Value(0.25)}; call(G.ov4_741, undefined, t123269, uint32_t(3)); }), (truthy(i_58467) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123267, NM(116), SITE(78251), t123268, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123270 = P15_58460; ({ const Value t123271[] = {({ const Value t123272[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123272, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123270, NM(116), SITE(78252), t123271, uint32_t(2)); }); });
(void)({ const Value t123273 = P15_58460; ({ const Value t123274[] = {({ const Value t123275[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123275, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123273, NM(127), SITE(78253), t123274, uint32_t(4)); }); });
(void)({ const Value t123276 = P15_58460; ({ const Value t123277[] = {({ const Value t123278[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123278, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123276, NM(117), SITE(78254), t123277, uint32_t(4)); }); });
(void)({ const Value t123279 = P15_58460; ({ const Value t123280[] = {({ const Value t123281[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123281, uint32_t(5)); }), TX(70)}; invoke(t123279, NM(116), SITE(78255), t123280, uint32_t(2)); }); });
(void)({ const Value t123282 = P15_58460; ({ const Value t123283[] = {({ const Value t123284[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123284, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123282, NM(117), SITE(78256), t123283, uint32_t(4)); }); });
(void)({ const Value t123285 = P15_58460; ({ const Value t123286[] = {({ const Value t123287[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123287, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123285, NM(116), SITE(78257), t123286, uint32_t(3)); }); });
(void)({ const Value t123288 = P15_58460; ({ const Value t123289[] = {({ const Value t123290[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123290, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123288, NM(116), SITE(78258), t123289, uint32_t(2)); }); });
(void)({ const Value t123291 = P15_58460; ({ const Value t123292[] = {({ const Value t123293[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123293, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123291, NM(116), SITE(78259), t123292, uint32_t(2)); }); });
{ double i_58470 = 0.0;
for (; (i_58470 < 5.0); (i_58470 = (i_58470 + 1.0))) {
(void)({ const Value t123295 = P15_58460; ({ const Value t123296[] = {({ const Value t123297[] = {Value((39.7 + (i_58470 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123297, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123295, NM(116), SITE(78260), t123296, uint32_t(2)); }); });
} }
{ double i_58471 = 0.0;
for (; (i_58471 < 5.0); (i_58471 = (i_58471 + 1.0))) {
{
(void)({ const Value t123299 = P15_58460; ({ const Value t123300[] = {({ const Value t123301[] = {Value((35.2 + (i_58471 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123301, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123299, NM(116), SITE(78261), t123300, uint32_t(2)); }); });
(void)({ const Value t123302 = P15_58460; ({ const Value t123303[] = {glue({TX(89), Value((36.1 + (i_58471 * 3.75))), TX(8370)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123302, NM(117), SITE(78262), t123303, uint32_t(4)); }); });
}
} }
(void)({ const Value t123304 = P15_58460; ({ const Value t123305[] = {({ const Value t123306[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123306, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123304, NM(116), SITE(78263), t123305, uint32_t(2)); }); });
for (Walk t123307(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123307.next();) { const Value t123308 = listOf(t123307.now()); Value y_58472 = element(t123308, 0.0); Value x_58473 = element(t123308, 1.0); Value c2_58474 = element(t123308, 2.0);
{
(void)({ const Value t123309 = P15_58460; ({ const Value t123310[] = {glue({TX(8371), y_58472, TX(8372)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123309, NM(117), SITE(78264), t123310, uint32_t(3)); }); });
(void)({ const Value t123311 = P15_58460; ({ const Value t123312[] = {({ const Value t123313[] = {x_58473, Value((num(y_58472) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123313, uint32_t(5)); }), c2_58474, Value(0.85)}; invoke(t123311, NM(116), SITE(78265), t123312, uint32_t(3)); }); });
}
}
(void)({ const Value t123314 = P15_58460; ({ const Value t123315[] = {({ const Value t123316[] = {TX(8373)}; call(G.shut_739, undefined, t123316, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123314, NM(116), SITE(78266), t123315, uint32_t(2)); }); });
(void)({ const Value t123317 = P15_58460; ({ const Value t123318[] = {({ const Value t123319[] = {TX(8374)}; call(G.shut_739, undefined, t123319, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123317, NM(116), SITE(78267), t123318, uint32_t(2)); }); });
(void)({ const Value t123320 = P15_58460; ({ const Value t123321[] = {TX(8375), Value(1.3), TX(128)}; invoke(t123320, NM(117), SITE(78268), t123321, uint32_t(3)); }); });
(void)({ const Value t123322 = P15_58460; ({ const Value t123323[] = {({ const Value t123324[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123324, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123322, NM(116), SITE(78269), t123323, uint32_t(2)); }); });
(void)({ const Value t123325 = P15_58460; ({ const Value t123326[] = {({ const Value t123327[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123327, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123325, NM(127), SITE(78270), t123326, uint32_t(4)); }); });
return undefined;
}
// tyre2 27427
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58756 = c[0]; Value r4_58757 = c[1]; Value w_58758 = c[2]; Value t126202 = c[3]; if (t126202.undef()) t126202 = Value(1.0); Value kind3_58759 = t126202; 
double a2_58760 = (num(w_58758) / 2.0); double k_58761 = (num(w_58758) * (equal(kind3_58759, Value(3.0)) ? 0.3 : 0.5)); Value d_58762 = glue({TX(89), Value((-a2_58760)), TX(1), Value(k_58761), TX(90), Value((-a2_58760)), TX(8891), Value(a2_58760), TX(484), Value(a2_58760), TX(1), Value(k_58761), TX(7683), ({ const Value t126203[] = {Value(((2.0 * num(r4_58757)) - k_58761))}; call(G.R2_778, undefined, t126203, uint32_t(1)); }), TX(90), Value(a2_58760), TX(1), Value((2.0 * num(r4_58757))), TX(160), Value((2.0 * num(r4_58757))), TX(90), Value((-a2_58760)), TX(1), Value((2.0 * num(r4_58757))), TX(67), Value((-a2_58760)), TX(1), ({ const Value t126204[] = {Value(((2.0 * num(r4_58757)) - k_58761))}; call(G.R2_778, undefined, t126204, uint32_t(1)); }), TX(91)});
(void)({ const Value t126205 = P15_58756; ({ const Value t126206[] = {d_58762, TX(154)}; invoke(t126205, NM(116), SITE(79258), t126206, uint32_t(2)); }); });
(void)({ const Value t126207 = P15_58756; ({ const Value t126208[] = {d_58762, Value((-a2_58760)), Value(a2_58760), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t126207, NM(131), SITE(79259), t126208, uint32_t(4)); }); });
(void)({ const Value t126209 = P15_58756; ({ const Value t126210[] = {d_58762, Value(0.0), Value((2.0 * num(r4_58757))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t126209, NM(127), SITE(79260), t126210, uint32_t(4)); }); });

if (equal(kind3_58759, Value(1.0))) {
{ double y_58765 = 4.0; double n3_58766 = 0.0;
for (; ({ double t126212 = y_58765; (t126212 < ((2.0 * num(r4_58757)) - 9.0)); }); (void)(y_58765 = (y_58765 + 11.0)), (n3_58766 = (n3_58766 + 1.0))) {
{
double s2_58767 = (truthy(Jmod(n3_58766, 2.0)) ? (-1.0) : 1.0); double q2_58768 = ((a2_58760 * s2_58767) * f8812(y_58765, r4_58757));
(void)({ const Value t126213 = P15_58756; ({ const Value t126214[] = {glue({TX(89), ({ const Value t126215[] = {Value((q2_58768 * 0.86))}; call(G.R2_778, undefined, t126215, uint32_t(1)); }), TX(1), Value(y_58765), TX(69), ({ const Value t126216[] = {Value((q2_58768 * 0.42))}; call(G.R2_778, undefined, t126216, uint32_t(1)); }), TX(1), Value((y_58765 + 7.0)), TX(69), ({ const Value t126217[] = {Value((q2_58768 * 0.56))}; call(G.R2_778, undefined, t126217, uint32_t(1)); }), TX(1), Value((y_58765 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126213, NM(117), SITE(79261), t126214, uint32_t(4)); }); });
(void)({ const Value t126218 = P15_58756; ({ const Value t126219[] = {glue({TX(89), ({ const Value t126220[] = {Value(((-q2_58768) * 0.8))}; call(G.R2_778, undefined, t126220, uint32_t(1)); }), TX(1), Value((y_58765 + 4.0)), TX(69), ({ const Value t126221[] = {Value(((-q2_58768) * 0.3))}; call(G.R2_778, undefined, t126221, uint32_t(1)); }), TX(1), Value((y_58765 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126218, NM(117), SITE(79262), t126219, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58759, Value(2.0))) {
{
for (Walk t126222(listed({Value(0.18), Value(0.5)})); t126222.next();) { Value x_58769 = t126222.now();
(void)({ const Value t126223 = P15_58756; ({ const Value t126224[] = {glue({TX(89), ({ const Value t126225[] = {Value((a2_58760 * num(x_58769)))}; call(G.R2_778, undefined, t126225, uint32_t(1)); }), TX(1), ({ const Value t126226[] = {Value((k_58761 * 0.25))}; call(G.R2_778, undefined, t126226, uint32_t(1)); }), TX(7683), ({ const Value t126227[] = {Value(((2.0 * num(r4_58757)) - (k_58761 * 0.25)))}; call(G.R2_778, undefined, t126227, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t126223, NM(128), SITE(79263), t126224, uint32_t(4)); }); });
}
{ double y_58770 = 5.0;
for (; ({ double t126229 = y_58770; (t126229 < ((2.0 * num(r4_58757)) - 5.0)); }); (void)(y_58770 = (y_58770 + 4.0))) {
(void)({ const Value t126230 = P15_58756; ({ const Value t126231[] = {glue({TX(89), ({ const Value t126232[] = {Value((a2_58760 * 0.56))}; call(G.R2_778, undefined, t126232, uint32_t(1)); }), TX(1), Value(y_58770), TX(69), ({ const Value t126233[] = {Value((a2_58760 * 0.9))}; call(G.R2_778, undefined, t126233, uint32_t(1)); }), TX(1), Value((y_58770 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t126230, NM(128), SITE(79264), t126231, uint32_t(4)); }); });
} }
}
} else {
{ double y_58771 = 1.0; double n3_58772 = 0.0;
for (; ({ double t126235 = y_58771; (t126235 < ((2.0 * num(r4_58757)) - 2.0)); }); (void)(y_58771 = (y_58771 + 4.2)), (n3_58772 = (n3_58772 + 1.0))) {
{
(void)({ const Value t126236 = P15_58756; ({ const Value t126237[] = {({ const Value t126238[] = {Value((truthy(Jmod(n3_58772, 2.0)) ? 0.0 : (num(w_58758) * 0.1))), ({ const Value t126239[] = {Value(y_58771)}; call(G.R2_778, undefined, t126239, uint32_t(1)); }), Value((truthy(Jmod(n3_58772, 2.0)) ? (num(w_58758) * 0.16) : (num(w_58758) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t126238, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t126236, NM(129), SITE(79265), t126237, uint32_t(2)); }); });
(void)({ const Value t126240 = P15_58756; ({ const Value t126241[] = {({ const Value t126242[] = {Value((num(w_58758) * 0.34)), ({ const Value t126243[] = {Value((y_58771 + 1.2))}; call(G.R2_778, undefined, t126243, uint32_t(1)); }), Value((num(w_58758) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t126242, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t126240, NM(129), SITE(79266), t126241, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// draw 29387
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59193 = c[0]; 
(void)({ const Value t128740 = P15_59193; ({ const Value t128741[] = {({ const Value t128742[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128742, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128740, NM(117), SITE(80234), t128741, uint32_t(4)); }); });
(void)({ const Value t128743 = P15_59193; ({ const Value t128744[] = {({ const Value t128745[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128745, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128743, NM(117), SITE(80235), t128744, uint32_t(4)); }); });
for (Walk t128746(listed({Value(1.0), Value((-1.0))})); t128746.next();) { Value s2_59194 = t128746.now();
{
Value S44_59195 = glue({TX(89), Value((num(s2_59194) * 3.0)), TX(9395), Value((num(s2_59194) * 7.0)), TX(9396), Value((num(s2_59194) * 12.0)), TX(9397), Value((num(s2_59194) * 18.4)), TX(9398), Value((num(s2_59194) * 18.8)), TX(9399), Value((num(s2_59194) * 12.0)), TX(9400), Value((num(s2_59194) * 7.0)), TX(9401), Value((num(s2_59194) * 3.0)), TX(9402)});
(void)({ const Value t128747 = P15_59193; ({ const Value t128748[] = {S44_59195, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128747, NM(116), SITE(80236), t128748, uint32_t(2)); }); });
(void)({ const Value t128749 = P15_59193; ({ const Value t128750[] = {glue({TX(89), Value((num(s2_59194) * 4.0)), TX(9403), Value((num(s2_59194) * 8.0)), TX(9404), Value((num(s2_59194) * 12.0)), TX(9405), Value((num(s2_59194) * 17.6)), TX(9406)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128749, NM(117), SITE(80237), t128750, uint32_t(4)); }); });
(void)({ const Value t128751 = P15_59193; ({ const Value t128752[] = {S44_59195, Value(0.3), TX(70), Value(0.7)}; invoke(t128751, NM(117), SITE(80238), t128752, uint32_t(4)); }); });
}
}
(void)({ const Value t128753 = P15_59193; ({ const Value t128754[] = {({ const Value t128755[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128755, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128753, NM(116), SITE(80239), t128754, uint32_t(2)); }); });
(void)({ const Value t128756 = P15_59193; ({ const Value t128757[] = {({ const Value t128758[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128758, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128756, NM(117), SITE(80240), t128757, uint32_t(4)); }); });
(void)({ const Value t128759 = P15_59193; ({ const Value t128760[] = {({ const Value t128761[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128761, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128759, NM(117), SITE(80241), t128760, uint32_t(4)); }); });
(void)({ const Value t128762 = P15_59193; ({ const Value t128763[] = {({ const Value t128764[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128764, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128762, NM(127), SITE(80242), t128763, uint32_t(4)); }); });
return undefined;
}
// front 33578
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60319 = c[0]; 
(void)({ const Value t136004 = P15_60319; ({ const Value t136005[] = {({ const Value t136006[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t136006, uint32_t(4)); }), TX(70)}; invoke(t136004, NM(116), SITE(83046), t136005, uint32_t(2)); }); });
(void)({ const Value t136007 = P15_60319; ({ const Value t136008[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t136007, NM(150), SITE(83047), t136008, uint32_t(3)); }); });
(void)({ const Value t136009 = P15_60319; ({ const Value t136010[] = {({ const Value t136011[] = {G.E55f_897}; call(G.half_737, undefined, t136011, uint32_t(1)); })}; invoke(t136009, NM(116), SITE(83048), t136010, uint32_t(1)); }); });
(void)({ const Value t136012 = P15_60319; ({ const Value t136013[] = {({ const Value t136014[] = {G.E55f_897}; call(G.half_737, undefined, t136014, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t136012, NM(127), SITE(83049), t136013, uint32_t(4)); }); });
(void)({ const Value t136015[] = {P15_60319, get(get(P15_60319, NM(171), SITE(83050)), NM(328), SITE(83051)), Value(function(w9076, "", 0, {P15_60319}, 2))}; call(G.dress2_747, undefined, t136015, uint32_t(3)); });
if (truthy(({ const Value t136016[] = {P15_60319}; call(G.LIT2_752, undefined, t136016, uint32_t(1)); }))) {
{
(void)({ const Value t136017 = P15_60319; ({ const Value t136018[] = {({ const Value t136019[] = {TX(10824)}; call(G.shut_739, undefined, t136019, uint32_t(1)); }), TX(70)}; invoke(t136017, NM(129), SITE(83052), t136018, uint32_t(2)); }); });
(void)({ const Value t136020[] = {P15_60319, get(get(P15_60319, NM(171), SITE(83053)), NM(328), SITE(83054)), Value(function(w9077, "", 0, {P15_60319}, 2))}; call(G.dress2_747, undefined, t136020, uint32_t(3)); });
(void)({ const Value t136021 = P15_60319; ({ const Value t136022[] = {TX(117), ({ const Value t136023[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t136023, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t136021, NM(133), SITE(83055), t136022, uint32_t(3)); }); });
(void)({ const Value t136024 = P15_60319; ({ const Value t136025[] = {({ const Value t136026[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t136026, uint32_t(5)); }), Value(0.8), TX(129), Value(0.9)}; invoke(t136024, NM(128), SITE(83056), t136025, uint32_t(4)); }); });
}
} else {
(void)({ Value t136028; t136028 = ({ const Value t136029 = get(get(P15_60319, NM(171), SITE(83057)), NM(742), SITE(83058)); if (t136029.none()) goto L136027; ({ const Value t136030[] = {made(SHAPE(1463), {TX(117), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t136029, NM(2), SITE(83059), t136030, uint32_t(1)); }); }); L136027: t136028; });
}
(void)({ const Value t136031 = P15_60319; ({ const Value t136032[] = {({ const Value t136033[] = {TX(10825)}; call(G.half_737, undefined, t136033, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t136031, NM(116), SITE(83060), t136032, uint32_t(2)); }); });
for (Walk t136034(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t136034.next();) { Value y_60320 = t136034.now();
(void)({ const Value t136035 = P15_60319; ({ const Value t136036[] = {glue({TX(10826), y_60320, TX(10827)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t136035, NM(117), SITE(83061), t136036, uint32_t(4)); }); });
}
(void)({ const Value t136037[] = {P15_60319, get(get(P15_60319, NM(171), SITE(83062)), NM(328), SITE(83063)), Value(function(w9078, "", 0, {P15_60319}, 2))}; call(G.dress2_747, undefined, t136037, uint32_t(3)); });
(void)({ const Value t136038 = P15_60319; ({ const Value t136039[] = {TX(143), ({ const Value t136040[] = {TX(10828)}; call(G.shut_739, undefined, t136040, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t136038, NM(133), SITE(83064), t136039, uint32_t(3)); }); });
(void)({ const Value t136041 = P15_60319; ({ const Value t136042[] = {({ const Value t136043[] = {TX(10828)}; call(G.shut_739, undefined, t136043, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t136041, NM(135), SITE(83065), t136042, uint32_t(4)); }); });
(void)({ const Value t136044 = P15_60319; ({ const Value t136045[] = {({ const Value t136046[] = {TX(10829)}; call(G.run2_740, undefined, t136046, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136044, NM(128), SITE(83066), t136045, uint32_t(4)); }); });
(void)({ const Value t136047 = P15_60319; ({ const Value t136048[] = {({ const Value t136049[] = {TX(10830)}; call(G.half_737, undefined, t136049, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t136047, NM(127), SITE(83067), t136048, uint32_t(4)); }); });
(void)({ const Value t136050[] = {P15_60319, get(get(P15_60319, NM(171), SITE(83068)), NM(328), SITE(83069)), Value(function(w9079, "", 0, {P15_60319}, 2))}; call(G.dress2_747, undefined, t136050, uint32_t(3)); });
(void)({ const Value t136051 = P15_60319; ({ const Value t136052[] = {({ const Value t136053[] = {TX(10831)}; call(G.half_737, undefined, t136053, uint32_t(1)); }), TX(70)}; invoke(t136051, NM(116), SITE(83070), t136052, uint32_t(2)); }); });
for (Walk t136054(listed({Value(47.2), Value(49.8), Value(52.4)})); t136054.next();) { Value y_60323 = t136054.now();
(void)({ const Value t136055 = P15_60319; ({ const Value t136056[] = {glue({TX(9136), y_60323, TX(10832)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t136055, NM(117), SITE(83071), t136056, uint32_t(4)); }); });
}
(void)({ const Value t136057 = P15_60319; ({ const Value t136058[] = {TX(143), ({ const Value t136059[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t136059, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t136057, NM(133), SITE(83072), t136058, uint32_t(3)); }); });
(void)({ const Value t136060 = P15_60319; ({ const Value t136061[] = {({ const Value t136062[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t136062, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t136060, NM(135), SITE(83073), t136061, uint32_t(4)); }); });
(void)({ const Value t136063 = P15_60319; ({ const Value t136064[] = {({ const Value t136065[] = {TX(10831)}; call(G.half_737, undefined, t136065, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136063, NM(117), SITE(83074), t136064, uint32_t(4)); }); });
(void)({ const Value t136066 = P15_60319; ({ const Value t136067[] = {({ const Value t136068[] = {TX(10833)}; call(G.half_737, undefined, t136068, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.7), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.24)})})}; invoke(t136066, NM(127), SITE(83075), t136067, uint32_t(4)); }); });
(void)({ const Value t136069 = P15_60319; ({ const Value t136070[] = {({ const Value t136071[] = {TX(10834)}; call(G.half_737, undefined, t136071, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136069, NM(116), SITE(83076), t136070, uint32_t(3)); }); });
for (Walk t136072(listed({Value((-43.0)), Value(43.0)})); t136072.next();) { Value x_60324 = t136072.now();
{
(void)({ const Value t136073 = P15_60319; ({ const Value t136074[] = {({ const Value t136075[] = {Value((num(x_60324) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t136075, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t136073, NM(116), SITE(83077), t136074, uint32_t(2)); }); });
(void)({ const Value t136076 = P15_60319; ({ const Value t136077[] = {({ const Value t136078[] = {Value((num(x_60324) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t136078, uint32_t(5)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t136076, NM(117), SITE(83078), t136077, uint32_t(4)); }); });
}
}
(void)({ const Value t136079 = P15_60319; ({ const Value t136080[] = {({ const Value t136081[] = {TX(10835)}; call(G.half_737, undefined, t136081, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136079, NM(127), SITE(83079), t136080, uint32_t(4)); }); });
(void)({ const Value t136082 = P15_60319; ({ const Value t136083[] = {({ const Value t136084[] = {TX(10836)}; call(G.arch_738, undefined, t136084, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136082, NM(117), SITE(83080), t136083, uint32_t(4)); }); });
(void)({ const Value t136085 = P15_60319; ({ const Value t136086[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t136085, NM(136), SITE(83081), t136086, uint32_t(4)); }); });
(void)({ const Value t136087 = P15_60319; ({ const Value t136088[] = {({ const Value t136089[] = {TX(10837)}; call(G.run2_740, undefined, t136089, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t136087, NM(128), SITE(83082), t136088, uint32_t(4)); }); });
return undefined;
}
// function 34446
Value w9113(const Call& c) { (void)c;   const Value h4_60520 = c.fn->held_()[0];  Value n3_60521 = c[0]; 
return ({ const Value t137747[] = {({ const Value t137748 = h4_60520; ({ const Value t137749[] = {n3_60521, add(n3_60521, Value(2.0))}; invoke(t137748, NM(74), SITE(83639), t137749, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83638)), undefined, t137747, uint32_t(2)); });
}
// door 37142
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61637 = c[0]; 
Value I2_61638 = TX(11568);
(void)({ const Value t141858 = D11_61637; ({ const Value t141859[] = {I2_61638, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141858, NM(116), SITE(85220), t141859, uint32_t(2)); }); });
(void)({ const Value t141860 = D11_61637; ({ const Value t141861[] = {I2_61638, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141860, NM(48), SITE(85221), t141861, uint32_t(4)); }); });
for (Walk t141862(listed({Value(20.0), Value(36.0), Value(52.0)})); t141862.next();) { Value b_61639 = t141862.now();
(void)({ const Value t141863 = D11_61637; ({ const Value t141864[] = {listed({listed({b_61639, Value(8.6)}), listed({Value((num(b_61639) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141863, NM(117), SITE(85222), t141864, uint32_t(4)); }); });
}
(void)({ const Value t141865 = D11_61637; ({ const Value t141866[] = {TX(11569), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141865, NM(116), SITE(85223), t141866, uint32_t(4)); }); });
(void)({ const Value t141867 = D11_61637; ({ const Value t141868[] = {TX(11570), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141867, NM(117), SITE(85224), t141868, uint32_t(5)); }); });
(void)({ const Value t141869 = D11_61637; ({ const Value t141870[] = {({ const Value t141871 = D11_61637; ({ const Value t141872[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141871, NM(476), SITE(85225), t141872, uint32_t(5)); }); }), TX(70)}; invoke(t141869, NM(116), SITE(85226), t141870, uint32_t(2)); }); });
(void)({ const Value t141873 = D11_61637; ({ const Value t141874[] = {({ const Value t141875 = D11_61637; ({ const Value t141876[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141875, NM(476), SITE(85227), t141876, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141873, NM(116), SITE(85228), t141874, uint32_t(4)); }); });
(void)({ const Value t141877 = D11_61637; ({ const Value t141878[] = {TX(11571), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141877, NM(117), SITE(85229), t141878, uint32_t(4)); }); });
(void)({ const Value t141879 = D11_61637; ({ const Value t141880[] = {TX(11572), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141879, NM(116), SITE(85230), t141880, uint32_t(2)); }); });
(void)({ const Value t141881[] = {D11_61637, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141881, uint32_t(4)); });
return undefined;
}
// paneOf 37575
Value w9371(const Call& c) { Globals& G = *now_; (void)c;     Value i_61768 = c[0]; 
Value p_61769 = ({ const Value t142251 = G.kept6_982; ({ const Value t142252[] = {i_61768}; invoke(t142251, NM(75), SITE(85439), t142252, uint32_t(1)); }); });
if (({ Value t142253 = p_61769; equal(t142253, ({ 0.0; undefined; })); })) {
(void)({ const Value t142254 = G.kept6_982; ({ const Value t142255[] = {i_61768, (p_61769 = (truthy(({ const Value t142261 = ({ const Value t142257 = element(G.PANES_978, i_61768); !truthy(t142257) ? t142257 : element(G.SIDES_971, i_61768); }); !truthy(t142261) ? t142261 : ({ Value t142259; t142259 = ({ const Value t142260 = element(G.ENDS_940, i_61768); if (t142260.none()) goto L142258; get(t142260, NM(1578), SITE(85440)); }); L142258: t142259; }); })) ? ({ const Value t142256[] = {i_61768, element(G.PANES_978, i_61768)}; construct(G.Pane_981, t142256, uint32_t(2)); }) : null))}; invoke(t142254, NM(76), SITE(85441), t142255, uint32_t(2)); }); });
}
return p_61769;
}
// mirrored 37852
Value w9408(const Call& c) { (void)c;     Value t_61857 = c[0]; Value X_61858 = c[1]; Value W9_61859 = c[2]; 
return Value(((num(({ Value t142379 = get(t_61857, NM(60), SITE(85532)); add(t142379, get(t_61857, NM(129), SITE(85533))); })) - num(X_61858)) - num(W9_61859)));
}
// high4 38668
Value w9482(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62140 = c[0]; 
return ({ const Value t142908 = self; ({ const Value t142909[] = {X_62140}; invoke(t142908, NM(227), SITE(85913), t142909, uint32_t(1)); }); });
}
// function 38794
Value w9499(const Call& c) { (void)c;   const Value css12_62214 = c.fn->held_()[0]; const Value lit8_62209 = c.fn->held_()[1]; const Value step5_62253 = c.fn->held_()[2]; const Value K2_62211 = c.fn->held_()[3]; const Value q2_62210 = c.fn->held_()[4];  Value v_62259 = c[0]; 
return ({ const Value t143039[] = {({ const Value t143040[] = {v_62259, step5_62253}; call(lit8_62209, undefined, t143040, uint32_t(2)); }), Value(({ Value t143041 = get(K2_62211, NM(1410), SITE(86043)); (num(t143041) * (1.0 - (0.4 * num(q2_62210)))); }))}; call(css12_62214, undefined, t143039, uint32_t(2)); });
}
// function 38868
Value w9512(const Call& c) { (void)c;   const Value edge8_62278 = c.fn->held_()[0]; const Value o_62260 = c.fn->held_()[1]; const bool hedge_62283 = truthy(c.fn->held_()[2]); const Value seed2_62280 = c.fn->held_()[3]; const double st6_62289 = num(c.fn->held_()[4]); const Value q2_62265 = c.fn->held_()[5]; const Value c2_62267 = c.fn->held_()[6]; const Value PX_62272 = c.fn->held_()[7]; const Value PY_62273 = c.fn->held_()[8]; const Value high4_62279 = c.fn->held_()[9];  Value X_62315 = c[0]; Value n3_62316 = c[1]; 
return ({ double t143136 = f9503(X_62315, edge8_62278, o_62260); f9506(X_62315, t143136, f9505(X_62315, 1.0, o_62260, hedge_62283, seed2_62280, st6_62289, q2_62265), n3_62316, c2_62267, PX_62272, PY_62273, high4_62279); });
}
// function 39325
Value w9542(const Call& c) { (void)c;   const Value X_62428 = c.fn->held_()[0];  Value q2_62429 = c[0]; 
return Value(((equal(get(q2_62429, NM(83), SITE(86215)), TX(492)) && less(X_62428, get(q2_62429, NM(103), SITE(86216)), 1)) && less(X_62428, get(q2_62429, NM(101), SITE(86217)), 0)));
}
// VINES 40780
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62860 = c[0]; 
Value go4_62861 = ({ const Value t144301[] = {doy_62860, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t144301, uint32_t(3)); }); Value off3_62862 = ({ const Value t144302[] = {doy_62860, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t144302, uint32_t(3)); }); double up6_62863 = ({ Value t144304 = ({ const Value t144303[] = {doy_62860, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t144303, uint32_t(3)); }); (num(t144304) * (1.0 - num(off3_62862))); }); Value l_62864 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62865 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9617, "", 1, {l_62864, g_62865, go4_62861, Value(up6_62863)}, 2));
}
// r 41678
Value w9708(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63313 = c.fn->held_()[0]; const Value e_63315 = c.fn->held_()[1];  Value q2_63317 = c[0]; 
return ({ const Value t145379[] = {get(i_63313, NM(492), SITE(87631)), e_63315, q2_63317}; call(G.hash_268, undefined, t145379, uint32_t(3)); });
}
// inIndia 42144
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value w_63559 = c[0]; Value i_63560 = c[1]; 
return Value((equal(get(get(w_63559, NM(104), SITE(88059)), NM(80), SITE(88060)), TX(509)) && equal(({ const Value t146022[] = {w_63559, get(i_63560, NM(103), SITE(88061))}; call(G.peopleAt_991, undefined, t146022, uint32_t(2)); }), TX(1293))));
}
// function 42382
Value w9806(const Call& c) { (void)c;     Value y_63758 = c[0]; 
return listed({listed({Value((-9.0)), y_63758}), listed({Value((-3.2)), y_63758})});
}
// gasometer 44708
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64802 = c[0]; Value i_64803 = c[1]; Value T6_64804 = c[2]; 
Value P15_64805 = f477(K2_64802, T6_64804, made(SHAPE(1531), {Value(1.0)})); bool big4_64806 = less(({ const Value t149641 = T6_64804; ({ const Value t149642[] = {Value(1.0)}; invoke(t149641, NM(61), SITE(90589), t149642, uint32_t(1)); }); }), Value(0.6), 0); double w_64807 = (big4_64806 ? 68.0 : 45.0); double h4_64808 = (big4_64806 ? 112.0 : 66.0); Value q2_64809 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149643 = P15_64805; ({ const Value t149644[] = {Value(((-w_64807) / 2.0)), Value(0.0), Value(w_64807), Value(h4_64808), q2_64809}; invoke(t149643, NM(570), SITE(90590), t149644, uint32_t(5)); }); });
(void)({ const Value t149645 = P15_64805; ({ const Value t149646[] = {listed({listed({Value(((-w_64807) / 2.0)), Value(h4_64808)}), listed({Value(((-w_64807) * 0.3)), Value((h4_64808 + (w_64807 * 0.07)))}), listed({Value((w_64807 * 0.3)), Value((h4_64808 + (w_64807 * 0.07)))}), listed({Value((w_64807 / 2.0)), Value(h4_64808)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149645, NM(562), SITE(90591), t149646, uint32_t(2)); }); });
Value l_64810 = Value(array());
{ double e_64811 = 1.0;
for (; (e_64811 < 10.0); (e_64811 = (e_64811 + 1.0))) {
{
double a2_64812 = (((-std::cos(((e_64811 / 10.0) * M_PI))) * w_64807) / 2.0);
(void)({ const Value t149648 = l_64810; ({ const Value t149649[] = {listed({listed({Value(a2_64812), Value(0.0)}), listed({Value(a2_64812), Value(h4_64808)})})}; invoke(t149648, NM(2), SITE(90592), t149649, uint32_t(1)); }); });
}
} }
{ double e_64813 = 1.0;
for (; (e_64813 < 8.0); (e_64813 = (e_64813 + 1.0))) {
(void)({ const Value t149651 = l_64810; ({ const Value t149652[] = {listed({listed({Value(((-w_64807) / 2.0)), Value(((h4_64808 * e_64813) / 8.0))}), listed({Value((w_64807 / 2.0)), Value(((h4_64808 * e_64813) / 8.0))})})}; invoke(t149651, NM(2), SITE(90593), t149652, uint32_t(1)); }); });
} }
(void)({ const Value t149653 = P15_64805; ({ const Value t149654[] = {l_64810, ({ const Value t149655 = K2_64802; ({ const Value t149656[] = {({ const Value t149657 = K2_64802; ({ const Value t149658[] = {get(get(K2_64802, NM(207), SITE(90594)), NM(104), SITE(90595)), G.BLACK3_1158, Value(0.4)}; invoke(t149657, NM(556), SITE(90596), t149658, uint32_t(3)); }); }), Value(0.32)}; invoke(t149655, NM(555), SITE(90597), t149656, uint32_t(2)); }); }), Value(0.7)}; invoke(t149653, NM(210), SITE(90598), t149654, uint32_t(3)); }); });
(void)({ const Value t149659 = P15_64805; ({ const Value t149660[] = {Value(((w_64807 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1159}; invoke(t149659, NM(476), SITE(90599), t149660, uint32_t(5)); }); });
(void)({ const Value t149661 = P15_64805; ({ const Value t149662[] = {Value(((w_64807 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64803, NM(492), SITE(90600))}; invoke(t149661, NM(569), SITE(90601), t149662, uint32_t(9)); }); });
{ double e_64814 = 0.0;
for (; (e_64814 < 9.0); (e_64814 = (e_64814 + 1.0))) {
(void)({ const Value t149664 = P15_64805; ({ const Value t149665[] = {Value((((e_64814 - 4.0) * w_64807) / 9.0)), Value((h4_64808 + (w_64807 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64814 * 0.02)))}; invoke(t149664, NM(133), SITE(90602), t149665, uint32_t(6)); }); });
} }
(void)({ const Value t149666 = P15_64805; ({ const Value t149667[] = {Value(0.0), Value((h4_64808 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149666, NM(133), SITE(90603), t149667, uint32_t(5)); }); });
return undefined;
}
// boxship 44856
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64893 = c[0]; Value i_64894 = c[1]; Value T6_64895 = c[2]; 
Value A3_64896 = ({ const Value t149912[] = {K2_64893, i_64894, T6_64895, Value(4.2), Value(2400.0)}; call(G.afloat_1375, undefined, t149912, uint32_t(5)); });
if ((!truthy(A3_64896) || ({ double t149914 = std::fabs((({ Value t149913 = get(A3_64896, NM(477), SITE(90749)); (num(t149913) - num(get(get(K2_64893, NM(476), SITE(90750)), NM(7), SITE(90751)))); }) - 200.0)); (t149914 > (1100.0 + (240.0 * num(get(A3_64896, NM(302), SITE(90752)))))); }))) {
return undefined;
}
Value P15_64897 = ({ Value t149915 = get(A3_64896, NM(790), SITE(90753)); f477(K2_64893, t149915, made(SHAPE(273), {get(A3_64896, NM(370), SITE(90754))})); }); double len3_64898 = 366.0; Value col_64899 = ({ Value t149918 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149918, double(i32((num(({ const Value t149916 = T6_64895; ({ const Value t149917[] = {Value(4.0)}; invoke(t149916, NM(61), SITE(90755), t149917, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64900 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149919[] = {P15_64897, Value(len3_64898), Value(17.0), col_64899, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull4_1373, undefined, t149919, uint32_t(5)); });
(void)({ const Value t149920[] = {K2_64893, P15_64897, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1374, undefined, t149920, uint32_t(5)); });
{ double e_64901 = 0.0;
for (; (e_64901 < 21.0); (e_64901 = (e_64901 + 1.0))) {
{
double a2_64902 = ((-168.0) + (e_64901 * 15.4));
if (((e_64901 == 4.0) || (e_64901 == 14.0))) {
{
(void)({ const Value t149922 = P15_64897; ({ const Value t149923[] = {Value(a2_64902), Value(17.0), Value(13.0), Value(((e_64901 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149922, NM(476), SITE(90756), t149923, uint32_t(5)); }); });
if ((e_64901 == 14.0)) {
{
(void)({ const Value t149924 = P15_64897; ({ const Value t149925[] = {Value((a2_64902 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149924, NM(476), SITE(90757), t149925, uint32_t(5)); }); });
(void)({ const Value t149926 = P15_64897; ({ const Value t149927[] = {Value((a2_64902 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64894, NM(492), SITE(90758))}; invoke(t149926, NM(569), SITE(90759), t149927, uint32_t(9)); }); });
(void)({ const Value t149928 = P15_64897; ({ const Value t149929[] = {Value((a2_64902 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64894, NM(492), SITE(90760)), Value(1.0))}; invoke(t149928, NM(569), SITE(90761), t149929, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64903 = (5.0 + double(i32((num(({ const Value t149930 = T6_64895; ({ const Value t149931[] = {Value(5.0), Value(e_64901)}; invoke(t149930, NM(61), SITE(90762), t149931, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64904 = 0.0;
for (; (q2_64904 < hh_64903); (q2_64904 = (q2_64904 + 1.0))) {
(void)({ const Value t149933 = P15_64897; ({ const Value t149934[] = {Value(a2_64902), Value((17.4 + (q2_64904 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64900, double(i32((num(({ const Value t149935 = T6_64895; ({ const Value t149936[] = {Value(6.0), Value(({ double t149937 = (e_64901 * 11.0); (t149937 + q2_64904); }))}; invoke(t149935, NM(61), SITE(90763), t149936, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64896, NM(302), SITE(90764)), Value(1.6), 1))}; invoke(t149933, NM(476), SITE(90765), t149934, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149938 = P15_64897; ({ const Value t149939[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1156, Value(0.9)}; invoke(t149938, NM(133), SITE(90766), t149939, uint32_t(5)); }); });
(void)({ const Value t149940 = P15_64897; ({ const Value t149941[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1156, Value(0.9)}; invoke(t149940, NM(133), SITE(90767), t149941, uint32_t(5)); }); });
(void)({ const Value t149942[] = {K2_64893, P15_64897, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1168, undefined, t149942, uint32_t(5)); });
for (Walk t149943(listed({Value(212.0), Value((-205.0))})); t149943.next();) { Value d_64905 = t149943.now();
{
(void)({ const Value t149944 = P15_64897; ({ const Value t149945[] = {listed({listed({Value((num(d_64905) - 14.0)), Value(0.0)}), listed({Value((num(d_64905) - 14.0)), Value(3.0)}), listed({add(d_64905, Value(9.0)), Value(3.0)}), listed({add(d_64905, Value(14.0)), Value(4.4)}), listed({add(d_64905, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149944, NM(562), SITE(90768), t149945, uint32_t(2)); }); });
(void)({ const Value t149946 = P15_64897; ({ const Value t149947[] = {Value((num(d_64905) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149946, NM(476), SITE(90769), t149947, uint32_t(5)); }); });
(void)({ const Value t149948 = P15_64897; ({ const Value t149949[] = {add(d_64905, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149948, NM(476), SITE(90770), t149949, uint32_t(5)); }); });
(void)({ const Value t149950 = P15_64897; ({ const Value t149951[] = {listed({listed({listed({Value((num(d_64905) - 2.0)), Value(3.0)}), listed({Value((num(d_64905) - 2.0)), Value(12.0)})})}), get(P15_64897, NM(190), SITE(90771)), Value(0.8)}; invoke(t149950, NM(210), SITE(90772), t149951, uint32_t(3)); }); });
}
}
(void)({ const Value t149952 = P15_64897; ({ const Value t149953[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64897, NM(190), SITE(90773)), Value(0.7)}; invoke(t149952, NM(210), SITE(90774), t149953, uint32_t(3)); }); });
return undefined;
}
// function 48437
Value w10248(const Call& c) { (void)c;     Value p_66517 = c[0]; 
return add(({ const Value t154214 = ({ const Value t154212 = Value((std::floor((num(p_66517) * 100.0)) / 100.0)); ({ const Value t154213[] = {Value(2.0)}; invoke(t154212, NM(437), SITE(93366), t154213, uint32_t(1)); }); }); ({ const Value t154215[] = {TX(2883), TX(1)}; invoke(t154214, NM(1659), SITE(93367), t154215, uint32_t(2)); }); }), TX(14));
}
// safari 49776
Value w10307(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t154426[] = {Value(0.02), Value(1.6)}; call(G.steers_1559, undefined, t154426, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t154427[] = {get(({ const Value t154428[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154428, uint32_t(2)); }), NM(800), SITE(93462)), Value((-0.32)), Value(1.74)}; call(G.placed2_1558, undefined, t154427, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t154429[] = {get(({ const Value t154430[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154430, uint32_t(2)); }), NM(800), SITE(93463)), Value((-1.22)), Value(1.88)}; call(G.placed2_1558, undefined, t154429, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t154431[] = {get(({ const Value t154432[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154432, uint32_t(2)); }), NM(800), SITE(93464)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154431, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t154433[] = {get(({ const Value t154434[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154434, uint32_t(2)); }), NM(800), SITE(93465)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154433, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// bell 50998
Value w10384(const Call& c) { (void)c;     Value r4_66915 = c[0]; 
Value q2_66916 = Value(0.0);
{ double i_66917 = 0.0;
for (; (i_66917 < 4.0); (i_66917 = (i_66917 + 1.0))) {
(void)(q2_66916 = ({ Value t154994 = q2_66916; add(t154994, call(r4_66915, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_66916) - 2.0) * 1.732));
}
// at 55599
Value w10737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68982 = c[0]; 
double q2_68983 = double(i32(num(i_68982)) & i32(1023.0));
if (equal(element(get(self, NM(495), SITE(100770)), q2_68983), i_68982)) {
return element(get(self, NM(140), SITE(100771)), q2_68983);
}
const Value t161188 = self; needObject(t161188); Value R6_68984 = get(t161188, NM(329), SITE(100772)); Value dx_68985 = get(t161188, NM(557), SITE(100773)); Value sd_68986 = get(t161188, NM(1728), SITE(100774)); Value n3_68987 = get(t161188, NM(126), SITE(100775)); double X_68988 = (num(i_68982) * num(dx_68985)); double c2_68989 = std::floor((X_68988 / num(get(R6_68984, NM(359), SITE(100776)))));
double h4_68990 = (-1000000000.0);
{ double e_68995 = (c2_68989 - 2.0);
for (; (e_68995 <= (c2_68989 + 2.0)); (e_68995 = (e_68995 + 1.0))) {
{
Value p_68996 = ({ const Value t161190 = self; ({ const Value t161191[] = {Value(e_68995)}; invoke(t161190, NM(298), SITE(100777), t161191, uint32_t(1)); }); }); double d_68997 = (X_68988 - num(get(p_68996, NM(477), SITE(100778)))); Value w_68998 = ((d_68997 < 0.0) ? get(p_68996, NM(117), SITE(100779)) : get(p_68996, NM(61), SITE(100780)));
double u_68999 = (std::fabs(d_68997) / num(w_68998)); double y_69000 = ({ Value t161194 = get(p_68996, NM(140), SITE(100781)); (num(t161194) - ({ double t161193 = ({ Value t161192 = get(p_68996, NM(140), SITE(100782)); (num(t161192) - num(get(R6_68984, NM(191), SITE(100783)))); }); (t161193 * Jpow(Jmin(1.6, u_68999), num(get(p_68996, NM(124), SITE(100784))))); })); });
if ((equal(get(p_68996, NM(83), SITE(100785)), TX(773)) && (std::fabs(d_68997) < (num(get(R6_68984, NM(359), SITE(100786))) * 0.3)))) {
{
double t_69001 = std::floor((((d_68997 / num(get(R6_68984, NM(359), SITE(100787)))) + 0.3) / 0.12)); double f3_69002 = Jmod((((d_68997 / num(get(R6_68984, NM(359), SITE(100788)))) + 0.3) / 0.12), 1.0);
(void)(y_69000 = ({ double t161197 = y_69000; Jmax(t161197, (({ double t161196 = (num(get(p_68996, NM(140), SITE(100789))) - 90.0); (t161196 - (260.0 * num(({ const Value t161195[] = {sd_68986, add(Value(1290.0), get(p_68996, NM(495), SITE(100790))), Value(t_69001)}; call(G.hash_268, undefined, t161195, uint32_t(3)); })))); }) - ((f3_69002 > 0.74) ? 420.0 : ((f3_69002 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_69002 - 0.4))))))); }));
}
}
(void)(h4_68990 = ({ double t161198 = h4_68990; Jmax(t161198, y_69000); }));
}
} }
double s2_68991 = (num(get(R6_68984, NM(359), SITE(100791))) / 9.0); double r12_68992 = (1.0 - std::fabs(num(({ const Value t161199[] = {sd_68986, add(Value(1240.0), n3_68987), Value((X_68988 / s2_68991))}; call(G.noise_269, undefined, t161199, uint32_t(3)); })))); double r22_68993 = (1.0 - std::fabs(num(({ const Value t161200[] = {sd_68986, add(Value(1260.0), n3_68987), Value((X_68988 / (s2_68991 * 0.36)))}; call(G.noise_269, undefined, t161200, uint32_t(3)); })))); double k_68994 = ({ double t161202 = ({ Value t161201 = get(R6_68984, NM(227), SITE(100792)); (num(t161201) - num(get(R6_68984, NM(191), SITE(100793)))); }); (t161202 * (truthy(get(R6_68984, NM(15), SITE(100794))) ? 0.05 : 0.1)); });
(void)(h4_68990 = (h4_68990 + ((k_68994 * ((r12_68992 * r12_68992) - 0.5)) + ((k_68994 * 0.55) * (r22_68993 - 0.6)))));
(void)({ const Value t161203 = i_68982; put(get(self, NM(495), SITE(100795)), Value(q2_68983), t161203); t161203; });
(void)({ Value t161205 = get(self, NM(140), SITE(100796)); ({ const double t161204 = h4_68990; put(t161205, Value(q2_68983), Value(t161204)); t161204; }); });
return Value(h4_68990);
}
// function 56115
Value w10766(const Call& c) { (void)c;     Value i_69070 = c[0]; 
return Value(equal(get(i_69070, NM(83), SITE(100889)), TX(61)));
}
// ageOf 56565
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value w_69590 = c[0]; 
Value a2_69591 = ({ const Value t162303 = G.own3_1839; ({ const Value t162304[] = {w_69590}; invoke(t162303, NM(75), SITE(101281), t162304, uint32_t(1)); }); });
if (!truthy(a2_69591)) {
(void)({ const Value t162305 = G.own3_1839; ({ const Value t162306[] = {w_69590, (a2_69591 = ({ const Value t162307[] = {w_69590}; construct(G.Age_1838, t162307, uint32_t(1)); }))}; invoke(t162305, NM(76), SITE(101282), t162306, uint32_t(2)); }); });
}
return a2_69591;
}
// cuffed 56717
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value t_69696 = c[0]; 
return made(SHAPE(1719), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t162482[] = {t_69696}; call(G.sin3_1842, undefined, t162482, uint32_t(1)); })))))});
}
// function 61499
Value w11160(const Call& c) { (void)c;   const Value q3_70425 = c.fn->held_()[0]; const double mid6_70412 = num(c.fn->held_()[1]); const Value T6_70424 = c.fn->held_()[2]; const double far8_70426 = num(c.fn->held_()[3]);  Value q5_70439 = c[0]; 
return listed({q5_70439, get(f11158(q5_70439, q3_70425, mid6_70412, T6_70424, far8_70426), NM(735), SITE(102158))});
}
// function 61621
Value w11180(const Call& c) { (void)c;     Value a2_70479 = c[0]; 
return get(a2_70479, NM(1188), SITE(102210));
}
// function 61628
Value w11185(const Call& c) { (void)c;     Value a2_70486 = c[0]; 
return (truthy(({ const Value t164014 = ({ const Value t164013 = a2_70486; !truthy(t164013) ? t164013 : Value(!truthy(get(a2_70486, NM(1139), SITE(102249)))); }); !truthy(t164014) ? t164014 : lengthOf(get(get(a2_70486, NM(846), SITE(102250)), NM(1620), SITE(102251)), SITE(102252)); })) ? a2_70486 : null);
}
// busy3 61764
Value w11202(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(806), SITE(102477)), SITE(102478)), Value(0.0), 1) || less(get(self, NM(3134), SITE(102479)), Value(0.0), 1)));
}
// at19 63133
Value f11290(Value q2_70987, Value i_70969) { Globals& G = *now_; 
return ({ const Value t165752[] = {i_70969, q2_70987}; call(G.dockAt_1486, undefined, t165752, uint32_t(2)); });
}
// function 66483
static Sleeper g11374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71298 = c.fn->held_()[0]; const Value Q6_71290 = c.fn->held_()[1]; const Value i_71299 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t167042 = a2_71298; ({ const Value t167043[] = {element(element(Q6_71290, i_71299), 0.0), element(element(Q6_71290, i_71299), 1.0)}; invoke(t167042, NM(1131), SITE(104498), t167043, uint32_t(2)); }); })});
(void)({ const Value t167044 = element(element(Q6_71290, i_71299), 2.0); set(a2_71298, NM(370), t167044, SITE(104499)); t167044; });
(void)({ const Value t167046 = ({ const Value t167045 = TX(1320); set(a2_71298, NM(361), t167045, SITE(104500)); t167045; }); set(a2_71298, NM(723), t167046, SITE(104501)); t167046; });
co_return undefined;
}
Value w11374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67144
Value w11385(const Call& c) { (void)c;   const Value S44_71314 = c.fn->held_()[0]; const Value who3_71315 = c.fn->held_()[1]; const Value from4_71317 = c.fn->held_()[2]; const Value gap3_71318 = c.fn->held_()[3];  Value __71319 = c[0]; Value i_71320 = c[1]; 
Value a2_71321 = ({ const Value t167077 = S44_71314; ({ const Value t167078[] = {(truthy(({ const Value t167081 = global(NM(122), SITE(104535)); ({ const Value t167082[] = {who3_71315}; invoke(t167081, NM(785), SITE(104536), t167082, uint32_t(1)); }); })) ? ({ const Value t167079 = S44_71314; ({ const Value t167080[] = {who3_71315}; invoke(t167079, NM(1132), SITE(104534), t167080, uint32_t(1)); }); }) : who3_71315), from4_71317}; invoke(t167077, NM(1133), SITE(104537), t167078, uint32_t(2)); }); });
(void)({ const Value t167083 = ({ 0.0; undefined; }); set(a2_71321, NM(84), t167083, SITE(104538)); t167083; });
(void)({ const Value t167084 = a2_71321; const Value t167086 = get(t167084, NM(7), SITE(104539)); const double t167087 = (num(t167086) - ((num(get(a2_71321, NM(370), SITE(104540))) * num(i_71320)) * num(gap3_71318))); set(t167084, NM(7), Value(t167087), SITE(104541)); t167087; });
return a2_71321;
}
// function 68540
static Sleeper g11440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71484 = c[0]; 
if ((!truthy(get(S44_71484, NM(1062), SITE(105415))) || less(get(get(S44_71484, NM(1062), SITE(105416)), NM(493), SITE(105417)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71485 = ({ const Value t168316 = S44_71484; ({ const Value t168317[] = {({ const Value t168318 = S44_71484; ({ const Value t168319[] = {TX(1399), TX(1168), TX(1574)}; invoke(t168318, NM(1132), SITE(105418), t168319, uint32_t(3)); }); }), TX(13)}; invoke(t168316, NM(1133), SITE(105419), t168317, uint32_t(2)); }); }); Value m3_71486 = ({ const Value t168320 = S44_71484; ({ const Value t168321[] = {({ const Value t168322 = S44_71484; ({ const Value t168323[] = {TX(1342), TX(1119), TX(53)}; invoke(t168322, NM(1132), SITE(105420), t168323, uint32_t(3)); }); }), TX(13)}; invoke(t168320, NM(1133), SITE(105421), t168321, uint32_t(2)); }); });
(void)({ const Value t168324 = m3_71486; const Value t168326 = get(t168324, NM(7), SITE(105422)); const double t168327 = (num(t168326) - 1.4); set(t168324, NM(7), Value(t168327), SITE(105423)); t168327; });
(void)({ const Value t168328 = S44_71484; ({ const Value t168329[] = {({ const Value t168330 = m3_71486; ({ const Value t168331[] = {Value((({ Value t168332 = get(get(S44_71484, NM(1062), SITE(105424)), NM(7), SITE(105425)); (num(t168332) - (num(get(get(S44_71484, NM(1062), SITE(105426)), NM(85), SITE(105427))) / 2.0)); }) - 1.6)), get(G.Z_2163, NM(450), SITE(105428))}; invoke(t168330, NM(1131), SITE(105429), t168331, uint32_t(2)); }); })}; invoke(t168328, NM(453), SITE(105430), t168329, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168333 = k_71485; ({ const Value t168334[] = {Value((({ Value t168335 = get(get(S44_71484, NM(1062), SITE(105431)), NM(7), SITE(105432)); (num(t168335) - (num(get(get(S44_71484, NM(1062), SITE(105433)), NM(85), SITE(105434))) / 2.0)); }) - 0.5)), get(G.Z_2163, NM(450), SITE(105435)), made(SHAPE(282), {Value(true)})}; invoke(t168333, NM(1131), SITE(105436), t168334, uint32_t(3)); }); })});
(void)({ const double t168336 = 1.0; set(k_71485, NM(370), Value(t168336), SITE(105437)); t168336; });
(void)(co_await Each{({ const Value t168337 = k_71485; ({ const Value t168338[] = {TX(925), Value(2.5)}; invoke(t168337, NM(1135), SITE(105438), t168338, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168339 = k_71485; ({ const Value t168340[] = {TX(1404), Value(3.0)}; invoke(t168339, NM(1135), SITE(105439), t168340, uint32_t(2)); }); })});
Value t_71487 = Value(0.0);
while ((less(t_71487, Value(5.0), 0) && less(get(get(S44_71484, NM(219), SITE(105440)), NM(1157), SITE(105441)), Value(0.5), 0))) {
(void)(t_71487 = ({ Value t168341 = t_71487; add(t168341, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71484, NM(219), SITE(105442)), NM(1157), SITE(105443)), Value(0.5), 3)) {
{
(void)({ const Value t168342 = S44_71484; ({ const Value t168343[] = {TX(1412), Value((-16.0)), k_71485}; invoke(t168342, NM(1117), SITE(105444), t168343, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168344 = k_71485; ({ const Value t168345[] = {TX(1236), Value(3.0)}; invoke(t168344, NM(1135), SITE(105445), t168345, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t168346 = k_71485; ({ const Value t168347[] = {TX(1413), Value(2.0)}; invoke(t168346, NM(1135), SITE(105446), t168347, uint32_t(2)); }); })});
}
(void)({ const double t168348 = 1.0; set(m3_71486, NM(370), Value(t168348), SITE(105447)); t168348; });
(void)(co_await Each{({ const Value t168349 = m3_71486; ({ const Value t168350[] = {TX(1413), Value(1.6)}; invoke(t168349, NM(1135), SITE(105448), t168350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168351 = S44_71484; ({ const Value t168352[] = {({ const Value t168353 = k_71485; ({ const Value t168354[] = {Value((-1.0))}; invoke(t168353, NM(143), SITE(105449), t168354, uint32_t(1)); }); }), ({ const Value t168355 = m3_71486; ({ const Value t168356[] = {Value((-1.0))}; invoke(t168355, NM(143), SITE(105450), t168356, uint32_t(1)); }); })}; invoke(t168351, NM(292), SITE(105451), t168352, uint32_t(2)); }); })});
co_return undefined;
}
Value w11440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68777
static Sleeper g11468(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71563 = c[0]; 
Value c2_71564 = listed({({ const Value t168791 = S44_71563; ({ const Value t168792[] = {TX(998), Value((num(get(S44_71563, NM(7), SITE(105751))) - 2.0)), get(S44_71563, NM(493), SITE(105752))}; invoke(t168791, NM(411), SITE(105753), t168792, uint32_t(3)); }); }), ({ const Value t168793 = S44_71563; ({ const Value t168794[] = {TX(998), add(get(S44_71563, NM(7), SITE(105754)), Value(2.0)), get(S44_71563, NM(493), SITE(105755))}; invoke(t168793, NM(411), SITE(105756), t168794, uint32_t(3)); }); })}); Value a2_71565 = ({ const Value t168795 = S44_71563; ({ const Value t168796[] = {TX(1126), TX(13)}; invoke(t168795, NM(1133), SITE(105757), t168796, uint32_t(2)); }); }); Value b_71566 = ({ const Value t168797 = S44_71563; ({ const Value t168798[] = {TX(1126), TX(13)}; invoke(t168797, NM(1133), SITE(105758), t168798, uint32_t(2)); }); });
(void)({ const Value t168799 = b_71566; const Value t168801 = get(t168799, NM(7), SITE(105759)); const double t168802 = (num(t168801) - 1.0); set(t168799, NM(7), Value(t168802), SITE(105760)); t168802; });
(void)({ const Value t168803 = TX(11935); set(a2_71565, NM(84), t168803, SITE(105761)); t168803; });
(void)(co_await Each{({ const Value t168804 = S44_71563; ({ const Value t168805[] = {({ const Value t168806 = a2_71565; ({ const Value t168807[] = {Value((num(get(S44_71563, NM(7), SITE(105762))) - 0.6)), get(S44_71563, NM(493), SITE(105763))}; invoke(t168806, NM(1131), SITE(105764), t168807, uint32_t(2)); }); }), ({ const Value t168808 = b_71566; ({ const Value t168809[] = {add(get(S44_71563, NM(7), SITE(105765)), Value(0.9)), get(S44_71563, NM(493), SITE(105766))}; invoke(t168808, NM(1131), SITE(105767), t168809, uint32_t(2)); }); })}; invoke(t168804, NM(292), SITE(105768), t168805, uint32_t(2)); }); })});
(void)({ const double t168810 = (-1.0); set(b_71566, NM(370), Value(t168810), SITE(105769)); t168810; });
{ double i_71567 = 0.0;
for (; (i_71567 < 4.0); (i_71567 = (i_71567 + 1.0))) {
{
(void)(co_await Each{({ const Value t168812 = S44_71563; ({ const Value t168813[] = {({ const Value t168814 = a2_71565; ({ const Value t168815[] = {TX(11935), ({ const Value t168816 = S44_71563; ({ const Value t168817[] = {Value(4.0), Value(7.0)}; invoke(t168816, NM(126), SITE(105770), t168817, uint32_t(2)); }); })}; invoke(t168814, NM(1135), SITE(105771), t168815, uint32_t(2)); }); }), ({ const Value t168818 = b_71566; ({ const Value t168819[] = {({ const Value t168820 = S44_71563; ({ const Value t168821[] = {TX(1209), TX(1396), TX(498), TX(925), TX(1121)}; invoke(t168820, NM(1132), SITE(105772), t168821, uint32_t(5)); }); }), ({ const Value t168822 = S44_71563; ({ const Value t168823[] = {Value(4.0), Value(7.0)}; invoke(t168822, NM(126), SITE(105773), t168823, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168818, NM(1135), SITE(105774), t168819, uint32_t(3)); }); })}; invoke(t168812, NM(292), SITE(105775), t168813, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168824 = S44_71563; ({ const Value t168825[] = {Value(0.4)}; invoke(t168824, NM(124), SITE(105776), t168825, uint32_t(1)); }); }))) {
{
(void)({ const Value t168826 = S44_71563; ({ const Value t168827[] = {TX(1180), Value((-20.0)), b_71566}; invoke(t168826, NM(1117), SITE(105777), t168827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168828 = S44_71563; ({ const Value t168829[] = {({ const Value t168830 = a2_71565; ({ const Value t168831[] = {TX(1179), Value(2.5)}; invoke(t168830, NM(1135), SITE(105778), t168831, uint32_t(2)); }); }), ({ const Value t168832 = b_71566; ({ const Value t168833[] = {TX(1179), Value(2.5)}; invoke(t168832, NM(1135), SITE(105779), t168833, uint32_t(2)); }); })}; invoke(t168828, NM(292), SITE(105780), t168829, uint32_t(2)); }); })});
}
}
(void)({ const Value t168834 = c2_71564; ({ const Value t168835[] = {Value(function(w11469, "", 1, {}, 2))}; invoke(t168834, NM(21), SITE(105781), t168835, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168836 = S44_71563; ({ const Value t168837[] = {({ const Value t168838 = a2_71565; ({ const Value t168839[] = {Value(1.0)}; invoke(t168838, NM(143), SITE(105782), t168839, uint32_t(1)); }); }), ({ const Value t168840 = b_71566; ({ const Value t168841[] = {Value(1.0)}; invoke(t168840, NM(143), SITE(105783), t168841, uint32_t(1)); }); })}; invoke(t168836, NM(292), SITE(105784), t168837, uint32_t(2)); }); })});
co_return undefined;
}
Value w11468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 70097
Value w11550(const Call& c) { (void)c; Value self = c.self;  const Value g_71828 = c.fn->held_()[0];   
return ({ Value t169814 = get(self, NM(7), SITE(106567)); add(t169814, Value(({ double t169813 = (num(get(g_71828, NM(85), SITE(106568))) / 2.0); (t169813 * num(({ const Value t169812 = get(g_71828, NM(370), SITE(106569)); truthy(t169812) ? t169812 : Value(1.0); }))); }))); });
}
// outside 70379
Value w11582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t170282 = ({ const Value t170281 = self; invoke(t170281, NM(292), SITE(107039), nullptr, uint32_t(0)); }); ({ const Value t170283[] = {Value(function(w11583, "", 1, {}, 2))}; invoke(t170282, NM(70), SITE(107040), t170283, uint32_t(1)); }); }), SITE(107041));
}
// pace 70398
Value w11589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_71948 = get(self, NM(219), SITE(107069)); Value H7_71949 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_71950 = Jmod(num(({ const Value t170302 = get(N8_71948, NM(488), SITE(107070)); !t170302.none() ? t170302 : Value(13.0); })), 24.0); Value i_71951 = ({ const Value t170303 = H7_71949; ({ const Value t170304[] = {Value(function(w11590, "", 1, {Value(h4_71950)}, 2))}; invoke(t170303, NM(711), SITE(107071), t170304, uint32_t(1)); }); }); const Value t170305 = listOf(element(H7_71949, (num(i_71951) - 1.0))); Value a2_71952 = element(t170305, 0.0); Value p_71953 = element(t170305, 1.0); const Value t170306 = listOf(element(H7_71949, i_71951)); Value b_71954 = element(t170306, 0.0); Value q2_71955 = element(t170306, 1.0); double c2_71956 = (Jmod((num(({ const Value t170310 = ({ Value t170308; t170308 = ({ const Value t170309 = get(self, NM(1140), SITE(107072)); if (t170309.none()) goto L170307; get(t170309, NM(492), SITE(107073)); }); L170307: t170308; }); truthy(t170310) ? t170310 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t170311[] = {Value(({ double t170318 = (({ Value t170316 = add(p_71953, Value(({ double t170313 = ({ double t170312 = (num(q2_71955) - num(p_71953)); (t170312 * (h4_71950 - num(a2_71952))); }); (t170313 / (num(b_71954) - num(a2_71952))); }))); (num(t170316) * num(({ const Value t170315 = ({ Value t170314 = made(SHAPE(1800), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t170314, get(N8_71948, NM(104), SITE(107074))); }); truthy(t170315) ? t170315 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_71956))); (t170318 * (truthy(({ const bool t170317 = less(get(N8_71948, NM(489), SITE(107075)), Value(0.3), 1); t170317 ? Value(t170317) : get(N8_71948, NM(561), SITE(107076)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_2206, undefined, t170311, uint32_t(3)); });
}
// function 70685
Value w11655(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72178 = c.fn->held_()[0];  Value q2_72180 = c[0]; 
return ({ const Value t170878 = K2_72178; ({ const Value t170879[] = {({ const Value t170880 = K2_72178; ({ const Value t170881[] = {({ const Value t170882[] = {q2_72180}; call(G.hx4_2207, undefined, t170882, uint32_t(1)); })}; invoke(t170880, NM(1087), SITE(107592), t170881, uint32_t(1)); }); })}; invoke(t170878, NM(555), SITE(107593), t170879, uint32_t(1)); }); });
}
// paraglider 71372
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72798 = c[0]; Value x_72799 = c[1]; Value y_72800 = c[2]; Value m3_72801 = c[3]; Value d_72802 = c[4]; Value o_72803 = c[5]; 
double k_72804 = Jmax(num(m3_72801), 0.55); double R6_72805 = (5.0 * k_72804);
(void)({ const Value t171897 = ({ const Value t171894 = o_72803; ({ const Value t171895[] = {({ Value t171896 = G.HUES_2231; element(t171896, double(i32((num(get(o_72803, NM(1201), SITE(108224))) * 5.0)) | i32(0.0))); })}; invoke(t171894, NM(178), SITE(108225), t171895, uint32_t(1)); }); }); set(c2_72798, NM(27), t171897, SITE(108226)); t171897; });
(void)({ const Value t171898 = get(o_72803, NM(190), SITE(108227)); set(c2_72798, NM(289), t171898, SITE(108228)); t171898; });
(void)({ const double t171899 = 0.6; set(c2_72798, NM(290), Value(t171899), SITE(108229)); t171899; });
(void)({ const Value t171900 = c2_72798; invoke(t171900, NM(119), SITE(108230), nullptr, uint32_t(0)); });
(void)({ const Value t171901 = c2_72798; ({ const Value t171902[] = {Value((num(x_72799) - R6_72805)), Value((num(y_72800) - (5.2 * k_72804)))}; invoke(t171901, NM(326), SITE(108231), t171902, uint32_t(2)); }); });
(void)({ const Value t171903 = c2_72798; ({ const Value t171904[] = {x_72799, Value((num(y_72800) - (10.4 * k_72804))), add(x_72799, Value(R6_72805)), Value((num(y_72800) - (5.2 * k_72804)))}; invoke(t171903, NM(327), SITE(108232), t171904, uint32_t(4)); }); });
(void)({ const Value t171905 = c2_72798; ({ const Value t171906[] = {x_72799, Value((num(y_72800) - (8.4 * k_72804))), Value((num(x_72799) - R6_72805)), Value((num(y_72800) - (5.2 * k_72804)))}; invoke(t171905, NM(327), SITE(108233), t171906, uint32_t(4)); }); });
(void)({ const Value t171907 = c2_72798; invoke(t171907, NM(204), SITE(108234), nullptr, uint32_t(0)); });
(void)({ const Value t171908 = c2_72798; invoke(t171908, NM(119), SITE(108235), nullptr, uint32_t(0)); });
for (Walk t171909(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t171909.next();) { Value e_72806 = t171909.now();
{
(void)({ const Value t171910 = c2_72798; ({ const Value t171911[] = {add(x_72799, Value((num(e_72806) * R6_72805))), Value((num(y_72800) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72806))))) * k_72804)))}; invoke(t171910, NM(326), SITE(108236), t171911, uint32_t(2)); }); });
(void)({ const Value t171912 = c2_72798; ({ const Value t171913[] = {x_72799, y_72800}; invoke(t171912, NM(276), SITE(108237), t171913, uint32_t(2)); }); });
}
}
(void)({ const double t171914 = 0.5; set(c2_72798, NM(30), Value(t171914), SITE(108238)); t171914; });
(void)({ const Value t171915 = c2_72798; invoke(t171915, NM(291), SITE(108239), nullptr, uint32_t(0)); });
(void)({ const double t171916 = 1.0; set(c2_72798, NM(30), Value(t171916), SITE(108240)); t171916; });
(void)({ const Value t171917 = get(o_72803, NM(190), SITE(108241)); set(c2_72798, NM(27), t171917, SITE(108242)); t171917; });
(void)({ const Value t171918 = c2_72798; invoke(t171918, NM(119), SITE(108243), nullptr, uint32_t(0)); });
(void)({ const Value t171919 = c2_72798; ({ const Value t171920[] = {x_72799, Value((num(y_72800) - (0.3 * k_72804))), Value(Jmax(0.6, (0.17 * k_72804))), Value(0.0), Value(G.TAU21_2230)}; invoke(t171919, NM(275), SITE(108244), t171920, uint32_t(5)); }); });
(void)({ const Value t171921 = c2_72798; ({ const Value t171922[] = {Value((num(x_72799) - ((num(d_72802) * 0.1) * k_72804))), add(y_72800, Value((0.25 * k_72804))), Value(Jmax(0.7, (0.28 * k_72804))), Value(Jmax(1.0, (0.42 * k_72804))), Value(0.0), Value(0.0), Value(G.TAU21_2230)}; invoke(t171921, NM(324), SITE(108245), t171922, uint32_t(7)); }); });
(void)({ const Value t171923 = c2_72798; ({ const Value t171924[] = {x_72799, add(y_72800, Value((0.35 * k_72804))), Value(((num(d_72802) * 0.75) * k_72804)), Value(Jmax(0.6, (0.18 * k_72804)))}; invoke(t171923, NM(120), SITE(108246), t171924, uint32_t(4)); }); });
(void)({ const Value t171925 = c2_72798; invoke(t171925, NM(204), SITE(108247), nullptr, uint32_t(0)); });
return undefined;
}
// radio 72823
Value w11852(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2458;
}
// torquecase 72830
Value w11859(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2472;
}
// seeing 74996
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value base11_73931 = c[0]; Value rain2_73932 = c[1]; Value snowy7_73933 = c[2]; Value fog_73934 = c[3]; Value sand3_73935 = c[4]; 
Value i_73936 = ({ const Value t174246[] = {rain2_73932}; call(G.mmh_2366, undefined, t174246, uint32_t(1)); });
double k_73937 = ({ double t174248 = ({ double t174247 = (3.912 / num(base11_73931)); (t174247 + (((1.0 - num(snowy7_73933)) * 0.00036) * Jpow(num(i_73936), 0.63))); }); (t174248 + ((num(snowy7_73933) * 0.009) * Jpow(num(rain2_73932), 1.5))); });
if (less(fog_73934, Value(0.0), 1)) {
(void)(k_73937 = ({ double t174252 = k_73937; (t174252 + ({ double t174251 = (num(({ const Value t174249[] = {fog_73934, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174249, uint32_t(3)); })) * 3.912); (t174251 / std::exp(num(({ const Value t174250[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_73934), 0.55))}; call(G.mix3_265, undefined, t174250, uint32_t(3)); })))); })); }));
}
if (less(sand3_73935, Value(0.0), 1)) {
(void)(k_73937 = ({ double t174256 = k_73937; (t174256 + ({ double t174255 = (num(({ const Value t174253[] = {sand3_73935, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174253, uint32_t(3)); })) * 3.912); (t174255 / std::exp(num(({ const Value t174254[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_73935), 0.6))}; call(G.mix3_265, undefined, t174254, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_73937));
}
// constructor 75014
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174257 = c[0]; if (t174257.undef()) t174257 = Value(object()); const Value t174258 = t174257; needObject(t174258); Value world_73938 = get(t174258, NM(500), SITE(109698)); Value t174259 = get(t174258, NM(3188), SITE(109699)); if (t174259.undef()) t174259 = Value(0.0); Value choice2_73939 = t174259; Value t174260 = get(t174258, NM(1387), SITE(109700)); if (t174260.undef()) t174260 = get(global(NM(14), SITE(109701)), NM(1388), SITE(109702)); Value rnd5_73940 = t174260; Value t174261 = get(t174258, NM(1015), SITE(109703)); if (t174261.undef()) t174261 = null; Value live3_73941 = t174261; Value t174262 = get(t174258, NM(3189), SITE(109704)); if (t174262.undef()) t174262 = Value(true); Value instant_73942 = t174262; Value t174263 = get(t174258, NM(484), SITE(109705)); if (t174263.undef()) t174263 = null; Value own9_73943 = t174263; 
(void)({ const Value t174265 = ({ Obj* t174264 = object(2); copyInto(t174264, G.OWN4_2353); copyInto(t174264, own9_73943); Value{t174264}; }); set(self, NM(484), t174265, SITE(109706)); t174265; });
(void)({ const Value t174267 = ({ Obj* t174266 = object(1); copyInto(t174266, get(self, NM(484), SITE(109707))); Value{t174266}; }); set(self, NM(3178), t174267, SITE(109708)); t174267; });
(void)({ const Value t174268 = listed({Value(0.0), Value(0.0)}); set(self, NM(3190), t174268, SITE(109709)); t174268; });
(void)({ const Value t174269 = world_73938; set(self, NM(500), t174269, SITE(109710)); t174269; });
(void)({ const Value t174270 = get(world_73938, NM(104), SITE(109711)); set(self, NM(104), t174270, SITE(109712)); t174270; });
(void)({ const Value t174271 = get(world_73938, NM(492), SITE(109713)); set(self, NM(492), t174271, SITE(109714)); t174271; });
(void)({ const Value t174272 = rnd5_73940; set(self, NM(1387), t174272, SITE(109715)); t174272; });
{
Value q2_73944 = get(get(self, NM(104), SITE(109716)), NM(1140), SITE(109717));
(void)({ const Value t174275 = (truthy(q2_73944) ? made(SHAPE(1851), {get(q2_73944, NM(91), SITE(109718)), get(q2_73944, NM(677), SITE(109719)), get(q2_73944, NM(1326), SITE(109720)), get(q2_73944, NM(1116), SITE(109721))}) : ({ const Value t174274 = ({ Value t174273 = G.PLACES3_2359; element(t174273, get(get(self, NM(104), SITE(109722)), NM(80), SITE(109723))); }); truthy(t174274) ? t174274 : get(G.PLACES3_2359, NM(799), SITE(109724)); })); set(self, NM(1140), t174275, SITE(109725)); t174275; });
}
(void)({ const Value t174276 = live3_73941; set(self, NM(1015), t174276, SITE(109726)); t174276; });
(void)({ const bool t174277 = !!truthy(get(get(self, NM(104), SITE(109727)), NM(3192), SITE(109728))); set(self, NM(294), Value(t174277), SITE(109729)); t174277; });
(void)({ const Value t174278 = TX(3548); set(self, NM(219), t174278, SITE(109730)); t174278; });
(void)({ const Value t174279 = null; set(self, NM(1309), t174279, SITE(109731)); t174279; });
(void)({ const double t174280 = 0.0; set(self, NM(1312), Value(t174280), SITE(109732)); t174280; });
(void)({ const double t174281 = 1.0; set(self, NM(125), Value(t174281), SITE(109733)); t174281; });
(void)({ const double t174282 = 1.0; set(self, NM(527), Value(t174282), SITE(109734)); t174282; });
(void)({ const double t174283 = 0.0; set(self, NM(502), Value(t174283), SITE(109735)); t174283; });
(void)({ const double t174284 = 0.0; set(self, NM(113), Value(t174284), SITE(109736)); t174284; });
(void)({ const double t174285 = 0.0; set(self, NM(103), Value(t174285), SITE(109737)); t174285; });
(void)({ const double t174286 = 12.0; set(self, NM(174), Value(t174286), SITE(109738)); t174286; });
(void)({ const double t174287 = 0.0; set(self, NM(1240), Value(t174287), SITE(109739)); t174287; });
(void)({ const double t174288 = 0.0; set(self, NM(1159), Value(t174288), SITE(109740)); t174288; });
(void)({ const double t174289 = 0.0; set(self, NM(127), Value(t174289), SITE(109741)); t174289; });
(void)({ const Value t174290 = listed({Value(Jmod(num(get(self, NM(492), SITE(109742))), 6.0)), Value(Jmod(num(get(self, NM(492), SITE(109743))), 5.0))}); set(self, NM(96), t174290, SITE(109744)); t174290; });
(void)({ const Value t174291 = listed({Value(0.45), Value(0.35)}); set(self, NM(1539), t174291, SITE(109745)); t174291; });
(void)({ const double t174292 = 2.0; set(self, NM(1390), Value(t174292), SITE(109746)); t174292; });
(void)({ const double t174293 = 0.14; set(self, NM(1920), Value(t174293), SITE(109747)); t174293; });
(void)({ const double t174294 = 4.0; set(self, NM(617), Value(t174294), SITE(109748)); t174294; });
(void)({ const double t174295 = 0.0; set(self, NM(123), Value(t174295), SITE(109749)); t174295; });
(void)({ const double t174296 = 0.0; set(self, NM(3022), Value(t174296), SITE(109750)); t174296; });
(void)({ const double t174297 = 0.0; set(self, NM(3193), Value(t174297), SITE(109751)); t174297; });
(void)({ const bool t174298 = true; set(self, NM(3194), Value(t174298), SITE(109752)); t174298; });
(void)({ const double t174299 = 0.0; set(self, NM(3195), Value(t174299), SITE(109753)); t174299; });
(void)({ const double t174300 = 0.0; set(self, NM(3196), Value(t174300), SITE(109754)); t174300; });
(void)({ const Value t174301 = null; set(self, NM(3197), t174301, SITE(109755)); t174301; });
(void)({ const double t174302 = 4.0; set(self, NM(3198), Value(t174302), SITE(109756)); t174302; });
(void)({ const double t174303 = 0.0; set(self, NM(746), Value(t174303), SITE(109757)); t174303; });
(void)({ const double t174304 = 100000.0; set(self, NM(1095), Value(t174304), SITE(109758)); t174304; });
(void)({ const Value t174305 = Value(array()); set(self, NM(3199), t174305, SITE(109759)); t174305; });
(void)({ const Value t174306 = made(SHAPE(1852), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(640), t174306, SITE(109760)); t174306; });
(void)({ const Value t174307 = call(G.blank_2374, undefined, nullptr, uint32_t(0)); set(self, NM(1506), t174307, SITE(109761)); t174307; });
(void)({ const Value t174308 = call(G.blank_2374, undefined, nullptr, uint32_t(0)); set(self, NM(365), t174308, SITE(109762)); t174308; });
(void)({ const Value t174309 = construct(global(NM(679), SITE(109763)), nullptr, uint32_t(0)); set(self, NM(3200), t174309, SITE(109764)); t174309; });
(void)({ const Value t174310 = construct(global(NM(679), SITE(109765)), nullptr, uint32_t(0)); set(self, NM(3201), t174310, SITE(109766)); t174310; });
(void)({ const Value t174311 = construct(global(NM(679), SITE(109767)), nullptr, uint32_t(0)); set(self, NM(3202), t174311, SITE(109768)); t174311; });
(void)({ const bool t174312 = true; set(self, NM(3203), Value(t174312), SITE(109769)); t174312; });
(void)({ const Value t174313 = self; set(world_73938, NM(693), t174313, SITE(109770)); t174313; });
if (!truthy(get(self, NM(294), SITE(109771)))) {
(void)({ const Value t174314 = Value(function(w11981, "", 3, {self}, 2)); set(world_73938, NM(756), t174314, SITE(109772)); t174314; });
}
(void)({ const Value t174315 = instant_73942; set(self, NM(1394), t174315, SITE(109773)); t174315; });
(void)({ const Value t174316 = self; ({ const Value t174317[] = {choice2_73939, instant_73942}; invoke(t174316, NM(716), SITE(109774), t174317, uint32_t(2)); }); });
return self;
}
// kind 75100
Value w11986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t174352 = ({ Value t174349; t174349 = ({ const Value t174351 = ({ Value t174350 = G.KINDS__2354; element(t174350, get(get(self, NM(484), SITE(109808)), NM(602), SITE(109809))); }); if (t174351.none()) goto L174348; element(t174351, 0.0); }); L174348: t174349; }); truthy(t174352) ? t174352 : TX(2); });
}
// function 75597
Value w12023(const Call& c) { (void)c;   const Value p_74180 = c.fn->held_()[0]; const Value side8_74174 = c.fn->held_()[1]; const Value e_74182 = c.fn->held_()[2]; const Value s2_74173 = c.fn->held_()[3]; const Value y_74181 = c.fn->held_()[4];  Value o2_74183 = c[0]; 
return Value(({ double t175222 = ({ Value t175220 = add(add(side8_74174, e_74182), o2_74183); (num(t175220) - num(get(p_74180, NM(7), SITE(110579)))); }); f927(p_74180, t175222, ({ Value t175221 = add(s2_74173, y_74181); (num(t175221) - num(get(p_74180, NM(103), SITE(110580)))); }), undefined); }));
}
// seat 75949
Value w12056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74300 = c[0]; Value col_74301 = c[1]; Value y_74302 = c[2]; 
(void)({ const Value t175565 = col_74301; set(c2_74300, NM(289), t175565, SITE(110886)); t175565; });
Value w_74303 = get(c2_74300, NM(290), SITE(110887));
(void)({ const double t175566 = Jmax(0.07, (num(w_74303) * 1.3)); set(c2_74300, NM(290), Value(t175566), SITE(110888)); t175566; });
(void)({ const Value t175567 = c2_74300; invoke(t175567, NM(119), SITE(110889), nullptr, uint32_t(0)); });
(void)({ const Value t175568 = c2_74300; ({ const Value t175569[] = {Value((-0.22)), y_74302}; invoke(t175568, NM(326), SITE(110890), t175569, uint32_t(2)); }); });
(void)({ const Value t175570 = c2_74300; ({ const Value t175571[] = {Value((-0.18)), add(y_74302, Value(0.45))}; invoke(t175570, NM(276), SITE(110891), t175571, uint32_t(2)); }); });
(void)({ const Value t175572 = c2_74300; ({ const Value t175573[] = {Value((-0.3)), add(y_74302, Value(0.95))}; invoke(t175572, NM(276), SITE(110892), t175573, uint32_t(2)); }); });
(void)({ const Value t175574 = c2_74300; ({ const Value t175575[] = {Value(0.24), y_74302}; invoke(t175574, NM(326), SITE(110893), t175575, uint32_t(2)); }); });
(void)({ const Value t175576 = c2_74300; ({ const Value t175577[] = {Value(0.2), add(y_74302, Value(0.45))}; invoke(t175576, NM(276), SITE(110894), t175577, uint32_t(2)); }); });
(void)({ const Value t175578 = c2_74300; ({ const Value t175579[] = {Value((-0.18)), add(y_74302, Value(0.45))}; invoke(t175578, NM(276), SITE(110895), t175579, uint32_t(2)); }); });
(void)({ const Value t175580 = c2_74300; ({ const Value t175581[] = {Value(0.2), add(y_74302, Value(0.45))}; invoke(t175580, NM(326), SITE(110896), t175581, uint32_t(2)); }); });
(void)({ const Value t175582 = c2_74300; ({ const Value t175583[] = {Value(0.2), add(y_74302, Value(0.66))}; invoke(t175582, NM(276), SITE(110897), t175583, uint32_t(2)); }); });
(void)({ const Value t175584 = c2_74300; ({ const Value t175585[] = {Value((-0.23)), add(y_74302, Value(0.66))}; invoke(t175584, NM(276), SITE(110898), t175585, uint32_t(2)); }); });
(void)({ const Value t175586 = c2_74300; invoke(t175586, NM(291), SITE(110899), nullptr, uint32_t(0)); });
(void)({ const Value t175587 = w_74303; set(c2_74300, NM(290), t175587, SITE(110900)); t175587; });
return undefined;
}
// pieces 76498
Value w12093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74481 = c[0]; Value A3_74482 = c[1]; 
Value out10_74483 = Value(array()); const Value t176379 = K2_74481; needObject(t176379); Value here3_74484 = get(t176379, NM(501), SITE(111446)); Value world_74485 = get(t176379, NM(500), SITE(111447)); Value time_74486 = get(t176379, NM(502), SITE(111448));
if (truthy(get(here3_74484, NM(720), SITE(111449)))) {
return out10_74483;
}
for (Walk t176380(get(self, NM(117), SITE(111450))); t176380.next();) { Value e_74487 = t176380.now();
if (less(get(e_74487, NM(493), SITE(111451)), Value(45.0), 0)) {
(void)({ const Value t176381 = out10_74483; ({ const Value t176382[] = {listed({get(e_74487, NM(493), SITE(111452)), Value(function(w12094, "", 0, {K2_74481, e_74487, self}, 2))})}; invoke(t176381, NM(2), SITE(111453), t176382, uint32_t(1)); }); });
}
}
for (Walk t176383(get(A3_74482, NM(1190), SITE(111454))); t176383.next();) { Value o_74488 = t176383.now();
if (!truthy(get(o_74488, NM(442), SITE(111455)))) {
{
Value z_74489 = ({ const Value t176384 = A3_74482; ({ const Value t176385[] = {o_74488}; invoke(t176384, NM(1521), SITE(111456), t176385, uint32_t(1)); }); });
(void)({ const Value t176386 = out10_74483; ({ const Value t176387[] = {listed({Value((num(z_74489) - 0.015)), Value(function(w12095, "", 0, {K2_74481, o_74488, z_74489, self}, 2))})}; invoke(t176386, NM(2), SITE(111457), t176387, uint32_t(1)); }); });
}
}
}
(void)({ const Value t176388 = self; ({ const Value t176389[] = {K2_74481, out10_74483}; invoke(t176388, NM(3232), SITE(111458), t176389, uint32_t(2)); }); });
(void)({ const Value t176390 = self; ({ const Value t176391[] = {K2_74481, out10_74483}; invoke(t176390, NM(3233), SITE(111459), t176391, uint32_t(2)); }); });
return out10_74483;
}
// function 76611
Value w12105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74549 = c.fn->held_()[0]; const Value z_74556 = c.fn->held_()[1]; const Value here3_74551 = c.fn->held_()[2]; const double X_74555 = num(c.fn->held_()[3]); const Value S44_74553 = c.fn->held_()[4]; Box* i_74554 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74557 = ({ Value t176554 = get(K2_74549, NM(116), SITE(111635)); (num(t176554) / num(add(z_74556, get(K2_74549, NM(587), SITE(111636))))); }); const Value t176555 = K2_74549; needObject(t176555); Value c2_74558 = get(t176555, NM(186), SITE(111637));
(void)({ const Value t176556 = c2_74558; invoke(t176556, NM(35), SITE(111638), nullptr, uint32_t(0)); });
(void)({ const Value t176558 = ({ const Value t176557[] = {get(here3_74551, NM(2921), SITE(111639)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176557, uint32_t(3)); }); set(c2_74558, NM(30), t176558, SITE(111640)); t176558; });
(void)({ const Value t176559 = c2_74558; ({ const Value t176560[] = {({ const Value t176561 = K2_74549; ({ const Value t176562[] = {Value(X_74555), z_74556}; invoke(t176561, NM(592), SITE(111641), t176562, uint32_t(2)); }); }), ({ const Value t176563 = K2_74549; ({ const Value t176564[] = {({ const Value t176565 = get(self, NM(4), SITE(111642)); ({ const Value t176566[] = {Value(X_74555)}; invoke(t176565, NM(42), SITE(111643), t176566, uint32_t(1)); }); }), z_74556}; invoke(t176563, NM(593), SITE(111644), t176564, uint32_t(2)); }); })}; invoke(t176559, NM(187), SITE(111645), t176560, uint32_t(2)); }); });
(void)({ const Value t176567 = c2_74558; ({ const Value t176568[] = {Value(m3_74557), Value((-m3_74557))}; invoke(t176567, NM(188), SITE(111646), t176568, uint32_t(2)); }); });
(void)({ const double t176569 = (0.9 / m3_74557); set(c2_74558, NM(290), Value(t176569), SITE(111647)); t176569; });
(void)({ const Value t176571 = ({ const Value t176570 = TX(225); set(c2_74558, NM(325), t176570, SITE(111648)); t176570; }); set(c2_74558, NM(303), t176571, SITE(111649)); t176571; });
(void)({ const Value t176572 = get(K2_74549, NM(190), SITE(111650)); set(c2_74558, NM(289), t176572, SITE(111651)); t176572; });
(void)({ const Value t176573 = self; ({ const Value t176574[] = {c2_74558, Value(function(w12106, "", 2, {K2_74549, z_74556, self}, 2)), ({ const Value t176575[] = {S44_74553, Value(1342.0), i_74554->v}; call(G.hash_268, undefined, t176575, uint32_t(3)); }), Value(1.0)}; invoke(t176573, NM(2439), SITE(111652), t176574, uint32_t(4)); }); });
(void)({ const Value t176576 = c2_74558; invoke(t176576, NM(40), SITE(111653), nullptr, uint32_t(0)); });
return undefined;
}
// sky 76890
Value w12129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74716 = c[0]; 
const Value t176920 = K2_74716; needObject(t176920); Value c2_74717 = get(t176920, NM(186), SITE(111929)); Value box11_74718 = get(t176920, NM(476), SITE(111930)); Value right2_74719 = get(t176920, NM(595), SITE(111931)); Value css12_74720 = get(t176920, NM(555), SITE(111932)); Value mixc18_74721 = get(t176920, NM(556), SITE(111933)); Value L5_74722 = get(t176920, NM(207), SITE(111934)); Value yh_74723 = get(t176920, NM(856), SITE(111935)); Value s2_74724 = get(t176920, NM(103), SITE(111936)); Value here3_74725 = get(t176920, NM(501), SITE(111937)); double H7_74726 = (num(yh_74723) - num(get(box11_74718, NM(8), SITE(111938)))); double hide_74727 = ({ double t176924 = (0.96 * num(get(self, NM(1052), SITE(111939)))); double t176925 = (0.8 * num(({ const Value t176921[] = {get(self, NM(3239), SITE(111940)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t176921, uint32_t(3)); }))); double t176926 = (0.97 * num(({ const Value t176922[] = {get(here3_74725, NM(534), SITE(111941)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t176922, uint32_t(3)); }))); Jmax(Jmax(Jmax(t176924, t176925), t176926), (0.5 * num(({ const Value t176923[] = {get(here3_74725, NM(489), SITE(111942)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t176923, uint32_t(3)); })))); });
if ((hide_74727 > 0.02)) {
{
Value g_74729 = ({ const Value t176927 = c2_74717; ({ const Value t176928[] = {Value(0.0), get(box11_74718, NM(8), SITE(111943)), Value(0.0), add(yh_74723, Value(2.0))}; invoke(t176927, NM(301), SITE(111944), t176928, uint32_t(4)); }); });
(void)({ const Value t176929 = g_74729; ({ const Value t176930[] = {Value(0.0), ({ const Value t176931[] = {get(L5_74722, NM(13), SITE(111945)), Value(hide_74727)}; call(css12_74720, undefined, t176931, uint32_t(2)); })}; invoke(t176929, NM(45), SITE(111946), t176930, uint32_t(2)); }); });
(void)({ const Value t176932 = g_74729; ({ const Value t176933[] = {Value(1.0), ({ const Value t176934[] = {get(L5_74722, NM(579), SITE(111947)), Value(hide_74727)}; call(css12_74720, undefined, t176934, uint32_t(2)); })}; invoke(t176932, NM(45), SITE(111948), t176933, uint32_t(2)); }); });
(void)({ const Value t176935 = g_74729; set(c2_74717, NM(27), t176935, SITE(111949)); t176935; });
(void)({ const Value t176936 = c2_74717; ({ const Value t176937[] = {get(box11_74718, NM(7), SITE(111950)), get(box11_74718, NM(8), SITE(111951)), Value((num(right2_74719) - num(get(box11_74718, NM(7), SITE(111952))))), Value((H7_74726 + 2.0))}; invoke(t176936, NM(46), SITE(111953), t176937, uint32_t(4)); }); });
}
}
double h4_74728 = ({ double t176939 = ({ Value t176938 = get(self, NM(834), SITE(111954)); (num(t176938) * (1.0 - num(get(self, NM(1052), SITE(111955))))); }); (t176939 * (1.0 - num(get(here3_74725, NM(534), SITE(111956))))); });
if ((h4_74728 > 0.04)) {
for (Walk t176940(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t176940.next();) { const Value t176941 = listOf(t176940.now()); Value e_74730 = element(t176941, 0.0); Value low9_74731 = element(t176941, 1.0); Value sc_74732 = element(t176941, 2.0); Value al_74733 = element(t176941, 3.0); Value sp_74734 = element(t176941, 4.0);
{
Value y02_74735 = ({ Value t176942 = get(box11_74718, NM(8), SITE(111957)); add(t176942, Value(((H7_74726 * num(low9_74731)) * (0.55 + (0.45 * h4_74728))))); }); double off3_74736 = ({ double t176944 = ({ double t176943 = ((num(s2_74724) * 0.05) * num(sp_74734)); (t176943 - ((num(get(self, NM(1304), SITE(111958))) * 1.6) * num(sp_74734))); }); (t176944 + (900.0 * num(e_74730))); }); Value col_74737 = ({ const Value t176945[] = {({ const Value t176946[] = {get(L5_74722, NM(13), SITE(111959)), get(L5_74722, NM(104), SITE(111960)), Value((0.3 + (0.12 * num(e_74730))))}; call(mixc18_74721, undefined, t176946, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74722, NM(576), SITE(111961)))))}; call(mixc18_74721, undefined, t176945, uint32_t(3)); }); Value g_74738 = ({ const Value t176947 = c2_74717; ({ const Value t176948[] = {Value(0.0), get(box11_74718, NM(8), SITE(111962)), Value(0.0), add(y02_74735, Value(34.0))}; invoke(t176947, NM(301), SITE(111963), t176948, uint32_t(4)); }); });
(void)({ const Value t176949 = g_74738; ({ const Value t176950[] = {Value(0.0), ({ const Value t176951[] = {col_74737, Value((num(al_74733) * h4_74728))}; call(css12_74720, undefined, t176951, uint32_t(2)); })}; invoke(t176949, NM(45), SITE(111964), t176950, uint32_t(2)); }); });
(void)({ const Value t176952 = g_74738; ({ const Value t176953[] = {Value(0.62), ({ const Value t176954[] = {col_74737, Value(((num(al_74733) * h4_74728) * 0.9))}; call(css12_74720, undefined, t176954, uint32_t(2)); })}; invoke(t176952, NM(45), SITE(111965), t176953, uint32_t(2)); }); });
(void)({ const Value t176955 = g_74738; ({ const Value t176956[] = {Value(1.0), ({ const Value t176957[] = {col_74737, Value(0.0)}; call(css12_74720, undefined, t176957, uint32_t(2)); })}; invoke(t176955, NM(45), SITE(111966), t176956, uint32_t(2)); }); });
(void)({ const Value t176958 = g_74738; set(c2_74717, NM(27), t176958, SITE(111967)); t176958; });
(void)({ const Value t176959 = c2_74717; invoke(t176959, NM(119), SITE(111968), nullptr, uint32_t(0)); });
double x02_74739 = ({ double t176960 = (num(get(box11_74718, NM(7), SITE(111969))) - 12.0); (t176960 - Jmod((Jmod(num(add(get(box11_74718, NM(7), SITE(111970)), Value(off3_74736))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t176961 = c2_74717; ({ const Value t176962[] = {Value(x02_74739), get(box11_74718, NM(8), SITE(111971))}; invoke(t176961, NM(326), SITE(111972), t176962, uint32_t(2)); }); });
{ double x_74740 = x02_74739;
for (; ({ double t176964 = x_74740; less(Value(t176964), add(right2_74719, Value(12.0)), 2); }); (void)(x_74740 = (x_74740 + 12.0))) {
{
double u_74741 = ((x_74740 + off3_74736) / num(sc_74732));
(void)({ const Value t176965 = c2_74717; ({ const Value t176966[] = {Value(x_74740), Value(({ double t176972 = ({ double t176970 = ({ double t176968 = (num(y02_74735) - 14.0); (t176968 + (34.0 * std::fabs(num(({ const Value t176967[] = {Value(61.0), e_74730, Value(u_74741)}; call(G.noise_269, undefined, t176967, uint32_t(3)); }))))); }); (t176970 + (15.0 * std::fabs(num(({ const Value t176969[] = {Value(62.0), e_74730, Value((u_74741 * 2.7))}; call(G.noise_269, undefined, t176969, uint32_t(3)); }))))); }); (t176972 + (4.0 * num(({ const Value t176971[] = {Value(63.0), e_74730, Value((u_74741 * 7.0))}; call(G.noise_269, undefined, t176971, uint32_t(3)); })))); }))}; invoke(t176965, NM(276), SITE(111973), t176966, uint32_t(2)); }); });
}
} }
(void)({ const Value t176973 = c2_74717; ({ const Value t176974[] = {add(right2_74719, Value(12.0)), get(box11_74718, NM(8), SITE(111974))}; invoke(t176973, NM(276), SITE(111975), t176974, uint32_t(2)); }); });
(void)({ const Value t176975 = c2_74717; invoke(t176975, NM(277), SITE(111976), nullptr, uint32_t(0)); });
(void)({ const Value t176976 = c2_74717; invoke(t176976, NM(204), SITE(111977), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t176977 = self; ({ const Value t176978[] = {K2_74716}; invoke(t176977, NM(1487), SITE(111978), t176978, uint32_t(1)); }); });
return undefined;
}
// track3 77040
Value f12142(Value z_74862, double w_74863, Value c2_74842, Value R6_74841) { 
(void)({ const Value t177260 = c2_74842; invoke(t177260, NM(119), SITE(112252), nullptr, uint32_t(0)); });
(void)({ const Value t177261 = R6_74841; ({ const Value t177262[] = {({ const Value t177263 = z_74862; ({ const Value t177264[] = {Value(function(w12143, "", 1, {Value(w_74863)}, 2))}; invoke(t177263, NM(16), SITE(112253), t177264, uint32_t(1)); }); })}; invoke(t177261, NM(452), SITE(112254), t177262, uint32_t(1)); }); });
(void)({ const Value t177265 = R6_74841; ({ const Value t177266[] = {({ const Value t177267 = z_74862; ({ const Value t177268[] = {Value(function(w12144, "", 1, {Value(w_74863)}, 2))}; invoke(t177267, NM(16), SITE(112255), t177268, uint32_t(1)); }); })}; invoke(t177265, NM(158), SITE(112256), t177266, uint32_t(1)); }); });
(void)({ const Value t177269 = c2_74842; invoke(t177269, NM(277), SITE(112257), nullptr, uint32_t(0)); });
return undefined;
}
// pale2 77465
double f12178(double size2_75290, double len3_75291) { 
return Jmax(0.3, Jpow(((size2_75290 * 5.0) / ((size2_75290 * 5.0) + len3_75291)), 0.6));
}
// g 77857
Value w12203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75626 = c[0]; Value b_75627 = c[1]; Value c2_75628 = c[2]; Value d_75629 = c[3]; Value s2_75630 = restArgs(c, 4); 
Value q2_75631 = ({ const Value t178444 = get(self, NM(7), SITE(113222)); ({ const Value t178445[] = {a2_75626, b_75627, c2_75628, d_75629}; invoke(t178444, NM(301), SITE(113223), t178445, uint32_t(4)); }); });
(void)({ const Value t178446 = s2_75630; ({ const Value t178447[] = {Value(function(w12204, "", 1, {q2_75631}, 2))}; invoke(t178446, NM(21), SITE(113224), t178447, uint32_t(1)); }); });
return q2_75631;
}
// shade 77880
Value w12206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75644 = c[0]; Value l_75645 = c[1]; Value t178467 = c[2]; if (t178467.undef()) t178467 = Value(0.45); Value al_75646 = t178467; Value t178468 = c[3]; if (t178468.undef()) t178468 = Value(0.035); Value b_75647 = t178468; 
(void)({ Value t178469 = get(self, NM(7), SITE(113239)); double t178470 = Jmax(num(b_75647), (2.0 / num(get(self, NM(152), SITE(113240))))); f2044(t178469, a2_75644, Value(0.0), l_75645, Value(t178470), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75646); });
return undefined;
}
// turbo 78125
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value p_75726 = c[0]; Value t178672 = c[1]; if (t178672.undef()) t178672 = Value(object()); Value s2_75727 = t178672; 
Value C7_75728 = (truthy(get(s2_75727, NM(1394), SITE(113358))) ? TX(1835) : TX(12099)); Value H7_75729 = (truthy(get(s2_75727, NM(1394), SITE(113359))) ? TX(12100) : G.RUST_2419);
(void)({ const Value t178673 = p_75726; ({ const Value t178674[] = {TX(12101), H7_75729}; invoke(t178673, NM(550), SITE(113360), t178674, uint32_t(2)); }); });
(void)({ const Value t178675 = p_75726; ({ const Value t178676[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12102)}; invoke(t178675, NM(171), SITE(113361), t178676, uint32_t(4)); }); });
(void)({ const Value t178677 = p_75726; ({ const Value t178678[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1840)}; invoke(t178677, NM(61), SITE(113362), t178678, uint32_t(5)); }); });
(void)({ const Value t178679 = p_75726; ({ const Value t178680[] = {Value(0.085), Value(0.1), Value(0.085), C7_75728}; invoke(t178679, NM(171), SITE(113363), t178680, uint32_t(4)); }); });
(void)({ const Value t178681 = p_75726; ({ const Value t178682[] = {Value(0.085), Value(0.1), Value(0.045), TX(1833)}; invoke(t178681, NM(171), SITE(113364), t178682, uint32_t(4)); }); });
(void)({ const Value t178683 = p_75726; ({ const Value t178684[] = {Value(0.085), Value(0.1), Value(function(w12228, "", 1, {}, 2)), ({ const Value t178685 = get(s2_75727, NM(412), SITE(113365)); truthy(t178685) ? t178685 : Value(0.0); })}; invoke(t178683, NM(664), SITE(113366), t178684, uint32_t(4)); }); });
(void)({ const Value t178686 = p_75726; ({ const Value t178687[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75728}; invoke(t178686, NM(124), SITE(113367), t178687, uint32_t(2)); }); });
return undefined;
}
// extinguisher 78375
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value p_75830 = c[0]; Value t179076 = c[1]; if (t179076.undef()) t179076 = Value(object()); Value s2_75831 = t179076; 
(void)({ const Value t179077 = p_75830; ({ const Value t179078[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3997), Value(1.0), Value(0.035)}; invoke(t179077, NM(61), SITE(113573), t179078, uint32_t(7)); }); });
(void)({ const Value t179079 = p_75830; ({ const Value t179080[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2423}; invoke(t179079, NM(61), SITE(113574), t179080, uint32_t(5)); }); });
(void)({ const Value t179081 = p_75830; ({ const Value t179082[] = {TX(12165), Value(0.0), G.BLACK6_2423, Value(0.018)}; invoke(t179081, NM(550), SITE(113575), t179082, uint32_t(4)); }); });
(void)({ const Value t179083 = p_75830; ({ const Value t179084[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2643), Value(0.7)}; invoke(t179083, NM(61), SITE(113576), t179084, uint32_t(6)); }); });
(void)({ const Value t179085 = p_75830; ({ const Value t179086[] = {({ const Value t179087 = get(s2_75831, NM(39), SITE(113577)); truthy(t179087) ? t179087 : TX(12166); }), Value(0.078), Value(0.225), Value(0.02), TX(4134), TX(11), Value(600.0)}; invoke(t179085, NM(174), SITE(113578), t179086, uint32_t(7)); }); });
(void)({ const Value t179088 = p_75830; ({ const Value t179089[] = {({ const Value t179090 = get(s2_75831, NM(678), SITE(113579)); truthy(t179090) ? t179090 : TX(12167); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2424}; invoke(t179088, NM(174), SITE(113580), t179089, uint32_t(5)); }); });
return undefined;
}
// function 78756
Value w12314(const Call& c) { (void)c;   const Value o_75986 = c.fn->held_()[0];  Value p3_75988 = c[0]; 
return f2061(p3_75988, o_75986);
}
// css2 80497
Value w12424(const Call& c) { (void)c;     Value c2_76543 = c[0]; Value t180505 = c[1]; if (t180505.undef()) t180505 = Value(1.0); Value a2_76544 = t180505; 
return glue({TX(218), Value(double(i32(num(element(c2_76543, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76543, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76543, 2.0))) | i32(0.0))), TX(1), (less(a2_76544, Value(0.004), 0) ? Value(0.0) : ({ const Value t180506 = a2_76544; ({ const Value t180507[] = {Value(3.0)}; invoke(t180506, NM(437), SITE(114485), t180507, uint32_t(1)); }); })), TX(22)});
}
// function 80607
Value w12439(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76620 = c[0]; 
Value o_76621 = Value(array());
{ double i_76622 = 1.0;
for (; ({ double t180629 = i_76622; less(Value(t180629), lengthOf(r4_76620, SITE(114492)), 0); }); (void)(i_76622 = (i_76622 + 3.0))) {
(void)({ const Value t180630 = o_76621; ({ const Value t180631[] = {element(r4_76620, i_76622), Value(({ Value t180633 = element(r4_76620, (i_76622 + 1.0)); (num(t180633) * std::cos(({ Value t180632 = element(r4_76620, (i_76622 + 2.0)); (num(t180632) * G.RAD7_2569); }))); })), Value(({ Value t180635 = element(r4_76620, (i_76622 + 1.0)); (num(t180635) * std::sin(({ Value t180634 = element(r4_76620, (i_76622 + 2.0)); (num(t180634) * G.RAD7_2569); }))); }))}; invoke(t180630, NM(2), SITE(114493), t180631, uint32_t(3)); }); });
} }
return o_76621;
}
// shore 81595
Value w12488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76865 = c[0]; Value z_76866 = c[1]; Value h4_76867 = c[2]; 
Value w_76868 = get(self, NM(4), SITE(114852));
if ((({ Value t181185 = get(self, NM(1244), SITE(114853)); equal(t181185, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76865) - num(get(self, NM(1244), SITE(114854))))) > 2000.0))) {
{
(void)({ const Value t181186 = X_76865; set(self, NM(1244), t181186, SITE(114855)); t181186; });
Value l_76869 = ({ const Value t181187 = w_76868; ({ const Value t181188[] = {Value((num(X_76865) - 5200.0)), add(X_76865, Value(5200.0)), TX(616)}; invoke(t181187, NM(100), SITE(114856), t181188, uint32_t(3)); }); });
(void)({ const Value t181191 = ({ const Value t181189 = l_76869; ({ const Value t181190[] = {Value(function(w12489, "", 1, {}, 2))}; invoke(t181189, NM(70), SITE(114857), t181190, uint32_t(1)); }); }); set(self, NM(1705), t181191, SITE(114858)); t181191; });
(void)({ const Value t181194 = ({ const Value t181192 = l_76869; ({ const Value t181193[] = {Value(function(w12490, "", 1, {}, 2))}; invoke(t181192, NM(70), SITE(114859), t181193, uint32_t(1)); }); }); set(self, NM(530), t181194, SITE(114860)); t181194; });
}
}
if (truthy(({ const bool t181195 = less(z_76866, Value(620.0), 0); !t181195 ? Value(t181195) : get(get(w_76868, NM(104), SITE(114861)), NM(1064), SITE(114862)); }))) {
for (Walk t181196(get(self, NM(1705), SITE(114863))); t181196.next();) { Value i_76872 = t181196.now();
{
double q2_76873 = (1.0 - num(({ const Value t181197[] = {Value(std::fabs((num(X_76865) - num(get(i_76872, NM(103), SITE(114864)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t181197, uint32_t(3)); })));
if ((q2_76873 > 0.0)) {
(void)(h4_76867 = ({ const Value t181198[] = {h4_76867, Value(({ Value t181202 = h4_76867; Jmin(num(t181202), ({ double t181201 = (num(({ const Value t181199 = w_76868; ({ const Value t181200[] = {get(i_76872, NM(103), SITE(114865))}; invoke(t181199, NM(42), SITE(114866), t181200, uint32_t(1)); }); })) - 2.2); (t181201 - (num(z_76866) * 0.0155)); })); })), Value(q2_76873)}; call(G.mix3_265, undefined, t181198, uint32_t(3)); }));
}
}
}
}
return h4_76867;
}
// pine 81876
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77068 = c[0]; 
double b_77069 = (0.06 * (num(({ const Value t181613[] = {s2_77068, Value(1.0)}; call(G.hash_268, undefined, t181613, uint32_t(2)); })) - 0.3)); Value l_77070 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77069)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_77069)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181614 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77069)), Value(0.66)}), listed({Value((0.018 + b_77069)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_77070, NM(52), t181614, SITE(115149)); t181614; });
return l_77070;
}
// arm3 81929
Value f12523(double x_77118, double y_77119, double a2_77120, double len3_77121, double deep4_77122, Value l_77114, Value wide4_77113, Value s2_77112, Box* n3_77115) { Globals& G = *now_; 
double x12_77123 = (x_77118 + (std::sin(a2_77120) * len3_77121)); double y12_77124 = (y_77119 + (std::cos(a2_77120) * len3_77121));
(void)({ const Value t181661 = l_77114; ({ const Value t181662[] = {listed({Value(x_77118), Value(y_77119), Value(x12_77123), Value(y12_77124), Value(deep4_77122)})}; invoke(t181661, NM(2), SITE(115167), t181662, uint32_t(1)); }); });
if (!truthy(deep4_77122)) {
return undefined;
}
double k_77125 = ((deep4_77122 > 2.0) ? 3.0 : 2.0);
{ double i_77126 = 0.0;
for (; (i_77126 < k_77125); (i_77126 = (i_77126 + 1.0))) {
(void)({ double t181669 = ({ double t181667 = ((a2_77120 * 0.8) + ({ double t181665 = ((i_77126 - ((k_77125 - 1.0) / 2.0)) * num(wide4_77113)); (t181665 * (1.1 + (0.5 * num(({ const Value t181664[] = {s2_77112, (n3_77115->v = Value((num(n3_77115->v) + 1.0)))}; call(G.hash_268, undefined, t181664, uint32_t(2)); }))))); })); (t181667 + ((num(({ const Value t181666[] = {s2_77112, (n3_77115->v = Value((num(n3_77115->v) + 1.0)))}; call(G.hash_268, undefined, t181666, uint32_t(2)); })) - 0.5) * 0.2)); }); f12523(x12_77123, y12_77124, t181669, (len3_77121 * (0.62 + (0.2 * num(({ const Value t181668[] = {s2_77112, (n3_77115->v = Value((num(n3_77115->v) + 1.0)))}; call(G.hash_268, undefined, t181668, uint32_t(2)); }))))), (deep4_77122 - 1.0), l_77114, wide4_77113, s2_77112, n3_77115); });
} }
return undefined;
}
// function 81937
Value w12524(const Call& c) { (void)c;     Value q2_77127 = c[0]; 
return element(q2_77127, 3.0);
}
// liveOf 82047
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value w_77185 = c[0]; 
return ({ const Value t181824[] = {w_77185}; call(G.landOf_2679, undefined, t181824, uint32_t(1)); });
}
// grandhotel 87256
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77414 = c[0]; Value i_77415 = c[1]; Value T6_77416 = c[2]; 
Value wetHere_77417 = ({ const Value t182361[] = {K2_77414}; call(G.river3_2705, undefined, t182361, uint32_t(1)); }); Value A3_77418 = (truthy(wetHere_77417) ? ({ const Value t182362[] = {K2_77414, i_77415, T6_77416, Value(16.0)}; call(G.across_2711, undefined, t182362, uint32_t(4)); }) : null);
if (truthy(({ const Value t182363 = wetHere_77417; !truthy(t182363) ? t182363 : Value(!truthy(A3_77418)); }))) {
return undefined;
}
Value P15_77419 = ({ const Value t182364[] = {K2_77414, (truthy(A3_77418) ? get(A3_77418, NM(790), SITE(115541)) : T6_77416), made(SHAPE(1531), {Value((truthy(A3_77418) ? 0.0 : 1.0))})}; call(G.kit2_2716, undefined, t182364, uint32_t(3)); }); Value q2_77420 = ({ Value t182367 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t182367, double(i32((num(({ const Value t182365 = T6_77416; ({ const Value t182366[] = {Value(1.0)}; invoke(t182365, NM(61), SITE(115542), t182366, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77421 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t182368 = P15_77419; ({ const Value t182369[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77420}; invoke(t182368, NM(476), SITE(115543), t182369, uint32_t(5)); }); });
for (Walk t182370(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t182370.next();) { Value a2_77422 = t182370.now();
{
(void)({ const Value t182371 = P15_77419; ({ const Value t182372[] = {a2_77422, Value((-1.0)), Value(14.0), Value(26.0), q2_77420}; invoke(t182371, NM(476), SITE(115544), t182372, uint32_t(5)); }); });
(void)({ const Value t182373 = P15_77419; ({ const Value t182374[] = {listed({listed({Value((num(a2_77422) - 0.6)), Value(25.0)}), listed({add(a2_77422, Value(2.0)), Value(30.0)}), listed({add(a2_77422, Value(12.0)), Value(30.0)}), listed({add(a2_77422, Value(14.6)), Value(25.0)})}), ({ const Value t182375 = P15_77419; ({ const Value t182376[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182375, NM(565), SITE(115545), t182376, uint32_t(1)); }); })}; invoke(t182373, NM(562), SITE(115546), t182374, uint32_t(2)); }); });
}
}
(void)({ const Value t182377 = P15_77419; ({ const Value t182378[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t182379 = P15_77419; ({ const Value t182380[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182379, NM(565), SITE(115547), t182380, uint32_t(1)); }); })}; invoke(t182377, NM(562), SITE(115548), t182378, uint32_t(2)); }); });
(void)({ const Value t182381 = P15_77419; ({ const Value t182382[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t182383 = P15_77419; ({ const Value t182384[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182383, NM(565), SITE(115549), t182384, uint32_t(1)); }); })}; invoke(t182381, NM(562), SITE(115550), t182382, uint32_t(2)); }); });
(void)({ const Value t182385 = P15_77419; ({ const Value t182386[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77415, NM(492), SITE(115551))}; invoke(t182385, NM(569), SITE(115552), t182386, uint32_t(9)); }); });
{ double e_77423 = 0.0;
for (; (e_77423 < 20.0); (void)(e_77423 = (e_77423 + 1.0))) {
if (((less(get(get(K2_77414, NM(207), SITE(115553)), NM(576), SITE(115554)), Value(0.1), 1) && less(get(K2_77414, NM(613), SITE(115555)), Value(0.3), 0)) && less(get(P15_77419, NM(302), SITE(115556)), Value(1.0), 1))) {
(void)({ const Value t182388 = P15_77419; ({ const Value t182389[] = {listed({listed({Value(((-42.4) + (e_77423 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77423 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77423 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77423 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t182388, NM(562), SITE(115557), t182389, uint32_t(3)); }); });
}
} }
(void)({ const Value t182390 = P15_77419; ({ const Value t182391[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77421}; invoke(t182390, NM(476), SITE(115558), t182391, uint32_t(5)); }); });
(void)({ const Value t182392 = P15_77419; ({ const Value t182393[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77415, NM(492), SITE(115559)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182392, NM(569), SITE(115560), t182393, uint32_t(10)); }); });
for (Walk t182394(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t182394.next();) { Value a2_77424 = t182394.now();
{
(void)({ const Value t182395 = P15_77419; ({ const Value t182396[] = {listed({listed({listed({a2_77424, Value(30.0)}), listed({a2_77424, Value(36.0)})})}), get(P15_77419, NM(190), SITE(115561)), Value(0.9)}; invoke(t182395, NM(210), SITE(115562), t182396, uint32_t(3)); }); });
(void)({ const Value t182397 = P15_77419; ({ const Value t182398[] = {listed({listed({a2_77424, Value(36.0)}), listed({add(a2_77424, Value(3.0)), Value(35.6)}), listed({add(a2_77424, Value(3.0)), Value(33.8)}), listed({a2_77424, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t182397, NM(562), SITE(115563), t182398, uint32_t(3)); }); });
}
}
(void)({ const Value t182399 = P15_77419; ({ const Value t182400[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t182399, NM(567), SITE(115564), t182400, uint32_t(3)); }); });
if (truthy(A3_77418)) {
(void)({ const Value t182401[] = {K2_77414, P15_77419, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1168, undefined, t182401, uint32_t(6)); });
}
return undefined;
}
// h4 88071
Value f12649(double n3_77929, Value sd_77926) { Globals& G = *now_; 
return ({ const Value t183902[] = {sd_77926, Value(n3_77929)}; call(G.hash_268, undefined, t183902, uint32_t(2)); });
}
// function 88101
Value w12652(const Call& c) { (void)c;   const Value a2_77941 = c.fn->held_()[0];  Value __77944 = c[0]; Value e_77945 = c[1]; 
return listed({listed({({ Value t183905 = add(a2_77941, Value(0.44)); add(t183905, Value((num(e_77945) * 0.62))); }), Value(0.0)}), listed({({ Value t183906 = add(a2_77941, Value(0.4)); add(t183906, Value((num(e_77945) * 0.62))); }), Value(1.66)})});
}
// function 89180
Value w12782(const Call& c) { (void)c;     Value a2_78497 = c[0]; 
return listed({listed({a2_78497, Value(0.0)}), listed({a2_78497, Value(1.05)})});
}
// passdogs 89270
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78543 = c[0]; Value q2_78544 = c[1]; Value T6_78545 = c[2]; 
if (!truthy(({ const Value t185051[] = {K2_78543}; call(G.out4_2801, undefined, t185051, uint32_t(1)); }))) {
return undefined;
}
Value g_78546 = ({ const Value t185052[] = {K2_78543, Value(24.0), Value(0.9), Value((num(({ const Value t185053 = T6_78545; ({ const Value t185054[] = {Value(1.0)}; invoke(t185053, NM(61), SITE(117221), t185054, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t185052, uint32_t(4)); });
(void)({ const Value t185055[] = {K2_78543, q2_78544, get(g_78546, NM(7), SITE(117222)), made(SHAPE(1915), {Value((num(get(g_78546, NM(474), SITE(117223))) * 4.4)), get(g_78546, NM(370), SITE(117224)), Value(2.0), TX(2022), TX(2307), TX(2307)})}; call(G.one6_2804, undefined, t185055, uint32_t(4)); });
for (Walk t185056(listed({Value(1.6), Value(3.0)})); t185056.next();) { Value e_78547 = t185056.now();
{
(void)({ const Value t185057 = K2_78543; ({ const Value t185058[] = {TX(966), ({ Value t185060 = ({ Value t185059 = get(q2_78544, NM(103), SITE(117225)); add(t185059, get(g_78546, NM(7), SITE(117226))); }); add(t185060, Value((num(get(g_78546, NM(370), SITE(117227))) * num(e_78547)))); }), get(q2_78544, NM(493), SITE(117228)), made(SHAPE(1601), {get(g_78546, NM(370), SITE(117229)), add(Value((num(get(g_78546, NM(474), SITE(117230))) * 3.0)), e_78547), (less(e_78547, Value(2.0), 1) ? TX(1298) : TX(12483)), Value(1.35), Value((num(get(K2_78543, NM(502), SITE(117231))) * 4.0))})}; invoke(t185057, NM(1156), SITE(117232), t185058, uint32_t(4)); }); });
}
}
return undefined;
}
// cypress 89668
Value w12822(const Call& c) { (void)c;     Value set8_78657 = c[0]; Value h4_78658 = c[1]; Value S44_78659 = c[2]; 
return ({ const Value t185277[] = {Value(4.0), Value(function(w12823, "", 1, {h4_78658}, 2))}; call(set8_78657, undefined, t185277, uint32_t(2)); });
}
// shop 89709
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78677 = c[0]; Value i_78678 = c[1]; Value B14_78679 = c[2]; Value T6_78680 = c[3]; 
const Value t185296 = K2_78677; needObject(t185296); Value c2_78681 = get(t185296, NM(186), SITE(117381)); Value css12_78682 = get(t185296, NM(555), SITE(117382));
(void)({ Value t185301 = ({ const Value t185297 = B14_78679; ({ const Value t185298[] = {Value((-9.4))}; invoke(t185297, NM(477), SITE(117383), t185298, uint32_t(1)); }); }); Value t185302 = ({ const Value t185299 = B14_78679; ({ const Value t185300[] = {Value(0.0)}; invoke(t185299, NM(560), SITE(117384), t185300, uint32_t(1)); }); }); Value t185303 = get(B14_78679, NM(302), SITE(117385)); f583(K2_78677, t185301, t185302, t185303, made(SHAPE(1923), {Value(13.0), Value(2.0), get(i_78678, NM(492), SITE(117386)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t185304 = B14_78679; ({ const Value t185305[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t185306 = T6_78680; ({ const Value t185307[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t185306, NM(876), SITE(117387), t185307, uint32_t(1)); }); })}; invoke(t185304, NM(120), SITE(117388), t185305, uint32_t(5)); }); });
(void)({ const Value t185308 = T6_78680; ({ const Value t185309[] = {B14_78679}; invoke(t185308, NM(673), SITE(117389), t185309, uint32_t(1)); }); });
(void)({ const Value t185310 = c2_78681; invoke(t185310, NM(35), SITE(117390), nullptr, uint32_t(0)); });
(void)({ const Value t185311 = B14_78679; ({ const Value t185312[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t185313 = T6_78680; ({ const Value t185314[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t185313, NM(876), SITE(117391), t185314, uint32_t(1)); }); })}; invoke(t185311, NM(120), SITE(117392), t185312, uint32_t(5)); }); });
(void)({ const Value t185315 = B14_78679; ({ const Value t185316[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t185317 = T6_78680; ({ const Value t185318[] = {(less(get(K2_78677, NM(613), SITE(117393)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t185317, NM(876), SITE(117394), t185318, uint32_t(1)); }); })}; invoke(t185315, NM(581), SITE(117395), t185316, uint32_t(2)); }); });
for (Walk t185319(listed({Value(5.0), Value(7.4)})); t185319.next();) { Value x_78683 = t185319.now();
{
(void)({ const Value t185320 = B14_78679; ({ const Value t185321[] = {x_78683, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185322 = T6_78680; ({ const Value t185323[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t185322, NM(876), SITE(117396), t185323, uint32_t(1)); }); })}; invoke(t185320, NM(120), SITE(117397), t185321, uint32_t(5)); }); });
(void)({ const Value t185324 = B14_78679; ({ const Value t185325[] = {x_78683, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185326 = T6_78680; ({ const Value t185327[] = {Value(0.9)}; invoke(t185326, NM(524), SITE(117398), t185327, uint32_t(1)); }); }), Value(false)}; invoke(t185324, NM(120), SITE(117399), t185325, uint32_t(6)); }); });
(void)({ const Value t185328 = B14_78679; ({ const Value t185329[] = {listed({listed({listed({add(x_78683, Value(0.85)), Value(0.9)}), listed({add(x_78683, Value(0.85)), Value(2.2)})}), listed({listed({x_78683, Value(1.6)}), listed({add(x_78683, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t185328, NM(210), SITE(117400), t185329, uint32_t(3)); }); });
for (Walk t185330(listed({Value(0.0), Value(1.0)})); t185330.next();) { Value s2_78684 = t185330.now();
(void)({ const Value t185331 = B14_78679; ({ const Value t185332[] = {listed({listed({add(x_78683, Value((num(s2_78684) * 1.7))), Value(0.9)}), listed({add(x_78683, Value((num(s2_78684) * 1.7))), Value(2.2)}), listed({add(x_78683, Value((truthy(s2_78684) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78683, Value((truthy(s2_78684) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t185333 = T6_78680; ({ const Value t185334[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t185333, NM(876), SITE(117401), t185334, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t185331, NM(581), SITE(117402), t185332, uint32_t(4)); }); });
}
(void)({ const Value t185335 = B14_78679; ({ const Value t185336[] = {Value((num(x_78683) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185337 = T6_78680; ({ const Value t185338[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185337, NM(876), SITE(117403), t185338, uint32_t(1)); }); })}; invoke(t185335, NM(120), SITE(117404), t185336, uint32_t(5)); }); });
(void)({ const Value t185339 = B14_78679; ({ const Value t185340[] = {add(x_78683, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185341 = T6_78680; ({ const Value t185342[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185341, NM(876), SITE(117405), t185342, uint32_t(1)); }); })}; invoke(t185339, NM(120), SITE(117406), t185340, uint32_t(5)); }); });
}
}
(void)({ const Value t185343 = B14_78679; ({ const Value t185344[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t185345 = T6_78680; ({ const Value t185346[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t185345, NM(876), SITE(117407), t185346, uint32_t(1)); }); })}; invoke(t185343, NM(120), SITE(117408), t185344, uint32_t(5)); }); });
(void)({ const Value t185347 = B14_78679; ({ const Value t185348[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t185349 = T6_78680; ({ const Value t185350[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t185349, NM(876), SITE(117409), t185350, uint32_t(1)); }); })}; invoke(t185347, NM(120), SITE(117410), t185348, uint32_t(5)); }); });
(void)({ const Value t185351 = B14_78679; ({ const Value t185352[] = {(truthy(({ const bool t185358 = (Jmod(num(get(i_78678, NM(492), SITE(117413))), 3.0) == 2.0); !t185358 ? Value(t185358) : ({ const Value t185355 = listed({TX(759), TX(1157), TX(1114)}); ({ const Value t185356[] = {({ const Value t185357[] = {get(K2_78677, NM(500), SITE(117414)), get(i_78678, NM(103), SITE(117415))}; call(G.peopleAt_991, undefined, t185357, uint32_t(2)); })}; invoke(t185355, NM(443), SITE(117416), t185356, uint32_t(1)); }); }); })) ? TX(12494) : ({ const Value t185354 = ({ const Value t185353[] = {get(K2_78677, NM(500), SITE(117411)), get(i_78678, NM(103), SITE(117412)), TX(54)}; call(G.wordAt_998, undefined, t185353, uint32_t(3)); }); truthy(t185354) ? t185354 : TX(552); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t185359[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78682, undefined, t185359, uint32_t(2)); }), Value(700.0)}; invoke(t185351, NM(39), SITE(117417), t185352, uint32_t(6)); }); });
{ double e_78685 = 0.0;
for (; (e_78685 < 5.0); (e_78685 = (e_78685 + 1.0))) {
{ double q2_78686 = 0.0;
for (; ({ double t185362 = q2_78686; (t185362 < (3.0 - double(i32(e_78685) & i32(1.0)))); }); (q2_78686 = (q2_78686 + 1.0))) {
{
(void)({ const Value t185363 = c2_78681; invoke(t185363, NM(119), SITE(117418), nullptr, uint32_t(0)); });
(void)({ const Value t185364 = c2_78681; ({ const Value t185365[] = {({ const Value t185366 = B14_78679; ({ const Value t185367[] = {Value((12.4 + (e_78685 * 0.32)))}; invoke(t185366, NM(477), SITE(117419), t185367, uint32_t(1)); }); }), ({ const Value t185368 = B14_78679; ({ const Value t185369[] = {Value((0.16 + (q2_78686 * 0.3)))}; invoke(t185368, NM(560), SITE(117420), t185369, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78679, NM(302), SITE(117421))))), Value(0.0), Value(7.0)}; invoke(t185364, NM(275), SITE(117422), t185365, uint32_t(5)); }); });
(void)({ const Value t185373 = ({ const Value t185370[] = {({ const Value t185371 = T6_78680; ({ const Value t185372[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t185371, NM(876), SITE(117423), t185372, uint32_t(1)); }); })}; call(css12_78682, undefined, t185370, uint32_t(1)); }); set(c2_78681, NM(27), t185373, SITE(117424)); t185373; });
(void)({ const Value t185374 = c2_78681; invoke(t185374, NM(204), SITE(117425), nullptr, uint32_t(0)); });
(void)({ const Value t185375 = get(T6_78680, NM(190), SITE(117426)); set(c2_78681, NM(289), t185375, SITE(117427)); t185375; });
(void)({ const double t185376 = 0.6; set(c2_78681, NM(290), Value(t185376), SITE(117428)); t185376; });
(void)({ const Value t185377 = c2_78681; invoke(t185377, NM(291), SITE(117429), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t185382 = ({ const Value t185378 = B14_78679; ({ const Value t185379[] = {Value((-11.4))}; invoke(t185378, NM(477), SITE(117430), t185379, uint32_t(1)); }); }); Value t185383 = ({ const Value t185380 = B14_78679; ({ const Value t185381[] = {Value(0.0)}; invoke(t185380, NM(560), SITE(117431), t185381, uint32_t(1)); }); }); Value t185384 = get(B14_78679, NM(302), SITE(117432)); f582(K2_78677, t185382, t185383, t185384, 7.0, get(i_78678, NM(492), SITE(117433))); });
(void)({ const Value t185385 = c2_78681; invoke(t185385, NM(40), SITE(117434), nullptr, uint32_t(0)); });
return undefined;
}
// prickly 89966
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78847 = c[0]; 
Value m3_78848 = Value(array());
for (Walk t185677(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185677.next();) { Value d_78861 = t185677.now();
(void)({ double t185679 = (num(d_78861) * 0.22); double t185680 = (num(d_78861) * 0.5); double t185681 = (0.22 + (0.06 * num(({ const Value t185678[] = {s2_78847, add(d_78861, Value(5.0))}; call(G.hash_268, undefined, t185678, uint32_t(2)); })))); f12866(t185679, 0.0, t185680, t185681, (truthy(d_78861) ? 1.0 : 2.0), m3_78848, s2_78847); });
}
return ({ const Value t185682[] = {({ const Value t185683[] = {m3_78848}; call(G.many_2843, undefined, t185683, uint32_t(1)); }), Value(0.62)}; call(G.low3_2844, undefined, t185682, uint32_t(2)); });
}
// photo 91288
Value w12980(const Call& c) { (void)c;     Value K2_79508 = c[0]; Value q2_79509 = c[1]; Value T6_79510 = c[2]; 
double len3_79511 = 5.0;
(void)({ const Value t187721 = K2_79508; ({ const Value t187722[] = {made(SHAPE(521), {({ Value t187725 = listed({TX(186), TX(757), TX(265), TX(11711)}); element(t187725, double(i32((num(({ const Value t187723 = T6_79510; ({ const Value t187724[] = {Value(1.0)}; invoke(t187723, NM(61), SITE(118867), t187724, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79509, NM(103), SITE(118868))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79511), ({ Value t187728 = listed({TX(12587), TX(12588), TX(12589), TX(12590)}); element(t187728, double(i32((num(({ const Value t187726 = T6_79510; ({ const Value t187727[] = {Value(2.0)}; invoke(t187726, NM(61), SITE(118869), t187727, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79509, NM(493), SITE(118870)), get(get(K2_79508, NM(500), SITE(118871)), NM(42), SITE(118872))}; invoke(t187721, NM(1601), SITE(118873), t187722, uint32_t(3)); }); });
{ double j_79512 = 0.0;
for (; ({ double t187732 = j_79512; (t187732 < (2.0 + double(i32((num(({ const Value t187730 = T6_79510; ({ const Value t187731[] = {Value(3.0)}; invoke(t187730, NM(61), SITE(118874), t187731, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79512 = (j_79512 + 1.0))) {
(void)({ const Value t187733 = K2_79508; ({ const Value t187734[] = {({ Value t187735 = get(q2_79509, NM(103), SITE(118875)); add(t187735, Value((j_79512 * 1.5))); }), ({ Value t187736 = get(q2_79509, NM(493), SITE(118876)); add(t187736, Value((0.3 * j_79512))); }), ({ Obj* t187737 = object(6); copyInto(t187737, ({ const Value t187738 = K2_79508; ({ const Value t187739[] = {({ Value t187740 = get(q2_79509, NM(495), SITE(118877)); add(t187740, Value(j_79512)); })}; invoke(t187738, NM(631), SITE(118878), t187739, uint32_t(1)); }); })); t187737->put(NM(297), Value((less(({ const Value t187741 = T6_79510; ({ const Value t187742[] = {Value((6.0 + j_79512))}; invoke(t187741, NM(61), SITE(118879), t187742, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t187737->put(NM(469), TX(12591)); t187737->put(NM(361), ((j_79512 == 1.0) ? TX(1413) : TX(500))); t187737->put(NM(84), ((j_79512 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); t187737->put(NM(370), Value((truthy(j_79512) ? (-1.0) : 1.0))); Value{t187737}; })}; invoke(t187733, NM(505), SITE(118880), t187734, uint32_t(3)); }); });
} }
return undefined;
}
// function 91604
Value w12998(const Call& c) { (void)c;     const Value t188062 = listOf(c[0]); Value k_79631 = element(t188062, 0.0); Value g_79632 = element(t188062, 1.0); 
return listed({k_79631, Value(function(w12999, "", 3, {g_79632}, 2))});
}
// cliffhouse 93971
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80388 = c[0]; Value i_80389 = c[1]; Value T6_80390 = c[2]; 
Value P15_80391 = ({ const Value t189453[] = {K2_80388, T6_80390, made(SHAPE(1567), {({ const Value t189454 = K2_80388; ({ const Value t189455[] = {Value(0.95), get(T6_80390, NM(302), SITE(119854))}; invoke(t189454, NM(34), SITE(119855), t189455, uint32_t(2)); }); }), Value((less(({ const Value t189456 = T6_80390; ({ const Value t189457[] = {Value(1.0)}; invoke(t189456, NM(61), SITE(119856), t189457, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t189453, uint32_t(3)); }); Value s2_80392 = get(i_80389, NM(492), SITE(119857)); Value l_80393 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80395 = 0.0;
for (; (e_80395 <= 10.0); (e_80395 = (e_80395 + 1.0))) {
(void)({ const Value t189459 = l_80393; ({ const Value t189460[] = {listed({Value(((-66.0) + (e_80395 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t189461[] = {s2_80392, Value(e_80395)}; call(G.hash_268, undefined, t189461, uint32_t(2)); })))))})}; invoke(t189459, NM(2), SITE(119858), t189460, uint32_t(1)); }); });
} }
(void)({ const Value t189462 = l_80393; ({ const Value t189463[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t189462, NM(2), SITE(119859), t189463, uint32_t(7)); }); });
(void)({ const Value t189464[] = {K2_80388, P15_80391, l_80393, G.RED11_2992, Value(9.0), Value(0.28)}; call(G.beds_3002, undefined, t189464, uint32_t(6)); });
(void)({ const Value t189465 = P15_80391; ({ const Value t189466[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t189465, NM(562), SITE(119860), t189466, uint32_t(3)); }); });
Value st6_80394 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80396 = 0.0;
for (; (e_80396 < 9.0); (e_80396 = (e_80396 + 1.0))) {
{
double a2_80397 = ((-40.0) + (e_80396 * 9.4)); double h4_80398 = (4.0 + (6.0 * num(({ const Value t189468[] = {s2_80392, Value(e_80396), Value(4.0)}; call(G.hash_268, undefined, t189468, uint32_t(3)); })))); double w_80399 = (6.0 + (2.6 * num(({ const Value t189469[] = {s2_80392, Value(e_80396), Value(5.0)}; call(G.hash_268, undefined, t189469, uint32_t(3)); }))));
if ((e_80396 == 3.0)) {
{
(void)({ const Value t189470 = P15_80391; ({ const Value t189471[] = {Value(a2_80397), Value(14.0), Value(6.0), Value(13.0), st6_80394, Value(5.0)}; invoke(t189470, NM(570), SITE(119861), t189471, uint32_t(6)); }); });
(void)({ const Value t189472 = P15_80391; ({ const Value t189473[] = {Value((a2_80397 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1572), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189472, NM(569), SITE(119862), t189473, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t189474 = P15_80391; ({ const Value t189475[] = {Value(a2_80397), Value(14.0), Value(w_80399), Value(h4_80398), (truthy(double(i32(e_80396) & i32(1.0))) ? st6_80394 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t189474, NM(476), SITE(119863), t189475, uint32_t(5)); }); });
(void)({ const Value t189476 = P15_80391; ({ const Value t189477[] = {Value((a2_80397 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80398 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1572), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189476, NM(569), SITE(119864), t189477, uint32_t(10)); }); });
}
} }
(void)({ const Value t189478 = P15_80391; ({ const Value t189479[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t189478, NM(210), SITE(119865), t189479, uint32_t(3)); }); });
(void)({ const Value t189480 = P15_80391; ({ const Value t189481[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t189480, NM(567), SITE(119866), t189481, uint32_t(3)); }); });
return undefined;
}
// minetown 94801
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80866 = c[0]; Value i_80867 = c[1]; Value T6_80868 = c[2]; 
Value g_80869 = ({ const Value t190873 = K2_80866; ({ const Value t190874[] = {Value(1.0), get(T6_80868, NM(302), SITE(120740))}; invoke(t190873, NM(34), SITE(120741), t190874, uint32_t(2)); }); }); Value P15_80870 = ({ const Value t190875[] = {K2_80866, T6_80868, made(SHAPE(1567), {g_80869, Value((less(({ const Value t190876 = T6_80868; ({ const Value t190877[] = {Value(1.0)}; invoke(t190876, NM(61), SITE(120742), t190877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190875, uint32_t(3)); }); Value s2_80871 = get(i_80867, NM(492), SITE(120743));
(void)({ const Value t190878 = P15_80870; ({ const Value t190879[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t190880 = K2_80866; ({ const Value t190881[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t190880, NM(584), SITE(120744), t190881, uint32_t(2)); }); })}; invoke(t190878, NM(562), SITE(120745), t190879, uint32_t(2)); }); });

{ double q2_80874 = 3.0;
for (; (q2_80874 >= 0.0); (q2_80874 = (q2_80874 - 1.0))) {
{ double e_80875 = 0.0;
for (; ({ double t190884 = e_80875; (t190884 < (8.0 - q2_80874)); }); (e_80875 = (e_80875 + 1.0))) {
{
double a2_80876 = ({ double t190887 = ({ double t190885 = ((-56.0) + (e_80875 * 14.0)); (t190885 + (q2_80874 * 7.0)); }); (t190887 + (5.0 * num(({ const Value t190886[] = {s2_80871, Value(e_80875), Value(q2_80874)}; call(G.hash_268, undefined, t190886, uint32_t(3)); })))); }); double b_80877 = ((({ double t190889 = ({ Value t190888 = f13256(a2_80876); Jmin(num(t190888), num(f13256((a2_80876 + 8.0)))); }); (t190889 * (q2_80874 + 0.2)); }) / 3.6) - 1.0); double w_80878 = (7.0 + (2.4 * num(({ const Value t190890[] = {s2_80871, Value(e_80875), Value((q2_80874 + 5.0))}; call(G.hash_268, undefined, t190890, uint32_t(3)); })))); Value c2_80879 = ({ Value t190892 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t190892, double(i32((num(({ const Value t190891[] = {s2_80871, Value(e_80875), Value((q2_80874 + 9.0))}; call(G.hash_268, undefined, t190891, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t190893 = P15_80870; ({ const Value t190894[] = {Value(a2_80876), Value((b_80877 - 2.0)), Value(w_80878), Value(5.6), Value(2.2), c2_80879, ({ Value t190896 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t190896, double(i32((num(({ const Value t190895[] = {s2_80871, Value(e_80875), Value((q2_80874 + 11.0))}; call(G.hash_268, undefined, t190895, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t190893, NM(568), SITE(120746), t190894, uint32_t(8)); }); });
(void)({ const Value t190897 = P15_80870; ({ const Value t190898[] = {Value((a2_80876 + 1.0)), Value((b_80877 + 0.8)), Value(2.0), Value(1.0), Value((w_80878 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t190899 = add(s2_80871, Value(e_80875)); add(t190899, Value((q2_80874 * 9.0))); })}; invoke(t190897, NM(569), SITE(120747), t190898, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t190900 = P15_80870; ({ const Value t190901[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t190900, NM(210), SITE(120748), t190901, uint32_t(3)); }); });
(void)({ const Value t190902 = P15_80870; ({ const Value t190903[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t190902, NM(476), SITE(120749), t190903, uint32_t(5)); }); });
(void)({ const Value t190904 = P15_80870; ({ const Value t190905[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t190904, NM(476), SITE(120750), t190905, uint32_t(5)); }); });
(void)({ const Value t190906 = P15_80870; ({ const Value t190907[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_80871, Value(object())}; invoke(t190906, NM(569), SITE(120751), t190907, uint32_t(10)); }); });
(void)({ const Value t190908 = P15_80870; ({ const Value t190909[] = {TX(11677), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t190908, NM(39), SITE(120752), t190909, uint32_t(5)); }); });
(void)({ const Value t190910 = P15_80870; ({ const Value t190911[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190910, NM(476), SITE(120753), t190911, uint32_t(5)); }); });
(void)({ const Value t190912 = P15_80870; ({ const Value t190913[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190912, NM(476), SITE(120754), t190913, uint32_t(5)); }); });
(void)({ const Value t190914 = P15_80870; ({ const Value t190915[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t190914, NM(562), SITE(120755), t190915, uint32_t(2)); }); });
return undefined;
}
// function 95169
Value w13302(const Call& c) { (void)c;     Value v_81136 = c[0]; 
return Value((num(v_81136) * 0.5));
}
// logpile 95834
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81544 = c[0]; Value q2_81545 = c[1]; Value T6_81546 = c[2]; 
Value P15_81547 = f477(K2_81544, T6_81546, undefined);
{ double r4_81548 = 0.0;
for (; (r4_81548 < 3.0); (r4_81548 = (r4_81548 + 1.0))) {
{ double e_81549 = 0.0;
for (; ({ double t192579 = e_81549; (t192579 < (8.0 - r4_81548)); }); (e_81549 = (e_81549 + 1.0))) {
{
(void)({ const Value t192580 = P15_81547; ({ const Value t192581[] = {Value(({ double t192582 = ((-2.4) + (e_81549 * 0.7)); (t192582 + (r4_81548 * 0.35)); })), Value((0.34 + (r4_81548 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192580, NM(349), SITE(121822), t192581, uint32_t(4)); }); });
(void)({ const Value t192583 = P15_81547; ({ const Value t192584[] = {Value(({ double t192585 = ((-2.4) + (e_81549 * 0.7)); (t192585 + (r4_81548 * 0.35)); })), Value((0.34 + (r4_81548 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192583, NM(349), SITE(121823), t192584, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192586[] = {K2_81544}; call(G.snowy6_3014, undefined, t192586, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192590 = less(({ const Value t192587 = T6_81546; ({ const Value t192588[] = {Value(1.0)}; invoke(t192587, NM(61), SITE(121824), t192588, uint32_t(1)); }); }), Value(0.5), 0); !t192590 ? Value(t192590) : ({ const Value t192589[] = {K2_81544}; call(G.out5_3013, undefined, t192589, uint32_t(1)); }); }))) {
(void)({ const Value t192591[] = {K2_81544, q2_81545, Value(4.2), made(SHAPE(1584), {TX(1076), Value((-1.0)), Value(4.0), TX(12923)})}; call(G.one7_3016, undefined, t192591, uint32_t(4)); });
}
return undefined;
}
// reed 97829
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82571 = c[0]; 
Value L5_82572 = Value(array());
{ double i_82573 = 0.0;
for (; (i_82573 < 13.0); (i_82573 = (i_82573 + 1.0))) {
{
double x_82574 = ({ double t194881 = ((i_82573 - 6.0) * 0.1); (t194881 + (0.05 * num(({ const Value t194880[] = {s2_82571, Value(i_82573)}; call(G.hash_268, undefined, t194880, uint32_t(2)); })))); }); double t_82575 = (0.7 + (0.3 * num(({ const Value t194882[] = {s2_82571, Value(i_82573), Value(2.0)}; call(G.hash_268, undefined, t194882, uint32_t(3)); })))); double d_82576 = (0.16 * (num(({ const Value t194883[] = {s2_82571, Value(i_82573), Value(3.0)}; call(G.hash_268, undefined, t194883, uint32_t(3)); })) - 0.4));
(void)({ const Value t194884 = L5_82572; ({ const Value t194885[] = {({ const Value t194886[] = {Value(x_82574), Value(0.0), Value((x_82574 + d_82576)), Value(t_82575), Value(0.013), Value(0.005)}; call(G.stick2_3067, undefined, t194886, uint32_t(6)); })}; invoke(t194884, NM(2), SITE(123139), t194885, uint32_t(1)); }); });
if ((Jmod(i_82573, 3.0) == 0.0)) {
(void)({ const Value t194887 = L5_82572; ({ const Value t194888[] = {listed({listed({Value(((x_82574 + d_82576) - 0.02)), Value((t_82575 - 0.14))}), listed({Value(((x_82574 + d_82576) - 0.035)), Value(t_82575)}), listed({Value((x_82574 + d_82576)), Value((t_82575 + 0.06))}), listed({Value(((x_82574 + d_82576) + 0.035)), Value(t_82575)}), listed({Value(((x_82574 + d_82576) + 0.02)), Value((t_82575 - 0.14))})})}; invoke(t194887, NM(2), SITE(123140), t194888, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194889[] = {({ const Value t194890[] = {L5_82572}; call(G.many2_3066, undefined, t194890, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3070, undefined, t194889, uint32_t(2)); });
}
// aloe 97847
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82583 = c[0]; 
double T6_82585 = (0.24 + (0.3 * num(f13552(1.0, s2_82583)))); Value L5_82586 = Value(array()); Value W9_82587 = Value(array()); double n3_82588 = 11.0;
{ double i_82590 = 0.0;
for (; (i_82590 < n3_82588); (i_82590 = (i_82590 + 1.0))) {
{
double a2_82591 = ((-1.7) + ((3.4 * i_82590) / (n3_82588 - 1.0))); double r4_82592 = (0.36 + (0.06 * num(f13552((3.0 + i_82590), s2_82583)))); double x_82593 = (std::sin(a2_82591) * r4_82592); double y_82594 = (T6_82585 + ((std::cos(a2_82591) * r4_82592) * 0.8));
(void)({ const Value t194905 = L5_82586; ({ const Value t194906[] = {listed({listed({Value((-0.03)), Value((T6_82585 - 0.02))}), listed({Value((x_82593 * 0.55)), Value(((T6_82585 + ((y_82594 - T6_82585) * 0.55)) + 0.05))}), listed({Value(x_82593), Value((y_82594 + 0.03))}), listed({Value((x_82593 * 0.6)), Value(((T6_82585 + ((y_82594 - T6_82585) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82585 - 0.02))})})}; invoke(t194905, NM(2), SITE(123143), t194906, uint32_t(1)); }); });
}
} }
(void)({ const Value t194907 = L5_82586; ({ const Value t194908[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82585 * 0.8))}), listed({Value((-0.05)), Value(T6_82585)}), listed({Value(0.05), Value(T6_82585)}), listed({Value(0.09), Value((T6_82585 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t194907, NM(2), SITE(123144), t194908, uint32_t(1)); }); });
{ double i_82595 = 0.0;
for (; (i_82595 < 3.0); (i_82595 = (i_82595 + 1.0))) {
{
double x_82596 = ((i_82595 - 1.0) * 0.13);
(void)({ const Value t194910 = W9_82587; ({ const Value t194911[] = {({ const Value t194912[] = {Value((x_82596 * 0.3)), Value((T6_82585 + 0.1)), Value(x_82596), Value((0.74 + (0.06 * num(f13552((30.0 + i_82595), s2_82583))))), Value(0.008)}; call(G.stick2_3067, undefined, t194912, uint32_t(5)); }), listed({listed({Value((x_82596 - 0.035)), Value((0.72 + (0.06 * num(f13552((30.0 + i_82595), s2_82583)))))}), listed({Value((x_82596 - 0.02)), Value((0.96 + (0.04 * num(f13552((40.0 + i_82595), s2_82583)))))}), listed({Value((x_82596 + 0.02)), Value((0.96 + (0.04 * num(f13552((40.0 + i_82595), s2_82583)))))}), listed({Value((x_82596 + 0.035)), Value((0.72 + (0.06 * num(f13552((30.0 + i_82595), s2_82583)))))})})}; invoke(t194910, NM(2), SITE(123145), t194911, uint32_t(2)); }); });
}
} }
return ({ const Value t194913[] = {L5_82586, W9_82587}; call(G.many2_3066, undefined, t194913, uint32_t(2)); });
}
// roofbags 98128
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82698 = c[0]; Value a2_82699 = c[1]; Value b_82700 = c[2]; Value y_82701 = c[3]; 
Value x_82702 = a2_82699;
{ double i_82703 = 0.0;
for (; ({ Value t195081 = x_82702; less(t195081, Value((num(b_82700) - 0.3)), 0); }); (i_82703 = (i_82703 + 1.0))) {
{
double w_82704 = (0.42 + (0.4 * num(({ const Value t195082[] = {Value(i_82703), Value(5.0)}; call(G.hash_268, undefined, t195082, uint32_t(2)); })))); double h4_82705 = (0.26 + (0.34 * num(({ const Value t195083[] = {Value(i_82703), Value(6.0)}; call(G.hash_268, undefined, t195083, uint32_t(2)); }))));
(void)({ const Value t195084 = c2_82698; ({ const Value t195085[] = {x_82702, add(y_82701, Value(0.05)), Value(Jmin(w_82704, (num(b_82700) - num(x_82702)))), Value(h4_82705)}; invoke(t195084, NM(120), SITE(123208), t195085, uint32_t(4)); }); });
if (less(({ const Value t195086[] = {Value(i_82703), Value(7.0)}; call(G.hash_268, undefined, t195086, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t195087 = c2_82698; ({ const Value t195088[] = {add(x_82702, Value(0.06)), add(add(y_82701, Value(0.05)), Value(h4_82705)), Value((w_82704 * 0.6)), Value(0.2)}; invoke(t195087, NM(120), SITE(123209), t195088, uint32_t(4)); }); });
}
(void)(x_82702 = add(x_82702, Value((w_82704 + 0.03))));
}
} }
(void)({ const Value t195089 = c2_82698; ({ const Value t195090[] = {a2_82699, add(y_82701, Value(0.05))}; invoke(t195089, NM(326), SITE(123210), t195090, uint32_t(2)); }); });
(void)({ const Value t195091 = c2_82698; ({ const Value t195092[] = {b_82700, add(y_82701, Value(0.05))}; invoke(t195091, NM(276), SITE(123211), t195092, uint32_t(2)); }); });
return Value(true);
}
// hipponight 98375
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82925 = c[0]; Value q2_82926 = c[1]; Value T6_82927 = c[2]; 
(void)({ Value t195421 = ({ const Value t195420[] = {T6_82927, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3110, undefined, t195420, uint32_t(4)); }); f3000(K2_82925, q2_82926, T6_82927, TX(13044), t195421, 14.0, made(SHAPE(2044), {Value(1.2)})); });
return undefined;
}
// footballkids 98552
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83058 = c[0]; Value q2_83059 = c[1]; Value T6_83060 = c[2]; 
double n3_83061 = 5.0; double u_83062 = ({ double t195880 = (num(get(K2_83058, NM(502), SITE(123693))) * 0.32); (t195880 + (num(({ const Value t195878 = T6_83060; ({ const Value t195879[] = {Value(1.0)}; invoke(t195878, NM(61), SITE(123694), t195879, uint32_t(1)); }); })) * 9.0)); }); double bx4_83063 = (6.0 * num(({ const Value t195881[] = {get(q2_83059, NM(495), SITE(123695)), Value(4.0), Value(u_83062)}; call(G.noise_269, undefined, t195881, uint32_t(3)); }))); bool dirt2_83064 = less(get(get(K2_83058, NM(501), SITE(123696)), NM(754), SITE(123697)), Value(0.2), 0);
{ double j_83067 = 0.0;
for (; (j_83067 < n3_83061); (j_83067 = (j_83067 + 1.0))) {
{
Value X_83068 = ({ Value t195887 = ({ Value t195884 = ({ Value t195883 = get(q2_83059, NM(103), SITE(123698)); add(t195883, Value((bx4_83063 * (0.5 + (0.1 * j_83067))))); }); add(t195884, Value(((j_83067 - 2.0) * 2.1))); }); add(t195887, Value((num(({ const Value t195885[] = {({ Value t195886 = get(q2_83059, NM(495), SITE(123699)); add(t195886, Value(j_83067)); }), Value(6.0), Value((u_83062 * 1.6))}; call(G.noise_269, undefined, t195885, uint32_t(3)); })) * 1.6))); }); double dir_83069 = (less(X_83068, add(get(q2_83059, NM(103), SITE(123700)), Value(bx4_83063)), 0) ? 1.0 : (-1.0));
(void)({ const Value t195888 = K2_83058; ({ const Value t195889[] = {X_83068, ({ Value t195890 = get(q2_83059, NM(493), SITE(123701)); add(t195890, Value(((Jmod(j_83067, 3.0) - 1.0) * 0.9))); }), ({ Obj* t195891 = object(4); copyInto(t195891, ({ const Value t195892 = K2_83058; ({ const Value t195893[] = {({ Value t195894 = get(q2_83059, NM(495), SITE(123702)); add(t195894, Value(j_83067)); })}; invoke(t195892, NM(631), SITE(123703), t195893, uint32_t(1)); }); })); t195891->put(NM(152), Value((0.7 + (0.1 * Jmod(j_83067, 2.0))))); t195891->put(NM(370), Value(dir_83069)); t195891->put(NM(496), Value(({ double t195895 = (num(get(K2_83058, NM(502), SITE(123704))) * 8.0); (t195895 + (j_83067 * 2.0)); }))); Value{t195891}; })}; invoke(t195888, NM(505), SITE(123705), t195889, uint32_t(3)); }); });
}
} }
double h4_83065 = (std::fabs(num(({ const Value t195896[] = {get(q2_83059, NM(495), SITE(123706)), Value(8.0), Value((u_83062 * 4.0))}; call(G.noise_269, undefined, t195896, uint32_t(3)); }))) * 1.4); Value P15_83066 = ({ const Value t195897[] = {K2_83058, add(get(q2_83059, NM(103), SITE(123707)), Value(bx4_83063)), get(q2_83059, NM(493), SITE(123708)), get(T6_83060, NM(190), SITE(123709))}; call(G.spot_3103, undefined, t195897, uint32_t(4)); });
(void)({ const Value t195898 = P15_83066; ({ const Value t195899[] = {Value(0.0), Value((0.12 + h4_83065)), Value(0.13), ({ const Value t195900 = T6_83060; ({ const Value t195901[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t195900, NM(204), SITE(123710), t195901, uint32_t(1)); }); }), Value(true)}; invoke(t195898, NM(349), SITE(123711), t195899, uint32_t(5)); }); });
if (dirt2_83064) {
(void)({ const Value t195902 = K2_83058; ({ const Value t195903[] = {add(get(q2_83059, NM(103), SITE(123712)), Value(bx4_83063)), Value(function(w13678, "", 1, {K2_83058, q2_83059}, 2)), get(q2_83059, NM(493), SITE(123713)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t195902, NM(899), SITE(123714), t195903, uint32_t(9)); }); });
}
(void)({ const Value t195904 = P15_83066; ({ const Value t195905[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t195906 = T6_83060; ({ const Value t195907[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t195906, NM(204), SITE(123715), t195907, uint32_t(1)); }); }), Value(1.4)}; invoke(t195904, NM(210), SITE(123716), t195905, uint32_t(3)); }); });
return undefined;
}
// charcoal 98563
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83071 = c[0]; Value q2_83072 = c[1]; Value T6_83073 = c[2]; 
Value P15_83074 = ({ const Value t195910[] = {K2_83071, q2_83072, T6_83073}; call(G.straight3_3109, undefined, t195910, uint32_t(3)); });
{ double e_83075 = 0.0;
for (; (e_83075 < 5.0); (e_83075 = (e_83075 + 1.0))) {
{
double a2_83076 = ((-1.8) + (e_83075 * 0.8)); double h4_83077 = (1.0 + (0.2 * num(({ const Value t195912 = T6_83073; ({ const Value t195913[] = {Value((e_83075 + 5.0))}; invoke(t195912, NM(61), SITE(123720), t195913, uint32_t(1)); }); }))));
(void)({ const Value t195914 = P15_83074; ({ const Value t195915[] = {listed({listed({Value((a2_83076 - 0.3)), Value(0.0)}), listed({Value((a2_83076 - 0.34)), Value((h4_83077 * 0.7))}), listed({Value((a2_83076 - 0.2)), Value(h4_83077)}), listed({Value((a2_83076 + 0.2)), Value(h4_83077)}), listed({Value((a2_83076 + 0.34)), Value((h4_83077 * 0.7))}), listed({Value((a2_83076 + 0.3)), Value(0.0)})}), ({ const Value t195916 = T6_83073; ({ const Value t195917[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t195916, NM(204), SITE(123721), t195917, uint32_t(1)); }); })}; invoke(t195914, NM(562), SITE(123722), t195915, uint32_t(2)); }); });
(void)({ const Value t195918 = P15_83074; ({ const Value t195919[] = {listed({listed({Value((a2_83076 - 0.2)), Value(h4_83077)}), listed({Value((a2_83076 - 0.1)), Value((h4_83077 + 0.2))}), listed({Value((a2_83076 + 0.12)), Value((h4_83077 + 0.2))}), listed({Value((a2_83076 + 0.2)), Value(h4_83077)})}), ({ const Value t195920 = T6_83073; ({ const Value t195921[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t195920, NM(204), SITE(123723), t195921, uint32_t(1)); }); })}; invoke(t195918, NM(562), SITE(123724), t195919, uint32_t(2)); }); });
}
} }
(void)({ const Value t195922[] = {K2_83071, ({ const Value t195923[] = {K2_83071, get(q2_83072, NM(495), SITE(123725)), Value((-1.3))}; call(G.day10_3092, undefined, t195923, uint32_t(3)); }), Value(function(w13680, "", 0, {K2_83071, q2_83072}, 2))}; call(G.show_3094, undefined, t195922, uint32_t(3)); });
return undefined;
}
// function 99247
Value w13761(const Call& c) { (void)c;   const Value K2_83504 = c.fn->held_()[0]; const Value i_83505 = c.fn->held_()[1];   
{ double j_83519 = 0.0;
for (; (j_83519 < 15.0); (j_83519 = (j_83519 + 1.0))) {
{
double u_83520 = ({ double t197334 = (num(get(K2_83504, NM(502), SITE(124704))) * 0.05); (t197334 + (j_83519 * 1.3)); }); bool w_83521 = (Jmod(j_83519, 3.0) == 0.0); double X_83522 = (({ double t197335 = (num(get(i_83505, NM(103), SITE(124705))) - 19.0); (t197335 + (j_83519 * 2.6)); }) + (w_83521 ? (2.6 * std::sin(u_83520)) : 0.0));
(void)({ const Value t197336 = K2_83504; ({ const Value t197337[] = {Value(X_83522), Value(({ double t197338 = (num(get(i_83505, NM(493), SITE(124706))) - 1.2); (t197338 - (0.4 * Jmod(j_83519, 3.0))); })), ({ Obj* t197339 = object(6); copyInto(t197339, ({ const Value t197340 = K2_83504; ({ const Value t197341[] = {Value(Jmod(num(({ Value t197342 = get(i_83505, NM(492), SITE(124707)); add(t197342, Value(j_83519)); })), 97.0))}; invoke(t197340, NM(631), SITE(124708), t197341, uint32_t(1)); }); })); t197339->put(NM(370), Value(((std::cos(u_83520) > 0.0) ? 1.0 : (-1.0)))); t197339->put(NM(496), (w_83521 ? Value(((2.6 * std::sin(u_83520)) / 0.23)) : ({ 0.0; undefined; }))); t197339->put(NM(152), Value(((Jmod(j_83519, 6.0) == 5.0) ? 0.66 : 1.0))); t197339->put(NM(297), Value(((Jmod(j_83519, 4.0) == 1.0) ? 2.0 : 0.0))); t197339->put(NM(469), TX(2172)); Value{t197339}; })}; invoke(t197336, NM(505), SITE(124709), t197337, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100302
Value w13848(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83930 = c.fn->held_()[0];   
(void)f3068(S44_83930, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3163, 0.86);
(void)f3068(S44_83930, 0.0, 1.28, 3.8, 7.0, ({ const Value t198581 = ({ const Value t198580 = G.KITENGE_3163; invoke(t198580, NM(74), SITE(125492), nullptr, uint32_t(0)); }); invoke(t198581, NM(59), SITE(125493), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// bamboo 101122
Value w13960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199701[] = {Value(5.0), ({ const Value t199702[] = {G.bamboo_3204}; call(G.mid3_3216, undefined, t199702, uint32_t(1)); })}; call(G.set7_3193, undefined, t199701, uint32_t(2)); });
}
// reed 101122
Value w13965(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199710[] = {Value(5.0), G.reed2_3211}; call(G.set7_3193, undefined, t199710, uint32_t(2)); });
}
// lantern 103098
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85468 = c[0]; Value q2_85469 = c[1]; Value T6_85470 = c[2]; 
Value P15_85471 = ({ const Value t202667[] = {K2_85468, get(T6_85470, NM(7), SITE(128068)), get(T6_85470, NM(8), SITE(128069)), get(T6_85470, NM(302), SITE(128070)), get(T6_85470, NM(190), SITE(128071))}; call(G.pen5_3186, undefined, t202667, uint32_t(5)); }); Value l_85472 = Value(array()); double k_85473 = double(i32((num(({ const Value t202668 = T6_85470; ({ const Value t202669[] = {Value(1.0)}; invoke(t202668, NM(61), SITE(128072), t202669, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85474 = 0.0;
for (; (e_85474 <= 12.0); (e_85474 = (e_85474 + 1.0))) {
(void)({ const Value t202671 = l_85472; ({ const Value t202672[] = {listed({Value(((-5.0) + ((e_85474 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85474 / 12.0) * M_PI)))))})}; invoke(t202671, NM(2), SITE(128073), t202672, uint32_t(1)); }); });
} }
(void)({ const Value t202673 = P15_85471; ({ const Value t202674[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85472}), get(T6_85470, NM(190), SITE(128074)), Value(0.9)}; invoke(t202673, NM(210), SITE(128075), t202674, uint32_t(3)); }); });
{ double e_85475 = 1.0;
for (; (e_85475 < 12.0); (e_85475 = (e_85475 + 1.0))) {
{
const Value t202676 = listOf(element(l_85472, e_85475)); Value a2_85476 = element(t202676, 0.0); Value b_85477 = element(t202676, 1.0); Value q22_85478 = ({ Value t202678 = G.NEON3_3181; element(t202678, ({ Value t202677 = G.COLS3_3182; element(t202677, Jmod((e_85475 + k_85473), 7.0)); })); }); double y_85479 = ({ double t202680 = (num(b_85477) - 0.38); (t202680 + (0.02 * std::sin(({ double t202679 = (num(get(K2_85468, NM(502), SITE(128076))) * 2.0); (t202679 + e_85475); })))); });
(void)({ const Value t202681[] = {K2_85468, ({ const Value t202682 = P15_85471; ({ const Value t202683[] = {a2_85476}; invoke(t202682, NM(477), SITE(128077), t202683, uint32_t(1)); }); }), ({ const Value t202684 = P15_85471; ({ const Value t202685[] = {Value(y_85479)}; invoke(t202684, NM(560), SITE(128078), t202685, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85470, NM(302), SITE(128079))))), q22_85478, Value((0.4 * num(get(get(K2_85468, NM(207), SITE(128080)), NM(65), SITE(128081)))))}; call(G.glow3_3187, undefined, t202681, uint32_t(6)); });
(void)({ const Value t202686 = get(K2_85468, NM(186), SITE(128082)); invoke(t202686, NM(119), SITE(128083), nullptr, uint32_t(0)); });
(void)({ const Value t202687 = get(K2_85468, NM(186), SITE(128084)); ({ const Value t202688[] = {({ const Value t202689 = P15_85471; ({ const Value t202690[] = {a2_85476}; invoke(t202689, NM(477), SITE(128085), t202690, uint32_t(1)); }); }), ({ const Value t202691 = P15_85471; ({ const Value t202692[] = {Value(y_85479)}; invoke(t202691, NM(560), SITE(128086), t202692, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85470, NM(302), SITE(128087))))), Value((0.3 * num(get(T6_85470, NM(302), SITE(128088))))), Value(0.0), Value(0.0), Value(G.TAU41_3175)}; invoke(t202687, NM(324), SITE(128089), t202688, uint32_t(7)); }); });
(void)({ Value t202702 = get(K2_85468, NM(186), SITE(128097)); ({ const Value t202701 = ({ const Value t202693 = K2_85468; ({ const Value t202694[] = {({ const Value t202695 = K2_85468; ({ const Value t202696[] = {({ const Value t202697 = get(K2_85468, NM(207), SITE(128090)); ({ const Value t202698[] = {q22_85478}; invoke(t202697, NM(193), SITE(128091), t202698, uint32_t(1)); }); }), ({ const Value t202699 = K2_85468; ({ const Value t202700[] = {q22_85478, G.WHITE14_3176, Value(0.2)}; invoke(t202699, NM(556), SITE(128092), t202700, uint32_t(3)); }); }), get(get(K2_85468, NM(207), SITE(128093)), NM(65), SITE(128094))}; invoke(t202695, NM(556), SITE(128095), t202696, uint32_t(3)); }); }), Value(0.95)}; invoke(t202693, NM(555), SITE(128096), t202694, uint32_t(2)); }); }); set(t202702, NM(27), t202701, SITE(128098)); t202701; }); });
(void)({ const Value t202703 = get(K2_85468, NM(186), SITE(128099)); invoke(t202703, NM(204), SITE(128100), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// toddy 103540
Value w14110(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202997[] = {Value(5.0), Value(function(w14111, "", 1, {}, 2))}; call(G.set7_3193, undefined, t202997, uint32_t(2)); });
}
// gable 104482
Value f14153(double a2_85899, double w_85900, double y_85901, double h4_85902, Value P15_85892, Value wall6_85894, double k_85891, Value beam2_85895, Value T6_85889, Value roof6_85896, Value K2_85887, Value r4_85890) { Globals& G = *now_; 
(void)({ const Value t203985 = P15_85892; ({ const Value t203986[] = {listed({listed({Value((a2_85899 - w_85900)), Value(y_85901)}), listed({Value((a2_85899 - w_85900)), Value((y_85901 + 3.2))}), listed({Value(a2_85899), Value(((y_85901 + 3.2) + h4_85902))}), listed({Value((a2_85899 + w_85900)), Value((y_85901 + 3.2))}), listed({Value((a2_85899 + w_85900)), Value(y_85901)})}), wall6_85894}; invoke(t203985, NM(562), SITE(128819), t203986, uint32_t(2)); }); });
if (!(k_85891 == 1.0)) {
(void)({ const Value t203987 = P15_85892; ({ const Value t203988[] = {listed({listed({listed({Value((a2_85899 - w_85900)), Value((y_85901 + 3.2))}), listed({Value((a2_85899 + w_85900)), Value((y_85901 + 3.2))})}), listed({listed({Value((a2_85899 - (w_85900 * 0.5))), Value(y_85901)}), listed({Value((a2_85899 - (w_85900 * 0.5))), Value(((y_85901 + 3.2) + (h4_85902 * 0.5)))})}), listed({listed({Value((a2_85899 + (w_85900 * 0.5))), Value(y_85901)}), listed({Value((a2_85899 + (w_85900 * 0.5))), Value(((y_85901 + 3.2) + (h4_85902 * 0.5)))})}), listed({listed({Value(a2_85899), Value((y_85901 + 3.2))}), listed({Value(a2_85899), Value(((y_85901 + 3.2) + h4_85902))})}), listed({listed({Value((a2_85899 - w_85900)), Value((y_85901 + 1.0))}), listed({Value((a2_85899 - (w_85900 * 0.5))), Value((y_85901 + 3.2))})}), listed({listed({Value((a2_85899 + w_85900)), Value((y_85901 + 1.0))}), listed({Value((a2_85899 + (w_85900 * 0.5))), Value((y_85901 + 3.2))})})}), beam2_85895, Value(Jmax(1.0, (0.18 * num(get(T6_85889, NM(302), SITE(128820))))))}; invoke(t203987, NM(210), SITE(128821), t203988, uint32_t(3)); }); });
}
(void)({ const Value t203989 = P15_85892; ({ const Value t203990[] = {listed({listed({listed({Value(((a2_85899 - w_85900) - 0.7)), Value((y_85901 + 2.6))}), listed({Value(a2_85899), Value(((y_85901 + 3.4) + h4_85902))}), listed({Value(((a2_85899 + w_85900) + 0.7)), Value((y_85901 + 2.6))})})}), roof6_85896, Value(Jmax(1.6, (0.5 * num(get(T6_85889, NM(302), SITE(128822))))))}; invoke(t203989, NM(210), SITE(128823), t203990, uint32_t(3)); }); });
(void)({ const Value t203991 = P15_85892; ({ const Value t203992[] = {Value((a2_85899 - 0.8)), Value((y_85901 + 0.8)), Value(1.6), Value(1.6), ({ const Value t203993[] = {K2_85887, ({ const Value t203994[] = {Value(double(i32((30.0 + a2_85899)) | i32(0.0)))}; call(r4_85890, undefined, t203994, uint32_t(1)); })}; call(G.pane7_3185, undefined, t203993, uint32_t(2)); })}; invoke(t203991, NM(476), SITE(128824), t203992, uint32_t(5)); }); });
return undefined;
}
// function 104517
Value w14156(const Call& c) { (void)c;     Value __85919 = c[0]; Value e_85920 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_85920) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_85920) * 4.05))), Value(16.4)})});
}
// ropebridge 105941
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86689 = c[0]; Value i_86690 = c[1]; Value T6_86691 = c[2]; 
Value P15_86692 = ({ const Value t206087[] = {K2_86689, T6_86691, ({ const Value t206088[] = {T6_86691}; call(G.flip2_3305, undefined, t206088, uint32_t(1)); })}; call(G.P02_3302, undefined, t206087, uint32_t(3)); }); Value st6_86693 = ({ const Value t206089 = T6_86691; ({ const Value t206090[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t206089, NM(559), SITE(130091), t206090, uint32_t(1)); }); });
(void)({ const Value t206091 = P15_86692; ({ const Value t206092[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86693}; invoke(t206091, NM(476), SITE(130092), t206092, uint32_t(5)); }); });
{ double e_86694 = (-4.0);
for (; (e_86694 < 5.0); (e_86694 = (e_86694 + 1.0))) {
(void)({ const Value t206094 = P15_86692; ({ const Value t206095[] = {Value(((e_86694 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86693}; invoke(t206094, NM(476), SITE(130093), t206095, uint32_t(5)); }); });
} }
(void)({ const Value t206096 = P15_86692; ({ const Value t206097[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86693}; invoke(t206096, NM(562), SITE(130094), t206097, uint32_t(2)); }); });
(void)({ const Value t206098 = P15_86692; ({ const Value t206099[] = {({ const Value t206102 = ({ const Value t206100 = global(NM(122), SITE(130095)); ({ const Value t206101[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14259, "", 2, {}, 2))}; invoke(t206100, NM(123), SITE(130096), t206101, uint32_t(2)); }); }); ({ const Value t206103[] = {({ const Value t206104 = global(NM(122), SITE(130097)); ({ const Value t206105[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14260, "", 2, {}, 2))}; invoke(t206104, NM(123), SITE(130098), t206105, uint32_t(2)); }); })}; invoke(t206102, NM(358), SITE(130099), t206103, uint32_t(1)); }); }), ({ const Value t206106 = T6_86691; ({ const Value t206107[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t206106, NM(559), SITE(130100), t206107, uint32_t(1)); }); }), Value(1.0)}; invoke(t206098, NM(210), SITE(130101), t206099, uint32_t(3)); }); });
if (less(get(get(K2_86689, NM(207), SITE(130102)), NM(65), SITE(130103)), Value(0.01), 1)) {
(void)({ const Value t206108[] = {K2_86689, P15_86692, ({ Arr* t206109 = array(2); t206109->push(listed({Value(0.0), Value(46.0)})); spread(t206109, ({ const Value t206110 = global(NM(122), SITE(130104)); ({ const Value t206111[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14261, "", 2, {}, 2))}; invoke(t206110, NM(123), SITE(130105), t206111, uint32_t(2)); }); })); Value{t206109}; }), G.WARM17_3298, Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t206108, uint32_t(6)); });
}
return undefined;
}
// sand2 106781
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value X_87376 = c[0]; Value z_87377 = c[1]; Value base11_87378 = c[2]; Value k_87379 = c[3]; Value sd_87380 = c[4]; 
Value n3_87381 = ({ const Value t208014[] = {sd_87380, k_87379, X_87376, z_87377}; call(G.roll3_3345, undefined, t208014, uint32_t(4)); }); double off3_87382 = Jmax(0.0, (num(z_87377) - 45.0)); Value low9_87383 = add(add(base11_87378, Value(((num(({ const Value t208015[] = {Value(off3_87382), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208015, uint32_t(3)); })) * 1.2) * num(n3_87381)))), Value((off3_87382 * 0.003)));
if (less(z_87377, Value(420.0), 0)) {
return low9_87383;
}
double w_87384 = ((num(z_87377) * 0.2) + 260.0); double a2_87385 = (1.0 - std::fabs(num(({ const Value t208016[] = {sd_87380, add(k_87379, Value(100.0)), Value((num(X_87376) / w_87384))}; call(G.noise_269, undefined, t208016, uint32_t(3)); })))); double b_87386 = (1.0 - std::fabs(num(({ const Value t208017[] = {sd_87380, add(k_87379, Value(120.0)), Value((num(X_87376) / (w_87384 * 0.42)))}; call(G.noise_269, undefined, t208017, uint32_t(3)); })))); Value on14_87387 = ({ const Value t208018[] = {({ const Value t208019[] = {sd_87380, add(k_87379, Value(160.0)), Value((num(X_87376) / 5200.0))}; call(G.noise_269, undefined, t208019, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t208018, uint32_t(3)); }); double tall2_87388 = (less(z_87377, Value(700.0), 0) ? 26.0 : (less(z_87377, Value(1300.0), 0) ? 70.0 : (less(z_87377, Value(2600.0), 0) ? 130.0 : (less(z_87377, Value(5000.0), 0) ? 200.0 : (less(z_87377, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87383, Value(({ double t208020 = ((tall2_87388 * num(on14_87387)) * ((0.1 + (0.66 * Jpow(a2_87385, 2.2))) + (((0.26 * b_87386) * b_87386) * a2_87385))); (t208020 * (less(z_87377, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// species 107733
Value w14400(const Call& c) { (void)c;     Value r4_87433 = c[0]; 
return (less(r4_87433, Value(0.66), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87433, Value(0.78), 0) ? listed({TX(13189), Value(5.0), Value(11.0)}) : (less(r4_87433, Value(0.92), 0) ? listed({TX(2228), Value(2.0), Value(4.0)}) : listed({TX(542), Value(0.5), Value(1.6)}))));
}
// species 108798
Value w14516(const Call& c) { (void)c;     Value r4_87800 = c[0]; 
return (less(r4_87800, Value(0.3), 0) ? listed({TX(2564), Value(6.0), Value(12.0)}) : (less(r4_87800, Value(0.5), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : (less(r4_87800, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13313), Value(1.0), Value(2.0)}))));
}
// species 109073
Value w14523(const Call& c) { (void)c;     Value r4_87807 = c[0]; 
return (less(r4_87807, Value(0.5), 0) ? listed({TX(12609), Value(7.0), Value(12.0)}) : (less(r4_87807, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// r4 110567
Value f14629(double e_88442, Value i_88429, Box* j_88435) { Globals& G = *now_; 
return ({ const Value t210826[] = {get(i_88429, NM(492), SITE(132838)), j_88435->v, Value(e_88442)}; call(G.hash_268, undefined, t210826, uint32_t(3)); });
}
// swamp 111884
Value w14751(const Call& c) { Globals& G = *now_; (void)c;     Value X_89248 = c[0]; Value z_89249 = c[1]; Value base11_89250 = c[2]; Value k_89251 = c[3]; Value sd_89252 = c[4]; 
double up6_89253 = Jmax(0.0, (num(base11_89250) - 5.5)); Value q2_89254 = ({ const Value t213066[] = {sd_89252, add(Value(1440.0), k_89251), Value((num(X_89248) / ((num(z_89249) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t213066, uint32_t(3)); });
return Value((less(z_89249, Value(57.0), 0) ? ((G.SWAMP_3517 + up6_89253) + 0.65) : ((less(z_89249, Value(70.0), 0) && less(({ const Value t213070[] = {sd_89252, X_89248}; call(G.slough_3521, undefined, t213070, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3517 + up6_89253) - 0.5) : ({ double t213069 = (({ double t213068 = G.SWAMP_3517; (t213068 + (up6_89253 * num(({ const Value t213067[] = {z_89249, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t213067, uint32_t(3)); })))); }) + 0.74); (t213069 + (0.4 * num(q2_89254))); }))));
}
// slough 111890
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89257 = c[0]; Value X_89258 = c[1]; 
Value q2_89259 = ({ const Value t213076[] = {sd_89257, Value(std::floor((num(X_89258) / G.POOL2_3519)))}; call(G.pool3_3520, undefined, t213076, uint32_t(2)); });
return Value((truthy(q2_89259) ? Jmax(0.0, (1.0 - (({ double t213077 = std::fabs((num(X_89258) - num(element(q2_89259, 0.0)))); (t213077 / num(element(q2_89259, 1.0))); }) / 0.9))) : 0.0));
}
// cigarworks 112645
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89446 = c[0]; Value i_89447 = c[1]; Value T6_89448 = c[2]; 
Value P15_89449 = ({ const Value t213605[] = {K2_89446, i_89447, T6_89448}; call(G.PT3_3497, undefined, t213605, uint32_t(3)); }); const Value t213606 = T6_89448; needObject(t213606); Value mat5_89450 = get(t213606, NM(559), SITE(134569)); Value br_89451 = ({ const Value t213607[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89450, undefined, t213607, uint32_t(1)); }); Value pale2_89452 = ({ const Value t213608[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89450, undefined, t213608, uint32_t(1)); }); double h4_89453 = 14.0;
(void)({ const Value t213609 = P15_89449; ({ const Value t213610[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89453), br_89451}; invoke(t213609, NM(476), SITE(134570), t213610, uint32_t(5)); }); });
(void)({ const Value t213611 = P15_89449; ({ const Value t213612[] = {Value((-34.6)), Value((h4_89453 - 0.3)), Value(61.2), Value(0.8), pale2_89452}; invoke(t213611, NM(476), SITE(134571), t213612, uint32_t(5)); }); });
(void)({ const Value t213613 = P15_89449; ({ const Value t213614[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89452, Value(false)}; invoke(t213613, NM(476), SITE(134572), t213614, uint32_t(6)); }); });
{ double f3_89455 = 0.0;
for (; (f3_89455 < 3.0); (f3_89455 = (f3_89455 + 1.0))) {
{ double e_89456 = 0.0;
for (; (e_89456 < 17.0); (e_89456 = (e_89456 + 1.0))) {
{
double x_89457 = ((-32.4) + (e_89456 * 3.45));
(void)({ const Value t213617 = P15_89449; ({ const Value t213618[] = {listed({listed({Value((x_89457 - 0.9)), Value((1.0 + (f3_89455 * 4.5)))}), listed({Value((x_89457 - 0.9)), Value((3.2 + (f3_89455 * 4.5)))}), listed({Value(x_89457), Value((4.1 + (f3_89455 * 4.5))), Value((x_89457 + 0.9)), Value((3.2 + (f3_89455 * 4.5)))}), listed({Value((x_89457 + 0.9)), Value((1.0 + (f3_89455 * 4.5)))})}), ({ const Value t213619[] = {K2_89446, ({ const Value t213620[] = {get(i_89447, NM(492), SITE(134573)), Value(e_89456), Value(f3_89455)}; call(G.hash_268, undefined, t213620, uint32_t(3)); })}; call(G.pane7_3185, undefined, t213619, uint32_t(2)); }), Value(less(get(P15_89449, NM(302), SITE(134574)), Value(2.0), 1))}; invoke(t213617, NM(747), SITE(134575), t213618, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213621 = P15_89449; ({ const Value t213622[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89451}; invoke(t213621, NM(476), SITE(134576), t213622, uint32_t(5)); }); });
(void)({ const Value t213623 = P15_89449; ({ const Value t213624[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89452}; invoke(t213623, NM(476), SITE(134577), t213624, uint32_t(5)); }); });
(void)({ const Value t213625 = P15_89449; ({ const Value t213626[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89452}; invoke(t213625, NM(349), SITE(134578), t213626, uint32_t(4)); }); });
Value t_89454 = get(get(K2_89446, NM(268), SITE(134579)), NM(174), SITE(134580));
(void)({ const Value t213627 = P15_89449; ({ const Value t213628[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89454) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89454) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213629 = Jmod(num(t_89454), 1.0); (t213629 * G.TAU45_3487); })) * 1.5))), Value((21.8 + (std::cos(({ double t213630 = Jmod(num(t_89454), 1.0); (t213630 * G.TAU45_3487); })) * 1.5)))})})}), ({ const Value t213631[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89450, undefined, t213631, uint32_t(1)); }), Value(1.2)}; invoke(t213627, NM(210), SITE(134581), t213628, uint32_t(3)); }); });
(void)({ const Value t213632 = P15_89449; ({ const Value t213633[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213634[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89450, undefined, t213634, uint32_t(1)); })}; invoke(t213632, NM(562), SITE(134582), t213633, uint32_t(2)); }); });
(void)({ const Value t213635 = P15_89449; ({ const Value t213636[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213637[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89450, undefined, t213637, uint32_t(1)); })}; invoke(t213635, NM(476), SITE(134583), t213636, uint32_t(5)); }); });
(void)({ const Value t213638 = P15_89449; ({ const Value t213639[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89452}; invoke(t213638, NM(476), SITE(134584), t213639, uint32_t(5)); }); });
(void)({ const Value t213640 = P15_89449; ({ const Value t213641[] = {TX(13459), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213642[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89450, undefined, t213642, uint32_t(1)); })}; invoke(t213640, NM(39), SITE(134585), t213641, uint32_t(5)); }); });
(void)({ const Value t213643 = P15_89449; ({ const Value t213644[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89453)}), listed({Value(26.0), Value(h4_89453)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213645[] = {K2_89446, Value(0.05)}; call(G.dark3_3498, undefined, t213645, uint32_t(2)); }), Value(false)}; invoke(t213643, NM(562), SITE(134586), t213644, uint32_t(3)); }); });
if (less(get(get(K2_89446, NM(207), SITE(134587)), NM(65), SITE(134588)), Value(0.01), 1)) {
(void)({ const Value t213646[] = {K2_89446, ({ const Value t213647 = P15_89449; ({ const Value t213648[] = {Value(30.5)}; invoke(t213647, NM(477), SITE(134589), t213648, uint32_t(1)); }); }), ({ const Value t213649 = P15_89449; ({ const Value t213650[] = {Value(21.8)}; invoke(t213649, NM(560), SITE(134590), t213650, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89449, NM(302), SITE(134591))))), G.WARM19_3489, Value((0.5 * num(get(get(K2_89446, NM(207), SITE(134592)), NM(65), SITE(134593)))))}; call(G.glow3_3187, undefined, t213646, uint32_t(6)); });
}
for (Walk t213651(listed({Value((-40.0)), Value(40.0)})); t213651.next();) { Value x_89458 = t213651.now();
(void)({ double t213653 = double(i32(num(add(get(i_89447, NM(492), SITE(134594)), x_89458))) & i32(1023.0)); f3303(K2_89446, P15_89449, x_89458, Value(13.0), Value(t213653), ({ const Value t213652[] = {G.LEAF2_3492}; call(mat5_89450, undefined, t213652, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 113130
Value w14830(const Call& c) { (void)c;     const Value t214781 = listOf(c[0]); Value x_89795 = element(t214781, 0.0); Value y_89796 = element(t214781, 1.0); 
return listed({x_89795, Value((num(y_89796) - 3.0))});
}
// B6 113927
Value w14910(const Call& c) { (void)c;     Value w_90360 = c[0]; Value d_90361 = c[1]; Value h4_90362 = c[2]; Value m3_90363 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_90360, d_90361, h4_90362}), m3_90363});
}
// function 114218
Value w14940(const Call& c) { (void)c;   const double a2_90470 = num(c.fn->held_()[0]);  Value __90476 = c[0]; Value e_90477 = c[1]; 
return listed({listed({Value(((a2_90470 + 6.5) + (num(e_90477) * 6.5))), Value(4.0)}), listed({Value(((a2_90470 + 6.5) + (num(e_90477) * 6.5))), Value(31.0)})});
}
// glades 114306
Value w14954(const Call& c) { Globals& G = *now_; (void)c;     Value X_90519 = c[0]; Value z_90520 = c[1]; Value base11_90521 = c[2]; Value k_90522 = c[3]; Value sd_90523 = c[4]; 
Value q2_90524 = ({ const Value t216921[] = {sd_90523, add(Value(1440.0), k_90522), Value((num(X_90519) / ((num(z_90520) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t216921, uint32_t(3)); }); double up6_90525 = Jmax(0.0, (num(base11_90521) - 5.5));
if (less(z_90520, Value(58.0), 0)) {
return Value(({ double t216922 = ((G.CANAL_3575 + 1.0) + up6_90525); Jmax(t216922, ((num(base11_90521) - 1.0) - (up6_90525 * 0.2))); }));
}
if (less(z_90520, Value(78.0), 0)) {
return Value(((G.CANAL_3575 + up6_90525) - 1.5));
}
return Value(({ double t216925 = (({ double t216924 = G.CANAL_3575; (t216924 + (up6_90525 * num(({ const Value t216923[] = {z_90520, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t216923, uint32_t(3)); })))); }) + 0.5); (t216925 + (0.22 * num(q2_90524))); }));
}
// ink 115653
Value w15058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217245 = c[0]; if (t217245.undef()) t217245 = Value(0.34); Value a2_90772 = t217245; 
(void)({ Value t217248 = get(self, NM(186), SITE(136632)); ({ const Value t217247 = ({ const Value t217246[] = {(truthy(get(self, NM(126), SITE(136631))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90772}; call(G.css3_3634, undefined, t217246, uint32_t(2)); }); set(t217248, NM(289), t217247, SITE(136633)); t217247; }); });
(void)({ Value t217250 = get(self, NM(186), SITE(136635)); ({ const double t217249 = (0.8 * num(get(self, NM(185), SITE(136634)))); set(t217250, NM(290), Value(t217249), SITE(136636)); t217249; }); });
return undefined;
}
// still6 117690
Value w15244(const Call& c) { (void)c;     Value K2_91621 = c[0]; Value Q6_91622 = c[1]; Value name_91623 = c[2]; Value f3_91624 = c[3]; Value X_91625 = c[4]; Value z_91626 = c[5]; Value i_91627 = c[6]; Value w_91628 = c[7]; Value h4_91629 = c[8]; 
double v_91630 = Jmod(std::fabs(num(i_91627)), 3.0);
(void)({ const Value t219073 = K2_91621; ({ const Value t219074[] = {TX(2296), made(SHAPE(2176), {glue({TX(13620), name_91623, TX(254), Value(v_91630)}), w_91628, Value((-0.4)), h4_91629, X_91625, z_91626, add(({ const Value t219075 = Q6_91622; ({ const Value t219076[] = {X_91625}; invoke(t219075, NM(640), SITE(137627), t219076, uint32_t(1)); }); }), Value(0.3)), Value(function(w15245, "paint", 1, {f3_91624, z_91626, Value(v_91630), name_91623}, 2))})}; invoke(t219073, NM(1725), SITE(137628), t219074, uint32_t(2)); }); });
return undefined;
}
// paint 119744
Value w15324(const Call& c) { (void)c;     Value q2_91886 = c[0]; 
return q2_91886;
}
// farcity 119808
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91915 = c[0]; Value i_91916 = c[1]; Value T6_91917 = c[2]; 
const Value t219639 = K2_91915; needObject(t219639); Value c2_91918 = get(t219639, NM(186), SITE(137924)); Value L5_91919 = get(t219639, NM(207), SITE(137925)); Value m3_91920 = get(T6_91917, NM(302), SITE(137926)); Value X_91921 = get(T6_91917, NM(477), SITE(137927)); double R6_91923 = ((330.0 + (190.0 * num(f15337(1.0, i_91916)))) * num(m3_91920)); double H7_91924 = (R6_91923 * 0.42); Value y_91925 = add(get(T6_91917, NM(8), SITE(137928)), Value(2.0)); Value n3_91926 = get(L5_91919, NM(65), SITE(137929));
if ((({ Value t219640 = add(X_91921, Value((R6_91923 * 1.8))); less(t219640, get(get(K2_91915, NM(476), SITE(137930)), NM(7), SITE(137931)), 0); }) || ({ double t219641 = (num(X_91921) - (R6_91923 * 1.8)); less(Value(t219641), get(K2_91915, NM(595), SITE(137932)), 1); }))) {
return undefined;
}
if (less(n3_91926, Value(0.02), 1)) {
{
(void)({ const Value t219642 = c2_91918; invoke(t219642, NM(35), SITE(137933), nullptr, uint32_t(0)); });
(void)({ const Value t219643 = c2_91918; ({ const Value t219644[] = {X_91921, y_91925}; invoke(t219643, NM(187), SITE(137934), t219644, uint32_t(2)); }); });
(void)({ const Value t219645 = c2_91918; ({ const Value t219646[] = {Value(1.0), Value(0.16)}; invoke(t219645, NM(188), SITE(137935), t219646, uint32_t(2)); }); });
(void)({ const Value t219647[] = {K2_91915, Value(0.0), Value(0.0), Value((R6_91923 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_91926)))}; call(G.glow3_3187, undefined, t219647, uint32_t(6)); });
(void)({ const Value t219648 = c2_91918; invoke(t219648, NM(40), SITE(137936), nullptr, uint32_t(0)); });
}
}

(void)f15338(1.0, MISSING, c2_91918, X_91921, R6_91923, y_91925, H7_91924);
(void)({ const Value t219657 = ({ const Value t219649 = K2_91915; ({ const Value t219650[] = {({ const Value t219651 = K2_91915; ({ const Value t219652[] = {({ const Value t219653 = K2_91915; ({ const Value t219654[] = {({ const Value t219655 = L5_91919; ({ const Value t219656[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219655, NM(193), SITE(137937), t219656, uint32_t(1)); }); }), get(L5_91919, NM(104), SITE(137938)), Value(0.3)}; invoke(t219653, NM(556), SITE(137939), t219654, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_91926)))}; invoke(t219651, NM(556), SITE(137940), t219652, uint32_t(3)); }); }), Value(0.8)}; invoke(t219649, NM(555), SITE(137941), t219650, uint32_t(2)); }); }); set(c2_91918, NM(27), t219657, SITE(137942)); t219657; });
(void)({ const Value t219658 = c2_91918; invoke(t219658, NM(204), SITE(137943), nullptr, uint32_t(0)); });
(void)({ const Value t219659 = c2_91918; invoke(t219659, NM(35), SITE(137944), nullptr, uint32_t(0)); });
(void)f15338(0.985, MISSING, c2_91918, X_91921, R6_91923, y_91925, H7_91924);
(void)({ const Value t219660 = c2_91918; invoke(t219660, NM(121), SITE(137945), nullptr, uint32_t(0)); });
if (less(n3_91926, Value(0.02), 1)) {
{
Value g_91933 = ({ const Value t219661 = c2_91918; ({ const Value t219662[] = {Value(0.0), Value((num(y_91925) - H7_91924)), Value(0.0), y_91925}; invoke(t219661, NM(301), SITE(137946), t219662, uint32_t(4)); }); });
(void)({ const Value t219663 = g_91933; ({ const Value t219664[] = {Value(0.0), ({ const Value t219665 = K2_91915; ({ const Value t219666[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_91926)))}; invoke(t219665, NM(555), SITE(137947), t219666, uint32_t(2)); }); })}; invoke(t219663, NM(45), SITE(137948), t219664, uint32_t(2)); }); });
(void)({ const Value t219667 = g_91933; ({ const Value t219668[] = {Value(1.0), ({ const Value t219669 = K2_91915; ({ const Value t219670[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_91926)))}; invoke(t219669, NM(555), SITE(137949), t219670, uint32_t(2)); }); })}; invoke(t219667, NM(45), SITE(137950), t219668, uint32_t(2)); }); });
(void)({ const Value t219671 = g_91933; set(c2_91918, NM(27), t219671, SITE(137951)); t219671; });
(void)({ const Value t219672 = c2_91918; ({ const Value t219673[] = {Value((num(X_91921) - R6_91923)), Value((num(y_91925) - H7_91924)), Value((2.0 * R6_91923)), Value(H7_91924)}; invoke(t219672, NM(46), SITE(137952), t219673, uint32_t(4)); }); });
}
}
{ Box* e_91934 = box(Value(0.0));
for (bool t219674 = false;; t219674 = true) { if (t219674) { e_91934 = box(e_91934->v); (e_91934->v = Value((num(e_91934->v) + 1.0)));
 } if (!less(e_91934->v, Value(15.0), 0)) break;
{
double u_91935 = (((num(add(e_91934->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_91936 = (Jpow(std::sin(std::acos(u_91935)), 0.86) * H7_91924); double h4_91937 = Jmin((top3_91936 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219675[] = {get(i_91916, NM(492), SITE(137953)), e_91934->v, Value(2.0)}; call(G.hash_268, undefined, t219675, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_91935))))) * num(m3_91920))); double w_91938 = ((14.0 + (14.0 * num(({ const Value t219676[] = {get(i_91916, NM(492), SITE(137954)), e_91934->v, Value(3.0)}; call(G.hash_268, undefined, t219676, uint32_t(3)); })))) * num(m3_91920)); Value k_91939 = ({ Value t219678 = listed({TX(13641), TX(1105), TX(2337), TX(2338), TX(2339)}); element(t219678, double(i32((num(({ const Value t219677[] = {get(i_91916, NM(492), SITE(137955)), e_91934->v, Value(4.0)}; call(G.hash_268, undefined, t219677, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_91940 = Jmax(16.0, (Jround(((h4_91937 / num(m3_91920)) / 12.0)) * 12.0)); double wm_91941 = Jmax(12.0, (Jround(((w_91938 / num(m3_91920)) / 4.0)) * 4.0));
(void)({ const Value t219679[] = {K2_91915, glue({TX(13642), k_91939, TX(254), Value(wm_91941), TX(254), Value(hm_91940), TX(254), Value(Jmod(num(e_91934->v), 5.0))}), Value((wm_91941 * 1.4)), Value((-2.0)), Value((hm_91940 + 8.0)), add(X_91921, Value((u_91935 * R6_91923))), y_91925, m3_91920, Value(function(w15339, "", 1, {k_91939, Value(wm_91941), Value(hm_91940), Value(reinterpret_cast<uint64_t>(e_91934), 0)}, 2))}; call(G.lay2_7797, undefined, t219679, uint32_t(9)); });
}
} }
(void)({ const Value t219686 = ({ const Value t219680 = K2_91915; ({ const Value t219681[] = {({ const Value t219682 = K2_91915; ({ const Value t219683[] = {({ const Value t219684 = L5_91919; ({ const Value t219685[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219684, NM(193), SITE(137956), t219685, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_91926)))}; invoke(t219682, NM(556), SITE(137957), t219683, uint32_t(3)); }); })}; invoke(t219680, NM(555), SITE(137958), t219681, uint32_t(1)); }); }); set(c2_91918, NM(27), t219686, SITE(137959)); t219686; });
(void)({ const Value t219687 = c2_91918; ({ const Value t219688[] = {Value((num(X_91921) - R6_91923)), Value((num(y_91925) - (7.0 * num(m3_91920)))), Value((2.0 * R6_91923)), Value(9.0)}; invoke(t219687, NM(46), SITE(137960), t219688, uint32_t(4)); }); });
(void)({ const Value t219689 = c2_91918; invoke(t219689, NM(40), SITE(137961), nullptr, uint32_t(0)); });
(void)({ const Value t219696 = ({ const Value t219690 = K2_91915; ({ const Value t219691[] = {({ const Value t219692 = K2_91915; ({ const Value t219693[] = {({ const Value t219694 = L5_91919; ({ const Value t219695[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219694, NM(193), SITE(137962), t219695, uint32_t(1)); }); }), G.WHITE22_3797, Value((0.3 * num(n3_91926)))}; invoke(t219692, NM(556), SITE(137963), t219693, uint32_t(3)); }); }), Value(0.6)}; invoke(t219690, NM(555), SITE(137964), t219691, uint32_t(2)); }); }); set(c2_91918, NM(289), t219696, SITE(137965)); t219696; });
(void)({ const double t219697 = 0.9; set(c2_91918, NM(290), Value(t219697), SITE(137966)); t219697; });
(void)f15338(1.0, MISSING, c2_91918, X_91921, R6_91923, y_91925, H7_91924);
(void)({ const Value t219698 = c2_91918; invoke(t219698, NM(291), SITE(137967), nullptr, uint32_t(0)); });
(void)({ const Value t219699 = c2_91918; invoke(t219699, NM(119), SITE(137968), nullptr, uint32_t(0)); });
for (Walk t219700(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t219700.next();) { Value u_91943 = t219700.now();
{ double e_91944 = 0.0;
for (; (e_91944 <= 10.0); (e_91944 = (e_91944 + 1.0))) {
{
double a2_91945 = (((e_91944 / 10.0) * M_PI) / 2.0); Value x_91946 = add(X_91921, Value(((num(u_91943) * R6_91923) * std::cos(a2_91945)))); double yy_91947 = (num(y_91925) - (Jpow(std::sin(a2_91945), 0.86) * H7_91924));
(void)({ const Value t219702 = c2_91918; const Value t219703 = element(t219702, (truthy(e_91944) ? TX(257) : TX(258))); ({ const Value t219704[] = {x_91946, Value(yy_91947)}; call(t219703, t219702, t219704, uint32_t(2)); }); });
}
} }
}
for (Walk t219705(listed({Value(0.4), Value(0.75)})); t219705.next();) { Value v_91948 = t219705.now();
{
double h4_91949 = (Jpow(std::sin(num(v_91948)), 0.86) * H7_91924);
(void)({ const Value t219706 = c2_91918; ({ const Value t219707[] = {Value((num(X_91921) - (R6_91923 * std::cos(num(v_91948))))), Value((num(y_91925) - h4_91949))}; invoke(t219706, NM(326), SITE(137969), t219707, uint32_t(2)); }); });
(void)({ const Value t219708 = c2_91918; ({ const Value t219709[] = {add(X_91921, Value((R6_91923 * std::cos(num(v_91948))))), Value((num(y_91925) - h4_91949))}; invoke(t219708, NM(276), SITE(137970), t219709, uint32_t(2)); }); });
}
}
(void)({ const Value t219716 = ({ const Value t219710 = K2_91915; ({ const Value t219711[] = {({ const Value t219712 = K2_91915; ({ const Value t219713[] = {({ const Value t219714 = L5_91919; ({ const Value t219715[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219714, NM(193), SITE(137971), t219715, uint32_t(1)); }); }), G.WHITE22_3797, Value(0.3)}; invoke(t219712, NM(556), SITE(137972), t219713, uint32_t(3)); }); }), Value(0.3)}; invoke(t219710, NM(555), SITE(137973), t219711, uint32_t(2)); }); }); set(c2_91918, NM(289), t219716, SITE(137974)); t219716; });
(void)({ const double t219717 = 0.7; set(c2_91918, NM(290), Value(t219717), SITE(137975)); t219717; });
(void)({ const Value t219718 = c2_91918; invoke(t219718, NM(291), SITE(137976), nullptr, uint32_t(0)); });
if (less(get(L5_91919, NM(585), SITE(137977)), Value(0.1), 1)) {
{
(void)({ const Value t219719[] = {({ const Value t219720[] = {get(L5_91919, NM(271), SITE(137978))}; call(G.sunLean_1152, undefined, t219720, uint32_t(1)); }), Value(function(w15340, "", 2, {K2_91915, L5_91919, c2_91918, X_91921, Value(R6_91923), y_91925, Value(H7_91924)}, 2))}; call(G.halves_1154, undefined, t219719, uint32_t(2)); });
}
}
return undefined;
}
// cliffhomes 119910
Value w15345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91976 = c[0]; Value i_91977 = c[1]; Value T6_91978 = c[2]; 
Value P15_91979 = ({ const Value t219816[] = {K2_91976, i_91977, T6_91978}; call(G.begin2_3850, undefined, t219816, uint32_t(3)); }); Value mat5_91980 = ({ const Value t219817[] = {K2_91976, T6_91978}; call(G.matOf_3867, undefined, t219817, uint32_t(2)); }); const Value t219818 = K2_91976; needObject(t219818); Value c2_91981 = get(t219818, NM(186), SITE(138040)); Value L5_91982 = get(t219818, NM(207), SITE(138041)); Value r4_91983 = get(T6_91978, NM(61), SITE(138042)); Value rock3_91984 = ({ const Value t219819 = K2_91976; ({ const Value t219820[] = {get(i_91977, NM(493), SITE(138043)), get(K2_91976, NM(640), SITE(138044))}; invoke(t219819, NM(372), SITE(138045), t219820, uint32_t(2)); }); }); Value edge8_91985 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t219821 = P15_91979; ({ const Value t219822[] = {edge8_91985, ({ const Value t219823 = K2_91976; ({ const Value t219824[] = {({ const Value t219825 = K2_91976; ({ const Value t219826[] = {rock3_91984, G.BLACK19_3798, Value(0.05)}; invoke(t219825, NM(556), SITE(138046), t219826, uint32_t(3)); }); })}; invoke(t219823, NM(555), SITE(138047), t219824, uint32_t(1)); }); }), Value(false)}; invoke(t219821, NM(747), SITE(138048), t219822, uint32_t(3)); }); });
(void)({ const Value t219827 = P15_91979; ({ const Value t219828[] = {edge8_91985, null}; invoke(t219827, NM(747), SITE(138049), t219828, uint32_t(2)); }); });
(void)({ const Value t219829 = P15_91979; ({ const Value t219830[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t219831 = K2_91976; ({ const Value t219832[] = {({ const Value t219833 = K2_91976; ({ const Value t219834[] = {rock3_91984, G.BLACK19_3798, Value(((0.3 * num(get(L5_91982, NM(576), SITE(138050)))) + 0.1))}; invoke(t219833, NM(556), SITE(138051), t219834, uint32_t(3)); }); })}; invoke(t219831, NM(555), SITE(138052), t219832, uint32_t(1)); }); }), Value(false)}; invoke(t219829, NM(747), SITE(138053), t219830, uint32_t(3)); }); });
{ double j_91988 = 0.0;
for (; (j_91988 < 4.0); (j_91988 = (j_91988 + 1.0))) {
{
double y_91989 = (7.0 + (j_91988 * 11.0)); double a2_91990 = ({ double t219837 = ((-70.0) + (9.0 * j_91988)); (t219837 + (8.0 * num(({ const Value t219836[] = {Value(j_91988)}; call(r4_91983, undefined, t219836, uint32_t(1)); })))); }); double b_91991 = ({ double t219839 = (66.0 - (9.0 * j_91988)); (t219839 - (9.0 * num(({ const Value t219838[] = {Value((j_91988 + 4.0))}; call(r4_91983, undefined, t219838, uint32_t(1)); })))); });
(void)({ const Value t219840 = P15_91979; ({ const Value t219841[] = {Value(a2_91990), Value((y_91989 - 1.2)), Value((b_91991 - a2_91990)), Value(1.2), ({ const Value t219842[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_91980, undefined, t219842, uint32_t(1)); })}; invoke(t219840, NM(476), SITE(138054), t219841, uint32_t(5)); }); });
{ double x_91992 = (a2_91990 + 1.0);
for (; (x_91992 < (b_91991 - 5.0)); (void)(x_91992 = (x_91992 + 7.4))) {
{
Value q2_91993 = ({ const Value t219844[] = {get(i_91977, NM(492), SITE(138055)), Value(j_91988), Value(double(i32(x_91992) | i32(0.0)))}; call(G.hash_268, undefined, t219844, uint32_t(3)); });
if (less(q2_91993, Value(0.24), 0)) {
continue;
}
(void)({ const Value t219845 = P15_91979; ({ const Value t219846[] = {listed({listed({Value(x_91992), Value(y_91989)}), listed({Value(x_91992), Value((y_91989 + 5.4)), Value((x_91992 + 2.8)), Value((y_91989 + 5.6))}), listed({Value((x_91992 + 5.6)), Value((y_91989 + 5.4)), Value((x_91992 + 5.6)), Value(y_91989)})}), ({ const Value t219847 = K2_91976; ({ const Value t219848[] = {({ const Value t219849 = K2_91976; ({ const Value t219850[] = {({ const Value t219851 = mat5_91980; ({ const Value t219852[] = {(less(q2_91993, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t219851, NM(1754), SITE(138056), t219852, uint32_t(1)); }); }), (less(q2_91993, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3636), Value((0.75 * num(({ const Value t219853 = L5_91982; ({ const Value t219854[] = {q2_91993, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t219853, NM(220), SITE(138057), t219854, uint32_t(4)); }); }))))}; invoke(t219849, NM(556), SITE(138058), t219850, uint32_t(3)); }); })}; invoke(t219847, NM(555), SITE(138059), t219848, uint32_t(1)); }); })}; invoke(t219845, NM(747), SITE(138060), t219846, uint32_t(2)); }); });
}
} }
}
} }
double u_91986 = Jmod(num(({ double t219856 = (num(get(K2_91976, NM(502), SITE(138061))) * 0.06); add(Value(t219856), ({ const Value t219855[] = {Value(9.0)}; call(r4_91983, undefined, t219855, uint32_t(1)); })); })), 2.0); double h4_91987 = (44.0 * num(({ const Value t219857[] = {Value(((u_91986 < 1.0) ? u_91986 : (2.0 - u_91986))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t219857, uint32_t(3)); })));
(void)({ const Value t219858 = P15_91979; ({ const Value t219859[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t219860[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91980, undefined, t219860, uint32_t(1)); }), Value(1.4)}; invoke(t219858, NM(210), SITE(138062), t219859, uint32_t(3)); }); });
(void)({ const Value t219861 = P15_91979; ({ const Value t219862[] = {Value(6.4), Value(h4_91987), Value(3.2), Value(3.6), ({ const Value t219863 = K2_91976; ({ const Value t219864[] = {G.WARM21_3636, Value(0.9)}; invoke(t219863, NM(555), SITE(138063), t219864, uint32_t(2)); }); })}; invoke(t219861, NM(476), SITE(138064), t219862, uint32_t(5)); }); });
if (less(get(L5_91982, NM(65), SITE(138065)), Value(0.02), 1)) {
(void)({ const Value t219865[] = {K2_91976, ({ const Value t219866 = P15_91979; ({ const Value t219867[] = {Value(0.0)}; invoke(t219866, NM(477), SITE(138066), t219867, uint32_t(1)); }); }), ({ const Value t219868 = P15_91979; ({ const Value t219869[] = {Value(22.0)}; invoke(t219868, NM(560), SITE(138067), t219869, uint32_t(1)); }); }), Value((80.0 * num(get(P15_91979, NM(302), SITE(138068))))), G.WARM21_3636, Value((0.2 * num(get(L5_91982, NM(65), SITE(138069)))))}; call(G.glow3_3187, undefined, t219865, uint32_t(6)); });
}
(void)({ const double t219870 = 1.0; set(c2_91981, NM(30), Value(t219870), SITE(138070)); t219870; });
return undefined;
}
// x 119971
double f15349(double q2_92039, double d_92030) { 
return (q2_92039 * d_92030);
}
// rock 120334
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92186 = c[0]; Value i_92187 = c[1]; Value B14_92188 = c[2]; Value T6_92189 = c[3]; Value P15_92190 = c[4]; Value mat5_92191 = c[5]; 
(void)(K2_92186 = ({ Obj* t220540 = object(2); copyInto(t220540, K2_92186); t220540->put(NM(207), ({ const Value t220541[] = {get(K2_92186, NM(207), SITE(138470)), Value(0.8)}; call(G.bright2_3814, undefined, t220541, uint32_t(2)); })); Value{t220540}; }));
const Value t220542 = K2_92186; needObject(t220542); Value L5_92192 = get(t220542, NM(207), SITE(138471)); Value c2_92193 = get(t220542, NM(186), SITE(138472)); Value sd_92194 = ({ const Value t220543 = get(i_92187, NM(492), SITE(138473)); truthy(t220543) ? t220543 : Value(1.0); }); Value ROCK4_92195 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_92196 = (-13.0);
for (; (e_92196 <= 13.0); (e_92196 = (e_92196 + 1.0))) {
{
double x_92197 = ({ double t220546 = (e_92196 * 1.45); (t220546 + (0.3 * num(({ const Value t220545[] = {sd_92194, Value(e_92196), Value(1.0)}; call(G.hash_268, undefined, t220545, uint32_t(3)); })))); }); double w_92198 = 1.5; double h4_92199 = ({ double t220548 = (6.4 + (2.4 * num(({ const Value t220547[] = {sd_92194, Value(e_92196)}; call(G.hash_268, undefined, t220547, uint32_t(2)); })))); (t220548 + (2.2 * (1.0 - (std::fabs(e_92196) / 14.0)))); }); double v_92200 = (0.82 + (0.3 * num(({ const Value t220549[] = {sd_92194, Value(e_92196), Value(2.0)}; call(G.hash_268, undefined, t220549, uint32_t(3)); }))));
(void)({ const Value t220550 = P15_92190; ({ const Value t220551[] = {listed({listed({Value((x_92197 - (w_92198 / 2.0))), Value(0.0)}), listed({Value((x_92197 - (w_92198 / 2.0))), Value((h4_92199 - 0.3))}), listed({Value((x_92197 - 0.2)), Value(h4_92199)}), listed({Value((x_92197 + (w_92198 / 2.0))), Value((h4_92199 - 0.24))}), listed({Value((x_92197 + (w_92198 / 2.0))), Value(0.0)})}), ({ const Value t220552[] = {({ const Value t220553 = ROCK4_92195; ({ const Value t220554[] = {Value(function(w15371, "", 1, {Value(v_92200)}, 2))}; invoke(t220553, NM(16), SITE(138474), t220554, uint32_t(1)); }); })}; call(mat5_92191, undefined, t220552, uint32_t(1)); })}; invoke(t220550, NM(562), SITE(138475), t220551, uint32_t(2)); }); });
(void)({ const Value t220555 = P15_92190; ({ const Value t220556[] = {listed({listed({listed({Value((x_92197 + 0.22)), Value(0.0)}), listed({Value((x_92197 + 0.22)), Value((h4_92199 - 0.1))})})}), null, Value(0.4)}; invoke(t220555, NM(210), SITE(138476), t220556, uint32_t(3)); }); });
}
} }
(void)({ const Value t220557[] = {K2_92186, P15_92190, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_92194, mat5_92191, Value(40.0)}; call(G.leaves2_3820, undefined, t220557, uint32_t(9)); });
for (Walk t220558(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t220558.next();) { Value x_92202 = t220558.now();
(void)({ const Value t220559[] = {K2_92186, P15_92190, x_92202, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t220560[] = {sd_92194, Value(double(i32(num(x_92202)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t220560, uint32_t(3)); }))))), add(add(sd_92194, Value(double(i32(num(x_92202)) | i32(0.0)))), Value(40.0)), mat5_92191}; call(G.vine_3821, undefined, t220559, uint32_t(7)); });
}
(void)({ const Value t220561 = P15_92190; ({ const Value t220562[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t220563[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_92191, undefined, t220563, uint32_t(1)); })}; invoke(t220561, NM(476), SITE(138477), t220562, uint32_t(5)); }); });
(void)({ const Value t220564 = P15_92190; ({ const Value t220565[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t220566[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_92191, undefined, t220566, uint32_t(1)); })}; invoke(t220564, NM(476), SITE(138478), t220565, uint32_t(5)); }); });
(void)({ const Value t220567 = T6_92189; ({ const Value t220568[] = {B14_92188}; invoke(t220567, NM(673), SITE(138479), t220568, uint32_t(1)); }); });
(void)({ const Value t220569 = P15_92190; ({ const Value t220570[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t220571[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92191, undefined, t220571, uint32_t(1)); })}; invoke(t220569, NM(476), SITE(138480), t220570, uint32_t(5)); }); });
(void)({ const Value t220576 = ({ const Value t220572 = K2_92186; ({ const Value t220573[] = {({ const Value t220574 = get(T6_92189, NM(1084), SITE(138481)); ({ const Value t220575[] = {Value(function(w15372, "", 1, {}, 2))}; invoke(t220574, NM(16), SITE(138482), t220575, uint32_t(1)); }); }), Value(0.85)}; invoke(t220572, NM(555), SITE(138483), t220573, uint32_t(2)); }); }); set(c2_92193, NM(27), t220576, SITE(138484)); t220576; });
(void)({ const Value t220577 = c2_92193; ({ const Value t220578[] = {({ const Value t220579 = P15_92190; ({ const Value t220580[] = {Value((-9.4))}; invoke(t220579, NM(477), SITE(138485), t220580, uint32_t(1)); }); }), ({ const Value t220581 = P15_92190; ({ const Value t220582[] = {Value(3.4)}; invoke(t220581, NM(560), SITE(138486), t220582, uint32_t(1)); }); }), Value((19.2 * num(get(P15_92190, NM(302), SITE(138487))))), Value(Jmax(1.2, (0.07 * num(get(P15_92190, NM(302), SITE(138488))))))}; invoke(t220577, NM(46), SITE(138489), t220578, uint32_t(4)); }); });
(void)({ const Value t220583[] = {K2_92186, ({ const Value t220584 = P15_92190; ({ const Value t220585[] = {Value(0.0)}; invoke(t220584, NM(477), SITE(138490), t220585, uint32_t(1)); }); }), ({ const Value t220586 = P15_92190; ({ const Value t220587[] = {Value(3.3)}; invoke(t220586, NM(560), SITE(138491), t220587, uint32_t(1)); }); }), Value((7.0 * num(get(P15_92190, NM(302), SITE(138492))))), get(T6_92189, NM(1084), SITE(138493)), Value(0.12)}; call(G.glow3_3187, undefined, t220583, uint32_t(6)); });
(void)({ const Value t220588[] = {K2_92186, P15_92190, ({ const Value t220589[] = {i_92187, get(G.NAMES8_3817, NM(619), SITE(138494))}; call(G.pickOf2_3816, undefined, t220589, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220590[] = {i_92187, listed({G.AMBER2_3809, G.ROSE2_3811, G.CYAN_3808}), Value(2.0)}; call(G.pickOf2_3816, undefined, t220590, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3189, undefined, t220588, uint32_t(8)); });
(void)({ const Value t220591[] = {K2_92186, P15_92190, TX(13650), Value(6.0), Value(3.8), Value(0.5), G.MINT_3810}; call(G.neonText2_3189, undefined, t220591, uint32_t(7)); });
(void)({ const Value t220592 = P15_92190; ({ const Value t220593[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220594[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92191, undefined, t220594, uint32_t(1)); }), Value((0.16 * num(get(P15_92190, NM(302), SITE(138495)))))}; invoke(t220592, NM(210), SITE(138496), t220593, uint32_t(3)); }); });
(void)({ const Value t220595 = P15_92190; ({ const Value t220596[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220597[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_92191, undefined, t220597, uint32_t(1)); }), Value((0.1 * num(get(P15_92190, NM(302), SITE(138497)))))}; invoke(t220595, NM(210), SITE(138498), t220596, uint32_t(3)); }); });
{
double x_92204 = (-13.2);
{ double e_92205 = 0.0;
for (; (e_92205 < 3.0); (e_92205 = (e_92205 + 1.0))) {
{
Value u_92206 = ({ Value t220599 = get(K2_92186, NM(502), SITE(138499)); f417(t220599, 0.55, e_92205, Value(3.0), undefined); });
(void)({ const Value t220602 = ({ const Value t220600 = K2_92186; ({ const Value t220601[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_92206))))}; invoke(t220600, NM(555), SITE(138500), t220601, uint32_t(2)); }); }); set(c2_92193, NM(27), t220602, SITE(138501)); t220602; });
(void)({ const Value t220603 = c2_92193; ({ const Value t220604[] = {({ const Value t220605 = P15_92190; ({ const Value t220606[] = {Value(((x_92204 - 0.1) + (e_92205 * 0.1)))}; invoke(t220605, NM(477), SITE(138502), t220606, uint32_t(1)); }); }), ({ const Value t220607 = P15_92190; ({ const Value t220608[] = {Value((4.0 - (3.4 * num(u_92206))))}; invoke(t220607, NM(560), SITE(138503), t220608, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_92190, NM(302), SITE(138504)))))), Value((0.7 * num(get(P15_92190, NM(302), SITE(138505)))))}; invoke(t220603, NM(46), SITE(138506), t220604, uint32_t(4)); }); });
}
} }
(void)({ const Value t220611 = ({ const Value t220609 = K2_92186; ({ const Value t220610[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220609, NM(555), SITE(138507), t220610, uint32_t(2)); }); }); set(c2_92193, NM(27), t220611, SITE(138508)); t220611; });
(void)({ const Value t220612 = c2_92193; ({ const Value t220613[] = {({ const Value t220614 = P15_92190; ({ const Value t220615[] = {Value((x_92204 - 0.22))}; invoke(t220614, NM(477), SITE(138509), t220615, uint32_t(1)); }); }), ({ const Value t220616 = P15_92190; ({ const Value t220617[] = {Value(4.1)}; invoke(t220616, NM(560), SITE(138510), t220617, uint32_t(1)); }); }), Value((0.44 * num(get(P15_92190, NM(302), SITE(138511))))), Value((3.5 * num(get(P15_92190, NM(302), SITE(138512)))))}; invoke(t220612, NM(46), SITE(138513), t220613, uint32_t(4)); }); });
(void)({ const Value t220618 = P15_92190; ({ const Value t220619[] = {Value((x_92204 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220620[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_92191, undefined, t220620, uint32_t(1)); })}; invoke(t220618, NM(476), SITE(138514), t220619, uint32_t(5)); }); });
(void)({ const Value t220621 = P15_92190; ({ const Value t220622[] = {Value((x_92204 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220623 = K2_92186; ({ const Value t220624[] = {({ const Value t220625 = K2_92186; ({ const Value t220626[] = {({ const Value t220627 = T6_92189; ({ const Value t220628[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220627, NM(876), SITE(138515), t220628, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_92192, NM(65), SITE(138516)))))}; invoke(t220625, NM(556), SITE(138517), t220626, uint32_t(3)); }); })}; invoke(t220623, NM(555), SITE(138518), t220624, uint32_t(1)); }); }), Value(false)}; invoke(t220621, NM(476), SITE(138519), t220622, uint32_t(6)); }); });
(void)({ const Value t220629[] = {K2_92186, P15_92190, Value((x_92204 - 2.4)), Value((x_92204 - 1.3)), Value(0.1), Value(0.6), sd_92194, mat5_92191, Value(5.0)}; call(G.leaves2_3820, undefined, t220629, uint32_t(9)); });
(void)({ const Value t220630[] = {K2_92186, P15_92190, Value((x_92204 + 1.4)), Value((x_92204 + 2.2)), Value(0.1), Value(0.5), add(sd_92194, Value(1.0)), mat5_92191, Value(4.0)}; call(G.leaves2_3820, undefined, t220630, uint32_t(9)); });
}
(void)({ const Value t220631 = P15_92190; ({ const Value t220632[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220633[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92191, undefined, t220633, uint32_t(1)); })}; invoke(t220631, NM(476), SITE(138520), t220632, uint32_t(5)); }); });
{ double e_92207 = 1.0;
for (; (e_92207 < 7.0); (e_92207 = (e_92207 + 1.0))) {
(void)({ const Value t220635 = P15_92190; ({ const Value t220636[] = {listed({listed({listed({Value(11.4), Value((e_92207 * 0.56))}), listed({Value(14.8), Value((e_92207 * 0.56))})})}), null, Value(0.6)}; invoke(t220635, NM(210), SITE(138521), t220636, uint32_t(3)); }); });
} }
(void)({ const Value t220637 = P15_92190; ({ const Value t220638[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220639[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_92191, undefined, t220639, uint32_t(1)); })}; invoke(t220637, NM(476), SITE(138522), t220638, uint32_t(5)); }); });
(void)({ const Value t220640 = P15_92190; ({ const Value t220641[] = {TX(13651), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220642 = K2_92186; ({ const Value t220643[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220642, NM(555), SITE(138523), t220643, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220640, NM(39), SITE(138524), t220641, uint32_t(7)); }); });
(void)({ const Value t220644[] = {K2_92186, P15_92190, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3806, Value(1.0), Value(1.8)}; call(G.lampRow_3246, undefined, t220644, uint32_t(6)); });
return undefined;
}
// H7 120426
double f15376(Value u_92245) { 
return (5.1 + (0.7 * num(u_92245)));
}
Value w15376(const Call& c) { (void)c;  return Value(f15376(c[0])); }
// ginkgo 121991
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value d_92875 = c[0]; 
return ({ const Value t222246[] = {d_92875, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3908, undefined, t222246, uint32_t(5)); });
}
// function 122007
Value w15512(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_92889 = c.fn->held_()[0]; const Value b_92890 = c.fn->held_()[1]; const Value t_92891 = c.fn->held_()[2];  Value i_92892 = c[0]; 
return ({ const Value t222257[] = {element(a2_92889, i_92892), element(b_92890, i_92892), t_92891}; call(G.mix3_265, undefined, t222257, uint32_t(3)); });
}
// function 122089
Value w15523(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92945 = c.fn->held_()[0]; const Value a2_92946 = c.fn->held_()[1]; const Value b_92947 = c.fn->held_()[2]; const Value w_92948 = c.fn->held_()[3]; const Value h4_92949 = c.fn->held_()[4]; const Value K2_92944 = c.fn->held_()[5]; const Value q2_92951 = c.fn->held_()[6]; const Value on14_92954 = c.fn->held_()[7]; const Value o_92952 = c.fn->held_()[8];   
return ({ const Value t222402 = P15_92945; ({ const Value t222403[] = {a2_92946, b_92947, w_92948, h4_92949, ({ const Value t222404[] = {K2_92944, q2_92951, on14_92954}; call(G.lit6_3918, undefined, t222404, uint32_t(3)); }), ({ const Value t222405 = get(o_92952, NM(49), SITE(139561)); !t222405.none() ? t222405 : Value(less(get(P15_92945, NM(302), SITE(139562)), Value(6.0), 1)); })}; invoke(t222402, NM(476), SITE(139563), t222403, uint32_t(6)); }); });
}
// function 122291
Value w15551(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93172 = c.fn->held_()[0];  Value i_93173 = c[0]; 
return ({ const Value t222770[] = {add(s2_93172, i_93173), Value(((((num(i_93173) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t222771[] = {s2_93172, i_93173}; call(G.hash_268, undefined, t222771, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3199, undefined, t222770, uint32_t(7)); });
}
// pencil 123353
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value l_93469 = restArgs(c, 0); 
return ({ Arr* t223259 = array(3); t223259->push(TX(4934)); t223259->push(G.pencil__7926); spread(t223259, l_93469); const Value t223259r = call(G.whole_3974, undefined, t223259->a, uint32_t(t223259->n)); keep(t223259); t223259r; });
}
// bamboogrove 125459
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94015 = c[0]; Value i_94016 = c[1]; Value T6_94017 = c[2]; 
Value P15_94018 = ({ const Value t224494[] = {K2_94015, T6_94017}; call(G.at10_4024, undefined, t224494, uint32_t(2)); }); Value f3_94019 = ({ const Value t224495[] = {K2_94015}; call(G.near6_3183, undefined, t224495, uint32_t(1)); }); Value s2_94020 = get(i_94016, NM(492), SITE(140558)); Value dim15_94021 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_94023 = 0.0;
for (; (e_94023 <= 28.0); (e_94023 = (e_94023 + 1.0))) {
{
double u_94024 = (((e_94023 / 28.0) * 2.0) - 1.0);
(void)({ const Value t224497 = dim15_94021; ({ const Value t224498[] = {listed({Value(((u_94024 * 21.4) + ((std::fabs(u_94024) > 0.9) ? (0.5 * num(({ const Value t224499[] = {s2_94020, Value(3.0), Value(e_94023)}; call(G.noise_269, undefined, t224499, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_94024), 7.0))) + (1.1 * num(({ const Value t224500[] = {s2_94020, Value(5.0), Value((e_94023 * 0.8))}; call(G.noise_269, undefined, t224500, uint32_t(3)); })))))})}; invoke(t224497, NM(2), SITE(140559), t224498, uint32_t(1)); }); });
}
} }
(void)({ const Value t224501 = dim15_94021; ({ const Value t224502[] = {listed({Value(21.6), Value(0.0)})}; invoke(t224501, NM(2), SITE(140560), t224502, uint32_t(1)); }); });
(void)({ const Value t224503 = P15_94018; ({ const Value t224504[] = {dim15_94021, ({ const Value t224505 = K2_94015; ({ const Value t224506[] = {({ const Value t224507 = K2_94015; ({ const Value t224508[] = {({ const Value t224509 = get(K2_94015, NM(207), SITE(140561)); ({ const Value t224510[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t224509, NM(193), SITE(140562), t224510, uint32_t(1)); }); }), G.BLACK21_3899, Value(0.3)}; invoke(t224507, NM(556), SITE(140563), t224508, uint32_t(3)); }); })}; invoke(t224505, NM(555), SITE(140564), t224506, uint32_t(1)); }); }), Value(false)}; invoke(t224503, NM(562), SITE(140565), t224504, uint32_t(3)); }); });
{ double q2_94025 = 0.0;
for (; (q2_94025 < 3.0); (q2_94025 = (q2_94025 + 1.0))) {
{
Value l_94026 = Value(array()); Value n3_94027 = ({ Value t224512 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224512, q2_94025); });
{ double e_94028 = 0.0;
for (; less(Value(e_94028), n3_94027, 0); (e_94028 = (e_94028 + 1.0))) {
{
double x_94029 = ((-21.0) + ((42.0 * ({ double t224515 = e_94028; (t224515 + (0.8 * num(({ const Value t224514[] = {s2_94020, Value(e_94028), Value(q2_94025)}; call(G.hash_268, undefined, t224514, uint32_t(3)); })))); })) / num(n3_94027))); double sw_94030 = ({ double t224520 = (({ double t224518 = (0.5 + (0.5 * q2_94025)); (t224518 * std::sin(({ double t224517 = ({ double t224516 = (num(get(K2_94015, NM(502), SITE(140566))) * 0.5); (t224516 + (e_94028 * 0.7)); }); (t224517 + q2_94025); }))); }) * 0.22); (t224520 * (1.0 + (num(({ const Value t224519 = get(get(K2_94015, NM(501), SITE(140567)), NM(578), SITE(140568)); truthy(t224519) ? t224519 : Value(0.0); })) * 0.1))); }); double h4_94031 = (15.0 + (4.0 * num(({ const Value t224521[] = {s2_94020, Value(e_94028), Value((q2_94025 + 5.0))}; call(G.hash_268, undefined, t224521, uint32_t(3)); }))));
(void)({ const Value t224522 = l_94026; ({ const Value t224523[] = {listed({listed({Value(x_94029), Value(0.0)}), listed({Value((x_94029 + (sw_94030 * 0.3))), Value((h4_94031 * 0.5))}), listed({Value(((x_94029 + sw_94030) + (0.6 * (num(({ const Value t224524[] = {s2_94020, Value(e_94028), Value(9.0)}; call(G.hash_268, undefined, t224524, uint32_t(3)); })) - 0.5)))), Value(h4_94031)})})}; invoke(t224522, NM(2), SITE(140569), t224523, uint32_t(1)); }); });
}
} }
(void)({ const Value t224525 = P15_94018; ({ const Value t224526[] = {l_94026, ({ const Value t224527 = K2_94015; ({ const Value t224528[] = {({ const Value t224529 = K2_94015; ({ const Value t224530[] = {({ const Value t224531 = get(K2_94015, NM(207), SITE(140570)); ({ const Value t224532[] = {({ Value t224533 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224533, q2_94025); })}; invoke(t224531, NM(193), SITE(140571), t224532, uint32_t(1)); }); }), get(get(K2_94015, NM(207), SITE(140572)), NM(104), SITE(140573)), Value(0.14)}; invoke(t224529, NM(556), SITE(140574), t224530, uint32_t(3)); }); })}; invoke(t224527, NM(555), SITE(140575), t224528, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224534 = (0.09 + (0.045 * q2_94025)); (t224534 * num(get(P15_94018, NM(302), SITE(140576)))); })))}; invoke(t224525, NM(210), SITE(140577), t224526, uint32_t(3)); }); });
}
} }
{ double e_94032 = 0.0;
for (; (e_94032 < 18.0); (e_94032 = (e_94032 + 1.0))) {
(void)({ const Value t224536 = P15_94018; ({ const Value t224537[] = {({ const Value t224538[] = {add(s2_94020, Value(e_94032)), Value(((-21.0) + ((42.0 * (e_94032 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224539[] = {s2_94020, Value(e_94032), Value(3.0)}; call(G.hash_268, undefined, t224539, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3199, undefined, t224538, uint32_t(7)); }), ({ const Value t224540[] = {({ Value t224541 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224541, Jmod(e_94032, 3.0)); })}; call(f3_94019, undefined, t224540, uint32_t(1)); }), Value(false)}; invoke(t224536, NM(562), SITE(140578), t224537, uint32_t(3)); }); });
} }
if (!truthy(get(K2_94015, NM(780), SITE(140579)))) {
(void)({ const Value t224542 = P15_94018; ({ const Value t224543[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224544[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_94019, undefined, t224544, uint32_t(1)); }), Value(false)}; invoke(t224542, NM(562), SITE(140580), t224543, uint32_t(3)); }); });
}
Value fe_94022 = Value(array());
{ double e_94033 = 0.0;
for (; (e_94033 < 42.0); (e_94033 = (e_94033 + 1.0))) {
if ((std::fabs(((-21.0) + e_94033)) > 3.0)) {
(void)({ const Value t224546 = fe_94022; ({ const Value t224547[] = {listed({listed({Value(((-21.0) + e_94033)), Value(0.0)}), listed({Value(((-20.8) + e_94033)), Value(1.5)})})}; invoke(t224546, NM(2), SITE(140581), t224547, uint32_t(1)); }); });
}
} }
(void)({ const Value t224548 = P15_94018; ({ const Value t224549[] = {fe_94022, ({ const Value t224550[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_94019, undefined, t224550, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_94018, NM(302), SITE(140582))))))}; invoke(t224548, NM(210), SITE(140583), t224549, uint32_t(3)); }); });
(void)({ const Value t224551 = P15_94018; ({ const Value t224552[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224553[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_94019, undefined, t224553, uint32_t(1)); }), Value(1.2)}; invoke(t224551, NM(210), SITE(140584), t224552, uint32_t(3)); }); });
if (less(get(get(K2_94015, NM(207), SITE(140585)), NM(576), SITE(140586)), Value(0.3), 1)) {
{
(void)({ const Value t224554[] = {K2_94015, get(i_94016, NM(103), SITE(140587)), get(i_94016, NM(493), SITE(140588)), Value(1.0), s2_94020, Value(1.0)}; call(G.crowd3_4026, undefined, t224554, uint32_t(6)); });
(void)({ const Value t224555[] = {K2_94015, get(i_94016, NM(103), SITE(140589)), Value((num(get(i_94016, NM(493), SITE(140590))) - 0.8)), s2_94020, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4028, undefined, t224555, uint32_t(7)); });
}
}
return undefined;
}
// vendrow 126729
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94837 = c[0]; Value q2_94838 = c[1]; Value T6_94839 = c[2]; 
Value P15_94840 = ({ const Value t226869[] = {K2_94837, T6_94839}; call(G.at11_4063, undefined, t226869, uint32_t(2)); }); double n3_94841 = (3.0 + double(i32((num(({ const Value t226870 = T6_94839; ({ const Value t226871[] = {Value(1.0)}; invoke(t226870, NM(61), SITE(141840), t226871, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226872 = T6_94839; ({ const Value t226873[] = {get(T6_94839, NM(7), SITE(141841)), get(T6_94839, NM(8), SITE(141842)), Value((n3_94841 * 0.55))}; invoke(t226872, NM(239), SITE(141843), t226873, uint32_t(3)); }); });
{ double e_94842 = 0.0;
for (; (e_94842 < n3_94841); (e_94842 = (e_94842 + 1.0))) {
(void)({ double t226876 = ((e_94842 - (n3_94841 / 2.0)) * 1.08); f3844(K2_94837, P15_94840, Value(t226876), ({ Value t226875 = get(q2_94838, NM(495), SITE(141844)); add(t226875, Value((e_94842 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t226877 = T6_94839; ({ const Value t226878[] = {Value(2.0)}; invoke(t226877, NM(61), SITE(141845), t226878, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t226879 = K2_94837; ({ const Value t226880[] = {get(q2_94838, NM(103), SITE(141846)), Value((num(get(q2_94838, NM(493), SITE(141847))) - 0.3)), ({ Obj* t226881 = object(3); copyInto(t226881, ({ const Value t226882 = K2_94837; ({ const Value t226883[] = {get(q2_94838, NM(495), SITE(141848))}; invoke(t226882, NM(631), SITE(141849), t226883, uint32_t(1)); }); })); t226881->put(NM(361), TX(530)); t226881->put(NM(370), Value(1.0)); Value{t226881}; })}; invoke(t226879, NM(505), SITE(141850), t226880, uint32_t(3)); }); });
}
return undefined;
}
// function 127477
Value w15894(const Call& c) { (void)c;   const Value K2_95317 = c.fn->held_()[0];  Value __95335 = c[0]; Value e_95336 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95317, NM(502), SITE(142662)), e_95336)))))), Value((0.3 + (num(e_95336) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95336) * 0.28)))})});
}
// species 128124
Value w15947(const Call& c) { (void)c;     Value r4_95532 = c[0]; 
return (less(r4_95532, Value(0.3), 0) ? listed({TX(2477), Value(4.0), Value(8.0)}) : (less(r4_95532, Value(0.56), 0) ? listed({TX(2439), Value(6.0), Value(12.0)}) : (less(r4_95532, Value(0.78), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95532, Value(0.9), 0) ? listed({TX(2388), Value(6.0), Value(11.0)}) : listed({TX(2387), Value(10.0), Value(16.0)})))));
}
// f3 128685
Value f15978(Value F6_95649, Value X_95650, Value q3_95651) { Globals& G = *now_; 
return ({ Value t228964 = element(F6_95649, get(q3_95651, NM(495), SITE(143000))); add(t228964, Value(({ Value t228963 = get(q3_95651, NM(125), SITE(143001)); (num(t228963) * num(({ Value t228962 = element(X_95650, get(q3_95651, NM(495), SITE(143002))); add(t228962, Value(({ double t228961 = ({ Value t228960 = get(q3_95651, NM(125), SITE(143003)); (num(t228960) * ({ Value t228959 = element(X_95650, add(get(q3_95651, NM(495), SITE(143004)), Value(1.0))); (num(t228959) - num(element(X_95650, get(q3_95651, NM(495), SITE(143005))))); })); }); (t228961 / (2.0 * G.STEP9_4142)); }))); }))); }))); });
}
// aside 128699
Value w15980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95659 = c[0]; Value s2_95660 = c[1]; Value o_95661 = c[2]; 
return ({ const Value t228971[] = {({ Obj* t228972 = object(3); t228972->put(NM(186), Value(std::cos(num(get(p_95659, NM(60), SITE(143008)))))); t228972->put(NM(126), Value(std::sin(num(get(p_95659, NM(60), SITE(143009)))))); copyInto(t228972, ({ const Value t228973 = self; ({ const Value t228974[] = {s2_95660, Value(object())}; invoke(t228973, NM(1192), SITE(143010), t228974, uint32_t(2)); }); })); Value{t228972}; }), o_95661}; call(G.lay3_4159, undefined, t228971, uint32_t(2)); });
}
// function 128839
Value w15999(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95758 = c[0]; 
if (less(get(self, NM(1063), SITE(143116)), Value(0.02), 1)) {
(void)({ const double t229107 = ({ Value t229106 = ({ const Value t229105 = get(o_95758, NM(1063), SITE(143117)); truthy(t229105) ? t229105 : Value(0.0); }); Jmax(num(t229106), num(get(self, NM(1063), SITE(143118)))); }); set(o_95758, NM(1063), Value(t229107), SITE(143119)); t229107; });
}
return undefined;
}
// onEnd 131227
Value w16156(const Call& c) { (void)c;     Value l_96536 = c[0]; Value s2_96537 = c[1]; Value o_96538 = c[2]; Value y_96539 = c[3]; Value w_96540 = c[4]; Value h4_96541 = c[5]; Value c2_96542 = c[6]; Value t230279 = c[7]; if (t230279.undef()) t230279 = Value(0.05); Value z_96543 = t230279; 
return ({ const Value t230280 = l_96536; ({ const Value t230281[] = {made(SHAPE(2246), {s2_96537, o_96538, y_96539, w_96540, h4_96541, c2_96542, z_96543})}; invoke(t230280, NM(2), SITE(143909), t230281, uint32_t(1)); }); });
}
// function 131275
Value w16160(const Call& c) { (void)c;   const Value T6_96552 = c.fn->held_()[0]; const double m3_96558 = num(c.fn->held_()[1]); const Value x_96564 = c.fn->held_()[2]; const double O2_96559 = num(c.fn->held_()[3]);  Value z_96565 = c[0]; 
return ({ const Value t230310 = T6_96552; ({ const Value t230311[] = {add(Value(m3_96558), x_96564), add(Value(O2_96559), z_96565)}; invoke(t230310, NM(145), SITE(143920), t230311, uint32_t(2)); }); });
}
// each4 133589
Value f16329(Value A3_97672, Value B14_97673, double w_97674, Value fn_97675, Value a2_97661, Value b_97662, Value g_97663, Value S44_97666) { 
{ double i_97676 = Jmax(0.0, std::ceil((((num(a2_97661) - num(A3_97672)) / w_97674) - 0.000001)));
for (; (less(add(A3_97672, Value((i_97676 * w_97674))), Value((Jmin(num(b_97662), num(B14_97673)) - 0.000001)), 0) && less(add(add(A3_97672, Value((i_97676 * w_97674))), Value((w_97674 * 0.7))), B14_97673, 0)); (i_97676 = (i_97676 + 1.0))) {
{
Value X_97677 = add(A3_97672, Value((i_97676 * w_97674)));
if (truthy(({ const Value t232143 = ({ const Value t232142 = g_97663; !truthy(t232142) ? t232142 : Value(({ Value t232141 = add(X_97677, Value(w_97674)); less(t232141, add(element(g_97663, 0.0), Value(0.2)), 1); })); }); !truthy(t232143) ? t232143 : Value(less(X_97677, Value((num(element(g_97663, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t232144[] = {X_97677, Value(i_97676), Value(function(w16330, "", 0, {X_97677, S44_97666}, 2))}; call(fn_97675, undefined, t232144, uint32_t(3)); });
}
} }
return undefined;
}
// reeds 133721
Value w16355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97801 = c[0]; Value a2_97802 = c[1]; Value b_97803 = c[2]; Value d_97804 = c[3]; 
{ double X_97805 = (std::ceil((num(a2_97802) / 2.0)) * 2.0);
for (; less(Value(X_97805), b_97803, 0); (void)(X_97805 = (X_97805 + 2.0))) {
{
Value c2_97806 = ({ const Value t232322[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t232323[] = {Value(81.0), Value(X_97805), add(get(K2_97801, NM(103), SITE(144953)), Value(2.0))}; call(G.hash_268, undefined, t232323, uint32_t(3)); })))))}; call(G.dim10_4379, undefined, t232322, uint32_t(2)); });
(void)({ const Value t232324 = K2_97801; ({ const Value t232325[] = {Value(X_97805), Value((X_97805 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t232326[] = {Value(82.0), Value(X_97805), add(get(K2_97801, NM(103), SITE(144954)), Value(2.0))}; call(G.hash_268, undefined, t232326, uint32_t(3)); }))))), d_97804, c2_97806}; invoke(t232324, NM(621), SITE(144955), t232325, uint32_t(6)); }); });
for (Walk t232327(listed({Value(0.25), Value(0.62)})); t232327.next();) { Value y_97807 = t232327.now();
(void)({ const Value t232328 = K2_97801; ({ const Value t232329[] = {Value(X_97805), Value((X_97805 + 1.98)), y_97807, add(y_97807, Value(0.05)), Value((num(d_97804) - 0.02)), ({ const Value t232330[] = {c2_97806, Value(0.72)}; call(G.dim10_4379, undefined, t232330, uint32_t(2)); })}; invoke(t232328, NM(621), SITE(144956), t232329, uint32_t(6)); }); });
}
(void)({ const Value t232331 = K2_97801; ({ const Value t232332[] = {Value(X_97805), Value((num(d_97804) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4380, NM(52), SITE(144957))}; invoke(t232331, NM(725), SITE(144958), t232332, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 133785
Value w16361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97848 = c[0]; Value X_97849 = c[1]; Value near14_97850 = c[2]; Value s2_97851 = c[3]; 
Value n3_97852 = get(K2_97848, NM(126), SITE(144998));
if (truthy(get(get(K2_97848, NM(1903), SITE(144999)), NM(90), SITE(145000)))) {
{
(void)({ const Value t232418 = K2_97848; ({ const Value t232419[] = {add(X_97849, Value(12.0)), Value(30.0)}; invoke(t232418, NM(81), SITE(145001), t232419, uint32_t(2)); }); });
(void)({ const Value t232420 = K2_97848; ({ const Value t232421[] = {Value((num(X_97849) - 4.0)), add(X_97849, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t232420, NM(700), SITE(145002), t232421, uint32_t(7)); }); });
(void)({ const Value t232422 = K2_97848; ({ const Value t232423[] = {Value((num(X_97849) - 4.0)), add(X_97849, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t232422, NM(700), SITE(145003), t232423, uint32_t(7)); }); });
(void)({ const Value t232424 = K2_97848; ({ const Value t232425[] = {Value((num(X_97849) - 4.0)), add(X_97849, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t232424, NM(700), SITE(145004), t232425, uint32_t(7)); }); });
if (less(near14_97850, Value(0.3), 1)) {
{ double i_97853 = 0.0;
for (; ({ double t232427 = i_97853; (t232427 < (9.0 * num(near14_97850))); }); (i_97853 = (i_97853 + 1.0))) {
{
Value u_97854 = ({ const Value t232428 = K2_97848; invoke(t232428, NM(61), SITE(145005), nullptr, uint32_t(0)); }); double d_97855 = (27.5 + (8.0 * num(u_97854)));
(void)({ const Value t232429 = K2_97848; ({ const Value t232430[] = {add(X_97849, Value((25.0 * num(({ const Value t232431 = K2_97848; invoke(t232431, NM(61), SITE(145006), nullptr, uint32_t(0)); }))))), Value(d_97855), Value((0.1 + ((4.9 * (d_97855 - 26.0)) / 10.0))), Value(1.0)}; invoke(t232429, NM(1782), SITE(145007), t232430, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_97851, Value(0.0), 0)) {
{
if (equal(n3_97852, Value((-1.0)))) {
{
(void)({ const Value t232432 = K2_97848; ({ const Value t232433[] = {add(X_97849, Value(8.0)), Value(9.0)}; invoke(t232432, NM(81), SITE(145008), t232433, uint32_t(2)); }); });
(void)({ const Value t232434 = K2_97848; ({ const Value t232435[] = {add(X_97849, Value(1.0)), add(X_97849, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4380, NM(1835), SITE(145009))}; invoke(t232434, NM(476), SITE(145010), t232435, uint32_t(7)); }); });
(void)({ const Value t232436 = K2_97848; ({ const Value t232437[] = {add(X_97849, Value(5.0)), add(X_97849, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4380, NM(1835), SITE(145011))}; invoke(t232436, NM(476), SITE(145012), t232437, uint32_t(7)); }); });
(void)({ const Value t232438 = K2_97848; ({ const Value t232439[] = {add(X_97849, Value(4.4)), add(X_97849, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t232438, NM(476), SITE(145013), t232439, uint32_t(7)); }); });
(void)({ const Value t232440 = K2_97848; ({ const Value t232441[] = {add(X_97849, Value(4.7)), add(X_97849, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4380, NM(228), SITE(145014))}; invoke(t232440, NM(621), SITE(145015), t232441, uint32_t(6)); }); });
{ double i_97856 = 1.0;
for (; (i_97856 < 5.0); (i_97856 = (i_97856 + 1.0))) {
(void)({ const Value t232443 = K2_97848; ({ const Value t232444[] = {Value((num(({ Value t232445 = add(X_97849, Value(4.7)); add(t232445, Value((i_97856 * 1.52))); })) - 0.05)), add(({ Value t232446 = add(X_97849, Value(4.7)); add(t232446, Value((i_97856 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4380, NM(1835), SITE(145016))}; invoke(t232443, NM(621), SITE(145017), t232444, uint32_t(6)); }); });
} }
(void)({ const Value t232447 = K2_97848; ({ const Value t232448[] = {add(X_97849, Value(4.0)), add(X_97849, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t232449[] = {get(G.C2_4380, NM(65), SITE(145018)), Value(1.6)}; call(G.dim10_4379, undefined, t232449, uint32_t(2)); })}; invoke(t232447, NM(476), SITE(145019), t232448, uint32_t(7)); }); });
{ double i_97857 = 0.0;
for (; (i_97857 < 4.0); (i_97857 = (i_97857 + 1.0))) {
(void)({ const Value t232451 = K2_97848; ({ const Value t232452[] = {({ Value t232453 = add(X_97849, Value(2.2)); add(t232453, Value((i_97857 * 3.8))); }), ({ Value t232454 = add(X_97849, Value(4.0)); add(t232454, Value((i_97857 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4380, NM(228), SITE(145020))}; invoke(t232451, NM(621), SITE(145021), t232452, uint32_t(6)); }); });
} }
(void)({ const Value t232455 = K2_97848; ({ const Value t232456[] = {add(X_97849, Value(21.0)), Value(9.0)}; invoke(t232455, NM(1216), SITE(145022), t232456, uint32_t(2)); }); });
(void)({ const Value t232457 = K2_97848; ({ const Value t232458[] = {X_97849, add(X_97849, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t232457, NM(1838), SITE(145023), t232458, uint32_t(4)); }); });
}
} else {
if (equal(n3_97852, Value(2.0))) {
{
(void)({ const Value t232459 = K2_97848; ({ const Value t232460[] = {add(X_97849, Value(12.0)), Value(14.0)}; invoke(t232459, NM(81), SITE(145024), t232460, uint32_t(2)); }); });
Value a2_97858 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_97859 = 0.0;
for (; (i_97859 < 4.0); (i_97859 = (i_97859 + 1.0))) {
{
Value L5_97860 = element(a2_97858, i_97859); Value M7_97861 = element(a2_97858, (i_97859 + 1.0)); Value Q6_97862 = element(a2_97858, (8.0 - i_97859)); Value P15_97863 = element(a2_97858, (7.0 - i_97859));
(void)({ const Value t232462 = K2_97848; ({ const Value t232463[] = {listed({listed({add(X_97849, element(L5_97860, 0.0)), element(L5_97860, 1.0), Value(14.0)}), listed({add(X_97849, element(Q6_97862, 0.0)), element(Q6_97862, 1.0), Value(14.0)}), listed({add(X_97849, element(P15_97863, 0.0)), element(P15_97863, 1.0), Value(14.0)}), listed({add(X_97849, element(M7_97861, 0.0)), element(M7_97861, 1.0), Value(14.0)})}), ({ const Value t232464[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_97859)))}; call(G.dim10_4379, undefined, t232464, uint32_t(2)); })}; invoke(t232462, NM(169), SITE(145025), t232463, uint32_t(2)); }); });
}
} }
(void)({ const Value t232465 = K2_97848; ({ const Value t232466[] = {add(X_97849, Value(3.4)), add(X_97849, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t232465, NM(621), SITE(145026), t232466, uint32_t(6)); }); });
{ double i_97864 = 0.0;
for (; (i_97864 < 3.0); (i_97864 = (i_97864 + 1.0))) {
(void)({ const Value t232468 = K2_97848; ({ const Value t232469[] = {({ Value t232470 = add(X_97849, Value(3.4)); add(t232470, Value((i_97864 * 1.6))); }), ({ Value t232471 = add(X_97849, Value(4.9)); add(t232471, Value((i_97864 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t232468, NM(621), SITE(145027), t232469, uint32_t(6)); }); });
} }
{ double i_97865 = 0.0;
for (; (i_97865 < 8.0); (i_97865 = (i_97865 + 1.0))) {
{
Value L5_97866 = element(a2_97858, i_97865); Value M7_97867 = element(a2_97858, (i_97865 + 1.0));
(void)({ const Value t232473 = K2_97848; ({ const Value t232474[] = {listed({listed({add(X_97849, element(L5_97866, 0.0)), element(L5_97866, 1.0), Value(14.0)}), listed({add(X_97849, element(M7_97867, 0.0)), element(M7_97867, 1.0), Value(14.0)}), listed({add(X_97849, element(M7_97867, 0.0)), element(M7_97867, 1.0), Value(30.0)}), listed({add(X_97849, element(L5_97866, 0.0)), element(L5_97866, 1.0), Value(30.0)})}), ({ const Value t232475[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_97865)))}; call(G.dim10_4379, undefined, t232475, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232473, NM(169), SITE(145028), t232474, uint32_t(4)); }); });
}
} }
(void)({ const Value t232476 = K2_97848; ({ const Value t232477[] = {add(X_97849, Value(9.0)), Value(12.0), ({ const Value t232478 = K2_97848; ({ const Value t232479[] = {G.CARS3_4383}; invoke(t232478, NM(1132), SITE(145029), t232479, uint32_t(1)); }); })}; invoke(t232476, NM(1141), SITE(145030), t232477, uint32_t(3)); }); });
(void)({ const Value t232480 = K2_97848; ({ const Value t232481[] = {X_97849, add(X_97849, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232480, NM(1838), SITE(145031), t232481, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232482[] = {K2_97848, X_97849, near14_97850, s2_97851, made(SHAPE(1769), {Value(1.0)})}; call(G.fields_8074, undefined, t232482, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t232483[] = {K2_97848, X_97849, near14_97850, s2_97851, made(SHAPE(1769), {Value(2.0)})}; call(G.fields_8074, undefined, t232483, uint32_t(5)); });
}
if ((Jmod(num(n3_97852), 2.0) == 0.0)) {
(void)({ const Value t232484 = K2_97848; ({ const Value t232485[] = {Value((num(X_97849) - 2.6)), Value(3.0)}; invoke(t232484, NM(3411), SITE(145032), t232485, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97852), 3.0) == 1.0)) {
(void)({ const Value t232486 = K2_97848; ({ const Value t232487[] = {add(X_97849, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232488 = K2_97848; ({ const Value t232489[] = {listed({get(G.C2_4380, NM(1661), SITE(145033)), get(G.C2_4380, NM(24), SITE(145034)), get(G.C2_4380, NM(1841), SITE(145035))})}; invoke(t232488, NM(1132), SITE(145036), t232489, uint32_t(1)); }); }), get(G.C2_4380, NM(613), SITE(145037))}; invoke(t232486, NM(3412), SITE(145038), t232487, uint32_t(5)); }); });
}
return undefined;
}
// add11 136180
Value w16521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98556 = c.fn->held_()[0]; const Value S03_98552 = c.fn->held_()[1]; const Value S110_98553 = c.fn->held_()[2]; const Value out10_98547 = c.fn->held_()[3];  Value q2_98626 = c[0]; Value a2_98627 = c[1]; Value b_98628 = c[2]; 
Value A3_98629 = ({ const Value t234515 = self; ({ const Value t234516[] = {q2_98626}; invoke(t234515, NM(1268), SITE(146332), t234516, uint32_t(1)); }); });
if (!truthy(({ const Value t234517 = sheets2_98556; ({ const Value t234518[] = {A3_98629}; invoke(t234517, NM(84), SITE(146333), t234518, uint32_t(1)); }); }))) {
{
(void)({ const Value t234519 = sheets2_98556; ({ const Value t234520[] = {A3_98629}; invoke(t234519, NM(307), SITE(146334), t234520, uint32_t(1)); }); });
({ const Value t234521 = A3_98629; const Value t234523 = get(t234521, NM(3438), SITE(146335)); const double t234524 = (num(t234523) + 1.0); set(t234521, NM(3438), Value(t234524), SITE(146336)); t234524; });
}
}
{ double k_98630 = std::floor((Jmax(num(a2_98627), num(S03_98552)) / G.CHUNK_4474));
for (; (({ double t234526 = k_98630; (t234526 * G.CHUNK_4474); }) < Jmin(num(b_98628), num(S110_98553))); (k_98630 = (k_98630 + 1.0))) {
(void)({ const Value t234527 = get(out10_98547, NM(663), SITE(146337)); ({ const Value t234528[] = {made(SHAPE(2285), {TX(2835), Value(true), A3_98629, Value(k_98630), Value((({ double t234529 = k_98630; (t234529 * G.CHUNK_4474); }) + 50.0)), ({ const Value t234530 = get(out10_98547, NM(100), SITE(146338)); ({ const Value t234531[] = {Value(function(w16522, "", 1, {}, 2))}; invoke(t234530, NM(70), SITE(146339), t234531, uint32_t(1)); }); })})}; invoke(t234527, NM(2), SITE(146340), t234528, uint32_t(1)); }); });
} }
return undefined;
}
// function 136696
Value w16659(const Call& c) { (void)c;   const Value o_99336 = c.fn->held_()[0];  Value f3_99346 = c[0]; 
return add(({ const Value t235565[] = {f3_99346}; call(o_99336, undefined, t235565, uint32_t(1)); }), Value(0.7));
}
// function 136708
Value w16667(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0]; const Value e_99369 = c.fn->held_()[1];  Value f3_99370 = c[0]; 
return add(({ const Value t235595[] = {f3_99370}; call(o_99361, undefined, t235595, uint32_t(1)); }), e_99369);
}
// free 136890
Value w16711(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99593 = c.fn->held_()[0];   
return ({ const Value t235859 = get(self, NM(522), SITE(147094)); ({ const Value t235860[] = {t_99593}; invoke(t235859, NM(1139), SITE(147095), t235860, uint32_t(1)); }); });
}
// function 137061
Value w16729(const Call& c) { (void)c;     Value a2_99684 = c[0]; Value b_99685 = c[1]; 
return Value(({ const double t236065 = ({ Value t236063 = get(b_99685, NM(542), SITE(147326)); (num(t236063) - num(get(a2_99684, NM(542), SITE(147327)))); }); truthy(t236065) ? t236065 : ({ Value t236064 = get(b_99685, NM(997), SITE(147328)); (num(t236064) - num(get(a2_99684, NM(997), SITE(147329)))); }); }));
}
// span5 137227
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value p_99866 = c[0]; Value y_99867 = c[1]; 
double a2_99868 = 1000000000.0; double b_99869 = (-1000000000.0);
{ double i_99870 = 0.0; double j_99871 = (num(lengthOf(p_99866, SITE(147536))) - 1.0);
for (; ({ double t236279 = i_99870; less(Value(t236279), lengthOf(p_99866, SITE(147537)), 0); }); (void)(j_99871 = ({ const double t236277 = i_99870; i_99870 = (t236277 + 1.0); t236277; }))) {
{
const Value t236280 = listOf(element(p_99866, j_99871)); Value x02_99872 = element(t236280, 0.0); Value y02_99873 = element(t236280, 1.0); const Value t236281 = listOf(element(p_99866, i_99870)); Value x12_99874 = element(t236281, 0.0); Value y12_99875 = element(t236281, 1.0);
if (equal(y02_99873, y12_99875)) {
{
if (less(({ const Value t236282[] = {Value((num(y02_99873) - num(y_99867)))}; call(G.abs10_4497, undefined, t236282, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_99868 = Jmin(Jmin(a2_99868, num(x02_99872)), num(x12_99874)));
(void)(b_99869 = Jmax(Jmax(b_99869, num(x02_99872)), num(x12_99874)));
}
}
continue;
}
}
double t_99876 = ({ double t236283 = (num(y_99867) - num(y02_99873)); (t236283 / (num(y12_99875) - num(y02_99873))); });
if (((t_99876 < 0.0) || (t_99876 > 1.0))) {
continue;
}
Value x_99877 = add(x02_99872, Value(((num(x12_99874) - num(x02_99872)) * t_99876)));
(void)(a2_99868 = Jmin(a2_99868, num(x_99877)));
(void)(b_99869 = Jmax(b_99869, num(x_99877)));
}
} }
return (({ double t236284 = a2_99868; (t236284 > b_99869); }) ? null : listed({Value(a2_99868), Value(b_99869)}));
}
// constructor 139049
Value w16854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236669 = ({ const Value t236668[] = {Value((G.NS2_4568 * 9.0))}; construct(global(NM(205), SITE(147842)), t236668, uint32_t(1)); }); set(self, NM(846), t236669, SITE(147843)); t236669; });
(void)({ const Value t236671 = ({ const Value t236670[] = {Value((G.NK_4569 * 6.0))}; construct(global(NM(205), SITE(147844)), t236670, uint32_t(1)); }); set(self, NM(1199), t236671, SITE(147845)); t236671; });
(void)({ const Value t236673 = ({ const Value t236672[] = {Value((G.NB_4570 * 11.0))}; construct(global(NM(205), SITE(147846)), t236672, uint32_t(1)); }); set(self, NM(365), t236673, SITE(147847)); t236673; });
(void)({ const Value t236675 = ({ const Value t236674[] = {Value((G.NB_4570 * 3.0))}; construct(global(NM(205), SITE(147848)), t236674, uint32_t(1)); }); set(self, NM(867), t236675, SITE(147849)); t236675; });
(void)({ const Value t236677 = ({ const Value t236676[] = {Value((G.NM3_4571 * 4.0))}; construct(global(NM(205), SITE(147850)), t236676, uint32_t(1)); }); set(self, NM(1420), t236677, SITE(147851)); t236677; });
(void)({ const Value t236679 = ({ const Value t236678[] = {Value((G.NM3_4571 * 2.0))}; construct(global(NM(205), SITE(147852)), t236678, uint32_t(1)); }); set(self, NM(1506), t236679, SITE(147853)); t236679; });
(void)({ const double t236680 = 0.0; set(self, NM(493), Value(t236680), SITE(147854)); t236680; });
(void)({ const double t236681 = 0.0; set(self, NM(1), Value(t236681), SITE(147855)); t236681; });
(void)({ const double t236684 = ({ const double t236683 = ({ const double t236682 = 0.0; set(self, NM(3455), Value(t236682), SITE(147856)); t236682; }); set(self, NM(3456), Value(t236683), SITE(147857)); t236683; }); set(self, NM(2789), Value(t236684), SITE(147858)); t236684; });
(void)({ const Value t236686 = ({ const Value t236685[] = {Value(12.0)}; construct(global(NM(205), SITE(147859)), t236685, uint32_t(1)); }); set(self, NM(791), t236686, SITE(147860)); t236686; });
(void)({ const double t236687 = (-0.5); set(self, NM(578), Value(t236687), SITE(147861)); t236687; });
(void)({ const double t236688 = 0.0; set(self, NM(557), Value(t236688), SITE(147862)); t236688; });
return self;
}
// lot 141606
Value w16999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100864 = c[0]; Value z_100865 = c[1]; Value side8_100866 = c[2]; 
Value w_100867 = get(self, NM(4), SITE(149129)); Value sd_100868 = add(get(w_100867, NM(492), SITE(149130)), side8_100866); double i_100869 = std::floor((num(X_100864) / 64.0)); Value n3_100870 = ({ const Value t238443[] = {z_100865}; call(G.rowOf2_4177, undefined, t238443, uint32_t(1)); }); Value r4_100871 = ({ const Value t238444[] = {sd_100868, Value(91.0), Value(i_100869), n3_100870}; call(G.hash_268, undefined, t238444, uint32_t(4)); }); double k_100872 = (0.96 + (0.08 * num(({ const Value t238445[] = {sd_100868, Value(92.0), Value(i_100869), n3_100870}; call(G.hash_268, undefined, t238445, uint32_t(4)); })))); Value M7_100873 = ({ const Value t238447 = self; Value t238446 = get(t238447, NM(1952), SITE(149131)); if (t238446.none()) { t238446 = construct(global(NM(679), SITE(149133)), nullptr, uint32_t(0)); set(t238447, NM(1952), t238446, SITE(149132)); } t238446; }); double q2_100874 = std::floor((num(X_100864) / 100.0));
Value on14_100875 = ({ const Value t238448 = M7_100873; ({ const Value t238449[] = {Value(q2_100874)}; invoke(t238448, NM(75), SITE(149134), t238449, uint32_t(1)); }); });
if (({ Value t238450 = on14_100875; equal(t238450, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100873, NM(111), SITE(149135)), Value(900.0), 1)) {
(void)({ const Value t238451 = M7_100873; invoke(t238451, NM(530), SITE(149136), nullptr, uint32_t(0)); });
}
(void)({ const Value t238452 = M7_100873; ({ const Value t238453[] = {Value(q2_100874), (on14_100875 = Value(less(lengthOf(({ const Value t238454 = w_100867; ({ const Value t238455[] = {Value(((q2_100874 * 100.0) - 250.0)), Value(((q2_100874 * 100.0) + 350.0)), TX(492)}; invoke(t238454, NM(100), SITE(149137), t238455, uint32_t(3)); }); }), SITE(149138)), Value(0.0), 1)))}; invoke(t238452, NM(76), SITE(149139), t238453, uint32_t(2)); }); });
}
}

if (!truthy(on14_100875)) {
return ((((less(r4_100871, Value(0.12), 0) && less(z_100865, Value(95.0), 1)) && less(X_100864, Value(((i_100869 * 64.0) + 8.0)), 1)) && less(X_100864, Value(((i_100869 * 64.0) + 50.0)), 0)) ? f17000(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_100869 * 64.0) + 8.0), ((i_100869 * 64.0) + 50.0), 0.0, k_100872, i_100869, n3_100870) : null);
}
return (((num(X_100864) - (i_100869 * 64.0)) < 11.0) ? f17000(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_100869 * 64.0), ((i_100869 * 64.0) + 11.0), 1.0, k_100872, i_100869, n3_100870) : f17000(((less(r4_100871, Value(0.16), 0) && less(z_100865, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_100871, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_100871, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_100869 * 64.0) + 11.0), ((i_100869 * 64.0) + 64.0), 0.0, k_100872, i_100869, n3_100870));
}
// paint 143351
Value w17278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102488 = c[0]; 
Value m3_102489 = ({ const Value t241785 = self; ({ const Value t241786[] = {q2_102488}; invoke(t241785, NM(3530), SITE(152465), t241786, uint32_t(1)); }); });
Value r4_102490 = undefined;
do {
(void)(r4_102490 = ({ const Value t241787 = m3_102489; invoke(t241787, NM(113), SITE(152466), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102490, NM(1077), SITE(152467))));
return get(r4_102490, NM(114), SITE(152468));
}
// function 143714
Value w17299(const Call& c) { (void)c;   const Value gl_102600 = c.fn->held_()[0];   
Value l_102625 = Value(array()); double n3_102626 = 14.0;
{ double i_102627 = 0.0;
for (; (i_102627 < n3_102626); (i_102627 = (i_102627 + 1.0))) {
(void)({ const Value t242374 = l_102625; ({ const Value t242375[] = {Value((i_102627 / n3_102626)), Value(0.0), Value(((i_102627 + 1.0) / n3_102626)), Value(0.0), Value(((i_102627 + 1.0) / n3_102626)), Value(1.0), Value((i_102627 / n3_102626)), Value(0.0), Value(((i_102627 + 1.0) / n3_102626)), Value(1.0), Value((i_102627 / n3_102626)), Value(1.0)}; invoke(t242374, NM(2), SITE(153136), t242375, uint32_t(12)); }); });
} }
return ({ const Value t242376 = gl_102600; ({ const Value t242377[] = {TX(12056), ({ const Value t242378[] = {l_102625}; construct(global(NM(205), SITE(153137)), t242378, uint32_t(1)); })}; invoke(t242376, NM(1890), SITE(153138), t242377, uint32_t(2)); }); });
}
// cut3 143730
Value f17301(Value e_102638, Value yaw_102601) { Globals& G = *now_; 
return listed({({ const Value t242380[] = {Value((num(yaw_102601) - num(get(e_102638, NM(60), SITE(153141)))))}; call(G.wrap_4724, undefined, t242380, uint32_t(1)); }), Value(0.0), Value(({ Value t242381 = get(e_102638, NM(586), SITE(153142)); (num(t242381) / num(get(e_102638, NM(997), SITE(153143)))); })), Value(({ Value t242382 = get(e_102638, NM(586), SITE(153144)); (num(t242382) / num(get(e_102638, NM(3532), SITE(153145)))); }))});
}
// _ 143800
Value w17314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102676 = c[0]; Value col_102677 = c[1]; Value a2_102678 = c[2]; 
(void)({ Value t242450 = get(self, NM(186), SITE(153197)); ({ const Value t242449 = ({ const Value t242447 = self; ({ const Value t242448[] = {col_102677, a2_102678}; invoke(t242447, NM(555), SITE(153196), t242448, uint32_t(2)); }); }); set(t242450, NM(27), t242449, SITE(153198)); t242449; }); });
(void)({ const Value t242451 = get(self, NM(186), SITE(153199)); ({ const Value t242452[] = {p_102676}; invoke(t242451, NM(204), SITE(153200), t242452, uint32_t(1)); }); });
return undefined;
}
// norm2 145192
Value w17351(const Call& c) { (void)c;     Value v_102817 = c[0]; 
double g_102818 = num(({ const Value t242717 = ({ const Value t242715 = global(NM(14), SITE(153375)); ({ Arr* t242716 = array(1); spread(t242716, v_102817); const Value t242716r = invoke(t242715, NM(1882), SITE(153376), t242716->a, uint32_t(t242716->n)); keep(t242716); t242716r; }); }); truthy(t242717) ? t242717 : Value(1.0); }));
return ({ const Value t242718 = v_102817; ({ const Value t242719[] = {Value(function(w17352, "", 1, {Value(g_102818)}, 2))}; invoke(t242718, NM(16), SITE(153377), t242719, uint32_t(1)); }); });
}
// clear 145845
Value w17465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t243520 = true; set(self, NM(1394), Value(t243520), SITE(154089)); t243520; });
for (Walk t243521(listed({get(self, NM(450), SITE(154090)), get(self, NM(62), SITE(154091)), get(self, NM(53), SITE(154092)), get(self, NM(57), SITE(154093))})); t243521.next();) { Value m3_103213 = t243521.now();
(void)({ const Value t243522 = m3_103213; invoke(t243522, NM(530), SITE(154094), nullptr, uint32_t(0)); });
}
return undefined;
}
// waits 146417
Value w17532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103529 = c[0]; Value ms_103530 = c[1]; 
if (less(ms_103530, Value(40.0), 0)) {
(void)({ const bool t244252 = false; set(self, NM(2324), Value(t244252), SITE(154715)); t244252; });
}
if (truthy(({ const bool t244253 = less(ms_103530, Value(3000.0), 1); t244253 ? Value(t244253) : get(self, NM(2324), SITE(154716)); }))) {
return Value(false);
}
Value t_103531 = get(({ const Value t244254 = get(self, NM(4), SITE(154717)); ({ const Value t244255[] = {s2_103529}; invoke(t244254, NM(480), SITE(154718), t244255, uint32_t(1)); }); }), NM(176), SITE(154719));
if ((!truthy(({ const Value t244256[] = {get(self, NM(4), SITE(154720)), s2_103529}; call(G.domeAt_3619, undefined, t244256, uint32_t(2)); })) && !truthy(({ Value t244258; t244258 = ({ const Value t244260 = ({ const Value t244259 = t_103531; if (t244259.none()) goto L244257; get(t244259, NM(102), SITE(154721)); }); ({ const Value t244261[] = {Value(function(w17533, "", 1, {s2_103529}, 2))}; invoke(t244260, NM(73), SITE(154722), t244261, uint32_t(1)); }); }); L244257: t244258; })))) {
return Value(false);
}
for (Walk t244262(({ const Value t244263 = get(get(get(self, NM(1506), SITE(154723)), NM(173), SITE(154724)), NM(450), SITE(154725)); invoke(t244263, NM(1415), SITE(154726), nullptr, uint32_t(0)); })); t244262.next();) { Value q2_103533 = t244262.now();
if (truthy(({ const bool t244267 = (less(add(get(q2_103533, NM(103), SITE(154727)), Value(100.0)), s2_103529, 1) && ({ Value t244264 = get(q2_103533, NM(103), SITE(154728)); less(t244264, add(s2_103529, Value(300.0)), 0); })); !t244267 ? Value(t244267) : ({ const Value t244265 = get(q2_103533, NM(663), SITE(154729)); ({ const Value t244266[] = {Value(function(w17534, "", 1, {}, 2))}; invoke(t244265, NM(73), SITE(154730), t244266, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t244268 = true; set(self, NM(2324), Value(t244268), SITE(154731)); t244268; });
return Value(false);
}
}
}
return Value(true);
}
// drop 146709
Value w17561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(155048)))) {
(void)({ const Value t244729 = get(self, NM(522), SITE(155049)); ({ const Value t244730[] = {get(self, NM(174), SITE(155050))}; invoke(t244729, NM(1139), SITE(155051), t244730, uint32_t(1)); }); });
}
(void)({ const Value t244731 = null; set(self, NM(174), t244731, SITE(155052)); t244731; });
(void)({ const Value t244732 = TX(2); set(self, NM(221), t244732, SITE(155053)); t244732; });
(void)({ const Value t244733 = null; set(self, NM(186), t244733, SITE(155054)); t244733; });
return undefined;
}
// pools 146739
Value w17563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103754 = c[0]; Value K2_103755 = c[1]; Value s2_103756 = c[2]; 
Value dark5_103757 = ({ const Value t244776 = get(get(K2_103755, NM(207), SITE(155079)), NM(65), SITE(155080)); truthy(t244776) ? t244776 : Value(0.0); });
if (truthy(({ const bool t244781 = less(dark5_103757, Value(0.06), 0); t244781 ? Value(t244781) : ({ const bool t244780 = !truthy(get(A3_103754, NM(606), SITE(155081))); !t244780 ? Value(t244780) : ({ const Value t244779 = get(K2_103755, NM(503), SITE(155082)); truthy(t244779) ? t244779 : Value((!truthy(({ const Value t244777[] = {get(A3_103754, NM(4), SITE(155083)), add(s2_103756, Value(60.0))}; call(G.glowOf2_1039, undefined, t244777, uint32_t(2)); })) && !truthy(({ const Value t244778[] = {get(A3_103754, NM(4), SITE(155084)), s2_103756}; call(G.glowOf2_1039, undefined, t244778, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_103758 = (truthy(get(A3_103754, NM(606), SITE(155087))) ? ({ Value t244782 = get(A3_103754, NM(4), SITE(155085)); double t244783 = (num(s2_103756) - 4.0); f5297(t244782, t244783, add(s2_103756, Value(260.0))); }) : ({ Value t244784 = get(A3_103754, NM(4), SITE(155086)); double t244785 = (num(s2_103756) - 4.0); f395(t244784, t244785, add(s2_103756, Value(260.0))); }));
if (!truthy(lengthOf(l_103758, SITE(155088)))) {
return undefined;
}
const Value t244786 = self; needObject(t244786); Value gl_103759 = get(t244786, NM(522), SITE(155089)); Value g_103760 = get(gl_103759, NM(127), SITE(155090)); Value w_103761 = get(A3_103754, NM(4), SITE(155091)); const Value t244787 = A3_103754; needObject(t244787); Value T6_103762 = get(t244787, NM(1561), SITE(155092)); Value eye5_103763 = get(t244787, NM(287), SITE(155093)); Value F6_103764 = ({ const Value t244789 = self; Value t244788 = get(t244789, NM(549), SITE(155094)); if (!truthy(t244788)) { t244788 = ({ const Value t244790[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(155096)), t244790, uint32_t(1)); }); set(t244789, NM(549), t244788, SITE(155095)); } t244788; });
Box* n3_103765 = box(Value(0.0));

for (Walk t244791(l_103758); t244791.next();) { Value q2_103777 = t244791.now();
{
if (less(n3_103765->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t244792(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t244792.next();) { const Value t244793 = listOf(t244792.now()); Value u_103778 = element(t244793, 0.0); Value v_103779 = element(t244793, 1.0);
(void)({ Value t244796 = ({ Value t244794 = get(q2_103777, NM(477), SITE(155097)); add(t244794, Value((num(u_103778) * num(get(q2_103777, NM(61), SITE(155098)))))); }); Value t244797 = ({ Value t244795 = get(q2_103777, NM(171), SITE(155099)); add(t244795, Value((num(v_103779) * num(get(q2_103777, NM(64), SITE(155100)))))); }); Value t244798 = get(q2_103777, NM(186), SITE(155101)); f17564(t244796, t244797, u_103778, v_103779, t244798, get(q2_103777, NM(60), SITE(155102)), T6_103762, n3_103765, eye5_103763, F6_103764, w_103761, dark5_103757); });
}
}
}
Value cull_103767 = ({ const Value t244799 = g_103760; ({ const Value t244800[] = {get(g_103760, NM(3591), SITE(155103))}; invoke(t244799, NM(3592), SITE(155104), t244800, uint32_t(1)); }); });
(void)({ const Value t244801 = g_103760; ({ const Value t244802[] = {get(g_103760, NM(3591), SITE(155105))}; invoke(t244801, NM(1984), SITE(155106), t244802, uint32_t(1)); }); });
(void)({ const Value t244803 = g_103760; ({ const Value t244804[] = {Value(false)}; invoke(t244803, NM(1828), SITE(155107), t244804, uint32_t(1)); }); });
(void)({ const Value t244805 = g_103760; ({ const Value t244806[] = {get(g_103760, NM(3555), SITE(155108)), get(g_103760, NM(3593), SITE(155109))}; invoke(t244805, NM(3594), SITE(155110), t244806, uint32_t(2)); }); });
(void)({ const Value t244807 = gl_103759; ({ const Value t244808[] = {TX(13957)}; invoke(t244807, NM(839), SITE(155111), t244808, uint32_t(1)); }); });
(void)({ const Value t244809 = g_103760; ({ const Value t244810[] = {element(get(get(get(get(gl_103759, NM(124), SITE(155112)), NM(524), SITE(155113)), NM(125), SITE(155114)), NM(81), SITE(155115)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244809, NM(1829), SITE(155116), t244810, uint32_t(4)); }); });
(void)({ const Value t244811 = gl_103759; ({ const Value t244812[] = {TX(13957), F6_103764, Value((num(n3_103765->v) * 9.0))}; invoke(t244811, NM(1015), SITE(155117), t244812, uint32_t(3)); }); });
(void)({ const Value t244813 = g_103760; ({ const Value t244814[] = {Value(true)}; invoke(t244813, NM(1828), SITE(155118), t244814, uint32_t(1)); }); });
(void)({ const Value t244815 = g_103760; ({ const Value t244816[] = {get(g_103760, NM(3555), SITE(155119)), get(g_103760, NM(3556), SITE(155120))}; invoke(t244815, NM(3594), SITE(155121), t244816, uint32_t(2)); }); });
if (truthy(cull_103767)) {
(void)({ const Value t244817 = g_103760; ({ const Value t244818[] = {get(g_103760, NM(3591), SITE(155122))}; invoke(t244817, NM(1827), SITE(155123), t244818, uint32_t(1)); }); });
}
(void)({ const Value t244819 = gl_103759; ({ const Value t244820[] = {TX(2617)}; invoke(t244819, NM(839), SITE(155124), t244820, uint32_t(1)); }); });
return undefined;
}
// at19 147372
Value f17589(Value q2_104009, Value e_104003) { 
return listed({Value(({ Value t245537 = get(q2_104009, NM(7), SITE(155782)); (num(t245537) - num(element(e_104003, 0.0))); })), Value(({ Value t245538 = get(q2_104009, NM(8), SITE(155783)); (num(t245538) - num(element(e_104003, 1.0))); })), Value(({ Value t245539 = get(q2_104009, NM(493), SITE(155784)); (num(t245539) - num(element(e_104003, 2.0))); }))});
}
// function 148092
Value w17639(const Call& c) { (void)c;     Value l2_104291 = c[0]; 
return Value(equal(get(l2_104291, NM(83), SITE(156580)), TX(143)));
}
// function 148847
Value w17696(const Call& c) { (void)c;     Value v_104574 = c[0]; 
return Value((num(v_104574) / 255.0));
}
// land 150604
Value w17870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105681 = c[0]; Value w_105682 = c[1]; Value r4_105683 = c[2]; 
Value D11_105684 = get(self, NM(1079), SITE(159874)); Value c2_105685 = ({ const Value t250131 = self; ({ const Value t250132[] = {u_105681, w_105682}; invoke(t250131, NM(1731), SITE(159875), t250132, uint32_t(2)); }); });
double last4_105686 = (-1.0); double many4_105687 = 0.0;
{ Value j_105688 = (truthy(get(self, NM(126), SITE(159878))) ? element(get(self, NM(255), SITE(159877)), c2_105685) : Value((-1.0))); double k_105689 = 0.0;
for (; ((less(j_105688, Value(0.0), 3) && ({ Value t250135 = j_105688; less(t250135, get(self, NM(126), SITE(159879)), 0); })) && (k_105689 < 12.0)); (void)(j_105688 = ({ Value t250133 = get(self, NM(113), SITE(159876)); element(t250133, j_105688); })), (k_105689 = (k_105689 + 1.0))) {
{
double e_105690 = ({ Value t250136 = j_105688; (num(t250136) * G.S21_4990); }); Value m3_105691 = element(D11_105684, (e_105690 + 2.0)); double a2_105692 = (num(element(D11_105684, e_105690)) - num(u_105681)); double b_105693 = (num(element(D11_105684, (e_105690 + 1.0))) - num(w_105682)); Value l_105694 = add(m3_105691, Value((num(r4_105683) * 0.5)));
if (truthy(({ const bool t250137 = less(m3_105691, Value(0.0), 2); t250137 ? Value(t250137) : element(D11_105684, (e_105690 + 7.0)); }))) {
continue;
}
(many4_105687 = (many4_105687 + 1.0));
if (((last4_105686 < 0.0) || less(m3_105691, element(D11_105684, (last4_105686 + 2.0)), 1))) {
(void)(last4_105686 = e_105690);
}
if ((((a2_105692 * a2_105692) + (b_105693 * b_105693)) < (num(l_105694) * num(l_105694)))) {
{
(void)({ const double t250139 = Jmin(0.62, Jcbrt(({ double t250138 = ((num(m3_105691) * num(m3_105691)) * num(m3_105691)); (t250138 + ((num(r4_105683) * num(r4_105683)) * num(r4_105683))); }))); put(D11_105684, Value((e_105690 + 2.0)), Value(t250139)); t250139; });
return undefined;
}
}
}
} }
if ((({ double t250140 = many4_105687; (t250140 >= G.MANY4_4994); }) && less(r4_105683, Value(0.25), 0))) {
{
Value m3_105695 = element(D11_105684, (last4_105686 + 2.0));
(void)({ double t250143 = (last4_105686 + 2.0); ({ const double t250142 = Jmin(0.62, Jcbrt(({ double t250141 = ((num(m3_105695) * num(m3_105695)) * num(m3_105695)); (t250141 + ((num(r4_105683) * num(r4_105683)) * num(r4_105683))); }))); put(D11_105684, Value(t250143), Value(t250142)); t250142; }); });
return undefined;
}
}
(void)({ const Value t250144 = self; ({ const Value t250145[] = {u_105681, w_105682, r4_105683}; invoke(t250144, NM(307), SITE(159880), t250145, uint32_t(3)); }); });
return undefined;
}
// paper 151199
Value w17907(const Call& c) { (void)c;     Value c2_105966 = c[0]; Value w_105967 = c[1]; Value h4_105968 = c[2]; 
(void)(c2_105966 = ({ const Value t250607 = c2_105966; truthy(t250607) ? t250607 : ({ const Value t250605 = global(NM(5), SITE(160262)); ({ const Value t250606[] = {TX(19)}; invoke(t250605, NM(41), SITE(160263), t250606, uint32_t(1)); }); }); }));
if ((less(get(c2_105966, NM(29), SITE(160264)), w_105967, 0) || less(get(c2_105966, NM(42), SITE(160265)), h4_105968, 0))) {
{
(void)({ Value t250609 = c2_105966; ({ const double t250608 = Jmax(num(get(c2_105966, NM(29), SITE(160266))), num(w_105967)); set(t250609, NM(29), Value(t250608), SITE(160267)); t250608; }); });
(void)({ Value t250611 = c2_105966; ({ const double t250610 = Jmax(num(get(c2_105966, NM(42), SITE(160268))), num(h4_105968)); set(t250611, NM(42), Value(t250610), SITE(160269)); t250610; }); });
}
}
return c2_105966;
}
// seam 153533
Value w18060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106946 = ({ const Value t253596 = get(self, NM(1227), SITE(162713)); truthy(t253596) ? t253596 : G.FILL2_5015; }); double l_106947 = (equal(element(c2_106946, 0.0), TX(1788)) ? (({ double t253607 = ({ double t253603 = (num(({ const Value t253597[] = {({ const Value t253598 = c2_106946; ({ const Value t253599[] = {Value(1.0), Value(3.0)}; invoke(t253598, NM(74), SITE(162715), t253599, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162714)), undefined, t253597, uint32_t(2)); })) * 0.3); (t253603 + (num(({ const Value t253600[] = {({ const Value t253601 = c2_106946; ({ const Value t253602[] = {Value(3.0), Value(5.0)}; invoke(t253601, NM(74), SITE(162717), t253602, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162716)), undefined, t253600, uint32_t(2)); })) * 0.59)); }); (t253607 + (num(({ const Value t253604[] = {({ const Value t253605 = c2_106946; ({ const Value t253606[] = {Value(5.0), Value(7.0)}; invoke(t253605, NM(74), SITE(162719), t253606, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162718)), undefined, t253604, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_106947 < 0.15) ? TX(14057) : TX(2783));
}
// base8 155812
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value i_108125 = c[0]; 
return Value(({ const double t257083 = (num(({ Value t257081; t257081 = ({ const Value t257082 = element(G.BOOK_5121, i_108125); if (t257082.none()) goto L257080; get(t257082, NM(481), SITE(166038)); }); L257080: t257081; })) / 1000.0); truthy(t257083) ? t257083 : 0.0; }));
}
// at15 156445
Value w18339(const Call& c) { (void)c;     Value a2_108349 = c[0]; Value k_108350 = c[1]; 
if (less(k_108350, Value(0.0), 2)) {
return element(a2_108349, 0.0);
}
double n3_108351 = (num(lengthOf(a2_108349, SITE(166785))) - 1.0);
if (less(k_108350, Value(n3_108351), 3)) {
return element(a2_108349, n3_108351);
}
double i_108352 = double(i32(num(k_108350)) | i32(0.0));
return ({ Value t257820 = element(a2_108349, i_108352); add(t257820, Value(({ double t257819 = ({ Value t257818 = element(a2_108349, (i_108352 + 1.0)); (num(t257818) - num(element(a2_108349, i_108352))); }); (t257819 * (num(k_108350) - i_108352)); }))); });
}
// at 156969
Value w18373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108439 = c[0]; 
Value X_108440 = get(get(self, NM(542), SITE(166961)), NM(1561), SITE(166962));
return ({ Value t258025 = get(X_108440, NM(486), SITE(166963)); add(t258025, ({ const Value t258023[] = {Value((num(({ const Value t258024 = cm_108439; truthy(t258024) ? t258024 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108440, NM(85), SITE(166964)), Value(9000.0))}; call(G.clamp4_264, undefined, t258023, uint32_t(3)); })); });
}
// end 158568
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_109071 = get(self, NM(760), SITE(168681)); Value n3_109072 = get(self, NM(1396), SITE(168682));
if (truthy(({ const Value t259832 = ({ const Value t259831 = ({ const Value t259830 = was_109071; !truthy(t259830) ? t259830 : Value(!truthy(get(self, NM(1821), SITE(168683)))); }); !truthy(t259831) ? t259831 : Value(!equal(get(n3_109072, NM(2234), SITE(168684)), null)); }); !truthy(t259832) ? t259832 : get(get(get(self, NM(60), SITE(168685)), NM(846), SITE(168686)), NM(617), SITE(168687)); }))) {
(void)({ const Value t259836 = made(SHAPE(2554), {get(get(get(self, NM(60), SITE(168688)), NM(846), SITE(168689)), NM(617), SITE(168690)), ({ Obj* t259833 = object(2); t259833->put(NM(12), Value(true)); copyInto(t259833, ({ const Value t259834 = self; ({ const Value t259835[] = {n3_109072}; invoke(t259834, NM(2250), SITE(168691), t259835, uint32_t(1)); }); })); Value{t259833}; })}); set(self, NM(2568), t259836, SITE(168692)); t259836; });
}
(void)({ const Value t259840 = ({ const Value t259839 = ({ const Value t259838 = ({ const Value t259837 = TX(2); set(self, NM(2333), t259837, SITE(168693)); t259837; }); set(self, NM(2831), t259838, SITE(168694)); t259838; }); set(self, NM(3956), t259839, SITE(168695)); t259839; }); set(self, NM(2536), t259840, SITE(168696)); t259840; });
(void)({ const Value t259841 = get(self, NM(695), SITE(168697)); invoke(t259841, NM(1817), SITE(168698), nullptr, uint32_t(0)); });
if (truthy(n3_109072)) {
(void)({ const Value t259842 = n3_109072; invoke(t259842, NM(1049), SITE(168699), nullptr, uint32_t(0)); });
}
const Value t259843 = get(self, NM(60), SITE(168700)); needObject(t259843); Value S44_109073 = get(t259843, NM(846), SITE(168701));
(void)({ const Value t259844 = null; set(self, NM(2180), t259844, SITE(168702)); t259844; });
(void)({ const Value t259845 = TX(2); set(self, NM(2505), t259845, SITE(168703)); t259845; });
(void)({ const Value t259846 = self; invoke(t259846, NM(3961), SITE(168704), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1821), SITE(168705)))) {
{
(void)({ const bool t259847 = true; set(get(self, NM(1821), SITE(168706)), NM(12), Value(t259847), SITE(168707)); t259847; });
(void)({ const Value t259848 = self; invoke(t259848, NM(233), SITE(168708), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1312), SITE(168709)))) {
{
(void)({ const Value t259849 = global(NM(50), SITE(168710)); ({ const Value t259850[] = {S44_109073, get(self, NM(1312), SITE(168711))}; invoke(t259849, NM(55), SITE(168712), t259850, uint32_t(2)); }); });
(void)({ const Value t259851 = null; set(self, NM(1312), t259851, SITE(168713)); t259851; });
(void)({ const Value t259852 = get(get(self, NM(60), SITE(168714)), NM(3859), SITE(168715)); ({ const Value t259853[] = {({ const Value t259854 = get(S44_109073, NM(1903), SITE(168716)); truthy(t259854) ? t259854 : null; })}; invoke(t259852, NM(1903), SITE(168717), t259853, uint32_t(1)); }); });
(void)({ Value t259856 = get(get(self, NM(60), SITE(168719)), NM(1270), SITE(168720)); ({ const Value t259855 = get(S44_109073, NM(1895), SITE(168718)); set(t259856, NM(1895), t259855, SITE(168721)); t259855; }); });
if ((equal(get(S44_109073, NM(1225), SITE(168722)), TX(52)) && !(!looseEqual(({ Value t259858; t259858 = ({ const Value t259859 = get(S44_109073, NM(617), SITE(168723)); if (t259859.none()) goto L259857; get(t259859, NM(2104), SITE(168724)); }); L259857: t259858; }), null) || less(get(({ const Value t259860 = get(self, NM(60), SITE(168725)); invoke(t259860, NM(219), SITE(168726), nullptr, uint32_t(0)); }), NM(1913), SITE(168727)), Value(0.0), 1)))) {
(void)({ const Value t259861 = get(self, NM(60), SITE(168728)); invoke(t259861, NM(3962), SITE(168729), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259862 = get(self, NM(60), SITE(168730)); invoke(t259862, NM(1547), SITE(168731), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_109071)) {
(void)({ const Value t259863 = get(self, NM(60), SITE(168732)); invoke(t259863, NM(3963), SITE(168733), nullptr, uint32_t(0)); });
}
return undefined;
}
// field 158676
Value w18517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259975 = get(self, NM(60), SITE(168858)); needObject(t259975); Value line10_109113 = get(t259975, NM(49), SITE(168859)); Value esc4_109114 = get(t259975, NM(3957), SITE(168860));
return (truthy(({ const Value t259987 = ({ const Value t259979 = regex(TX(14338), ""); ({ const Value t259980[] = {({ const Value t259981 = get(self, NM(60), SITE(168863)); invoke(t259981, NM(3959), SITE(168864), nullptr, uint32_t(0)); })}; invoke(t259979, NM(72), SITE(168865), t259980, uint32_t(1)); }); }); !truthy(t259987) ? t259987 : Value(!truthy(({ const Value t259982 = listed({Value(G.VISITED_5307), Value(G.KNOCKING_5308), Value(G.TOGETHER_5309)}); ({ const Value t259983[] = {({ Value t259985; t259985 = ({ const Value t259986 = get(self, NM(1396), SITE(168866)); if (t259986.none()) goto L259984; get(t259986, NM(1140), SITE(168867)); }); L259984: t259985; })}; invoke(t259982, NM(443), SITE(168868), t259983, uint32_t(1)); }); }))); })) ? ({ const Value t259976[] = {TX(14335), TX(14336), glue({TX(14337), ({ const Value t259977[] = {({ const Value t259978 = get(self, NM(60), SITE(168861)); invoke(t259978, NM(3959), SITE(168862), nullptr, uint32_t(0)); })}; call(esc4_109114, undefined, t259977, uint32_t(1)); }), TX(5097)})}; call(line10_109113, undefined, t259976, uint32_t(3)); }) : TX(2));
}
// slip 158811
Value w18529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109183 = c[0]; Value more8_109184 = c[1]; 
Value r4_109185 = get(get(get(self, NM(60), SITE(169158)), NM(846), SITE(169159)), NM(617), SITE(169160));
(void)({ const Value t260179 = made(SHAPE(2559), {made(SHAPE(2560), {get(t_109183, NM(1596), SITE(169161)), Value(less(get(t_109183, NM(1911), SITE(169162)), Value(0.0), 1))}), r4_109185, more8_109184, Value(false)}); set(self, NM(1821), t260179, SITE(169163)); t260179; });
if (equal(({ Value t260181; t260181 = ({ const Value t260182 = get(self, NM(2568), SITE(169164)); if (t260182.none()) goto L260180; get(t260182, NM(61), SITE(169165)); }); L260180: t260181; }), r4_109185)) {
(void)({ const Value t260183 = global(NM(50), SITE(169166)); ({ const Value t260184[] = {get(self, NM(1821), SITE(169167)), get(get(self, NM(2568), SITE(169168)), NM(186), SITE(169169))}; invoke(t260183, NM(55), SITE(169170), t260184, uint32_t(2)); }); });
}
(void)({ const Value t260185 = null; set(self, NM(2568), t260185, SITE(169171)); t260185; });
(void)({ const Value t260186 = self; invoke(t260186, NM(233), SITE(169172), nullptr, uint32_t(0)); });
return undefined;
}
// function 159922
Value w18650(const Call& c) { (void)c;     Value e_109547 = c[0]; 
return Value(({ double t261783 = ({ double t261782 = ({ Value t261779 = ({ const Value t261775 = e_109547; ({ const Value t261776[] = {TX(2054), TX(179), TX(14433)}; invoke(t261775, NM(81), SITE(170712), t261776, uint32_t(3)); }); }); (num(t261779) * ({ double t261778 = ({ double t261777 = (num(get(e_109547, NM(4076), SITE(170713))) * 1.6); (t261777 + (num(get(e_109547, NM(426), SITE(170714))) * 1.8)); }); (t261778 + (0.12 * num(get(e_109547, NM(576), SITE(170715))))); })); }); (t261782 * num(({ const Value t261780 = e_109547; ({ const Value t261781[] = {Value(50.0), Value(195.0)}; invoke(t261780, NM(678), SITE(170716), t261781, uint32_t(2)); }); }))); }); (t261783 * double(less(get(e_109547, NM(140), SITE(170717)), Value(1800.0), 0))); }));
}
// function 159982
Value w18707(const Call& c) { (void)c;     Value e_109604 = c[0]; 
return Value((({ double t262245 = ({ Value t262242 = ({ const Value t262239 = e_109604; ({ const Value t262240[] = {TX(2238), TX(14445), TX(492)}; invoke(t262239, NM(81), SITE(170942), t262240, uint32_t(3)); }); }); (num(t262242) * num(({ Value t262241 = get(e_109604, NM(607), SITE(170943)); add(t262241, Value((0.3 * num(get(e_109604, NM(426), SITE(170944)))))); }))); }); (t262245 * num(add(Value(0.4), ({ const Value t262243 = e_109604; ({ const Value t262244[] = {Value(30.0), Value(260.0)}; invoke(t262243, NM(678), SITE(170945), t262244, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160038
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value e_109656 = c[0]; 
return Value(({ double t262566 = ({ double t262564 = ({ Value t262561 = ({ const Value t262558 = e_109656; ({ const Value t262559[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t262558, NM(678), SITE(171099), t262559, uint32_t(3)); }); }); (num(t262561) * num(({ Value t262560 = get(e_109656, NM(607), SITE(171100)); add(t262560, Value((0.5 * num(get(e_109656, NM(426), SITE(171101)))))); }))); }); (t262564 * num(({ const Value t262562 = e_109656; ({ const Value t262563[] = {TX(3653), TX(646), TX(628)}; invoke(t262562, NM(81), SITE(171102), t262563, uint32_t(3)); }); }))); }); (t262566 * num(({ const Value t262565[] = {get(e_109656, NM(490), SITE(171103)), Value(11.0), Value(16.0)}; call(G.up3_5341, undefined, t262565, uint32_t(3)); }))); }));
}
// function 160109
Value w18824(const Call& c) { Globals& G = *now_; (void)c;     Value e_109721 = c[0]; 
return Value(({ Value t263061 = ({ const Value t263057[] = {e_109721}; call(G.big2_5352, undefined, t263057, uint32_t(1)); }); (num(t263061) * ({ double t263060 = ({ double t263059 = ({ double t263058 = (0.35 * num(get(e_109721, NM(607), SITE(171322)))); (t263058 + (0.9 * num(get(e_109721, NM(576), SITE(171323))))); }); (t263059 + (0.8 * num(get(e_109721, NM(426), SITE(171324))))); }); (t263060 + (0.5 * num(get(e_109721, NM(4076), SITE(171325))))); })); }));
}
// function 160231
Value w18889(const Call& c) { (void)c;     Value e_109794 = c[0]; 
return Value((({ double t263367 = ({ Value t263364 = ({ const Value t263361 = e_109794; ({ const Value t263362[] = {TX(2054), TX(179)}; invoke(t263361, NM(81), SITE(171458), t263362, uint32_t(2)); }); }); (num(t263364) * num(({ Value t263363 = get(e_109794, NM(607), SITE(171459)); add(t263363, get(e_109794, NM(426), SITE(171460))); }))); }); (t263367 * num(({ const Value t263365 = e_109794; ({ const Value t263366[] = {Value(120.0), Value(235.0)}; invoke(t263365, NM(678), SITE(171461), t263366, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160254
Value w18911(const Call& c) { (void)c;     Value e_109816 = c[0]; 
return Value((({ double t263542 = ({ Value t263539 = ({ const Value t263535 = e_109816; ({ const Value t263536[] = {TX(1966)}; invoke(t263535, NM(81), SITE(171558), t263536, uint32_t(1)); }); }); (num(t263539) * num(({ const Value t263537 = e_109816; ({ const Value t263538[] = {Value((-2.0)), Value(4.0)}; invoke(t263537, NM(651), SITE(171559), t263538, uint32_t(2)); }); }))); }); (t263542 * num(add(Value(0.35), ({ const Value t263540 = e_109816; ({ const Value t263541[] = {Value(60.0), Value(215.0)}; invoke(t263540, NM(678), SITE(171560), t263541, uint32_t(2)); }); })))); }) * 1.7));
}
// function 160305
Value w18958(const Call& c) { (void)c;     Value e_109863 = c[0]; 
return Value(({ double t263827 = ({ double t263825 = (0.4 * num(({ const Value t263821 = e_109863; ({ const Value t263822[] = {TX(628), TX(492), TX(3653)}; invoke(t263821, NM(81), SITE(171724), t263822, uint32_t(3)); }); }))); (t263825 + (0.7 * num(({ const Value t263823 = e_109863; ({ const Value t263824[] = {Value(1500.0)}; invoke(t263823, NM(450), SITE(171725), t263824, uint32_t(1)); }); })))); }); (t263827 * ({ double t263826 = (0.4 + (0.8 * num(get(e_109863, NM(426), SITE(171726))))); (t263826 + (0.9 * num(get(e_109863, NM(607), SITE(171727))))); })); }));
}
// step 160466
Value w19031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109969 = c[0]; Value dt_109970 = c[1]; 
(void)({ const Value t264433 = self; const Value t264435 = get(t264433, NM(174), SITE(172105)); const Value t264436 = add(t264435, dt_109970); set(t264433, NM(174), t264436, SITE(172106)); t264436; });
Value t_109971 = get(self, NM(174), SITE(172107));
(void)({ const Value t264440 = ({ const Value t264439 = get(o_109969, NM(1912), SITE(172108)); !t264439.none() ? t264439 : ({ Value t264438 = get(self, NM(1912), SITE(172109)); add(t264438, Value(((num(({ const Value t264437 = get(o_109969, NM(1992), SITE(172110)); truthy(t264437) ? t264437 : Value(0.0); })) / 3.6) * num(dt_109970)))); }); }); set(self, NM(1912), t264440, SITE(172111)); t264440; });
double kmh_109972 = std::fabs(num(({ const Value t264441 = get(o_109969, NM(1992), SITE(172112)); truthy(t264441) ? t264441 : Value(0.0); })));
(void)({ const Value t264442 = o_109969; set(self, NM(3178), t264442, SITE(172113)); t264442; });
Value room9_109973 = (equal(get(o_109969, NM(104), SITE(172119)), TX(452)) ? ({ const Value t264449 = ({ Value t264444; t264444 = ({ const Value t264446 = ({ const Value t264445 = get(o_109969, NM(500), SITE(172114)); if (t264445.none()) goto L264443; get(t264445, NM(104), SITE(172115)); }); if (t264446.none()) goto L264443; const Value t264447 = get(t264446, NM(2090), SITE(172116)); if (t264447.none()) goto L264443; ({ const Value t264448[] = {get(o_109969, NM(500), SITE(172117)), get(self, NM(1912), SITE(172118))}; call(t264447, t264446, t264448, uint32_t(2)); }); }); L264443: t264444; }); truthy(t264449) ? t264449 : TX(2); }) : null);
if ((!truthy(get(o_109969, NM(104), SITE(172120))) || equal(room9_109973, TX(2)))) {
{
(void)({ const Value t264450 = Value(array()); set(self, NM(1015), t264450, SITE(172121)); t264450; });
(void)({ const Value t264451 = get(self, NM(4079), SITE(172122)); invoke(t264451, NM(530), SITE(172123), nullptr, uint32_t(0)); });
(void)({ const Value t264452 = Value(array()); set(self, NM(4080), t264452, SITE(172124)); t264452; });
(void)({ const Value t264453 = ((kmh_109972 < 3.0) ? add(get(self, NM(780), SITE(172125)), dt_109970) : Value(0.0)); set(self, NM(780), t264453, SITE(172126)); t264453; });
if (truthy(get(o_109969, NM(104), SITE(172127)))) {
(void)({ const Value t264454 = self; ({ const Value t264455[] = {o_109969}; invoke(t264454, NM(4089), SITE(172128), t264455, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t264456 = get(self, NM(4090), SITE(172129)); !equal(t264456, get(o_109969, NM(104), SITE(172130))); })) {
{
if (truthy(get(self, NM(4090), SITE(172131)))) {
{
Value p_109976 = get(self, NM(1912), SITE(172132));
(void)({ const Value t264457 = self; invoke(t264457, NM(530), SITE(172133), nullptr, uint32_t(0)); });
(void)({ const Value t264458 = p_109976; set(self, NM(1912), t264458, SITE(172134)); t264458; });
}
}
(void)({ const Value t264459 = get(o_109969, NM(104), SITE(172135)); set(self, NM(4090), t264459, SITE(172136)); t264459; });
}
}
if ((((num(t_109971) - num(get(self, NM(256), SITE(172137)))) > 1.0) || !truthy(get(self, NM(549), SITE(172138))))) {
{
(void)({ const Value t264460 = t_109971; set(self, NM(256), t264460, SITE(172139)); t264460; });
(void)({ const Value t264461 = self; ({ const Value t264462[] = {o_109969}; invoke(t264461, NM(4091), SITE(172140), t264462, uint32_t(1)); }); });
(void)({ const Value t264465 = ({ const Value t264463 = self; ({ const Value t264464[] = {o_109969}; invoke(t264463, NM(2871), SITE(172141), t264464, uint32_t(1)); }); }); set(self, NM(549), t264465, SITE(172142)); t264465; });
(void)({ const Value t264466 = self; ({ const Value t264467[] = {Value(kmh_109972)}; invoke(t264466, NM(234), SITE(172143), t264467, uint32_t(1)); }); });
(void)({ const Value t264468 = self; invoke(t264468, NM(722), SITE(172144), nullptr, uint32_t(0)); });
}
}
Value e_109974 = get(self, NM(549), SITE(172145));
(void)({ const double t264469 = kmh_109972; set(e_109974, NM(1992), Value(t264469), SITE(172146)); t264469; });
(void)({ const Value t264470 = self; const Value t264472 = get(t264470, NM(4073), SITE(172147)); const Value t264473 = add(t264472, Value(({ double t264477 = ({ Value t264475 = ({ const Value t264474 = get(o_109969, NM(4092), SITE(172148)); truthy(t264474) ? t264474 : Value(0.0); }); (num(t264475) - num(get(self, NM(4073), SITE(172149)))); }); (t264477 * num(({ const Value t264476[] = {Value((num(dt_109970) * 5.0))}; call(G.lim4_5362, undefined, t264476, uint32_t(1)); }))); }))); set(t264470, NM(4073), t264473, SITE(172150)); t264473; });
double open11_109975 = ((kmh_109972 > 45.0) ? 0.0 : (truthy(get(o_109969, NM(2542), SITE(172152))) ? (0.3 * num(({ const Value t264478[] = {Value((1.0 - (num(get(self, NM(4073), SITE(172151))) * 3.0)))}; call(G.lim4_5362, undefined, t264478, uint32_t(1)); }))) : 1.0));
(void)({ const Value t264479 = self; const Value t264481 = get(t264479, NM(144), SITE(172153)); const Value t264482 = add(t264481, Value(({ double t264484 = (open11_109975 - num(get(self, NM(144), SITE(172154)))); (t264484 * num(({ const Value t264483[] = {Value((num(dt_109970) * (less(Value(open11_109975), get(self, NM(144), SITE(172155)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5362, undefined, t264483, uint32_t(1)); }))); }))); set(t264479, NM(144), t264482, SITE(172156)); t264482; });
(void)({ const Value t264485 = ((kmh_109972 < 3.0) ? add(get(self, NM(780), SITE(172157)), dt_109970) : Value(0.0)); set(self, NM(780), t264485, SITE(172158)); t264485; });
if ((less(get(self, NM(4073), SITE(172159)), Value(0.33), 1) && less(t_109971, ({ const Value t264486 = get(get(self, NM(2204), SITE(172160)), NM(4073), SITE(172161)); !t264486.none() ? t264486 : Value((-9.0)); }), 1))) {
{
(void)({ Value t264488 = get(self, NM(2204), SITE(172162)); ({ const Value t264487 = add(t_109971, Value(1.5)); set(t264488, NM(4073), t264487, SITE(172163)); t264487; }); });
(void)({ const Value t264489 = self; ({ const Value t264490[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t264489, NM(1164), SITE(172164), t264490, uint32_t(3)); }); });
if (less(({ const Value t264491 = self; invoke(t264491, NM(1387), SITE(172165), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t264492 = self; ({ const Value t264493[] = {Value(1.2), Value(0.7)}; invoke(t264492, NM(1734), SITE(172166), t264493, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t264496 = ({ const Value t264494 = get(o_109969, NM(1012), SITE(172167)); !truthy(t264494) ? t264494 : Value(!truthy(get(self, NM(4093), SITE(172168)))); }); !truthy(t264496) ? t264496 : Value(less(t_109971, ({ const Value t264495 = get(get(self, NM(2204), SITE(172169)), NM(1012), SITE(172170)); !t264495.none() ? t264495 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t264498 = get(self, NM(2204), SITE(172171)); ({ const Value t264497 = add(t_109971, Value(7.0)); set(t264498, NM(1012), t264497, SITE(172172)); t264497; }); });
(void)({ const Value t264499 = self; ({ const Value t264500[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t264499, NM(1164), SITE(172173), t264500, uint32_t(3)); }); });
(void)({ const Value t264501 = self; ({ const Value t264502[] = {Value(0.9), Value(0.85)}; invoke(t264501, NM(1734), SITE(172174), t264502, uint32_t(2)); }); });
}
}
(void)({ const bool t264503 = !!truthy(get(o_109969, NM(1012), SITE(172175))); set(self, NM(4093), Value(t264503), SITE(172176)); t264503; });
if (truthy(({ const Value t264505 = get(o_109969, NM(822), SITE(172177)); !truthy(t264505) ? t264505 : Value(less(t_109971, ({ const Value t264504 = get(get(self, NM(2204), SITE(172178)), NM(822), SITE(172179)); !t264504.none() ? t264504 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t264507 = get(self, NM(2204), SITE(172180)); ({ const Value t264506 = add(t_109971, Value(75.0)); set(t264507, NM(822), t264506, SITE(172181)); t264506; }); });
(void)({ const Value t264508 = self; ({ const Value t264509[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t264508, NM(1734), SITE(172182), t264509, uint32_t(3)); }); });
}
}
(void)({ const Value t264510 = self; ({ const Value t264511[] = {o_109969, dt_109970}; invoke(t264510, NM(4094), SITE(172183), t264511, uint32_t(2)); }); });
(void)({ const Value t264512 = self; ({ const Value t264513[] = {o_109969}; invoke(t264512, NM(2226), SITE(172184), t264513, uint32_t(1)); }); });
(void)({ const Value t264514 = self; ({ const Value t264515[] = {o_109969}; invoke(t264514, NM(1431), SITE(172185), t264515, uint32_t(1)); }); });
(void)({ const Value t264516 = self; ({ const Value t264517[] = {o_109969, dt_109970}; invoke(t264516, NM(3616), SITE(172186), t264517, uint32_t(2)); }); });
(void)({ const Value t264518 = self; ({ const Value t264519[] = {o_109969}; invoke(t264518, NM(4095), SITE(172187), t264519, uint32_t(1)); }); });
{ Value i_109977 = lengthOf(get(self, NM(2176), SITE(172188)), SITE(172189));
for (; truthy(({ const double t264521 = num(i_109977); i_109977 = Value((t264521 - 1.0)); t264521; })); ) {
if (less(get(({ Value t264522 = get(self, NM(2176), SITE(172190)); element(t264522, i_109977); }), NM(81), SITE(172191)), t_109971, 2)) {
(void)({ const Value t264525 = element(({ const Value t264523 = get(self, NM(2176), SITE(172192)); ({ const Value t264524[] = {i_109977, Value(1.0)}; invoke(t264523, NM(526), SITE(172193), t264524, uint32_t(2)); }); }), 0.0); invoke(t264525, NM(1135), SITE(172194), nullptr, uint32_t(0)); });
}
} }
if (less(t_109971, get(self, NM(3671), SITE(172195)), 1)) {
{
(void)({ const Value t264526 = add(t_109971, get(self, NM(723), SITE(172196))); set(self, NM(3671), t264526, SITE(172197)); t264526; });
(void)({ const Value t264529 = add(t_109971, Value((less(get(e_109974, NM(607), SITE(172200)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t264527 = self; invoke(t264527, NM(1387), SITE(172198), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t264528 = self; invoke(t264528, NM(1387), SITE(172199), nullptr, uint32_t(0)); }))))))); set(self, NM(2348), t264529, SITE(172201)); t264529; });
(void)({ const double t264532 = ({ double t264531 = ((num(get(self, NM(2348), SITE(172202))) - num(t_109971)) + 28.0); (t264531 + (45.0 * num(({ const Value t264530 = self; invoke(t264530, NM(1387), SITE(172203), nullptr, uint32_t(0)); })))); }); set(self, NM(723), Value(t264532), SITE(172204)); t264532; });
}
}
if (((kmh_109972 < 62.0) && !truthy(get(e_109974, NM(720), SITE(172205))))) {
{
for (Walk t264533(get(self, NM(1015), SITE(172206))); t264533.next();) { Value r4_109978 = t264533.now();
if (less(t_109971, get(r4_109978, NM(113), SITE(172207)), 3)) {
(void)({ const Value t264534 = self; ({ const Value t264535[] = {r4_109978}; invoke(t264534, NM(516), SITE(172208), t264535, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t264536 = self; ({ const Value t264537[] = {Value(kmh_109972)}; invoke(t264536, NM(4096), SITE(172209), t264537, uint32_t(1)); }); });
for (Walk t264538(get(self, NM(1015), SITE(172210))); t264538.next();) { Value r4_109979 = t264538.now();
(void)({ const Value t264539 = r4_109979; const Value t264541 = get(t264539, NM(7), SITE(172211)); const Value t264542 = add(t264541, Value((num(get(r4_109979, NM(2876), SITE(172212))) * num(dt_109970)))); set(t264539, NM(7), t264542, SITE(172213)); t264542; });
}
return undefined;
}
// stop 162251
Value w19225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_110765 = get(self, NM(219), SITE(174894));
(void)({ const Value t267312 = null; set(self, NM(219), t267312, SITE(174895)); t267312; });
if (!truthy(n3_110765)) {
return undefined;
}
(void)({ const bool t267313 = true; set(n3_110765, NM(2372), Value(t267313), SITE(174896)); t267313; });
{ try {
(void)({ Value t267316; t267316 = ({ const Value t267317 = get(n3_110765, NM(1061), SITE(174897)); if (t267317.none()) goto L267315; invoke(t267317, NM(1154), SITE(174898), nullptr, uint32_t(0)); }); L267315: t267316; });
(void)({ Value t267319; t267319 = ({ const Value t267320 = get(n3_110765, NM(1061), SITE(174899)); if (t267320.none()) goto L267318; invoke(t267320, NM(3898), SITE(174900), nullptr, uint32_t(0)); }); L267318: t267319; });
}
 catch (Thrown& t267314) { (void)t267314; 
} }
return undefined;
}
// function 162458
Value w19252(const Call& c) { (void)c;   const Value m3_110855 = c.fn->held_()[0];  Value c3_110861 = c[0]; 
return Value(!truthy(({ const Value t267603 = ({ const bool t267600 = equal(get(c3_110861, NM(1121), SITE(175159)), TX(3238)); !t267600 ? Value(t267600) : ({ Value t267598; t267598 = ({ const Value t267599 = m3_110855; if (t267599.none()) goto L267597; get(t267599, NM(576), SITE(175160)); }); L267597: t267598; }); }); truthy(t267603) ? t267603 : ({ const Value t267602 = ({ const bool t267601 = equal(get(c3_110861, NM(1121), SITE(175161)), TX(7019)); !t267601 ? Value(t267601) : m3_110855; }); !truthy(t267602) ? t267602 : Value(!truthy(get(m3_110855, NM(576), SITE(175162)))); }); })));
}
// function 162668
Value w19315(const Call& c) { (void)c;     Value a2_111032 = c[0]; Value c2_111033 = c[1]; 
return add(a2_111032, get(c2_111033, NM(85), SITE(175503)));
}
// figures 162742
Value w19339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_111084 = c[0]; Value kmh_111085 = c[1]; Value t268243 = c[2]; if (t268243.undef()) t268243 = Value(false); Value loud_111086 = t268243; Value t268244 = c[3]; if (t268244.undef()) t268244 = Value(false); Value calm2_111087 = t268244; 
double c2_111088 = Jround((num(sec7_111084) * 100.0)); double a2_111089 = std::floor((c2_111088 / 100.0)); double z_111090 = Jmod(c2_111088, 100.0); double v_111091 = Jround((num(kmh_111085) * num(get(G.U_21, NM(152), SITE(175613))))); Value unit5_111092 = (less(get(G.U_21, NM(152), SITE(175614)), Value(1.0), 0) ? TX(1106) : TX(5463)); double h4_111093 = std::floor((v_111091 / 100.0)); Value ways3_111094 = Value(array());
Value sp_111095 = ((!(v_111091 >= 10.0) || (v_111091 >= 500.0)) ? null : (truthy(h4_111093) ? (truthy(Jmod(v_111091, 100.0)) ? listed({add(TX(975), Value(h4_111093)), add(TX(247), Value(Jmod(v_111091, 100.0))), unit5_111092}) : listed({add(TX(975), Value(h4_111093)), TX(14557), unit5_111092})) : listed({TX(759), add(TX(247), Value(v_111091)), unit5_111092}))); bool t_111096 = ((a2_111089 >= 1.0) && (a2_111089 <= 60.0));
if (truthy(({ const bool t268245 = t_111096; !t268245 ? Value(t268245) : sp_111095; }))) {
(void)({ const Value t268246 = ways3_111094; ({ const Value t268247[] = {({ Arr* t268248 = array(4); t268248->push(add(TX(72), Value(a2_111089))); t268248->push(add(TX(249), Value(z_111090))); t268248->push(Value(0.12)); spread(t268248, sp_111095); Value{t268248}; }), ({ Arr* t268249 = array(4); t268249->push(add(TX(72), Value(a2_111089))); t268249->push(add(TX(247), Value(z_111090))); t268249->push(Value(0.3)); spread(t268249, sp_111095); Value{t268249}; })}; invoke(t268246, NM(2), SITE(175615), t268247, uint32_t(2)); }); });
}
if (t_111096) {
(void)({ const Value t268250 = ways3_111094; ({ const Value t268251[] = {listed({add(TX(72), Value(a2_111089)), add(TX(247), Value(z_111090))})}; invoke(t268250, NM(2), SITE(175616), t268251, uint32_t(1)); }); });
}
return made(SHAPE(2659), {calm2_111087, (truthy(loud_111086) ? ways3_111094 : ({ Arr* t268252 = array(2); spread(t268252, ({ const Value t268253 = ways3_111094; ({ const Value t268254[] = {Value(function(w19340, "", 1, {}, 2))}; invoke(t268253, NM(16), SITE(175617), t268254, uint32_t(1)); }); })); spread(t268252, ways3_111094); Value{t268252}; }))});
}
// function 162753
Value w19344(const Call& c) { (void)c;     Value x_111104 = c[0]; 
return Value(!equal(x_111104, ({ 0.0; undefined; })));
}
// helps 162927
Value w19357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111139 = c[0]; Value dt_111140 = c[1]; 
Value m3_111141 = get(self, NM(1782), SITE(175804)); Value sc_111142 = get(self, NM(2216), SITE(175805)); Value A3_111143 = ({ Value t268431 = G.ART2_708; element(t268431, get(self, NM(495), SITE(175806))); }); Value home2_111144 = add(({ Value t268432 = get(A3_111143, NM(166), SITE(175807)); add(t268432, Value((equal(get(sc_111142, NM(83), SITE(175808)), TX(558)) ? 0.7 : 1.62))); }), Value(1.02)); Value near14_111145 = add(get(A3_111143, NM(166), SITE(175809)), Value(0.47)); Value bad_111146 = (less(get(t_111139, NM(1322), SITE(175814)), Value(0.02), 1) ? TX(2935) : (less(get(t_111139, NM(2001), SITE(175813)), Value(0.0), 2) ? TX(1563) : (less(get(t_111139, NM(2008), SITE(175812)), Value(0.0), 2) ? TX(178) : (less(get(t_111139, NM(2259), SITE(175811)), Value(0.0), 1) ? TX(11934) : (less(get(t_111139, NM(2595), SITE(175810)), Value(0.0), 2) ? TX(14044) : TX(2))))));
if ((equal(get(m3_111141, NM(7), SITE(175815)), null) || ({ Value t268433 = get(m3_111141, NM(495), SITE(175816)); !equal(t268433, get(self, NM(495), SITE(175817))); }))) {
{
(void)({ const Value t268434 = home2_111144; set(m3_111141, NM(7), t268434, SITE(175818)); t268434; });
(void)({ const Value t268435 = get(self, NM(495), SITE(175819)); set(m3_111141, NM(495), t268435, SITE(175820)); t268435; });
(void)({ const Value t268436 = Value(array()); set(m3_111141, NM(806), t268436, SITE(175821)); t268436; });
(void)({ const Value t268437 = TX(2); set(m3_111141, NM(84), t268437, SITE(175822)); t268437; });
(void)({ const double t268438 = 0.0; set(m3_111141, NM(1964), Value(t268438), SITE(175823)); t268438; });
}
}
if (truthy(({ const Value t268443 = get(self, NM(2514), SITE(175824)); !truthy(t268443) ? t268443 : Value((({ const Value t268439 = get(self, NM(2514), SITE(175825)); const Value t268441 = get(t268439, NM(174), SITE(175826)); const double t268442 = (num(t268441) - num(dt_111140)); set(t268439, NM(174), Value(t268442), SITE(175827)); t268442; }) <= 0.0)); }))) {
(void)({ const Value t268444 = null; set(self, NM(2514), t268444, SITE(175828)); t268444; });
}
if ((!equal(bad_111146, get(m3_111141, NM(1688), SITE(175829))) && !truthy(({ const Value t268446 = ({ const bool t268445 = equal(get(m3_111141, NM(1688), SITE(175830)), TX(2935)); !t268445 ? Value(t268445) : bad_111146; }); !truthy(t268446) ? t268446 : Value(less(get(sc_111142, NM(2638), SITE(175831)), Value(0.95), 0)); })))) {
{
Value was_111149 = get(m3_111141, NM(1688), SITE(175832));
(void)({ const Value t268447 = bad_111146; set(m3_111141, NM(1688), t268447, SITE(175833)); t268447; });
(void)({ const Value t268448 = Value(array()); set(m3_111141, NM(806), t268448, SITE(175834)); t268448; });
(void)({ const Value t268449 = TX(2); set(m3_111141, NM(84), t268449, SITE(175835)); t268449; });
if (!truthy(bad_111146)) {
{
if ((std::fabs((num(get(m3_111141, NM(7), SITE(175836))) - num(home2_111144))) > 0.05)) {
(void)({ const Value t268450 = listed({made(SHAPE(2661), {home2_111144, Value(2.2)})}); set(m3_111141, NM(806), t268450, SITE(175837)); t268450; });
}
(void)({ const double t268451 = 0.0; set(m3_111141, NM(174), Value(t268451), SITE(175838)); t268451; });
}
} else {
if (!equal(was_111149, TX(2935))) {
{
Value back6_111153 = listed({made(SHAPE(2662), {Value(0.0)}), f19359(home2_111144, MISSING), made(SHAPE(2663), {Value(0.0)})}); Value still13_111154 = made(SHAPE(2664), {Value(1.0), TX(1382)}); Value w_111155 = (equal(get(sc_111142, NM(2009), SITE(175842)), Value(1.0)) ? get(({ const Value t268452 = get(A3_111143, NM(236), SITE(175839)); ({ const Value t268453[] = {Value((-1.0))}; invoke(t268452, NM(81), SITE(175840), t268453, uint32_t(1)); }); }), NM(7), SITE(175841)) : Value(0.0));
(void)({ const Value t268466 = element(made(SHAPE(2665), {({ Arr* t268454 = array(9); t268454->push(f19358(({ const Value t268455[] = {get(G.SAY5_5428, NM(1322), SITE(175843))}; call(G.any_5427, undefined, t268455, uint32_t(1)); }))); t268454->push(f19360(TX(1382), 0.5, undefined)); t268454->push(made(SHAPE(2663), {Value(1.0)})); t268454->push(f19359(near14_111145, 3.0)); t268454->push(made(SHAPE(2666), {Value(6.6), TX(1213), TX(2785)})); t268454->push(f19360(TX(500), 1.2, TX(2785))); t268454->push(f19358(({ const Value t268456[] = {get(G.SAY5_5428, NM(143), SITE(175844))}; call(G.any_5427, undefined, t268456, uint32_t(1)); }))); t268454->push(f19360(TX(500), 2.4, TX(2785))); spread(t268454, back6_111153); Value{t268454}; }), ({ Arr* t268457 = array(8); t268457->push(still13_111154); t268457->push(f19360(TX(1382), 1.0, undefined)); t268457->push(f19359(near14_111145, MISSING)); t268457->push(f19360(TX(1209), 1.6, undefined)); t268457->push(f19358(({ const Value t268458[] = {get(G.SAY5_5428, NM(2001), SITE(175845))}; call(G.any_5427, undefined, t268458, uint32_t(1)); }))); t268457->push(f19360(TX(1442), 2.6, undefined)); t268457->push(f19360(TX(1376), 3.4, TX(4620))); spread(t268457, back6_111153); Value{t268457}; }), ({ Arr* t268459 = array(8); t268459->push(still13_111154); t268459->push(f19360(TX(1382), 0.8, undefined)); t268459->push(f19359(near14_111145, MISSING)); t268459->push(f19360(TX(1568), 2.6, undefined)); t268459->push(f19358(({ const Value t268460[] = {get(G.SAY5_5428, NM(476), SITE(175846))}; call(G.any_5427, undefined, t268460, uint32_t(1)); }))); t268459->push(f19360(TX(1209), 2.6, undefined)); t268459->push(f19360(TX(1376), 3.2, TX(4620))); spread(t268459, back6_111153); Value{t268459}; }), ({ Arr* t268461 = array(12); t268461->push(still13_111154); t268461->push(f19360(TX(1209), 1.4, undefined)); t268461->push(f19358(({ const Value t268462[] = {get(G.SAY5_5428, NM(979), SITE(175847))}; call(G.any_5427, undefined, t268462, uint32_t(1)); }))); t268461->push(f19360(TX(1237), 2.6, undefined)); t268461->push(f19359(near14_111145, MISSING)); t268461->push(made(SHAPE(2662), {Value(1.0)})); t268461->push(made(SHAPE(2667), {add(w_111155, Value(0.5)), Value(1.1), Value(1.0)})); t268461->push(made(SHAPE(2668), {TX(617), Value(5.0), TX(1077), Value(1.0)})); t268461->push(made(SHAPE(2669), {Value(({ double t268464 = (num(get(A3_111143, NM(394), SITE(175848))) - 0.1); Jmin(t268464, num(add(({ const Value t268463 = get(sc_111142, NM(3458), SITE(175849)); !t268463.none() ? t268463 : Value((num(get(A3_111143, NM(394), SITE(175850))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(617)})); t268461->push(f19360(TX(1209), 1.4, undefined)); t268461->push(f19359(near14_111145, 1.5)); spread(t268461, back6_111153); Value{t268461}; }), listed({f19360(TX(1209), 1.5, undefined), f19358(({ const Value t268465[] = {get(G.SAY5_5428, NM(628), SITE(175851))}; call(G.any_5427, undefined, t268465, uint32_t(1)); })), f19360(TX(1179), 2.6, undefined)})}), bad_111146); set(m3_111141, NM(806), t268466, SITE(175852)); t268466; });
}
}
}
}
}
Value s2_111147 = element(get(m3_111141, NM(806), SITE(175853)), 0.0);
(void)({ const double t268467 = 0.0; set(m3_111141, NM(474), Value(t268467), SITE(175854)); t268467; });
if (!truthy(s2_111147)) {
{
if (truthy(({ const Value t268468 = get(m3_111141, NM(1688), SITE(175855)); !truthy(t268468) ? t268468 : Value(less(get(m3_111141, NM(174), SITE(175856)), Value(0.0), 2)); }))) {
{
(void)({ const Value t268470 = ({ const Value t268469[] = {listed({TX(1396), TX(31), TX(1209), TX(1072), TX(31)})}; call(G.any_5427, undefined, t268469, uint32_t(1)); }); set(m3_111141, NM(361), t268470, SITE(175857)); t268470; });
(void)({ const double t268471 = (5.0 + (chance() * 6.0)); set(m3_111141, NM(174), Value(t268471), SITE(175858)); t268471; });
}
}
return undefined;
}
}
if (({ Value t268472 = get(s2_111147, NM(174), SITE(175859)); equal(t268472, ({ 0.0; undefined; })); })) {
(void)({ const double t268473 = 0.0; set(s2_111147, NM(174), Value(t268473), SITE(175860)); t268473; });
}
(void)({ const Value t268474 = s2_111147; const Value t268476 = get(t268474, NM(174), SITE(175861)); const Value t268477 = add(t268476, dt_111140); set(t268474, NM(174), t268477, SITE(175862)); t268477; });
bool done2_111148 = true;
if (({ Value t268478 = get(s2_111147, NM(84), SITE(175863)); !equal(t268478, ({ 0.0; undefined; })); })) {
(void)({ const Value t268479 = get(s2_111147, NM(84), SITE(175864)); set(m3_111141, NM(84), t268479, SITE(175865)); t268479; });
}
if (truthy(get(s2_111147, NM(780), SITE(175866)))) {
{
(void)({ const Value t268480 = get(s2_111147, NM(361), SITE(175867)); set(m3_111141, NM(361), t268480, SITE(175868)); t268480; });
(void)(done2_111148 = less(get(self, NM(1114), SITE(175869)), Value(0.4), 0));
}
} else {
if (({ Value t268481 = get(s2_111147, NM(1964), SITE(175870)); !equal(t268481, ({ 0.0; undefined; })); })) {
(void)({ const Value t268482 = get(s2_111147, NM(1964), SITE(175871)); set(m3_111141, NM(1964), t268482, SITE(175872)); t268482; });
} else {
if (truthy(get(s2_111147, NM(1177), SITE(175873)))) {
(void)({ const Value t268483 = made(SHAPE(2670), {get(s2_111147, NM(1177), SITE(175874)), Value(3.4)}); set(self, NM(2514), t268483, SITE(175875)); t268483; });
} else {
if (({ Value t268484 = get(s2_111147, NM(2444), SITE(175876)); !equal(t268484, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t268485 = (truthy(get(s2_111147, NM(2444), SITE(175877))) ? TX(2785) : TX(2)); set(m3_111141, NM(84), t268485, SITE(175878)); t268485; });
if (({ Value t268486 = get(self, NM(2038), SITE(175879)); !equal(t268486, Value(!!truthy(get(s2_111147, NM(2444), SITE(175880))))); })) {
{
(void)({ const bool t268487 = !!truthy(get(s2_111147, NM(2444), SITE(175881))); set(self, NM(2038), Value(t268487), SITE(175882)); t268487; });
(void)({ const bool t268488 = true; set(get(self, NM(103), SITE(175883)), NM(2579), Value(t268488), SITE(175884)); t268488; });
}
}
}
} else {
if (({ Value t268489 = get(s2_111147, NM(428), SITE(175885)); !equal(t268489, ({ 0.0; undefined; })); })) {
{
double d_111162 = ({ Value t268490 = get(s2_111147, NM(428), SITE(175886)); (num(t268490) - num(get(m3_111141, NM(7), SITE(175887)))); }); double e_111163 = (num(get(s2_111147, NM(296), SITE(175888))) * num(dt_111140));
(void)(done2_111148 = (std::fabs(d_111162) <= e_111163));
(void)({ const Value t268491 = (done2_111148 ? get(s2_111147, NM(428), SITE(175889)) : add(get(m3_111141, NM(7), SITE(175890)), Value((Jsign(d_111162) * e_111163)))); set(m3_111141, NM(7), t268491, SITE(175891)); t268491; });
(void)({ const Value t268493 = ({ const double t268492 = Jsign(d_111162); truthy(t268492) ? Value(t268492) : get(m3_111141, NM(370), SITE(175892)); }); set(m3_111141, NM(370), t268493, SITE(175893)); t268493; });
(void)({ const double t268494 = (truthy(get(s2_111147, NM(361), SITE(175894))) ? 0.0 : 1.0); set(m3_111141, NM(474), Value(t268494), SITE(175895)); t268494; });
(void)({ const Value t268496 = add(({ const Value t268495 = get(m3_111141, NM(681), SITE(175896)); truthy(t268495) ? t268495 : Value(0.0); }), Value((e_111163 / 0.42))); set(m3_111141, NM(681), t268496, SITE(175897)); t268496; });
if (truthy(get(s2_111147, NM(361), SITE(175898)))) {
(void)({ const Value t268497 = get(s2_111147, NM(361), SITE(175899)); set(m3_111141, NM(361), t268497, SITE(175900)); t268497; });
}
if (truthy(get(s2_111147, NM(924), SITE(175901)))) {
{
(void)({ const Value t268498 = TX(1077); set(m3_111141, NM(84), t268498, SITE(175902)); t268498; });
(void)({ const Value t268499 = self; ({ const Value t268500[] = {m3_111141}; invoke(t268499, NM(4173), SITE(175903), t268500, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t268501 = get(s2_111147, NM(361), SITE(175904)); set(m3_111141, NM(361), t268501, SITE(175905)); t268501; });
(void)(done2_111148 = ({ Value t268503 = get(s2_111147, NM(174), SITE(175906)); less(t268503, ({ const Value t268502 = get(s2_111147, NM(103), SITE(175907)); !t268502.none() ? t268502 : get(s2_111147, NM(1802), SITE(175908)); }), 3); }));
if (truthy(get(s2_111147, NM(924), SITE(175909)))) {
(void)({ const Value t268504 = self; ({ const Value t268505[] = {m3_111141}; invoke(t268504, NM(4173), SITE(175910), t268505, uint32_t(1)); }); });
}
if (truthy(get(s2_111147, NM(1802), SITE(175911)))) {
{
(void)({ const Value t268507 = ({ const Value t268506 = get(sc_111142, NM(929), SITE(175912)); truthy(t268506) ? t268506 : Value(object()); }); set(sc_111142, NM(929), t268507, SITE(175913)); t268507; });
(void)({ const Value t268508 = sc_111142; ({ const Value t268509[] = {made(SHAPE(2671), {add(get(m3_111141, NM(7), SITE(175914)), Value(0.1)), Value(M_PI), get(s2_111147, NM(174), SITE(175915))}), dt_111140}; invoke(t268508, NM(3807), SITE(175916), t268509, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_111147, NM(428), SITE(175917))) && !equal(get(s2_111147, NM(428), SITE(175918)), Value(0.0)))) {
(void)({ const double t268513 = (truthy(({ const Value t268512 = get(m3_111141, NM(1964), SITE(175922)); !truthy(t268512) ? t268512 : get(s2_111147, NM(924), SITE(175923)); })) ? (-1.0) : (truthy(({ const bool t268511 = ({ Value t268510 = get(m3_111141, NM(7), SITE(175919)); less(t268510, get(A3_111143, NM(166), SITE(175920)), 1); }); t268511 ? Value(t268511) : get(m3_111141, NM(1964), SITE(175921)); })) ? (-1.0) : 1.0)); set(m3_111141, NM(370), Value(t268513), SITE(175924)); t268513; });
}
if (done2_111148) {
{
(void)({ const Value t268514 = get(m3_111141, NM(806), SITE(175925)); invoke(t268514, NM(224), SITE(175926), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_111141, NM(806), SITE(175927)), SITE(175928)))) {
{
(void)({ const double t268515 = 0.0; set(m3_111141, NM(174), Value(t268515), SITE(175929)); t268515; });
(void)({ const Value t268516 = TX(2); set(m3_111141, NM(84), t268516, SITE(175930)); t268516; });
}
}
}
}
return undefined;
}
// function 163081
Value w19372(const Call& c) { (void)c;   const Value l_111205 = c.fn->held_()[0];  Value n3_111211 = c[0]; 
return ({ const Value t268614 = l_111205; ({ const Value t268615[] = {Value(function(w19373, "", 3, {n3_111211}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t268614, NM(132), SITE(176059), t268615, uint32_t(2)); }); });
}
// dry 164166
Value w19450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111664 = get(self, NM(501), SITE(177208));
return ({ const Value t270125 = ({ const Value t270124 = get(self, NM(1263), SITE(177209)); truthy(t270124) ? t270124 : Value(!truthy(h4_111664)); }); truthy(t270125) ? t270125 : Value(!((((((less(get(h4_111664, NM(489), SITE(177210)), Value(0.02), 1) || less(get(h4_111664, NM(754), SITE(177211)), Value(0.13), 1)) || less(get(h4_111664, NM(1389), SITE(177212)), Value(0.02), 1)) || less(get(h4_111664, NM(3185), SITE(177213)), Value(0.02), 1)) || less(get(h4_111664, NM(1372), SITE(177214)), Value(0.02), 1)) || less(get(h4_111664, NM(1282), SITE(177215)), Value(0.1), 1)) || less(get(h4_111664, NM(578), SITE(177216)), Value((-4.0)), 0))); });
}
// function 164386
Value w19479(const Call& c) { Globals& G = *now_; (void)c;   const Value X_111796 = c.fn->held_()[0]; const Value y_111784 = c.fn->held_()[1]; const double m3_111795 = num(c.fn->held_()[2]); const Value c2_111787 = c.fn->held_()[3]; const Value box11_111788 = c.fn->held_()[4]; const Value s2_111792 = c.fn->held_()[5];  const Value t270623 = listOf(c[0]); Value u_111877 = element(t270623, 0.0); Value v_111878 = element(t270623, 1.0); Value i_111879 = c[1]; 
Value a2_111880 = f19468(({ Value t270625 = ({ Value t270624 = get(G.TOWER3_4399, NM(477), SITE(177645)); add(t270624, get(G.TOWER3_4399, NM(220), SITE(177646))); }); add(t270625, Value((num(u_111877) * num(get(G.TOWER3_4399, NM(61), SITE(177647)))))); }), box11_111788, s2_111792, m3_111795); double b_111881 = (num(y_111784) - (num(({ Value t270626 = get(G.TOWER3_4399, NM(8), SITE(177648)); add(t270626, Value((num(v_111878) * num(get(G.TOWER3_4399, NM(61), SITE(177649)))))); })) * m3_111795));
if (truthy(i_111879)) { (void)({ const Value t270627 = c2_111787; ({ const Value t270628[] = {a2_111880, Value(b_111881)}; invoke(t270627, NM(276), SITE(177650), t270628, uint32_t(2)); }); });
 } else { (void)({ const Value t270629 = c2_111787; ({ const Value t270630[] = {a2_111880, Value(b_111881)}; invoke(t270629, NM(326), SITE(177651), t270630, uint32_t(2)); }); });
 }
return undefined;
}
// ashore 166523
Value w19670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_112851 = c[0]; 
if (truthy(({ const Value t273053 = ({ const bool t273050 = !truthy(get(self, NM(4202), SITE(179959))); t273050 ? Value(t273050) : ({ const Value t273049 = get(D11_112851, NM(664), SITE(179960)); !truthy(t273049) ? t273049 : Value(!((less(get(D11_112851, NM(550), SITE(179961)), Value(100.0), 1) && less(get(D11_112851, NM(481), SITE(179962)), Value(0.9), 0)) && (std::fabs(({ Value t273048 = get(D11_112851, NM(442), SITE(179963)); (num(t273048) - num(get(D11_112851, NM(481), SITE(179964)))); })) < 0.1))); }); }); truthy(t273053) ? t273053 : ({ const Value t273052 = ({ const bool t273051 = !truthy(get(D11_112851, NM(664), SITE(179965))); !t273051 ? Value(t273051) : get(D11_112851, NM(639), SITE(179966)); }); !truthy(t273052) ? t273052 : Value(!truthy(get(D11_112851, NM(1287), SITE(179967)))); }); }))) {
return undefined;
}
(void)({ const bool t273054 = false; set(self, NM(4202), Value(t273054), SITE(179968)); t273054; });
(void)({ const Value t273055 = made(SHAPE(2715), {Value((-num(get(D11_112851, NM(481), SITE(179969))))), Value((-num(get(D11_112851, NM(125), SITE(179970)))))}); set(self, NM(123), t273055, SITE(179971)); t273055; });
if (truthy(get(D11_112851, NM(664), SITE(179972)))) {
(void)({ const bool t273056 = false; set(D11_112851, NM(639), Value(t273056), SITE(179973)); t273056; });
}
(void)({ const bool t273057 = false; set(D11_112851, NM(664), Value(t273057), SITE(179974)); t273057; });
(void)({ const double t273061 = ({ const double t273060 = ({ const double t273059 = ({ const double t273058 = 0.0; set(D11_112851, NM(851), Value(t273058), SITE(179975)); t273058; }); set(D11_112851, NM(125), Value(t273059), SITE(179976)); t273059; }); set(D11_112851, NM(442), Value(t273060), SITE(179977)); t273060; }); set(D11_112851, NM(481), Value(t273061), SITE(179978)); t273061; });
return undefined;
}
// constructor 166976
Value w19700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273789 = self; invoke(t273789, NM(1394), SITE(180689), nullptr, uint32_t(0)); });
return self;
}
// function 167326
Value w19731(const Call& c) { (void)c;     Value a2_113178 = c[0]; Value b_113179 = c[1]; 
return Value(({ Value t274267 = get(a2_113178, NM(103), SITE(181113)); (num(t274267) - num(get(b_113179, NM(103), SITE(181114)))); }));
}
// board 168176
Value w19811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113471 = c[0]; const Value t275611 = c[1]; needObject(t275611); Value f3_113472 = get(t275611, NM(116), SITE(182834)); Value w_113473 = get(t275611, NM(4), SITE(182835)); Value h4_113474 = get(t275611, NM(140), SITE(182836)); Value H7_113475 = get(t275611, NM(542), SITE(182837)); Value y_113476 = get(t275611, NM(8), SITE(182838)); Value l_113477 = get(t275611, NM(117), SITE(182839)); Value e_113478 = get(t275611, NM(549), SITE(182840)); Value t_113479 = get(t275611, NM(174), SITE(182841)); Value i_113480 = get(t275611, NM(495), SITE(182842)); Value much2_113481 = get(t275611, NM(551), SITE(182843)); Value prof_113482 = get(t275611, NM(535), SITE(182844)); Value inside13_113483 = get(t275611, NM(1192), SITE(182845)); Value inCab_113484 = get(t275611, NM(4254), SITE(182846)); Value swift_113485 = get(t275611, NM(832), SITE(182847)); Value L0_113486 = get(t275611, NM(4255), SITE(182848)); Value narrow2_113487 = get(t275611, NM(3514), SITE(182849)); Value over25_113488 = get(t275611, NM(159), SITE(182850)); Value lie2_113489 = get(t275611, NM(2921), SITE(182851)); 
Value Q6_113490 = get(self, NM(2539), SITE(182852)); Value grey2_113491 = (truthy(get(f3_113472, NM(62), SITE(182853))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2922)); Value cabUp_113492 = ({ const Value t275612 = inside13_113483; !truthy(t275612) ? t275612 : Value(!truthy(get(f3_113472, NM(62), SITE(182854)))); }); Value R_2_113493 = get(self, NM(2652), SITE(182855));
(void)({ const Value t275613 = get(self, NM(2639), SITE(182856)); set(Q6_113490, NM(397), t275613, SITE(182857)); t275613; });
(void)({ const Value t275618 = (truthy(({ const Value t275617 = ({ Value t275615; t275615 = ({ const Value t275616 = R_2_113493; if (t275616.none()) goto L275614; get(t275616, NM(273), SITE(182858)); }); L275614: t275615; }); !truthy(t275617) ? t275617 : get(R_2_113493, NM(2020), SITE(182859)); })) ? Value(function(w19812, "", 1, {R_2_113493}, 2)) : null); set(Q6_113490, NM(2076), t275618, SITE(182860)); t275618; });
(void)({ const Value t275621 = ({ const Value t275620 = ({ const Value t275619 = cabUp_113492; !truthy(t275619) ? t275619 : Value(!truthy(much2_113481)); }); !truthy(t275620) ? t275620 : Value(less(global(NM(10), SITE(182861)), Value(680.0), 2)); }); set(Q6_113490, NM(2058), t275621, SITE(182862)); t275621; });
(void)({ const Value t275629 = ({ double t275626 = (num(w_113473) / 2.0); double t275627 = (truthy(get(f3_113472, NM(13), SITE(182865))) ? ({ Value t275624 = get(f3_113472, NM(13), SITE(182863)); (num(t275624) - (truthy(get(f3_113472, NM(62), SITE(182864))) ? (truthy(({ const Value t275622 = inside13_113483; !truthy(t275622) ? t275622 : Value(less(w_113473, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t275623 = cabUp_113492; !truthy(t275623) ? t275623 : Value(!truthy(much2_113481)); })) ? 47.0 : 42.0))); }) : 12.0); Value t275628 = get(Q6_113490, NM(219), SITE(182866)); f5509(x_113471, t275626, t275627, t275628, (truthy(get(Q6_113490, NM(2058), SITE(182867))) ? 0.8 : (truthy(({ const Value t275625 = cabUp_113492; !truthy(t275625) ? t275625 : Value(!truthy(much2_113481)); })) ? 0.86 : 1.0))); }); set(Q6_113490, NM(4256), t275629, SITE(182868)); t275629; });
{
Value now4_113500 = ({ const Value t275630 = global(NM(218), SITE(182869)); invoke(t275630, NM(219), SITE(182870), nullptr, uint32_t(0)); }); bool kit5_113501 = ({ const bool t275635 = less(({ Value t275632; t275632 = ({ const Value t275634 = get(({ const Value t275633 = get(self, NM(3866), SITE(182871)); invoke(t275633, NM(2443), SITE(182872), nullptr, uint32_t(0)); }), NM(2358), SITE(182873)); if (t275634.none()) goto L275631; get(t275634, NM(2303), SITE(182874)); }); L275631: t275632; }), Value(0.0), 1); set(Q6_113490, NM(391), Value(t275635), SITE(182875)); t275635; });
if ((kit5_113501 && less(get(t_113479, NM(2303), SITE(182876)), Value(0.1), 1))) {
(void)({ const Value t275636 = now4_113500; set(Q6_113490, NM(4257), t275636, SITE(182877)); t275636; });
}
(void)({ const bool t275637 = ((kit5_113501 && less(get(Q6_113490, NM(4257), SITE(182878)), Value(0.0), 1)) && !less(get(t_113479, NM(908), SITE(182879)), Value(0.0), 1)); set(Q6_113490, NM(172), Value(t275637), SITE(182880)); t275637; });
(void)({ const Value t275643 = ((((kit5_113501 && ((num(now4_113500) - num(get(Q6_113490, NM(4257), SITE(182882)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(182883)))) && (less(much2_113481, Value(0.0), 1) || !truthy(({ const Value t275641 = get(G.HUD_71, NM(2250), SITE(182884)); ({ const Value t275642[] = {TX(1259)}; invoke(t275641, NM(443), SITE(182885), t275642, uint32_t(1)); }); })))) ? ({ const Value t275639 = ({ const Value t275638[] = {t_113479}; call(G.nitrous_84, undefined, t275638, uint32_t(1)); }); ({ const Value t275640[] = {Value(function(w19813, "", 2, {t_113479}, 2))}; invoke(t275639, NM(16), SITE(182881), t275640, uint32_t(1)); }); }) : null); set(Q6_113490, NM(2079), t275643, SITE(182886)); t275643; });
(void)({ const Value t275645 = Q6_113490; Value t275644 = get(t275645, NM(4193), SITE(182887)); if (!truthy(t275644)) { t275644 = Value(function(w19814, "", 0, {}, 2)); set(t275645, NM(4193), t275644, SITE(182888)); } t275644; });
}
if (less(much2_113481, Value(2.0), 1)) {
return undefined;
}
Value L5_113494 = ({ Value t275648 = G.HUD_71; ({ const Value t275647 = f5477(Q6_113490, std::fabs(num(({ const Value t275646 = get(t_113479, NM(1523), SITE(182889)); !t275646.none() ? t275646 : Value((num(get(t_113479, NM(1992), SITE(182890))) / 3.6)); })))); set(t275648, NM(2539), t275647, SITE(182891)); t275647; }); });
if (truthy(({ const Value t275649 = get(f3_113472, NM(62), SITE(182892)); !truthy(t275649) ? t275649 : get(Q6_113490, NM(2610), SITE(182893)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113472, NM(62), SITE(182894)))) {
{
(void)f19815(1.0, x_113471);
(void)({ double t275650 = (num(e_113478) - 166.0); f5487(x_113471, L5_113494, t275650, e_113478, add(y_113476, Value(18.0)), grey2_113491, undefined); });
(void)f19815(0.0, x_113471);
}
} else {
if (truthy(({ const Value t275654 = prof_113482; !truthy(t275654) ? t275654 : ({ const Value t275653 = get(self, NM(530), SITE(182895)); truthy(t275653) ? t275653 : Value(!truthy(({ const Value t275651 = get(get(global(NM(5), SITE(182896)), NM(6), SITE(182897)), NM(18), SITE(182898)); ({ const Value t275652[] = {TX(1949)}; invoke(t275651, NM(2096), SITE(182899), t275652, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t275655 = self; ({ const Value t275656[] = {x_113471, made(SHAPE(2235), {Value(0.0), Value(({ double t275657 = (num(h4_113474) - num(get(f3_113472, NM(434), SITE(182900)))); (t275657 - num((less(prof_113482, Value(30.0), 0) ? prof_113482 : Value((truthy(get(f3_113472, NM(434), SITE(182901))) ? 70.0 : 62.0))))); })), w_113473, (less(prof_113482, Value(30.0), 0) ? prof_113482 : Value(62.0))}), get(self, NM(500), SITE(182902)), made(SHAPE(343), {(truthy(get(f3_113472, NM(434), SITE(182903))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t275655, NM(4258), SITE(182904), t275656, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113472, NM(62), SITE(182905)))) {
{
(void)call(swift_113485, undefined, nullptr, uint32_t(0));
(void)f19815(1.0, x_113471);
if (truthy(inCab_113484)) {
(void)({ const Value t275658[] = {x_113471, L5_113494, L0_113486, e_113478, add(y_113476, Value(17.0)), grey2_113491}; call(G.three2_5469, undefined, t275658, uint32_t(6)); });
} else {
if (truthy(get(f3_113472, NM(137), SITE(182906)))) {
(void)({ const Value t275659[] = {x_113471, L5_113494, L0_113486, e_113478, add(y_113476, Value(18.0)), grey2_113491}; call(G.three2_5469, undefined, t275659, uint32_t(6)); });
} else {
if (truthy(({ const Value t275660 = self; ({ const Value t275661[] = {f3_113472}; invoke(t275660, NM(432), SITE(182907), t275661, uint32_t(1)); }); }))) {
(void)({ double t275662 = (num(e_113478) - 166.0); f5487(x_113471, L5_113494, t275662, e_113478, add(y_113476, Value(18.0)), grey2_113491, Value(1.0)); });
} else {
(void)({ const Value t275663[] = {x_113471, L5_113494, L0_113486, e_113478, add(y_113476, Value(17.0)), grey2_113491}; call(G.three2_5469, undefined, t275663, uint32_t(6)); });
}
}
}
(void)f19815(0.0, x_113471);
return undefined;
}
}
Value hid_113496 = ({ const bool t275666 = !truthy(get(self, NM(530), SITE(182908))); !t275666 ? Value(t275666) : ({ const Value t275664 = get(get(global(NM(5), SITE(182909)), NM(6), SITE(182910)), NM(18), SITE(182911)); ({ const Value t275665[] = {TX(1949)}; invoke(t275664, NM(2096), SITE(182912), t275665, uint32_t(1)); }); }); }); Value strip6_113497 = Value(function(w19816, "strip6", 2, {prof_113482, x_113471, w_113473, self}, 2));
if (truthy(({ const Value t275668 = ({ const Value t275667 = cabUp_113492; !truthy(t275667) ? t275667 : much2_113481; }); !truthy(t275668) ? t275668 : get(G.HUD_71, NM(539), SITE(182913)); }))) {
{
Value says_113508 = (equal(({ Value t275673; t275673 = ({ const Value t275674 = get(self, NM(2337), SITE(182916)); if (t275674.none()) goto L275672; get(t275674, NM(495), SITE(182917)); }); L275672: t275673; }), i_113480) ? get(self, NM(2337), SITE(182914)) : ({ const Value t275671 = ({ Obj* t275669 = object(2); t275669->put(NM(495), i_113480); copyInto(t275669, ({ const Value t275670[] = {i_113480}; call(G.saying_223, undefined, t275670, uint32_t(1)); })); Value{t275669}; }); set(self, NM(2337), t275671, SITE(182915)); t275671; })); Value blind_113509 = ({ const Value t275675 = hid_113496; !truthy(t275675) ? t275675 : Value(less(global(NM(10), SITE(182918)), Value(680.0), 2)); }); double Y_113510 = ((num(h4_113474) - num(get(f3_113472, NM(434), SITE(182919)))) - 10.0);
(void)({ const Value t275676[] = {x_113471, w_113473, Value((((num(h4_113474) - num(get(f3_113472, NM(434), SITE(182920)))) - num(prof_113482)) - 40.0)), h4_113474, Value(0.35)}; call(G.dusk_102, undefined, t275676, uint32_t(5)); });
if (!truthy(blind_113509)) {
{
(void)({ const Value t275677[] = {x_113471, t_113479, l_113477, e_113478, Value(Y_113510), says_113508, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t275677, uint32_t(11)); });
(void)({ const Value t275679 = ({ const Value t275678[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t275678, uint32_t(2)); }); set(x_113471, NM(26), t275679, SITE(182921)); t275679; });
Value X2_113511 = ({ Value t275682 = add(l_113477, Value((truthy(get(says_113508, NM(38), SITE(182922))) ? 0.0 : 30.0))); add(t275682, (truthy(get(says_113508, NM(1114), SITE(182925))) ? Value(0.0) : add(get(({ const Value t275680 = x_113471; ({ const Value t275681[] = {TX(5441)}; invoke(t275680, NM(28), SITE(182923), t275681, uint32_t(1)); }); }), NM(29), SITE(182924)), Value(38.0)))); });
(void)f19815(1.0, x_113471);
(void)({ const Value t275683[] = {x_113471, L5_113494, l_113477, X2_113511, e_113478, Value(Y_113510), made(SHAPE(820), {grey2_113491})}; call(G.two10_8241, undefined, t275683, uint32_t(7)); });
(void)f19815(0.0, x_113471);
if (truthy(get(G.HUD_71, NM(147), SITE(182926)))) {
(void)({ const Value t275684[] = {x_113471, t_113479, l_113477, e_113478, Value(((num(h4_113474) - num(get(f3_113472, NM(434), SITE(182927)))) + 25.0)), ({ const Value t275686 = self; Value t275685 = get(t275686, NM(4259), SITE(182928)); if (!truthy(t275685)) { t275685 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275686, NM(4259), t275685, SITE(182929)); } t275685; }), ({ Arr* t275687 = array(1); spread(t275687, get(says_113508, NM(112), SITE(182930))); Value{t275687}; })}; call(G.second_100, undefined, t275684, uint32_t(7)); });
}
}
}
if (!truthy(hid_113496)) {
(void)({ const Value t275688[] = {Value(({ double t275689 = ((num(h4_113474) - num(get(f3_113472, NM(434), SITE(182931)))) - num(prof_113482)); (t275689 - (less(prof_113482, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113497, undefined, t275688, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t275690 = hid_113496; !truthy(t275690) ? t275690 : much2_113481; }))) {
return undefined;
}
Value X_113498 = l_113477;
if (truthy(({ const Value t275691 = cabUp_113492; !truthy(t275691) ? t275691 : much2_113481; }))) {
{
if (!truthy(prof_113482)) {
{
Value q2_113512 = ({ const Value t275692 = x_113471; ({ const Value t275693[] = {Value(0.0), Value((num(h4_113474) - 56.0)), Value(0.0), Value((num(h4_113474) - 30.0))}; invoke(t275692, NM(301), SITE(182932), t275693, uint32_t(4)); }); });
(void)({ const Value t275694 = q2_113512; ({ const Value t275695[] = {Value(0.0), TX(5442)}; invoke(t275694, NM(45), SITE(182933), t275695, uint32_t(2)); }); });
(void)({ const Value t275696 = q2_113512; ({ const Value t275697[] = {Value(1.0), TX(14738)}; invoke(t275696, NM(45), SITE(182934), t275697, uint32_t(2)); }); });
(void)({ const Value t275698 = q2_113512; set(x_113471, NM(27), t275698, SITE(182935)); t275698; });
(void)({ const Value t275699 = x_113471; ({ const Value t275700[] = {Value(0.0), Value((num(h4_113474) - 56.0)), w_113473, Value(56.0)}; invoke(t275699, NM(46), SITE(182936), t275700, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t275703 = hid_113496; !truthy(t275703) ? t275703 : ({ const Value t275701 = get(get(global(NM(5), SITE(182937)), NM(6), SITE(182938)), NM(18), SITE(182939)); ({ const Value t275702[] = {TX(3015)}; invoke(t275701, NM(2096), SITE(182940), t275702, uint32_t(1)); }); }); }))) {
(void)(X_113498 = add(({ const Value t275704[] = {x_113471, t_113479, l_113477, Value((num(h4_113474) - 9.0)), narrow2_113487, Value(1.0)}; call(G.bigSpeed_95, undefined, t275704, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t275705[] = {x_113471, L5_113494, l_113477, X_113498, e_113478, Value((num(h4_113474) - 9.0)), made(SHAPE(820), {grey2_113491})}; call(G.two10_8241, undefined, t275705, uint32_t(7)); });
(void)({ const Value t275706[] = {Value((num(h4_113474) - num(prof_113482))), Value(0.0)}; call(strip6_113497, undefined, t275706, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113492)) {
{
(void)({ const Value t275707[] = {x_113471, t_113479, l_113477, add(y_113476, Value(14.5)), narrow2_113487}; call(G.bigSpeed_95, undefined, t275707, uint32_t(5)); });
(void)(X_113498 = add(l_113477, Value((truthy(narrow2_113487) ? 72.0 : 80.0))));
}
}
(void)({ const Value t275708[] = {x_113471, L5_113494, l_113477, X_113498, e_113478, add(y_113476, Value(17.0)), made(SHAPE(2763), {grey2_113491, Value((truthy(cabUp_113492) ? 18.0 : 19.0))})}; call(G.two10_8241, undefined, t275708, uint32_t(7)); });
(void)({ const Value t275709[] = {Value((num(h4_113474) - num(prof_113482))), Value(0.0)}; call(strip6_113497, undefined, t275709, uint32_t(2)); });
return undefined;
}
// function 168281
Value w19820(const Call& c) { (void)c;   const Value at19_113595 = c.fn->held_()[0]; const double h5_113598 = num(c.fn->held_()[1]);  Value s2_113599 = c[0]; Value z_113600 = c[1]; 
return ({ const Value t276392[] = {add(s2_113599, Value(h5_113598)), z_113600}; call(at19_113595, undefined, t276392, uint32_t(2)); });
}
// function 168534
Value w19857(const Call& c) { (void)c;   const Value x_113515 = c.fn->held_()[0];  Value s2_113730 = c[0]; Value q3_113731 = c[1]; 
return add(add(s2_113730, f19853(q3_113731, x_113515)), Value(7.0));
}
// function 168592
Value w19867(const Call& c) { (void)c;   const Value x_113515 = c.fn->held_()[0];  Value s2_113765 = c[0]; Value q2_113766 = c[1]; 
return add(s2_113765, f19863(q2_113766, x_113515));
}
// take 170573
Value w20038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114520 = c[0]; Value q2_114521 = c[1]; 
(void)f5537(self, age2_114520, q2_114521);
(void)({ const Value t278736 = get(q2_114521, NM(0), SITE(185915)); set(self, NM(4310), t278736, SITE(185916)); t278736; });
(void)({ const Value t278737 = get(q2_114521, NM(847), SITE(185917)); set(self, NM(4311), t278737, SITE(185918)); t278737; });
(void)({ Value t278739 = get(self, NM(302), SITE(185920)); ({ const Value t278738 = get(q2_114521, NM(38), SITE(185919)); set(t278739, NM(38), t278738, SITE(185921)); t278738; }); });
(void)({ const Value t278740 = get(q2_114521, NM(2027), SITE(185922)); set(self, NM(2027), t278740, SITE(185923)); t278740; });
(void)({ const Value t278741 = get(q2_114521, NM(392), SITE(185924)); set(self, NM(392), t278741, SITE(185925)); t278741; });
(void)({ const Value t278742 = get(q2_114521, NM(2034), SITE(185926)); set(self, NM(2034), t278742, SITE(185927)); t278742; });
return undefined;
}
// wake 170660
Value w20045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(4006), SITE(186074)))) {
return undefined;
}
(void)({ const bool t278849 = true; set(self, NM(4006), Value(t278849), SITE(186075)); t278849; });
double far8_114555 = (-1000000000000000000.0);
for (Walk t278850(get(self, NM(117), SITE(186076))); t278850.next();) { Value o_114556 = t278850.now();
{
(void)({ const bool t278851 = false; set(o_114556, NM(2039), Value(t278851), SITE(186077)); t278851; });
(void)({ const double t278852 = (truthy(get(o_114556, NM(2250), SITE(186078))) ? 50.0 : 0.0); set(o_114556, NM(3803), Value(t278852), SITE(186079)); t278852; });
(void)({ const double t278853 = 0.0; set(o_114556, NM(256), Value(t278853), SITE(186080)); t278853; });
(void)({ const Value t278855 = ({ const Value t278854 = get(o_114556, NM(296), SITE(186081)); set(o_114556, NM(1517), t278854, SITE(186082)); t278854; }); set(o_114556, NM(2620), t278855, SITE(186083)); t278855; });
(void)(far8_114555 = ({ double t278856 = far8_114555; Jmax(t278856, num(get(o_114556, NM(103), SITE(186084)))); }));
}
}
(void)({ const double t278859 = ({ Value t278858 = get(self, NM(113), SITE(186085)); Jmax(num(t278858), (({ double t278857 = far8_114555; (t278857 + G.ROOM15_5652); }) + 12.0)); }); set(self, NM(113), Value(t278859), SITE(186086)); t278859; });
(void)({ Value t278861 = get(self, NM(790), SITE(186088)); ({ const Value t278860 = get(self, NM(117), SITE(186087)); set(t278861, NM(117), t278860, SITE(186089)); t278860; }); });
return undefined;
}
// seasonOf 171164
Value w20086(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114737 = c[0]; 
Value d_114738 = ({ const Value t279506[] = {week2_114737}; call(G.yearDay_5670, undefined, t279506, uint32_t(1)); });
return (less(d_114738, Value(316.0), 3) ? TX(4371) : (less(d_114738, Value(152.0), 0) ? TX(4372) : (less(d_114738, Value(244.0), 0) ? TX(4373) : TX(4369))));
}
// ask 171852
Value w20132(const Call& c) { (void)c;      
return listed({TX(15050), listed({listed({TX(3555), TX(15051), TX(15052)}), listed({TX(3058), TX(15053), TX(15054)})})});
}
// log 171959
Value w20167(const Call& c) { (void)c;     Value x_114816 = c[0]; Value k_114817 = c[1]; 
return glue({TX(15181), (equal(k_114817, TX(15164)) ? TX(15182) : TX(15183)), (truthy(get(get(x_114816, NM(116), SITE(186969)), NM(845), SITE(186970))) ? TX(15184) : TX(2))});
}
// log 172009
Value w20181(const Call& c) { Globals& G = *now_; (void)c;     Value x_114828 = c[0]; Value k_114829 = c[1]; 
return (equal(k_114829, TX(52)) ? glue({TX(15238), G.FOOT4_5682, TX(15239)}) : glue({TX(15240), k_114829, TX(3038), (equal(k_114829, TX(2680)) ? TX(15241) : TX(15242))}));
}
// log 172230
Value w20256(const Call& c) { (void)c;     Value x_114894 = c[0]; Value k_114895 = c[1]; 
return glue({TX(15520), (equal(k_114895, TX(3231)) ? TX(15521) : TX(15522))});
}
// then 172289
Value w20270(const Call& c) { (void)c;     Value x_114908 = c[0]; Value k_114909 = c[1]; 
return (equal(k_114909, TX(265)) ? listed({listed({TX(248), TX(15588)}), listed({TX(2), TX(15589)}), listed({TX(2649), TX(15590), TX(15591)})}) : (equal(k_114909, TX(3142)) ? listed({listed({TX(2), TX(15592)})}) : listed({listed({TX(2), TX(15593)})})));
}
// with 172421
Value w20299(const Call& c) { (void)c;      
return made(SHAPE(2808), {TX(15692)});
}
// ok 172877
Value w20386(const Call& c) { (void)c;     Value q2_115029 = c[0]; 
return Value((!truthy(get(q2_115029, NM(143), SITE(187294))) && less(get(get(q2_115029, NM(997), SITE(187295)), NM(126), SITE(187296)), Value(3.0), 3)));
}
// by2 173234
Value w20420(const Call& c) { Globals& G = *now_; (void)c;     Value i_115096 = c[0]; Value bike3_115097 = c[1]; Value other2_115098 = c[2]; 
return (truthy(({ const Value t279801[] = {i_115096}; call(G.bikey_5753, undefined, t279801, uint32_t(1)); })) ? bike3_115097 : other2_115098);
}
// dealer 173627
Value w20516(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115279 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t280135[] = {car3_115279}; call(G.told3_5865, undefined, t280135, uint32_t(1)); })))));
}
// function 173881
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115324 = c[0]; 
return ({ const Value t280234 = G.LOWDOWN_5892; ({ const Value t280235[] = {get(q2_115324, NM(495), SITE(187625))}; invoke(t280234, NM(443), SITE(187626), t280235, uint32_t(1)); }); });
}
// title 174064
Value w20607(const Call& c) { (void)c;      
return TX(15979);
}
// text 174064
Value w20608(const Call& c) { (void)c;      
return TX(15980);
}
// text 174065
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115391 = c[0]; 
return glue({TX(15982), ({ const Value t280343[] = {({ const Value t280344[] = {r4_115391}; call(G.he_5800, undefined, t280344, uint32_t(1)); })}; call(G.cap3_5802, undefined, t280343, uint32_t(1)); }), TX(15983)});
}
// southern 175931
Value w20806(const Call& c) { (void)c;     Value s2_115816 = c[0]; 
return made(SHAPE(2843), {Value(Jpow(({ Value t281799 = add(get(get(s2_115816, NM(2103), SITE(188846)), NM(2234), SITE(188847)), Value(2.0)); (num(t281799) / num(add(get(get(s2_115816, NM(2103), SITE(188848)), NM(1172), SITE(188849)), Value(5.0)))); }), 1.5)), ({ Value t281801 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t281801, ({ const Value t281800 = get(get(s2_115816, NM(2157), SITE(188850)), NM(2363), SITE(188851)); truthy(t281800) ? t281800 : Value(0.0); })); })});
}
// function 176226
Value w20866(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115957 = c[0]; 
return ({ const Value t282411[] = {q2_115957}; call(G.sec5_5730, undefined, t282411, uint32_t(1)); });
}
// function 176289
Value w20920(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value p_116056 = c[0]; 
return ({ const Value t282953 = element(G.PARTS2_5920, p_116056); ({ const Value t282954[] = {get(c2_116018, NM(495), SITE(190032))}; invoke(t282953, NM(3016), SITE(190033), t282954, uint32_t(1)); }); });
}
// hold 176393
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116160 = c[0]; Value res_116161 = c[1]; 
Value s2_116162 = ({ const Value t283298[] = {s0_116160}; call(global(NM(2202), SITE(190404)), undefined, t283298, uint32_t(1)); });
(void)({ const Value t283299 = G.WAY6_5995; ({ const Value t283300[] = {s2_116162, res_116161}; invoke(t283299, NM(761), SITE(190405), t283300, uint32_t(2)); }); });
return s2_116162;
}
// dying 177337
Value w21081(const Call& c) { (void)c;     Value t_116392 = c[0]; 
double q2_116393 = Jmod(num(t_116392), 11.0);
return Value(((q2_116393 < 1.6) ? (((std::sin((q2_116393 * 41.0)) * std::sin((q2_116393 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_116393 < 7.5) ? 1.0 : ((q2_116393 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_116393 * 60.0))))) : 1.0))));
}
// at 178024
Value w21195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116700 = c[0]; 
Value m3_116701 = ({ Value t284737 = get(self, NM(425), SITE(192062)); Value t284738 = get(self, NM(152), SITE(192063)); f6113(t_116700, t284737, t284738, get(get(self, NM(171), SITE(192064)), NM(481), SITE(192065))); });
if (truthy(get(m3_116701, NM(1139), SITE(192066)))) {
return null;
}
if (truthy(({ const Value t284740 = get(m3_116701, NM(84), SITE(192067)); !truthy(t284740) ? t284740 : Value(({ Value t284739 = get(m3_116701, NM(496), SITE(192068)); !equal(t284739, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t284741 = 1.0; set(m3_116701, NM(400), Value(t284741), SITE(192069)); t284741; });
}
return m3_116701;
}
// function 179191
Value w21374(const Call& c) { (void)c;     Value p2_117113 = c[0]; 
(void)({ const Value t285762 = p2_117113; ({ const Value t285763[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4310)}; invoke(t285762, NM(61), SITE(192773), t285763, uint32_t(5)); }); });
(void)({ const Value t285764 = p2_117113; ({ const Value t285765[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4311), Value(0.0)}; invoke(t285764, NM(124), SITE(192774), t285765, uint32_t(3)); }); });
return undefined;
}
// still 179279
Value w21420(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8373;
}
// function 179687
Value w21455(const Call& c) { (void)c;   const Value s2_117185 = c.fn->held_()[0]; const Value p_117184 = c.fn->held_()[1]; const double j_117188 = num(c.fn->held_()[2]);  const Value t285999 = listOf(c[0]); Value q2_117189 = element(t285999, 0.0); Value a2_117190 = element(t285999, 1.0); Value n3_117191 = c[1]; 
return ((equal(n3_117191, Value(2.0)) && less(get(s2_117185, NM(2472), SITE(192960)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t286000 = p_117184; ({ const Value t286001[] = {({ Value t286003 = add(a2_117190, Value((truthy(get(s2_117185, NM(496), SITE(192955))) ? Jmin(0.14, ({ double t286002 = (num(get(s2_117185, NM(496), SITE(192954))) * 0.01); (t286002 * (1.0 + Jmod(num(n3_117191), 3.0))); })) : 0.0))); add(t286003, Value((j_117188 * (truthy(double(i32(num(n3_117191)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_117191, Value(2.0)) && less(get(s2_117185, NM(2472), SITE(192958)), Value(0.0), 1)) ? ({ double t286004 = (4.9 * num(get(s2_117185, NM(2472), SITE(192956)))); (t286004 * num(get(s2_117185, NM(2472), SITE(192957)))); }) : 0.0))), Value(function(w21456, "", 1, {q2_117189}, 2))}; invoke(t286000, NM(664), SITE(192959), t286001, uint32_t(3)); }); }));
}
// function 180783
Value w21616(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 180798
Value w21625(const Call& c) { (void)c;      
return undefined;
}
// shadesOn 180910
Value w21630(const Call& c) { (void)c;     Value p_117613 = c[0]; Value t287233 = c[1]; if (t287233.undef()) t287233 = Value(1.0); Value s2_117614 = t287233; 
(void)({ const Value t287234 = p_117613; ({ const Value t287235[] = {Value(((-0.07) * num(s2_117614))), Value(0.0), Value((0.06 * num(s2_117614))), Value((0.034 * num(s2_117614))), TX(14579), Value(0.0), Value(0.01)}; invoke(t287234, NM(61), SITE(193852), t287235, uint32_t(7)); }); });
(void)({ const Value t287236 = p_117613; ({ const Value t287237[] = {Value((0.01 * num(s2_117614))), Value(0.0), Value((0.06 * num(s2_117614))), Value((0.034 * num(s2_117614))), TX(14579), Value(0.0), Value(0.01)}; invoke(t287236, NM(61), SITE(193853), t287237, uint32_t(7)); }); });
(void)({ const Value t287238 = p_117613; ({ const Value t287239[] = {listed({listed({Value(((-0.07) * num(s2_117614))), Value((0.03 * num(s2_117614)))}), listed({Value((0.07 * num(s2_117614))), Value((0.03 * num(s2_117614)))})}), TX(14579), Value((0.008 * num(s2_117614)))}; invoke(t287238, NM(117), SITE(193854), t287239, uint32_t(3)); }); });
return undefined;
}
// wreck2 181240
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value p_117773 = c[0]; Value bare6_117774 = c[1]; Value t_117775 = c[2]; 

(void)({ const Value t287735 = p_117773; ({ const Value t287736[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6608), G.INK14_6213, Value(0.04)}; invoke(t287735, NM(61), SITE(194160), t287736, uint32_t(7)); }); });
{ double a2_117781 = 4.7;
for (; (a2_117781 < 11.0); (void)(a2_117781 = (a2_117781 + 0.5))) {
(void)({ const Value t287738 = p_117773; ({ const Value t287739[] = {Value(a2_117781), Value(0.0), Value(0.06), Value(2.5), TX(17190), Value(0.0)}; invoke(t287738, NM(61), SITE(194161), t287739, uint32_t(6)); }); });
} }
(void)({ const Value t287740 = p_117773; ({ const Value t287741[] = {TX(17191), TX(17192), G.INK14_6213, Value(0.02)}; invoke(t287740, NM(550), SITE(194162), t287741, uint32_t(4)); }); });
(void)({ const Value t287742 = p_117773; ({ const Value t287743[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1900), G.INK14_6213, Value(0.04)}; invoke(t287742, NM(61), SITE(194163), t287743, uint32_t(7)); }); });
for (Walk t287744(listed({Value(0.3), Value(1.95)})); t287744.next();) { Value y_117782 = t287744.now();
(void)({ const Value t287745 = p_117773; ({ const Value t287746[] = {Value(0.02), add(y_117782, Value(0.1)), Value(0.1), TX(17193), G.INK14_6213, Value(0.012)}; invoke(t287745, NM(171), SITE(194164), t287746, uint32_t(6)); }); });
}
for (Walk t287747(listed({Value(0.82), Value(1.6)})); t287747.next();) { Value y_117783 = t287747.now();
(void)({ const Value t287748 = p_117773; ({ const Value t287749[] = {Value(0.25), y_117783, Value(6.2), Value(0.11), TX(1866), G.INK14_6213, Value(0.01)}; invoke(t287748, NM(61), SITE(194165), t287749, uint32_t(7)); }); });
}
for (Walk t287750(listed({Value(2.5), Value(3.9), Value(5.6)})); t287750.next();) { Value a2_117784 = t287750.now();
(void)({ const Value t287751 = p_117773; ({ const Value t287752[] = {a2_117784, Value(0.9), Value(0.12), Value(0.74), TX(17194), G.INK14_6213, Value(0.008)}; invoke(t287751, NM(61), SITE(194166), t287752, uint32_t(7)); }); });
}
for (Walk t287753(listed({Value(0.02), Value(2.2)})); t287753.next();) { Value y_117785 = t287753.now();
(void)f21678(1.35, y_117785, MISSING, p_117773);
}
(void)({ const Value t287754 = p_117773; ({ const Value t287755[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1882), G.INK14_6213, Value(0.02)}; invoke(t287754, NM(61), SITE(194167), t287755, uint32_t(7)); }); });
for (Walk t287756(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t287756.next();) { Value y_117786 = t287756.now();
(void)f21678(5.0, y_117786, MISSING, p_117773);
}
(void)({ const Value t287757 = p_117773; ({ const Value t287758[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1882), G.INK14_6213, Value(0.02)}; invoke(t287757, NM(61), SITE(194168), t287758, uint32_t(7)); }); });
(void)({ const Value t287759 = p_117773; ({ const Value t287760[] = {Value(5.0), Value(1.26), Value(0.26), TX(1840)}; invoke(t287759, NM(171), SITE(194169), t287760, uint32_t(4)); }); });
(void)({ const Value t287761 = p_117773; ({ const Value t287762[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1829), Value(0.09)}; invoke(t287761, NM(570), SITE(194170), t287762, uint32_t(3)); }); });
(void)({ const Value t287763 = p_117773; ({ const Value t287764[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4470), G.INK14_6213, Value(0.1)}; invoke(t287763, NM(61), SITE(194171), t287764, uint32_t(7)); }); });
(void)({ const Value t287765 = p_117773; ({ const Value t287766[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4131), G.INK14_6213, Value(0.12)}; invoke(t287765, NM(61), SITE(194172), t287766, uint32_t(7)); }); });
(void)({ const Value t287767 = p_117773; ({ const Value t287768[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4446), G.INK14_6213, Value(0.08)}; invoke(t287767, NM(61), SITE(194173), t287768, uint32_t(7)); }); });
if (!truthy(bare6_117774)) {
{
(void)({ const Value t287769 = p_117773; ({ const Value t287770[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17195), G.INK14_6213, Value(0.06)}; invoke(t287769, NM(61), SITE(194174), t287770, uint32_t(7)); }); });
(void)({ const Value t287771 = p_117773; ({ const Value t287772[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4456), G.INK14_6213, Value(0.05)}; invoke(t287771, NM(61), SITE(194175), t287772, uint32_t(7)); }); });
{ double n3_117787 = 0.0;
for (; (n3_117787 < 7.0); (n3_117787 = (n3_117787 + 1.0))) {
(void)({ const Value t287774 = p_117773; ({ const Value t287775[] = {Value((0.8 + (n3_117787 * 0.18))), Value(1.01), Value(0.014), TX(1864), Value(0.0)}; invoke(t287774, NM(171), SITE(194176), t287775, uint32_t(5)); }); });
} }
(void)({ const Value t287776 = p_117773; ({ const Value t287777[] = {Value(1.8), Value(1.26), Value(0.035), TX(1863)}; invoke(t287776, NM(171), SITE(194177), t287777, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t287778 = p_117773; ({ const Value t287779[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5619), Value(0.0)}; invoke(t287778, NM(61), SITE(194178), t287779, uint32_t(6)); }); });
for (Walk t287780(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t287780.next();) { const Value t287781 = listOf(t287780.now()); Value a2_117788 = element(t287781, 0.0); Value b_117789 = element(t287781, 1.0);
(void)({ const Value t287782 = p_117773; ({ const Value t287783[] = {glue({TX(89), a2_117788, TX(67), b_117789, TX(17196)}), Value(0.0), TX(1879), Value(0.02)}; invoke(t287782, NM(550), SITE(194179), t287783, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 181337
Value w21710(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117866 = c.fn->held_()[0];  Value c2_117867 = c[0]; 
return ({ const Value t287962 = made(SHAPE(1050), {G.seizes_8387, G.folds2_8388, G.cooks_8391, G.leaves4_8393}); const Value t287963 = element(t287962, get(d_117866, NM(152), SITE(194271))); ({ const Value t287964[] = {c2_117867, d_117866}; call(t287963, t287962, t287964, uint32_t(2)); }); });
}
// play 181337
Value w21711(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117866 = c.fn->held_()[0];  Value c2_117868 = c[0]; 
return ({ const Value t287965 = (equal(get(d_117866, NM(152), SITE(194273)), TX(2747)) ? G.smells_8392 : (equal(get(d_117866, NM(152), SITE(194272)), TX(4699)) ? G.loses_8394 : G.stops_8389)); ({ const Value t287966[] = {c2_117868, d_117866}; call(t287965, undefined, t287966, uint32_t(2)); }); });
}
// long2 182829
Value w21787(const Call& c) { (void)c;     Value w_118069 = restArgs(c, 0); 
return ({ const Value t288250 = global(NM(14), SITE(194452)); ({ Arr* t288251 = array(1); spread(t288251, ({ const Value t288252 = w_118069; ({ const Value t288253[] = {Value(function(w21788, "", 1, {}, 2))}; invoke(t288252, NM(16), SITE(194453), t288253, uint32_t(1)); }); })); const Value t288251r = invoke(t288250, NM(130), SITE(194454), t288251->a, uint32_t(t288251->n)); keep(t288251); t288251r; }); });
}
// function 183034
Value w21851(const Call& c) { (void)c;     Value p2_118250 = c[0]; 
return ({ const Value t288698 = p2_118250; ({ const Value t288699[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t288698, NM(239), SITE(194817), t288699, uint32_t(3)); }); });
}
// gain 183314
Value w21925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t289064 = ({ double t289063 = Jpow(num(get(self, NM(702), SITE(195114))), 1.5); (t289063 * num(get(self, NM(2549), SITE(195115)))); }); (t289064 * G.LEVEL11_6311); }));
}
// function 183757
Value w21979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118578 = c[0]; 
return ({ const Value t289607 = get(self, NM(4417), SITE(195577)); ({ const Value t289608[] = {n4_118578}; invoke(t289607, NM(84), SITE(195578), t289608, uint32_t(1)); }); });
}
// function 185233
Value w22215(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119229 = c[0]; 
return ({ const Value t291711 = p3_119229; ({ const Value t291712[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4449), G.INK16_6383, Value(0.06)}; invoke(t291711, NM(61), SITE(197629), t291712, uint32_t(7)); }); });
}
// wob 186843
Value f22418(double v_120074, Value V5_120044, Value r4_120069, Box* j_120067, double s2_120047) { 
return ({ Value t294069 = ({ Value t294065 = get(V5_120044, NM(7), SITE(199452)); add(t294065, Value(({ Value t294064 = ({ const Value t294063[] = {Value(1.0)}; call(r4_120069, undefined, t294063, uint32_t(1)); }); (num(t294064) * num(get(V5_120044, NM(4), SITE(199453)))); }))); }); add(t294069, Value((({ double t294068 = (2.6 * std::sin(({ double t294066 = ((v_120074 * num(get(V5_120044, NM(140), SITE(199454)))) * 0.021); (t294066 + (num(j_120067->v) * 2.0)); }))); (t294068 + (1.1 * std::sin(num(({ double t294067 = ((v_120074 * num(get(V5_120044, NM(140), SITE(199455)))) * 0.057); add(Value(t294067), j_120067->v); }))))); }) * s2_120047))); });
}
// clock 186875
Value w22421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294096 = self; needObject(t294096); Value x_120091 = get(t294096, NM(7), SITE(199475)); Value L5_120092 = get(t294096, NM(207), SITE(199476)); Value T6_120093 = get(t294096, NM(790), SITE(199477)); Value q2_120094 = get(L5_120092, NM(2226), SITE(199478)); Value p_120095 = ({ const Value t294097[] = {x_120091, get(q2_120094, NM(61), SITE(199479))}; construct(G.Pen5_6464, t294097, uint32_t(2)); });
(void)({ const Value t294098 = p_120095; ({ const Value t294099[] = {add(get(q2_120094, NM(7), SITE(199480)), Value(2.0)), add(get(q2_120094, NM(8), SITE(199481)), Value(3.0)), Value(function(w22422, "", 1, {}, 2))}; invoke(t294098, NM(81), SITE(199482), t294099, uint32_t(3)); }); });
(void)({ const Value t294100 = p_120095; ({ const Value t294101[] = {get(q2_120094, NM(7), SITE(199483)), get(q2_120094, NM(8), SITE(199484)), Value(function(w22423, "", 1, {T6_120093}, 2))}; invoke(t294100, NM(81), SITE(199485), t294101, uint32_t(3)); }); });
return undefined;
}
// constructor 187246
Value w22489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_120352 = c[0]; Value name_120353 = c[1]; Value heard_120354 = c[2]; 
(void)({ const Value t294580 = app_120352; set(self, NM(3866), t294580, SITE(199757)); t294580; });
(void)({ const Value t294581 = heard_120354; set(self, NM(2130), t294581, SITE(199758)); t294581; });
Value b_120355 = ({ const Value t294584 = ({ const Value t294582 = global(NM(5), SITE(199759)); ({ const Value t294583[] = {TX(14142)}; invoke(t294582, NM(41), SITE(199760), t294583, uint32_t(1)); }); }); set(self, NM(476), t294584, SITE(199761)); t294584; });
(void)({ const Value t294585 = TX(14142); set(b_120355, NM(199), t294585, SITE(199762)); t294585; });
(void)({ const Value t294586 = name_120353; set(b_120355, NM(2565), t294586, SITE(199763)); t294586; });
(void)({ const Value t294587 = TX(17716); set(b_120355, NM(108), t294587, SITE(199764)); t294587; });
(void)({ const Value t294588 = get(b_120355, NM(2616), SITE(199765)); set(self, NM(186), t294588, SITE(199766)); t294588; });
(void)({ const Value t294591 = ({ const Value t294589 = get(self, NM(186), SITE(199767)); ({ const Value t294590[] = {TX(20)}; invoke(t294589, NM(43), SITE(199768), t294590, uint32_t(1)); }); }); set(self, NM(7), t294591, SITE(199769)); t294591; });
(void)({ const double t294592 = 0.0; set(self, NM(174), Value(t294592), SITE(199770)); t294592; });
(void)({ Value t294594; t294594 = ({ const Value t294596 = ({ const Value t294595 = get(global(NM(421), SITE(199771)), NM(5), SITE(199772)); if (t294595.none()) goto L294593; get(t294595, NM(4441), SITE(199773)); }); if (t294596.none()) goto L294593; const Value t294597 = get(t294596, NM(2571), SITE(199774)); if (t294597.none()) goto L294593; ({ const Value t294598[] = {TX(17324), Value(function(w22490, "", 0, {self}, 2))}; call(t294597, t294596, t294598, uint32_t(2)); }); }); L294593: t294594; });
return self;
}
// slips 187518
Value w22522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120455 = c[0]; 
Value l_120456 = (truthy(lengthOf(get(get(self, NM(876), SITE(200097)), NM(2221), SITE(200098)), SITE(200099))) ? get(get(self, NM(876), SITE(200091)), NM(2221), SITE(200092)) : (truthy(get(get(self, NM(550), SITE(200095)), NM(4239), SITE(200096))) ? listed({listed({Value((-9.0)), TX(17756), Value((-num(get(get(self, NM(550), SITE(200093)), NM(4239), SITE(200094)))))})}) : Value(array()))); Value n3_120457 = lengthOf(l_120456, SITE(200100)); double gap3_120458 = Jmin(0.185, ((G.WIDE15_6498 - 0.03) / Jmax(1.0, num(n3_120457)))); Value size2_120459 = ({ const Value t294967[] = {Value(({ double t294969 = (14.0 * Jmin(2.0, num(({ const Value t294968 = get(self, NM(2824), SITE(200101)); truthy(t294968) ? t294968 : Value(1.0); })))); (t294969 / num(get(self, NM(152), SITE(200102)))); })), Value(0.03), Value(0.042)}; call(G.clamp60_6493, undefined, t294967, uint32_t(3)); });
(void)({ const Value t294970 = l_120456; ({ const Value t294971[] = {Value(function(w22523, "", 2, {n3_120457, Value(gap3_120458), p_120455, size2_120459, self}, 2))}; invoke(t294970, NM(21), SITE(200103), t294971, uint32_t(1)); }); });
return undefined;
}
// function 187782
Value w22560(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120591 = c.fn->held_()[0];  Value p_120597 = c[0]; 
return ({ const Value t295365 = get(G.PLACES8_6461, NM(3230), SITE(200343)); ({ const Value t295366[] = {p_120597, b_120591}; invoke(t295365, NM(481), SITE(200344), t295366, uint32_t(2)); }); });
}
// function 188523
Value w22668(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121045 = c.fn->held_()[0]; const double r4_121049 = num(c.fn->held_()[1]); const double l_121048 = num(c.fn->held_()[2]);  Value p2_121052 = c[0]; 
return ({ const Value t296372[] = {p2_121052, t_121045, TX(4879), listed({listed({Value(2.7), Value(r4_121049)}), listed({Value(4.9), Value(l_121048)}), listed({Value(9.0), Value(l_121048)})}), Value(object())}; call(G.walk4_6550, undefined, t296372, uint32_t(5)); });
}
// live 188911
Value w22730(const Call& c) { Globals& G = *now_; (void)c;     Value p_121215 = c[0]; Value t_121216 = c[1]; 
bool kick_121217 = less(t_121216, Value(6.0), 0); double u_121218 = num(({ const Value t296820 = global(NM(14), SITE(201004)); ({ Arr* t296821 = array(2); t296821->push(Value(0.0)); spread(t296821, ({ const Value t296822 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t296823[] = {Value(function(w22731, "", 1, {t_121216}, 2))}; invoke(t296822, NM(16), SITE(201005), t296823, uint32_t(1)); }); })); const Value t296821r = invoke(t296820, NM(130), SITE(201006), t296821->a, uint32_t(t296821->n)); keep(t296821); t296821r; }); }));
(void)({ const Value t296824 = p_121215; ({ const Value t296825[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t296824, NM(239), SITE(201007), t296825, uint32_t(3)); }); });
(void)({ const Value t296826 = p_121215; ({ const Value t296827[] = {Value(3.5), Value(0.0), Value(function(w22732, "", 1, {}, 2))}; invoke(t296826, NM(664), SITE(201008), t296827, uint32_t(3)); }); });
(void)({ const Value t296828 = p_121215; ({ const Value t296829[] = {Value(0.0), Value(((-0.02) * u_121218)), Value(function(w22733, "", 1, {}, 2))}; invoke(t296828, NM(664), SITE(201009), t296829, uint32_t(3)); }); });
if ((less(t_121216, Value(4.7), 1) && less(t_121216, Value(6.4), 0))) {
(void)({ const Value t296830[] = {p_121215, t_121216, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t296831[] = {t_121216, Value(5.6), Value(6.4)}; call(G.st5_6496, undefined, t296831, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6556, undefined, t296830, uint32_t(11)); });
}
(void)({ const Value t296832 = p_121215; ({ const Value t296833[] = {Value(1.5), Value(0.0), Value(function(w22734, "", 1, {}, 2))}; invoke(t296832, NM(664), SITE(201010), t296833, uint32_t(3)); }); });
(void)({ const Value t296834 = p_121215; ({ const Value t296835[] = {Value(0.62), Value(0.0), Value(function(w22735, "", 1, {}, 2))}; invoke(t296834, NM(664), SITE(201011), t296835, uint32_t(3)); }); });
if (kick_121217) {
(void)({ const Value t296836[] = {p_121215, Value(2.72), TX(3234), made(SHAPE(3114), {t_121216, made(SHAPE(3115), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_121218))), Value((0.92 - (0.12 * u_121218))), Value((0.03 * (1.0 - u_121218))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_121218)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_121218)))})})}; call(G.man2_6549, undefined, t296836, uint32_t(4)); });
} else {
(void)({ const Value t296837[] = {p_121215, Value(2.2), TX(3234), made(SHAPE(3114), {t_121216, made(SHAPE(1706), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6549, undefined, t296837, uint32_t(4)); });
}
if (!kick_121217) {
(void)({ const Value t296838 = p_121215; ({ const Value t296839[] = {Value(2.0), Value(0.0), Value(function(w22736, "", 1, {}, 2))}; invoke(t296838, NM(664), SITE(201012), t296839, uint32_t(3)); }); });
}
return undefined;
}
// function 188971
Value w22744(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121240 = c[0]; 
(void)({ const Value t296927 = p2_121240; ({ const Value t296928[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t296927, NM(239), SITE(201042), t296928, uint32_t(3)); }); });
for (Walk t296929(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t296929.next();) { const Value t296930 = listOf(t296929.now()); Value a2_121241 = element(t296930, 0.0); Value b_121242 = element(t296930, 1.0);
(void)({ const Value t296931 = p2_121240; ({ const Value t296932[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_121241, b_121242})}), TX(1840), Value(0.03)}; invoke(t296931, NM(570), SITE(201043), t296932, uint32_t(3)); }); });
}
(void)({ const Value t296933 = p2_121240; ({ const Value t296934[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4785), G.INK21_6539, Value(0.02)}; invoke(t296933, NM(61), SITE(201044), t296934, uint32_t(7)); }); });
(void)({ const Value t296935 = p2_121240; ({ const Value t296936[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1839)}; invoke(t296935, NM(171), SITE(201045), t296936, uint32_t(4)); }); });
(void)({ const Value t296937 = p2_121240; ({ const Value t296938[] = {Value(0.12), Value(1.58), Value(0.11), TX(1839)}; invoke(t296937, NM(171), SITE(201046), t296938, uint32_t(4)); }); });
(void)({ const Value t296939 = p2_121240; ({ const Value t296940[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1900), Value(0.0)}; invoke(t296939, NM(171), SITE(201047), t296940, uint32_t(5)); }); });
(void)({ const Value t296941 = p2_121240; ({ const Value t296942[] = {Value(0.12), Value(1.58), Value(0.03), TX(1900), Value(0.0)}; invoke(t296941, NM(171), SITE(201048), t296942, uint32_t(5)); }); });
(void)({ const Value t296943 = p2_121240; ({ const Value t296944[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5931)}; invoke(t296943, NM(61), SITE(201049), t296944, uint32_t(5)); }); });
(void)({ const Value t296945 = p2_121240; ({ const Value t296946[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5538)}; invoke(t296945, NM(61), SITE(201050), t296946, uint32_t(5)); }); });
return undefined;
}
// back 189157
Value w22773(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_121320 = truthy(c.fn->held_()[0]);  Value p_121327 = c[0]; Value w_121328 = c[1]; Value h4_121329 = c[2]; 
(void)({ const Value t297178 = p_121327; ({ const Value t297179[] = {Value((-0.1)), Value((-0.1)), add(w_121328, Value(0.2)), add(h4_121329, Value(0.2)), TX(18033), Value(0.0)}; invoke(t297178, NM(61), SITE(201127), t297179, uint32_t(6)); }); });
{ double a2_121330 = 0.0; double n3_121331 = 0.0;
for (; less(Value(a2_121330), w_121328, 0); (n3_121331 = (n3_121331 + 1.0))) {
{
double b_121332 = (0.15 + (num(({ const Value t297181[] = {Value(n3_121331), Value(1.0)}; call(G.hash_268, undefined, t297181, uint32_t(2)); })) * 0.06));
(void)({ const Value t297182 = p_121327; ({ const Value t297183[] = {Value(a2_121330), Value(0.0), Value((b_121332 - 0.008)), h4_121329, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t297184[] = {Value(n3_121331), Value(2.0)}; call(G.hash_268, undefined, t297184, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t297185[] = {Value(n3_121331), Value(2.0)}; call(G.hash_268, undefined, t297185, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t297186[] = {Value(n3_121331), Value(2.0)}; call(G.hash_268, undefined, t297186, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t297182, NM(61), SITE(201128), t297183, uint32_t(6)); }); });
(void)(a2_121330 = (a2_121330 + b_121332));
}
} }
(void)({ const Value t297187 = p_121327; ({ const Value t297188[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_121329, TX(4319), Value(0.0)}; invoke(t297187, NM(61), SITE(201129), t297188, uint32_t(6)); }); });
for (Walk t297189(listed({Value(0.5), Value(1.5)})); t297189.next();) { Value y_121333 = t297189.now();
(void)({ const Value t297190 = p_121327; ({ const Value t297191[] = {Value((-0.1)), y_121333, add(w_121328, Value(0.2)), Value(0.08), TX(18034), Value(0.0)}; invoke(t297190, NM(61), SITE(201130), t297191, uint32_t(6)); }); });
}
if (T6_121320) {
{
(void)({ const Value t297192 = p_121327; ({ const Value t297193[] = {Value(0.25), Value(0.0), Value(1.5), h4_121329, TX(18035), G.INK21_6539}; invoke(t297192, NM(61), SITE(201131), t297193, uint32_t(6)); }); });
(void)({ const Value t297194 = p_121327; ({ const Value t297195[] = {Value(0.25), Value(0.7), Value(1.5), h4_121329, TX(18036), Value(0.0)}; invoke(t297194, NM(61), SITE(201132), t297195, uint32_t(6)); }); });
(void)({ const Value t297196 = p_121327; ({ const Value t297197[] = {Value(0.2), Value(0.0), Value(0.1), h4_121329, TX(12118)}; invoke(t297196, NM(61), SITE(201133), t297197, uint32_t(5)); }); });
(void)({ const Value t297198 = p_121327; ({ const Value t297199[] = {Value(1.72), Value(0.0), Value(0.1), h4_121329, TX(12118)}; invoke(t297198, NM(61), SITE(201134), t297199, uint32_t(5)); }); });
{ double i_121334 = 0.0;
for (; (i_121334 < 26.0); (i_121334 = (i_121334 + 1.0))) {
(void)({ const Value t297201 = p_121327; ({ const Value t297202[] = {listed({listed({Value((0.3 + (num(({ const Value t297203[] = {Value(i_121334), Value(3.0)}; call(G.hash_268, undefined, t297203, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t297204[] = {Value(i_121334), Value(3.0)}; call(G.hash_268, undefined, t297204, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t297205[] = {Value(i_121334), Value(4.0)}; call(G.hash_268, undefined, t297205, uint32_t(2)); })))))})}), TX(17121), Value(0.012)}; invoke(t297201, NM(117), SITE(201135), t297202, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t297206 = p_121327; ({ const Value t297207[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12118)}; invoke(t297206, NM(61), SITE(201136), t297207, uint32_t(5)); }); });
{ double i_121335 = 0.0;
for (; (i_121335 < 6.0); (i_121335 = (i_121335 + 1.0))) {
{
(void)({ const Value t297209 = p_121327; ({ const Value t297210[] = {Value((4.76 + (i_121335 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4645), G.INK21_6539, Value(0.01)}; invoke(t297209, NM(61), SITE(201137), t297210, uint32_t(7)); }); });
(void)({ const Value t297211 = p_121327; ({ const Value t297212[] = {Value((4.8 + (i_121335 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17130), Value(0.0)}; invoke(t297211, NM(61), SITE(201138), t297212, uint32_t(6)); }); });
}
} }
(void)({ const Value t297213[] = {p_121327, w_121328, TX(18037), Value(0.06)}; call(G.tarmac2_6560, undefined, t297213, uint32_t(4)); });
return undefined;
}
// tower 190295
Value w22936(const Call& c) { (void)c;      
return made(SHAPE(3145), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5030), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22937, "back", 3, {}, 2)), Value(function(w22938, "live", 3, {}, 2)), Value(function(w22939, "over", 1, {}, 2))});
}
// wetpits 190503
Value w22970(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22971, "back", 3, {}, 2)), Value(function(w22972, "live", 3, {}, 2)), Value(function(w22973, "over", 1, {}, 2))});
}
// finger 191175
Value w23087(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122254 = c[0]; 
return ({ const Value t299652[] = {Value(0.78), Value(0.0), Value(function(w23088, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4721), Value((-16.0)), Value(0.5)})}), Value(function(w23089, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299652, uint32_t(4)); });
}
// live 191296
Value w23113(const Call& c) { Globals& G = *now_; (void)c;     Value p_122336 = c[0]; Value t_122337 = c[1]; Value q3_122338 = c[2]; 
double y_122339 = ((num(get(q3_122338, NM(542), SITE(202434))) / 2.0) - 0.12); Value took_122340 = (equal(get(q3_122338, NM(1132), SITE(202435)), TX(1089)) ? ({ const Value t299893[] = {({ const Value t299894[] = {q3_122338, t_122337}; call(G.now3_6644, undefined, t299894, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6496, undefined, t299893, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t299895 = p_122336; ({ const Value t299896[] = {listed({listed({Value(0.26), Value((y_122339 - 0.02))}), listed({Value(0.5), Value((y_122339 - 0.02))}), listed({Value(0.5), Value((y_122339 + 0.02))}), listed({Value(0.3), Value((y_122339 + 0.02))}), listed({Value(0.3), Value((y_122339 + 0.2))}), listed({Value(0.26), Value((y_122339 + 0.2))})}), ({ const Value t299897 = p_122336; ({ const Value t299898[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(5024)}), listed({Value(1.0), TX(4353)})}; invoke(t299897, NM(127), SITE(202436), t299898, uint32_t(7)); }); }), G.INK22_6594, Value(0.003)}; invoke(t299895, NM(124), SITE(202437), t299896, uint32_t(4)); }); });
(void)({ const Value t299899 = p_122336; ({ const Value t299900[] = {listed({listed({Value(0.3), Value((y_122339 + 0.02))}), listed({Value(0.36), Value((y_122339 + 0.02))}), listed({Value(0.3), Value((y_122339 + 0.08))})}), TX(18501), G.INK22_6594, Value(0.002)}; invoke(t299899, NM(124), SITE(202438), t299900, uint32_t(4)); }); });
(void)({ const Value t299901 = p_122336; ({ const Value t299902[] = {Value(0.33), Value((y_122339 + 0.1)), Value(0.22), Value(0.03), ({ const Value t299903 = p_122336; ({ const Value t299904[] = {Value(0.0), Value((y_122339 + 0.1)), Value(0.0), Value((y_122339 + 0.13)), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(18502)}), listed({Value(1.0), TX(4470)})}; invoke(t299903, NM(127), SITE(202439), t299904, uint32_t(7)); }); }), G.INK22_6594, Value(0.004), Value(0.003)}; invoke(t299901, NM(61), SITE(202440), t299902, uint32_t(8)); }); });
for (Walk t299905(listed({listed({Value(0.28), Value((y_122339 + 0.16))}), listed({Value(0.28), Value((y_122339 + 0.06))}), listed({Value(0.36), Value(y_122339)}), listed({Value(0.46), Value(y_122339)})})); t299905.next();) { const Value t299906 = listOf(t299905.now()); Value a2_122341 = element(t299906, 0.0); Value b_122342 = element(t299906, 1.0);
{
(void)({ const Value t299907 = p_122336; ({ const Value t299908[] = {a2_122341, b_122342, Value(0.0085), TX(18502), G.INK22_6594, Value(0.0016)}; invoke(t299907, NM(171), SITE(202441), t299908, uint32_t(6)); }); });
(void)({ const Value t299909 = p_122336; ({ const Value t299910[] = {Value((num(a2_122341) - 0.002)), add(b_122342, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t299909, NM(171), SITE(202442), t299910, uint32_t(5)); }); });
}
}
(void)({ const Value t299911 = p_122336; ({ const Value t299912[] = {Value(0.36), Value((y_122339 + 0.02)), Value(0.15), Value(0.26), TX(17827), G.INK22_6594, Value(0.02), Value(0.003)}; invoke(t299911, NM(61), SITE(202443), t299912, uint32_t(8)); }); });
(void)({ const Value t299913 = p_122336; ({ const Value t299914[] = {Value(0.375), Value((y_122339 + 0.03)), Value(0.02), Value(0.23), TX(4774), Value(0.0)}; invoke(t299913, NM(61), SITE(202444), t299914, uint32_t(6)); }); });
(void)({ const Value t299915 = p_122336; ({ const Value t299916[] = {Value(0.365), Value((y_122339 + 0.25)), Value(0.14), Value(0.02), TX(1864), G.INK22_6594, Value(0.004), Value(0.002)}; invoke(t299915, NM(61), SITE(202445), t299916, uint32_t(8)); }); });
(void)({ const Value t299917 = p_122336; ({ const Value t299918[] = {Value(0.385), Value((y_122339 + 0.27)), Value(0.1), Value(0.06), TX(1864), G.INK22_6594, Value(0.012), Value(0.003)}; invoke(t299917, NM(61), SITE(202446), t299918, uint32_t(8)); }); });
(void)({ const Value t299919 = p_122336; ({ const Value t299920[] = {Value(0.33), Value((y_122339 + 0.1)), Value(0.06), Value(0.03), TX(1864), Value(0.0)}; invoke(t299919, NM(61), SITE(202447), t299920, uint32_t(6)); }); });
(void)({ const Value t299921[] = {p_122336, Value((0.63 + (0.02 * num(took_122340)))), Value(((y_122339 - 0.02) + (0.09 * num(took_122340)))), TX(1864), Value(0.9)}; call(G.MUG_6655, undefined, t299921, uint32_t(5)); });
if (truthy(took_122340)) {
(void)({ double t299923 = ((y_122339 + 0.03) + (0.09 * num(took_122340))); f6784(p_122336, TX(4984), Value(0.82), Value(t299923), Value(0.05), 0.9, ({ Obj* t299922 = object(2); copyInto(t299922, get(G.CUFF_6647, NM(2310), SITE(202448))); t299922->put(NM(370), Value((-1.0))); Value{t299922}; })); });
}
(void)({ const Value t299924[] = {p_122336, t_122337, Value(0.63), Value(((y_122339 + 0.09) + (0.09 * num(took_122340)))), Value(4.0)}; call(G.steam3_6557, undefined, t299924, uint32_t(5)); });
return undefined;
}
// live 192760
Value w23394(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123246 = c.fn->held_()[0]; const Value W9_123247 = c.fn->held_()[1]; const Value e_123249 = c.fn->held_()[2]; const double c2_123248 = num(c.fn->held_()[3]);  Value p_123250 = c[0]; Value t_123251 = c[1]; 
Value r4_123252 = element(get(q2_123246, NM(2210), SITE(204005)), 0.0);
if (truthy(r4_123252)) {
{
Value a2_123253 = ({ const Value t302172[] = {Value((num(W9_123247) * 0.62)), add(W9_123247, ({ const Value t302173[] = {r4_123252}; call(G.long3_6551, undefined, t302173, uint32_t(1)); })), ({ const Value t302174[] = {t_123251, Value(3.4), Value(8.0)}; call(G.st5_6496, undefined, t302174, uint32_t(3)); })}; call(G.mix39_6679, undefined, t302172, uint32_t(3)); });
(void)({ const Value t302175 = p_123250; ({ const Value t302176[] = {a2_123253, Value(0.3), Value(function(w23395, "", 1, {r4_123252, a2_123253}, 2)), Value(0.0), Value(0.84)}; invoke(t302175, NM(664), SITE(204006), t302176, uint32_t(5)); }); });
}
}
(void)({ const Value t302177 = p_123250; ({ const Value t302178[] = {add(e_123249, Value(1.15)), Value(0.0), Value(function(w23396, "", 1, {}, 2))}; invoke(t302177, NM(664), SITE(204007), t302178, uint32_t(3)); }); });
(void)({ const Value t302179[] = {p_123250, q2_123246, Value(c2_123248), t_123251}; call(G.mine5_6727, undefined, t302179, uint32_t(4)); });
(void)({ const Value t302180[] = {p_123250, add(e_123249, Value(0.62)), TX(3154), made(SHAPE(1202), {t_123251, (less(t_123251, Value(1.6), 0) ? TX(499) : (less(t_123251, Value(3.4), 0) ? TX(1375) : TX(1261)))})}; call(G.man2_6549, undefined, t302180, uint32_t(4)); });
(void)({ const Value t302181[] = {p_123250, add(e_123249, Value(2.6)), q2_123246, made(SHAPE(3097), {t_123251, Value((-1.0)), (less(t_123251, Value(1.4), 0) ? TX(1376) : (less(t_123251, Value(3.2), 0) ? TX(1375) : TX(1209)))})}; call(G.host3_6726, undefined, t302181, uint32_t(4)); });
(void)({ const Value t302182[] = {p_123250, ({ const Value t302183[] = {add(e_123249, Value(2.1)), add(e_123249, Value(0.99)), ({ const Value t302184[] = {t_123251, Value(1.4), Value(2.4)}; call(G.st5_6496, undefined, t302184, uint32_t(3)); })}; call(G.mix39_6679, undefined, t302183, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t302185[] = {Value((M_PI * num(({ const Value t302186[] = {t_123251, Value(1.4), Value(2.4)}; call(G.st5_6496, undefined, t302186, uint32_t(3)); }))))}; call(G.sin13_6680, undefined, t302185, uint32_t(1)); })))))}; call(G.pack_6723, undefined, t302182, uint32_t(3)); });
if (truthy(get(q2_123246, NM(425), SITE(204008)))) {
(void)({ const Value t302187[] = {p_123250, Value((num(W9_123247) - 0.5)), get(q2_123246, NM(425), SITE(204009)), made(SHAPE(3097), {t_123251, Value((-1.0)), TX(1396)})}; call(G.man2_6549, undefined, t302187, uint32_t(4)); });
}
return undefined;
}
// champ 192931
Value w23422(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123324 = c[0]; 
Value W9_123325 = ({ const Value t302371[] = {q2_123324, Value(9.8)}; call(G.fit4_6725, undefined, t302371, uint32_t(2)); }); Value e_123326 = add(Value(0.5), ({ const Value t302372[] = {get(q2_123324, NM(1062), SITE(204091))}; call(G.long3_6551, undefined, t302372, uint32_t(1)); }));
return ({ const Value t302373[] = {q2_123324, W9_123325, made(SHAPE(3246), {Value(7.5), listed({listed({Value(0.5), TX(4708), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1139), Value((-6.0)), Value(0.6)})}), Value((num(W9_123325) - 1.6)), Value(function(w23423, "back", 1, {W9_123325}, 2)), Value(function(w23424, "live", 2, {e_123326, W9_123325, q2_123324}, 2))})}; call(G.at18_6730, undefined, t302373, uint32_t(3)); });
}
// bake 193032
Value w23443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_123372 = get(self, NM(704), SITE(204150)); Value W9_123373 = get(E2_123372, NM(4), SITE(204151)); const Value t302495 = listOf(({ const Value t302493 = self; ({ const Value t302494[] = {Value(G.HIGH15_6682), Value(0.0)}; invoke(t302493, NM(2809), SITE(204152), t302494, uint32_t(2)); }); })); Value b_123374 = element(t302495, 0.0); Value l_123375 = element(t302495, 1.0); double M7_123376 = ({ const double t302496 = (num(get(get(self, NM(186), SITE(204153)), NM(29), SITE(204154))) / num(W9_123373)); set(self, NM(1420), Value(t302496), SITE(204155)); t302496; });
(void)({ const double t302498 = Jround(({ Value t302497 = get(get(self, NM(186), SITE(204156)), NM(42), SITE(204157)); (num(t302497) - (num(get(E2_123372, NM(433), SITE(204158))) * M7_123376)); })); set(self, NM(368), Value(t302498), SITE(204159)); t302498; });
double h4_123377 = ({ double t302499 = (num(get(get(self, NM(186), SITE(204160)), NM(42), SITE(204161))) / M7_123376); (t302499 - num(get(E2_123372, NM(433), SITE(204162)))); });
(void)({ const Value t302503 = ({ const Value t302500[] = {({ const Value t302501 = b_123374; ({ const Value t302502[] = {TX(20)}; invoke(t302501, NM(43), SITE(204163), t302502, uint32_t(1)); }); }), Value(M7_123376)}; construct(G.Pen10_6675, t302500, uint32_t(2)); }); ({ const Value t302504[] = {Value(0.0), get(self, NM(368), SITE(204164)), Value(function(w23444, "", 1, {E2_123372, W9_123373, Value(h4_123377)}, 2))}; invoke(t302503, NM(81), SITE(204165), t302504, uint32_t(3)); }); });
Value y_123378 = ({ const Value t302505 = l_123375; ({ const Value t302506[] = {TX(20)}; invoke(t302505, NM(43), SITE(204166), t302506, uint32_t(1)); }); });
(void)({ const Value t302507 = glue({TX(470), get(E2_123372, NM(1247), SITE(204167)), TX(22)}); set(y_123378, NM(27), t302507, SITE(204168)); t302507; });
(void)({ const Value t302508 = y_123378; ({ const Value t302509[] = {Value(0.0), Value(0.0), get(l_123375, NM(29), SITE(204169)), get(l_123375, NM(42), SITE(204170))}; invoke(t302508, NM(46), SITE(204171), t302509, uint32_t(4)); }); });
(void)({ const Value t302510 = TX(742); set(y_123378, NM(517), t302510, SITE(204172)); t302510; });
for (Walk t302511(({ const Value t302513 = get(E2_123372, NM(197), SITE(204173)); truthy(t302513) ? t302513 : Value(array()); })); t302511.next();) { const Value t302512 = listOf(t302511.now()); Value a2_123380 = element(t302512, 0.0); Value b2_123381 = element(t302512, 1.0); Value r4_123382 = element(t302512, 2.0); Value q2_123383 = element(t302512, 3.0); Value c2_123384 = element(t302512, 4.0); Value al_123385 = element(t302512, 5.0);
(void)({ double t302515 = (num(a2_123380) * M7_123376); double t302516 = ({ Value t302514 = get(self, NM(368), SITE(204174)); (num(t302514) - (num(b2_123381) * M7_123376)); }); double t302517 = (num(r4_123382) * M7_123376); f2044(y_123378, Value(t302515), Value(t302516), Value(t302517), Value((num(q2_123383) * M7_123376)), c2_123384, al_123385); });
}
return undefined;
}
// function 193050
Value w23447(const Call& c) { (void)c;   const Value E2_123386 = c.fn->held_()[0]; const Value t_123388 = c.fn->held_()[1];  Value p2_123392 = c[0]; 
return ({ const Value t302537 = E2_123386; ({ const Value t302538[] = {p2_123392, t_123388}; invoke(t302537, NM(1015), SITE(204194), t302538, uint32_t(2)); }); });
}
// done 193163
Value w23475(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123427 = c[0]; Value k_123428 = c[1]; 
{ try {
(void)({ const Value t302673 = ({ const Value t302672[] = {get(self, NM(103), SITE(204307)), TX(11962), id_123427, k_123428}; call(G.act2_8299, undefined, t302672, uint32_t(4)); }); set(self, NM(103), t302673, SITE(204308)); t302673; });
(void)({ const Value t302674 = self; invoke(t302674, NM(35), SITE(204309), nullptr, uint32_t(0)); });
}
 catch (Thrown& t302671) { (void)t302671; Value e_123429 = t302671.v;
(void)({ const Value t302675 = get(e_123429, NM(2830), SITE(204310)); set(self, NM(1639), t302675, SITE(204311)); t302675; });
} }
return undefined;
}
// function 193305
Value w23493(const Call& c) { (void)c;     Value d_123454 = c[0]; 
return get(d_123454, NM(174), SITE(204512));
}
// purse 193564
Value w23522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123510 = get(self, NM(103), SITE(204963));
return glue({TX(18915), (less(get(s2_123510, NM(2120), SITE(204964)), Value(0.0), 0) ? TX(18884) : TX(2)), TX(5097), ({ const Value t303209[] = {get(s2_123510, NM(2120), SITE(204965))}; call(G.__2_6742, undefined, t303209, uint32_t(1)); }), TX(18916), get(s2_123510, NM(2187), SITE(204966)), TX(18917), ({ const Value t303212 = ({ const Value t303210 = global(NM(122), SITE(204967)); ({ const Value t303211[] = {made(SHAPE(6), {Value(G.EVENINGS_5723)}), Value(function(w23523, "", 2, {s2_123510}, 2))}; invoke(t303210, NM(123), SITE(204968), t303211, uint32_t(2)); }); }); ({ const Value t303213[] = {TX(2)}; invoke(t303212, NM(17), SITE(204969), t303213, uint32_t(1)); }); }), TX(18918)});
}
// function 193713
Value w23605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123681 = c.fn->held_()[0];   
return ({ const Value t303831 = ({ const Value t303829 = l_123681; ({ const Value t303830[] = {Value(function(w23606, "", 1, {self}, 2))}; invoke(t303829, NM(16), SITE(205569), t303830, uint32_t(1)); }); }); ({ const Value t303832[] = {TX(2)}; invoke(t303831, NM(17), SITE(205570), t303832, uint32_t(1)); }); });
}
// function 193737
Value w23614(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_123714 = c.fn->held_()[0];  Value x_123720 = c[0]; 
return glue({TX(19061), ({ const Value t303899[] = {element(keys4_123714, x_123720)}; call(G.h3_6741, undefined, t303899, uint32_t(1)); }), TX(19062)});
}
// best 194322
Value w23729(const Call& c) { Globals& G = *now_; (void)c;     Value i_123920 = c[0]; 
return (truthy(get(G.S43_6782, NM(680), SITE(206335))) ? null : ({ const Value t304569 = G.store4_5148; ({ const Value t304570[] = {({ const Value t304571[] = {i_123920}; call(G.bestKey_6788, undefined, t304571, uint32_t(1)); }), null}; invoke(t304569, NM(75), SITE(206334), t304570, uint32_t(2)); }); }));
}
// damage 196795
Value w24110(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307033 = G.DAMAGE_4792; element(t307033, get(get(G.S43_6782, NM(2547), SITE(208520)), NM(2001), SITE(208521))); });
}
// runs 196818
Value w24132(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t307074; t307074 = ({ const Value t307075 = get(G.S43_6782, NM(680), SITE(208571)); if (t307075.none()) goto L307073; get(t307075, NM(2193), SITE(208572)); }); L307073: t307074; })) && less(get(get(G.host4_6763, NM(219), SITE(208573)), NM(2542), SITE(208574)), Value(0.0), 1)));
}
// function 197246
Value w24195(const Call& c) { (void)c;     Value e_124504 = c[0]; 
return ({ const Value t307457 = e_124504; ({ const Value t307458[] = {TX(19783)}; invoke(t307457, NM(2578), SITE(208881), t307458, uint32_t(1)); }); });
}
// function 197312
Value w24225(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6876, undefined, nullptr, uint32_t(0));
}
// function 197629
Value w24270(const Call& c) { Globals& G = *now_; (void)c;     Value v_124565 = c[0]; Value ix_124566 = c[1]; Value nr_124567 = c[2]; 
if ((Jmod(num(nr_124567), 2.0) == 0.0)) {
(void)({ const Value t307764 = G.traces2_6771; ({ const Value t307765[] = {v_124565, ix_124566, Value(equal(get(G.S43_6782, NM(1225), SITE(209060)), TX(2385)))}; invoke(t307764, NM(2), SITE(209061), t307765, uint32_t(3)); }); });
}
Value t_124568 = element(v_124565, get(ix_124566, NM(174), SITE(209062))); Value k_124569 = element(v_124565, get(ix_124566, NM(1992), SITE(209063))); double goal_124570 = (less(get(G.U_21, NM(152), SITE(209064)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124568, get(G.trip3_7186, NM(174), SITE(209065)), 0)) {
(void)({ const double t307766 = 0.0; set(G.trip3_7186, NM(1241), Value(t307766), SITE(209066)); t307766; });
}
if (less(k_124569, Value(1.0), 0)) {
{
(void)({ const double t307767 = 0.0; set(G.trip3_7186, NM(1241), Value(t307767), SITE(209067)); t307767; });
(void)({ const double t307768 = 0.0; set(G.trip3_7186, NM(13), Value(t307768), SITE(209068)); t307768; });
}
} else {
{
if (!truthy(get(G.trip3_7186, NM(1241), SITE(209069)))) {
{
(void)({ const Value t307769 = t_124568; set(G.trip3_7186, NM(1241), t307769, SITE(209070)); t307769; });
(void)({ const Value t307770 = null; set(G.trip3_7186, NM(219), t307770, SITE(209071)); t307770; });
}
}
if ((looseEqual(get(G.trip3_7186, NM(219), SITE(209072)), null) && less(k_124569, Value(goal_124570), 3))) {
(void)({ Value t307776 = G.trip3_7186; ({ const double t307775 = ({ Value t307774 = (less(get(G.trip3_7186, NM(152), SITE(209077)), Value(goal_124570), 0) ? ({ Value t307773 = get(G.trip3_7186, NM(174), SITE(209073)); add(t307773, Value(({ double t307772 = ({ double t307771 = (num(t_124568) - num(get(G.trip3_7186, NM(174), SITE(209074)))); (t307771 * (goal_124570 - num(get(G.trip3_7186, NM(152), SITE(209075))))); }); (t307772 / Jmax(0.001, (num(k_124569) - num(get(G.trip3_7186, NM(152), SITE(209076)))))); }))); }) : t_124568); (num(t307774) - num(get(G.trip3_7186, NM(1241), SITE(209078)))); }); set(t307776, NM(219), Value(t307775), SITE(209079)); t307775; }); });
}
(void)({ Value t307778 = G.trip3_7186; ({ const double t307777 = Jmax(num(get(G.trip3_7186, NM(13), SITE(209080))), num(k_124569)); set(t307778, NM(13), Value(t307777), SITE(209081)); t307777; }); });
}
}
(void)({ const Value t307779 = t_124568; set(G.trip3_7186, NM(174), t307779, SITE(209082)); t307779; });
(void)({ const Value t307780 = k_124569; set(G.trip3_7186, NM(152), t307780, SITE(209083)); t307780; });
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)f443, "shadows.js:44 carLies"},
{(const void*)w482, "germanykit.js:9 path"},
{(const void*)f511, "germanykit.js:59 cover"},
{(const void*)f571, "germanydom.js:35 r4"},
{(const void*)f601, "alpsview.js:121 form2"},
{(const void*)w637, "germanyland.js:119 function"},
{(const void*)f790, "road.js:190 tops2"}, {(const void*)w790, "road.js:190 tops2"},
{(const void*)f810, "road.js:208 inside13"},
{(const void*)w859, "roadcars.js:75 function"},
{(const void*)f915, "massif.js:35 at19"},
{(const void*)w952, "figure.js:168 function"},
{(const void*)w1055, "figure.js:215 surf"},
{(const void*)f1112, "fauna.js:294 trunk3"},
{(const void*)w1170, "gallery.js:17 function"},
{(const void*)f1175, "roadside.js:23 mirrorAt"},
{(const void*)w1254, "roadstop.js:34 see"},
{(const void*)w1259, "roadstop.js:37 function"},
{(const void*)w1260, "roadstop.js:38 disc"},
{(const void*)w1261, "roadstop.js:39 text"},
{(const void*)w1291, "restplace.js:26 function"},
{(const void*)w1324, "restplace.js:66 function"},
{(const void*)f1336, "restplace.js:86 playground"},
{(const void*)w1458, "stationlocal.js:124 function"},
{(const void*)g1511, "stationlocal.js:152 function"}, {(const void*)w1511, "stationlocal.js:152 function"},
{(const void*)g1535, "stationlocal.js:173 function"}, {(const void*)w1535, "stationlocal.js:173 function"},
{(const void*)g1576, "stationwild.js:28 function"}, {(const void*)w1576, "stationwild.js:28 function"},
{(const void*)g1628, "stationwild.js:54 function"}, {(const void*)w1628, "stationwild.js:54 function"},
{(const void*)w1649, "stationwild.js:57 function"},
{(const void*)g1801, "stationmoonrest.js:40 function"}, {(const void*)w1801, "stationmoonrest.js:40 function"},
{(const void*)g1828, "stationplays.js:44 wash"}, {(const void*)w1828, "stationplays.js:44 wash"},
{(const void*)g1897, "stationmoon.js:34 function"}, {(const void*)w1897, "stationmoon.js:34 function"},
{(const void*)g1898, "stationmoon.js:34 function"}, {(const void*)w1898, "stationmoon.js:34 function"},
{(const void*)f1907, "stationway.js:13 foot"},
{(const void*)f1943, "africabeasts.js:93 leg3"},
{(const void*)w2161, "roadpaint.js:50 function"},
{(const void*)f2165, "roadpaint.js:59 light5"},
{(const void*)f2230, "roadpaint.js:108 lights"},
{(const void*)w2373, "roadview.js:491 function"},
{(const void*)f2588, "roadview.js:194 PX"}, {(const void*)w2588, "roadview.js:194 PX"},
{(const void*)w2614, "roadview.js:218 function"},
{(const void*)w2620, "roadview.js:218 get"},
{(const void*)f2710, "roadview.js:911 lay6"},
{(const void*)f2914, "nevadaland.js:168 r4"},
{(const void*)w2924, "nevadaland.js:180 function"},
{(const void*)f2936, "nevadacanyon.js:47 f3"},
{(const void*)w2956, "nevadacity.js:132 function"},
{(const void*)f3208, "asiaplaces.js:108 block4"},
{(const void*)w3269, "africaplaces.js:113 function"},
{(const void*)f3302, "floridaview.js:119 over15"}, {(const void*)w3302, "floridaview.js:119 over15"},
{(const void*)w3519, "mooncity.js:125 function"},
{(const void*)f3626, "moonsky.js:10 bent"},
{(const void*)w3627, "moonsky.js:11 before"},
{(const void*)w3674, "moonlockview.js:90 function"},
{(const void*)f3709, "moonrest.js:37 curio"}, {(const void*)w3709, "moonrest.js:37 curio"},
{(const void*)w3714, "dreamview.js:21 function"},
{(const void*)f3743, "dreamview.js:98 lattice"},
{(const void*)f3776, "japankit.js:143 h4"},
{(const void*)w3818, "japantokyo.js:51 function"},
{(const void*)f3832, "japantokyo.js:77 half6"},
{(const void*)w3889, "japantokyo.js:175 function"},
{(const void*)w3926, "japantokyo.js:233 function"},
{(const void*)f3946, "japantowns.js:29 r4"},
{(const void*)w3978, "japansights.js:56 function"},
{(const void*)f4213, "earth.js:126 on14"},
{(const void*)w4258, "gorge.js:82 function"},
{(const void*)w4486, "sites.js:342 function"},
{(const void*)f4521, "alive.js:8 under8"},
{(const void*)w4573, "form3.js:21 function"},
{(const void*)w4719, "form3.js:203 function"},
{(const void*)w4771, "houses.js:56 function"},
{(const void*)w4802, "storypeople.js:28 small9"},
{(const void*)f4853, "meet.js:17 own9"},
{(const void*)f4856, "meet.js:18 slab4"},
{(const void*)w4961, "skyline.js:14 paint"},
{(const void*)w5059, "solid.js:10 function"},
{(const void*)f5150, "solid.js:76 X_"}, {(const void*)w5150, "solid.js:76 X_"},
{(const void*)w5225, "solid.js:140 rim4"},
{(const void*)w5326, "rear.js:31 function"},
{(const void*)w5373, "crash.js:130 function"},
{(const void*)f5432, "rival.js:29 speed"},
{(const void*)f5620, "builder.js:34 start3"},
{(const void*)f5715, "careerroad.js:19 gradeOf"},
{(const void*)w5762, "career.js:75 function"},
{(const void*)w5874, "career.js:695 function"},
{(const void*)w5949, "career.js:882 function"},
{(const void*)w6001, "career.js:944 hint"},
{(const void*)f6122, "shopunder.js:24 boots"},
{(const void*)w6412, "shopshed.js:193 fx"},
{(const void*)f6417, "shopshed.js:198 x"},
{(const void*)f6513, "shopshed.js:292 ribbon"},
{(const void*)w6519, "shopshed.js:296 function"},
{(const void*)w6553, "shopacts.js:18 function"},
{(const void*)w6557, "shopacts.js:23 function"},
{(const void*)w6723, "shopbig.js:15 at"},
{(const void*)w6766, "shopfilm.js:52 function"},
{(const void*)f6827, "main.js:80 keepWear"}, {(const void*)w6827, "main.js:80 keepWear"},
{(const void*)w6861, "main.js:355 function"},
{(const void*)f6862, "main.js:360 setRule"}, {(const void*)w6862, "main.js:360 setRule"},
{(const void*)f6891, "main.js:572 lineUp"},
{(const void*)f6908, "main.js:694 hud"},
{(const void*)w6938, "shim.js:2 getItem"},
{(const void*)w6959, "units.js:24 fuel"},
{(const void*)w6991, "draw.js:92 evened"},
{(const void*)w7221, "dials2.js:159 live"},
{(const void*)w7237, "dials2.js:198 back"},
{(const void*)w7328, "dials2.js:417 max"},
{(const void*)w7334, "dials2.js:431 max"},
{(const void*)w7509, "dials.js:313 live"},
{(const void*)w7588, "dials.js:427 pos"},
{(const void*)w7593, "dials.js:433 pos"},
{(const void*)w7613, "dials.js:458 P"},
{(const void*)w7703, "clocks.js:71 on"},
{(const void*)w7714, "clocks.js:138 on"},
{(const void*)w7898, "roadshape.js:37 known"},
{(const void*)w7949, "keysigns.js:3 letter"},
{(const void*)w7999, "loads.js:22 cardboard"},
{(const void*)w8104, "traffic.js:78 back"},
{(const void*)w8122, "traffic.js:113 livery"},
{(const void*)w8141, "traffic.js:143 nose"},
{(const void*)w8144, "traffic.js:149 one"},
{(const void*)w8256, "traffic.js:360 nose"},
{(const void*)w8310, "traffic.js:467 first"},
{(const void*)w8377, "traffic.js:578 nose"},
{(const void*)w8442, "traffic.js:666 lid"},
{(const void*)w8455, "eight.js:3 n2"},
{(const void*)w8473, "eight.js:80 dash"},
{(const void*)w8643, "carart.js:1429 bezierCurveTo"},
{(const void*)w8726, "young.js:25 spoke2"},
{(const void*)w8741, "young.js:171 dash"},
{(const void*)w8811, "bikes.js:23 tyre2"},
{(const void*)w8902, "street.js:422 draw"},
{(const void*)w9075, "cars2.js:167 front"},
{(const void*)w9113, "groupc.js:13 function"},
{(const void*)w9344, "cars2.js:27 door"},
{(const void*)w9371, "blades.js:55 paneOf"},
{(const void*)w9408, "built.js:28 mirrored"},
{(const void*)w9482, "townside.js:59 high4"},
{(const void*)w9499, "townside.js:80 function"},
{(const void*)w9512, "townside.js:90 function"},
{(const void*)w9542, "many.js:27 function"},
{(const void*)w9616, "germanyview.js:86 VINES"},
{(const void*)w9708, "germanydom.js:58 r"},
{(const void*)w9754, "pumproofs.js:35 inIndia"},
{(const void*)w9806, "germanystation.js:48 function"},
{(const void*)w9970, "germanysights.js:24 gasometer"},
{(const void*)w9978, "germanysights.js:53 boxship"},
{(const void*)w10248, "europe.js:99 function"},
{(const void*)w10307, "roadfine.js:47 safari"},
{(const void*)w10384, "roaddrivers.js:70 bell"},
{(const void*)w10737, "massif.js:11 at"},
{(const void*)w10766, "roadage.js:53 function"},
{(const void*)w10867, "roadage.js:176 ageOf"},
{(const void*)w10937, "figure.js:76 cuffed"},
{(const void*)w11160, "roadyard.js:86 function"},
{(const void*)w11180, "stationroom.js:23 function"},
{(const void*)w11185, "stationroom.js:24 function"},
{(const void*)w11202, "stationroom.js:54 busy3"},
{(const void*)f11290, "roadstop.js:134 at19"},
{(const void*)g11374, "stationrest.js:30 function"}, {(const void*)w11374, "stationrest.js:30 function"},
{(const void*)w11385, "stationmoonrest.js:7 function"},
{(const void*)g11440, "stationplays.js:106 function"}, {(const void*)w11440, "stationplays.js:106 function"},
{(const void*)g11468, "stationplays.js:121 function"}, {(const void*)w11468, "stationplays.js:121 function"},
{(const void*)w11550, "stationlife.js:106 front"},
{(const void*)w11582, "stationlife.js:149 outside"},
{(const void*)w11589, "stationlife.js:156 pace"},
{(const void*)w11655, "stationlife.js:229 function"},
{(const void*)w11746, "roadsky.js:70 paraglider"},
{(const void*)w11852, "shopthings.js:1 radio"},
{(const void*)w11859, "shopthings.js:1 torquecase"},
{(const void*)w11978, "weather.js:52 seeing"},
{(const void*)w11980, "weather.js:58 constructor"},
{(const void*)w11986, "weather.js:75 kind"},
{(const void*)w12023, "weather.js:214 function"},
{(const void*)w12056, "wild.js:57 seat"},
{(const void*)w12093, "wild.js:118 pieces"},
{(const void*)w12105, "wild.js:139 function"},
{(const void*)w12129, "weatherview.js:51 sky"},
{(const void*)f12142, "weatherview.js:83 track3"},
{(const void*)f12178, "weatherview.js:161 pale2"},
{(const void*)w12203, "shopthings.js:33 g"},
{(const void*)w12206, "shopthings.js:35 shade"},
{(const void*)w12227, "shopthings.js:86 turbo"},
{(const void*)w12255, "shopthings.js:115 extinguisher"},
{(const void*)w12314, "shopwrecks.js:77 function"},
{(const void*)w12424, "light.js:10 css2"},
{(const void*)w12439, "light.js:47 function"},
{(const void*)w12488, "roadview.js:83 shore"},
{(const void*)w12515, "roadview.js:141 pine"},
{(const void*)f12523, "roadview.js:151 arm3"},
{(const void*)w12524, "roadview.js:151 function"},
{(const void*)w12541, "roadview.js:175 liveOf"},
{(const void*)w12572, "alpssights.js:39 grandhotel"},
{(const void*)f12649, "alpsvillage.js:50 h4"},
{(const void*)w12652, "alpsvillage.js:57 function"},
{(const void*)w12782, "alpslittles.js:49 function"},
{(const void*)w12791, "alpslittles.js:64 passdogs"},
{(const void*)w12822, "alps.js:65 cypress"},
{(const void*)w12829, "alps.js:80 shop"},
{(const void*)w12865, "nevadaview.js:34 prickly"},
{(const void*)w12980, "nevadaview.js:293 photo"},
{(const void*)w12998, "nevadaview.js:347 function"},
{(const void*)w13181, "nevadasights.js:53 cliffhouse"},
{(const void*)w13255, "nevadasights.js:137 minetown"},
{(const void*)w13302, "nevadalittles.js:22 function"},
{(const void*)w13376, "nevadalittles.js:121 logpile"},
{(const void*)w13549, "africaplants.js:28 reed"},
{(const void*)w13551, "africaplants.js:31 aloe"},
{(const void*)w13596, "africahouses.js:58 roofbags"},
{(const void*)w13651, "africalittles.js:54 hipponight"},
{(const void*)w13677, "africalittles.js:76 footballkids"},
{(const void*)w13679, "africalittles.js:77 charcoal"},
{(const void*)w13761, "africaview.js:58 function"},
{(const void*)w13848, "africamarket.js:17 function"},
{(const void*)w13960, "asiaview.js:65 bamboo"},
{(const void*)w13965, "asiaview.js:65 reed"},
{(const void*)w14086, "asiaview.js:410 lantern"},
{(const void*)w14110, "asiaplaces.js:16 toddy"},
{(const void*)f14153, "asiaplaces.js:182 gable"},
{(const void*)w14156, "asiaplaces.js:185 function"},
{(const void*)w14258, "africaplaces.js:138 ropebridge"},
{(const void*)w14362, "africa.js:29 sand2"},
{(const void*)w14400, "africa.js:148 species"},
{(const void*)w14516, "asia.js:59 species"},
{(const void*)w14523, "asia.js:89 species"},
{(const void*)f14629, "floridaview.js:198 r4"},
{(const void*)w14751, "floridaplaces.js:36 swamp"},
{(const void*)w14753, "floridaplaces.js:38 slough"},
{(const void*)w14782, "floridaplaces.js:163 cigarworks"},
{(const void*)w14830, "floridaplaces.js:209 function"},
{(const void*)w14910, "floridaplaces.js:300 B6"},
{(const void*)w14940, "floridacity.js:52 function"},
{(const void*)w14954, "florida.js:16 glades"},
{(const void*)w15058, "moonstamp.js:13 ink"},
{(const void*)w15244, "mooncity.js:127 still6"},
{(const void*)w15324, "moonlockview.js:118 paint"},
{(const void*)w15336, "moonsights.js:8 farcity"},
{(const void*)w15345, "moonsights.js:18 cliffhomes"},
{(const void*)f15349, "moonsights.js:25 x"},
{(const void*)w15370, "moonstation.js:34 rock"},
{(const void*)f15376, "moonstation.js:62 H7"}, {(const void*)w15376, "moonstation.js:62 H7"},
{(const void*)w15500, "japankit.js:16 ginkgo"},
{(const void*)w15512, "japankit.js:20 function"},
{(const void*)w15523, "japankit.js:50 function"},
{(const void*)w15551, "japankit.js:98 function"},
{(const void*)w15602, "japantokyo.js:117 pencil"},
{(const void*)w15695, "japanplaces.js:47 bamboogrove"},
{(const void*)w15813, "japanlittles.js:85 vendrow"},
{(const void*)w15894, "japancars.js:41 function"},
{(const void*)w15947, "japan.js:73 species"},
{(const void*)f15978, "track.js:44 f3"},
{(const void*)w15980, "track.js:48 aside"},
{(const void*)w15999, "stamps.js:11 function"},
{(const void*)w16156, "roofs.js:97 onEnd"},
{(const void*)w16160, "roofs.js:112 function"},
{(const void*)f16329, "sites.js:137 each4"},
{(const void*)w16355, "sites.js:157 reeds"},
{(const void*)w16361, "sites.js:171 build"},
{(const void*)w16521, "moon.js:56 add11"},
{(const void*)w16659, "moon.js:157 function"},
{(const void*)w16667, "moon.js:158 function"},
{(const void*)w16711, "moon.js:182 free"},
{(const void*)w16729, "moon.js:214 function"},
{(const void*)w16761, "form3.js:8 span5"},
{(const void*)w16854, "loose.js:40 constructor"},
{(const void*)w16999, "scene.js:175 lot"},
{(const void*)w17278, "sky.js:12 paint"},
{(const void*)w17299, "sky.js:73 function"},
{(const void*)f17301, "sky.js:74 cut3"},
{(const void*)w17314, "pen.js:24 _"},
{(const void*)w17351, "solid.js:165 norm2"},
{(const void*)w17465, "mirror.js:23 clear"},
{(const void*)w17532, "moonview.js:51 waits"},
{(const void*)w17561, "folk.js:7 drop"},
{(const void*)w17563, "folk.js:14 pools"},
{(const void*)f17589, "sunmap.js:22 at19"},
{(const void*)w17639, "others.js:70 function"},
{(const void*)w17696, "view.js:18 function"},
{(const void*)w17870, "glass.js:50 land"},
{(const void*)w17907, "heat.js:6 paper"},
{(const void*)w18060, "scene.js:600 seam"},
{(const void*)w18234, "carbook.js:16 base8"},
{(const void*)w18339, "rival.js:3 at15"},
{(const void*)w18373, "link.js:32 at"},
{(const void*)w18505, "evening.js:35 end"},
{(const void*)w18517, "evening.js:65 field"},
{(const void*)w18529, "evening.js:115 slip"},
{(const void*)w18650, "surroundlife.js:14 function"},
{(const void*)w18707, "surroundlife.js:73 function"},
{(const void*)w18759, "surroundlife.js:128 function"},
{(const void*)w18824, "surroundlife.js:197 function"},
{(const void*)w18889, "surround.js:54 function"},
{(const void*)w18911, "surround.js:77 function"},
{(const void*)w18958, "surround.js:126 function"},
{(const void*)w19031, "surround.js:198 step"},
{(const void*)w19225, "radio.js:46 stop"},
{(const void*)w19252, "announcer.js:47 function"},
{(const void*)w19315, "announcer.js:103 function"},
{(const void*)w19339, "announcer.js:122 figures"},
{(const void*)w19344, "announcer.js:128 function"},
{(const void*)w19357, "stage.js:41 helps"},
{(const void*)w19372, "stage.js:75 function"},
{(const void*)w19450, "venue.js:64 dry"},
{(const void*)w19479, "venue.js:109 function"},
{(const void*)w19670, "reins.js:34 ashore"},
{(const void*)w19700, "offroad.js:10 constructor"},
{(const void*)w19731, "tour.js:27 function"},
{(const void*)w19811, "tour.js:221 board"},
{(const void*)w19820, "tour.js:241 function"},
{(const void*)w19857, "tour.js:296 function"},
{(const void*)w19867, "tour.js:309 function"},
{(const void*)w20038, "fed.js:23 take"},
{(const void*)w20045, "fed.js:46 wake"},
{(const void*)w20086, "yearday.js:3 seasonOf"},
{(const void*)w20132, "story.js:92 ask"},
{(const void*)w20167, "story.js:150 log"},
{(const void*)w20181, "story.js:179 log"},
{(const void*)w20256, "story.js:307 log"},
{(const void*)w20270, "story.js:333 then"},
{(const void*)w20299, "story.js:376 with"},
{(const void*)w20386, "roadwords.js:32 ok"},
{(const void*)w20420, "career.js:83 by2"},
{(const void*)w20516, "career.js:317 dealer"},
{(const void*)w20547, "career.js:409 function"},
{(const void*)w20607, "career.js:496 title"},
{(const void*)w20608, "career.js:496 text"},
{(const void*)w20611, "career.js:497 text"},
{(const void*)w20806, "career.js:889 southern"},
{(const void*)w20866, "career.js:1001 function"},
{(const void*)w20920, "career.js:1028 function"},
{(const void*)w20985, "career.js:1073 hold"},
{(const void*)w21081, "shoprudy.js:58 dying"},
{(const void*)w21195, "shopway.js:26 at"},
{(const void*)w21374, "shopollie.js:183 function"},
{(const void*)w21420, "shophome.js:1 still"},
{(const void*)w21455, "shopdrive.js:60 function"},
{(const void*)w21616, "shophome.js:146 function"},
{(const void*)w21625, "shopshed.js:5 extras"},
{(const void*)w21630, "shopshed.js:36 shadesOn"},
{(const void*)w21677, "shopshed.js:87 wreck2"},
{(const void*)w21710, "shopshed.js:114 play"},
{(const void*)w21711, "shopshed.js:114 play"},
{(const void*)w21787, "shoplife.js:16 long2"},
{(const void*)w21851, "shoplife.js:36 function"},
{(const void*)w21925, "shopvoice.js:34 gain"},
{(const void*)w21979, "shopsound.js:46 function"},
{(const void*)w22215, "shopbig.js:57 function"},
{(const void*)f22418, "firstevening.js:140 wob"},
{(const void*)w22421, "firstevening.js:145 clock"},
{(const void*)w22489, "tin.js:39 constructor"},
{(const void*)w22522, "tin.js:95 slips"},
{(const void*)w22560, "lastweek.js:52 function"},
{(const void*)w22668, "weekcard.js:111 function"},
{(const void*)w22730, "weekcard.js:150 live"},
{(const void*)w22744, "weekcard.js:158 function"},
{(const void*)w22773, "weekcard.js:181 back"},
{(const void*)w22936, "storyart.js:103 tower"},
{(const void*)w22970, "storyart.js:122 wetpits"},
{(const void*)w23087, "storyart.js:186 finger"},
{(const void*)w23113, "storyart.js:193 live"},
{(const void*)w23394, "roadcards.js:79 live"},
{(const void*)w23422, "roadcards.js:100 champ"},
{(const void*)w23443, "roadcards.js:114 bake"},
{(const void*)w23447, "roadcards.js:119 function"},
{(const void*)w23475, "careerview.js:72 done"},
{(const void*)w23493, "careerview.js:99 function"},
{(const void*)w23522, "careerview.js:143 purse"},
{(const void*)w23605, "careerview.js:216 function"},
{(const void*)w23614, "careerview.js:230 function"},
{(const void*)w23729, "main.js:112 best"},
{(const void*)w24110, "main.js:547 damage"},
{(const void*)w24132, "main.js:552 runs"},
{(const void*)w24195, "main.js:620 function"},
{(const void*)w24225, "main.js:633 function"},
{(const void*)w24270, "main.js:672 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
