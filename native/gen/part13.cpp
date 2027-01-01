#include "game.hpp"
// straight 9483
Value f42(Value l_8939, double t_8940) { 
double far8_8941 = 0.0; double at19_8942 = 0.0;
{ double i_8945 = 1.0;
for (; ({ double t562 = i_8945; less(Value(t562), lengthOf(l_8939, SITE(266)), 0); }); (i_8945 = (i_8945 + 1.0))) {
{
double d_8946 = ({ double t565 = Jpow(({ Value t563 = element(element(l_8939, i_8945), 0.0); (num(t563) - num(element(element(l_8939, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_8939, i_8945), 1.0); (num(t564) - num(element(element(l_8939, 0.0), 1.0))); }), 2.0)); });
if ((d_8946 > far8_8941)) {
{
(void)(far8_8941 = d_8946);
(void)(at19_8942 = i_8945);
}
}
}
} }
Value keep4_8943 = ({ const Value t566[] = {lengthOf(l_8939, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_8944 = listed({listed({Value(0.0), Value(at19_8942)}), listed({Value(at19_8942), lengthOf(l_8939, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_8943, Value(at19_8942), Value(t567)); t567; }); put(keep4_8943, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_8944, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_8944; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_8947 = element(t570, 0.0); Value b_8948 = element(t570, 1.0); Value P15_8949 = element(l_8939, a2_8947); Value Q6_8950 = element(l_8939, Jmod(num(b_8948), num(lengthOf(l_8939, SITE(272))))); double dx_8951 = ({ Value t571 = element(Q6_8950, 0.0); (num(t571) - num(element(P15_8949, 0.0))); }); double dy_8952 = ({ Value t572 = element(Q6_8950, 1.0); (num(t572) - num(element(P15_8949, 1.0))); }); double n3_8953 = ({ const double t573 = Jhypot(dx_8951, dy_8952); truthy(t573) ? t573 : 1.0; });
double m3_8954 = t_8940; Value k_8955 = Value((-1.0));
{ Value i_8956 = add(a2_8947, Value(1.0));
for (; less(i_8956, b_8948, 0); (i_8956 = Value((num(i_8956) + 1.0)))) {
{
double d_8957 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_8939, i_8956), 0.0); (num(t575) - num(element(P15_8949, 0.0))); }) * dy_8952); (t577 - (({ Value t576 = element(element(l_8939, i_8956), 1.0); (num(t576) - num(element(P15_8949, 1.0))); }) * dx_8951)); })) / n3_8953);
if ((d_8957 > m3_8954)) {
{
(void)(m3_8954 = d_8957);
(void)(k_8955 = i_8956);
}
}
}
} }
if (less(k_8955, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_8943, k_8955, Value(t578)); t578; });
(void)({ const Value t579 = todo_8944; ({ const Value t580[] = {listed({a2_8947, k_8955}), listed({k_8955, b_8948})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_8939; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_8943}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// function 9623
Value w51(const Call& c) { (void)c;   const Value seed2_9001 = c.fn->held_()[0]; const Value id_9002 = c.fn->held_()[1]; const Value top3_8997 = c.fn->held_()[2]; const Value L5_9003 = c.fn->held_()[3]; const Value out10_9005 = c.fn->held_()[4]; const Value land2_8998 = c.fn->held_()[5];  Value q2_9008 = c[0]; Value i_9009 = c[1]; 
Value end2_9011 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_8997, add(i_9009, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9003; });
if (((!equal(get(q2_9008, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9008, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9008, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9005; ({ const Value t662[] = {q2_9008}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9012 = (equal(get(q2_9008, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land2_8998, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land2_8998, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land2_8998, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land2_8998, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9008, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9013 = f52(0.0, seed2_9001, id_9002, i_9009); Value made5_9014 = (equal(get(q2_9008, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9012); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9016 = element(t665, 0.0); Value p_9017 = element(t665, 1.0);
if (less((u_9013 = Value((num(u_9013) - num(p_9017)))), Value(0.0), 0)) {
{
(void)(made5_9014 = k_9016);
break;
}
}
}
(void)({ const Value t666 = out10_9005; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9008); t668->put(NM(93), made5_9014); t668->put(NM(92), ({ Value t669 = get(q2_9008, NM(92), SITE(322)); add(t669, Value((equal(made5_9014, TX(46)) ? 0.15 : (equal(made5_9014, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9008, NM(91), SITE(324)), TX(43))) {
{ Value x_9018 = ({ Value t671 = add(get(q2_9008, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9001, id_9002, i_9009))))); }); double k_9019 = 0.0;
for (; ({ Value t672 = x_9018; less(t672, Value((num(end2_9011) - 900.0)), 0); }); (k_9019 = (k_9019 + 1.0))) {
{
double len3_9020 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9019)), seed2_9001, id_9002, i_9009))));
if (less(f52((11.0 + (2.0 * k_9019)), seed2_9001, id_9002, i_9009), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9005; ({ const Value t674[] = {made(SHAPE(5), {x_9018, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9018, Value(len3_9020))); copyInto(t675, q2_9008); t675->put(NM(7), add(x_9018, Value(len3_9020))); t675->put(NM(93), made5_9014); t675->put(NM(92), get(q2_9008, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9018 = ({ Value t676 = x_9018; add(t676, Value(((len3_9020 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9019)), seed2_9001, id_9002, i_9009)))))); }));
}
} }
}
return undefined;
}
// podend 15652
Value f144(Value P15_9540) { Globals& G = *now_; 
Value d_9541 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9540, d_9541, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9540; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9540; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9540; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// function 19409
Value w173(const Call& c) { (void)c;   const Value key7_9763 = c.fn->held_()[0];  Value q2_9768 = c[0]; 
return Value(equal(get(q2_9768, NM(221), SITE(1075)), key7_9763));
}
// pose 19702
Value f185(Value s2_9949) { Globals& G = *now_; 
Value B14_9950 = G.BODY_624; double L5_9951 = ({ Value t2676 = get(s2_9949, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_9952 = listed({element(get(s2_9949, NM(246), SITE(1200)), 0.0), element(get(s2_9949, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_9953 = listed({Value(std::sin(L5_9951)), Value(std::cos(L5_9951)), Value(0.0)}); Value C7_9954 = ({ const Value t2677[] = {H7_9952, up6_9953, get(B14_9950, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_9955 = ({ Value t2679 = ({ const Value t2678 = get(s2_9949, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_9949, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_9956 = ({ const Value t2680[] = {C7_9954, listed({Value(std::sin(nk2_9955)), Value(std::cos(nk2_9955)), Value(0.0)}), get(B14_9950, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_9957 = ({ const Value t2681 = get(s2_9949, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_9958 = ({ const Value t2682 = get(s2_9949, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_9959 = ({ Value t2684 = ({ const Value t2683 = get(s2_9949, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_9960 = listed({Value(std::cos(f3_9959)), Value(std::sin(f3_9959)), Value(0.0)}); Value fu_9961 = listed({Value((-std::sin(f3_9959))), Value(std::cos(f3_9959)), Value(0.0)});
Value arms_9962 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_9954, s2_9949, B14_9950, out10_9957}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_9963 = ((!truthy(get(s2_9949, NM(252), SITE(1211))) && !truthy(get(s2_9949, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_9949, al_9960, B14_9950, fu_9961, H7_9952, kn_9958}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_9952, up6_9953, C7_9954, head6_9956, Value(({ Value t2690 = ({ const Value t2689 = get(s2_9949, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_9949, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_9962, legs_9963, s2_9949});
}
// function 24057
Value w302(const Call& c) { (void)c;     Value h4_10783 = c[0]; 
return h4_10783;
}
// ellipse 39525
Value w468(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11748 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1];  Value x_11823 = c[0]; Value y_11824 = c[1]; Value r4_11825 = c[2]; Value s2_11826 = c[3]; Value t_11827 = c[4]; Value a2_11828 = c[5]; Value b_11829 = c[6]; Value q2_11830 = c[7]; 
(void)({ const Value t6667 = get(get(NEW_11748->v, NM(324), SITE(4171)), NM(220), SITE(4172)); ({ const Value t6668[] = {self, x_11823, y_11824, r4_11825, s2_11826, t_11827, a2_11828, b_11829, q2_11830}; invoke(t6667, NM(516), SITE(4173), t6668, uint32_t(9)); }); });
(void)({ const Value t6669 = get(own9_11737, NM(324), SITE(4174)); ({ const Value t6670[] = {self, x_11823, y_11824, r4_11825, s2_11826, t_11827, a2_11828, b_11829, q2_11830}; invoke(t6669, NM(516), SITE(4175), t6670, uint32_t(9)); }); });
return undefined;
}
// lines 39649
Value w485(const Call& c) { (void)c;   const Value ink2_11884 = c.fn->held_()[0]; const double w0_11888 = num(c.fn->held_()[1]); const Value c2_11875 = c.fn->held_()[2]; const Value X_11886 = c.fn->held_()[3]; const Value Y_11887 = c.fn->held_()[4]; const Value col_11891 = c.fn->held_()[5]; const Value x_11882 = c.fn->held_()[6]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11880 = num(c.fn->held_()[8]); const Value dir_11881 = c.fn->held_()[9]; const double y_11883 = num(c.fn->held_()[10]); const Value mat5_11885 = c.fn->held_()[11];  Value l_11910 = c[0]; Value t6746 = c[1]; if (t6746.undef()) t6746 = ink2_11884; Value q2_11911 = t6746; Value t6747 = c[2]; if (t6747.undef()) t6747 = Value(w0_11888); Value w_11912 = t6747; 
(void)({ const Value t6748 = c2_11875; invoke(t6748, NM(119), SITE(4224), nullptr, uint32_t(0)); });
for (Walk t6749(l_11910); t6749.next();) { Value p_11913 = t6749.now();
{ double i_11914 = 0.0;
for (; ({ double t6751 = i_11914; less(Value(t6751), lengthOf(p_11913, SITE(4225)), 0); }); (i_11914 = (i_11914 + 1.0))) {
(void)({ const Value t6752 = c2_11875; const Value t6753 = element(t6752, (truthy(i_11914) ? TX(257) : TX(258))); ({ const Value t6754[] = {f478(element(element(p_11913, i_11914), 0.0), x_11882, ox_11892, m3_11880, dir_11881), Value(f479(element(element(p_11913, i_11914), 1.0), y_11883, m3_11880))}; call(t6753, t6752, t6754, uint32_t(2)); }); });
} }
}
(void)({ const Value t6755 = f480(q2_11911, mat5_11885); set(c2_11875, NM(289), t6755, SITE(4226)); t6755; });
(void)({ const Value t6756 = w_11912; set(c2_11875, NM(290), t6756, SITE(4227)); t6756; });
(void)({ const Value t6757 = c2_11875; invoke(t6757, NM(291), SITE(4228), nullptr, uint32_t(0)); });
return undefined;
}
// function 40400
Value w535(const Call& c) { (void)c;   const Value c2_12324 = c.fn->held_()[0];  Value p_12409 = c[0]; Value i_12410 = c[1]; 
return ({ const Value t7729 = c2_12324; const Value t7730 = element(t7729, (truthy(i_12410) ? TX(257) : TX(258))); ({ const Value t7731[] = {element(p_12409, 2.0), element(p_12409, 3.0)}; call(t7730, t7729, t7731, uint32_t(2)); }); });
}
// chalet 42682
Value f583(Value K2_12791, Value x_12792, Value y_12793, Value m3_12794, Value o_12795) { Globals& G = *now_; 
const Value t8496 = K2_12791; needObject(t8496); Value c2_12796 = get(t8496, NM(186), SITE(5302)); Value css12_12797 = get(t8496, NM(555), SITE(5303)); Value mixc18_12798 = get(t8496, NM(556), SITE(5304)); Value L5_12799 = get(t8496, NM(207), SITE(5305)); Value mat5_12801 = ({ const Value t8498 = get(o_12795, NM(559), SITE(5306)); truthy(t8498) ? t8498 : ({ const Value t8497[] = {K2_12791}; call(G.near2_1345, undefined, t8497, uint32_t(1)); }); }); Value w_12802 = ({ const Value t8499 = get(o_12795, NM(4), SITE(5307)); truthy(t8499) ? t8499 : Value(10.0); }); Value fl_12803 = ({ const Value t8500 = get(o_12795, NM(577), SITE(5308)); truthy(t8500) ? t8500 : Value(1.0); }); Value front7_12804 = ({ const Value t8501 = get(o_12795, NM(149), SITE(5309)); !t8501.none() ? t8501 : Value(less(f584(1.0, o_12795), Value(0.6), 0)); }); bool all6_12805 = less(m3_12794, Value(3.2), 1); Value wood5_12806 = ({ Value t8502 = G.WOOD_1341; element(t8502, double(i32((num(f584(2.0, o_12795)) * 4.0)) | i32(0.0))); }); Value plaster_12807 = ({ Value t8503 = G.PLASTER2_1342; element(t8503, double(i32((num(f584(3.0, o_12795)) * 4.0)) | i32(0.0))); }); double H1_12808 = ((!truthy(get(o_12795, NM(636), SITE(5310))) && less(f584(4.0, o_12795), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12809 = (H1_12808 + (num(fl_12803) * 2.55)); double ov5_12810 = (truthy(front7_12804) ? 1.15 : 0.9); double rise_12811 = (truthy(front7_12804) ? (num(w_12802) * (0.21 + (0.04 * num(f584(5.0, o_12795))))) : (2.3 + (0.6 * num(f584(5.0, o_12795))))); Value white2_12814 = get(K2_12791, NM(613), SITE(5311)); Value ink2_12815 = ({ const Value t8504 = get(o_12795, NM(190), SITE(5312)); truthy(t8504) ? t8504 : get(K2_12791, NM(190), SITE(5313)); });
(void)({ const Value t8505 = ink2_12815; set(c2_12796, NM(289), t8505, SITE(5314)); t8505; });
(void)({ const double t8506 = (less(m3_12794, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12796, NM(290), Value(t8506), SITE(5315)); t8506; });
(void)({ const Value t8507 = TX(225); set(c2_12796, NM(303), t8507, SITE(5316)); t8507; });
(void)({ Value t8509 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12808)}), listed({w_12802, Value(H1_12808)}), listed({w_12802, Value((-0.3))})}); f587(t8509, ({ const Value t8508[] = {plaster_12807}; call(mat5_12801, undefined, t8508, uint32_t(1)); }), undefined, c2_12796, x_12792, m3_12794, y_12793); });
if (truthy(front7_12804)) {
(void)({ Value t8511 = listed({listed({Value(0.0), Value(H1_12808)}), listed({Value(0.0), Value(H7_12809)}), listed({Value((num(w_12802) / 2.0)), Value((H7_12809 + (rise_12811 * 1.02)))}), listed({w_12802, Value(H7_12809)}), listed({w_12802, Value(H1_12808)})}); f587(t8511, ({ const Value t8510[] = {wood5_12806}; call(mat5_12801, undefined, t8510, uint32_t(1)); }), undefined, c2_12796, x_12792, m3_12794, y_12793); });
} else {
(void)({ Value t8513 = listed({listed({Value(0.0), Value(H1_12808)}), listed({Value(0.0), Value(H7_12809)}), listed({w_12802, Value(H7_12809)}), listed({w_12802, Value(H1_12808)})}); f587(t8513, ({ const Value t8512[] = {wood5_12806}; call(mat5_12801, undefined, t8512, uint32_t(1)); }), undefined, c2_12796, x_12792, m3_12794, y_12793); });
}
if (all6_12805) {
{
(void)({ const Value t8518 = ({ const Value t8514[] = {({ const Value t8515[] = {({ const Value t8516 = L5_12799; ({ const Value t8517[] = {wood5_12806}; invoke(t8516, NM(193), SITE(5317), t8517, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12798, undefined, t8515, uint32_t(3)); }), Value(0.5)}; call(css12_12797, undefined, t8514, uint32_t(2)); }); set(c2_12796, NM(289), t8518, SITE(5318)); t8518; });
(void)({ const double t8519 = 0.6; set(c2_12796, NM(290), Value(t8519), SITE(5319)); t8519; });
(void)({ const Value t8520 = c2_12796; invoke(t8520, NM(119), SITE(5320), nullptr, uint32_t(0)); });
{ double b_12835 = (H1_12808 + 0.42);
for (; (b_12835 < H7_12809); (void)(b_12835 = (b_12835 + 0.42))) {
{
(void)({ const Value t8522 = c2_12796; ({ const Value t8523[] = {f585(Value(0.0), x_12792, m3_12794), Value(f586(Value(b_12835), y_12793, m3_12794))}; invoke(t8522, NM(326), SITE(5321), t8523, uint32_t(2)); }); });
(void)({ const Value t8524 = c2_12796; ({ const Value t8525[] = {f585(w_12802, x_12792, m3_12794), Value(f586(Value(b_12835), y_12793, m3_12794))}; invoke(t8524, NM(276), SITE(5322), t8525, uint32_t(2)); }); });
}
} }
(void)({ const Value t8526 = c2_12796; invoke(t8526, NM(291), SITE(5323), nullptr, uint32_t(0)); });
(void)({ const Value t8527 = ink2_12815; set(c2_12796, NM(289), t8527, SITE(5324)); t8527; });
}
}
double nw_12817 = Jmax(1.0, Jround((num(w_12802) / 2.5))); Value pane10_12818 = ({ const Value t8528[] = {({ const Value t8529 = L5_12799; ({ const Value t8530[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8529, NM(193), SITE(5325), t8530, uint32_t(1)); }); }), get(L5_12799, NM(104), SITE(5326)), Value(0.3)}; call(mixc18_12798, undefined, t8528, uint32_t(3)); }); Value shut3_12819 = ({ const Value t8531[] = {(less(f584(6.0, o_12795), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12801, undefined, t8531, uint32_t(1)); }); Value hung3_12820 = Value(array());
if (less(m3_12794, Value(0.9), 1)) {
{ double f3_12836 = 0.0;
for (; less(Value(f3_12836), fl_12803, 2); (f3_12836 = (f3_12836 + 1.0))) {
{
double b_12837 = (truthy(f3_12836) ? ((H1_12808 + ((f3_12836 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12836) && (H1_12808 < 2.0))) {
continue;
}
{ double e_12838 = 0.0;
for (; (e_12838 < nw_12817); (e_12838 = (e_12838 + 1.0))) {
{
double a2_12839 = (((num(w_12802) * (e_12838 + 0.5)) / nw_12817) - 0.45); Value on14_12840 = ({ const Value t8534 = L5_12799; ({ const Value t8535[] = {({ const Value t8536[] = {get(o_12795, NM(492), SITE(5327)), Value((20.0 + f3_12836)), Value(e_12838)}; call(G.hash_268, undefined, t8536, uint32_t(3)); }), ({ const Value t8537[] = {get(o_12795, NM(492), SITE(5328)), Value((30.0 + f3_12836)), Value(e_12838)}; call(G.hash_268, undefined, t8537, uint32_t(3)); })}; invoke(t8534, NM(154), SITE(5329), t8535, uint32_t(2)); }); });
if ((((f3_12836 == ((H1_12808 < 2.0) ? 1.0 : 0.0)) && (e_12838 == double(i32(nw_12817) >> (u32(1.0) & 31)))) && all6_12805)) {
{
double b1_12841 = ((H1_12808 < 2.0) ? H1_12808 : 0.0);
if (truthy(b1_12841)) {
{
(void)({ const Value t8539 = ({ const Value t8538[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12801, undefined, t8538, uint32_t(1)); }); set(c2_12796, NM(27), t8539, SITE(5330)); t8539; });
(void)({ const Value t8540 = c2_12796; ({ const Value t8541[] = {f585(Value((a2_12839 - 0.3)), x_12792, m3_12794), Value(f586(Value(0.35), y_12793, m3_12794)), Value((1.55 * num(m3_12794))), Value((0.35 * num(m3_12794)))}; invoke(t8540, NM(46), SITE(5331), t8541, uint32_t(4)); }); });
(void)({ const Value t8542 = c2_12796; ({ const Value t8543[] = {f585(Value((a2_12839 - 0.1)), x_12792, m3_12794), Value(f586(Value(b1_12841), y_12793, m3_12794)), Value((1.15 * num(m3_12794))), Value(((b1_12841 - 0.3) * num(m3_12794)))}; invoke(t8542, NM(46), SITE(5332), t8543, uint32_t(4)); }); });
}
}
(void)({ const Value t8545 = ({ const Value t8544[] = {((H1_12808 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12801, undefined, t8544, uint32_t(1)); }); set(c2_12796, NM(27), t8545, SITE(5333)); t8545; });
(void)({ const Value t8546 = c2_12796; ({ const Value t8547[] = {f585(Value(a2_12839), x_12792, m3_12794), Value(f586(Value((b1_12841 + 2.0)), y_12793, m3_12794)), Value((0.95 * num(m3_12794))), Value((2.0 * num(m3_12794)))}; invoke(t8546, NM(46), SITE(5334), t8547, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8550 = ({ const Value t8548[] = {({ const Value t8549[] = {pane10_12818, G.WARM7_1340, Value((0.92 * num(on14_12840)))}; call(mixc18_12798, undefined, t8549, uint32_t(3)); })}; call(css12_12797, undefined, t8548, uint32_t(1)); }); set(c2_12796, NM(27), t8550, SITE(5335)); t8550; });
(void)({ const Value t8551 = c2_12796; ({ const Value t8552[] = {f585(Value(a2_12839), x_12792, m3_12794), Value(f586(Value((b_12837 + 1.05)), y_12793, m3_12794)), Value(Jmax(1.0, (0.9 * num(m3_12794)))), Value(Jmax(1.1, (1.05 * num(m3_12794))))}; invoke(t8551, NM(46), SITE(5336), t8552, uint32_t(4)); }); });
if (all6_12805) {
(void)({ const Value t8553 = hung3_12820; ({ const Value t8554[] = {f585(Value(a2_12839), x_12792, m3_12794), Value(f586(Value((b_12837 + 1.05)), y_12793, m3_12794))}; invoke(t8553, NM(2), SITE(5337), t8554, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12820, SITE(5338)))) {
{
(void)({ const Value t8555 = c2_12796; invoke(t8555, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double e_12842 = 0.0;
for (; ({ double t8557 = e_12842; less(Value(t8557), lengthOf(hung3_12820, SITE(5340)), 0); }); (void)(e_12842 = (e_12842 + 2.0))) {
{
(void)({ const Value t8558 = c2_12796; ({ const Value t8559[] = {Value(({ Value t8560 = element(hung3_12820, e_12842); (num(t8560) - (0.42 * num(m3_12794))); })), element(hung3_12820, (e_12842 + 1.0)), Value((0.36 * num(m3_12794))), Value((1.05 * num(m3_12794)))}; invoke(t8558, NM(120), SITE(5341), t8559, uint32_t(4)); }); });
(void)({ const Value t8561 = c2_12796; ({ const Value t8562[] = {({ Value t8563 = element(hung3_12820, e_12842); add(t8563, Value((0.96 * num(m3_12794)))); }), element(hung3_12820, (e_12842 + 1.0)), Value((0.36 * num(m3_12794))), Value((1.05 * num(m3_12794)))}; invoke(t8561, NM(120), SITE(5342), t8562, uint32_t(4)); }); });
}
} }
(void)({ const Value t8564 = shut3_12819; set(c2_12796, NM(27), t8564, SITE(5343)); t8564; });
(void)({ const Value t8565 = c2_12796; invoke(t8565, NM(204), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8566 = c2_12796; invoke(t8566, NM(119), SITE(5345), nullptr, uint32_t(0)); });
{ double e_12843 = 0.0;
for (; ({ double t8568 = e_12843; less(Value(t8568), lengthOf(hung3_12820, SITE(5346)), 0); }); (void)(e_12843 = (e_12843 + 2.0))) {
(void)({ const Value t8569 = c2_12796; ({ const Value t8570[] = {element(hung3_12820, e_12843), element(hung3_12820, (e_12843 + 1.0)), Value((0.9 * num(m3_12794))), Value((1.05 * num(m3_12794)))}; invoke(t8569, NM(120), SITE(5347), t8570, uint32_t(4)); }); });
} }
(void)({ const double t8571 = 0.7; set(c2_12796, NM(290), Value(t8571), SITE(5348)); t8571; });
(void)({ const Value t8572 = c2_12796; invoke(t8572, NM(291), SITE(5349), nullptr, uint32_t(0)); });
}
}
if ((all6_12805 || less(m3_12794, Value(1.6), 1))) {
{
{ double f3_12844 = ((H1_12808 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12844), fl_12803, 2); (f3_12844 = (f3_12844 + 1.0))) {
if (({ Value t8575 = ({ const Value t8574[] = {get(o_12795, NM(492), SITE(5350)), Value(40.0), Value(f3_12844)}; call(G.hash_268, undefined, t8574, uint32_t(3)); }); less(t8575, Value((truthy(front7_12804) ? 0.9 : 0.5)), 0); })) {
{
double b_12845 = ((H1_12808 + ((f3_12844 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8577 = ({ const Value t8576[] = {listed({Value((num(element(wood5_12806, 0.0)) * 0.8)), Value((num(element(wood5_12806, 1.0)) * 0.78)), Value((num(element(wood5_12806, 2.0)) * 0.76))})}; call(mat5_12801, undefined, t8576, uint32_t(1)); }); set(c2_12796, NM(27), t8577, SITE(5351)); t8577; });
(void)({ const Value t8578 = c2_12796; ({ const Value t8579[] = {f585(Value((-0.35)), x_12792, m3_12794), Value(f586(Value((b_12845 + 0.82)), y_12793, m3_12794)), Value((num(add(w_12802, Value(0.7))) * num(m3_12794))), Value((0.82 * num(m3_12794)))}; invoke(t8578, NM(46), SITE(5352), t8579, uint32_t(4)); }); });
if (all6_12805) {
{
(void)({ const double t8580 = 0.8; set(c2_12796, NM(290), Value(t8580), SITE(5353)); t8580; });
(void)({ const Value t8581 = c2_12796; ({ const Value t8582[] = {f585(Value((-0.35)), x_12792, m3_12794), Value(f586(Value((b_12845 + 0.82)), y_12793, m3_12794)), Value((num(add(w_12802, Value(0.7))) * num(m3_12794))), Value((0.82 * num(m3_12794)))}; invoke(t8581, NM(637), SITE(5354), t8582, uint32_t(4)); }); });
}
}
if ((less(white2_12814, Value(0.3), 0) && less(get(L5_12799, NM(576), SITE(5355)), Value(0.1), 1))) {
{
double s2_12846 = 0.34;
(void)({ const Value t8585 = ({ const Value t8583[] = {({ Value t8584 = G.FLOWER_1344; element(t8584, double(i32((num(f584(7.0, o_12795)) * 3.0)) | i32(0.0))); })}; call(mat5_12801, undefined, t8583, uint32_t(1)); }); set(c2_12796, NM(27), t8585, SITE(5356)); t8585; });
(void)({ const Value t8586 = c2_12796; invoke(t8586, NM(119), SITE(5357), nullptr, uint32_t(0)); });
{ double a2_12847 = (-0.2);
for (; ({ double t8588 = a2_12847; less(Value(t8588), add(w_12802, Value(0.2)), 0); }); (void)(a2_12847 = (a2_12847 + s2_12846))) {
if (less(({ const Value t8589[] = {get(o_12795, NM(492), SITE(5358)), Value(double(i32((a2_12847 * 10.0)) | i32(0.0))), Value(f3_12844)}; call(G.hash_268, undefined, t8589, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12848 = Jmax(0.6, (0.16 * num(m3_12794)));
(void)({ const Value t8590 = c2_12796; ({ const Value t8591[] = {add(f585(Value(a2_12847), x_12792, m3_12794), Value(R6_12848)), Value(f586(Value((b_12845 + 0.92)), y_12793, m3_12794))}; invoke(t8590, NM(326), SITE(5359), t8591, uint32_t(2)); }); });
(void)({ const Value t8592 = c2_12796; ({ const Value t8593[] = {f585(Value(a2_12847), x_12792, m3_12794), Value(f586(Value(((b_12845 + 0.92) + (0.1 * num(({ const Value t8594[] = {Value(double(i32((a2_12847 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8594, uint32_t(2)); }))))), y_12793, m3_12794)), Value(R6_12848), Value(0.0), Value(G.TAU12_1338)}; invoke(t8592, NM(275), SITE(5360), t8593, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8595 = c2_12796; invoke(t8595, NM(204), SITE(5361), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8596 = (less(m3_12794, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12796, NM(290), Value(t8596), SITE(5362)); t8596; });
Value roof6_12821 = ({ const Value t8598 = ({ const Value t8597 = get(mat5_12801, NM(575), SITE(5363)); truthy(t8597) ? t8597 : mat5_12801; }); ({ const Value t8599[] = {({ Value t8600 = G.ROOFS_1343; element(t8600, double(i32((num(f584(8.0, o_12795)) * 4.0)) | i32(0.0))); })}; call(t8598, undefined, t8599, uint32_t(1)); }); }); double th2_12822 = 0.34; double k_12823 = (rise_12811 / (num(w_12802) / 2.0));
if (truthy(front7_12804)) {
{
(void)f587(listed({listed({Value((-ov5_12810)), Value((H7_12809 - (ov5_12810 * k_12823)))}), listed({Value((num(w_12802) / 2.0)), Value((H7_12809 + rise_12811))}), listed({add(w_12802, Value(ov5_12810)), Value((H7_12809 - (ov5_12810 * k_12823)))}), listed({add(w_12802, Value(ov5_12810)), Value(((H7_12809 - (ov5_12810 * k_12823)) + th2_12822))}), listed({Value((num(w_12802) / 2.0)), Value(((H7_12809 + rise_12811) + (th2_12822 * 1.2)))}), listed({Value((-ov5_12810)), Value(((H7_12809 - (ov5_12810 * k_12823)) + th2_12822))})}), roof6_12821, undefined, c2_12796, x_12792, m3_12794, y_12793);
if (less(white2_12814, Value(0.25), 1)) {
{
double s2_12849 = (0.62 * num(white2_12814));
(void)({ Value t8604 = listed({listed({Value(((-ov5_12810) - 0.1)), Value(((H7_12809 - (ov5_12810 * k_12823)) + th2_12822))}), listed({Value((num(w_12802) / 2.0)), Value(((H7_12809 + rise_12811) + (th2_12822 * 1.2)))}), listed({add(add(w_12802, Value(ov5_12810)), Value(0.1)), Value(((H7_12809 - (ov5_12810 * k_12823)) + th2_12822))}), listed({add(add(w_12802, Value(ov5_12810)), Value(0.05)), Value((((H7_12809 - (ov5_12810 * k_12823)) + th2_12822) + (s2_12849 * 0.8)))}), listed({Value(((num(w_12802) / 2.0) + 0.5)), Value((((H7_12809 + rise_12811) + th2_12822) + s2_12849))}), listed({Value(((num(w_12802) / 2.0) - 0.5)), Value((((H7_12809 + rise_12811) + th2_12822) + s2_12849))}), listed({Value(((-ov5_12810) - 0.05)), Value((((H7_12809 - (ov5_12810 * k_12823)) + th2_12822) + (s2_12849 * 0.8)))})}); Value t8605 = ({ const Value t8601[] = {({ const Value t8602[] = {get(L5_12799, NM(104), SITE(5364)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8603 = (0.16 + (0.16 * num(get(L5_12799, NM(606), SITE(5365))))); (t8603 + (0.7 * num(get(L5_12799, NM(576), SITE(5366))))); }))}; call(mixc18_12798, undefined, t8602, uint32_t(3)); })}; call(css12_12797, undefined, t8601, uint32_t(1)); }); f587(t8604, t8605, Value(less(m3_12794, Value(2.0), 1)), c2_12796, x_12792, m3_12794, y_12793); });
}
}
}
} else {
{
(void)f587(listed({listed({Value((-ov5_12810)), Value((H7_12809 - 0.25))}), listed({Value(((-ov5_12810) + 0.5)), Value((H7_12809 + rise_12811))}), listed({Value((num(add(w_12802, Value(ov5_12810))) - 0.5)), Value((H7_12809 + rise_12811))}), listed({add(w_12802, Value(ov5_12810)), Value((H7_12809 - 0.25))})}), roof6_12821, undefined, c2_12796, x_12792, m3_12794, y_12793);
if ((all6_12805 && less(white2_12814, Value(0.4), 0))) {
{
(void)({ const Value t8606 = c2_12796; invoke(t8606, NM(119), SITE(5367), nullptr, uint32_t(0)); });
{ double e_12850 = 1.0;
for (; (e_12850 < 5.0); (e_12850 = (e_12850 + 1.0))) {
{
double b_12851 = ((H7_12809 - 0.25) + (((rise_12811 + 0.25) * e_12850) / 5.0));
(void)({ const Value t8608 = c2_12796; ({ const Value t8609[] = {f585(Value(((-ov5_12810) + ((0.5 * e_12850) / 5.0))), x_12792, m3_12794), Value(f586(Value(b_12851), y_12793, m3_12794))}; invoke(t8608, NM(326), SITE(5368), t8609, uint32_t(2)); }); });
(void)({ const Value t8610 = c2_12796; ({ const Value t8611[] = {f585(Value(({ Value t8612 = add(w_12802, Value(ov5_12810)); (num(t8612) - ((0.5 * e_12850) / 5.0)); })), x_12792, m3_12794), Value(f586(Value(b_12851), y_12793, m3_12794))}; invoke(t8610, NM(276), SITE(5369), t8611, uint32_t(2)); }); });
}
} }
(void)({ const Value t8613 = c2_12796; const Value t8615 = get(t8613, NM(30), SITE(5370)); const double t8616 = (num(t8615) * 0.4); set(t8613, NM(30), Value(t8616), SITE(5371)); t8616; });
(void)({ const double t8617 = 0.6; set(c2_12796, NM(290), Value(t8617), SITE(5372)); t8617; });
(void)({ const Value t8618 = c2_12796; invoke(t8618, NM(291), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8619 = c2_12796; const Value t8621 = get(t8619, NM(30), SITE(5374)); const double t8622 = (num(t8621) / 0.4); set(t8619, NM(30), Value(t8622), SITE(5375)); t8622; });
(void)({ const double t8623 = 1.0; set(c2_12796, NM(290), Value(t8623), SITE(5376)); t8623; });
}
}
if (less(white2_12814, Value(0.25), 1)) {
(void)({ Value t8627 = listed({listed({Value((-ov5_12810)), Value((H7_12809 - 0.1))}), listed({Value(((-ov5_12810) + 0.45)), Value((H7_12809 + rise_12811))}), listed({Value(((-ov5_12810) + 0.8)), Value(((H7_12809 + rise_12811) + (0.5 * num(white2_12814))))}), listed({Value((num(add(w_12802, Value(ov5_12810))) - 0.8)), Value(((H7_12809 + rise_12811) + (0.5 * num(white2_12814))))}), listed({Value((num(add(w_12802, Value(ov5_12810))) - 0.45)), Value((H7_12809 + rise_12811))}), listed({add(w_12802, Value(ov5_12810)), Value((H7_12809 - 0.1))}), listed({Value((num(w_12802) * 0.72)), Value((H7_12809 + 0.25))}), listed({Value((num(w_12802) * 0.4)), Value((H7_12809 - 0.05))})}); Value t8628 = ({ const Value t8624[] = {({ const Value t8625[] = {get(L5_12799, NM(104), SITE(5377)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8626 = (0.16 + (0.16 * num(get(L5_12799, NM(606), SITE(5378))))); (t8626 + (0.7 * num(get(L5_12799, NM(576), SITE(5379))))); }))}; call(mixc18_12798, undefined, t8625, uint32_t(3)); })}; call(css12_12797, undefined, t8624, uint32_t(1)); }); f587(t8627, t8628, Value(less(m3_12794, Value(2.0), 1)), c2_12796, x_12792, m3_12794, y_12793); });
}
}
}
double cx_12824 = (num(w_12802) * (0.62 + (0.2 * num(f584(9.0, o_12795))))); double cb_12825 = (truthy(front7_12804) ? (H7_12809 + (rise_12811 * (1.0 - ({ double t8629 = std::fabs((cx_12824 - (num(w_12802) / 2.0))); (t8629 / (num(w_12802) / 2.0)); })))) : (H7_12809 + (rise_12811 * 0.7)));
if (less(m3_12794, Value(1.2), 1)) {
{
(void)({ const Value t8631 = ({ const Value t8630[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12801, undefined, t8630, uint32_t(1)); }); set(c2_12796, NM(27), t8631, SITE(5380)); t8631; });
(void)({ const Value t8632 = c2_12796; invoke(t8632, NM(119), SITE(5381), nullptr, uint32_t(0)); });
(void)({ const Value t8633 = c2_12796; ({ const Value t8634[] = {f585(Value(cx_12824), x_12792, m3_12794), Value(f586(Value((cb_12825 + 1.5)), y_12793, m3_12794)), Value((0.7 * num(m3_12794))), Value((1.6 * num(m3_12794)))}; invoke(t8633, NM(120), SITE(5382), t8634, uint32_t(4)); }); });
(void)({ const Value t8635 = c2_12796; invoke(t8635, NM(204), SITE(5383), nullptr, uint32_t(0)); });
(void)({ const Value t8636 = c2_12796; invoke(t8636, NM(291), SITE(5384), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12794, Value(1.0), 1) && ({ Value t8639 = f584(10.0, o_12795); less(t8639, Value((0.6 * ({ Value t8638 = ({ const Value t8637[] = {get(get(K2_12791, NM(501), SITE(5385)), NM(490), SITE(5386)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8637, uint32_t(3)); }); Jmax(num(t8638), num(get(L5_12799, NM(65), SITE(5387)))); }))), 0); }))) {
(void)({ const Value t8640[] = {K2_12791, f585(Value((cx_12824 + 0.35)), x_12792, m3_12794), Value(f586(Value((cb_12825 + 1.6)), y_12793, m3_12794)), m3_12794, f584(11.0, o_12795)}; call(G.smoke_1349, undefined, t8640, uint32_t(5)); });
}
return undefined;
}
// Y 42683
double f586(Value b_12828, Value y_12793, Value m3_12794) { 
return (num(y_12793) - (num(b_12828) * num(m3_12794)));
}
// function 46318
Value w623(const Call& c) { (void)c;     Value R6_13168 = c[0]; 
return Value((truthy(get(R6_13168, NM(648), SITE(5858))) ? 1.0 : 0.0));
}
// h4 46319
Value f624(double q2_13169, Value sd_13152, Value o_13147) { Globals& G = *now_; 
return ({ const Value t9418[] = {sd_13152, Value((763.0 + q2_13169)), get(o_13147, NM(495), SITE(5859)), get(o_13147, NM(126), SITE(5860))}; call(G.hash_268, undefined, t9418, uint32_t(4)); });
}
// end0 49017
Value f788(Value c2_13957, Box* land2_13425, Box* REG_13426, Box* seed2_13423) { Globals& G = *now_; 
return ({ const Value t10872 = c2_13957; Value t10871 = get(t10872, NM(762), SITE(6803)); if (!truthy(t10871)) { t10871 = ({ const Value t10873[] = {land2_13425->v, element(REG_13426->v, get(c2_13957, NM(199), SITE(6805))), f787(c2_13957, REG_13426, seed2_13423)}; call(G.usual_307, undefined, t10873, uint32_t(3)); }); set(t10872, NM(762), t10871, SITE(6804)); } t10871; });
}
// follow 49570
Value f840(Value g_14282, double want_14283, Value dt_14284, double most2_14285) { Globals& G = *now_; if (missing(most2_14285)) most2_14285 = (72.0 * G.D2_1521); 
double A3_14286 = (most2_14285 * 7.0);
(void)({ const Value t11314 = g_14282; Value t11313 = get(t11314, NM(278), SITE(7170)); if (!truthy(t11313)) { t11313 = Value(0.0); set(t11314, NM(278), t11313, SITE(7171)); } t11313; });
{ double left_14287 = Jmin(num(dt_14284), 0.1);
for (; (left_14287 > 1e-9); ) {
{
double h4_14288 = Jmin(left_14287, (1.0 / 120.0));
(void)(left_14287 = (left_14287 - h4_14288));
double e_14289 = (want_14283 - num(get(g_14282, NM(374), SITE(7172)))); double u_14290 = (num(({ const Value t11316[] = {Value((8.0 * e_14289)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11316, uint32_t(3)); })) * Jmin(Jmin(most2_14285, std::sqrt((A3_14286 * std::fabs(e_14289)))), (((9.0 * std::fabs(e_14289)) / Jmax(std::fabs((8.0 * e_14289)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14289))))));
(void)({ const Value t11317 = g_14282; const Value t11319 = get(t11317, NM(278), SITE(7173)); const Value t11320 = add(t11319, ({ const Value t11321[] = {Value((u_14290 - num(get(g_14282, NM(278), SITE(7174))))), Value(((-A3_14286) * h4_14288)), Value((A3_14286 * h4_14288))}; call(G.clamp4_264, undefined, t11321, uint32_t(3)); })); set(t11317, NM(278), t11320, SITE(7175)); t11320; });
(void)({ const Value t11322 = g_14282; const Value t11324 = get(t11322, NM(374), SITE(7176)); const Value t11325 = add(t11324, Value((num(get(g_14282, NM(278), SITE(7177))) * h4_14288))); set(t11322, NM(374), t11325, SITE(7178)); t11325; });
}
} }
return undefined;
}
// foot8 56791
Value f933(Value b_15207, double run9_15205) { Globals& G = *now_; 
Value S45_15208 = ({ const Value t13401[] = {b_15207}; call(G.sin3_1842, undefined, t13401, uint32_t(1)); }); Value C7_15209 = ({ const Value t13402[] = {Value(0.0), ({ const Value t13403[] = {b_15207}; call(G.cos2_1843, undefined, t13403, uint32_t(1)); })}; call(G.max3_1845, undefined, t13402, uint32_t(2)); });
return listed({Value((num(S45_15208) * (truthy(run9_15205) ? 0.5 : 0.33))), Value((num(C7_15209) * (truthy(run9_15205) ? 0.3 : 0.09)))});
}
// broom 57421
Value w992(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ Value t13996 = listed({listed({Value((num(x_15328) - 0.06)), add(y_15329, Value(0.5))}), listed({add(x_15328, Value(0.16)), Value(0.06)})}); f964(t13996, 0.03, ({ const Value t13995[] = {TX(826)}; call(tint4_15320, undefined, t13995, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t13997[] = {listed({listed({add(x_15328, Value(0.1)), Value(0.12)}), listed({add(x_15328, Value(0.2)), Value(0.12)}), listed({add(x_15328, Value(0.3)), Value(0.0)}), listed({add(x_15328, Value(0.06)), Value(0.0)})}), ({ const Value t13998[] = {TX(827)}; call(tint4_15320, undefined, t13998, uint32_t(1)); })}; call(area6_15323, undefined, t13997, uint32_t(2)); });
return undefined;
}
// jack 57538
Value w1023(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14123 = listed({listed({x_15328, y_15329}), listed({add(x_15328, Value(0.3)), Value(0.1)})}); f964(t14123, 0.03, ({ const Value t14122[] = {TX(859)}; call(tint4_15320, undefined, t14122, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// head6 58307
Value f1077(double X_15629, double Y_15630, Value N8_15476, Value ha_15477, double hs_15474) { Globals& G = *now_; 
return listed({({ Value t15096 = element(N8_15476, 0.0); add(t15096, Value((({ double t15095 = (X_15629 * num(({ const Value t15093[] = {ha_15477}; call(G.cos3_1865, undefined, t15093, uint32_t(1)); }))); (t15095 - (Y_15630 * num(({ const Value t15094[] = {ha_15477}; call(G.sin4_1864, undefined, t15094, uint32_t(1)); })))); }) * hs_15474))); }), ({ Value t15100 = element(N8_15476, 1.0); add(t15100, Value((({ double t15099 = (X_15629 * num(({ const Value t15097[] = {ha_15477}; call(G.sin4_1864, undefined, t15097, uint32_t(1)); }))); (t15099 + (Y_15630 * num(({ const Value t15098[] = {ha_15477}; call(G.cos3_1865, undefined, t15098, uint32_t(1)); })))); }) * hs_15474))); })});
}
// drawRoom 61635
Value w1176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16493 = c[0]; Value B14_16494 = c[1]; Value T6_16495 = c[2]; Value R6_16496 = c[3]; const Value t18222 = c[4]; needObject(t18222); Value t18223 = get(t18222, NM(492), SITE(11568)); if (t18223.undef()) t18223 = Value(1.0); Value seed2_16497 = t18223; Value t18224 = get(t18222, NM(1015), SITE(11569)); if (t18224.undef()) t18224 = null; Value live3_16498 = t18224; Value t18225 = get(t18222, NM(200), SITE(11570)); if (t18225.undef()) t18225 = Value(array()); Value people9_16499 = t18225; Value box11_16500 = get(t18222, NM(476), SITE(11571)); 
const Value t18226 = K2_16493; needObject(t18226); Value c2_16501 = get(t18226, NM(186), SITE(11572)); Value css12_16502 = get(t18226, NM(555), SITE(11573)); Value mixc18_16503 = get(t18226, NM(556), SITE(11574)); Value L5_16504 = get(t18226, NM(207), SITE(11575)); Value p_16505 = f1169(R6_16496, seed2_16497); Value land2_16506 = get(get(get(K2_16493, NM(500), SITE(11576)), NM(104), SITE(11577)), NM(80), SITE(11578)); Value n3_16507 = ({ const Value t18227[] = {get(L5_16504, NM(65), SITE(11579)), ({ const Value t18228 = get(R6_16496, NM(66), SITE(11580)); truthy(t18228) ? t18228 : Value(0.0); })}; call(G.max7_2048, undefined, t18227, uint32_t(2)); }); Value q2_16508 = ({ const Value t18229[] = {get(B14_16494, NM(302), SITE(11581)), Value(9.0), Value(13.5)}; call(G.ease4_2055, undefined, t18229, uint32_t(3)); }); Value W9_16509 = get(R6_16496, NM(154), SITE(11582)); const Value t18230 = listOf(get(R6_16496, NM(1073), SITE(11583))); Value dx_16510 = element(t18230, 0.0); Value dw_16511 = element(t18230, 1.0); Value dh_16512 = element(t18230, 2.0); Value t18231 = element(t18230, 3.0); if (t18231.undef()) t18231 = TX(1092); Value kind3_16513 = t18231; Value G22_16514 = ({ const Value t18232 = element(G.GOODS_2059, land2_16506); truthy(t18232) ? t18232 : get(G.GOODS_2059, NM(799), SITE(11584)); }); Value r4_16515 = Value(function(w1177, "r4", 0, {seed2_16497}, 2)); Value al_16516 = get(c2_16501, NM(30), SITE(11585));
Value I2_16517 = Value(function(w1178, "I2", 1, {T6_16495, n3_16507}, 2)); Value wall6_16519 = ({ const Value t18233 = get(R6_16496, NM(621), SITE(11586)); truthy(t18233) ? t18233 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16520 = ({ const Value t18234 = get(R6_16496, NM(53), SITE(11587)); truthy(t18234) ? t18234 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16507, Value(0.03), 1)) {
{
Value S44_16529 = ({ const Value t18235[] = {Value(22.6)}; call(box11_16500, undefined, t18235, uint32_t(1)); });
for (Walk t18236(({ Arr* t18238 = array(2); spread(t18238, W9_16509); t18238->push(listed({dx_16510, Value(0.0), dw_16511})); Value{t18238}; })); t18236.next();) { const Value t18237 = listOf(t18236.now()); Value x_16530 = element(t18237, 0.0); Value w_16531 = element(t18237, 2.0);
{
Value g_16532 = ({ const Value t18239 = c2_16501; ({ const Value t18240[] = {Value(0.0), ({ const Value t18241 = B14_16494; ({ const Value t18242[] = {Value(0.0), x_16530}; invoke(t18241, NM(560), SITE(11588), t18242, uint32_t(2)); }); }), Value(0.0), ({ const Value t18243 = S44_16529; ({ const Value t18244[] = {Value(0.0), x_16530}; invoke(t18243, NM(560), SITE(11589), t18244, uint32_t(2)); }); })}; invoke(t18239, NM(301), SITE(11590), t18240, uint32_t(4)); }); });
(void)({ const Value t18245 = g_16532; ({ const Value t18246[] = {Value(0.0), glue({TX(1093), Value((0.42 * num(n3_16507))), TX(22)})}; invoke(t18245, NM(45), SITE(11591), t18246, uint32_t(2)); }); });
(void)({ const Value t18247 = g_16532; ({ const Value t18248[] = {Value(1.0), TX(1094)}; invoke(t18247, NM(45), SITE(11592), t18248, uint32_t(2)); }); });
(void)({ const Value t18249 = g_16532; set(c2_16501, NM(27), t18249, SITE(11593)); t18249; });
(void)({ const Value t18250 = c2_16501; invoke(t18250, NM(119), SITE(11594), nullptr, uint32_t(0)); });
(void)({ const Value t18251 = c2_16501; ({ const Value t18252[] = {({ const Value t18253 = B14_16494; ({ const Value t18254[] = {x_16530}; invoke(t18253, NM(477), SITE(11595), t18254, uint32_t(1)); }); }), ({ const Value t18255 = B14_16494; ({ const Value t18256[] = {Value(0.0), x_16530}; invoke(t18255, NM(560), SITE(11596), t18256, uint32_t(2)); }); })}; invoke(t18251, NM(326), SITE(11597), t18252, uint32_t(2)); }); });
(void)({ const Value t18257 = c2_16501; ({ const Value t18258[] = {({ const Value t18259 = B14_16494; ({ const Value t18260[] = {add(x_16530, w_16531)}; invoke(t18259, NM(477), SITE(11598), t18260, uint32_t(1)); }); }), ({ const Value t18261 = B14_16494; ({ const Value t18262[] = {Value(0.0), add(x_16530, w_16531)}; invoke(t18261, NM(560), SITE(11599), t18262, uint32_t(2)); }); })}; invoke(t18257, NM(276), SITE(11600), t18258, uint32_t(2)); }); });
(void)({ const Value t18263 = c2_16501; ({ const Value t18264[] = {({ const Value t18265 = S44_16529; ({ const Value t18266[] = {add(add(x_16530, w_16531), Value(0.5))}; invoke(t18265, NM(477), SITE(11601), t18266, uint32_t(1)); }); }), ({ const Value t18267 = S44_16529; ({ const Value t18268[] = {Value(0.0), add(x_16530, w_16531)}; invoke(t18267, NM(560), SITE(11602), t18268, uint32_t(2)); }); })}; invoke(t18263, NM(276), SITE(11603), t18264, uint32_t(2)); }); });
(void)({ const Value t18269 = c2_16501; ({ const Value t18270[] = {({ const Value t18271 = S44_16529; ({ const Value t18272[] = {Value((num(x_16530) - 0.5))}; invoke(t18271, NM(477), SITE(11604), t18272, uint32_t(1)); }); }), ({ const Value t18273 = S44_16529; ({ const Value t18274[] = {Value(0.0), x_16530}; invoke(t18273, NM(560), SITE(11605), t18274, uint32_t(2)); }); })}; invoke(t18269, NM(276), SITE(11606), t18270, uint32_t(2)); }); });
(void)({ const Value t18275 = c2_16501; invoke(t18275, NM(204), SITE(11607), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18276(({ Arr* t18278 = array(2); spread(t18278, W9_16509); t18278->push(listed({dx_16510, Value(0.0), dw_16511, dh_16512})); Value{t18278}; })); t18276.next();) { const Value t18277 = listOf(t18276.now()); Value x_16533 = element(t18277, 0.0); Value y_16534 = element(t18277, 1.0); Value w_16535 = element(t18277, 2.0); Value h4_16536 = element(t18277, 3.0);
{
(void)({ const Value t18279 = B14_16494; ({ const Value t18280[] = {x_16533, y_16534, w_16535, h4_16536, ({ const Value t18281 = T6_16495; ({ const Value t18282[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18281, NM(876), SITE(11608), t18282, uint32_t(1)); }); }), Value(false)}; invoke(t18279, NM(120), SITE(11609), t18280, uint32_t(6)); }); });
(void)({ const Value t18283 = B14_16494; ({ const Value t18284[] = {x_16533, y_16534, w_16535, h4_16536, ({ const Value t18285 = T6_16495; ({ const Value t18286[] = {Value(0.95)}; invoke(t18285, NM(524), SITE(11610), t18286, uint32_t(1)); }); }), Value(false)}; invoke(t18283, NM(120), SITE(11611), t18284, uint32_t(6)); }); });
}
}
if (less(q2_16508, Value(0.01), 1)) {
{
(void)({ const Value t18287 = c2_16501; invoke(t18287, NM(35), SITE(11612), nullptr, uint32_t(0)); });
(void)({ const Value t18288 = c2_16501; invoke(t18288, NM(119), SITE(11613), nullptr, uint32_t(0)); });
for (Walk t18289(({ Arr* t18291 = array(2); spread(t18291, W9_16509); t18291->push(listed({dx_16510, Value(0.0), dw_16511, dh_16512})); Value{t18291}; })); t18289.next();) { const Value t18290 = listOf(t18289.now()); Value x_16553 = element(t18290, 0.0); Value y_16554 = element(t18290, 1.0); Value w_16555 = element(t18290, 2.0); Value h4_16556 = element(t18290, 3.0);
(void)({ const Value t18292 = c2_16501; ({ const Value t18293[] = {({ const Value t18294 = B14_16494; ({ const Value t18295[] = {x_16553}; invoke(t18294, NM(477), SITE(11614), t18295, uint32_t(1)); }); }), ({ const Value t18296 = B14_16494; ({ const Value t18297[] = {add(y_16554, h4_16556), x_16553}; invoke(t18296, NM(560), SITE(11615), t18297, uint32_t(2)); }); }), Value((num(w_16555) * num(get(B14_16494, NM(302), SITE(11616))))), Value((num(h4_16556) * num(get(B14_16494, NM(302), SITE(11617)))))}; invoke(t18292, NM(120), SITE(11618), t18293, uint32_t(4)); }); });
}
(void)({ const Value t18298 = c2_16501; invoke(t18298, NM(121), SITE(11619), nullptr, uint32_t(0)); });
(void)({ const double t18299 = (num(al_16516) * num(q2_16508)); set(c2_16501, NM(30), Value(t18299), SITE(11620)); t18299; });
Value Z7_16537 = ({ const Value t18300[] = {get(G.IN_2056, NM(621), SITE(11621))}; call(box11_16500, undefined, t18300, uint32_t(1)); }); Value S44_16538 = ({ const Value t18301[] = {Value((num(get(G.IN_2056, NM(621), SITE(11622))) - 0.25))}; call(box11_16500, undefined, t18301, uint32_t(1)); }); Value H7_16539 = get(R6_16496, NM(140), SITE(11623)); Value a2_16540 = get(R6_16496, NM(60), SITE(11624)); Value b_16541 = get(R6_16496, NM(129), SITE(11625));
(void)({ Value t18302 = listed({listed({Z7_16537, a2_16540, Value(0.0)}), listed({Z7_16537, b_16541, Value(0.0)}), listed({Z7_16537, b_16541, H7_16539}), listed({Z7_16537, a2_16540, H7_16539})}); f1181(t18302, f1180(wall6_16519, undefined, css12_16502, I2_16517, T6_16495, n3_16507), c2_16501); });
(void)({ Value t18304 = listed({listed({B14_16494, a2_16540, Value(0.0)}), listed({B14_16494, b_16541, Value(0.0)}), listed({Z7_16537, b_16541, Value(0.0)}), listed({Z7_16537, a2_16540, Value(0.0)})}); f1181(t18304, f1180(({ const Value t18303 = get(R6_16496, NM(175), SITE(11626)); truthy(t18303) ? t18303 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507), c2_16501); });
(void)({ Value t18307 = listed({listed({B14_16494, a2_16540, H7_16539}), listed({B14_16494, b_16541, H7_16539}), listed({Z7_16537, b_16541, H7_16539}), listed({Z7_16537, a2_16540, H7_16539})}); f1181(t18307, f1180(({ const Value t18305 = wall6_16519; ({ const Value t18306[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18305, NM(16), SITE(11627), t18306, uint32_t(1)); }); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507), c2_16501); });
(void)({ Value t18310 = listed({listed({B14_16494, a2_16540, Value(0.0)}), listed({Z7_16537, a2_16540, Value(0.0)}), listed({Z7_16537, a2_16540, H7_16539}), listed({B14_16494, a2_16540, H7_16539})}); f1181(t18310, f1180(({ const Value t18308 = wall6_16519; ({ const Value t18309[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18308, NM(16), SITE(11628), t18309, uint32_t(1)); }); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507), c2_16501); });
(void)({ Value t18313 = listed({listed({B14_16494, b_16541, Value(0.0)}), listed({Z7_16537, b_16541, Value(0.0)}), listed({Z7_16537, b_16541, H7_16539}), listed({B14_16494, b_16541, H7_16539})}); f1181(t18313, f1180(({ const Value t18311 = wall6_16519; ({ const Value t18312[] = {Value(function(w1185, "", 1, {}, 2))}; invoke(t18311, NM(16), SITE(11629), t18312, uint32_t(1)); }); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507), c2_16501); });
if (equal(get(R6_16496, NM(1078), SITE(11630)), TX(1095))) {
(void)({ const Value t18314 = Z7_16537; ({ const Value t18315[] = {({ const Value t18316 = global(NM(122), SITE(11631)); ({ const Value t18317[] = {made(SHAPE(6), {Value(std::floor(((num(b_16541) - num(a2_16540)) / 1.4)))}), Value(function(w1186, "", 2, {a2_16540, H7_16539}, 2))}; invoke(t18316, NM(123), SITE(11632), t18317, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18314, NM(210), SITE(11633), t18315, uint32_t(3)); }); });
} else {
if (equal(get(R6_16496, NM(1078), SITE(11634)), TX(25))) {
{
{ Value x_16568 = a2_16540; Box* e_16569 = box(Value(0.0));
for (bool t18318 = false;; t18318 = true) { if (t18318) { e_16569 = box(e_16569->v); (void)(x_16568 = add(x_16568, Value(0.8)));
(e_16569->v = Value((num(e_16569->v) + 1.0)));
 } if (!less(x_16568, b_16541, 0)) break;
(void)({ const Value t18319 = Z7_16537; ({ const Value t18320[] = {x_16568, Value(0.0), Value(0.78), H7_16539, f1180(({ const Value t18321 = wall6_16519; ({ const Value t18322[] = {Value(function(w1187, "", 1, {r4_16515, Value(reinterpret_cast<uint64_t>(e_16569), 0)}, 2))}; invoke(t18321, NM(16), SITE(11635), t18322, uint32_t(1)); }); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18319, NM(120), SITE(11636), t18320, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16496, NM(1078), SITE(11637)), TX(57))) {
{ double e_16571 = 0.0;
for (; (e_16571 < 3.0); (e_16571 = (e_16571 + 1.0))) {
{
(void)({ const Value t18324 = c2_16501; invoke(t18324, NM(119), SITE(11638), nullptr, uint32_t(0)); });
{ Value x_16572 = add(a2_16540, Value((e_16571 * 0.13))); double i_16573 = 0.0;
for (; less(x_16572, b_16541, 0); (void)(x_16572 = add(x_16572, Value(0.42))), (i_16573 = (i_16573 + 1.0))) {
{
double g_16574 = ({ double t18327 = (0.12 + (0.1 * num(({ const Value t18326[] = {Value(71.0), Value(i_16573), Value(e_16571)}; call(r4_16515, undefined, t18326, uint32_t(3)); })))); (t18327 * num(get(Z7_16537, NM(302), SITE(11639)))); }); double y_16575 = ({ double t18329 = (num(H7_16539) - 0.1); (t18329 - (0.42 * num(({ const Value t18328[] = {Value(72.0), Value(i_16573), Value(e_16571)}; call(r4_16515, undefined, t18328, uint32_t(3)); })))); });
(void)({ const Value t18330 = c2_16501; ({ const Value t18331[] = {add(({ const Value t18332 = Z7_16537; ({ const Value t18333[] = {x_16572}; invoke(t18332, NM(477), SITE(11640), t18333, uint32_t(1)); }); }), Value(g_16574)), ({ const Value t18334 = Z7_16537; ({ const Value t18335[] = {Value(y_16575), x_16572}; invoke(t18334, NM(560), SITE(11641), t18335, uint32_t(2)); }); })}; invoke(t18330, NM(326), SITE(11642), t18331, uint32_t(2)); }); });
(void)({ const Value t18336 = c2_16501; ({ const Value t18337[] = {({ const Value t18338 = Z7_16537; ({ const Value t18339[] = {x_16572}; invoke(t18338, NM(477), SITE(11643), t18339, uint32_t(1)); }); }), ({ const Value t18340 = Z7_16537; ({ const Value t18341[] = {Value(y_16575), x_16572}; invoke(t18340, NM(560), SITE(11644), t18341, uint32_t(2)); }); }), Value(g_16574), Value(0.0), Value(7.0)}; invoke(t18336, NM(275), SITE(11645), t18337, uint32_t(5)); }); });
}
} }
(void)({ const Value t18343 = f1180(({ Value t18342 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18342, e_16571); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507); set(c2_16501, NM(27), t18343, SITE(11646)); t18343; });
(void)({ const Value t18344 = c2_16501; invoke(t18344, NM(204), SITE(11647), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16543 = ({ const Value t18345 = G22_16514; ({ const Value t18346[] = {Value(function(w1188, "", 0, {}, 2))}; invoke(t18345, NM(16), SITE(11648), t18346, uint32_t(1)); }); });

for (Walk t18347(get(p_16505, NM(1077), SITE(11649))); t18347.next();) { Value u_16602 = t18347.now();
{
const Value t18348 = u_16602; needObject(t18348); Value x_16603 = get(t18348, NM(7), SITE(11650)); Value w_16604 = get(t18348, NM(4), SITE(11651)); Value k_16605 = get(t18348, NM(152), SITE(11652));
if (equal(k_16605, TX(1091))) {
{
(void)({ const Value t18349 = S44_16538; ({ const Value t18350[] = {Value((num(add(x_16603, Value((num(w_16604) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1180(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18349, NM(120), SITE(11653), t18350, uint32_t(5)); }); });
(void)({ const Value t18351 = S44_16538; ({ const Value t18352[] = {Value((num(add(x_16603, Value((num(w_16604) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1180(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18351, NM(120), SITE(11654), t18352, uint32_t(6)); }); });
(void)({ const Value t18353 = S44_16538; ({ const Value t18354[] = {add(add(x_16603, Value((num(w_16604) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1180(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18353, NM(349), SITE(11655), t18354, uint32_t(4)); }); });
}
} else {
if (equal(k_16605, TX(77))) {
{
(void)({ const Value t18355 = S44_16538; ({ const Value t18356[] = {x_16603, Value(0.0), w_16604, Value(2.15), f1180(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18355, NM(120), SITE(11656), t18356, uint32_t(5)); }); });
(void)({ const Value t18357 = S44_16538; ({ const Value t18358[] = {add(x_16603, Value(0.05)), Value(0.22), Value((num(w_16604) - 0.1)), Value(1.66), ({ const Value t18359[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16507))))}; call(css12_16502, undefined, t18359, uint32_t(2)); }), Value(false)}; invoke(t18357, NM(120), SITE(11657), t18358, uint32_t(6)); }); });
(void)({ Value t18360 = add(x_16603, Value(0.05)); double t18361 = (num(w_16604) - 0.1); f1193(S44_16538, t18360, 0.24, t18361, 1.62, 5.0, add(get(u_16602, NM(126), SITE(11658)), Value(40.0)), Value(1.0), r4_16515, heap5_16543); });
(void)f1190(1.12, heap5_16543, c2_16501, G22_16514, css12_16502, I2_16517, T6_16495, n3_16507);
(void)({ const Value t18362 = S44_16538; ({ const Value t18363[] = {x_16603, Value(1.9), w_16604, Value(0.25), f1180(get(T6_16495, NM(1079), SITE(11659)), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18362, NM(120), SITE(11660), t18363, uint32_t(6)); }); });
(void)({ const Value t18364 = S44_16538; ({ const Value t18365[] = {listed({listed({listed({add(x_16603, Value((num(w_16604) / 2.0))), Value(0.2)}), listed({add(x_16603, Value((num(w_16604) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16603, Value((num(w_16604) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16603, Value((num(w_16604) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16603, Value((num(w_16604) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16603, Value((num(w_16604) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18364, NM(210), SITE(11661), t18365, uint32_t(3)); }); });
(void)({ const Value t18366 = glue({TX(1096), Value((0.1 + (0.1 * num(n3_16507)))), TX(22)}); set(c2_16501, NM(27), t18366, SITE(11662)); t18366; });
(void)({ const Value t18367 = c2_16501; ({ const Value t18368[] = {({ const Value t18369 = S44_16538; ({ const Value t18370[] = {x_16603}; invoke(t18369, NM(477), SITE(11663), t18370, uint32_t(1)); }); }), ({ const Value t18371 = S44_16538; ({ const Value t18372[] = {Value(2.1), x_16603}; invoke(t18371, NM(560), SITE(11664), t18372, uint32_t(2)); }); }), Value((num(w_16604) * num(get(S44_16538, NM(302), SITE(11665))))), Value((2.1 * num(get(S44_16538, NM(302), SITE(11666)))))}; invoke(t18367, NM(46), SITE(11667), t18368, uint32_t(4)); }); });
}
} else {
if (equal(k_16605, TX(1089))) {
{
(void)({ const Value t18373 = S44_16538; ({ const Value t18374[] = {x_16603, Value(0.0), w_16604, Value(0.9), f1180(wood5_16520, undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18373, NM(120), SITE(11668), t18374, uint32_t(5)); }); });
(void)({ const Value t18375 = S44_16538; ({ const Value t18376[] = {add(x_16603, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1180(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18375, NM(120), SITE(11669), t18376, uint32_t(5)); }); });
(void)({ const Value t18377 = S44_16538; ({ const Value t18378[] = {add(x_16603, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18379[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16502, undefined, t18379, uint32_t(2)); }), Value(false)}; invoke(t18377, NM(120), SITE(11670), t18378, uint32_t(6)); }); });
(void)({ const Value t18380 = S44_16538; ({ const Value t18381[] = {add(x_16603, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1180(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18380, NM(120), SITE(11671), t18381, uint32_t(6)); }); });
{ double e_16607 = 0.0;
for (; (e_16607 < 4.0); (e_16607 = (e_16607 + 1.0))) {
(void)({ const Value t18383 = S44_16538; ({ const Value t18384[] = {({ Value t18385 = add(x_16603, Value(0.78)); add(t18385, Value((double(i32(e_16607) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16607) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1180(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18383, NM(120), SITE(11672), t18384, uint32_t(6)); }); });
} }
(void)({ const Value t18386 = S44_16538; ({ const Value t18387[] = {add(x_16603, Value(0.05)), Value(1.6), Value((num(w_16604) - 0.1)), Value(0.4), f1180(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18386, NM(120), SITE(11673), t18387, uint32_t(5)); }); });
Value drink_16606 = ({ const Value t18389 = ({ const Value t18388[] = {get(K2_16493, NM(500), SITE(11674)), get(K2_16493, NM(103), SITE(11675)), TX(1089)}; call(G.wordAt_998, undefined, t18388, uint32_t(3)); }); truthy(t18389) ? t18389 : (equal(land2_16506, TX(49)) ? TX(1097) : (equal(land2_16506, TX(560)) ? TX(1098) : TX(1099))); });
(void)({ const Value t18390 = S44_16538; ({ const Value t18391[] = {drink_16606, add(x_16603, Value((num(w_16604) / 2.0))), Value(1.7), ({ const Value t18392[] = {drink_16606, Value((num(w_16604) - 0.15)), Value(0.26)}; call(G.fitOf_1007, undefined, t18392, uint32_t(3)); }), TX(1100), Value(700.0), TX(11)}; invoke(t18390, NM(39), SITE(11676), t18391, uint32_t(7)); }); });
if (less(get(S44_16538, NM(302), SITE(11677)), Value(12.0), 1)) {
{
(void)({ const Value t18393 = c2_16501; invoke(t18393, NM(35), SITE(11678), nullptr, uint32_t(0)); });
{ double e_16608 = 0.0;
for (; (e_16608 < 3.0); (e_16608 = (e_16608 + 1.0))) {
{
Value t_16609 = ({ Value t18395 = get(K2_16493, NM(502), SITE(11679)); f417(t18395, 0.4, e_16608, Value(3.0), undefined); });
(void)({ const double t18397 = ({ double t18396 = ((num(al_16516) * num(q2_16508)) * 0.3); (t18396 * (1.0 - num(t_16609))); }); set(c2_16501, NM(30), Value(t18397), SITE(11680)); t18397; });
(void)({ const Value t18398 = S44_16538; ({ const Value t18399[] = {({ Value t18402 = add(x_16603, Value(0.33)); add(t18402, Value((0.05 * num(({ const Value t18400[] = {Value(({ double t18401 = (num(t_16609) * 7.0); (t18401 + e_16608); }))}; call(G.sin7_2050, undefined, t18400, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16609) * 0.5))), Value((0.05 + (0.06 * num(t_16609)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18398, NM(349), SITE(11681), t18399, uint32_t(4)); }); });
}
} }
(void)({ const Value t18403 = c2_16501; invoke(t18403, NM(40), SITE(11682), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16605, TX(1090))) {
{
(void)({ const Value t18404 = S44_16538; ({ const Value t18405[] = {add(x_16603, Value(0.05)), Value(0.0), Value((num(w_16604) - 0.1)), Value(1.75), f1180(wood5_16520, undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18404, NM(120), SITE(11683), t18405, uint32_t(5)); }); });
{ double e_16610 = 0.0;
for (; (e_16610 < 4.0); (e_16610 = (e_16610 + 1.0))) {
{ double g_16611 = 0.0;
for (; (g_16611 < 4.0); (g_16611 = (g_16611 + 1.0))) {
(void)({ const Value t18408 = S44_16538; ({ const Value t18409[] = {({ Value t18411 = add(x_16603, Value(0.1)); add(t18411, Value((({ double t18410 = g_16611; (t18410 * (num(w_16604) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16610 * 0.38))), Value((((num(w_16604) - 0.2) / 4.0) - 0.03)), Value(0.3), f1180((less(({ const Value t18413[] = {get(u_16602, NM(126), SITE(11685)), Value(e_16610), Value(g_16611)}; call(r4_16515, undefined, t18413, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G22_16514, double(i32((num(({ const Value t18412[] = {Value(e_16610), Value(g_16611), get(u_16602, NM(126), SITE(11684))}; call(r4_16515, undefined, t18412, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18408, NM(120), SITE(11686), t18409, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16612 = equal(k_16605, TX(1088)); double y02_16613 = (till2_16612 ? 1.05 : 0.08); double h4_16614 = (till2_16612 ? 1.1 : 1.95);
(void)({ const Value t18414 = S44_16538; ({ const Value t18415[] = {x_16603, Value((till2_16612 ? 0.0 : 0.0)), w_16604, Value((till2_16612 ? 0.95 : 2.06)), f1180(wood5_16520, undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18414, NM(120), SITE(11687), t18415, uint32_t(5)); }); });
if (till2_16612) {
(void)({ const Value t18416 = S44_16538; ({ const Value t18417[] = {x_16603, Value(1.0), w_16604, Value(1.2), f1180(({ const Value t18418 = wood5_16520; ({ const Value t18419[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18418, NM(16), SITE(11688), t18419, uint32_t(1)); }); }), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18416, NM(120), SITE(11689), t18417, uint32_t(6)); }); });
}
(void)({ Value t18420 = add(x_16603, Value(0.03)); double t18421 = (num(w_16604) - 0.06); f1193(S44_16538, t18420, y02_16613, t18421, h4_16614, (till2_16612 ? 4.0 : 5.0), add(get(u_16602, NM(126), SITE(11690)), Value(20.0)), Value(till2_16612), r4_16515, heap5_16543); });
(void)f1190(MISSING, heap5_16543, c2_16501, G22_16514, css12_16502, I2_16517, T6_16495, n3_16507);
(void)({ const Value t18422 = S44_16538; ({ const Value t18423[] = {({ const Value t18426 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18425[] = {Value(0.0), Value((till2_16612 ? 4.0 : 5.0))}; invoke(t18424, NM(74), SITE(11691), t18425, uint32_t(2)); }); }); ({ const Value t18427[] = {Value(function(w1195, "", 1, {x_16603, Value(y02_16613), Value(h4_16614), Value(till2_16612), w_16604}, 2))}; invoke(t18426, NM(16), SITE(11692), t18427, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18422, NM(210), SITE(11693), t18423, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16547 = ({ const Value t18428[] = {Value((num(H7_16539) - 0.28)), Value(2.5)}; call(G.min7_2047, undefined, t18428, uint32_t(2)); }); Value cx_16548 = ({ Value t18429 = get(p_16505, NM(1074), SITE(11694)); add(t18429, Value((num(get(p_16505, NM(103), SITE(11695))) * 0.4))); }); Value Q6_16549 = listed({({ const Value t18430 = Z7_16537; ({ const Value t18431[] = {cx_16548}; invoke(t18430, NM(477), SITE(11696), t18431, uint32_t(1)); }); }), ({ const Value t18432 = Z7_16537; ({ const Value t18433[] = {high4_16547, cx_16548}; invoke(t18432, NM(560), SITE(11697), t18433, uint32_t(2)); }); })}); double hr_16550 = Jmod(num(get(get(K2_16493, NM(268), SITE(11698)), NM(174), SITE(11699))), 24.0);
if (less(H7_16539, Value(2.55), 1)) {
{
(void)({ const Value t18434 = Z7_16537; ({ const Value t18435[] = {cx_16548, high4_16547, Value(0.2), f1180(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18434, NM(349), SITE(11700), t18435, uint32_t(4)); }); });
(void)({ const Value t18436 = f1180(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507); set(c2_16501, NM(289), t18436, SITE(11701)); t18436; });
(void)({ const Value t18438 = ({ const Value t18437[] = {Value(0.8), Value((0.035 * num(get(Z7_16537, NM(302), SITE(11702)))))}; call(G.max7_2048, undefined, t18437, uint32_t(2)); }); set(c2_16501, NM(290), t18438, SITE(11703)); t18438; });
(void)({ const Value t18439 = c2_16501; invoke(t18439, NM(119), SITE(11704), nullptr, uint32_t(0)); });
for (Walk t18440(listed({listed({Value((hr_16550 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16550, 1.0)), Value(0.155)})})); t18440.next();) { const Value t18441 = listOf(t18440.now()); Value ang_16617 = element(t18441, 0.0); Value l_16618 = element(t18441, 1.0);
{
(void)({ const Value t18442 = c2_16501; ({ Arr* t18443 = array(1); spread(t18443, Q6_16549); const Value t18443r = invoke(t18442, NM(326), SITE(11705), t18443->a, uint32_t(t18443->n)); keep(t18443); t18443r; }); });
(void)({ const Value t18444 = c2_16501; ({ const Value t18445[] = {({ Value t18449 = element(Q6_16549, 0.0); add(t18449, Value(({ double t18448 = (num(({ const Value t18446[] = {Value(({ double t18447 = (num(ang_16617) * 2.0); (t18447 * num(G.PI6_2053)); }))}; call(G.sin7_2050, undefined, t18446, uint32_t(1)); })) * num(l_16618)); (t18448 * num(get(Z7_16537, NM(302), SITE(11706)))); }))); }), Value(({ Value t18453 = element(Q6_16549, 1.0); (num(t18453) - ({ double t18452 = (num(({ const Value t18450[] = {Value(({ double t18451 = (num(ang_16617) * 2.0); (t18451 * num(G.PI6_2053)); }))}; call(G.cos6_2051, undefined, t18450, uint32_t(1)); })) * num(l_16618)); (t18452 * num(get(Z7_16537, NM(302), SITE(11707)))); })); }))}; invoke(t18444, NM(276), SITE(11708), t18445, uint32_t(2)); }); });
}
}
(void)({ const Value t18454 = c2_16501; invoke(t18454, NM(291), SITE(11709), nullptr, uint32_t(0)); });
}
}
if (less(H7_16539, Value(2.7), 1)) {
{
Value tx_16619 = ({ Value t18455 = get(p_16505, NM(1076), SITE(11710)); add(t18455, Value((num(get(p_16505, NM(103), SITE(11711))) * 0.2))); }); double f3_16620 = double(i32((num(get(K2_16493, NM(502), SITE(11712))) * 0.7)) | i32(0.0));
(void)({ const Value t18456 = S44_16538; ({ const Value t18457[] = {Value((num(tx_16619) - 0.5)), Value((num(H7_16539) - 0.8)), Value(1.0), Value(0.58), f1180(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18456, NM(120), SITE(11713), t18457, uint32_t(5)); }); });
(void)({ const Value t18458 = S44_16538; ({ const Value t18459[] = {Value((num(tx_16619) - 0.45)), Value((num(H7_16539) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18460[] = {({ const Value t18463 = ({ Value t18462 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18462, double(i32((num(({ const Value t18461[] = {Value(f3_16620)}; call(G.hash2_2057, undefined, t18461, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18464[] = {Value(function(w1196, "", 1, {Value(f3_16620)}, 2))}; invoke(t18463, NM(16), SITE(11714), t18464, uint32_t(1)); }); }), Value(1.0)}; call(css12_16502, undefined, t18460, uint32_t(2)); }), Value(false)}; invoke(t18458, NM(120), SITE(11715), t18459, uint32_t(6)); }); });
}
}
for (Walk t18465(listed({Value(26.2), Value(27.7)})); t18465.next();) { Value z_16622 = t18465.now();
{
Value V5_16623 = ({ const Value t18466[] = {z_16622}; call(box11_16500, undefined, t18466, uint32_t(1)); }); Value m3_16624 = ({ const Value t18467[] = {Value(2.0), Value(Jround(((num(b_16541) - num(a2_16540)) / 3.0)))}; call(G.max7_2048, undefined, t18467, uint32_t(2)); });
{ double e_16625 = 0.0;
for (; less(Value(e_16625), m3_16624, 0); (e_16625 = (e_16625 + 1.0))) {
{
Value x_16626 = add(a2_16540, Value((({ double t18469 = (e_16625 + 0.5); (t18469 * (num(b_16541) - num(a2_16540))); }) / num(m3_16624))));
(void)({ const Value t18470 = V5_16623; ({ const Value t18471[] = {Value((num(x_16626) - 0.6)), Value((num(H7_16539) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18472[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16507))))}; call(css12_16502, undefined, t18472, uint32_t(2)); }), Value(false)}; invoke(t18470, NM(120), SITE(11716), t18471, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18475 = less(H7_16539, Value(2.6), 1); !t18475 ? Value(t18475) : ({ const Value t18473 = listed({TX(509), TX(493), TX(47), TX(48)}); ({ const Value t18474[] = {land2_16506}; invoke(t18473, NM(443), SITE(11717), t18474, uint32_t(1)); }); }); }))) {
{
Value V5_16627 = ({ const Value t18476[] = {Value(27.1)}; call(box11_16500, undefined, t18476, uint32_t(1)); }); Value x_16628 = (truthy(get(p_16505, NM(703), SITE(11721))) ? Value((num(({ Value t18477 = element(get(p_16505, NM(703), SITE(11718)), 0.0); add(t18477, element(get(p_16505, NM(703), SITE(11719)), 1.0)); })) / 2.0)) : get(p_16505, NM(1074), SITE(11720))); double l_16629 = (0.75 * num(({ const Value t18478[] = {({ const Value t18479[] = {Value((num(get(K2_16493, NM(502), SITE(11722))) * 5.0))}; call(G.cos6_2051, undefined, t18479, uint32_t(1)); })}; call(G.abs6_2049, undefined, t18478, uint32_t(1)); })));
(void)({ const Value t18480 = V5_16627; ({ const Value t18481[] = {Value((num(x_16628) - 0.02)), Value((num(H7_16539) - 0.34)), Value(0.04), Value(0.34), f1180(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18480, NM(120), SITE(11723), t18481, uint32_t(6)); }); });
(void)({ const Value t18482 = V5_16627; ({ const Value t18483[] = {Value((num(x_16628) - l_16629)), Value((num(H7_16539) - 0.38)), Value((2.0 * l_16629)), Value(0.05), f1180(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18482, NM(120), SITE(11724), t18483, uint32_t(6)); }); });
}
}
Value row9_16551 = Value(array());
if (truthy(get(p_16505, NM(703), SITE(11725)))) {
(void)({ const Value t18484 = row9_16551; ({ const Value t18485[] = {listed({get(G.IN_2056, NM(1080), SITE(11726)), Value(function(w1197, "", 0, {box11_16500, p_16505, T6_16495, css12_16502, I2_16517, n3_16507, r4_16515, heap5_16543, c2_16501, G22_16514}, 2))})}; invoke(t18484, NM(2), SITE(11727), t18485, uint32_t(1)); }); });
}
(void)({ const Value t18486 = row9_16551; ({ const Value t18487[] = {listed({add(get(G.IN_2056, NM(1081), SITE(11728)), Value(0.02)), Value(function(w1199, "", 0, {box11_16500, p_16505, wood5_16520, T6_16495, css12_16502, n3_16507, G22_16514, seed2_16497, land2_16506, K2_16493, I2_16517}, 2))})}; invoke(t18486, NM(2), SITE(11729), t18487, uint32_t(1)); }); });
if (!looseEqual(get(p_16505, NM(790), SITE(11730)), null)) {
(void)({ const Value t18488 = row9_16551; ({ const Value t18489[] = {listed({add(get(G.IN_2056, NM(149), SITE(11731)), Value(0.32)), Value(function(w1200, "", 0, {box11_16500, p_16505, css12_16502, I2_16517, T6_16495, n3_16507}, 2))}), listed({add(get(G.IN_2056, NM(149), SITE(11732)), Value(0.28)), Value(function(w1201, "", 0, {box11_16500, p_16505, css12_16502, I2_16517, T6_16495, n3_16507}, 2))})}; invoke(t18488, NM(2), SITE(11733), t18489, uint32_t(2)); }); });
}
Value kit5_16552 = ({ Obj* t18490 = object(2); copyInto(t18490, K2_16493); t18490->put(NM(1082), I2_16517); Value{t18490}; });
for (Walk t18491(people9_16499); t18491.next();) { Value f3_16644 = t18491.now();
{
Value g_16645 = ({ const Value t18492[] = {kit5_16552}; call(f3_16644, undefined, t18492, uint32_t(1)); });
if (truthy(g_16645)) {
(void)({ const Value t18493 = row9_16551; ({ const Value t18494[] = {g_16645}; invoke(t18493, NM(2), SITE(11734), t18494, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18495 = row9_16551; ({ const Value t18496[] = {Value(function(w1202, "", 2, {}, 2))}; invoke(t18495, NM(78), SITE(11735), t18496, uint32_t(1)); }); });
for (Walk t18497(row9_16551); t18497.next();) { Value e_16648 = t18497.now();
(void)({ const Value t18498 = e_16648; const Value t18499 = element(t18498, Value(1.0)); call(t18499, t18498, nullptr, uint32_t(0)); });
}
if (less(n3_16507, Value(0.9), 0)) {
{
(void)({ const double t18501 = (({ double t18500 = (num(al_16516) * num(q2_16508)); (t18500 * (1.0 - num(n3_16507))); }) * 0.13); set(c2_16501, NM(30), Value(t18501), SITE(11736)); t18501; });
(void)({ const Value t18504 = ({ const Value t18502[] = {({ const Value t18503[] = {get(L5_16504, NM(579), SITE(11737)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16503, undefined, t18503, uint32_t(3)); })}; call(css12_16502, undefined, t18502, uint32_t(1)); }); set(c2_16501, NM(27), t18504, SITE(11738)); t18504; });
for (Walk t18505(W9_16509); t18505.next();) { const Value t18506 = listOf(t18505.now()); Value x_16649 = element(t18506, 0.0); Value y_16650 = element(t18506, 1.0); Value w_16651 = element(t18506, 2.0); Value h4_16652 = element(t18506, 3.0);
{
(void)({ const Value t18507 = c2_16501; invoke(t18507, NM(119), SITE(11739), nullptr, uint32_t(0)); });
{ double e_16653 = 0.15;
for (; less(Value(e_16653), w_16651, 0); (void)(e_16653 = (e_16653 + 2.6))) {
{
(void)({ const Value t18509 = c2_16501; ({ const Value t18510[] = {({ const Value t18511 = B14_16494; ({ const Value t18512[] = {add(x_16649, Value(e_16653))}; invoke(t18511, NM(477), SITE(11740), t18512, uint32_t(1)); }); }), ({ const Value t18513 = B14_16494; ({ const Value t18514[] = {y_16650, x_16649}; invoke(t18513, NM(560), SITE(11741), t18514, uint32_t(2)); }); })}; invoke(t18509, NM(326), SITE(11742), t18510, uint32_t(2)); }); });
(void)({ const Value t18515 = c2_16501; ({ const Value t18516[] = {({ const Value t18517 = B14_16494; ({ const Value t18518[] = {add(add(x_16649, Value(e_16653)), Value(0.7))}; invoke(t18517, NM(477), SITE(11743), t18518, uint32_t(1)); }); }), ({ const Value t18519 = B14_16494; ({ const Value t18520[] = {y_16650, x_16649}; invoke(t18519, NM(560), SITE(11744), t18520, uint32_t(2)); }); })}; invoke(t18515, NM(276), SITE(11745), t18516, uint32_t(2)); }); });
(void)({ const Value t18521 = c2_16501; ({ const Value t18522[] = {({ const Value t18523 = B14_16494; ({ const Value t18524[] = {({ Value t18525 = add(add(x_16649, Value(e_16653)), Value(0.7)); add(t18525, Value((num(h4_16652) * 0.4))); })}; invoke(t18523, NM(477), SITE(11746), t18524, uint32_t(1)); }); }), ({ const Value t18526 = B14_16494; ({ const Value t18527[] = {add(y_16650, h4_16652), x_16649}; invoke(t18526, NM(560), SITE(11747), t18527, uint32_t(2)); }); })}; invoke(t18521, NM(276), SITE(11748), t18522, uint32_t(2)); }); });
(void)({ const Value t18528 = c2_16501; ({ const Value t18529[] = {({ const Value t18530 = B14_16494; ({ const Value t18531[] = {({ Value t18532 = add(x_16649, Value(e_16653)); add(t18532, Value((num(h4_16652) * 0.4))); })}; invoke(t18530, NM(477), SITE(11749), t18531, uint32_t(1)); }); }), ({ const Value t18533 = B14_16494; ({ const Value t18534[] = {add(y_16650, h4_16652), x_16649}; invoke(t18533, NM(560), SITE(11750), t18534, uint32_t(2)); }); })}; invoke(t18528, NM(276), SITE(11751), t18529, uint32_t(2)); }); });
}
} }
(void)({ const Value t18535 = c2_16501; invoke(t18535, NM(204), SITE(11752), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18536 = c2_16501; invoke(t18536, NM(40), SITE(11753), nullptr, uint32_t(0)); });
}
}
for (Walk t18537(({ const Value t18542 = W9_16509; invoke(t18542, NM(71), SITE(11754), nullptr, uint32_t(0)); })); t18537.next();) { const Value t18538 = listOf(t18537.now()); Value i_16654 = element(t18538, 0.0); const Value t18539 = listOf(element(t18538, 1.0)); Value x_16655 = element(t18539, 0.0); Value y_16656 = element(t18539, 1.0); Value w_16657 = element(t18539, 2.0); Value h4_16658 = element(t18539, 3.0); Value t18540 = element(t18539, 4.0); if (t18540.undef()) t18540 = ({ const Value t18541[] = {Value(1.0), Value(Jround((num(w_16657) / 2.1)))}; call(G.max7_2048, undefined, t18541, uint32_t(2)); }); Value m3_16659 = t18540;
{
(void)({ const Value t18543 = B14_16494; ({ const Value t18544[] = {x_16655, y_16656, w_16657, h4_16658, null}; invoke(t18543, NM(120), SITE(11755), t18544, uint32_t(5)); }); });
(void)({ const Value t18545 = B14_16494; ({ const Value t18546[] = {({ const Value t18547 = global(NM(122), SITE(11756)); ({ const Value t18548[] = {made(SHAPE(6), {Value((num(m3_16659) - 1.0))}), Value(function(w1203, "", 2, {x_16655, w_16657, m3_16659, y_16656, h4_16658}, 2))}; invoke(t18547, NM(123), SITE(11757), t18548, uint32_t(2)); }); }), ({ const Value t18549[] = {Value(1.0), Value((0.05 * num(get(B14_16494, NM(302), SITE(11758)))))}; call(G.max7_2048, undefined, t18549, uint32_t(2)); }), Value(0.85)}; invoke(t18545, NM(210), SITE(11759), t18546, uint32_t(3)); }); });
if ((less(q2_16508, Value(0.3), 1) && less(({ const Value t18550[] = {i_16654, Value(60.0)}; call(r4_16515, undefined, t18550, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16662 = add(add(x_16655, Value(((double(i32((num(({ const Value t18551[] = {i_16654, Value(61.0)}; call(r4_16515, undefined, t18551, uint32_t(2)); })) * num(m3_16659))) | i32(0.0)) * num(w_16657)) / num(m3_16659)))), Value(0.1));
(void)({ const Value t18552 = B14_16494; ({ const Value t18553[] = {s2_16662, add(y_16656, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18554 = T6_16495; ({ const Value t18555[] = {(less(({ const Value t18556[] = {i_16654, Value(62.0)}; call(r4_16515, undefined, t18556, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16495, NM(1079), SITE(11760)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18554, NM(876), SITE(11761), t18555, uint32_t(1)); }); })}; invoke(t18552, NM(120), SITE(11762), t18553, uint32_t(5)); }); });
(void)({ const Value t18557 = B14_16494; ({ const Value t18558[] = {add(s2_16662, Value(0.08)), add(y_16656, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18559 = T6_16495; ({ const Value t18560[] = {element(G22_16514, double(i32((num(({ const Value t18561[] = {i_16654, Value(63.0)}; call(r4_16515, undefined, t18561, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18559, NM(876), SITE(11763), t18560, uint32_t(1)); }); }), Value(false)}; invoke(t18557, NM(120), SITE(11764), t18558, uint32_t(6)); }); });
}
}
}
}
Value o_16521 = ({ const Value t18565 = ({ Value t18563; t18563 = ({ const Value t18564 = live3_16498; if (t18564.none()) goto L18562; get(t18564, NM(137), SITE(11765)); }); L18562: t18563; }); truthy(t18565) ? t18565 : Value(0.0); });
if (equal(kind3_16513, TX(1092))) {
{
double w_16663 = (num(dw_16511) / 2.0);
for (Walk t18566(listed({Value((-1.0)), Value(1.0)})); t18566.next();) { Value s2_16664 = t18566.now();
{
Value x_16665 = ({ Value t18567 = add(dx_16510, Value((less(s2_16664, Value(0.0), 1) ? w_16663 : 0.0))); add(t18567, Value((((num(s2_16664) * num(o_16521)) * w_16663) * 0.86))); });
(void)({ const Value t18568 = B14_16494; ({ const Value t18569[] = {x_16665, Value(0.0), Value(w_16663), dh_16512, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18568, NM(120), SITE(11766), t18569, uint32_t(7)); }); });
(void)({ const Value t18570 = B14_16494; ({ const Value t18571[] = {listed({listed({listed({add(x_16665, Value((less(s2_16664, Value(0.0), 0) ? (w_16663 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16665, Value((less(s2_16664, Value(0.0), 0) ? (w_16663 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18570, NM(210), SITE(11767), t18571, uint32_t(3)); }); });
}
}
(void)({ const Value t18572 = B14_16494; ({ const Value t18573[] = {Value((num(dx_16510) - 0.06)), dh_16512, add(dw_16511, Value(0.12)), Value(0.14), ({ const Value t18574 = T6_16495; ({ const Value t18575[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18574, NM(876), SITE(11768), t18575, uint32_t(1)); }); })}; invoke(t18572, NM(120), SITE(11769), t18573, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16513, TX(1101))) {
{
(void)({ const Value t18576 = c2_16501; invoke(t18576, NM(35), SITE(11770), nullptr, uint32_t(0)); });
(void)({ const Value t18577 = al_16516; set(c2_16501, NM(30), t18577, SITE(11771)); t18577; });
(void)({ const Value t18578 = c2_16501; invoke(t18578, NM(119), SITE(11772), nullptr, uint32_t(0)); });
(void)({ const Value t18579 = c2_16501; ({ const Value t18580[] = {({ const Value t18581 = B14_16494; ({ const Value t18582[] = {dx_16510}; invoke(t18581, NM(477), SITE(11773), t18582, uint32_t(1)); }); }), ({ const Value t18583 = B14_16494; ({ const Value t18584[] = {dh_16512, dx_16510}; invoke(t18583, NM(560), SITE(11774), t18584, uint32_t(2)); }); }), Value((num(dw_16511) * num(get(B14_16494, NM(302), SITE(11775))))), Value((num(dh_16512) * num(get(B14_16494, NM(302), SITE(11776)))))}; invoke(t18579, NM(120), SITE(11777), t18580, uint32_t(4)); }); });
(void)({ const Value t18585 = c2_16501; invoke(t18585, NM(121), SITE(11778), nullptr, uint32_t(0)); });
(void)({ const Value t18586 = B14_16494; ({ const Value t18587[] = {dx_16510, Value(0.0), dw_16511, dh_16512, f1180(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18586, NM(120), SITE(11779), t18587, uint32_t(5)); }); });
(void)({ const Value t18588 = B14_16494; ({ const Value t18589[] = {add(dx_16510, Value(0.3)), Value(0.06), Value((num(dw_16511) - 0.6)), Value((num(dh_16512) - 0.34)), f1180(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18588, NM(120), SITE(11780), t18589, uint32_t(5)); }); });
(void)({ const Value t18590 = B14_16494; ({ const Value t18591[] = {add(dx_16510, Value((num(dw_16511) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18592[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16502, undefined, t18592, uint32_t(2)); })}; invoke(t18590, NM(349), SITE(11781), t18591, uint32_t(4)); }); });
(void)({ const Value t18593 = B14_16494; ({ const Value t18594[] = {dx_16510, Value(0.0), dw_16511, Value(0.07), f1180(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18593, NM(120), SITE(11782), t18594, uint32_t(6)); }); });
(void)({ const Value t18595 = B14_16494; ({ const Value t18596[] = {dx_16510, Value((num(dh_16512) - 0.12)), dw_16511, Value(0.08), ({ const Value t18597[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16502, undefined, t18597, uint32_t(2)); }), Value(false)}; invoke(t18595, NM(120), SITE(11783), t18596, uint32_t(6)); }); });
if (less(o_16521, Value(0.004), 1)) {
for (Walk t18598(({ const Value t18604 = ({ Value t18600; t18600 = ({ const Value t18602 = ({ const Value t18601 = live3_16498; if (t18601.none()) goto L18599; get(t18601, NM(1083), SITE(11784)); }); if (t18602.none()) goto L18599; const Value t18603 = get(t18602, NM(1084), SITE(11785)); if (t18603.none()) goto L18599; call(t18603, t18602, nullptr, uint32_t(0)); }); L18599: t18600; }); truthy(t18604) ? t18604 : Value(array()); })); t18598.next();) { Value f3_16667 = t18598.now();
(void)({ const Value t18607 = ({ const Value t18605[] = {({ Obj* t18606 = object(2); copyInto(t18606, K2_16493); t18606->put(NM(1082), I2_16517); Value{t18606}; })}; call(f3_16667, undefined, t18605, uint32_t(1)); }); const Value t18608 = element(t18607, Value(1.0)); call(t18608, t18607, nullptr, uint32_t(0)); });
}
}
double w_16666 = (num(dw_16511) / 2.0);
for (Walk t18609(listed({Value((-1.0)), Value(1.0)})); t18609.next();) { Value s2_16668 = t18609.now();
{
Value x_16669 = ({ Value t18611 = add(dx_16510, Value((less(s2_16668, Value(0.0), 1) ? w_16666 : 0.0))); add(t18611, Value(((num(s2_16668) * num(({ const Value t18610[] = {o_16521, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18610, uint32_t(3)); }))) * w_16666))); });
(void)({ const Value t18612 = B14_16494; ({ const Value t18613[] = {x_16669, Value(0.0), Value(w_16666), dh_16512, ({ const Value t18614 = T6_16495; ({ const Value t18615[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18614, NM(876), SITE(11786), t18615, uint32_t(1)); }); })}; invoke(t18612, NM(120), SITE(11787), t18613, uint32_t(5)); }); });
(void)({ const Value t18616 = B14_16494; ({ const Value t18617[] = {x_16669, Value(1.0), Value(w_16666), Value(0.16), ({ const Value t18618[] = {({ const Value t18619 = T6_16495; ({ const Value t18620[] = {get(T6_16495, NM(1079), SITE(11788))}; invoke(t18619, NM(876), SITE(11789), t18620, uint32_t(1)); }); })}; call(css12_16502, undefined, t18618, uint32_t(1)); }), Value(false)}; invoke(t18616, NM(120), SITE(11790), t18617, uint32_t(6)); }); });
(void)({ const Value t18621 = B14_16494; ({ const Value t18622[] = {listed({listed({listed({add(x_16669, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16669, Value(w_16666))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16669, Value(w_16666))) - 0.1)), Value((num(dh_16512) - 0.14))}), listed({add(x_16669, Value(0.1)), Value((num(dh_16512) - 0.14))}), listed({add(x_16669, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18621, NM(210), SITE(11791), t18622, uint32_t(3)); }); });
(void)({ const Value t18623 = B14_16494; ({ const Value t18624[] = {add(x_16669, Value((w_16666 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18625 = T6_16495; ({ const Value t18626[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18625, NM(876), SITE(11792), t18626, uint32_t(1)); }); })}; invoke(t18623, NM(349), SITE(11793), t18624, uint32_t(4)); }); });
(void)({ const Value t18627 = B14_16494; ({ const Value t18628[] = {add(x_16669, Value((w_16666 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18629[] = {({ const Value t18630[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16507}; call(mixc18_16503, undefined, t18630, uint32_t(3)); }), Value(0.95)}; call(css12_16502, undefined, t18629, uint32_t(2)); })}; invoke(t18627, NM(349), SITE(11794), t18628, uint32_t(4)); }); });
}
}
(void)({ const Value t18631 = c2_16501; invoke(t18631, NM(40), SITE(11795), nullptr, uint32_t(0)); });
(void)({ const Value t18632 = B14_16494; ({ const Value t18633[] = {Value((num(dx_16510) - 0.06)), dh_16512, add(dw_16511, Value(0.12)), Value(0.1), ({ const Value t18634 = T6_16495; ({ const Value t18635[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18634, NM(876), SITE(11796), t18635, uint32_t(1)); }); })}; invoke(t18632, NM(120), SITE(11797), t18633, uint32_t(5)); }); });
}
} else {
{
double w_16670 = (num(dw_16511) * (1.0 - (0.8 * num(({ const Value t18636[] = {o_16521, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18636, uint32_t(3)); }))))); Value D22_16671 = ({ const Value t18637 = get(R6_16496, NM(1067), SITE(11798)); truthy(t18637) ? t18637 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16672 = ({ const Value t18638 = T6_16495; ({ const Value t18639[] = {D22_16671}; invoke(t18638, NM(876), SITE(11799), t18639, uint32_t(1)); }); });
(void)({ const Value t18640 = B14_16494; ({ const Value t18641[] = {listed({listed({dx_16510, Value(0.0)}), listed({add(dx_16510, Value(w_16670)), Value((0.1 * num(o_16521)))}), listed({add(dx_16510, Value(w_16670)), Value((num(dh_16512) - (0.1 * num(o_16521))))}), listed({dx_16510, dh_16512})}), null}; invoke(t18640, NM(581), SITE(11800), t18641, uint32_t(2)); }); });
(void)({ const Value t18642 = B14_16494; ({ const Value t18643[] = {dx_16510, Value(0.0), Value(w_16670), Value(0.7), f3_16672}; invoke(t18642, NM(120), SITE(11801), t18643, uint32_t(5)); }); });
(void)({ const Value t18644 = B14_16494; ({ const Value t18645[] = {dx_16510, Value((num(dh_16512) - 0.16)), Value(w_16670), Value(0.16), f3_16672, Value(false)}; invoke(t18644, NM(120), SITE(11802), t18645, uint32_t(6)); }); });
(void)({ const Value t18646 = B14_16494; ({ const Value t18647[] = {dx_16510, Value(0.0), Value((w_16670 * 0.13)), dh_16512, f3_16672, Value(false)}; invoke(t18646, NM(120), SITE(11803), t18647, uint32_t(6)); }); });
(void)({ const Value t18648 = B14_16494; ({ const Value t18649[] = {add(dx_16510, Value((w_16670 * 0.87))), Value(0.0), Value((w_16670 * 0.13)), dh_16512, f3_16672, Value(false)}; invoke(t18648, NM(120), SITE(11804), t18649, uint32_t(6)); }); });
(void)({ const Value t18650 = B14_16494; ({ const Value t18651[] = {add(dx_16510, Value((w_16670 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18652 = T6_16495; ({ const Value t18653[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18652, NM(876), SITE(11805), t18653, uint32_t(1)); }); })}; invoke(t18650, NM(349), SITE(11806), t18651, uint32_t(4)); }); });
(void)({ const Value t18654 = B14_16494; ({ const Value t18655[] = {Value((num(dx_16510) - 0.07)), Value(0.0), Value(0.07), dh_16512, f3_16672, Value(false)}; invoke(t18654, NM(120), SITE(11807), t18655, uint32_t(6)); }); });
(void)({ const Value t18656 = B14_16494; ({ const Value t18657[] = {add(dx_16510, dw_16511), Value(0.0), Value(0.07), dh_16512, f3_16672, Value(false)}; invoke(t18656, NM(120), SITE(11808), t18657, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 62550
Value w1243(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16864 = c.fn->held_()[0];  const Value t19189 = listOf(c[0]); Value x_16901 = element(t19189, 0.0); Value y_16902 = element(t19189, 1.0); Value q2_16903 = c[1]; 
return ({ const Value t19190 = c2_16864; const Value t19191 = element(t19190, (truthy(q2_16903) ? TX(257) : TX(258))); ({ const Value t19192[] = {({ const Value t19193 = self; ({ const Value t19194[] = {x_16901}; invoke(t19193, NM(477), SITE(12175), t19194, uint32_t(1)); }); }), ({ const Value t19195 = self; ({ const Value t19196[] = {y_16902}; invoke(t19195, NM(560), SITE(12176), t19196, uint32_t(1)); }); })}; call(t19191, t19190, t19192, uint32_t(2)); }); });
}
// function 62641
Value w1259(const Call& c) { (void)c;   const Value x_16985 = c.fn->held_()[0];  const Value t19440 = listOf(c[0]); Value u_16986 = element(t19440, 0.0); Value v_16987 = element(t19440, 1.0); 
return listed({add(x_16985, u_16986), v_16987});
}
// shade4 63541
Value f1316(Value B14_17270, Value look7_17271, Value P15_17272, Value x_17273, double front7_17274) { Globals& G = *now_; 
for (Walk t20024((truthy(front7_17274) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20024.next();) { Value q2_17275 = t20024.now();
(void)({ const Value t20025 = B14_17270; ({ const Value t20026[] = {Value((num(add(x_17273, q2_17275)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20027[] = {({ const Value t20028 = get(look7_17271, NM(53), SITE(12746)); ({ const Value t20029[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t20028, NM(16), SITE(12747), t20029, uint32_t(1)); }); })}; call(P15_17272, undefined, t20027, uint32_t(1)); })}; invoke(t20025, NM(120), SITE(12748), t20026, uint32_t(5)); }); });
}
if (!truthy(front7_17274)) {
return undefined;
}
(void)({ const Value t20030[] = {B14_17270, ({ Obj* t20031 = object(2); copyInto(t20031, look7_17271); t20031->put(NM(83), get(look7_17271, NM(239), SITE(12749))); Value{t20031}; }), P15_17272, Value((num(x_17273) - 1.8)), add(x_17273, Value(1.8)), Value(2.4), Value((equal(get(look7_17271, NM(239), SITE(12750)), TX(1112)) ? 1.05 : 0.7))}; call(G.lid4_2123, undefined, t20030, uint32_t(7)); });
return undefined;
}
// function 64030
Value w1356(const Call& c) { (void)c;   const Value S44_17394 = c.fn->held_()[0];   
return ({ const Value t20791 = get(S44_17394, NM(117), SITE(13129)); ({ const Value t20792[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20791, NM(597), SITE(13130), t20792, uint32_t(1)); }); });
}
// function 64377
static Sleeper g1422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17526 = c[0]; 
Value a2_17527 = ({ const Value t21525 = S44_17526; ({ const Value t21526[] = {({ Obj* t21527 = object(5); copyInto(t21527, ({ const Value t21528 = S44_17526; ({ const Value t21529[] = {({ const Value t21530 = S44_17526; ({ const Value t21531[] = {TX(1119), TX(53)}; invoke(t21530, NM(1128), SITE(13627), t21531, uint32_t(2)); }); })}; invoke(t21528, NM(425), SITE(13628), t21529, uint32_t(1)); }); })); t21527->put(NM(297), Value(1.0)); t21527->put(NM(469), TX(1447)); t21527->put(NM(462), Value(1.0)); t21527->put(NM(460), TX(1288)); Value{t21527}; }), TX(13)}; invoke(t21525, NM(1129), SITE(13629), t21526, uint32_t(2)); }); });
(void)({ const Value t21532 = TX(1467); set(a2_17527, NM(84), t21532, SITE(13630)); t21532; });
(void)(co_await Each{({ const Value t21533 = a2_17527; ({ const Value t21534[] = {Value((num(get(S44_17526, NM(7), SITE(13631))) - 1.0)), get(S44_17526, NM(493), SITE(13632))}; invoke(t21533, NM(1127), SITE(13633), t21534, uint32_t(2)); }); })});
(void)({ const double t21535 = 1.0; set(a2_17527, NM(370), Value(t21535), SITE(13634)); t21535; });
Value b_17528 = ({ const Value t21536 = S44_17526; ({ const Value t21537[] = {TX(1400), Value((num(get(S44_17526, NM(7), SITE(13635))) - 0.4)), get(S44_17526, NM(493), SITE(13636)), made(SHAPE(279), {TX(706)})}; invoke(t21536, NM(411), SITE(13637), t21537, uint32_t(4)); }); });
{ double i_17530 = 0.0;
for (; (i_17530 < 2.0); (i_17530 = (i_17530 + 1.0))) {
(void)(co_await Each{({ const Value t21539 = a2_17527; ({ const Value t21540[] = {TX(1468), Value(2.4)}; invoke(t21539, NM(1131), SITE(13638), t21540, uint32_t(2)); }); })});
} }
double t_17529 = 0.0;
(void)({ const Value t21541 = S44_17526; ({ const Value t21542[] = {TX(1438), Value((-22.0)), a2_17527}; invoke(t21541, NM(1113), SITE(13639), t21542, uint32_t(3)); }); });
while ((t_17529 < 1.0)) {
{
(void)(t_17529 = ({ double t21543 = t_17529; (t21543 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21544 = b_17528; const Value t21546 = get(t21544, NM(7), SITE(13640)); const Value t21547 = add(t21546, Value(0.3)); set(t21544, NM(7), t21547, SITE(13641)); t21547; });
(void)({ const double t21548 = (5.0 * t_17529); set(b_17528, NM(145), Value(t21548), SITE(13642)); t21548; });
}
}
(void)({ const bool t21549 = true; set(b_17528, NM(1135), Value(t21549), SITE(13643)); t21549; });
if (truthy(({ const Value t21550 = S44_17526; ({ const Value t21551[] = {Value(0.35)}; invoke(t21550, NM(124), SITE(13644), t21551, uint32_t(1)); }); }))) {
{
(void)({ const Value t21552 = S44_17526; ({ const Value t21553[] = {TX(1469), Value((-10.0)), made(SHAPE(287), {add(get(S44_17526, NM(7), SITE(13645)), Value(9.0)), get(G.Z_2151, NM(621), SITE(13646))})}; invoke(t21552, NM(1113), SITE(13647), t21553, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21554 = a2_17527; ({ const Value t21555[] = {TX(1382), Value(2.0)}; invoke(t21554, NM(1131), SITE(13648), t21555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21556 = a2_17527; ({ const Value t21557[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21556, NM(143), SITE(13649), t21557, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21558 = a2_17527; ({ const Value t21559[] = {TX(1129), Value(3.0)}; invoke(t21558, NM(1131), SITE(13650), t21559, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21560 = a2_17527; ({ const Value t21561[] = {Value(1.0)}; invoke(t21560, NM(143), SITE(13651), t21561, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64458
Value w1428(const Call& c) { (void)c;     Value S44_17543 = c[0]; 
return ({ Obj* t21678 = object(5); copyInto(t21678, ({ const Value t21679 = S44_17543; ({ const Value t21680[] = {TX(1119)}; invoke(t21679, NM(425), SITE(13747), t21680, uint32_t(1)); }); })); t21678->put(NM(297), Value(2.0)); t21678->put(NM(469), TX(1476)); t21678->put(NM(286), Value(1.0)); t21678->put(NM(890), TX(1477)); Value{t21678}; });
}
// wild 65014
Value f1528(Value P15_17749) { Globals& G = *now_; 
(void)({ const Value t22889[] = {TX(1521), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1529, "", 1, {}, 0))}; call(P15_17749, undefined, t22889, uint32_t(4)); });
(void)({ const Value t22890[] = {TX(1522), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0)}), Value(function(w1530, "", 1, {}, 0))}; call(P15_17749, undefined, t22890, uint32_t(4)); });
(void)({ const Value t22891[] = {TX(1523), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17749, undefined, t22891, uint32_t(4)); });
(void)({ const Value t22892[] = {TX(1524), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}), Value(function(w1539, "", 1, {}, 0))}; call(P15_17749, undefined, t22892, uint32_t(4)); });
(void)({ const Value t22893[] = {TX(1525), Value(2.0), made(SHAPE(307), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0), Value(function(w1547, "when", 1, {}, 2))}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17749, undefined, t22893, uint32_t(4)); });
(void)({ const Value t22894[] = {TX(1526), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1549, "", 1, {}, 0))}; call(P15_17749, undefined, t22894, uint32_t(4)); });
(void)({ const Value t22895[] = {TX(1527), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116)}), Value(4.0)}), Value(function(w1551, "", 1, {}, 0))}; call(P15_17749, undefined, t22895, uint32_t(4)); });
(void)({ const Value t22896[] = {TX(1528), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1552, "", 1, {}, 0))}; call(P15_17749, undefined, t22896, uint32_t(4)); });
(void)({ const Value t22897[] = {TX(1529), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(7.0)}), Value(function(w1553, "", 1, {}, 0))}; call(P15_17749, undefined, t22897, uint32_t(4)); });
(void)({ const Value t22898[] = {TX(1530), Value(2.0), made(SHAPE(308), {G.NM_2134, TX(1531), Value(4.0), TX(54)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17749, undefined, t22898, uint32_t(4)); });
(void)({ const Value t22899[] = {TX(1532), Value(2.0), made(SHAPE(309), {G.NM_2134, listed({TX(1125), TX(1116), TX(501)}), Value(6.0), Value(false)}), Value(function(w1558, "", 1, {}, 0))}; call(P15_17749, undefined, t22899, uint32_t(4)); });
(void)({ const Value t22900[] = {TX(1533), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1559, "", 1, {}, 0))}; call(P15_17749, undefined, t22900, uint32_t(4)); });
(void)({ const Value t22901[] = {TX(1534), Value(2.0), made(SHAPE(310), {G.NM_2134, TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1560, "", 1, {}, 0))}; call(P15_17749, undefined, t22901, uint32_t(4)); });
(void)({ const Value t22902[] = {TX(1535), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1562, "", 1, {}, 0))}; call(P15_17749, undefined, t22902, uint32_t(4)); });
(void)({ const Value t22903[] = {TX(1536), Value(2.0), made(SHAPE(263), {listed({TX(48), TX(47)}), listed({TX(1116), TX(1125), TX(501)}), Value(5.0), Value(true)}), Value(function(w1563, "", 1, {}, 0))}; call(P15_17749, undefined, t22903, uint32_t(4)); });
(void)({ const Value t22904[] = {TX(1537), Value(2.0), made(SHAPE(311), {G.NM_2134, listed({TX(272), TX(501), TX(1116)}), Value(4.0), Value(true)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17749, undefined, t22904, uint32_t(4)); });
(void)({ const Value t22905[] = {TX(1538), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501)}), Value(4.0)}), Value(function(w1572, "", 1, {}, 0))}; call(P15_17749, undefined, t22905, uint32_t(4)); });
(void)({ const Value t22906[] = {TX(1539), Value(2.0), made(SHAPE(312), {listed({TX(47), TX(49)}), listed({TX(501), TX(272), TX(1116)}), Value(4.0), Value(true), Value(true)}), Value(function(w1573, "", 1, {}, 0))}; call(P15_17749, undefined, t22906, uint32_t(4)); });
(void)({ const Value t22907[] = {TX(1540), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17749, undefined, t22907, uint32_t(4)); });
(void)({ const Value t22908[] = {TX(1542), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1601, "", 1, {}, 0))}; call(P15_17749, undefined, t22908, uint32_t(4)); });
(void)({ const Value t22909[] = {TX(1543), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1116), TX(1125), TX(501)}), Value(6.0), TX(1544)}), Value(function(w1604, "", 1, {}, 0))}; call(P15_17749, undefined, t22909, uint32_t(4)); });
(void)({ const Value t22910[] = {TX(1545), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541)}), Value(function(w1605, "", 1, {}, 0))}; call(P15_17749, undefined, t22910, uint32_t(4)); });
(void)({ const Value t22911[] = {TX(1546), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541)}), Value(function(w1606, "", 1, {}, 0))}; call(P15_17749, undefined, t22911, uint32_t(4)); });
(void)({ const Value t22912[] = {TX(1547), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(5.0), TX(1541)}), Value(function(w1608, "", 1, {}, 0))}; call(P15_17749, undefined, t22912, uint32_t(4)); });
(void)({ const Value t22913[] = {TX(1548), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(501), TX(1125)}), Value(5.0), TX(1541)}), Value(function(w1609, "", 1, {}, 0))}; call(P15_17749, undefined, t22913, uint32_t(4)); });
(void)({ const Value t22914[] = {TX(1549), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1145), Value(1.0), TX(54), TX(1541)}), Value(function(w1610, "", 1, {}, 0))}; call(P15_17749, undefined, t22914, uint32_t(4)); });
(void)({ const Value t22915[] = {TX(1550), Value(3.0), made(SHAPE(179), {listed({TX(493)}), listed({TX(501), TX(1125)}), Value(6.0)}), Value(function(w1612, "", 1, {}, 0))}; call(P15_17749, undefined, t22915, uint32_t(4)); });
(void)({ const Value t22916[] = {TX(1551), Value(3.0), made(SHAPE(263), {listed({TX(493)}), listed({TX(1125), TX(501)}), Value(7.0), Value(false)}), Value(function(w1617, "", 1, {}, 0))}; call(P15_17749, undefined, t22916, uint32_t(4)); });
(void)({ const Value t22917[] = {TX(1552), Value(3.0), made(SHAPE(200), {listed({TX(493)}), TX(1145), Value(1.0)}), Value(function(w1625, "", 1, {}, 0))}; call(P15_17749, undefined, t22917, uint32_t(4)); });
(void)({ const Value t22918[] = {TX(1553), Value(3.0), made(SHAPE(316), {listed({TX(47)}), TX(501), Value(1.0), TX(54), Value(12.0)}), Value(function(w1632, "", 1, {}, 0))}; call(P15_17749, undefined, t22918, uint32_t(4)); });
(void)({ const Value t22919[] = {TX(1554), Value(3.0), made(SHAPE(179), {listed({TX(47)}), listed({TX(1125), TX(501)}), Value(6.0)}), Value(function(w1636, "", 1, {}, 0))}; call(P15_17749, undefined, t22919, uint32_t(4)); });
(void)({ const Value t22920[] = {TX(1555), Value(3.0), made(SHAPE(179), {listed({TX(56), TX(48)}), listed({TX(272), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1638, "", 1, {}, 0))}; call(P15_17749, undefined, t22920, uint32_t(4)); });
(void)({ const Value t22921[] = {TX(1556), Value(3.0), made(SHAPE(179), {listed({TX(48), TX(49), TX(56), TX(493)}), listed({TX(1125), TX(501)}), Value(7.0)}), Value(function(w1641, "", 1, {}, 0))}; call(P15_17749, undefined, t22921, uint32_t(4)); });
(void)({ const Value t22922[] = {TX(1557), Value(3.0), made(SHAPE(263), {listed({TX(509), TX(560)}), listed({TX(501), TX(1125)}), Value(7.0), Value(false)}), Value(function(w1644, "", 1, {}, 0))}; call(P15_17749, undefined, t22922, uint32_t(4)); });
(void)({ const Value t22923[] = {TX(1558), Value(3.0), made(SHAPE(228), {listed({TX(509)}), TX(1125), Value(1.0), TX(54)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17749, undefined, t22923, uint32_t(4)); });
(void)({ const Value t22924[] = {TX(1559), Value(3.0), made(SHAPE(200), {listed({TX(509)}), listed({TX(1125), TX(272), TX(1116)}), Value(1.0)}), Value(function(w1655, "", 1, {}, 0))}; call(P15_17749, undefined, t22924, uint32_t(4)); });
(void)({ const Value t22925[] = {TX(756), Value(3.0), made(SHAPE(317), {G.NM_2134, TX(1125), Value(1.0), TX(1541), Value(true)}), Value(function(w1658, "", 1, {}, 0))}; call(P15_17749, undefined, t22925, uint32_t(4)); });
(void)({ const Value t22926[] = {TX(1560), Value(3.0), made(SHAPE(268), {listed({TX(191)}), listed({TX(1125), TX(501)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1664, "", 1, {}, 0))}; call(P15_17749, undefined, t22926, uint32_t(4)); });
return undefined;
}
// function 65414
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17861 = c.fn->held_()[0]; const Value l_17864 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23867 = S44_17861; ({ const Value t23868[] = {Value(1.4)}; invoke(t23867, NM(1069), SITE(15210), t23868, uint32_t(1)); }); })});
(void)({ const Value t23869 = l_17864; ({ const Value t23870[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t23869, NM(21), SITE(15211), t23870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23871 = S44_17861; ({ Arr* t23872 = array(1); spread(t23872, ({ const Value t23873 = l_17864; ({ const Value t23874[] = {Value(function(w1579, "", 1, {S44_17861}, 2))}; invoke(t23873, NM(16), SITE(15212), t23874, uint32_t(1)); }); })); const Value t23872r = invoke(t23871, NM(292), SITE(15213), t23872->a, uint32_t(t23872->n)); keep(t23872); t23872r; }); })});
(void)({ const Value t23875 = l_17864; ({ const Value t23876[] = {Value(function(w1580, "", 1, {}, 2))}; invoke(t23875, NM(21), SITE(15214), t23876, uint32_t(1)); }); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66189
Value w1665(const Call& c) { (void)c;   const Value S44_18053 = c.fn->held_()[0];  Value a2_18057 = c[0]; Value i_18058 = c[1]; 
return ({ const Value t25482 = a2_18057; ({ const Value t25483[] = {Value(({ double t25484 = (num(get(S44_18053, NM(7), SITE(16344))) - 1.2); (t25484 + (num(i_18058) * 1.2)); })), get(S44_18053, NM(493), SITE(16345)), made(SHAPE(270), {Value(0.8)})}; invoke(t25482, NM(1127), SITE(16346), t25483, uint32_t(3)); }); });
}
// function 67146
Value w1768(const Call& c) { (void)c;     Value q2_18378 = c[0]; 
return Value(!truthy(get(q2_18378, NM(1072), SITE(17566))));
}
// idle 67487
static Sleeper g1806(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18480 = c[0]; Value a2_18481 = c[1]; Value secs2_18482 = c[2]; 
Value t_18483 = secs2_18482;
while (less(t_18483, Value(0.0), 1)) {
{
Value s2_18484 = ({ const Value t28071 = S44_18480; ({ const Value t28072[] = {Value(2.5), Value(7.0)}; invoke(t28071, NM(126), SITE(17990), t28072, uint32_t(2)); }); }); Value k_18485 = ({ const Value t28073 = S44_18480; ({ const Value t28074[] = {TX(499), TX(499), TX(498), TX(498), TX(1209), TX(1396), TX(1442), TX(1669), TX(1178), TX(1183), TX(1129)}; invoke(t28073, NM(1128), SITE(17991), t28074, uint32_t(11)); }); });
(void)(t_18483 = Value((num(t_18483) - num(s2_18484))));
if (truthy(({ const bool t28075 = less(get(get(S44_18480, NM(219), SITE(17992)), NM(1153), SITE(17993)), Value(0.55), 1); !t28075 ? Value(t28075) : get(S44_18480, NM(1062), SITE(17994)); }))) {
{
(void)({ const Value t28076 = a2_18481; ({ const Value t28077[] = {get(S44_18480, NM(1062), SITE(17995))}; invoke(t28076, NM(256), SITE(17996), t28077, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28078 = a2_18481; ({ const Value t28079[] = {({ const Value t28080 = S44_18480; ({ const Value t28081[] = {TX(1261), TX(1209), TX(1382), TX(925)}; invoke(t28080, NM(1128), SITE(17997), t28081, uint32_t(4)); }); }), Value(2.4)}; invoke(t28078, NM(1131), SITE(17998), t28079, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18485, TX(1669))) {
(void)({ const Value t28082 = a2_18481; ({ const Value t28083[] = {TX(1669), Value((-24.0))}; invoke(t28082, NM(1173), SITE(17999), t28083, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28084 = a2_18481; ({ const Value t28085[] = {k_18485, ((equal(k_18485, TX(1669)) || equal(k_18485, TX(1178))) ? Value(3.3) : s2_18484), made(SHAPE(298), {((equal(k_18485, TX(498)) || equal(k_18485, TX(1183))) ? TX(498) : get(a2_18481, NM(84), SITE(18000))), (truthy(({ const Value t28086 = S44_18480; ({ const Value t28087[] = {Value(0.3)}; invoke(t28086, NM(124), SITE(18003), t28087, uint32_t(1)); }); })) ? Value((-num(get(a2_18481, NM(370), SITE(18001))))) : get(a2_18481, NM(370), SITE(18002)))})}; invoke(t28084, NM(1131), SITE(18004), t28085, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1806(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1806(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68862
static Sleeper g1837(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18618 = c[0]; 
Value r4_18619 = ({ const Value t28867 = S44_18618; ({ const Value t28868[] = {TX(1727), Value((num(element(get(S44_18618, NM(603), SITE(18500)), 0.0)) - 2.0)), get(S44_18618, NM(493), SITE(18501)), made(SHAPE(272), {Value(1.0)})}; invoke(t28867, NM(411), SITE(18502), t28868, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28869 = S44_18618; ({ const Value t28870[] = {r4_18619, get(S44_18618, NM(7), SITE(18503)), Value(0.9)}; invoke(t28869, NM(1175), SITE(18504), t28870, uint32_t(3)); }); })});
Box* t_18620 = box(Value(0.0));
(void)({ const Value t28871 = S44_18618; ({ const Value t28872[] = {({ const Value t28873 = Value(function(w1838, "", 0, {r4_18619, Value(reinterpret_cast<uint64_t>(t_18620), 0), S44_18618}, 0)); call(t28873, undefined, nullptr, uint32_t(0)); })}; invoke(t28871, NM(453), SITE(18505), t28872, uint32_t(1)); }); });
Value a2_18621 = ({ const Value t28874 = S44_18618; ({ const Value t28875[] = {TX(1126), TX(9)}; invoke(t28874, NM(1129), SITE(18506), t28875, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28876 = a2_18621; ({ const Value t28877[] = {add(get(S44_18618, NM(7), SITE(18507)), Value(0.9)), get(S44_18618, NM(493), SITE(18508)), G.slow3_2163}; invoke(t28876, NM(1127), SITE(18509), t28877, uint32_t(3)); }); })});
(void)({ const double t28878 = (-1.0); set(a2_18621, NM(370), Value(t28878), SITE(18510)); t28878; });
(void)(co_await Each{({ const Value t28879 = a2_18621; ({ const Value t28880[] = {TX(1209), Value(2.5)}; invoke(t28879, NM(1131), SITE(18511), t28880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28881 = a2_18621; ({ const Value t28882[] = {TX(1568), Value(5.0)}; invoke(t28881, NM(1131), SITE(18512), t28882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28883 = a2_18621; ({ const Value t28884[] = {TX(1442), Value(2.0)}; invoke(t28883, NM(1131), SITE(18513), t28884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28885 = a2_18621; ({ const Value t28886[] = {TX(1600), Value(1.6)}; invoke(t28885, NM(1131), SITE(18514), t28886, uint32_t(2)); }); })});
(void)({ const bool t28887 = true; set(r4_18619, NM(735), Value(t28887), SITE(18515)); t28887; });
(void)(co_await Each{({ const Value t28888 = S44_18618; ({ const Value t28889[] = {({ const Value t28890 = S44_18618; ({ const Value t28891[] = {r4_18619, add(element(get(S44_18618, NM(603), SITE(18516)), 1.0), Value(2.0)), Value(1.5)}; invoke(t28890, NM(1175), SITE(18517), t28891, uint32_t(3)); }); }), ({ const Value t28892 = Value(function(w1839, "", 0, {a2_18621}, 0)); call(t28892, undefined, nullptr, uint32_t(0)); })}; invoke(t28888, NM(292), SITE(18518), t28889, uint32_t(2)); }); })});
(void)({ const bool t28893 = true; set(r4_18619, NM(1135), Value(t28893), SITE(18519)); t28893; });
co_return undefined;
}
Value w1837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69144
Value w1888(const Call& c) { (void)c;     Value a2_18728 = c[0]; Value i_18729 = c[1]; 
return ({ const Value t29543 = a2_18728; ({ const Value t29544[] = {(truthy(i_18729) ? TX(499) : TX(925)), Value(3.0)}; invoke(t29543, NM(1131), SITE(18956), t29544, uint32_t(2)); }); });
}
// function 78404
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20404 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t32923 = listOf(c[0]); Value a2_20405 = element(t32923, 0.0); Value b_20406 = element(t32923, 1.0); 
return listed({add(a2_20405, Value((std::cos((({ Value t32924 = n3_20404->v; (num(t32924) * num(G.TAU30_2469)); }) / 18.0)) * 0.205))), add(b_20406, Value((std::sin((({ Value t32925 = n3_20404->v; (num(t32925) * num(G.TAU30_2469)); }) / 18.0)) * 0.205)))});
}
// function 78959
Value w2076(const Call& c) { (void)c;   const Value c2_20532 = c.fn->held_()[0];  Value p_20591 = c[0]; Value i_20592 = c[1]; 
return ({ const Value t33519 = c2_20532; const Value t33520 = element(t33519, (truthy(i_20592) ? TX(257) : TX(258))); ({ const Value t33521[] = {element(p_20591, 0.0), element(p_20591, 1.0)}; call(t33520, t33519, t33521, uint32_t(2)); }); });
}
// near15 79680
Value f2113(Value X_20946, Value world_20925) { Globals& G = *now_; 
return ({ const Value t34049[] = {({ const Value t34050 = world_20925; ({ const Value t34051[] = {X_20946}; invoke(t34050, NM(497), SITE(21942), t34051, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34049, uint32_t(1)); });
}
Value w2113(const Call& c) { (void)c; const Value world_20925 = c.fn->held_()[0]; return Value(f2113(c[0], world_20925)); }
// loose3 79991
Value f2160(Value q2_21246, Value S44_21158) { 
return ({ const Value t34448 = ({ const Value t34446 = get(S44_21158, NM(97), SITE(22183)); !truthy(t34446) ? t34446 : Value(less(get(q2_21246, NM(58), SITE(22184)), Value(0.3), 0)); }); !truthy(t34448) ? t34448 : Value(less(({ Value t34447 = get(q2_21246, NM(126), SITE(22185)); add(t34447, get(q2_21246, NM(302), SITE(22186))); }), Value(2.1), 0)); });
}
Value w2160(const Call& c) { (void)c; const Value S44_21158 = c.fn->held_()[0]; return Value(f2160(c[0], S44_21158)); }
// arrows 80128
Value f2210(Value K2_21352, Value R6_21353, Value col_21354, Value at19_21355) { Globals& G = *now_; 
const Value t34544 = K2_21352; needObject(t34544); Value c2_21356 = get(t34544, NM(186), SITE(22248)); Value PX_21357 = get(t34544, NM(592), SITE(22249)); Value PY_21358 = get(t34544, NM(593), SITE(22250)); Value world_21359 = get(t34544, NM(500), SITE(22251)); Value css12_21360 = get(t34544, NM(555), SITE(22252)); Value smear_21361 = get(t34544, NM(645), SITE(22253)); Value H7_21362 = get(world_21359, NM(42), SITE(22254));
if (less(smear_21361, Value(6.0), 1)) {
return undefined;
}
for (Walk t34545(({ const Value t34546 = world_21359; ({ const Value t34547[] = {Value((num(get(R6_21353, NM(498), SITE(22255))) - 200.0)), add(get(R6_21353, NM(499), SITE(22256)), Value(60.0))}; invoke(t34546, NM(689), SITE(22257), t34547, uint32_t(2)); }); })); t34545.next();) { Value e_21363 = t34545.now();
{
if ((less(get(e_21363, NM(370), SITE(22258)), Value(0.0), 0) || !({ Value t34548 = get(e_21363, NM(428), SITE(22259)); less(t34548, get(e_21363, NM(123), SITE(22260)), 0); }))) {
continue;
}
for (Walk t34549(listed({Value(150.0), Value(100.0), Value(55.0)})); t34549.next();) { Value d_21364 = t34549.now();
{
double X_21365 = (num(get(e_21363, NM(103), SITE(22261))) - num(d_21364));
if (((X_21365 < (num(get(R6_21353, NM(498), SITE(22262))) - 8.0)) || less(Value(X_21365), add(get(R6_21353, NM(499), SITE(22263)), Value(2.0)), 1))) {
continue;
}
double z_21366 = ({ double t34551 = G.OURS_289; (t34551 + ({ double t34550 = G.LANE_288; (t34550 * (num(get(e_21363, NM(123), SITE(22264))) - 1.0)); })); }); Value p_21367 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21355; undefined; });
(void)({ const Value t34552 = c2_21356; invoke(t34552, NM(119), SITE(22265), nullptr, uint32_t(0)); });
(void)({ const Value t34553 = p_21367; ({ const Value t34554[] = {Value(function(w2211, "", 2, {c2_21356, PX_21357, Value(X_21365), Value(z_21366), PY_21358, H7_21362}, 2))}; invoke(t34553, NM(21), SITE(22266), t34554, uint32_t(1)); }); });
(void)({ const Value t34555 = c2_21356; invoke(t34555, NM(277), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34557 = ({ const Value t34556[] = {col_21354, Value((0.8 / (1.0 + (num(smear_21361) * 0.4))))}; call(css12_21360, undefined, t34556, uint32_t(2)); }); set(c2_21356, NM(27), t34557, SITE(22268)); t34557; });
(void)({ const Value t34558 = c2_21356; invoke(t34558, NM(204), SITE(22269), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// p 83187
Value f2320(double d_22789, Value z_22790, Value H7_22791, Box* PX_22048, Value X_22783, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { 
return listed({f2571(add(X_22783, Value(d_22789)), z_22790, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(H7_22791, z_22790, yh_22045, H0_22042, f3_22033, dz_22025))});
}
// at19 83508
Value f2348(Value p_23026, Value t_23027, Value E2_22998, Value n3_22989, Box* land2_22030, Value b_22994, double turn9_23002, Box* f3_22033, Box* dz_22025, Box* WX_22071, Value FRONT4_22162) { Globals& G = *now_; 
Value A4_23028 = element(E2_22998, ((num(p_23026) - num(n3_22989)) + 1.0)); Value B15_23029 = element(E2_22998, ((num(p_23026) - num(n3_22989)) + 2.0));
if ((!truthy(A4_23028) || !truthy(B15_23029))) {
return null;
}
Value za_23030 = f2343(p_23026, FRONT4_22162); Value zb_23031 = f2343(add(p_23026, Value(1.0)), FRONT4_22162); Value zz_23032 = ({ const Value t38768[] = {za_23030, zb_23031, t_23027}; call(G.mix3_265, undefined, t38768, uint32_t(3)); });
return listed({({ Value t38774 = ({ Value t38770 = ({ const Value t38769[] = {element(A4_23028, 0.0), element(B15_23029, 0.0), t_23027}; call(G.mix3_265, undefined, t38769, uint32_t(3)); }); add(t38770, Value((((turn9_23002 * std::sin((std::log(num(zz_23032)) * 3.4))) * num(f3_22033->v)) / num(zz_23032)))); }); add(t38774, Value(({ double t38773 = ((less(zz_23032, Value(53.0), 0) ? 0.0 : ({ Value t38772 = f2349(zz_23032, land2_22030, b_22994); (num(t38772) - num(({ const Value t38771[] = {f2349(za_23030, land2_22030, b_22994), f2349(zb_23031, land2_22030, b_22994), t_23027}; call(G.mix3_265, undefined, t38771, uint32_t(3)); }))); })) * num(f3_22033->v)); (t38773 / num(add(zz_23032, dz_22025->v))); }))); }), ({ const Value t38775[] = {element(A4_23028, 1.0), element(B15_23029, 1.0), t_23027}; call(G.mix3_265, undefined, t38775, uint32_t(3)); }), Value(({ double t38776 = ((4.0 * num((truthy(WX_22071->v) ? get(WX_22071->v, NM(1535), SITE(24656)) : Value(1.0)))) * num(f3_22033->v)); (t38776 / num(add(zz_23032, dz_22025->v))); }))});
}
// function 83584
Value w2358(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38813 = c2_22012->v; invoke(t38813, NM(204), SITE(24672), nullptr, uint32_t(0)); });
}
// function 84003
Value w2391(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23306 = c.fn->held_()[0]; const Value name_23307 = c.fn->held_()[1]; Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23337 = c[0]; 
Value T7_23338 = element(l_23306, add(i_23337, Value(3.0))); double w2_23339 = Jmax(0.6, (num(T7_23338) * 0.024));
if (truthy(({ const bool t39557 = less(T7_23338, Value(13.0), 0); t39557 ? Value(t39557) : ({ const Value t39556 = ({ const bool t39555 = !truthy(get(element(l_23306, i_23337), NM(52), SITE(25149))); !t39555 ? Value(t39555) : element(G.STEM_2649, name_23307); }); !truthy(t39556) ? t39556 : Value(!equal(name_23307, TX(538))); }); }))) {
return undefined;
}
Value up6_23340 = (equal(name_23307, TX(538)) ? Value(0.64) : ({ const Value t39558[] = {element(l_23306, i_23337)}; call(G.topOf_2659, undefined, t39558, uint32_t(1)); })); double h5_23341 = ((w2_23339 / 2.0) / num(T7_23338));
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39559 = WX_22071->v; ({ const Value t39560[] = {element(l_23306, add(i_23337, Value(1.0))), element(l_23306, add(i_23337, Value(4.0))), name_23307}; invoke(t39559, NM(708), SITE(25150), t39560, uint32_t(3)); }); }));
}
(void)({ const Value t39561[] = {c2_22012->v, ({ const Value t39562 = get(element(l_23306, i_23337), NM(52), SITE(25151)); truthy(t39562) ? t39562 : listed({listed({Value((-h5_23341)), Value(0.0)}), listed({Value((-h5_23341)), up6_23340}), listed({Value(h5_23341), up6_23340}), listed({Value(h5_23341), Value(0.0)})}); }), element(l_23306, add(i_23337, Value(1.0))), element(l_23306, add(i_23337, Value(2.0))), T7_23338}; call(G.poly_2672, undefined, t39561, uint32_t(5)); });
return undefined;
}
// dim15 84925
Value f2448(Value q2_23791, Box* tone3_22113, Value z_23785, Box* L5_22070, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
return ({ const Value t40933 = q2_23791; !truthy(t40933) ? t40933 : ({ const Value t40928[] = {({ const Value t40929[] = {f2592(z_23785, ({ const Value t40930 = L5_22070->v; ({ const Value t40931[] = {({ const Value t40932[] = {q2_23791}; call(G.hex5_2553, undefined, t40932, uint32_t(1)); })}; invoke(t40930, NM(193), SITE(25942), t40931, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25943)), Value((0.3 * num(get(L5_22070->v, NM(65), SITE(25944)))))}; call(G.mixc3_2555, undefined, t40929, uint32_t(3)); })}; call(G.css2_2554, undefined, t40928, uint32_t(1)); }); });
}
// stones 85379
Value f2476(Value g_23964, Value zf_23965, Box* X0_22148, Box* X1_22149, Box* f3_22033, Box* dz_22025, Box* smear_22114, Box* PX_22048, Box* PY_22049, Value world_22014, Box* c2_22012, Box* along4_22244, Box* L5_22070, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double a2_23966 = ({ Value t41368 = get(g_23964, NM(60), SITE(26200)); Jmax(num(t41368), (num(X0_22148->v) - 6.0)); }); double b_23967 = ({ Value t41369 = get(g_23964, NM(129), SITE(26201)); Jmin(num(t41369), num(add(X1_22149->v, Value(6.0)))); });
if ((b_23967 <= a2_23966)) {
return undefined;
}
double m3_23968 = (num(f3_22033->v) / num(add(({ const Value t41370[] = {Value(((a2_23966 + b_23967) / 2.0))}; call(zf_23965, undefined, t41370, uint32_t(1)); }), dz_22025->v))); double fade2_23969 = (1.0 - (0.7 * num(({ const Value t41371[] = {Value(((num(smear_22114->v) * m3_23968) / 16.0))}; call(G.clamp4_264, undefined, t41371, uint32_t(1)); })))); bool wall6_23970 = equal(get(g_23964, NM(83), SITE(26202)), Value(1.0));
(void)({ const Value t41372 = c2_22012->v; invoke(t41372, NM(119), SITE(26203), nullptr, uint32_t(0)); });
if (wall6_23970) {
{
Value XS_23975 = f2458(Value(a2_23966), Value(b_23967), Value(3.0));
(void)({ const Value t41373 = XS_23975; ({ const Value t41374[] = {Value(function(w2479, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), zf_23965, Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), g_23964, Value(m3_23968)}, 2))}; invoke(t41373, NM(21), SITE(26204), t41374, uint32_t(1)); }); });
{ double i_23980 = (num(lengthOf(XS_23975, SITE(26205))) - 1.0);
for (; (i_23980 >= 0.0); (i_23980 = (i_23980 - 1.0))) {
(void)({ const Value t41376 = c2_22012->v; ({ Arr* t41377 = array(1); spread(t41377, f2477(element(XS_23975, i_23980), PX_22048, zf_23965, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); const Value t41377r = invoke(t41376, NM(276), SITE(26206), t41377->a, uint32_t(t41377->n)); keep(t41377); t41377r; }); });
} }
(void)({ const Value t41378 = c2_22012->v; invoke(t41378, NM(277), SITE(26207), nullptr, uint32_t(0)); });
}
} else {
{ double X_23981 = (std::ceil(((a2_23966 + 0.9) / 5.0)) * 5.0);
for (; (X_23981 < (b_23967 - 0.9)); (void)(X_23981 = (X_23981 + 5.0))) {
{
const Value t41380 = listOf(f2477(Value(X_23981), PX_22048, zf_23965, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); Value x_23982 = element(t41380, 0.0); Value y_23983 = element(t41380, 1.0); double W9_23984 = ((1.7 * m3_23968) + ((num(smear_22114->v) * m3_23968) * 0.5));
(void)({ const Value t41381 = c2_22012->v; ({ const Value t41382[] = {x_23982, Value((num(y_23983) - (0.55 * m3_23968))), Value(W9_23984), Value(((0.55 * m3_23968) + 1.0))}; invoke(t41381, NM(120), SITE(26208), t41382, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41387 = c2_22012->v; ({ const Value t41386 = ({ const Value t41383[] = {({ const Value t41384 = L5_22070->v; ({ const Value t41385[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41384, NM(193), SITE(26209), t41385, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t41383, uint32_t(1)); }); set(t41387, NM(27), t41386, SITE(26210)); t41386; }); });
(void)({ const Value t41388 = c2_22012->v; invoke(t41388, NM(204), SITE(26211), nullptr, uint32_t(0)); });
(void)({ Value t41394 = c2_22012->v; ({ const Value t41393 = ({ const Value t41389[] = {({ const Value t41390[] = {({ const Value t41391 = L5_22070->v; ({ const Value t41392[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41391, NM(193), SITE(26212), t41392, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.42)}; call(G.mixc3_2555, undefined, t41390, uint32_t(3)); }), Value(0.6)}; call(G.css2_2554, undefined, t41389, uint32_t(2)); }); set(t41394, NM(289), t41393, SITE(26213)); t41393; }); });
(void)({ const double t41395 = 0.9; set(c2_22012->v, NM(290), Value(t41395), SITE(26214)); t41395; });
(void)({ const Value t41396 = c2_22012->v; invoke(t41396, NM(291), SITE(26215), nullptr, uint32_t(0)); });
if ((wall6_23970 && (fade2_23969 > 0.35))) {
{
(void)({ const Value t41397 = c2_22012->v; invoke(t41397, NM(119), SITE(26216), nullptr, uint32_t(0)); });
{ double X_23985 = (std::ceil((a2_23966 / 1.1)) * 1.1);
for (; (X_23985 < b_23967); (void)(X_23985 = (X_23985 + 1.1))) {
{
double j_23986 = Jround((X_23985 / 1.1)); const Value t41399 = listOf(f2477(Value(X_23985), PX_22048, zf_23965, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); Value x_23987 = element(t41399, 0.0); Value y_23988 = element(t41399, 1.0); double h5_23989 = (f2478(Value(X_23985), g_23964, m3_23968) / 0.78); double u_23990 = (truthy(double(i32(j_23986) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41400 = c2_22012->v; ({ const Value t41401[] = {x_23987, Value((num(y_23988) - (u_23990 * h5_23989)))}; invoke(t41400, NM(326), SITE(26217), t41401, uint32_t(2)); }); });
(void)({ const Value t41402 = c2_22012->v; ({ const Value t41403[] = {x_23987, Value((num(y_23988) - (Jmin(0.78, (u_23990 + 0.38)) * h5_23989)))}; invoke(t41402, NM(276), SITE(26218), t41403, uint32_t(2)); }); });
}
} }
(void)({ const Value t41404 = f2458(Value(a2_23966), Value(b_23967), Value(3.0)); ({ const Value t41405[] = {Value(function(w2480, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), zf_23965, Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), g_23964, Value(m3_23968)}, 2))}; invoke(t41404, NM(21), SITE(26219), t41405, uint32_t(1)); }); });
(void)({ Value t41410 = c2_22012->v; ({ const Value t41409 = ({ const Value t41406[] = {({ const Value t41407 = L5_22070->v; ({ const Value t41408[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41407, NM(193), SITE(26220), t41408, uint32_t(1)); }); }), Value((0.8 * fade2_23969))}; call(G.css2_2554, undefined, t41406, uint32_t(2)); }); set(t41410, NM(289), t41409, SITE(26221)); t41409; }); });
(void)({ const double t41411 = 0.7; set(c2_22012->v, NM(290), Value(t41411), SITE(26222)); t41411; });
(void)({ const Value t41412 = c2_22012->v; invoke(t41412, NM(291), SITE(26223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// veh_ 86000
Value f2530(Value o_24331, Value z_24332, Value H7_24333, Value beam2_24334, Box* f3_22033, Box* dz_22025, Value world_22014, Box* tone3_22113, Box* L5_22070, Box* airy2_22111, Box* pale2_22108, Box* time_22027, Box* c2_22012, Box* PX_22048, Box* PY_22049, Box* mo_22019, Box* need3_22078, Box* LIT6_22155, Box* near15_22164, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Box* facing_22057, Box* sunX_22054, Box* w_22017, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Box* land2_22030, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* line10_22109, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; if (missing(beam2_24334)) beam2_24334 = Value(less(f2582(o_24331, L5_22070, world_22014, need3_22078), Value(0.5), 1)); 
double m3_24335 = (num(f3_22033->v) / num(add(z_24332, dz_22025->v))); double kin6_24336 = (less(z_24332, Value(52.0), 1) ? 0.0 : f60(world_22014, get(o_24331, NM(103), SITE(26807)))); double lit__24337 = (less(z_24332, Value(52.0), 1) ? 0.0 : f2620(get(o_24331, NM(103), SITE(26808)), z_24332, LIT6_22155, near15_22164, L5_22070, doy_22059, world_22014, now4_22095, RG_22026)); Value own__24339 = f2531(get(o_24331, NM(193), SITE(26809)), kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040); Value ink2_24341 = ({ const Value t42358[] = {f2532(({ const Value t42359[] = {own__24339, f2531(TX(438), kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040)}; call(G.edgeOf_2683, undefined, t42359, uint32_t(2)); }), L5_22070, z_24332, airy2_22111, st6_22015, here3_22040), Value(0.95)}; call(G.css2_2554, undefined, t42358, uint32_t(2)); }); Value metal_24342 = ({ const Value t42360[] = {f2532(({ const Value t42361[] = {f2531(TX(432), kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040), G.WHITE10_2631, Value((0.22 * num(get(L5_22070->v, NM(576), SITE(26810)))))}; call(G.mixc3_2555, undefined, t42361, uint32_t(3)); }), L5_22070, z_24332, airy2_22111, st6_22015, here3_22040), Value(0.9)}; call(G.css2_2554, undefined, t42360, uint32_t(2)); }); Value foot8_24343 = ({ const Value t42362[] = {f2532(({ const Value t42363[] = {own__24339, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t42363, uint32_t(3)); }), L5_22070, z_24332, airy2_22111, st6_22015, here3_22040), Value(0.95)}; call(G.css2_2554, undefined, t42362, uint32_t(2)); }); Value pen7_24344 = ({ const Value t42364[] = {f2532(({ const Value t42365[] = {({ const Value t42366[] = {pale2_22108->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t42366, uint32_t(3)); }), get(L5_22070->v, NM(104), SITE(26811)), Value((0.5 * num(get(L5_22070->v, NM(65), SITE(26812)))))}; call(G.mixc3_2555, undefined, t42365, uint32_t(3)); }), L5_22070, z_24332, airy2_22111, st6_22015, here3_22040), Value(0.95)}; call(G.css2_2554, undefined, t42364, uint32_t(2)); }); Value body3_24345 = ({ const Value t42367[] = {own__24339}; call(G.css2_2554, undefined, t42367, uint32_t(1)); }); bool on14_24346 = less(get(o_24331, NM(392), SITE(26813)), Value(0.3), 1); Value wink_24347 = ({ const Value t42370 = get(o_24331, NM(820), SITE(26814)); truthy(t42370) ? t42370 : ({ const Value t42369 = get(o_24331, NM(653), SITE(26815)); !truthy(t42369) ? t42369 : Value((Jmod(num(add(time_22027->v, Value((num(({ const Value t42368 = get(o_24331, NM(80), SITE(26816)); truthy(t42368) ? t42368 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_24348 = ({ const Value t42371 = get(o_24331, NM(399), SITE(26817)); !truthy(t42371) ? t42371 : Value((Jmod((num(time_22027->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_24331, NM(1510), SITE(26818)))) {
{
Value q2_24357 = ({ Value t42372 = G.ART2_708; element(t42372, get(o_24331, NM(152), SITE(26819))); }); Value x_24358 = f2571(get(o_24331, NM(103), SITE(26820)), z_24332, carX_22043, s2_22035, f3_22033, dz_22025); double y_24359 = f2572(({ const Value t42373[] = {get(o_24331, NM(103), SITE(26821))}; call(H7_24333, undefined, t42373, uint32_t(1)); }), z_24332, yh_22045, H0_22042, f3_22033, dz_22025); double g_24360 = (({ Value t42376 = ({ const Value t42374[] = {add(get(o_24331, NM(103), SITE(26822)), Value(1.0))}; call(H7_24333, undefined, t42374, uint32_t(1)); }); (num(t42376) - num(({ const Value t42375[] = {Value((num(get(o_24331, NM(103), SITE(26823))) - 1.0))}; call(H7_24333, undefined, t42375, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t42377 = c2_22012->v; invoke(t42377, NM(35), SITE(26824), nullptr, uint32_t(0)); });
(void)({ const Value t42378 = c2_22012->v; ({ const Value t42379[] = {x_24358, Value(y_24359)}; invoke(t42378, NM(187), SITE(26825), t42379, uint32_t(2)); }); });
(void)({ const Value t42380 = c2_22012->v; ({ const Value t42381[] = {Value((-std::atan(g_24360)))}; invoke(t42380, NM(279), SITE(26826), t42381, uint32_t(1)); }); });
double sh4_24361 = ((({ double t42383 = (-num(get(o_24331, NM(370), SITE(26827)))); (t42383 * num(({ Value t42382 = get(q2_24357, NM(166), SITE(26828)); add(t42382, get(q2_24357, NM(394), SITE(26829))); }))); }) / 2.0) * m3_24335);
(void)({ Value t42387 = c2_22012->v; Value t42388 = get(o_24331, NM(152), SITE(26830)); f2055(t42387, t42388, Value(sh4_24361), Value(0.0), Value(m3_24335), made(SHAPE(484), {get(o_24331, NM(370), SITE(26831)), ({ Value t42385; t42385 = ({ const Value t42386 = get(o_24331, NM(1223), SITE(26832)); if (t42386.none()) goto L42384; get(t42386, NM(186), SITE(26833)); }); L42384: t42385; })})); });
(void)({ Value t42398 = c2_22012->v; Value t42399 = get(o_24331, NM(152), SITE(26834)); f301(t42398, t42399, Value(sh4_24361), Value(0.0), Value(m3_24335), made(SHAPE(485), {get(o_24331, NM(370), SITE(26835)), f2527(get(o_24331, NM(103), SITE(26836)), x_24358, undefined, world_22014, L5_22070, facing_22057, sunX_22054, w_22017, near15_22164), pen7_24344, ({ const Value t42390 = o_24331; Value t42389 = get(t42390, NM(1223), SITE(26837)); if (!truthy(t42389)) { t42389 = ({ const Value t42391[] = {get(o_24331, NM(152), SITE(26839)), ({ const Value t42392 = get(o_24331, NM(80), SITE(26840)); truthy(t42392) ? t42392 : Value(0.0); })}; call(G.other_387, undefined, t42391, uint32_t(2)); }); set(t42390, NM(1223), t42389, SITE(26838)); } t42389; }), Value(function(w2535, "tone", 1, {Value(kin6_24336), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), z_24332, Value(reinterpret_cast<uint64_t>(L5_22070), 0), o_24331, Value(lit__24337), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)), Value(({ Value t42394 = get(o_24331, NM(374), SITE(26841)); (num(t42394) / num(({ const Value t42393 = get(element(get(q2_24357, NM(236), SITE(26842)), 0.0), NM(61), SITE(26843)); truthy(t42393) ? t42393 : Value(0.33); }))); })), (truthy(mo_22019->v) ? ({ const Value t42395 = mo_22019->v; ({ const Value t42396[] = {get(o_24331, NM(296), SITE(26844)), get(element(get(q2_24357, NM(236), SITE(26845)), 0.0), NM(61), SITE(26846))}; invoke(t42395, NM(1580), SITE(26847), t42396, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t42397 = beam2_24334; truthy(t42397) ? t42397 : flash4_24348; }), Value(on14_24346), Value(!truthy(get(o_24331, NM(172), SITE(26848)))), Value(1.0)})); });
if (truthy(wink_24347)) {
for (Walk t42400(listed({get(q2_24357, NM(166), SITE(26849)), get(q2_24357, NM(394), SITE(26850))})); t42400.next();) { Value e_24363 = t42400.now();
{
double X_24364 = ({ double t42401 = (sh4_24361 + ((num(get(o_24331, NM(370), SITE(26851))) * num(e_24363)) * m3_24335)); (t42401 - (num((less(e_24363, Value(0.0), 1) ? get(o_24331, NM(370), SITE(26852)) : Value((-num(get(o_24331, NM(370), SITE(26853))))))) * 2.0)); });
(void)f2622(c2_22012->v, L5_22070, c2_22012, st6_22015, w_22017);
(void)({ const Value t42402 = TX(697); set(c2_22012->v, NM(27), t42402, SITE(26854)); t42402; });
(void)({ const Value t42403 = c2_22012->v; ({ const Value t42404[] = {Value((X_24364 - 1.5)), Value((((-0.68) * m3_24335) - 1.4)), Value(3.0), Value(2.8)}; invoke(t42403, NM(46), SITE(26855), t42404, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_24348)) {
{
(void)({ Value t42407 = c2_22012->v; (void)(({ double t42406 = (sh4_24361 + (({ Value t42405 = get(o_24331, NM(370), SITE(26856)); (num(t42405) * num(get(q2_24357, NM(166), SITE(26857)))); }) * m3_24335)); (t42406 - num(get(o_24331, NM(370), SITE(26858)))); })), f2622(t42407, L5_22070, c2_22012, st6_22015, w_22017); });
(void)({ const Value t42408 = TX(309); set(c2_22012->v, NM(27), t42408, SITE(26859)); t42408; });
(void)({ const Value t42409 = c2_22012->v; ({ const Value t42410[] = {Value(({ double t42412 = ((sh4_24361 + (({ Value t42411 = get(o_24331, NM(370), SITE(26860)); (num(t42411) * num(get(q2_24357, NM(166), SITE(26861)))); }) * m3_24335)) - 2.0); (t42412 - num(get(o_24331, NM(370), SITE(26862)))); })), Value(((-0.72) * m3_24335)), Value(4.0), Value(4.0)}; invoke(t42409, NM(46), SITE(26863), t42410, uint32_t(4)); }); });
}
}
(void)({ const Value t42413 = c2_22012->v; invoke(t42413, NM(40), SITE(26864), nullptr, uint32_t(0)); });
(void)f2533(q2_24357, c2_22012, o_24331, PX_22048, z_24332, PY_22049, H7_24333, m3_24335, L5_22070, time_22027, ink2_24341, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, kin6_24336, tone3_22113, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040);
return undefined;
}
}
Value T_2_24350 = (less(z_24332, Value(52.0), 1) ? null : ({ Value t42414 = get(o_24331, NM(103), SITE(26865)); f2527(t42414, f2571(get(o_24331, NM(103), SITE(26866)), z_24332, carX_22043, s2_22035, f3_22033, dz_22025), undefined, world_22014, L5_22070, facing_22057, sunX_22054, w_22017, near15_22164); }));
(void)({ Value t42426 = c2_22012->v; Value t42427 = ({ Obj* t42415 = object(19); copyInto(t42415, o_24331); t42415->put(NM(602), ({ const Value t42418 = ({ const Value t42416 = f2532(f2531(TX(2053), kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040), L5_22070, z_24332, airy2_22111, st6_22015, here3_22040); ({ const Value t42417[] = {Value(function(w2537, "", 1, {}, 2))}; invoke(t42416, NM(16), SITE(26867), t42417, uint32_t(1)); }); }); ({ const Value t42419[] = {TX(1)}; invoke(t42418, NM(17), SITE(26868), t42419, uint32_t(1)); }); })); t42415->put(NM(811), f2536(own__24339, T_2_24350, L5_22070, z_24332, airy2_22111, st6_22015, here3_22040, kin6_24336, tone3_22113, o_24331, lit__24337, ground8_22106)); t42415->put(NM(812), (truthy(get(o_24331, NM(1141), SITE(26870))) ? f2536(f2531(get(o_24331, NM(1141), SITE(26869)), kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040), T_2_24350, L5_22070, z_24332, airy2_22111, st6_22015, here3_22040, kin6_24336, tone3_22113, o_24331, lit__24337, ground8_22106) : null)); t42415->put(NM(607), get(L5_22070->v, NM(65), SITE(26871))); t42415->put(NM(372), Value(function(w2538, "tone", 1, {Value(kin6_24336), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), z_24332, Value(reinterpret_cast<uint64_t>(L5_22070), 0), o_24331, Value(lit__24337), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2))); t42415->put(NM(49), ink2_24341); t42415->put(NM(808), metal_24342); t42415->put(NM(191), foot8_24343); t42415->put(NM(204), body3_24345); t42415->put(NM(810), ({ const Value t42420[] = {f2531(({ const Value t42421 = get(o_24331, NM(1141), SITE(26872)); truthy(t42421) ? t42421 : get(o_24331, NM(193), SITE(26873)); }), kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t42420, uint32_t(1)); })); t42415->put(NM(65), ({ const Value t42422[] = {({ const Value t42423[] = {({ const Value t42424 = L5_22070->v; ({ const Value t42425[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t42424, NM(193), SITE(26874), t42425, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42423, uint32_t(3)); })}; call(G.css2_2554, undefined, t42422, uint32_t(1)); })); t42415->put(NM(4), Value((less(z_24332, Value(52.0), 1) ? 0.8 : 1.1))); t42415->put(NM(563), beam2_24334); t42415->put(NM(392), Value(on14_24346)); t42415->put(NM(399), flash4_24348); t42415->put(NM(820), wink_24347); t42415->put(NM(412), Value((std::fabs(num(get(o_24331, NM(296), SITE(26875)))) * 0.03))); t42415->put(NM(502), time_22027->v); Value{t42415}; }); Value t42428 = Value(function(w2539, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22048), 0), z_24332, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0)}, 2)); f861(t42426, t42427, t42428, Value(function(w2540, "", 1, {Value(reinterpret_cast<uint64_t>(PY_22049), 0), z_24332, Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0)}, 2)), m3_24335, H7_24333); });
(void)f2533(null, c2_22012, o_24331, PX_22048, z_24332, PY_22049, H7_24333, m3_24335, L5_22070, time_22027, ink2_24341, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, kin6_24336, tone3_22113, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040);
(void)({ Value t42430; t42430 = ({ const Value t42431 = get(world_22014, NM(104), SITE(26876)); const Value t42432 = get(t42431, NM(1566), SITE(26877)); if (t42432.none()) goto L42429; ({ const Value t42433[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), o_24331, z_24332, H7_24333}; call(t42432, t42431, t42433, uint32_t(4)); }); }); L42429: t42430; });
return undefined;
}
// flood2 86469
Value f2689(Value X_25116, Value z_25117, Value dir_25118, double E2_25119, Value reach9_25120, Value hi_25121, double gap3_25122, Box* dz_22025, Box* f3_22033, Box* PX_22048, Box* PY_22049, Value world_22014, Box* right2_22047, Value box11_22013, Value pools5_22299, Box* c2_22012, Box* yh_22045, Box* white2_22064, Box* L5_22070, Box* carX_22043, Box* RG_22026, Box* here3_22040, Value edge7_22248, Value A3_22153, Value back6_22249, Value N__22154, Box* bot_22046, Box* s2_22035, Box* H0_22042, Box* ra_22065, Box* rt_22067, Box* rb_22066, double M7_22150, Box* X0_22148, double dX_22147, Value P15_22151) { Globals& G = *now_; if (missing(hi_25121)) hi_25121 = Value(0.0); if (missing(gap3_25122)) gap3_25122 = 0.55; 
Value Z7_25123 = add(z_25117, dz_22025->v); double m3_25124 = (num(f3_22033->v) / num(Z7_25123)); Value x_25125 = f2571(X_25116, z_25117, carX_22043, s2_22035, f3_22033, dz_22025); double y_25126 = f2572(({ const Value t43564 = world_22014; ({ const Value t43565[] = {X_25116}; invoke(t43564, NM(42), SITE(27498), t43565, uint32_t(1)); }); }), z_25117, yh_22045, H0_22042, f3_22033, dz_22025);
if (((E2_25119 < 0.02) || (less(dir_25118, Value(0.0), 1) ? (less(x_25125, right2_22047->v, 1) || less(x_25125, Value(({ Value t43566 = get(box11_22013, NM(7), SITE(27499)); (num(t43566) - ((num(reach9_25120) * m3_25124) * 1.2)); })), 0)) : (less(x_25125, get(box11_22013, NM(7), SITE(27500)), 0) || less(x_25125, add(right2_22047->v, Value(((num(reach9_25120) * m3_25124) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25127 = add(X_25116, Value(((num(dir_25118) * num(reach9_25120)) * 0.3))); Value had_25128 = ({ const Value t43567 = pools5_22299; ({ const Value t43568[] = {Value(function(w2690, "", 2, {mid6_25127, reach9_25120}, 2)), Value(0.0)}; invoke(t43567, NM(132), SITE(27501), t43568, uint32_t(2)); }); });
(void)({ const Value t43569 = pools5_22299; ({ const Value t43570[] = {listed({mid6_25127, reach9_25120, Value(E2_25119)})}; invoke(t43569, NM(2), SITE(27502), t43570, uint32_t(1)); }); });
Value dodge_25129 = call(G.dodges_2687, undefined, nullptr, uint32_t(0)); double top3_25130 = 5.0; double steps3_25131 = (truthy(({ const Value t43571 = dodge_25129; !truthy(t43571) ? t43571 : Value(!equal(get(c2_22012->v, NM(522), SITE(27503)), Value(true))); })) ? 0.0 : 3.0); Value near__25132 = f2616(X_25116, world_22014); double tall2_25133 = Jmax(0.8, ((y_25126 - num(yh_22045->v)) / m3_25124)); Value T7_25134 = ({ const Value t43572[] = {made(SHAPE(497), {Z7_25123, Value(tall2_25133), f3_22033->v, dir_25118, hi_25121, reach9_25120, Value(gap3_25122), listed({Value((num((less(near__25132, Value(90.0), 0) ? near__25132 : Value((num(z_25117) - 2.0)))) - num(z_25117))), Value((num(f2615(X_25116, world_22014)) - num(z_25117)))}), Value(((less(f2576(TX(1799), RG_22026, ra_22065, rt_22067, rb_22066), Value(0.4), 1) || less(white2_22064->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25131), get(L5_22070->v, NM(863), SITE(27504)), Value(top3_25130)})}; call(G.patch2_7418, undefined, t43572, uint32_t(1)); });
if (!truthy(T7_25134)) {
return undefined;
}
Value k2_25135 = ({ const Value t43573[] = {Value(((E2_25119 / num(add(Value(1.0), had_25128))) / top3_25130))}; call(G.clamp4_264, undefined, t43573, uint32_t(1)); }); double up6_25136 = (({ double t43578 = f2572(({ const Value t43574 = world_22014; ({ const Value t43575[] = {add(X_25116, Value((num(dir_25118) * 25.0)))}; invoke(t43574, NM(42), SITE(27505), t43575, uint32_t(1)); }); }), z_25117, yh_22045, H0_22042, f3_22033, dz_22025); (t43578 - f2572(({ const Value t43576 = world_22014; ({ const Value t43577[] = {X_25116}; invoke(t43576, NM(42), SITE(27506), t43577, uint32_t(1)); }); }), z_25117, yh_22045, H0_22042, f3_22033, dz_22025)); }) / (25.0 * m3_25124)); double lean6_25137 = ((num(x_25125) - num(carX_22043->v)) / (tall2_25133 * m3_25124));

(void)({ const Value t43579 = c2_22012->v; invoke(t43579, NM(35), SITE(27507), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22026->v, get(here3_22040->v, NM(650), SITE(27508))), NM(64), SITE(27509)))) {
{
(void)({ const Value t43580 = c2_22012->v; invoke(t43580, NM(119), SITE(27510), nullptr, uint32_t(0)); });
(void)f2661(A3_22153, undefined, M7_22150, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
(void)f2662(N__22154, undefined, M7_22150, c2_22012, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
(void)({ const Value t43581 = c2_22012->v; invoke(t43581, NM(121), SITE(27511), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22012->v, NM(522), SITE(27512)), Value(true))) {
{
(void)({ const Value t43582 = TX(2065); set(c2_22012->v, NM(517), t43582, SITE(27513)); t43582; });
(void)({ Value t43584 = c2_22012->v; ({ const double t43583 = ((Jpow((1.0 + (num(k2_25135) * top3_25130)), (1.0 / steps3_25131)) - 1.0) / (Jpow((1.0 + top3_25130), (1.0 / steps3_25131)) - 1.0)); set(t43584, NM(30), Value(t43583), SITE(27514)); t43583; }); });
(void)f2691(c2_22012->v, dir_25118, up6_25136, lean6_25137, x_25125, y_25126);
{ double i_25155 = 0.0;
for (; (i_25155 < steps3_25131); (i_25155 = (i_25155 + 1.0))) {
(void)({ const Value t43586 = c2_22012->v; ({ const Value t43587[] = {get(T7_25134, NM(872), SITE(27515)), get(T7_25134, NM(321), SITE(27516)), get(T7_25134, NM(368), SITE(27517)), Value(({ Value t43588 = get(T7_25134, NM(322), SITE(27518)); (num(t43588) - num(get(T7_25134, NM(321), SITE(27519)))); })), Value(({ Value t43589 = get(T7_25134, NM(369), SITE(27520)); (num(t43589) - num(get(T7_25134, NM(368), SITE(27521)))); }))}; invoke(t43586, NM(47), SITE(27522), t43587, uint32_t(5)); }); });
} }
(void)({ const Value t43590 = c2_22012->v; invoke(t43590, NM(40), SITE(27523), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25129)) {
{
(void)({ const Value t43591 = TX(2066); set(c2_22012->v, NM(517), t43591, SITE(27524)); t43591; });
(void)({ const Value t43592 = k2_25135; set(c2_22012->v, NM(30), t43592, SITE(27525)); t43592; });
(void)f2691(c2_22012->v, dir_25118, up6_25136, lean6_25137, x_25125, y_25126);
(void)({ const Value t43593 = c2_22012->v; ({ const Value t43594[] = {get(T7_25134, NM(872), SITE(27526)), get(T7_25134, NM(321), SITE(27527)), get(T7_25134, NM(368), SITE(27528)), Value(({ Value t43595 = get(T7_25134, NM(322), SITE(27529)); (num(t43595) - num(get(T7_25134, NM(321), SITE(27530)))); })), Value(({ Value t43596 = get(T7_25134, NM(369), SITE(27531)); (num(t43596) - num(get(T7_25134, NM(368), SITE(27532)))); }))}; invoke(t43593, NM(47), SITE(27533), t43594, uint32_t(5)); }); });
(void)({ const Value t43597 = c2_22012->v; invoke(t43597, NM(40), SITE(27534), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22012->v, NM(1618), SITE(27535))) || !truthy(get(c2_22012->v, NM(548), SITE(27536))))) {
{
(void)({ const Value t43598 = c2_22012->v; invoke(t43598, NM(40), SITE(27537), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25139 = ({ const Value t43599 = c2_22012->v; invoke(t43599, NM(548), SITE(27538), nullptr, uint32_t(0)); }); Value xs_25140 = ({ const Value t43600 = listed({get(T7_25134, NM(321), SITE(27539)), get(T7_25134, NM(322), SITE(27540))}); ({ const Value t43601[] = {Value(function(w2692, "", 1, {T7_25134, x_25125, dir_25118, Value(lean6_25137)}, 2))}; invoke(t43600, NM(206), SITE(27541), t43601, uint32_t(1)); }); }); Value ys_25141 = ({ const Value t43602 = listed({get(T7_25134, NM(321), SITE(27542)), get(T7_25134, NM(322), SITE(27543))}); ({ const Value t43603[] = {Value(function(w2694, "", 1, {T7_25134, Value(y_25126), Value(up6_25136)}, 2))}; invoke(t43602, NM(206), SITE(27544), t43603, uint32_t(1)); }); }); double x02_25142 = std::floor(num(({ double t43608 = ({ Value t43607 = get(M_2_25139, NM(60), SITE(27545)); (num(t43607) * ({ Value t43606 = get(box11_22013, NM(7), SITE(27546)); Jmax(num(t43606), num(({ const Value t43604 = global(NM(14), SITE(27547)); ({ Arr* t43605 = array(1); spread(t43605, xs_25140); const Value t43605r = invoke(t43604, NM(134), SITE(27548), t43605->a, uint32_t(t43605->n)); keep(t43605); t43605r; }); }))); })); }); add(Value(t43608), get(M_2_25139, NM(549), SITE(27549))); }))); double x2_25143 = std::ceil(num(({ double t43612 = ({ Value t43611 = get(M_2_25139, NM(60), SITE(27550)); (num(t43611) * Jmin(num(right2_22047->v), num(({ const Value t43609 = global(NM(14), SITE(27551)); ({ Arr* t43610 = array(1); spread(t43610, xs_25140); const Value t43610r = invoke(t43609, NM(130), SITE(27552), t43610->a, uint32_t(t43610->n)); keep(t43610); t43610r; }); })))); }); add(Value(t43612), get(M_2_25139, NM(549), SITE(27553))); }))); double y02_25144 = std::floor(num(({ double t43617 = ({ Value t43616 = get(M_2_25139, NM(550), SITE(27554)); (num(t43616) * ({ Value t43615 = get(box11_22013, NM(8), SITE(27555)); Jmax(num(t43615), num(({ const Value t43613 = global(NM(14), SITE(27556)); ({ Arr* t43614 = array(1); spread(t43614, ys_25141); const Value t43614r = invoke(t43613, NM(134), SITE(27557), t43614->a, uint32_t(t43614->n)); keep(t43614); t43614r; }); }))); })); }); add(Value(t43617), get(M_2_25139, NM(116), SITE(27558))); }))); double y2_25145 = std::ceil(num(({ double t43621 = ({ Value t43620 = get(M_2_25139, NM(550), SITE(27559)); (num(t43620) * Jmin(num(bot_22046->v), num(({ const Value t43618 = global(NM(14), SITE(27560)); ({ Arr* t43619 = array(1); spread(t43619, ys_25141); const Value t43619r = invoke(t43618, NM(130), SITE(27561), t43619->a, uint32_t(t43619->n)); keep(t43619); t43619r; }); })))); }); add(Value(t43621), get(M_2_25139, NM(116), SITE(27562))); }))); double w0_25146 = (x2_25143 - x02_25142); double h0_25147 = (y2_25145 - y02_25144);
if (((w0_25146 < 2.0) || (h0_25147 < 2.0))) {
{
(void)({ const Value t43622 = c2_22012->v; invoke(t43622, NM(40), SITE(27563), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43623 = G.pool__2685; if (t43623.none()) { t43623 = ({ const Value t43624 = global(NM(5), SITE(27564)); ({ const Value t43625[] = {TX(19)}; invoke(t43624, NM(41), SITE(27565), t43625, uint32_t(1)); }); }); G.pool__2685 = t43623; } t43623; });
if ((less(get(G.pool__2685, NM(29), SITE(27566)), Value(w0_25146), 0) || less(get(G.pool__2685, NM(42), SITE(27567)), Value(h0_25147), 0))) {
{
(void)({ Value t43627 = G.pool__2685; ({ const double t43626 = Jmax(num(get(G.pool__2685, NM(29), SITE(27568))), w0_25146); set(t43627, NM(29), Value(t43626), SITE(27569)); t43626; }); });
(void)({ Value t43629 = G.pool__2685; ({ const double t43628 = Jmax(num(get(G.pool__2685, NM(42), SITE(27570))), h0_25147); set(t43629, NM(42), Value(t43628), SITE(27571)); t43628; }); });
}
}
Value p_25148 = ({ const Value t43630 = G.pool__2685; ({ const Value t43631[] = {TX(20)}; invoke(t43630, NM(43), SITE(27572), t43631, uint32_t(1)); }); });
(void)({ const Value t43632 = c2_22012->v; ({ const Value t43633[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43632, NM(118), SITE(27573), t43633, uint32_t(6)); }); });
(void)({ const Value t43634 = TX(742); set(c2_22012->v, NM(517), t43634, SITE(27574)); t43634; });
double part__25149 = ((Jpow((1.0 + (num(k2_25135) * top3_25130)), (1.0 / steps3_25131)) - 1.0) / (Jpow((1.0 + top3_25130), (1.0 / steps3_25131)) - 1.0));
{ double i_25160 = 0.0;
for (; (i_25160 < steps3_25131); (i_25160 = (i_25160 + 1.0))) {
{
(void)({ const Value t43636 = p_25148; ({ const Value t43637[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43636, NM(118), SITE(27575), t43637, uint32_t(6)); }); });
(void)({ const Value t43638 = TX(524); set(p_25148, NM(517), t43638, SITE(27576)); t43638; });
(void)({ const Value t43639 = p_25148; ({ const Value t43640[] = {get(c2_22012->v, NM(1618), SITE(27577)), Value(x02_25142), Value(y02_25144), Value(w0_25146), Value(h0_25147), Value(0.0), Value(0.0), Value(w0_25146), Value(h0_25147)}; invoke(t43639, NM(47), SITE(27578), t43640, uint32_t(9)); }); });
(void)({ const Value t43641 = TX(2067); set(p_25148, NM(517), t43641, SITE(27579)); t43641; });
(void)({ const Value t43642 = p_25148; ({ const Value t43643[] = {get(M_2_25139, NM(60), SITE(27580)), get(M_2_25139, NM(129), SITE(27581)), get(M_2_25139, NM(186), SITE(27582)), get(M_2_25139, NM(550), SITE(27583)), Value((num(get(M_2_25139, NM(549), SITE(27584))) - x02_25142)), Value((num(get(M_2_25139, NM(116), SITE(27585))) - y02_25144))}; invoke(t43642, NM(118), SITE(27586), t43643, uint32_t(6)); }); });
(void)f2691(p_25148, dir_25118, up6_25136, lean6_25137, x_25125, y_25126);
(void)({ const Value t43644 = p_25148; ({ const Value t43645[] = {get(T7_25134, NM(872), SITE(27587)), get(T7_25134, NM(321), SITE(27588)), get(T7_25134, NM(368), SITE(27589)), Value(({ Value t43646 = get(T7_25134, NM(322), SITE(27590)); (num(t43646) - num(get(T7_25134, NM(321), SITE(27591)))); })), Value(({ Value t43647 = get(T7_25134, NM(369), SITE(27592)); (num(t43647) - num(get(T7_25134, NM(368), SITE(27593)))); }))}; invoke(t43644, NM(47), SITE(27594), t43645, uint32_t(5)); }); });
(void)({ const Value t43648 = TX(2068); set(p_25148, NM(517), t43648, SITE(27595)); t43648; });
(void)({ const Value t43649 = TX(200); set(p_25148, NM(27), t43649, SITE(27596)); t43649; });
(void)({ const Value t43650 = p_25148; ({ const Value t43651[] = {add(get(T7_25134, NM(321), SITE(27597)), Value(2.0)), add(get(T7_25134, NM(368), SITE(27598)), Value(2.0)), Value((({ Value t43652 = get(T7_25134, NM(322), SITE(27599)); (num(t43652) - num(get(T7_25134, NM(321), SITE(27600)))); }) - 4.0)), Value((({ Value t43653 = get(T7_25134, NM(369), SITE(27601)); (num(t43653) - num(get(T7_25134, NM(368), SITE(27602)))); }) - 4.0))}; invoke(t43650, NM(46), SITE(27603), t43651, uint32_t(4)); }); });
(void)({ const double t43654 = part__25149; set(c2_22012->v, NM(30), Value(t43654), SITE(27604)); t43654; });
(void)({ const Value t43655 = c2_22012->v; ({ const Value t43656[] = {G.pool__2685, Value(0.0), Value(0.0), Value(w0_25146), Value(h0_25147), Value(x02_25142), Value(y02_25144), Value(w0_25146), Value(h0_25147)}; invoke(t43655, NM(47), SITE(27605), t43656, uint32_t(9)); }); });
}
} }
(void)({ const Value t43657 = c2_22012->v; invoke(t43657, NM(40), SITE(27606), nullptr, uint32_t(0)); });
return undefined;
}
// function 88339
Value w2747(const Call& c) { (void)c;     Value l_25446 = c[0]; 
return Value(equal(l_25446, TX(2078)));
}
// function 91612
Value w2829(const Call& c) { (void)c;   const Value c2_25973 = c.fn->held_()[0];  const Value t45515 = listOf(c[0]); Value x_25989 = element(t45515, 0.0); Value y_25990 = element(t45515, 1.0); Value e_25991 = c[1]; 
return ({ const Value t45516 = c2_25973; const Value t45517 = element(t45516, (truthy(e_25991) ? TX(257) : TX(258))); ({ const Value t45518[] = {x_25989, y_25990}; call(t45517, t45516, t45518, uint32_t(2)); }); });
}
// function 91747
Value w2845(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26137 = c.fn->held_()[0]; const Value x02_26133 = c.fn->held_()[1]; const Value SP_26135 = c.fn->held_()[2]; const Value Y_26136 = c.fn->held_()[3]; const Value d_26144 = c.fn->held_()[4]; const Value sd_26140 = c.fn->held_()[5]; const Value i0_26131 = c.fn->held_()[6]; const double m3_26141 = num(c.fn->held_()[7]); const Value z_26130 = c.fn->held_()[8];  Value a2_26149 = c[0]; Value b_26150 = c[1]; 
{ Value e_26151 = a2_26149;
for (; less(e_26151, b_26150, 2); (e_26151 = Value((num(e_26151) + 1.0)))) {
(void)({ const Value t45727 = c2_26137; const Value t45728 = element(t45727, (equal(e_26151, a2_26149) ? TX(258) : TX(257))); ({ const Value t45729[] = {add(x02_26133, Value((num(e_26151) * num(SP_26135)))), Value(({ double t45733 = ({ Value t45732 = element(Y_26136, e_26151); (num(t45732) - (({ double t45731 = Jmin(1.0, (num(element(d_26144, e_26151)) * 5.0)); (t45731 * (3.0 + (7.0 * num(({ const Value t45730[] = {sd_26140, Value(1816.0), add(i0_26131, e_26151)}; call(G.hash_268, undefined, t45730, uint32_t(3)); }))))); }) * m3_26141)); }); (t45733 + (((Jmin(1.0, num(element(d_26144, e_26151))) * num(z_26130)) * 0.02) * m3_26141)); }))}; call(t45728, t45727, t45729, uint32_t(2)); }); });
} }
{ Value e_26152 = b_26150;
for (; less(e_26152, a2_26149, 3); (e_26152 = Value((num(e_26152) - 1.0)))) {
(void)({ const Value t45735 = c2_26137; ({ const Value t45736[] = {add(x02_26133, Value((num(e_26152) * num(SP_26135)))), ({ Value t45737 = element(Y_26136, e_26152); add(t45737, Value((((Jmin(1.0, (num(element(d_26144, e_26152)) * 2.2)) * num(z_26130)) * 0.085) * m3_26141))); })}; invoke(t45735, NM(276), SITE(28989), t45736, uint32_t(2)); }); });
} }
(void)({ const Value t45738 = c2_26137; invoke(t45738, NM(277), SITE(28990), nullptr, uint32_t(0)); });
return undefined;
}
// function 92109
Value w2883(const Call& c) { (void)c;     Value q2_26380 = c[0]; 
return Value(equal(get(q2_26380, NM(83), SITE(29262)), TX(492)));
}
// camping 98520
Value f2991(Value K2_27127, Value X_27128, Value z_27129, Value i_27130, Value T6_27131) { Globals& G = *now_; 
Value P15_27132 = ({ const Value t47897[] = {K2_27127, X_27128, z_27129}; call(G.spot_3091, undefined, t47897, uint32_t(3)); }); Value Q6_27133 = Value(function(w2992, "Q6", 1, {K2_27127, X_27128, z_27129}, 2)); Value wood5_27134 = ({ const Value t47898 = T6_27131; ({ const Value t47899[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t47898, NM(204), SITE(30261), t47899, uint32_t(1)); }); }); bool big4_27135 = less(({ const Value t47900[] = {i_27130, Value(5.0)}; call(G.hash_268, undefined, t47900, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t47901 = add(X_27128, Value(9.0)); Value t47902 = add(z_27129, Value(1.5)); f2979(K2_27127, TX(2167), t47901, t47902, Value(7.0), i_27130, Value(function(w2993, "", 1, {T6_27131}, 2)), undefined, undefined); });
(void)({ const Value t47903 = K2_27127; ({ const Value t47904[] = {made(SHAPE(520), {(big4_27135 ? TX(2168) : TX(2169)), X_27128, Value(1.0), Value(0.0), Value(5.2), (big4_27135 ? TX(820) : TX(2170)), Value(0.0), Value(1.0), Value(true)}), z_27129, Value(function(w2994, "", 1, {z_27129, K2_27127}, 2))}; invoke(t47903, NM(1596), SITE(30262), t47904, uint32_t(3)); }); });
(void)({ const Value t47905 = P15_27132; ({ const Value t47906[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t47907 = T6_27131; ({ const Value t47908[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t47907, NM(204), SITE(30263), t47908, uint32_t(1)); }); })}; invoke(t47905, NM(562), SITE(30264), t47906, uint32_t(2)); }); });
(void)({ const Value t47909 = P15_27132; ({ const Value t47910[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27134, Value(1.3)}; invoke(t47909, NM(210), SITE(30265), t47910, uint32_t(3)); }); });
for (Walk t47911(listed({Value((-3.9)), Value((-2.9))})); t47911.next();) { Value a2_27140 = t47911.now();
(void)({ const Value t47912 = P15_27132; ({ const Value t47913[] = {listed({listed({listed({Value((num(a2_27140) - 0.25)), Value(0.0)}), listed({add(a2_27140, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27140) - 0.3)), Value(0.5)}), listed({Value((num(a2_27140) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27140, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27140) - 0.22)), Value(0.46)})})}), get(T6_27131, NM(190), SITE(30266)), Value(1.1)}; invoke(t47912, NM(210), SITE(30267), t47913, uint32_t(3)); }); });
}
Value nite_27136 = ({ const Value t47914[] = {K2_27127, i_27130}; call(G.lamp4_3081, undefined, t47914, uint32_t(2)); });
(void)({ const Value t47915[] = {K2_27127, nite_27136, Value(function(w2995, "", 0, {K2_27127, P15_27132, X_27128, z_27129, i_27130}, 2))}; call(G.show_3082, undefined, t47915, uint32_t(3)); });
(void)({ const Value t47916[] = {K2_27127, Value((1.0 - num(nite_27136))), Value(function(w2996, "", 0, {K2_27127, X_27128, z_27129, i_27130}, 2))}; call(G.show_3082, undefined, t47916, uint32_t(3)); });
(void)({ Q6_27133; undefined; });
return undefined;
}
// function 99956
Value w3052(const Call& c) { (void)c;   const double X_27594 = num(c.fn->held_()[0]); const Value o_27580 = c.fn->held_()[1]; const Value G22_27588 = c.fn->held_()[2];  Value q2_27607 = c[0]; 
return Value(((equal(get(q2_27607, NM(83), SITE(30878)), TX(616)) && less(get(q2_27607, NM(493), SITE(30879)), Value(70.0), 0)) && ({ double t48857 = std::fabs((X_27594 - num(get(q2_27607, NM(103), SITE(30880))))); less(Value(t48857), ({ Value t48856 = ({ const Value t48855 = get(o_27580, NM(359), SITE(30881)); !t48855.none() ? t48855 : Value(9.0); }); add(t48856, Value((num(G22_27588) / 2.0))); }), 0); })));
}
// ring7 105092
Value f3211(double k_28948, Value c2_28926, Value world_28932, Value cx_28939, Value a2_28940, Value zc_28942, Value b_28941, Value PX_28930, Value PY_28931, Value H7_28934) { Globals& G = *now_; 
(void)({ const Value t51825 = c2_28926; invoke(t51825, NM(119), SITE(32540), nullptr, uint32_t(0)); });
{ double e_28949 = 0.0;
for (; (e_28949 <= 72.0); (e_28949 = (e_28949 + 1.0))) {
{
double g2_28950 = ({ double t51827 = (e_28949 / 72.0); (t51827 * G.TAU43_3284); }); double q2_28951 = (k_28948 * (1.0 + (0.12 * num(({ const Value t51828[] = {get(world_28932, NM(492), SITE(32541)), Value((2514.0 + double(i32(num(cx_28939)) | i32(0.0)))), Value((((std::cos(g2_28950) * 1.6) + 7.0) + std::sin(g2_28950)))}; call(G.noise_269, undefined, t51828, uint32_t(3)); }))))); const Value t51830 = listOf(({ Value t51829 = add(cx_28939, Value(((num(a2_28940) * q2_28951) * std::cos(g2_28950)))); f3210(t51829, add(zc_28942, Value(((num(b_28941) * Jmin(1.1, q2_28951)) * std::sin(g2_28950)))), PX_28930, PY_28931, H7_28934); })); Value x_28952 = element(t51830, 0.0); Value y_28953 = element(t51830, 1.0);
(void)({ const Value t51831 = c2_28926; const Value t51832 = element(t51831, (truthy(e_28949) ? TX(257) : TX(258))); ({ const Value t51833[] = {x_28952, y_28953}; call(t51832, t51831, t51833, uint32_t(2)); }); });
}
} }
(void)({ const Value t51834 = c2_28926; invoke(t51834, NM(277), SITE(32542), nullptr, uint32_t(0)); });
return undefined;
}
// function 117334
Value w3477(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31122 = c.fn->held_()[0]; const double X_31200 = num(c.fn->held_()[1]); const Value thing2_31124 = c.fn->held_()[2]; const Value r4_31199 = c.fn->held_()[3]; const Value busy3_31119 = c.fn->held_()[4]; const Value K2_31112 = c.fn->held_()[5]; const Value i_31198 = c.fn->held_()[6]; const Value Q6_31113 = c.fn->held_()[7];   
if (!f3456(Value(X_31200), Value(43.0), undefined, K2_31112, Q6_31113)) {
return undefined;
}
(void)f3459(TX(2018), Value(X_31200), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3707, seen4_31122, K2_31112, Q6_31113);
if (less(({ const Value t56858[] = {Value(21.0)}; call(r4_31199, undefined, t56858, uint32_t(1)); }), busy3_31119, 0)) {
(void)f3441(K2_31112, Value((X_31200 - 0.4)), Value(42.9), ({ Obj* t56859 = object(4); copyInto(t56859, f3438(Value(std::floor((num(({ const Value t56860[] = {Value(22.0)}; call(r4_31199, undefined, t56860, uint32_t(1)); })) * 1000000.0))))); t56859->put(NM(361), ({ Value t56862 = listed({TX(1320), TX(1463), TX(1464), TX(1320)}); element(t56862, double(i32((num(({ const Value t56861[] = {Value(23.0)}; call(r4_31199, undefined, t56861, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56859->put(NM(370), Value(1.0)); t56859->put(NM(80), i_31198); Value{t56859}; }), MISSING);
}
if (({ Value t56864 = ({ const Value t56863[] = {Value(24.0)}; call(r4_31199, undefined, t56863, uint32_t(1)); }); less(t56864, Value((num(busy3_31119) * 0.5)), 0); })) {
(void)f3441(K2_31112, Value((X_31200 + 0.5)), Value(42.9), ({ Obj* t56865 = object(4); copyInto(t56865, f3438(Value(std::floor((num(({ const Value t56866[] = {Value(25.0)}; call(r4_31199, undefined, t56866, uint32_t(1)); })) * 1000000.0))))); t56865->put(NM(361), TX(1464)); t56865->put(NM(370), Value((-1.0))); t56865->put(NM(80), add(i_31198, Value(4.0))); Value{t56865}; }), MISSING);
}
return undefined;
}
// function 117362
Value w3490(const Call& c) { (void)c;   const Value Q6_31229 = c.fn->held_()[0];  Value q2_31244 = c[0]; 
return add(({ const Value t56901 = Q6_31229; ({ const Value t56902[] = {q2_31244}; invoke(t56901, NM(640), SITE(35520), t56902, uint32_t(1)); }); }), Value(0.3));
}
// crane 117955
Value f3548(Value K2_31634, Value Q6_31635, double z_31636, double H7_31637) { Globals& G = *now_; 
if (truthy(get(K2_31634, NM(1720), SITE(36109)))) {
{
(void)({ const Value t57976 = K2_31634; ({ const Value t57977[] = {TX(2343), made(SHAPE(564), {Value(z_31636), Value(H7_31637)})}; invoke(t57976, NM(1720), SITE(36110), t57977, uint32_t(2)); }); });
return undefined;
}
}
const Value t57978 = K2_31634; needObject(t57978); Value c2_31638 = get(t57978, NM(186), SITE(36111)); Value f3_31639 = get(t57978, NM(116), SITE(36112)); Value dz_31640 = get(t57978, NM(587), SITE(36113)); Value time_31641 = get(t57978, NM(502), SITE(36114)); double m3_31642 = (num(f3_31639) / num(add(Value(z_31636), dz_31640))); const Value t57980 = listOf(({ const Value t57979[] = {K2_31634, Value(z_31636), Value(40.0)}; call(G.span3_3681, undefined, t57979, uint32_t(3)); })); Value x02_31643 = element(t57980, 0.0); Value x12_31644 = element(t57980, 1.0); double a2_31645 = Jmax(num(x02_31643), num(add(({ const Value t57981 = Q6_31635; ({ const Value t57982[] = {Value(z_31636)}; invoke(t57981, NM(60), SITE(36115), t57982, uint32_t(1)); }); }), Value(4.0)))); double b_31646 = Jmin(num(x12_31644), (num(({ const Value t57983 = Q6_31635; ({ const Value t57984[] = {Value(z_31636)}; invoke(t57983, NM(129), SITE(36116), t57984, uint32_t(1)); }); })) - 4.0));
if ((b_31646 <= a2_31645)) {
return undefined;
}

(void)({ const Value t57985 = f3550(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31634); set(c2_31638, NM(289), t57985, SITE(36117)); t57985; });
(void)({ const double t57986 = Jmax(1.4, (1.5 * m3_31642)); set(c2_31638, NM(290), Value(t57986), SITE(36118)); t57986; });
(void)({ const Value t57987 = c2_31638; invoke(t57987, NM(119), SITE(36119), nullptr, uint32_t(0)); });
(void)({ const Value t57988 = c2_31638; ({ const Value t57989[] = {({ const Value t57990 = K2_31634; ({ const Value t57991[] = {Value(a2_31645), Value(z_31636)}; invoke(t57990, NM(592), SITE(36120), t57991, uint32_t(2)); }); }), f3549(a2_31645, H7_31637, K2_31634, Q6_31635, z_31636)}; invoke(t57988, NM(326), SITE(36121), t57989, uint32_t(2)); }); });
(void)({ const Value t57992 = c2_31638; ({ const Value t57993[] = {({ const Value t57994 = K2_31634; ({ const Value t57995[] = {Value(b_31646), Value(z_31636)}; invoke(t57994, NM(592), SITE(36122), t57995, uint32_t(2)); }); }), f3549(b_31646, H7_31637, K2_31634, Q6_31635, z_31636)}; invoke(t57992, NM(276), SITE(36123), t57993, uint32_t(2)); }); });
{ double X_31653 = (std::ceil((a2_31645 / 64.0)) * 64.0);
for (; (X_31653 < b_31646); (void)(X_31653 = (X_31653 + 64.0))) {
{
(void)({ const Value t57997 = c2_31638; ({ const Value t57998[] = {({ const Value t57999 = K2_31634; ({ const Value t58000[] = {Value(X_31653), Value(z_31636)}; invoke(t57999, NM(592), SITE(36124), t58000, uint32_t(2)); }); }), f3549(X_31653, H7_31637, K2_31634, Q6_31635, z_31636)}; invoke(t57997, NM(326), SITE(36125), t57998, uint32_t(2)); }); });
(void)({ const Value t58001 = c2_31638; ({ const Value t58002[] = {({ const Value t58003 = K2_31634; ({ const Value t58004[] = {Value(X_31653), Value(z_31636)}; invoke(t58003, NM(592), SITE(36126), t58004, uint32_t(2)); }); }), f3549(X_31653, 0.0, K2_31634, Q6_31635, z_31636)}; invoke(t58001, NM(276), SITE(36127), t58002, uint32_t(2)); }); });
}
} }
(void)({ const Value t58005 = c2_31638; invoke(t58005, NM(291), SITE(36128), nullptr, uint32_t(0)); });
double G22_31649 = 230.0;
{ double i_31654 = std::floor((num(x02_31643) / G22_31649));
for (; ({ double t58007 = i_31654; (t58007 <= std::ceil((num(x12_31644) / G22_31649))); }); (i_31654 = (i_31654 + 1.0))) {
{
Value r4_31655 = ({ const Value t58008[] = {get(Q6_31635, NM(492), SITE(36129)), Value(7670.0), Value(double(i32(z_31636) | i32(0.0))), Value(i_31654)}; call(G.hash_268, undefined, t58008, uint32_t(4)); }); double u_31656 = std::sin(({ double t58009 = (num(time_31641) * 0.07); (t58009 + (num(r4_31655) * 20.0)); })); double X_31657 = (((i_31654 + 0.5) * G22_31649) + (74.0 * u_31656)); double drop4_31658 = (H7_31637 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58010 = (num(time_31641) * 0.11); (t58010 + (num(r4_31655) * 9.0)); })))))));
if ((less(Value(X_31657), add(({ const Value t58011 = Q6_31635; ({ const Value t58012[] = {Value(z_31636)}; invoke(t58011, NM(60), SITE(36130), t58012, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31657 > (num(({ const Value t58013 = Q6_31635; ({ const Value t58014[] = {Value(z_31636)}; invoke(t58013, NM(129), SITE(36131), t58014, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31659 = ({ const Value t58015[] = {K2_31634, ({ const Value t58016 = K2_31634; ({ const Value t58017[] = {Value(X_31657), Value(z_31636)}; invoke(t58016, NM(592), SITE(36132), t58017, uint32_t(2)); }); }), f3549(X_31657, H7_31637, K2_31634, Q6_31635, z_31636), Value(m3_31642), ({ const Value t58018 = K2_31634; ({ const Value t58019[] = {get(K2_31634, NM(49), SITE(36133)), Value(0.7)}; invoke(t58018, NM(555), SITE(36134), t58019, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58015, uint32_t(5)); });
(void)({ const double t58020 = 0.8; set(c2_31638, NM(290), Value(t58020), SITE(36135)); t58020; });
(void)({ const Value t58021 = P15_31659; ({ const Value t58022[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3550(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31634)}; invoke(t58021, NM(476), SITE(36136), t58022, uint32_t(5)); }); });
(void)({ const Value t58023 = P15_31659; ({ const Value t58024[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31658))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31658))})})}), null, Value(1.0)}; invoke(t58023, NM(210), SITE(36137), t58024, uint32_t(3)); }); });
(void)({ const Value t58025 = P15_31659; ({ const Value t58026[] = {Value((-3.4)), Value(((-drop4_31658) - 2.8)), Value(6.8), Value(2.8), f3550(({ Value t58027 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58027, Jmod(std::fabs(i_31654), 3.0)); }), K2_31634)}; invoke(t58025, NM(476), SITE(36138), t58026, uint32_t(5)); }); });
bool on__31660 = (Jmod(num(add(Value((num(time_31641) * 0.8)), r4_31655)), 1.0) < 0.3);
(void)({ const Value t58030 = ({ const Value t58028 = K2_31634; ({ const Value t58029[] = {G.AMBER_3628, Value((on__31660 ? 1.0 : 0.3))}; invoke(t58028, NM(555), SITE(36139), t58029, uint32_t(2)); }); }); set(c2_31638, NM(27), t58030, SITE(36140)); t58030; });
(void)({ const Value t58031 = c2_31638; ({ const Value t58032[] = {Value((num(({ const Value t58033 = P15_31659; ({ const Value t58034[] = {Value(0.0)}; invoke(t58033, NM(477), SITE(36141), t58034, uint32_t(1)); }); })) - 1.2)), ({ const Value t58035 = P15_31659; ({ const Value t58036[] = {Value(1.8)}; invoke(t58035, NM(560), SITE(36142), t58036, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58031, NM(46), SITE(36143), t58032, uint32_t(4)); }); });
if (on__31660) {
(void)({ const Value t58037[] = {K2_31634, ({ const Value t58038 = P15_31659; ({ const Value t58039[] = {Value(0.0)}; invoke(t58038, NM(477), SITE(36144), t58039, uint32_t(1)); }); }), ({ const Value t58040 = P15_31659; ({ const Value t58041[] = {Value(1.8)}; invoke(t58040, NM(560), SITE(36145), t58041, uint32_t(1)); }); }), Value(9.0), G.AMBER_3628, Value(0.6)}; call(G.glow3_3175, undefined, t58037, uint32_t(6)); });
}
}
} }
return undefined;
}
// cave 118032
Value f3556(Value K2_31695, Value t_31696) { Globals& G = *now_; 
const Value t58138 = K2_31695; needObject(t58138); Value c2_31697 = get(t58138, NM(186), SITE(36200)); Value PX_31698 = get(t58138, NM(592), SITE(36201)); Value PY_31699 = get(t58138, NM(593), SITE(36202)); Value world_31700 = get(t58138, NM(500), SITE(36203)); Value box11_31701 = get(t58138, NM(476), SITE(36204)); Value right2_31702 = get(t58138, NM(595), SITE(36205)); Value bot_31703 = get(t58138, NM(591), SITE(36206)); Value X0_31704 = get(t58138, NM(498), SITE(36207)); Value X1_31705 = get(t58138, NM(499), SITE(36208)); double TZ2_31706 = 29.0;
(void)f3562(K2_31695, t_31696);
for (Walk t58139(get(t_31696, NM(102), SITE(36209))); t58139.next();) { Value h4_31707 = t58139.now();
{
if ((({ Value t58140 = get(h4_31707, NM(129), SITE(36210)); less(t58140, Value((num(X0_31704) - 40.0)), 0); }) || ({ Value t58141 = get(h4_31707, NM(60), SITE(36211)); less(t58141, add(X1_31705, Value(40.0)), 1); }))) {
{
if (((({ Value t58142 = get(h4_31707, NM(60), SITE(36212)); (num(t58142) - num(get(K2_31695, NM(103), SITE(36213)))); }) > 0.0) && (({ Value t58143 = get(h4_31707, NM(60), SITE(36214)); (num(t58143) - num(get(K2_31695, NM(103), SITE(36215)))); }) < 900.0))) {
(void)(void)(({ const Value t58144[] = {world_31700, h4_31707}; call(G.hallPlace_3688, undefined, t58144, uint32_t(2)); })), f3561();
}
continue;
}
}
Value Q6_31708 = ({ const Value t58145[] = {world_31700, h4_31707}; call(G.hallPlace_3688, undefined, t58145, uint32_t(2)); });
Value l_31710 = Value(array());
(void)f3558(get(h4_31707, NM(60), SITE(36216)), 1.0, 0.0, l_31710, h4_31707, world_31700);
Value n3_31712 = lengthOf(l_31710, SITE(36217));
(void)f3558(get(h4_31707, NM(129), SITE(36218)), (-1.0), 1.0, l_31710, h4_31707, world_31700);
Value p_31713 = ({ const Value t58152 = ({ Arr* t58146 = array(2); spread(t58146, ({ const Value t58147 = l_31710; ({ const Value t58148[] = {Value(0.0), n3_31712}; invoke(t58147, NM(74), SITE(36219), t58148, uint32_t(2)); }); })); spread(t58146, ({ const Value t58151 = ({ const Value t58149 = l_31710; ({ const Value t58150[] = {n3_31712}; invoke(t58149, NM(74), SITE(36220), t58150, uint32_t(1)); }); }); invoke(t58151, NM(59), SITE(36221), nullptr, uint32_t(0)); })); Value{t58146}; }); ({ const Value t58153[] = {Value(function(w3559, "", 1, {PX_31698, Value(TZ2_31706), PY_31699}, 2))}; invoke(t58152, NM(16), SITE(36222), t58153, uint32_t(1)); }); });
(void)({ const Value t58154 = c2_31697; invoke(t58154, NM(35), SITE(36223), nullptr, uint32_t(0)); });
(void)({ const Value t58155 = c2_31697; invoke(t58155, NM(119), SITE(36224), nullptr, uint32_t(0)); });
(void)({ const Value t58156 = p_31713; ({ const Value t58157[] = {Value(function(w3560, "", 2, {c2_31697}, 2))}; invoke(t58156, NM(21), SITE(36225), t58157, uint32_t(1)); }); });
(void)({ const Value t58158 = c2_31697; invoke(t58158, NM(277), SITE(36226), nullptr, uint32_t(0)); });
(void)({ const Value t58159 = c2_31697; invoke(t58159, NM(121), SITE(36227), nullptr, uint32_t(0)); });
(void)f3522(K2_31695, Q6_31708);
(void)({ const Value t58160 = c2_31697; invoke(t58160, NM(40), SITE(36228), nullptr, uint32_t(0)); });
for (Walk t58161(listed({listed({Value(1.0), n3_31712}), listed({n3_31712, Value((num(lengthOf(p_31713, SITE(36229))) - 1.0))})})); t58161.next();) { const Value t58162 = listOf(t58161.now()); Value a2_31724 = element(t58162, 0.0); Value b_31725 = element(t58162, 1.0);
{
(void)({ const Value t58163 = c2_31697; invoke(t58163, NM(119), SITE(36230), nullptr, uint32_t(0)); });
{ Value i_31726 = a2_31724;
for (; less(i_31726, b_31725, 0); (i_31726 = Value((num(i_31726) + 1.0)))) {
(void)({ const Value t58165 = c2_31697; ({ const Value t58166[] = {element(element(p_31713, i_31726), 0.0), element(element(p_31713, i_31726), 1.0)}; invoke(t58165, NM(276), SITE(36231), t58166, uint32_t(2)); }); });
} }
(void)({ const Value t58173 = ({ const Value t58167 = K2_31695; ({ const Value t58168[] = {({ const Value t58169 = K2_31695; ({ const Value t58170[] = {({ const Value t58171 = get(K2_31695, NM(207), SITE(36232)); ({ const Value t58172[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58171, NM(193), SITE(36233), t58172, uint32_t(1)); }); }), get(get(K2_31695, NM(207), SITE(36234)), NM(104), SITE(36235)), Value(0.1)}; invoke(t58169, NM(556), SITE(36236), t58170, uint32_t(3)); }); }), Value(0.9)}; invoke(t58167, NM(555), SITE(36237), t58168, uint32_t(2)); }); }); set(c2_31697, NM(289), t58173, SITE(36238)); t58173; });
(void)({ const double t58174 = 2.4; set(c2_31697, NM(290), Value(t58174), SITE(36239)); t58174; });
(void)({ const Value t58175 = c2_31697; invoke(t58175, NM(291), SITE(36240), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31701; undefined; });
(void)({ right2_31702; undefined; });
(void)({ bot_31703; undefined; });
return undefined;
}
Value w3556(const Call& c) { (void)c;  return Value(f3556(c[0], c[1])); }
// function 119332
Value w3653(const Call& c) { (void)c;   const Value K2_32431 = c.fn->held_()[0]; const Value q2_32435 = c.fn->held_()[1];   
return f3657(K2_32431, q2_32435);
}
// f3 127115
Value f4015(Value q2_35208, double d_35209, Value K2_35192) { Globals& G = *now_; if (missing(d_35209)) d_35209 = 0.3; 
return ({ const Value t66540 = K2_35192; ({ const Value t66541[] = {({ const Value t66542 = K2_35192; ({ const Value t66543[] = {({ const Value t66544 = get(K2_35192, NM(207), SITE(40854)); ({ const Value t66545[] = {q2_35208}; invoke(t66544, NM(193), SITE(40855), t66545, uint32_t(1)); }); }), G.BLACK21_3887, Value(d_35209)}; invoke(t66542, NM(556), SITE(40856), t66543, uint32_t(3)); }); })}; invoke(t66540, NM(555), SITE(40857), t66541, uint32_t(1)); }); });
}
// build3 129334
Value f4072(Value sc_35675, Value L5_35676, Value P15_35677, Value at__35678, Value out10_35679, Value step5_35680) { Globals& G = *now_; 
Value w_35681 = get(sc_35675, NM(4), SITE(41171)); Value S03_35682 = get(out10_35679, NM(103), SITE(41172)); Value S110_35683 = add(S03_35682, get(out10_35679, NM(85), SITE(41173))); Value C7_35684 = construct(global(NM(679), SITE(41174)), nullptr, uint32_t(0)); Value F6_35685 = Value(function(w4073, "F6", 1, {C7_35684, sc_35675, out10_35679}, 2)); Value R6_35686 = Value(function(w4074, "R6", 3, {at__35678}, 2));
for (Walk t67142(({ const Value t67143 = w_35681; ({ const Value t67144[] = {S03_35682, S110_35683, TX(495)}; invoke(t67143, NM(100), SITE(41175), t67144, uint32_t(3)); }); })); t67142.next();) { Value b_35698 = t67142.now();
{
double a0_35699 = Jmax(num(get(b_35698, NM(103), SITE(41176))), num(S03_35682)); double a1_35700 = Jmin(num(get(b_35698, NM(101), SITE(41177))), num(S110_35683));
if (((a1_35700 - a0_35699) < 0.05)) {
continue;
}
Value X_35701 = listed({Value(a0_35699)});
{ Value s2_35704 = Value((std::ceil(((a0_35699 + 0.5) / num(step5_35680))) * num(step5_35680)));
for (; less(s2_35704, Value((a1_35700 - 0.5)), 0); (void)(s2_35704 = add(s2_35704, step5_35680))) {
(void)({ const Value t67146 = X_35701; ({ const Value t67147[] = {s2_35704}; invoke(t67146, NM(2), SITE(41178), t67147, uint32_t(1)); }); });
} }
(void)({ const Value t67148 = X_35701; ({ const Value t67149[] = {Value(a1_35700)}; invoke(t67148, NM(2), SITE(41179), t67149, uint32_t(1)); }); });
double deep4_35702 = (less(get(b_35698, NM(85), SITE(41180)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35705 = 0.0;
for (; ({ double t67151 = (i_35705 + 1.0); less(Value(t67151), lengthOf(X_35701, SITE(41181)), 0); }); (i_35705 = (i_35705 + 1.0))) {
{
Value p_35706 = f4073(element(X_35701, i_35705), C7_35684, sc_35675, out10_35679); Value q2_35707 = f4073(element(X_35701, (i_35705 + 1.0)), C7_35684, sc_35675, out10_35679);
for (Walk t67152(listed({Value((-1.0)), Value(1.0)})); t67152.next();) { Value side8_35714 = t67152.now();
{
double s__35716 = (less(side8_35714, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67154 = f4077(0.02, side8_35714); Value t67155 = f4077(0.02, side8_35714); f4076(t67154, 0.0, t67155, 0.17, ({ const Value t67153[] = {G.CONCRETE2_4180, Value(0.8)}; call(G.dim4_4184, undefined, t67153, uint32_t(2)); }), R6_35686, p_35706, q2_35707, at__35678, L5_35676); });
(void)({ Value t67159 = f4077(0.02, side8_35714); Value t67160 = f4077(0.55, side8_35714); f4076(t67159, 0.17, t67160, 0.17, ({ const Value t67156 = sc_35675; ({ const Value t67157[] = {({ const Value t67158[] = {G.CONCRETE2_4180, Value(1.1)}; call(G.dim4_4184, undefined, t67158, uint32_t(2)); }), Value(0.9)}; invoke(t67156, NM(584), SITE(41182), t67157, uint32_t(2)); }); }), R6_35686, p_35706, q2_35707, at__35678, L5_35676); });
(void)({ Value t67162 = f4077(0.55, side8_35714); Value t67163 = f4077(0.55, side8_35714); f4076(t67162, 0.17, t67163, (-0.5), ({ const Value t67161[] = {G.CONCRETE2_4180, Value(s__35716)}; call(G.dim4_4184, undefined, t67161, uint32_t(2)); }), R6_35686, p_35706, q2_35707, at__35678, L5_35676); });
(void)({ Value t67165 = f4077(0.55, side8_35714); Value t67166 = f4077((-1.1), side8_35714); f4076(t67165, (-0.5), t67166, (-0.72), ({ const Value t67164[] = {G.CONCRETE2_4180, Value(0.42)}; call(G.dim4_4184, undefined, t67164, uint32_t(2)); }), R6_35686, p_35706, q2_35707, at__35678, L5_35676); });
(void)({ Value t67168 = f4077((-1.1), side8_35714); Value t67169 = f4077((-1.1), side8_35714); f4076(t67168, (-0.72), t67169, (-deep4_35702), ({ const Value t67167[] = {G.CONCRETE2_4180, Value((0.68 * s__35716))}; call(G.dim4_4184, undefined, t67167, uint32_t(2)); }), R6_35686, p_35706, q2_35707, at__35678, L5_35676); });

(void)f4079(0.24, 0.82, 0.94, ({ const Value t67170[] = {G.STEEL5_4181, Value(0.86)}; call(G.dim4_4184, undefined, t67170, uint32_t(2)); }), L5_35676, R6_35686, p_35706, q2_35707, side8_35714, at__35678);
(void)f4079(0.24, 0.94, 1.1, G.STEEL5_4181, L5_35676, R6_35686, p_35706, q2_35707, side8_35714, at__35678);
(void)f4079(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35676, R6_35686, p_35706, q2_35707, side8_35714, at__35678);
(void)f4079(0.26, 0.48, 0.56, ({ const Value t67171[] = {G.STEEL5_4181, Value(0.84)}; call(G.dim4_4184, undefined, t67171, uint32_t(2)); }), L5_35676, R6_35686, p_35706, q2_35707, side8_35714, at__35678);
}
}
(void)({ Value t67173 = f4074(p_35706, Value(((-num(get(p_35706, NM(1784), SITE(41183)))) + 1.1)), Value((-deep4_35702)), at__35678); Value t67174 = f4074(p_35706, Value((num(get(p_35706, NM(1788), SITE(41184))) - 1.1)), Value((-deep4_35702)), at__35678); Value t67175 = f4074(q2_35707, Value((num(get(q2_35707, NM(1788), SITE(41185))) - 1.1)), Value((-deep4_35702)), at__35678); Value t67176 = f4074(q2_35707, Value(((-num(get(q2_35707, NM(1784), SITE(41186)))) + 1.1)), Value((-deep4_35702)), at__35678); f4075(t67173, t67174, t67175, t67176, ({ const Value t67172[] = {G.CONCRETE2_4180, Value(0.36)}; call(G.dim4_4184, undefined, t67172, uint32_t(2)); }), L5_35676); });
}
} }
{ double s2_35724 = (std::ceil((a0_35699 / 4.0)) * 4.0);
for (; (s2_35724 < a1_35700); (void)(s2_35724 = (s2_35724 + 4.0))) {
{
Value p_35725 = f4073(Value(s2_35724), C7_35684, sc_35675, out10_35679);
for (Walk t67178(listed({Value((-1.0)), Value(1.0)})); t67178.next();) { Value side8_35726 = t67178.now();
(void)({ const Value t67179 = sc_35675; ({ const Value t67180[] = {L5_35676, p_35725, at__35678, Value((num(side8_35726) * num(add((less(side8_35726, Value(0.0), 0) ? get(p_35725, NM(1784), SITE(41187)) : get(p_35725, NM(1788), SITE(41188))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4182, Value(0.17)}; invoke(t67179, NM(1097), SITE(41189), t67180, uint32_t(9)); }); });
}
}
} }
double n3_35703 = Jmax(1.0, Jround(({ Value t67181 = get(b_35698, NM(85), SITE(41190)); (num(t67181) / G.SPAN3_4185); })));
{ double i_35727 = 1.0;
for (; (i_35727 < n3_35703); (i_35727 = (i_35727 + 1.0))) {
{
Value s2_35728 = ({ Value t67184 = get(b_35698, NM(103), SITE(41191)); add(t67184, Value((({ Value t67183 = get(b_35698, NM(85), SITE(41192)); (num(t67183) * i_35727); }) / n3_35703))); });
if ((less(s2_35728, S03_35682, 0) || less(s2_35728, S110_35683, 3))) {
continue;
}
(void)f4080(sc_35675, L5_35676, F6_35685, R6_35686, b_35698, s2_35728, deep4_35702, out10_35679);
}
} }
for (Walk t67185(listed({listed({get(b_35698, NM(103), SITE(41193)), Value(1.0)}), listed({get(b_35698, NM(101), SITE(41194)), Value((-1.0))})})); t67185.next();) { const Value t67186 = listOf(t67185.now()); Value m3_35729 = element(t67186, 0.0); Value dir_35730 = element(t67186, 1.0);
if ((((less(m3_35729, Value((num(S03_35682) - 2.1)), 3) && less(m3_35729, add(S110_35683, Value(2.1)), 0)) && less(add(m3_35729, Value((num(dir_35730) * 2.0))), S03_35682, 3)) && less(add(m3_35729, Value((num(dir_35730) * 2.0))), S110_35683, 0))) {
{
Value p_35731 = f4073(add(m3_35729, Value((num(dir_35730) * 2.0))), C7_35684, sc_35675, out10_35679); Value g_35732 = f4073(Value((num(m3_35729) - (num(dir_35730) * 0.6))), C7_35684, sc_35675, out10_35679); double l_35733 = ((-num(get(p_35731, NM(1784), SITE(41195)))) - 0.55); Value r4_35734 = add(get(p_35731, NM(1788), SITE(41196)), Value(0.55)); double D11_35735 = ((-G.HEAD3_4186) - 1.0);
(void)({ Value t67188 = f4074(p_35731, Value(l_35733), Value(D11_35735), at__35678); Value t67189 = f4074(p_35731, r4_35734, Value(D11_35735), at__35678); Value t67190 = f4074(p_35731, r4_35734, Value((-0.5)), at__35678); Value t67191 = f4074(p_35731, Value(l_35733), Value((-0.5)), at__35678); f4075(t67188, t67189, t67190, t67191, ({ const Value t67187[] = {G.CONCRETE2_4180, Value(0.72)}; call(G.dim4_4184, undefined, t67187, uint32_t(2)); }), L5_35676); });
for (Walk t67192(listed({listed({Value(l_35733), Value(0.9)}), listed({r4_35734, Value(0.8)})})); t67192.next();) { const Value t67193 = listOf(t67192.now()); Value o_35736 = element(t67193, 0.0); Value k_35737 = element(t67193, 1.0);
(void)({ Value t67195 = f4074(g_35732, o_35736, Value(D11_35735), at__35678); Value t67196 = f4074(p_35731, o_35736, Value(D11_35735), at__35678); Value t67197 = f4074(p_35731, o_35736, Value(0.17), at__35678); Value t67198 = f4074(g_35732, o_35736, Value(0.17), at__35678); f4075(t67195, t67196, t67197, t67198, ({ const Value t67194[] = {G.CONCRETE2_4180, k_35737}; call(G.dim4_4184, undefined, t67194, uint32_t(2)); }), L5_35676); });
}
}
}
}
}
}
return undefined;
}
// P15 129456
Value f4096(Value t_35854, double h4_35855, Value out10_35803) { 
return listed({get(t_35854, NM(7), SITE(41307)), Value((h4_35855 - num(get(out10_35803, NM(8), SITE(41308))))), get(t_35854, NM(493), SITE(41309))});
}
// soft9 129648
double f4112(Value A3_36017, Value i_36018, Value j_36019, Value N8_35936) { 
Value q2_36020 = element(A3_36017, i_36018); double v_36021 = ({ double t67792 = (0.5 * num(element(q2_36020, j_36019))); (t67792 + (0.25 * num(({ Value t67791 = element(q2_36020, (num(j_36019) - 1.0)); add(t67791, element(q2_36020, add(j_36019, Value(1.0)))); })))); });
if ((!truthy(i_36018) || equal(i_36018, Value((num(N8_35936) - 1.0))))) {
return v_36021;
}
Value a2_36022 = element(A3_36017, (num(i_36018) - 1.0)); Value b_36023 = element(A3_36017, add(i_36018, Value(1.0)));
return ({ double t67797 = ((0.5 * v_36021) + (0.0625 * num(({ Value t67795 = ({ Value t67794 = ({ Value t67793 = element(a2_36022, (num(j_36019) - 1.0)); add(t67793, element(a2_36022, add(j_36019, Value(1.0)))); }); add(t67794, element(b_36023, (num(j_36019) - 1.0))); }); add(t67795, element(b_36023, add(j_36019, Value(1.0)))); })))); (t67797 + (0.125 * num(({ Value t67796 = element(a2_36022, j_36019); add(t67796, element(b_36023, j_36019)); })))); });
}
// function 130140
Value w4218(const Call& c) { (void)c;   const double X_36602 = num(c.fn->held_()[0]);  Value q2_36621 = c[0]; 
return Value((less(Value(X_36602), get(q2_36621, NM(103), SITE(42418)), 1) && less(Value(X_36602), get(q2_36621, NM(101), SITE(42419)), 0)));
}
// n3 137695
Value f4649(Value t_39812, double sl_39806, Box* ex_39656, Box* eb_39657) { 
return f4650(Value(std::sin(num(t_39812))), sl_39806, (-std::cos(num(t_39812))), ex_39656, eb_39657);
}
// function 138110
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40208 = c.fn->held_()[0]; const Value a2_40206 = c.fn->held_()[1]; const Value b_40207 = c.fn->held_()[2];  Value l_40214 = c[0]; 
return Value(((({ Value t74636 = element(l_40214, 1.0); less(t74636, Value((num(y_40208) - 0.12)), 0); }) && ({ Value t74637 = element(l_40214, 3.0); less(t74637, add(y_40208, Value(0.12)), 1); })) && ({ Value t74639 = ({ const Value t74638[] = {element(l_40214, 0.0), element(l_40214, 2.0), a2_40206, b_40207}; call(G.cross4_4505, undefined, t74638, uint32_t(4)); }); less(t74639, Value((0.8 * (num(b_40207) - num(a2_40206)))), 1); })));
}
// tone3 138656
Value w4781(const Call& c) { (void)c;     Value q2_40600 = c[0]; 
return q2_40600;
}
// w 140292
double f4923(double y_41547) { 
return (3.4 - ((2.7 * y_41547) / 30.0));
}
// function 140674
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double sun_41909 = num(c.fn->held_()[0]); const Value seed2_41891 = c.fn->held_()[1]; Box* e_41906 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_41907 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_41912 = c[0]; 
return Value(({ double t77571 = (num(v_41912) * sun_41909); (t77571 * (0.94 + (0.12 * num(({ const Value t77570[] = {seed2_41891, add(Value(30.0), e_41906->v), i_41907->v}; call(G.hash_268, undefined, t77570, uint32_t(3)); }))))); }));
}
// l 143871
Value f5027(double least_42174, Value y02_42165, Value y12_42166, Value z_42170, double d_42171, Value trim__42100, Value two11_42085, Value body__42099, Value D11_42094, Value A3_42078, Value high4_42077, Value S44_42076) { 
Value o2_42175 = Value(array());
{ Box* y_42176 = box(y02_42165);
for (bool t77931 = false;; t77931 = true) { if (t77931) { y_42176 = box(y_42176->v); (void)(y_42176->v = add(y_42176->v, Value(0.5)));
 } if (!less(y_42176->v, y12_42166, 0)) break;
(void)({ const Value t77932 = o2_42175; ({ const Value t77933[] = {({ Value t77936 = ({ const Value t77934 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t77935[] = {Value(function(w5028, "", 1, {z_42170, Value(d_42171), Value(reinterpret_cast<uint64_t>(y_42176), 0), A3_42078, high4_42077, S44_42076}, 2))}; invoke(t77934, NM(16), SITE(48405), t77935, uint32_t(1)); }); }); f5020(t77936, f5017(y_42176->v, trim__42100, two11_42085, body__42099), Value(least_42174), D11_42094); })}; invoke(t77932, NM(2), SITE(48406), t77933, uint32_t(1)); }); });
} }
return o2_42175;
}
// paint4 144347
Value f5103(Value z_42609, double y_42610, double sideY_42433, double kS_42432, double y02_42604, double wide4_42603, Value seen4_42605, Value P05_42602) { 
double q2_42611 = ((((Jround(((sideY_42433 - 3.0) - (y_42610 * kS_42432))) - y02_42604) * wide4_42603) + Jround((num(add(Value(3.0), z_42609)) * kS_42432))) * 4.0); Value v_42612 = listed({element(seen4_42605, q2_42611), element(seen4_42605, (q2_42611 + 1.0)), element(seen4_42605, (q2_42611 + 2.0))});
return (less(({ const Value t79216 = global(NM(14), SITE(49203)); ({ Arr* t79217 = array(1); spread(t79217, ({ const Value t79218 = v_42612; ({ const Value t79219[] = {Value(function(w5104, "", 2, {P05_42602}, 2))}; invoke(t79218, NM(16), SITE(49204), t79219, uint32_t(1)); }); })); const Value t79217r = invoke(t79216, NM(130), SITE(49205), t79217->a, uint32_t(t79217->n)); keep(t79217); t79217r; }); }), Value(30.0), 0) ? v_42612 : null);
}
// function 144468
Value w5129(const Call& c) { (void)c;   const double z_42770 = num(c.fn->held_()[0]); const double y_42771 = num(c.fn->held_()[1]);  Value a2_42772 = c[0]; 
return Value(({ double t79329 = ({ double t79328 = (z_42770 - num(get(a2_42772, NM(7), SITE(49253)))); Jhypot(t79328, (y_42771 - num(get(a2_42772, NM(61), SITE(49254))))); }); less(Value(t79329), add(get(a2_42772, NM(61), SITE(49255)), Value(5.0)), 0); }));
}
// function 144911
Value w5230(const Call& c) { (void)c;   const Value wear5_43362 = c.fn->held_()[0]; const Value at__43348 = c.fn->held_()[1]; const Value V32_43349 = c.fn->held_()[2]; const Value x03_43363 = c.fn->held_()[3]; const Value N36_43350 = c.fn->held_()[4]; const Value put7_42472 = c.fn->held_()[5]; const Value names6_43344 = c.fn->held_()[6]; const Value c2_42437 = c.fn->held_()[7]; const double S44_42424 = num(c.fn->held_()[8]); const double TT_42426 = num(c.fn->held_()[9]); const Value V5_42471 = c.fn->held_()[10]; const Value len3_42430 = c.fn->held_()[11];  Value a2_43364 = c[0]; Value b_43365 = c[1]; Value e_43366 = c[2]; Value na_43367 = c[3]; Value nb_43368 = c[4]; Value ne_43369 = c[5]; Value k_43370 = c[6]; 
bool paint4_43371 = equal(k_43370, TX(120)); Value uv_43372 = (paint4_43371 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79719 = at__43348; const Value t79720 = ({ const Value t79721 = element(wear5_43362, k_43370); truthy(t79721) ? t79721 : k_43370; }); Value t79718 = element(t79719, t79720); if (!truthy(t79718)) { t79718 = f5225(k_43370, ({ const Value t79722 = element(wear5_43362, k_43370); truthy(t79722) ? t79722 : k_43370; }), names6_43344, c2_42437, S44_42424, TT_42426); put(t79719, t79720, t79718); } t79718; })); Value A3_43373 = ({ const Value t79725 = ({ const Value t79723 = listed({a2_43364, b_43365, e_43366}); ({ const Value t79724[] = {V32_43349}; invoke(t79723, NM(16), SITE(49433), t79724, uint32_t(1)); }); }); ({ const Value t79726[] = {Value(function(w5231, "", 1, {x03_43363}, 2))}; invoke(t79725, NM(16), SITE(49434), t79726, uint32_t(1)); }); }); Value M32_43374 = ({ const Value t79727 = listed({na_43367, nb_43368, ne_43369}); ({ const Value t79728[] = {N36_43350}; invoke(t79727, NM(16), SITE(49435), t79728, uint32_t(1)); }); }); Value m3_43375 = ({ const Value t79729 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79730[] = {Value(function(w5232, "", 1, {M32_43374}, 2))}; invoke(t79729, NM(16), SITE(49436), t79730, uint32_t(1)); }); });
Value u_43376 = ({ const Value t79731 = element(A3_43373, 1.0); ({ const Value t79732[] = {Value(function(w5233, "", 2, {A3_43373}, 2))}; invoke(t79731, NM(16), SITE(49437), t79732, uint32_t(1)); }); }); Value w2_43377 = ({ const Value t79733 = element(A3_43373, 2.0); ({ const Value t79734[] = {Value(function(w5234, "", 2, {A3_43373}, 2))}; invoke(t79733, NM(16), SITE(49438), t79734, uint32_t(1)); }); });
for (Walk t79735(((({ double t79749 = ({ double t79744 = ({ double t79739 = ({ double t79738 = ({ Value t79736 = element(u_43376, 1.0); (num(t79736) * num(element(w2_43377, 2.0))); }); (t79738 - ({ Value t79737 = element(u_43376, 2.0); (num(t79737) * num(element(w2_43377, 1.0))); })); }); (t79739 * num(element(m3_43375, 0.0))); }); (t79744 + ({ double t79743 = ({ double t79742 = ({ Value t79740 = element(u_43376, 2.0); (num(t79740) * num(element(w2_43377, 0.0))); }); (t79742 - ({ Value t79741 = element(u_43376, 0.0); (num(t79741) * num(element(w2_43377, 2.0))); })); }); (t79743 * num(element(m3_43375, 1.0))); })); }); (t79749 + ({ double t79748 = ({ double t79747 = ({ Value t79745 = element(u_43376, 0.0); (num(t79745) * num(element(w2_43377, 1.0))); }); (t79747 - ({ Value t79746 = element(u_43376, 1.0); (num(t79746) * num(element(w2_43377, 0.0))); })); }); (t79748 * num(element(m3_43375, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79735.next();) { Value i_43384 = t79735.now();
(void)({ Value t79750 = element(A3_43373, i_43384); f5107(t79750, uv_43372, Value((paint4_43371 ? 1.0 : 0.0)), Value(0.0), element(M32_43374, i_43384), V5_42471, len3_42430); });
}
return undefined;
}
// function 144982
Value w5253(const Call& c) { (void)c;   const double dir_43461 = num(c.fn->held_()[0]); const Value V5_42471 = c.fn->held_()[1]; const Value len3_42430 = c.fn->held_()[2]; const Value E2_42415 = c.fn->held_()[3];  Value q2_43462 = c[0]; 
double x02_43463 = (num(({ Value t79813 = element(get(q2_43462, NM(476), SITE(49454)), 0.0); add(t79813, element(get(q2_43462, NM(476), SITE(49455)), 2.0)); })) / 200.0); const Value t79816 = listOf(({ double t79815 = (num(({ Value t79814 = element(get(q2_43462, NM(476), SITE(49456)), 1.0); add(t79814, element(get(q2_43462, NM(476), SITE(49457)), 3.0)); })) / 200.0); f5251(x02_43463, t79815, dir_43461, get(q2_43462, NM(83), SITE(49458)), V5_42471, len3_42430, E2_42415); })); Value x_43464 = element(t79816, 0.0); Value y_43465 = element(t79816, 1.0); Value z_43466 = element(t79816, 2.0);
return made(SHAPE(775), {get(q2_43462, NM(83), SITE(49459)), ((x02_43463 < 0.0) ? Value((-num(x_43464))) : x_43464), y_43465, Value((({ double t79819 = ({ Value t79817 = element(get(q2_43462, NM(476), SITE(49460)), 2.0); (num(t79817) - num(element(get(q2_43462, NM(476), SITE(49461)), 0.0))); }); Jmax(t79819, ({ Value t79818 = element(get(q2_43462, NM(476), SITE(49462)), 3.0); (num(t79818) - num(element(get(q2_43462, NM(476), SITE(49463)), 1.0))); })); }) / 200.0)), z_43466});
}
// function 147489
Value w5304(const Call& c) { (void)c;     Value v_43779 = c[0]; Value i_43780 = c[1]; 
return Value(Jpow(num(v_43779), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43780))));
}
// Y 148358
Value f5332(Value d_44009, Value G22_43999, double F6_44000, Value R6_43992, double h4_44001) { Globals& G = *now_; 
return ({ Value t80995 = get(G22_43999, NM(8), SITE(50348)); add(t80995, Value(((F6_44000 * (num(({ const Value t80994[] = {R6_43992, get(R6_43992, NM(8), SITE(50349)), d_44009}; call(G.lay4_4934, undefined, t80994, uint32_t(3)); })) - h4_44001)) / num(d_44009)))); });
}
Value w5332(const Call& c) { (void)c; const Value G22_43999 = c.fn->held_()[0]; const double F6_44000 = num(c.fn->held_()[1]); const Value R6_43992 = c.fn->held_()[2]; const double h4_44001 = num(c.fn->held_()[3]); return Value(f5332(c[0], G22_43999, F6_44000, R6_43992, h4_44001)); }
// rolled 151192
Value f5349(double x_44205, double t_44206) { Globals& G = *now_; 
double q2_44207 = ((t_44206 > 0.0) ? G.HEEL_5033 : G.BALL_5037); double C1_44208 = std::cos(t_44206); double S110_44209 = std::sin(t_44206);
(void)({ Value t81274 = G._f_5047; ({ const double t81273 = (((x_44205 + q2_44207) - (q2_44207 * C1_44208)) - (G.AN_5028 * S110_44209)); put(t81274, Value(0.0), Value(t81273)); t81273; }); });
(void)({ Value t81276 = G._f_5047; ({ const double t81275 = ((G.AN_5028 * C1_44208) - (q2_44207 * S110_44209)); put(t81276, Value(1.0), Value(t81275)); t81275; }); });
(void)({ const double t81277 = t_44206; put(G._f_5047, Value(2.0), Value(t81277)); t81277; });
return undefined;
}
// function 154416
Value w5376(const Call& c) { (void)c;     Value v_44473 = c[0]; 
return Value(((num(v_44473) * 0.98) + 6.0));
}
// settle2 156549
Value f5438(Value l_44822, double n3_44823) { Globals& G = *now_; 
double m3_44824 = (-1.0);
{ double i_44825 = 0.0;
for (; (i_44825 < n3_44823); (i_44825 = (i_44825 + 1.0))) {
if (truthy(get(element(l_44822, i_44825), NM(1062), SITE(51343)))) {
(void)(m3_44824 = i_44825);
}
} }
if ((m3_44824 < 0.0)) {
(void)(m3_44824 = 0.0);
}
for (Walk t82527(listed({Value(1.0), Value((-1.0))})); t82527.next();) { Value d_44826 = t82527.now();
{
double c2_44827 = 0.0;
(void)({ Value t82530 = G.SEEN7_5200; double t82531 = ({ const double t82528 = c2_44827; c2_44827 = (t82528 + 1.0); t82528; }); ({ const Value t82529 = element(l_44822, m3_44824); put(t82530, Value(t82531), t82529); t82529; }); });
{ Value i_44828 = add(Value(m3_44824), d_44826);
for (; (less(i_44828, Value(0.0), 3) && less(i_44828, Value(n3_44823), 0)); (void)(i_44828 = add(i_44828, d_44826))) {
{
Value o_44829 = element(l_44822, i_44828);
{ double again4_44830 = 0.0;
for (; (again4_44830 < 6.0); (again4_44830 = (again4_44830 + 1.0))) {
{
bool moved2_44831 = false;
{ double q2_44832 = 0.0;
for (; ({ double t82535 = q2_44832; (t82535 < c2_44827); }); (q2_44832 = (q2_44832 + 1.0))) {
{
Value p_44833 = ({ Value t82536 = G.SEEN7_5200; element(t82536, q2_44832); }); double hs_44834 = (num(({ Value t82537 = get(p_44833, NM(85), SITE(51344)); add(t82537, get(o_44829, NM(85), SITE(51345))); })) / 2.0);
if (((((({ Value t82538 = get(o_44829, NM(103), SITE(51346)); (num(t82538) - num(get(p_44833, NM(103), SITE(51347)))); }) * num(d_44826)) < hs_44834) && (std::fabs(({ Value t82539 = get(o_44829, NM(103), SITE(51348)); (num(t82539) - num(get(p_44833, NM(103), SITE(51349)))); })) < hs_44834)) && ({ double t82544 = std::fabs(({ Value t82540 = get(o_44829, NM(8), SITE(51350)); (num(t82540) - num(get(p_44833, NM(8), SITE(51351)))); })); less(Value(t82544), ({ Value t82543 = ({ const Value t82541[] = {o_44829}; call(G.halfWide_5192, undefined, t82541, uint32_t(1)); }); add(t82543, ({ const Value t82542[] = {p_44833}; call(G.halfWide_5192, undefined, t82542, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82546 = ({ Value t82545 = get(p_44833, NM(103), SITE(51352)); add(t82545, Value((num(d_44826) * (hs_44834 + 0.003)))); }); set(o_44829, NM(103), t82546, SITE(51353)); t82546; });
(void)(moved2_44831 = true);
}
}
}
} }
if (!moved2_44831) {
break;
}
}
} }
(void)({ Value t82549 = G.SEEN7_5200; ({ const Value t82548 = o_44829; put(t82549, Value(({ const double t82547 = c2_44827; c2_44827 = (t82547 + 1.0); t82547; })), t82548); t82548; }); });
}
} }
}
}
return undefined;
}
// function 161730
Value w5457(const Call& c) { (void)c;   const double far8_44945 = num(c.fn->held_()[0]); const Value near15_44964 = c.fn->held_()[1];  Value k_44969 = c[0]; 
return Value((!truthy(far8_44945) || !truthy(({ const Value t82752 = near15_44964; ({ const Value t82753[] = {k_44969}; invoke(t82752, NM(443), SITE(51520), t82753, uint32_t(1)); }); }))));
}
// echo 165201
Value f5518(Value world_45301, Value s2_45302) { Globals& G = *now_; 
Value room9_45303 = (truthy(get(get(world_45301, NM(104), SITE(52082)), NM(2075), SITE(52083))) ? ({ const Value t83375 = get(world_45301, NM(104), SITE(52080)); ({ const Value t83376[] = {world_45301, s2_45302}; invoke(t83375, NM(2075), SITE(52081), t83376, uint32_t(2)); }); }) : null);
if (equal(room9_45303, TX(2))) {
return G.none_5470;
}
if (truthy(room9_45303)) {
{
Value h4_45305 = (equal(room9_45303, TX(1101)) ? null : ({ Value t83378; t83378 = ({ const Value t83383 = ({ const Value t83382 = ({ const Value t83379 = get(world_45301, NM(104), SITE(52084)); const Value t83380 = get(t83379, NM(2076), SITE(52085)); if (t83380.none()) goto L83377; ({ const Value t83381[] = {world_45301, s2_45302}; call(t83380, t83379, t83381, uint32_t(2)); }); }); if (t83382.none()) goto L83377; get(t83382, NM(102), SITE(52086)); }); ({ const Value t83384[] = {Value(function(w5519, "", 1, {s2_45302}, 2))}; invoke(t83383, NM(208), SITE(52087), t83384, uint32_t(1)); }); }); L83377: t83378; })); Value q2_45306 = ({ const Value t83385 = element(G.HALL2_5469, room9_45303); truthy(t83385) ? t83385 : get(G.HALL2_5469, NM(661), SITE(52088)); });
return (truthy(h4_45305) ? listed({element(q2_45306, 3.0), element(q2_45306, 2.0), ({ const Value t83386[] = {({ const Value t83387 = get(h4_45305, NM(64), SITE(52089)); truthy(t83387) ? t83387 : element(q2_45306, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83386, uint32_t(3)); }), ({ const Value t83388[] = {({ const Value t83389 = get(h4_45305, NM(227), SITE(52090)); truthy(t83389) ? t83389 : element(q2_45306, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83388, uint32_t(3)); })}) : listed({Value(({ Value t83397 = element(q2_45306, 3.0); (num(t83397) * num((equal(room9_45303, TX(1101)) ? ({ const Value t83390[] = {({ const Value t83396 = ({ Value t83392; t83392 = ({ const Value t83393 = get(world_45301, NM(104), SITE(52091)); const Value t83394 = get(t83393, NM(2077), SITE(52092)); if (t83394.none()) goto L83391; ({ const Value t83395[] = {world_45301, s2_45302}; call(t83394, t83393, t83395, uint32_t(2)); }); }); L83391: t83392; }); !t83396.none() ? t83396 : Value(1.0); })}; call(G.clamp4_264, undefined, t83390, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45306, 2.0), element(q2_45306, 0.0), element(q2_45306, 1.0)}));
}
}
Value best2_45304 = G.none_5470;
for (Walk t83398(({ const Value t83399 = world_45301; ({ const Value t83400[] = {Value((num(s2_45302) - 60.0)), add(s2_45302, Value(60.0))}; invoke(t83399, NM(100), SITE(52093), t83400, uint32_t(2)); }); })); t83398.next();) { Value i_45308 = t83398.now();
{
if ((!equal(get(i_45308, NM(83), SITE(52094)), TX(61)) && !equal(get(i_45308, NM(83), SITE(52095)), TX(62)))) {
continue;
}
bool open11_45309 = equal(get(i_45308, NM(83), SITE(52096)), TX(62)); double k_45310 = (({ Value t83403 = ({ const Value t83401[] = {Value((num(s2_45302) - num(get(i_45308, NM(103), SITE(52097)))))}; call(G.deep3_5471, undefined, t83401, uint32_t(1)); }); (num(t83403) * num(({ const Value t83402[] = {Value((num(get(i_45308, NM(101), SITE(52098))) - num(s2_45302)))}; call(G.deep3_5471, undefined, t83402, uint32_t(1)); }))); }) * (open11_45309 ? 0.65 : 1.0));
if (((k_45310 < 0.004) || less(Value(k_45310), element(best2_45304, 0.0), 2))) {
continue;
}
const Value t83408 = listOf(({ const Value t83407 = ({ Value t83406 = G.SIZE2_5468; element(t83406, get(({ const Value t83404 = world_45301; ({ const Value t83405[] = {get(i_45308, NM(103), SITE(52099))}; invoke(t83404, NM(81), SITE(52100), t83405, uint32_t(1)); }); }), NM(695), SITE(52101))); }); truthy(t83407) ? t83407 : get(G.SIZE2_5468, NM(736), SITE(52102)); })); Value w_45311 = element(t83408, 0.0); Value h4_45312 = element(t83408, 1.0);
(void)(best2_45304 = listed({Value(k_45310), ({ const Value t83409[] = {Value(({ Value t83410 = get(i_45308, NM(101), SITE(52103)); (num(t83410) - num(get(i_45308, NM(103), SITE(52104)))); })), w_45311, h4_45312, Value((open11_45309 ? 0.2 : G.WALL7_5464))}; call(G.fades_5467, undefined, t83409, uint32_t(4)); }), w_45311, h4_45312, Value((open11_45309 ? G.BAY4_5466 : 0.0))}));
}
}
return best2_45304;
}
// thin2 165577
double f5520(Value B14_45313, double n3_45314, Value w_45315, Value h4_45316, Value most2_45317) { Globals& G = *now_; if (missing(most2_45317)) most2_45317 = Value(G.MOST20_5489); 
double sum5_45318 = 0.0;
{ double j_45320 = 0.0;
for (; (j_45320 < n3_45314); (void)(j_45320 = (j_45320 + 6.0))) {
{
Value r4_45321 = element(B14_45313, (j_45320 + 2.0)); double on14_45322 = ({ Value t83420 = ({ const Value t83412[] = {Value(({ double t83415 = ({ double t83414 = ({ double t83413 = (num(w_45315) / 2.0); (t83413 + (0.75 * num(r4_45321))); }); (t83414 - std::fabs(num(element(B14_45313, j_45320)))); }); (t83415 / ((0.5 * num(r4_45321)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83412, uint32_t(1)); }); (num(t83420) * num(({ const Value t83416[] = {Value(({ double t83419 = ({ double t83418 = ({ double t83417 = (num(h4_45316) / 2.0); (t83417 + (0.75 * num(r4_45321))); }); (t83418 - std::fabs(num(element(B14_45313, (j_45320 + 1.0))))); }); (t83419 / ((0.5 * num(r4_45321)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83416, uint32_t(1)); }))); }); double part3_45323 = ({ double t83422 = ((0.85 * num(r4_45321)) * num(r4_45321)); (t83422 / ({ double t83421 = (num(r4_45321) * num(r4_45321)); (t83421 + ((0.4 * num(w_45315)) * num(h4_45316))); })); });
(void)({ const double t83423 = on14_45322; put(B14_45313, Value((j_45320 + 4.0)), Value(t83423)); t83423; });
(void)(sum5_45318 = ({ double t83424 = sum5_45318; (t83424 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45313, (j_45320 + 3.0))) * on14_45322) * part3_45323))))); }));
}
} }
double k_45319 = ((sum5_45318 > 0.0) ? Jmin(1.0, ({ double t83425 = (-std::log((1.0 - num(most2_45317)))); (t83425 / sum5_45318); })) : 1.0);
{ double j_45324 = 0.0;
for (; (j_45324 < n3_45314); (void)(j_45324 = (j_45324 + 6.0))) {
(void)({ double t83428 = (j_45324 + 5.0); ({ const double t83427 = (1.0 - (num(element(B14_45313, (j_45324 + 4.0))) * (1.0 - k_45319))); put(B14_45313, Value(t83428), Value(t83427)); t83427; }); });
} }
return (1.0 - std::exp(((-sum5_45318) * k_45319)));
}
// function 170942
Value w5583(const Call& c) { (void)c;     Value n3_45655 = c[0]; Value x2_45656 = c[1]; 
return add(n3_45655, get(x2_45656, NM(2172), SITE(52876)));
}
// function 172948
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46320 = c.fn->held_()[0];  Value id2_46331 = c[0]; 
return Value(({ Value t85814 = get(element(get(s2_46320, NM(2165), SITE(54413)), id2_46331), NM(143), SITE(54414)); less(t85814, ({ const Value t85813[] = {s2_46320}; call(G.stamp2_5819, undefined, t85813, uint32_t(1)); }), 2); }));
}
// job 173357
Value f5847(Value s2_46517, Value car3_46518, Value what_46519, Value who3_46520) { Globals& G = *now_; 
Value c2_46521 = ({ Value t86473 = G.CARS6_5716; element(t86473, get(car3_46518, NM(495), SITE(55011))); }); Value h4_46522 = element(G.HANDS_5750, who3_46520); Value j_46523 = element(G.JOBS_5886, what_46519); Value f3_46524 = element(G.FAULTS_5738, what_46519); Value part3_46525 = ({ const Value t86480 = ({ Value t86475; t86475 = ({ const Value t86476 = j_46523; if (t86476.none()) goto L86474; get(t86476, NM(1945), SITE(55012)); }); L86474: t86475; }); truthy(t86480) ? t86480 : ({ Value t86478; t86478 = ({ const Value t86479 = f3_46524; if (t86479.none()) goto L86477; get(t86479, NM(1945), SITE(55013)); }); L86477: t86478; }); }); Value b_46526 = ({ const Value t86481[] = {get(car3_46518, NM(495), SITE(55014))}; call(G.baseOf2_5789, undefined, t86481, uint32_t(1)); });
Value full_46527 = undefined;
if (truthy(f3_46524)) {
(void)(full_46527 = (equal(what_46519, TX(3023)) ? get(c2_46521, NM(2263), SITE(55015)) : (equal(what_46519, TX(1672)) ? get(c2_46521, NM(2135), SITE(55016)) : Value(({ Value t86482 = get(f3_46524, NM(781), SITE(55017)); (num(t86482) * num(element(b_46526, part3_46525))); })))));
}
if (truthy(({ const Value t86485 = f3_46524; !truthy(t86485) ? t86485 : Value(!truthy(({ const Value t86483 = G.ONCE4_5741; ({ const Value t86484[] = {what_46519}; invoke(t86483, NM(443), SITE(55018), t86484, uint32_t(1)); }); }))); }))) {
(void)(full_46527 = Value(({ Value t86490 = full_46527; (num(t86490) * num(({ const Value t86486[] = {({ const Value t86489 = ({ const Value t86487 = get(car3_46518, NM(2131), SITE(55019)); ({ const Value t86488[] = {Value(function(w5848, "", 1, {what_46519}, 2))}; invoke(t86487, NM(208), SITE(55020), t86488, uint32_t(1)); }); }); truthy(t86489) ? t86489 : Value(object()); })}; call(G.grown5_5740, undefined, t86486, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46524)) {
} else {
if (equal(what_46519, TX(3516))) {
(void)(full_46527 = Value(((((num(get(c2_46521, NM(2245), SITE(55021))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46519, TX(120))) {
(void)(full_46527 = ({ Value t86493 = ({ const Value t86491[] = {get(car3_46518, NM(495), SITE(55022)), Value(Jmax(4.0, (92.0 - num(get(car3_46518, NM(6), SITE(55023))))))}; call(G.bodyBill_5799, undefined, t86491, uint32_t(2)); }); add(t86493, Value((truthy(({ const Value t86492[] = {car3_46518, TX(3032)}; call(G.has8_5787, undefined, t86492, uint32_t(2)); })) ? (num(get(c2_46521, NM(2245), SITE(55024))) * 0.14) : 0.0))); }));
} else {
(void)(full_46527 = Value(({ double t86495 = ({ Value t86494 = get(j_46523, NM(152), SITE(55025)); (num(t86494) * num(element(b_46526, part3_46525))); }); (t86495 * ((equal(what_46519, TX(3517)) && less(get(car3_46518, NM(2000), SITE(55026)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46527 = Value(({ double t86496 = (equal(get(c2_46521, NM(83), SITE(55027)), TX(1613)) ? 15.0 : 45.0); Jmax(t86496, num(full_46527)); })));
double parts5_46528 = (num(full_46527) * 0.6); double hours2_46529 = ({ double t86498 = Jmax(1.5, ((num(full_46527) * 0.4) / 110.0)); (t86498 * num((equal(who3_46520, TX(3153)) ? Value(1.0) : ({ const Value t86497[] = {car3_46518}; call(G.labour_5839, undefined, t86497, uint32_t(1)); })))); }); bool hard_46530 = ((less(get(c2_46521, NM(2245), SITE(55028)), Value(100000.0), 1) || (equal(get(car3_46518, NM(495), SITE(55029)), Value(21.0)) && equal(part3_46525, TX(178)))) && !truthy(({ const Value t86501 = ({ const Value t86499 = f3_46524; !truthy(t86499) ? t86499 : Value(!equal(part3_46525, TX(178))); }); !truthy(t86501) ? t86501 : Value(less(({ const Value t86500 = get(car3_46518, NM(2185), SITE(55030)); truthy(t86500) ? t86500 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46531 = ({ const Value t86502[] = {Value((equal(who3_46520, TX(3153)) ? parts5_46528 : (parts5_46528 + (hours2_46529 * num(get(h4_46522, NM(1715), SITE(55031)))))))}; call(G.round52_5706, undefined, t86502, uint32_t(1)); }); double evenings_46532 = (equal(who3_46520, TX(3153)) ? Jmax(1.0, Jround((hours2_46529 / 3.0))) : 0.0); Value weeks4_46533 = (equal(who3_46520, TX(3153)) ? Value(0.0) : ({ Value t86503 = get(h4_46522, NM(2176), SITE(55032)); add(t86503, Value((((equal(who3_46520, TX(3159)) && equal(part3_46525, TX(3026))) && less(full_46527, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46534 = (truthy(get(car3_46518, NM(2145), SITE(55042))) ? TX(3518) : (truthy(({ const Value t86511 = get(car3_46518, NM(288), SITE(55040)); !truthy(t86511) ? t86511 : ({ const Value t86509 = listed({TX(3526), TX(3517)}); ({ const Value t86510[] = {what_46519}; invoke(t86509, NM(443), SITE(55041), t86510, uint32_t(1)); }); }); })) ? TX(3519) : (truthy(({ const bool t86508 = equal(what_46519, TX(3516)); !t86508 ? Value(t86508) : get(car3_46518, NM(456), SITE(55039)); })) ? TX(3520) : ((equal(what_46519, TX(3526)) && less(get(car3_46518, NM(2000), SITE(55038)), Value(0.0), 2)) ? TX(3521) : ((equal(who3_46520, TX(3153)) && hard_46530) ? TX(3522) : ((equal(who3_46520, TX(3157)) && hard_46530) ? TX(3523) : ((equal(who3_46520, TX(3158)) && !truthy(({ const Value t86507[] = {get(car3_46518, NM(495), SITE(55037)), part3_46525}; call(G.ollieDoes_5751, undefined, t86507, uint32_t(2)); }))) ? TX(3203) : (truthy(get(car3_46518, NM(2132), SITE(55036))) ? TX(3524) : (({ Value t86506 = get(car3_46518, NM(143), SITE(55035)); less(t86506, ({ const Value t86505[] = {s2_46517}; call(G.stamp2_5819, undefined, t86505, uint32_t(1)); }), 1); }) ? ({ const Value t86504[] = {s2_46517, car3_46518}; call(G.whoHas_5969, undefined, t86504, uint32_t(2)); }) : (less(cost_46531, get(s2_46517, NM(2105), SITE(55034)), 1) ? TX(3525) : ((equal(who3_46520, TX(3153)) && less(get(s2_46517, NM(2172), SITE(55033)), Value(1.0), 0)) ? TX(3198) : TX(2))))))))))));
Value chance_46535 = (equal(who3_46520, TX(3153)) ? ({ const Value t86512[] = {Value(({ double t86514 = ((0.42 * (1.0 - (num(get(s2_46517, NM(260), SITE(55043))) / 100.0))) * ((hours2_46529 > 10.0) ? 1.3 : 1.0)); (t86514 * (1.0 - ((0.4 * num(({ const Value t86513 = get(car3_46518, NM(2185), SITE(55044)); truthy(t86513) ? t86513 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp40_5701, undefined, t86512, uint32_t(3)); }) : get(h4_46522, NM(2186), SITE(55045)));
return made(SHAPE(940), {cost_46531, Value(evenings_46532), weeks4_46533, off3_46534, chance_46535});
}
// function 175339
Value w5964(const Call& c) { (void)c;     Value x_46958 = c[0]; 
return Value(!truthy(get(x_46958, NM(442), SITE(57086))));
}
// page 176096
Value f6001(Value p_47021, Value m3_47022, Value o_47023) { Globals& G = *now_; if (missing(o_47023)) o_47023 = Value(object()); 
const Value t88655 = listOf(element(G.PAGES2_5987, m3_47022)); Value i_47024 = element(t88655, 0.0); Value coat3_47025 = element(t88655, 1.0); Value words2_47026 = element(t88655, 2.0); Value A3_47027 = element(G.ART2_708, i_47024); double S44_47028 = ({ double t88656 = (0.33 / num(lengthOf(A3_47027, SITE(57251)))); Jmin(t88656, (0.17 / num(get(A3_47027, NM(42), SITE(57252))))); }); double W9_47029 = 0.374; double H7_47030 = 0.285; double x02_47031 = 0.023; double y02_47032 = 0.3;
(void)({ const Value t88657 = p_47021; ({ const Value t88658[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3991)}; invoke(t88657, NM(61), SITE(57253), t88658, uint32_t(5)); }); });
{ double n4_47036 = 0.0;
for (; (n4_47036 < 9.0); (n4_47036 = (n4_47036 + 1.0))) {
(void)({ const Value t88660 = p_47021; ({ const Value t88661[] = {Value((0.05 + (n4_47036 * 0.04))), Value(0.607), Value(0.006), TX(1840), Value(0.0)}; invoke(t88660, NM(171), SITE(57254), t88661, uint32_t(5)); }); });
} }
(void)({ const Value t88662 = p_47021; ({ const Value t88663[] = {Value(0.21), Value(0.632), Value(0.009), TX(1900)}; invoke(t88662, NM(171), SITE(57255), t88663, uint32_t(4)); }); });
(void)({ const Value t88664 = p_47021; ({ const Value t88665[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(H7_47030), Value(function(w6002, "", 1, {A3_47027, Value(x02_47031), Value(W9_47029), Value(S44_47028), Value(y02_47032), Value(H7_47030), i_47024, coat3_47025, m3_47022}, 2))}; invoke(t88664, NM(121), SITE(57256), t88665, uint32_t(5)); }); });
(void)({ const Value t88666 = p_47021; ({ const Value t88667[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(H7_47030), Value(0.0), TX(3992), Value(0.0), Value(0.003)}; invoke(t88666, NM(61), SITE(57257), t88667, uint32_t(8)); }); });
(void)({ const Value t88668 = p_47021; ({ const Value t88669[] = {add(TX(3993), ({ const Value t88670 = element(G.MONTHS_5986, m3_47022); invoke(t88670, NM(1689), SITE(57258), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3994)}; invoke(t88668, NM(174), SITE(57259), t88669, uint32_t(5)); }); });
(void)({ const Value t88671 = p_47021; ({ const Value t88672[] = {words2_47026, Value(0.21), Value(0.222), Value(0.0235), TX(3995), TX(11), Value(500.0)}; invoke(t88671, NM(174), SITE(57260), t88672, uint32_t(7)); }); });
Value n3_47033 = element(G.DAYS_5988, m3_47022); double first4_47034 = Jmod(num(add(({ const Value t88675 = ({ const Value t88673[] = {({ const Value t88674 = get(o_47023, NM(678), SITE(57261)); truthy(t88674) ? t88674 : Value(2026.0); }), m3_47022, Value(1.0)}; construct(global(NM(768), SITE(57262)), t88673, uint32_t(3)); }); invoke(t88675, NM(2392), SITE(57263), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47035 = ({ const Value t88676 = get(o_47023, NM(576), SITE(57264)); truthy(t88676) ? t88676 : Value(12.0); });
{ double d_47090 = 1.0;
for (; less(Value(d_47090), n3_47033, 2); (d_47090 = (d_47090 + 1.0))) {
{
double q2_47091 = ((d_47090 + first4_47034) - 1.0); double a2_47092 = (0.057 + (Jmod(q2_47091, 7.0) * 0.051)); double b_47093 = (0.178 - (double(i32((q2_47091 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t88678 = p_47021; ({ const Value t88679[] = {Value(toStr(Value(d_47090))), Value(a2_47092), Value(b_47093), Value(0.022), ((Jmod(q2_47091, 7.0) == 6.0) ? TX(3996) : TX(3997)), TX(11), Value(600.0)}; invoke(t88678, NM(174), SITE(57265), t88679, uint32_t(7)); }); });
if (less(Value(d_47090), t_47035, 0)) {
(void)({ const Value t88680 = p_47021; ({ const Value t88681[] = {listed({listed({Value((a2_47092 - 0.012)), Value((b_47093 - 0.001))}), listed({Value((a2_47092 + 0.012)), Value((b_47093 + 0.016))})}), TX(3998), Value(0.0025)}; invoke(t88680, NM(117), SITE(57266), t88681, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 176511
Value w6058(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47254 = c[0]; 
return ({ const Value t89196 = p2_47254; ({ const Value t89197[] = {Value(0.28), Value(0.0), G.bottles_2436}; invoke(t89196, NM(664), SITE(57560), t89197, uint32_t(3)); }); });
}
// function 176513
Value w6061(const Call& c) { (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47257 = c[0]; 
return ({ const Value t89201 = p2_47257; ({ const Value t89202[] = {Value(0.04), Value(0.0), Value(function(w6062, "", 1, {s2_47181}, 2))}; invoke(t89201, NM(664), SITE(57562), t89202, uint32_t(3)); }); });
}
// function 177445
Value w6134(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47543 = c.fn->held_()[0];  Value p2_47550 = c[0]; 
(void)({ const Value t89773 = p2_47550; ({ const Value t89774[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89773, NM(239), SITE(57942), t89774, uint32_t(3)); }); });
(void)({ const Value t89775[] = {p2_47550, Value(Jmax(0.14, (num(y_47543) - 0.035))), Value(0.3)}; call(G.jack_2419, undefined, t89775, uint32_t(3)); });
(void)({ const Value t89776[] = {p2_47550, Value(Jmax(0.14, (num(y_47543) - 0.035)))}; call(G.wood3_6044, undefined, t89776, uint32_t(2)); });
return undefined;
}
// function 180728
Value w6387(const Call& c) { (void)c;     Value p2_48328 = c[0]; 
(void)({ const Value t92169 = p2_48328; ({ const Value t92170[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4475)}; invoke(t92169, NM(124), SITE(59183), t92170, uint32_t(2)); }); });
return undefined;
}
// function 181094
Value w6500(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48678 = c.fn->held_()[0]; const Value X_48675 = c.fn->held_()[1]; const bool v_48674 = truthy(c.fn->held_()[2]);  Value p_48682 = c[0]; 
if (truthy(({ const Value t92694[] = {t_48678, Value(3.6), Value(8.0)}; call(G.on7_6192, undefined, t92694, uint32_t(3)); }))) {
(void)({ const Value t92695 = p_48682; ({ const Value t92696[] = {add(X_48675, Value(0.58)), Value(1.1), Value(function(w6501, "", 1, {Value(v_48674)}, 2))}; invoke(t92695, NM(664), SITE(59578), t92696, uint32_t(3)); }); });
}
if (less(t_48678, Value(9.0), 1)) {
(void)({ const Value t92697 = p_48682; ({ const Value t92698[] = {add(X_48675, Value(0.72)), Value(1.12), Value(function(w6502, "", 1, {}, 2))}; invoke(t92697, NM(664), SITE(59579), t92698, uint32_t(3)); }); });
}
return undefined;
}
// at 181182
Value w6518(const Call& c) { Globals& G = *now_; (void)c;   const double b_48727 = num(c.fn->held_()[0]); const double a2_48726 = num(c.fn->held_()[1]); const Value from4_48737 = c.fn->held_()[2]; const double go4_48732 = num(c.fn->held_()[3]); const double top3_48733 = num(c.fn->held_()[4]); const Value G22_48725 = c.fn->held_()[5]; const Value x02_48730 = c.fn->held_()[6]; const Value x12_48731 = c.fn->held_()[7]; const Value tall2_48736 = c.fn->held_()[8]; const double m3_48735 = num(c.fn->held_()[9]); const double c2_48728 = num(c.fn->held_()[10]); const double d_48729 = num(c.fn->held_()[11]); const double back6_48738 = num(c.fn->held_()[12]); const double low9_48734 = num(c.fn->held_()[13]);  Value t_48739 = c[0]; 
if (less(t_48739, Value(b_48727), 0)) {
{
Value u2_48742 = ({ const Value t92872[] = {Value(((num(t_48739) - a2_48726) / (b_48727 - a2_48726)))}; call(G.clamp50_6234, undefined, t92872, uint32_t(1)); }); Value x2_48743 = add(from4_48737, Value((go4_48732 * num(u2_48742))));
return made(SHAPE(1096), {x2_48743, Value(top3_48733), Value(1.0), (less(t_48739, Value(a2_48726), 0) ? (less(get(G22_48725, NM(227), SITE(59692)), Value(2.1), 1) ? listed({listed({Value((num(x02_48730) - 0.3)), add(x12_48731, Value(0.3)), tall2_48736, add(get(G22_48725, NM(227), SITE(59691)), Value(0.3))})}) : Value(array())) : ({ Arr* t92873 = array(2); spread(t92873, (less(get(G22_48725, NM(227), SITE(59694)), Value(2.1), 1) ? listed({listed({Value((num(x02_48730) - 0.3)), add(x12_48731, Value(0.3)), tall2_48736, add(get(G22_48725, NM(227), SITE(59693)), Value(0.3))})}) : Value(array()))); t92873->push(listed({Value((num(x02_48730) - 0.3)), x2_48743, Value((m3_48735 - 0.08)), tall2_48736})); Value{t92873}; }))});
}
}
Value u_48740 = ({ const Value t92874[] = {Value(((num(t_48739) - c2_48728) / (d_48729 - c2_48728)))}; call(G.clamp50_6234, undefined, t92874, uint32_t(1)); }); double x_48741 = (back6_48738 + (go4_48732 * num(u_48740)));
return made(SHAPE(1096), {Value(x_48741), Value(low9_48734), Value(0.0), (less(t_48739, Value(d_48729), 0) ? listed({listed({Value((num(x02_48730) - 0.3)), add(x12_48731, Value(0.3)), Value((m3_48735 - 0.08)), add(get(G22_48725, NM(227), SITE(59695)), Value(0.3))}), listed({Value((num(x02_48730) - 0.3)), Value(x_48741), Value((-0.2)), Value((m3_48735 + 0.06))})}) : null)});
}
// function 181736
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49226 = num(c.fn->held_()[0]); const double y02_49212 = num(c.fn->held_()[1]); const double y12_49213 = num(c.fn->held_()[2]); const Value t_49219 = c.fn->held_()[3]; const Value y_49224 = c.fn->held_()[4]; const double F6_49210 = num(c.fn->held_()[5]);  Value p2_49230 = c[0]; 
return ({ const Value t93697[] = {p2_49230, Value((num((truthy(jack2_49226) ? ({ const Value t93698[] = {Value(y02_49212), Value(y12_49213), ({ const Value t93699[] = {t_49219, Value(7.9), Value(8.4)}; call(G.S39_6249, undefined, t93699, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93698, uint32_t(3)); }) : y_49224)) - F6_49210))}; call(G.boxjack_2433, undefined, t93697, uint32_t(2)); });
}
// function 184051
Value w6672(const Call& c) { (void)c;     Value q2_49410 = c[0]; 
return element(q2_49410, 1.0);
}
// function 188872
Value w6778(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_49859 = c.fn->held_()[0]; const Value k_49865 = c.fn->held_()[1]; const Value o_49864 = c.fn->held_()[2]; const double w_49867 = num(c.fn->held_()[3]); const Value p_49858 = c.fn->held_()[4];  Value p2_49877 = c[0]; 
if (equal(kind3_49859, TX(925))) {
{
(void)f6775(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_49867, p_49858, k_49865);
(void)f6775(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_49867, p_49858, k_49865);
(void)({ const Value t94944[] = {p2_49877, k_49865}; call(G.palm5_6567, undefined, t94944, uint32_t(2)); });
(void)f6775(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_49867, p_49858, k_49865);
(void)f6776(Value(0.184), Value(0.028), p_49858);
(void)f6777(0.125, Value(0.031), p_49858);
(void)f6775(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_49867, p_49858, k_49865);
}
} else {
if (equal(kind3_49859, TX(4983))) {
{
(void)({ const Value t94945[] = {p2_49877, k_49865}; call(G.palm5_6567, undefined, t94945, uint32_t(2)); });
for (Walk t94946(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t94946.next();) { const Value t94947 = listOf(t94946.now()); Value y_49878 = element(t94947, 0.0); Value l_49879 = element(t94947, 1.0);
{
(void)f6775(listed({listed({Value(0.07), y_49878}), listed({l_49879, add(y_49878, Value(0.002))}), listed({Value((num(l_49879) - 0.02)), Value((num(y_49878) - 0.006))})}), MISSING, w_49867, p_49858, k_49865);
(void)({ double t94948 = (num(l_49879) - 0.022); f6777(t94948, add(y_49878, Value(0.004)), p_49858); });
}
}
(void)f6775(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_49867, p_49858, k_49865);
(void)f6776(Value(0.115), Value(0.053), p_49858);
}
} else {
if (equal(kind3_49859, TX(5015))) {
{
(void)f6775(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_49867, p_49858, k_49865);
(void)f6775(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_49867, p_49858, k_49865);
(void)({ const Value t94949[] = {p2_49877, k_49865}; call(G.palm5_6567, undefined, t94949, uint32_t(2)); });
(void)f6775(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_49867, p_49858, k_49865);
(void)f6776(Value(0.169), Value(0.006), p_49858);
(void)f6777(0.13, Value(0.033), p_49858);
(void)f6775(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_49867, p_49858, k_49865);
(void)f6776(Value(0.16), Value((-0.004)), p_49858);
}
} else {
if (equal(kind3_49859, TX(265))) {
{
(void)({ const Value t94950[] = {p2_49877, k_49865}; call(G.palm5_6567, undefined, t94950, uint32_t(2)); });
for (Walk t94951(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t94951.next();) { const Value t94952 = listOf(t94951.now()); Value y_49880 = element(t94952, 0.0); Value u_49881 = element(t94952, 1.0); Value v_49882 = element(t94952, 2.0);
{
(void)f6775(listed({listed({Value(0.07), y_49880}), listed({Value(((num(add(Value(0.07), u_49881)) / 2.0) + 0.01)), Value(((num(add(y_49880, v_49882)) / 2.0) + 0.004))}), listed({u_49881, v_49882})}), MISSING, w_49867, p_49858, k_49865);
(void)f6776(add(u_49881, Value(0.002)), v_49882, p_49858);
}
}
(void)f6775(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_49867, p_49858, k_49865);
}
} else {
{
(void)f6775(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_49867, p_49858, k_49865);
(void)({ const Value t94953[] = {p2_49877, k_49865}; call(G.palm5_6567, undefined, t94953, uint32_t(2)); });
for (Walk t94954(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t94954.next();) { const Value t94955 = listOf(t94954.now()); Value y_49883 = element(t94955, 0.0); Value l_49884 = element(t94955, 1.0);
{
(void)f6775(listed({listed({Value(0.07), y_49883}), listed({Value(0.12), Value(((num(y_49883) * 0.9) + 0.002))}), listed({l_49884, Value((num(y_49883) * 0.7))})}), MISSING, w_49867, p_49858, k_49865);
(void)({ Value t94956 = add(l_49884, Value(0.002)); f6776(t94956, Value((num(y_49883) * 0.7)), p_49858); });
(void)f6777(0.118, Value((num(y_49883) * 0.9)), p_49858);
}
}
}
}
}
}
}
if (less(get(o_49864, NM(456), SITE(61158)), Value(0.5), 1)) {
{
for (Walk t94957(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t94957.next();) { const Value t94958 = listOf(t94957.now()); Value u_49885 = element(t94958, 0.0); Value v_49886 = element(t94958, 1.0);
(void)({ const Value t94959 = p2_49877; ({ const Value t94960[] = {u_49885, v_49886, Value(0.005), Value(0.004), TX(5016), Value(0.0)}; invoke(t94959, NM(549), SITE(61159), t94960, uint32_t(6)); }); });
}
for (Walk t94961(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t94961.next();) { Value v_49887 = t94961.now();
(void)({ const Value t94962 = p2_49877; ({ const Value t94963[] = {listed({listed({Value(0.02), Value((num(v_49887) * 0.7))}), listed({Value(0.066), v_49887})}), TX(5017), Value(0.003)}; invoke(t94962, NM(117), SITE(61160), t94963, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_49864, NM(463), SITE(61161)))) {
{
(void)({ const Value t94964 = p2_49877; ({ const Value t94965[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_49864, NM(463), SITE(61162)), Value(1.0), Value(0.003)}; invoke(t94964, NM(124), SITE(61163), t94965, uint32_t(4)); }); });
(void)({ const Value t94966 = p2_49877; ({ const Value t94967[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5018), Value(0.0)}; invoke(t94966, NM(124), SITE(61164), t94967, uint32_t(3)); }); });
(void)({ const Value t94968 = p2_49877; ({ const Value t94969[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t94970 = get(o_49864, NM(2511), SITE(61165)); truthy(t94970) ? t94970 : get(o_49864, NM(463), SITE(61166)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t94968, NM(61), SITE(61167), t94969, uint32_t(8)); }); });
for (Walk t94971(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t94971.next();) { const Value t94972 = listOf(t94971.now()); Value u_49888 = element(t94972, 0.0); Value v_49889 = element(t94972, 1.0);
(void)({ const Value t94973 = p2_49877; ({ const Value t94974[] = {listed({listed({u_49888, v_49889}), listed({Value((num(u_49888) - 0.03)), Value((num(v_49889) - 0.04))})}), TX(5019), Value(0.003)}; invoke(t94973, NM(117), SITE(61168), t94974, uint32_t(3)); }); });
}
}
}
return undefined;
}
// moveTo 193283
Value f6806(Value id_49954, Value byLand_49955) { Globals& G = *now_; 
(void)({ const Value t95131 = id_49954; set(G.S43_6759, NM(1902), t95131, SITE(61264)); t95131; });
(void)({ const Value t95132 = G.store4_5144; ({ const Value t95133[] = {TX(5042), id_49954}; invoke(t95132, NM(76), SITE(61265), t95133, uint32_t(2)); }); });
Value l_49956 = ({ const Value t95137 = ({ Value t95135; t95135 = ({ const Value t95136 = element(G.SITES_4393, id_49954); if (t95136.none()) goto L95134; get(t95136, NM(104), SITE(61266)); }); L95134: t95135; }); truthy(t95137) ? t95137 : element(G.LANDOF_6761, id_49954); });
if (truthy(({ const Value t95142 = ({ const bool t95138 = !truthy(byLand_49955); !t95138 ? Value(t95138) : l_49956; }); !truthy(t95142) ? t95142 : Value(!equal(({ Value t95140; t95140 = get(({ const Value t95141 = get(G.tour_7077, NM(500), SITE(61267)); if (t95141.none()) goto L95139; get(t95141, NM(104), SITE(61268)); }), NM(80), SITE(61269)); L95139: t95140; }), l_49956)); }))) {
{
Value n3_49957 = ({ const Value t95143 = G.LANDS2_4129; ({ const Value t95144[] = {Value(function(w6807, "", 1, {l_49956}, 2))}; invoke(t95143, NM(711), SITE(61270), t95144, uint32_t(1)); }); });
if (less(n3_49957, Value(0.0), 3)) {
{
(void)({ const Value t95145 = G.tour_7077; ({ const Value t95146[] = {TX(1968), n3_49957}; invoke(t95145, NM(716), SITE(61271), t95146, uint32_t(2)); }); });
(void)({ const Value t95147 = G.tour_7077; invoke(t95147, NM(137), SITE(61272), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95148 = G.venue_7078; ({ const Value t95149[] = {({ const Value t95150 = id_49954; truthy(t95150) ? t95150 : null; })}; invoke(t95148, NM(1902), SITE(61273), t95149, uint32_t(1)); }); });
(void)f6811(undefined);
if (equal(get(G.S43_6759, NM(603), SITE(61274)), TX(637))) {
(void)({ const Value t95151 = G.garage2_7083; ({ const Value t95152[] = {call(G.mineNow_6776, undefined, nullptr, uint32_t(0))}; invoke(t95151, NM(137), SITE(61275), t95152, uint32_t(1)); }); });
}
return undefined;
}
// tempOf 193392
Value f6812(Value i_49978) { Globals& G = *now_; 
if (truthy(get(G.S43_6759, NM(680), SITE(61375)))) {
return ({ const Value t95226 = get(get(G.S43_6759, NM(680), SITE(61376)), NM(2528), SITE(61377)); !t95226.none() ? t95226 : Value(18.0); });
}
Value w_49979 = element(get(G.S43_6759, NM(2529), SITE(61378)), i_49978);
return Value((truthy(w_49979) ? (18.0 + ({ double t95229 = (num(element(w_49979, 0.0)) - 18.0); (t95229 * std::exp(((-({ Value t95228 = ({ const Value t95227 = global(NM(768), SITE(61379)); invoke(t95227, NM(219), SITE(61380), nullptr, uint32_t(0)); }); (num(t95228) - num(element(w_49979, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 971
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50782 = c[0]; 
return Value(!truthy(({ const Value t98650 = G.RUN_91; ({ const Value t98651[] = {element(c2_50782, 0.0)}; invoke(t98650, NM(443), SITE(64970), t98651, uint32_t(1)); }); })));
}
// function 1139
Value w7098(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50882 = c.fn->held_()[0]; const Value cw_50888 = c.fn->held_()[1]; const double ch2_50889 = num(c.fn->held_()[2]); const Value row9_50887 = c.fn->held_()[3]; const Value h4_50885 = c.fn->held_()[4]; const double L5_50886 = num(c.fn->held_()[5]); const Value w_50884 = c.fn->held_()[6]; const double y02_50890 = num(c.fn->held_()[7]);  Value c2_50916 = c[0]; Value i_50917 = c[1]; 
if (!truthy(({ const Value t98909 = G.RUN_91; ({ const Value t98910[] = {element(c2_50916, 0.0)}; invoke(t98909, NM(443), SITE(65275), t98910, uint32_t(1)); }); }))) {
{
const Value t98911 = listOf(f7092(i_50917, row9_50887, cw_50888, h4_50885, ch2_50889, L5_50886, w_50884, y02_50890)); Value px3_50918 = element(t98911, 0.0); Value py2_50919 = element(t98911, 1.0);
(void)({ const Value t98912 = x_50882; ({ const Value t98913[] = {Value((num(px3_50918) - 2.0)), py2_50919, add(cw_50888, Value(4.0)), Value(ch2_50889)}; invoke(t98912, NM(46), SITE(65276), t98913, uint32_t(4)); }); });
}
}
return undefined;
}
// wear 1158
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50939 = restArgs(c, 0); 
(void)({ Arr* t98940 = array(1); spread(t98940, a2_50939); const Value t98940r = call(G.wear_112, undefined, t98940->a, uint32_t(t98940->n)); keep(t98940); t98940r; });
return undefined;
}
// max 3640
Value w7331(const Call& c) { (void)c;      
return Value(10000.0);
}
// volt 5013
Value w7436(const Call& c) { (void)c;     Value t_53065 = c[0]; 
return Value((truthy(get(t_53065, NM(2531), SITE(68320))) ? 0.72 : (truthy(get(t_53065, NM(449), SITE(68319))) ? 0.52 : 0.0)));
}
// live 5081
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value p_53094 = c[0]; Value S44_53095 = c[1]; Value D11_53096 = c[2]; Value v_53097 = c[3]; 
Value t_53098 = get(v_53097, NM(174), SITE(68370));
(void)({ const Value t103799 = listed({({ const Value t103795[] = {t_53098}; call(G.oilP_154, undefined, t103795, uint32_t(1)); }), ({ const Value t103796[] = {t_53098}; call(G.oilT_155, undefined, t103796, uint32_t(1)); }), ({ const Value t103797[] = {t_53098}; call(G.water_156, undefined, t103797, uint32_t(1)); }), ({ const Value t103798[] = {t_53098, D11_53096}; call(G.fuel_157, undefined, t103798, uint32_t(2)); })}); ({ const Value t103800[] = {Value(function(w7444, "", 2, {p_53094}, 2))}; invoke(t103799, NM(21), SITE(68371), t103800, uint32_t(1)); }); });
(void)({ const Value t103801 = p_53094; ({ const Value t103802[] = {Value((-40.0)), Value(1.0), ({ const Value t103803 = p_53094; ({ const Value t103804[] = {S44_53095, get(v_53097, NM(0), SITE(68372))}; invoke(t103803, NM(1502), SITE(68373), t103804, uint32_t(2)); }); }), TX(5562), Value(78.0), Value(4.2), TX(6180), Value(0.0)}; invoke(t103801, NM(1512), SITE(68374), t103802, uint32_t(8)); }); });
(void)({ const Value t103805 = p_53094; ({ const Value t103806[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4653)}; invoke(t103805, NM(349), SITE(68375), t103806, uint32_t(4)); }); });
(void)({ const Value t103807 = p_53094; ({ const Value t103808[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6181)}; invoke(t103807, NM(48), SITE(68376), t103808, uint32_t(5)); }); });
(void)({ const Value t103809 = p_53094; ({ const Value t103810[] = {get(v_53097, NM(38), SITE(68377)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t103811 = v_53097; ({ const Value t103812[] = {TX(6182), TX(6183)}; invoke(t103811, NM(190), SITE(68378), t103812, uint32_t(2)); }); }), ({ Obj* t103813 = object(2); copyInto(t103813, G.DIN_167); t103813->put(NM(1960), Value(21.0)); Value{t103813}; })}; invoke(t103809, NM(2731), SITE(68379), t103810, uint32_t(6)); }); });
(void)({ const Value t103814 = p_53094; ({ const Value t103815[] = {get(v_53097, NM(1110), SITE(68380)), Value((-28.0)), Value(53.5), Value(15.5), TX(6182), ({ Obj* t103816 = object(2); copyInto(t103816, G.DIN_167); t103816->put(NM(1960), Value(46.0)); Value{t103816}; })}; invoke(t103814, NM(2731), SITE(68381), t103815, uint32_t(6)); }); });
(void)({ const Value t103817 = p_53094; ({ const Value t103818[] = {get(v_53097, NM(2739), SITE(68382)), Value((-28.0)), Value(68.5), Value(7.5), TX(6184), made(SHAPE(1340), {Value(1.0)})}; invoke(t103817, NM(39), SITE(68383), t103818, uint32_t(6)); }); });
return undefined;
}
// live 5648
Value w7482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53306 = c[0]; Value S44_53307 = c[1]; Value D11_53308 = c[2]; Value v_53309 = c[3]; 
Value f3_53310 = ({ const Value t104697[] = {Value(({ Value t104698 = get(v_53309, NM(0), SITE(68929)); (num(t104698) / num(get(S44_53307, NM(130), SITE(68930)))); }))}; call(G.clamp2_136, undefined, t104697, uint32_t(1)); }); double R6_53311 = ({ Value t104699 = get(S44_53307, NM(24), SITE(68931)); (num(t104699) / num(get(S44_53307, NM(130), SITE(68932)))); }); Value t_53312 = get(v_53309, NM(174), SITE(68933));
(void)({ const Value t104700 = self; ({ const Value t104701[] = {p_53306, Value(0.0), Value(Jmin(num(f3_53310), R6_53311)), (truthy(get(v_53309, NM(457), SITE(68934))) ? TX(6362) : TX(309))}; invoke(t104700, NM(417), SITE(68935), t104701, uint32_t(4)); }); });
if (less(f3_53310, Value(R6_53311), 1)) {
(void)({ const Value t104702 = self; ({ const Value t104703[] = {p_53306, Value(R6_53311), f3_53310, TX(6363)}; invoke(t104702, NM(417), SITE(68936), t104703, uint32_t(4)); }); });
}
(void)({ const Value t104704[] = {p_53306, get(v_53309, NM(1110), SITE(68937)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1358), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t104704, uint32_t(8)); });
(void)({ const Value t104705 = p_53306; ({ const Value t104706[] = {get(v_53309, NM(2739), SITE(68938)), Value(27.0), Value(28.0), Value(9.5), TX(6359), made(SHAPE(1359), {TX(13), Value(1.0), Value(27.0)})}; invoke(t104705, NM(39), SITE(68939), t104706, uint32_t(6)); }); });
if (!truthy(get(p_53306, NM(1890), SITE(68940)))) {
(void)({ const Value t104707 = p_53306; ({ const Value t104708[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t104709 = v_53309; ({ const Value t104710[] = {TX(6364), TX(6365)}; invoke(t104709, NM(190), SITE(68941), t104710, uint32_t(2)); }); })}; invoke(t104707, NM(476), SITE(68942), t104708, uint32_t(6)); }); });
}
(void)({ const Value t104711 = p_53306; ({ const Value t104712[] = {get(v_53309, NM(38), SITE(68943)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1360), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t104711, NM(39), SITE(68944), t104712, uint32_t(6)); }); });
Value s2_53313 = ({ const Value t104713[] = {Value((std::fabs(num(({ const Value t104714 = get(t_53312, NM(2206), SITE(68945)); truthy(t104714) ? t104714 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t104713, uint32_t(1)); });
(void)({ const Value t104715 = p_53306; ({ const Value t104716[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53313)))), Value(7.0), (less(s2_53313, Value(0.66), 1) ? TX(6363) : (less(s2_53313, Value(0.4), 1) ? TX(6366) : TX(6367)))}; invoke(t104715, NM(120), SITE(68946), t104716, uint32_t(5)); }); });
(void)({ const Value t104717 = p_53306; ({ const Value t104718[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t104719[] = {({ const Value t104720 = get(t_53312, NM(803), SITE(68947)); truthy(t104720) ? t104720 : Value(0.0); })}; call(G.clamp2_136, undefined, t104719, uint32_t(1)); })))), Value(7.0), TX(6368)}; invoke(t104717, NM(120), SITE(68948), t104718, uint32_t(5)); }); });
(void)({ const Value t104721 = p_53306; ({ const Value t104722[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53309, NM(224), SITE(68949)), TX(6217)}; invoke(t104721, NM(133), SITE(68950), t104722, uint32_t(6)); }); });
for (Walk t104723(listed({listed({Value((-129.0)), Value((-34.0)), TX(6127), Value(equal(get(v_53309, NM(38), SITE(68951)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6366), get(t_53312, NM(2760), SITE(68952))}), listed({Value((-129.0)), Value(18.0), TX(6366), get(t_53312, NM(1799), SITE(68953))}), listed({Value(129.0), Value((-34.0)), TX(6126), Value(less(get(t_53312, NM(2694), SITE(68954)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6126), Value(less(get(t_53312, NM(2693), SITE(68955)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6366), Value(less(get(t_53312, NM(2584), SITE(68956)), Value(1.5), 0))})})); t104723.next();) { const Value t104724 = listOf(t104723.now()); Value px3_53314 = element(t104724, 0.0); Value py2_53315 = element(t104724, 1.0); Value c2_53316 = element(t104724, 2.0); Value on14_53317 = element(t104724, 3.0);
(void)({ const Value t104725 = p_53306; ({ const Value t104726[] = {px3_53314, py2_53315, Value(5.0), (truthy(({ const Value t104728 = get(v_53309, NM(220), SITE(68957)); !truthy(t104728) ? t104728 : ({ const Value t104727 = on14_53317; truthy(t104727) ? t104727 : get(v_53309, NM(72), SITE(68958)); }); })) ? c2_53316 : TX(6369))}; invoke(t104725, NM(349), SITE(68959), t104726, uint32_t(4)); }); });
}
return undefined;
}
// back 5854
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value p_53393 = c[0]; Value S44_53394 = c[1]; 
Value x_53395 = get(p_53393, NM(7), SITE(69127));
Box* s2_53396 = box(Value(9.0));
Value edge7_53398 = Value(array());

(void)f7501((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge7_53398, s2_53396);
(void)f7501(104.0, (-96.0), 111.0, 88.0, 13.0, edge7_53398, s2_53396);
(void)f7501(111.0, 88.0, (-104.0), 95.0, 15.0, edge7_53398, s2_53396);
(void)f7501((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge7_53398, s2_53396);
(void)({ const Value t105004 = p_53393; ({ const Value t105005[] = {({ const Value t105006 = edge7_53398; ({ const Value t105007[] = {Value(function(w7502, "", 2, {}, 2))}; invoke(t105006, NM(16), SITE(69128), t105007, uint32_t(1)); }); }), Value(0.0), TX(6419)}; invoke(t105004, NM(581), SITE(69129), t105005, uint32_t(3)); }); });
(void)({ const Value t105008 = p_53393; ({ const Value t105009[] = {edge7_53398, Value(0.0), TX(6420)}; invoke(t105008, NM(581), SITE(69130), t105009, uint32_t(3)); }); });
(void)({ const Value t105010 = x_53395; invoke(t105010, NM(35), SITE(69131), nullptr, uint32_t(0)); });
(void)({ const Value t105011 = x_53395; invoke(t105011, NM(121), SITE(69132), nullptr, uint32_t(0)); });
{ double i_53410 = (-100.0);
for (; (i_53410 < 100.0); (void)(i_53410 = (i_53410 + 7.0))) {
(void)({ const Value t105013 = p_53393; ({ const Value t105014[] = {TX(6421), Value(1.6), Value((-115.0)), Value(i_53410), Value(115.0), Value((i_53410 + 2.0))}; invoke(t105013, NM(49), SITE(69133), t105014, uint32_t(6)); }); });
} }
(void)({ const Value t105015 = p_53393; ({ const Value t105016[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6422)}; invoke(t105015, NM(476), SITE(69134), t105016, uint32_t(6)); }); });
(void)({ const Value t105017 = x_53395; invoke(t105017, NM(40), SITE(69135), nullptr, uint32_t(0)); });
for (Walk t105018(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105018.next();) { const Value t105019 = listOf(t105018.now()); Value a2_53411 = element(t105019, 0.0); Value b_53412 = element(t105019, 1.0); Value r4_53413 = element(t105019, 2.0);
{
(void)({ const Value t105020 = x_53395; invoke(t105020, NM(35), SITE(69136), nullptr, uint32_t(0)); });
(void)({ const Value t105021 = x_53395; ({ const Value t105022[] = {a2_53411, b_53412}; invoke(t105021, NM(187), SITE(69137), t105022, uint32_t(2)); }); });
(void)({ const Value t105023 = x_53395; ({ const Value t105024[] = {r4_53413}; invoke(t105023, NM(279), SITE(69138), t105024, uint32_t(1)); }); });
(void)({ const Value t105025 = p_53393; ({ const Value t105026[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6423), TX(6424), Value(0.8)}; invoke(t105025, NM(476), SITE(69139), t105026, uint32_t(8)); }); });
(void)({ const Value t105027 = x_53395; invoke(t105027, NM(40), SITE(69140), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105028 = TX(225); set(x_53395, NM(325), t105028, SITE(69141)); t105028; });
(void)({ const Value t105029 = p_53393; ({ const Value t105030[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4168), ({ const Value t105031 = p_53393; ({ const Value t105032[] = {S44_53394, Value(0.0)}; invoke(t105031, NM(1502), SITE(69142), t105032, uint32_t(2)); }); }), ({ const Value t105033 = p_53393; ({ const Value t105034[] = {S44_53394, get(S44_53394, NM(130), SITE(69143))}; invoke(t105033, NM(1502), SITE(69144), t105034, uint32_t(2)); }); })}; invoke(t105029, NM(48), SITE(69145), t105030, uint32_t(7)); }); });
(void)({ const Value t105035 = TX(241); set(x_53395, NM(325), t105035, SITE(69146)); t105035; });
(void)({ const Value t105036 = p_53393; ({ const Value t105037[] = {S44_53394, Value(76.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6425), TX(6425), Value(0.0)}), TX(6426)})}; invoke(t105036, NM(2732), SITE(69147), t105037, uint32_t(3)); }); });
(void)({ const Value t105038 = p_53393; ({ const Value t105039[] = {S44_53394, Value(53.0), Value(17.0), TX(6425), made(SHAPE(1296), {made(SHAPE(1365), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6426)})}; invoke(t105038, NM(2733), SITE(69148), t105039, uint32_t(5)); }); });
(void)({ const Value t105040 = TX(6426); set(x_53395, NM(289), t105040, SITE(69149)); t105040; });
(void)({ const double t105041 = 2.4; set(x_53395, NM(290), Value(t105041), SITE(69150)); t105041; });
(void)({ const Value t105042 = x_53395; invoke(t105042, NM(119), SITE(69151), nullptr, uint32_t(0)); });
Value A3_53400 = ({ const Value t105043 = p_53393; ({ const Value t105044[] = {S44_53394, get(S44_53394, NM(24), SITE(69152))}; invoke(t105043, NM(1502), SITE(69153), t105044, uint32_t(2)); }); }); Value Z7_53401 = ({ const Value t105045 = p_53393; ({ const Value t105046[] = {S44_53394, get(S44_53394, NM(130), SITE(69154))}; invoke(t105045, NM(1502), SITE(69155), t105046, uint32_t(2)); }); });
{ double i_53414 = 0.0;
for (; (i_53414 <= 22.0); (i_53414 = (i_53414 + 1.0))) {
{
Value q2_53415 = ({ const Value t105048[] = {A3_53400, Z7_53401, Value((i_53414 / 22.0))}; call(G.mix_138, undefined, t105048, uint32_t(3)); }); double k_53416 = (truthy(double(i32(i_53414) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105049 = x_53395; ({ const Value t105050[] = {Value(((-2.0) + (std::cos(num(q2_53415)) * k_53416))), Value(((-8.0) + (std::sin(num(q2_53415)) * k_53416)))}; invoke(t105049, NM(276), SITE(69156), t105050, uint32_t(2)); }); });
}
} }
(void)({ const Value t105051 = x_53395; invoke(t105051, NM(291), SITE(69157), nullptr, uint32_t(0)); });
(void)({ const Value t105052 = p_53393; ({ const Value t105053[] = {add(TX(6427), get(S44_53394, NM(2734), SITE(69158))), Value((-2.0)), Value(34.0), Value(10.5), TX(6428), made(SHAPE(1343), {TX(4926), Value(700.0), Value(62.0)})}; invoke(t105052, NM(39), SITE(69159), t105053, uint32_t(6)); }); });
for (Walk t105054(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6429)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6430)})})); t105054.next();) { const Value t105055 = listOf(t105054.now()); Value a2_53417 = element(t105055, 0.0); Value b_53418 = element(t105055, 1.0); Value w_53419 = element(t105055, 2.0); Value h4_53420 = element(t105055, 3.0); Value r4_53421 = element(t105055, 4.0); Value c2_53422 = element(t105055, 5.0);
{
(void)({ const Value t105056 = x_53395; invoke(t105056, NM(35), SITE(69160), nullptr, uint32_t(0)); });
(void)({ const Value t105057 = x_53395; ({ const Value t105058[] = {a2_53417, b_53418}; invoke(t105057, NM(187), SITE(69161), t105058, uint32_t(2)); }); });
(void)({ const Value t105059 = x_53395; ({ const Value t105060[] = {r4_53421}; invoke(t105059, NM(279), SITE(69162), t105060, uint32_t(1)); }); });
(void)({ const Value t105061 = p_53393; ({ const Value t105062[] = {Value((((-num(w_53419)) / 2.0) + 1.5)), Value((((-num(h4_53420)) / 2.0) + 2.5)), w_53419, h4_53420, Value(0.0), TX(6431)}; invoke(t105061, NM(476), SITE(69163), t105062, uint32_t(6)); }); });
(void)({ const Value t105063 = p_53393; ({ const Value t105064[] = {Value(((-num(w_53419)) / 2.0)), Value(((-num(h4_53420)) / 2.0)), w_53419, h4_53420, Value(0.0), c2_53422}; invoke(t105063, NM(476), SITE(69164), t105064, uint32_t(6)); }); });
(void)({ const Value t105065 = x_53395; invoke(t105065, NM(40), SITE(69165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105066 = p_53393; ({ const Value t105067[] = {TX(6432), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105066, NM(49), SITE(69166), t105067, uint32_t(10)); }); });
(void)({ const Value t105068 = p_53393; ({ const Value t105069[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6432)}; invoke(t105068, NM(476), SITE(69167), t105069, uint32_t(6)); }); });
return undefined;
}
// lit 7158
Value w7630(const Call& c) { (void)c;   const bool on14_54004 = truthy(c.fn->held_()[0]); const bool test_54017 = truthy(c.fn->held_()[1]); const double rpm_54018 = num(c.fn->held_()[2]);  Value f3_54048 = c[0]; 
return Value((on14_54004 && (test_54017 || less(Value(rpm_54018), f3_54048, 3))));
}
// tx 7531
Value w7677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54265 = c[0]; Value x_54266 = c[1]; Value y_54267 = c[2]; Value h4_54268 = c[3]; Value c2_54269 = c[4]; Value t107356 = c[5]; if (t107356.undef()) t107356 = TX(11); Value al_54270 = t107356; Value t107357 = c[6]; if (t107357.undef()) t107357 = Value(600.0); Value w_54271 = t107357; Value t107358 = c[7]; if (t107358.undef()) t107358 = Value(1.0); Value sx_54272 = t107358; 
if (({ double t107359 = (num(h4_54268) * num(get(self, NM(2774), SITE(71038)))); (t107359 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54273 = get(self, NM(7), SITE(71039)); double f3_54274 = (1.0 / 32.0);
(void)({ const Value t107360 = q2_54273; invoke(t107360, NM(35), SITE(71040), nullptr, uint32_t(0)); });
(void)({ const Value t107361 = q2_54273; ({ const Value t107362[] = {x_54266, y_54267}; invoke(t107361, NM(187), SITE(71041), t107362, uint32_t(2)); }); });
(void)({ const Value t107363 = q2_54273; ({ const Value t107364[] = {Value((((num(h4_54268) / 0.7) * f3_54274) * num(sx_54272))), Value(((num(h4_54268) / 0.7) * f3_54274))}; invoke(t107363, NM(188), SITE(71042), t107364, uint32_t(2)); }); });
(void)({ const Value t107365 = glue({w_54271, TX(6712)}); set(q2_54273, NM(26), t107365, SITE(71043)); t107365; });
(void)({ const Value t107366 = al_54270; set(q2_54273, NM(31), t107366, SITE(71044)); t107366; });
(void)({ const Value t107367 = TX(2629); set(q2_54273, NM(1896), t107367, SITE(71045)); t107367; });
(void)({ const Value t107368 = c2_54269; set(q2_54273, NM(27), t107368, SITE(71046)); t107368; });
(void)({ const Value t107369 = q2_54273; ({ const Value t107370[] = {s2_54265, Value(0.0), Value((0.35 * 32.0))}; invoke(t107369, NM(33), SITE(71047), t107370, uint32_t(3)); }); });
(void)({ const Value t107371 = q2_54273; invoke(t107371, NM(40), SITE(71048), nullptr, uint32_t(0)); });
return Value(1.0);
}
// side8 7857
Value f7706(Value v_54399, Value p_54398) { 
(void)({ const Value t107605 = listed({listed({TX(5972), Value(((num(get(v_54399, NM(1592), SITE(71248))) - 40.0) / 90.0)), Value(less(get(v_54399, NM(1592), SITE(71249)), Value(116.0), 1)), Value((-1.0))}), listed({TX(650), get(v_54399, NM(710), SITE(71250)), Value(less(get(v_54399, NM(710), SITE(71251)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t107606[] = {Value(function(w7707, "", 1, {p_54398}, 2))}; invoke(t107605, NM(21), SITE(71252), t107606, uint32_t(1)); }); });
return undefined;
}
// of4 8010
Value f7724(Value l2_54458, Value D11_54452) { 
return listed({({ const Value t107706 = global(NM(14), SITE(71332)); ({ Arr* t107707 = array(2); t107707->push(Value(({ Value t107708 = get(D11_54452, NM(7), SITE(71333)); (num(t107708) - num(get(D11_54452, NM(61), SITE(71334)))); }))); spread(t107707, ({ const Value t107709 = l2_54458; ({ const Value t107710[] = {Value(function(w7725, "", 1, {}, 2))}; invoke(t107709, NM(16), SITE(71335), t107710, uint32_t(1)); }); })); const Value t107707r = invoke(t107706, NM(134), SITE(71336), t107707->a, uint32_t(t107707->n)); keep(t107707); t107707r; }); }), ({ const Value t107711 = global(NM(14), SITE(71337)); ({ Arr* t107712 = array(2); t107712->push(({ Value t107713 = get(D11_54452, NM(7), SITE(71338)); add(t107713, get(D11_54452, NM(61), SITE(71339))); })); spread(t107712, ({ const Value t107714 = l2_54458; ({ const Value t107715[] = {Value(function(w7726, "", 1, {}, 2))}; invoke(t107714, NM(16), SITE(71340), t107715, uint32_t(1)); }); })); const Value t107712r = invoke(t107711, NM(130), SITE(71341), t107712->a, uint32_t(t107712->n)); keep(t107712); t107712r; }); })});
}
// function 8080
Value w7741(const Call& c) { (void)c;   const Value gone2_54515 = c.fn->held_()[0];  Value c2_54517 = c[0]; 
return Value((equal(get(c2_54517, NM(152), SITE(71489)), TX(5460)) && !equal(c2_54517, gone2_54515)));
}
// function 8115
Value w7745(const Call& c) { (void)c;     Value c2_54536 = c[0]; 
return Value(equal(get(c2_54536, NM(152), SITE(71519)), TX(5461)));
}
// function 8247
Value w7759(const Call& c) { (void)c;     Value c2_54596 = c[0]; 
return listed({get(c2_54596, NM(7), SITE(71704)), get(c2_54596, NM(560), SITE(71705)), get(c2_54596, NM(61), SITE(71706)), ({ const Value t108073 = ({ const Value t108072 = get(c2_54596, NM(126), SITE(71707)); truthy(t108072) ? t108072 : ({ Value t108070; t108070 = ({ const Value t108071 = get(c2_54596, NM(2780), SITE(71708)); if (t108071.none()) goto L108069; element(t108071, 0.0); }); L108069: t108070; }); }); truthy(t108073) ? t108073 : get(c2_54596, NM(190), SITE(71709)); })});
}
// live 8493
Value w7784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54798 = c[0]; Value t_54799 = c[1]; Value dt_54800 = c[2]; Value t108505 = c[3]; if (t108505.undef()) t108505 = Value(object()); const Value t108506 = t108505; needObject(t108506); Value hour_54801 = get(t108506, NM(488), SITE(72100)); Value kc_54802 = get(t108506, NM(2774), SITE(72101)); Value k_54803 = get(t108506, NM(152), SITE(72102)); Value only2_54804 = get(t108506, NM(382), SITE(72103)); Value hid_54805 = get(t108506, NM(1875), SITE(72104)); 
Value p_54806 = get(self, NM(124), SITE(72105));
(void)({ const Value t108507 = x_54798; set(p_54806, NM(7), t108507, SITE(72106)); t108507; });
(void)({ const Value t108508 = k_54803; set(p_54806, NM(152), t108508, SITE(72107)); t108508; });
(void)({ const Value t108509 = kc_54802; set(p_54806, NM(2774), t108509, SITE(72108)); t108509; });
(void)({ const Value t108513 = ({ const Value t108512 = hour_54801; !t108512.none() ? t108512 : ({ const Value t108510 = Value(function(w7785, "", 1, {}, 2)); ({ const Value t108511[] = {construct(global(NM(768), SITE(72109)), nullptr, uint32_t(0))}; call(t108510, undefined, t108511, uint32_t(1)); }); }); }); set(self, NM(488), t108513, SITE(72110)); t108513; });
if ((equal(only2_54804, ({ 0.0; undefined; })) || !truthy(only2_54804))) {
(void)({ const Value t108514 = self; ({ const Value t108515[] = {t_54799, dt_54800}; invoke(t108514, NM(681), SITE(72111), t108515, uint32_t(2)); }); });
}
Value on14_54807 = ({ const Value t108516[] = {t_54799}; call(G.lit_238, undefined, t108516, uint32_t(1)); });
for (Walk t108517(get(self, NM(207), SITE(72112))); t108517.next();) { Value c2_54809 = t108517.now();
{
if (truthy(({ const bool t108523 = (({ bool t108518 = !!truthy(get(c2_54809, NM(150), SITE(72113))); !(t108518 == !!truthy(only2_54804)); }) || (!truthy(get(c2_54809, NM(1280), SITE(72114))) && !equal(get(c2_54809, NM(152), SITE(72115)), TX(6757)))); t108523 ? Value(t108523) : ({ Value t108520; t108520 = ({ const Value t108521 = hid_54805; if (t108521.none()) goto L108519; ({ const Value t108522[] = {c2_54809}; call(t108521, undefined, t108522, uint32_t(1)); }); }); L108519: t108520; }); }))) {
continue;
}
if (equal(get(c2_54809, NM(152), SITE(72116)), TX(6756))) {
{
if (truthy(get(c2_54809, NM(150), SITE(72117)))) {
{
(void)({ const Value t108524 = p_54806; ({ const Value t108525[] = {Value(({ Value t108526 = get(c2_54809, NM(7), SITE(72118)); (num(t108526) - (num(get(c2_54809, NM(4), SITE(72119))) / 2.0)); })), Value(({ Value t108527 = get(c2_54809, NM(560), SITE(72120)); (num(t108527) - (num(get(c2_54809, NM(140), SITE(72121))) / 2.0)); })), get(c2_54809, NM(4), SITE(72122)), get(c2_54809, NM(140), SITE(72123)), Value(0.5), (truthy(on14_54807) ? element(get(c2_54809, NM(1280), SITE(72124)), 1.0) : element(get(c2_54809, NM(1280), SITE(72125)), 0.0))}; invoke(t108524, NM(476), SITE(72126), t108525, uint32_t(6)); }); });
}
}
if (!truthy(on14_54807)) {
continue;
}
(void)({ const Value t108528 = x_54798; invoke(t108528, NM(35), SITE(72127), nullptr, uint32_t(0)); });
(void)({ const Value t108529 = x_54798; ({ const Value t108530[] = {get(c2_54809, NM(7), SITE(72128)), get(c2_54809, NM(560), SITE(72129))}; invoke(t108529, NM(187), SITE(72130), t108530, uint32_t(2)); }); });
(void)({ const Value t108531 = c2_54809; ({ const Value t108532[] = {p_54806, get(self, NM(296), SITE(72131)), t_54799, c2_54809, self}; invoke(t108531, NM(220), SITE(72132), t108532, uint32_t(5)); }); });
(void)({ const Value t108533 = x_54798; invoke(t108533, NM(40), SITE(72133), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_54809, NM(152), SITE(72134)), TX(6757))) {
{
if (truthy(on14_54807)) {
(void)({ const Value t108534 = self; ({ const Value t108535[] = {p_54806, c2_54809}; invoke(t108534, NM(2759), SITE(72135), t108535, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_54809, NM(152), SITE(72136)), TX(5437))) {
{
Value h4_54810 = get(self, NM(488), SITE(72137)); double a2_54811 = (({ double t108536 = (Jmod(num(h4_54810), 12.0) / 12.0); (t108536 * G.TAU3_187); }) - (M_PI / 2.0)); double b_54812 = (({ double t108537 = Jmod(num(h4_54810), 1.0); (t108537 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108538(listed({listed({Value(a2_54811), Value(0.5), Value(0.1)}), listed({Value(b_54812), Value(0.78), Value(0.07)})})); t108538.next();) { const Value t108539 = listOf(t108538.now()); Value q2_54813 = element(t108539, 0.0); Value l_54814 = element(t108539, 1.0); Value w_54815 = element(t108539, 2.0);
(void)({ const Value t108540 = p_54806; ({ const Value t108541[] = {element(get(c2_54809, NM(1280), SITE(72138)), 0.0), Value(({ double t108542 = (num(get(c2_54809, NM(61), SITE(72139))) * num(w_54815)); Jmax(t108542, (1.2 / num(kc_54802))); })), get(c2_54809, NM(7), SITE(72140)), get(c2_54809, NM(560), SITE(72141)), ({ Value t108543 = get(c2_54809, NM(7), SITE(72142)); add(t108543, Value(((std::cos(num(q2_54813)) * num(get(c2_54809, NM(61), SITE(72143)))) * num(l_54814)))); }), ({ Value t108544 = get(c2_54809, NM(560), SITE(72144)); add(t108544, Value(((std::sin(num(q2_54813)) * num(get(c2_54809, NM(61), SITE(72145)))) * num(l_54814)))); })}; invoke(t108540, NM(49), SITE(72146), t108541, uint32_t(6)); }); });
}
(void)({ const Value t108545 = p_54806; ({ const Value t108546[] = {get(c2_54809, NM(7), SITE(72147)), get(c2_54809, NM(560), SITE(72148)), Value((num(get(c2_54809, NM(61), SITE(72149))) * 0.1)), element(get(c2_54809, NM(1280), SITE(72150)), 1.0)}; invoke(t108545, NM(349), SITE(72151), t108546, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54809, NM(2784), SITE(72152)))) {
(void)({ const Value t108547 = self; ({ const Value t108548[] = {p_54806, c2_54809}; invoke(t108547, NM(2784), SITE(72153), t108548, uint32_t(2)); }); });
}
if (truthy(({ const Value t108549 = get(c2_54809, NM(154), SITE(72154)); !truthy(t108549) ? t108549 : on14_54807; }))) {
(void)({ const Value t108550 = self; ({ const Value t108551[] = {p_54806, get(c2_54809, NM(154), SITE(72155))}; invoke(t108550, NM(2759), SITE(72156), t108551, uint32_t(2)); }); });
}
if (truthy(({ const Value t108552 = get(c2_54809, NM(2007), SITE(72157)); !truthy(t108552) ? t108552 : on14_54807; }))) {
{
(void)({ const Value t108553 = p_54806; ({ const Value t108554[] = {({ Value t108555 = get(c2_54809, NM(7), SITE(72158)); add(t108555, Value((num(get(c2_54809, NM(61), SITE(72159))) * 0.12))); }), ({ Value t108556 = get(c2_54809, NM(560), SITE(72160)); add(t108556, Value((num(get(c2_54809, NM(61), SITE(72161))) * 0.16))); }), Value((num(get(c2_54809, NM(61), SITE(72162))) * 0.44)), Value((num(get(c2_54809, NM(61), SITE(72163))) * 0.46)), Value(0.3), TX(6234)}; invoke(t108553, NM(476), SITE(72164), t108554, uint32_t(6)); }); });
(void)({ const Value t108557 = p_54806; ({ const Value t108558[] = {get(get(self, NM(296), SITE(72165)), NM(38), SITE(72166)), ({ Value t108559 = get(c2_54809, NM(7), SITE(72167)); add(t108559, Value((num(get(c2_54809, NM(61), SITE(72168))) * 0.34))); }), ({ Value t108560 = get(c2_54809, NM(560), SITE(72169)); add(t108560, Value((num(get(c2_54809, NM(61), SITE(72170))) * 0.39))); }), Value((num(get(c2_54809, NM(61), SITE(72171))) * 0.32)), (equal(get(self, NM(1137), SITE(72172)), Value(2.0)) ? TX(6792) : TX(309)), G.WIDE2_200}; invoke(t108557, NM(2664), SITE(72173), t108558, uint32_t(6)); }); });
}
}
if (truthy(get(c2_54809, NM(476), SITE(72174)))) {
{
(void)({ const Value t108561 = x_54798; invoke(t108561, NM(35), SITE(72175), nullptr, uint32_t(0)); });
(void)({ const Value t108562 = x_54798; invoke(t108562, NM(119), SITE(72176), nullptr, uint32_t(0)); });
(void)({ const Value t108563 = x_54798; ({ const Value t108564[] = {Value((({ Value t108565 = get(c2_54809, NM(7), SITE(72177)); (num(t108565) - (num(element(get(c2_54809, NM(476), SITE(72178)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108566 = get(c2_54809, NM(560), SITE(72179)); (num(t108566) - (num(element(get(c2_54809, NM(476), SITE(72180)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_54809, NM(476), SITE(72181)), 0.0)) - 0.4)), Value((num(element(get(c2_54809, NM(476), SITE(72182)), 1.0)) - 0.4))}; invoke(t108563, NM(120), SITE(72183), t108564, uint32_t(4)); }); });
(void)({ const Value t108567 = x_54798; invoke(t108567, NM(121), SITE(72184), nullptr, uint32_t(0)); });
(void)({ const Value t108568 = self; ({ const Value t108569[] = {p_54806, c2_54809, element(get(c2_54809, NM(1280), SITE(72185)), 0.0), ({ const Value t108570 = self; ({ const Value t108571[] = {c2_54809, get(c2_54809, NM(2778), SITE(72186))}; invoke(t108570, NM(2639), SITE(72187), t108571, uint32_t(2)); }); })}; invoke(t108568, NM(1627), SITE(72188), t108569, uint32_t(4)); }); });
(void)({ const Value t108572 = x_54798; invoke(t108572, NM(40), SITE(72189), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t108573 = self; ({ const Value t108574[] = {p_54806, c2_54809, element(get(c2_54809, NM(1280), SITE(72190)), 0.0), ({ const Value t108575 = self; ({ const Value t108576[] = {c2_54809, get(c2_54809, NM(2778), SITE(72191))}; invoke(t108575, NM(2639), SITE(72192), t108576, uint32_t(2)); }); })}; invoke(t108573, NM(1627), SITE(72193), t108574, uint32_t(4)); }); });
if (!equal(get(c2_54809, NM(350), SITE(72194)), Value(0.0))) {
{
double q2_54816 = ({ Value t108578 = get(c2_54809, NM(61), SITE(72195)); (num(t108578) * num(({ const Value t108577 = get(c2_54809, NM(350), SITE(72196)); truthy(t108577) ? t108577 : Value((truthy(get(c2_54809, NM(2175), SITE(72197))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t108579 = p_54806; ({ const Value t108580[] = {({ Value t108581 = get(c2_54809, NM(7), SITE(72198)); add(t108581, element(get(c2_54809, NM(442), SITE(72199)), 0.0)); }), ({ Value t108582 = get(c2_54809, NM(560), SITE(72200)); add(t108582, element(get(c2_54809, NM(442), SITE(72201)), 1.0)); }), Value(q2_54816), element(get(c2_54809, NM(1280), SITE(72202)), 1.0)}; invoke(t108579, NM(349), SITE(72203), t108580, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 8498
Value w7785(const Call& c) { (void)c;     Value d_54808 = c[0]; 
return ({ Value t108585 = ({ const Value t108583 = d_54808; invoke(t108583, NM(1381), SITE(72204), nullptr, uint32_t(0)); }); add(t108585, Value((num(({ const Value t108584 = d_54808; invoke(t108584, NM(1382), SITE(72205), nullptr, uint32_t(0)); })) / 60.0))); });
}
// step 8976
Value w7857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_54989 = c[0]; Value ride6_54990 = c[1]; Value v_54991 = c[2]; Value dt_54992 = c[3]; 
double u_54993 = std::fabs(num(v_54991));
if (!truthy(({ Value t109164; t109164 = ({ const Value t109165 = ride6_54990; if (t109165.none()) goto L109163; get(t109165, NM(2309), SITE(72767)); }); L109163: t109164; }))) {
(void)({ const double t109166 = 0.0; set(self, NM(145), Value(t109166), SITE(72768)); t109166; });
}
if (!truthy(want_54989)) {
(void)({ const double t109167 = 0.0; set(self, NM(152), Value(t109167), SITE(72769)); t109167; });
} else {
if (truthy(({ Value t109169; t109169 = ({ const Value t109170 = ride6_54990; if (t109170.none()) goto L109168; get(t109170, NM(2309), SITE(72770)); }); L109168: t109169; }))) {
{
if ((({ const Value t109171 = self; const double t109173 = num(get(t109171, NM(145), SITE(72771))); const double t109174 = (t109173 + 1.0); set(t109171, NM(145), Value(t109174), SITE(72772)); t109173; }) > 1.0)) {
(void)({ const double t109175 = Jmax(0.0, (num(get(self, NM(152), SITE(72773))) - (Jmin(num(dt_54992), 0.05) / 0.35))); set(self, NM(152), Value(t109175), SITE(72774)); t109175; });
}
}
} else {
(void)({ const double t109176 = (((u_54993 < 2.0) || (less(get(self, NM(152), SITE(72775)), Value(0.0), 1) && (u_54993 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109176), SITE(72776)); t109176; });
}
}
return get(self, NM(152), SITE(72777));
}
// known 9565
Value w7887(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55131 = c[0]; 
if (truthy(get(land2_55131, NM(2854), SITE(72873)))) {
return undefined;
}
(void)({ const bool t109400 = true; set(land2_55131, NM(2854), Value(t109400), SITE(72874)); t109400; });
for (Walk t109401(({ const Value t109403 = global(NM(50), SITE(72875)); ({ const Value t109404[] = {({ const Value t109406 = ({ Value t109405 = G.TOWNS_304; element(t109405, get(land2_55131, NM(80), SITE(72876))); }); truthy(t109406) ? t109406 : Value(object()); })}; invoke(t109403, NM(71), SITE(72877), t109404, uint32_t(1)); }); })); t109401.next();) { const Value t109402 = listOf(t109401.now()); Value id_55132 = element(t109402, 0.0); Value q2_55133 = element(t109402, 1.0);
{
Value R6_55134 = ({ Value t109408; t109408 = ({ const Value t109409 = get(land2_55131, NM(675), SITE(72878)); if (t109409.none()) goto L109407; element(t109409, id_55132); }); L109407: t109408; });
if (!truthy(R6_55134)) {
continue;
}
(void)({ const Value t109411 = R6_55134; Value t109410 = get(t109411, NM(98), SITE(72879)); if (t109410.none()) { t109410 = get(q2_55133, NM(98), SITE(72881)); set(t109411, NM(98), t109410, SITE(72880)); } t109410; });
if (truthy(({ const Value t109412 = get(q2_55133, NM(2855), SITE(72882)); !truthy(t109412) ? t109412 : Value(!truthy(get(R6_55134, NM(691), SITE(72883)))); }))) {
(void)({ const Value t109414 = R6_55134; Value t109413 = get(t109414, NM(2855), SITE(72884)); if (t109413.none()) { t109413 = get(q2_55133, NM(2855), SITE(72886)); set(t109414, NM(2855), t109413, SITE(72885)); } t109413; });
}
}
}
return undefined;
}
// calmer 9682
Value w7895(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109451; t109451 = ({ const Value t109452 = G.quiet_324; if (t109452.none()) goto L109450; get(t109452, NM(2567), SITE(72904)); }); L109450: t109451; })));
}
// rod 10748
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55823 = c[0]; Value w_55824 = c[1]; Value h4_55825 = c[2]; 
(void)({ const Value t110724 = P15_55823; ({ const Value t110725[] = {({ const Value t110726[] = {Value((-9.0)), Value((-9.0)), add(w_55824, Value(9.0)), add(h4_55825, Value(9.0))}; call(G.bx_400, undefined, t110726, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t110724, NM(116), SITE(73789), t110725, uint32_t(2)); }); });
return undefined;
}
// lid 12465
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56338 = c[0]; 
(void)({ const Value t112192 = P15_56338; ({ const Value t112193[] = {({ const Value t112194[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112194, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112192, NM(116), SITE(74216), t112193, uint32_t(3)); }); });
(void)({ const Value t112195 = P15_56338; ({ const Value t112196[] = {({ const Value t112197[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112197, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112195, NM(116), SITE(74217), t112196, uint32_t(3)); }); });
(void)({ const Value t112198 = P15_56338; ({ const Value t112199[] = {({ const Value t112200[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112200, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112198, NM(116), SITE(74218), t112199, uint32_t(3)); }); });
return undefined;
}
// back 13666
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56528 = c[0]; 
(void)f125(P15_56528, MISSING);
(void)({ const Value t113568 = P15_56528; ({ const Value t113569[] = {({ const Value t113570[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113570, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113568, NM(116), SITE(74602), t113569, uint32_t(2)); }); });
(void)({ const Value t113571 = P15_56528; ({ const Value t113572[] = {({ const Value t113573[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t113573, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113571, NM(116), SITE(74603), t113572, uint32_t(2)); }); });
(void)({ const Value t113574 = P15_56528; ({ const Value t113575[] = {({ const Value t113576[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113576, uint32_t(5)); }), TX(129)}; invoke(t113574, NM(129), SITE(74604), t113575, uint32_t(2)); }); });
(void)f118(P15_56528, 132.0, undefined);
(void)({ const Value t113577[] = {P15_56528, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t113577, uint32_t(3)); });
return undefined;
}
// lid 14107
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56599 = c[0]; 
(void)({ const Value t113925 = P15_56599; ({ const Value t113926[] = {({ const Value t113927[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t113927, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113925, NM(116), SITE(74715), t113926, uint32_t(3)); }); });
return undefined;
}
// mooncar 15386
Value w8368(const Call& c) { (void)c;     Value q2_56874 = c[0]; 
return f109(({ Obj* t115513 = object(4); t115513->put(NM(152), Value(0.7)); t115513->put(NM(138), Value(100.0)); copyInto(t115513, q2_56874); t115513->put(NM(147), ({ Obj* t115514 = object(2); t115514->put(NM(233), listed({TX(7209), TX(7210)})); copyInto(t115514, ({ const Value t115515 = get(q2_56874, NM(147), SITE(75291)); truthy(t115515) ? t115515 : Value(object()); })); Value{t115514}; })); Value{t115513}; }));
}
// nose 15773
Value w8402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56948 = c[0]; 
(void)({ const Value t115879[] = {P15_56948, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t115879, uint32_t(5)); });
(void)({ Value t115880 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_56948, t115880, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t115881 = P15_56948; ({ const Value t115882[] = {TX(7224), Value(3.0), TX(113), Value(1.0)}; invoke(t115881, NM(117), SITE(75405), t115882, uint32_t(4)); }); });
(void)({ Value t115884 = ({ const Value t115883[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t115883, uint32_t(5)); }); f97(P15_56948, t115884, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t115885 = P15_56948; ({ const Value t115886[] = {({ const Value t115887[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t115887, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t115885, NM(128), SITE(75406), t115886, uint32_t(4)); }); });
(void)({ const Value t115888 = P15_56948; ({ const Value t115889[] = {TX(143), ({ const Value t115890[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t115890, uint32_t(5)); })}; invoke(t115888, NM(133), SITE(75407), t115889, uint32_t(2)); }); });
(void)({ const Value t115891[] = {P15_56948, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7226, undefined, t115891, uint32_t(6)); });
for (Walk t115892(listed({Value(30.0), Value(62.0)})); t115892.next();) { Value x_56949 = t115892.now();
{
(void)({ const Value t115893 = P15_56948; ({ const Value t115894[] = {({ const Value t115895[] = {Value((num(x_56949) - 7.0)), Value(288.0), add(x_56949, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t115895, uint32_t(5)); }), TX(70)}; invoke(t115893, NM(129), SITE(75408), t115894, uint32_t(2)); }); });
(void)({ const Value t115896 = P15_56948; ({ const Value t115897[] = {({ const Value t115898[] = {Value((num(x_56949) - 5.4)), Value(289.4), add(x_56949, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t115898, uint32_t(5)); }), TX(118)}; invoke(t115896, NM(129), SITE(75409), t115897, uint32_t(2)); }); });
}
}
return undefined;
}
// dash 16412
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57090 = c[0]; 
(void)({ const Value t116667 = P15_57090; ({ const Value t116668[] = {({ const Value t116669[] = {TX(7327)}; call(G.s_576, undefined, t116669, uint32_t(1)); }), TX(119)}; invoke(t116667, NM(116), SITE(75652), t116668, uint32_t(2)); }); });
(void)({ const Value t116670 = P15_57090; ({ const Value t116671[] = {({ const Value t116672[] = {TX(7328)}; call(G.s_576, undefined, t116672, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t116670, NM(127), SITE(75653), t116671, uint32_t(4)); }); });
(void)({ const Value t116673 = P15_57090; ({ const Value t116674[] = {({ const Value t116675[] = {TX(7329)}; call(G.s_576, undefined, t116675, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t116673, NM(116), SITE(75654), t116674, uint32_t(2)); }); });
(void)({ const Value t116676 = P15_57090; ({ const Value t116677[] = {({ const Value t116678[] = {TX(7329)}; call(G.s_576, undefined, t116678, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t116676, NM(127), SITE(75655), t116677, uint32_t(4)); }); });
(void)({ const Value t116679 = P15_57090; ({ const Value t116680[] = {({ const Value t116681[] = {TX(7330)}; call(G.s_576, undefined, t116681, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t116679, NM(117), SITE(75656), t116680, uint32_t(4)); }); });
(void)({ const Value t116682 = P15_57090; ({ const Value t116683[] = {({ const Value t116684[] = {TX(7331)}; call(G.s_576, undefined, t116684, uint32_t(1)); }), TX(152)}; invoke(t116682, NM(116), SITE(75657), t116683, uint32_t(2)); }); });
for (Walk t116685(listed({Value(28.6), Value(51.8)})); t116685.next();) { Value a2_57092 = t116685.now();
{
(void)({ const Value t116686 = P15_57090; ({ const Value t116687[] = {({ const Value t116688[] = {glue({a2_57092, TX(7332), add(a2_57092, Value(21.8)), TX(7332), add(a2_57092, Value(21.2)), TX(7333), add(a2_57092, Value(1.0)), TX(7334)})}; call(G.s_576, undefined, t116688, uint32_t(1)); }), TX(70)}; invoke(t116686, NM(116), SITE(75658), t116687, uint32_t(2)); }); });
{ double y_57093 = (-34.2);
for (; (y_57093 > (-41.0)); (void)(y_57093 = (y_57093 - 2.0))) {
(void)({ const Value t116690 = P15_57090; ({ const Value t116691[] = {glue({TX(89), add(a2_57092, Value(0.8)), TX(1), Value(y_57093), TX(69), add(a2_57092, Value(21.0)), TX(1), Value(y_57093)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116690, NM(117), SITE(75659), t116691, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t116692 = P15_57090; ({ const Value t116693[] = {({ const Value t116694[] = {TX(7335)}; call(G.s_576, undefined, t116694, uint32_t(1)); }), TX(70)}; invoke(t116692, NM(116), SITE(75660), t116693, uint32_t(2)); }); });
(void)({ const Value t116695 = P15_57090; ({ const Value t116696[] = {({ const Value t116697[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t116697, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t116695, NM(116), SITE(75661), t116696, uint32_t(2)); }); });
(void)({ const Value t116698 = P15_57090; ({ const Value t116699[] = {({ const Value t116700[] = {TX(7336)}; call(G.s_576, undefined, t116700, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t116698, NM(116), SITE(75662), t116699, uint32_t(2)); }); });
(void)({ const Value t116701 = P15_57090; ({ const Value t116702[] = {({ const Value t116703[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t116703, uint32_t(3)); }), TX(152)}; invoke(t116701, NM(116), SITE(75663), t116702, uint32_t(2)); }); });
(void)({ const Value t116704 = P15_57090; ({ const Value t116705[] = {({ const Value t116706[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t116706, uint32_t(3)); }), TX(70)}; invoke(t116704, NM(116), SITE(75664), t116705, uint32_t(2)); }); });
for (Walk t116707(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t116707.next();) { Value y_57094 = t116707.now();
(void)({ const Value t116708 = P15_57090; ({ const Value t116709[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57094, Value(34.0))), 2.0))))), TX(1), y_57094, TX(7337), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57094, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116708, NM(117), SITE(75665), t116709, uint32_t(4)); }); });
}
Value F6_57091 = ({ const Value t116710[] = {TX(7338)}; call(G.m_577, undefined, t116710, uint32_t(1)); });
(void)({ const Value t116711 = P15_57090; ({ const Value t116712[] = {F6_57091, TX(119)}; invoke(t116711, NM(116), SITE(75666), t116712, uint32_t(2)); }); });
(void)({ const Value t116713 = P15_57090; ({ const Value t116714[] = {F6_57091, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t116713, NM(127), SITE(75667), t116714, uint32_t(4)); }); });
(void)({ const Value t116715 = P15_57090; ({ const Value t116716[] = {F6_57091, Value(0.4), TX(70), Value(0.6)}; invoke(t116715, NM(117), SITE(75668), t116716, uint32_t(4)); }); });
(void)({ const Value t116717 = P15_57090; ({ const Value t116718[] = {({ const Value t116719[] = {TX(7339)}; call(G.s_576, undefined, t116719, uint32_t(1)); }), TX(70)}; invoke(t116717, NM(129), SITE(75669), t116718, uint32_t(2)); }); });
(void)({ const Value t116720 = P15_57090; ({ const Value t116721[] = {({ const Value t116722[] = {TX(7340)}; call(G.s_576, undefined, t116722, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t116720, NM(116), SITE(75670), t116721, uint32_t(2)); }); });
(void)({ const Value t116723 = P15_57090; ({ const Value t116724[] = {({ const Value t116725[] = {TX(7341)}; call(G.s_576, undefined, t116725, uint32_t(1)); }), TX(70)}; invoke(t116723, NM(116), SITE(75671), t116724, uint32_t(2)); }); });
(void)({ const Value t116726 = P15_57090; ({ const Value t116727[] = {({ const Value t116728[] = {TX(7342)}; call(G.s_576, undefined, t116728, uint32_t(1)); }), TX(70)}; invoke(t116726, NM(116), SITE(75672), t116727, uint32_t(2)); }); });
(void)({ const Value t116729 = P15_57090; ({ const Value t116730[] = {({ const Value t116731[] = {TX(7343)}; call(G.s_576, undefined, t116731, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t116729, NM(116), SITE(75673), t116730, uint32_t(2)); }); });
return undefined;
}
// vent6 18305
Value f8518(double x_57560, double y_57561, double r4_57562, Value P15_57551) { Globals& G = *now_; 
(void)({ const Value t120694 = P15_57551; ({ const Value t120695[] = {({ const Value t120696[] = {Value(x_57560), Value(y_57561), Value((r4_57562 + 1.2))}; call(G.ring_579, undefined, t120696, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t120694, NM(116), SITE(77051), t120695, uint32_t(2)); }); });
(void)({ const Value t120697 = P15_57551; ({ const Value t120698[] = {({ const Value t120699[] = {Value(x_57560), Value(y_57561), Value((r4_57562 + 0.9))}; call(G.ring_579, undefined, t120699, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t120697, NM(117), SITE(77052), t120698, uint32_t(4)); }); });
(void)({ const Value t120700 = P15_57551; ({ const Value t120701[] = {({ const Value t120702[] = {Value(x_57560), Value(y_57561), Value((r4_57562 + 0.1))}; call(G.ring_579, undefined, t120702, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t120700, NM(116), SITE(77053), t120701, uint32_t(2)); }); });
(void)({ const Value t120703 = P15_57551; ({ const Value t120704[] = {({ const Value t120705[] = {Value(x_57560), Value(y_57561), Value((r4_57562 - 0.7))}; call(G.ring_579, undefined, t120705, uint32_t(3)); }), TX(152)}; invoke(t120703, NM(116), SITE(77054), t120704, uint32_t(2)); }); });
(void)({ const Value t120706 = P15_57551; ({ const Value t120707[] = {({ const Value t120708[] = {Value(x_57560), Value(y_57561), Value((r4_57562 - 1.4))}; call(G.ring_579, undefined, t120708, uint32_t(3)); }), TX(70)}; invoke(t120706, NM(116), SITE(77055), t120707, uint32_t(2)); }); });
{ double q2_57563 = 0.0;
for (; (q2_57563 < 5.0); (q2_57563 = (q2_57563 + 1.0))) {
{
double a2_57564 = (((q2_57563 * M_PI) * 0.4) + 0.3);
(void)({ const Value t120710 = P15_57551; ({ const Value t120711[] = {glue({TX(89), Value(x_57560), TX(1), Value(y_57561), TX(69), Value((x_57560 + (std::cos(a2_57564) * (r4_57562 - 1.6)))), TX(1), Value((y_57561 + (std::sin(a2_57564) * (r4_57562 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t120710, NM(117), SITE(77056), t120711, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 19997
Value w8585(const Call& c) { (void)c;   const Value g_57783 = c.fn->held_()[0];  Value v_57785 = c[0]; 
return listed({element(v_57785, 0.0), element(v_57785, 1.0), Value(0.0), add(element(v_57785, 3.0), g_57783), Value(0.0)});
}
// function 20001
Value w8591(const Call& c) { (void)c;     Value q2_57802 = c[0]; 
return get(q2_57802, NM(268), SITE(77341));
}
// moveTo 23777
Value w8630(const Call& c) { (void)c;   Box* ox_57924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57920 = c.fn->held_()[2]; const Value B14_57922 = c.fn->held_()[3]; const Value P15_57923 = c.fn->held_()[4];  Value x_57941 = c[0]; Value y_57942 = c[1]; 
(void)({ Value t121483 = add(x_57941, ox_57924->v); f8629(t121483, add(y_57942, oy_57925->v), B14_57922, P15_57923); });
(void)({ const Value t121484 = p_57920; ({ const Value t121485[] = {add(x_57941, ox_57924->v), add(y_57942, oy_57925->v)}; invoke(t121484, NM(326), SITE(77465), t121485, uint32_t(2)); }); });
return undefined;
}
// tan 25410
Value f8696(Value i_58090, Value shut3_58081, Value n3_58082, Value a2_58080) { 
Value p_58091 = f8694(i_58090, shut3_58081, a2_58080, n3_58082); Value u_58092 = f8694(Value((num(i_58090) - 1.0)), shut3_58081, a2_58080, n3_58082); Value v_58093 = f8694(add(i_58090, Value(1.0)), shut3_58081, a2_58080, n3_58082); double l_58094 = ({ double t121841 = f8695(p_58091, u_58092); (t121841 + f8695(v_58093, p_58091)); });
return (truthy(({ const Value t121844 = element(p_58091, 2.0); truthy(t121844) ? t121844 : Value((!truthy(shut3_58081) && (equal(i_58090, Value(0.0)) || equal(i_58090, Value((num(n3_58082) - 1.0)))))); })) ? null : listed({Value((({ Value t121842 = element(v_58093, 0.0); (num(t121842) - num(element(u_58092, 0.0))); }) / l_58094)), Value((({ Value t121843 = element(v_58093, 1.0); (num(t121843) - num(element(u_58092, 1.0))); }) / l_58094))}));
}
// rear 26191
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58340 = c[0]; 
(void)({ const Value t123415 = P15_58340; ({ const Value t123416[] = {({ const Value t123417[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123417, uint32_t(4)); }), TX(70)}; invoke(t123415, NM(116), SITE(78187), t123416, uint32_t(2)); }); });
(void)({ const Value t123418 = P15_58340; ({ const Value t123419[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123418, NM(150), SITE(78188), t123419, uint32_t(3)); }); });
(void)({ const Value t123420 = P15_58340; ({ const Value t123421[] = {({ const Value t123422[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123422, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123420, NM(127), SITE(78189), t123421, uint32_t(4)); }); });
(void)({ const Value t123423[] = {P15_58340, ({ const Value t123424[] = {G.E57r_763}; call(G.half_737, undefined, t123424, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123423, uint32_t(6)); });
(void)({ const Value t123425 = P15_58340; ({ const Value t123426[] = {({ const Value t123427[] = {TX(8442)}; call(G.shut_739, undefined, t123427, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123425, NM(129), SITE(78190), t123426, uint32_t(3)); }); });
(void)({ const Value t123428 = P15_58340; ({ const Value t123429[] = {({ const Value t123430[] = {TX(8443)}; call(G.run2_740, undefined, t123430, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123428, NM(128), SITE(78191), t123429, uint32_t(4)); }); });
(void)({ const Value t123431 = P15_58340; ({ const Value t123432[] = {({ const Value t123433[] = {TX(8444)}; call(G.arch_738, undefined, t123433, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123431, NM(117), SITE(78192), t123432, uint32_t(4)); }); });
(void)({ const Value t123434[] = {P15_58340, ({ const Value t123435[] = {TX(8445)}; call(G.half_737, undefined, t123435, uint32_t(1)); }), ({ const Value t123436[] = {TX(8446)}; call(G.half_737, undefined, t123436, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123434, uint32_t(5)); });
(void)({ const Value t123437 = P15_58340; ({ const Value t123438[] = {({ const Value t123439[] = {TX(8447)}; call(G.half_737, undefined, t123439, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123437, NM(127), SITE(78193), t123438, uint32_t(4)); }); });
(void)({ const Value t123440 = P15_58340; ({ const Value t123441[] = {({ const Value t123442[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123442, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123440, NM(116), SITE(78194), t123441, uint32_t(3)); }); });
(void)({ const Value t123443 = P15_58340; ({ const Value t123444[] = {TX(287), ({ const Value t123445[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123445, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123443, NM(133), SITE(78195), t123444, uint32_t(3)); }); });
(void)({ const Value t123446 = P15_58340; ({ const Value t123447[] = {TX(8448), Value(1.1), TX(70)}; invoke(t123446, NM(117), SITE(78196), t123447, uint32_t(3)); }); });
(void)({ const Value t123448 = P15_58340; ({ const Value t123449[] = {TX(8449), Value(0.9), TX(70)}; invoke(t123448, NM(117), SITE(78197), t123449, uint32_t(3)); }); });
(void)({ const Value t123450 = P15_58340; ({ const Value t123451[] = {({ const Value t123452[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123452, uint32_t(4)); }), TX(70)}; invoke(t123450, NM(116), SITE(78198), t123451, uint32_t(2)); }); });
(void)({ const Value t123453 = P15_58340; ({ const Value t123454[] = {({ const Value t123455[] = {TX(8450)}; call(G.shut_739, undefined, t123455, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123453, NM(129), SITE(78199), t123454, uint32_t(3)); }); });
(void)({ const Value t123456 = P15_58340; ({ const Value t123457[] = {TX(143), ({ const Value t123458[] = {TX(8451)}; call(G.shut_739, undefined, t123458, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123456, NM(133), SITE(78200), t123457, uint32_t(3)); }); });
(void)({ const Value t123459 = P15_58340; ({ const Value t123460[] = {TX(144), ({ const Value t123461[] = {TX(8452)}; call(G.shut_739, undefined, t123461, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123459, NM(133), SITE(78201), t123460, uint32_t(3)); }); });
(void)({ const Value t123462 = P15_58340; ({ const Value t123463[] = {TX(60), ({ const Value t123464[] = {TX(8453)}; call(G.shut_739, undefined, t123464, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123462, NM(133), SITE(78202), t123463, uint32_t(3)); }); });
for (Walk t123465(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123465.next();) { Value y_58342 = t123465.now();
(void)({ const Value t123466 = P15_58340; ({ const Value t123467[] = {glue({TX(8454), y_58342, TX(8455)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123466, NM(128), SITE(78203), t123467, uint32_t(4)); }); });
}
(void)({ const Value t123468 = P15_58340; ({ const Value t123469[] = {({ const Value t123470[] = {TX(8456)}; call(G.shut_739, undefined, t123470, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123468, NM(135), SITE(78204), t123469, uint32_t(4)); }); });
(void)({ const Value t123471 = P15_58340; ({ const Value t123472[] = {({ const Value t123473[] = {TX(8457)}; call(G.half_737, undefined, t123473, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t123471, NM(127), SITE(78205), t123472, uint32_t(4)); }); });
(void)({ const Value t123474 = P15_58340; ({ const Value t123475[] = {({ const Value t123476[] = {TX(8458)}; call(G.half_737, undefined, t123476, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t123474, NM(127), SITE(78206), t123475, uint32_t(4)); }); });
Value G22_58341 = ({ const Value t123477[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123477, uint32_t(5)); });
(void)({ const Value t123478 = P15_58340; ({ const Value t123479[] = {G22_58341}; invoke(t123478, NM(116), SITE(78207), t123479, uint32_t(1)); }); });
(void)({ const Value t123480 = P15_58340; ({ const Value t123481[] = {G22_58341, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123480, NM(127), SITE(78208), t123481, uint32_t(4)); }); });
(void)({ const Value t123482 = P15_58340; ({ const Value t123483[] = {G22_58341, Value(0.35), TX(123), Value(0.6)}; invoke(t123482, NM(117), SITE(78209), t123483, uint32_t(4)); }); });
(void)({ const Value t123484 = P15_58340; ({ const Value t123485[] = {TX(8459), Value(0.7), TX(70), Value(0.75)}; invoke(t123484, NM(117), SITE(78210), t123485, uint32_t(4)); }); });
(void)({ const Value t123486 = P15_58340; ({ const Value t123487[] = {({ const Value t123488[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123488, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123486, NM(116), SITE(78211), t123487, uint32_t(3)); }); });
(void)({ const Value t123489 = P15_58340; ({ const Value t123490[] = {({ const Value t123491[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123491, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123489, NM(117), SITE(78212), t123490, uint32_t(4)); }); });
(void)({ const Value t123492 = P15_58340; ({ const Value t123493[] = {({ const Value t123494[] = {TX(8457)}; call(G.half_737, undefined, t123494, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123492, NM(117), SITE(78213), t123493, uint32_t(4)); }); });
(void)({ const Value t123495 = P15_58340; ({ const Value t123496[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123495, NM(136), SITE(78214), t123496, uint32_t(4)); }); });
(void)({ const Value t123497 = P15_58340; ({ const Value t123498[] = {({ const Value t123499[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123499, uint32_t(3)); }), TX(152)}; invoke(t123497, NM(116), SITE(78215), t123498, uint32_t(2)); }); });
(void)({ const Value t123500 = P15_58340; ({ const Value t123501[] = {({ const Value t123502[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123502, uint32_t(3)); }), TX(70)}; invoke(t123500, NM(116), SITE(78216), t123501, uint32_t(2)); }); });
(void)({ const Value t123503 = P15_58340; ({ const Value t123504[] = {({ const Value t123505[] = {TX(8460)}; call(G.run2_740, undefined, t123505, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123503, NM(128), SITE(78217), t123504, uint32_t(4)); }); });
(void)({ const Value t123506 = P15_58340; ({ const Value t123507[] = {({ const Value t123508[] = {TX(8461)}; call(G.arch_738, undefined, t123508, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123506, NM(117), SITE(78218), t123507, uint32_t(4)); }); });
(void)({ const Value t123509 = P15_58340; ({ const Value t123510[] = {({ const Value t123511[] = {TX(8462)}; call(G.half_737, undefined, t123511, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123509, NM(127), SITE(78219), t123510, uint32_t(4)); }); });
(void)({ const Value t123512 = P15_58340; ({ const Value t123513[] = {({ const Value t123514[] = {TX(8463)}; call(G.run2_740, undefined, t123514, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123512, NM(128), SITE(78220), t123513, uint32_t(4)); }); });
(void)({ const Value t123515 = P15_58340; ({ const Value t123516[] = {({ const Value t123517[] = {TX(8464)}; call(G.shut_739, undefined, t123517, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123515, NM(129), SITE(78221), t123516, uint32_t(2)); }); });
(void)({ const Value t123518 = P15_58340; ({ const Value t123519[] = {({ const Value t123520[] = {TX(8465)}; call(G.half_737, undefined, t123520, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123518, NM(127), SITE(78222), t123519, uint32_t(4)); }); });
(void)({ const Value t123521 = P15_58340; ({ const Value t123522[] = {({ const Value t123523[] = {TX(8466)}; call(G.arch_738, undefined, t123523, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123521, NM(117), SITE(78223), t123522, uint32_t(4)); }); });
(void)({ const Value t123524 = P15_58340; ({ const Value t123525[] = {({ const Value t123526[] = {TX(8467)}; call(G.arch_738, undefined, t123526, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123524, NM(117), SITE(78224), t123525, uint32_t(4)); }); });
(void)({ const Value t123527 = P15_58340; ({ const Value t123528[] = {({ const Value t123529[] = {TX(8468)}; call(G.arch_738, undefined, t123529, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123527, NM(117), SITE(78225), t123528, uint32_t(4)); }); });
(void)({ const Value t123530 = P15_58340; ({ const Value t123531[] = {({ const Value t123532[] = {TX(8469)}; call(G.half_737, undefined, t123532, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123530, NM(127), SITE(78226), t123531, uint32_t(4)); }); });
(void)({ const Value t123533 = P15_58340; ({ const Value t123534[] = {({ const Value t123535[] = {TX(8470)}; call(G.shut_739, undefined, t123535, uint32_t(1)); }), TX(70)}; invoke(t123533, NM(116), SITE(78227), t123534, uint32_t(2)); }); });
(void)({ const Value t123536 = P15_58340; ({ const Value t123537[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123536, NM(153), SITE(78228), t123537, uint32_t(5)); }); });
(void)({ const Value t123538 = P15_58340; ({ const Value t123539[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123538, NM(153), SITE(78229), t123539, uint32_t(5)); }); });
(void)({ const Value t123540 = P15_58340; ({ const Value t123541[] = {({ const Value t123542[] = {TX(8471)}; call(G.run2_740, undefined, t123542, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123540, NM(128), SITE(78230), t123541, uint32_t(4)); }); });
return undefined;
}
// front 29009
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58934 = c[0]; 
Value D11_58935 = ({ const Value t127740[] = {G.F24_822}; call(G.sym_803, undefined, t127740, uint32_t(1)); });
(void)({ const Value t127741 = P15_58934; ({ const Value t127742[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127741, NM(150), SITE(79749), t127742, uint32_t(3)); }); });
(void)({ const Value t127743[] = {P15_58934, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t127743, uint32_t(4)); });
(void)({ const Value t127744 = P15_58934; ({ const Value t127745[] = {D11_58935}; invoke(t127744, NM(116), SITE(79750), t127745, uint32_t(1)); }); });
(void)({ const Value t127746[] = {P15_58934, D11_58935, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t127746, uint32_t(5)); });
Value W9_58936 = TX(9258);
(void)({ const Value t127747[] = {P15_58934, W9_58936, TX(9259), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t127747, uint32_t(5)); });
(void)({ const Value t127748 = P15_58934; ({ const Value t127749[] = {W9_58936, Value(1.0), TX(152), Value(0.95)}; invoke(t127748, NM(117), SITE(79751), t127749, uint32_t(4)); }); });
(void)({ const Value t127750 = P15_58934; ({ const Value t127751[] = {W9_58936, Value(0.3), TX(123), Value(0.4)}; invoke(t127750, NM(117), SITE(79752), t127751, uint32_t(4)); }); });
(void)({ const Value t127752 = P15_58934; ({ const Value t127753[] = {TX(9260), Value(0.8), TX(152), Value(0.9)}; invoke(t127752, NM(117), SITE(79753), t127753, uint32_t(4)); }); });
(void)({ const Value t127754 = P15_58934; ({ const Value t127755[] = {TX(9261), Value(0.8), TX(152), Value(0.9)}; invoke(t127754, NM(117), SITE(79754), t127755, uint32_t(4)); }); });
Value N8_58937 = TX(9262);
(void)({ const Value t127756 = P15_58934; ({ const Value t127757[] = {N8_58937, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t127756, NM(127), SITE(79755), t127757, uint32_t(4)); }); });
(void)({ const Value t127758 = P15_58934; ({ const Value t127759[] = {TX(9263), Value(0.5), TX(123), Value(0.85)}; invoke(t127758, NM(128), SITE(79756), t127759, uint32_t(4)); }); });
(void)({ const Value t127760 = P15_58934; ({ const Value t127761[] = {TX(9264), Value(0.6), TX(281), Value(0.4)}; invoke(t127760, NM(117), SITE(79757), t127761, uint32_t(4)); }); });
(void)({ const Value t127762 = P15_58934; ({ const Value t127763[] = {TX(9265), Value(1.4), TX(281), Value(0.22)}; invoke(t127762, NM(128), SITE(79758), t127763, uint32_t(4)); }); });

(void)({ const Value t127764 = P15_58934; ({ const Value t127765[] = {f8876((-0.2)), TX(116)}; invoke(t127764, NM(116), SITE(79759), t127765, uint32_t(2)); }); });
(void)({ const Value t127766 = P15_58934; ({ const Value t127767[] = {f8876((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t127766, NM(117), SITE(79760), t127767, uint32_t(4)); }); });
(void)({ const Value t127768 = P15_58934; ({ const Value t127769[] = {f8876(1.3), TX(120)}; invoke(t127768, NM(116), SITE(79761), t127769, uint32_t(2)); }); });
(void)({ const Value t127770 = P15_58934; ({ const Value t127771[] = {f8876(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t127770, NM(127), SITE(79762), t127771, uint32_t(4)); }); });
Value q2_58939 = ({ const Value t127772[] = {TX(9266)}; call(G.sym_803, undefined, t127772, uint32_t(1)); });
(void)({ const Value t127773 = P15_58934; ({ const Value t127774[] = {q2_58939, TX(70)}; invoke(t127773, NM(116), SITE(79763), t127774, uint32_t(2)); }); });
(void)({ const Value t127775 = P15_58934; ({ const Value t127776[] = {q2_58939, Value(0.5), TX(129), Value(0.8)}; invoke(t127775, NM(117), SITE(79764), t127776, uint32_t(4)); }); });
{ double x_58943 = 1.6;
for (; (x_58943 < 56.0); (void)(x_58943 = (x_58943 + 2.4))) {
(void)({ const Value t127778 = P15_58934; ({ const Value t127779[] = {glue({TX(89), Value(x_58943), TX(1), Value(((x_58943 > 47.0) ? (59.4 + ((x_58943 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_58943), TX(1), Value((76.6 - (x_58943 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t127778, NM(128), SITE(79765), t127779, uint32_t(4)); }); });
} }
{ double y_58944 = 60.4;
for (; (y_58944 < 75.0); (void)(y_58944 = (y_58944 + 2.1))) {
(void)({ const Value t127781 = P15_58934; ({ const Value t127782[] = {glue({TX(89), Value((-(51.0 + ((y_58944 - 60.0) * 0.5)))), TX(1), Value(y_58944), TX(69), Value((51.0 + ((y_58944 - 60.0) * 0.5))), TX(1), Value(y_58944)}), Value(0.28), TX(129), Value(0.5)}; invoke(t127781, NM(117), SITE(79766), t127782, uint32_t(4)); }); });
} }
(void)({ const Value t127783 = P15_58934; ({ const Value t127784[] = {TX(9267), TX(152)}; invoke(t127783, NM(129), SITE(79767), t127784, uint32_t(2)); }); });
Value C7_58940 = ({ const Value t127785[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t127785, uint32_t(5)); });
(void)({ const Value t127786 = P15_58934; ({ const Value t127787[] = {C7_58940, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t127786, NM(116), SITE(79768), t127787, uint32_t(2)); }); });
(void)({ const Value t127788 = P15_58934; ({ const Value t127789[] = {C7_58940, Value(0.8), TX(116), Value(0.95)}; invoke(t127788, NM(117), SITE(79769), t127789, uint32_t(4)); }); });
(void)({ const Value t127790 = P15_58934; ({ const Value t127791[] = {({ const Value t127792[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127792, uint32_t(5)); }), TX(70)}; invoke(t127790, NM(116), SITE(79770), t127791, uint32_t(2)); }); });
(void)({ const Value t127793 = P15_58934; ({ const Value t127794[] = {({ const Value t127795[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127795, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t127793, NM(117), SITE(79771), t127794, uint32_t(4)); }); });
(void)({ const Value t127796 = P15_58934; ({ const Value t127797[] = {({ const Value t127798[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t127798, uint32_t(3)); }), TX(70)}; invoke(t127796, NM(129), SITE(79772), t127797, uint32_t(2)); }); });
(void)({ const Value t127799 = P15_58934; ({ const Value t127800[] = {({ const Value t127801[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t127801, uint32_t(3)); }), TX(116)}; invoke(t127799, NM(129), SITE(79773), t127800, uint32_t(2)); }); });
(void)({ const Value t127802 = P15_58934; ({ const Value t127803[] = {TX(7016), ({ const Value t127804[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t127804, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t127802, NM(133), SITE(79774), t127803, uint32_t(3)); }); });
{ double x_58945 = 43.0;
for (; (x_58945 < 52.0); (void)(x_58945 = (x_58945 + 1.6))) {
(void)({ const Value t127806 = P15_58934; ({ const Value t127807[] = {glue({TX(89), Value(x_58945), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_58945 - 47.0), 2.0))))), TX(69), Value(x_58945), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_58945 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t127806, NM(128), SITE(79775), t127807, uint32_t(4)); }); });
} }
(void)({ const Value t127808 = P15_58934; ({ const Value t127809[] = {({ const Value t127810[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t127810, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t127808, NM(129), SITE(79776), t127809, uint32_t(3)); }); });
(void)({ const Value t127811 = P15_58934; ({ const Value t127812[] = {({ const Value t127813[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t127813, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t127811, NM(129), SITE(79777), t127812, uint32_t(3)); }); });
(void)({ const Value t127814 = P15_58934; ({ const Value t127815[] = {({ const Value t127816[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127816, uint32_t(3)); }), TX(116)}; invoke(t127814, NM(129), SITE(79778), t127815, uint32_t(2)); }); });
(void)({ const Value t127817 = P15_58934; ({ const Value t127818[] = {({ const Value t127819[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127819, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127817, NM(128), SITE(79779), t127818, uint32_t(4)); }); });
(void)({ const Value t127820 = P15_58934; ({ const Value t127821[] = {({ const Value t127822[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t127822, uint32_t(3)); }), TX(129)}; invoke(t127820, NM(129), SITE(79780), t127821, uint32_t(2)); }); });
(void)({ const Value t127823 = P15_58934; ({ const Value t127824[] = {TX(117), ({ const Value t127825[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t127825, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t127823, NM(133), SITE(79781), t127824, uint32_t(3)); }); });
{ double x_58946 = 70.6;
for (; (x_58946 < 83.0); (void)(x_58946 = (x_58946 + 2.0))) {
(void)({ const Value t127827 = P15_58934; ({ const Value t127828[] = {glue({TX(89), Value(x_58946), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_58946 - 76.2), 2.0))))), TX(69), Value(x_58946), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_58946 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t127827, NM(128), SITE(79782), t127828, uint32_t(4)); }); });
} }
(void)({ const Value t127829 = P15_58934; ({ const Value t127830[] = {TX(9268), Value(0.5), TX(281), Value(0.5)}; invoke(t127829, NM(128), SITE(79783), t127830, uint32_t(4)); }); });
(void)({ const Value t127831 = P15_58934; ({ const Value t127832[] = {({ const Value t127833[] = {TX(9269)}; call(G.sym_803, undefined, t127833, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127831, NM(127), SITE(79784), t127832, uint32_t(4)); }); });
(void)({ const Value t127834 = P15_58934; ({ const Value t127835[] = {({ const Value t127836[] = {TX(9270)}; call(G.sym_803, undefined, t127836, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t127834, NM(116), SITE(79785), t127835, uint32_t(3)); }); });
(void)({ const Value t127837 = P15_58934; ({ const Value t127838[] = {({ const Value t127839[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t127839, uint32_t(4)); }), TX(70)}; invoke(t127837, NM(129), SITE(79786), t127838, uint32_t(2)); }); });
(void)({ const Value t127840 = P15_58934; ({ const Value t127841[] = {TX(143), ({ const Value t127842[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t127842, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t127840, NM(133), SITE(79787), t127841, uint32_t(3)); }); });
(void)({ const Value t127843 = P15_58934; ({ const Value t127844[] = {TX(9271), TX(119)}; invoke(t127843, NM(129), SITE(79788), t127844, uint32_t(2)); }); });
(void)({ const Value t127845 = P15_58934; ({ const Value t127846[] = {TX(9272), Value(0.5), TX(129), Value(0.8)}; invoke(t127845, NM(128), SITE(79789), t127846, uint32_t(4)); }); });
Value M7_58941 = ({ const Value t127847[] = {TX(9273)}; call(G.sym_803, undefined, t127847, uint32_t(1)); });
(void)({ const Value t127848 = P15_58934; ({ const Value t127849[] = {M7_58941, TX(116)}; invoke(t127848, NM(116), SITE(79790), t127849, uint32_t(2)); }); });
(void)({ const Value t127850 = P15_58934; ({ const Value t127851[] = {M7_58941, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127850, NM(127), SITE(79791), t127851, uint32_t(4)); }); });
(void)({ const Value t127852 = P15_58934; ({ const Value t127853[] = {M7_58941, Value(0.4), TX(123), Value(0.8)}; invoke(t127852, NM(117), SITE(79792), t127853, uint32_t(4)); }); });
(void)({ const Value t127854 = P15_58934; ({ const Value t127855[] = {TX(9274), Value(0.4), TX(92), Value(0.8)}; invoke(t127854, NM(128), SITE(79793), t127855, uint32_t(4)); }); });
return undefined;
}
// function 29764
Value w8908(const Call& c) { (void)c;     Value n3_59138 = c[0]; 
return Value(num(({ const Value t129036 = n3_59138; ({ const Value t129037[] = {Value(2.0)}; invoke(t129036, NM(437), SITE(80267), t129037, uint32_t(1)); }); })));
}
// bonnet 31733
Value w9006(const Call& c) { (void)c;     Value P15_59674 = c[0]; 
Value N8_59675 = TX(10175);
(void)({ const Value t132352 = P15_59674; ({ const Value t132353[] = {N8_59675, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132352, NM(127), SITE(81559), t132353, uint32_t(4)); }); });
(void)({ const Value t132354 = P15_59674; ({ const Value t132355[] = {TX(10176), Value(0.4), TX(123), Value(0.6)}; invoke(t132354, NM(117), SITE(81560), t132355, uint32_t(4)); }); });
(void)({ const Value t132356 = P15_59674; ({ const Value t132357[] = {TX(10177), Value(0.9), TX(281), Value(0.3)}; invoke(t132356, NM(117), SITE(81561), t132357, uint32_t(4)); }); });
(void)({ const Value t132358 = P15_59674; ({ const Value t132359[] = {TX(10178), Value(0.4), TX(123), Value(0.4)}; invoke(t132358, NM(117), SITE(81562), t132359, uint32_t(4)); }); });
for (Walk t132360(listed({Value(6.0), Value(46.0)})); t132360.next();) { Value x_59676 = t132360.now();
(void)({ const Value t132361 = P15_59674; ({ const Value t132362[] = {glue({TX(89), Value((num(x_59676) - 6.0)), TX(10179), add(x_59676, Value(6.0)), TX(10179), add(x_59676, Value(7.0)), TX(10180), Value((num(x_59676) - 7.0)), TX(10181)}), TX(70), Value(0.55)}; invoke(t132361, NM(116), SITE(81563), t132362, uint32_t(3)); }); });
}
return undefined;
}
// strip6 32535
Value f9030(double y02_59892, double y12_59893) { 
Value d_59894 = glue({TX(89), ({ const Value t133818 = f9029(y02_59892, 0.0); ({ const Value t133819[] = {Value(1.0)}; invoke(t133818, NM(437), SITE(82141), t133819, uint32_t(1)); }); }), TX(1), Value(y02_59892)});
{ double y_59895 = y02_59892;
for (; (y_59895 <= (y12_59893 + 0.01)); (void)(y_59895 = (y_59895 + ((y12_59893 - y02_59892) / 4.0)))) {
(void)(d_59894 = ({ Value t133825 = d_59894; add(t133825, glue({TX(69), ({ const Value t133821 = f9029(y_59895, 1.0); ({ const Value t133822[] = {Value(1.0)}; invoke(t133821, NM(437), SITE(82142), t133822, uint32_t(1)); }); }), TX(1), ({ const Value t133823 = Value(y_59895); ({ const Value t133824[] = {Value(1.0)}; invoke(t133823, NM(437), SITE(82143), t133824, uint32_t(1)); }); })})); }));
} }
{ double y_59896 = y12_59893;
for (; (y_59896 >= (y02_59892 - 0.01)); (void)(y_59896 = (y_59896 - ((y12_59893 - y02_59892) / 4.0)))) {
(void)(d_59894 = ({ Value t133831 = d_59894; add(t133831, glue({TX(69), ({ const Value t133827 = f9029(y_59896, 0.0); ({ const Value t133828[] = {Value(1.0)}; invoke(t133827, NM(437), SITE(82144), t133828, uint32_t(1)); }); }), TX(1), ({ const Value t133829 = Value(y_59896); ({ const Value t133830[] = {Value(1.0)}; invoke(t133829, NM(437), SITE(82145), t133830, uint32_t(1)); }); })})); }));
} }
return add(d_59894, TX(91));
}
// rear 33719
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60166 = c[0]; 
(void)({ const Value t135927 = P15_60166; ({ const Value t135928[] = {({ const Value t135929[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t135929, uint32_t(4)); }), TX(70)}; invoke(t135927, NM(116), SITE(82917), t135928, uint32_t(2)); }); });
(void)({ const Value t135930 = P15_60166; ({ const Value t135931[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t135930, NM(150), SITE(82918), t135931, uint32_t(3)); }); });
(void)({ const Value t135932[] = {P15_60166, ({ const Value t135933[] = {G.E48r_902}; call(G.half_737, undefined, t135933, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t135932, uint32_t(6)); });
(void)({ const Value t135934[] = {P15_60166, ({ const Value t135935[] = {TX(10870)}; call(G.half_737, undefined, t135935, uint32_t(1)); }), ({ const Value t135936[] = {TX(10871)}; call(G.half_737, undefined, t135936, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t135934, uint32_t(5)); });
for (Walk t135937(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t135937.next();) { Value y_60170 = t135937.now();
(void)({ const Value t135938 = P15_60166; ({ const Value t135939[] = {({ const Value t135940[] = {glue({TX(8481), add(y_60170, Value(0.5)), TX(67), Value((64.0 - ((num(y_60170) - 97.0) * 0.6))), TX(1), y_60170})}; call(G.arch_738, undefined, t135940, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t135938, NM(117), SITE(82919), t135939, uint32_t(4)); }); });
}
(void)({ const Value t135941 = P15_60166; ({ const Value t135942[] = {({ const Value t135943[] = {TX(10872)}; call(G.run2_740, undefined, t135943, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t135941, NM(117), SITE(82920), t135942, uint32_t(4)); }); });
(void)({ const Value t135944 = P15_60166; ({ const Value t135945[] = {({ const Value t135946[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t135946, uint32_t(4)); }), TX(70)}; invoke(t135944, NM(116), SITE(82921), t135945, uint32_t(2)); }); });
Value B14_60167 = ({ const Value t135947[] = {TX(10873)}; call(G.half_737, undefined, t135947, uint32_t(1)); });
(void)({ const Value t135948 = P15_60166; ({ const Value t135949[] = {B14_60167, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t135948, NM(116), SITE(82922), t135949, uint32_t(2)); }); });
(void)({ const Value t135950 = P15_60166; ({ const Value t135951[] = {B14_60167, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t135950, NM(127), SITE(82923), t135951, uint32_t(4)); }); });
(void)({ const Value t135952 = P15_60166; ({ const Value t135953[] = {({ const Value t135954[] = {TX(10874)}; call(G.arch_738, undefined, t135954, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t135952, NM(117), SITE(82924), t135953, uint32_t(4)); }); });
(void)({ const Value t135955 = P15_60166; ({ const Value t135956[] = {({ const Value t135957[] = {TX(10875)}; call(G.half_737, undefined, t135957, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135955, NM(127), SITE(82925), t135956, uint32_t(4)); }); });
(void)({ const Value t135958 = P15_60166; ({ const Value t135959[] = {({ const Value t135960[] = {TX(10876)}; call(G.arch_738, undefined, t135960, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t135958, NM(117), SITE(82926), t135959, uint32_t(4)); }); });
(void)({ const Value t135961 = P15_60166; ({ const Value t135962[] = {TX(10877), Value(0.4), TX(123), Value(0.7)}; invoke(t135961, NM(128), SITE(82927), t135962, uint32_t(4)); }); });
(void)({ const Value t135963 = P15_60166; ({ const Value t135964[] = {({ const Value t135965[] = {TX(10878)}; call(G.run2_740, undefined, t135965, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t135963, NM(128), SITE(82928), t135964, uint32_t(4)); }); });
(void)({ const Value t135966 = P15_60166; ({ const Value t135967[] = {({ const Value t135968[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t135968, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t135966, NM(116), SITE(82929), t135967, uint32_t(3)); }); });
Value L5_60168 = ({ const Value t135969[] = {TX(10879)}; call(G.shut_739, undefined, t135969, uint32_t(1)); });
(void)({ const Value t135970 = P15_60166; ({ const Value t135971[] = {L5_60168, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t135970, NM(129), SITE(82930), t135971, uint32_t(2)); }); });
(void)({ const Value t135972 = P15_60166; ({ const Value t135973[] = {TX(279), ({ const Value t135974[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t135974, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t135972, NM(133), SITE(82931), t135973, uint32_t(3)); }); });
(void)({ const Value t135975 = P15_60166; ({ const Value t135976[] = {TX(144), ({ const Value t135977[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t135977, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t135975, NM(133), SITE(82932), t135976, uint32_t(3)); }); });
(void)({ const Value t135978 = P15_60166; ({ const Value t135979[] = {TX(143), ({ const Value t135980[] = {TX(10880)}; call(G.shut_739, undefined, t135980, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t135978, NM(133), SITE(82933), t135979, uint32_t(3)); }); });
(void)({ const Value t135981 = P15_60166; ({ const Value t135982[] = {TX(60), ({ const Value t135983[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t135983, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t135981, NM(133), SITE(82934), t135982, uint32_t(3)); }); });
(void)({ const Value t135984 = P15_60166; ({ const Value t135985[] = {TX(60), ({ const Value t135986[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t135986, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t135984, NM(133), SITE(82935), t135985, uint32_t(3)); }); });
(void)({ const Value t135987 = P15_60166; ({ const Value t135988[] = {TX(279), ({ const Value t135989[] = {TX(10881)}; call(G.shut_739, undefined, t135989, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t135987, NM(133), SITE(82936), t135988, uint32_t(3)); }); });
(void)({ const Value t135990 = P15_60166; ({ const Value t135991[] = {L5_60168, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t135990, NM(135), SITE(82937), t135991, uint32_t(4)); }); });
{ double y_60171 = 61.6;
for (; (y_60171 < 75.0); (void)(y_60171 = (y_60171 + 1.7))) {
(void)({ const Value t135993 = P15_60166; ({ const Value t135994[] = {glue({TX(10501), Value(y_60171), TX(10882)}), Value(0.18), TX(70), Value(0.35)}; invoke(t135993, NM(128), SITE(82938), t135994, uint32_t(4)); }); });
} }
(void)({ const Value t135995 = P15_60166; ({ const Value t135996[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t135995, NM(136), SITE(82939), t135996, uint32_t(4)); }); });
for (Walk t135997(listed({Value(51.4), Value(53.4), Value(55.4)})); t135997.next();) { Value y_60172 = t135997.now();
(void)({ const Value t135998 = P15_60166; ({ const Value t135999[] = {({ const Value t136000[] = {glue({TX(8481), y_60172, TX(10883), y_60172})}; call(G.arch_738, undefined, t136000, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135998, NM(117), SITE(82940), t135999, uint32_t(4)); }); });
}
(void)({ const Value t136001 = P15_60166; ({ const Value t136002[] = {({ const Value t136003[] = {TX(10884)}; call(G.half_737, undefined, t136003, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136001, NM(127), SITE(82941), t136002, uint32_t(4)); }); });
Value R6_60169 = ({ const Value t136004[] = {TX(10885)}; call(G.half_737, undefined, t136004, uint32_t(1)); });
(void)({ const Value t136005 = P15_60166; ({ const Value t136006[] = {R6_60169, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136005, NM(116), SITE(82942), t136006, uint32_t(2)); }); });
(void)({ const Value t136007 = P15_60166; ({ const Value t136008[] = {R6_60169, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136007, NM(127), SITE(82943), t136008, uint32_t(4)); }); });
(void)({ const Value t136009 = P15_60166; ({ const Value t136010[] = {({ const Value t136011[] = {TX(10886)}; call(G.half_737, undefined, t136011, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136009, NM(127), SITE(82944), t136010, uint32_t(4)); }); });
(void)({ const Value t136012 = P15_60166; ({ const Value t136013[] = {({ const Value t136014[] = {TX(10887)}; call(G.half_737, undefined, t136014, uint32_t(1)); }), TX(70)}; invoke(t136012, NM(116), SITE(82945), t136013, uint32_t(2)); }); });
(void)({ const Value t136015 = P15_60166; ({ const Value t136016[] = {({ const Value t136017[] = {TX(10888)}; call(G.half_737, undefined, t136017, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136015, NM(127), SITE(82946), t136016, uint32_t(4)); }); });
(void)({ const Value t136018 = P15_60166; ({ const Value t136019[] = {({ const Value t136020[] = {TX(10889)}; call(G.run2_740, undefined, t136020, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136018, NM(128), SITE(82947), t136019, uint32_t(4)); }); });
(void)({ const Value t136021 = P15_60166; ({ const Value t136022[] = {({ const Value t136023[] = {TX(10890)}; call(G.shut_739, undefined, t136023, uint32_t(1)); }), TX(70)}; invoke(t136021, NM(116), SITE(82948), t136022, uint32_t(2)); }); });
(void)({ const Value t136024 = P15_60166; ({ const Value t136025[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136024, NM(153), SITE(82949), t136025, uint32_t(5)); }); });
(void)({ const Value t136026 = P15_60166; ({ const Value t136027[] = {({ const Value t136028[] = {TX(10891)}; call(G.run2_740, undefined, t136028, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136026, NM(128), SITE(82950), t136027, uint32_t(4)); }); });
return undefined;
}
// plain 35138
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60620 = c[0]; Value L5_60621 = c[1]; Value X_60622 = c[2]; Value t138679 = c[3]; if (t138679.undef()) t138679 = Value(object()); Value o_60623 = t138679; 
const Value t138681 = listOf(({ const Value t138680[] = {P15_60620, L5_60621, X_60622, o_60623}; call(G.gap_926, undefined, t138680, uint32_t(4)); })); Value x_60624 = element(t138681, 0.0); Value y_60625 = element(t138681, 1.0); double a2_60626 = (num(x_60624) * num(({ const Value t138682 = get(o_60623, NM(2729), SITE(83877)); !t138682.none() ? t138682 : Value(0.66); }))); double b_60627 = (num(x_60624) * num(({ const Value t138683 = get(o_60623, NM(1871), SITE(83878)); !t138683.none() ? t138683 : Value(0.46); }))); Value q2_60628 = ({ const Value t138684 = get(o_60623, NM(368), SITE(83879)); !t138684.none() ? t138684 : Value(0.0); });
if (truthy(({ const Value t138685 = get(o_60623, NM(13), SITE(83880)); truthy(t138685) ? t138685 : get(get(P15_60620, NM(171), SITE(83881)), NM(655), SITE(83882)); }))) {
(void)({ const Value t138686[] = {P15_60620, ({ const Value t138687[] = {Value(a2_60626), q2_60628, Value(b_60627), Value((num(y_60625) - 2.0)), ({ const Value t138688 = get(o_60623, NM(2883), SITE(83883)); truthy(t138688) ? t138688 : Value(0.0); })}; call(G.between_937, undefined, t138687, uint32_t(5)); }), q2_60628, y_60625, ({ const Value t138689 = get(o_60623, NM(13), SITE(83884)); truthy(t138689) ? t138689 : Value(0.05); })}; call(G.raise_929, undefined, t138686, uint32_t(5)); });
}
(void)({ const Value t138690[] = {P15_60620, ({ const Value t138691[] = {Value(a2_60626), q2_60628, Value(b_60627), Value((num(y_60625) - 2.0)), ({ const Value t138692 = get(o_60623, NM(2883), SITE(83885)); truthy(t138692) ? t138692 : Value(0.0); })}; call(G.two3_935, undefined, t138691, uint32_t(5)); }), ({ const Value t138693 = get(o_60623, NM(116), SITE(83886)); !t138693.none() ? t138693 : Value(0.3); })}; call(G.fold_928, undefined, t138690, uint32_t(3)); });
if (truthy(get(o_60623, NM(2884), SITE(83887)))) {
(void)({ const Value t138694[] = {P15_60620, Value((num(x_60624) * 0.42)), get(o_60623, NM(2884), SITE(83888))}; call(G.jets_934, undefined, t138694, uint32_t(3)); });
}
return listed({x_60624, y_60625});
}
// draw 35156
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60634 = c[0]; Value L5_60635 = c[1]; Value X_60636 = c[2]; 
const Value t138707 = listOf(({ const Value t138706[] = {P15_60634, L5_60635, X_60636, made(SHAPE(1477), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t138706, uint32_t(4)); })); Value x_60637 = element(t138707, 0.0); Value y_60638 = element(t138707, 1.0);
(void)({ const Value t138708[] = {P15_60634, ({ const Value t138709[] = {Value((num(x_60637) * 0.8)), Value(0.0), Value((num(x_60637) * 0.62)), y_60638}; call(G.between_937, undefined, t138709, uint32_t(4)); }), Value(0.0), y_60638, Value(0.05)}; call(G.raise_929, undefined, t138708, uint32_t(5)); });
(void)({ const Value t138710[] = {P15_60634, ({ const Value t138711[] = {Value((num(x_60637) * 0.8)), Value(0.0), Value((num(x_60637) * 0.62)), y_60638, Value((-2.0))}; call(G.two3_935, undefined, t138711, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t138710, uint32_t(4)); });
(void)({ const Value t138712[] = {P15_60634, ({ const Value t138713[] = {Value((num(x_60637) * 0.86)), Value(0.0), Value((num(x_60637) * 0.68)), y_60638, Value((-2.0))}; call(G.two3_935, undefined, t138713, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t138712, uint32_t(4)); });
(void)({ const Value t138714[] = {P15_60634, ({ const Value t138715[] = {Value((num(x_60637) * 1.32)), Value(0.0), Value((num(x_60637) * 1.24)), Value((num(y_60638) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138715, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t138714, uint32_t(4)); });
(void)({ const Value t138716[] = {P15_60634, Value((num(x_60637) * 1.36)), Value((num(x_60637) * 1.3)), Value(0.0), add(L5_60635, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138716, uint32_t(8)); });
(void)({ const Value t138717[] = {P15_60634, Value((num(x_60637) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t138717, uint32_t(3)); });
return undefined;
}
// box 35707
Value w9227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61058 = c[0]; Value h0_61059 = c[1]; Value b1_61060 = c[2]; Value h1_61061 = c[3]; Value t139611 = c[4]; if (t139611.undef()) t139611 = Value(1.0); Value r4_61062 = t139611; 
double x_61063 = Jmin(num(r4_61062), ((num(b1_61060) - num(b0_61058)) / 2.01)); double y_61064 = Jmin(num(r4_61062), ((num(h1_61061) - num(h0_61059)) / 2.01));
return ({ const Value t139612 = listed({listed({add(b0_61058, Value(x_61063)), h0_61059}), listed({Value((num(b1_61060) - x_61063)), h0_61059}), listed({Value((num(b1_61060) - (x_61063 * 0.29))), add(h0_61059, Value((y_61064 * 0.29)))}), listed({b1_61060, add(h0_61059, Value(y_61064))}), listed({b1_61060, Value((num(h1_61061) - y_61064))}), listed({Value((num(b1_61060) - (x_61063 * 0.29))), Value((num(h1_61061) - (y_61064 * 0.29)))}), listed({Value((num(b1_61060) - x_61063)), h1_61061}), listed({add(b0_61058, Value(x_61063)), h1_61061}), listed({add(b0_61058, Value((x_61063 * 0.29))), Value((num(h1_61061) - (y_61064 * 0.29)))}), listed({b0_61058, Value((num(h1_61061) - y_61064))}), listed({b0_61058, add(h0_61059, Value(y_61064))}), listed({add(b0_61058, Value((x_61063 * 0.29))), add(h0_61059, Value((y_61064 * 0.29)))})}); ({ const Value t139613[] = {Value(function(w9228, "", 2, {}, 2))}; invoke(t139612, NM(16), SITE(84049), t139613, uint32_t(1)); }); });
}
// speaker3 36616
Value w9305(const Call& c) { (void)c;     Value D11_61369 = c[0]; Value b_61370 = c[1]; Value h4_61371 = c[2]; Value r4_61372 = c[3]; Value t140894 = c[4]; if (t140894.undef()) t140894 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61373 = t140894; 
(void)({ const Value t140895 = D11_61369; ({ const Value t140896[] = {({ const Value t140897 = D11_61369; ({ const Value t140898[] = {b_61370, h4_61371, r4_61372}; invoke(t140897, NM(15), SITE(84703), t140898, uint32_t(3)); }); }), col_61373}; invoke(t140895, NM(116), SITE(84704), t140896, uint32_t(2)); }); });
(void)({ const Value t140899 = D11_61369; ({ const Value t140900[] = {({ const Value t140901 = D11_61369; ({ const Value t140902[] = {b_61370, h4_61371, r4_61372}; invoke(t140901, NM(15), SITE(84705), t140902, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140899, NM(48), SITE(84706), t140900, uint32_t(4)); }); });
(void)({ const Value t140903 = D11_61369; ({ const Value t140904[] = {({ const Value t140905 = D11_61369; ({ const Value t140906[] = {b_61370, h4_61371, Value((num(r4_61372) * 0.72))}; invoke(t140905, NM(15), SITE(84707), t140906, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140903, NM(48), SITE(84708), t140904, uint32_t(4)); }); });
return undefined;
}
// up6 38840
double f9494(Value X_62128, double e_62129, Value o_62086, bool hedge_62109, Value seed2_62106, double st6_62115, Value q2_62091) { Globals& G = *now_; 
return ({ Value t142776 = get(o_62086, NM(140), SITE(85887)); (num(t142776) * (hedge_62109 ? (1.0 + ({ double t142775 = (0.1 * (num(({ const Value t142773[] = {seed2_62106, Value((1480.0 + (({ Value t142774 = get(o_62086, NM(617), SITE(85889)); equal(t142774, ({ 0.0; undefined; })); }) ? e_62129 : (Jmod((num(add(get(o_62086, NM(617), SITE(85888)), Value(1.0))) - e_62129), 2.0) + 2.0)))), Value(Jround((num(X_62128) / st6_62115)))}; call(G.hash_268, undefined, t142773, uint32_t(3)); })) - 0.5)); (t142775 * (1.0 - num(q2_62091))); })) : 1.0)); });
}
// make 40077
Value w9555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62343 = c[0]; Value kind3_62344 = c[1]; Value name_62345 = c[2]; Value i_62346 = c[3]; Value t143060 = c[4]; if (t143060.undef()) t143060 = Value(0.0); Value t_62347 = t143060; 
Value w_62348 = get(self, NM(4), SITE(86083)); Value sd_62349 = get(w_62348, NM(492), SITE(86084)); Value k_62351 = element(G.KIND4_1172, kind3_62344); Value RG_62352 = get(get(w_62348, NM(104), SITE(86085)), NM(675), SITE(86086)); Value half6_62353 = ({ const Value t143061[] = {f9556(2.0, sd_62349, i_62346, t_62347), get(k_62351, NM(295), SITE(86087))}; call(G.pick_1175, undefined, t143061, uint32_t(2)); }); Value near15_62354 = ({ const Value t143062[] = {f9556(3.0, sd_62349, i_62346, t_62347), get(k_62351, NM(450), SITE(86088))}; call(G.pick_1175, undefined, t143062, uint32_t(2)); }); Value b_62355 = made(SHAPE(1518), {s2_62343, kind3_62344, k_62351, half6_62353, near15_62354, (truthy(get(k_62351, NM(617), SITE(86091))) ? add(near15_62354, ({ const Value t143063[] = {f9556(4.0, sd_62349, i_62346, t_62347), get(k_62351, NM(62), SITE(86089))}; call(G.pick_1175, undefined, t143063, uint32_t(2)); })) : Value((num(near15_62354) * num(({ const Value t143064[] = {f9556(4.0, sd_62349, i_62346, t_62347), get(k_62351, NM(57), SITE(86090))}; call(G.pick_1175, undefined, t143064, uint32_t(2)); }))))), add(Value((num(i_62346) * 7.0)), t_62347), name_62345});
for (Walk t143065(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t143065.next();) { Value u_62357 = t143065.now();
{
Value R6_62358 = ({ const Value t143066 = w_62348; ({ const Value t143067[] = {add(s2_62343, Value((num(u_62357) * num(half6_62353))))}; invoke(t143066, NM(684), SITE(86092), t143067, uint32_t(1)); }); });
for (Walk t143068(listed({element(R6_62358, 0.0), element(R6_62358, 1.0)})); t143068.next();) { Value q2_62359 = t143068.now();
if (truthy(({ const bool t143072 = !equal(q2_62359, name_62345); !t143072 ? Value(t143072) : ({ const Value t143071 = ({ const Value t143070 = ({ const Value t143069 = get(element(RG_62352, q2_62359), NM(724), SITE(86093)); truthy(t143069) ? t143069 : get(element(RG_62352, q2_62359), NM(701), SITE(86094)); }); truthy(t143070) ? t143070 : get(element(RG_62352, q2_62359), NM(487), SITE(86095)); }); truthy(t143071) ? t143071 : get(element(RG_62352, q2_62359), NM(64), SITE(86096)); }); }))) {
return null;
}
}
}
}
for (Walk t143073(({ const Value t143074 = w_62348; ({ const Value t143075[] = {Value(((num(s2_62343) - (num(half6_62353) * 1.2)) - 300.0)), add(add(s2_62343, Value((num(half6_62353) * 1.2))), Value(300.0))}; invoke(t143074, NM(100), SITE(86097), t143075, uint32_t(2)); }); })); t143073.next();) { Value o_62360 = t143073.now();
{
Value a2_62361 = get(o_62360, NM(103), SITE(86098)); Value e_62362 = ({ const Value t143076 = get(o_62360, NM(101), SITE(86099)); !t143076.none() ? t143076 : get(o_62360, NM(103), SITE(86100)); });
if (equal(get(o_62360, NM(83), SITE(86101)), TX(616))) {
{
if (((equal(get(o_62360, NM(478), SITE(86102)), TX(627)) && !equal(kind3_62344, TX(2345))) || ((({ Value t143077 = get(o_62360, NM(493), SITE(86103)); less(t143077, Value((num(near15_62354) * 0.62)), 1); }) && ({ Value t143078 = get(o_62360, NM(493), SITE(86104)); less(t143078, Value((num(get(b_62355, NM(57), SITE(86105))) * 1.12)), 0); })) && ({ double t143079 = std::fabs((num(a2_62361) - num(s2_62343))); less(Value(t143079), add(half6_62353, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62360, NM(83), SITE(86106)), TX(495)) || equal(get(o_62360, NM(83), SITE(86107)), TX(61))) || equal(get(o_62360, NM(83), SITE(86108)), TX(54))) || equal(get(o_62360, NM(83), SITE(86109)), TX(55))) || equal(get(o_62360, NM(83), SITE(86110)), TX(492))) || equal(get(o_62360, NM(83), SITE(86111)), TX(62))) && less(e_62362, Value(((num(s2_62343) - num(half6_62353)) - 60.0)), 1)) && less(a2_62361, add(add(s2_62343, half6_62353), Value(60.0)), 0)) && !(less(near15_62354, Value(2000.0), 1) && !equal(get(o_62360, NM(83), SITE(86112)), TX(492))))) {
return null;
}
}
}
}
{ double q2_62363 = 0.0;
for (; (q2_62363 < 4.0); (q2_62363 = (q2_62363 + 1.0)), (void)({ const Value t143080 = b_62355; const Value t143082 = get(t143080, NM(295), SITE(86113)); const double t143083 = (num(t143082) * 0.7); set(t143080, NM(295), Value(t143083), SITE(86114)); t143083; })) {
if (truthy(({ const Value t143085 = self; ({ const Value t143086[] = {b_62355, ({ const Value t143087[] = {f9556(5.0, sd_62349, i_62346, t_62347), get(k_62351, NM(433), SITE(86115))}; call(G.pick_1175, undefined, t143087, uint32_t(2)); })}; invoke(t143085, NM(702), SITE(86116), t143086, uint32_t(2)); }); }))) {
return b_62355;
}
} }
return null;
}
// box 40480
Value w9586(const Call& c) { (void)c; Value self = c.self;    Value a2_62481 = c[0]; Value b_62482 = c[1]; Value w_62483 = c[2]; Value h4_62484 = c[3]; Value f3_62485 = c[4]; Value s2_62486 = c[5]; 
(void)({ const Value t143325 = self; ({ const Value t143326[] = {listed({listed({a2_62481, b_62482}), listed({add(a2_62481, w_62483), b_62482}), listed({add(a2_62481, w_62483), add(b_62482, h4_62484)}), listed({a2_62481, add(b_62482, h4_62484)})}), f3_62485, s2_62486}; invoke(t143325, NM(562), SITE(86326), t143326, uint32_t(3)); }); });
return undefined;
}
// function 40810
Value w9615(const Call& c) { (void)c;   const double X_62747 = num(c.fn->held_()[0]);  Value q2_62749 = c[0]; 
return Value(((equal(get(q2_62749, NM(83), SITE(86878)), TX(492)) && (X_62747 > (num(get(q2_62749, NM(103), SITE(86879))) - 40.0))) && less(Value(X_62747), add(get(q2_62749, NM(101), SITE(86880)), Value(40.0)), 0)));
}
// hi 40817
Value f9618(double X_62761, Value dx_62716, Value i0_62713, Value N8_62714, Value Y_62718) { Globals& G = *now_; 
Value u_62762 = ({ const Value t144164[] = {Value(((X_62761 / num(dx_62716)) - num(i0_62713))), Value(0.0), Value((num(N8_62714) - 1.001))}; call(G.clamp4_264, undefined, t144164, uint32_t(3)); }); double j_62763 = double(i32(num(u_62762)) | i32(0.0));
return ({ const Value t144165[] = {element(Y_62718, j_62763), element(Y_62718, (j_62763 + 1.0)), Value((num(u_62762) - j_62763))}; call(G.mix3_265, undefined, t144165, uint32_t(3)); });
}
// win 41097
Value w9634(const Call& c) { (void)c;     Value P15_62854 = c[0]; Value a2_62855 = c[1]; Value b_62856 = c[2]; Value n3_62857 = c[3]; Value d_62858 = c[4]; Value w_62859 = c[5]; Value h4_62860 = c[6]; Value s2_62861 = c[7]; Value t144265 = c[8]; if (t144265.undef()) t144265 = Value(0.28); Value al_62862 = t144265; 
return ({ const Value t144266 = P15_62854; ({ const Value t144267[] = {a2_62855, b_62856, n3_62857, Value(1.0), d_62858, Value(0.0), w_62859, h4_62860, s2_62861, made(SHAPE(510), {Value(1.0), al_62862})}; invoke(t144266, NM(569), SITE(86971), t144267, uint32_t(10)); }); });
}
// text 42251
Value w9776(const Call& c) { (void)c;   const Value B14_63422 = c.fn->held_()[0]; const Value y_63439 = c.fn->held_()[1];  Value t_63476 = c[0]; Value x_63477 = c[1]; Value u_63478 = c[2]; Value h4_63479 = c[3]; Value f3_63480 = c[4]; Value w_63481 = c[5]; Value l_63482 = c[6]; 
return ({ const Value t145883 = B14_63422; ({ const Value t145884[] = {t_63476, add(Value(3.0), x_63477), ({ Value t145885 = add(y_63439, Value(0.2)); add(t145885, Value((num(u_63478) * 1.5))); }), Value((num(h4_63479) * 1.5)), f3_63480, w_63481, l_63482}; invoke(t145883, NM(39), SITE(87953), t145884, uint32_t(7)); }); });
}
// function 42443
Value w9802(const Call& c) { (void)c;   const Value x_63621 = c.fn->held_()[0];  Value y_63624 = c[0]; 
return listed({listed({x_63621, y_63624}), listed({add(x_63621, Value(3.6)), y_63624})});
}
// function 42478
Value w9810(const Call& c) { (void)c;     Value y_63662 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63662) - 3.9) * 1.02))), y_63662}), listed({Value((14.9 - ((num(y_63662) - 3.9) * 1.02))), y_63662})});
}
// function 43115
Value w9859(const Call& c) { (void)c;   const double peak3_63922 = num(c.fn->held_()[0]);  Value q2_63945 = c[0]; 
return Value(less(element(q2_63945, 0.0), Value(peak3_63922), 1));
}
// oldskyline 45165
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64876 = c[0]; Value i_64877 = c[1]; Value T6_64878 = c[2]; 
Value g_64879 = ({ const Value t150074 = K2_64876; ({ const Value t150075[] = {Value(0.5), get(T6_64878, NM(302), SITE(90832))}; invoke(t150074, NM(34), SITE(90833), t150075, uint32_t(2)); }); }); Value P15_64880 = f477(K2_64876, T6_64878, made(SHAPE(963), {g_64879})); Value sand3_64881 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_64882 = (less(get(K2_64876, NM(613), SITE(90834)), Value(0.4), 1) ? null : G.TILE_1161);
for (Walk t150076(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t150076.next();) { const Value t150077 = listOf(t150076.now()); Value h0_64883 = element(t150077, 0.0); Value k_64884 = element(t150077, 1.0);
{ double e_64885 = 0.0;
for (; (e_64885 < 26.0); (e_64885 = (e_64885 + 1.0))) {
{
double a2_64886 = ({ double t150081 = ((e_64885 - 13.0) * 13.0); (t150081 + (6.0 * num(({ const Value t150079 = T6_64878; ({ const Value t150080[] = {add(Value(1.0), k_64884), Value(e_64885)}; invoke(t150079, NM(61), SITE(90835), t150080, uint32_t(2)); }); })))); }); double w_64887 = (9.0 + (5.0 * num(({ const Value t150082 = T6_64878; ({ const Value t150083[] = {add(Value(2.0), k_64884), Value(e_64885)}; invoke(t150082, NM(61), SITE(90836), t150083, uint32_t(2)); }); })))); double h4_64888 = (8.0 + (5.0 * num(({ const Value t150084 = T6_64878; ({ const Value t150085[] = {add(Value(3.0), k_64884), Value(e_64885)}; invoke(t150084, NM(61), SITE(90837), t150085, uint32_t(2)); }); }))));
(void)({ const Value t150086 = P15_64880; ({ const Value t150087[] = {Value(a2_64886), Value((-2.0)), Value(w_64887), add(Value(h4_64888), h0_64883), ({ Value t150090 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t150090, double(i32((num(({ const Value t150088 = T6_64878; ({ const Value t150089[] = {add(Value(4.0), k_64884), Value(e_64885)}; invoke(t150088, NM(61), SITE(90838), t150089, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150086, NM(476), SITE(90839), t150087, uint32_t(5)); }); });
(void)({ const Value t150091 = P15_64880; ({ const Value t150092[] = {listed({listed({Value((a2_64886 - 0.5)), Value((num(add(Value(h4_64888), h0_64883)) - 2.0))}), listed({Value((a2_64886 + (w_64887 / 2.0))), add(add(Value(h4_64888), h0_64883), Value(6.0))}), listed({Value(((a2_64886 + w_64887) + 0.5)), Value((num(add(Value(h4_64888), h0_64883)) - 2.0))})}), ({ const Value t150093 = P15_64880; ({ const Value t150094[] = {({ const Value t150095 = q2_64882; truthy(t150095) ? t150095 : G.TILE_1161; })}; invoke(t150093, NM(565), SITE(90840), t150094, uint32_t(1)); }); })}; invoke(t150091, NM(562), SITE(90841), t150092, uint32_t(2)); }); });
if (((num(get(T6_64878, NM(302), SITE(90842))) * num(g_64879)) > 0.4)) {
(void)({ const Value t150096 = P15_64880; ({ const Value t150097[] = {Value((a2_64886 + 1.6)), add(h0_64883, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t150098 = get(i_64877, NM(492), SITE(90843)); add(t150098, Value(e_64885)); }), k_64884), made(SHAPE(1526), {Value(0.8)})}; invoke(t150096, NM(569), SITE(90844), t150097, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t150099 = P15_64880; ({ const Value t150100[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_64876, NM(613), SITE(90846)), Value(0.4), 1) ? get(T6_64878, NM(1405), SITE(90845)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t150099, NM(562), SITE(90847), t150100, uint32_t(2)); }); });
(void)({ const Value t150101 = P15_64880; ({ const Value t150102[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_64881}; invoke(t150101, NM(476), SITE(90848), t150102, uint32_t(5)); }); });
(void)({ const Value t150103 = P15_64880; ({ const Value t150104[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t150105 = P15_64880; ({ const Value t150106[] = {G.TILE_1161}; invoke(t150105, NM(565), SITE(90849), t150106, uint32_t(1)); }); })}; invoke(t150103, NM(562), SITE(90850), t150104, uint32_t(2)); }); });
(void)({ const Value t150107 = P15_64880; ({ const Value t150108[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_64881}; invoke(t150107, NM(570), SITE(90851), t150108, uint32_t(5)); }); });
(void)({ const Value t150109 = P15_64880; ({ const Value t150110[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t150111 = P15_64880; ({ const Value t150112[] = {G.TILE_1161}; invoke(t150111, NM(565), SITE(90852), t150112, uint32_t(1)); }); })}; invoke(t150109, NM(562), SITE(90853), t150110, uint32_t(2)); }); });
(void)({ const Value t150113 = P15_64880; ({ const Value t150114[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_64877, NM(492), SITE(90854)), Value(7.0))}; invoke(t150113, NM(569), SITE(90855), t150114, uint32_t(9)); }); });
for (Walk t150115(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t150115.next();) { const Value t150116 = listOf(t150115.now()); Value a2_64889 = element(t150116, 0.0); Value h4_64890 = element(t150116, 1.0);
{
(void)({ const Value t150117 = P15_64880; ({ const Value t150118[] = {add(a2_64889, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_64881}; invoke(t150117, NM(476), SITE(90856), t150118, uint32_t(5)); }); });
(void)({ const Value t150119 = P15_64880; ({ const Value t150120[] = {listed({listed({add(a2_64889, Value(12.0)), Value(23.0)}), listed({add(a2_64889, Value(15.0)), Value(40.0)}), listed({add(a2_64889, Value(46.0)), Value(40.0)}), listed({add(a2_64889, Value(47.0)), Value(23.0)})}), ({ const Value t150121 = P15_64880; ({ const Value t150122[] = {G.TILE_1161}; invoke(t150121, NM(565), SITE(90857), t150122, uint32_t(1)); }); })}; invoke(t150119, NM(562), SITE(90858), t150120, uint32_t(2)); }); });
for (Walk t150123((less(a2_64889, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t150123.next();) { Value d_64891 = t150123.now();
{
(void)({ const Value t150124 = P15_64880; ({ const Value t150125[] = {add(a2_64889, d_64891), Value(0.0), Value(8.4), Value((num(h4_64890) * 0.62)), sand3_64881}; invoke(t150124, NM(476), SITE(90859), t150125, uint32_t(5)); }); });
(void)({ const Value t150126 = P15_64880; ({ const Value t150127[] = {listed({listed({Value((num(add(a2_64889, d_64891)) - 0.4)), Value((num(h4_64890) * 0.62))}), listed({add(add(a2_64889, d_64891), Value(4.2)), h4_64890}), listed({add(add(a2_64889, d_64891), Value(8.8)), Value((num(h4_64890) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t150126, NM(562), SITE(90860), t150127, uint32_t(2)); }); });
}
}
(void)({ const Value t150128 = P15_64880; ({ const Value t150129[] = {listed({listed({a2_64889, Value(0.0)}), listed({a2_64889, Value((num(h4_64890) * 0.62))}), listed({add(a2_64889, Value((less(a2_64889, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_64890) * 0.62))}), listed({add(a2_64889, Value((less(a2_64889, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t150128, NM(567), SITE(90861), t150129, uint32_t(3)); }); });
}
}
(void)({ const Value t150130 = P15_64880; ({ const Value t150131[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t150130, NM(567), SITE(90862), t150131, uint32_t(3)); }); });
(void)({ const Value t150132 = P15_64880; ({ const Value t150133[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t150132, NM(476), SITE(90863), t150133, uint32_t(5)); }); });
{ double e_64892 = 0.0;
for (; (e_64892 < 5.0); (e_64892 = (e_64892 + 1.0))) {
{
double a2_64893 = ((-160.0) + (e_64892 * 78.0));
(void)({ const Value t150135 = P15_64880; ({ const Value t150136[] = {Value(a2_64893), Value((-4.0)), Value(11.0), Value(22.0), sand3_64881}; invoke(t150135, NM(570), SITE(90864), t150136, uint32_t(5)); }); });
(void)({ const Value t150137 = P15_64880; ({ const Value t150138[] = {listed({listed({Value((a2_64893 - 1.0)), Value(18.0)}), listed({Value((a2_64893 + 5.5)), Value(28.0)}), listed({Value((a2_64893 + 12.0)), Value(18.0)})}), ({ const Value t150139 = P15_64880; ({ const Value t150140[] = {G.TILE_1161}; invoke(t150139, NM(565), SITE(90865), t150140, uint32_t(1)); }); })}; invoke(t150137, NM(562), SITE(90866), t150138, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 45319
Value w9994(const Call& c) { (void)c;   const double W9_64980 = num(c.fn->held_()[0]);  Value __64982 = c[0]; Value q2_64983 = c[1]; 
return listed({listed({Value(((-W9_64980) + ((num(q2_64983) * W9_64980) / 11.0))), Value(0.0)}), listed({Value(((-W9_64980) + ((num(q2_64983) * W9_64980) / 11.0))), Value(1.5)})});
}
// houseboats 45504
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65090 = c[0]; Value i_65091 = c[1]; Value T6_65092 = c[2]; 
Value R6_65093 = ({ const Value t150736[] = {K2_65090}; call(G.river2_1370, undefined, t150736, uint32_t(1)); });
if (!truthy(R6_65093)) {
return undefined;
}
Value y_65094 = ({ const Value t150737 = K2_65090; ({ const Value t150738[] = {get(R6_65093, NM(702), SITE(91214)), get(i_65091, NM(493), SITE(91215))}; invoke(t150737, NM(593), SITE(91216), t150738, uint32_t(2)); }); }); double n3_65095 = 4.0;
{ double e_65097 = 0.0;
for (; (e_65097 < n3_65095); (e_65097 = (e_65097 + 1.0))) {
{
Value P16_65098 = ({ Value t150741 = ({ Obj* t150740 = object(2); copyInto(t150740, T6_65092); t150740->put(NM(8), y_65094); Value{t150740}; }); f477(K2_65090, t150741, made(SHAPE(1568), {Value(((e_65097 - (n3_65095 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_65099 = ({ Value t150743 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150743, Jmod(num(({ double t150742 = e_65097; add(Value(t150742), get(i_65091, NM(492), SITE(91217))); })), 4.0)); }); double b_65100 = (0.08 * std::sin(({ double t150744 = (num(get(K2_65090, NM(502), SITE(91218))) * 0.7); (t150744 + (e_65097 * 2.0)); })));
(void)({ const Value t150745 = P16_65098; ({ const Value t150746[] = {Value((-6.0)), Value(b_65100), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150745, NM(476), SITE(91219), t150746, uint32_t(5)); }); });
(void)({ const Value t150747 = P16_65098; ({ const Value t150748[] = {Value((-4.6)), Value((0.8 + b_65100)), Value(8.6), Value(2.5), q2_65099}; invoke(t150747, NM(476), SITE(91220), t150748, uint32_t(5)); }); });
(void)({ const Value t150749 = P16_65098; ({ const Value t150750[] = {Value((-5.0)), Value((3.3 + b_65100)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150749, NM(476), SITE(91221), t150750, uint32_t(5)); }); });
(void)({ const Value t150751 = P16_65098; ({ const Value t150752[] = {Value((-4.0)), Value((1.4 + b_65100)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150753 = get(i_65091, NM(492), SITE(91222)); add(t150753, Value(e_65097)); })}; invoke(t150751, NM(569), SITE(91223), t150752, uint32_t(9)); }); });
(void)({ const Value t150754 = P16_65098; ({ const Value t150755[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_65100))}), listed({Value(4.2), Value((1.8 + b_65100))}), listed({Value(6.2), Value((1.8 + b_65100))}), listed({Value(6.2), Value((0.8 + b_65100))})})}), get(P16_65098, NM(190), SITE(91224)), Value(0.7)}; invoke(t150754, NM(210), SITE(91225), t150755, uint32_t(3)); }); });
if (((less(({ const Value t150756 = T6_65092; ({ const Value t150757[] = {Value(3.0), Value(e_65097)}; invoke(t150756, NM(61), SITE(91226), t150757, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_65090, NM(501), SITE(91227)), NM(490), SITE(91228)), Value(12.0), 1)) && less(get(get(K2_65090, NM(207), SITE(91229)), NM(630), SITE(91230)), Value((-3.0)), 1))) {
{
(void)({ const Value t150758 = P16_65098; ({ const Value t150759[] = {Value((-1.0)), Value((3.6 + b_65100)), Value(0.6), Value(1.5), ({ Value t150760 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150760, double(i32(e_65097) & i32(1.0))); }), Value(false)}; invoke(t150758, NM(476), SITE(91231), t150759, uint32_t(6)); }); });
(void)({ const Value t150761 = P16_65098; ({ const Value t150762[] = {Value((-0.7)), Value((5.4 + b_65100)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150761, NM(349), SITE(91232), t150762, uint32_t(5)); }); });
}
}
(void)({ const Value t150763[] = {K2_65090, P16_65098, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1168, undefined, t150763, uint32_t(5)); });
}
} }
Value P15_65096 = f477(K2_65090, ({ Obj* t150764 = object(2); copyInto(t150764, T6_65092); t150764->put(NM(8), y_65094); Value{t150764}; }), undefined);
(void)({ const Value t150765 = P15_65096; ({ const Value t150766[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150765, NM(476), SITE(91233), t150766, uint32_t(5)); }); });
return undefined;
}
// snowAt 49210
Value w10247(const Call& c) { (void)c;     Value land2_66356 = c[0]; Value day17_66357 = c[1]; 
return (truthy(get(land2_66356, NM(561), SITE(93154))) ? ({ const Value t153885 = land2_66356; ({ const Value t153886[] = {day17_66357}; invoke(t153885, NM(561), SITE(93153), t153886, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66357) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// steers 49764
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value x_66496 = c[0]; Value y_66497 = c[1]; 
return ({ const Value t154051[] = {get(({ const Value t154052[] = {Value(1.0), Value(0.0)}; call(G.sits_1557, undefined, t154052, uint32_t(2)); }), NM(800), SITE(93223)), x_66496, y_66497}; call(G.placed2_1558, undefined, t154051, uint32_t(3)); });
}
// P3 49907
Value w10309(const Call& c) { Globals& G = *now_; (void)c;     Value t_66551 = c[0]; 
return (G.DOM_1580 ? ({ const Value t154153[] = {t_66551}; construct(global(NM(274), SITE(93265)), t154153, uint32_t(1)); }) : t_66551);
}
// isCar 49992
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value k_66581 = c[0]; 
return Value((isIn(k_66581, G.CARS_1592) || isIn(k_66581, G.JOINT_1595)));
}
// postKind 51085
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value w_66758 = c[0]; Value X_66759 = c[1]; 
Value id_66760 = element(({ const Value t154684 = w_66758; ({ const Value t154685[] = {X_66759}; invoke(t154684, NM(684), SITE(93744), t154685, uint32_t(1)); }); }), 0.0); Value R6_66761 = element(get(get(w_66758, NM(104), SITE(93745)), NM(675), SITE(93746)), id_66760); Value k_66762 = ({ const Value t154687 = ({ const Value t154686 = get(R6_66761, NM(1088), SITE(93747)); !t154686.none() ? t154686 : get(get(w_66758, NM(104), SITE(93748)), NM(1088), SITE(93749)); }); !t154687.none() ? t154687 : TX(121); });
return (truthy(get(R6_66761, NM(487), SITE(93751))) ? TX(305) : (equal(k_66762, TX(121)) ? ({ const Value t154690 = ({ Value t154689 = G.NEAR2_1651; element(t154689, ({ const Value t154688[] = {get(w_66758, NM(104), SITE(93750)), id_66760}; call(G.kitOf4_1642, undefined, t154688, uint32_t(2)); })); }); truthy(t154690) ? t154690 : TX(1114); }) : k_66762));
}
// slip 51675
Value w10439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67014 = c[0]; Value l_67015 = c[1]; Value secs2_67016 = c[2]; Value hurry_67017 = c[3]; 
if (equal(o_67014, get(self, NM(790), SITE(94456)))) {
{
(void)({ const Value t155398 = made(SHAPE(1629), {(less(l_67015, Value(0.0), 0) ? Value(({ double t155397 = G.SELF_1680; Jmax(t155397, num(({ const Value t155395 = get(self, NM(790), SITE(94457)); ({ const Value t155396[] = {o_67014}; invoke(t155395, NM(673), SITE(94458), t155396, uint32_t(1)); }); }))); })) : l_67015), hurry_67017}); set(self, NM(2982), t155398, SITE(94459)); t155398; });
return undefined;
}
}
Value T6_67018 = get(self, NM(790), SITE(94460));
if ((((((less(l_67015, Value(0.0), 0) && less(get(o_67014, NM(370), SITE(94461)), Value(0.0), 1)) && less(get(T6_67018, NM(143), SITE(94462)), Value((-0.3)), 0)) && ({ Value t155399 = get(T6_67018, NM(103), SITE(94463)); less(t155399, Value((num(get(o_67014, NM(103), SITE(94464))) - 14.0)), 1); })) && ({ double t155401 = ({ Value t155400 = get(T6_67018, NM(103), SITE(94465)); (num(t155400) - num(get(o_67014, NM(103), SITE(94466)))); }); (t155401 < (40.0 + (num(get(o_67014, NM(296), SITE(94467))) * 4.0))); })) && (std::fabs(num(get(T6_67018, NM(296), SITE(94468)))) < 9.0))) {
(void)(l_67015 = Value(0.0));
}
if (((less(l_67015, Value(0.0), 0) && less(get(o_67014, NM(2983), SITE(94469)), Value(0.0), 1)) && ({ Value t155402 = get(o_67014, NM(2206), SITE(94470)); less(t155402, l_67015, 0); }))) {
(void)(l_67015 = get(o_67014, NM(2206), SITE(94471)));
}
(void)({ const Value t155403 = l_67015; set(o_67014, NM(2206), t155403, SITE(94472)); t155403; });
(void)({ const double t155405 = Jmax(num(({ const Value t155404 = get(o_67014, NM(2983), SITE(94473)); truthy(t155404) ? t155404 : Value(0.0); })), num(secs2_67016)); set(o_67014, NM(2983), Value(t155405), SITE(94474)); t155405; });
(void)({ const Value t155406 = hurry_67017; set(o_67014, NM(1224), t155406, SITE(94475)); t155406; });
return undefined;
}
// ridden 52461
Value w10504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67382 = c[0]; Value d_67383 = c[1]; Value dz_67384 = c[2]; Value a2_67385 = c[3]; 
double m3_67386 = (num(dz_67384) * num(get(o_67382, NM(370), SITE(95477))));
return ((std::fabs(m3_67386) < 0.02) ? Value(0.0) : add(f839(f838(o_67382, m3_67386, a2_67385, ({ Value t156332 = ({ const Value t156329 = self; ({ const Value t156330[] = {o_67382}; invoke(t156329, NM(1715), SITE(95478), t156330, uint32_t(1)); }); }); Jmin(num(t156332), num(({ const Value t156331[] = {o_67382}; call(G.slide_1707, undefined, t156331, uint32_t(1)); }))); })), d_67383, m3_67386), Value(0.06)));
}
// stands 52791
Value w10542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67615 = c[0]; 
(void)(X_67615 = Value(std::floor(num(X_67615))));
Value T6_67616 = get(self, NM(790), SITE(95867)); Value M7_67617 = ({ const Value t156781 = self; Value t156780 = get(t156781, NM(2908), SITE(95868)); if (!truthy(t156780)) { t156780 = construct(global(NM(679), SITE(95870)), nullptr, uint32_t(0)); set(t156781, NM(2908), t156780, SITE(95869)); } t156780; });
Value r4_67618 = ({ const Value t156782 = M7_67617; ({ const Value t156783[] = {X_67615}; invoke(t156782, NM(75), SITE(95871), t156783, uint32_t(1)); }); });
if (({ Value t156784 = r4_67618; equal(t156784, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67617, NM(111), SITE(95872)), Value(1500.0), 1)) {
(void)({ const Value t156785 = M7_67617; invoke(t156785, NM(530), SITE(95873), nullptr, uint32_t(0)); });
}
Value B14_67619 = (truthy(get(T6_67616, NM(588), SITE(95876))) ? ({ const Value t156786 = get(T6_67616, NM(588), SITE(95874)); ({ const Value t156787[] = {add(X_67615, Value(0.5)), Value((-1.0))}; invoke(t156786, NM(1147), SITE(95875), t156787, uint32_t(2)); }); }) : null);
(void)(r4_67618 = (truthy(B14_67619) ? made(SHAPE(1650), {({ Value t156791 = ({ const Value t156788[] = {({ const Value t156789 = get(T6_67616, NM(4), SITE(95877)); ({ const Value t156790[] = {add(X_67615, Value(0.5))}; invoke(t156789, NM(497), SITE(95878), t156790, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t156788, uint32_t(1)); }); add(t156791, get(B14_67619, NM(8), SITE(95879))); }), get(B14_67619, NM(478), SITE(95880))}) : null));
(void)({ const Value t156792 = M7_67617; ({ const Value t156793[] = {X_67615, r4_67618}; invoke(t156792, NM(76), SITE(95881), t156793, uint32_t(2)); }); });
}
}
return r4_67618;
}
// ask 52913
Value w10555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67671 = c[0]; 
Value T6_67672 = get(self, NM(790), SITE(95995)); Value s2_67673 = get(T6_67672, NM(103), SITE(95996)); Value v_67674 = get(T6_67672, NM(296), SITE(95997));
if (truthy(({ const Value t156899 = ({ const bool t156898 = less(side8_67671, Value(0.0), 1); !t156898 ? Value(t156898) : get(self, NM(3008), SITE(95998)); }); !truthy(t156899) ? t156899 : Value(!equal(get(self, NM(152), SITE(95999)), null)); }))) {
{
(void)({ const bool t156900 = false; set(self, NM(3008), Value(t156900), SITE(96000)); t156900; });
(void)({ const double t156903 = (num(({ const Value t156901 = self; ({ const Value t156902[] = {s2_67673, v_67674}; invoke(t156901, NM(1892), SITE(96001), t156902, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156903), SITE(96002)); t156903; });
return Value(true);
}
}
if (less(side8_67671, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(96003)), null)) {
{
bool ok2_67675 = less(get(self, NM(117), SITE(96004)), Value(0.0), 1);
(void)({ const double t156904 = Jmax(0.0, (num(get(self, NM(117), SITE(96005))) - 1.0)); set(self, NM(117), Value(t156904), SITE(96006)); t156904; });
return Value(ok2_67675);
}
}
if (less(get(self, NM(152), SITE(96007)), Value(0.0), 1)) {
{
({ const Value t156905 = self; const Value t156907 = get(t156905, NM(152), SITE(96008)); const double t156908 = (num(t156907) - 1.0); set(t156905, NM(152), Value(t156908), SITE(96009)); t156908; });
return Value(true);
}
}
if (truthy(get(self, NM(656), SITE(96010)))) {
return Value(false);
}
(void)({ const Value t156909 = null; set(self, NM(152), t156909, SITE(96011)); t156909; });
(void)({ const double t156910 = Jmax(0.0, (num(get(self, NM(126), SITE(96012))) - 1.0)); set(self, NM(117), Value(t156910), SITE(96013)); t156910; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(96014)), null)) {
{
if (({ Value t156913 = add(get(self, NM(152), SITE(96015)), Value(1.0)); less(t156913, ({ const Value t156911 = self; ({ const Value t156912[] = {s2_67673, v_67674}; invoke(t156911, NM(1892), SITE(96016), t156912, uint32_t(2)); }); }), 3); })) {
{
if (truthy(({ const Value t156914 = get(self, NM(3008), SITE(96017)); truthy(t156914) ? t156914 : get(self, NM(656), SITE(96018)); }))) {
return Value(false);
}
(void)({ const Value t156917 = ({ const Value t156915 = self; ({ const Value t156916[] = {s2_67673, v_67674}; invoke(t156915, NM(640), SITE(96019), t156916, uint32_t(2)); }); }); set(self, NM(62), t156917, SITE(96020)); t156917; });
if (({ Value t156918 = get(self, NM(62), SITE(96021)); less(t156918, Value((G.SLIM_1712 + 0.08)), 0); })) {
{
(void)({ const Value t156919 = get(T6_67672, NM(502), SITE(96022)); set(self, NM(2696), t156919, SITE(96023)); t156919; });
return Value(false);
}
}
(void)({ const bool t156920 = true; set(self, NM(3008), Value(t156920), SITE(96024)); t156920; });
({ const Value t156921 = get(self, NM(1972), SITE(96025)); const Value t156923 = get(t156921, NM(3022), SITE(96026)); const double t156924 = (num(t156923) + 1.0); set(t156921, NM(3022), Value(t156924), SITE(96027)); t156924; });
return Value(true);
}
}
({ const Value t156925 = self; const Value t156927 = get(t156925, NM(152), SITE(96028)); const double t156928 = (num(t156927) + 1.0); set(t156925, NM(152), Value(t156928), SITE(96029)); t156928; });
return Value(true);
}
}
if (({ Value t156929 = get(self, NM(117), SITE(96030)); less(t156929, Value((num(get(self, NM(126), SITE(96031))) - 1.0)), 0); })) {
{
({ const Value t156930 = self; const Value t156932 = get(t156930, NM(117), SITE(96032)); const double t156933 = (num(t156932) + 1.0); set(t156930, NM(117), Value(t156933), SITE(96033)); t156933; });
return Value(true);
}
}
if (!equal(({ const Value t156934 = self; ({ const Value t156935[] = {s2_67673, ({ const Value t156936 = self; ({ const Value t156937[] = {v_67674, Value(1.35)}; invoke(t156936, NM(682), SITE(96034), t156937, uint32_t(2)); }); })}; invoke(t156934, NM(763), SITE(96035), t156935, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t156938 = get(T6_67672, NM(502), SITE(96036)); set(self, NM(1283), t156938, SITE(96037)); t156938; });
return Value(false);
}
}
(void)({ const double t156939 = 0.0; set(self, NM(152), Value(t156939), SITE(96038)); t156939; });
return Value(true);
}
// function 53540
Value w10591(const Call& c) { (void)c;     Value a2_67973 = c[0]; Value b_67974 = c[1]; 
return Value(({ Value t157905 = get(a2_67973, NM(103), SITE(97064)); (num(t157905) - num(get(b_67974, NM(103), SITE(97065)))); }));
}
// function 54749
Value w10698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68503 = c[0]; 
return Value((((((less(get(o_68503, NM(370), SITE(98940)), Value(0.0), 1) && !truthy(get(o_68503, NM(780), SITE(98941)))) && less(get(o_68503, NM(81), SITE(98942)), Value(0.6), 0)) && ({ Value t159605 = get(o_68503, NM(103), SITE(98943)); less(t159605, get(self, NM(103), SITE(98944)), 1); })) && ({ Value t159606 = get(self, NM(296), SITE(98945)); less(t159606, add(get(o_68503, NM(296), SITE(98946)), Value(0.5)), 1); })) && (({ double t159609 = ({ Value t159607 = get(o_68503, NM(103), SITE(98947)); (num(t159607) - num(get(self, NM(103), SITE(98948)))); }); (t159609 / ({ Value t159608 = get(self, NM(296), SITE(98949)); (num(t159608) - num(get(o_68503, NM(296), SITE(98950)))); })); }) < 9.0)));
}
// constructor 56047
Value w10745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68857 = c[0]; 
(void)({ const Value t160871 = w_68857; set(self, NM(4), t160871, SITE(100551)); t160871; });
(void)({ const Value t160872 = get(w_68857, NM(104), SITE(100552)); set(self, NM(104), t160872, SITE(100553)); t160872; });
(void)({ const Value t160874 = (truthy(({ Value t160873 = G.KEEP4_1828; element(t160873, get(get(w_68857, NM(104), SITE(100556)), NM(80), SITE(100557))); })) ? get(get(w_68857, NM(104), SITE(100554)), NM(80), SITE(100555)) : TX(49)); set(self, NM(80), t160874, SITE(100558)); t160874; });
(void)({ const Value t160876 = ({ Value t160875 = G.KEEP4_1828; element(t160875, get(self, NM(80), SITE(100559))); }); set(self, NM(1195), t160876, SITE(100560)); t160876; });
(void)({ const Value t160881 = ({ Value t160880 = get(w_68857, NM(492), SITE(100561)); add(t160880, Value(Jmod(num(({ const Value t160878 = ({ Arr* t160877 = array(1); spread(t160877, get(get(w_68857, NM(104), SITE(100562)), NM(80), SITE(100563))); Value{t160877}; }); ({ const Value t160879[] = {Value(function(w10746, "", 2, {}, 2)), Value(7.0)}; invoke(t160878, NM(132), SITE(100564), t160879, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(492), t160881, SITE(100565)); t160881; });
(void)({ const Value t160883 = ({ Value t160882 = G.T_1826; element(t160882, get(self, NM(80), SITE(100566))); }); set(self, NM(790), t160883, SITE(100567)); t160883; });
(void)({ const Value t160884 = construct(global(NM(679), SITE(100568)), nullptr, uint32_t(0)); set(self, NM(207), t160884, SITE(100569)); t160884; });
(void)({ const Value t160885 = construct(global(NM(679), SITE(100570)), nullptr, uint32_t(0)); set(self, NM(1416), t160885, SITE(100571)); t160885; });
(void)({ const Value t160886 = construct(global(NM(679), SITE(100572)), nullptr, uint32_t(0)); set(self, NM(1294), t160886, SITE(100573)); t160886; });
(void)({ const Value t160887 = construct(global(NM(679), SITE(100574)), nullptr, uint32_t(0)); set(self, NM(876), t160887, SITE(100575)); t160887; });
(void)({ const Value t160888 = construct(global(NM(679), SITE(100576)), nullptr, uint32_t(0)); set(self, NM(365), t160888, SITE(100577)); t160888; });
return self;
}
// by3 56075
Value f10751(Value f3_68872, Value l_68870) { 
return ({ const Value t160905 = l_68870; ({ const Value t160906[] = {f3_68872}; invoke(t160905, NM(70), SITE(100588), t160906, uint32_t(1)); }); });
}
// sitsip 56619
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value t_69458 = c[0]; 
Value u_69459 = ({ const Value t161966[] = {t_69458, Value(5.0), Value(2.4)}; call(G.tog_1853, undefined, t161966, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.03), ({ const Value t161967[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_69459}; call(G.mid2_1854, undefined, t161967, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_69459)))});
}
// drive 56623
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value t_69460 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t161968[] = {Value((num(t_69460) * 5.0))}; call(G.sin3_1842, undefined, t161968, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t161969[] = {Value((num(t_69460) * 0.8))}; call(G.sin3_1842, undefined, t161969, uint32_t(1)); }))))});
}
// wipe 56690
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value t_69505 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t162055[] = {Value((num(t_69505) * 4.0))}; call(G.sin3_1842, undefined, t162055, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t162056[] = {Value((num(t_69505) * 2.6))}; call(G.sin3_1842, undefined, t162056, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// weld 56757
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value t_69556 = c[0]; 
return made(SHAPE(1704), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t162138[] = {Value((num(t_69556) * 21.0))}; call(G.sin3_1842, undefined, t162138, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// pump 56758
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value t_69557 = c[0]; 
double u_69558 = (0.5 + (0.5 * num(({ const Value t162139[] = {Value((num(t_69557) * 9.0))}; call(G.sin3_1842, undefined, t162139, uint32_t(1)); }))));
return made(SHAPE(1737), {Value((0.28 + (0.14 * u_69558))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_69558)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// ridge 60431
Value w11040(const Call& c) { (void)c;     Value s2_69820 = c[0]; Value high4_69821 = c[1]; 
Value n3_69822 = ({ const Value t162574 = ({ const Value t162573 = ({ const Value t162571 = s2_69820; ({ const Value t162572[] = {regex(TX(7211), "g")}; invoke(t162571, NM(309), SITE(101188), t162572, uint32_t(1)); }); }); truthy(t162573) ? t162573 : Value(array()); }); ({ const Value t162575[] = {global(NM(305), SITE(101189))}; invoke(t162574, NM(16), SITE(101190), t162575, uint32_t(1)); }); });
double y_69823 = 0.0;
{ double i_69824 = 0.0;
for (; ({ double t162577 = (i_69824 + 1.0); less(Value(t162577), lengthOf(n3_69822, SITE(101191)), 0); }); (void)(i_69824 = (i_69824 + 2.0))) {
if ((({ Value t162578 = element(n3_69822, i_69824); less(t162578, Value(((-0.5) * num(high4_69821))), 1); }) && ({ Value t162579 = element(n3_69822, i_69824); less(t162579, Value((0.12 * num(high4_69821))), 0); }))) {
(void)(y_69823 = ({ double t162580 = y_69823; Jmax(t162580, num(element(n3_69822, (i_69824 + 1.0)))); }));
}
} }
return Value(y_69823);
}
// ease4 61348
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value x_70199 = c[0]; Value a2_70200 = c[1]; Value b_70201 = c[2]; 
(void)(x_70199 = ({ const Value t163365[] = {Value(({ double t163366 = (num(x_70199) - num(a2_70200)); (t163366 / (num(b_70201) - num(a2_70200))); }))}; call(G.clamp6_2054, undefined, t163365, uint32_t(1)); }));
return Value(({ double t163368 = ({ Value t163367 = x_70199; (num(t163367) * num(x_70199)); }); (t163368 * (3.0 - (2.0 * num(x_70199)))); }));
}
// cols 61921
Value w11180(const Call& c) { (void)c;     Value y02_70312 = c[0]; Value y12_70313 = c[1]; Value a2_70314 = c[2]; Value b_70315 = c[3]; Value d_70316 = c[4]; 
Value l_70317 = Value(array());
{ Value x_70318 = a2_70314;
for (; less(x_70318, b_70315, 2); (void)(x_70318 = add(x_70318, d_70316))) {
(void)({ const Value t163825 = l_70317; ({ const Value t163826[] = {listed({listed({x_70318, y02_70312}), listed({x_70318, y12_70313})})}; invoke(t163825, NM(2), SITE(102168), t163826, uint32_t(1)); }); });
} }
return l_70317;
}
// top2 61926
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70319 = c[0]; Value T6_70320 = c[1]; Value q2_70321 = c[2]; 
return (less(get(K2_70319, NM(613), SITE(102174)), Value(0.3), 1) ? ({ const Value t163827 = K2_70319; ({ const Value t163828[] = {({ const Value t163829 = T6_70320; ({ const Value t163830[] = {q2_70321}; invoke(t163829, NM(876), SITE(102169), t163830, uint32_t(1)); }); }), ({ const Value t163831 = T6_70320; ({ const Value t163832[] = {G.SNOW_2063}; invoke(t163831, NM(876), SITE(102170), t163832, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70319, NM(613), SITE(102171))) * 1.3)))}; invoke(t163827, NM(556), SITE(102172), t163828, uint32_t(3)); }); }) : ({ const Value t163833 = T6_70320; ({ const Value t163834[] = {q2_70321}; invoke(t163833, NM(876), SITE(102173), t163834, uint32_t(1)); }); }));
}
// function 62160
Value w11200(const Call& c) { (void)c;     Value v_70470 = c[0]; 
return Value((num(v_70470) * 0.8));
}
// P15 62591
Value f11223(Value q2_70592, Value mixc18_70589, Value L5_70590) { Globals& G = *now_; 
Value o_70593 = ({ const Value t164652[] = {({ const Value t164653 = L5_70590; ({ const Value t164654[] = {q2_70592}; invoke(t164653, NM(193), SITE(102542), t164654, uint32_t(1)); }); }), get(L5_70590, NM(104), SITE(102543)), Value(0.12)}; call(mixc18_70589, undefined, t164652, uint32_t(3)); });
return (less(get(L5_70590, NM(65), SITE(102545)), Value(0.01), 1) ? ({ const Value t164655[] = {o_70593, ({ const Value t164656[] = {q2_70592}; call(G.lampOn_2081, undefined, t164656, uint32_t(1)); }), Value((0.42 * num(get(L5_70590, NM(65), SITE(102544)))))}; call(mixc18_70589, undefined, t164655, uint32_t(3)); }) : o_70593);
}
Value w11223(const Call& c) { (void)c; const Value mixc18_70589 = c.fn->held_()[0]; const Value L5_70590 = c.fn->held_()[1]; return Value(f11223(c[0], mixc18_70589, L5_70590)); }
// others 62888
Value w11247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(495), SITE(102805))) ? ({ const Value t165043 = get(self, NM(117), SITE(102803)); ({ const Value t165044[] = {Value(function(w11248, "", 1, {}, 2))}; invoke(t165043, NM(70), SITE(102804), t165044, uint32_t(1)); }); }) : Value(array()));
}
// paintOf2 63243
Value w11291(const Call& c) { (void)c;     Value K2_70871 = c[0]; 
return Value(function(w11292, "", 1, {K2_70871}, 2));
}
// look 69581
Value w11478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71445 = c[0]; 
Value X_71446 = (equal(Value(kindOf(at19_71445)), TX(1960)) ? at19_71445 : ({ Value t168809; t168809 = ({ const Value t168810 = at19_71445; if (t168810.none()) goto L168808; get(t168810, NM(7), SITE(105808)); }); L168808: t168809; }));
if ((!equal(X_71446, ({ 0.0; undefined; })) && less(({ const Value t168811[] = {Value((num(X_71446) - num(get(self, NM(7), SITE(105809)))))}; call(G.abs8_2190, undefined, t168811, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t168812 = (less(X_71446, get(self, NM(7), SITE(105810)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168812), SITE(105811)); t168812; });
}
return self;
}
// function 69860
Value w11511(const Call& c) { (void)c;     Value q2_71567 = c[0]; 
return Value(!truthy(get(q2_71567, NM(1072), SITE(106131))));
}
// function 70424
Value w11608(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71851 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_71883 = c[0]; Value q2_71884 = c[1]; 
return Value(({ Value t170199 = ({ const Value t170195[] = {Value(({ Value t170196 = element(p_71883, 0.0); (num(t170196) - num(z0_71851->v)); }))}; call(G.abs8_2190, undefined, t170195, uint32_t(1)); }); (num(t170199) - num(({ const Value t170197[] = {Value(({ Value t170198 = element(q2_71884, 0.0); (num(t170198) - num(z0_71851->v)); }))}; call(G.abs8_2190, undefined, t170197, uint32_t(1)); }))); }));
}
// foldtable 70682
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72093 = c[0]; Value a2_72094 = c[1]; Value x_72095 = c[2]; Value y_72096 = c[3]; Value m3_72097 = c[4]; Value t_72098 = c[5]; Value line10_72099 = c[6]; 
Value P15_72100 = ({ const Value t170543[] = {K2_72093, a2_72094, x_72095, y_72096, m3_72097, line10_72099}; call(G.pen2_2212, undefined, t170543, uint32_t(6)); });
(void)({ const Value t170544 = P15_72100; ({ const Value t170545[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t170546[] = {TX(11988)}; call(t_72098, undefined, t170546, uint32_t(1)); })}; invoke(t170544, NM(476), SITE(107312), t170545, uint32_t(5)); }); });
(void)({ const Value t170547 = P15_72100; ({ const Value t170548[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170549[] = {TX(851)}; call(t_72098, undefined, t170549, uint32_t(1)); })}; invoke(t170547, NM(49), SITE(107313), t170548, uint32_t(2)); }); });
(void)({ const Value t170550 = P15_72100; ({ const Value t170551[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t170552[] = {TX(851)}; call(t_72098, undefined, t170552, uint32_t(1)); })}; invoke(t170550, NM(49), SITE(107314), t170551, uint32_t(2)); }); });
for (Walk t170553(listed({listed({Value((-0.3)), TX(11986), Value(0.07)}), listed({Value((-0.08)), TX(887), Value(0.12)}), listed({Value(0.16), TX(519), Value(0.16)})})); t170553.next();) { const Value t170554 = listOf(t170553.now()); Value u_72101 = element(t170554, 0.0); Value q2_72102 = element(t170554, 1.0); Value h4_72103 = element(t170554, 2.0);
(void)({ const Value t170555 = P15_72100; ({ const Value t170556[] = {u_72101, Value(0.7), Value(0.11), h4_72103, ({ const Value t170557[] = {q2_72102}; call(t_72098, undefined, t170557, uint32_t(1)); })}; invoke(t170555, NM(476), SITE(107315), t170556, uint32_t(5)); }); });
}
return undefined;
}
// calm 72993
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73005 = c[0]; Value y_73006 = c[1]; 
return ({ const Value t172404[] = {y_73006, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172404, uint32_t(3)); });
}
// chair 75736
Value w12025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74037 = c[0]; Value e_74038 = c[1]; Value c2_74039 = c[2]; Value P15_74040 = c[3]; Value t_74041 = c[4]; 
(void)({ const Value t174972 = c2_74039; ({ const Value t174973[] = {Value((num(t_74041) * num(get(e_74038, NM(412), SITE(110470)))))}; invoke(t174972, NM(279), SITE(110471), t174973, uint32_t(1)); }); });
(void)({ const Value t174974 = self; ({ const Value t174975[] = {c2_74039, ({ const Value t174976[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74040, undefined, t174976, uint32_t(1)); }), Value((-0.45))}; invoke(t174974, NM(801), SITE(110472), t174975, uint32_t(3)); }); });
return undefined;
}
// function 77063
Value w12130(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_74798 = c.fn->held_()[0]; const Value world_74799 = c.fn->held_()[1]; const Value o_74810 = c.fn->held_()[2]; const Value z_74811 = c.fn->held_()[3]; const Value time_74802 = c.fn->held_()[4]; const Value c2_74792 = c.fn->held_()[5]; const Value x_74813 = c.fn->held_()[6]; const double m3_74812 = num(c.fn->held_()[7]); const double big4_74814 = num(c.fn->held_()[8]); const Value cloud3_74808 = c.fn->held_()[9]; const double a2_74815 = num(c.fn->held_()[10]);   
Value y_74816 = ({ const Value t177000[] = {({ const Value t177001 = world_74799; ({ const Value t177002[] = {get(o_74810, NM(103), SITE(112121))}; invoke(t177001, NM(42), SITE(112122), t177002, uint32_t(1)); }); }), z_74811}; call(PY_74798, undefined, t177000, uint32_t(2)); });
{ double j_74817 = 0.0;
for (; (j_74817 < 4.0); (j_74817 = (j_74817 + 1.0))) {
{
Value go4_74818 = ({ double t177007 = ({ double t177005 = (num(time_74802) * 2.0); (t177005 * (0.8 + (0.4 * num(({ const Value t177004[] = {Value(j_74817), Value(91.0)}; call(G.hash_268, undefined, t177004, uint32_t(2)); }))))); }); add(Value(t177007), ({ const Value t177006[] = {Value(j_74817), Value(92.0)}; call(G.hash_268, undefined, t177006, uint32_t(2)); })); }); Value u_74819 = ({ const Value t177008[] = {go4_74818}; call(G.frac2_2387, undefined, t177008, uint32_t(1)); }); Value w_74820 = ({ const Value t177009[] = {Value(j_74817), Value(93.0), Value(std::floor(num(go4_74818)))}; call(G.hash_268, undefined, t177009, uint32_t(3)); });
(void)({ double t177013 = (num(x_74813) - (({ Value t177010 = get(o_74810, NM(370), SITE(112123)); (num(t177010) * (0.6 + ((num(u_74819) * num(get(o_74810, NM(296), SITE(112124)))) * 0.16))); }) * m3_74812)); double t177014 = (num(y_74816) - ((({ double t177011 = (0.15 + (0.2 * num(w_74820))); (t177011 + ((0.4 + (0.6 * num(w_74820))) * num(u_74819))); }) * m3_74812) * big4_74814)); double t177015 = ((({ double t177012 = (0.55 + (0.5 * num(w_74820))); (t177012 + (num(add(Value(1.2), w_74820)) * num(u_74819))); }) * m3_74812) * big4_74814); double t177016 = (((0.5 + (0.8 * num(u_74819))) * m3_74812) * big4_74814); f2028(c2_74792, Value(t177013), Value(t177014), Value(t177015), Value(t177016), cloud3_74808, Value(((0.42 * (1.0 - num(u_74819))) * a2_74815))); });
}
} }
return undefined;
}
// boxstand 77726
Value w12185(const Call& c) { (void)c;     Value p_75431 = c[0]; Value h4_75432 = c[1]; 
(void)({ const Value t177934 = p_75431; ({ const Value t177935[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75432}), listed({Value((-0.17)), h4_75432})}), TX(12072)}; invoke(t177934, NM(124), SITE(112862), t177935, uint32_t(2)); }); });
(void)({ const Value t177936 = p_75431; ({ const Value t177937[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75432) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75432) - 0.07))})}), TX(12073), Value(0.0)}; invoke(t177936, NM(124), SITE(112863), t177937, uint32_t(3)); }); });
(void)({ const Value t177938 = p_75431; ({ const Value t177939[] = {Value((-0.19)), Value((num(h4_75432) - 0.025)), Value(0.38), Value(0.025), TX(652), Value(1.0), Value(0.008)}; invoke(t177938, NM(61), SITE(112864), t177939, uint32_t(7)); }); });
return undefined;
}
// function 78260
Value w12240(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75614 = c.fn->held_()[0]; const Value f3_75615 = c.fn->held_()[1]; const Value d_75616 = c.fn->held_()[2]; const Value w_75617 = c.fn->held_()[3];  Value p2_75628 = c[0]; 
return ({ const Value t178657[] = {p2_75628, s2_75614, f3_75615, d_75616, w_75617}; call(G.head3_2456, undefined, t178657, uint32_t(5)); });
}
// leaf 78372
Value w12270(const Call& c) { (void)c;     Value p_75686 = c[0]; Value h4_75687 = c[1]; 
(void)({ const Value t178820 = p_75686; ({ const Value t178821[] = {glue({TX(1918), Value((num(h4_75687) * 0.1)), TX(67), Value((num(h4_75687) * 0.5)), TX(67), Value(((-num(h4_75687)) * 0.08)), TX(67), h4_75687}), Value(0.0), TX(12234), Value(0.012)}; invoke(t178820, NM(550), SITE(113340), t178821, uint32_t(4)); }); });
for (Walk t178822(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t178822.next();) { const Value t178823 = listOf(t178822.now()); Value y_75688 = element(t178823, 0.0); Value d_75689 = element(t178823, 1.0);
(void)({ const Value t178824 = p_75686; ({ const Value t178825[] = {glue({TX(4366), Value((num(h4_75687) * num(y_75688))), TX(12235), Value(((num(d_75689) * num(h4_75687)) * 0.16)), TX(67), Value((num(h4_75687) * 0.16)), TX(67), Value(((num(d_75689) * num(h4_75687)) * 0.34)), TX(67), Value((num(h4_75687) * 0.04)), TX(12235), Value((((-num(d_75689)) * num(h4_75687)) * 0.14)), TX(67), Value(((-num(h4_75687)) * 0.16)), TX(67), Value((((-num(d_75689)) * num(h4_75687)) * 0.34)), TX(67), Value(((-num(h4_75687)) * 0.04)), TX(4006)}), TX(4659), TX(12236), Value(0.005)}; invoke(t178824, NM(550), SITE(113341), t178825, uint32_t(4)); }); });
}
return undefined;
}
// leafNow 78913
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value name_75927 = c[0]; Value doy_75928 = c[1]; 
return (truthy(element(G.KIND11_2509, name_75927)) ? get(f2061(element(G.KIND11_2509, name_75927), doy_75928), NM(186), SITE(113542)) : null);
}
// alive 80892
Value w12432(const Call& c) { (void)c;     Value K2_76425 = c[0]; Value P15_76426 = c[1]; Value f3_76427 = c[2]; 
if (truthy(get(K2_76425, NM(761), SITE(114157)))) {
(void)({ const Value t180194 = get(K2_76425, NM(761), SITE(114158)); ({ const Value t180195[] = {f3_76427}; invoke(t180194, NM(2), SITE(114159), t180195, uint32_t(1)); }); });
} else {
(void)({ const Value t180196[] = {K2_76425, P15_76426}; call(f3_76427, undefined, t180196, uint32_t(2)); });
}
return undefined;
}
// lean 81255
Value w12446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76482 = c[0]; Value z_76483 = c[1]; Value side8_76484 = c[2]; 
double k_76485 = ((num(({ const Value t180358[] = {Value(double(i32(num(get(b_76482, NM(103), SITE(114319)))) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t180358, uint32_t(2)); })) - 0.5) * 0.9); double bow4_76486 = ((less(z_76483, Value(56.0), 1) && !truthy(get(b_76482, NM(137), SITE(114322)))) ? ({ double t180362 = ({ double t180360 = Jmin(70.0, (num(get(b_76482, NM(85), SITE(114320))) * 0.3)); (t180360 * num(({ const Value t180359[] = {z_76483, Value(56.0), Value(170.0)}; call(G.ease_267, undefined, t180359, uint32_t(3)); }))); }); (t180362 * num(({ const Value t180361[] = {Value(double(i32(num(get(b_76482, NM(103), SITE(114321)))) | i32(0.0))), Value((less(side8_76484, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_76483) / 130.0))}; call(G.noise_269, undefined, t180361, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_76484) ? ({ double t180363 = ((-num(side8_76484)) * k_76485); (t180363 * num((less(z_76483, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_76483) - 30.0)) * 53.0) / 23.0)) : z_76483))); }) : (less(z_76483, Value((G.FAR5_2628 + 2.0)), 1) ? (num(z_76483) * k_76485) : 0.0)) + bow4_76486));
}
// landOf 81787
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value w_76917 = c[0]; 
Box* l_76918 = box(({ const Value t181167 = G.lands_2666; ({ const Value t181168[] = {w_76917}; invoke(t181167, NM(75), SITE(114789), t181168, uint32_t(1)); }); }));
if (!truthy(l_76918->v)) {
{
(void)({ const Value t181169 = G.lands_2666; ({ const Value t181170[] = {w_76917, (l_76918->v = ({ const Value t181171[] = {w_76917}; construct(G.Land_2641, t181171, uint32_t(1)); }))}; invoke(t181169, NM(76), SITE(114790), t181170, uint32_t(2)); }); });
(void)({ Value t181174 = l_76918->v; ({ const Value t181173 = ({ const Value t181172[] = {w_76917}; construct(G.Traffic_1764, t181172, uint32_t(1)); }); set(t181174, NM(827), t181173, SITE(114791)); t181173; }); });
(void)({ Value t181180 = l_76918->v; ({ const Value t181179 = ({ Value t181178 = get(l_76918->v, NM(827), SITE(114793)); ({ const Value t181177 = ({ const Value t181176 = ({ const Value t181175[] = {w_76917, l_76918->v}; construct(G.Roadside_1991, t181175, uint32_t(2)); }); set(w_76917, NM(588), t181176, SITE(114792)); t181176; }); set(t181178, NM(588), t181177, SITE(114794)); t181177; }); }); set(t181180, NM(271), t181179, SITE(114795)); t181179; }); });
(void)({ Value t181183 = l_76918->v; ({ const Value t181182 = ({ const Value t181181[] = {w_76917}; construct(G.Guests_2101, t181181, uint32_t(1)); }); set(t181183, NM(1516), t181182, SITE(114796)); t181182; }); });
(void)({ Value t181185 = get(l_76918->v, NM(1516), SITE(114798)); ({ const Value t181184 = get(l_76918->v, NM(827), SITE(114797)); set(t181185, NM(695), t181184, SITE(114799)); t181184; }); });
(void)({ Value t181187 = get(l_76918->v, NM(1516), SITE(114800)); ({ const Value t181186 = Value(function(w12508, "", 2, {Value(reinterpret_cast<uint64_t>(l_76918), 0)}, 2)); set(t181187, NM(1012), t181186, SITE(114801)); t181186; }); });
(void)({ Value t181190 = l_76918->v; ({ const Value t181189 = ({ const Value t181188[] = {w_76917, get(l_76918->v, NM(1516), SITE(114802))}; construct(G.Life_2207, t181188, uint32_t(2)); }); set(t181190, NM(1083), t181189, SITE(114803)); t181189; }); });
(void)({ Value t181193 = l_76918->v; ({ const Value t181192 = ({ const Value t181191[] = {w_76917}; construct(G.Air_2217, t181191, uint32_t(1)); }); set(t181193, NM(756), t181192, SITE(114804)); t181192; }); });
(void)({ const Value t181195 = ({ const Value t181194[] = {w_76917}; construct(G.Herds_2246, t181194, uint32_t(1)); }); set(w_76917, NM(1507), t181195, SITE(114805)); t181195; });
(void)({ Value t181197 = get(w_76917, NM(1507), SITE(114806)); ({ const Value t181196 = Value(function(w12509, "", 2, {Value(reinterpret_cast<uint64_t>(l_76918), 0)}, 2)); set(t181197, NM(621), t181196, SITE(114807)); t181196; }); });
(void)({ const Value t181198 = Value(function(w12510, "", 2, {w_76917}, 2)); set(w_76917, NM(2984), t181198, SITE(114808)); t181198; });
(void)({ Value t181200 = l_76918->v; ({ const Value t181199 = Value(array()); set(t181200, NM(1449), t181199, SITE(114809)); t181199; }); });
(void)({ Value t181202 = l_76918->v; ({ const Value t181201 = construct(global(NM(679), SITE(114810)), nullptr, uint32_t(0)); set(t181202, NM(1473), t181201, SITE(114811)); t181201; }); });
(void)({ Value t181204 = l_76918->v; ({ const Value t181203 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(t181204, NM(133), t181203, SITE(114812)); t181203; }); });
(void)({ Value t181206 = l_76918->v; ({ const Value t181205 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t181206, NM(287), t181205, SITE(114813)); t181205; }); });
Value a2_76919 = get(w_76917, NM(104), SITE(114814));
(void)({ Value t181209 = l_76918->v; ({ const Value t181208 = ({ Obj* t181207 = object(2); copyInto(t181207, G.LEAF_2638); copyInto(t181207, get(a2_76919, NM(1067), SITE(114815))); Value{t181207}; }); set(t181209, NM(1067), t181208, SITE(114816)); t181208; }); });
if (!truthy(get(a2_76919, NM(1064), SITE(114817)))) {
(void)({ const Value t181211 = ({ Obj* t181210 = object(2); copyInto(t181210, G.STEM_2649); copyInto(t181210, get(a2_76919, NM(1108), SITE(114818))); Value{t181210}; }); set(a2_76919, NM(1108), t181211, SITE(114819)); t181211; });
}
(void)({ Value t181214 = l_76918->v; ({ const Value t181213 = ({ Obj* t181212 = object(2); copyInto(t181212, G.GOLD4_2639); copyInto(t181212, get(a2_76919, NM(1107), SITE(114820))); Value{t181212}; }); set(t181214, NM(1107), t181213, SITE(114821)); t181213; }); });
(void)({ Value t181217 = l_76918->v; ({ const Value t181216 = ({ Obj* t181215 = object(2); copyInto(t181215, G.MAT_2636); copyInto(t181215, get(a2_76919, NM(559), SITE(114822))); Value{t181215}; }); set(t181217, NM(559), t181216, SITE(114823)); t181216; }); });
if (truthy(get(a2_76919, NM(3266), SITE(114824)))) {
for (Keys t181218(get(a2_76919, NM(3266), SITE(114825))); t181218.next();) { Value k_76926 = t181218.now();
(void)({ const Value t181220 = G.SHAPES2_2661; const Value t181221 = k_76926; Value t181219 = element(t181220, t181221); if (!truthy(t181219)) { t181219 = ({ const Value t181222[] = {({ const Value t181223 = get(a2_76919, NM(3266), SITE(114826)); const Value t181224 = element(t181223, k_76926); ({ const Value t181225[] = {G.set3_2660, G.hash_268, G.SHAPES2_2661}; call(t181224, t181223, t181225, uint32_t(3)); }); })}; call(G.alike_2657, undefined, t181222, uint32_t(1)); }); put(t181220, t181221, t181219); } t181219; });
}
}
if (truthy(({ Value t181227; t181227 = ({ const Value t181228 = get(a2_76919, NM(1557), SITE(114827)); if (t181228.none()) goto L181226; get(t181228, NM(3266), SITE(114828)); }); L181226: t181227; }))) {
(void)({ const Value t181229[] = {get(get(a2_76919, NM(1557), SITE(114829)), NM(3266), SITE(114830))}; call(G.things3_1772, undefined, t181229, uint32_t(1)); });
}
}
}
return l_76918->v;
}
// kit2 86840
Value w12529(const Call& c) { (void)c;     Value K2_77042 = c[0]; Value T6_77043 = c[1]; Value o_77044 = c[2]; 
return ({ const Value t181443 = global(NM(50), SITE(114956)); ({ const Value t181444[] = {f477(K2_77042, T6_77043, o_77044), made(SHAPE(507), {K2_77042})}; invoke(t181443, NM(55), SITE(114957), t181444, uint32_t(2)); }); });
}
// function 87557
Value w12580(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77493 = c.fn->held_()[0]; const Value K2_77492 = c.fn->held_()[1];  Value q2_77502 = c[0]; 
return Value(Jmax(4.0, ({ Value t182820 = element(q2_77502, 1.0); (num(t182820) - ({ double t182819 = ({ double t182818 = (14.0 + (56.0 * num(({ const Value t182817[] = {get(i_77493, NM(492), SITE(115782)), Value(Jround(num(element(q2_77502, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t182817, uint32_t(3)); })))); (t182818 * num(get(K2_77492, NM(613), SITE(115783)))); }); (t182819 * ((std::fabs(num(element(q2_77502, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// open3 88411
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value e_78022 = c[0]; 
return ({ const Value t183964 = ({ const Value t183962[] = {e_78022}; call(G.warm5_2773, undefined, t183962, uint32_t(1)); }); !truthy(t183964) ? t183964 : ({ const Value t183963[] = {e_78022}; call(G.day2_2774, undefined, t183963, uint32_t(1)); }); });
}
// snowy3 88682
Value w12723(const Call& c) { (void)c;     Value K2_78068 = c[0]; 
return Value(less(get(K2_78068, NM(613), SITE(116553)), Value(0.4), 1));
}
// scooters 88753
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78125 = c[0]; Value q2_78126 = c[1]; Value T6_78127 = c[2]; 
Value P15_78128 = f477(K2_78125, T6_78127, undefined);
{ double e_78129 = 0.0;
for (; (e_78129 < 4.0); (e_78129 = (e_78129 + 1.0))) {
{
double a2_78130 = ((-4.0) + (e_78129 * 1.9)); Value c2_78131 = ({ Value t184096 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184096, double(i32(num(({ double t184095 = e_78129; add(Value(t184095), get(q2_78126, NM(495), SITE(116604))); }))) & i32(3.0))); });
for (Walk t184097(listed({Value((-0.55)), Value(0.6)})); t184097.next();) { Value b_78132 = t184097.now();
(void)({ const Value t184098 = P15_78128; ({ const Value t184099[] = {add(Value(a2_78130), b_78132), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184098, NM(349), SITE(116605), t184099, uint32_t(4)); }); });
}
(void)({ const Value t184100 = P15_78128; ({ const Value t184101[] = {listed({listed({Value((a2_78130 - 0.9)), Value(0.4)}), listed({Value((a2_78130 - 0.75)), Value(0.85)}), listed({Value((a2_78130 - 0.1)), Value(0.8)}), listed({Value((a2_78130 + 0.05)), Value(0.38)}), listed({Value((a2_78130 + 0.35)), Value(0.36)}), listed({Value((a2_78130 + 0.5)), Value(1.02)}), listed({Value((a2_78130 + 0.64)), Value(0.98)}), listed({Value((a2_78130 + 0.55)), Value(0.24)}), listed({Value((a2_78130 - 0.3)), Value(0.22)})}), c2_78131}; invoke(t184100, NM(562), SITE(116606), t184101, uint32_t(2)); }); });
(void)({ const Value t184102 = P15_78128; ({ const Value t184103[] = {listed({listed({Value((a2_78130 - 0.75)), Value(0.85)}), listed({Value((a2_78130 - 0.7)), Value(0.98)}), listed({Value((a2_78130 - 0.05)), Value(0.95)}), listed({Value((a2_78130 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184102, NM(562), SITE(116607), t184103, uint32_t(2)); }); });
(void)({ const Value t184104 = P15_78128; ({ const Value t184105[] = {listed({listed({listed({Value((a2_78130 + 0.5)), Value(1.02)}), listed({Value((a2_78130 + 0.36)), Value(1.12)})})}), get(P15_78128, NM(190), SITE(116608)), Value(1.1)}; invoke(t184104, NM(210), SITE(116609), t184105, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184106[] = {K2_78125}; call(G.out4_2789, undefined, t184106, uint32_t(1)); }))) {
{
(void)({ const Value t184107[] = {K2_78125, q2_78126, Value(4.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one6_2792, undefined, t184107, uint32_t(4)); });
(void)({ const Value t184108[] = {K2_78125, q2_78126, Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one6_2792, undefined, t184108, uint32_t(5)); });
}
}
return undefined;
}
// vintage 88839
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78175 = c[0]; Value q2_78176 = c[1]; Value T6_78177 = c[2]; 
Value P15_78178 = f477(K2_78175, T6_78177, undefined);
(void)({ const Value t184208 = P15_78178; ({ const Value t184209[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t184208, NM(210), SITE(116663), t184209, uint32_t(3)); }); });
double u_78179 = ((std::sin(num(({ double t184210 = (num(get(K2_78175, NM(502), SITE(116664))) * 0.12); add(Value(t184210), get(q2_78176, NM(495), SITE(116665))); }))) + 1.0) / 2.0); double a2_78180 = ((-9.0) + (5.6 * u_78179)); double b_78181 = ((u_78179 < 0.53) ? (0.3 + ((2.9 * u_78179) / 0.53)) : (3.2 + ((1.2 * (u_78179 - 0.53)) / 0.47)));
(void)({ const Value t184211 = P15_78178; ({ const Value t184212[] = {Value((a2_78180 - 0.7)), Value((b_78181 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t184211, NM(476), SITE(116666), t184212, uint32_t(5)); }); });
(void)({ const Value t184213 = P15_78178; ({ const Value t184214[] = {Value((a2_78180 - 0.6)), Value((b_78181 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t184213, NM(476), SITE(116667), t184214, uint32_t(6)); }); });
(void)({ const Value t184215 = P15_78178; ({ const Value t184216[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t184215, NM(476), SITE(116668), t184216, uint32_t(5)); }); });
for (Walk t184217(listed({Value(0.7), Value(2.5)})); t184217.next();) { Value e_78182 = t184217.now();
(void)({ const Value t184218 = P15_78178; ({ const Value t184219[] = {e_78182, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t184218, NM(349), SITE(116669), t184219, uint32_t(4)); }); });
}
{ double e_78183 = 0.0;
for (; (e_78183 < 3.0); (e_78183 = (e_78183 + 1.0))) {
{
(void)({ const Value t184221 = P15_78178; ({ const Value t184222[] = {Value((0.1 + (e_78183 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t184221, NM(570), SITE(116670), t184222, uint32_t(5)); }); });
(void)({ const Value t184223 = P15_78178; ({ const Value t184224[] = {Value((0.57 + (e_78183 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78183) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t184223, NM(564), SITE(116671), t184224, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t184225[] = {K2_78175}; call(G.out4_2789, undefined, t184225, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t184226[] = {K2_78175, q2_78176, Value(4.0), made(SHAPE(1907), {TX(1076), Value((-1.0)), TX(511), TX(12461)})}; call(G.one6_2792, undefined, t184226, uint32_t(4)); });
(void)({ const Value t184227[] = {K2_78175, q2_78176, Value(5.4), made(SHAPE(1908), {Value((-1.0)), TX(511), TX(12462), Value(2.0), TX(11760)}), Value(1.0)}; call(G.one6_2792, undefined, t184227, uint32_t(5)); });
(void)({ const Value t184228[] = {K2_78175, q2_78176, Value((-1.4)), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(2.0)}; call(G.one6_2792, undefined, t184228, uint32_t(5)); });
return undefined;
}
// planes 90514
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78864 = c[0]; Value i_78865 = c[1]; Value T6_78866 = c[2]; 
const Value t185826 = T6_78866; needObject(t185826); Value r4_78867 = get(t185826, NM(61), SITE(117573)); double n3_78868 = 6.0; Value white2_78869 = ({ const Value t185827 = T6_78866; ({ const Value t185828[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t185827, NM(559), SITE(117574), t185828, uint32_t(1)); }); });
(void)({ const double t185829 = 0.8; set(get(K2_78864, NM(186), SITE(117575)), NM(290), Value(t185829), SITE(117576)); t185829; });
{ double j_78870 = 0.0;
for (; (j_78870 < n3_78868); (j_78870 = (j_78870 + 1.0))) {
{
Value P15_78871 = ({ const Value t185831[] = {K2_78864, ({ Value t185835 = ({ Value t185833 = get(T6_78866, NM(477), SITE(117577)); add(t185833, Value(({ double t185832 = ((j_78870 - (n3_78868 / 2.0)) * 52.0); (t185832 * num(get(T6_78866, NM(302), SITE(117578)))); }))); }); add(t185835, Value((6.0 * num(({ const Value t185834[] = {Value(j_78870)}; call(r4_78867, undefined, t185834, uint32_t(1)); }))))); }), ({ Value t185837 = get(T6_78866, NM(8), SITE(117579)); add(t185837, Value(({ double t185836 = (double(i32(j_78870) & i32(1.0)) * 1.6); (t185836 * num(get(T6_78866, NM(302), SITE(117580)))); }))); }), Value(({ Value t185838 = get(T6_78866, NM(302), SITE(117581)); (num(t185838) * (truthy(double(i32(j_78870) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_78866, NM(49), SITE(117582))}; call(G.pen4_2825, undefined, t185831, uint32_t(5)); }); double big4_78872 = (less(({ const Value t185839[] = {Value((20.0 + j_78870))}; call(r4_78867, undefined, t185839, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t185840 = P15_78871; ({ const Value t185841[] = {listed({listed({f12882((-3.0), 0.0, big4_78872), f12882((-3.0), 2.2, big4_78872)}), listed({f12882(3.0, 0.0, big4_78872), f12882(3.0, 2.2, big4_78872)}), listed({f12882(14.0, 0.0, big4_78872), f12882(14.0, 2.2, big4_78872)})}), get(T6_78866, NM(49), SITE(117583)), Value(0.9)}; invoke(t185840, NM(210), SITE(117584), t185841, uint32_t(3)); }); });
(void)({ const Value t185842 = P15_78871; ({ const Value t185843[] = {listed({f12882((-19.0), 5.6, big4_78872), f12882((-24.0), 13.0, big4_78872), f12882((-20.4), 13.0, big4_78872), f12882((-14.0), 6.0, big4_78872)}), ({ const Value t185844 = T6_78866; ({ const Value t185845[] = {({ Value t185847 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t185847, double(i32((num(({ const Value t185846[] = {Value((30.0 + j_78870))}; call(r4_78867, undefined, t185846, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t185844, NM(559), SITE(117585), t185845, uint32_t(1)); }); })}; invoke(t185842, NM(562), SITE(117586), t185843, uint32_t(2)); }); });
(void)({ const Value t185848 = P15_78871; ({ const Value t185849[] = {listed({f12882((-21.0), 5.4, big4_78872), f12882((-15.0), 6.0, big4_78872), f12882(15.0, 6.0, big4_78872), f12882(18.4, 4.8, big4_78872), f12882(19.6, 3.6, big4_78872), f12882(17.0, 2.4, big4_78872), f12882((-9.0), 2.2, big4_78872)}), white2_78869}; invoke(t185848, NM(562), SITE(117587), t185849, uint32_t(2)); }); });
(void)({ const Value t185850 = P15_78871; ({ const Value t185851[] = {listed({f12882((-20.0), 5.2, big4_78872), f12882((-25.0), 6.2, big4_78872), f12882((-23.0), 6.4, big4_78872), f12882((-15.0), 5.4, big4_78872)}), white2_78869}; invoke(t185850, NM(562), SITE(117588), t185851, uint32_t(2)); }); });
(void)({ const Value t185852 = P15_78871; ({ const Value t185853[] = {listed({f12882(4.0, 3.0, big4_78872), f12882((-7.0), 2.4, big4_78872), f12882((-9.6), 2.5, big4_78872), f12882((-2.0), 3.2, big4_78872)}), ({ const Value t185854 = T6_78866; ({ const Value t185855[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t185854, NM(559), SITE(117589), t185855, uint32_t(1)); }); })}; invoke(t185852, NM(562), SITE(117590), t185853, uint32_t(2)); }); });
(void)({ const Value t185856 = P15_78871; ({ const Value t185857[] = {Value(((-1.4) * big4_78872)), Value((1.1 * big4_78872)), Value((3.4 * big4_78872)), Value((1.3 * big4_78872)), ({ const Value t185858 = T6_78866; ({ const Value t185859[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t185858, NM(559), SITE(117591), t185859, uint32_t(1)); }); })}; invoke(t185856, NM(476), SITE(117592), t185857, uint32_t(5)); }); });
if (less(get(T6_78866, NM(302), SITE(117593)), Value(0.8), 1)) {
{
(void)({ Value t185863 = get(K2_78864, NM(186), SITE(117595)); ({ const Value t185862 = ({ const Value t185860 = K2_78864; ({ const Value t185861[] = {G.BLACK9_2820, Value(0.34)}; invoke(t185860, NM(555), SITE(117594), t185861, uint32_t(2)); }); }); set(t185863, NM(27), t185862, SITE(117596)); t185862; }); });
{ double e_78876 = (-10.0);
for (; (e_78876 < 14.0); (void)(e_78876 = (e_78876 + 1.7))) {
(void)({ const Value t185865 = get(K2_78864, NM(186), SITE(117597)); ({ const Value t185866[] = {({ const Value t185867 = P15_78871; ({ const Value t185868[] = {Value((e_78876 * big4_78872))}; invoke(t185867, NM(477), SITE(117598), t185868, uint32_t(1)); }); }), ({ const Value t185869 = P15_78871; ({ const Value t185870[] = {Value((4.8 * big4_78872))}; invoke(t185869, NM(560), SITE(117599), t185870, uint32_t(1)); }); }), Value((0.8 * num(get(P15_78871, NM(302), SITE(117600))))), Value((0.7 * num(get(P15_78871, NM(302), SITE(117601)))))}; invoke(t185865, NM(46), SITE(117602), t185866, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// pinnacle 90743
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78991 = c[0]; Value i_78992 = c[1]; Value T6_78993 = c[2]; 
double w_78994 = (200.0 * num(get(T6_78993, NM(302), SITE(117915)))); double h4_78995 = (105.0 * num(get(T6_78993, NM(302), SITE(117916))));
(void)({ Value t186408 = get(T6_78993, NM(477), SITE(117917)); Value t186409 = add(get(T6_78993, NM(8), SITE(117918)), Value((h4_78995 * 0.22))); f2761(K2_78991, t186408, t186409, (w_78994 * 1.7), (h4_78995 * 1.25), made(SHAPE(1929), {get(i_78992, NM(492), SITE(117919)), Value((h4_78995 * 0.9)), (less(({ const Value t186404 = T6_78993; ({ const Value t186405[] = {Value(1.0)}; invoke(t186404, NM(61), SITE(117920), t186405, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2083) : TX(1995)), get(i_78992, NM(493), SITE(117921)), ({ const Value t186406[] = {K2_78991}; call(G.sunSide_1153, undefined, t186406, uint32_t(1)); }), Value((num(({ const Value t186407[] = {K2_78991}; call(G.dusk2_2854, undefined, t186407, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// dry2 93140
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value e_79791 = c[0]; 
return ({ const Value t188133 = ({ const Value t188132[] = {e_79791}; call(G.day5_2960, undefined, t188132, uint32_t(1)); }); !truthy(t188133) ? t188133 : Value(less(get(get(e_79791, NM(501), SITE(119036)), NM(489), SITE(119037)), Value(0.1), 0)); });
}
// shed 93452
Value w13126(const Call& c) { (void)c;     Value P15_79950 = c[0]; Value a2_79951 = c[1]; Value b_79952 = c[2]; Value w_79953 = c[3]; Value h4_79954 = c[4]; Value q2_79955 = c[5]; Value roof6_79956 = c[6]; Value t188374 = c[7]; if (t188374.undef()) t188374 = Value(false); Value open11_79957 = t188374; 
(void)({ const Value t188375 = P15_79950; ({ const Value t188376[] = {a2_79951, b_79952, w_79953, h4_79954, q2_79955}; invoke(t188375, NM(476), SITE(119185), t188376, uint32_t(5)); }); });
(void)({ const Value t188377 = P15_79950; ({ const Value t188378[] = {listed({listed({Value((num(a2_79951) - 0.8)), Value((num(add(b_79952, h4_79954)) - 0.1))}), listed({add(a2_79951, Value((num(w_79953) / 2.0))), ({ Value t188379 = add(b_79952, h4_79954); add(t188379, Value((num(w_79953) * 0.16))); })}), listed({add(add(a2_79951, w_79953), Value(0.8)), Value((num(add(b_79952, h4_79954)) - 0.1))})}), ({ const Value t188380 = P15_79950; ({ const Value t188381[] = {roof6_79956}; invoke(t188380, NM(565), SITE(119186), t188381, uint32_t(1)); }); })}; invoke(t188377, NM(562), SITE(119187), t188378, uint32_t(2)); }); });
if (truthy(open11_79957)) {
(void)({ const Value t188382 = P15_79950; ({ const Value t188383[] = {add(a2_79951, Value((num(w_79953) * 0.12))), b_79952, Value((num(w_79953) * 0.76)), Value((num(h4_79954) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t188382, NM(476), SITE(119188), t188383, uint32_t(5)); }); });
}
return undefined;
}
// hoodoos 93680
Value w13146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80099 = c[0]; Value i_80100 = c[1]; Value T6_80101 = c[2]; 
Value P15_80102 = ({ const Value t188793[] = {K2_80099, T6_80101}; call(G.kit3_2978, undefined, t188793, uint32_t(2)); }); Value s2_80103 = get(i_80100, NM(492), SITE(119405)); double n3_80104 = 11.0;
(void)({ const Value t188794 = P15_80102; ({ const Value t188795[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t188796 = K2_80099; ({ const Value t188797[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t188796, NM(584), SITE(119406), t188797, uint32_t(2)); }); })}; invoke(t188794, NM(562), SITE(119407), t188795, uint32_t(2)); }); });
Value l_80105 = ({ const Value t188800 = ({ const Value t188798 = global(NM(122), SITE(119408)); ({ const Value t188799[] = {made(SHAPE(6), {Value(n3_80104)}), Value(function(w13147, "", 2, {s2_80103}, 2))}; invoke(t188798, NM(123), SITE(119409), t188799, uint32_t(2)); }); }); ({ const Value t188801[] = {Value(function(w13148, "", 2, {}, 2))}; invoke(t188800, NM(78), SITE(119410), t188801, uint32_t(1)); }); });
for (Walk t188802(l_80105); t188802.next();) { const Value t188803 = listOf(t188802.now()); Value a2_80110 = element(t188803, 0.0); Value h4_80111 = element(t188803, 1.0); Value w_80112 = element(t188803, 2.0); Value e_80113 = element(t188803, 3.0);
{
Value L5_80114 = Value(array()); Value R6_80115 = Value(array()); double k_80116 = 6.0;
{ double q2_80117 = 0.0;
for (; (q2_80117 <= k_80116); (q2_80117 = (q2_80117 + 1.0))) {
{
double u_80118 = (q2_80117 / k_80116); double t_80119 = (num(w_80112) * ((0.62 - (0.26 * u_80118)) + (0.16 * std::sin(num(add(Value((q2_80117 * 2.3)), e_80113))))));
(void)({ const Value t188805 = L5_80114; ({ const Value t188806[] = {listed({Value((num(a2_80110) - t_80119)), Value((num(h4_80111) * u_80118))})}; invoke(t188805, NM(2), SITE(119411), t188806, uint32_t(1)); }); });
(void)({ const Value t188807 = R6_80115; ({ const Value t188808[] = {listed({add(a2_80110, Value(t_80119)), Value((num(h4_80111) * u_80118))})}; invoke(t188807, NM(2), SITE(119412), t188808, uint32_t(1)); }); });
}
} }
(void)({ const Value t188809[] = {K2_80099, P15_80102, ({ Arr* t188810 = array(2); spread(t188810, L5_80114); spread(t188810, ({ const Value t188811 = R6_80115; invoke(t188811, NM(59), SITE(119413), nullptr, uint32_t(0)); })); Value{t188810}; }), ({ Value t188812 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t188812, Jmod(num(e_80113), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t188809, uint32_t(6)); });
(void)({ const Value t188813 = P15_80102; ({ const Value t188814[] = {listed({listed({add(a2_80110, Value((num(w_80112) * 0.1))), Value(0.0)}), listed({add(a2_80110, Value((num(w_80112) * 0.1))), h4_80111}), listed({add(a2_80110, Value((num(w_80112) * 0.36))), h4_80111}), listed({add(a2_80110, Value((num(w_80112) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t188813, NM(215), SITE(119414), t188814, uint32_t(2)); }); });
(void)({ const Value t188815 = P15_80102; ({ const Value t188816[] = {listed({listed({Value((num(a2_80110) - (num(w_80112) * 0.7))), h4_80111}), listed({Value((num(a2_80110) - (num(w_80112) * 0.6))), add(h4_80111, Value((num(w_80112) * 0.5)))}), listed({a2_80110, add(h4_80111, Value((num(w_80112) * 0.74)))}), listed({add(a2_80110, Value((num(w_80112) * 0.66))), add(h4_80111, Value((num(w_80112) * 0.46)))}), listed({add(a2_80110, Value((num(w_80112) * 0.74))), h4_80111})}), ({ const Value t188817 = K2_80099; ({ const Value t188818[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t188817, NM(584), SITE(119415), t188818, uint32_t(2)); }); })}; invoke(t188815, NM(562), SITE(119416), t188816, uint32_t(2)); }); });
}
}
return undefined;
}
// function 93997
Value w13174(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80284 = c.fn->held_()[0];  Value __80292 = c[0]; Value e_80293 = c[1]; 
return listed({Value(((-32.0) + (num(e_80293) * 8.6))), ({ Value t189358 = listed({TX(139), TX(1735), TX(186), TX(138)}); element(t189358, double(i32(num(add(e_80293, get(i_80284, NM(492), SITE(119758))))) & i32(3.0))); }), ({ Value t189360 = G.PAINT_2988; element(t189360, Jmod(num(({ double t189359 = (num(e_80293) * 3.0); add(Value(t189359), get(i_80284, NM(492), SITE(119759))); })), 7.0)); }), Value((truthy(double(i32(num(e_80293)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 94211
Value w13194(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80406 = c.fn->held_()[0]; const Value T6_80408 = c.fn->held_()[1]; const Value i_80407 = c.fn->held_()[2];   
Value P15_80409 = ({ const Value t189719[] = {K2_80406, T6_80408}; call(G.kit3_2978, undefined, t189719, uint32_t(2)); }); Value log_80410 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t189720 = P15_80409; ({ const Value t189721[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80410, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t189720, NM(282), SITE(119995), t189721, uint32_t(9)); }); });
(void)({ const Value t189722 = P15_80409; ({ const Value t189723[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80410, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t189722, NM(568), SITE(119996), t189723, uint32_t(8)); }); });
(void)({ const Value t189724 = P15_80409; ({ const Value t189725[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t189726 = K2_80406; ({ const Value t189727[] = {({ const Value t189728 = K2_80406; ({ const Value t189729[] = {({ const Value t189730 = get(K2_80406, NM(207), SITE(119997)); ({ const Value t189731[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t189730, NM(193), SITE(119998), t189731, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t189732 = get(K2_80406, NM(207), SITE(119999)); ({ const Value t189733[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t189732, NM(220), SITE(120000), t189733, uint32_t(4)); }); }))))}; invoke(t189728, NM(556), SITE(120001), t189729, uint32_t(3)); }); })}; invoke(t189726, NM(555), SITE(120002), t189727, uint32_t(1)); }); })}; invoke(t189724, NM(562), SITE(120003), t189725, uint32_t(2)); }); });
(void)({ const Value t189734 = P15_80409; ({ const Value t189735[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80410, Value(1.4)}; invoke(t189734, NM(210), SITE(120004), t189735, uint32_t(3)); }); });
(void)({ const Value t189736 = P15_80409; ({ const Value t189737[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t189736, NM(476), SITE(120005), t189737, uint32_t(5)); }); });
(void)({ const Value t189738 = P15_80409; ({ const Value t189739[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80407, NM(492), SITE(120006))}; invoke(t189738, NM(569), SITE(120007), t189739, uint32_t(9)); }); });
(void)({ const Value t189740 = P15_80409; ({ const Value t189741[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t189740, NM(573), SITE(120008), t189741, uint32_t(7)); }); });
(void)({ const Value t189742 = P15_80409; ({ const Value t189743[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t189742, NM(210), SITE(120009), t189743, uint32_t(3)); }); });
for (Walk t189744(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t189744.next();) { const Value t189745 = listOf(t189744.now()); Value a2_80411 = element(t189745, 0.0); Value h4_80412 = element(t189745, 1.0);
(void)({ const Value t189746 = P15_80409; ({ const Value t189747[] = {a2_80411, Value((-1.0)), h4_80412, TX(537), Value(double(i32(num(a2_80411)) & i32(7.0)))}; invoke(t189746, NM(574), SITE(120010), t189747, uint32_t(5)); }); });
}
return undefined;
}
// chipmunk 95649
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81326 = c[0]; Value q2_81327 = c[1]; Value T6_81328 = c[2]; 
double u_81329 = Jmod((num(get(K2_81326, NM(502), SITE(121447))) * 0.3), 1.0); double a2_81330 = ((-2.0) + (4.0 * num(({ const Value t192078[] = {Value(u_81329), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192078, uint32_t(3)); }))));
Value P15_81331 = f477(K2_81326, T6_81328, undefined); double h4_81332 = (((u_81329 > 0.3) && (u_81329 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81326, NM(502), SITE(121448))) * 20.0)))) : 0.0); double up6_81333 = ((u_81329 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192079 = T6_81328; ({ const Value t192080[] = {({ Value t192081 = get(T6_81328, NM(7), SITE(121449)); add(t192081, Value((a2_81330 * num(get(T6_81328, NM(302), SITE(121450)))))); }), get(T6_81328, NM(8), SITE(121451)), Value(0.16)}; invoke(t192079, NM(239), SITE(121452), t192080, uint32_t(3)); }); });
(void)({ const Value t192082 = P15_81331; ({ const Value t192083[] = {Value(a2_81330), Value(function(w13355, "", 0, {P15_81331, Value(h4_81332), T6_81328, Value(up6_81333)}, 2))}; invoke(t192082, NM(224), SITE(121453), t192083, uint32_t(2)); }); });
return undefined;
}
// cropduster 95995
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81557 = c[0]; Value q2_81558 = c[1]; Value T6_81559 = c[2]; 
Value D11_81560 = ({ const Value t192628[] = {({ Value t192631 = get(K2_81557, NM(502), SITE(121780)); add(t192631, Value((num(({ const Value t192629 = T6_81559; ({ const Value t192630[] = {Value(1.0)}; invoke(t192629, NM(61), SITE(121781), t192630, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t192628, uint32_t(1)); }); Value z_81561 = ({ Value t192632 = get(q2_81558, NM(493), SITE(121782)); add(t192632, get(D11_81560, NM(442), SITE(121783))); }); Value x_81562 = ({ const Value t192633 = K2_81557; ({ const Value t192634[] = {({ Value t192635 = get(q2_81558, NM(103), SITE(121784)); add(t192635, get(D11_81560, NM(7), SITE(121785))); }), z_81561}; invoke(t192633, NM(592), SITE(121786), t192634, uint32_t(2)); }); }); Value y_81563 = ({ const Value t192636 = K2_81557; ({ const Value t192637[] = {({ Value t192639 = ({ const Value t192638[] = {K2_81557, get(q2_81558, NM(103), SITE(121787)), z_81561}; call(G.floorOf2_2976, undefined, t192638, uint32_t(3)); }); add(t192639, get(D11_81560, NM(145), SITE(121788))); }), z_81561}; invoke(t192636, NM(593), SITE(121789), t192637, uint32_t(2)); }); }); Value k_81564 = ({ const Value t192640[] = {get(D11_81560, NM(140), SITE(121790)), Value(0.3)}; call(G.broad_2974, undefined, t192640, uint32_t(2)); }); Value P15_81565 = ({ Value t192642 = ({ Obj* t192641 = object(3); copyInto(t192641, T6_81559); t192641->put(NM(7), Value(0.0)); t192641->put(NM(8), Value(0.0)); Value{t192641}; }); f477(K2_81557, t192642, made(SHAPE(272), {k_81564})); });
if ((less(x_81562, Value(({ Value t192643 = get(get(K2_81557, NM(476), SITE(121791)), NM(7), SITE(121792)); (num(t192643) - (60.0 * num(get(T6_81559, NM(302), SITE(121793))))); })), 0) || less(x_81562, ({ Value t192644 = get(K2_81557, NM(595), SITE(121794)); add(t192644, Value((60.0 * num(get(T6_81559, NM(302), SITE(121795)))))); }), 1))) {
return undefined;
}
(void)({ const Value t192645 = get(K2_81557, NM(186), SITE(121796)); invoke(t192645, NM(35), SITE(121797), nullptr, uint32_t(0)); });
(void)({ const Value t192646 = get(K2_81557, NM(186), SITE(121798)); ({ const Value t192647[] = {x_81562, y_81563}; invoke(t192646, NM(187), SITE(121799), t192647, uint32_t(2)); }); });
(void)({ const Value t192648 = get(K2_81557, NM(186), SITE(121800)); ({ const Value t192649[] = {Value(({ double t192650 = (less(k_81564, Value(0.0), 0) ? 1.0 : (-1.0)); (t192650 * num(get(D11_81560, NM(1228), SITE(121801)))); }))}; invoke(t192648, NM(279), SITE(121802), t192649, uint32_t(1)); }); });
if (less(get(D11_81560, NM(1288), SITE(121803)), Value(0.02), 1)) {
{ double e_81566 = 12.0;
for (; (e_81566 > 0.0); (e_81566 = (e_81566 - 1.0))) {
(void)({ Value t192660 = get(K2_81557, NM(186), SITE(121804)); Value t192661 = ({ const Value t192652 = P15_81565; ({ const Value t192653[] = {Value(((-4.0) - (e_81566 * 3.4)))}; invoke(t192652, NM(477), SITE(121805), t192653, uint32_t(1)); }); }); Value t192662 = ({ const Value t192654 = P15_81565; ({ const Value t192655[] = {Value(((-0.6) - (e_81566 * 0.06)))}; invoke(t192654, NM(560), SITE(121806), t192655, uint32_t(1)); }); }); double t192663 = ({ double t192656 = (1.0 + (e_81566 * 0.22)); (t192656 * num(get(P15_81565, NM(302), SITE(121807)))); }); Value t192664 = ({ const Value t192657 = K2_81557; ({ const Value t192658[] = {get(get(K2_81557, NM(207), SITE(121808)), NM(579), SITE(121809)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_81557, NM(207), SITE(121810)), NM(576), SITE(121811)))))}; invoke(t192657, NM(556), SITE(121812), t192658, uint32_t(3)); }); }); double t192665 = ({ double t192659 = (0.3 * num(get(D11_81560, NM(1288), SITE(121813)))); (t192659 * (1.0 - (e_81566 / 13.0))); }); f425(t192660, t192661, t192662, t192663, t192664, Value(t192665), Value(e_81566)); });
} }
}
(void)({ const Value t192666 = P15_81565; ({ const Value t192667[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192666, NM(562), SITE(121814), t192667, uint32_t(2)); }); });
(void)({ const Value t192668 = P15_81565; ({ const Value t192669[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192668, NM(562), SITE(121815), t192669, uint32_t(2)); }); });
(void)({ const Value t192670 = P15_81565; ({ const Value t192671[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192670, NM(562), SITE(121816), t192671, uint32_t(2)); }); });
(void)({ const Value t192672 = P15_81565; ({ const Value t192673[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t192672, NM(476), SITE(121817), t192673, uint32_t(5)); }); });
(void)({ const Value t192674 = P15_81565; ({ const Value t192675[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192674, NM(349), SITE(121818), t192675, uint32_t(4)); }); });
(void)({ const Value t192676 = P15_81565; ({ const Value t192677[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t192678 = K2_81557; ({ const Value t192679[] = {get(get(K2_81557, NM(207), SITE(121819)), NM(104), SITE(121820)), Value(0.35)}; invoke(t192678, NM(555), SITE(121821), t192679, uint32_t(2)); }); }), Value(false)}; invoke(t192676, NM(564), SITE(121822), t192677, uint32_t(6)); }); });
(void)({ const Value t192680 = get(K2_81557, NM(186), SITE(121823)); invoke(t192680, NM(40), SITE(121824), nullptr, uint32_t(0)); });
return undefined;
}
// on14 98132
Value f13623(Value q3_82681, Value c2_82673, Value e_82675) { 
(void)({ const Value t194856 = c2_82673; invoke(t194856, NM(119), SITE(123028), nullptr, uint32_t(0)); });
(void)({ const Value t194857 = e_82675; ({ const Value t194858[] = {Value(function(w13624, "", 2, {c2_82673}, 2))}; invoke(t194857, NM(21), SITE(123029), t194858, uint32_t(1)); }); });
(void)({ const Value t194859 = c2_82673; invoke(t194859, NM(277), SITE(123030), nullptr, uint32_t(0)); });
(void)({ const Value t194860 = q3_82681; set(c2_82673, NM(27), t194860, SITE(123031)); t194860; });
(void)({ const Value t194861 = c2_82673; invoke(t194861, NM(204), SITE(123032), nullptr, uint32_t(0)); });
return undefined;
}
// market 98970
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83246 = c[0]; Value i_83247 = c[1]; Value T6_83248 = c[2]; 
if (!truthy(({ const Value t196697[] = {K2_83246, i_83247, Value((-26.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196697, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83249 = ({ const Value t196698 = T6_83248; ({ const Value t196699[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t196698, NM(559), SITE(124266), t196699, uint32_t(1)); }); }); Value on14_83250 = ({ const Value t196700[] = {K2_83246, get(i_83247, NM(492), SITE(124267)), Value((-2.0))}; call(G.day10_3080, undefined, t196700, uint32_t(3)); }); Value nite_83251 = ({ const Value t196701[] = {K2_83246, get(i_83247, NM(492), SITE(124268))}; call(G.lamp4_3081, undefined, t196701, uint32_t(2)); });
for (Walk t196702(listed({Value((-23.0)), Value(24.0)})); t196702.next();) { Value a2_83252 = t196702.now();
(void)({ Value t196703 = add(get(i_83247, NM(103), SITE(124269)), a2_83252); Value t196704 = add(get(i_83247, NM(493), SITE(124270)), Value(1.0)); Value t196705 = add(get(i_83247, NM(492), SITE(124271)), a2_83252); f2979(K2_83246, TX(2176), t196703, t196704, Value(8.0), t196705, get(T6_83248, NM(559), SITE(124272)), undefined, undefined); });
}
{ Box* e_83253 = box(Value(0.0));
for (bool t196706 = false;; t196706 = true) { if (t196706) { e_83253 = box(e_83253->v); (e_83253->v = Value((num(e_83253->v) + 1.0)));
 } if (!less(e_83253->v, Value(7.0), 0)) break;
{
Value P15_83254 = ({ const Value t196707[] = {K2_83246, i_83247, T6_83248, Value(((-18.0) + (num(e_83253->v) * 5.6)))}; call(G.at9_3117, undefined, t196707, uint32_t(4)); }); double h4_83255 = (2.0 + (0.5 * num(({ const Value t196708 = T6_83248; ({ const Value t196709[] = {e_83253->v}; invoke(t196708, NM(61), SITE(124273), t196709, uint32_t(1)); }); })))); Value cl_83256 = ({ Value t196711 = G.STRONG_3088; element(t196711, Jmod(num(({ Value t196710 = get(i_83247, NM(492), SITE(124274)); add(t196710, Value((num(e_83253->v) * 4.0))); })), 9.0)); });
(void)({ const Value t196712 = P15_83254; ({ const Value t196713[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83255)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83255 + 0.2))})})}), wood5_83249, Value(Jmax(1.1, (0.08 * num(get(P15_83254, NM(302), SITE(124275))))))}; invoke(t196712, NM(210), SITE(124276), t196713, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83253->v)) & i32(1.0)))) {
{
Value l_83257 = listed({listed({Value((-2.6)), Value((h4_83255 - 0.1))}), listed({Value(0.0), Value((h4_83255 + 0.9))}), listed({Value(2.7), Value((h4_83255 + 0.1))})});
{ double q2_83258 = 6.0;
for (; (q2_83258 >= 0.0); (q2_83258 = (q2_83258 - 1.0))) {
(void)({ const Value t196715 = l_83257; ({ const Value t196716[] = {listed({Value(((-2.6) + (q2_83258 * 0.88))), Value(((h4_83255 - 0.3) + (truthy(double(i32(q2_83258) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t196715, NM(2), SITE(124277), t196716, uint32_t(1)); }); });
} }
(void)({ const Value t196717 = P15_83254; ({ const Value t196718[] = {l_83257, ({ const Value t196719 = T6_83248; ({ const Value t196720[] = {cl_83256}; invoke(t196719, NM(559), SITE(124278), t196720, uint32_t(1)); }); })}; invoke(t196717, NM(562), SITE(124279), t196718, uint32_t(2)); }); });
}
} else {
(void)({ const Value t196721 = P15_83254; ({ const Value t196722[] = {listed({listed({Value((-2.5)), Value((h4_83255 - 0.15))}), listed({Value((-2.3)), Value((h4_83255 + 0.15))}), listed({Value(2.4), Value((h4_83255 + 0.35))}), listed({Value(2.6), Value(h4_83255)})}), ({ const Value t196723 = T6_83248; ({ const Value t196724[] = {cl_83256}; invoke(t196723, NM(559), SITE(124280), t196724, uint32_t(1)); }); })}; invoke(t196721, NM(562), SITE(124281), t196722, uint32_t(2)); }); });
}
(void)({ const Value t196725[] = {K2_83246, on14_83250, Value(function(w13730, "", 0, {P15_83254, wood5_83249, T6_83248, Value(reinterpret_cast<uint64_t>(e_83253), 0)}, 2))}; call(G.show_3082, undefined, t196725, uint32_t(3)); });
if (less(nite_83251, Value(0.01), 1)) {
{
(void)({ const Value t196726 = P15_83254; ({ const Value t196727[] = {Value(0.0), Value((h4_83255 - 0.3)), Value(0.09), ({ const Value t196728 = K2_83246; ({ const Value t196729[] = {G.WARM13_3086, Value((0.95 * num(nite_83251)))}; invoke(t196728, NM(555), SITE(124282), t196729, uint32_t(2)); }); })}; invoke(t196726, NM(349), SITE(124283), t196727, uint32_t(4)); }); });
(void)({ const Value t196730[] = {K2_83246, ({ const Value t196731 = P15_83254; ({ const Value t196732[] = {Value(0.0)}; invoke(t196731, NM(477), SITE(124284), t196732, uint32_t(1)); }); }), ({ const Value t196733 = P15_83254; ({ const Value t196734[] = {Value((h4_83255 - 0.4))}; invoke(t196733, NM(560), SITE(124285), t196734, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83254, NM(302), SITE(124286))))), G.WARM13_3086, Value((0.4 * num(nite_83251)))}; call(G.glow2_2826, undefined, t196730, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t196735[] = {K2_83246, on14_83250, Value(function(w13731, "", 0, {K2_83246, i_83247}, 2))}; call(G.show_3082, undefined, t196735, uint32_t(3)); });
return undefined;
}
// q2 99198
Value f13746(double n3_83388, Value i_83377, Box* e_83380) { Globals& G = *now_; 
return ({ const Value t197163[] = {get(i_83377, NM(492), SITE(124574)), Value((870.0 + n3_83388)), e_83380->v}; call(G.hash_268, undefined, t197163, uint32_t(3)); });
}
// ohi 100836
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84160 = c[0]; 
double y02_84161 = (0.17 + (0.05 * num(({ const Value t199066[] = {s2_84160, Value(1.0)}; call(G.hash_268, undefined, t199066, uint32_t(2)); })))); Value C7_84162 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84163 = listed({({ const Value t199067[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84161 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3184, undefined, t199067, uint32_t(6)); })}); Value m3_84164 = Value(array());
(void)({ const Value t199068 = C7_84162; ({ const Value t199069[] = {Value(function(w13923, "", 2, {s2_84160, Value(y02_84161), bark2_84163, m3_84164}, 2))}; invoke(t199068, NM(21), SITE(125630), t199069, uint32_t(1)); }); });
Value g_84165 = ({ const Value t199070[] = {({ Arr* t199071 = array(2); spread(t199071, bark2_84163); spread(t199071, m3_84164); Value{t199071}; })}; call(G.many3_3183, undefined, t199070, uint32_t(1)); });
(void)({ const Value t199072 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84161)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84161 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84161 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84161 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84161)}), listed({Value(0.026), Value(0.0)})}); set(g_84165, NM(52), t199072, SITE(125631)); t199072; });
(void)({ const double t199073 = 13.0; set(g_84165, NM(56), Value(t199073), SITE(125632)); t199073; });
(void)({ const Value t199074 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84165, NM(57), t199074, SITE(125633)); t199074; });
return g_84165;
}
// function 104275
Value w14128(const Call& c) { (void)c;     Value a2_85666 = c[0]; 
return listed({a2_85666, Value(3.4)});
}
// at19 104448
Value f14146(double a2_85823, Value z_85824, Value K2_85797, Value X_85805, Value H7_85808) { 
return listed({({ const Value t203924 = K2_85797; ({ const Value t203925[] = {add(X_85805, Value(a2_85823)), z_85824}; invoke(t203924, NM(592), SITE(128742), t203925, uint32_t(2)); }); }), add(({ const Value t203926 = K2_85797; ({ const Value t203927[] = {H7_85808, z_85824}; invoke(t203926, NM(593), SITE(128743), t203927, uint32_t(2)); }); }), Value(1.0))});
}
// shade8 105027
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86197 = c[0]; Value a2_86198 = c[1]; 
return ({ const Value t204974 = K2_86197; ({ const Value t204975[] = {G.BLACK14_3287, a2_86198}; invoke(t204974, NM(555), SITE(129422), t204975, uint32_t(2)); }); });
}
// function 105052
Value w14201(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86236 = c.fn->held_()[0]; const Value high4_86235 = c.fn->held_()[1];  Value X_86237 = c[0]; Value z_86238 = c[1]; Value base11_86239 = c[2]; Value k_86240 = c[3]; Value sd_86241 = c[4]; 
Value shore6_86242 = ({ const Value t205022[] = {sd_86241, X_86237}; call(G.SHORE_3178, undefined, t205022, uint32_t(2)); }); Value n3_86243 = ({ const Value t205023[] = {sd_86241, k_86240, X_86237, z_86238}; call(G.roll2_3297, undefined, t205023, uint32_t(4)); });
if (less(z_86238, shore6_86242, 0)) {
return ({ Value t205028 = ({ const Value t205024[] = {Value((num(base11_86239) - 0.6)), ({ const Value t205025[] = {Value(Jmax(2.2, (num(base11_86239) - 3.4))), Value(0.9), ({ const Value t205026[] = {z_86238, Value(58.0), shore6_86242}; call(G.ease_267, undefined, t205026, uint32_t(3)); })}; call(G.mix3_265, undefined, t205025, uint32_t(3)); }), ({ const Value t205027[] = {z_86238, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205027, uint32_t(3)); })}; call(G.mix3_265, undefined, t205024, uint32_t(3)); }); add(t205028, Value((0.2 * num(n3_86243)))); });
}
double c2_86244 = (less(z_86238, far8_86236, 1) ? (num(({ const Value t205029[] = {sd_86241, add(k_86240, Value(200.0)), Value((num(X_86237) / ((num(z_86238) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205029, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86244 > 0.0) ? ({ double t205032 = ((1.0 - std::exp(((-c2_86244) * 3.0))) * num(add(high4_86235, Value(((num(z_86238) * num(high4_86235)) * 0.0003))))); (t205032 * ({ double t205031 = (0.55 + (0.5 * num(({ const Value t205030[] = {sd_86241, add(k_86240, Value(60.0)), Value((num(X_86237) / ((num(z_86238) * 0.1) + 300.0)))}; call(G.ridge4_3298, undefined, t205030, uint32_t(3)); })))); (t205031 + (0.3 * num(n3_86243))); })); }) : (-8.0)));
}
// grapepickers 106245
Value w14286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86845 = c[0]; Value q2_86846 = c[1]; Value T6_86847 = c[2]; 
Value f3_86848 = get(T6_86847, NM(204), SITE(130462));
{ double j_86850 = 0.0;
for (; (j_86850 < 4.0); (j_86850 = (j_86850 + 1.0))) {
(void)({ const Value t206843 = K2_86845; ({ const Value t206844[] = {Value(({ double t206845 = (num(get(q2_86846, NM(103), SITE(130463))) - 6.0); (t206845 + (j_86850 * 3.2)); })), ({ Value t206846 = get(q2_86846, NM(493), SITE(130464)); add(t206846, Value(double(i32(j_86850) & i32(1.0)))); }), ({ Obj* t206847 = object(5); copyInto(t206847, ({ const Value t206848 = K2_86845; ({ const Value t206849[] = {({ Value t206850 = get(q2_86846, NM(495), SITE(130465)); add(t206850, Value(j_86850)); })}; invoke(t206848, NM(631), SITE(130466), t206849, uint32_t(1)); }); })); t206847->put(NM(361), TX(1076)); t206847->put(NM(370), Value((truthy(double(i32(j_86850) & i32(1.0))) ? (-1.0) : 1.0))); t206847->put(NM(297), Value(1.0)); t206847->put(NM(469), ({ Value t206851 = listed({TX(13081), TX(13053), TX(13195)}); element(t206851, Jmod(j_86850, 3.0)); })); Value{t206847}; })}; invoke(t206843, NM(505), SITE(130467), t206844, uint32_t(3)); }); });
} }
Value P15_86849 = ({ const Value t206852[] = {K2_86845, get(T6_86847, NM(7), SITE(130468)), get(T6_86847, NM(8), SITE(130469)), get(T6_86847, NM(302), SITE(130470)), get(T6_86847, NM(190), SITE(130471))}; call(G.pen5_3174, undefined, t206852, uint32_t(5)); });
{ double e_86851 = 0.0;
for (; (e_86851 < 5.0); (e_86851 = (e_86851 + 1.0))) {
{
(void)({ const Value t206854 = P15_86849; ({ const Value t206855[] = {Value((4.6 + (Jmod(e_86851, 3.0) * 0.72))), Value((double(i32((e_86851 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t206856[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_86848, undefined, t206856, uint32_t(1)); })}; invoke(t206854, NM(476), SITE(130472), t206855, uint32_t(5)); }); });
(void)({ const Value t206857 = P15_86849; ({ const Value t206858[] = {({ const Value t206859[] = {Value(double(i32(num(({ Value t206860 = get(q2_86846, NM(495), SITE(130473)); add(t206860, Value(e_86851)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_86851, 3.0) * 0.72))), Value(((double(i32((e_86851 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t206859, uint32_t(7)); }), ({ const Value t206861[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_86848, undefined, t206861, uint32_t(1)); }), Value(false)}; invoke(t206857, NM(562), SITE(130474), t206858, uint32_t(3)); }); });
}
} }
(void)({ const Value t206862 = K2_86845; ({ const Value t206863[] = {made(SHAPE(520), {TX(180), add(get(q2_86846, NM(103), SITE(130475)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13196), Value(0.0), Value(1.0), Value(true)}), get(q2_86846, NM(493), SITE(130476)), Value(function(w14287, "", 1, {q2_86846, K2_86845}, 2))}; invoke(t206862, NM(1596), SITE(130477), t206863, uint32_t(3)); }); });
return undefined;
}
// function 106253
Value w14287(const Call& c) { (void)c;   const Value q2_86846 = c.fn->held_()[0]; const Value K2_86845 = c.fn->held_()[1];  Value X_86852 = c[0]; 
return (less(get(q2_86846, NM(493), SITE(130483)), Value(52.0), 0) ? ({ const Value t206864 = get(K2_86845, NM(500), SITE(130478)); ({ const Value t206865[] = {X_86852}; invoke(t206864, NM(42), SITE(130479), t206865, uint32_t(1)); }); }) : ({ const Value t206866 = get(K2_86845, NM(104), SITE(130480)); ({ const Value t206867[] = {X_86852, get(q2_86846, NM(493), SITE(130481))}; invoke(t206866, NM(81), SITE(130482), t206867, uint32_t(2)); }); }));
}
// function 106313
Value w14297(const Call& c) { (void)c;   const Value c2_86898 = c.fn->held_()[0]; const Value T6_86893 = c.fn->held_()[1]; const Value K2_86891 = c.fn->held_()[2]; const Value q2_86892 = c.fn->held_()[3];  const Value t206996 = listOf(c[0]); Value a2_86904 = element(t206996, 0.0); Value b_86905 = element(t206996, 1.0); Value k_86906 = element(t206996, 2.0); Value j_86907 = c[1]; 
(void)({ const Value t206997 = c2_86898; invoke(t206997, NM(35), SITE(130571), nullptr, uint32_t(0)); });
(void)({ const Value t206998 = c2_86898; ({ const Value t206999[] = {Value(0.0), Value(({ double t207000 = (-num(b_86905)); (t207000 * num(get(T6_86893, NM(302), SITE(130572)))); }))}; invoke(t206998, NM(187), SITE(130573), t206999, uint32_t(2)); }); });
(void)f14296(a2_86904, b_86905, k_86906, j_86907, K2_86891, q2_86892);
(void)({ const Value t207001 = c2_86898; invoke(t207001, NM(40), SITE(130574), nullptr, uint32_t(0)); });
return undefined;
}
// species 106948
Value w14353(const Call& c) { (void)c;     Value r4_87156 = c[0]; 
return (less(r4_87156, Value(0.3), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87156, Value(0.56), 0) ? listed({TX(13208), Value(2.6), Value(4.6)}) : (less(r4_87156, Value(0.74), 0) ? listed({TX(13079), Value(9.0), Value(16.0)}) : (less(r4_87156, Value(0.9), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// grill 107888
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87241 = c[0]; 
const Value t207644 = S44_87241; needObject(t207644); Value P15_87242 = get(t207644, NM(876), SITE(130931)); Value mat5_87243 = get(t207644, NM(559), SITE(130932)); Value K2_87244 = get(t207644, NM(1195), SITE(130933));
(void)({ const Value t207645[] = {S44_87241, Value(0.2), ({ const Value t207646 = S44_87241; ({ const Value t207647[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t207646, NM(1128), SITE(130934), t207647, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7668, undefined, t207645, uint32_t(4)); });
(void)({ const Value t207648[] = {S44_87241, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3361, undefined, t207648, uint32_t(4)); });
(void)({ const Value t207649 = P15_87242; ({ const Value t207650[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t207651[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87243, undefined, t207651, uint32_t(1)); })}; invoke(t207649, NM(476), SITE(130935), t207650, uint32_t(5)); }); });
(void)({ const Value t207652 = S44_87241; ({ const Value t207653[] = {Value(function(w14397, "", 0, {P15_87242, K2_87244, S44_87241, mat5_87243}, 2))}; invoke(t207652, NM(233), SITE(130936), t207653, uint32_t(1)); }); });
(void)f3049(S44_87241, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87241, NM(66), SITE(130937)), Value(0.03), 1)) {
(void)({ const Value t207654[] = {K2_87244, ({ const Value t207655 = P15_87242; ({ const Value t207656[] = {Value(0.0)}; invoke(t207655, NM(477), SITE(130938), t207656, uint32_t(1)); }); }), ({ const Value t207657 = P15_87242; ({ const Value t207658[] = {Value(1.3)}; invoke(t207657, NM(560), SITE(130939), t207658, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87241, NM(302), SITE(130940))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t207659 = (0.3 * num(get(S44_87241, NM(66), SITE(130941)))); (t207659 * num(get(S44_87241, NM(143), SITE(130942)))); }))}; call(G.glow3_3175, undefined, t207654, uint32_t(6)); });
}
(void)({ const Value t207660[] = {S44_87241, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3359, undefined, t207660, uint32_t(2)); });
(void)({ const Value t207661 = S44_87241; ({ const Value t207662[] = {Value(0.2), Value(2.0)}; invoke(t207661, NM(1664), SITE(130943), t207662, uint32_t(2)); }); });
return undefined;
}
// species 109051
Value w14498(const Call& c) { (void)c;     Value r4_87554 = c[0]; 
return (less(r4_87554, Value(0.5), 0) ? listed({TX(12606), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// speedway 110414
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88262 = c[0]; Value i_88263 = c[1]; Value T6_88264 = c[2]; 
const Value t210452 = T6_88264; needObject(t210452); Value r4_88265 = get(t210452, NM(61), SITE(132537)); const Value t210453 = K2_88262; needObject(t210453); Value c2_88266 = get(t210453, NM(186), SITE(132538)); Value css12_88267 = get(t210453, NM(555), SITE(132539)); Value L5_88268 = get(t210453, NM(207), SITE(132540)); Value time_88269 = get(t210453, NM(502), SITE(132541)); Value P15_88270 = ({ const Value t210454[] = {K2_88262, i_88263, T6_88264}; call(G.begin_3421, undefined, t210454, uint32_t(3)); }); Value q2_88271 = ({ const Value t210455 = T6_88264; ({ const Value t210456[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t210455, NM(559), SITE(132542), t210456, uint32_t(1)); }); });
(void)({ const Value t210457 = P15_88270; ({ const Value t210458[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88271}; invoke(t210457, NM(562), SITE(132543), t210458, uint32_t(2)); }); });
Value rows6_88272 = Value(array());
{ double e_88273 = 1.0;
for (; (e_88273 < 8.0); (e_88273 = (e_88273 + 1.0))) {
(void)({ const Value t210460 = rows6_88272; ({ const Value t210461[] = {listed({listed({Value(((-92.0) - (e_88273 * 0.5))), Value((e_88273 * 3.2))}), listed({Value((92.0 + (e_88273 * 0.5))), Value((e_88273 * 3.2))})})}; invoke(t210460, NM(2), SITE(132544), t210461, uint32_t(1)); }); });
} }
(void)({ const Value t210462 = P15_88270; ({ const Value t210463[] = {rows6_88272, ({ const Value t210464[] = {get(K2_88262, NM(49), SITE(132545)), Value(0.4)}; call(css12_88267, undefined, t210464, uint32_t(2)); }), Value(0.7)}; invoke(t210462, NM(210), SITE(132546), t210463, uint32_t(3)); }); });
if (less(get(P15_88270, NM(302), SITE(132547)), Value(0.4), 1)) {
{ double e_88274 = 0.0;
for (; (e_88274 < 130.0); (e_88274 = (e_88274 + 1.0))) {
{
(void)({ const Value t210469 = ({ const Value t210466 = T6_88264; ({ const Value t210467[] = {({ Value t210468 = G.SHADE_3417; element(t210468, Jmod(e_88274, 6.0)); })}; invoke(t210466, NM(559), SITE(132548), t210467, uint32_t(1)); }); }); set(c2_88266, NM(27), t210469, SITE(132549)); t210469; });
(void)({ const Value t210470 = c2_88266; ({ const Value t210471[] = {({ const Value t210472 = P15_88270; ({ const Value t210473[] = {Value(((-88.0) + (176.0 * num(({ const Value t210474[] = {Value(e_88274), Value(1.0)}; call(G.hash_268, undefined, t210474, uint32_t(2)); })))))}; invoke(t210472, NM(477), SITE(132550), t210473, uint32_t(1)); }); }), ({ const Value t210475 = P15_88270; ({ const Value t210476[] = {Value((2.0 + (21.0 * num(({ const Value t210477[] = {Value(e_88274), Value(2.0)}; call(G.hash_268, undefined, t210477, uint32_t(2)); })))))}; invoke(t210475, NM(560), SITE(132551), t210476, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t210470, NM(46), SITE(132552), t210471, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t210478 = P15_88270; ({ const Value t210479[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t210480 = T6_88264; ({ const Value t210481[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210480, NM(559), SITE(132553), t210481, uint32_t(1)); }); })}; invoke(t210478, NM(476), SITE(132554), t210479, uint32_t(5)); }); });
(void)({ const Value t210482 = P15_88270; ({ const Value t210483[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t210484[] = {K2_88262, ({ const Value t210485[] = {Value(1.0)}; call(r4_88265, undefined, t210485, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3173, undefined, t210484, uint32_t(3)); }), Value(false)}; invoke(t210482, NM(476), SITE(132555), t210483, uint32_t(6)); }); });
(void)({ const Value t210486 = P15_88270; ({ const Value t210487[] = {TX(13384), Value(0.0), Value(34.0), Value(5.0), ({ const Value t210488[] = {({ const Value t210489 = K2_88262; ({ const Value t210490[] = {({ const Value t210491 = L5_88268; ({ const Value t210492[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t210491, NM(193), SITE(132556), t210492, uint32_t(1)); }); }), get(L5_88268, NM(104), SITE(132557)), Value(0.05)}; invoke(t210489, NM(556), SITE(132558), t210490, uint32_t(3)); }); })}; call(css12_88267, undefined, t210488, uint32_t(1)); })}; invoke(t210486, NM(39), SITE(132559), t210487, uint32_t(5)); }); });
for (Walk t210493(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t210493.next();) { Value x_88275 = t210493.now();
{
(void)({ const Value t210494 = P15_88270; ({ const Value t210495[] = {listed({listed({listed({x_88275, Value(26.0)}), listed({x_88275, Value(48.0)})})}), ({ const Value t210496 = T6_88264; ({ const Value t210497[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210496, NM(559), SITE(132560), t210497, uint32_t(1)); }); }), Value(1.1)}; invoke(t210494, NM(210), SITE(132561), t210495, uint32_t(3)); }); });
(void)({ const Value t210498 = P15_88270; ({ const Value t210499[] = {Value((num(x_88275) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t210500 = T6_88264; ({ const Value t210501[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t210500, NM(559), SITE(132562), t210501, uint32_t(1)); }); })}; invoke(t210498, NM(476), SITE(132563), t210499, uint32_t(5)); }); });
if (less(get(L5_88268, NM(65), SITE(132564)), Value(0.02), 1)) {
{
(void)({ const Value t210502[] = {K2_88262, ({ const Value t210503 = P15_88270; ({ const Value t210504[] = {x_88275}; invoke(t210503, NM(477), SITE(132565), t210504, uint32_t(1)); }); }), ({ const Value t210505 = P15_88270; ({ const Value t210506[] = {Value(48.0)}; invoke(t210505, NM(560), SITE(132566), t210506, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88270, NM(302), SITE(132567)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88268, NM(65), SITE(132568)))))}; call(G.glow3_3175, undefined, t210502, uint32_t(6)); });
(void)({ const Value t210508 = ({ const Value t210507[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88268, NM(65), SITE(132569))}; call(css12_88267, undefined, t210507, uint32_t(2)); }); set(c2_88266, NM(27), t210508, SITE(132570)); t210508; });
(void)({ const Value t210509 = c2_88266; ({ const Value t210510[] = {({ const Value t210511 = P15_88270; ({ const Value t210512[] = {Value((num(x_88275) - 3.6))}; invoke(t210511, NM(477), SITE(132571), t210512, uint32_t(1)); }); }), ({ const Value t210513 = P15_88270; ({ const Value t210514[] = {Value(49.4)}; invoke(t210513, NM(560), SITE(132572), t210514, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88270, NM(302), SITE(132573))))), Value((1.8 * num(get(P15_88270, NM(302), SITE(132574)))))}; invoke(t210509, NM(46), SITE(132575), t210510, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t210515 = P15_88270; ({ const Value t210516[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t210517 = T6_88264; ({ const Value t210518[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210517, NM(559), SITE(132576), t210518, uint32_t(1)); }); })}; invoke(t210515, NM(476), SITE(132577), t210516, uint32_t(5)); }); });
{ double e_88276 = 0.0;
for (; (e_88276 < 7.0); (e_88276 = (e_88276 + 1.0))) {
{
double x_88277 = (Jmod(({ double t210525 = ({ double t210523 = ({ double t210521 = (num(time_88269) * (59.0 + (6.0 * num(({ const Value t210520[] = {Value(e_88276), Value(61.0)}; call(G.hash_268, undefined, t210520, uint32_t(2)); }))))); (t210521 + (e_88276 * 17.0)); }); (t210523 + (12.0 * num(({ const Value t210522[] = {Value(e_88276), Value(62.0)}; call(G.hash_268, undefined, t210522, uint32_t(2)); })))); }); (t210525 + (num(({ const Value t210524[] = {Value(3.0)}; call(r4_88265, undefined, t210524, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88277) < 108.0)) {
(void)({ const Value t210526 = P15_88270; ({ const Value t210527[] = {listed({listed({Value((x_88277 - 2.4)), Value(3.4)}), listed({Value((x_88277 - 2.0)), Value(4.3)}), listed({Value((x_88277 - 0.6)), Value(5.0)}), listed({Value((x_88277 + 0.9)), Value(4.9)}), listed({Value((x_88277 + 2.4)), Value(4.2)}), listed({Value((x_88277 + 2.6)), Value(3.4)})}), ({ const Value t210528 = T6_88264; ({ const Value t210529[] = {({ Value t210530 = G.SHADE_3417; element(t210530, Jmod(e_88276, 6.0)); })}; invoke(t210528, NM(559), SITE(132578), t210529, uint32_t(1)); }); }), Value(false)}; invoke(t210526, NM(562), SITE(132579), t210527, uint32_t(3)); }); });
}
}
} }
{ double e_88278 = 0.0;
for (; (e_88278 < 8.0); (e_88278 = (e_88278 + 1.0))) {
{
double x_88279 = ((-90.0) + (e_88278 * 25.6));
(void)({ const Value t210532 = P15_88270; ({ const Value t210533[] = {listed({listed({listed({Value(x_88279), Value(33.0)}), listed({Value(x_88279), Value(38.0)})})}), ({ const Value t210534[] = {get(K2_88262, NM(49), SITE(132580)), Value(0.5)}; call(css12_88267, undefined, t210534, uint32_t(2)); }), Value(0.7)}; invoke(t210532, NM(210), SITE(132581), t210533, uint32_t(3)); }); });
(void)({ const Value t210535 = P15_88270; ({ const Value t210536[] = {listed({listed({Value(x_88279), Value(38.0)}), listed({Value((x_88279 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t210537 = (num(time_88269) * 4.0); (t210537 + e_88278); })))))}), listed({Value(x_88279), Value(35.6)})}), ({ const Value t210538 = T6_88264; ({ const Value t210539[] = {({ Value t210540 = G.SHADE_3417; element(t210540, Jmod(e_88278, 6.0)); })}; invoke(t210538, NM(559), SITE(132582), t210539, uint32_t(1)); }); }), Value(false)}; invoke(t210535, NM(562), SITE(132583), t210536, uint32_t(3)); }); });
}
} }
return undefined;
}
// cabrio 110802
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88541 = c[0]; Value q2_88542 = c[1]; Value T6_88543 = c[2]; 
Value old3_88544 = ({ const Value t211242 = T6_88543; ({ const Value t211243[] = {Value(1.0)}; invoke(t211242, NM(61), SITE(133033), t211243, uint32_t(1)); }); });
(void)({ const Value t211244[] = {K2_88541, made(SHAPE(520), {(less(old3_88544, Value(0.4), 0) ? TX(265) : Value((less(old3_88544, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88542, NM(103), SITE(133034)), Value(1.0), Value(0.0), Value(5.0), ({ Value t211245 = G.COATS5_3426; element(t211245, double(i32(num(get(q2_88542, NM(495), SITE(133035)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88542, NM(493), SITE(133036))) - 0.6)), (less(get(q2_88542, NM(493), SITE(133039)), Value(52.0), 0) ? get(get(K2_88541, NM(500), SITE(133037)), NM(42), SITE(133038)) : Value(function(w14642, "", 1, {K2_88541, q2_88542}, 2)))}; call(G.park_3425, undefined, t211244, uint32_t(4)); });
if (less(({ const Value t211246 = T6_88543; ({ const Value t211247[] = {Value(2.0)}; invoke(t211246, NM(61), SITE(133040), t211247, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211248 = K2_88541; ({ const Value t211249[] = {Value((num(get(q2_88542, NM(103), SITE(133041))) - 3.0)), get(q2_88542, NM(493), SITE(133042)), ({ Obj* t211250 = object(3); copyInto(t211250, ({ const Value t211251 = K2_88541; ({ const Value t211252[] = {get(q2_88542, NM(495), SITE(133043))}; invoke(t211251, NM(631), SITE(133044), t211252, uint32_t(1)); }); })); t211250->put(NM(84), TX(1075)); t211250->put(NM(370), Value(1.0)); Value{t211250}; })}; invoke(t211248, NM(505), SITE(133045), t211249, uint32_t(3)); }); });
}
return undefined;
}
// tarpon 110830
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88561 = c[0]; Value q2_88562 = c[1]; Value T6_88563 = c[2]; 
double t_88564 = Jmod(num(({ double t211305 = (num(get(K2_88561, NM(502), SITE(133083))) * 0.16); add(Value(t211305), ({ const Value t211303 = T6_88563; ({ const Value t211304[] = {Value(1.0)}; invoke(t211303, NM(61), SITE(133084), t211304, uint32_t(1)); }); })); })), 1.0); double u_88565 = (t_88564 / 0.13);
if ((u_88565 > 1.0)) {
return undefined;
}
Value z_88566 = get(q2_88562, NM(493), SITE(133085)); double m3_88567 = ({ Value t211306 = get(K2_88561, NM(116), SITE(133086)); (num(t211306) / num(add(z_88566, get(K2_88561, NM(587), SITE(133087))))); }); const Value t211307 = K2_88561; needObject(t211307); Value c2_88568 = get(t211307, NM(186), SITE(133088)); Value x_88569 = ({ const Value t211308 = K2_88561; ({ const Value t211309[] = {add(get(q2_88562, NM(103), SITE(133089)), Value((u_88565 * 2.0))), z_88566}; invoke(t211308, NM(592), SITE(133090), t211309, uint32_t(2)); }); }); Value y_88570 = ({ const Value t211310 = K2_88561; ({ const Value t211311[] = {Value(0.0), z_88566}; invoke(t211310, NM(593), SITE(133091), t211311, uint32_t(2)); }); });
(void)({ const Value t211312 = c2_88568; invoke(t211312, NM(35), SITE(133092), nullptr, uint32_t(0)); });
(void)({ const Value t211313 = c2_88568; invoke(t211313, NM(119), SITE(133093), nullptr, uint32_t(0)); });
(void)({ const Value t211314 = c2_88568; ({ const Value t211315[] = {Value((num(x_88569) - 60.0)), Value((num(y_88570) - 90.0)), Value(120.0), Value(90.0)}; invoke(t211314, NM(120), SITE(133094), t211315, uint32_t(4)); }); });
(void)({ const Value t211316 = c2_88568; invoke(t211316, NM(121), SITE(133095), nullptr, uint32_t(0)); });
(void)({ const Value t211317 = c2_88568; ({ const Value t211318[] = {x_88569, Value((num(y_88570) - (((std::sin((M_PI * u_88565)) * 1.7) - 0.3) * m3_88567)))}; invoke(t211317, NM(187), SITE(133096), t211318, uint32_t(2)); }); });
(void)({ const Value t211319 = c2_88568; ({ const Value t211320[] = {Value(((-1.1) * std::cos((M_PI * u_88565))))}; invoke(t211319, NM(279), SITE(133097), t211320, uint32_t(1)); }); });
Value P15_88571 = ({ const Value t211321[] = {K2_88561, Value(0.0), Value(0.0), Value(m3_88567), get(T6_88563, NM(190), SITE(133098))}; call(G.pen5_3174, undefined, t211321, uint32_t(5)); });
(void)({ const Value t211322 = P15_88571; ({ const Value t211323[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t211324 = T6_88563; ({ const Value t211325[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t211324, NM(204), SITE(133099), t211325, uint32_t(1)); }); })}; invoke(t211322, NM(747), SITE(133100), t211323, uint32_t(2)); }); });
(void)({ const Value t211326 = c2_88568; invoke(t211326, NM(40), SITE(133101), nullptr, uint32_t(0)); });
(void)({ Value t211330 = get(K2_88561, NM(186), SITE(133105)); ({ const Value t211329 = ({ const Value t211327 = K2_88561; ({ const Value t211328[] = {G.WHITE17_3410, Value((0.5 * num(get(get(K2_88561, NM(207), SITE(133102)), NM(576), SITE(133103)))))}; invoke(t211327, NM(555), SITE(133104), t211328, uint32_t(2)); }); }); set(t211330, NM(27), t211329, SITE(133106)); t211329; }); });
(void)({ const Value t211331 = get(K2_88561, NM(186), SITE(133107)); ({ const Value t211332[] = {Value((num(x_88569) - m3_88567)), Value((num(y_88570) - 1.0)), Value((2.0 * m3_88567)), Value(1.4)}; invoke(t211331, NM(46), SITE(133108), t211332, uint32_t(4)); }); });
return undefined;
}
// function 111119
Value w14682(const Call& c) { (void)c;   const double k_88804 = num(c.fn->held_()[0]);  Value p_88808 = c[0]; 
return ({ const Value t212045 = p_88808; ({ const Value t212046[] = {Value(function(w14683, "", 1, {Value(k_88804)}, 2))}; invoke(t212045, NM(16), SITE(133590), t212046, uint32_t(1)); }); });
}
// function 114479
Value w14951(const Call& c) { (void)c;     Value e_90298 = c[0]; 
return Value(less(get(get(e_90298, NM(501), SITE(135958)), NM(489), SITE(135959)), Value(0.2), 0));
}
// chapter 115298
Value w15007(const Call& c) { (void)c;     Value w_90438 = c[0]; Value s2_90439 = c[1]; 
Value c2_90440 = ({ const Value t216555 = w_90438; ({ const Value t216556[] = {s2_90439}; invoke(t216555, NM(480), SITE(136150), t216556, uint32_t(1)); }); });
return c2_90440;
}
// busker 116363
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91133 = c[0]; 
Value k_91134 = (truthy(double(i32(num(get(E2_91133, NM(495), SITE(136841)))) & i32(1.0))) ? TX(1422) : TX(1200));
if (less(get(E2_91133, NM(1132), SITE(136842)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t217986 = E2_91133; ({ const Value t217987[] = {Value(1.0), Value(0.0), made(SHAPE(2153), {k_91134, (equal(k_91134, TX(1200)) ? TX(1200) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t217986, NM(425), SITE(136843), t217987, uint32_t(3)); }); });
(void)({ const Value t217988 = get(E2_91133, NM(876), SITE(136844)); ({ const Value t217989[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t217990 = E2_91133; ({ const Value t217991[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t217990, NM(178), SITE(136845), t217991, uint32_t(1)); }); }), Value(true)}; invoke(t217988, NM(476), SITE(136846), t217989, uint32_t(6)); }); });
for (Walk t217992(({ const Value t217994 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t217994, NM(71), SITE(136847), nullptr, uint32_t(0)); })); t217992.next();) { const Value t217993 = listOf(t217992.now()); Value i_91135 = element(t217993, 0.0); Value x_91136 = element(t217993, 1.0);
if (less(({ const Value t217995 = E2_91133; ({ const Value t217996[] = {add(Value(10.0), i_91135)}; invoke(t217995, NM(61), SITE(136848), t217996, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t217997 = E2_91133; ({ const Value t217998[] = {add(Value(2.0), i_91135), x_91136, ({ Obj* t217999 = object(3); t217999->put(NM(361), element(listed({TX(1428), TX(500), TX(499)}), i_91135)); t217999->put(NM(370), Value((-1.0))); copyInto(t217999, (equal(i_91135, Value(1.0)) ? made(SHAPE(594), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t217999}; })}; invoke(t217997, NM(425), SITE(136849), t217998, uint32_t(3)); }); });
}
}
(void)({ const Value t218000[] = {E2_91133, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3667, undefined, t218000, uint32_t(5)); });
return undefined;
}
// hallPlace 116729
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value w_91282 = c[0]; Value h4_91283 = c[1]; 
return ({ const Value t218326[] = {w_91282, add(TX(975), Value(Jround(num(get(h4_91283, NM(60), SITE(137082)))))), Value(function(w15181, "", 0, {h4_91283, w_91282}, 2))}; call(G.remember_3687, undefined, t218326, uint32_t(3)); });
}
// BENCH2 117147
Value w15205(const Call& c) { (void)c;     Value B14_91336 = c[0]; 
(void)({ const Value t218402 = B14_91336; ({ const Value t218403[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218402, NM(476), SITE(137149), t218403, uint32_t(5)); }); });
(void)({ const Value t218404 = B14_91336; ({ const Value t218405[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218404, NM(476), SITE(137150), t218405, uint32_t(5)); }); });
(void)({ const Value t218406 = B14_91336; ({ const Value t218407[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218406, NM(49), SITE(137151), t218407, uint32_t(3)); }); });
(void)({ const Value t218408 = B14_91336; ({ const Value t218409[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218408, NM(49), SITE(137152), t218409, uint32_t(3)); }); });
return undefined;
}
// lamp6 118636
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91441 = c[0]; Value x_91442 = c[1]; Value y_91443 = c[2]; Value r4_91444 = c[3]; Value col_91445 = c[4]; Value a2_91446 = c[5]; 
if (less(a2_91446, Value(0.004), 0)) {
return undefined;
}
Value g_91447 = ({ const Value t218584 = c2_91441; ({ const Value t218585[] = {x_91442, y_91443, Value(0.0), x_91442, y_91443, r4_91444}; invoke(t218584, NM(44), SITE(137298), t218585, uint32_t(6)); }); });
(void)({ const Value t218586 = g_91447; ({ const Value t218587[] = {Value(0.0), ({ const Value t218588[] = {col_91445, a2_91446}; call(G.css2_2554, undefined, t218588, uint32_t(2)); })}; invoke(t218586, NM(45), SITE(137299), t218587, uint32_t(2)); }); });
(void)({ const Value t218589 = g_91447; ({ const Value t218590[] = {Value(0.35), ({ const Value t218591[] = {col_91445, Value((num(a2_91446) * 0.32))}; call(G.css2_2554, undefined, t218591, uint32_t(2)); })}; invoke(t218589, NM(45), SITE(137300), t218590, uint32_t(2)); }); });
(void)({ const Value t218592 = g_91447; ({ const Value t218593[] = {Value(1.0), ({ const Value t218594[] = {col_91445, Value(0.0)}; call(G.css2_2554, undefined, t218594, uint32_t(2)); })}; invoke(t218592, NM(45), SITE(137301), t218593, uint32_t(2)); }); });
(void)({ const Value t218595 = g_91447; set(c2_91441, NM(27), t218595, SITE(137302)); t218595; });
(void)({ const Value t218596 = c2_91441; ({ const Value t218597[] = {Value((num(x_91442) - num(r4_91444))), Value((num(y_91443) - num(r4_91444))), Value((2.0 * num(r4_91444))), Value((2.0 * num(r4_91444)))}; invoke(t218596, NM(46), SITE(137303), t218597, uint32_t(4)); }); });
return undefined;
}
// glowAt 120282
Value w15359(const Call& c) { (void)c;     Value K2_92055 = c[0]; Value X_92056 = c[1]; Value Y_92057 = c[2]; Value r4_92058 = c[3]; Value q2_92059 = c[4]; Value a2_92060 = c[5]; 
const Value t220385 = K2_92055; needObject(t220385); Value c2_92061 = get(t220385, NM(186), SITE(138281)); Value g_92062 = ({ const Value t220386 = c2_92061; ({ const Value t220387[] = {X_92056, Y_92057, Value(0.0), X_92056, Y_92057, r4_92058}; invoke(t220386, NM(44), SITE(138282), t220387, uint32_t(6)); }); });
(void)({ const Value t220388 = g_92062; ({ const Value t220389[] = {Value(0.0), ({ const Value t220390 = K2_92055; ({ const Value t220391[] = {q2_92059, a2_92060}; invoke(t220390, NM(555), SITE(138283), t220391, uint32_t(2)); }); })}; invoke(t220388, NM(45), SITE(138284), t220389, uint32_t(2)); }); });
(void)({ const Value t220392 = g_92062; ({ const Value t220393[] = {Value(1.0), ({ const Value t220394 = K2_92055; ({ const Value t220395[] = {q2_92059, Value(0.0)}; invoke(t220394, NM(555), SITE(138285), t220395, uint32_t(2)); }); })}; invoke(t220392, NM(45), SITE(138286), t220393, uint32_t(2)); }); });
(void)({ const Value t220396 = g_92062; set(c2_92061, NM(27), t220396, SITE(138287)); t220396; });
(void)({ const Value t220397 = c2_92061; ({ const Value t220398[] = {Value((num(X_92056) - num(r4_92058))), Value((num(Y_92057) - num(r4_92058))), Value((2.0 * num(r4_92058))), Value((2.0 * num(r4_92058)))}; invoke(t220397, NM(46), SITE(138288), t220398, uint32_t(4)); }); });
return undefined;
}
// deepdish 120849
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92176 = c[0]; Value i_92177 = c[1]; Value T6_92178 = c[2]; 
Value P15_92179 = ({ const Value t220586[] = {K2_92176, i_92177, T6_92178}; call(G.begin2_3838, undefined, t220586, uint32_t(3)); }); Value mat5_92180 = ({ const Value t220587[] = {K2_92176, T6_92178}; call(G.matOf_3855, undefined, t220587, uint32_t(2)); }); double R6_92181 = 95.0; const Value t220588 = K2_92176; needObject(t220588); Value c2_92182 = get(t220588, NM(186), SITE(138431)); Value L5_92183 = get(t220588, NM(207), SITE(138432));
(void)({ const Value t220589 = c2_92182; invoke(t220589, NM(119), SITE(138433), nullptr, uint32_t(0)); });
(void)({ const Value t220590 = c2_92182; ({ const Value t220591[] = {({ const Value t220592 = P15_92179; ({ const Value t220593[] = {Value(0.0)}; invoke(t220592, NM(477), SITE(138434), t220593, uint32_t(1)); }); }), ({ const Value t220594 = P15_92179; ({ const Value t220595[] = {Value(6.0)}; invoke(t220594, NM(560), SITE(138435), t220595, uint32_t(1)); }); }), Value(((R6_92181 * 1.12) * num(get(P15_92179, NM(302), SITE(138436))))), Value((14.0 * num(get(P15_92179, NM(302), SITE(138437))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220590, NM(324), SITE(138438), t220591, uint32_t(7)); }); });
(void)({ const Value t220597 = ({ const Value t220596[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92180, undefined, t220596, uint32_t(1)); }); set(c2_92182, NM(27), t220597, SITE(138439)); t220597; });
(void)({ const Value t220598 = c2_92182; invoke(t220598, NM(204), SITE(138440), nullptr, uint32_t(0)); });
(void)({ const Value t220599 = c2_92182; invoke(t220599, NM(291), SITE(138441), nullptr, uint32_t(0)); });
(void)({ const Value t220600 = c2_92182; invoke(t220600, NM(119), SITE(138442), nullptr, uint32_t(0)); });
(void)({ const Value t220601 = c2_92182; ({ const Value t220602[] = {({ const Value t220603 = P15_92179; ({ const Value t220604[] = {Value(0.0)}; invoke(t220603, NM(477), SITE(138443), t220604, uint32_t(1)); }); }), ({ const Value t220605 = P15_92179; ({ const Value t220606[] = {Value(7.0)}; invoke(t220605, NM(560), SITE(138444), t220606, uint32_t(1)); }); }), Value((R6_92181 * num(get(P15_92179, NM(302), SITE(138445))))), Value((10.5 * num(get(P15_92179, NM(302), SITE(138446))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220601, NM(324), SITE(138447), t220602, uint32_t(7)); }); });
(void)({ const Value t220608 = ({ const Value t220607[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92180, undefined, t220607, uint32_t(1)); }); set(c2_92182, NM(27), t220608, SITE(138448)); t220608; });
(void)({ const Value t220609 = c2_92182; invoke(t220609, NM(204), SITE(138449), nullptr, uint32_t(0)); });
(void)({ const Value t220610 = c2_92182; invoke(t220610, NM(291), SITE(138450), nullptr, uint32_t(0)); });
(void)({ const Value t220611 = c2_92182; invoke(t220611, NM(35), SITE(138451), nullptr, uint32_t(0)); });
(void)({ const Value t220612 = c2_92182; invoke(t220612, NM(121), SITE(138452), nullptr, uint32_t(0)); });
(void)({ const Value t220613 = c2_92182; const Value t220615 = get(t220613, NM(30), SITE(138453)); const double t220616 = (num(t220615) * 0.5); set(t220613, NM(30), Value(t220616), SITE(138454)); t220616; });
{ double e_92184 = 1.0;
for (; (e_92184 < 6.0); (e_92184 = (e_92184 + 1.0))) {
{
(void)({ const Value t220618 = c2_92182; invoke(t220618, NM(119), SITE(138455), nullptr, uint32_t(0)); });
(void)({ const Value t220619 = c2_92182; ({ const Value t220620[] = {({ const Value t220621 = P15_92179; ({ const Value t220622[] = {Value(0.0)}; invoke(t220621, NM(477), SITE(138456), t220622, uint32_t(1)); }); }), ({ const Value t220623 = P15_92179; ({ const Value t220624[] = {Value((7.0 - (e_92184 * 1.1)))}; invoke(t220623, NM(560), SITE(138457), t220624, uint32_t(1)); }); }), Value(({ double t220625 = (R6_92181 * num(get(P15_92179, NM(302), SITE(138458)))); (t220625 * (1.0 - (e_92184 * 0.17))); })), Value(({ double t220626 = (10.5 * num(get(P15_92179, NM(302), SITE(138459)))); (t220626 * (1.0 - (e_92184 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220619, NM(324), SITE(138460), t220620, uint32_t(7)); }); });
(void)({ const Value t220627 = c2_92182; invoke(t220627, NM(291), SITE(138461), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t220628 = P15_92179; ({ const Value t220629[] = {({ const Value t220630 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t220631[] = {Value(function(w15392, "", 1, {Value(R6_92181)}, 2))}; invoke(t220630, NM(16), SITE(138462), t220631, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t220628, NM(210), SITE(138463), t220629, uint32_t(3)); }); });
(void)({ const Value t220632 = c2_92182; invoke(t220632, NM(40), SITE(138464), nullptr, uint32_t(0)); });
for (Walk t220633(listed({Value(((-R6_92181) * 1.1)), Value((R6_92181 * 1.1)), Value(14.0)})); t220633.next();) { Value x_92186 = t220633.now();
(void)({ const Value t220634 = P15_92179; ({ const Value t220635[] = {f3723(P15_92179, x_92186, 3.0, 1.2, Value((equal(x_92186, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t220634, NM(210), SITE(138465), t220635, uint32_t(3)); }); });
}
(void)({ const Value t220636 = P15_92179; ({ const Value t220637[] = {listed({listed({listed({Value(((-R6_92181) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92181 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t220636, NM(210), SITE(138466), t220637, uint32_t(3)); }); });
(void)({ const Value t220638 = P15_92179; ({ const Value t220639[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t220640[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92180, undefined, t220640, uint32_t(1)); })}; invoke(t220638, NM(562), SITE(138467), t220639, uint32_t(2)); }); });
for (Walk t220641(listed({Value(((-R6_92181) * 1.1)), Value(14.0), Value((R6_92181 * 1.1))})); t220641.next();) { Value x_92187 = t220641.now();
(void)({ const Value t220642[] = {K2_92176, P15_92179, x_92187, Value((equal(x_92187, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92187}; call(G.blinker_3856, undefined, t220642, uint32_t(7)); });
}
(void)({ L5_92183; undefined; });
return undefined;
}
// rocketgarden 121076
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92346 = c[0]; Value i_92347 = c[1]; Value T6_92348 = c[2]; 
Value P15_92349 = ({ const Value t221070[] = {K2_92346, i_92347, T6_92348}; call(G.begin2_3838, undefined, t221070, uint32_t(3)); }); Value mat5_92350 = ({ const Value t221071[] = {K2_92346, T6_92348}; call(G.matOf_3855, undefined, t221071, uint32_t(2)); });
(void)({ const Value t221072 = P15_92349; ({ const Value t221073[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221074[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92350, undefined, t221074, uint32_t(1)); })}; invoke(t221072, NM(476), SITE(138695), t221073, uint32_t(5)); }); });
for (Walk t221075(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221075.next();) { const Value t221076 = listOf(t221075.now()); Value x_92351 = element(t221076, 0.0); Value h4_92352 = element(t221076, 1.0); Value b_92353 = element(t221076, 2.0); Value f3_92354 = element(t221076, 3.0);
{
(void)f3725(K2_92346, P15_92349, x_92351, h4_92352, mat5_92350, made(SHAPE(2197), {b_92353, f3_92354}));
(void)({ const Value t221077[] = {K2_92346, P15_92349, x_92351, add(h4_92352, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92351}; call(G.blinker_3856, undefined, t221077, uint32_t(7)); });
}
}
(void)({ const Value t221078 = P15_92349; ({ const Value t221079[] = {f3723(P15_92349, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221078, NM(210), SITE(138696), t221079, uint32_t(3)); }); });
(void)({ const Value t221080 = P15_92349; ({ const Value t221081[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221080, NM(210), SITE(138697), t221081, uint32_t(3)); }); });
if (less(get(get(K2_92346, NM(207), SITE(138698)), NM(65), SITE(138699)), Value(0.02), 1)) {
for (Walk t221082(listed({Value((-30.0)), Value(30.0)})); t221082.next();) { Value x_92355 = t221082.now();
(void)({ const Value t221083[] = {K2_92346, ({ const Value t221084 = P15_92349; ({ const Value t221085[] = {x_92355}; invoke(t221084, NM(477), SITE(138700), t221085, uint32_t(1)); }); }), ({ const Value t221086 = P15_92349; ({ const Value t221087[] = {Value(6.0)}; invoke(t221086, NM(560), SITE(138701), t221087, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92349, NM(302), SITE(138702))))), G.WARM24_3827, Value((0.4 * num(get(get(K2_92346, NM(207), SITE(138703)), NM(65), SITE(138704)))))}; call(G.glow3_3175, undefined, t221083, uint32_t(6)); });
}
}
return undefined;
}
// footprints 121197
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92425 = c[0]; Value q2_92426 = c[1]; Value T6_92427 = c[2]; 
const Value t221272 = K2_92425; needObject(t221272); Value c2_92428 = get(t221272, NM(186), SITE(138836)); Value ink2_92429 = ({ const Value t221273 = K2_92425; ({ const Value t221274[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92425, NM(207), SITE(138837)), NM(576), SITE(138838))))))}; invoke(t221273, NM(555), SITE(138839), t221274, uint32_t(2)); }); }); Value rim4_92430 = ({ const Value t221275 = K2_92425; ({ const Value t221276[] = {G.WHITE24_3828, Value((0.1 + (0.1 * num(get(get(K2_92425, NM(207), SITE(138840)), NM(576), SITE(138841))))))}; invoke(t221275, NM(555), SITE(138842), t221276, uint32_t(2)); }); });
{ double e_92431 = 0.0;
for (; (e_92431 < 17.0); (e_92431 = (e_92431 + 1.0))) {
{
double X_92432 = ({ double t221279 = ({ double t221278 = (num(get(q2_92426, NM(103), SITE(138843))) - 8.0); (t221278 + (e_92431 * 1.12)); }); (t221279 + (truthy(double(i32(e_92431) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92433 = ({ Value t221281 = ({ Value t221280 = get(q2_92426, NM(493), SITE(138844)); add(t221280, Value((truthy(double(i32(e_92431) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t221281, Value((0.12 * std::sin((e_92431 * 0.7))))); }); Value y_92434 = ({ const Value t221282 = K2_92425; ({ const Value t221283[] = {({ const Value t221284 = get(K2_92425, NM(500), SITE(138845)); ({ const Value t221285[] = {Value(X_92432)}; invoke(t221284, NM(42), SITE(138846), t221285, uint32_t(1)); }); }), z_92433}; invoke(t221282, NM(593), SITE(138847), t221283, uint32_t(2)); }); }); double m3_92435 = ({ Value t221286 = get(K2_92425, NM(116), SITE(138848)); (num(t221286) / num(add(z_92433, get(K2_92425, NM(587), SITE(138849))))); }); Value x_92436 = ({ const Value t221287 = K2_92425; ({ const Value t221288[] = {Value(X_92432), z_92433}; invoke(t221287, NM(592), SITE(138850), t221288, uint32_t(2)); }); }); double L5_92437 = (0.36 * m3_92435); double h4_92438 = Jmax(1.0, ((0.15 * m3_92435) * 0.42));
(void)({ const Value t221289 = rim4_92430; set(c2_92428, NM(27), t221289, SITE(138851)); t221289; });
(void)({ const Value t221290 = c2_92428; invoke(t221290, NM(119), SITE(138852), nullptr, uint32_t(0)); });
(void)({ const Value t221291 = c2_92428; ({ const Value t221292[] = {x_92436, add(y_92434, Value((h4_92438 * 0.28))), Value((L5_92437 * 0.54)), Value((h4_92438 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221291, NM(324), SITE(138853), t221292, uint32_t(7)); }); });
(void)({ const Value t221293 = c2_92428; invoke(t221293, NM(204), SITE(138854), nullptr, uint32_t(0)); });
(void)({ const Value t221294 = ink2_92429; set(c2_92428, NM(27), t221294, SITE(138855)); t221294; });
(void)({ const Value t221295 = c2_92428; invoke(t221295, NM(119), SITE(138856), nullptr, uint32_t(0)); });
(void)({ const Value t221296 = c2_92428; ({ const Value t221297[] = {add(x_92436, Value((L5_92437 * 0.14))), y_92434, Value((L5_92437 * 0.36)), Value((h4_92438 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221296, NM(324), SITE(138857), t221297, uint32_t(7)); }); });
(void)({ const Value t221298 = c2_92428; invoke(t221298, NM(204), SITE(138858), nullptr, uint32_t(0)); });
(void)({ const Value t221299 = c2_92428; invoke(t221299, NM(119), SITE(138859), nullptr, uint32_t(0)); });
(void)({ const Value t221300 = c2_92428; ({ const Value t221301[] = {Value((num(x_92436) - (L5_92437 * 0.32))), y_92434, Value((L5_92437 * 0.18)), Value((h4_92438 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221300, NM(324), SITE(138860), t221301, uint32_t(7)); }); });
(void)({ const Value t221302 = c2_92428; invoke(t221302, NM(204), SITE(138861), nullptr, uint32_t(0)); });
if ((L5_92437 > 13.0)) {
{
(void)({ const Value t221303 = rim4_92430; set(c2_92428, NM(289), t221303, SITE(138862)); t221303; });
(void)({ const double t221304 = Jmax(0.6, (L5_92437 * 0.03)); set(c2_92428, NM(290), Value(t221304), SITE(138863)); t221304; });
(void)({ const Value t221305 = c2_92428; invoke(t221305, NM(119), SITE(138864), nullptr, uint32_t(0)); });
{ double r4_92439 = (-1.0);
for (; (r4_92439 < 4.0); (r4_92439 = (r4_92439 + 1.0))) {
{
Value u_92440 = add(x_92436, Value((L5_92437 * (0.02 + (r4_92439 * 0.1)))));
(void)({ const Value t221307 = c2_92428; ({ const Value t221308[] = {u_92440, Value((num(y_92434) - (h4_92438 * 0.34)))}; invoke(t221307, NM(326), SITE(138865), t221308, uint32_t(2)); }); });
(void)({ const Value t221309 = c2_92428; ({ const Value t221310[] = {u_92440, add(y_92434, Value((h4_92438 * 0.34)))}; invoke(t221309, NM(276), SITE(138866), t221310, uint32_t(2)); }); });
}
} }
(void)({ const Value t221311 = c2_92428; invoke(t221311, NM(291), SITE(138867), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t221312 = q2_92426; ({ const Value t221313[] = {Value(1.0)}; invoke(t221312, NM(61), SITE(138868), t221313, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t221314[] = {K2_92425, add(get(q2_92426, NM(103), SITE(138869)), Value(12.0)), get(q2_92426, NM(493), SITE(138870)), made(SHAPE(1579), {Value(1.0), (less(({ const Value t221315 = q2_92426; ({ const Value t221316[] = {Value(2.0)}; invoke(t221315, NM(61), SITE(138871), t221316, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1413) : ({ 0.0; undefined; }))})}; call(G.who_3848, undefined, t221314, uint32_t(4)); });
}
(void)({ T6_92427; undefined; });
return undefined;
}
// pleasureship 125281
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93813 = c[0]; Value i_93814 = c[1]; Value T6_93815 = c[2]; 
const Value t224081 = listOf(({ const Value t224077[] = {({ Value t224080 = get(K2_93813, NM(502), SITE(140225)); add(t224080, Value((300.0 * num(({ const Value t224078 = T6_93815; ({ const Value t224079[] = {Value(1.0)}; invoke(t224078, NM(61), SITE(140226), t224079, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2972, undefined, t224077, uint32_t(4)); })); Value u_93816 = element(t224081, 0.0); Value off3_93817 = element(t224081, 1.0); Value h4_93818 = element(t224081, 2.0); Value z_93819 = add(get(i_93814, NM(493), SITE(140227)), off3_93817); Value P15_93820 = ({ const Value t224082[] = {K2_93813, ({ const Value t224083 = K2_93813; ({ const Value t224084[] = {add(get(i_93814, NM(103), SITE(140228)), u_93816), z_93819}; invoke(t224083, NM(592), SITE(140229), t224084, uint32_t(2)); }); }), ({ const Value t224085 = K2_93813; ({ const Value t224086[] = {Value(0.0), z_93819}; invoke(t224085, NM(593), SITE(140230), t224086, uint32_t(2)); }); }), Value(({ Value t224087 = get(K2_93813, NM(116), SITE(140231)); (num(t224087) / num(add(z_93819, get(K2_93813, NM(587), SITE(140232))))); })), get(T6_93815, NM(49), SITE(140233)), ({ const Value t224088[] = {h4_93818, Value(0.26)}; call(G.broad_2974, undefined, t224088, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224082, uint32_t(6)); }); Value q2_93821 = get(T6_93815, NM(559), SITE(140234));
(void)({ const Value t224089 = P15_93820; ({ const Value t224090[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224091[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_93821, undefined, t224091, uint32_t(1)); })}; invoke(t224089, NM(562), SITE(140235), t224090, uint32_t(2)); }); });
(void)({ const Value t224092 = P15_93820; ({ const Value t224093[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224094[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_93821, undefined, t224094, uint32_t(1)); })}; invoke(t224092, NM(562), SITE(140236), t224093, uint32_t(2)); }); });
(void)({ const Value t224095 = P15_93820; ({ const Value t224096[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t224097[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93821, undefined, t224097, uint32_t(1)); })}; invoke(t224095, NM(476), SITE(140237), t224096, uint32_t(5)); }); });
(void)({ const Value t224098 = P15_93820; ({ const Value t224099[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t224100[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93821, undefined, t224100, uint32_t(1)); })}; invoke(t224098, NM(476), SITE(140238), t224099, uint32_t(5)); }); });
(void)({ const Value t224101[] = {K2_93813, P15_93820, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_93814, NM(492), SITE(140239)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224101, uint32_t(10)); });
(void)({ const Value t224102[] = {K2_93813, P15_93820, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_93814, NM(492), SITE(140240)), Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224102, uint32_t(10)); });
(void)({ const Value t224103 = P15_93820; ({ const Value t224104[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t224105[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_93821, undefined, t224105, uint32_t(1)); })}; invoke(t224103, NM(476), SITE(140241), t224104, uint32_t(5)); }); });
(void)({ const Value t224106 = P15_93820; ({ const Value t224107[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_93815, NM(49), SITE(140242)), Value(1.0)}; invoke(t224106, NM(210), SITE(140243), t224107, uint32_t(3)); }); });
(void)({ const Value t224108 = P15_93820; ({ const Value t224109[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t224110[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_93821, undefined, t224110, uint32_t(1)); }), Value(false)}; invoke(t224108, NM(476), SITE(140244), t224109, uint32_t(6)); }); });
return undefined;
}
// uni 126033
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94247 = c[0]; Value i_94248 = c[1]; Value j_94249 = c[2]; 
bool summer3_94250 = (less(get(get(K2_94247, NM(501), SITE(140880)), NM(490), SITE(140881)), Value(19.0), 1) || (less(({ const Value t225301[] = {K2_94247}; call(G.dayOf2_3892, undefined, t225301, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t225302[] = {K2_94247}; call(G.dayOf2_3892, undefined, t225302, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t225303 = object(5); copyInto(t225303, ({ const Value t225304 = K2_94247; ({ const Value t225305[] = {add(Value((num(i_94248) * 5.0)), j_94249)}; invoke(t225304, NM(631), SITE(140882), t225305, uint32_t(1)); }); })); t225303->put(NM(460), (summer3_94250 ? TX(2521) : TX(13727))); t225303->put(NM(258), TX(13727)); t225303->put(NM(84), (truthy(Jmod(num(j_94249), 2.0)) ? TX(511) : ({ 0.0; undefined; }))); t225303->put(NM(510), TX(13728)); Value{t225303}; });
}
// scarecrow 126318
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94446 = c[0]; Value q2_94447 = c[1]; Value T6_94448 = c[2]; 
Value P15_94449 = ({ const Value t225941[] = {K2_94446, T6_94448}; call(G.at11_4051, undefined, t225941, uint32_t(2)); }); Value f3_94450 = ({ const Value t225942[] = {K2_94446}; call(G.near6_3171, undefined, t225942, uint32_t(1)); });
(void)({ const Value t225943 = P15_94449; ({ const Value t225944[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t225945[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94450, undefined, t225945, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94449, NM(302), SITE(141232))))))}; invoke(t225943, NM(210), SITE(141233), t225944, uint32_t(3)); }); });
(void)({ const Value t225946 = P15_94449; ({ const Value t225947[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t225948[] = {({ Value t225949 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t225949, double(i32(Jmod(num(get(q2_94447, NM(495), SITE(141234))), 3.0)) | i32(0.0))); })}; call(f3_94450, undefined, t225948, uint32_t(1)); })}; invoke(t225946, NM(562), SITE(141235), t225947, uint32_t(2)); }); });
(void)({ const Value t225950 = P15_94449; ({ const Value t225951[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t225952[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94450, undefined, t225952, uint32_t(1)); })}; invoke(t225950, NM(349), SITE(141236), t225951, uint32_t(4)); }); });
(void)({ const Value t225953 = P15_94449; ({ const Value t225954[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t225955[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94450, undefined, t225955, uint32_t(1)); })}; invoke(t225953, NM(562), SITE(141237), t225954, uint32_t(2)); }); });
if (less(get(P15_94449, NM(302), SITE(141238)), Value(9.0), 1)) {
(void)({ const Value t225956 = P15_94449; ({ const Value t225957[] = {TX(13750), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t225956, NM(39), SITE(141239), t225957, uint32_t(5)); }); });
}
{ double e_94451 = 0.0;
for (; (e_94451 < 5.0); (e_94451 = (e_94451 + 1.0))) {
{
double a2_94452 = (3.0 + (e_94451 * 1.2));
(void)({ const Value t225959 = P15_94449; ({ const Value t225960[] = {listed({listed({listed({Value(a2_94452), Value(0.0)}), listed({Value(a2_94452), Value(0.9)})})}), ({ const Value t225961[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94450, undefined, t225961, uint32_t(1)); }), Value(1.0)}; invoke(t225959, NM(210), SITE(141240), t225960, uint32_t(3)); }); });
double s2_94453 = std::sin(({ double t225962 = (num(get(K2_94446, NM(502), SITE(141241))) * 6.0); (t225962 + e_94451); }));
(void)({ const Value t225963 = P15_94449; ({ const Value t225964[] = {listed({listed({listed({Value(a2_94452), Value(0.9)}), listed({Value((a2_94452 + 0.5)), Value((0.8 + (0.06 * s2_94453)))})})}), ({ const Value t225965 = K2_94446; ({ const Value t225966[] = {({ const Value t225967 = K2_94446; ({ const Value t225968[] = {({ const Value t225969 = get(K2_94446, NM(207), SITE(141242)); ({ const Value t225970[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t225969, NM(193), SITE(141243), t225970, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.3 + ((0.3 * s2_94453) * s2_94453)))}; invoke(t225967, NM(556), SITE(141244), t225968, uint32_t(3)); }); })}; invoke(t225965, NM(555), SITE(141245), t225966, uint32_t(1)); }); }), Value(1.2)}; invoke(t225963, NM(210), SITE(141246), t225964, uint32_t(3)); }); });
}
} }
return undefined;
}
// fair4 127490
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value e_95147 = c[0]; 
return ({ const Value t227867 = ({ const Value t227866[] = {e_95147}; call(G.day16_4094, undefined, t227866, uint32_t(1)); }); !truthy(t227867) ? t227867 : Value(less(get(get(e_95147, NM(501), SITE(142329)), NM(489), SITE(142330)), Value(0.15), 0)); });
}
// white 127492
Value w15885(const Call& c) { (void)c;     Value e_95149 = c[0]; 
return Value(less(get(e_95149, NM(613), SITE(142332)), Value(0.4), 1));
}
// function 128894
Value w16015(const Call& c) { (void)c;   const Value faces3_95692 = c.fn->held_()[0];  Value g_95707 = c[0]; Value i_95708 = c[1]; 
(void)({ const Value t228869 = g_95707; put(faces3_95692, i_95708, t228869); t228869; });
return undefined;
}
// van 132720
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96888 = c[0]; Value d_96889 = c[1]; Value c2_96890 = c[2]; Value t230422 = c[3]; if (t230422.undef()) t230422 = Value(5.4); Value long4_96891 = t230422; Value t230423 = c[4]; if (t230423.undef()) t230423 = Value(2.45); Value high4_96892 = t230423; 
(void)({ const Value t230424 = self; ({ const Value t230425[] = {X_96888, d_96889}; invoke(t230424, NM(81), SITE(143961), t230425, uint32_t(2)); }); });
double h0_96893 = 0.42; double y_96894 = (num(high4_96892) * 0.5); Value D11_96895 = add(d_96889, Value(1.95));
(void)({ const Value t230426 = self; ({ const Value t230427[] = {X_96888, Value((num(add(X_96888, long4_96891)) - 1.0)), d_96889, D11_96895, Value(h0_96893), high4_96892, c2_96890}; invoke(t230426, NM(476), SITE(143962), t230427, uint32_t(7)); }); });
(void)({ const Value t230428 = self; ({ const Value t230429[] = {listed({listed({Value((num(add(X_96888, long4_96891)) - 1.0)), Value(h0_96893), d_96889}), listed({add(X_96888, long4_96891), Value(h0_96893), d_96889}), listed({add(X_96888, long4_96891), Value(y_96894), d_96889}), listed({Value((num(add(X_96888, long4_96891)) - 1.0)), high4_96892, d_96889})}), ({ const Value t230430[] = {c2_96890, Value(0.92)}; call(G.dim10_4378, undefined, t230430, uint32_t(2)); })}; invoke(t230428, NM(169), SITE(143963), t230429, uint32_t(2)); }); });
(void)({ const Value t230431 = self; ({ const Value t230432[] = {listed({listed({add(X_96888, long4_96891), Value(y_96894), d_96889}), listed({add(X_96888, long4_96891), Value(y_96894), D11_96895}), listed({Value((num(add(X_96888, long4_96891)) - 1.0)), high4_96892, D11_96895}), listed({Value((num(add(X_96888, long4_96891)) - 1.0)), high4_96892, d_96889})}), get(G.C2_4379, NM(228), SITE(143964))}; invoke(t230431, NM(169), SITE(143965), t230432, uint32_t(2)); }); });
(void)({ const Value t230433 = self; ({ const Value t230434[] = {add(X_96888, long4_96891), d_96889, D11_96895, Value(h0_96893), Value(y_96894), ({ const Value t230435[] = {c2_96890, Value(0.8)}; call(G.dim10_4378, undefined, t230435, uint32_t(2)); })}; invoke(t230433, NM(271), SITE(143966), t230434, uint32_t(6)); }); });
(void)({ const Value t230436 = self; ({ const Value t230437[] = {Value((num(add(X_96888, long4_96891)) - 1.9)), Value((num(add(X_96888, long4_96891)) - 0.85)), Value((y_96894 + 0.05)), Value((num(high4_96892) - 0.3)), Value((num(d_96889) - 0.02)), get(G.C2_4379, NM(228), SITE(143967))}; invoke(t230436, NM(621), SITE(143968), t230437, uint32_t(6)); }); });
(void)({ const Value t230438 = self; ({ const Value t230439[] = {listed({add(X_96888, Value(0.95)), Value((num(add(X_96888, long4_96891)) - 0.95))}), Value((num(d_96889) - 0.03)), Value(0.36)}; invoke(t230438, NM(1555), SITE(143969), t230439, uint32_t(3)); }); });
return undefined;
}
// lorry 132752
Value w16239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96912 = c[0]; Value d_96913 = c[1]; Value c2_96914 = c[2]; Value t230474 = c[3]; if (t230474.undef()) t230474 = Value(6.0); Value people9_96915 = t230474; 
(void)({ const Value t230475 = self; ({ const Value t230476[] = {add(X_96912, Value(3.0)), d_96913}; invoke(t230475, NM(81), SITE(143990), t230476, uint32_t(2)); }); });
Value D11_96916 = add(d_96913, Value(2.2)); Value hue3_96917 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t230477 = self; ({ const Value t230478[] = {X_96912, add(X_96912, Value(5.0)), d_96913, D11_96916, Value(0.95), Value(1.15), get(G.C2_4379, NM(53), SITE(143991))}; invoke(t230477, NM(476), SITE(143992), t230478, uint32_t(7)); }); });
(void)({ const Value t230479 = self; ({ const Value t230480[] = {X_96912, add(X_96912, Value(5.0)), Value(1.15), Value(1.95), d_96913, c2_96914}; invoke(t230479, NM(621), SITE(143993), t230480, uint32_t(6)); }); });
(void)({ const Value t230481 = self; ({ const Value t230482[] = {X_96912, add(X_96912, Value(5.0)), Value(1.15), Value(1.95), D11_96916, ({ const Value t230483[] = {c2_96914, Value(0.7)}; call(G.dim10_4378, undefined, t230483, uint32_t(2)); })}; invoke(t230481, NM(621), SITE(143994), t230482, uint32_t(6)); }); });
(void)({ const Value t230484 = self; ({ const Value t230485[] = {X_96912, d_96913, D11_96916, Value(1.15), Value(1.95), ({ const Value t230486[] = {c2_96914, Value(0.8)}; call(G.dim10_4378, undefined, t230486, uint32_t(2)); })}; invoke(t230484, NM(271), SITE(143995), t230485, uint32_t(6)); }); });
{ double i_96918 = 0.0;
for (; (i_96918 < 5.0); (i_96918 = (i_96918 + 1.0))) {
{
(void)({ const Value t230488 = self; ({ const Value t230489[] = {({ Value t230490 = add(X_96912, Value(0.12)); add(t230490, Value(i_96918)); }), ({ Value t230491 = add(X_96912, Value(0.88)); add(t230491, Value(i_96918)); }), Value(1.28), Value(1.8), Value((num(d_96913) - 0.012)), element(hue3_96917, Jmod(i_96918, 3.0))}; invoke(t230488, NM(621), SITE(143996), t230489, uint32_t(6)); }); });
(void)({ const Value t230492 = self; ({ const Value t230493[] = {({ Value t230494 = add(X_96912, Value(0.5)); add(t230494, Value(i_96918)); }), Value(1.54), Value(0.18), Value((num(d_96913) - 0.02)), (truthy(double(i32(i_96918) & i32(1.0))) ? c2_96914 : ({ const Value t230495[] = {c2_96914, Value(1.25)}; call(G.dim10_4378, undefined, t230495, uint32_t(2)); }))}; invoke(t230492, NM(349), SITE(143997), t230493, uint32_t(5)); }); });
}
} }
(void)({ const Value t230496 = self; ({ const Value t230497[] = {add(X_96912, Value(5.15)), add(X_96912, Value(6.9)), d_96913, D11_96916, Value(0.6), Value(2.5), ({ const Value t230498[] = {c2_96914, Value(1.04)}; call(G.dim10_4378, undefined, t230498, uint32_t(2)); })}; invoke(t230496, NM(476), SITE(143998), t230497, uint32_t(7)); }); });
(void)({ const Value t230499 = self; ({ const Value t230500[] = {add(X_96912, Value(5.5)), add(X_96912, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_96913) - 0.015)), get(G.C2_4379, NM(228), SITE(143999))}; invoke(t230499, NM(621), SITE(144000), t230500, uint32_t(6)); }); });
(void)({ const Value t230501 = self; ({ const Value t230502[] = {add(X_96912, Value(5.15)), add(X_96912, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_96913) - 0.1)), element(hue3_96917, 0.0)}; invoke(t230501, NM(621), SITE(144001), t230502, uint32_t(6)); }); });
{ double i_96919 = 0.0;
for (; (i_96919 < 6.0); (i_96919 = (i_96919 + 1.0))) {
(void)({ const Value t230504 = self; ({ const Value t230505[] = {({ Value t230506 = add(X_96912, Value(5.3)); add(t230506, Value((i_96919 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_96913) - 0.12)), (truthy(double(i32(i_96919) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4379, NM(613), SITE(144002)))}; invoke(t230504, NM(349), SITE(144003), t230505, uint32_t(5)); }); });
} }
(void)({ const Value t230507 = self; ({ const Value t230508[] = {add(X_96912, Value(6.9)), add(d_96913, Value(0.1)), Value((num(D11_96916) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4379, NM(228), SITE(144004))}; invoke(t230507, NM(271), SITE(144005), t230508, uint32_t(6)); }); });
(void)({ const Value t230509 = self; ({ const Value t230510[] = {listed({add(X_96912, Value(1.1)), add(X_96912, Value(5.9))}), Value((num(d_96913) - 0.03)), Value(0.5)}; invoke(t230509, NM(1555), SITE(144006), t230510, uint32_t(3)); }); });
{ double i_96920 = 0.0;
for (; less(Value(i_96920), people9_96915, 0); (i_96920 = (i_96920 + 1.0))) {
(void)({ const Value t230512 = self; ({ const Value t230513[] = {({ Value t230514 = add(X_96912, Value(0.35)); add(t230514, Value((Jmod(i_96920, 6.0) * 0.82))); }), ({ Value t230515 = add(d_96913, Value(0.45)); add(t230515, Value(((i_96920 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t230512, NM(1778), SITE(144007), t230513, uint32_t(3)); }); });
} }
return undefined;
}
// across4 135969
Value f16488(Value s2_98339, Value a2_98340, Value b_98341, Value y02_98342, Value y12_98343, Value col_98344, Value k_98345, Value y2_98346, Value y3_98347, Value F6_98305, Value L5_98296, Value pt_98307, Value cache2_98304, Value sc_98295, Value out10_98297) { if (missing(y2_98346)) y2_98346 = y02_98342; if (missing(y3_98347)) y3_98347 = y12_98343; 
Value f3_98348 = f16483(s2_98339, cache2_98304, sc_98295, out10_98297);
(void)({ const Value t233909 = L5_98296; ({ Arr* t233910 = array(7); t233910->push(f16484(f3_98348, a2_98340, y02_98342, out10_98297)); t233910->push(f16484(f3_98348, b_98341, y2_98346, out10_98297)); t233910->push(f16484(f3_98348, b_98341, y3_98347, out10_98297)); t233910->push(f16484(f3_98348, a2_98340, y12_98343, out10_98297)); t233910->push(col_98344); t233910->push(k_98345); spread(t233910, (equal(k_98345, Value(18.0)) ? Value(array()) : listed({listed({a2_98340, y02_98342}), listed({b_98341, y2_98346}), listed({b_98341, y3_98347}), listed({a2_98340, y12_98343})}))); const Value t233910r = invoke(t233909, NM(1749), SITE(145906), t233910->a, uint32_t(t233910->n)); keep(t233910); t233910r; }); });
return undefined;
}
Value w16488(const Call& c) { (void)c; const Value F6_98305 = c.fn->held_()[0]; const Value L5_98296 = c.fn->held_()[1]; const Value pt_98307 = c.fn->held_()[2]; const Value cache2_98304 = c.fn->held_()[3]; const Value sc_98295 = c.fn->held_()[4]; const Value out10_98297 = c.fn->held_()[5]; return Value(f16488(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98305, L5_98296, pt_98307, cache2_98304, sc_98295, out10_98297)); }
// function 136528
Value w16640(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0];  Value f3_99118 = c[0]; 
return add(({ const Value t235015[] = {f3_99118}; call(o_99111, undefined, t235015, uint32_t(1)); }), Value(0.9));
}
// function 136950
Value w16710(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99468 = c.fn->held_()[0];  Value q2_99487 = c[0]; 
return Value(({ double t235578 = std::fabs((num(get(q2_99487, NM(103), SITE(147021))) - num(s2_99468))); less(Value(t235578), add(get(G.STOP_1480, NM(123), SITE(147022)), Value(20.0)), 0); }));
}
// inside10 137069
Value w16738(const Call& c) { (void)c;     Value p_99631 = c[0]; Value x_99632 = c[1]; Value y_99633 = c[2]; 
bool q2_99634 = false;
{ double i_99635 = 0.0; double j_99636 = (num(lengthOf(p_99631, SITE(147134))) - 1.0);
for (; ({ double t235711 = i_99635; less(Value(t235711), lengthOf(p_99631, SITE(147135)), 0); }); (void)(j_99636 = ({ const double t235709 = i_99635; i_99635 = (t235709 + 1.0); t235709; }))) {
if ((({ bool t235712 = less(element(element(p_99631, i_99635), 1.0), y_99633, 1); !(t235712 == less(element(element(p_99631, j_99636), 1.0), y_99633, 1)); }) && less(x_99632, ({ double t235717 = ({ double t235716 = ({ double t235714 = ({ Value t235713 = element(element(p_99631, j_99636), 0.0); (num(t235713) - num(element(element(p_99631, i_99635), 0.0))); }); (t235714 * (num(y_99633) - num(element(element(p_99631, i_99635), 1.0)))); }); (t235716 / ({ Value t235715 = element(element(p_99631, j_99636), 1.0); (num(t235715) - num(element(element(p_99631, i_99635), 1.0))); })); }); add(Value(t235717), element(element(p_99631, i_99635), 0.0)); }), 0))) {
(void)(q2_99634 = !q2_99634);
}
} }
return Value(q2_99634);
}
// barrier 138468
Value w16789(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8103;
}
// laid 140987
Value w16924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100208 = c[0]; Value side8_100209 = c[1]; Value o_100210 = c[2]; Value z_100211 = c[3]; 
Value w_100212 = get(self, NM(4), SITE(148165)); Value real3_100213 = ({ const Value t237092 = get(p_100208, NM(1855), SITE(148166)); !truthy(t237092) ? t237092 : Value(!truthy(get(self, NM(606), SITE(148167)))); }); double near15_100214 = (truthy(real3_100213) ? 150.0 : 500.0); double lies3_100215 = (truthy(get(get(w_100212, NM(104), SITE(148168)), NM(854), SITE(148169))) ? G.LAID_4687 : 0.9); double u_100216 = (truthy(({ const Value t237102 = ({ const Value t237101 = ({ const Value t237100 = ({ const bool t237099 = (!truthy(get(get(w_100212, NM(104), SITE(148172)), NM(854), SITE(148173))) && !truthy(real3_100213)); t237099 ? Value(t237099) : get(self, NM(606), SITE(148174)); }); truthy(t237100) ? t237100 : get(w_100212, NM(482), SITE(148175)); }); truthy(t237101) ? t237101 : Value(less(o_100210, Value(near15_100214), 0)); }); truthy(t237102) ? t237102 : Value(less(o_100210, Value(3000.0), 1)); })) ? 0.0 : ({ double t237098 = ({ Value t237095 = ({ const Value t237093[] = {o_100210, Value(near15_100214), Value((near15_100214 + 300.0))}; call(G.ease_267, undefined, t237093, uint32_t(3)); }); (num(t237095) * (1.0 - num(({ const Value t237094[] = {o_100210, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237094, uint32_t(3)); })))); }); (t237098 * num(({ const Value t237096 = self; ({ const Value t237097[] = {get(p_100208, NM(103), SITE(148170))}; invoke(t237096, NM(3467), SITE(148171), t237097, uint32_t(1)); }); }))); }));
if ((u_100216 <= 0.0)) {
return ({ const Value t237103 = self; ({ const Value t237104[] = {p_100208, side8_100209, o_100210, z_100211}; invoke(t237103, NM(1461), SITE(148176), t237104, uint32_t(4)); }); });
}
double v_100217 = (num(get(p_100208, NM(103), SITE(148177))) / 40.0); double j_100218 = std::floor(v_100217); Value A3_100219 = ({ const Value t237105 = self; ({ const Value t237106[] = {Value(j_100218), side8_100209, o_100210}; invoke(t237105, NM(2303), SITE(148178), t237106, uint32_t(3)); }); }); Value B14_100220 = ((v_100217 == j_100218) ? A3_100219 : ({ const Value t237107 = self; ({ const Value t237108[] = {Value((j_100218 + 1.0)), side8_100209, o_100210}; invoke(t237107, NM(2303), SITE(148179), t237108, uint32_t(3)); }); })); Value h4_100221 = ({ const Value t237109[] = {({ const Value t237110 = self; ({ const Value t237111[] = {Value(j_100218), side8_100209, o_100210}; invoke(t237110, NM(88), SITE(148180), t237111, uint32_t(3)); }); }), ((v_100217 == j_100218) ? Value(0.0) : ({ const Value t237112 = self; ({ const Value t237113[] = {Value((j_100218 + 1.0)), side8_100209, o_100210}; invoke(t237112, NM(88), SITE(148181), t237113, uint32_t(3)); }); })), Value((v_100217 - j_100218))}; call(G.mix3_265, undefined, t237109, uint32_t(3)); }); Value x_100222 = ({ const Value t237114[] = {element(A3_100219, 1.0), element(B14_100220, 1.0), Value((v_100217 - j_100218))}; call(G.mix3_265, undefined, t237114, uint32_t(3)); }); Value y_100223 = ({ const Value t237115[] = {element(A3_100219, 2.0), element(B14_100220, 2.0), Value((v_100217 - j_100218))}; call(G.mix3_265, undefined, t237115, uint32_t(3)); });
Value lo_100224 = h4_100221; Value hi_100225 = h4_100221;
{ double i_100226 = std::ceil(((num(get(p_100208, NM(103), SITE(148182))) - 480.0) / 40.0)); double e_100227 = std::floor((num(add(get(p_100208, NM(103), SITE(148183)), Value(480.0))) / 40.0));
for (; (i_100226 <= e_100227); (i_100226 = (i_100226 + 1.0))) {
{
Value q2_100228 = ({ const Value t237117 = self; ({ const Value t237118[] = {Value(i_100226), side8_100209, o_100210}; invoke(t237117, NM(2303), SITE(148184), t237118, uint32_t(3)); }); }); double d_100229 = (lies3_100215 * ({ double t237121 = ({ double t237119 = (num(element(q2_100228, 1.0)) - num(x_100222)); Jhypot(t237119, (num(element(q2_100228, 2.0)) - num(y_100223))); }); Jmin(t237121, std::fabs(({ double t237120 = (i_100226 * 40.0); (t237120 - num(get(p_100208, NM(103), SITE(148185)))); }))); })); Value g_100230 = ({ const Value t237122 = self; ({ const Value t237123[] = {Value(i_100226), side8_100209, o_100210}; invoke(t237122, NM(88), SITE(148186), t237123, uint32_t(3)); }); });
if (({ Value t237124 = add(g_100230, Value(d_100229)); less(t237124, lo_100224, 0); })) {
(void)(lo_100224 = add(g_100230, Value(d_100229)));
}
if (({ double t237125 = (num(g_100230) - d_100229); less(Value(t237125), hi_100225, 1); })) {
(void)(hi_100225 = Value((num(g_100230) - d_100229)));
}
}
} }
if (truthy(real3_100213)) {
{
double c2_100231 = (num(({ Value t237126 = lo_100224; add(t237126, hi_100225); })) / 2.0); Value t_100232 = ({ const Value t237127[] = {Value(({ double t237128 = (num(h4_100221) - num(lo_100224)); Jmax(t237128, (num(hi_100225) - num(h4_100221))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t237127, uint32_t(3)); });
if (less(t_100232, Value(0.0), 1)) {
{
Value sd_100233 = add(get(get(self, NM(4), SITE(148187)), NM(492), SITE(148188)), side8_100209); double q2_100234 = (num(t_100232) * ({ double t237132 = (15.0 * num(({ const Value t237129[] = {sd_100233, Value(1405.0), Value(({ double t237130 = (num(get(p_100208, NM(103), SITE(148189))) / 58.0); (t237130 + (num(o_100210) / 340.0)); })), Value((num(o_100210) / 210.0))}; call(G.noise2_270, undefined, t237129, uint32_t(4)); }))); (t237132 + (7.0 * num(({ const Value t237131[] = {sd_100233, Value(1406.0), Value((num(get(p_100208, NM(103), SITE(148190))) / 27.0)), Value((num(o_100210) / 120.0))}; call(G.noise2_270, undefined, t237131, uint32_t(4)); })))); }));
(void)(lo_100224 = (hi_100225 = Value((c2_100231 + q2_100234))));
}
}
}
}
return ((u_100216 < 1.0) ? ({ const Value t237133[] = {({ const Value t237134 = self; ({ const Value t237135[] = {p_100208, side8_100209, o_100210, z_100211}; invoke(t237134, NM(1461), SITE(148191), t237135, uint32_t(4)); }); }), Value((num(({ Value t237136 = lo_100224; add(t237136, hi_100225); })) / 2.0)), Value(u_100216)}; call(G.mix3_265, undefined, t237133, uint32_t(3)); }) : Value((num(({ Value t237137 = lo_100224; add(t237137, hi_100225); })) / 2.0)));
}
// function 141589
Value w17005(const Call& c) { (void)c;   const Value X2_100793 = c.fn->held_()[0];  Value t_100796 = c[0]; 
return Value((less(X2_100793, add(get(t_100796, NM(103), SITE(149366)), Value(40.0)), 1) && less(X2_100793, Value((num(get(t_100796, NM(101), SITE(149367))) - 40.0)), 0)));
}
// W9 141686
Value f17024(Value e_100881, Value ctx_100735, Value side8_100728) { 
return listed({({ const Value t238565 = ctx_100735; ({ const Value t238566[] = {e_100881}; invoke(t238565, NM(7), SITE(149403), t238566, uint32_t(1)); }); }), Value((num(side8_100728) * num(get(e_100881, NM(493), SITE(149404)))))});
}
// function 141776
Value w17040(const Call& c) { (void)c;   const Value tun_100678 = c.fn->held_()[0]; const Value bri_100679 = c.fn->held_()[1]; const Value town2_100680 = c.fn->held_()[2]; const Value stops2_100681 = c.fn->held_()[3];  Value X2_100936 = c[0]; Value r4_100937 = c[1]; 
return Value((((!truthy(({ const Value t238592 = tun_100678; ({ const Value t238593[] = {Value(function(w17041, "", 1, {X2_100936, r4_100937}, 2))}; invoke(t238592, NM(73), SITE(149432), t238593, uint32_t(1)); }); })) && !truthy(({ const Value t238594 = bri_100679; ({ const Value t238595[] = {Value(function(w17042, "", 1, {X2_100936, r4_100937}, 2))}; invoke(t238594, NM(73), SITE(149433), t238595, uint32_t(1)); }); }))) && !truthy(({ const Value t238596 = town2_100680; ({ const Value t238597[] = {Value(function(w17043, "", 1, {X2_100936, r4_100937}, 2))}; invoke(t238596, NM(73), SITE(149434), t238597, uint32_t(1)); }); }))) && !truthy(({ const Value t238598 = stops2_100681; ({ const Value t238599[] = {Value(function(w17044, "", 1, {X2_100936, r4_100937}, 2))}; invoke(t238598, NM(73), SITE(149435), t238599, uint32_t(1)); }); }))));
}
// strip6 141988
Value f17086(Value oa_101111, Value ob_101112, double h0_101113, double h1_101114, Value col_101115, double k_101116, Value L5_101091, Value R03_101103, Value a2_101108, Value b_101109) { if (missing(k_101116)) k_101116 = 3.0; 
(void)({ const Value t239071 = L5_101091; ({ const Value t239072[] = {({ const Value t239073[] = {a2_101108, oa_101111, Value(h0_101113)}; call(R03_101103, undefined, t239073, uint32_t(3)); }), ({ const Value t239074[] = {b_101109, ob_101112, Value(h0_101113)}; call(R03_101103, undefined, t239074, uint32_t(3)); }), ({ const Value t239075[] = {b_101109, ob_101112, Value(h1_101114)}; call(R03_101103, undefined, t239075, uint32_t(3)); }), ({ const Value t239076[] = {a2_101108, oa_101111, Value(h1_101114)}; call(R03_101103, undefined, t239076, uint32_t(3)); }), col_101115, Value(k_101116)}; invoke(t239071, NM(1749), SITE(149817), t239072, uint32_t(6)); }); });
return undefined;
}
// function 142131
Value w17120(const Call& c) { (void)c;   Box* X_101274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101276 = c[0]; 
return ({ const Value t239304 = ({ const Value t239302 = get(q2_101276, NM(1134), SITE(150011)); !truthy(t239302) ? t239302 : Value(({ Value t239301 = add(X_101274->v, Value(2.6)); less(t239301, get(q2_101276, NM(60), SITE(150012)), 1); })); }); !truthy(t239304) ? t239304 : Value(({ double t239303 = (num(X_101274->v) - 0.9); less(Value(t239303), get(q2_101276, NM(129), SITE(150013)), 0); })); });
}
// bolt 143542
Value w17275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102381 = c[0]; Value time_102382 = c[1]; Value dark5_102383 = c[2]; 
double on14_102384 = Jmax(0.0, Jmin(1.0, ((num(dark5_102383) - 0.25) / 0.55)));
if ((on14_102384 < 0.05)) {
return Value(0.0);
}
double P15_102385 = 5.5; double n3_102387 = std::floor(({ double t241784 = (num(time_102382) / P15_102385); (t241784 + f17276(1.0, e_102381)); })); double u_102388 = ({ double t241786 = ((({ double t241785 = (num(time_102382) / P15_102385); (t241785 + f17276(1.0, e_102381)); }) - n3_102387) * P15_102385); (t241786 - (4.0 * f17276((n3_102387 + 2.0), e_102381))); });
if ((((f17276((n3_102387 + 9.0), e_102381) > 0.62) || (u_102388 < 0.0)) || (u_102388 > 0.7))) {
return Value(0.0);
}
return Value((on14_102384 * ((Jmin(1.0, (u_102388 / 0.05)) * std::exp(((-u_102388) * 6.0))) + ((u_102388 > 0.32) ? (0.5 * std::exp(((-(u_102388 - 0.32)) * 9.0))) : 0.0))));
}
// function 145020
Value w17333(const Call& c) { (void)c;   const Value b_102597 = c.fn->held_()[0];  Value v_102598 = c[0]; Value i_102599 = c[1]; 
return Value((num(v_102598) - num(element(b_102597, i_102599))));
}
// function 145064
Value w17344(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102630 = c.fn->held_()[0];  Value q2_102633 = c[0]; 
return Value(less(({ const Value t242225[] = {q2_102633, n3_102630}; call(G.dot3_4759, undefined, t242225, uint32_t(2)); }), Value(0.98), 0));
}
// mixc14 146068
Value w17481(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103137 = c[0]; Value b_103138 = c[1]; Value t_103139 = c[2]; 
return listed({({ const Value t243458[] = {element(a2_103137, 0.0), element(b_103138, 0.0), t_103139}; call(G.mix3_265, undefined, t243458, uint32_t(3)); }), ({ const Value t243459[] = {element(a2_103137, 1.0), element(b_103138, 1.0), t_103139}; call(G.mix3_265, undefined, t243459, uint32_t(3)); }), ({ const Value t243460[] = {element(a2_103137, 2.0), element(b_103138, 2.0), t_103139}; call(G.mix3_265, undefined, t243460, uint32_t(3)); })});
}
// pt 146113
Value f17493(double u_103229, Value y_103230, Value v_103231, Value C7_103208, Value U2_103206, Value V5_103207) { 
return listed({({ Value t243586 = ({ Value t243585 = element(C7_103208, 0.0); add(t243585, Value((num(element(U2_103206, 0.0)) * u_103229))); }); add(t243586, Value((num(element(V5_103207, 0.0)) * num(v_103231)))); }), add(({ Value t243587 = element(C7_103208, 1.0); add(t243587, Value((num(element(U2_103206, 1.0)) * u_103229))); }), y_103230), ({ Value t243589 = ({ Value t243588 = element(C7_103208, 2.0); add(t243588, Value((num(element(U2_103206, 2.0)) * u_103229))); }); add(t243589, Value((num(element(V5_103207, 2.0)) * num(v_103231)))); })});
}
// step 147263
Value w17568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103772 = c[0]; 
(void)({ const Value t244950 = self; const Value t244952 = get(t244950, NM(502), SITE(155369)); const Value t244953 = add(t244952, dt_103772); set(t244950, NM(502), t244953, SITE(155370)); t244953; });
return undefined;
}
// step 147643
Value w17586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103844 = c[0]; Value K2_103845 = c[1]; Value st6_103846 = c[2]; 
Value w_103847 = get(A3_103844, NM(4), SITE(155485)); Value land2_103848 = get(K2_103845, NM(104), SITE(155486)); Value s2_103849 = get(st6_103846, NM(103), SITE(155487)); Value v_103850 = ({ const Value t245124 = get(st6_103846, NM(296), SITE(155488)); truthy(t245124) ? t245124 : Value(0.0); }); Value time_103851 = ({ const Value t245125 = get(st6_103846, NM(502), SITE(155489)); truthy(t245125) ? t245125 : Value(0.0); }); Value L5_103852 = get(K2_103845, NM(207), SITE(155490)); Value here3_103853 = get(K2_103845, NM(501), SITE(155491)); Value off3_103854 = ({ const Value t245126 = get(st6_103846, NM(442), SITE(155492)); truthy(t245126) ? t245126 : Value(0.0); }); Value len3_103855 = ({ const Value t245127 = get(st6_103846, NM(85), SITE(155493)); truthy(t245127) ? t245127 : Value(4.5); }); bool xmas_103856 = (less(get(K2_103845, NM(614), SITE(155494)), Value(332.0), 1) && less(get(K2_103845, NM(614), SITE(155495)), Value(359.0), 0)); Value dt_103857 = ({ const Value t245128[] = {Value((num(time_103851) - num(({ const Value t245129 = get(self, NM(502), SITE(155496)); !t245129.none() ? t245129 : time_103851; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t245128, uint32_t(3)); });
(void)({ const Value t245130 = time_103851; set(self, NM(502), t245130, SITE(155497)); t245130; });
(void)({ const Value t245131 = dt_103857; set(self, NM(2636), t245131, SITE(155498)); t245131; });
Value hit3_103858 = ({ Value t245133; t245133 = ({ const Value t245135 = ({ const Value t245134 = get(land2_103848, NM(827), SITE(155499)); if (t245134.none()) goto L245132; get(t245134, NM(1185), SITE(155500)); }); if (t245135.none()) goto L245132; get(t245135, NM(1851), SITE(155501)); }); L245132: t245133; });
if (truthy(({ const Value t245137 = ({ const Value t245136 = hit3_103858; !truthy(t245136) ? t245136 : Value(!equal(hit3_103858, get(self, NM(1070), SITE(155502)))); }); !truthy(t245137) ? t245137 : Value(!truthy(get(w_103847, NM(482), SITE(155503)))); }))) {
{
(void)({ const Value t245138 = self; const Value t245140 = get(t245138, NM(374), SITE(155504)); const Value t245141 = add(t245140, Value(({ double t245142 = (num(get(hit3_103858, NM(271), SITE(155505))) * 0.045); (t245142 * num(get(hit3_103858, NM(203), SITE(155506)))); }))); set(t245138, NM(374), t245141, SITE(155507)); t245141; });
(void)({ const Value t245143 = self; const Value t245145 = get(t245143, NM(849), SITE(155508)); const double t245146 = (num(t245145) - (0.016 * num(get(hit3_103858, NM(203), SITE(155509))))); set(t245143, NM(849), Value(t245146), SITE(155510)); t245146; });
}
}
(void)({ const Value t245147 = hit3_103858; set(self, NM(1070), t245147, SITE(155511)); t245147; });
Value race2_103859 = ({ const Value t245149 = get(w_103847, NM(482), SITE(155512)); !truthy(t245149) ? t245149 : ({ const Value t245148 = get(st6_103846, NM(482), SITE(155513)); truthy(t245148) ? t245148 : Value(object()); }); }); Value R6_103860 = ({ Value t245151; t245151 = ({ const Value t245152 = race2_103859; if (t245152.none()) goto L245150; get(t245152, NM(1913), SITE(155514)); }); L245150: t245151; });
if (truthy(race2_103859)) {
{
Value q2_103867 = ({ const Value t245154 = self; Value t245153 = get(t245154, NM(3606), SITE(155515)); if (!truthy(t245153)) { t245153 = made(SHAPE(2401), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t245154, NM(3606), t245153, SITE(155516)); } t245153; });
if (truthy(R6_103860)) {
(void)({ const Value t245155 = global(NM(50), SITE(155517)); ({ const Value t245156[] = {q2_103867, made(SHAPE(2402), {get(R6_103860, NM(83), SITE(155518)), get(R6_103860, NM(1223), SITE(155519)), ({ const Value t245157 = get(R6_103860, NM(392), SITE(155520)); truthy(t245157) ? t245157 : Value(0.0); }), ({ const Value t245158 = get(R6_103860, NM(296), SITE(155521)); truthy(t245158) ? t245158 : Value(0.0); }), ({ double t245166 = ({ Value t245161 = ({ Value t245159 = get(get(w_103847, NM(482), SITE(155522)), NM(103), SITE(155523)); add(t245159, get(R6_103860, NM(1911), SITE(155524))); }); (num(t245161) - (num(lengthOf(({ Value t245160 = G.ART2_708; element(t245160, get(R6_103860, NM(83), SITE(155525))); }), SITE(155526))) / 2.0)); }); add(Value(t245166), ({ const Value t245165 = ({ Value t245163; t245163 = get(({ const Value t245164 = get(R6_103860, NM(1563), SITE(155527)); if (t245164.none()) goto L245162; get(t245164, NM(124), SITE(155528)); }), NM(642), SITE(155529)); L245162: t245163; }); truthy(t245165) ? t245165 : Value(0.0); })); }), get(R6_103860, NM(1563), SITE(155530))})}; invoke(t245155, NM(55), SITE(155531), t245156, uint32_t(2)); }); });
}
if (truthy(({ const Value t245176 = get(q2_103867, NM(3603), SITE(155532)); !truthy(t245176) ? t245176 : Value(({ Value t245175 = get(q2_103867, NM(1305), SITE(155533)); !equal(t245175, ({ Value t245174 = add(({ Value t245168; t245168 = ({ const Value t245169 = R6_103860; if (t245169.none()) goto L245167; get(t245169, NM(83), SITE(155534)); }); L245167: t245168; }), TX(115)); add(t245174, ({ Value t245171; t245171 = ({ const Value t245173 = ({ const Value t245172 = R6_103860; if (t245172.none()) goto L245170; get(t245172, NM(1223), SITE(155535)); }); if (t245173.none()) goto L245170; get(t245173, NM(186), SITE(155536)); }); L245170: t245171; })); })); })); }))) {
(void)({ const Value t245177 = null; set(q2_103867, NM(3603), t245177, SITE(155537)); t245177; });
}
(void)({ const Value t245186 = ({ Value t245185 = add(({ Value t245179; t245179 = ({ const Value t245180 = R6_103860; if (t245180.none()) goto L245178; get(t245180, NM(83), SITE(155538)); }); L245178: t245179; }), TX(115)); add(t245185, ({ Value t245182; t245182 = ({ const Value t245184 = ({ const Value t245183 = R6_103860; if (t245183.none()) goto L245181; get(t245183, NM(1223), SITE(155539)); }); if (t245184.none()) goto L245181; get(t245184, NM(186), SITE(155540)); }); L245181: t245182; })); }); set(q2_103867, NM(1305), t245186, SITE(155541)); t245186; });
(void)({ const Value t245187 = made(SHAPE(2403), {(truthy(R6_103860) ? listed({q2_103867}) : Value(array())), Value(0.0), made(SHAPE(2404), {Value(0.0)}), made(SHAPE(612), {Value(false)})}); set(self, NM(790), t245187, SITE(155542)); t245187; });
}
} else {
(void)({ Value t245189; t245189 = ({ const Value t245190 = get(w_103847, NM(1507), SITE(155543)); if (t245190.none()) goto L245188; ({ const Value t245191[] = {made(SHAPE(441), {Value((less(get(get(land2_103848, NM(827), SITE(155544)), NM(143), SITE(155545)), Value(0.5), 1) && less(get(get(land2_103848, NM(827), SITE(155546)), NM(1509), SITE(155547)), Value(2.0), 0))), s2_103849, v_103850, time_103851, len3_103855, get(L5_103852, NM(65), SITE(155548)), here3_103853, get(K2_103845, NM(614), SITE(155549)), get(get(land2_103848, NM(827), SITE(155550)), NM(117), SITE(155551)), get(land2_103848, NM(1447), SITE(155552))})}; invoke(t245190, NM(681), SITE(155553), t245191, uint32_t(1)); }); }); L245188: t245189; });
}
if (!truthy(race2_103859)) {
(void)({ const Value t245192 = s2_103849; set(get(land2_103848, NM(827), SITE(155554)), NM(103), t245192, SITE(155555)); t245192; });
}
Value T6_103861 = (truthy(race2_103859) ? get(self, NM(790), SITE(155556)) : ({ const Value t245196 = ({ const Value t245193 = get(land2_103848, NM(827), SITE(155557)); ({ const Value t245194[] = {made(SHAPE(2405), {get(st6_103846, NM(83), SITE(155558)), s2_103849, v_103850, time_103851, get(L5_103852, NM(65), SITE(155559)), ({ const Value t245195 = get(st6_103846, NM(827), SITE(155560)); !t245195.none() ? t245195 : Value(1.0); }), get(st6_103846, NM(702), SITE(155561)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_103854, Value(0.4), 1)), get(st6_103846, NM(1405), SITE(155562)), off3_103854, made(SHAPE(444), {get(K2_103845, NM(1428), SITE(155563)), get(K2_103845, NM(1488), SITE(155564))}), get(st6_103846, NM(449), SITE(155565)), len3_103855, get(st6_103846, NM(174), SITE(155566)), get(st6_103846, NM(1511), SITE(155567)), made(SHAPE(445), {get(K2_103845, NM(613), SITE(155568)), Value(xmas_103856)}), Value(true), Value(900.0)})}; invoke(t245193, NM(681), SITE(155569), t245194, uint32_t(1)); }); }); set(self, NM(790), t245196, SITE(155570)); t245196; }));
if (!truthy(race2_103859)) {
(void)({ const Value t245197 = get(land2_103848, NM(1516), SITE(155571)); ({ const Value t245198[] = {made(SHAPE(446), {s2_103849, v_103850, get(st6_103846, NM(847), SITE(155572)), time_103851, get(st6_103846, NM(710), SITE(155573)), len3_103855, off3_103854, ({ const bool t245203 = (!!truthy(({ Value t245200; t245200 = ({ const Value t245201 = get(st6_103846, NM(710), SITE(155574)); if (t245201.none()) goto L245199; get(t245201, NM(779), SITE(155575)); }); L245199: t245200; })) && (std::fabs(num(v_103850)) < 0.3)); !t245203 ? Value(t245203) : ({ const Value t245202[] = {Value((num(s2_103849) - num(get(get(get(st6_103846, NM(710), SITE(155576)), NM(779), SITE(155577)), NM(103), SITE(155578))))), off3_103854}; call(G.inYard_2004, undefined, t245202, uint32_t(2)); }); }), made(SHAPE(445), {get(K2_103845, NM(613), SITE(155579)), Value(xmas_103856)})})}; invoke(t245197, NM(681), SITE(155580), t245198, uint32_t(1)); }); });
}
Value out10_103862 = get(T6_103861, NM(143), SITE(155581)); Value side8_103863 = add(Value((-num(({ const Value t245204[] = {({ const Value t245205 = w_103847; ({ const Value t245206[] = {s2_103849}; invoke(t245205, NM(497), SITE(155582), t245206, uint32_t(1)); }); }), out10_103862}; call(G.oursAt_297, undefined, t245204, uint32_t(2)); })))), off3_103854);
Value vs_103864 = (less(dt_103857, Value(0.0), 1) ? Value(((num(side8_103863) - num(get(self, NM(271), SITE(155583)))) / num(dt_103857))) : ({ const Value t245207 = get(self, NM(3607), SITE(155584)); truthy(t245207) ? t245207 : Value(0.0); }));
(void)({ const Value t245208 = side8_103863; set(self, NM(271), t245208, SITE(155585)); t245208; });
if (less(dt_103857, Value(0.0), 1)) {
{
Value va_103868 = ({ const Value t245209[] = {vs_103864, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t245209, uint32_t(3)); }); Value lat2_103869 = ({ Value t245215 = ({ const Value t245210[] = {Value(((num(va_103868) - num(({ const Value t245211 = get(self, NM(3607), SITE(155586)); truthy(t245211) ? t245211 : Value(0.0); }))) / num(dt_103857))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245210, uint32_t(3)); }); add(t245215, Value(({ double t245214 = (num(v_103850) * num(v_103850)); (t245214 * num(get(({ const Value t245212 = get(A3_103844, NM(1556), SITE(155587)); ({ const Value t245213[] = {s2_103849, Value(object())}; invoke(t245212, NM(81), SITE(155588), t245213, uint32_t(2)); }); }), NM(152), SITE(155589)))); }))); }); Value a2_103870 = ({ const Value t245216[] = {Value(((num(v_103850) - num(({ const Value t245217 = get(self, NM(296), SITE(155590)); !t245217.none() ? t245217 : v_103850; }))) / num(dt_103857))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245216, uint32_t(3)); });
(void)({ const Value t245222 = ({ Value t245221 = ({ const Value t245218 = get(self, NM(3607), SITE(155591)); truthy(t245218) ? t245218 : Value(0.0); }); add(t245221, Value(({ double t245220 = (num(va_103868) - num(({ const Value t245219 = get(self, NM(3607), SITE(155592)); truthy(t245219) ? t245219 : Value(0.0); }))); (t245220 * Jmin(1.0, (num(dt_103857) * 14.0))); }))); }); set(self, NM(3607), t245222, SITE(155593)); t245222; });
(void)({ const Value t245223 = self; const Value t245225 = get(t245223, NM(791), SITE(155594)); const Value t245226 = add(t245225, Value(({ double t245227 = (num(a2_103870) - num(get(self, NM(791), SITE(155595)))); (t245227 * Jmin(1.0, (num(dt_103857) * 6.0))); }))); set(t245223, NM(791), t245226, SITE(155596)); t245226; });
(void)({ const Value t245228 = v_103850; set(self, NM(296), t245228, SITE(155597)); t245228; });
(void)({ const Value t245229 = self; const Value t245231 = get(t245229, NM(374), SITE(155598)); const Value t245232 = add(t245231, Value(({ double t245235 = ({ Value t245234 = ({ const Value t245233[] = {Value((num(lat2_103869) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t245233, uint32_t(3)); }); (num(t245234) - num(get(self, NM(374), SITE(155599)))); }); (t245235 * Jmin(1.0, (num(dt_103857) * 7.0))); }))); set(t245229, NM(374), t245232, SITE(155600)); t245232; });
(void)({ const Value t245236 = self; const Value t245238 = get(t245236, NM(849), SITE(155601)); const Value t245239 = add(t245238, Value(({ double t245242 = ({ Value t245241 = ({ const Value t245240[] = {Value((num(get(self, NM(791), SITE(155602))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t245240, uint32_t(3)); }); (num(t245241) - num(get(self, NM(849), SITE(155603)))); }); (t245242 * Jmin(1.0, (num(dt_103857) * 6.0))); }))); set(t245236, NM(849), t245239, SITE(155604)); t245239; });
}
}
{
Value a2_103871 = ({ Value t245251 = ({ const Value t245243[] = {Value(std::fabs(num(v_103850))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t245243, uint32_t(3)); }); add(t245251, Value(({ double t245250 = (0.5 * num(({ const Value t245244[] = {Value((num(({ const Value t245248 = ({ Value t245246; t245246 = ({ const Value t245247 = get(T6_103861, NM(1049), SITE(155605)); if (t245247.none()) goto L245245; get(t245247, NM(1407), SITE(155606)); }); L245245: t245246; }); truthy(t245248) ? t245248 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t245244, uint32_t(1)); }))); (t245250 * num(({ const Value t245249[] = {Value(std::fabs(num(v_103850))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t245249, uint32_t(3)); }))); }))); });
(void)({ const double t245253 = ({ double t245252 = (num(a2_103871) * 0.011); (t245252 * f17587(61.0, time_103851)); }); set(self, NM(3605), Value(t245253), SITE(155607)); t245253; });
(void)({ const double t245255 = ({ double t245254 = (num(a2_103871) * 0.0024); (t245254 * f17587(43.0, time_103851)); }); set(self, NM(3604), Value(t245255), SITE(155608)); t245255; });
}
Value me__103865 = ({ const Value t245257 = self; Value t245256 = get(t245257, NM(474), SITE(155609)); if (!truthy(t245256)) { t245256 = Value(object()); set(t245257, NM(474), t245256, SITE(155610)); } t245256; });
{
double y_103874 = std::fabs((num(side8_103863) - num(({ const Value t245258 = get(me__103865, NM(560), SITE(155611)); !t245258.none() ? t245258 : side8_103863; })))); double x_103875 = std::fabs((num(s2_103849) - num(({ const Value t245259 = get(me__103865, NM(846), SITE(155612)); !t245259.none() ? t245259 : s2_103849; }))));
if ((y_103874 > (0.1 + (1.2 * x_103875)))) {
(void)({ const double t245260 = (-1000000000.0); set(me__103865, NM(846), Value(t245260), SITE(155613)); t245260; });
} else {
if ((x_103875 < 0.004)) {
(void)({ const Value t245261 = side8_103863; set(me__103865, NM(560), t245261, SITE(155614)); t245261; });
}
}
}
(void)({ double t245267 = (0.28 * num(len3_103855)); double t245268 = ({ double t245264 = (num(v_103850) * num(v_103850)); (t245264 * num(get(({ const Value t245262 = get(A3_103844, NM(1556), SITE(155615)); ({ const Value t245263[] = {s2_103849, Value(object())}; invoke(t245262, NM(81), SITE(155616), t245263, uint32_t(2)); }); }), NM(152), SITE(155617)))); }); f894(me__103865, s2_103849, side8_103863, Value(1.0), t245267, dt_103857, t245268, Value(0.0), ({ const Value t245265 = G.BIKES2_4897; ({ const Value t245266[] = {get(st6_103846, NM(83), SITE(155618))}; invoke(t245265, NM(84), SITE(155619), t245266, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t245269 = get(me__103865, NM(847), SITE(155620)); set(self, NM(639), t245269, SITE(155621)); t245269; });
if (truthy(({ const Value t245270 = G.BIKES2_4897; ({ const Value t245271[] = {get(st6_103846, NM(83), SITE(155622))}; invoke(t245270, NM(84), SITE(155623), t245271, uint32_t(1)); }); }))) {
(void)({ const Value t245272 = get(me__103865, NM(374), SITE(155624)); set(self, NM(374), t245272, SITE(155625)); t245272; });
}
Value off__103866 = ({ const bool t245273 = !truthy(race2_103859); !t245273 ? Value(t245273) : get(T6_103861, NM(92), SITE(155626)); });
if (truthy(off__103866)) {
{
(void)({ const Value t245274 = self; const Value t245276 = get(t245274, NM(639), SITE(155627)); const Value t245277 = add(t245276, Value(({ Value t245280 = get(off__103866, NM(847), SITE(155628)); (num(t245280) * (truthy(({ const Value t245278 = G.BIKES2_4897; ({ const Value t245279[] = {get(st6_103846, NM(83), SITE(155629))}; invoke(t245278, NM(84), SITE(155630), t245279, uint32_t(1)); }); })) ? 0.4 : 1.0)); }))); set(t245274, NM(639), t245277, SITE(155631)); t245277; });
(void)({ const Value t245281 = self; const Value t245283 = get(t245281, NM(3605), SITE(155632)); const Value t245284 = add(t245283, get(off__103866, NM(882), SITE(155633))); set(t245281, NM(3605), t245284, SITE(155634)); t245284; });
(void)({ const Value t245285 = get(off__103866, NM(849), SITE(155635)); set(self, NM(1058), t245285, SITE(155636)); t245285; });
(void)({ const Value t245288 = (truthy(({ const Value t245286 = G.BIKES2_4897; ({ const Value t245287[] = {get(st6_103846, NM(83), SITE(155638))}; invoke(t245286, NM(84), SITE(155639), t245287, uint32_t(1)); }); })) ? Value(0.0) : get(off__103866, NM(374), SITE(155637))); set(self, NM(619), t245288, SITE(155640)); t245288; });
}
} else {
(void)({ const double t245290 = ({ const double t245289 = 0.0; set(self, NM(619), Value(t245289), SITE(155641)); t245289; }); set(self, NM(1058), Value(t245290), SITE(155642)); t245290; });
}
(void)({ const Value t245293 = ({ const Value t245292 = ({ const bool t245291 = !truthy(race2_103859); !t245291 ? Value(t245291) : get(T6_103861, NM(3178), SITE(155643)); }); truthy(t245292) ? t245292 : G.LEVEL7_4896; }); set(self, NM(3178), t245293, SITE(155644)); t245293; });
return side8_103863;
}
// peek 148596
Value w17658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104274 = c[0]; Value a2_104275 = c[1]; 
(void)({ const Value t246293 = ({ Value t246290 = get(self, NM(3569), SITE(156542)); Value t246291 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t246292 = get(self, NM(4), SITE(156543)); f2261(t246290, t246291, t246292, ({ Obj* t246289 = object(9); copyInto(t246289, st6_104274); t246289->put(NM(1452), null); t246289->put(NM(81), Value(0.5)); t246289->put(NM(603), a2_104275); t246289->put(NM(188), Value(14.0)); t246289->put(NM(1453), Value(1.0)); t246289->put(NM(450), Value(0.0)); t246289->put(NM(256), Value(0.0)); t246289->put(NM(1455), Value(function(w17659, "stamp", 1, {self}, 2))); Value{t246289}; })); }); set(self, NM(1195), t246293, SITE(156544)); t246293; });
return get(self, NM(1195), SITE(156545));
}
// function 149048
Value w17708(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104452 = c.fn->held_()[0]; const Value st6_104417 = c.fn->held_()[1]; const Value s2_104421 = c.fn->held_()[2];   
return ({ const Value t247409 = get(self, NM(1525), SITE(157549)); ({ const Value t247410[] = {self, K2_104452, st6_104417, s2_104421}; invoke(t247409, NM(100), SITE(157550), t247410, uint32_t(4)); }); });
}
// skin 149814
Value w17800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105104 = c[0]; Value D11_105105 = c[1]; Value mid6_105106 = c[2]; Value box11_105107 = c[3]; 
Value key7_105108 = ({ const Value t248540 = listed({get(q2_105104, NM(1137), SITE(158499)), get(q2_105104, NM(152), SITE(158500)), mid6_105106, get(q2_105104, NM(852), SITE(158501)), get(box11_105107, NM(7), SITE(158502)), get(box11_105107, NM(8), SITE(158503)), get(box11_105107, NM(4), SITE(158504)), get(box11_105107, NM(140), SITE(158505))}); invoke(t248540, NM(17), SITE(158506), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3701), SITE(158507)), key7_105108)) {
{
(void)({ const Value t248541 = key7_105108; set(self, NM(3701), t248541, SITE(158508)); t248541; });
Value p_105109 = ({ const Value t248542 = construct(global(NM(274), SITE(158509)), nullptr, uint32_t(0)); set(self, NM(3702), t248542, SITE(158510)); t248542; }); Value X_105110 = add(get(box11_105107, NM(7), SITE(158511)), mid6_105106); Value Y_105111 = ({ Value t248543 = get(box11_105107, NM(8), SITE(158512)); add(t248543, get(q2_105104, NM(852), SITE(158513))); }); Value k_105112 = get(q2_105104, NM(152), SITE(158514));
(void)({ const Value t248544 = p_105109; ({ const Value t248545[] = {get(box11_105107, NM(7), SITE(158515)), get(box11_105107, NM(8), SITE(158516)), get(box11_105107, NM(4), SITE(158517)), get(box11_105107, NM(140), SITE(158518))}; invoke(t248544, NM(120), SITE(158519), t248545, uint32_t(4)); }); });
for (Walk t248546(get(get(self, NM(2357), SITE(158520)), NM(207), SITE(158521))); t248546.next();) { Value c2_105113 = t248546.now();
{
if (truthy(get(c2_105113, NM(150), SITE(158522)))) {
continue;
}
if (truthy(get(c2_105113, NM(4), SITE(158523)))) {
{
(void)({ const Value t248547 = p_105109; ({ const Value t248548[] = {add(X_105110, Value((({ Value t248549 = get(c2_105113, NM(7), SITE(158524)); (num(t248549) - (num(get(c2_105113, NM(4), SITE(158525))) / 2.0)); }) * num(k_105112)))), add(Y_105111, Value((({ Value t248550 = get(c2_105113, NM(560), SITE(158526)); (num(t248550) - (num(get(c2_105113, NM(140), SITE(158527))) / 2.0)); }) * num(k_105112)))), Value((num(get(c2_105113, NM(4), SITE(158528))) * num(k_105112))), Value((num(get(c2_105113, NM(140), SITE(158529))) * num(k_105112)))}; invoke(t248547, NM(120), SITE(158530), t248548, uint32_t(4)); }); });
continue;
}
}
double r4_105114 = ((num(({ const Value t248551 = get(c2_105113, NM(61), SITE(158531)); truthy(t248551) ? t248551 : Value(1.0); })) * 1.04) * num(k_105112));
(void)({ const Value t248552 = p_105109; ({ const Value t248553[] = {add(add(X_105110, Value((num(get(c2_105113, NM(7), SITE(158532))) * num(k_105112)))), Value(r4_105114)), add(Y_105111, Value((num(get(c2_105113, NM(560), SITE(158533))) * num(k_105112))))}; invoke(t248552, NM(326), SITE(158534), t248553, uint32_t(2)); }); });
(void)({ const Value t248554 = p_105109; ({ const Value t248555[] = {add(X_105110, Value((num(get(c2_105113, NM(7), SITE(158535))) * num(k_105112)))), add(Y_105111, Value((num(get(c2_105113, NM(560), SITE(158536))) * num(k_105112)))), Value(r4_105114), Value(0.0), Value(7.0)}; invoke(t248554, NM(275), SITE(158537), t248555, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3702), SITE(158538));
}
// lump2 150399
Value w17840(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_105405 = c.fn->held_()[0]; const double cb_105411 = num(c.fn->held_()[1]); const double sb_105412 = num(c.fn->held_()[2]);  Value r4_105436 = c[0]; Value off3_105437 = c[1]; 
double u_105438 = ({ Value t249524 = ({ Value t249523 = get(A3_105405, NM(125), SITE(159439)); add(t249523, Value((cb_105411 * num(r4_105436)))); }); (num(t249524) - (sb_105412 * num(off3_105437))); }); Value w_105439 = ({ Value t249526 = ({ Value t249525 = get(A3_105405, NM(4), SITE(159440)); add(t249525, Value((sb_105412 * num(r4_105436)))); }); add(t249526, Value((cb_105411 * num(off3_105437)))); });
if ((less(({ const Value t249527 = get(self, NM(124), SITE(159441)); ({ const Value t249528[] = {Value(u_105438), w_105439}; invoke(t249527, NM(673), SITE(159442), t249528, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105439, get(get(self, NM(124), SITE(159443)), NM(703), SITE(159444)), 0))) {
(void)({ const Value t249529 = self; ({ const Value t249530[] = {Value(u_105438), w_105439, Value((0.2 + (0.25 * num(({ const Value t249531 = self; invoke(t249531, NM(1125), SITE(159445), nullptr, uint32_t(0)); }))))), Value(0.0)}; invoke(t249529, NM(3718), SITE(159446), t249530, uint32_t(4)); }); });
}
return undefined;
}
// leafOf2 151131
Value w17883(const Call& c) { Globals& G = *now_; (void)c;     Value i_105776 = c[0]; 
if (({ Value t250060 = element(G.LEAF5_5018, i_105776); !equal(t250060, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5018, i_105776);
}
Value d_105777 = element(G.DOORS_4997, i_105776);
if (!truthy(d_105777)) {
return ({ const Value t250061 = null; put(G.LEAF5_5018, i_105776, t250061); t250061; });
}
Value l_105779 = f17884(get(d_105777, NM(117), SITE(159897))); Value r4_105780 = f17884(get(d_105777, NM(61), SITE(159898))); double belt2_105781 = (num(get(d_105777, NM(138), SITE(159899))) / 100.0); Value low9_105782 = ({ const Value t250062 = r4_105780; ({ const Value t250063[] = {Value(function(w17887, "", 1, {Value(belt2_105781)}, 2))}; invoke(t250062, NM(70), SITE(159900), t250063, uint32_t(1)); }); });
return ({ Value t250082 = G.LEAF5_5018; ({ const Value t250081 = made(SHAPE(2447), {l_105779, r4_105780, Value(belt2_105781), get(d_105777, NM(145), SITE(159901)), get(d_105777, NM(166), SITE(159902)), get(d_105777, NM(394), SITE(159903)), f17884(get(d_105777, NM(164), SITE(159904))), f17884(get(d_105777, NM(408), SITE(159905))), Value(({ Value t250064 = element(element(l_105779, 0.0), 1.0); Jmin(num(t250064), num(element(element(r4_105780, 0.0), 1.0))); })), Value(({ Value t250069 = element(({ const Value t250065 = l_105779; ({ const Value t250066[] = {Value((-1.0))}; invoke(t250065, NM(81), SITE(159906), t250066, uint32_t(1)); }); }), 1.0); Jmax(num(t250069), num(element(({ const Value t250067 = r4_105780; ({ const Value t250068[] = {Value((-1.0))}; invoke(t250067, NM(81), SITE(159907), t250068, uint32_t(1)); }); }), 1.0))); })), ({ const Value t250070 = global(NM(14), SITE(159908)); ({ Arr* t250071 = array(1); spread(t250071, ({ const Value t250072 = l_105779; ({ const Value t250073[] = {Value(function(w17888, "", 1, {}, 2))}; invoke(t250072, NM(16), SITE(159909), t250073, uint32_t(1)); }); })); const Value t250071r = invoke(t250070, NM(134), SITE(159910), t250071->a, uint32_t(t250071->n)); keep(t250071); t250071r; }); }), ({ const Value t250074 = global(NM(14), SITE(159911)); ({ Arr* t250075 = array(1); spread(t250075, ({ const Value t250076 = r4_105780; ({ const Value t250077[] = {Value(function(w17889, "", 1, {}, 2))}; invoke(t250076, NM(16), SITE(159912), t250077, uint32_t(1)); }); })); const Value t250075r = invoke(t250074, NM(130), SITE(159913), t250075->a, uint32_t(t250075->n)); keep(t250075); t250075r; }); }), Value(({ Value t250080 = ({ const Value t250078 = low9_105782; ({ const Value t250079[] = {Value(function(w17890, "", 2, {}, 2)), Value(0.0)}; invoke(t250078, NM(132), SITE(159914), t250079, uint32_t(2)); }); }); (num(t250080) / num(lengthOf(low9_105782, SITE(159915)))); }))}); put(t250082, i_105776, t250081); t250081; }); });
}
// spraying 152649
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106345 = c[0]; Value dt_106346 = c[1]; 
Value e_106347 = ({ Value t252077 = get(self, NM(321), SITE(161360)); add(t252077, get(get(self, NM(186), SITE(161361)), NM(2133), SITE(161362))); }); double d_106348 = ((std::cos(num(get(a2_106345, NM(169), SITE(161363)))) < 0.0) ? (-1.0) : 1.0); Value from4_106349 = add(get(a2_106345, NM(7), SITE(161364)), Value((d_106348 * 0.62)));
if ((less(get(a2_106345, NM(174), SITE(161365)), Value(0.4), 2) || less(get(a2_106345, NM(174), SITE(161366)), Value(7.0), 3))) {
return undefined;
}
double high4_106350 = (equal(get(self, NM(83), SITE(161370)), TX(558)) ? 1.5 : (0.8 - (truthy(get(self, NM(2194), SITE(161369))) ? (num(get(get(self, NM(2194), SITE(161367)), NM(2909), SITE(161368))) * 0.5) : 0.0))); double to2_106351 = ((d_106348 > 0.0) ? Jmax(num(add(from4_106349, Value(0.45))), num(e_106347)) : Jmin((num(from4_106349) - 0.45), num(e_106347)));
(void)({ const Value t252078 = listed({from4_106349, Value(1.12), Value(to2_106351), Value(high4_106350)}); set(self, NM(1523), t252078, SITE(161371)); t252078; });
{ Value n3_106352 = ({ const Value t252080 = self; ({ const Value t252081[] = {Value(4.0), Value(34.0), dt_106346}; invoke(t252080, NM(669), SITE(161372), t252081, uint32_t(3)); }); });
for (; truthy(({ const double t252082 = num(n3_106352); n3_106352 = Value((t252082 - 1.0)); t252082; })); ) {
{
Value f3_106353 = (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4563, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t252083 = self; ({ const Value t252084[] = {Value(6.0), ({ Value t252086 = ({ const Value t252085[] = {from4_106349, Value(to2_106351), f3_106353}; call(G.mix12_5014, undefined, t252085, uint32_t(3)); }); add(t252086, Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106353)))); }), ({ Value t252088 = ({ const Value t252087[] = {Value(1.12), Value(high4_106350), f3_106353}; call(G.mix12_5014, undefined, t252087, uint32_t(3)); }); add(t252088, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t252090 = (d_106348 * num(({ const Value t252089[] = {Value(0.2), Value(1.5)}; call(G.between4_4565, undefined, t252089, uint32_t(2)); }))); (t252090 * (1.3 - (num(f3_106353) * 0.5))); })), ({ const Value t252091[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4565, undefined, t252091, uint32_t(2)); }), ({ const Value t252092[] = {Value(0.9), Value(2.2)}; call(G.between4_4565, undefined, t252092, uint32_t(2)); }), ({ const Value t252093[] = {Value(0.35), ({ const Value t252094[] = {Value(0.7), Value(1.3)}; call(G.between4_4565, undefined, t252094, uint32_t(2)); }), f3_106353}; call(G.mix12_5014, undefined, t252093, uint32_t(3)); })}; invoke(t252083, NM(1018), SITE(161373), t252084, uint32_t(7)); }); });
}
} }
(void)({ const double t252096 = Jmin(1.0, num(({ Value t252095 = get(self, NM(3751), SITE(161374)); add(t252095, Value((num(dt_106346) / 5.5))); }))); set(self, NM(3751), Value(t252096), SITE(161375)); t252096; });
(void)({ const double t252097 = 1.0; set(self, NM(1800), Value(t252097), SITE(161376)); t252097; });
return undefined;
}
// set8 154511
Value w18116(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107322 = c.fn->held_()[0];  Value k_107327 = c[0]; Value v_107328 = c[1]; 
if (!equal(element(get(self, NM(3320), SITE(163719)), k_107327), v_107328)) {
(void)({ const Value t254629 = ({ const Value t254628 = v_107328; put(get(self, NM(3320), SITE(163720)), k_107327, t254628); t254628; }); put(S44_107322, k_107327, t254629); t254629; });
}
return undefined;
}
// function 155561
Value w18206(const Call& c) { (void)c;     Value c2_107829 = c[0]; 
return Value(equal(get(get(c2_107829, NM(1266), SITE(165519)), NM(3859), SITE(165520)), Value(10.0)));
}
// function 155939
Value w18275(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256849 = self; invoke(t256849, NM(3882), SITE(165981), nullptr, uint32_t(0)); });
}
// saw 156083
Value w18294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2052), SITE(166224)))) {
return undefined;
}
Value c2_108028 = ({ Value t257065 = get(get(self, NM(3849), SITE(166225)), NM(1508), SITE(166226)); element(t257065, get(self, NM(495), SITE(166227))); }); Value car3_108029 = ({ const Value t257066 = self; invoke(t257066, NM(1137), SITE(166228), nullptr, uint32_t(0)); });
(void)({ const Value t257067 = get(self, NM(2052), SITE(166229)); ({ const Value t257068[] = {car3_108029, get(car3_108029, NM(2025), SITE(166230)), get(car3_108029, NM(2053), SITE(166231)), get(({ Value t257069 = get(c2_108028, NM(1450), SITE(166232)); element(t257069, get(get(get(self, NM(3849), SITE(166233)), NM(3869), SITE(166234)), NM(1450), SITE(166235))); }), NM(2022), SITE(166236))}; invoke(t257067, NM(451), SITE(166237), t257068, uint32_t(4)); }); });
return undefined;
}
// halfWide 156354
Value w18320(const Call& c) { (void)c;     Value o_108091 = c[0]; 
double a2_108092 = Jmin(0.5, std::fabs(num(({ const Value t257176 = get(o_108091, NM(847), SITE(166300)); truthy(t257176) ? t257176 : Value(0.0); }))));
return Value(({ double t257177 = ((num(get(o_108091, NM(4), SITE(166301))) / 2.0) * std::cos(a2_108092)); (t257177 + ((Jmin(num(get(o_108091, NM(85), SITE(166302))), 5.0) / 2.0) * std::sin(a2_108092))); }));
}
// age 156707
Value w18338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108137 = c[0]; 
return Value((({ Value t257308 = get(self, NM(481), SITE(166432)); (num(t257308) - (num(t_108137) / 10.0)); }) / 1000.0));
}
// traffic 156874
Value w18351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108213 = c[0]; Value c2_108214 = c[1]; 
Value X_108215 = get(H7_108213, NM(1556), SITE(166745)); Value L5_108216 = get(get(H7_108213, NM(1186), SITE(166746)), NM(117), SITE(166747));
for (Walk t257603(L5_108216); t257603.next();) { Value o_108218 = t257603.now();
if (({ Value t257604 = get(o_108218, NM(1283), SITE(166748)); equal(t257604, ({ 0.0; undefined; })); })) {
{
(void)({ const double t257610 = ({ double t257609 = G.CAR0_5203; (t257609 + ({ const Value t257605 = self; const Value t257607 = get(t257605, NM(3130), SITE(166749)); const double t257608 = (num(t257607) + 1.0); set(t257605, NM(3130), Value(t257608), SITE(166750)); t257608; })); }); set(o_108218, NM(1283), Value(t257610), SITE(166751)); t257610; });
(void)({ const Value t257611 = self; ({ const Value t257612[] = {get(G.SAY4_5201, NM(3907), SITE(166752)), ({ Arr* t257613 = array(7); t257613->push(get(o_108218, NM(1283), SITE(166753))); t257613->push(({ const Value t257614[] = {Value(({ Value t257615 = get(o_108218, NM(103), SITE(166754)); (num(t257615) - num(get(X_108215, NM(486), SITE(166755)))); })), Value(100.0)}; call(G.r_5218, undefined, t257614, uint32_t(2)); })); t257613->push(({ const Value t257616[] = {get(o_108218, NM(8), SITE(166756)), Value(100.0)}; call(G.r_5218, undefined, t257616, uint32_t(2)); })); t257613->push(({ const Value t257617[] = {get(o_108218, NM(296), SITE(166757)), Value(100.0)}; call(G.r_5218, undefined, t257617, uint32_t(2)); })); t257613->push(({ const Value t257618[] = {get(o_108218, NM(4), SITE(166758)), Value(100.0)}; call(G.r_5218, undefined, t257618, uint32_t(2)); })); t257613->push(({ const Value t257619[] = {get(o_108218, NM(2010), SITE(166759))}; call(G.r_5218, undefined, t257619, uint32_t(1)); })); spread(t257613, ({ const Value t257620[] = {({ const Value t257626 = listed({get(o_108218, NM(152), SITE(166760)), ({ const Value t257621 = get(o_108218, NM(148), SITE(166761)); truthy(t257621) ? t257621 : TX(2); }), ({ const Value t257622 = get(o_108218, NM(193), SITE(166762)); truthy(t257622) ? t257622 : TX(2); }), ({ const Value t257623 = get(o_108218, NM(1141), SITE(166763)); truthy(t257623) ? t257623 : TX(2); }), ({ const Value t257624 = get(o_108218, NM(136), SITE(166764)); truthy(t257624) ? t257624 : TX(2); }), ({ const Value t257625 = get(o_108218, NM(818), SITE(166765)); truthy(t257625) ? t257625 : TX(2); })}); ({ const Value t257627[] = {TX(254)}; invoke(t257626, NM(17), SITE(166766), t257627, uint32_t(1)); }); })}; call(G.spell2_5216, undefined, t257620, uint32_t(1)); })); Value{t257613}; })}; invoke(t257611, NM(1173), SITE(166767), t257612, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108214) - num(get(self, NM(3897), SITE(166768)))) < 100.0) || !truthy(lengthOf(L5_108216, SITE(166769))))) {
return undefined;
}
(void)({ const Value t257628 = c2_108214; set(self, NM(3897), t257628, SITE(166770)); t257628; });
(void)({ const double t257629 = (1.0 - num(get(self, NM(295), SITE(166771)))); set(self, NM(295), Value(t257629), SITE(166772)); t257629; });
Value l_108217 = listed({get(self, NM(80), SITE(166773)), ({ const Value t257630[] = {c2_108214, Value(10.0)}; call(G.r_5218, undefined, t257630, uint32_t(2)); }), Value(0.0)});
{ Value i_108219 = get(self, NM(295), SITE(166774));
for (; ({ Value t257632 = i_108219; less(t257632, lengthOf(L5_108216, SITE(166775)), 0); }); (void)(i_108219 = add(i_108219, Value(2.0)))) {
{
Value o_108220 = element(L5_108216, i_108219);
({ const Value t257633 = l_108217; const Value t257634 = Value(2.0); const Value t257635 = element(t257633, t257634); const double t257636 = (num(t257635) + 1.0); put(t257633, t257634, Value(t257636)); t257636; });
(void)({ const Value t257637 = l_108217; ({ const Value t257638[] = {get(o_108220, NM(1283), SITE(166776)), ({ const Value t257639[] = {Value(({ Value t257640 = get(o_108220, NM(103), SITE(166777)); (num(t257640) - num(get(X_108215, NM(486), SITE(166778)))); })), Value(100.0)}; call(G.r_5218, undefined, t257639, uint32_t(2)); }), ({ const Value t257641[] = {get(o_108220, NM(8), SITE(166779)), Value(100.0)}; call(G.r_5218, undefined, t257641, uint32_t(2)); }), ({ const Value t257642[] = {get(o_108220, NM(296), SITE(166780)), Value(100.0)}; call(G.r_5218, undefined, t257642, uint32_t(2)); }), ({ const Value t257643[] = {get(o_108220, NM(850), SITE(166781)), Value(100.0)}; call(G.r_5218, undefined, t257643, uint32_t(2)); }), Value(({ double t257649 = ({ Value t257645 = add(({ const Value t257644 = get(o_108220, NM(653), SITE(166782)); truthy(t257644) ? t257644 : Value(0.0); }), Value(1.0)); double(i32(num(t257645)) | i32((less(get(o_108220, NM(3786), SITE(166783)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t257649) | i32(double(int32_t(u32(num(({ const Value t257646[] = {({ const Value t257647[] = {({ const Value t257648 = get(o_108220, NM(392), SITE(166784)); truthy(t257648) ? t257648 : Value(0.0); })}; call(G.clamp4_264, undefined, t257647, uint32_t(1)); }), Value(15.0)}; call(G.r_5218, undefined, t257646, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t257637, NM(2), SITE(166785), t257638, uint32_t(6)); }); });
}
} }
(void)({ const Value t257650 = get(self, NM(153), SITE(166786)); ({ const Value t257651[] = {add(Value(1.0), get(self, NM(295), SITE(166787))), l_108217}; invoke(t257650, NM(234), SITE(166788), t257651, uint32_t(2)); }); });
return undefined;
}
// fit 156989
Value w18360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257690 = c[0]; if (t257690.undef()) t257690 = Value(object()); const Value t257691 = t257690; needObject(t257691); Value t257692 = get(t257691, NM(2010), SITE(166799)); if (t257692.undef()) t257692 = Value(1400.0); Value kg_108246 = t257692; Value t257693 = get(t257691, NM(760), SITE(166800)); if (t257693.undef()) t257693 = Value(false); Value two11_108247 = t257693; 
double m3_108248 = std::sqrt((num(kg_108246) / 1400.0));
(void)({ const Value t257694 = kg_108246; set(self, NM(2010), t257694, SITE(166801)); t257694; });
(void)({ const Value t257695 = two11_108247; set(self, NM(760), t257695, SITE(166802)); t257695; });
(void)({ const double t257696 = (0.05 + (0.05 * m3_108248)); set(self, NM(2063), Value(t257696), SITE(166803)); t257696; });
(void)({ const double t257697 = (4.0 * num(get(self, NM(2063), SITE(166804)))); set(self, NM(1238), Value(t257697), SITE(166805)); t257697; });
(void)({ const double t257698 = (0.05 + (0.035 * m3_108248)); set(self, NM(1512), Value(t257698), SITE(166806)); t257698; });
return undefined;
}
// clamp25 157153
Value w18369(const Call& c) { (void)c;     Value x_108315 = c[0]; Value t257955 = c[1]; if (t257955.undef()) t257955 = Value(0.0); Value a2_108316 = t257955; Value t257956 = c[2]; if (t257956.undef()) t257956 = Value(1.0); Value b_108317 = t257956; 
return (less(x_108315, a2_108316, 0) ? a2_108316 : (less(x_108315, b_108317, 1) ? b_108317 : x_108315));
}
// roll 157491
Value w18401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108436 = c[0]; Value k_108437 = c[1]; 
Value X_108438 = get(self, NM(1556), SITE(167347)); double to2_108439 = ({ Value t258298 = add(({ Value t258296 = element(get(X_108438, NM(2048), SITE(167348)), k_108437); add(t258296, Value((num(get(self, NM(4), SITE(167349))) / 2.0))); }), Value(0.1)); Jmax(num(t258298), (({ Value t258297 = element(get(X_108438, NM(595), SITE(167350)), k_108437); (num(t258297) - (num(get(self, NM(4), SITE(167351))) / 2.0)); }) - 0.4)); }); Value v_108440 = get(self, NM(296), SITE(167352));
(void)({ const double t258299 = 0.0; set(self, NM(2026), Value(t258299), SITE(167353)); t258299; });
(void)({ const double t258300 = 0.2; set(self, NM(392), Value(t258300), SITE(167354)); t258300; });
(void)({ Value t258303 = get(self, NM(302), SITE(167357)); ({ const double t258302 = Jmax(0.0, ({ Value t258301 = get(get(self, NM(302), SITE(167355)), NM(0), SITE(167356)); (num(t258301) - (4000.0 * num(dt_108436))); })); set(t258303, NM(0), Value(t258302), SITE(167358)); t258302; }); });
(void)({ const double t258304 = Jmax(0.0, (num(v_108440) - ((2.2 + ((0.004 * num(v_108440)) * num(v_108440))) * num(dt_108436)))); set(self, NM(296), Value(t258304), SITE(167359)); t258304; });
double d_108441 = (to2_108439 - num(get(self, NM(8), SITE(167360))));
(void)({ const Value t258305 = self; const Value t258307 = get(t258305, NM(850), SITE(167361)); const Value t258308 = add(t258307, ({ const Value t258309[] = {Value(({ Value t258311 = ({ const Value t258310[] = {Value((d_108441 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(167362))))), Value((0.25 * num(get(self, NM(296), SITE(167363)))))}; call(G.clamp4_264, undefined, t258310, uint32_t(3)); }); (num(t258311) - num(get(self, NM(850), SITE(167364)))); })), Value(((-4.0) * num(dt_108436))), Value((4.0 * num(dt_108436)))}; call(G.clamp4_264, undefined, t258309, uint32_t(3)); })); set(t258305, NM(850), t258308, SITE(167365)); t258308; });
if (less(get(self, NM(296), SITE(167366)), Value(0.05), 0)) {
(void)({ const double t258312 = 0.0; set(self, NM(850), Value(t258312), SITE(167367)); t258312; });
}
(void)({ const Value t258313 = self; const Value t258315 = get(t258313, NM(8), SITE(167368)); const Value t258316 = add(t258315, Value((num(get(self, NM(850), SITE(167369))) * num(dt_108436)))); set(t258313, NM(8), t258316, SITE(167370)); t258316; });
(void)({ const Value t258317 = self; const Value t258319 = get(t258317, NM(103), SITE(167371)); const Value t258320 = add(t258319, Value(((num(add(v_108440, get(self, NM(296), SITE(167372)))) / 2.0) * num(dt_108436)))); set(t258317, NM(103), t258320, SITE(167373)); t258320; });
(void)({ const Value t258321 = self; const Value t258323 = get(t258321, NM(847), SITE(167374)); const Value t258324 = add(t258323, Value(({ double t258327 = ({ double t258326 = ({ Value t258325 = get(self, NM(850), SITE(167375)); std::atan2(num(t258325), Jmax(4.0, num(get(self, NM(296), SITE(167376))))); }); (t258326 - num(get(self, NM(847), SITE(167377)))); }); (t258327 * Jmin(1.0, (num(dt_108436) * 8.0))); }))); set(t258321, NM(847), t258324, SITE(167378)); t258324; });
if (less(get(self, NM(296), SITE(167379)), Value(0.05), 0)) {
(void)({ const Value t258328 = self; const Value t258330 = get(t258328, NM(3919), SITE(167380)); const Value t258331 = add(t258330, dt_108436); set(t258328, NM(3919), t258331, SITE(167381)); t258331; });
}
return undefined;
}
// clear 157636
Value w18407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108526 = c[0]; Value y12_108527 = c[1]; Value v_108528 = c[2]; Value t258509 = c[3]; if (t258509.undef()) t258509 = get(self, NM(8), SITE(167553)); Value y02_108529 = t258509; Value t258510 = c[4]; if (t258510.undef()) t258510 = null; Value but_108530 = t258510; 
Value S44_108531 = get(self, NM(846), SITE(167554)); double D11_108532 = std::fabs((num(y12_108527) - num(y02_108529))); double ay2_108533 = 4.0; double T6_108534 = ((1.9 * std::sqrt((D11_108532 / ay2_108533))) + 0.15); double air_108535 = ({ Value t258511 = get(S44_108531, NM(756), SITE(167555)); (num(t258511) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(167556)), NM(2975), SITE(167557)))))); });
{ double i_108536 = 0.0;
for (; ({ double t258513 = i_108536; less(Value(t258513), get(H7_108526, NM(126), SITE(167558)), 0); }); (i_108536 = (i_108536 + 1.0))) {
{
Value b_108537 = ({ Value t258514 = get(H7_108526, NM(292), SITE(167559)); element(t258514, i_108536); });
if ((equal(b_108537, self) || equal(b_108537, but_108530))) {
continue;
}
double ds_108538 = ({ Value t258515 = get(b_108537, NM(103), SITE(167560)); (num(t258515) - num(get(self, NM(103), SITE(167561)))); }); double L5_108539 = (num(({ Value t258516 = get(b_108537, NM(85), SITE(167562)); add(t258516, get(self, NM(85), SITE(167563))); })) / 2.0);
if (((ds_108538 > 260.0) || (ds_108538 < (-160.0)))) {
continue;
}
double h4_108540 = ({ double t258519 = (num(({ Value t258517 = get(b_108537, NM(4), SITE(167564)); add(t258517, get(self, NM(4), SITE(167565))); })) / 2.0); (t258519 + (truthy(({ const Value t258518 = get(b_108537, NM(1062), SITE(167566)); truthy(t258518) ? t258518 : get(b_108537, NM(1606), SITE(167567)); })) ? 0.35 : 0.22)); }); double u_108541 = ({ double t258520 = (num(get(b_108537, NM(296), SITE(167568))) - num(v_108528)); (t258520 + ((((ds_108538 < 0.0) && less(v_108528, Value(6.0), 0)) && less(get(b_108537, NM(654), SITE(167570)), Value(1.0), 1)) ? ((num(get(b_108537, NM(654), SITE(167569))) * T6_108534) * 0.5) : 0.0)); }); Value by3_108542 = (truthy(get(b_108537, NM(3909), SITE(167578))) ? (truthy(({ const Value t258523 = get(b_108537, NM(1062), SITE(167574)); truthy(t258523) ? t258523 : get(b_108537, NM(1606), SITE(167575)); })) ? ({ Value t258522 = get(b_108537, NM(8), SITE(167571)); add(t258522, ({ const Value t258521[] = {Value((num(get(b_108537, NM(850), SITE(167572))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258521, uint32_t(3)); })); }) : get(b_108537, NM(792), SITE(167573))) : ({ const Value t258524 = get(b_108537, NM(428), SITE(167576)); !t258524.none() ? t258524 : get(b_108537, NM(8), SITE(167577)); })); bool on0_108543 = (std::fabs((num(get(b_108537, NM(8), SITE(167579))) - num(y02_108529))) < h4_108540); bool on1_108544 = ((std::fabs((num(by3_108542) - num(y12_108527))) < h4_108540) || (std::fabs((num(get(b_108537, NM(8), SITE(167580))) - num(y12_108527))) < h4_108540)); bool mid6_108545 = (({ double t258525 = (num(get(b_108537, NM(8), SITE(167581))) - num(y02_108529)); (t258525 * (num(get(b_108537, NM(8), SITE(167582))) - num(y12_108527))); }) < 0.0);
if ((!on1_108544 && !mid6_108545)) {
{
if (((on0_108543 && (ds_108538 > 0.0)) && (u_108541 < 0.0))) {
{
double n3_108549 = (h4_108540 - std::fabs((num(get(b_108537, NM(8), SITE(167583))) - num(y02_108529)))); double t_108550 = std::sqrt(((2.0 * n3_108549) / ay2_108533));
if ((((ds_108538 - L5_108539) + (u_108541 * t_108550)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_108543 && on1_108544)) {
continue;
}
double a2_108546 = (ds_108538 + ((u_108541 * T6_108534) * 0.3)); double e_108547 = (ds_108538 + (u_108541 * (T6_108534 + 0.5))); double m3_108548 = (truthy(({ const Value t258526 = get(b_108537, NM(1062), SITE(167584)); truthy(t258526) ? t258526 : get(b_108537, NM(1606), SITE(167585)); })) ? (air_108535 + 1.0) : air_108535);
if ((a2_108546 > 0.0)) {
{
if (((a2_108546 - L5_108539) < (m3_108548 * 0.6))) {
return Value(false);
}
double g_108551 = ((a2_108546 - L5_108539) - (m3_108548 * 0.5));
if (((u_108541 < 0.0) && ((((u_108541 * u_108541) / 2.0) / Jmax(0.5, g_108551)) > ({ double t258527 = (0.55 * num(get(get(self, NM(806), SITE(167586)), NM(392), SITE(167587)))); (t258527 * num(get(self, NM(1150), SITE(167588)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_108546) - L5_108539) < m3_108548) || (((-e_108547) - L5_108539) < (m3_108548 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// note2 158223
Value f18469(Value t_108770) { 
return glue({TX(14330), t_108770, TX(2963)});
}
// chain 159234
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109109 = get(get(self, NM(140), SITE(169775)), NM(2204), SITE(169776)); Value to2_109110 = (equal(({ Value t260605; t260605 = ({ const Value t260606 = get(get(self, NM(140), SITE(169780)), NM(673), SITE(169781)); if (t260606.none()) goto L260604; get(t260606, NM(4032), SITE(169782)); }); L260604: t260605; }), c2_109109) ? get(get(self, NM(140), SITE(169777)), NM(673), SITE(169778)) : get(c2_109109, NM(4031), SITE(169779)));
if (equal(c2_109109, get(self, NM(2204), SITE(169783)))) {
{
if (!equal(to2_109110, get(self, NM(428), SITE(169784)))) {
{
(void)({ const Value t260607 = get(self, NM(143), SITE(169785)); invoke(t260607, NM(3881), SITE(169786), nullptr, uint32_t(0)); });
(void)({ const Value t260608 = get(self, NM(143), SITE(169787)); ({ const Value t260609[] = {({ const Value t260610 = to2_109110; set(self, NM(428), t260610, SITE(169788)); t260610; })}; invoke(t260608, NM(4033), SITE(169789), t260609, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t260611 = c2_109109; set(self, NM(2204), t260611, SITE(169790)); t260611; });
(void)({ const Value t260612 = to2_109110; set(self, NM(428), t260612, SITE(169791)); t260612; });
(void)({ const Value t260613 = null; set(self, NM(819), t260613, SITE(169792)); t260613; });
(void)({ const Value t260614 = Value(object()); set(self, NM(756), t260614, SITE(169793)); t260614; });
(void)({ const Value t260615 = get(self, NM(1474), SITE(169794)); ({ const Value t260616[] = {Value(function(w18575, "", 1, {}, 2))}; invoke(t260615, NM(21), SITE(169795), t260616, uint32_t(1)); }); });

(void)({ const Value t260617 = f18576(0.0, c2_109109); set(self, NM(143), t260617, SITE(169796)); t260617; });
Value lim__109113 = ({ const Value t260618 = c2_109109; invoke(t260618, NM(4034), SITE(169797), nullptr, uint32_t(0)); });
(void)({ const double t260619 = (-12.0); set(get(lim__109113, NM(4035), SITE(169798)), NM(114), Value(t260619), SITE(169799)); t260619; });
(void)({ const double t260620 = 8.0; set(get(lim__109113, NM(250), SITE(169800)), NM(114), Value(t260620), SITE(169801)); t260620; });
(void)({ const double t260621 = 8.0; set(get(lim__109113, NM(2025), SITE(169802)), NM(114), Value(t260621), SITE(169803)); t260621; });
(void)({ const double t260622 = 0.004; set(get(lim__109113, NM(4036), SITE(169804)), NM(114), Value(t260622), SITE(169805)); t260622; });
(void)({ const double t260623 = 0.22; set(get(lim__109113, NM(4037), SITE(169806)), NM(114), Value(t260623), SITE(169807)); t260623; });
(void)({ const Value t260624 = f18577(TX(14426), 16000.0, c2_109109); set(self, NM(372), t260624, SITE(169808)); t260624; });
Value cut3_109114 = f18577(TX(14427), 110.0, c2_109109);
(void)({ const Value t260625 = f18576(1.0, c2_109109); set(self, NM(450), t260625, SITE(169809)); t260625; });
(void)({ const Value t260626 = get(self, NM(450), SITE(169810)); ({ const Value t260627[] = {cut3_109114}; invoke(t260626, NM(4033), SITE(169811), t260627, uint32_t(1)); }); });
(void)({ const Value t260628 = f18576(1.0, c2_109109); set(self, NM(158), t260628, SITE(169812)); t260628; });
(void)({ const Value t260629 = get(self, NM(158), SITE(169813)); ({ const Value t260630[] = {cut3_109114}; invoke(t260629, NM(4033), SITE(169814), t260630, uint32_t(1)); }); });
(void)({ const Value t260631 = cut3_109114; ({ const Value t260632[] = {get(self, NM(372), SITE(169815))}; invoke(t260631, NM(4033), SITE(169816), t260632, uint32_t(1)); }); });
(void)({ const Value t260633 = get(self, NM(372), SITE(169817)); ({ const Value t260634[] = {lim__109113}; invoke(t260633, NM(4033), SITE(169818), t260634, uint32_t(1)); }); });
(void)({ const Value t260635 = lim__109113; ({ const Value t260636[] = {get(self, NM(143), SITE(169819))}; invoke(t260635, NM(4033), SITE(169820), t260636, uint32_t(1)); }); });
(void)({ const Value t260637 = get(self, NM(143), SITE(169821)); ({ const Value t260638[] = {to2_109110}; invoke(t260637, NM(4033), SITE(169822), t260638, uint32_t(1)); }); });
Value d_109115 = ({ const Value t260639 = c2_109109; ({ const Value t260640[] = {Value(0.3)}; invoke(t260639, NM(4038), SITE(169823), t260640, uint32_t(1)); }); }); Value l_109116 = f18577(TX(14426), 2100.0, c2_109109); Value e_109117 = f18576(0.2, c2_109109);
(void)({ const double t260641 = 0.094; set(get(d_109115, NM(4039), SITE(169824)), NM(114), Value(t260641), SITE(169825)); t260641; });
(void)({ const Value t260642 = get(self, NM(450), SITE(169826)); ({ const Value t260643[] = {d_109115}; invoke(t260642, NM(4033), SITE(169827), t260643, uint32_t(1)); }); });
(void)({ const Value t260644 = d_109115; ({ const Value t260645[] = {l_109116}; invoke(t260644, NM(4033), SITE(169828), t260645, uint32_t(1)); }); });
(void)({ const Value t260646 = l_109116; ({ const Value t260647[] = {e_109117}; invoke(t260646, NM(4033), SITE(169829), t260647, uint32_t(1)); }); });
(void)({ const Value t260648 = e_109117; ({ const Value t260649[] = {cut3_109114}; invoke(t260648, NM(4033), SITE(169830), t260649, uint32_t(1)); }); });
Value fb2_109118 = f18576(0.42, c2_109109);
(void)({ const Value t260650 = l_109116; ({ const Value t260651[] = {fb2_109118}; invoke(t260650, NM(4033), SITE(169831), t260651, uint32_t(1)); }); });
(void)({ const Value t260652 = fb2_109118; ({ const Value t260653[] = {d_109115}; invoke(t260652, NM(4033), SITE(169832), t260653, uint32_t(1)); }); });
(void)({ const Value t260654 = f18576(1.0, c2_109109); set(self, NM(62), t260654, SITE(169833)); t260654; });
(void)({ const Value t260655 = get(self, NM(62), SITE(169834)); ({ const Value t260656[] = {get(self, NM(450), SITE(169835))}; invoke(t260655, NM(4033), SITE(169836), t260656, uint32_t(1)); }); });
Value w_109119 = ({ const Value t260657 = c2_109109; ({ const Value t260658[] = {Value(0.05)}; invoke(t260657, NM(4038), SITE(169837), t260658, uint32_t(1)); }); }); Value a2_109120 = f18576(0.55, c2_109109); Value b_109121 = f18576((-0.55), c2_109109); Value m3_109122 = ({ const Value t260659 = c2_109109; ({ const Value t260660[] = {Value(2.0)}; invoke(t260659, NM(4040), SITE(169838), t260660, uint32_t(1)); }); });
(void)({ const double t260661 = 0.0127; set(get(w_109119, NM(4039), SITE(169839)), NM(114), Value(t260661), SITE(169840)); t260661; });
(void)({ const Value t260662 = get(self, NM(62), SITE(169841)); ({ const Value t260663[] = {w_109119}; invoke(t260662, NM(4033), SITE(169842), t260663, uint32_t(1)); }); });
(void)({ const Value t260664 = w_109119; ({ const Value t260665[] = {a2_109120}; invoke(t260664, NM(4033), SITE(169843), t260665, uint32_t(1)); }); });
(void)({ const Value t260666 = w_109119; ({ const Value t260667[] = {b_109121}; invoke(t260666, NM(4033), SITE(169844), t260667, uint32_t(1)); }); });
(void)({ const Value t260668 = a2_109120; ({ const Value t260669[] = {m3_109122, Value(0.0), Value(0.0)}; invoke(t260668, NM(4033), SITE(169845), t260669, uint32_t(3)); }); });
(void)({ const Value t260670 = b_109121; ({ const Value t260671[] = {m3_109122, Value(0.0), Value(1.0)}; invoke(t260670, NM(4033), SITE(169846), t260671, uint32_t(3)); }); });
(void)({ const Value t260672 = m3_109122; ({ const Value t260673[] = {get(self, NM(450), SITE(169847))}; invoke(t260672, NM(4033), SITE(169848), t260673, uint32_t(1)); }); });
return undefined;
}
// function 159526
Value w18650(const Call& c) { Globals& G = *now_; (void)c;     Value e_109253 = c[0]; 
return Value(({ double t261360 = (equal(get(e_109253, NM(104), SITE(170323)), TX(48)) ? (num(({ const Value t261355[] = {e_109253, TX(14440), TX(14441), TX(11882)}; call(G.at16_5322, undefined, t261355, uint32_t(4)); })) * 0.5) : (num(({ const Value t261356 = e_109253; ({ const Value t261357[] = {TX(628)}; invoke(t261356, NM(81), SITE(170322), t261357, uint32_t(1)); }); })) * 0.5)); (t261360 * num(({ Value t261359 = ({ Value t261358 = get(e_109253, NM(576), SITE(170324)); add(t261358, get(e_109253, NM(426), SITE(170325))); }); add(t261359, Value((0.3 * num(get(e_109253, NM(607), SITE(170326)))))); }))); }));
}
// function 159563
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value e_109287 = c[0]; 
return Value((({ Value t261576 = ({ const Value t261575[] = {e_109287, TX(13070), TX(622), TX(14448)}; call(G.at16_5322, undefined, t261575, uint32_t(4)); }); (num(t261576) * num(get(e_109287, NM(607), SITE(170424)))); }) * 0.4));
}
// function 159599
Value w18716(const Call& c) { (void)c;     Value e_109319 = c[0]; 
return Value((({ Value t261780 = ({ const Value t261776 = e_109319; ({ const Value t261777[] = {TX(492), TX(628), TX(3652)}; invoke(t261776, NM(81), SITE(170531), t261777, uint32_t(3)); }); }); (num(t261780) * num(({ const Value t261778 = e_109319; ({ const Value t261779[] = {Value((-1.0)), Value(3.0)}; invoke(t261778, NM(651), SITE(170532), t261779, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159640
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value e_109358 = c[0]; 
return Value((({ double t262132 = ({ Value t262128 = ({ const Value t262125[] = {e_109358, TX(2229), TX(13070), TX(14448), TX(14477), TX(13101), TX(2100)}; call(G.at16_5322, undefined, t262125, uint32_t(7)); }); (num(t262128) * num(add(({ const Value t262126 = e_109358; ({ const Value t262127[] = {Value(1600.0)}; invoke(t262126, NM(450), SITE(170671), t262127, uint32_t(1)); }); }), Value(0.4)))); }); (t262132 * num(({ Value t262131 = ({ const Value t262129[] = {e_109358, Value(6.0), Value(9.0)}; call(G.hours_5323, undefined, t262129, uint32_t(3)); }); add(t262131, Value((0.8 * num(({ const Value t262130[] = {e_109358, Value(15.5), Value(18.4)}; call(G.hours_5323, undefined, t262130, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 159774
Value w18829(const Call& c) { (void)c;     Value e_109440 = c[0]; 
return Value((({ double t262456 = ({ Value t262453 = ({ const Value t262449 = e_109440; ({ const Value t262450[] = {TX(2054), TX(179), TX(492), TX(14430)}; invoke(t262449, NM(81), SITE(170830), t262450, uint32_t(4)); }); }); (num(t262453) * num(({ const Value t262451 = e_109440; ({ const Value t262452[] = {Value((-2.0)), Value(3.0)}; invoke(t262451, NM(651), SITE(170831), t262452, uint32_t(2)); }); }))); }); (t262456 * num(add(({ const Value t262454 = e_109440; ({ const Value t262455[] = {Value(20.0), Value(170.0)}; invoke(t262454, NM(678), SITE(170832), t262455, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 159816
Value w18870(const Call& c) { (void)c;     Value e_109481 = c[0]; 
return Value((({ double t262775 = ({ double t262774 = ({ Value t262771 = ({ Value t262768 = get(e_109481, NM(607), SITE(170994)); add(t262768, Value((0.6 * num(get(e_109481, NM(426), SITE(170995)))))); }); (num(t262771) * num(({ const Value t262769 = e_109481; ({ const Value t262770[] = {TX(1966), TX(14436), TX(26)}; invoke(t262769, NM(81), SITE(170996), t262770, uint32_t(3)); }); }))); }); (t262774 * num(({ const Value t262772 = e_109481; ({ const Value t262773[] = {Value(75.0), Value(280.0)}; invoke(t262772, NM(678), SITE(170997), t262773, uint32_t(2)); }); }))); }); (t262775 * double(less(get(e_109481, NM(490), SITE(170998)), Value(8.0), 1))); }) * 1.4));
}
// function 159883
Value w18931(const Call& c) { (void)c;     Value e_109542 = c[0]; 
return Value((({ double t263165 = ({ Value t263162 = ({ const Value t263157 = e_109542; ({ const Value t263158[] = {TX(492), TX(2238), TX(646)}; invoke(t263157, NM(81), SITE(171219), t263158, uint32_t(3)); }); }); (num(t263162) * num(({ Value t263161 = ({ const Value t263159 = e_109542; ({ const Value t263160[] = {Value((-4.0)), Value(1.0)}; invoke(t263159, NM(651), SITE(171220), t263160, uint32_t(2)); }); }); add(t263161, Value((0.12 * num(get(e_109542, NM(607), SITE(171221)))))); }))); }); (t263165 * num(add(Value(0.3), ({ const Value t263163 = e_109542; ({ const Value t263164[] = {Value(40.0), Value(220.0)}; invoke(t263163, NM(678), SITE(171222), t263164, uint32_t(2)); }); })))); }) * 1.1));
}
// clear 159917
Value w18970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t263436 = 0.0; set(self, NM(174), Value(t263436), SITE(171379)); t263436; });
(void)({ const Value t263437 = Value(array()); set(self, NM(1015), t263437, SITE(171380)); t263437; });
(void)({ const Value t263438 = Value(array()); set(self, NM(2161), t263438, SITE(171381)); t263438; });
(void)({ const Value t263439 = construct(global(NM(679), SITE(171382)), nullptr, uint32_t(0)); set(self, NM(3165), t263439, SITE(171383)); t263439; });
(void)({ const Value t263440 = construct(global(NM(679), SITE(171384)), nullptr, uint32_t(0)); set(self, NM(12), t263440, SITE(171385)); t263440; });
(void)({ const Value t263441 = construct(global(NM(679), SITE(171386)), nullptr, uint32_t(0)); set(self, NM(4064), t263441, SITE(171387)); t263441; });
(void)({ const Value t263442 = Value(array()); set(self, NM(4065), t263442, SITE(171388)); t263442; });
(void)({ const double t263443 = 0.0; set(self, NM(3655), Value(t263443), SITE(171389)); t263443; });
(void)({ const double t263444 = 0.0; set(self, NM(113), Value(t263444), SITE(171390)); t263444; });
(void)({ const double t263446 = (8.0 + (20.0 * num(({ const Value t263445 = self; invoke(t263445, NM(1383), SITE(171391), nullptr, uint32_t(0)); })))); set(self, NM(723), Value(t263446), SITE(171392)); t263446; });
(void)({ const double t263447 = 0.0; set(self, NM(780), Value(t263447), SITE(171393)); t263447; });
(void)({ const double t263448 = (-9.0); set(self, NM(256), Value(t263448), SITE(171394)); t263448; });
(void)({ const double t263449 = (-1000000000.0); set(self, NM(3478), Value(t263449), SITE(171395)); t263449; });
(void)({ const bool t263450 = false; set(self, NM(4066), Value(t263450), SITE(171396)); t263450; });
(void)({ const Value t263451 = null; set(self, NM(1766), t263451, SITE(171397)); t263451; });
(void)({ const double t263452 = (-1000000000.0); set(self, NM(1451), Value(t263452), SITE(171398)); t263452; });
(void)({ const double t263453 = (-1000000000.0); set(self, NM(3117), Value(t263453), SITE(171399)); t263453; });
(void)({ const Value t263454 = Value(array()); set(self, NM(479), t263454, SITE(171400)); t263454; });
(void)({ const Value t263455 = null; set(self, NM(549), t263455, SITE(171401)); t263455; });
(void)({ const double t263456 = 0.0; set(self, NM(144), Value(t263456), SITE(171402)); t263456; });
(void)({ const double t263457 = 0.0; set(self, NM(4058), Value(t263457), SITE(171403)); t263457; });
(void)({ const Value t263458 = Value(object()); set(self, NM(2189), t263458, SITE(171404)); t263458; });
(void)({ const Value t263459 = Value(object()); set(self, NM(4067), t263459, SITE(171405)); t263459; });
(void)({ const double t263460 = 0.0; set(self, NM(4068), Value(t263460), SITE(171406)); t263460; });
(void)({ const Value t263461 = null; set(self, NM(4069), t263461, SITE(171407)); t263461; });
(void)({ const Value t263462 = null; set(self, NM(653), t263462, SITE(171408)); t263462; });
(void)({ const double t263464 = (70.0 + (90.0 * num(({ const Value t263463 = self; invoke(t263463, NM(1383), SITE(171409), nullptr, uint32_t(0)); })))); set(self, NM(660), Value(t263464), SITE(171410)); t263464; });
(void)({ const Value t263465 = Value(array()); set(self, NM(51), t263465, SITE(171411)); t263465; });
(void)({ const double t263466 = 3.0; set(self, NM(211), Value(t263466), SITE(171412)); t263466; });
(void)({ const Value t263468 = ({ const Value t263467 = get(self, NM(1911), SITE(171413)); !t263467.none() ? t263467 : Value(0.0); }); set(self, NM(1911), t263468, SITE(171414)); t263468; });
return undefined;
}
// function 160131
Value w18994(const Call& c) { (void)c;   const Value v_109666 = c.fn->held_()[0];  Value r4_109671 = c[0]; 
return Value(equal(get(r4_109671, NM(296), SITE(171736)), v_109666));
}
// function 160255
Value w19013(const Call& c) { (void)c;   const Value old3_109732 = c.fn->held_()[0];  Value k2_109745 = c[0]; 
return Value(less(({ const Value t264123[] = {k2_109745}; call(old3_109732, undefined, t264123, uint32_t(1)); }), Value(64.0), 1));
}
// cue 160634
Value w19058(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109917 = c[0]; Value dB_109918 = c[1]; Value radio3_109919 = c[2]; 
return ({ const Value t264697 = self; ({ const Value t264698[] = {k_109917, Value(0.0), dB_109918, made(SHAPE(2614), {radio3_109919, Value(1.0)})}; invoke(t264697, NM(4020), SITE(172574), t264698, uint32_t(4)); }); });
}
// rnd5 161561
double f19152(Box* r4_110316) { 
return (num((r4_110316->v = Value(double(i32((Jimul(num(r4_110316->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 162151
Value w19241(const Call& c) { (void)c;   const Value lim9_110615 = c.fn->held_()[0];  Value c2_110633 = c[0]; 
return Value(({ Value t267106 = get(c2_110633, NM(110), SITE(174771)); less(t267106, add(lim9_110615, Value(0.001)), 2); }));
}
// step 162432
Value w19309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110785 = c[0]; Value dt_110786 = c[1]; 
Value v_110787 = (equal(get(get(self, NM(2201), SITE(175110)), NM(83), SITE(175111)), TX(558)) ? Value(0.0) : ({ const Value t267520 = get(t_110785, NM(1519), SITE(175109)); !t267520.none() ? t267520 : Value(0.0); })); double spin_110788 = (equal(get(get(self, NM(2201), SITE(175113)), NM(83), SITE(175114)), TX(558)) ? 0.0 : Jmax(0.0, ((num(({ const Value t267521 = get(t_110785, NM(2773), SITE(175112)); truthy(t267521) ? t267521 : Value(0.0); })) / 3.6) - std::fabs(num(v_110787)))));
(void)({ const Value t267522 = self; const Value t267524 = get(t267522, NM(502), SITE(175115)); const Value t267525 = add(t267524, dt_110786); set(t267522, NM(502), t267525, SITE(175116)); t267525; });
(void)({ const Value t267526 = self; const Value t267528 = get(t267526, NM(474), SITE(175117)); const Value t267529 = add(t267528, Value((num(v_110787) * num(dt_110786)))); set(t267526, NM(474), t267529, SITE(175118)); t267529; });
(void)({ const double t267530 = std::fabs(num(v_110787)); set(self, NM(1110), Value(t267530), SITE(175119)); t267530; });
(void)({ const Value t267531 = self; const Value t267533 = get(t267531, NM(756), SITE(175120)); const Value t267534 = add(t267533, Value(({ double t267537 = ({ Value t267536 = ({ const Value t267535[] = {Value((num(get(self, NM(1110), SITE(175121))) / 30.0))}; call(G.clamp26_5397, undefined, t267535, uint32_t(1)); }); (num(t267536) - num(get(self, NM(756), SITE(175122)))); }); (t267537 * Jmin(1.0, (num(dt_110786) * 0.9))); }))); set(t267531, NM(756), t267534, SITE(175123)); t267534; });
(void)({ const Value t267538 = self; const Value t267540 = get(t267538, NM(1795), SITE(175124)); const Value t267541 = add(t267540, Value((({ double t267542 = (2.0 + (34.0 * num(get(self, NM(756), SITE(175125))))); (t267542 * (less(get(self, NM(756), SITE(175126)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_110786)))); set(t267538, NM(1795), t267541, SITE(175127)); t267541; });
{
Value b_110795 = ({ const Value t267543[] = {Value((num(get(self, NM(756), SITE(175128))) * 1.5))}; call(G.clamp26_5397, undefined, t267543, uint32_t(1)); });
(void)({ const Value t267546 = ({ Value t267545 = ({ const Value t267544 = get(self, NM(1135), SITE(175129)); truthy(t267544) ? t267544 : Value(0.0); }); add(t267545, Value(((9.0 * num(b_110795)) * num(dt_110786)))); }); set(self, NM(1135), t267546, SITE(175130)); t267546; });
(void)({ const Value t267549 = ({ Value t267548 = ({ const Value t267547 = get(self, NM(4155), SITE(175131)); truthy(t267547) ? t267547 : Value(0.0); }); add(t267548, Value(((7.0 + (15.0 * num(b_110795))) * num(dt_110786)))); }); set(self, NM(4155), t267549, SITE(175132)); t267549; });
}
Value push_110789 = ({ const Value t267550[] = {Value((Jmax(0.0, num(({ const Value t267551 = get(t_110785, NM(2), SITE(175133)); truthy(t267551) ? t267551 : Value(0.0); }))) / 0.5))}; call(G.clamp26_5397, undefined, t267550, uint32_t(1)); });
(void)({ const Value t267552 = self; const Value t267554 = get(t267552, NM(818), SITE(175134)); const Value t267555 = add(t267554, Value(({ double t267556 = (num(push_110789) - num(get(self, NM(818), SITE(175135)))); (t267556 * Jmin(1.0, (num(dt_110786) * 6.0))); }))); set(t267552, NM(818), t267555, SITE(175136)); t267555; });
(void)({ const Value t267557 = self; const Value t267559 = get(t267557, NM(524), SITE(175137)); const Value t267560 = add(t267559, Value(({ double t267565 = ({ Value t267564 = ({ const Value t267561[] = {Value((({ Value t267563 = ({ const Value t267562 = get(t_110785, NM(2002), SITE(175138)); truthy(t267562) ? t267562 : Value(0.0); }); (num(t267563) * (less(get(self, NM(1110), SITE(175139)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp26_5397, undefined, t267561, uint32_t(1)); }); (num(t267564) - num(get(self, NM(524), SITE(175140)))); }); (t267565 * Jmin(1.0, (num(dt_110786) / (less(get(t_110785, NM(2002), SITE(175141)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t267557, NM(524), t267560, SITE(175142)); t267560; });
Value want_110790 = (equal(get(get(self, NM(2201), SITE(175144)), NM(83), SITE(175145)), TX(558)) ? Value(0.0) : ({ const Value t267566[] = {Value((num(({ const Value t267567 = get(t_110785, NM(2), SITE(175143)); truthy(t267567) ? t267567 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp26_5397, undefined, t267566, uint32_t(3)); })); double n3_110791 = Jmax(1.0, std::ceil((num(dt_110786) / 0.004))); double e_110792 = (num(dt_110786) / n3_110791);
{ double i_110796 = 0.0;
for (; (i_110796 < n3_110791); (i_110796 = (i_110796 + 1.0))) {
{
(void)({ const Value t267569 = self; const Value t267571 = get(t267569, NM(786), SITE(175146)); const Value t267572 = add(t267571, Value((({ double t267573 = ((num(want_110790) - num(get(self, NM(81), SITE(175147)))) * 380.0); (t267573 - (num(get(self, NM(786), SITE(175148))) * 11.0)); }) * e_110792))); set(t267569, NM(786), t267572, SITE(175149)); t267572; });
(void)({ const Value t267574 = self; const Value t267576 = get(t267574, NM(81), SITE(175150)); const Value t267577 = add(t267576, Value((num(get(self, NM(786), SITE(175151))) * e_110792))); set(t267574, NM(81), t267577, SITE(175152)); t267577; });
}
} }
(void)({ const Value t267578 = v_110787; set(get(self, NM(2201), SITE(175153)), NM(3765), t267578, SITE(175154)); t267578; });
(void)({ Value t267580 = get(self, NM(2201), SITE(175156)); ({ const bool t267579 = less(get(self, NM(1110), SITE(175155)), Value(0.5), 1); set(t267580, NM(1567), Value(t267579), SITE(175157)); t267579; }); });
(void)({ Value t267582 = get(self, NM(2201), SITE(175159)); ({ const double t267581 = (num(get(self, NM(756), SITE(175158))) * 6.5); set(t267582, NM(3788), Value(t267581), SITE(175160)); t267581; }); });
(void)({ const Value t267583 = get(self, NM(2201), SITE(175161)); ({ const Value t267584[] = {({ Obj* t267585 = object(7); copyInto(t267585, t_110785); t267585->put(NM(1991), Value(0.0)); t267585->put(NM(1519), Value(0.0)); t267585->put(NM(2773), Value((spin_110788 * 3.6))); t267585->put(NM(127), ({ const Value t267586[] = {Value((num(({ const Value t267587 = get(t_110785, NM(2), SITE(175162)); truthy(t267587) ? t267587 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp26_5397, undefined, t267586, uint32_t(3)); })); t267585->put(NM(1184), Value(0.0)); t267585->put(NM(1912), Value(0.0)); Value{t267585}; }), dt_110786, ({ Value t267589 = get(({ Value t267588 = G.ART2_708; element(t267588, get(self, NM(495), SITE(175163))); }), NM(166), SITE(175164)); add(t267589, get(self, NM(81), SITE(175165))); })}; invoke(t267583, NM(681), SITE(175166), t267584, uint32_t(3)); }); });
bool full_110793 = (((less(({ const Value t267591 = ({ const Value t267590 = get(t_110785, NM(803), SITE(175167)); !t267590.none() ? t267590 : get(t_110785, NM(2861), SITE(175168)); }); !t267591.none() ? t267591 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2201), SITE(175169)), NM(83), SITE(175170)), TX(558)) || (less(get(t_110785, NM(38), SITE(175171)), Value(0.0), 1) && (spin_110788 < 4.0)))) && !less(get(t_110785, NM(2595), SITE(175172)), Value(0.0), 1)) && less(get(t_110785, NM(2531), SITE(175173)), Value(0.0), 1));
if (full_110793) {
{
if (!truthy(get(self, NM(280), SITE(175174)))) {
{
if (less(lengthOf(({ const Value t267592 = get(self, NM(2057), SITE(175175)); ({ const Value t267593[] = {Value(function(w19310, "", 1, {}, 2))}; invoke(t267592, NM(70), SITE(175176), t267593, uint32_t(1)); }); }), SITE(175177)), Value(10.0), 1)) {
(void)({ const Value t267594 = get(self, NM(2057), SITE(175178)); set(self, NM(1286), t267594, SITE(175179)); t267594; });
}
(void)({ const Value t267595 = Value(array()); set(self, NM(2057), t267595, SITE(175180)); t267595; });
}
}
(void)({ const Value t267596 = (truthy(get(self, NM(280), SITE(175182))) ? add(get(self, NM(2516), SITE(175181)), dt_110786) : Value(0.0)); set(self, NM(2516), t267596, SITE(175183)); t267596; });
double n4_110797 = Jround((num(get(t_110785, NM(0), SITE(175184))) / 100.0));
if ((less(get(t_110785, NM(2002), SITE(175185)), Value(0.0), 1) && less(get(self, NM(2516), SITE(175186)), Value(0.3), 1))) {
(void)({ Value t267599 = get(self, NM(2057), SITE(175191)); ({ const Value t267598 = (truthy(element(get(self, NM(2057), SITE(175190)), n4_110797)) ? Value(({ double t267597 = (num(element(get(self, NM(2057), SITE(175187)), n4_110797)) * 0.7); (t267597 + (num(get(t_110785, NM(2002), SITE(175188))) * 0.3)); })) : get(t_110785, NM(2002), SITE(175189))); put(t267599, Value(n4_110797), t267598); t267598; }); });
}
}
}
(void)({ const bool t267600 = full_110793; set(self, NM(280), Value(t267600), SITE(175192)); t267600; });
(void)({ const double t267602 = ((less(get(t_110785, NM(2531), SITE(175194)), Value(0.0), 1) && (full_110793 || ({ Value t267601 = get(t_110785, NM(0), SITE(175195)); less(t267601, Value((num(get(t_110785, NM(2005), SITE(175196))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4077), SITE(175193))) - num(dt_110786)))); set(self, NM(4077), Value(t267602), SITE(175197)); t267602; });
Value m3_110794 = get(self, NM(1778), SITE(175198));
(void)({ const Value t267603 = m3_110794; const Value t267605 = get(t267603, NM(174), SITE(175199)); const double t267606 = (num(t267605) - num(dt_110786)); set(t267603, NM(174), Value(t267606), SITE(175200)); t267606; });
(void)({ const Value t267607 = self; ({ const Value t267608[] = {t_110785, dt_110786}; invoke(t267607, NM(4156), SITE(175201), t267608, uint32_t(2)); }); });
(void)({ const Value t267609 = self; ({ const Value t267610[] = {t_110785, dt_110786}; invoke(t267609, NM(4157), SITE(175202), t267610, uint32_t(2)); }); });
if (((!truthy(get(m3_110794, NM(1683), SITE(175203))) && !truthy(lengthOf(get(m3_110794, NM(806), SITE(175204)), SITE(175205)))) && less(get(m3_110794, NM(174), SITE(175206)), Value(0.0), 2))) {
{
(void)({ const Value t267613 = (truthy(get(self, NM(1072), SITE(175208))) ? TX(1261) : (less(get(self, NM(1110), SITE(175207)), Value(12.0), 1) ? ({ const Value t267611[] = {listed({TX(1209), TX(1396), TX(31), TX(4214)})}; call(G.any_5406, undefined, t267611, uint32_t(1)); }) : ({ const Value t267612[] = {listed({TX(1396), TX(31), TX(1209), TX(4214), TX(1072), TX(31), TX(1442)})}; call(G.any_5406, undefined, t267612, uint32_t(1)); }))); set(m3_110794, NM(361), t267613, SITE(175209)); t267613; });
(void)({ const double t267614 = (truthy(get(self, NM(1072), SITE(175210))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_110794, NM(174), Value(t267614), SITE(175211)); t267614; });
(void)({ const bool t267615 = false; set(self, NM(1072), Value(t267615), SITE(175212)); t267615; });
}
}
if (truthy(({ const Value t267619 = ({ const Value t267618 = ({ const bool t267616 = !full_110793; !t267616 ? Value(t267616) : lengthOf(get(self, NM(2057), SITE(175213)), SITE(175214)); }); !truthy(t267618) ? t267618 : Value(({ Value t267617 = get(t_110785, NM(0), SITE(175215)); less(t267617, Value((num(get(t_110785, NM(2005), SITE(175216))) * 0.9)), 1); })); }); !truthy(t267619) ? t267619 : Value(!truthy(get(self, NM(2235), SITE(175217)))); }))) {
{
(void)({ const bool t267621 = ({ const bool t267620 = true; set(self, NM(2235), Value(t267620), SITE(175218)); t267620; }); set(self, NM(1072), Value(t267621), SITE(175219)); t267621; });
(void)({ const double t267622 = Jmin(num(get(m3_110794, NM(174), SITE(175220))), 0.6); set(m3_110794, NM(174), Value(t267622), SITE(175221)); t267622; });
}
}
if (full_110793) {
(void)({ const bool t267623 = false; set(self, NM(2235), Value(t267623), SITE(175222)); t267623; });
}
return undefined;
}
// function 163528
Value w19373(const Call& c) { (void)c;   const Value h4_111248 = c.fn->held_()[0];  Value i_111249 = c[0]; 
return ({ const Value t269002[] = {({ const Value t269003 = h4_111248; ({ const Value t269004[] = {i_111249, add(i_111249, Value(2.0))}; invoke(t269003, NM(74), SITE(176358), t269004, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176357)), undefined, t269002, uint32_t(2)); });
}
// deep3 165200
Value w19563(const Call& c) { (void)c;     Value q2_112185 = c[0]; 
return Value((less(q2_112185, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112185)) / 16.0)))) : (0.35 * std::exp((num(q2_112185) / 9.0)))));
}
// cross 166007
Value w19623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272126 = get(get(self, NM(3843), SITE(179271)), NM(500), SITE(179272)); ({ const Value t272127[] = {get(get(self, NM(1062), SITE(179273)), NM(103), SITE(179274))}; invoke(t272126, NM(497), SITE(179275), t272127, uint32_t(1)); }); });
}
// knock 166098
Value w19628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_112505 = c[0]; Value side8_112506 = c[1]; 
Value k_112507 = ({ const Value t272203[] = {hard_112505}; call(G.clamp31_5503, undefined, t272203, uint32_t(1)); }); Value t_112508 = get(self, NM(3843), SITE(179336));
(void)({ const Value t272204 = get(t_112508, NM(3849), SITE(179337)); ({ const Value t272205[] = {TX(3008), made(SHAPE(1209), {Value(117.0), Value(({ double t272206 = (num(side8_112506) * (truthy(get(t_112508, NM(2628), SITE(179338))) ? (-1.0) : 1.0)); (t272206 * (3.0 + (8.0 * num(k_112507)))); }))})}; invoke(t272204, NM(2527), SITE(179339), t272205, uint32_t(2)); }); });
(void)({ const Value t272207 = get(t_112508, NM(1452), SITE(179340)); ({ const Value t272208[] = {Value((1.0 + (2.0 * num(k_112507))))}; invoke(t272207, NM(1070), SITE(179341), t272208, uint32_t(1)); }); });
if (truthy(get(t_112508, NM(2185), SITE(179342)))) {
(void)({ const double t272209 = Jmax(0.3, num(k_112507)); set(get(t_112508, NM(2185), SITE(179343)), NM(1851), Value(t272209), SITE(179344)); t272209; });
}
return undefined;
}
// word 166116
Value w19630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_112516 = c[0]; 
Value S44_112517 = get(self, NM(653), SITE(179363));
if (truthy(get(get(self, NM(150), SITE(179364)), NM(639), SITE(179365)))) {
return listed({TX(14662), TX(5299)});
}
if (!truthy(S44_112517)) {
return null;
}
double v_112518 = (std::floor((({ double t272227 = (num(get(S44_112517, NM(296), SITE(179366))) * 3.6); (t272227 * num(get(U2_112516, NM(152), SITE(179367)))); }) / 5.0)) * 5.0); Value d_112519 = (less(get(U2_112516, NM(152), SITE(179370)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_112517, NM(550), SITE(179368))) * 1.0936) / 10.0))) * 10.0)), TX(14631)) : add(Value((Jmax(1.0, Jround((num(get(S44_112517, NM(550), SITE(179369))) / 10.0))) * 10.0)), TX(1964))); bool right2_112520 = ({ bool t272228 = less(get(S44_112517, NM(271), SITE(179371)), Value(0.0), 1); !(t272228 == !!truthy(get(get(self, NM(3843), SITE(179372)), NM(2628), SITE(179373)))); });
return listed({glue({(right2_112520 ? TX(14663) : TX(14664)), TX(14665), d_112519, TX(2952), Value(v_112518), TX(67), get(U2_112516, NM(126), SITE(179374))}), ((({ Value t272229 = get(get(self, NM(1062), SITE(179375)), NM(296), SITE(179376)); less(t272229, Value((num(get(S44_112517, NM(296), SITE(179377))) * 1.25)), 1); }) && ({ Value t272230 = get(S44_112517, NM(550), SITE(179378)); less(t272230, Value((num(get(get(self, NM(1062), SITE(179379)), NM(296), SITE(179380))) * 3.0)), 0); })) ? TX(5299) : TX(3060))});
}
// note2 167225
Value w19725(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112893 = c[0]; Value long4_112894 = c[1]; 
(void)({ const Value t274020 = made(SHAPE(2752), {k_112893, get(self, NM(502), SITE(181298)), long4_112894}); set(self, NM(473), t274020, SITE(181299)); t274020; });
return undefined;
}
// function 167291
Value w19732(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112922 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(181404)), Value(1.0), 0) ? (less(m3_112922, Value(800.0), 1) ? add(({ const Value t274124 = Value((num(m3_112922) / 1609.34)); ({ const Value t274125[] = {Value(1.0)}; invoke(t274124, NM(437), SITE(181402), t274125, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m3_112922) * 1.0936) / 10.0)) * 10.0)), TX(14631))) : (less(m3_112922, Value(1000.0), 3) ? add(({ const Value t274126 = Value((num(m3_112922) / 1000.0)); ({ const Value t274127[] = {Value(1.0)}; invoke(t274126, NM(437), SITE(181403), t274127, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m3_112922) / 10.0)) * 10.0)), TX(1964))));
}
// function 167571
Value w19758(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113148 = c[0]; 
return (equal(Value(kindOf(q3_113148)), TX(543)) ? ({ const Value t275178[] = {get(self, NM(576), SITE(182821))}; call(q3_113148, undefined, t275178, uint32_t(1)); }) : q3_113148);
}
// function 167571
Value w19759(const Call& c) { (void)c;     Value q3_113149 = c[0]; 
return ({ const Value t275181 = ({ const Value t275179 = global(NM(122), SITE(182822)); ({ const Value t275180[] = {q3_113149}; invoke(t275179, NM(785), SITE(182823), t275180, uint32_t(1)); }); }); !truthy(t275181) ? t275181 : Value((num(element(q3_113149, 0.0)) >= 0.0)); });
}
// d 167597
double f19763(Value m4_113160, bool mph_113049) { 
return (num(m4_113160) / (mph_113049 ? 1609.34 : 1000.0));
}
// function 167655
Value w19768(const Call& c) { (void)c;     Value q2_113191 = c[0]; Value i2_113192 = c[1]; 
return Value((less(i2_113192, Value(0.0), 1) && !truthy(element(q2_113191, 0.0))));
}
// weight 169483
Value w19953(const Call& c) { Globals& G = *now_; (void)c;     Value o_113918 = c[0]; 
return ({ const Value t277053 = ({ Value t277052 = G.KG_5615; element(t277052, get(o_113918, NM(152), SITE(184376))); }); truthy(t277053) ? t277053 : Value((less(get(o_113918, NM(85), SITE(184378)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_113918, NM(85), SITE(184377))) - 3.4))) * 4.0)))); });
}
// constructor 169485
Value w19954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_113919 = c[0]; Value level2_113920 = c[1]; Value seed2_113921 = c[2]; Value t277054 = c[3]; if (t277054.undef()) t277054 = Value(object()); Value o_113922 = t277054; 
(void)({ const Value t277055 = track3_113919; set(self, NM(1556), t277055, SITE(184379)); t277055; });
(void)({ const Value t277056 = level2_113920; set(self, NM(702), t277056, SITE(184380)); t277056; });
(void)({ const Value t277057 = Value(array()); set(self, NM(117), t277057, SITE(184381)); t277057; });
(void)({ const Value t277058 = seed2_113921; set(self, NM(492), t277058, SITE(184382)); t277058; });
(void)({ const double t277059 = 0.0; set(self, NM(126), Value(t277059), SITE(184383)); t277059; });
Value w_113923 = get(track3_113919, NM(500), SITE(184384)); Value T6_113924 = ({ const Value t277061 = ({ const Value t277060[] = {w_113923}; construct(G.Traffic_1764, t277060, uint32_t(1)); }); set(self, NM(790), t277061, SITE(184385)); t277061; });
(void)({ const double t277062 = (Jmod(num(seed2_113921), 9973.0) * 1000.0); set(T6_113924, NM(126), Value(t277062), SITE(184386)); t277062; });
(void)({ const Value t277064 = ({ const Value t277063 = get(o_113922, NM(65), SITE(184387)); truthy(t277063) ? t277063 : Value(0.0); }); set(T6_113924, NM(65), t277064, SITE(184388)); t277064; });
(void)({ const Value t277067 = ({ Obj* t277065 = object(10); t277065->put(NM(613), Value(0.0)); t277065->put(NM(1515), Value(false)); t277065->put(NM(65), ({ const Value t277066 = get(o_113922, NM(65), SITE(184389)); truthy(t277066) ? t277066 : Value(0.0); })); t277065->put(NM(488), Value(12.0)); t277065->put(NM(614), Value(180.0)); t277065->put(NM(853), Value(3.0)); t277065->put(NM(754), Value(0.0)); t277065->put(NM(561), Value(0.0)); t277065->put(NM(490), Value(18.0)); copyInto(t277065, get(o_113922, NM(1117), SITE(184390))); Value{t277065}; }); set(T6_113924, NM(219), t277067, SITE(184391)); t277067; });
(void)({ const Value t277068 = null; set(T6_113924, NM(1510), t277068, SITE(184392)); t277068; });
Value p0_113925 = ({ const Value t277069 = get(T6_113924, NM(1128), SITE(184393)); ({ const Value t277070[] = {T6_113924}; invoke(t277069, NM(1964), SITE(184394), t277070, uint32_t(1)); }); });
(void)({ const Value t277071 = Value(function(w19955, "", 1, {p0_113925}, 2)); set(T6_113924, NM(1128), t277071, SITE(184395)); t277071; });
(void)({ const Value t277073 = ({ Value t277072 = get(track3_113919, NM(486), SITE(184396)); add(t277072, Value(G.FREE3_5611)); }); set(self, NM(113), t277073, SITE(184397)); t277073; });
(void)({ const double t277076 = ({ Value t277075 = element(G.SHARE4_5607, level2_113920); (num(t277075) * num(({ const Value t277074 = get(o_113922, NM(87), SITE(184398)); !t277074.none() ? t277074 : Value(1.0); }))); }); set(self, NM(87), Value(t277076), SITE(184399)); t277076; });
return self;
}
// function 169984
Value w19980(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114092 = c.fn->held_()[0]; Box* n3_114093 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t277767[] = {seed2_114092, Value(513.0), (n3_114093->v = Value((num(n3_114093->v) + 1.0)))}; call(G.hash_268, undefined, t277767, uint32_t(3)); });
}
// function 169993
Value w19982(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114094 = c.fn->held_()[0];  Value p2_114109 = c[0]; 
return ({ const Value t277769[] = {p2_114109, X_114094}; construct(G.Fed_5625, t277769, uint32_t(2)); });
}
// function 170035
Value w19988(const Call& c) { (void)c;     Value p2_114119 = c[0]; 
return get(p2_114119, NM(1223), SITE(185181));
}
// function 171884
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     Value x_114535 = c[0]; 
return Value(!truthy(({ const Value t278467[] = {x_114535}; call(G.open8_5676, undefined, t278467, uint32_t(1)); })));
}
// function 171887
Value w20304(const Call& c) { (void)c;     Value x_114540 = c[0]; 
return Value(equal(get(x_114540, NM(1450), SITE(186217)), Value(1.0)));
}
// stamp2 172771
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114755 = c[0]; 
return ({ double t278796 = ({ double t278795 = (num(get(s2_114755, NM(678), SITE(186437))) - 1.0); (t278795 * G.WEEKS_5699); }); add(Value(t278796), get(s2_114755, NM(2120), SITE(186438))); });
}
// function 172891
Value w20453(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114811 = c.fn->held_()[0];  Value x_114813 = c[0]; 
return made(SHAPE(937), {get(({ Value t278904 = G.FAULTS_5738; element(t278904, get(x_114813, NM(116), SITE(186502))); }), NM(1117), SITE(186503)), get(({ const Value t278905[] = {get(x_114813, NM(116), SITE(186504)), get(car3_114811, NM(495), SITE(186505))}; call(G.faultOf_5748, undefined, t278905, uint32_t(2)); }), NM(186), SITE(186506))});
}
// short 172951
Value w20465(const Call& c) { (void)c;     Value n3_114837 = c[0]; 
return ({ const Value t278979 = ({ const Value t278975 = ({ const Value t278973 = ({ const Value t278972 = n3_114837; truthy(t278972) ? t278972 : TX(2); }); ({ const Value t278974[] = {TX(67)}; invoke(t278973, NM(20), SITE(186542), t278974, uint32_t(1)); }); }); ({ const Value t278976[] = {Value(0.0), Value((truthy(({ const Value t278977 = regex(TX(14632), ""); ({ const Value t278978[] = {n3_114837}; invoke(t278977, NM(72), SITE(186543), t278978, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t278975, NM(74), SITE(186544), t278976, uint32_t(2)); }); }); ({ const Value t278980[] = {TX(67)}; invoke(t278979, NM(17), SITE(186545), t278980, uint32_t(1)); }); });
}
// wet5 173137
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114840 = c[0]; 
return ({ const bool t278986 = equal(get(q2_114840, NM(152), SITE(186552)), TX(772)); t278986 ? Value(t278986) : ({ const Value t278984 = G.OPEN6_5867; ({ const Value t278985[] = {get(q2_114840, NM(495), SITE(186553))}; invoke(t278984, NM(443), SITE(186554), t278985, uint32_t(1)); }); }); });
}
// text 173329
Value w20561(const Call& c) { (void)c;      
return TX(15986);
}
// function 173673
Value w20624(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115049 = c.fn->held_()[0]; const Value c2_115051 = c.fn->held_()[1];  Value x_115055 = c[0]; 
return ({ const Value t279559[] = {s2_115049, c2_115051, x_115055}; call(G.spell3_5849, undefined, t279559, uint32_t(3)); });
}
// function 175459
Value w20791(const Call& c) { (void)c;     Value x_115460 = c[0]; Value y_115461 = c[1]; 
return Value(({ Value t280968 = ({ const Value t280966 = get(y_115461, NM(4331), SITE(188291)); !t280966.none() ? t280966 : Value(1000000000.0); }); (num(t280968) - num(({ const Value t280967 = get(x_115460, NM(4331), SITE(188292)); !t280967.none() ? t280967 : Value(1000000000.0); }))); }));
}
// function 175517
Value w20830(const Call& c) { (void)c;     Value c3_115540 = c[0]; 
return Value(less(get(c3_115540, NM(2000), SITE(188637)), Value(20.0), 1));
}
// function 175548
Value w20855(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0]; const Value f3_115585 = c.fn->held_()[1]; const Value gone2_115548 = c.fn->held_()[2];  Value h4_115586 = c[0]; 
return ({ const Value t281713[] = {({ Value t281715 = ({ const Value t281714[] = {get(c2_115544, NM(495), SITE(188978)), f3_115585}; call(G.finalName_5901, undefined, t281714, uint32_t(2)); }); add(t281715, (equal(h4_115586, TX(3153)) ? TX(2) : TX(16579))); }), listed({TX(4835), get(c2_115544, NM(80), SITE(188979)), f3_115585, h4_115586}), made(SHAPE(856), {({ const Value t281716[] = {get(c2_115544, NM(495), SITE(188980)), h4_115586}; call(G.finalPrice_5899, undefined, t281716, uint32_t(2)); }), Value((equal(h4_115586, TX(3153)) ? 1.0 : 0.0)), ({ const Value t281717[] = {c2_115544, f3_115585, h4_115586}; call(G.finalNote_5902, undefined, t281717, uint32_t(3)); }), gone2_115548})}; call(G.ch_5962, undefined, t281713, uint32_t(3)); });
}
// race 175700
Value w20940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115727 = c[0]; const Value t282115 = c[1]; needObject(t282115); Value began_115728 = get(t282115, NM(3055), SITE(189406)); Value done2_115729 = get(t282115, NM(1072), SITE(189407)); Value home2_115730 = get(t282115, NM(715), SITE(189408)); 
const Value t282116 = get(self, NM(3849), SITE(189409)); needObject(t282116); Value S44_115731 = get(t282116, NM(846), SITE(189410)); Value applyCar2_115732 = get(t282116, NM(3947), SITE(189411)); Value go4_115733 = get(t282116, NM(1127), SITE(189412)); Value l_115734 = ({ const Value t282118 = ({ Value t282117 = G.LEVELS3_4795; element(t282117, get(run9_115727, NM(702), SITE(189413))); }); truthy(t282118) ? t282118 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282119 = self; ({ const Value t282120[] = {made(SHAPE(2903), {run9_115727, get(run9_115727, NM(1137), SITE(189414)), began_115728, done2_115729, home2_115730})}; invoke(t282119, NM(137), SITE(189415), t282120, uint32_t(1)); }); });
(void)({ const Value t282121 = get(run9_115727, NM(1450), SITE(189416)); set(S44_115731, NM(1450), t282121, SITE(189417)); t282121; });
(void)({ const Value t282122 = get(run9_115727, NM(702), SITE(189418)); set(S44_115731, NM(702), t282122, SITE(189419)); t282122; });
(void)({ const double t282123 = double(equal(get(run9_115727, NM(574), SITE(189420)), TX(3653))); set(S44_115731, NM(1894), Value(t282123), SITE(189421)); t282123; });
(void)({ const Value t282129 = ({ Obj* t282124 = object(7); copyInto(t282124, get(l_115734, NM(76), SITE(189422))); t282124->put(NM(476), get(get(S44_115731, NM(2536), SITE(189423)), NM(476), SITE(189424))); t282124->put(NM(63), get(get(S44_115731, NM(2536), SITE(189425)), NM(63), SITE(189426))); t282124->put(NM(189), get(get(S44_115731, NM(2536), SITE(189427)), NM(189), SITE(189428))); copyInto(t282124, ({ const Value t282125 = global(NM(50), SITE(189429)); ({ const Value t282126[] = {({ const Value t282127 = G.TASTE_4794; ({ const Value t282128[] = {Value(function(w20941, "", 1, {S44_115731}, 2))}; invoke(t282127, NM(16), SITE(189430), t282128, uint32_t(1)); }); })}; invoke(t282125, NM(1380), SITE(189431), t282126, uint32_t(1)); }); })); t282124->put(NM(2537), Value(2.0)); t282124->put(NM(2345), Value(1.0)); Value{t282124}; }); set(S44_115731, NM(2536), t282129, SITE(189432)); t282129; });
(void)({ const Value t282130 = self; ({ const Value t282131[] = {run9_115727}; invoke(t282130, NM(1136), SITE(189433), t282131, uint32_t(1)); }); });
(void)({ Value t282137 = get(S44_115731, NM(680), SITE(189437)); ({ const double t282136 = (truthy(get(run9_115727, NM(177), SITE(189436))) ? 62.0 : Jmax(40.0, ({ double t282135 = G.ROOM14_5980; (t282135 + ({ double t282134 = ({ Value t282133 = ({ const Value t282132 = get(self, NM(2528), SITE(189434)); truthy(t282132) ? t282132 : Value(80.0); }); (num(t282133) - G.ROOM14_5980); }); (t282134 * std::exp(((-num(get(run9_115727, NM(2356), SITE(189435)))) / 15.0))); })); }))); set(t282137, NM(2528), Value(t282136), SITE(189438)); t282136; }); });
(void)({ const Value t282138 = TX(52); set(S44_115731, NM(1221), t282138, SITE(189439)); t282138; });
(void)({ const Value t282139[] = {TX(52)}; call(go4_115733, undefined, t282139, uint32_t(1)); });
(void)call(applyCar2_115732, undefined, nullptr, uint32_t(0));
(void)({ const bool t282140 = true; set(get(S44_115731, NM(680), SITE(189440)), NM(220), Value(t282140), SITE(189441)); t282140; });
(void)({ const Value t282141 = get(self, NM(3849), SITE(189442)); ({ const Value t282142[] = {get(run9_115727, NM(516), SITE(189443)), get(S44_115731, NM(495), SITE(189444)), ({ Value t282144; t282144 = ({ const Value t282145 = get(run9_115727, NM(2195), SITE(189445)); if (t282145.none()) goto L282143; get(t282145, NM(495), SITE(189446)); }); L282143: t282144; })}; invoke(t282141, NM(2342), SITE(189447), t282142, uint32_t(3)); }); });
return undefined;
}
// function 176647
Value w21030(const Call& c) { (void)c;   const Value c2_115955 = c.fn->held_()[0];  Value p_115956 = c[0]; 
return ({ const Value t282827 = p_115956; ({ const Value t282828[] = {Value(0.21), Value(0.24), Value(function(w21031, "", 1, {c2_115955}, 2))}; invoke(t282827, NM(664), SITE(190336), t282828, uint32_t(3)); }); });
}
// lifting 176722
Value w21056(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6019;
}
// still 177323
Value w21157(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8329;
}
// rng3 177474
Value w21177(const Call& c) { (void)c;     Box* s2_116272 = box(c[0]); 
return Value(function(w21178, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116272), 0)}, 2));
}
// hand7 178070
Value f21223(double u_116424, double l_116425, double w_116426, Value p_116419) { Globals& G = *now_; 
return ({ const Value t284033 = p_116419; ({ const Value t284034[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_116424 * num(G.TAU73_6048))) * l_116425))), Value((0.51 + (std::cos((u_116424 * num(G.TAU73_6048))) * l_116425)))})}), G.INK11_6052, Value(w_116426)}; invoke(t284033, NM(117), SITE(191318), t284034, uint32_t(3)); }); });
}
// function 178098
Value w21233(const Call& c) { (void)c;     Value c2_116440 = c[0]; 
return ({ const Value t284072 = c2_116440; ({ const Value t284073[] = {TX(4248), Value(function(w21234, "", 1, {c2_116440}, 2))}; invoke(t284072, NM(2431), SITE(191350), t284073, uint32_t(2)); }); });
}
// function 178450
Value w21304(const Call& c) { (void)c;   const Value m3_116637 = c.fn->held_()[0]; const Value t_116636 = c.fn->held_()[1]; const Value t0_116630 = c.fn->held_()[2]; const Value t1_116633 = c.fn->held_()[3];  Value p_116638 = c[0]; 
return ({ const Value t284515 = p_116638; ({ const Value t284516[] = {add(get(m3_116637, NM(7), SITE(191713)), Value(0.14)), add(({ Value t284517 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t284517, (less(t_116636, add(t0_116630, Value(1.6)), 0) ? 0.0 : (less(t_116636, Value((num(t1_116633) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21305, "", 1, {}, 2))}; invoke(t284515, NM(664), SITE(191714), t284516, uint32_t(3)); }); });
}
// at 178474
Value w21313(const Call& c) { (void)c;   const Value h4_116655 = c.fn->held_()[0]; const Value k_116654 = c.fn->held_()[1];  Value t_116657 = c[0]; 
return made(SHAPE(2941), {({ const Value t284587 = h4_116655; ({ const Value t284588[] = {t_116657}; invoke(t284587, NM(81), SITE(191756), t284588, uint32_t(1)); }); }), listed({({ const Value t284589 = k_116654; ({ const Value t284590[] = {t_116657}; invoke(t284589, NM(81), SITE(191757), t284590, uint32_t(1)); }); })})});
}
// play 180579
Value w21629(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117366 = c.fn->held_()[0];  Value c2_117367 = c[0]; 
const Value t286656 = c2_117367; needObject(t286656); Value P15_117368 = get(t286656, NM(876), SITE(193174)); Value G22_117369 = get(t286656, NM(703), SITE(193175)); Value v_117370 = ({ const Value t286657[] = {d_117366}; call(G.kin4_6195, undefined, t286657, uint32_t(1)); }); Value who3_117371 = (truthy(v_117370) ? TX(3069) : TX(3050)); double a2_117372 = ({ Value t286658 = add(get(P15_117368, NM(61), SITE(193176)), Value(0.35)); Jmin(num(t286658), (num(get(P15_117368, NM(595), SITE(193177))) - 2.0)); }); Value y_117373 = ({ const Value t286659[] = {TX(3153), Value((a2_117372 + 0.9))}; construct(G.Way2_6032, t286659, uint32_t(2)); }); Value z_117374 = ({ const Value t286660[] = {who3_117371, add(get(P15_117368, NM(595), SITE(193178)), Value(0.5))}; construct(G.Way2_6032, t286660, uint32_t(2)); });
(void)({ const Value t286661 = y_117373; ({ const Value t286662[] = {Value((-1.0))}; invoke(t286661, NM(169), SITE(193179), t286662, uint32_t(1)); }); });
Value L5_117375 = (truthy(v_117370) ? listed({TX(4669), TX(4672), TX(4677)}) : listed({TX(4674)}));
(void)({ const Value t286673 = ({ const Value t286671 = ({ const Value t286669 = ({ const Value t286667 = ({ const Value t286665 = ({ const Value t286663 = z_117374; ({ const Value t286664[] = {Value((a2_117372 + 1.5)), Value(1.6)}; invoke(t286663, NM(1127), SITE(193180), t286664, uint32_t(2)); }); }); ({ const Value t286666[] = {Value((-1.0))}; invoke(t286665, NM(169), SITE(193181), t286666, uint32_t(1)); }); }); ({ const Value t286668[] = {TX(497), Value((truthy(v_117370) ? 3.4 : 4.2))}; invoke(t286667, NM(1131), SITE(193182), t286668, uint32_t(2)); }); }); ({ const Value t286670[] = {(truthy(v_117370) ? TX(1237) : TX(925)), Value(3.0)}; invoke(t286669, NM(1131), SITE(193183), t286670, uint32_t(2)); }); }); ({ const Value t286672[] = {TX(1261), Value(3.4)}; invoke(t286671, NM(1131), SITE(193184), t286672, uint32_t(2)); }); }); invoke(t286673, NM(101), SITE(193185), nullptr, uint32_t(0)); });
Value out10_117376 = ({ const Value t286674[] = {TX(3153), Value((a2_117372 + 0.45))}; construct(G.Way2_6032, t286674, uint32_t(2)); });
(void)({ const Value t286683 = ({ const Value t286681 = ({ const Value t286679 = ({ const Value t286677 = ({ const Value t286675 = out10_117376; ({ const Value t286676[] = {Value(1.0)}; invoke(t286675, NM(169), SITE(193186), t286676, uint32_t(1)); }); }); ({ const Value t286678[] = {TX(1209), Value(4.4)}; invoke(t286677, NM(1131), SITE(193187), t286678, uint32_t(2)); }); }); ({ const Value t286680[] = {TX(1442), Value(3.0)}; invoke(t286679, NM(1131), SITE(193188), t286680, uint32_t(2)); }); }); ({ const Value t286682[] = {TX(1396), Value(5.0)}; invoke(t286681, NM(1131), SITE(193189), t286682, uint32_t(2)); }); }); invoke(t286683, NM(101), SITE(193190), nullptr, uint32_t(0)); });
double len3_117377 = (truthy(v_117370) ? 11.6 : 7.2);
return made(SHAPE(1076), {Value(len3_117377), Value(function(w21630, "view", 1, {Value(a2_117372)}, 2)), ({ const Value t286684 = L5_117375; ({ const Value t286685[] = {Value(function(w21631, "", 2, {who3_117371}, 2))}; invoke(t286684, NM(16), SITE(193191), t286685, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4703), Value(0.0), Value(0.5), Value(len3_117377)})}), Value(function(w21632, "at", 1, {out10_117376, z_117374}, 2))});
}
// no 180589
Value w21633(const Call& c) { (void)c;     Value d_117382 = c[0]; 
return made(SHAPE(2962), {TX(17196), listed({({ Obj* t286692 = object(6); copyInto(t286692, d_117382); t286692->put(NM(673), TX(2385)); t286692->put(NM(1136), TX(3334)); t286692->put(NM(488), Value(18.6)); t286692->put(NM(754), Value(0.0)); t286692->put(NM(1103), Value(function(w21634, "play", 1, {}, 0))); Value{t286692}; })})});
}
// glitter 180799
Value w21668(const Call& c) { (void)c;     Value p_117445 = c[0]; Value x_117446 = c[1]; Value u_117447 = c[2]; Value t_117448 = c[3]; 
(void)({ const Value t286831 = p_117445; ({ const Value t286832[] = {glue({TX(89), Value((num(x_117446) - (0.16 * num(u_117447)))), TX(17204), x_117446, TX(67), Value(0.03), TX(67), add(x_117446, Value((0.2 * num(u_117447)))), TX(17204), add(x_117446, Value(0.05)), TX(17218), Value((num(x_117446) - (0.16 * num(u_117447)))), TX(17206)}), TX(4704), Value(0.0)}; invoke(t286831, NM(550), SITE(193278), t286832, uint32_t(3)); }); });
{ double n3_117449 = 0.0;
for (; (n3_117449 < 16.0); (n3_117449 = (n3_117449 + 1.0))) {
{
Value a2_117450 = add(x_117446, Value(((((Jmod((n3_117449 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_117447))));
if ((std::sin(({ double t286834 = (num(t_117448) * 3.0); (t286834 + (n3_117449 * 2.0)); })) > (-0.2))) {
(void)({ const Value t286835 = p_117445; ({ const Value t286836[] = {a2_117450, Value((0.012 + ((Jmod((n3_117449 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_117449) & i32(1.0))) ? TX(17219) : TX(4067)), Value(0.0)}; invoke(t286835, NM(171), SITE(193279), t286836, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// mix 181750
Value w21709(const Call& c) { (void)c;     Value c2_117580 = c[0]; 
return f6621(({ Obj* t286998 = object(2); copyInto(t286998, c2_117580); t286998->put(NM(1390), TX(2557)); Value{t286998}; }));
}
// function 182151
Value w21741(const Call& c) { (void)c;     Value c2_117650 = c[0]; 
return ({ const Value t287129 = get(get(c2_117650, NM(703), SITE(193486)), NM(1137), SITE(193487)); !truthy(t287129) ? t287129 : Value(less(get(get(c2_117650, NM(703), SITE(193488)), NM(85), SITE(193489)), Value(5.0), 0)); });
}
// at 182210
Value w21760(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117700 = c.fn->held_()[0]; const double x_117699 = num(c.fn->held_()[1]); const Value P15_117698 = c.fn->held_()[2];  Value t_117702 = c[0]; 
return made(SHAPE(2943), {({ const Value t287252 = w_117700; ({ const Value t287253[] = {t_117702}; invoke(t287252, NM(81), SITE(193600), t287253, uint32_t(1)); }); }), made(SHAPE(2984), {({ const Value t287254[] = {Value((-0.07)), Value(0.1), ({ const Value t287255[] = {t_117702, Value((((x_117699 - num(get(P15_117698, NM(715), SITE(193601)))) / 1.15) + 1.6)), Value((((x_117699 - num(get(P15_117698, NM(715), SITE(193602)))) / 1.15) + 2.8))}; call(G.S40_6276, undefined, t287255, uint32_t(3)); })}; call(G.mix27_6273, undefined, t287254, uint32_t(3)); })})});
}
// at 182302
Value w21786(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117780 = c.fn->held_()[0]; const Value w_117781 = c.fn->held_()[1];  Value t_117782 = c[0]; 
Value x02_117783 = add(get(P15_117780, NM(715), SITE(193772)), Value(0.95)); Value hit3_117784 = add(get(P15_117780, NM(715), SITE(193773)), Value(0.3)); Value u_117785 = (less(t_117782, Value(3.0), 0) ? ({ const Value t287468[] = {add(x02_117783, Value(0.4)), hit3_117784, ({ const Value t287469[] = {Value((num(t_117782) / 3.0))}; call(G.clamp52_6272, undefined, t287469, uint32_t(1)); })}; call(G.mix27_6273, undefined, t287468, uint32_t(3)); }) : (less(t_117782, Value(3.5), 0) ? add(hit3_117784, Value(((num(t_117782) - 3.0) * 0.16))) : (less(t_117782, Value(4.4), 0) ? ({ const Value t287470[] = {add(hit3_117784, Value(0.08)), hit3_117784, Value(((num(t_117782) - 3.5) / 0.9))}; call(G.mix27_6273, undefined, t287470, uint32_t(3)); }) : (less(t_117782, Value(5.0), 0) ? add(hit3_117784, Value(((num(t_117782) - 4.4) * 0.2))) : ({ const Value t287471[] = {add(hit3_117784, Value(0.12)), add(x02_117783, Value(0.6)), ({ const Value t287472[] = {Value(((num(t_117782) - 5.0) / 4.0))}; call(G.clamp52_6272, undefined, t287472, uint32_t(1)); })}; call(G.mix27_6273, undefined, t287471, uint32_t(3)); })))));
return made(SHAPE(2931), {({ const Value t287473 = w_117781; ({ const Value t287474[] = {t_117782}; invoke(t287473, NM(81), SITE(193774), t287474, uint32_t(1)); }); }), made(SHAPE(2991), {Value(1.0)}), listed({Value(function(w21787, "", 1, {u_117785, t_117782}, 2))})});
}
// load 182577
static Sleeper g21857(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_117933 = c[0]; Value place9_117934 = c[1]; 
if (truthy(({ const Value t287821 = ctx_117933; !truthy(t287821) ? t287821 : Value(!equal(ctx_117933, get(self, NM(2204), SITE(194058)))); }))) {
{
(void)({ const Value t287822 = self; invoke(t287822, NM(1150), SITE(194059), nullptr, uint32_t(0)); });
(void)({ const Value t287823 = ctx_117933; set(self, NM(2204), t287823, SITE(194060)); t287823; });
(void)({ const Value t287824 = Value(object()); set(self, NM(1711), t287824, SITE(194061)); t287824; });
(void)({ const Value t287825 = null; set(self, NM(143), t287825, SITE(194062)); t287825; });
}
}
if ((({ Value t287827 = get(self, NM(1683), SITE(194063)); less(t287827, ({ const Value t287826 = global(NM(768), SITE(194064)); invoke(t287826, NM(219), SITE(194065), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(702), SITE(194066))))) {
co_return Value(false);
}
(void)({ const Value t287829 = add(({ const Value t287828 = get(self, NM(2953), SITE(194067)); truthy(t287828) ? t287828 : Value(0.0); }), Value(1.0)); set(self, NM(2953), t287829, SITE(194068)); t287829; });
{ Finally fin_287830([&] {
({ const Value t287831 = self; const Value t287833 = get(t287831, NM(2953), SITE(194069)); const double t287834 = (num(t287833) - 1.0); set(t287831, NM(2953), Value(t287834), SITE(194070)); t287834; });
});
bool t287837 = false; Value t287836; try {
(void)({ const Value t287839 = self; Value t287838 = get(t287839, NM(100), SITE(194071)); if (!truthy(t287838)) { t287838 = ({ const Value t287842 = ({ const Value t287840[] = {({ const Value t287841[] = {get(self, NM(4147), SITE(194074)), get(self, NM(481), SITE(194075))}; construct(global(NM(3558), SITE(194076)), t287841, uint32_t(2)); })}; call(global(NM(1321), SITE(194073)), undefined, t287840, uint32_t(1)); }); ({ const Value t287843[] = {Value(function(w21858, "", 1, {}, 2))}; invoke(t287842, NM(1332), SITE(194077), t287843, uint32_t(1)); }); }); set(t287839, NM(100), t287838, SITE(194072)); } t287838; });
Value d_117935 = ({ const Value t287844 = (co_await Wait{get(self, NM(100), SITE(194078))}); set(self, NM(16), t287844, SITE(194079)); t287844; }); Value want_117936 = (truthy(({ const Value t287847 = global(NM(122), SITE(194080)); ({ const Value t287848[] = {place9_117934}; invoke(t287847, NM(785), SITE(194081), t287848, uint32_t(1)); }); })) ? place9_117934 : ({ const Value t287846 = place9_117934; !truthy(t287846) ? t287846 : ({ const Value t287845 = element(G.HERE2_6290, place9_117934); truthy(t287845) ? t287845 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t287849 = global(NM(3238), SITE(194082)); ({ const Value t287850[] = {({ const Value t287851 = get(d_117935, NM(798), SITE(194083)); ({ const Value t287852[] = {Value(function(w21859, "", 2, {want_117936, d_117935, self}, 2))}; invoke(t287851, NM(16), SITE(194084), t287852, uint32_t(1)); }); })}; invoke(t287849, NM(292), SITE(194085), t287850, uint32_t(1)); }); })});
Value p_117937 = get(self, NM(1764), SITE(194086));
(void)({ const Value t287853 = null; set(self, NM(1764), t287853, SITE(194087)); t287853; });
if (truthy(({ const Value t287856 = p_117937; !truthy(t287856) ? t287856 : Value(({ Value t287855 = get(p_117937, NM(1142), SITE(194088)); less(t287855, ({ const Value t287854 = global(NM(768), SITE(194089)); invoke(t287854, NM(219), SITE(194090), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t287857 = self; ({ const Value t287858[] = {get(p_117937, NM(80), SITE(194091)), ({ Obj* t287859 = object(2); copyInto(t287859, get(p_117937, NM(171), SITE(194092))); t287859->put(NM(1069), Value(Jmax(0.0, (({ Value t287861 = get(p_117937, NM(81), SITE(194093)); (num(t287861) - num(({ const Value t287860 = global(NM(768), SITE(194094)); invoke(t287860, NM(219), SITE(194095), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t287859}; })}; invoke(t287857, NM(1173), SITE(194096), t287858, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t287835) { t287837 = true; t287836 = t287835.v; } if (t287837) { Value e_117941 = t287836;
(void)({ const Value t287862 = (truthy(get(self, NM(16), SITE(194098))) ? get(self, NM(100), SITE(194097)) : null); set(self, NM(100), t287862, SITE(194099)); t287862; });
for (Keys t287863(get(self, NM(1132), SITE(194100))); t287863.next();) { Value k_117942 = t287863.now();
if (!truthy(element(get(self, NM(4391), SITE(194101)), k_117942))) {
(void)eraseAt(get(self, NM(1132), SITE(194102)), k_117942);
}
}
(void)({ const Value t287865 = add(({ const Value t287864 = global(NM(768), SITE(194103)); invoke(t287864, NM(219), SITE(194104), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1683), t287865, SITE(194105)); t287865; });
(void)({ const Value t287866 = global(NM(2497), SITE(194106)); ({ const Value t287867[] = {TX(17266), get(self, NM(4147), SITE(194107)), e_117941}; invoke(t287866, NM(32), SITE(194108), t287867, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 182592
Value w21859(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_117936 = c.fn->held_()[0]; const Value d_117935 = c.fn->held_()[1];  Value f3_117939 = c[0]; Value k_117940 = c[1]; 
return (truthy(({ const Value t287874 = ({ const Value t287871 = want_117936; !truthy(t287871) ? t287871 : get(d_117935, NM(425), SITE(194113)); }); !truthy(t287874) ? t287874 : Value(!truthy(({ const Value t287872 = want_117936; ({ const Value t287873[] = {element(get(d_117935, NM(425), SITE(194114)), k_117940)}; invoke(t287872, NM(443), SITE(194115), t287873, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t287869 = self; ({ const Value t287870[] = {k_117940}; invoke(t287869, NM(1945), SITE(194112), t287870, uint32_t(1)); }); }));
}
// function 182611
Value w21862(const Call& c) { (void)c;   const Value file2_117945 = c.fn->held_()[0];  Value r4_117949 = c[0]; 
if (!truthy(get(r4_117949, NM(1328), SITE(194127)))) {
throw Thrown{({ Value t287887 = add(file2_117945, TX(67)); add(t287887, get(r4_117949, NM(2850), SITE(194128))); })};
}
return ({ const Value t287888 = r4_117949; invoke(t287888, NM(4028), SITE(194129), nullptr, uint32_t(0)); });
}
// function 183433
Value w21961(const Call& c) { (void)c;     Value q2_118229 = c[0]; 
return Value(!truthy(({ const Value t289031 = listed({TX(596), TX(4103), TX(4210), TX(597)}); ({ const Value t289032[] = {get(q2_118229, NM(80), SITE(195228))}; invoke(t289031, NM(443), SITE(195229), t289032, uint32_t(1)); }); })));
}
// function 183747
Value w22014(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118427 = num(c.fn->held_()[0]);  Value p3_118430 = c[0]; 
(void)({ const Value t289689 = p3_118430; ({ const Value t289690[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_118427))}), listed({Value(0.02), Value((std::fabs(w_118427) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_118427) - 0.04))})}), ({ const Value t289694 = ({ Value t289692; t289692 = ({ const Value t289693 = get(get(get(self, NM(1137), SITE(195905)), NM(1245), SITE(195906)), NM(256), SITE(195907)); if (t289693.none()) goto L289691; get(t289693, NM(2175), SITE(195908)); }); L289691: t289692; }); truthy(t289694) ? t289694 : TX(4319); })}; invoke(t289689, NM(124), SITE(195909), t289690, uint32_t(2)); }); });
return undefined;
}
// function 183778
Value w22021(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118461 = c[0]; 
return ({ const Value t289765[] = {p3_118461, TX(17306)}; call(G.brick_2466, undefined, t289765, uint32_t(2)); });
}
// scene2 184183
Value w22110(const Call& c) { Globals& G = *now_; (void)c;     Value d_118669 = c[0]; Value play_118670 = c[1]; Value t290313 = c[2]; if (t290313.undef()) t290313 = Value(15.4); Value hour_118671 = t290313; 
return made(SHAPE(3036), {TX(2385), (equal(get(d_118669, NM(101), SITE(196475)), TX(4860)) ? TX(2161) : get(({ Value t290314 = G.SELLERS_6343; element(t290314, get(d_118669, NM(123), SITE(196473))); }), NM(1136), SITE(196474))), get(d_118669, NM(495), SITE(196476)), get(d_118669, NM(1223), SITE(196477)), get(d_118669, NM(2120), SITE(196478)), get(d_118669, NM(1455), SITE(196479)), Value(0.0), hour_118671, play_118670});
}
// function 184298
Value w22124(const Call& c) { (void)c;   const Value d_118695 = c.fn->held_()[0];  Value c2_118696 = c[0]; 
return f6677(c2_118696, d_118695);
}
// function 184430
Value w22141(const Call& c) { (void)c;     Value p3_118741 = c[0]; 
(void)({ const Value t290429 = p3_118741; ({ const Value t290430[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(652), Value(0.022)}; invoke(t290429, NM(570), SITE(196555), t290430, uint32_t(3)); }); });
(void)({ const Value t290431 = p3_118741; ({ const Value t290432[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4160), Value(0.0)}; invoke(t290431, NM(124), SITE(196556), t290432, uint32_t(3)); }); });
return undefined;
}
// constructor 184626
Value w22169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_118813 = c[0]; Value el2_118814 = c[1]; Value snd_118815 = c[2]; 
(void)({ const Value t290594 = app_118813; set(self, NM(3849), t290594, SITE(196700)); t290594; });
(void)({ const Value t290595 = el2_118814; set(self, NM(605), t290595, SITE(196701)); t290595; });
(void)({ const Value t290596 = snd_118815; set(self, NM(1113), t290596, SITE(196702)); t290596; });
Value b_118816 = ({ const Value t290599 = ({ const Value t290597 = global(NM(5), SITE(196703)); ({ const Value t290598[] = {TX(17395)}; invoke(t290597, NM(41), SITE(196704), t290598, uint32_t(1)); }); }); set(self, NM(476), t290599, SITE(196705)); t290599; });
(void)({ const Value t290600 = TX(17396); set(b_118816, NM(2554), t290600, SITE(196706)); t290600; });
(void)({ const Value t290601 = TX(17397); set(b_118816, NM(108), t290601, SITE(196707)); t290601; });
(void)({ const Value t290604 = ({ const Value t290602 = b_118816; ({ const Value t290603[] = {TX(2592)}; invoke(t290602, NM(2574), SITE(196708), t290603, uint32_t(1)); }); }); set(self, NM(2322), t290604, SITE(196709)); t290604; });
(void)({ const Value t290608 = ({ const Value t290605[] = {({ const Value t290606 = b_118816; ({ const Value t290607[] = {TX(19)}; invoke(t290606, NM(2574), SITE(196710), t290607, uint32_t(1)); }); }), made(SHAPE(3046), {Value(function(w22170, "now", 0, {self}, 2)), Value(function(w22171, "sound", 0, {snd_118815}, 2)), Value(function(w22172, "hold", 0, {snd_118815}, 2)), Value(function(w22173, "tick", 1, {snd_118815}, 2))})}; construct(G.Film_6380, t290605, uint32_t(2)); }); set(self, NM(767), t290608, SITE(196711)); t290608; });
(void)({ Value t290610 = get(self, NM(767), SITE(196712)); ({ const Value t290609 = Value(function(w22174, "", 1, {app_118813, self}, 2)); set(t290610, NM(2770), t290609, SITE(196713)); t290609; }); });
(void)({ const Value t290611 = b_118816; ({ const Value t290612[] = {TX(4712), Value(function(w22175, "", 1, {self}, 2))}; invoke(t290611, NM(2560), SITE(196714), t290612, uint32_t(2)); }); });
return self;
}
// lamps 185090
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119077 = c[0]; 
Value L5_119078 = ({ const Value t291260 = G.barn_6424; ({ const Value t291261[] = {c2_119077}; invoke(t291260, NM(189), SITE(197067), t291261, uint32_t(1)); }); }); double o_119079 = (truthy(get(c2_119077, NM(220), SITE(197068))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6396, Value((1.25 * num(L5_119078)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6396, Value((0.5 * num(L5_119078)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6396, Value((0.62 * num(L5_119078)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6397, Value((0.75 * o_119079))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6397, Value((0.5 * o_119079))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119079))})});
}
// function 186124
Value w22351(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119606 = c.fn->held_()[0];  Value p2_119610 = c[0]; 
(void)({ const Value t292835 = p2_119610; ({ const Value t292836[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t292837 = p2_119610; ({ const Value t292838[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17631)}), listed({Value(0.5), TX(17632)}), listed({Value(1.0), TX(17633)})}; invoke(t292837, NM(127), SITE(198412), t292838, uint32_t(7)); }); })}; invoke(t292835, NM(124), SITE(198413), t292836, uint32_t(2)); }); });
(void)({ const Value t292839 = p2_119610; ({ const Value t292840[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17634)}; invoke(t292839, NM(61), SITE(198414), t292840, uint32_t(5)); }); });
{ double i_119611 = 0.0;
for (; (i_119611 < 11.0); (i_119611 = (i_119611 + 1.0))) {
{
double a2_119612 = ({ double t292843 = ((-1.0) + (i_119611 * 0.2)); (t292843 + (0.02 * std::sin(({ double t292842 = (num(T6_119606) * 0.6); (t292842 + i_119611); })))); }); double l_119613 = (0.07 + (0.05 * num(({ const Value t292844[] = {Value(4.0), Value(i_119611)}; call(G.hash_268, undefined, t292844, uint32_t(2)); })))); Value e_119614 = listed({Value((std::sin(a2_119612) * l_119613)), Value((0.1 + (std::cos(a2_119612) * l_119613)))});
(void)({ const Value t292845 = p2_119610; ({ const Value t292846[] = {listed({listed({Value((std::sin(a2_119612) * 0.015)), Value(0.095)}), e_119614}), TX(17635), Value(0.006)}; invoke(t292845, NM(117), SITE(198415), t292846, uint32_t(3)); }); });
for (Walk t292847(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t292847.next();) { const Value t292848 = listOf(t292847.now()); Value u_119615 = element(t292848, 0.0); Value v_119616 = element(t292848, 1.0);
(void)({ const Value t292849 = p2_119610; ({ const Value t292850[] = {add(element(e_119614, 0.0), u_119615), add(element(e_119614, 1.0), v_119616), Value(0.0125), ({ Value t292851 = listed({TX(17636), TX(17637), TX(17638)}); element(t292851, Jmod(i_119611, 3.0)); }), Value(0.0)}; invoke(t292849, NM(171), SITE(198416), t292850, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 186137
Value w22354(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119619 = c.fn->held_()[0];  Value p2_119623 = c[0]; 
(void)({ const Value t292860 = p2_119623; ({ const Value t292861[] = {Value(0.0), Value(0.0), Value(1.0), TX(17640)}; invoke(t292860, NM(171), SITE(198429), t292861, uint32_t(4)); }); });
(void)({ const Value t292862 = p2_119623; ({ const Value t292863[] = {Value(0.0), Value(0.0), Value(0.86), TX(4347), G.INK18_6443, Value(0.02)}; invoke(t292862, NM(171), SITE(198430), t292863, uint32_t(6)); }); });
{ double n3_119628 = 0.0;
for (; (n3_119628 < 12.0); (n3_119628 = (n3_119628 + 1.0))) {
{
double a2_119629 = (({ double t292865 = n3_119628; (t292865 * num(G.TAU84_6442)); }) / 12.0); double l_119630 = (truthy(Jmod(n3_119628, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t292866 = p2_119623; ({ const Value t292867[] = {listed({listed({Value((std::sin(a2_119629) * 0.8)), Value((std::cos(a2_119629) * 0.8))}), listed({Value((std::sin(a2_119629) * (0.8 - l_119630))), Value((std::cos(a2_119629) * (0.8 - l_119630)))})}), TX(17641), Value((truthy(Jmod(n3_119628, 3.0)) ? 0.04 : 0.07))}; invoke(t292866, NM(117), SITE(198431), t292867, uint32_t(3)); }); });
}
} }
double sec7_119624 = std::floor(num(T6_119619)); double f3_119625 = (num(T6_119619) - sec7_119624); double m3_119626 = (47.0 + (sec7_119624 / 60.0));
(void)f22355(((9.0 + (m3_119626 / 60.0)) / 12.0), 0.46, 0.1, TX(17642), MISSING, p2_119623);
(void)f22355((m3_119626 / 60.0), 0.7, 0.07, TX(17642), MISSING, p2_119623);
(void)f22355(((sec7_119624 + ((f3_119625 < 0.12) ? ((f3_119625 / 0.12) + (0.25 * std::sin(((f3_119625 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4446), 0.16, p2_119623);
(void)({ const Value t292868 = p2_119623; ({ const Value t292869[] = {Value(0.0), Value(0.0), Value(0.055), TX(17642), Value(0.0)}; invoke(t292868, NM(171), SITE(198432), t292869, uint32_t(5)); }); });
return undefined;
}
// function 186532
Value w22425(const Call& c) { (void)c;     Value a2_119885 = c[0]; Value b_119886 = c[1]; 
return Value(({ Value t293373 = element(a2_119885, 0.0); (num(t293373) - num(element(b_119886, 0.0))); }));
}
// j 187030
double f22487(double i_120107, Value n3_120098, Value W9_120102) { Globals& G = *now_; 
return (((num(({ const Value t294072[] = {Value(i_120107), n3_120098, Value(7.0)}; call(G.hash_268, undefined, t294072, uint32_t(3)); })) - 0.5) * num(W9_120102)) * 0.12);
}
// function 187172
Value w22508(const Call& c) { Globals& G = *now_; (void)c;   const double n3_120240 = num(c.fn->held_()[0]);  Value p2_120241 = c[0]; 
{ double i_120242 = 0.0;
for (; (i_120242 < n3_120240); (i_120242 = (i_120242 + 1.0))) {
{
double e_120243 = ({ double t294319 = ((i_120242 - ((n3_120240 - 1.0) / 2.0)) * ((n3_120240 > 5.0) ? 0.085 : 0.12)); (t294319 + ((num(({ const Value t294318[] = {Value(61.0), Value(i_120242)}; call(G.hash_268, undefined, t294318, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_120244 = ({ Value t294321 = G.BAND3_6511; element(t294321, ({ double t294320 = i_120242; Jmod(t294320, num(lengthOf(G.BAND3_6511, SITE(199399)))); })); }); double l_120245 = (0.088 + (0.014 * num(({ const Value t294322[] = {Value(62.0), Value(i_120242)}; call(G.hash_268, undefined, t294322, uint32_t(2)); }))));
(void)({ const Value t294323 = p2_120241; ({ const Value t294324[] = {Value(0.0), Value(0.0), Value(function(w22509, "", 1, {Value(l_120245), c2_120244}, 2)), Value(e_120243)}; invoke(t294323, NM(664), SITE(199400), t294324, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 187680
Value w22577(const Call& c) { (void)c;      
return Value(0.0);
}
// function 188649
Value w22747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_120967 = c[0]; 
Value a2_120968 = ({ const Value t296259 = self; invoke(t296259, NM(270), SITE(200293), nullptr, uint32_t(0)); });
if (truthy(a2_120968)) {
(void)({ const Value t296260 = self; ({ const Value t296261[] = {p2_120967, a2_120968}; invoke(t296260, NM(214), SITE(200294), t296261, uint32_t(2)); }); });
}
return undefined;
}
// FACE4 188691
Value w22751(const Call& c) { (void)c;     Value f3_120984 = c[0]; 
double n3_120985 = (0.115 + ((0.035 * (num(get(f3_120984, NM(166), SITE(200305))) - 1.0)) * 4.0)); double b_120986 = (truthy(get(f3_120984, NM(116), SITE(200306))) ? 0.37 : 0.39); Value s2_120987 = get(f3_120984, NM(1236), SITE(200307)); double j_120988 = (truthy(get(f3_120984, NM(507), SITE(200309))) ? (0.05 * num(get(f3_120984, NM(507), SITE(200308)))) : 0.0);
return glue({TX(18067), Value((b_120986 + 0.01)), TX(1857), Value(b_120986), TX(18068), Value((b_120986 - 0.045)), TX(18069), Value((b_120986 - 0.02)), TX(18070), Value((b_120986 + (n3_120985 * 0.55))), TX(18071), Value((b_120986 + n3_120985)), TX(67), Value(((-0.115) - (0.025 * num(s2_120987)))), TX(393), Value(((b_120986 + n3_120985) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_120987)))), TX(67), Value((b_120986 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_120987)))), TX(393), Value((b_120986 + 0.028)), TX(18072), Value(((b_120986 + 0.042) - (0.02 * num(s2_120987)))), TX(18073), Value((b_120986 + 0.02)), TX(18074), Value((b_120986 - 0.002)), TX(18075), Value(((b_120986 + 0.04) - (0.016 * num(s2_120987)))), TX(18076), Value(((b_120986 + 0.02) - (0.015 * num(s2_120987)))), TX(18077), Value((b_120986 - 0.025)), TX(18078), Value((b_120986 - 0.008)), TX(18079), Value((b_120986 + 0.03)), TX(18080), Value((b_120986 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_120987)))), TX(18081), Value(((-0.54) - j_120988)), TX(18082), Value((((-0.485) - j_120988) - (0.03 * num(s2_120987)))), TX(393), Value((0.09 + (0.03 * num(s2_120987)))), TX(67), Value(((-0.5) - j_120988)), TX(67), Value((0.12 + (0.02 * num(s2_120987)))), TX(18083)});
}
// flagline 189002
Value w22765(const Call& c) { Globals& G = *now_; (void)c;     Value p_121067 = c[0]; Value a2_121068 = c[1]; Value y02_121069 = c[2]; Value y12_121070 = c[3]; 
{ double i_121071 = 0.0;
for (; (i_121071 < 6.0); (i_121071 = (i_121071 + 1.0))) {
(void)({ const Value t296405 = p_121067; ({ const Value t296406[] = {listed({listed({add(a2_121068, Value((truthy(double(i32(i_121071) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296407[] = {y02_121069, y12_121070, Value((i_121071 / 6.0))}; call(G.mix38_6573, undefined, t296407, uint32_t(3)); })}), listed({({ Value t296408 = add(a2_121068, Value(0.09)); add(t296408, Value((truthy(double(i32(i_121071) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296409[] = {y02_121069, y12_121070, Value((i_121071 / 6.0))}; call(G.mix38_6573, undefined, t296409, uint32_t(3)); })}), listed({({ Value t296410 = add(a2_121068, Value(0.09)); add(t296410, Value((truthy(double(i32(i_121071) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296411[] = {y02_121069, y12_121070, Value(((i_121071 + 1.0) / 6.0))}; call(G.mix38_6573, undefined, t296411, uint32_t(3)); })}), listed({add(a2_121068, Value((truthy(double(i32(i_121071) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296412[] = {y02_121069, y12_121070, Value(((i_121071 + 1.0) / 6.0))}; call(G.mix38_6573, undefined, t296412, uint32_t(3)); })})}), TX(18109), Value(0.0)}; invoke(t296405, NM(124), SITE(200354), t296406, uint32_t(3)); }); });
} }
return undefined;
}
// hole4 189069
Value w22780(const Call& c) { (void)c;     Value p_121135 = c[0]; Value a2_121136 = c[1]; Value b_121137 = c[2]; Value fresh5_121138 = c[3]; 
(void)({ const Value t296518 = p_121135; ({ const Value t296519[] = {a2_121136, b_121137, Value(0.05), Value(0.022), (truthy(fresh5_121138) ? TX(5875) : TX(18120))}; invoke(t296518, NM(549), SITE(200404), t296519, uint32_t(5)); }); });
if (!truthy(fresh5_121138)) {
(void)({ const Value t296520 = p_121135; ({ const Value t296521[] = {a2_121136, b_121137, Value(0.034), Value(0.013), TX(18121), Value(0.0)}; invoke(t296520, NM(549), SITE(200405), t296521, uint32_t(6)); }); });
} else {
(void)({ const Value t296522 = p_121135; ({ const Value t296523[] = {a2_121136, add(b_121137, Value(0.012)), Value(0.02), TX(1864)}; invoke(t296522, NM(171), SITE(200406), t296523, uint32_t(4)); }); });
}
return undefined;
}
// photo 190502
Value w23033(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121828 = c[0]; 
return ({ const Value t298548[] = {Value(0.62), Value(0.0), Value(function(w23034, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23036, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298548, uint32_t(4)); });
}
// function 190910
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p_122097 = c[0]; Value w_122098 = c[1]; Value h4_122099 = c[2]; 
(void)({ const Value t299197[] = {p_122097, w_122098, h4_122099, made(SHAPE(3051), {Value(0.4)})}; call(G.FAR15_6623, undefined, t299197, uint32_t(4)); });
for (Walk t299198(listed({listed({TX(3158), Value(0.1), made(SHAPE(635), {TX(1396)})}), listed({TX(3635), Value(0.3), made(SHAPE(2113), {TX(18568), TX(18569), TX(18570)})}), listed({TX(3159), Value(0.5), made(SHAPE(635), {TX(1396)})}), listed({TX(15202), Value(0.7), made(SHAPE(229), {Value(0.86)})}), listed({TX(3635), Value(0.87), made(SHAPE(3199), {TX(18571), TX(2721), TX(17172), Value(1.0), Value(0.7)})}), listed({TX(14944), Value(1.05), made(SHAPE(635), {TX(4996)})}), listed({TX(3635), Value(1.23), made(SHAPE(480), {TX(18572), TX(18573), TX(18574), TX(18003)})}), listed({TX(15108), Value(1.41), Value(object())}), listed({TX(3246), Value(1.6), made(SHAPE(635), {TX(1396)})}), listed({TX(3635), Value(1.8), made(SHAPE(3200), {TX(18575), TX(18576), Value(1.0), TX(17827)})}), listed({TX(3635), Value(2.0), made(SHAPE(2113), {TX(18577), TX(18578), TX(4777)})})})); t299198.next();) { const Value t299199 = listOf(t299198.now()); Value who3_122100 = element(t299199, 0.0); Value a2_122101 = element(t299199, 1.0); Value o_122102 = element(t299199, 2.0);
(void)({ const Value t299200 = p_122097; ({ const Value t299201[] = {a2_122101, Value((num(h4_122099) * 0.225)), Value(function(w23120, "", 1, {who3_122100, a2_122101, o_122102}, 2)), Value(0.0), Value(0.235)}; invoke(t299200, NM(664), SITE(201634), t299201, uint32_t(5)); }); });
}
(void)({ const Value t299202 = p_122097; ({ const Value t299203[] = {Value((-0.1)), Value((num(h4_122099) * 0.2)), add(w_122098, Value(0.2)), Value((num(h4_122099) * 0.4)), TX(18579), Value(0.0)}; invoke(t299202, NM(61), SITE(201635), t299203, uint32_t(6)); }); });
(void)({ const Value t299204 = p_122097; ({ const Value t299205[] = {Value((-0.1)), Value((num(h4_122099) * 0.2)), add(w_122098, Value(0.2)), Value((num(h4_122099) * 0.12)), TX(17831), Value(0.0)}; invoke(t299204, NM(61), SITE(201636), t299205, uint32_t(6)); }); });
return undefined;
}
// key 191048
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122198 = c[0]; 
return ({ const Value t299400[] = {Value(0.7), Value(0.0), Value(function(w23153, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1405), Value((-14.0)), Value(0.5)})}), Value(function(w23154, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299400, uint32_t(4)); });
}
// j 192096
double f23343(double a2_122823, double k_122824, Value t_122818) { Globals& G = *now_; if (missing(k_122824)) k_122824 = 1.0; 
return ((0.008 * k_122824) * num(({ const Value t301028[] = {Value(((num(t_122818) * 9.0) + a2_122823))}; call(G.sin13_6657, undefined, t301028, uint32_t(1)); })));
}
// held 192713
Value w23443(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123012 = c[0]; 
(void)({ const Value t301821 = ({ const Value t301819 = G.way2_5973; ({ const Value t301820[] = {get(self, NM(103), SITE(203685)), r4_123012}; invoke(t301819, NM(761), SITE(203686), t301820, uint32_t(2)); }); }); set(self, NM(103), t301821, SITE(203687)); t301821; });
(void)({ const Value t301822 = self; invoke(t301822, NM(35), SITE(203688), nullptr, uint32_t(0)); });
return undefined;
}
// shelf 192843
Value w23473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123080 = c[0]; Value moves_123081 = c[1]; Value to2_123082 = c[2]; 
Value s2_123083 = get(self, NM(103), SITE(204053)); Value car3_123084 = ({ const Value t302107 = ({ const Value t302105 = get(s2_123083, NM(1508), SITE(204054)); ({ const Value t302106[] = {Value(function(w23474, "", 1, {}, 2))}; invoke(t302105, NM(208), SITE(204055), t302106, uint32_t(1)); }); }); truthy(t302107) ? t302107 : element(get(s2_123083, NM(1508), SITE(204056)), 0.0); }); Value l_123085 = ({ const Value t302113 = ({ const Value t302108 = global(NM(50), SITE(204057)); ({ const Value t302109[] = {({ const Value t302111 = ({ const Value t302110 = moves_123081; truthy(t302110) ? t302110 : Value(array()); }); ({ const Value t302112[] = {Value(function(w23475, "", 2, {}, 2)), Value(object())}; invoke(t302111, NM(132), SITE(204058), t302112, uint32_t(2)); }); })}; invoke(t302108, NM(71), SITE(204059), t302109, uint32_t(1)); }); }); ({ const Value t302114[] = {Value(function(w23476, "", 1, {}, 2))}; invoke(t302113, NM(70), SITE(204060), t302114, uint32_t(1)); }); }); Value b_123086 = get(get(self, NM(1898), SITE(204061)), NM(476), SITE(204062));
if (truthy(to2_123082)) {
(void)({ Value t302118 = get(b_123086, NM(105), SITE(204065)); ({ const Value t302117 = ({ const Value t302115 = global(NM(2603), SITE(204063)); ({ const Value t302116[] = {to2_123082}; invoke(t302115, NM(2604), SITE(204064), t302116, uint32_t(1)); }); }); set(t302118, NM(1127), t302117, SITE(204066)); t302117; }); });
} else {
(void)eraseName(get(b_123086, NM(105), SITE(204067)), NM(1127));
}
(void)({ const Value t302119 = b_123086; ({ const Value t302120[] = {TX(17588), (truthy(to2_123082) ? TX(14139) : TX(17785))}; invoke(t302119, NM(106), SITE(204068), t302120, uint32_t(2)); }); });
(void)({ const Value t302121 = get(self, NM(1898), SITE(204069)); ({ const Value t302122[] = {made(SHAPE(3255), {key7_123080, get(s2_123083, NM(2105), SITE(204070)), Value(({ Value t302125 = get(s2_123083, NM(2105), SITE(204071)); (num(t302125) - num(({ const Value t302123 = l_123085; ({ const Value t302124[] = {Value(function(w23477, "", 2, {}, 2)), Value(0.0)}; invoke(t302123, NM(132), SITE(204072), t302124, uint32_t(2)); }); }))); })), l_123085, ({ const Value t302129 = ({ Value t302127; t302127 = ({ const Value t302128 = get(s2_123083, NM(2174), SITE(204073)); if (t302128.none()) goto L302126; get(t302128, NM(12), SITE(204074)); }); L302126: t302127; }); truthy(t302129) ? t302129 : Value(0.0); }), ({ const Value t302131 = car3_123084; !truthy(t302131) ? t302131 : made(SHAPE(1199), {get(car3_123084, NM(495), SITE(204075)), ({ const Value t302130[] = {car3_123084}; call(G.coatOf2_5795, undefined, t302130, uint32_t(1)); })}); }), Value(function(w23478, "words", 1, {}, 2)), G.__2_6719})}; invoke(t302121, NM(716), SITE(204076), t302122, uint32_t(1)); }); });
return TX(18921);
}
// function 192930
Value w23515(const Call& c) { (void)c;     Value g_123177 = c[0]; 
return get(g_123177, NM(2167), SITE(204388));
}
// function 193106
Value w23601(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123358 = c.fn->held_()[0];   
return ({ const Value t303065 = ({ const Value t303063 = l_123358; ({ const Value t303064[] = {Value(function(w23602, "", 1, {self}, 2))}; invoke(t303063, NM(16), SITE(205005), t303064, uint32_t(1)); }); }); ({ const Value t303066[] = {TX(2)}; invoke(t303065, NM(17), SITE(205006), t303066, uint32_t(1)); }); });
}
// function 193271
Value w23627(const Call& c) { Globals& G = *now_; (void)c;     Value o_123411 = c[0]; 
if (!looseEqual(get(o_123411, NM(2658), SITE(205086)), null)) {
{
(void)({ const Value t303176 = o_123411; Value t303175 = get(t303176, NM(1077), SITE(205087)); if (t303175.none()) { t303175 = get(o_123411, NM(2658), SITE(205089)); set(t303176, NM(1077), t303175, SITE(205088)); } t303175; });
(void)eraseName(o_123411, NM(2658));
}
}
return ({ Obj* t303177 = object(2); copyInto(t303177, G.DISPLAY_6756); copyInto(t303177, o_123411); Value{t303177}; });
}
// dress8 193337
Value w23638(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_123430 = ({ const Value t303238 = G.store4_5144; ({ const Value t303239[] = {TX(557), Value(object())}; invoke(t303238, NM(75), SITE(205167), t303239, uint32_t(2)); }); });
for (Walk t303240(({ Arr* t303241 = array(2); spread(t303241, G.cars5_6737); spread(t303241, G.swaps_6736); Value{t303241}; })); t303240.next();) { Value c2_123431 = t303240.now();
(void)({ const Value t303242[] = {get(c2_123431, NM(495), SITE(205168)), (({ Value t303255 = ({ Value t303253; t303253 = get(({ const Value t303254 = get(G.S43_6759, NM(680), SITE(205177)); if (t303254.none()) goto L303252; get(t303254, NM(1137), SITE(205178)); }), NM(495), SITE(205179)); L303252: t303253; }); equal(t303255, get(c2_123431, NM(495), SITE(205180))); }) ? ({ const Value t303243 = get(get(get(G.S43_6759, NM(680), SITE(205169)), NM(1137), SITE(205170)), NM(1223), SITE(205171)); !t303243.none() ? t303243 : Value(0.0); }) : ({ const Value t303251 = ({ const Value t303249 = element(own9_123430, get(c2_123431, NM(495), SITE(205172))); !t303249.none() ? t303249 : (less(get(c2_123431, NM(495), SITE(205175)), Value(0.0), 0) ? ({ Value t303245; t303245 = ({ const Value t303248 = ({ const Value t303246 = call(G.built2_6738, undefined, nullptr, uint32_t(0)); ({ const Value t303247[] = {Value(function(w23639, "", 1, {c2_123431}, 2))}; invoke(t303246, NM(208), SITE(205173), t303247, uint32_t(1)); }); }); if (t303248.none()) goto L303244; get(t303248, NM(1223), SITE(205174)); }); L303244: t303245; }) : null); }); !t303251.none() ? t303251 : ({ const Value t303250[] = {get(c2_123431, NM(495), SITE(205176))}; call(G.first_380, undefined, t303250, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t303242, uint32_t(2)); });
}
return undefined;
}
// function 194577
Value w23758(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6906 = Value(0.0));
(void)({ const Value t304150[] = {Value(false)}; call(G.power_6912, undefined, t304150, uint32_t(1)); });
return undefined;
}
// cycBox 194969
Value w23822(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6759, NM(1221), SITE(206360)), TX(52)) ? f6852(TX(178), Value((equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6759, NM(2536), SITE(206356)), NM(476), SITE(206357)), Value(0.0)) && less(get(get(G.S43_6759, NM(2536), SITE(206358)), NM(1487), SITE(206359)), Value(2.0), 0)) ? f6852(TX(307), add(get(get(G.S43_6759, NM(2536), SITE(206352)), NM(1487), SITE(206353)), Value(1.0))) : ({ ({ const bool t304469 = equal(get(get(G.S43_6759, NM(2536), SITE(206354)), NM(476), SITE(206355)), Value(2.0)); !t304469 ? Value(t304469) : f6852(TX(307), Value(0.0)); }); (({ const Value t304470[] = {TX(178), Value(3.0)}; call(G.flip3_6963, undefined, t304470, uint32_t(2)); })); })));
}
// function 195186
Value w23877(const Call& c) { (void)c;   const Value q2_123709 = c.fn->held_()[0];  Value n3_123723 = c[0]; 
return ({ const Value t304666 = element(f23871(n3_123723, q2_123709), 1.0); invoke(t304666, NM(2192), SITE(206487), nullptr, uint32_t(0)); });
}
// controls 195278
Value w23925(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305004[] = {({ const Value t305005[] = {TX(19271), ({ const Value t305006[] = {TX(19538), TX(19539), listed({listed({Value(1.0), TX(14664)}), listed({Value(0.0), TX(14663)})}), get(get(G.S43_6759, NM(2565), SITE(206818)), NM(12), SITE(206819))}; call(G.ask_7005, undefined, t305006, uint32_t(4)); }), ({ const Value t305007[] = {TX(19540), TX(19541), listed({TX(19542), TX(19423), TX(19543)}), get(get(G.S43_6759, NM(2565), SITE(206820)), NM(227), SITE(206821)), TX(19544)}; call(G.ask_7005, undefined, t305007, uint32_t(5)); }), ({ const Value t305008[] = {TX(19545), TX(19546), listed({TX(5465), TX(19547)}), get(get(G.S43_6759, NM(2565), SITE(206822)), NM(450), SITE(206823))}; call(G.ask_7005, undefined, t305008, uint32_t(4)); }), ({ const Value t305009[] = {TX(19548), TX(19549), TX(19550), glue({(truthy(get(G.tour_7077, NM(1849), SITE(206826))) ? glue({TX(19551), (truthy(get(G.tour_7077, NM(2628), SITE(206824))) ? TX(13) : TX(9)), TX(19552), (truthy(get(G.tour_7077, NM(2628), SITE(206825))) ? TX(13) : TX(9)), TX(19553)}) : TX(19554)), (truthy(call(G.burnHow_6778, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6778, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7003, undefined, t305009, uint32_t(4)); }), call(G.rumbleAsk_7031, undefined, nullptr, uint32_t(0))}; call(G.group7_7008, undefined, t305005, uint32_t(6)); }), call(G.padPage_7036, undefined, nullptr, uint32_t(0))}; call(G.cols2_7009, undefined, t305004, uint32_t(2)); })});
}
// way3 195302
Value w23941(const Call& c) { Globals& G = *now_; (void)c;     Value w_123823 = c[0]; 
return glue({TX(19613), w_123823, TX(19614), element(G.TURN3_7034, w_123823), TX(19615)});
}
// late 195967
Value w24039(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t305780 = (num(({ const Value t305778 = get(G.host4_6740, NM(3868), SITE(207443)); truthy(t305778) ? t305778 : Value(0.0); })) / 48.0); add(Value(t305780), ({ const Value t305779 = get(G.host4_6740, NM(4503), SITE(207444)); truthy(t305779) ? t305779 : Value(0.0); })); })) / 1000.0));
}
// traceOf 196098
Value w24090(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123971 = c[0]; 
Value q2_123972 = ({ const Value t305894 = G.traced_7092; ({ const Value t305895[] = {get(c2_123971, NM(80), SITE(207553))}; invoke(t305894, NM(75), SITE(207554), t305895, uint32_t(1)); }); });
if (!truthy(q2_123972)) {
{
Value k_123973 = ({ const Value t305896[] = {get(c2_123971, NM(80), SITE(207555))}; call(G.courseOf_5281, undefined, t305896, uint32_t(1)); });
(void)({ const Value t305897 = G.traced_7092; ({ const Value t305898[] = {get(c2_123971, NM(80), SITE(207556)), (q2_123972 = ({ const Value t305899 = global(NM(50), SITE(207557)); ({ const Value t305900[] = {f5505(k_123973, MISSING), made(SHAPE(3290), {k_123973, get(k_123973, NM(500), SITE(207558))})}; invoke(t305899, NM(55), SITE(207559), t305900, uint32_t(2)); }); }))}; invoke(t305897, NM(76), SITE(207560), t305898, uint32_t(2)); }); });
}
}
return q2_123972;
}
// mine6 196230
Value w24103(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
// open9 196414
Value w24124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306093 = get(G.S43_6759, NM(2546), SITE(207738)); !truthy(t306093) ? t306093 : Value(!truthy(get(({ const Value t306092[] = {TX(5064)}; call(G.__6732, undefined, t306092, uint32_t(1)); }), NM(1158), SITE(207739)))); });
}
// nav 196616
Value w24200(const Call& c) { Globals& G = *now_; (void)c;     Value d_124073 = c[0]; 
Value c2_124074 = call(G.here2_7132, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124074)) {
return ({ const Value t306380[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306380, uint32_t(1)); });
}
if (truthy(({ const bool t306382 = G.grip_7121; !t306382 ? Value(t306382) : ({ const Value t306381[] = {c2_124074}; call(G.typing_7123, undefined, t306381, uint32_t(1)); }); }))) {
return ({ const Value t306383[] = {c2_124074, d_124073}; call(G.writes_7131, undefined, t306383, uint32_t(2)); });
}
if ((G.grip_7121 && (equal(d_124073, TX(13)) || equal(d_124073, TX(9))))) {
{
double st6_124082 = ({ const double t306384 = num(get(c2_124074, NM(681), SITE(207917))); truthy(t306384) ? t306384 : 1.0; });
(void)({ const double t306388 = ({ double t306387 = num(get(c2_124074, NM(114), SITE(207918))); (t306387 + ({ double t306386 = (equal(d_124073, TX(9)) ? 1.0 : (-1.0)); (t306386 * Jmax(st6_124082, (({ Value t306385 = get(c2_124074, NM(130), SITE(207919)); (num(t306385) - num(get(c2_124074, NM(134), SITE(207920)))); }) / 40.0))); })); }); set(c2_124074, NM(114), Value(t306388), SITE(207921)); t306388; });
(void)({ const Value t306389 = c2_124074; ({ const Value t306390[] = {({ const Value t306391[] = {TX(5211), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2606), SITE(207922)), t306391, uint32_t(2)); })}; invoke(t306389, NM(2607), SITE(207923), t306390, uint32_t(1)); }); });
(void)({ const Value t306392 = c2_124074; ({ const Value t306393[] = {({ const Value t306394[] = {TX(5212), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2606), SITE(207924)), t306394, uint32_t(2)); })}; invoke(t306392, NM(2607), SITE(207925), t306393, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7121) {
(void)f6888();
}
Value ln_124075 = ({ const Value t306395 = c2_124074; ({ const Value t306396[] = {TX(19787)}; invoke(t306395, NM(2602), SITE(207926), t306396, uint32_t(1)); }); }); Value info_124076 = ({ Value t306398; t306398 = ({ const Value t306399 = ln_124075; if (t306399.none()) goto L306397; ({ const Value t306400[] = {TX(19777)}; invoke(t306399, NM(2574), SITE(207927), t306400, uint32_t(1)); }); }); L306397: t306398; }); Value hit3_124077 = ({ Value t306402; t306402 = ({ const Value t306403 = ln_124075; if (t306403.none()) goto L306401; ({ const Value t306404[] = {TX(19788)}; invoke(t306403, NM(2574), SITE(207928), t306404, uint32_t(1)); }); }); L306401: t306402; });
if (truthy(({ const Value t306406 = ({ const Value t306405 = info_124076; !truthy(t306405) ? t306405 : Value(equal(c2_124074, hit3_124077)); }); !truthy(t306406) ? t306406 : Value(equal(d_124073, TX(13))); }))) {
return ({ const Value t306407[] = {info_124076}; call(G.point_7129, undefined, t306407, uint32_t(1)); });
}
if (truthy(({ const Value t306410 = ({ const Value t306409 = ({ const Value t306408 = info_124076; !truthy(t306408) ? t306408 : Value(equal(c2_124074, info_124076)); }); !truthy(t306409) ? t306409 : hit3_124077; }); !truthy(t306410) ? t306410 : Value(equal(d_124073, TX(9))); }))) {
return ({ const Value t306411[] = {hit3_124077}; call(G.point_7129, undefined, t306411, uint32_t(1)); });
}
bool up6_124078 = (equal(d_124073, TX(286)) || equal(d_124073, TX(3001))); Value n3_124079 = ({ Value t306416 = (truthy(({ const Value t306413 = ({ const Value t306412 = info_124076; !truthy(t306412) ? t306412 : Value(equal(c2_124074, info_124076)); }); !truthy(t306413) ? t306413 : hit3_124077; })) ? hit3_124077 : c2_124074); f5525(t306416, ({ const Value t306414 = call(G.things20_7119, undefined, nullptr, uint32_t(0)); ({ const Value t306415[] = {Value(function(w24201, "", 1, {info_124076, hit3_124077, Value(up6_124078), c2_124074}, 2))}; invoke(t306414, NM(70), SITE(207929), t306415, uint32_t(1)); }); }), d_124073); }); Value p_124080 = ({ const bool t306418 = up6_124078; !t306418 ? Value(t306418) : ({ const Value t306417[] = {c2_124074}; call(G.rollOf_7124, undefined, t306417, uint32_t(1)); }); }); double by3_124081 = (truthy(p_124080) ? ({ Value t306419 = get(p_124080, NM(3880), SITE(207930)); (num(t306419) * (equal(d_124073, TX(3001)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t306430 = n3_124079; !truthy(t306430) ? t306430 : Value(!truthy(({ const Value t306429 = ({ const Value t306427 = ({ const Value t306422 = p_124080; !truthy(t306422) ? t306422 : ({ const Value t306420 = p_124080; ({ const Value t306421[] = {n3_124079}; invoke(t306420, NM(2081), SITE(207931), t306421, uint32_t(1)); }); }); }); !truthy(t306427) ? t306427 : Value(({ double t306426 = std::fabs(({ Value t306425 = get(({ const Value t306423 = n3_124079; invoke(t306423, NM(11), SITE(207932), nullptr, uint32_t(0)); }), NM(13), SITE(207933)); (num(t306425) - num(get(({ const Value t306424 = c2_124074; invoke(t306424, NM(11), SITE(207934), nullptr, uint32_t(0)); }), NM(13), SITE(207935)))); })); less(Value(t306426), get(p_124080, NM(3880), SITE(207936)), 1); })); }); !truthy(t306429) ? t306429 : ({ const Value t306428[] = {c2_124074}; call(G.inSight_7125, undefined, t306428, uint32_t(1)); }); }))); }))) {
return ({ const Value t306431[] = {n3_124079}; call(G.point_7129, undefined, t306431, uint32_t(1)); });
}
if (truthy(({ const Value t306432 = n3_124079; !truthy(t306432) ? t306432 : p_124080; }))) {
{
(void)({ const Value t306433 = p_124080; ({ const Value t306434[] = {Value(0.0), Value(by3_124081)}; invoke(t306433, NM(4470), SITE(207937), t306434, uint32_t(2)); }); });
return (truthy(({ const Value t306436[] = {n3_124079}; call(G.inSight_7125, undefined, t306436, uint32_t(1)); })) ? ({ const Value t306435[] = {n3_124079}; call(G.point_7129, undefined, t306435, uint32_t(1)); }) : null);
}
}
if (truthy(p_124080)) {
(void)({ const Value t306437 = p_124080; ({ const Value t306438[] = {Value(0.0), Value((by3_124081 / 2.0))}; invoke(t306437, NM(4470), SITE(207938), t306438, uint32_t(2)); }); });
}
return undefined;
}
// function 197348
Value w24227(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124141 = c.fn->held_()[0];   
(void)({ const Value t306647 = k_124141; set(G.WARM_37, NM(152), t306647, SITE(208148)); t306647; });
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)w468, "mould.js:37 ellipse"},
{(const void*)w485, "germanykit.js:12 lines"},
{(const void*)w535, "waterface.js:47 function"},
{(const void*)f583, "alpsview.js:13 chalet"},
{(const void*)f586, "alpsview.js:14 Y"},
{(const void*)w623, "germanyland.js:82 function"},
{(const void*)f624, "germanyland.js:83 h4"},
{(const void*)f788, "road.js:183 end0"},
{(const void*)f840, "roadlean.js:38 follow"},
{(const void*)f933, "figure.js:147 foot8"},
{(const void*)w992, "figure.js:210 broom"},
{(const void*)w1023, "figure.js:212 jack"},
{(const void*)f1077, "fauna.js:183 head6"},
{(const void*)w1176, "stationroom.js:70 drawRoom"},
{(const void*)w1243, "roadstop.js:37 function"},
{(const void*)w1259, "roadstop.js:65 function"},
{(const void*)f1316, "restplace.js:83 shade4"},
{(const void*)w1356, "stationlocal.js:65 function"},
{(const void*)g1422, "stationlocal.js:111 function"}, {(const void*)w1422, "stationlocal.js:111 function"},
{(const void*)w1428, "stationlocal.js:115 function"},
{(const void*)f1528, "stationwild.js:14 wild"},
{(const void*)g1577, "stationwild.js:33 function"}, {(const void*)w1577, "stationwild.js:33 function"},
{(const void*)w1665, "stationwild.js:65 function"},
{(const void*)w1768, "stationmoonrest.js:30 function"},
{(const void*)g1806, "stationplays.js:30 idle"}, {(const void*)w1806, "stationplays.js:30 idle"},
{(const void*)g1837, "stationmoon.js:19 function"}, {(const void*)w1837, "stationmoon.js:19 function"},
{(const void*)w1888, "stationmoon.js:35 function"},
{(const void*)w2039, "shopwrecks.js:25 function"},
{(const void*)w2076, "roadcut.js:21 function"},
{(const void*)f2113, "roadpaint.js:16 near15"}, {(const void*)w2113, "roadpaint.js:16 near15"},
{(const void*)f2160, "roadpaint.js:68 loose3"}, {(const void*)w2160, "roadpaint.js:68 loose3"},
{(const void*)f2210, "roadpaint.js:97 arrows"},
{(const void*)f2320, "roadview.js:419 p"},
{(const void*)f2348, "roadview.js:478 at19"},
{(const void*)w2358, "roadview.js:491 function"},
{(const void*)w2391, "roadview.js:557 function"},
{(const void*)f2448, "roadview.js:653 dim15"},
{(const void*)f2476, "roadview.js:732 stones"},
{(const void*)f2530, "roadview.js:826 veh_"},
{(const void*)f2689, "roadview.js:904 flood2"},
{(const void*)w2747, "alpsland.js:78 function"},
{(const void*)w2829, "nevadaland.js:45 function"},
{(const void*)w2845, "nevadaland.js:66 function"},
{(const void*)w2883, "nevadaland.js:145 function"},
{(const void*)f2991, "africalittles.js:105 camping"},
{(const void*)w3052, "stalls.js:53 function"},
{(const void*)f3211, "africaplaces.js:36 ring7"},
{(const void*)w3477, "mooncity.js:109 function"},
{(const void*)w3490, "mooncity.js:115 function"},
{(const void*)f3548, "mooncity.js:185 crane"},
{(const void*)f3556, "mooncity.js:191 cave"}, {(const void*)w3556, "mooncity.js:191 cave"},
{(const void*)w3653, "moonlockview.js:90 function"},
{(const void*)f4015, "japancars.js:23 f3"},
{(const void*)f4072, "bridges.js:11 build3"},
{(const void*)f4096, "bridges.js:48 P15"},
{(const void*)f4112, "earth.js:47 soft9"},
{(const void*)w4218, "gorge.js:56 function"},
{(const void*)f4649, "form3.js:160 n3"},
{(const void*)w4719, "form3.js:206 function"},
{(const void*)w4781, "lineup.js:41 tone3"},
{(const void*)f4923, "lines.js:10 w"},
{(const void*)w4977, "wetland.js:24 function"},
{(const void*)f5027, "skin.js:26 l"},
{(const void*)f5103, "solid.js:55 paint4"},
{(const void*)w5129, "solid.js:71 function"},
{(const void*)w5230, "solid.js:145 function"},
{(const void*)w5253, "solid.js:160 function"},
{(const void*)w5304, "pits.js:13 function"},
{(const void*)f5332, "rear.js:71 Y"}, {(const void*)w5332, "rear.js:71 Y"},
{(const void*)f5349, "scene.js:111 rolled"},
{(const void*)w5376, "crash.js:143 function"},
{(const void*)f5438, "body.js:60 settle2"},
{(const void*)w5457, "radio.js:24 function"},
{(const void*)f5518, "echo.js:9 echo"},
{(const void*)f5520, "plume.js:10 thin2"},
{(const void*)w5583, "builder.js:127 function"},
{(const void*)w5789, "career.js:354 function"},
{(const void*)f5847, "career.js:520 job"},
{(const void*)w5964, "career.js:929 function"},
{(const void*)f6001, "shopcal.js:7 page"},
{(const void*)w6058, "shoprudy.js:39 function"},
{(const void*)w6061, "shoprudy.js:40 function"},
{(const void*)w6134, "shopunder.js:47 function"},
{(const void*)w6387, "shopshed.js:166 function"},
{(const void*)w6500, "shopshed.js:287 function"},
{(const void*)w6518, "shoppaint.js:12 at"},
{(const void*)w6633, "shopacts.js:162 function"},
{(const void*)w6672, "shopdeal.js:27 function"},
{(const void*)w6778, "storynear.js:90 function"},
{(const void*)f6806, "main.js:38 moveTo"},
{(const void*)f6812, "main.js:70 tempOf"},
{(const void*)w7068, "draw.js:254 function"},
{(const void*)w7098, "draw.js:293 function"},
{(const void*)w7101, "draw.js:299 wear"},
{(const void*)w7331, "dials2.js:453 max"},
{(const void*)w7436, "dials.js:151 volt"},
{(const void*)w7443, "dials.js:172 live"},
{(const void*)w7482, "dials.js:278 live"},
{(const void*)w7499, "dials.js:316 back"},
{(const void*)w7630, "dials.js:549 lit"},
{(const void*)w7677, "clocks.js:36 tx"},
{(const void*)f7706, "clocks.js:154 side8"},
{(const void*)f7724, "clocks.js:215 of4"},
{(const void*)w7741, "clocks.js:233 function"},
{(const void*)w7745, "clocks.js:238 function"},
{(const void*)w7759, "clocks.js:268 function"},
{(const void*)w7784, "clocks.js:327 live"},
{(const void*)w7785, "clocks.js:328 function"},
{(const void*)w7857, "ready.js:30 step"},
{(const void*)w7887, "roadshape.js:37 known"},
{(const void*)w7895, "motion.js:18 calmer"},
{(const void*)w8002, "loads.js:29 rod"},
{(const void*)w8158, "traffic.js:216 lid"},
{(const void*)w8250, "traffic.js:367 back"},
{(const void*)w8276, "traffic.js:424 lid"},
{(const void*)w8368, "traffic.js:584 mooncar"},
{(const void*)w8402, "traffic.js:636 nose"},
{(const void*)w8462, "eight.js:80 dash"},
{(const void*)f8518, "v12.js:70 vent6"},
{(const void*)w8585, "dusk.js:19 function"},
{(const void*)w8591, "dusk.js:23 function"},
{(const void*)w8630, "carart.js:1429 moveTo"},
{(const void*)f8696, "young.js:8 tan"},
{(const void*)w8740, "young.js:284 rear"},
{(const void*)w8875, "street.js:286 front"},
{(const void*)w8908, "icons.js:3 function"},
{(const void*)w9006, "cars3.js:82 bonnet"},
{(const void*)f9030, "cars3.js:292 strip6"},
{(const void*)w9073, "cars2.js:213 rear"},
{(const void*)w9140, "hoods.js:31 plain"},
{(const void*)w9142, "hoods.js:36 draw"},
{(const void*)w9227, "room.js:34 box"},
{(const void*)w9305, "icons.js:2 speaker3"},
{(const void*)f9494, "townside.js:87 up6"},
{(const void*)w9555, "water.js:51 make"},
{(const void*)w9586, "germanyview.js:6 box"},
{(const void*)w9615, "germanyview.js:89 function"},
{(const void*)f9618, "germanyview.js:91 hi"},
{(const void*)w9634, "germanchurches.js:6 win"},
{(const void*)w9776, "pumproofs.js:70 text"},
{(const void*)w9802, "germanystation.js:63 function"},
{(const void*)w9810, "germanystation.js:72 function"},
{(const void*)w9859, "alpsview.js:61 function"},
{(const void*)w9985, "germanysights.js:86 oldskyline"},
{(const void*)w9994, "germanysights.js:99 function"},
{(const void*)w10007, "germanysights.js:118 houseboats"},
{(const void*)w10247, "road.js:230 snowAt"},
{(const void*)w10287, "roadfine.js:42 steers"},
{(const void*)w10309, "roadcars.js:5 P3"},
{(const void*)w10327, "roadcars.js:70 isCar"},
{(const void*)w10380, "roadkit.js:36 postKind"},
{(const void*)w10439, "roadclose.js:14 slip"},
{(const void*)w10504, "roadroom.js:23 ridden"},
{(const void*)w10542, "roadhand.js:36 stands"},
{(const void*)w10555, "roadhand.js:56 ask"},
{(const void*)w10591, "roadhand.js:182 function"},
{(const void*)w10698, "traffic.js:140 function"},
{(const void*)w10745, "roadage.js:49 constructor"},
{(const void*)f10751, "roadage.js:53 by3"},
{(const void*)w10891, "figure.js:44 sitsip"},
{(const void*)w10892, "figure.js:45 drive"},
{(const void*)w10932, "figure.js:85 wipe"},
{(const void*)w10977, "figure.js:131 weld"},
{(const void*)w10978, "figure.js:132 pump"},
{(const void*)w11040, "roadbeasts.js:34 ridge"},
{(const void*)w11142, "stationroom.js:5 ease4"},
{(const void*)w11180, "stationkinds.js:21 cols"},
{(const void*)w11181, "stationkinds.js:22 top2"},
{(const void*)w11200, "stationkinds.js:90 function"},
{(const void*)f11223, "roadstop.js:48 P15"}, {(const void*)w11223, "roadstop.js:48 P15"},
{(const void*)w11247, "roadstop.js:123 others"},
{(const void*)w11291, "restplace.js:18 paintOf2"},
{(const void*)w11478, "stationlife.js:50 look"},
{(const void*)w11511, "stationlife.js:102 function"},
{(const void*)w11608, "stationlife.js:213 function"},
{(const void*)w11655, "stationlife.js:261 foldtable"},
{(const void*)w11860, "cloudpaint.js:113 calm"},
{(const void*)w12025, "wild.js:56 chair"},
{(const void*)w12130, "weatherview.js:116 function"},
{(const void*)w12185, "shopthings.js:49 boxstand"},
{(const void*)w12240, "shopthings.js:128 function"},
{(const void*)w12270, "shopwrecks.js:10 leaf"},
{(const void*)w12341, "cropforms.js:20 leafNow"},
{(const void*)w12432, "stills.js:10 alive"},
{(const void*)w12446, "roadview.js:44 lean"},
{(const void*)w12507, "roadview.js:166 landOf"},
{(const void*)w12529, "alpssights.js:19 kit2"},
{(const void*)w12580, "alpssights.js:100 function"},
{(const void*)w12695, "alpsregions.js:5 open3"},
{(const void*)w12723, "alpslittles.js:4 snowy3"},
{(const void*)w12734, "alpslittles.js:21 scooters"},
{(const void*)w12741, "alpslittles.js:34 vintage"},
{(const void*)w12881, "nevadaview.js:206 planes"},
{(const void*)w12902, "nevadaview.js:237 pinnacle"},
{(const void*)w13091, "nevadathird.js:4 dry2"},
{(const void*)w13126, "nevadasights.js:23 shed"},
{(const void*)w13146, "nevadasights.js:49 hoodoos"},
{(const void*)w13174, "nevadasights.js:79 function"},
{(const void*)w13194, "nevadasights.js:102 function"},
{(const void*)w13354, "nevadalittles.js:129 chipmunk"},
{(const void*)w13396, "nevadalittles.js:178 cropduster"},
{(const void*)f13623, "africalittles.js:56 on14"},
{(const void*)w13729, "africaview.js:58 market"},
{(const void*)f13746, "africaview.js:71 q2"},
{(const void*)w13922, "asiaview.js:61 ohi"},
{(const void*)w14128, "asiaplaces.js:185 function"},
{(const void*)f14146, "asiaplaces.js:201 at19"},
{(const void*)w14189, "africaplaces.js:7 shade8"},
{(const void*)w14201, "africaplaces.js:22 function"},
{(const void*)w14286, "africaplaces.js:205 grapepickers"},
{(const void*)w14287, "africaplaces.js:205 function"},
{(const void*)w14297, "africaplaces.js:215 function"},
{(const void*)w14353, "africa.js:86 species"},
{(const void*)w14396, "asiabazaar.js:21 grill"},
{(const void*)w14498, "asia.js:114 species"},
{(const void*)w14606, "floridaview.js:208 speedway"},
{(const void*)w14641, "floridaview.js:247 cabrio"},
{(const void*)w14645, "floridaview.js:251 tarpon"},
{(const void*)w14682, "floridaview.js:292 function"},
{(const void*)w14951, "florida.js:71 function"},
{(const void*)w15007, "moonplace.js:25 chapter"},
{(const void*)w15142, "moontown.js:91 busker"},
{(const void*)w15180, "mooncity.js:15 hallPlace"},
{(const void*)w15205, "mooncity.js:88 BENCH2"},
{(const void*)w15251, "moonsky.js:62 lamp6"},
{(const void*)w15359, "moonrest.js:7 glowAt"},
{(const void*)w15391, "dreamview.js:107 deepdish"},
{(const void*)w15412, "dreamview.js:126 rocketgarden"},
{(const void*)w15424, "dreamview.js:147 footprints"},
{(const void*)w15670, "japanplaces.js:53 pleasureship"},
{(const void*)w15733, "japanlittles.js:26 uni"},
{(const void*)w15767, "japanlittles.js:69 scarecrow"},
{(const void*)w15883, "japan.js:4 fair4"},
{(const void*)w15885, "japan.js:4 white"},
{(const void*)w16015, "stamps.js:57 function"},
{(const void*)w16236, "sites.js:41 van"},
{(const void*)w16239, "sites.js:45 lorry"},
{(const void*)f16488, "moon.js:50 across4"}, {(const void*)w16488, "moon.js:50 across4"},
{(const void*)w16640, "moon.js:158 function"},
{(const void*)w16710, "moon.js:222 function"},
{(const void*)w16738, "form3.js:10 inside10"},
{(const void*)w16789, "meet.js:1 barrier"},
{(const void*)w16924, "scene.js:73 laid"},
{(const void*)w17005, "scene.js:199 function"},
{(const void*)f17024, "scene.js:207 W9"},
{(const void*)w17040, "scene.js:226 function"},
{(const void*)f17086, "scene.js:267 strip6"},
{(const void*)w17120, "scene.js:292 function"},
{(const void*)w17275, "sky.js:77 bolt"},
{(const void*)w17333, "out.js:6 function"},
{(const void*)w17344, "out.js:17 function"},
{(const void*)w17481, "moonview.js:3 mixc14"},
{(const void*)f17493, "moonview.js:18 pt"},
{(const void*)w17568, "rubber.js:10 step"},
{(const void*)w17586, "others.js:25 step"},
{(const void*)w17658, "view.js:9 peek"},
{(const void*)w17708, "view.js:80 function"},
{(const void*)w17800, "cab.js:49 skin"},
{(const void*)w17840, "glass.js:61 lump2"},
{(const void*)w17883, "scene.js:87 leafOf2"},
{(const void*)w18001, "scene.js:483 spraying"},
{(const void*)w18116, "ride.js:23 set8"},
{(const void*)w18206, "order.js:4 function"},
{(const void*)w18275, "garage.js:63 function"},
{(const void*)w18294, "garage.js:89 saw"},
{(const void*)w18320, "body.js:8 halfWide"},
{(const void*)w18338, "link.js:34 age"},
{(const void*)w18351, "link.js:71 traffic"},
{(const void*)w18360, "wheel.js:26 fit"},
{(const void*)w18369, "pace.js:8 clamp25"},
{(const void*)w18401, "rivals.js:87 roll"},
{(const void*)w18407, "rivals.js:122 clear"},
{(const void*)f18469, "evening.js:57 note2"},
{(const void*)w18574, "crowd.js:269 chain"},
{(const void*)w18650, "surroundlife.js:61 function"},
{(const void*)w18684, "surroundlife.js:97 function"},
{(const void*)w18716, "surroundlife.js:131 function"},
{(const void*)w18755, "surroundlife.js:172 function"},
{(const void*)w18829, "surround.js:40 function"},
{(const void*)w18870, "surround.js:82 function"},
{(const void*)w18931, "surround.js:147 function"},
{(const void*)w18970, "surround.js:177 clear"},
{(const void*)w18994, "surround.js:218 function"},
{(const void*)w19013, "surround.js:241 function"},
{(const void*)w19058, "station.js:37 cue"},
{(const void*)f19152, "station.js:225 rnd5"},
{(const void*)w19241, "announcer.js:79 function"},
{(const void*)w19309, "stage.js:28 step"},
{(const void*)w19373, "venue.js:7 function"},
{(const void*)w19563, "echo.js:8 deep3"},
{(const void*)w19623, "reins.js:22 cross"},
{(const void*)w19628, "reins.js:36 knock"},
{(const void*)w19630, "reins.js:39 word"},
{(const void*)w19725, "tour.js:142 note2"},
{(const void*)w19732, "tour.js:163 function"},
{(const void*)w19758, "tour.js:240 function"},
{(const void*)w19759, "tour.js:240 function"},
{(const void*)f19763, "tour.js:244 d"},
{(const void*)w19768, "tour.js:255 function"},
{(const void*)w19953, "others.js:10 weight"},
{(const void*)w19954, "others.js:12 constructor"},
{(const void*)w19980, "heat.js:33 function"},
{(const void*)w19982, "heat.js:34 function"},
{(const void*)w19988, "heat.js:39 function"},
{(const void*)w20299, "story.js:508 function"},
{(const void*)w20304, "story.js:511 function"},
{(const void*)w20418, "career.js:251 stamp2"},
{(const void*)w20453, "career.js:321 function"},
{(const void*)w20465, "career.js:356 short"},
{(const void*)w20468, "career.js:406 wet5"},
{(const void*)w20561, "career.js:502 text"},
{(const void*)w20624, "career.js:571 function"},
{(const void*)w20791, "career.js:987 function"},
{(const void*)w20830, "career.js:1015 function"},
{(const void*)w20855, "career.js:1028 function"},
{(const void*)w20940, "careerrun.js:25 race"},
{(const void*)w21030, "shoprudy.js:67 function"},
{(const void*)w21056, "shopmarta.js:1 lifting"},
{(const void*)w21157, "shopollie.js:1 still"},
{(const void*)w21177, "shopollie.js:7 rng3"},
{(const void*)f21223, "shopollie.js:102 hand7"},
{(const void*)w21233, "shopollie.js:106 function"},
{(const void*)w21304, "shopollie.js:183 function"},
{(const void*)w21313, "shopollie.js:185 at"},
{(const void*)w21629, "shopshed.js:107 play"},
{(const void*)w21633, "shopshed.js:111 no"},
{(const void*)w21668, "shopshed.js:181 glitter"},
{(const void*)w21709, "shopacts.js:170 mix"},
{(const void*)w21741, "shoplife.js:23 function"},
{(const void*)w21760, "shoplife.js:29 at"},
{(const void*)w21786, "shoplife.js:37 at"},
{(const void*)g21857, "shopvoice.js:36 load"}, {(const void*)w21857, "shopvoice.js:36 load"},
{(const void*)w21859, "shopvoice.js:41 function"},
{(const void*)w21862, "shopvoice.js:46 function"},
{(const void*)w21961, "shop.js:57 function"},
{(const void*)w22014, "shop.js:107 function"},
{(const void*)w22021, "shop.js:112 function"},
{(const void*)w22110, "shopdeal.js:59 scene2"},
{(const void*)w22124, "shopdeal.js:105 function"},
{(const void*)w22141, "shopbig.js:48 function"},
{(const void*)w22169, "shopfilm.js:35 constructor"},
{(const void*)w22235, "firstplaces.js:86 lamps"},
{(const void*)w22351, "firstevening.js:143 function"},
{(const void*)w22354, "firstevening.js:145 function"},
{(const void*)w22425, "tin.js:44 function"},
{(const void*)f22487, "lastweek.js:48 j"},
{(const void*)w22508, "lastweek.js:79 function"},
{(const void*)w22577, "weekcard.js:95 function"},
{(const void*)w22747, "weekcard.js:214 function"},
{(const void*)w22751, "storynear.js:26 FACE4"},
{(const void*)w22765, "storyart.js:29 flagline"},
{(const void*)w22780, "storyart.js:39 hole4"},
{(const void*)w23033, "storyart.js:190 photo"},
{(const void*)w23119, "storyart.js:219 function"},
{(const void*)w23152, "storyart.js:231 key"},
{(const void*)f23343, "roadcards.js:87 j"},
{(const void*)w23443, "careerview.js:126 held"},
{(const void*)w23473, "careerview.js:156 shelf"},
{(const void*)w23515, "careerview.js:205 function"},
{(const void*)w23601, "careerview.js:283 function"},
{(const void*)w23627, "main.js:34 function"},
{(const void*)w23638, "main.js:57 dress8"},
{(const void*)w23758, "main.js:296 function"},
{(const void*)w23822, "main.js:348 cycBox"},
{(const void*)w23877, "main.js:400 function"},
{(const void*)w23925, "main.js:435 controls"},
{(const void*)w23941, "main.js:448 way3"},
{(const void*)w24039, "main.js:543 late"},
{(const void*)w24090, "main.js:561 traceOf"},
{(const void*)w24103, "main.js:576 mine6"},
{(const void*)w24124, "main.js:607 open9"},
{(const void*)w24200, "main.js:641 nav"},
{(const void*)w24227, "main.js:781 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
